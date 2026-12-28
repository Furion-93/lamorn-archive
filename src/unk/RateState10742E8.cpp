// State set up from a parameter block: reciprocal rates and cleared counters. Names are guesses.
#include "types.h"

struct Params {
    u8 _00[0xc];
    f32 mA;     // 0x0c
    f32 mB;     // 0x10
    u8 _14[0xc];
    f32 mD;     // 0x20
    f32 mC;     // 0x24
    u8 _28[0x24];
    f32 mE;     // 0x4c
};

struct State10742E8 {
    const Params* mParams;  // 0x00
    s32 mIndex;             // 0x08
    s32 mUnk0C;             // 0x0c
    s32 mUnk10;             // 0x10
    s32 mPrev;              // 0x14
    u8 mActive;             // 0x18
    f32 mInvA;              // 0x1c
    f32 mInvB;              // 0x20
    f32 mInvC;              // 0x24
    f32 mInvD;              // 0x28
    u64 mUnk30[4];          // 0x30
    f32 mE;                 // 0x50
    s32 mUnk54;             // 0x54

    State10742E8(const Params* params) __asm__("_ZN12State10742E8C2EPK13Params10742E8");  // 0x71010742E8
};

// 0x71010742E8
State10742E8::State10742E8(const Params* params) {
    mParams = params;
    mIndex = -1;
    mUnk0C = 0;
    mUnk10 = 0;
    mPrev = -1;
    mActive = 1;
    mInvA = 1.0f / params->mA;
    mInvB = 1.0f / params->mB;
    mInvC = 1.0f / params->mC;
    mInvD = 1.0f / params->mD;
    mUnk30[0] = 0;
    mUnk30[1] = 0;
    mUnk30[2] = 0;
    mUnk30[3] = 0;
    mE = params->mE;
    mUnk54 = -1;
}
