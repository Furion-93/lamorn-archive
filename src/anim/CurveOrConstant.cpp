// A float that is either a constant or a keyed curve evaluated at x. Names are guesses.
#include "math/KeyedCurve.h"

struct CurveOrConstant {
    u8 unk00[0x10];
    KeyedCurve mCurve;  // 0x10
    f32 mConstant;      // 0x40
    u8 unk44[0x17];
    u8 mUseCurve;  // 0x5B
};

struct CurveOrConstantRef {
    u8 unk00[0x30];
    CurveOrConstant* mValue;  // 0x30

    f32 Evaluate(f32 x) const;  // 0x7100003310
};

// 0x7100003310
f32 CurveOrConstantRef::Evaluate(f32 x) const {
    const CurveOrConstant* value = mValue;
    if (!value->mUseCurve)
        return value->mConstant;  // hot
    return value->mCurve.Evaluate(x, nullptr);
}
