// Turns a rotation toward a linked entity's aim matrix: after the base update (Init57BE54), resolves the
// entity behind +0x48 (type 0xCEA32A41), asks it for its aim matrix (Fn_710029E548) and slerps from the
// owner's world rotation toward it by 1 - pow(base, dt / period); the rotation (translation 0) goes to
// out+0x0C. Names are guesses.
// Status M: register choice and scheduling differ (1 - pow is kept across the first RotationToQuat call
// differently). Hand-made states (tools/synth/TurnToward57BB5C.py, equiv --real --no-step-in --native
// 0x7100088B58): REAL-EQUAL, 100 %/100 % in 12 states; broken lines in the slerp weights, the matrix and
// the aim copy are caught.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "math/Transform.h"

extern "C" f64 acos(f64);
extern "C" f64 sin(f64);
extern "C" f32 powf(f32, f32);

extern const f32 kTurnBase57BB5C __asm__("g_71013BE8F8");    // 0x71013BE8F8
extern const f32 kTurnPeriod57BB5C __asm__("g_71013BE9F4");  // 0x71013BE9F4

struct QuatWXYZ {
    f32 w, x, y, z;
};

struct Owner57BB5C {
    u8 _00[0x38];
    const Matrix34* mWorld;  // 0x38
};

struct Self57BB5C {
    u8 _00[0x20];
    Owner57BB5C* mOwner;  // 0x20
    u8 _28[0x20];
    u32 mTarget;  // 0x48
};

struct Out57BB5C {
    u8 _00[0xC];
    Matrix34 mRot;  // 0x0C
};

QuatWXYZ RotationToQuat(const Matrix34& m);  // 0x7100088B58
void Init57BE54(Self57BB5C* self, EntityWorld* world, Out57BB5C* out, f32 dt)
    __asm__("_Z10Init57BE54P9Obj57BE54mPhd");
Matrix34 AimMatrix57BB5C(EntityBase* e, EntityWorld* world, Owner57BB5C* owner) __asm__("Fn_710029E548");

// the rotation of a unit quaternion, translation 0
[[gnu::always_inline]] static inline Matrix34 QuatToMatrix57BB5C(f32 w, f32 x, f32 y, f32 z) {
    f32 x2 = x + x;
    f32 y2 = y + y;
    f32 z2 = z + z;
    f32 xx = x2 * x;
    f32 yy = y2 * y;
    f32 wx = x2 * w;
    f32 wy = y2 * w;
    f32 xy = x2 * y;
    f32 xz = x2 * z;
    f32 yz = y2 * z;
    f32 wz = z2 * w;
    f32 zz = z2 * z;
    return {{{1.0f - yy - zz, xy - wz, xz + wy, 0.0f},
             {xy + wz, 1.0f - xx - zz, yz - wx, 0.0f},
             {xz - wy, wx + yz, 1.0f - xx - yy, 0.0f}}};
}

void TurnToward57BB5C(Self57BB5C* self, EntityWorld* world, Out57BB5C* out, f32 dt) __asm__("Fn_710057BB5C");

// 0x710057BB5C
void TurnToward57BB5C(Self57BB5C* self, EntityWorld* world, Out57BB5C* out, f32 dt) {
    Init57BE54(self, world, out, dt);
    u32 handle = self->mTarget;
    if (handle == 0xFFFFFFFF)
        return;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0xCEA32A41)
        return;
    Owner57BB5C* owner = self->mOwner;
    Matrix34 aim = AimMatrix57BB5C(e, world, owner);
    f32 t = 1.0f - powf(kTurnBase57BB5C, dt / kTurnPeriod57BB5C);
    QuatWXYZ a = RotationToQuat(*owner->mWorld);
    float32x4_t qa = {a.w, a.x, a.y, a.z};
    Matrix34 rot;
    for (int i = 0; i < 3; i++) {
        rot.m[i][0] = aim.m[i][0];
        rot.m[i][1] = aim.m[i][1];
        rot.m[i][2] = aim.m[i][2];
        rot.m[i][3] = 0.0f;
    }
    QuatWXYZ b = RotationToQuat(rot);
    float32x4_t qb = {b.w, b.x, b.y, b.z};
    f32 dot = a.w * b.w + a.x * b.x + a.y * b.y + a.z * b.z;
    f32 t0 = 1.0f - t;
    f32 t1 = t;
    if (__builtin_fabsf(dot) < 0.9921875f) {
        f64 d = __builtin_fabsf(dot);  // cold
        f64 c = -1.0 - d >= 0.0 ? -1.0 : d;  // cold
        f64 clamped = c - 1.0 >= 0.0 ? 1.0 : c;  // cold
        f64 omega = acos(clamped);  // cold
        f64 s = sin(omega);  // cold
        f32 sb = (f32)sin(omega * (f64)t);  // cold
        f32 sa = (f32)sin(omega * (f64)t0);  // cold
        t0 = (f32)((1.0 / s) * (f64)sa);  // cold
        t1 = (f32)((1.0 / s) * (f64)sb);  // cold
    }
    t1 = dot >= 0.0f ? t1 : -t1;
    float32x4_t v = vmulq_n_f32(qa, t0);
    v = vmlaq_n_f32(v, qb, t1);
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    float32x2_t e2 = vrsqrte_f32(sum);
    e2 = vmul_f32(e2, vrsqrts_f32(sum, vmul_f32(e2, e2)));
    e2 = vmul_f32(e2, vrsqrts_f32(sum, vmul_f32(e2, e2)));
    v = vmulxq_lane_f32(v, e2, 0);
    f32 w = vgetq_lane_f32(v, 0), x = vgetq_lane_f32(v, 1), y = vgetq_lane_f32(v, 2), z = vgetq_lane_f32(v, 3);
    out->mRot = QuatToMatrix57BB5C(w, x, y, z);
}
