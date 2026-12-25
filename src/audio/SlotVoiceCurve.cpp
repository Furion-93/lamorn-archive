// Curves: the 5-point curve of a voice and the clamp/wrap of a curve's value. Names are guesses.
#include "audio/SlotVoice.h"

// three 5-point shapes; a voice's curve blends two neighbours by its shape in -1..1 (the two pairs
// are addressed as separate objects)
extern const f32 kCurveShapesNeg[][5][2];  // 0x71013CE16C, shapes 0 and 1
extern const f32 kCurveShapesPos[][5][2];  // 0x71013CE194, shapes 1 and 2

// 0x71000B8400
void MakeCurve(CurvePoints* out, f32 range, f32 start, f32 shape) {
    bool positive = shape >= 0.0f;
    const f32(*b)[2] = positive ? kCurveShapesPos[1] : kCurveShapesNeg[1];
    const f32(*a)[2] = positive ? kCurveShapesPos[0] : kCurveShapesNeg[0];
    f32 t = positive ? shape : shape + 1.0f;
    for (s32 i = 0; i < 5; i++) {
        f32 x = a[i][0] * (1.0f - t) + t * b[i][0];
        f32 y = a[i][1] * (1.0f - t) + t * b[i][1];
        out->mItems[out->mCount][0] = x * range + start;
        out->mItems[out->mCount][1] = y;
        out->mCount++;
    }
}

// 0x7100018B48
f32 EvaluateCurveAt(const void* curve, f32 x, const void* cache) {  // hot
    return ((const SoundCurve*)curve)->Evaluate(x, (CurveCache*)cache);  // inline Evaluate
}
