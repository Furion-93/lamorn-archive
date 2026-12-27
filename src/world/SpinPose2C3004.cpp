// Turns a body by its spin rate each frame: nothing while off (+0x9C5) or, unless forced, while all three rates
// (+0x9FC x, +0xA00 y, +0xA04 z, degrees per second) are below 1e-4. The body comes from the world's body
// table by the handle at +0x5F8 -> +0x140. Its base rotation is +0x9EC, or with `force` the turn of the
// parameters' axis (+0x150: 0 x, 1 y, else z) toward the direction from its look point (+0x50, moved by a
// tracked entity's translation less +0xAB4 when +0xAB0 is alive) to its position, kept off the vertical.
// The Euler turn z, y, x by rate * dt (+0x9C0) is put after or, with +0x160, before it; the result goes to
// the body's pose directly or, with a pivot offset (+0xE0), as a matrix about that pivot. The body's new
// pose finally goes to the matrix owner (+0x20, MatrixOwner::SetMatrix inlined). Names are guesses.
// Status M: equiv.py (generated inputs, callees stepped into): EQUAL, 0 different in 350 inputs, 91 % of the
// original / 92 % of the compiled code covered (the matrix owner's unchanged-matrix exit and one zero branch stay
// unseen). Mutants: 14 different, 5 inconclusive, 1 rounding, 4 equal (the infinity / tiny-length checks and the
// rate threshold, which the inputs never hit).
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "game/MatrixOwner.h"
#include "math/Transform.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

extern const f32 kGraphDegToRad;                        // 0x71013BEF24
extern const f32 kMinRate __asm__("g_71013BEE0C");      // 0x71013BEE0C, 1e-4
extern const f32 kFlat __asm__("g_71013BEAA0");         // 0x71013BEAA0, 0.00011
extern const f32 kFlatX[2] __asm__("g_71013BF358");     // 0x71013BF358, -0.010488 / 0.010488
extern const AudioVec3 kAxisZ __asm__("g_71013BFD50");  // 0x71013BFD50
extern const AudioVec3 kAxisX __asm__("g_71013BFAA0");  // 0x71013BFAA0
extern const AudioVec3 kAxisY __asm__("g_71013BFA88");  // 0x71013BFA88

struct Quat {
    f32 w, x, y, z;
};
struct Vec3d {
    f64 x, y, z;
};

// the body (SetPose17487C's PoseOwner)
struct Body {
    u32 mHandle;  // 0x00
    u8 unk04[0x28 - 4];
    Vec3d mPosition;  // 0x28
    Quat mRotation;   // 0x40
    Vec3d mLook;      // 0x50
    u8 unk68[0x120 - 0x68];
    Vec3d mOrigin;  // 0x120
};

struct BodyTable {
    u8 unk00[0x10];
    Body* mBodies[0x800];  // 0x10
};

struct Params {
    u8 unk00[0xE0];
    AudioVec3 mPivot;  // 0xE0
    u8 unkEC[0x150 - 0xEC];
    s32 mAxis;  // 0x150
    u8 unk154[0x160 - 0x154];
    bool mBefore;  // 0x160
};

struct BodyRef {
    u8 unk00[0x140];
    u32 mBody;  // 0x140
};

struct Self {
    u8 unk00[0x20];
    MatrixOwner* mOwner;  // 0x20
    u8 unk28[8];
    Params* mParams;  // 0x30
    u8 unk38[0x5F8 - 0x38];
    BodyRef* mBodyRef;  // 0x5F8
    u8 unk600[0x9C0 - 0x600];
    f32 mDt;  // 0x9C0
    u8 unk9C4;
    bool mOn;  // 0x9C5
    u8 unk9C6[0x9EC - 0x9C6];
    Quat mRotation;  // 0x9EC
    f32 mRate[3];    // 0x9FC
    u8 unkA08[0xAB0 - 0xA08];
    u32 mTarget;              // 0xAB0
    AudioVec3 mTargetOffset;  // 0xAB4
};

void ApplyTransform(Body* body, const Matrix34* m, u32 mode) __asm__("Fn_7100092874");
void SetPose(Body* body, const AudioVec3* pos, const Quat* rot,
             u32 ownOnly) __asm__("_Z13SetPose17487CP15PoseOwner17487CPK12Vec3f_17487CPK10Quat174A50j");
Quat TurnFlat(const AudioVec3* from, const AudioVec3* to, const f32* maxAngle) __asm__("Fn_7100152420");

void SpinPose(Self* self, EntityWorld* world, bool force) __asm__("fn_71002C3004");

namespace {

inline AudioVec3 SafeNormalized(const AudioVec3& v) {
    if (!CanNormalize(v))
        return {0.0f, 0.0f, 0.0f};
    return NormalizedInline(v);
}

inline Quat AxisAngle(f32 angle, f32 ax, f32 ay, f32 az) {
    f32 half = angle * 0.5f;
    f32 c = cosf(half);
    f32 s = sinf(half);
    return {c, s * ax, s * ay, s * az};
}

inline Quat Mul(const Quat& a, const Quat& b) {
    Quat r;
    r.w = a.w * b.w - (a.x * b.x + a.y * b.y + a.z * b.z);
    r.x = a.w * b.x + a.x * b.w + a.y * b.z - b.y * a.z;
    r.y = a.w * b.y + a.y * b.w + a.z * b.x - b.z * a.x;
    r.z = a.w * b.z + a.z * b.w + a.x * b.y - b.x * a.y;
    return r;
}

// row major rotation matrix of a {w, x, y, z} quaternion
struct Rot33 {
    f32 m[3][3];
};
inline Rot33 RotationOf(const Quat& q) {
    f32 w = q.w, x = q.x, y = q.y, z = q.z;
    f32 x2 = x + x;
    f32 y2 = y + y;
    f32 z2 = z + z;
    f32 wx = w * x2;
    f32 xx = x * x2;
    f32 yy = y * y2;
    f32 wy = w * y2;
    f32 wz = w * z2;
    f32 xy = x2 * y;
    f32 xz = x2 * z;
    f32 yz = y2 * z;
    f32 zz = z * z2;
    return {{{(1.0f - yy) - zz, xy - wz, xz + wy},
             {xy + wz, (1.0f - xx) - zz, yz - wx},
             {xz - wy, wx + yz, (1.0f - xx) - yy}}};
}

inline AudioVec3 Relative(const Vec3d& p, const Vec3d& o) {
    return {(f32)(p.x - o.x), (f32)(p.y - o.y), (f32)(p.z - o.z)};
}

inline MatrixOwner* FindMatrixOwner(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return *(MatrixOwner**)((u8*)e + 0x20);
}

inline Body* FindBody(EntityWorld* world, const Self* self) {
    BodyTable* table = *(BodyTable**)((u8*)world + 0x6F02B8);
    if (!table)
        return nullptr;
    u32 h = self->mBodyRef->mBody;
    if (h == 0xFFFFFFFF)
        return nullptr;
    Body* b = table->mBodies[h & 0x7FF];
    if (!b || b->mHandle != h)
        return nullptr;
    return b;
}

}  // namespace

// 0x71002C3004
void SpinPose(Self* self, EntityWorld* world, bool force) {
    if (!self->mOn)
        return;
    if (!force) {
        f32 eps = kMinRate;
        if (__builtin_fabsf(self->mRate[0]) < eps && __builtin_fabsf(self->mRate[1]) < eps &&
            __builtin_fabsf(self->mRate[2]) < eps)
            return;
    }
    Body* body = FindBody(world, self);
    if (!body)
        return;
    Quat q = self->mRotation;
    if (force) {
        AudioVec3 look = Relative(body->mLook, body->mOrigin);
        if (MatrixOwner* target = FindMatrixOwner(world, self->mTarget)) {
            const f32* t = target->mState->mTranslation;
            look.x = (t[0] - self->mTargetOffset.x) + look.x;
            look.y = (t[1] - self->mTargetOffset.y) + look.y;
            look.z = (t[2] - self->mTargetOffset.z) + look.z;
        }
        AudioVec3 rel = Relative(body->mPosition, body->mOrigin);
        AudioVec3 d = {rel.x - look.x, rel.y - look.y, rel.z - look.z};
        AudioVec3 n = SafeNormalized(d);
        if (n.x != 0.0f || n.y != 0.0f || n.z != 0.0f) {
            AudioVec3 to = n;
            if (kFlat >= n.x * n.x + 0.0f * 0.0f + n.z * n.z)
                to.x = kFlatX[n.x >= 0.0f];
            s32 mode = self->mParams->mAxis;
            AudioVec3 axis = mode == 0 ? kAxisX : mode == 1 ? kAxisY : kAxisZ;
            AudioVec3 dir = SafeNormalized(to);
            f32 maxAngle = 6.2831855f;
            q = TurnFlat(&axis, &dir, &maxAngle);
        }
    }

    f32 dt = self->mDt;
    f32 xAngle = dt * self->mRate[0] * kGraphDegToRad;
    f32 yAngle = dt * self->mRate[1] * kGraphDegToRad;
    f32 zAngle = self->mRate[2] * dt * kGraphDegToRad;
    Quat qz = AxisAngle(zAngle, 0.0f, 0.0f, 1.0f);
    Quat qy = AxisAngle(yAngle, 0.0f, 1.0f, 0.0f);
    Quat p = Mul(qz, qy);
    Quat qx = AxisAngle(xAngle, 1.0f, 0.0f, 0.0f);
    Quat turn = Mul(p, qx);
    Params* params = self->mParams;
    Quat rot = params->mBefore ? Mul(q, turn) : Mul(turn, q);

    AudioVec3 pivot = params->mPivot;
    if (pivot.x == 0.0f && pivot.y == 0.0f && pivot.z == 0.0f) {
        AudioVec3 rel = Relative(body->mPosition, body->mOrigin);
        SetPose(body, &rel, &rot, 1);
    } else {
        // the rotation about the pivot: rotation * translation(-pivot), then moved by the pivot and the position
        Rot33 r = RotationOf(rot);
        float32x4_t t0 = {1.0f, 0.0f, 0.0f, -pivot.x};
        float32x4_t t1 = {0.0f, 1.0f, 0.0f, -pivot.y};
        float32x4_t t2 = {0.0f, 0.0f, 1.0f, -pivot.z};
        Matrix34 m;
        float32x4_t zero = vdupq_n_f32(0.0f);
        for (int i = 0; i < 3; i++) {
            float32x4_t v = vmulq_n_f32(t0, r.m[i][0]);
            v = vfmaq_n_f32(v, t1, r.m[i][1]);
            v = vfmaq_n_f32(v, t2, r.m[i][2]);
            vst1q_f32(m.m[i], vaddq_f32(v, zero));
        }
        AudioVec3 rel = Relative(body->mPosition, body->mOrigin);
        m.m[0][3] = pivot.x + (m.m[0][3] + rel.x);
        m.m[1][3] = pivot.y + (m.m[1][3] + rel.y);
        m.m[2][3] = pivot.z + (m.m[2][3] + rel.z);
        ApplyTransform(body, &m, 1);
    }

    MatrixOwner* owner = self->mOwner;
    Rot33 n = RotationOf(body->mRotation);
    AudioVec3 t = Relative(body->mPosition, body->mOrigin);
    Matrix34 mtx = {{{n.m[0][0], n.m[0][1], n.m[0][2], t.x},
                     {n.m[1][0], n.m[1][1], n.m[1][2], t.y},
                     {n.m[2][0], n.m[2][1], n.m[2][2], t.z}}};
    owner->ChangeMatrix(&mtx);
}
