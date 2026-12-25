// An axis-aligned box as a transform (moved to the box center) plus half extents. Names are guesses.
#include "types.h"

struct Mtx34 {
    f32 m[3][4];
};

Mtx34 Mtx34Mul5712F8(const Mtx34& a, const Mtx34& b);  // 0x71005712F8

struct Aabb91D7D4 {
    f32 min[3];
    f32 max[3];
};

struct OrientedBox91D7D4 {
    Mtx34 mTransform;  // 0x00
    f32 mHalf[3];      // 0x30
};

OrientedBox91D7D4 ToOrientedBox91D7D4(const Aabb91D7D4& box, const Mtx34& xf);  // 0x710091D7D4

// m: float register numbering and store scheduling differ
// 0x710091D7D4
OrientedBox91D7D4 ToOrientedBox91D7D4(const Aabb91D7D4& box, const Mtx34& xf) {
    f32 cx = (box.min[0] + box.max[0]) * 0.5f;
    f32 cy = (box.min[1] + box.max[1]) * 0.5f;
    f32 cz = (box.min[2] + box.max[2]) * 0.5f;
    Mtx34 center = {{{1.0f, 0.0f, 0.0f, cx}, {0.0f, 1.0f, 0.0f, cy}, {0.0f, 0.0f, 1.0f, cz}}};
    f32 hx = box.max[0] - cx;
    f32 hy = box.max[1] - cy;
    f32 hz = box.max[2] - cz;
    return {Mtx34Mul5712F8(xf, center), {hx, hy, hz}};
}
