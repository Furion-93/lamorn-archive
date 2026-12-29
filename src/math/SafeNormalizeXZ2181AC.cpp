// The horizontal (x, z) direction of a vector: zero when a component is not finite or it is too
// short. Names are guesses.
#include "audio/AudioVec.h"
#include "math/VectorMath.h"

AudioVec3 SafeNormalizedXZ(const AudioVec3* v) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");  // 0x71002181AC

// m: the zero for y and the sum's start share d1 in the original (d0 here)
// 0x71002181AC
AudioVec3 SafeNormalizedXZ(const AudioVec3* v) {
    AudioVec3 h = {v->x, 0.0f, v->z};
    if (IsFinite(h.x) && IsFinite(h.z) && Dot(h, h) >= kMinLengthSq) {
        float32x4_t q = LoadVec4(&h);
        return FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
    }
    return {0.0f, 0.0f, 0.0f};  // cold
}
