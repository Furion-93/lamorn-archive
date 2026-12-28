// Stores a target index and resets a blend factor, then tells the listener whether an active object
// now has a target. Names are guesses.
#include "game/ComponentState.h"
#include "util/Opaque.h"
#include "types.h"

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Changed(void* source, bool hasTarget);  // +0x10
};

struct Targeter {
    u8 _00[0x1C];
    u8 mFlags;            // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mSource[8];        // 0x40
    Listener* mListener;  // 0x48
    u8 _50[0xE8 - 0x50];
    s32 mTarget;          // 0xE8
    u8 _EC[0x120 - 0xEC];
    f32 mBlend;           // 0x120

    void SetTarget(void* unused, s32 target) __asm__("_ZN14Targeter81A3409SetTargetEPvi");  // 0x710081A340
};

// 0x710081A340
void Targeter::SetTarget(void* unused, s32 target) {
    mTarget = Opaque(target);
    mBlend = 0.5f;
    if (Listener* l = mListener)
        l->Changed(mSource, IsActiveState(mFlags) && Opaque(target) != -1);
}
