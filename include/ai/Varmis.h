#pragma once
// The enemy Varmis, which comes out of the ground and goes back (script functions Varmis_...). Names are guesses unless
// marked "script".
#include "ai/AiEntity.h"

struct VarmisProps {
    u8 _00[0x58];
    f32 mMinDelay;  // 0x58, seconds
    f32 mMaxDelay;  // 0x5C
    u8 _60[0xE8 - 0x60];
    f32 mFixedDelay;  // 0xE8
};

// the component kVarmisClass
struct Varmis : AiComponent {
    VarmisProps* mProps;  // 0x30
    u8 _38[0x288 - 0x38];
    f32 mDelay;  // 0x288
    u8 _28C[0x299 - 0x28C];
    bool mUsesFixedDelay;  // 0x299
};
OFFSET_ASSERT(Varmis, mUsesFixedDelay, 0x299);

// the component that moves it between the places where it comes out
struct VarmisMotion : AiComponent {
    u8 _30[0xE4 - 0x30];
    u32 mMovement;  // 0xE4, handle
    u8 _E8[0xF8 - 0xE8];
    u32 mTargeting;  // 0xF8, handle
    u8 _FC[0x104 - 0xFC];
    u32 mVarmis;  // 0x104, handle
    u8 _108[0x1FC - 0x108];
    f32 mDelay;  // 0x1FC, copy of Varmis::mDelay

    void TargetPlayer(EntityWorld* world) __asm__("_ZN11OwnerB21B3811EnterLinkedEP11EntityWorld");  // 0x7100B21B38
};
OFFSET_ASSERT(VarmisMotion, mDelay, 0x1FC);

void PickRetreatDelay(Varmis* self, EntityWorld* world,
                      f32* out) __asm__("_Z15PickDelayB11178P17DelayObjectB11178P11ObjectTablePf");  // 0x7100B11178
