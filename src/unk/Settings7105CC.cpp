// Default values of a settings block (flags, scales, limits of -1 for "unset"). Names are guesses.
#include "types.h"

struct Settings {
    u8 mEnabled;      // 0x00
    u8 _01[3];
    u8 mFlag04;       // 0x04
    u8 _05[3];
    f32 mScale;       // 0x08
    f32 mOffset;      // 0x0C
    f32 mScale2;      // 0x10
    f32 mFactor;      // 0x14
    f32 mScale3;      // 0x18
    f32 mFraction;    // 0x1C
    f32 mScale4;      // 0x20
    f32 mScale5;      // 0x24
    u8 mFlag28;       // 0x28
    u8 mFlag29;       // 0x29
    u8 _2A[2];
    u8 mFlag2C;       // 0x2C
    u8 mFlag2D;       // 0x2D
    f32 mLimitX;      // 0x30
    f32 mLimitY;      // 0x34
    f32 mLimitZ;      // 0x38
    u8 mFlag3C;       // 0x3C
    u8 mFlag3D;       // 0x3D

    void Reset() __asm__("_ZN14Settings7105CC5ResetEv");  // 0x71007105CC
};

// 0x71007105CC
void Settings::Reset() {
    mEnabled = 0;
    mFlag04 = 0;
    mScale = 1.0f;
    mOffset = 0.0f;
    mScale2 = 1.0f;
    mFactor = 0.505679011f;
    mScale3 = 1.0f;
    mFraction = 0.2f;
    mScale4 = 1.0f;
    mScale5 = 1.0f;
    mFlag28 = 1;
    mFlag29 = 1;
    mFlag2C = 0;
    mFlag2D = 0;
    mLimitX = -1.0f;
    mLimitY = -1.0f;
    mLimitZ = -1.0f;
    mFlag3C = 1;
    mFlag3D = 1;
}
