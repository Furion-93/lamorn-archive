// Builds a 0x48-byte result from a configuration: two local arrays sized to the counts at cfg +0xD0 and
// +0x180 (pointers, owned pairs) are filled by Fn_7100D9F380 / InitD9F8F0, a shared array comes from
// InitDC4A50 over a copy of the pointer list at cfg +0x38 and a pointer vector from the list at cfg +0x80.
// The three groups of the configuration are cleared. With nothing collected the result is null; else
// it takes the key (self +4), the shared array, the vector and both arrays. Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct PtrArray16CFE4 {
    s32 mCount;
    s32 mCapacity;
    void** mData;
};

struct OwnedObj16CFE4 {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

struct OwnedPair16CFE4 {
    bool mOwned;
    OwnedObj16CFE4* mPtr;
};

struct PairArray16CFE4 {
    s32 mCount;
    s32 mCapacity;
    OwnedPair16CFE4* mData;
};

struct SharedArray16CFE4 {
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

struct PtrVecD9FE34 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void** mData;   // 0x08

    void InsertRangeNull(u64 n, void* const* src);  // 0x7100D9FE34
};

struct List16CFE4 {
    s32 mCount;   // 0x00
    s32 _04;
    void** mData;  // 0x08
    u64 _10;
};

struct Group16CFE4 {
    u8 _00[0x10];
    List16CFE4 mLists[5];  // 0x10
    s32 mLastCount;        // 0x88
    u8 _8C[0xC];
    bool mFlag;            // 0x98
    u8 _99[0x17];

    [[gnu::always_inline]] void Clear() {
        mLastCount = 0;
        mLists[0].mCount = 0;
        mLists[1].mCount = 0;
        mLists[2].mCount = 0;
        mLists[3].mCount = 0;
        mLists[4].mCount = 0;
        mFlag = false;
    }
};
static_assert(sizeof(Group16CFE4) == 0xB0);

struct Config16CFE4 {
    u8 _00[0x10];
    Group16CFE4 mGroups[3];  // 0x10
};

struct Result16CFE4 {
    u64 mKey;                 // 0x00
    SharedArray16CFE4 mShared;  // 0x08
    PtrVecD9FE34 mVec;        // 0x18
    PtrArray16CFE4 mPtrs;     // 0x28
    PairArray16CFE4 mPairs;   // 0x38
};

struct ResultPtr16CFE4 {
    Result16CFE4* mPtr;
    ~ResultPtr16CFE4();
};

void Collect9F380(u64 a2, u64 a5, Config16CFE4* cfg, PtrArray16CFE4* ptrs, PairArray16CFE4* pairs)
    __asm__("Fn_7100D9F380");
void CollectD9F8F0(u64 a1, u64 a3, u64 a4, u64 a5, Config16CFE4* cfg, u64 a7, u8* f0, u8* f1, u8* f2,
                   PtrArray16CFE4* ptrs, PairArray16CFE4* pairs) __asm__("_Z10InitD9F8F0P9ObjD9F8F0mmmPhmmmmmm");
void CopyRangeD9FD28(PtrArray16CFE4* out, void** begin, void** end) __asm__("_Z10InitD9FD28P9ObjD9FD28mm");
void MakeSharedDC4A50(SharedArray16CFE4* out, u8* key, u64 a5, PtrArray16CFE4* list)
    __asm__("_Z10InitDC4A50P9ObjDC4A50Phmmffffffff");
void MoveSharedD9F9B4(SharedArray16CFE4* self, SharedArray16CFE4* other) __asm__("Fn_7100D9F9B4");
void DestroySharedD9FAC4(SharedArray16CFE4* self) __asm__("Fn_7100D9FAC4");

ResultPtr16CFE4 Fn_710016CFE4(u8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, Config16CFE4* cfg, u64 a7)
    __asm__("Fn_710016CFE4");

// M: equiv REAL-EQUAL (tools/synth/Fn16CFE4.py, 128 states, 100 % covered); the mutations end in other
// calls or arguments, 2 survive (stores into the new result, which is not compared).
// 0x710016CFE4
ResultPtr16CFE4 Fn_710016CFE4(u8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, Config16CFE4* cfg, u64 a7) {
    PtrArray16CFE4 ptrs = {0, 0, nullptr};
    PairArray16CFE4 pairs = {0, 0, nullptr};
    s64 n = (s64)cfg->mGroups[1].mLists[0].mCount + cfg->mGroups[2].mLists[0].mCount;
    if (n != 0) {
        ptrs.mData = (void**)operator new[](n * 8, "NA(0)", nullptr);
        ptrs.mCapacity = (s32)n;
        if ((s32)n != 0) {
            pairs.mData = (OwnedPair16CFE4*)operator new[]((s64)(s32)n * 16, "NA(0)", nullptr);
            pairs.mCapacity = (s32)n;
        }
    }
    Collect9F380(a2, a5, cfg, &ptrs, &pairs);
    CollectD9F8F0(a1, a3, a4, a5, cfg, a7, self + 0x54A, self + 0x54B, self + 0x54C, &ptrs, &pairs);

    SharedArray16CFE4 shared = {0, 0, nullptr};
    if (s32 m = cfg->mGroups[0].mLists[1].mCount) {
        PtrArray16CFE4 list;
        void** data = cfg->mGroups[0].mLists[1].mData;
        CopyRangeD9FD28(&list, data, data + m);
        SharedArray16CFE4 made;
        MakeSharedDC4A50(&made, self + 4, a5, &list);
        MoveSharedD9F9B4(&shared, &made);
        DestroySharedD9FAC4(&made);
        HeapFree(list.mData);
    }
    PtrVecD9FE34 vec;
    vec.mCount = 0;
    vec.mCapacity = 0;
    vec.mData = nullptr;
    vec.InsertRangeNull((s64)cfg->mGroups[0].mLists[4].mCount, cfg->mGroups[0].mLists[4].mData);
    cfg->mGroups[0].Clear();
    cfg->mGroups[1].Clear();
    cfg->mGroups[2].Clear();

    ResultPtr16CFE4 out;
    if (shared.mCount == 0 && vec.mCount == 0 && ptrs.mCount == 0) {
        out.mPtr = nullptr;
        HeapFree(vec.mData);
    } else {
        Result16CFE4* r = (Result16CFE4*)operator new(sizeof(Result16CFE4), "NA(0)", nullptr);
        __builtin_memset(r, 0, sizeof(Result16CFE4));
        out.mPtr = r;
        if (shared.mCount != 0) {
            r->mKey = *(u64*)(self + 4);
            MoveSharedD9F9B4(&r->mShared, &shared);
            r->mVec.mCount = 0;
            HeapFree(r->mVec.mData);
        }
        r->mVec.mCount = vec.mCount;
        r->mVec.mCapacity = vec.mCapacity;
        r->mVec.mData = vec.mData;
        if (&r->mPtrs != &ptrs) {
            r->mPtrs.mCount = 0;
            HeapFree(r->mPtrs.mData);
            r->mPtrs.mCount = ptrs.mCount;
            r->mPtrs.mCapacity = ptrs.mCapacity;
            void** data = ptrs.mData;
            ptrs.mCount = 0;
            ptrs.mCapacity = 0;
            ptrs.mData = nullptr;
            r->mPtrs.mData = data;
        }
        if (&r->mPairs != &pairs) {
            OwnedPair16CFE4* old = r->mPairs.mData;
            for (s32 i = 0; i < r->mPairs.mCount; i++) {
                if (old[i].mOwned && old[i].mPtr)
                    old[i].mPtr->Destroy();
            }
            old = r->mPairs.mData;
            r->mPairs.mCount = 0;
            HeapFree(old);
            r->mPairs.mCount = pairs.mCount;
            r->mPairs.mCapacity = pairs.mCapacity;
            OwnedPair16CFE4* data = pairs.mData;
            pairs.mCount = 0;
            pairs.mCapacity = 0;
            pairs.mData = nullptr;
            r->mPairs.mData = data;
        }
    }
    DestroySharedD9FAC4(&shared);
    for (s32 i = 0; i < pairs.mCount; i++) {
        if (pairs.mData[i].mOwned && pairs.mData[i].mPtr)
            pairs.mData[i].mPtr->Destroy();
    }
    HeapFree(pairs.mData);
    HeapFree(ptrs.mData);
    return out;
}
