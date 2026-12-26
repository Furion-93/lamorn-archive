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

// --- the same members at +0x190, +0x1A0 and +0x1B0
struct OptRefsF64D04 {
    u8 _00[0x190];
    TRef<RefCounted> mA;  // 0x190
    u8 _198[8];
    TRef<RefCounted> mB;  // 0x1A0
    u8 _1A8[8];
    bool mHas;  // 0x1B0
};

void ResetF64D04(OptRefsF64D04* self) __asm__("Fn_7100F64D04");

// 0x7100F64D04
void ResetF64D04(OptRefsF64D04* self) {
    if (self->mHas) {  // hot
        if (__atomic_sub_fetch(&self->mB.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
            self->mB.mPtr->Destroy();  // cold
        if (__atomic_sub_fetch(&self->mA.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
            self->mA.mPtr->Destroy();  // cold
    }
    self->mHas = false;  // hot
}
