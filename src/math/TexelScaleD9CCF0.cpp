// Texel size of a width x height image and half of it ({1/w, 1/h, 0.5/w, 0.5/h}, zero for an empty
// side). Names are guesses.
#include "util/FastMath.h"

struct TexelScale {
    f32 mX;      // 0x00
    f32 mY;      // 0x04
    f32 mHalfX;  // 0x08
    f32 mHalfY;  // 0x0C
};

TexelScale TexelScaleOf(u32 width, u32 height) __asm__("_Z18TexelScaleD9CCF0Ofjj");  // 0x7100D9CCF0

// 0x7100D9CCF0
TexelScale TexelScaleOf(u32 width, u32 height) {
    f32 x = 0.0f;
    if (width)
        x = FastRecip((f32)width);
    f32 y = 0.0f;
    if (height)
        y = FastRecip((f32)height);
    return {x, y, x * 0.5f, y * 0.5f};
}
