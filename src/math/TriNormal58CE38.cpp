// Unit normal of a triangle (three points): cross(p1 - p0, p2 - p0), normalized with the NEON estimate
// ({x, y, z, 0}, as in PlaneFromPoints23EC24.cpp). Names are guesses.
#include "audio/AudioVec.h"
#include "math/VectorMath.h"

struct Tri {
    AudioVec3 mP[3];
};

AudioVec3 TriNormal(const Tri* t) __asm__("_Z15TriNormal58CE38PK9Tri58CE38");  // 0x710058CE38

// 0x710058CE38
AudioVec3 TriNormal(const Tri* t) {
    const AudioVec3* p = t->mP;
    AudioVec3 a = p[1] - p[0];
    AudioVec3 b = p[2] - p[0];
    AudioVec3 n = {a.y * b.z - b.y * a.z, a.z * b.x - b.z * a.x, a.x * b.y - b.x * a.y};
    float32x2_t lo = vset_lane_f32(n.y, vdup_n_f32(n.x), 1);
    float32x2_t hi = vcreate_f32((u64)__builtin_bit_cast(u32, n.z));
    float32x4_t q = vcombine_f32(lo, hi);
    return FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
}
