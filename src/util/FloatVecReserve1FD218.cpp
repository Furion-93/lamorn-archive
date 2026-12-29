// reserve() of a {count, capacity, data} f32 vector on the game allocator. Names are guesses.
#include "memory/GameMemory.h"
#include "types.h"
#include "game/EngineServices.h"
#include "util/HeapArray.h"

void ReserveFloats(HeapArray<f32>* v, u64 capacity)
    __asm__("_Z19ReserveFloats1FD218P14FloatVec1FD218m");  // 0x71011FD218

// 0x71011FD218
void ReserveFloats(HeapArray<f32>* v, u64 capacity) {
    if ((u64)(s64)v->mCapacity >= capacity)
        return;
    f32* data = (f32*)AllocGameMemory(capacity * sizeof(f32), kZeroed, 7, nullptr);
    f32* src = v->mData;
    if (v->mCount != 0) {
        f32* dst = data;
        s64 left = v->mCount * (s32)sizeof(f32);
#pragma nounroll
        do {
            *dst++ = *src++;
        } while ((left -= (s32)sizeof(f32)) != 0);
        src = v->mData;
    }
    FreeGameMemory(src);
    v->mData = data;
    v->mCapacity = capacity;
}

// --- the same for u16 elements
void ReserveU16s(HeapArray<u16>* v, u64 capacity)
    __asm__("_Z17ReserveU16s1FD314P12U16Vec1FD314m");  // 0x71011FD314

// 0x71011FD314
void ReserveU16s(HeapArray<u16>* v, u64 capacity) {
    if ((u64)(s64)v->mCapacity >= capacity)
        return;
    u16* data = (u16*)AllocGameMemory(capacity * sizeof(u16), kZeroed, 7, nullptr);
    u16* src = v->mData;
    if (v->mCount != 0) {
        u16* dst = data;
        s64 left = v->mCount * (s32)sizeof(u16);
#pragma nounroll
        do {
            *dst++ = *src++;
        } while ((left -= (s32)sizeof(u16)) != 0);
        src = v->mData;
    }
    FreeGameMemory(src);
    v->mData = data;
    v->mCapacity = capacity;
}
