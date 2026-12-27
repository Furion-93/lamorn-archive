// CarvexCore_ShouldPhaseChangeOnClose: what is left of the current phase of a health: the health that is left without
// that of the phases after it, at least 0. Names are guesses, except that of the script function.
#include "types.h"

struct PhasedHealthProps {
    u8 _00[0x18];
    s32 mPhaseCount;    // 0x18
    f32* mPhaseHealth;  // 0x20
};

struct PhasedHealth {
    u8 _00[8];
    PhasedHealthProps* mProps;  // 0x08
    u8 _10[8];
    s32 mPhase;  // 0x18
    u8 _1C[8];
    f32 mHealth;  // 0x24

    f32 GetHealthInPhase() __asm__("_ZN12Player7016F412GetRemainingEv");  // 0x71007016F4
};

// m: register choice for the segment pointer and the loop counter
// 0x71007016F4
f32 PhasedHealth::GetHealthInPhase() {  // hot
    f32 later = 0.0f;
    PhasedHealthProps* props = mProps;
    s32 phase = mPhase;
#pragma nounroll
    for (s32 i = phase + 1; i < props->mPhaseCount; i++)
        later += props->mPhaseHealth[i];
    f32 left = mHealth - later;
    return left >= 0.0f ? left : 0.0f;
}
