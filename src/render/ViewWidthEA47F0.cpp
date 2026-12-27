// How much of the world a camera with a vertical angle `fov` shows at a distance. Names are guesses.
#include "camera/View.h"

extern "C" f32 tanf(f32 x);

f32 GetVisibleWidth(const void* world, const f32* fov, f32 distance)
    __asm__("_Z15ViewWidthEA47F0PK15ViewOwnerEA47F0PKff");  // 0x7100EA47F0

// 0x7100EA47F0
f32 GetVisibleWidth(const void* world, const f32* fov, f32 distance) {
    f32 aspect = GetAspect(MainViewOf(world));
    f32 halfHeight = tanf(*fov * 0.5f) * distance;
    return aspect * (halfHeight * 2.0f);
}

f32 GetVisibleHeight(const f32* fov, f32 distance) __asm__("_Z16ViewHeightEA47B0PKff");  // 0x7100EA47B0

// 0x7100EA47B0
f32 GetVisibleHeight(const f32* fov, f32 distance) {
    f32 halfHeight = tanf(*fov * 0.5f) * distance;
    return halfHeight * 2.0f;
}
