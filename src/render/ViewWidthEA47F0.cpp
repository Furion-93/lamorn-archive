// Visible width at a distance for a vertical field of view (aspect * 2 * tan(fov / 2) * distance).
// Names are guesses.
#include "types.h"

extern "C" f32 tanf(f32 x);
f32 GetAspectEA47F0(const void* view) __asm__("Fn_710027EF54");

struct ViewOwnerEA47F0 {
    u8 unk00[0x6F0298];
    const void* mView;  // 0x6F0298
};

f32 ViewWidthEA47F0(const ViewOwnerEA47F0* owner, const f32* fov, f32 distance);  // 0x7100EA47F0

// m: s1 instead of s0 for the product (register choice only)
// 0x7100EA47F0
f32 ViewWidthEA47F0(const ViewOwnerEA47F0* owner, const f32* fov, f32 distance) {
    f32 aspect = GetAspectEA47F0(owner->mView);
    return aspect * (tanf(*fov * 0.5f) * distance * 2.0f);
}

// Visible height at a distance for a vertical field of view (2 * tan(fov / 2) * distance).
f32 ViewHeightEA47B0(const f32* fov, f32 distance);  // 0x7100EA47B0

// m: s1 instead of s0 for the product (register choice only)
// 0x7100EA47B0
f32 ViewHeightEA47B0(const f32* fov, f32 distance) {
    return tanf(*fov * 0.5f) * distance * 2.0f;
}
