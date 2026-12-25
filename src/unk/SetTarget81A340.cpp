// Stores a target index and resets a blend factor, then tells the listener whether an active object
// now has a target. Names are guesses.
#include "types.h"

struct Listener81A340 {
    virtual void v00();
    virtual void v08();
    virtual void Changed(void* source, bool hasTarget);  // +0x10
};

struct Targeter81A340 {
    u8 _00[0x1C];
    u8 mState;                  // 0x1C, state in the top 5 bits
    u8 _1D[0x40 - 0x1D];
    u8 mSource[8];              // 0x40
    Listener81A340* mListener;  // 0x48
    u8 _50[0xE8 - 0x50];
    s32 mTarget;                // 0xE8
    u8 _EC[0x120 - 0xEC];
    f32 mBlend;                 // 0x120

    void SetTarget(void* unused, s32 target);  // 0x710081A340
};

// M: clang tests the target first in the ccmp chain and keeps the listener in x8
// 0x710081A340
void Targeter81A340::SetTarget(void* unused, s32 target) {
    mTarget = target;
    mBlend = 0.5f;
    if (Listener81A340* l = mListener)
        l->Changed(mSource, (mState & 0xF8) == 0xD8 && target != -1);
}
