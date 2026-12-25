// Euler angles of a rotation matrix: pitch from the forward axis (column 2), yaw from that axis
// projected onto the horizontal plane (wrapped to 0..2pi), roll from the x axis (column 0) against
// the up vector the yaw and pitch give. Returned in x8. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "math/Transform.h"

extern const f32 kPiNeg1F3140 __asm__("g_71013BEB2C");     // -pi
extern const f32 kPi1F3140 __asm__("g_71013BED30");        // pi
extern const f32 kInvTwoPi1F3140 __asm__("g_71013BEE04");  // 1 / 2pi
extern const f32 kTwoPi1F3140 __asm__("g_71013BE478");     // 2pi
extern const f32 kHalfPiNeg1F3140 __asm__("g_71013BE8F4");  // -pi/2
extern const f32 kHalfPi1F3140 __asm__("g_71013BE9B0");     // pi/2
extern const f32 kParallelEps1F3140 __asm__("g_71013BEEAC");  // 1e-5
extern const float32x4_t kUnitY1F3140 __asm__("g_71013BE320");  // {0, 1, 0, 0}

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);
extern "C" f32 asinf(f32);
extern "C" f32 acosf(f32);

struct Angles1F3140 {
    f32 pitch, yaw, roll;

    Angles1F3140() {}
    Angles1F3140(const Angles1F3140& o) : pitch(o.pitch), yaw(o.yaw), roll(o.roll) {}
};

static inline f32 Max1F3140(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }
static inline f32 Min1F3140(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }

static inline AudioVec3 SafeNormalized1F3140(const AudioVec3& v) {
    if (CanNormalize(v))
        return NormalizedInline(v);
    AudioVec3 z = {0.0f, 0.0f, 0.0f};
    return z;
}

static inline f32 Dot1F3140(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline AudioVec3 Forward1F3140(const Matrix34* m) {
    AudioVec3 f = {m->m[0][2], m->m[1][2], m->m[2][2]};
    return SafeNormalized1F3140(f);
}

static inline f32 Yaw1F3140(const Matrix34* m) {
    AudioVec3 f = Forward1F3140(m);
    AudioVec3 up = {0.0f, 1.0f, 0.0f};
    f32 a = 0.0f;
    if (!(__builtin_fabsf(__builtin_fabsf(Dot1F3140(f, up)) - 1.0f) < kParallelEps1F3140)) {
        AudioVec3 flat = {f.x, 0.0f, f.z};
        AudioVec3 h = SafeNormalized1F3140(flat);
        AudioVec3 fwd = {0.0f, 0.0f, 1.0f};
        f32 side = fwd.z * h.x - fwd.x * h.z;
        a = acosf(Min1F3140(Max1F3140(-1.0f, Dot1F3140(h, fwd)), 1.0f));
        if (side < 0.0f)
            a = -a;
        a = Min1F3140(Max1F3140(kPiNeg1F3140, a), kPi1F3140);
        f32 q = (f32)(s32)(a * kInvTwoPi1F3140);
        a = a - q * kTwoPi1F3140;
        if (a < 0.0f)
            a = a + kTwoPi1F3140;
    }
    return a;
}

static inline f32 Pitch1F3140(const Matrix34* m) {
    AudioVec3 f = Forward1F3140(m);
    f32 a = asinf(Min1F3140(Max1F3140(-1.0f, -f.y), 1.0f));
    return Min1F3140(Max1F3140(kHalfPiNeg1F3140, a), kHalfPi1F3140);
}

// 0x71001F3140
Angles1F3140 MatrixAngles1F3140(const Matrix34* m) {
    Angles1F3140 r;
    f32 yaw = Yaw1F3140(m);
    r.yaw = yaw;
    f32 pitch = Pitch1F3140(m);
    r.pitch = pitch;

    f32 sy = sinf(yaw);
    f32 cy = cosf(yaw);
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t c0 = vsetq_lane_f32(-sy, vsetq_lane_f32(cy, zero, 0), 2);
    float32x4_t c2 = vsetq_lane_f32(cy, vsetq_lane_f32(sy, zero, 0), 2);
    f32 sp = sinf(pitch);
    f32 cp = cosf(pitch);
    float32x4_t u = vmulq_f32(c0, zero);
    u = vfmaq_n_f32(u, kUnitY1F3140, cp);
    u = vfmaq_n_f32(u, c2, sp);
    u = vaddq_f32(u, zero);

    float32x4_t row0 = vld1q_f32(m->m[0]);
    float32x4_t row1 = vld1q_f32(m->m[1]);
    float32x4_t row2 = vld1q_f32(m->m[2]);
    float32x4_t t = vmulq_laneq_f32(row0, u, 0);
    t = vfmaq_laneq_f32(t, row1, u, 1);
    t = vfmaq_laneq_f32(t, row2, u, 2);
    f32 a = asinf(Min1F3140(Max1F3140(-1.0f, vgetq_lane_f32(t, 0) + 0.0f), 1.0f));
    r.roll = Min1F3140(Max1F3140(kHalfPiNeg1F3140, a), kHalfPi1F3140);
    return r;
}
