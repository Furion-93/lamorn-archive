// Copies an inline list of 20-byte items (count +0x08, items +0x0C) into a growable array (+0x100)
// the first time it is called (flag +0x04), then points the cursor (+0x110) at the array's data.
// Names are guesses.
#include "types.h"

// as in src/util/PodElemReserve.cpp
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

void ReservePodElems(PodElemArray<0x14>* a, u64 count)
    __asm__("_Z21ReservePodElems3D5888P12PodElemArrayILm20EEm");                        // 0x71003D5888
void PushPod14(PodElemArray<0x14>* a, const PodElem<0x14>* value)
    __asm__("_Z16PushPod14_4DA608P12PodElemArrayILm20EEPK7PodElemILm20EE");  // 0x71004DA608

struct Obj4DA910 {
    u8 _00[4];
    bool mCopied;              // 0x04
    s32 mCount;                // 0x08
    PodElem<0x14> mItems[12];  // 0x0C
    u8 _FC[4];
    PodElemArray<0x14> mArray;  // 0x100
    PodElem<0x14>* mCursor;     // 0x110

    void CopyOnce();  // 0x71004DA910
};

// 0x71004DA910
void Obj4DA910::CopyOnce() {
    if (mCopied)
        return;  // hot 1000000
    mCopied = true;  // warm 10
    ReservePodElems(&mArray, 0x18);  // warm 10
#pragma nounroll
    for (PodElem<0x14> *e = mItems, *end = e + mCount; e != end; ++e)  // warm 10
        PushPod14(&mArray, e);  // warm 100
    mCursor = mArray.mData;  // warm 10
}
