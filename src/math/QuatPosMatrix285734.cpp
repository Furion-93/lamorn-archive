// The 3x4 matrix of a rotation quaternion (x, y, z, w) and a translation. Names are guesses.
#include "math/Transform.h"

Matrix34 QuatPosToMatrix(const f32* quat, const f32* pos) __asm__("_Z21QuatPosToMatrix285734PKfS0_");  // 0x7100285734

// M: scheduling of the products and stores differs; the original keeps every store single (volatile
// keeps them unpaired here)
// 0x7100285734
Matrix34 QuatPosToMatrix(const f32* quat, const f32* pos) {
    Matrix34 out;
    volatile f32* o = &out.m[0][0];
    f32 a = quat[0], b = quat[1], c = quat[2], d = quat[3];
    f32 b2 = b + b;
    f32 c2 = c + c;
    f32 d2 = d + d;
    f32 px = pos[0], py = pos[1];
    o[7] = py;
    o[3] = px;
    f32 ab2 = a * b2;
    f32 bb2 = b * b2;
    f32 cc2 = c * c2;
    f32 ac2 = a * c2;
    f32 ad2 = a * d2;
    f32 b2c = b2 * c;
    f32 b2d = b2 * d;
    f32 c2d = c2 * d;
    f32 dd2 = d * d2;
    f32 cc = 1.0f - cc2;
    f32 bb = 1.0f - bb2;
    o[4] = b2c + ad2;
    o[6] = c2d - ab2;
    o[1] = b2c - ad2;
    o[2] = b2d + ac2;
    o[8] = b2d - ac2;
    o[9] = ab2 + c2d;
    o[0] = cc - dd2;
    o[10] = bb - cc2;
    o[5] = bb - dd2;
    o[11] = pos[2];
    return out;
}
