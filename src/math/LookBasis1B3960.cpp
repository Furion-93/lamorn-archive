// A rotation whose columns are the side, up and forward axes for a horizontal facing: the facing is the
// (x, z) part of a direction, or the owner's forward axis (column 2 of its transform, flattened) when
// that part cannot be normalized; up stays perpendicular to the facing with world +Y as reference.
// No translation. Names are guesses.
// Status M: equiv EQUAL (100 % covered); register choice and the order of the basis arithmetic differ.
#include "audio/AudioVec.h"
#include "math/Functions.h"

struct Owner {
    u8 _00[0x38];
    const Matrix34* mTransform;  // 0x38
};

Matrix34 LookBasis(const Owner* owner, const AudioVec3* dir)
    __asm__("_Z15LookBasis1B3960PK11Owner1B3960PK9AudioVec3");  // 0x71001B3960

namespace {

inline AudioVec3 Neg(const AudioVec3& a) {
    return {-a.x, -a.y, -a.z};
}
// a x b; the products of vec::Cross in this order
inline AudioVec3 Cross(const AudioVec3& a, const AudioVec3& b) {
    return {a.y * b.z - b.y * a.z, a.z * b.x - b.z * a.x, a.x * b.y - b.x * a.y};
}
}  // namespace

// 0x71001B3960
Matrix34 LookBasis(const Owner* owner, const AudioVec3* dir) {  // hot 100000
    AudioVec3 h = {dir->x, 0.0f, dir->z};
    AudioVec3 facing;
    if (IsFinite(h.x) && IsFinite(h.z) && h.x * h.x + h.y * h.y + h.z * h.z >= kMinLengthSq) {
        float32x4_t q = LoadVec4(&h);
        facing = FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
    } else {
        facing = {0.0f, 0.0f, 0.0f};  // cold
    }
    if (!(IsFinite(facing.x) && IsFinite(facing.y) && IsFinite(facing.z) &&
          facing.x * facing.x + facing.y * facing.y + facing.z * facing.z >= kMinLengthSq)) {
        const Matrix34* t = owner->mTransform;  // cold
        AudioVec3 forward = {t->m[0][2], 0.0f, t->m[2][2]};  // cold
        facing = SafeNormalized(&forward);  // cold
    }
    AudioVec3 side = NormalizedInline(Neg(Cross(AudioVec3{0.0f, 1.0f, 0.0f}, facing)));
    AudioVec3 x = Neg(side);
    AudioVec3 up = NormalizedInline(Cross(x, Neg(facing)));
    AudioVec3 z = Cross(up, side);
    Matrix34 r;
    r.m[0][0] = x.x;
    r.m[0][1] = up.x;
    r.m[0][2] = z.x;
    r.m[0][3] = 0.0f;
    r.m[1][0] = x.y;
    r.m[1][1] = up.y;
    r.m[1][2] = z.y;
    r.m[1][3] = 0.0f;
    r.m[2][0] = x.z;
    r.m[2][1] = up.z;
    r.m[2][2] = z.z;
    r.m[2][3] = 0.0f;
    return r;
}
