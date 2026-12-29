// Appends a null pointer to a growable pointer array. Names are guesses.
#include "util/DoubledCapacity.h"
#include "util/PodElemReserve.h"

void ReservePodElems(PodElemArray<0x8>* a, u64 count)
    __asm__("_Z21ReservePodElems44CF64P12PodElemArrayILm8EEm");  // 0x710044CF64

void PushNull(PodElemArray<0x8>* a) __asm__("_Z14PushNullE95E3CP12PodElemArrayILm8EE");  // 0x7100E95E3C

// 0x7100E95E3C
void PushNull(PodElemArray<0x8>* a) {
    if (a->mCount >= a->mCapacity)
        ReservePodElems(a, DoubledCapacity(a->mCapacity));
    *(void**)&a->mData[a->mCount++] = nullptr;
}
