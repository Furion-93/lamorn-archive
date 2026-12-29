// Projection of a vector onto another (zero when the other has zero length). Names are guesses.
#include "math/FloatBits.h"
#include "math/Functions.h"
#include "math/VectorMath.h"

// exact zero test on the bits (both signs)
static inline bool IsZero(f32 v) {
    u32 bits = FloatBits(v);
    return (bits & 0x7F800000) == 0 && (bits & 0x7FFFFF) == 0;
}

// m: the original tests exponent and mantissa separately (and + and + ccmp); clang merges the masks
// 0x71005CF5C4
Vec3 Project(const Vec3* v, const Vec3* onto) {
    Vec3 d = *onto;
    f32 len2 = Dot(d, d);
    if (IsZero(len2))
        return {0.0f, 0.0f, 0.0f};
    f32 t = Dot(*v, d) / len2;
    return d * t;
}
