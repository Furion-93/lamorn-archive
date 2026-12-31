// Stores a target index and resets a blend factor. The signal link of the component is then on while it is active and
// has a target. Names are guesses.
#include "game/ComponentState.h"
#include "util/Opaque.h"
#include "types.h"
#include "util/SignalLink.h"

struct TargetingComponent {
    u8 _00[0x1C];
    u8 mFlags;            // 0x1C
    u8 _1D[0x40 - 0x1D];
    SignalLink mLink;  // 0x40
    u8 _80[0xE8 - 0x80];
    s32 mTarget;          // 0xE8
    u8 _EC[0x120 - 0xEC];
    f32 mBlend;           // 0x120

    void SetTarget(void* unused, s32 target) __asm__("_ZN14Targeter81A3409SetTargetEPvi");  // 0x710081A340
};

// 0x710081A340
void TargetingComponent::SetTarget(void* unused, s32 target) {
    mTarget = Opaque(target);
    mBlend = 0.5f;
    mLink.SetActive(IsActiveState(mFlags) && Opaque(target) != -1);
}
