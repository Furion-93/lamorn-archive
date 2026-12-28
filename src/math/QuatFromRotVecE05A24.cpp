// The rotation a rotation vector (axis times angle) describes, as a quaternion {w, x, y, z}; the
// identity for a vector that is not finite or too short. Names are guesses.
#include "audio/AudioVec.h"

extern "C" {
float sinf(float x);
float cosf(float x);
}

struct Quat {
    f32 w, x, y, z;
};

Quat QuatFromRotVec(const AudioVec3* v) __asm__("_Z20QuatFromRotVecE05A24PK9AudioVec3");  // 0x7100E05A24

// 0x7100E05A24
Quat QuatFromRotVec(const AudioVec3* v) {  // hot
    AudioVec3 a = *v;
    if (!IsFiniteF(a.x))
        return {1.0f, 0.0f, 0.0f, 0.0f};
    if (!IsFiniteF(a.y))
        return {1.0f, 0.0f, 0.0f, 0.0f};
    if (!IsFiniteF(a.z))
        return {1.0f, 0.0f, 0.0f, 0.0f};
    if (!(a.x * a.x + a.y * a.y + a.z * a.z >= __builtin_bit_cast(f32, 0x10FD87B5u)))
        return {1.0f, 0.0f, 0.0f, 0.0f};
    float32x4_t q = ToVec4(a);  // warm 100
    float32x2_t s = LengthSq2(q);  // warm 100
    float32x2_t r = Rsqrt2(s);  // warm 100
    f32 len = vget_lane_f32(vmul_f32(s, r), 0);  // warm 100
    float32x4_t axis = vmulxq_lane_f32(q, r, 0);  // warm 100
    f32 half = 0.5f * len;  // warm 100
    f32 c = cosf(half);  // warm 100
    f32 sn = sinf(half);  // warm 100
    return {c, sn * vgetq_lane_f32(axis, 0), sn * vgetq_lane_f32(axis, 1), sn * vgetq_lane_f32(axis, 2)};  // warm 100
}
