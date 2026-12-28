// Transforms one of two fixed local offsets (picked by kind) by a 3x4 transform. Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

struct Xf571368 {
    f32 m[3][4];  // rows: rotation | translation
};

Vec3 AttachPoint(const Xf571368& xf, s32 kind) __asm__("_Z17AttachPoint571368RK8Xf571368i");  // 0x7100571368

// m: block order only (the original falls through into kind 0 and puts the other kinds after the return).
// 0x7100571368
[[gnu::cold]] Vec3 AttachPoint(const Xf571368& xf, s32 kind) {
    f32 tx = xf.m[0][3], ty = xf.m[1][3], tz = xf.m[2][3];
    Vec3 local;
    if (kind == 0)
        local = {-0.0f, -2.3f, 1.6f};
    else if (kind == 1)
        local = {0.4f, -1.9f, 1.0f};
    else
        local = {0.0f, 0.0f, 0.0f};
    return {tx + (xf.m[0][0] * local.x + xf.m[0][1] * local.y + xf.m[0][2] * local.z),
            ty + (xf.m[1][0] * local.x + xf.m[1][1] * local.y + xf.m[1][2] * local.z),
            tz + (xf.m[2][0] * local.x + xf.m[2][1] * local.y + xf.m[2][2] * local.z)};
}
