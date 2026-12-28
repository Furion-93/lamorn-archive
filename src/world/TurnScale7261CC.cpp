// How an actor turns toward its target: the target offset projected into the owner's horizontal plane
// (normal = column 1 of the owner matrix), normalized; a child of the actor's part list (index) is asked
// for its pose (AcceptedBy). Gives a scale factor (offset length / pose scale, at most 1), and in
// mode 0 the signed angle between the owner's forward axis turned by the pose and the plane direction,
// toward the point from FindPoint: *turn grows by the remaining relative error, *aligned is set when
// that angle is below one degree. Names are guesses.
// Status M: equiv EQUAL (98 % / 98 %, 129 inputs, --solve 4 --native 0x7100726708); a broken turn update
// is caught. The original keeps the uncommon paths (mode 1, no scale, zero offset) at the end.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "math/Directions.h"
#include "math/Functions.h"
#include "math/Vectors.h"
#include "util/Bytes.h"
#include "util/FastMath.h"
#include "world/AnimatedModel.h"

struct Obj;
struct OptPoint {
    Vec3 mPoint;  // 0x00
    bool mValid;  // 0x0C
    u8 _0D[0xB];
};

struct ActorSelf;

OptPoint FindPoint(Obj* self, u8* a1) __asm__("_Z10Init2C6EE4P9Obj2C6EE4Ph");
Vec3 Target(ActorSelf* self, EntityWorld* world) __asm__("_Z12Target7267CCP15Actor7267CCSelfP11EntityWorld");

// how far a clip turns and moves the character, null: not at all
struct Motion {
    Quat mRotation;  // 0x00
    Vec3 mMovement;  // 0x10
};
Motion* GetClipMotion(AnimatedCharacter* character, s32 clip, Motion* out,
                      const Vec2* angle) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");

struct Owner {
    u8 _00[0x38];
    const Matrix34* mMatrix;  // 0x38
};

struct Self {
    u8 _00[0x20];
    Owner* mOwner;  // 0x20
    u8 _28[0xC8 - 0x28];
    u32 mEntity;  // 0xC8
    u8 _CC[0x398 - 0xCC];
    s32 mMode;  // 0x398
    u8 _39C[0x561 - 0x39C];
    bool mNoScale;    // 0x561
    bool mFullScale;  // 0x562
};

void TurnScale(Self* self, EntityWorld* world, s32 clip, f32* scale, f32* turn,
               bool* aligned) __asm__("fn_71007261CC");

// a without its part along the unit vector n
static inline Vec3 Flatten(const Vec3& a, const Vec3& n) { return vec::Sub(a, vec::Scale(n, vec::Dot(n, a))); }

// normalizes v in place (zero when not finite or too short) and returns its length
static inline f32 Normalize(Vec3& v) {
    if (IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z) && v.x * v.x + v.y * v.y + v.z * v.z >= kMinLengthSq) {
        float32x2_t lo = vld1_f32(&v.x);
        float32x2_t hi = vcreate_f32(__builtin_bit_cast(u32, v.z));
        float32x4_t q = vcombine_f32(lo, hi);
        float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
        s = vpadd_f32(s, s);
        float32x2_t e = vrsqrte_f32(s);
        e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
        e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
        f32 len = vget_lane_f32(vmul_f32(s, e), 0);
        q = vmulxq_lane_f32(q, e, 0);
        vst1_f32(&v.x, vget_low_f32(q));
        v.z = vgetq_lane_f32(q, 2);
        return len;
    }
    v = {0.0f, 0.0f, 0.0f};
    return 0.0f;
}

// 0x71007261CC
void TurnScale(Self* self, EntityWorld* world, s32 clip, f32* scale, f32* turn, bool* aligned) {
    EntityBase* e = world->mEntries[SlotOf(self->mEntity)].mEntity;
    e->GetTypeId();
    AnimatedCharacter* character = (*AnimatedModelComponent::Of(e)->mModel)->mCharacter;
    Matrix34 m;
    CopyBytes(&m, self->mOwner->mMatrix, sizeof(m));
    Vec3 pos = {m.m[0][3], m.m[1][3], m.m[2][3]};
    Vec3 target = Target((ActorSelf*)self, world);
    Vec3 up = {m.m[0][1], m.m[1][1], m.m[2][1]};
    Vec3 dir = Flatten(vec::Sub(target, pos), up);
    f32 len = Normalize(dir);
    if (__builtin_fabsf(len) < kEpsilon) {
        *scale = 0.0f;
        *turn = 0.0f;
        return;
    }
    Motion motion;
    Motion* found;
    f32 distance;
    if (self->mMode == 0) {
        found = GetClipMotion(character, clip, &motion, nullptr);
        distance = found ? found->mMovement.z : 1.0f;
    } else {
        Vec2 fwd = {m.m[0][2], m.m[2][2]};
        motion.mRotation.w = dir.x;
        motion.mRotation.x = dir.z;
        f32 side = m.m[0][0] * dir.x + m.m[1][0] * dir.y + m.m[2][0] * dir.z;
        f32 a = AngleBetween2D(fwd, *(Vec2*)&motion.mRotation);
        Vec2 angle = {(side >= 0.0f ? a : -a) * kRadToDeg, 0.0f};
        found = GetClipMotion(character, clip, &motion, &angle);
        distance = Vec3Length(&found->mMovement);
    }
    if (__builtin_fabsf(distance) < kEpsilon)
        return;
    if (self->mNoScale) {
        *scale = 1.0f;
        *turn = 1.0f;
        if (distance > 4.0f)
            *scale = 4.0f / distance;
        return;
    }
    f32 ratio = len / distance;
    *scale = 1.0f - ratio >= 0.0f ? ratio : 1.0f;
    if (self->mFullScale)
        *scale = 1.0f;
    if (!found || self->mMode != 0)
        return;
    Vec3 fwd = {m.m[0][2], m.m[1][2], m.m[2][2]};
    OptPoint t = FindPoint((Obj*)self, (u8*)world);
    if (!t.mValid)
        return;
    Vec3 flat = Flatten(t.mPoint, up);
    Vec3 toward = SafeNormalized(&flat);
    f32 quarter = 1.57079637f;
    Matrix34 rot = AxisAngleMatrix(up, quarter);
    Vec3 w = {rot.m[0][0] * dir.x + rot.m[0][1] * dir.y + rot.m[0][2] * dir.z,
               rot.m[1][0] * dir.x + rot.m[1][1] * dir.y + rot.m[1][2] * dir.z,
               rot.m[2][0] * dir.x + rot.m[2][1] * dir.y + rot.m[2][2] * dir.z};
    f32 side = w.x * toward.x + w.y * toward.y + w.z * toward.z;
    f32 goal = AngleBetween(dir, toward) * kInvTwoPi * 360.0f;
    goal = side >= 0.0f ? goal : -goal;
    Quat turned = QuatMul(RotationToQuat(m), found->mRotation);
    Vec3 facing = QuatRotate(turned, kUnitZ);
    f32 cur = AngleBetween(fwd, facing);
    cur = (goal >= 0.0f ? cur : -cur) * kRadToDeg;
    if (__builtin_fabsf(cur) < 1.0f) {
        *aligned = true;
        return;
    }
    *turn += (goal - cur) / cur;
}
