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

typedef PolicyVector<u64, GameMemoryPolicy<0x15>> PtrVector110DC0;
void ReserveGameU64Pool21(PtrVector110DC0* vec, u64 cap);  // 0x7100110EE8

struct PtrSpan110DC0 {
    u64* mData;  // 0x00
    u64 mCount;  // 0x08
};

struct PtrOwner110DC0 {
    u8 unk00[0x18];
    PtrVector110DC0 mPtrs;  // 0x18
};

void AppendNonNull110DC0(PtrOwner110DC0* self, PtrSpan110DC0* items);  // 0x7100110DC0

// m: the two argument immediates of AllocGameMemory are set in the other order (as in
// ReserveGameU64Pool21)
// 0x7100110DC0
void AppendNonNull110DC0(PtrOwner110DC0* self, PtrSpan110DC0* items) {
    u64 n = 0;
#pragma nounroll
    for (u64 *p = items->mData, *e = p + items->mCount; p != e; ++p)
        if (*p)
            ++n;
    PtrVector110DC0* vec = &self->mPtrs;
    u64 cap = vec->mCount + n;
    if (cap > (u64)(s64)vec->mCapacity) {
        u64* data = (u64*)AllocGameMemoryWide(cap * 8, 1, 0x15, nullptr);
        u64* old = vec->mData;
        if (vec->mCount != 0) {
            u64* src = old;  // cold
            u64* end = old + vec->mCount;  // cold
            u64* dst = data;  // cold
#pragma nounroll
            do  // cold
                *dst++ = *src;  // cold
            while (++src != end);  // cold
            old = vec->mData;  // cold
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

struct PtrHolder2754B0 {
    u8 unk00[0x10];
    PtrOwner110DC0* mOwner;  // 0x10
};

void AppendPtr2754B0(PtrHolder2754B0* self, u64 p);  // 0x71002754B0

// M: same block layout, but the original copies p to x19 at entry and reuses the loaded capacity
// when no reserve is needed (register choice plus one reload)
// 0x71002754B0
void AppendPtr2754B0(PtrHolder2754B0* self, u64 p) {
    if (!p)  // warm 100
        return;  // hot
    PtrVector110DC0* vec = &self->mOwner->mPtrs;  // warm 100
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

