// The rotation that turns one direction into another, limited to a maximum angle (w stored first).
// Names are guesses.
#include "math/Directions.h"
#include "math/Functions.h"
#include "math/Vectors.h"
#include "util/FastMath.h"

extern "C" f32 acosf(f32);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

extern const f32 kOppositeDot1EDDCC;  // 0x71013BEB90, -0.99981
extern const f32 kSameDot1EDDCC;      // 0x71013BEF20, 0.9999985

namespace {

inline f32 PiValue() {
    return 3.14159265f;
}

enum Alignment { kApart, kSame, kOpposite };

inline Alignment AlignmentOf(f32 dot) {
    if (dot >= kSameDot1EDDCC)
        return kSame;
    if (dot > kOppositeDot1EDDCC)
        return kApart;
    return kOpposite;  // also NaN
}

}  // namespace

// M: equiv EQUAL; the block order and the spills differ
// 0x71001EDDCC
Quat RotateTowardLimited(const Vec3* from, const Vec3* to, const f32* maxAngle) {
    switch (AlignmentOf(from->x * to->x + from->y * to->y + from->z * to->z)) {
    case kApart: {
        Quat q = RotationBetween(from, to);
        f32 c = -1.0f - q.w >= 0.0f ? -1.0f : q.w;
        c = c - 1.0f >= 0.0f ? 1.0f : c;
        if (*maxAngle >= acosf(c) * 2.0f)
            return q;
        return vec::FromAxisAngle(vec::SafeNormalized({q.x, q.y, q.z}), *maxAngle);
    }
    case kOpposite: {
        Vec3 axis = vec::Cross(*from, {-1.0f, 0.0f, 0.0f});
        if (!CanNormalize(axis))
            axis = CrossProduct(from, &kUnitY);  // cold
        [[gnu::used]] static const f32 kPi = PiValue();
        f32 angle = *maxAngle > kPi ? kPi : *maxAngle;
        return vec::FromAxisAngle(vec::SafeNormalized(axis), angle);
    }
    default:
        return {1.0f, 0.0f, 0.0f, 0.0f};
    }
}
