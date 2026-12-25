// Polynomial bases of the curve kinds (a function-local table built on first use) and a default
// curve description using the first one. Names are guesses.
#include "types.h"

struct CurveBasis {
    CurveBasis(u8 kind, f32 c0, f32 c1, f32 c2, f32 c3) : mKind(kind) {
        mCoef[0] = c0;
        mCoef[1] = c1;
        mCoef[2] = c2;
        mCoef[3] = c3;
    }

    u8 mKind;      // 0x00
    f32 mCoef[4];  // 0x04
};

struct CurveCoef {
    f32 v[4];
};

struct CurveDesc {
    u8 mKind;         // 0x00
    f32 mMin;         // 0x04
    f32 mMax;         // 0x08
    CurveCoef mCoef;  // 0x0C
    f32 mScale;       // 0x1C
    f32 mBias;        // 0x20
};

CurveDesc MakeDefaultCurve();  // 0x71003FE260

// M: clang merges the guard and the table into one global (guard first) and addresses both from it
// 0x71003FE260
CurveDesc MakeDefaultCurve() {
    static CurveBasis kBases[4] = {
        CurveBasis(0, 0.0f, 0.0f, 0.0f, 1.0f),
        CurveBasis(1, 0.0f, 0.0f, -1.0f, 1.0f),
        CurveBasis(2, 0.0f, 1.0f, -2.0f, 1.0f),
        CurveBasis(3, 2.0f, -3.0f, 0.0f, 1.0f),
    };
    CurveDesc d;
    d.mKind = 0;
    d.mMin = 0.0f;
    d.mMax = 1.0f;
    d.mCoef = *(const CurveCoef*)kBases[0].mCoef;
    d.mScale = 1.0f;
    d.mBias = -0.0f;
    return d;
}
