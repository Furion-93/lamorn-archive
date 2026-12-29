// Push of a 0x34-byte element (copied with memcpy) onto a {count, capacity, data} array, doubling the
// capacity (4 at first) when it is full. Names are guesses.
#include "main/Module.h"
#include "util/DoubledCapacity.h"
#include "util/HeapArray.h"

struct Elem34 {
    u8 mBytes[0x34];
};

// ReservePodElems (0x7100AC8B80, src/util/PodElemReserve.cpp)
void Reserve(HeapArray<Elem34>* a, u64 count) __asm__("_Z21ReservePodElemsAC8B80P12PodElemArrayILm52EEm");

void PushPod34(HeapArray<Elem34>* a, const void* value)
    __asm__("_Z15PushPod34AC8A70P11ArrayAC8A70PKv");  // 0x7100AC8A70

// m: the original materializes the size 0x34 once for the index and memcpy (see shapes/PushBackPod.h)
// 0x7100AC8A70
void PushPod34(HeapArray<Elem34>* a, const void* value) {  // hot
    if (a->mCount >= a->mCapacity)
        Reserve(a, DoubledCapacity(a->mCapacity));
    CopyBytes(&a->mData[a->mCount++], value, sizeof(Elem34));
}
