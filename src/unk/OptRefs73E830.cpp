// Resets an optional value holding two references (+0x08, +0x18; engaged flag +0x28): the second
// reference is released first. Names are guesses.
#include "util/RefCounted.h"

struct OptRefs73E830 {
    u8 _00[8];
    TRef<RefCounted> mA;  // 0x08
    u8 _10[8];
    TRef<RefCounted> mB;  // 0x18
    u8 _20[8];
    bool mHas;  // 0x28

    void Reset();  // 0x710073E830
};

// 0x710073E830
void OptRefs73E830::Reset() {
    if (mHas) {  // hot
        if (__atomic_sub_fetch(&mB.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
            mB.mPtr->Destroy();  // cold
        if (__atomic_sub_fetch(&mA.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
            mA.mPtr->Destroy();  // cold
    }
    mHas = false;  // hot
}
