// Normalizes a 3D vector in place with the NEON square root estimate; a non-finite or near-zero vector
// becomes zero. Names are guesses.
#include "audio/AudioVec.h"

void SafeNormalize(AudioVec3* v) __asm__("_Z19SafeNormalize80E530P9AudioVec3");  // 0x710080E530

static inline bool IsFiniteBits(const f32* p) {
    return (~*(const u32*)p & 0x7F800000) != 0;
}

// 0x710080E530
void SafeNormalize(AudioVec3* v) {
    if (IsFiniteBits(&v->x) && IsFiniteBits(&v->y) && IsFiniteBits(&v->z) &&
        v->x * v->x + v->y * v->y + v->z * v->z >= kSegmentEpsilon) {
        float32x4_t q = LoadVec4(v);
        *v = FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
        return;
    }
    v->z = 0.0f;  // cold
    v->x = 0.0f;  // cold
    v->y = 0.0f;  // cold
}
