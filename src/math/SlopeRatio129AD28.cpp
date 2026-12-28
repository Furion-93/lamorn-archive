// A ratio from the swinging midpoint of two points (Fn_710129ADEC at the phase 1/period + t, wrapped
// past 2 pi): d over the height difference to a third point (scaled), 100 when that difference is
// about zero, clamped to [-100, 100]. Names are guesses.
// Status M: equiv EQUAL (100 %); float registers are assigned differently. The empty asm keeps clang
// from turning the wrap into a select of the addend (the original adds first, then selects).
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

extern const f32 kPhaseScale __asm__("g_71013BEE9C");  // 0x71013BEE9C
extern const f32 kNegTwoPi __asm__("g_71013BEC34");    // 0x71013BEC34
extern const f32 kTwoPi __asm__("g_71013BE478");       // 0x71013BE478
extern const f32 kRatioScale __asm__("g_71013BE780");  // 0x71013BE780
extern const f32 kMinDiff __asm__("g_71013BEEAC");     // 0x71013BEEAC, 1e-5

struct Wave {
    u8 _00[0x74];
    f32 mPeriod;  // 0x74
};

Vec3 SinBlend(const Vec3* a, const Vec3* b, f32 angle)
    __asm__("_Z15SinBlend129ADECPK12Vec3_129ADECS1_f");  // 0x710129ADEC

f32 SlopeRatio(const Wave* wave, f32 t, Vec3 a, Vec3 b, Vec3 c, f32 d)
    __asm__("fn_710129AD28");

// 0x710129AD28
f32 SlopeRatio(const Wave* wave, f32 t, Vec3 a, Vec3 b, Vec3 c, f32 d) { // hot
    f32 phase = kPhaseScale / wave->mPeriod + t;
    f32 wrapped = phase + kNegTwoPi;
    asm("" : "+w"(wrapped));
    phase = phase > kTwoPi ? wrapped : phase;
    Vec3 p = SinBlend(&a, &b, phase);
    f32 diff = (p.y - c.y) / kRatioScale;
    f32 r = d / diff;
    r = __builtin_unpredictable(__builtin_fabsf(diff) < kMinDiff) ? 100.0f : r;
    r = -100.0f - r >= 0.0f ? -100.0f : r;
    r = r - 100.0f >= 0.0f ? 100.0f : r;
    return r;
}
