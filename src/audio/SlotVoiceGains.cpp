// The per-channel gains of a voice's mix (8 inline, then the heap). Names are guesses.
#include "audio/SlotVoice.h"
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

// the heap part of the gain list
struct GainHeap {
    s32 mCount;
    s32 mCapacity;
    f32* mData;
};

[[gnu::noinline]] void ReserveGainHeap(GainHeap* heap, s64 capacity);  // 0x710005F5FC
void ResizeGainHeap(f32 fill, void* heap, s64 count);                 // 0x710005F33C

// 0x710005F5FC
void ReserveGainHeap(GainHeap* heap, s64 capacity) {
    if ((u64)(s64)heap->mCapacity >= (u64)capacity)
        return;
    u64 size = (u64)capacity * sizeof(f32);
    f32* data = size ? (f32*)new ("NA(0)", nullptr) u8[size] : nullptr;
    f32* dst = data;
#pragma nounroll
    for (f32 *it = heap->mData, *end = it + heap->mCount; it != end; it++, dst++)
        *dst = *it;
    HeapFree(heap->mData);
    heap->mData = data;
    heap->mCapacity = capacity;
}

// 0x710005F33C
void ResizeGainHeap(f32 fill, void* heapArg, s64 count) {
    GainHeap* heap = (GainHeap*)heapArg;
    if ((s64)heap->mCount == count)
        return;
    if ((u64)(s64)heap->mCount < (u64)count) {
        ReserveGainHeap(heap, count);
        s64 n = count - heap->mCount;
        if (n >= 1) {
#pragma nounroll
            for (f32* it = heap->mData + heap->mCount; n != 0; n--)
                *it++ = fill;
        }
    }
    heap->mCount = count;
}
