// reserve() of a {count, capacity, data} byte vector (allocation flags 7). Names are guesses.
#include "types.h"
#include "game/EngineServices.h"

struct ByteVec {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u8* mData;      // 0x08
};

// The size argument is passed on without truncation here.
void* AllocGameMemory(u64 size, u32 flags, s32 unk, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");

void ReserveBytes(ByteVec* v, u64 capacity) __asm__("_Z18ReserveBytesEF8D40P13ByteVecEF8D40m");  // 0x7100EF8D40

// 0x7100EF8D40
void ReserveBytes(ByteVec* v, u64 capacity) {
    if ((u64)(s64)v->mCapacity >= capacity)
        return;
    u8* data = (u8*)AllocGameMemory(capacity, 1, 7, nullptr);
    u8* src = v->mData;
    if (s64 n = v->mCount) {
        u8* dst = data;
#pragma nounroll
        do {
            *dst++ = *src++;
        } while (--n);
        src = v->mData;
    }
    FreeGameMemory(src);
    v->mData = data;
    v->mCapacity = capacity;
}
