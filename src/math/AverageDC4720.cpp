// Average of an inline array of points (count at +0x64, points from +0x68). Names are guesses.
#include "util/FastMath.h"

struct Vec3 {
    f32 x, y, z;
};

struct Points {
    u8 mUnk00[0x64];
    u32 mCount;       // 0x64
    Vec3 mPoints[1];  // 0x68
};

Vec3 AverageDC4720(const Points* self) __asm__("_Z13AverageDC4720PK12PointsDC4720");  // 0x7100DC4720

// 0x7100DC4720
Vec3 AverageDC4720(const Points* self) {
    u32 n = self->mCount;
    f32 x = 0.0f, z = 0.0f, y = 0.0f;
    for (u32 i = 0; i < n; ++i) {
        x += self->mPoints[i].x;
        y += self->mPoints[i].y;
        z += self->mPoints[i].z;
    }
    f32 r = FastRecip((f32)n);
    return {x * r, y * r, z * r};
}
