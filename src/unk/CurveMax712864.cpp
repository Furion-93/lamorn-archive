// Latches a block of eight values and scales the maxima of two curves over a list of inputs by the
// current weight (all zero when the weight is ~0). Names are guesses.
#include "math/KeyedCurve.h"
#include "math/MinMax.h"
#include "math/Near.h"
#include "types.h"
#include "util/Opaque.h"

struct Block {
    f32 mValues[8];
};

struct CurveMax {
    u8 unk00[4];
    f32 mWeight;       // 0x04
    s32 mCount;        // 0x08
    f32 mInputs[4];    // 0x0C
    Block mBlock;      // 0x1C
    u8 unk3C[4];
    KeyedCurve mCurveA;  // 0x40
    KeyedCurve mCurveB;  // 0x70
    f32 mScaleBX;      // 0xA0
    f32 mScaleBY;      // 0xA4
    u8 mUseA;          // 0xA8
    u8 mUseB;          // 0xA9
    u8 unkAA[2];
    Block mLatched;    // 0xAC
    f32 mOutA;         // 0xCC
    f32 mOutBX;        // 0xD0
    f32 mOutBY;        // 0xD4
};
static_assert(__builtin_offsetof(CurveMax, mOutBY) == 0xD4);

void UpdateCurveMax(CurveMax* c) __asm__("_Z20UpdateCurveMax712864P14CurveMax712864");  // 0x7100712864

// m: scheduling around the loops and the operand order of one fmul
// 0x7100712864
void UpdateCurveMax(CurveMax* c) {  // hot
    f32 weight = c->mWeight;
    if (weight <= kFloatEpsilon) {
        c->mOutA = 0.0f;  // warm 400
        c->mOutBX = 0.0f;  // warm 400
        c->mOutBY = 0.0f;  // warm 400
        return;  // warm 400
    }
    c->mLatched = c->mBlock;
    if (c->mUseA) {
        f32 max = 0.0f;  // warm 300
        s64 left = c->mCount * (s32)4;  // warm 300
        f32* it = Opaque(c->mInputs);  // warm 300
        const KeyedCurve* curve = Opaque(&c->mCurveA);  // warm 300
#pragma nounroll
        for (; left != 0; left -= 4) {  // warm 300
            f32 v = EvaluateCurveAt(curve, *it++, nullptr);
            max = LargerOf(max, v);
        }
        c->mOutA = max * c->mWeight;  // warm 300
    }
    if (c->mUseB) {
        f32 max = 0.0f;  // warm 500
        s64 left = c->mCount * (s32)4;  // warm 500
        f32* it = Opaque(c->mInputs);  // warm 500
        const KeyedCurve* curve = Opaque(&c->mCurveB);  // warm 500
#pragma nounroll
        for (; left != 0; left -= 4) {  // warm 500
            f32 v = EvaluateCurveAt(curve, *it++, nullptr);  // warm 500
            max = LargerOf(max, v);  // warm 500
        }
        f32 w = c->mWeight;  // warm 500
        c->mOutBX = w * (max * c->mScaleBX);  // warm 500
        c->mOutBY = w * (max * c->mScaleBY);  // warm 500
    }
}
