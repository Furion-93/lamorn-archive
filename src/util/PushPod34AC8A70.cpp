// Push of a 0x34-byte element (copied with memcpy) onto a {count, capacity, data} array, doubling the
// capacity (4 at first) when it is full. Names are guesses.
#include "main/Module.h"

struct Elem34AC8A70 {
    u8 mBytes[0x34];
};

struct ArrayAC8A70 {
    s32 mCount;
    s32 mCapacity;
    Elem34AC8A70* mData;
};

// ReservePodElemsAC8B80 (src/util/PodElemReserve.cpp)
void ReserveAC8A70(ArrayAC8A70* a, u64 count) __asm__("_Z21ReservePodElemsAC8B80P12PodElemArrayILm52EEm");

void PushPod34AC8A70(ArrayAC8A70* a, const void* value);  // 0x7100AC8A70

// m: the original materializes the size 0x34 once for the index and memcpy (see shapes/PushBackPod.h)
// 0x7100AC8A70
void PushPod34AC8A70(ArrayAC8A70* a, const void* value) {  // hot
    if (a->mCount >= a->mCapacity)
        ReserveAC8A70(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);
    CopyBytes(&a->mData[a->mCount++], value, sizeof(Elem34AC8A70));
}
