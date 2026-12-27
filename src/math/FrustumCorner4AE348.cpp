// The distance from the eye to a corner of the near plane; GetCameraRadius (0x71004AFAA0) is the same with a lower
// limit. Names are guesses.
#include "camera/View.h"
#include "util/FastMath.h"

extern "C" f32 tanf(f32 x);

struct Owner4AE348 {
    f32 GetNearCornerDistance(const void* world, const CameraLens* lens) const
        __asm__("_ZNK11Owner4AE34818NearCornerDistanceEP11World4AE348PK12Camera4AE348");  // 0x71004AE348
};

// 0x71004AE348
f32 Owner4AE348::GetNearCornerDistance(const void* world, const CameraLens* lens) const {  // hot
    f32 fov = lens->mFov;
    f32 near = lens->mNear;
    f32 halfHeight = near * tanf(fov * 0.5f);
    f32 halfWidth = halfHeight * MainViewOf(world)->mCamera->mAspect;
    halfWidth = halfWidth * halfWidth;
    return FastSqrt(halfHeight * halfHeight + halfWidth + near * near);  // inline FastSqrt
}
