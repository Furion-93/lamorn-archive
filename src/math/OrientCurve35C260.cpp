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
#include "audio/AudioVec.h"
#include "audio/Curve.h"

struct Mtx34_35C260 {
    f32 m[3][4];
};

extern const f32 kUnitEpsilon35C260 __asm__("g_71013BEEAC");  // 1e-5
extern const f32 kDegToRad35C260 __asm__("g_71013BEF24");
extern const AudioVec3 kUp35C260 __asm__("g_71013BFA88");
extern const AudioVec3 kRollAxis35C260 __asm__("g_71013BFD50");

// a path: its point count, its kind (2 = the other stepper) and length
struct Path35C260 {
    u8 _00[0x40];
    s32 mCount;   // 0x40
    u8 _44[0xAC - 0x44];
    f32 mLength;  // 0xAC
    s32 mKind;    // 0xB0
};

struct StepParams35C260 {
    f32 mStep;  // 0x0, 0.01
    f32 mUnk04;
    f32 mUnk08;
    u32 mUnk0C;
};

f32 StepPathB35C260(const Path35C260* path, const AudioVec3* pos, u32 first, s32 last, const StepParams35C260* p,
                    f32 t) __asm__("Fn_710009D860");
f32 StepPathA35C260(const Path35C260* path, const AudioVec3* pos, u32 first, s32 last, const StepParams35C260* p,
                    f32 t) __asm__("Fn_71001A3224");
AudioVec3 PathDirection35C260(const Path35C260* path, f32 t) __asm__("Fn_710020AA48");
AudioVec3 MatrixAngles35C260(const Mtx34_35C260* m) __asm__("Fn_7100DDAB14");
f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48
void NormalizeInPlace66BAEC(AudioVec3* v);                        // 0x710066BAEC

struct Vec3726708 {
    f32 x, y, z;
};
struct Mtx34726708 {
    f32 m[3][4];
};
Mtx34726708 AxisAngleMtx726708(const Vec3726708& axis, const f32& angle);  // 0x7100726708
struct Mtx34 {
    f32 m[3][4];
};
Mtx34 Mtx34Mul5712F8(const Mtx34& a, const Mtx34& b);                      // 0x71005712F8

namespace {

inline AudioVec3 Cross(const AudioVec3& a, const AudioVec3& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}

// Mtx34Mul5712F8 inline: a * b for affine 3x4 matrices
inline Mtx34_35C260 Mul(const Mtx34_35C260& a, const Mtx34_35C260& b) {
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
    Mtx34_35C260 out;
    vst1q_f32(out.m[0], vaddq_f32(t0, p0));
    vst1q_f32(out.m[1], vaddq_f32(t1, p1));
    vst1q_f32(out.m[2], vaddq_f32(t2, p2));
    return out;
}

}  // namespace

AudioVec3 OrientCurve35C260(const SoundCurve* curve, const SoundCurve* roll, const Path35C260* path,
                            const Mtx34_35C260* xf, const Mtx34_35C260* parent, const AudioVec3* up,
                            bool flatten, bool inParent, bool stepped, f32* state, f32 x)
    __asm__("fn_710035C260");

// 0x710035C260
AudioVec3 OrientCurve35C260(const SoundCurve* curve, const SoundCurve* roll, const Path35C260* path,
                            const Mtx34_35C260* xf, const Mtx34_35C260* parent, const AudioVec3* up,
                            bool flatten, bool inParent, bool stepped, f32* state, f32 x) { // hot
    Mtx34_35C260 r;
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
        StepParams35C260 params = {0.01f, 1.0f, 1.0f, 0};
        if (path->mKind == 2)
            t = StepPathB35C260(path, &pos, 0, path->mCount - 1, &params, *state);
        else
            t = StepPathA35C260(path, &pos, 0, path->mCount - 1, &params, *state);  // cold
        *state = t;
    } else {
        t = curve->Evaluate(x, nullptr) * path->mLength;  // cold
    }
    AudioVec3 fwd = PathDirection35C260(path, t);
    AudioVec3 u = *up;
    if (!(__builtin_fabsf(u.x * u.x + u.y * u.y + u.z * u.z - 1.0f) < kUnitEpsilon35C260)) {
        if (CanNormalize(u))  // cold
            NormalizeInPlace66BAEC(&u);  // cold
        else
            u = kUp35C260;  // cold
    }
    if (flatten)
        fwd.y = 0.0f;  // cold
    if (CanNormalize(fwd)) {
        AudioVec3 f = NormalizedInline(fwd);
        AudioVec3 side = Cross(f, u);
        if (!CanNormalize(side)) {
            side = Cross(f, AudioVec3{xf->m[0][1], xf->m[1][1], xf->m[2][1]});  // cold
            if (!CanNormalize(side)) {
                AudioVec3 t0 = Cross(f, AudioVec3{xf->m[0][0], xf->m[1][0], xf->m[2][0]});  // cold
                if (CanNormalize(t0))  // cold
                    NormalizeInPlace66BAEC(&t0);  // cold
                side = Cross(f, t0);  // cold
            }
        }
        side = NormalizedInline(side);
        AudioVec3 v = Cross(side, f);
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
        f32 angle = EvaluateCurveAt(roll, x, nullptr) * kDegToRad35C260;  // cold
        Mtx34726708 rot = AxisAngleMtx726708(*(const Vec3726708*)&kRollAxis35C260, angle);  // cold
        Mtx34 m = Mtx34Mul5712F8(*(const Mtx34*)&r, *(const Mtx34*)&rot);  // cold
        __builtin_memcpy(&r, &m, sizeof(r));  // cold
    }
    if (inParent)
        r = Mul(r, *parent);  // cold
    return MatrixAngles35C260(&r);
}
