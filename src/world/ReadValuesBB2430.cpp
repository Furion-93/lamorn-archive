// An entity's ten linked values: for each of the ten link kinds in `kinds` that is set (not the empty kind
// g_7101882070), the first object linked to the entity under it with type 0xF0240D23 (filtered iterator
// Fn_7100085A70) is refreshed (Fn_7100341208) and its handle becomes the value; the others stay -1. Callers:
// fn_7100FBF054 (MergeDefaultsFBF054.cpp), fn_710003FAA4. Names are guesses.
// Status M: equiv --real --no-step-in over tools/synth/ReadValuesBB2430.py: REAL-EQUAL in 48 states, 100 % / 100 %
// covered; 22 of 24 mutants caught (2 inconclusive). 0x9BC vs 0x9C4 bytes (the loop unrolled as in the original).
#include "game/EntityWorld.h"

extern const u32 kNoKindBB2430 __asm__("g_7101882070");  // 0x7101882070

struct LinkListBB2430 {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18
};

struct QueryBB2430 {
    void* mObjects;         // 0x00
    LinkListBB2430* mList;  // 0x08
    void* mSelf;            // 0x10
    void* mObjects2;        // 0x18
    u32 mKind;              // 0x20
    u64 mUnk28;             // 0x28
    u32 mType;              // 0x30
    u64 mFilter;            // 0x38
};

struct StateBB2430 {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};

struct IterBB2430 {
    u8* mCur;
    u8* mEnd;
    QueryBB2430* mQuery;
    StateBB2430 mState;  // 0x18
};

void AdvanceBB2430(QueryBB2430* q, IterBB2430* it, u8* end, StateBB2430* st) __asm__("Fn_7100085A70");
void Refresh341208(EntityBase* e, EntityWorld* world) __asm__("Fn_7100341208");  // 0x7100341208

struct ValuesBB2430 {
    s32 mCount;     // 0x00
    s32 mData[10];  // 0x04
};

struct OwnerBB2430 {
    u8 _00[0x10];
    u8* mEntity;  // 0x10, links at +0x40
};

ValuesBB2430 ReadValuesBB2430(EntityWorld* world, OwnerBB2430* owner, const u32* kinds)
    __asm__("_Z10InitBB2430P9ObjBB2430PhS1_ffffffff");

// 0x7100BB2430
ValuesBB2430 ReadValuesBB2430(EntityWorld* world, OwnerBB2430* owner, const u32* kinds) {
    ValuesBB2430 v;
    v.mCount = 10;
    for (int i = 0; i < 10; i++)
        v.mData[i] = -1;
#pragma unroll
    for (int i = 0; i < 10; i++) {
        u32 kind = kinds[i];
        if (kind == kNoKindBB2430)
            continue;
        QueryBB2430 q;
        q.mObjects = (u8*)world + 0x38;
        q.mList = (LinkListBB2430*)(owner->mEntity + 0x40);
        q.mSelf = owner;
        q.mObjects2 = (u8*)world + 0x38;
        q.mKind = kind;
        q.mUnk28 = 0;
        q.mType = 0xF0240D23;
        q.mFilter = 0;
        IterBB2430 it;
        LinkListBB2430* l = q.mList;
        u8* data = l->mData;
        s32 count = l->mCount;
        it.mCur = data;
        it.mEnd = data + count * 0x30;
        it.mQuery = &q;
        it.mState.mUnk18 = 0;
        it.mState.mUnk20 = 0xFFFFFFFF;
        it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
        it.mState.mHandle = 0xFFFFFFFF;
        if (count == 0)
            continue;
        AdvanceBB2430(&q, &it, it.mEnd, &it.mState);
        if (it.mCur == it.mEnd)
            continue;
        u32 h = it.mState.mHandle;
        if (h == 0xFFFFFFFF)
            continue;
        EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
        if (!e || e->mHandle != h || (e->mFlags & 6) != 2 || e->GetTypeId() != 0xF0240D23)
            continue;
        Refresh341208(e, world);
        v.mData[i] = h;
    }
    return v;
}
