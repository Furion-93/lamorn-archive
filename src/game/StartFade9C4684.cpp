// Starts a transition: stores the mode (+0xF4), marks it active (+0xF8), resets the fade
// (+0xE0 = 1, +0xE4 = 0) unless it is already at 1, sets the global render flag and raises the
// CPU clock (CpuBoost at +0x100). Names are guesses.
#include "types.h"

struct CpuBoost {
    void Enable() __asm__("_ZN8CpuBoost6EnableEv");  // 0x71009C46B8
    u8 mActive;
};

extern bool gRenderBaseOwned;  // 0x710182C860

struct Transition {
    u8 _000[0xE0];
    f32 mFade;        // 0xE0
    f32 mFadeSpeed;   // 0xE4
    u8 _0E8[0xC];
    u32 mMode;        // 0xF4
    bool mActive;     // 0xF8
    u8 _0F9[7];
    CpuBoost mBoost;  // 0x100

    void Start(u32 mode) __asm__("_ZN16Transition9C46845StartEj");  // 0x71009C4684
};

// 0x71009C4684
void Transition::Start(u32 mode) {
    mMode = mode;
    mActive = true;
    if (mFade != 1.0f) {
        mFade = 1.0f;
        mFadeSpeed = 0.0f;
    }
    gRenderBaseOwned = true;
    mBoost.Enable();
}
