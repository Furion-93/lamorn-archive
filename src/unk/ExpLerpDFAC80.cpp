// Interpolates between two values along an exponential curve that the static parameter block of this
// translation unit normalizes (InitRecipParams 0x7100DFADA0). Names are guesses.
#include "util/FastMath.h"

extern "C" float expf(float);

extern f32 gExpCurveStart __asm__("g_7101874570");  // exp(-0.125)
extern f32 gExpCurveRange __asm__("g_7101874574");

f32 ExpLerp(const f32* from, const f32* to, f32 t) __asm__("_Z13ExpLerpDFAC80PKfS0_f");  // 0x7100DFAC80

// 0x7100DFAC80
f32 ExpLerp(const f32* from, const f32* to, f32 t) {
    f32 e = expf(-(t * 5.75f + 0.125f)) - gExpCurveStart;
    return e * ((*to - *from) * FastRecip(gExpCurveRange)) + *from;
}

extern f32 gSigmoidStart __asm__("g_7101874578");
extern f32 gSigmoidRange __asm__("g_710187457C");

f32 SigmoidLerp(const f32* from, const f32* to, f32 t) __asm__("_Z17SigmoidLerpDFAD00PKfS0_f");  // 0x7100DFAD00

// 0x7100DFAD00
f32 SigmoidLerp(const f32* from, const f32* to, f32 t) {
    f32 s = FastRecip(expf(-(t * 12.0f - 6.0f)) + 1.0f) - gSigmoidStart;
    return s * ((*to - *from) * FastRecip(gSigmoidRange)) + *from;
}

extern f32 gExpRiseStart __asm__("g_7101874568");
extern f32 gExpRiseRange __asm__("g_710187456C");

f32 ExpRiseLerp(const f32* from, const f32* to, f32 t) __asm__("_Z17ExpRiseLerpDFAC00PKfS0_f");  // 0x7100DFAC00

// 0x7100DFAC00
f32 ExpRiseLerp(const f32* from, const f32* to, f32 t) {
    f32 e = expf(t * 5.75f + 0.125f) - gExpRiseStart;
    return e * ((*to - *from) * FastRecip(gExpRiseRange)) + *from;
}
