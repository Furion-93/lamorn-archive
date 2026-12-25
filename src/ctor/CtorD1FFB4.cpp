// Whether some object linked to a context under 0xD04D6737 has, through its parameter node (kind 0xD8,
// accepted by Fn_71001CBC40), a live 0xB1A28758 object with the byte at +0x124 set; false as soon as a
// node is rejected or such an object has the byte clear. Iteration and declarations as in
// src/world/AllLinked424290.cpp. Names are guesses.
// Status M: rewritten from the gen_ctor draft; register choice and block order differ. Hand-made states
// (tools/synth/CtorD1FFB4.py, equiv --real --no-step-in --native 0x7101342A28,0x710122CFE4): REAL-EQUAL,
// 98 % / 100 %; a wrong byte test, accept test, key or result is caught (weakly: bool results).
#include "game/EntityWorld.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

struct ParamsD1FFB4 {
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

struct EntityD1FFB4 : EntityBase {
    u8 _140[0x10];
};

static inline EntityBase* LiveD1FFB4(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

static inline ParamsD1FFB4* ParamsOfD1FFB4(EntityBase* e) {
    return *(ParamsD1FFB4**)((u8*)e + 0x20);
}

struct LinkNodeD1FFB4 {
    u8 _000[0x1A8];
    u64 mKeyLo;   // 0x1A8
    u64 mKeyHi;   // 0x1B0
    u32 mParent;  // 0x1B8, handle, 0xFFFFFFFF at the root
    u16 mTag;     // 0x1BC
};

struct LinkObjectD1FFB4 {
    u8 _00[0x18];
    u32 mId;                // 0x18
    u8 mFlags;              // 0x1C
    u8 _1D[3];
    LinkNodeD1FFB4* mNode;  // 0x20
};

struct LinkSlotD1FFB4 {
    LinkObjectD1FFB4* mObject;
    u64 _08;
};

struct MapNodeD1FFB4 {
    u64 _00;
    MapNodeD1FFB4* mNext;  // 0x08
    u64 mKeyLo;            // 0x10
    u64 mKeyHi;            // 0x18
    u32 mValue;            // 0x20
};

struct LinkDbD1FFB4 {
    u8 _000000[0x90028];
    MapNodeD1FFB4* mListEnd;      // 0x90028
    u8 _090030[0x4B0048 - 0x90030];
    s32 mBucketCount;             // 0x4B0048
    u8 _4B004C[4];
    MapNodeD1FFB4* mBuckets[1];   // 0x4B0050
    u8 _4B0058[0x570128 - 0x4B0058];
    LinkSlotD1FFB4 mSlots[1];     // 0x570128
};

struct [[gnu::packed]] LinkEntryD1FFB4 {
    u32 mKind;    // 0x00
    u64 mKeyLo;   // 0x04
    u64 mKeyHi;   // 0x0C
    u32 mHandle;  // 0x14
    u8 _18[0x30 - 0x18];
};
static_assert(sizeof(LinkEntryD1FFB4) == 0x30);

struct LinkListD1FFB4 {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    u8 _14[4];
    LinkEntryD1FFB4* mData;   // 0x18
};

struct LinkOwnerD1FFB4 {
    u8 _00[0x40];
    LinkListD1FFB4 mLinks;  // 0x40
};

struct LinkCtxD1FFB4 {
    u8 _00[0x10];
    LinkOwnerD1FFB4* mOwner;  // 0x10
    u8 _18[8];
    LinkNodeD1FFB4* mNode;    // 0x20
};

class LinkFilterD1FFB4;

struct LinkQueryD1FFB4 {
    LinkListD1FFB4* mList;      // 0x00
    LinkCtxD1FFB4* mCtx;        // 0x08
    LinkDbD1FFB4* mDb;          // 0x10
    u32 mKind;                  // 0x18
    LinkFilterD1FFB4* mFilter;  // 0x20
};

struct LinkCursorD1FFB4 {
    u32 mHandle;           // 0x00
    MapNodeD1FFB4* mCur;   // 0x08
    MapNodeD1FFB4* mEnd;   // 0x10
    bool mActive;          // 0x18
    u8 _19[7];
    u32 m20;               // 0x20
    u8 _24[4];
    u64 m28[4];            // 0x28
    u32 mResult;           // 0x48

    LinkCursorD1FFB4() : mActive(false), m20(0xFFFFFFFF), m28{0, 0, 0, 0}, mResult(0xFFFFFFFF) {}
};
static_assert(__builtin_offsetof(LinkCursorD1FFB4, mResult) == 0x48);

void AdvanceD1FFB4(LinkQueryD1FFB4* q, LinkEntryD1FFB4** it, LinkEntryD1FFB4* end,
                   LinkCursorD1FFB4* cur) __asm__("Fn_7100065950");  // 0x7100065950


bool AcceptParamsD1FFB4(EntityWorld* world, ParamsD1FFB4* p) __asm__("Fn_71001CBC40");  // 0x71001CBC40

bool AnyLinkedD1FFB4(LinkCtxD1FFB4* ctx, EntityWorld* world) __asm__("Fn_7100D1FFB4");

// 0x7100D1FFB4
bool AnyLinkedD1FFB4(LinkCtxD1FFB4* ctx, EntityWorld* world) {
    LinkListD1FFB4* list = &ctx->mOwner->mLinks;
    // the iterator pair, the query pointer, the cursor and the query, in this frame order
    struct {
        LinkEntryD1FFB4* it;
        LinkEntryD1FFB4* end;
        LinkQueryD1FFB4* query;
        LinkCursorD1FFB4 cur;
        LinkQueryD1FFB4 q;
    } r;
    r.q = {list, ctx, (LinkDbD1FFB4*)((u8*)world + 0x38), 0xD04D6737, nullptr};
    r.query = &r.q;
    r.it = list->mData;
    r.end = list->mData + list->mCount;
    if (r.it != r.end)
        AdvanceD1FFB4(r.query, &r.it, r.end, &r.cur);
    bool found = false;
    LinkEntryD1FFB4* end;
    while (r.it != (end = r.end)) {
        EntityBase* e = LiveD1FFB4(world, r.cur.mResult);
        ParamsD1FFB4* p;
        if (e && (p = ParamsOfD1FFB4(e)) && (p->mKind & 0xF8) == 0xD8) {
            if (!AcceptParamsD1FFB4(world, p))
                return false;
            EntityBase* t = LiveD1FFB4(world, p->Get(0xB1A28758));
            if (t && t->GetTypeId() == 0xB1A28758 && t->GetTypeId() == 0xB1A28758) {
                if (!*((u8*)t + 0x124))
                    return false;
                found = true;
            }
        }
        AdvanceD1FFB4(r.query, &r.it, end, &r.cur);
    }
    return found;
}
