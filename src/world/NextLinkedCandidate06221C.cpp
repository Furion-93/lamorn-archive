// Advances a filtered iterator over 0x30 byte link entries: an entry whose kind equals the query's kind
// gives candidate handles, either its own handle or, without one, every value stored under its 16 byte
// key in the database's hash multimap. A candidate is kept when its object's ancestry does not clash with
// the query's reference node (same key pair, but another parent or tag), the optional filter accepts it
// and it resolves to an object (ResolveParamObject062890); the cursor then holds that object's id.
// Callers: Fn_7100062100 and 18 more. Names are guesses.
#include "types.h"

struct World062890;
struct HashedObject062890 {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

struct Handle062890 {
    u32 value;
};

HashedObject062890* ResolveParamObject062890(Handle062890 handle, World062890* world)
    __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");  // 0x7100062890

// a node of an object's ancestry
struct LinkNode06221C {
    u8 _000[0x1A8];
    u64 mKeyLo;      // 0x1A8
    u64 mKeyHi;      // 0x1B0
    u32 mParent;     // 0x1B8, handle, 0xFFFFFFFF at the root
    u16 mTag;        // 0x1BC
};

struct LinkObject06221C {
    u8 _00[0x18];
    u32 mId;               // 0x18
    u8 mFlags;             // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[3];
    LinkNode06221C* mNode;  // 0x20
};

struct LinkSlot06221C {
    LinkObject06221C* mObject;
    u64 _08;
};

struct MapNode06221C {
    u64 _00;
    MapNode06221C* mNext;  // 0x08
    u64 mKeyLo;            // 0x10
    u64 mKeyHi;            // 0x18
    u32 mValue;            // 0x20, handle
};

struct LinkDb06221C {
    u8 _000000[0x90028];
    MapNode06221C* mListEnd;        // 0x90028
    u8 _090030[0x4B0048 - 0x90030];
    s32 mBucketCount;               // 0x4B0048
    u8 _4B004C[4];
    MapNode06221C* mBuckets[1];     // 0x4B0050, bucket i spans [mBuckets[i], mBuckets[i + 1])
    u8 _4B0058[0x570128 - 0x4B0058];
    LinkSlot06221C mSlots[1];       // 0x570128, indexed by handle & 0x1FFFF
};

struct [[gnu::packed]] LinkEntry06221C {
    u32 mKind;    // 0x00
    u64 mKeyLo;   // 0x04
    u64 mKeyHi;   // 0x0C
    u32 mHandle;  // 0x14, 0xFFFFFFFF: look the key up
    u8 _18[0x30 - 0x18];
};
static_assert(sizeof(LinkEntry06221C) == 0x30);

class LinkFilter06221C {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool Accept(LinkDb06221C* db, u32 handle);  // 0x10
};

struct LinkOwner06221C {
    u8 _00[0x20];
    LinkNode06221C* mNode;  // 0x20
};

struct LinkQuery06221C {
    World062890* mWorld;        // 0x00
    void* _08;
    LinkOwner06221C* mOwner;    // 0x10
    LinkDb06221C* mDb;          // 0x18
    u32 mKind;                  // 0x20
    LinkFilter06221C* mFilter;  // 0x28
};

struct LinkCursor06221C {
    u32 mHandle;            // 0x00, pending own handle of the entry
    MapNode06221C* mCur;    // 0x08
    MapNode06221C* mEnd;    // 0x10
    bool mActive;           // 0x18, the current entry's candidates are being walked
    u8 _19[0x48 - 0x19];
    u32 mResult;            // 0x48
};

static inline LinkNode06221C* NodeOf06221C(LinkDb06221C* db, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    LinkObject06221C* o = db->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return nullptr;
    return o->mNode;
}

// false when an ancestor of the candidate has the key of one of the reference's ancestors but another
// parent or tag
static inline bool NoClash06221C(LinkDb06221C* db, LinkNode06221C* ref, u32 handle) {
    if (ref->mParent == 0xFFFFFFFF)
        return true;
    LinkNode06221C* cand = NodeOf06221C(db, handle);
    if (!cand)
        return false;
    for (LinkNode06221C* a = ref; a && a->mParent != 0xFFFFFFFF; a = NodeOf06221C(db, a->mParent)) {
        for (LinkNode06221C* b = cand; b && b->mParent != 0xFFFFFFFF; b = NodeOf06221C(db, b->mParent)) {
            if (a->mKeyLo == b->mKeyLo && a->mKeyHi == b->mKeyHi)
                return a->mParent == b->mParent && a->mTag == b->mTag;
        }
    }
    return true;
}

// the next accepted candidate of the entries from *it on, into cur->mResult; false at the end
static inline bool NextAccepted06221C(LinkQuery06221C* q, LinkEntry06221C** it, LinkEntry06221C* end,
                                      LinkCursor06221C* cur) {
    for (; *it != end; ++*it) {
        LinkEntry06221C* e = *it;
        if (e->mKind != q->mKind)
            continue;
        if (!cur->mActive) {
            LinkDb06221C* db = q->mDb;
            u32 handle = e->mHandle;
            MapNode06221C* first;
            MapNode06221C* last;
            if (handle != 0xFFFFFFFF) {
                first = last = db->mListEnd;
            } else if (e->mKeyLo == 0 && e->mKeyHi == 0) {
                first = last = db->mListEnd;
            } else {
                u64 lo = e->mKeyLo, hi = e->mKeyHi;
                u64 i = (u64)(s64)(s32)lo % (u64)((s64)db->mBucketCount - 1);
                MapNode06221C* n = db->mBuckets[i];
                MapNode06221C* stop = db->mBuckets[i + 1];
                for (; n != stop; n = n->mNext)
                    if (n->mKeyLo == lo && n->mKeyHi == hi)
                        break;
                if (n == stop) {
                    first = last = db->mListEnd;
                } else {
                    first = last = n;
                    while (last != db->mListEnd && last->mKeyLo == lo && last->mKeyHi == hi)
                        last = last->mNext;
                }
            }
            cur->mHandle = handle;
            cur->mActive = true;
            cur->mCur = first;
            cur->mEnd = last;
        }
        for (;;) {
            u32 cand;
            if (cur->mCur != cur->mEnd) {
                cand = cur->mCur->mValue;
                cur->mCur = cur->mCur->mNext;
            } else if (cur->mHandle != 0xFFFFFFFF) {
                cand = cur->mHandle;
                cur->mHandle = 0xFFFFFFFF;
            } else {
                break;
            }
            cur->mResult = cand;
            LinkDb06221C* db = q->mDb;
            if (!NoClash06221C(db, q->mOwner->mNode, cand))
                continue;
            if (!q->mFilter || q->mFilter->Accept(db, cand))
                return true;
        }
        cur->mActive = false;
    }
    return false;
}

void NextLinkedCandidate06221C(LinkQuery06221C* q, LinkEntry06221C** it, LinkEntry06221C* end,
                               LinkCursor06221C* cur);  // 0x710006221C

// 0x710006221C
void NextLinkedCandidate06221C(LinkQuery06221C* q, LinkEntry06221C** it, LinkEntry06221C* end,
                               LinkCursor06221C* cur) {
    while (NextAccepted06221C(q, it, end, cur)) {
        if (HashedObject062890* o = ResolveParamObject062890(Handle062890{cur->mResult}, q->mWorld)) {
            cur->mResult = o->mId;
            return;
        }
    }
}
