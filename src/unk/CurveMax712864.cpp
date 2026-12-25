// Latches a block of eight values and scales the maxima of two curves over a list of inputs by the
// current weight (all zero when the weight is ~0). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48

struct Block712864 {
    f32 mValues[8];
};

struct CurveMax712864 {
    u8 unk00[4];
    f32 mWeight;             // 0x04
    s32 mCount;              // 0x08
    f32 mInputs[4];          // 0x0C
    Block712864 mBlock;      // 0x1C
    u8 unk3C[4];
    u8 mCurveA[0x30];        // 0x40
    u8 mCurveB[0x30];        // 0x70
    f32 mScaleBX;            // 0xA0
    f32 mScaleBY;            // 0xA4
    u8 mUseA;                // 0xA8
    u8 mUseB;                // 0xA9
    u8 unkAA[2];
    Block712864 mLatched;    // 0xAC
    f32 mOutA;               // 0xCC
    f32 mOutBX;              // 0xD0
    f32 mOutBY;              // 0xD4
};
static_assert(__builtin_offsetof(CurveMax712864, mOutBY) == 0xD4);

void UpdateCurveMax712864(CurveMax712864* c);  // 0x7100712864

// m: scheduling around the loops and the operand order of one fmul
// 0x7100712864
void UpdateCurveMax712864(CurveMax712864* c) {  // hot
    f32 weight = c->mWeight;
    if (weight <= 1.1920929e-07f) {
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
        const u8* curve = Opaque(c->mCurveA);  // warm 300
#pragma nounroll
        for (; left != 0; left -= 4) {  // warm 300
            f32 v = EvaluateCurveAt(curve, *it++, nullptr);
            max = v < max ? max : v;
        }
        c->mOutA = max * c->mWeight;  // warm 300
    }
    if (c->mUseB) {
        f32 max = 0.0f;  // warm 500
        s64 left = c->mCount * (s32)4;  // warm 500
        f32* it = Opaque(c->mInputs);  // warm 500
        const u8* curve = Opaque(c->mCurveB);  // warm 500
#pragma nounroll
        for (; left != 0; left -= 4) {  // warm 500
            f32 v = EvaluateCurveAt(curve, *it++, nullptr);  // warm 500
            max = v < max ? max : v;  // warm 500
        }
        f32 w = c->mWeight;  // warm 500
        c->mOutBX = w * (max * c->mScaleBX);  // warm 500
        c->mOutBY = w * (max * c->mScaleBY);  // warm 500
    }
}
