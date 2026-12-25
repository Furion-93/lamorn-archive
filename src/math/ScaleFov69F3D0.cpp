// Scales a field of view angle by an aspect ratio (2 atan(tan(fov / 2) * aspect)), wrapped into
// [0, 2 pi). Names are guesses.
#include "types.h"

extern "C" f32 tanf(f32 x);
extern "C" f32 atanf(f32 x);


f32 ScaleFov(const f32* fov, f32 aspect);  // 0x710069F3D0

// the 1 / (2 pi) and 2 pi constants are literal pool entries (0x71013BEE04, 0x71013BE478)
// 0x710069F3D0
[[gnu::cold]] f32 ScaleFov(const f32* fov, f32 aspect) {
    f32 a = atanf(tanf(*fov * 0.5f) * aspect);
    a = a + a;
    a = a - (f32)(s32)(a * 0.159154937f) * 6.28318548f;
    return a < 0.0f ? a + 6.28318548f : a;
}
