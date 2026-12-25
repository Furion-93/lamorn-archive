// reserve() of a {count, capacity, data} byte vector. Names are guesses.
#include "types.h"
#include "memory/SmallAllocator.h"
#include "game/EngineServices.h"

struct ByteVec5481C0 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u8* mData;      // 0x08
};

// The size argument is passed on without truncation here.
void* AllocGameMemory5481C0(u64 size, u32 flags, s32 unk, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");

void ReserveBytes5481C0(ByteVec5481C0* v, u64 capacity);  // 0x71005481C0

// 0x71005481C0
void ReserveBytes5481C0(ByteVec5481C0* v, u64 capacity) {  // hot
    if ((u64)(s64)v->mCapacity >= capacity)
        return;
    u8* data = (u8*)AllocGameMemory5481C0(capacity, 1, 0xF, nullptr);
    u8* src = v->mData;
    if (s64 n = v->mCount) {
        u8* dst = data;  // cold
#pragma nounroll
        do {
            *dst++ = *src++;  // cold
        } while (--n);  // cold
        src = v->mData;  // cold
    }
    FreeGameMemory(src);
    v->mData = data;
    v->mCapacity = capacity;
}
