// Move constructor of a 56-byte element: the shared handle at +0x08 moves over and the source is left
// with an empty one (the inlined copy of MakeRef58448C). Names are guesses.
#include "util/HandleSteps.h"

struct [[gnu::packed]] Tail {
    u8 mBytes[0x1F];
};

struct Elem {
    u64 mUnk00;         // 0x00
    HandleRef mHandle;  // 0x08
    Tail mTail;         // 0x18
    u8 unk37;
};
static_assert(sizeof(Elem) == 0x38);

void MoveElem(Elem* self, Elem* other) __asm__("_Z14MoveElemFB444CP10ElemFB444CS0_");  // 0x7100FB444C

// 0x7100FB444C
void MoveElem(Elem* self, Elem* other) {  // hot
    self->mUnk00 = other->mUnk00;
    self->mHandle = other->mHandle;
    LockSleepWarm(&gNullSharedControl.mLock);
    gNullSharedControl.mStrongCount++;
    gNullSharedControl.mWeakCount++;
    gNullSharedControl.mLock.Unlock();
    other->mHandle.mControl = &gNullSharedControl;
    other->mHandle.mObject = nullptr;
    self->mTail = other->mTail;
}
