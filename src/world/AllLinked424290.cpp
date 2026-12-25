// Whether every object linked to a context under 0xD04D6737 passes: its parameter node (kind 0xD8)
// names a 0x81519976 object that must have the byte at +0x194C set, or else a 0xC0AF4F1D object that
// must be alive and report its key as flagged. Iteration as in CollectLinked083558.cpp. Names are
// guesses. M: harness with every instruction covered (the word after the iterator pair, a spill slot
// of the original, is not compared). equiv on 12 hand-made states (tools/synth/AllLinked424290.py,
// --real --no-step-in): INCONCLUSIVE at 95 % / 95 %, only '? stack argument' notes for that word (x1 + 0x10,
// past the 16-byte iterator pair); a flipped byte test, a dropped type check and a wrong key offset are caught.
#include "game/EntityWorld.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

EntityBase* CastEntity714480(EntityBase* e);  // 0x7100714480

struct FlaggedKeyTable {
    bool IsFlagged(const u32& key) const;  // 0x7100082D3C
};

struct Params424290 {
    u8 _00[0x1C];
    u8 mKind;         // 0x1C
    u8 _1D[0xB0 - 0x1D];
    u32* mValues;     // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;       // 0xE8
    u32* mKeys;       // 0xF0

    const u32& Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys];
        return *result;
    }
};

struct Entity424290 : EntityBase {
    u8 _140[0x10];
};

static inline EntityBase* Live424290(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

static inline Params424290* ParamsOf424290(EntityBase* e) {
    return *(Params424290**)((u8*)e + 0x20);
}

struct LinkNode424290 {
    u8 _000[0x1A8];
    u64 mKeyLo;   // 0x1A8
    u64 mKeyHi;   // 0x1B0
    u32 mParent;  // 0x1B8, handle, 0xFFFFFFFF at the root
    u16 mTag;     // 0x1BC
};

struct LinkObject424290 {
    u8 _00[0x18];
    u32 mId;                // 0x18
    u8 mFlags;              // 0x1C
    u8 _1D[3];
    LinkNode424290* mNode;  // 0x20
};

struct LinkSlot424290 {
    LinkObject424290* mObject;
    u64 _08;
};

struct MapNode424290 {
    u64 _00;
    MapNode424290* mNext;  // 0x08
    u64 mKeyLo;            // 0x10
    u64 mKeyHi;            // 0x18
    u32 mValue;            // 0x20
};

struct LinkDb424290 {
    u8 _000000[0x90028];
    MapNode424290* mListEnd;      // 0x90028
    u8 _090030[0x4B0048 - 0x90030];
    s32 mBucketCount;             // 0x4B0048
    u8 _4B004C[4];
    MapNode424290* mBuckets[1];   // 0x4B0050
    u8 _4B0058[0x570128 - 0x4B0058];
    LinkSlot424290 mSlots[1];     // 0x570128
};

struct [[gnu::packed]] LinkEntry424290 {
    u32 mKind;    // 0x00
    u64 mKeyLo;   // 0x04
    u64 mKeyHi;   // 0x0C
    u32 mHandle;  // 0x14
    u8 _18[0x30 - 0x18];
};
static_assert(sizeof(LinkEntry424290) == 0x30);

struct LinkList424290 {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    u8 _14[4];
    LinkEntry424290* mData;   // 0x18
};

struct LinkOwner424290 {
    u8 _00[0x40];
    LinkList424290 mLinks;  // 0x40
};

struct LinkCtx424290 {
    u8 _00[0x10];
    LinkOwner424290* mOwner;  // 0x10
    u8 _18[8];
    LinkNode424290* mNode;    // 0x20
};

class LinkFilter424290;

struct LinkQuery424290 {
    LinkList424290* mList;      // 0x00
    LinkCtx424290* mCtx;        // 0x08
    LinkDb424290* mDb;          // 0x10
    u32 mKind;                  // 0x18
    LinkFilter424290* mFilter;  // 0x20
};

struct LinkCursor424290 {
    u32 mHandle;           // 0x00
    MapNode424290* mCur;   // 0x08
    MapNode424290* mEnd;   // 0x10
    bool mActive;          // 0x18
    u8 _19[7];
    u32 m20;               // 0x20
    u8 _24[4];
    u64 m28[4];            // 0x28
    u32 mResult;           // 0x48

    LinkCursor424290() : mActive(false), m20(0xFFFFFFFF), m28{0, 0, 0, 0}, mResult(0xFFFFFFFF) {}
};
static_assert(__builtin_offsetof(LinkCursor424290, mResult) == 0x48);

void Advance424290(LinkQuery424290* q, LinkEntry424290** it, LinkEntry424290* end,
                   LinkCursor424290* cur) __asm__("Fn_7100065950");  // 0x7100065950


bool AllLinked424290(LinkCtx424290* ctx, EntityWorld* world) __asm__("fn_7100424290");

// 0x7100424290
bool AllLinked424290(LinkCtx424290* ctx, EntityWorld* world) {
    LinkList424290* list = &ctx->mOwner->mLinks;
    LinkQuery424290 q = {list, ctx, (LinkDb424290*)((u8*)world + 0x38), 0xD04D6737, nullptr};
    struct {
        LinkEntry424290* it;
        LinkEntry424290* end;
    } r = {list->mData, list->mData + list->mCount};
    LinkCursor424290 cur;
    if (r.it != r.end)
        Advance424290(&q, &r.it, r.end, &cur);
    while (r.it != r.end) {
        EntityBase* e = Live424290(world, cur.mResult);
        Params424290* p;
        if (e && (p = ParamsOf424290(e)) && (p->mKind & 0xF8) == 0xD8) {
            u32 v = p->Get(0x81519976);
            EntityBase* t;
            if (v != 0xFFFFFFFF && (t = CastEntity714480(Live424290(world, v))) &&
                t->GetTypeId() == 0x81519976) {
                if (!*((u8*)t + 0x194C))
                    return false;
            } else {
                u32 w = p->Get(0xC0AF4F1D);
                if (w != 0xFFFFFFFF) {
                    EntityBase* f = Live424290(world, w);
                    if (!f || f->GetTypeId() != 0xC0AF4F1D)
                        return false;
                    u8* info = *(u8**)((u8*)f + 0x30);
                    if (!((FlaggedKeyTable*)f)->IsFlagged(*(u32*)(info + 0xA4)))
                        return false;
                }
            }
        }
        Advance424290(&q, &r.it, r.end, &cur);
    }
    return true;
}
