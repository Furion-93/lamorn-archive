// An axis-aligned box as a transform (moved to the box center) plus half extents. Names are guesses.
#include "math/Box.h"
#include "math/Functions.h"

struct OrientedBox {
    Matrix34 mTransform;  // 0x00
    f32 mHalf[3];         // 0x30
};

OrientedBox ToOrientedBox(const Box& box, const Matrix34& xf)
    __asm__("_Z19ToOrientedBox91D7D4RK10Aabb91D7D4RK5Mtx34");  // 0x710091D7D4

// m: float register numbering and store scheduling differ
// 0x710091D7D4
OrientedBox ToOrientedBox(const Box& box, const Matrix34& xf) {
    f32 cx = (box.mMin.x + box.mMax.x) * 0.5f;
    f32 cy = (box.mMin.y + box.mMax.y) * 0.5f;
    f32 cz = (box.mMin.z + box.mMax.z) * 0.5f;
    Matrix34 center = {{{1.0f, 0.0f, 0.0f, cx}, {0.0f, 1.0f, 0.0f, cy}, {0.0f, 0.0f, 1.0f, cz}}};
    f32 hx = box.mMax.x - cx;
    f32 hy = box.mMax.y - cy;
    f32 hz = box.mMax.z - cz;
    return {Multiply(xf, center), {hx, hy, hz}};
}
