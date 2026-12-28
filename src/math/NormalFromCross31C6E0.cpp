// Normal of two vectors of a float array (cross product of the vectors at float offsets a and b,
// normalized, written at offset out); false (and nothing written) when they are parallel. Names
// are guesses.
#include "util/FastMath.h"

bool NormalFromCross(f32* v, s32 a, s32 b, s32 out) __asm__("_Z21NormalFromCross31C6E0Pfiii");  // 0x710031C6E0

// 0x710031C6E0
bool NormalFromCross(f32* v, s32 a, s32 b, s32 out) {
    f32 p0 = v[a], p1 = v[a + 1], p2 = v[a + 2];
    f32 q0 = v[b], q1 = v[b + 1], q2 = v[b + 2];
    f32 x = p1 * q2 - q1 * p2;
    f32 y = p2 * q0 - q2 * p0;
    f32 z = p0 * q1 - q0 * p1;
    f32 lenSq = x * x + y * y + z * z;
    if (!(lenSq < 1.4210855e-14f)) {
        f32 inv = FastRsqrt(lenSq);
        volatile f32* o = &v[out];
        o[0] = x * inv;
        o[1] = y * inv;
        o[2] = z * inv;
    }
    return !(lenSq < 1.4210855e-14f);
}
