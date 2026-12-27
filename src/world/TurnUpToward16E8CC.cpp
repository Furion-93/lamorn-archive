// Turns an entity's pose so that its up axis (the rotation's Y column) moves toward a direction, by at
// most rate * dt per call. Nothing happens when the up axis is already within ~2.5 degrees of the
// direction or nearly opposite to it. The new rotation goes to the entity's matrix owner (3x4 matrix with
// listeners, MatrixOwner::SetMatrix inlined) and to the pose. Names are guesses.
// Status M: equiv.py no difference (87 % / 99 % covered) apart from stack words past the buffers handed to callees
// (other locals, a different frame layout); with the pointee compare cut to 16 bytes the baseline is clean and
// every executed mutant differs (11 strongly, 8 weakly).
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "game/MatrixOwner.h"
#include "math/Transform.h"
#include "util/FastMath.h"

extern "C" f32 acosf(f32);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Vec3 {
    f32 x, y, z;
};
struct Quat {
    f32 w, x, y, z;
};

// SetPose17487C's types (src/world/SetPose17487C.cpp)
struct Vec3f {
    f32 x, y, z;
};
struct Vec3d {
    f64 x, y, z;
};
struct PoseOwner {
    u8 unk00[0x18];
    u64 mDirty;  // 0x18
    u8 unk20[0x8];
    Vec3d mPosition;  // 0x28
    Quat mRotation;   // 0x40
    u8 unk50[0x120 - 0x50];
    Vec3d mOrigin;  // 0x120
};
void SetPose(PoseOwner* self, const Vec3f* pos, const Quat* rot, u32 ownOnly) __asm__(
    "_Z13SetPose17487CP15PoseOwner17487CPK12Vec3f_17487CPK10Quat174A50j");  // 0x710017487C

// the shortest rotation from `from` to `to`
Quat RotationBetween(const Vec3* from, const Vec3* to) __asm__("Fn_71001EE140");

extern const f32 kSegmentEpsilon;                    // 0x71013BE960, 1e-28
extern const f32 kRadToDeg __asm__("g_71013BE4D4");  // 0x71013BE4D4, 57.2958
extern const f32 kGraphDegToRad;                     // 0x71013BEF24
extern const f32 kDotEps __asm__("g_71013BEEAC");    // 0x71013BEEAC, 1e-5

// two function-local statics (cos 2.5 degrees and its opposite) and their guards
extern f32 sMaxDot __asm__("g_71018DCBA8");       // 0x71018DCBA8
extern u64 sMaxDotGuard __asm__("g_71018DCBB0");  // 0x71018DCBB0
extern f32 sMinDot __asm__("g_71018DCBB8");       // 0x71018DCBB8
extern u64 sMinDotGuard __asm__("g_71018DCBC0");  // 0x71018DCBC0
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

// the entity being turned: the virtual at +0x90 gives its pose; its +0x20 is the matrix owner
struct Turner;
typedef PoseOwner* (*GetPoseFn)(Turner* self, EntityWorld* world);
struct Turner {
    void** mVtbl;
    u8 mUnk08[0x10];
    u32 mHandle;  // 0x18

    PoseOwner* GetPose(EntityWorld* world) { return ((GetPoseFn)mVtbl[0x90 / 8])(this, world); }
};

void TurnUpToward(EntityWorld* world, Turner* self, const Vec3* dir, const f32* rate, f32 dt) __asm__(
    "_Z18TurnUpToward16E8CCP11EntityWorldP12Turner16E8CCPK11Vec3_650E90PKff");  // 0x710016E8CC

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
            *v = init();                   // cold
            __cxa_guard_release(guard);    // cold
        }
    }
    return *v;
}

inline bool Finite(f32 x) { return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0; }

inline bool CanNormalize(const Vec3& v) {
    return Finite(v.x) && Finite(v.y) && Finite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}

// a unit vector, or zero when the vector is not finite or too short (as in RotateTowardLimited)
inline Vec3 SafeNormalized(const Vec3& v) {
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

inline Quat FromAxisAngle(const Vec3& axis, f32 angle) {
    f32 half = angle * 0.5f;
    f32 c = cosf(half);
    f32 s = sinf(half);
    return {c, axis.x * s, axis.y * s, axis.z * s};
}

// the rotation from `from` to `to`, limited to maxAngle
inline Quat RotationLimited(const Vec3* from, const Vec3* to, f32 maxAngle) {
    Quat q = RotationBetween(from, to);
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
    return {(1.0f - yy) - zz, xy - wz, xz + wy, xy + wz, (1.0f - xx) - zz, yz - wx, xz - wy, wx + yz, (1.0f - xx) - yy};
}

}  // namespace

// U (70 % rule: notes left): equiv 0 different at 87 % / 100 % (--solve 4); the only notes ("byte > 1", weak) are about
// the stack word after the rotation passed to SetPose17487C, which reads 16 bytes (the original has the caller's saved
// d13 there) 0x710016E8CC
void TurnUpToward(EntityWorld* world, Turner* self, const Vec3* dir, const f32* rate, f32 dt) {
    PoseOwner* pose = self->GetPose(world);
    if (!pose)
        return;
    f32 kMaxDot = GuardedStatic(&sMaxDot, &sMaxDotGuard, MaxDot);
    f32 kMinDot = GuardedStatic(&sMinDot, &sMinDotGuard, MinDot);
    Rot33 r = RotationOf(pose->mRotation);
    Vec3 up = {r.m01, r.m11, r.m21};
    f32 dot = up.x * dir->x + up.y * dir->y + up.z * dir->z;
    if (dot >= kMaxDot || __builtin_fabsf(kMaxDot - dot) < kDotEps)
        return;
    if (dot <= kMinDot || __builtin_fabsf(kMinDot - dot) < kDotEps)
        return;
    f32 angle = *rate * kRadToDeg * dt * kGraphDegToRad;
    Quat turn = RotationLimited(&up, dir, angle);

    // the turn's axis in the pose's own frame, then pose * turn
    const Quat& q = pose->mRotation;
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
        Vec3f rel;
        Quat rot;
    } out;
    Quat& rot = out.rot;
    rot = {nw * inv, nx * inv, ny * inv, nz * inv};

    EntityBase* e;
    if (self->mHandle == 0xFFFFFFFF || !(e = world->mEntries[self->mHandle & 0x1FFFF].mEntity) ||
        e->mHandle != self->mHandle || (e->mFlags & 6) != 2)
        e = nullptr;
    MatrixOwner* owner = e ? *(MatrixOwner**)((u8*)e + 0x20) : nullptr;
    Rot33 n = RotationOf(rot);
    const f32* t = owner->mState->mTranslation;
    Matrix34 mtx = {{{n.m00, n.m01, n.m02, t[0]}, {n.m10, n.m11, n.m12, t[1]}, {n.m20, n.m21, n.m22, t[2]}}};
    owner->ChangeMatrix(&mtx);

    const Vec3d& p = pose->mPosition;
    const Vec3d& o = pose->mOrigin;
    out.rel = {(f32)(p.x - o.x), (f32)(p.y - o.y), (f32)(p.z - o.z)};
    SetPose(pose, &out.rel, &rot, 1);
}
