// Out-of-line angle wrap to [-pi, pi] (the same steps as WrapPiOrNan in math/AngleMath.h, with the early
// return for small angles; NaN goes through the wrap). Names are guesses.
#include "math/AngleMath.h"
#include "math/WrapAngle.h"
#include "math/Numbers.h"
#include "types.h"

f32 WrapAngle(f32 a) __asm__("_Z15WrapAngleAA2550f");  // 0x7100AA2550

// 0x7100AA2550
f32 WrapAngle(f32 a) {  // hot 10000
    if (__builtin_fabsf(a) <= numbers::kPi)
        return a;
    f32 r = a + (f32)(s32)(a * numbers::kInvTwoPi) * -numbers::kTwoPi;  // warm 600
    f32 hi = r + -numbers::kTwoPi;  // warm 600
    f32 lo = r + numbers::kTwoPi;  // warm 600
    f32 above = r + -numbers::kPi;  // warm 600
    f32 below = -numbers::kPi - r;  // warm 600
    f32 out = below >= 0.0f ? lo : r;  // warm 600
    return above >= 0.0f ? hi : out;  // warm 600
}

// 0x71006FEC20
f32 FastSin(f32 a) {
    f32 x = WrapPiOrNan(a);
    f32 x2 = x * x;
    f32 s = x * 0.99980587f;
    f32 p = x * x2;
    s = p * -0.16621658f + s;
    p = x2 * p;
    s = p * 0.008087108f + s;
    f32 prod1 = x2 * p;
    return prod1 * -0.000152977f + s;
}

// 0x710066BB40
f32 FastCos(f32 a) {
    f32 x = WrapPiOrNan(a);
    f32 x2 = x * x;
    f32 c = x2 * -0.499980032f + 1.0f;
    f32 p = x2 * x2;
    c = p * 0.0416203439f + c;
    p = x2 * p;
    c = p * -0.00136361027f + c;
    f32 prod1 = x2 * p;
    return prod1 * 2.01694347e-05f + c;
}

struct PhaseOwner {
    u8 unk00[0x394];
    f32 mPhase;  // 0x394
};

struct PhaseOffset {
    u8 unk00[0x178];
    f32 mOffset;  // 0x178
};

f32 SumPhase(const PhaseOwner* a, const PhaseOffset* b)
    __asm__("_Z14SumPhase22F684PK16PhaseOwner22F684PK17PhaseOffset22F684");  // 0x710022F684

// sum of two angles wrapped to [0, 2pi)
// 0x710022F684
[[gnu::cold]] f32 SumPhase(const PhaseOwner* a, const PhaseOffset* b) {
    return WrapTwoPi(a->mPhase + b->mOffset);
}

f32 WrapDegrees(f32 a) __asm__("_Z17WrapDegreesDF25A0f");  // 0x7100DF25A0

// 0x7100DF25A0
f32 WrapDegrees(f32 a) {  // hot
    if (__builtin_fabsf(a) <= 180.0f)
        return a;
    f32 r = a + (f32)(s32)(a * 0.00277777778f) * -360.0f;  // cold
    f32 hi = r + -360.0f;  // cold
    f32 lo = r + 360.0f;  // cold
    f32 above = r + -180.0f;  // cold
    f32 below = -180.0f - r;  // cold
    f32 out = below >= 0.0f ? lo : r;  // cold
    return above >= 0.0f ? hi : out;  // cold
}
