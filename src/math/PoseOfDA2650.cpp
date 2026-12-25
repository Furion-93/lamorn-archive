// Builds a pose record from an object's matrix translation (+0x24/+0x34/+0x44, the last column of the
// 3x4 matrix at +0x18) with unit scales; a global switch (0x710182E4C8) decides whether flag +0x11 is
// cleared again. Names are guesses.
#include "types.h"

extern bool gPoseSwitchDA2650 __asm__("g_710182E4C8");

struct PoseDA2650 {
    f32 mPos[3];   // 0x00
    f32 mScaleA;   // 0x0C
    u8 mFlag10;    // 0x10
    u8 mFlag11;    // 0x11
    u8 unk12[2];
    f32 mScaleB;   // 0x14
    u32 mUnk18;    // 0x18
};

struct MatrixOwnerDA2650 {
    PoseDA2650 Pose() const;  // 0x7100DA2650

    u8 unk00[0x18];
    f32 mMatrix[3][4];  // 0x18
};

// 0x7100DA2650
PoseDA2650 MatrixOwnerDA2650::Pose() const {  // hot
    PoseDA2650 r;
    r.mScaleA = 1.0f;
    *(u32*)&r.mFlag10 = 0;
    r.mPos[0] = mMatrix[0][3];
    r.mPos[1] = mMatrix[1][3];
    r.mPos[2] = mMatrix[2][3];
    if (!gPoseSwitchDA2650)
        r.mFlag11 = 0;
    r.mScaleB = 1.0f;
    r.mUnk18 = 0;
    return r;
}
