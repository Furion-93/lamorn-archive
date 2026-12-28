// Axis-aligned box around an upright cylinder (center, radius, height). Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

static inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
static inline Vec3 operator+(const Vec3& a, const Vec3& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}

struct Cylinder6F0A48 {
    u8 _00[0x08];
    Vec3 mCenter;  // 0x08
    u8 _14[0x0C];
    f32 mRadius;  // 0x20
    f32 mHeight;  // 0x24
};

struct Aabb {
    Vec3 mMin;    // 0x00
    Vec3 mMax;    // 0x0C
    bool mValid;  // 0x18
};

struct Shape6F0A48 {
    Aabb Bounds(const Cylinder6F0A48& c) const __asm__("_ZNK11Shape6F0A486BoundsERK14Cylinder6F0A48");  // 0x71006F0A48
};

// m: same operations; the original swaps the fadd operands and computes all six values before storing.
// 0x71006F0A48
Aabb Shape6F0A48::Bounds(const Cylinder6F0A48& c) const {
    Vec3 ext = {c.mRadius, c.mHeight * 0.5f, c.mRadius};
    return {c.mCenter - ext, ext + c.mCenter, true};
}
