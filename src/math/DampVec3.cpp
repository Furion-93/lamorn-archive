// Frame-rate independent damping of a vector: scaled by factor^(dt * 60). Names are guesses.
#include "types.h"

struct DampVec3 {
    f32 x, y, z;
};

DampVec3 DampVector(const DampVec3* v, f32 dt, f32 factor);  // 0x710085D230

// 0x710085D230
// m: the x product lands in s4 instead of s3
DampVec3 DampVector(const DampVec3* v, f32 dt, f32 factor) {
    DampVec3 c = *v;
    f32 k = __builtin_powf(factor, dt * 60.0f);
    f32 prod1 = c.x * k;
    return {prod1, c.y * k, c.z * k};
}
