// Turns an entity's pose so that its up axis (the rotation's Y column) moves toward a direction, by at
// Status M: equiv.py no difference (87 % / 99 % covered) apart from stack words past the buffers handed to callees
// (other locals, a different frame layout); with the pointee compare cut to 16 bytes the baseline is clean and
// every executed mutant differs (11 strongly, 8 weakly).
// most rate * dt per call. Nothing happens when the up axis is already within ~2.5 degrees of the
// direction or nearly opposite to it. The new rotation goes to the entity's matrix owner (3x4 matrix with
// listeners, MatrixOwner2857D8::SetMatrix inlined) and to the pose. Names are guesses.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "util/FastMath.h"

extern "C" f32 acosf(f32);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Vec3_650E90 {
    f32 x, y, z;
};
struct QuatW_1EDDCC {
    f32 w, x, y, z;
};

// SetPose17487C's types (src/world/SetPose17487C.cpp)
struct Vec3f_17487C {
    f32 x, y, z;
};
struct Vec3d_17487C {
    f64 x, y, z;
};
struct Quat174A50 {
    f32 w, x, y, z;
};
struct PoseOwner17487C {
    u8 unk00[0x18];
    u64 mDirty;               // 0x18
    u8 unk20[0x8];
    Vec3d_17487C mPosition;   // 0x28
    Quat174A50 mRotation;     // 0x40
    u8 unk50[0x120 - 0x50];
    Vec3d_17487C mOrigin;     // 0x120
};
void SetPose17487C(PoseOwner17487C* self, const Vec3f_17487C* pos, const Quat174A50* rot, u32 ownOnly);  // 0x710017487C

// the shortest rotation from `from` to `to`
QuatW_1EDDCC RotationBetween1EE140(const Vec3_650E90* from, const Vec3_650E90* to) __asm__("Fn_71001EE140");

extern const f32 kSegmentEpsilon;                         // 0x71013BE960, 1e-28
extern const f32 kRadToDeg16E8CC __asm__("g_71013BE4D4");  // 0x71013BE4D4, 57.2958
extern const f32 kGraphDegToRad;                          // 0x71013BEF24
extern const f32 kDotEps16E8CC __asm__("g_71013BEEAC");     // 0x71013BEEAC, 1e-5

// two function-local statics (cos 2.5 degrees and its opposite) and their guards
extern f32 sMaxDot16E8CC __asm__("g_71018DCBA8");    // 0x71018DCBA8
extern u64 sMaxDotGuard16E8CC __asm__("g_71018DCBB0");  // 0x71018DCBB0
extern f32 sMinDot16E8CC __asm__("g_71018DCBB8");    // 0x71018DCBB8
extern u64 sMinDotGuard16E8CC __asm__("g_71018DCBC0");  // 0x71018DCBC0
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct MatrixOwner16E8CC;
struct MatrixListener16E8CC;
typedef void (MatrixListener16E8CC::*MatrixListenerFn16E8CC)(MatrixOwner16E8CC* owner);

struct MatrixListenerNode16E8CC {
    u8 unk00[0x10];
    MatrixListenerNode16E8CC* mNext;  // 0x10
    MatrixListener16E8CC* mObj;       // 0x18
    MatrixListenerFn16E8CC mFn;       // 0x20
};

struct MatrixState16E8CC {
    Matrix34 mMatrix;
    f32 mPos[3];          // 0x30
    f32 mTranslation[3];  // 0x3C
};

struct MatrixOwner16E8CC {
    u8 mUnk00[0x38];
    MatrixState16E8CC* mState;  // 0x38
    u8 mUnk40[0x178 - 0x40];
    MatrixListenerNode16E8CC* mListeners;  // 0x178

    // MatrixOwner2857D8::SetMatrix (0x71002857D8)
    void SetMatrix(const Matrix34* m) {
        const f32* a = &m->m[0][0];
        const f32* b = &mState->mMatrix.m[0][0];
        for (int i = 0; i < 12; i++) {
            if (!(__builtin_fabsf(a[i] - b[i]) < __FLT_EPSILON__))
                goto changed;
        }
        return;
    changed:
        mState->mMatrix = *m;
        f32 x = m->m[0][3];
        f32 y = m->m[1][3];
        f32 z = m->m[2][3];
        MatrixState16E8CC* s = mState;
        s->mTranslation[0] = x;
        s->mTranslation[1] = y;
        s->mTranslation[2] = z;
        for (MatrixListenerNode16E8CC* n = mListeners; n;) {
            MatrixListenerNode16E8CC* next = n->mNext;
            (n->mObj->*n->mFn)(this);
            n = next;
        }
    }
};

// the entity being turned: the virtual at +0x90 gives its pose; its +0x20 is the matrix owner
struct Turner16E8CC;
typedef PoseOwner17487C* (*GetPoseFn16E8CC)(Turner16E8CC* self, EntityWorld* world);
struct Turner16E8CC {
    void** mVtbl;
    u8 mUnk08[0x10];
    u32 mHandle;  // 0x18

    PoseOwner17487C* GetPose(EntityWorld* world) { return ((GetPoseFn16E8CC)mVtbl[0x90 / 8])(this, world); }
};

void TurnUpToward16E8CC(EntityWorld* world, Turner16E8CC* self, const Vec3_650E90* dir, const f32* rate, f32 dt);  // 0x710016E8CC

namespace {

inline f32 MaxDot() {
    return __builtin_bit_cast(f32, 0x3F7FC1A1u);  // 0.999048, cos 2.5 degrees
}
inline f32 MinDot() {
    return __builtin_bit_cast(f32, 0xBF7FCAB4u);  // -0.999187
}

// what `static const f32 v = init();` compiles to, with the variable and guard at known addresses
inline f32 GuardedStatic(f32* v, u64* guard, f32 (*init)()) {
    if (!(__atomic_load_n((u8*)guard, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(guard)) {  // cold
            *v = init();  // cold
            __cxa_guard_release(guard);  // cold
        }
    }
    return *v;
}

inline bool Finite(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

inline bool CanNormalize(const Vec3_650E90& v) {
    return Finite(v.x) && Finite(v.y) && Finite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}

// a unit vector, or zero when the vector is not finite or too short (as in RotateTowardLimited)
inline Vec3_650E90 SafeNormalized(const Vec3_650E90& v) {
    if (!CanNormalize(v))
        return {0.0f, 0.0f, 0.0f};
    float32x4_t q = vcombine_f32(vset_lane_f32(v.y, vdup_n_f32(v.x), 1), vset_lane_f32(v.z, vdup_n_f32(0.0f), 0));
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    return {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
}

inline QuatW_1EDDCC FromAxisAngle(const Vec3_650E90& axis, f32 angle) {
    f32 half = angle * 0.5f;
    f32 c = cosf(half);
    f32 s = sinf(half);
    return {c, axis.x * s, axis.y * s, axis.z * s};
}

// the rotation from `from` to `to`, limited to maxAngle
inline QuatW_1EDDCC RotationLimited(const Vec3_650E90* from, const Vec3_650E90* to, f32 maxAngle) {
    QuatW_1EDDCC q = RotationBetween1EE140(from, to);
    f32 c = -1.0f - q.w >= 0.0f ? -1.0f : q.w;
    c = c - 1.0f >= 0.0f ? 1.0f : c;
    if (maxAngle >= acosf(c) * 2.0f)
        return q;
    return FromAxisAngle(SafeNormalized({q.x, q.y, q.z}), maxAngle);
}

// row major rotation matrix of a {w, x, y, z} quaternion
struct Rot33 {
    f32 m00, m01, m02, m10, m11, m12, m20, m21, m22;
};
inline Rot33 RotationOf(const Quat174A50& q) {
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
    return {(1.0f - yy) - zz, xy - wz, xz + wy, xy + wz, (1.0f - xx) - zz, yz - wx, xz - wy, wx + yz, (1.0f - xx) - yy};
}

}  // namespace

// U (70 % rule: notes left): equiv 0 different at 87 % / 100 % (--solve 4); the only notes ("byte > 1", weak) are about the
// stack word after the rotation passed to SetPose17487C, which reads 16 bytes (the original has the
// caller's saved d13 there)
// 0x710016E8CC
void TurnUpToward16E8CC(EntityWorld* world, Turner16E8CC* self, const Vec3_650E90* dir, const f32* rate, f32 dt) {
    PoseOwner17487C* pose = self->GetPose(world);
    if (!pose)
        return;
    f32 kMaxDot = GuardedStatic(&sMaxDot16E8CC, &sMaxDotGuard16E8CC, MaxDot);
    f32 kMinDot = GuardedStatic(&sMinDot16E8CC, &sMinDotGuard16E8CC, MinDot);
    Rot33 r = RotationOf(pose->mRotation);
    Vec3_650E90 up = {r.m01, r.m11, r.m21};
    f32 dot = up.x * dir->x + up.y * dir->y + up.z * dir->z;
    if (dot >= kMaxDot || __builtin_fabsf(kMaxDot - dot) < kDotEps16E8CC)
        return;
    if (dot <= kMinDot || __builtin_fabsf(kMinDot - dot) < kDotEps16E8CC)
        return;
    f32 angle = *rate * kRadToDeg16E8CC * dt * kGraphDegToRad;
    QuatW_1EDDCC turn = RotationLimited(&up, dir, angle);

    // the turn's axis in the pose's own frame, then pose * turn
    const Quat174A50& q = pose->mRotation;
    Rot33 m = RotationOf(q);
    f32 ax = m.m00 * turn.x + m.m10 * turn.y + m.m20 * turn.z;
    f32 ay = m.m01 * turn.x + m.m11 * turn.y + m.m21 * turn.z;
    f32 az = m.m02 * turn.x + m.m12 * turn.y + m.m22 * turn.z;
    f32 nw = q.w * turn.w - (q.x * ax + q.y * ay + q.z * az);
    f32 nx = q.w * ax + turn.w * q.x + q.y * az - q.z * ay;
    f32 ny = q.w * ay + turn.w * q.y + q.z * ax - q.x * az;
    f32 nz = q.w * az + turn.w * q.z + q.x * ay - q.y * ax;
    f32 inv = FastRsqrt(nx * nx + ny * ny + nz * nz + nw * nw);
    // the pose's position and rotation side by side on the stack, as in the original
    struct {
        Vec3f_17487C rel;
        Quat174A50 rot;
    } out;
    Quat174A50& rot = out.rot;
    rot = {nw * inv, nx * inv, ny * inv, nz * inv};

    EntityBase* e;
    if (self->mHandle == 0xFFFFFFFF || !(e = world->mEntries[self->mHandle & 0x1FFFF].mEntity) ||
        e->mHandle != self->mHandle || (e->mFlags & 6) != 2)
        e = nullptr;
    MatrixOwner16E8CC* owner = e ? *(MatrixOwner16E8CC**)((u8*)e + 0x20) : nullptr;
    Rot33 n = RotationOf(rot);
    const f32* t = owner->mState->mTranslation;
    Matrix34 mtx = {{{n.m00, n.m01, n.m02, t[0]}, {n.m10, n.m11, n.m12, t[1]}, {n.m20, n.m21, n.m22, t[2]}}};
    owner->SetMatrix(&mtx);

    const Vec3d_17487C& p = pose->mPosition;
    const Vec3d_17487C& o = pose->mOrigin;
    out.rel = {(f32)(p.x - o.x), (f32)(p.y - o.y), (f32)(p.z - o.z)};
    SetPose17487C(pose, &out.rel, &rot, 1);
}
