// The radius of a ball around the camera that holds the corners of its near plane, at least 0.3. Names are guesses.
#include "camera/View.h"
#include "util/FastMath.h"

extern "C" f32 tanf(f32);

// 0x71004AFAA0
[[gnu::cold]] f32 GetCameraRadius(const void* world, const CameraLens* lens) {
    f32 near = lens->mNear;
    f32 halfHeight = near * tanf(lens->mFov * 0.5f);
    f32 halfWidth = halfHeight * MainViewOf(world)->mCamera->mAspect;
    f32 widthSquared = halfWidth * halfWidth;
    f32 radius = FastSqrt(halfHeight * halfHeight + widthSquared + near * near);
    return 0.3f - radius >= 0.0f ? 0.3f : radius;
}
