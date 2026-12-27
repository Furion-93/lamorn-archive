// The horizontal angle of view that belongs to a vertical one at this width / height (or the other way round with
// the inverse), in radians from 0 to 2 pi. The name is a guess.
#include "types.h"

extern "C" f32 tanf(f32 x);
extern "C" f32 atanf(f32 x);

f32 ScaleFov(const f32* fov, f32 aspect);  // 0x710069F3D0

// the 1 / (2 pi) and 2 pi constants are literal pool entries (0x71013BEE04, 0x71013BE478)
// 0x710069F3D0
[[gnu::cold]] f32 ScaleFov(const f32* fov, f32 aspect) {
    f32 angle = atanf(tanf(*fov * 0.5f) * aspect);
    angle = angle + angle;
    angle = angle - (f32)(s32)(angle * 0.159154937f) * 6.28318548f;
    return angle < 0.0f ? angle + 6.28318548f : angle;
}
