// Axis-aligned box around an upright cylinder (center, radius, height). Names are guesses.
#include "graph/FloatNode.h"
#include "math/Box.h"
#include "math/Types.h"
#include "math/VectorMath.h"

struct Cylinder {
    u8 _00[0x08];
    Vec3 mCenter;  // 0x08
    u8 _14[0x0C];
    f32 mRadius;  // 0x20
    f32 mHeight;  // 0x24
};

// std::optional<Box>
struct OptBox {
    Box mBox;     // 0x00
    bool mValid;  // 0x18
};

struct Shape {
    OptBox Bounds(const Cylinder& c) const __asm__("_ZNK11Shape6F0A486BoundsERK14Cylinder6F0A48");  // 0x71006F0A48
};

// m: same operations; the original swaps the fadd operands and computes all six values before storing.
// 0x71006F0A48
OptBox Shape::Bounds(const Cylinder& c) const {
    Vec3 ext = {c.mRadius, c.mHeight * 0.5f, c.mRadius};
    return {{c.mCenter - ext, ext + c.mCenter}, true};
}
