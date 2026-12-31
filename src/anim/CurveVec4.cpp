// Four keyed curves evaluated at the same x into a vector (e.g. a color over time). Names are guesses.
#include "math/KeyedCurve.h"
#include "math/Types.h"

struct CurveVec4 {
    u8 unk00[8];
    KeyedCurve mCurves[4];  // 0x08

    Vec4 Evaluate(f32 t) const;  // 0x71002142E4
};

// 0x71002142E4
Vec4 CurveVec4::Evaluate(f32 t) const {
    Vec4 r;
    r.x = mCurves[0].Evaluate(t, nullptr);
    r.y = mCurves[1].Evaluate(t, nullptr);
    r.z = mCurves[2].Evaluate(t, nullptr);
    r.w = mCurves[3].Evaluate(t, nullptr);
    return r;
}
