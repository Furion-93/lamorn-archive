// Exponential interpolation between two integers: lo + (exp(t * 5.75 + 0.125) - bias) * (hi - lo) / range.
// bias and range are file statics (computed by the caller's setup). Names are guesses.
#include "math/CMath.h"
#include "util/FastMath.h"

extern f32 gExpStart __asm__("g_7101874598");  // 0x7101874598
extern f32 gExpRange __asm__("g_710187459C");  // 0x710187459C

s32 ExpCurve(const s32* lo, const s32* hi, f32 t) __asm__("_Z14ExpCurveDFF410PKiS0_f");  // 0x7100DFF410

// 0x7100DFF410
s32 ExpCurve(const s32* lo, const s32* hi, f32 t) {
    f32 l = (f32)*lo;
    f32 h = (f32)*hi;
    f32 e = expf(t * 5.75f + 0.125f) - gExpStart;
    return (s32)(e * ((h - l) * FastRecip(gExpRange)) + l);
}
