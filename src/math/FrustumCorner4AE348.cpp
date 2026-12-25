// Distance from the eye to a corner of the near plane: half height near * tan(fov / 2), half width
// that times the screen aspect from the world's view settings. Names are guesses.
#include "util/FastMath.h"

extern "C" f32 tanf(f32 x);

struct ViewSettings4AE348 {
    u8 _00[0x98];
    f32 mAspect;  // 0x98
};

struct View4AE348 {
    u8 _00[0x10];
    ViewSettings4AE348* mSettings;  // 0x10
};

struct World4AE348 {
    u8 _00[0x6F0298];
    View4AE348* mView;  // 0x6F0298
};

struct Camera4AE348 {
    u8 _00[0x78];
    f32 mFov;   // 0x78
    f32 mNear;  // 0x7C
};

struct Owner4AE348 {
    f32 NearCornerDistance(World4AE348* world, const Camera4AE348* cam) const;  // 0x71004AE348
};

// m: the squared half width goes to s2 instead of reusing s1 (register choice only).
// 0x71004AE348
f32 Owner4AE348::NearCornerDistance(World4AE348* world, const Camera4AE348* cam) const {  // hot
    f32 fov = cam->mFov;
    f32 n = cam->mNear;
    f32 h = n * tanf(fov * 0.5f);
    f32 w = h * world->mView->mSettings->mAspect;
    return FastSqrt(h * h + w * w + n * n);  // inline FastSqrt
}
