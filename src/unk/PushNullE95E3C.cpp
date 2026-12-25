// Appends a null pointer to a growable pointer array. Names are guesses.
#include "types.h"

template <u64 Size>
struct PodElem {
    u8 mBytes[Size];
};
template <u64 Size>
struct PodElemArray {
    s32 mCount;
    s32 mCapacity;
    PodElem<Size>* mData;
};

void ReservePodElems44CF64(PodElemArray<0x8>* a, u64 count);  // 0x710044CF64

void PushNullE95E3C(PodElemArray<0x8>* a);  // 0x7100E95E3C

// 0x7100E95E3C
void PushNullE95E3C(PodElemArray<0x8>* a) {
    if (a->mCount >= a->mCapacity)
        ReservePodElems44CF64(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);
    *(void**)&a->mData[a->mCount++] = nullptr;
}
