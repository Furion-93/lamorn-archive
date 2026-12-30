// Turns an entity's body so that its up axis (the rotation's Y column) moves toward a direction, by at
// most rate * dt per call. Nothing happens when the up axis is already within ~2.5 degrees of the
// direction or nearly opposite to it. The new rotation goes to the entity's matrix owner (3x4 matrix with
// listeners, MovableEntity::SetMatrix inlined) and to the body. Names are guesses.
// Status M: equiv.py no difference (87 % / 99 % covered) apart from stack words past the buffers handed to callees
// (other locals, a different frame layout); with the pointee compare cut to 16 bytes the baseline is clean and
// every executed mutant differs (11 strongly, 8 weakly).
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "game/MovableEntity.h"
#include "math/CMath.h"
#include "math/Functions.h"
#include "math/Transform.h"
#include "math/Vectors.h"
#include "physics/Physics.h"
#include "util/FastMath.h"
#include "util/StaticGuard.h"
#include "util/VirtualSlots.h"

extern const f32 kDotEps __asm__("g_71013BEEAC");    // 0x71013BEEAC, 1e-5

// two function-local statics (cos 2.5 degrees and its opposite) and their guards
extern f32 sMaxDot __asm__("g_71018DCBA8");       // 0x71018DCBA8
extern u64 sMaxDotGuard __asm__("g_71018DCBB0");  // 0x71018DCBB0
extern f32 sMinDot __asm__("g_71018DCBB8");       // 0x71018DCBB8
extern u64 sMinDotGuard __asm__("g_71018DCBC0");  // 0x71018DCBC0

// the entity being turned; its +0x20 is the matrix owner
struct Turner : VirtualSlots<18> {
    virtual phys::Body* GetBody(EntityWorld* world);  // +0x90

    u8 mUnk08[0x10];
    u32 mHandle;  // 0x18
};

void TurnUpToward(EntityWorld* world, Turner* self, const Vec3* dir, const f32* rate, f32 dt) __asm__(
    "_Z18TurnUpToward16E8CCP11EntityWorldP12Turner16E8CCPK11Vec3_650E90PKff");  // 0x710016E8CC

namespace {

inline f32 MaxDot() {
    return 0.9990483f;  // cos 2.5 degrees
}
inline f32 MinDot() {
    return -0.99918675f;
}

// what `static const f32 v = init();` compiles to, with the variable and guard at known addresses
inline f32 GuardedStatic(f32* v, u64* guard, f32 (*init)()) {
    if (!IsInitialized(guard)) {
        if (__cxa_guard_acquire(guard)) {  // cold
            *v = init();                   // cold
            __cxa_guard_release(guard);    // cold
        }
    }
    return *v;
}

// the rotation from `from` to `to`, limited to maxAngle
inline Quat RotationLimited(const Vec3* from, const Vec3* to, f32 maxAngle) {
    Quat q = RotationBetween(from, to);
    f32 c = ClampSigned(q.w);
    if (maxAngle >= acosf(c) * 2.0f)
        return q;
    return vec::FromAxisAngle(vec::SafeNormalized({q.x, q.y, q.z}), maxAngle);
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
    phys::Body* body = self->GetBody(world);
    if (!body)
        return;
    f32 kMaxDot = GuardedStatic(&sMaxDot, &sMaxDotGuard, MaxDot);
    f32 kMinDot = GuardedStatic(&sMinDot, &sMinDotGuard, MinDot);
    Rot33 r = RotationOf(body->mNow.mRot);
    Vec3 up = {r.m01, r.m11, r.m21};
    f32 dot = Dot(up, *dir);
    if (dot >= kMaxDot || __builtin_fabsf(kMaxDot - dot) < kDotEps)
        return;
    if (dot <= kMinDot || __builtin_fabsf(kMinDot - dot) < kDotEps)
        return;
    f32 angle = *rate * kRadToDeg * dt * kDegToRad;
    Quat turn = RotationLimited(&up, dir, angle);

    // the turn's axis in the body's own frame, then rotation * turn
    const Quat& q = body->mNow.mRot;
    Rot33 m = RotationOf(q);
    f32 ax = m.m00 * turn.x + m.m10 * turn.y + m.m20 * turn.z;
    f32 ay = m.m01 * turn.x + m.m11 * turn.y + m.m21 * turn.z;
    f32 az = m.m02 * turn.x + m.m12 * turn.y + m.m22 * turn.z;
    f32 nw = q.w * turn.w - (q.x * ax + q.y * ay + q.z * az);
    f32 nx = q.w * ax + turn.w * q.x + q.y * az - q.z * ay;
    f32 ny = q.w * ay + turn.w * q.y + q.z * ax - q.x * az;
    f32 nz = q.w * az + turn.w * q.z + q.x * ay - q.y * ax;
    f32 inv = FastRsqrt(nx * nx + ny * ny + nz * nz + nw * nw);
    // the body's position and rotation side by side on the stack, as in the original
    struct {
        Vec3 rel;
        Quat rot;
    } out;
    Quat& rot = out.rot;
    rot = {nw * inv, nx * inv, ny * inv, nz * inv};

    EntityBase* e = FindLiveEntityRare(world, self->mHandle);
    MovableEntity* owner = e ? (MovableEntity*)e->mParams : nullptr;
    Rot33 n = RotationOf(rot);
    const f32* t = &owner->mPlace->mPosition.x;
    Matrix34 mtx = {{{n.m00, n.m01, n.m02, t[0]}, {n.m10, n.m11, n.m12, t[1]}, {n.m20, n.m21, n.m22, t[2]}}};
    owner->ChangeMatrix(&mtx);

    out.rel = body->mNow.LocalPos();
    SetPose(body, &out.rel, &rot, 1);
}
