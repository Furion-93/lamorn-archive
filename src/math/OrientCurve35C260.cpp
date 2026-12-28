// The orientation of a curve-driven attachment (called by Init35C004): the frame along a path at a
// curve position (either the owner's curve value scaled by the path's length, or a step of the stored
// path parameter), turned so its forward axis is the path direction (optionally flattened) with the
// given up vector, else the rotation of the input transform; then rotated about +Z by a roll curve (in
// degrees) and optionally put into a parent frame. Returns the angles of the result (Fn_7100DDAB14).
// Names are guesses.
// Status M (tools/synth/OrientCurve35C260.py: REAL-EQUAL 100 %, 23/25 breaks caught; the two missed ones
// change only the translation column, which Fn_7100DDAB14 does not read, or the length of t0 before the
// cross product is normalized): 1856 bytes against 1576, the original keeps the transform's columns in
// s9-s14 and orders the cold blocks differently.
#include "audio/Curve.h"
#include "math/Directions.h"
#include "math/Functions.h"
#include "math/Vectors.h"

extern const AudioVec3 kRollAxis __asm__("g_71013BFD50");

// a path: its point count, its kind (2 = the other stepper) and length
struct Path {
    u8 _00[0x40];
    s32 mCount;   // 0x40
    u8 _44[0xAC - 0x44];
    f32 mLength;  // 0xAC
    s32 mKind;    // 0xB0
};

struct StepParams {
    f32 mStep;  // 0x0, 0.01
    f32 mUnk04;
    f32 mUnk08;
    u32 mUnk0C;
};

f32 StepPathB(const Path* path, const AudioVec3* pos, u32 first, s32 last, const StepParams* p,
              f32 t) __asm__("Fn_710009D860");
f32 StepPathA(const Path* path, const AudioVec3* pos, u32 first, s32 last, const StepParams* p,
              f32 t) __asm__("Fn_71001A3224");
AudioVec3 GetPathDirection(const Path* path, f32 t) __asm__("Fn_710020AA48");
AudioVec3 MatrixAngles(const Matrix34* m) __asm__("Fn_7100DDAB14");
f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48

namespace {

// Multiply (math/Functions.h) inline: a * b for affine 3x4 matrices
inline Matrix34 Mul(const Matrix34& a, const Matrix34& b) {
    float32x4_t a0 = vld1q_f32(a.m[0]);
    float32x4_t a1 = vld1q_f32(a.m[1]);
    float32x4_t a2 = vld1q_f32(a.m[2]);
    float32x4_t b0 = vld1q_f32(b.m[0]);
    float32x4_t b1 = vld1q_f32(b.m[1]);
    float32x4_t b2 = vld1q_f32(b.m[2]);
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t t0 = __builtin_shufflevector(zero, vdupq_laneq_f32(a0, 3), 0, 1, 2, 5);
    float32x4_t t1 = __builtin_shufflevector(zero, vdupq_laneq_f32(a1, 3), 0, 1, 2, 5);
    float32x4_t t2 = __builtin_shufflevector(zero, vdupq_laneq_f32(a2, 3), 0, 1, 2, 5);
    float32x4_t p0 = vmulq_laneq_f32(b0, a0, 0);
    float32x4_t p1 = vmulq_laneq_f32(b0, a1, 0);
    float32x4_t p2 = vmulq_laneq_f32(b0, a2, 0);
    p0 = vfmaq_laneq_f32(p0, b1, a0, 1);
    p1 = vfmaq_laneq_f32(p1, b1, a1, 1);
    p2 = vfmaq_laneq_f32(p2, b1, a2, 1);
    p0 = vfmaq_laneq_f32(p0, b2, a0, 2);
    p1 = vfmaq_laneq_f32(p1, b2, a1, 2);
    p2 = vfmaq_laneq_f32(p2, b2, a2, 2);
    Matrix34 out;
    vst1q_f32(out.m[0], vaddq_f32(t0, p0));
    vst1q_f32(out.m[1], vaddq_f32(t1, p1));
    vst1q_f32(out.m[2], vaddq_f32(t2, p2));
    return out;
}

}  // namespace

AudioVec3 OrientCurve(const SoundCurve* curve, const SoundCurve* roll, const Path* path,
                      const Matrix34* xf, const Matrix34* parent, const AudioVec3* up,
                      bool flatten, bool inParent, bool stepped, f32* state, f32 x)
    __asm__("fn_710035C260");

// 0x710035C260
AudioVec3 OrientCurve(const SoundCurve* curve, const SoundCurve* roll, const Path* path,
                      const Matrix34* xf, const Matrix34* parent, const AudioVec3* up,
                      bool flatten, bool inParent, bool stepped, f32* state, f32 x) { // hot
    Matrix34 r;
    r.m[0][0] = xf->m[0][0];
    r.m[0][1] = xf->m[0][1];
    r.m[0][2] = xf->m[0][2];
    r.m[0][3] = 0.0f;
    r.m[1][0] = xf->m[1][0];
    r.m[1][1] = xf->m[1][1];
    r.m[1][2] = xf->m[1][2];
    r.m[1][3] = 0.0f;
    r.m[2][0] = xf->m[2][0];
    r.m[2][1] = xf->m[2][1];
    r.m[2][2] = xf->m[2][2];
    r.m[2][3] = 0.0f;
    f32 t;
    if (stepped) {
        AudioVec3 pos = {xf->m[0][3], xf->m[1][3], xf->m[2][3]};
        StepParams params = {0.01f, 1.0f, 1.0f, 0};
        if (path->mKind == 2)
            t = StepPathB(path, &pos, 0, path->mCount - 1, &params, *state);
        else
            t = StepPathA(path, &pos, 0, path->mCount - 1, &params, *state);  // cold
        *state = t;
    } else {
        t = curve->Evaluate(x, nullptr) * path->mLength;  // cold
    }
    AudioVec3 fwd = GetPathDirection(path, t);
    AudioVec3 u = *up;
    if (!(__builtin_fabsf(u.x * u.x + u.y * u.y + u.z * u.z - 1.0f) < kEpsilon)) {
        if (CanNormalize(u))  // cold
            NormalizeInPlace(&u);  // cold
        else
            u = kUnitY;  // cold
    }
    if (flatten)
        fwd.y = 0.0f;  // cold
    if (CanNormalize(fwd)) {
        AudioVec3 f = NormalizedInline(fwd);
        AudioVec3 side = vec::Cross(f, u);
        if (!CanNormalize(side)) {
            side = vec::Cross(f, AudioVec3{xf->m[0][1], xf->m[1][1], xf->m[2][1]});  // cold
            if (!CanNormalize(side)) {
                AudioVec3 t0 = vec::Cross(f, AudioVec3{xf->m[0][0], xf->m[1][0], xf->m[2][0]});  // cold
                if (CanNormalize(t0))  // cold
                    NormalizeInPlace(&t0);  // cold
                side = vec::Cross(f, t0);  // cold
            }
        }
        side = NormalizedInline(side);
        AudioVec3 v = vec::Cross(side, f);
        r.m[0][0] = -side.x;
        r.m[0][1] = v.x;
        r.m[0][2] = f.x;
        r.m[0][3] = 0.0f;
        r.m[1][0] = -side.y;
        r.m[1][1] = v.y;
        r.m[1][2] = f.y;
        r.m[1][3] = 0.0f;
        r.m[2][0] = -side.z;
        r.m[2][1] = v.z;
        r.m[2][2] = f.z;
        r.m[2][3] = 0.0f;
    }
    if (roll->mCount != 0) {
        f32 angle = EvaluateCurveAt(roll, x, nullptr) * kDegToRad;  // cold
        Matrix34 rot = AxisAngleMatrix(kRollAxis, angle);  // cold
        Matrix34 m = Multiply(r, rot);  // cold
        __builtin_memcpy(&r, &m, sizeof(r));  // cold
    }
    if (inParent)
        r = Mul(r, *parent);  // cold
    return MatrixAngles(&r);
}
