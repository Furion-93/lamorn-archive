// Appends the non-null pointers of a span to a pointer vector (pool 0x15 game memory), reserving
// room for all of them first. Called through Fn_7100110DB8. Names are guesses.
#include "types.h"

void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");  // 0x71000FBF14
void* AllocGameMemoryWide(u64 size, u32 flags, s32 pool, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");

template <s32 Pool>
struct GameMemoryPolicy;

template <typename T, typename Policy>
struct PolicyVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

typedef PolicyVector<u64, GameMemoryPolicy<0x15>> PtrVector;
void ReserveGameU64Pool21(PtrVector* vec, u64 cap)
    __asm__("_Z20ReserveGameU64Pool21P12PolicyVectorIm16GameMemoryPolicyILi21EEEm");  // 0x7100110EE8

struct PtrSpan {
    u64* mData;  // 0x00
    u64 mCount;  // 0x08
};

struct PtrOwner {
    u8 unk00[0x18];
    PtrVector mPtrs;  // 0x18
};

void AppendNonNull(PtrOwner* self, PtrSpan* items)
    __asm__("_Z19AppendNonNull110DC0P14PtrOwner110DC0P13PtrSpan110DC0");  // 0x7100110DC0

// 0x7100110DC0
void AppendNonNull(PtrOwner* self, PtrSpan* items) {
    u64 n = 0;
#pragma nounroll
    for (u64 *p = items->mData, *e = p + items->mCount; p != e; ++p)
        if (*p)  // count 3000
            ++n;
    PtrVector* vec = &self->mPtrs;
    u64 cap = vec->mCount + n;
    if (cap > (u64)(s64)vec->mCapacity) {
        u64* data = (u64*)AllocGameMemoryWide(cap * 8, 1, 0x15, nullptr);  // count 100000
        u64* old = vec->mData;  // count 100000
        if (vec->mCount != 0) {  // count 100000
            u64* src = old;
            u64* end = old + vec->mCount;
            u64* dst = data;
#pragma nounroll
            do
                *dst++ = *src;
            while (++src != end);
            old = vec->mData;
        }
        FreeGameMemory(old);
        vec->mData = data;
        vec->mCapacity = (s32)cap;
    }
#pragma nounroll
    for (u64 *it = items->mData, *e = it + items->mCount; it != e; ++it) {
        u64 p = *it;
        if (!p)
            continue;
        s32 count = vec->mCount;
        if (count >= vec->mCapacity) {
            ReserveGameU64Pool21(vec, vec->mCapacity == 0 ? 4 : (s64)(vec->mCapacity * 2));  // cold
            count = vec->mCount;  // cold
        }
        vec->mCount = count + 1;
        vec->mData[count] = p;
    }
}

struct PtrHolder {
    u8 unk00[0x10];
    PtrOwner* mOwner;  // 0x10
};

void AppendPtr(PtrHolder* self, u64 p) __asm__("_Z15AppendPtr2754B0P15PtrHolder2754B0m");  // 0x71002754B0

// M: same block layout, but the original copies p to x19 at entry and reuses the loaded capacity
// when no reserve is needed (register choice plus one reload)
// 0x71002754B0
void AppendPtr(PtrHolder* self, u64 p) {
    if (!p)  // warm 100
        return;  // hot
    PtrVector* vec = &self->mOwner->mPtrs;  // warm 100
    u64 cap = (s64)vec->mCount + 1;  // warm 100
    if (cap > (u64)(s64)vec->mCapacity) {  // warm 100
        u64* data = (u64*)AllocGameMemoryWide(cap * 8, 1, 0x15, nullptr);  // warm 100
        u64* old = vec->mData;  // warm 100
        if (vec->mCount != 0) {  // warm 100
            u64* src = old;  // warm 2
            u64* end = old + vec->mCount;  // warm 2
            u64* dst = data;  // warm 2
#pragma nounroll
            do  // warm 2
                *dst++ = *src;  // warm 2
            while (++src != end);  // warm 2
            old = vec->mData;  // warm 2
        }
        FreeGameMemory(old);  // warm 100
        vec->mData = data;  // warm 100
        vec->mCapacity = (s32)cap;  // warm 100
    } else {
        __asm__ volatile("");  // warm 3
    }  // warm 3
    s32 count = vec->mCount;  // warm 100
    if (count >= vec->mCapacity) {  // warm 100
        ReserveGameU64Pool21(vec, vec->mCapacity == 0 ? 4 : (s64)(vec->mCapacity * 2));  // warm 1
        count = vec->mCount;  // warm 1
    }
    vec->mCount = count + 1;  // warm 100
    vec->mData[count] = p;  // warm 100
}

