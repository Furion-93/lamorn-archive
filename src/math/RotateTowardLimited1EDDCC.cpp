// The rotation that turns one direction into another, limited to a maximum angle (w stored first).
// Names are guesses.
#include "math/CMath.h"
#include "math/Directions.h"
#include "math/Functions.h"
#include "math/Numbers.h"
#include "math/Vectors.h"
#include "util/FastMath.h"

extern const f32 kOppositeDot __asm__("kOppositeDot1EDDCC");  // 0x71013BEB90, -0.99981
extern const f32 kSameDot __asm__("kSameDot1EDDCC");  // 0x71013BEF20, 0.9999985

namespace {

inline f32 PiValue() {
    return numbers::kPi;
}

enum Alignment { kApart, kSame, kOpposite };

inline Alignment AlignmentOf(f32 dot) {
    if (dot >= kSameDot)
        return kSame;
    if (dot > kOppositeDot)
        return kApart;
    return kOpposite;  // also NaN
}

}  // namespace

// M: equiv EQUAL; the block order and the spills differ
// 0x71001EDDCC
Quat RotateTowardLimited(const Vec3* from, const Vec3* to, const f32* maxAngle) {
    switch (AlignmentOf(Dot(*from, *to))) {
    case kApart: {
        Quat q = RotationBetween(from, to);
        f32 c = ClampSigned(q.w);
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
