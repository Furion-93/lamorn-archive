// Interpolates between two values along an exponential curve that the static parameter block of this
// translation unit normalizes (InitRecipParams 0x7100DFADA0). Names are guesses.
#include "util/FastMath.h"

extern "C" float expf(float);

extern f32 gExpCurveStartDFAC80 __asm__("g_7101874570");  // exp(-0.125)
extern f32 gExpCurveRangeDFAC80 __asm__("g_7101874574");

f32 ExpLerpDFAC80(const f32* from, const f32* to, f32 t);  // 0x7100DFAC80

// 0x7100DFAC80
f32 ExpLerpDFAC80(const f32* from, const f32* to, f32 t) {
    f32 e = expf(-(t * 5.75f + 0.125f)) - gExpCurveStartDFAC80;
    return e * ((*to - *from) * FastRecip(gExpCurveRangeDFAC80)) + *from;
}

extern f32 gSigmoidStartDFAD00 __asm__("g_7101874578");
extern f32 gSigmoidRangeDFAD00 __asm__("g_710187457C");

f32 SigmoidLerpDFAD00(const f32* from, const f32* to, f32 t);  // 0x7100DFAD00

// 0x7100DFAD00
f32 SigmoidLerpDFAD00(const f32* from, const f32* to, f32 t) {
    f32 s = FastRecip(expf(-(t * 12.0f - 6.0f)) + 1.0f) - gSigmoidStartDFAD00;
    return s * ((*to - *from) * FastRecip(gSigmoidRangeDFAD00)) + *from;
}

extern f32 gExpRiseStartDFAC00 __asm__("g_7101874568");
extern f32 gExpRiseRangeDFAC00 __asm__("g_710187456C");

f32 ExpRiseLerpDFAC00(const f32* from, const f32* to, f32 t);  // 0x7100DFAC00

// 0x7100DFAC00
f32 ExpRiseLerpDFAC00(const f32* from, const f32* to, f32 t) {
    f32 e = expf(t * 5.75f + 0.125f) - gExpRiseStartDFAC00;
    return e * ((*to - *from) * FastRecip(gExpRiseRangeDFAC00)) + *from;
}
