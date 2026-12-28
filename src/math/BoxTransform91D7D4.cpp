// An axis-aligned box as a transform (moved to the box center) plus half extents. Names are guesses.
#include "math/Functions.h"

struct Aabb {
    f32 min[3];
    f32 max[3];
};

struct OrientedBox {
    Matrix34 mTransform;  // 0x00
    f32 mHalf[3];         // 0x30
};

OrientedBox ToOrientedBox(const Aabb& box, const Matrix34& xf)
    __asm__("_Z19ToOrientedBox91D7D4RK10Aabb91D7D4RK5Mtx34");  // 0x710091D7D4

// m: float register numbering and store scheduling differ
// 0x710091D7D4
OrientedBox ToOrientedBox(const Aabb& box, const Matrix34& xf) {
    f32 cx = (box.min[0] + box.max[0]) * 0.5f;
    f32 cy = (box.min[1] + box.max[1]) * 0.5f;
    f32 cz = (box.min[2] + box.max[2]) * 0.5f;
    Matrix34 center = {{{1.0f, 0.0f, 0.0f, cx}, {0.0f, 1.0f, 0.0f, cy}, {0.0f, 0.0f, 1.0f, cz}}};
    f32 hx = box.max[0] - cx;
    f32 hy = box.max[1] - cy;
    f32 hz = box.max[2] - cz;
    return {Multiply(xf, center), {hx, hy, hz}};
}
