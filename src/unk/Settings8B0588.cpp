// Default values of a settings block (offsets, unit scales, ranges and fractions). Names are guesses.
#include "types.h"

struct Settings {
    f32 mOffset[3];   // 0x00
    f32 mScale[3];    // 0x0C
    f32 m18;          // 0x18
    f32 mRange;       // 0x1C
    f32 mFraction0;   // 0x20
    f32 mFraction1;   // 0x24
    f32 m28;          // 0x28
    f32 m2C;          // 0x2C
    f32 m30;          // 0x30
    f32 m34;          // 0x34
    f32 m38;          // 0x38
    f32 m3C;          // 0x3C
    f32 m40;          // 0x40
    u8 mFlag44;       // 0x44

    void Reset() __asm__("_ZN14Settings8B05885ResetEv");  // 0x71008B0588
};

// m: same stores and values; the original merges them into other 8-byte groups and orders them
// differently (store merging only)
// 0x71008B0588
void Settings::Reset() {
    mOffset[0] = 0.0f;
    mOffset[1] = 0.0f;
    mOffset[2] = 0.0f;
    mScale[0] = 1.0f;
    mScale[1] = 1.0f;
    mScale[2] = 1.0f;
    m18 = 0.0f;
    mRange = 50.0f;
    mFraction0 = 0.3f;
    mFraction1 = 0.7f;
    m28 = 0.0f;
    m2C = 0.0f;
    m30 = 1.0f;
    m34 = 2.0f;
    m38 = 0.5f;
    m3C = 0.35f;
    m40 = 0.4f;
    mFlag44 = 0;
}
