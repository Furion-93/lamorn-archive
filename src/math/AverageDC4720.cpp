// Average of an inline array of points (count at +0x64, points from +0x68). Names are guesses.
#include "util/FastMath.h"

struct Vec3DC4720 {
    f32 x, y, z;
};

struct PointsDC4720 {
    u8 mUnk00[0x64];
    u32 mCount;               // 0x64
    Vec3DC4720 mPoints[1];    // 0x68
};

Vec3DC4720 AverageDC4720(const PointsDC4720* self);  // 0x7100DC4720

// 0x7100DC4720
Vec3DC4720 AverageDC4720(const PointsDC4720* self) {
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
