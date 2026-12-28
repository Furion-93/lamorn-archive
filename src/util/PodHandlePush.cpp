// Appending to a PodElemArray of u32 handles (util/PodElemReserve.cpp), kept apart so the reserve
// stays a call. Names are guesses.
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

void ReservePodElems(PodElemArray<0x4>* a, u64 count)
    __asm__("_Z21ReservePodElems3D84C8P12PodElemArrayILm4EEm");  // 0x71003D84C8

void PushMovedHandle(PodElemArray<0x4>* a, u32* handle);  // 0x71003D8210

// m: the arguments move to x19/x20 at the start instead of only on the grow path
// 0x71003D8210: appends the handle and leaves -1 in its place
void PushMovedHandle(PodElemArray<0x4>* a, u32* handle) {
    s32 count = a->mCount;  // hot
    if (count >= a->mCapacity) {
        ReservePodElems(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);  // cold
        count = a->mCount;  // cold
    }
    a->mCount = count + 1;
    u32 v = *handle;
    *handle = 0xFFFFFFFF;
    *(u32*)&a->mData[count] = v;
}
