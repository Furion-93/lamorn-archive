// Passes the object's two values (+0x40, +0x80) to their targets (vtable +0x10) together with a flag:
// set when the object is active and one of two flags is set (compare
// Notify752784.cpp). Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "unk/NotifyTarget.h"

struct Object {
    u8 _00[0x1C];
    u8 mFlags;          // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mValueA[8];     // 0x40
    Target* mTargetA;  // 0x48
    u8 _50[0x80 - 0x50];
    u8 mValueB[8];     // 0x80
    Target* mTargetB;  // 0x88
    u8 _90[0xFC - 0x90];
    u8 mFlagA;         // 0xFC
    u8 mFlagB;         // 0xFD

    void Notify() __asm__("_ZN9Obj5A42246NotifyEv");  // 0x71005A4224
};

// 0x71005A4224
void Object::Notify() {
    bool on = IsActiveState(mFlags) & ((mFlagB | mFlagA) != 0);
    if (mTargetA)
        mTargetA->Set(mValueA, on);
    if (mTargetB)
        mTargetB->Set(mValueB, on);
}
