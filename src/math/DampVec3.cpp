// Frame-rate independent damping of a vector: scaled by factor^(dt * 60). Names are guesses.
#include "math/Types.h"

Vec3 DampVector(const Vec3* v, f32 dt, f32 factor) __asm__("_Z10DampVectorPK8DampVec3ff");  // 0x710085D230

// 0x710085D230
// m: the x product lands in s4 instead of s3
Vec3 DampVector(const Vec3* v, f32 dt, f32 factor) {
    Vec3 c = *v;
    f32 k = __builtin_powf(factor, dt * 60.0f);
    f32 prod1 = c.x * k;
    return {prod1, c.y * k, c.z * k};
}
