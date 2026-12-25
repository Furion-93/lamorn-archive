// Collects into a u32 array the handles linked to an object under one kind: first counts the
// candidates whose ancestry does not clash with the object's node (as NextLinkedCandidate06221C.cpp
// checks it, without the filter), reserves that many and then as many as there are entries, then
// walks the filtered candidates with the iterator Fn_7100065950 and appends each. Callers: 28.
// Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct LinkNode083558 {
    u8 _000[0x1A8];
    u64 mKeyLo;   // 0x1A8
    u64 mKeyHi;   // 0x1B0
    u32 mParent;  // 0x1B8, handle, 0xFFFFFFFF at the root
    u16 mTag;     // 0x1BC
};

struct LinkObject083558 {
    u8 _00[0x18];
    u32 mId;                // 0x18
    u8 mFlags;              // 0x1C
    u8 _1D[3];
    LinkNode083558* mNode;  // 0x20
};

struct LinkSlot083558 {
    LinkObject083558* mObject;
    u64 _08;
};

struct MapNode083558 {
    u64 _00;
    MapNode083558* mNext;  // 0x08
    u64 mKeyLo;            // 0x10
    u64 mKeyHi;            // 0x18
    u32 mValue;            // 0x20
};

struct LinkDb083558 {
    u8 _000000[0x90028];
    MapNode083558* mListEnd;      // 0x90028
    u8 _090030[0x4B0048 - 0x90030];
    s32 mBucketCount;             // 0x4B0048
    u8 _4B004C[4];
    MapNode083558* mBuckets[1];   // 0x4B0050
    u8 _4B0058[0x570128 - 0x4B0058];
    LinkSlot083558 mSlots[1];     // 0x570128
};

struct [[gnu::packed]] LinkEntry083558 {
    u32 mKind;    // 0x00
    u64 mKeyLo;   // 0x04
    u64 mKeyHi;   // 0x0C
    u32 mHandle;  // 0x14
    u8 _18[0x30 - 0x18];
};
static_assert(sizeof(LinkEntry083558) == 0x30);

struct LinkList083558 {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    u8 _14[4];
    LinkEntry083558* mData;   // 0x18
};

struct LinkOwner083558 {
    u8 _00[0x40];
    LinkList083558 mLinks;  // 0x40
};

struct LinkCtx083558 {
    u8 _00[0x10];
    LinkOwner083558* mOwner;  // 0x10
    u8 _18[8];
    LinkNode083558* mNode;    // 0x20
};

class LinkFilter083558;

struct LinkQuery083558 {
    LinkList083558* mList;      // 0x00
    LinkCtx083558* mCtx;        // 0x08
    LinkDb083558* mDb;          // 0x10
    u32 mKind;                  // 0x18
    LinkFilter083558* mFilter;  // 0x20
};

struct LinkCursor083558 {
    u32 mHandle;           // 0x00
    MapNode083558* mCur;   // 0x08
    MapNode083558* mEnd;   // 0x10
    bool mActive;          // 0x18
    u8 _19[7];
    u32 m20;               // 0x20
    u8 _24[4];
    u64 m28[4];            // 0x28
    u32 mResult;           // 0x48

    LinkCursor083558() : mActive(false), m20(0xFFFFFFFF), m28{0, 0, 0, 0}, mResult(0xFFFFFFFF) {}
};
static_assert(__builtin_offsetof(LinkCursor083558, mResult) == 0x48);

void Advance083558(LinkQuery083558* q, LinkEntry083558** it, LinkEntry083558* end,
                   LinkCursor083558* cur) __asm__("Fn_7100065950");  // 0x7100065950

struct U32Array083558 {
    s32 mCount;  // 0x00
    s32 mCap;    // 0x04
    u32* mData;  // 0x08

    void Reserve(u64 n) {
        if ((u64)(s64)mCap < n) {
            u32* fresh = (u32*)AllocTagged(n * 4, 2, 1, 8, "NA(0)", "uint8");
            u32* src = mData;
            if (mCount != 0) {
                u32* dst = fresh;
                for (s64 left = mCount * 4; left != 0; left -= 4)
                    *dst++ = *src++;
                src = mData;
            }
            HeapFree(src);  // cold
            mData = fresh;
            mCap = n;
        }
    }
    void Push(u32 v);
};

void ReserveU32HeapArray(U32Array083558* a, size_t capacity) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");  // 0x71005659DC

inline void U32Array083558::Push(u32 v) {
    s32 count = mCount;
    if (count >= mCap) {
        ReserveU32HeapArray(this, (s64)(mCap == 0 ? 4 : mCap * 2));
        count = mCount;
    }
    mCount = count + 1;
    mData[count] = v;
}

static inline LinkNode083558* NodeOf083558(LinkDb083558* db, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    LinkObject083558* o = db->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return nullptr;
    return o->mNode;
}

static inline bool NoClash083558(LinkDb083558* db, LinkNode083558* ref, u32 handle) {
    if (ref->mParent == 0xFFFFFFFF)
        return true;
    LinkNode083558* cand = NodeOf083558(db, handle);
    if (!cand)
        return false;
    for (LinkNode083558* a = ref; a && a->mParent != 0xFFFFFFFF; a = NodeOf083558(db, a->mParent)) {
        for (LinkNode083558* b = cand; b && b->mParent != 0xFFFFFFFF; b = NodeOf083558(db, b->mParent)) {
            if (a->mKeyLo == b->mKeyLo && a->mKeyHi == b->mKeyHi)
                return a->mParent == b->mParent && a->mTag == b->mTag;
        }
    }
    return true;
}

static inline u32 CountLinked083558(LinkCtx083558* ctx, LinkDb083558* db, u32 kind) {
    u32 n = 0;
    LinkList083558* list = &ctx->mOwner->mLinks;
    for (LinkEntry083558* e = list->mData; e != list->mData + list->mCount; ++e) {
        if (e->mKind != kind)
            continue;
        u32 handle = e->mHandle;
        MapNode083558* first = db->mListEnd;
        MapNode083558* last = db->mListEnd;
        if (handle == 0xFFFFFFFF && !(e->mKeyLo == 0 && e->mKeyHi == 0)) {
            u64 lo = e->mKeyLo, hi = e->mKeyHi;
            u64 i = (u64)(s64)(s32)lo % (u64)((s64)db->mBucketCount - 1);
            MapNode083558* m = db->mBuckets[i];
            MapNode083558* stop = db->mBuckets[i + 1];
            for (; m != stop; m = m->mNext)
                if (m->mKeyLo == lo && m->mKeyHi == hi)
                    break;
            if (m != stop) {
                first = last = m;
                while (last != db->mListEnd && last->mKeyLo == lo && last->mKeyHi == hi)
                    last = last->mNext;
            }
        }
        if (handle == 0xFFFFFFFF && first == last)
            continue;
        LinkNode083558* ref = ctx->mNode;
        do {
            u32 cand;
            if (first != last) {
                cand = first->mValue;
                first = first->mNext;
            } else {
                cand = handle;
                handle = 0xFFFFFFFF;
            }
            n += NoClash083558(db, ref, cand);
        } while (handle != 0xFFFFFFFF || first != last);
    }
    return n;
}

void CollectLinked083558(LinkCtx083558* ctx, LinkDb083558* db, u32 kind, LinkFilter083558* filter,
                         U32Array083558* out);  // 0x7100083558

// 0x7100083558
void CollectLinked083558(LinkCtx083558* ctx, LinkDb083558* db, u32 kind, LinkFilter083558* filter,
                         U32Array083558* out) {
    out->mCount = 0;
    out->Reserve(CountLinked083558(ctx, db, kind));
    LinkList083558* list = &ctx->mOwner->mLinks;
    LinkQuery083558 q = {list, ctx, db, kind, filter};
    out->Reserve((u64)(s64)list->mCount);
    LinkEntry083558* it = list->mData;
    LinkEntry083558* end = list->mData + list->mCount;
    LinkCursor083558 cur;
    if (it != end)
        Advance083558(&q, &it, end, &cur);
    while (it != end) {
        out->Push(cur.mResult);
        Advance083558(&q, &it, end, &cur);
    }
}

void CollectLinkedAll1276C0(LinkCtx083558* ctx, LinkDb083558* db, u32 kind, U32Array083558* out)
    __asm__("fn_71001276C0");

// the same without a filter (41 callers)
// 0x71001276C0
void CollectLinkedAll1276C0(LinkCtx083558* ctx, LinkDb083558* db, u32 kind, U32Array083558* out) {
    out->mCount = 0;
    out->Reserve(CountLinked083558(ctx, db, kind));
    LinkList083558* list = &ctx->mOwner->mLinks;
    LinkQuery083558 q = {list, ctx, db, kind, nullptr};
    out->Reserve((u64)(s64)list->mCount);
    LinkEntry083558* it = list->mData;
    LinkEntry083558* end = list->mData + list->mCount;
    LinkCursor083558 cur;
    if (it != end)
        Advance083558(&q, &it, end, &cur);
    while (it != end) {
        out->Push(cur.mResult);
        Advance083558(&q, &it, end, &cur);
    }
}
