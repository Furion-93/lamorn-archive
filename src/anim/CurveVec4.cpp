// Four keyed curves evaluated at the same x into a vector (e.g. a color over time). Names are guesses.
#include "audio/Curve.h"

struct CurveVec4Result {
    f32 x, y, z, w;
};

struct CurveVec4 {
    u8 unk00[8];
    SoundCurve mCurves[4];  // 0x08

    CurveVec4Result Evaluate(f32 t) const;  // 0x71002142E4
};

// 0x71002142E4
CurveVec4Result CurveVec4::Evaluate(f32 t) const {
    CurveVec4Result r;
    r.x = mCurves[0].Evaluate(t, nullptr);
    r.y = mCurves[1].Evaluate(t, nullptr);
    r.z = mCurves[2].Evaluate(t, nullptr);
    r.w = mCurves[3].Evaluate(t, nullptr);
    return r;
}
