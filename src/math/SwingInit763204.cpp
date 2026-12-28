// Initialises a pair of 2D limits: two values, two modes (bytes of the word at 0x08 with bit 16
// set) and, for mode 5, a direction from an angle (Fn_710058B980 / Fn_710058B990, maybe cos / sin)
// scaled by 3 for each side. Names are guesses.
#include "math/Types.h"

f32 AngleX(f32 a) __asm__("Fn_710058B980");  // 0x710058B980
f32 AngleY(f32 a) __asm__("Fn_710058B990");  // 0x710058B990

[[gnu::always_inline]] static inline Vec2 Direction(const f32* angle, f32 length) {
    f32 x = AngleX(*angle) * length;
    return {x, AngleY(*angle) * length};
}

struct Swing {
    f32 mA;            // 0x00
    f32 mB;            // 0x04
    u32 mModeA : 8;    // 0x08
    u32 mModeB : 8;
    u32 mSet : 1;
    u32 mRest : 15;
    Vec2 mDirA;  // 0x0C
    Vec2 mDirB;  // 0x14

    void Init(s32 modeA, s32 modeB, f32 a, f32 b, const f32* angleA, const f32* angleB)
        __asm__("_ZN11Swing7632044InitEiiffPKfS1_");  // 0x7100763204
};

// 0x7100763204
void Swing::Init(s32 modeA, s32 modeB, f32 a, f32 b, const f32* angleA, const f32* angleB) {  // hot 100000
    mA = a;
    mB = b;
    mModeA = modeA;
    mModeB = modeB;
    mSet = 1;
    mDirA = {0.0f, 0.0f};
    mDirB = {0.0f, 0.0f};
    if (modeA == 5)
        mDirA = Direction(angleA, 3.0f);  // cold
    if (modeB == 5)
        mDirB = Direction(angleB, 3.0f);  // cold
}
