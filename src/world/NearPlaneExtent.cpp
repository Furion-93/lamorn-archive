// The distance from the eye to a corner of the near plane (half-height from the vertical fov, the
// width from the viewport's aspect), at least 0.3. Names are guesses.
#include "util/FastMath.h"

extern "C" f32 tanf(f32);

struct ViewportInfo {
    u8 unk00[0x98];
    f32 mAspect;  // 0x98
};

struct ViewportOwner {
    u8 unk00[0x10];
    ViewportInfo* mInfo;  // 0x10
};

struct ViewWorld {
    u8 unk000000[0x6F0298];
    ViewportOwner* mViewport;  // 0x6F0298
};

struct ViewParams {
    u8 unk00[0x78];
    f32 mFovY;  // 0x78
    f32 mNear;  // 0x7C
};

f32 NearPlaneCornerDistance(const ViewWorld* world, const ViewParams* view);  // 0x71004AFAA0

// m: s1/s2 swapped for the squared width
// 0x71004AFAA0
[[gnu::cold]] f32 NearPlaneCornerDistance(const ViewWorld* world, const ViewParams* view) {
    f32 nearDist = view->mNear;
    f32 halfHeight = nearDist * tanf(view->mFovY * 0.5f);
    f32 halfWidth = halfHeight * world->mViewport->mInfo->mAspect;
    f32 dist = FastSqrt(halfHeight * halfHeight + halfWidth * halfWidth + nearDist * nearDist);
    return 0.3f - dist >= 0.0f ? 0.3f : dist;
}
