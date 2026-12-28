// Where the ray from one point through another meets the ground plane (normal +Z through the origin),
// if it does in front of the start. Names are guesses.
#include "math/Directions.h"
#include "math/Vectors.h"

// returned through x8 like a non-trivial type
struct OptionalPoint {
    Vec3 mValue;
    bool mValid;  // 0xC
    OptionalPoint(const OptionalPoint&);
    OptionalPoint() = default;
};

struct Plane {
    Vec3 mNormal;
    f32 mDistance;
    Plane(const Vec3& normal, f32 distance) : mNormal(normal), mDistance(distance) {}
};

extern const f32 kTinyComponent1B8168;  // 0x71013BEF18, 1e-3
extern const f32 kParallelDot1B8168;    // 0x71013BEA08, 1e-20

OptionalPoint RayGroundHit(const Vec3* from, const Vec3* to)
    __asm__("_Z12RayGroundHitPK11Vec3_1B8168S1_");  // 0x71001B8168

namespace {

}  // namespace

// M: equiv finds no difference (95 %); it cannot place the static plane (the original reads its distance
// through an address of its own), so the guard calls only show as unplaced data
// 0x71001B8168
OptionalPoint RayGroundHit(const Vec3* from, const Vec3* to) {
    OptionalPoint r;
    Vec3 d = {to->x - from->x, to->y - from->y, to->z - from->z};
    if ((IsFinite(d.x) & IsFinite(d.y) & IsFinite(d.z)) && d.x * d.x + d.y * d.y + d.z * d.z >= kMinLengthSq &&
        (!(__builtin_fabsf(d.x) < kTinyComponent1B8168) || !(__builtin_fabsf(d.y) < kTinyComponent1B8168) ||
         !(__builtin_fabsf(d.z) < kTinyComponent1B8168))) {
        [[gnu::used]] static const Plane kGround(kUnitZ, 0.0f);
        Vec3 dir = NormalizedInline(d);
        f32 along = vec::Dot(kGround.mNormal, dir);
        if (!(__builtin_fabsf(along) < kParallelDot1B8168)) {
            f32 t = -(vec::Dot(kGround.mNormal, *from) - kGround.mDistance) / along;
            if (t > 0.0f) {
                r.mValue = vec::Add(vec::Scale(dir, t), *from);
                r.mValid = true;
                return r;
            }
        }
    }
    r.mValid = false;
    return r;
}
