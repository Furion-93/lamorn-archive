// Improved Perlin noise in 3D with a wrapping period (a power of two). Names are guesses.
#include "types.h"

extern const u8 kNoisePermutation[512];  // 0x71013BFD5C, the permutation twice

namespace {

inline f32 Fade(f32 t) {
    return t * t * t * (t * (t * 6.0f - 15.0f) + 10.0f);
}

inline f32 Lerp(f32 t, f32 a, f32 b) {
    return a + t * (b - a);
}

inline f32 Grad(u32 hash, f32 x, f32 y, f32 z) {
    f32 u = (hash & 8) ? y : x;
    f32 v = (hash & 0xC) == 0 ? y : ((hash & 0xD) == 0xC ? x : z);
    return ((hash & 1) ? -u : u) + ((hash & 2) ? -v : v);
}

inline u32 Hash(s32 x, s32 y, s32 z) {
    return kNoisePermutation[kNoisePermutation[kNoisePermutation[x] + y] + z];
}

}  // namespace

f32 PerlinNoise3(f32 x, f32 y, f32 z, s32 period);  // 0x710001B510

// 0x710001B510
f32 PerlinNoise3(f32 x, f32 y, f32 z, s32 period) {
    s32 mask = period - 1;
    s32 xi = (s32)__builtin_floorf(x);
    s32 yi = (s32)__builtin_floorf(y);
    s32 zi = (s32)__builtin_floorf(z);
    f32 fx = x - __builtin_floorf(x);
    f32 fy = y - __builtin_floorf(y);
    f32 fz = z - __builtin_floorf(z);
    s32 x0 = xi & mask, x1 = (xi + 1) & mask;
    s32 y0 = yi & mask, y1 = (yi + 1) & mask;
    s32 z0 = zi & mask, z1 = (zi + 1) & mask;
    f32 u = Fade(fx);
    f32 v = Fade(fy);
    f32 w = Fade(fz);
    f32 gx = fx - 1.0f;
    f32 gy = fy - 1.0f;
    f32 gz = fz - 1.0f;
    return Lerp(w,
                Lerp(v, Lerp(u, Grad(Hash(x0, y0, z0), fx, fy, fz), Grad(Hash(x1, y0, z0), gx, fy, fz)),
                     Lerp(u, Grad(Hash(x0, y1, z0), fx, gy, fz), Grad(Hash(x1, y1, z0), gx, gy, fz))),
                Lerp(v, Lerp(u, Grad(Hash(x0, y0, z1), fx, fy, gz), Grad(Hash(x1, y0, z1), gx, fy, gz)),
                     Lerp(u, Grad(Hash(x0, y1, z1), fx, gy, gz), Grad(Hash(x1, y1, z1), gx, gy, gz))));
}
