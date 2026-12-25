// Initialises a pair of 2D limits: two values, two modes (bytes of the word at 0x08 with bit 16
// set) and, for mode 5, a direction from an angle (Fn_710058B980 / Fn_710058B990, maybe cos / sin)
// scaled by 3 for each side. Names are guesses.
#include "types.h"

f32 AngleX763204(f32 a) __asm__("Fn_710058B980");  // 0x710058B980
f32 AngleY763204(f32 a) __asm__("Fn_710058B990");  // 0x710058B990

struct Vec2_763204 {
    f32 x, y;
};

[[gnu::always_inline]] static inline Vec2_763204 Direction763204(const f32* angle, f32 length) {
    f32 x = AngleX763204(*angle) * length;
    return {x, AngleY763204(*angle) * length};
}

struct Swing763204 {
    f32 mA;            // 0x00
    f32 mB;            // 0x04
    u32 mModeA : 8;    // 0x08
    u32 mModeB : 8;
    u32 mSet : 1;
    u32 mRest : 15;
    Vec2_763204 mDirA;  // 0x0C
    Vec2_763204 mDirB;  // 0x14

    void Init(s32 modeA, s32 modeB, f32 a, f32 b, const f32* angleA, const f32* angleB);  // 0x7100763204
};

// 0x7100763204
void Swing763204::Init(s32 modeA, s32 modeB, f32 a, f32 b, const f32* angleA, const f32* angleB) {  // hot 100000
    mA = a;
    mB = b;
    mModeA = modeA;
    mModeB = modeB;
    mSet = 1;
    mDirA = {0.0f, 0.0f};
    mDirB = {0.0f, 0.0f};
    if (modeA == 5)
        mDirA = Direction763204(angleA, 3.0f);  // cold
    if (modeB == 5)
        mDirB = Direction763204(angleB, 3.0f);  // cold
}
