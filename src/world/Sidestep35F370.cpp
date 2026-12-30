// A sidestep: the entity's component of type kTypePlayerLocomotion has a vector at 0x688; when the
// angle between it and dir is at least the threshold, out = origin moved sideways (perpendicular to dir
// in the ground plane, away from that vector) by a distance that grows with dir's flat length and the
// world's time step over the angle. Returns whether out was set. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "game/ParamDefault.h"
#include "math/CMath.h"
#include "math/Constants.h"
#include "math/Near.h"
#include "math/Types.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"
#include "util/FastMath.h"
#include "util/Product.h"

// Status M (hand-made states, see below): equiv 38 %/39 % (the stubbed type check stops generated inputs); hand-made
// states (tools/synth/Sidestep35F370.py, equiv --real --no-step-in): REAL-EQUAL 94 %/97 % in 12 states, a flipped side
// test and a wrong scale are caught (DIFFERENT).

extern const f32 kMinAngle __asm__("g_71013BEF18");
extern const f32 kScale __asm__("g_71013BE478");
extern const f32 kDivisor __asm__("g_71013BED30");

// type kTypePlayerLocomotion
struct MovingPart {
    u8 _00[0x688];
    Vec3 mVelocity;  // 0x688
};

bool Sidestep(EntityWorld* world, const ParamSet* params, const Vec3* origin, const Vec3* dir,
              Vec3* out) __asm__("_Z14Sidestep35F370P11EntityWorldPK12Params35F370PK9Vec35F370S6_PS4_");

// 0x710035F370
bool Sidestep(EntityWorld* world, const ParamSet* params, const Vec3* origin, const Vec3* dir, Vec3* out) {
    f32 vx = 0.0f, vy = 0.0f, vz = 0.0f;
    if (EntityBase* e = FindTypedEntity(world, params->Find(kTypePlayerLocomotion), kTypePlayerLocomotion)) {
        const Vec3& velocity = ((MovingPart*)e)->mVelocity;
        vx = velocity.x;
        vy = velocity.y;
        vz = velocity.z;
    }
    f32 dx = dir->x, dy = dir->y, dz = dir->z;
    f32 lenD = FastSqrt(dy * dy + dx * dx + dz * dz);
    f32 lenV2 = vy * vy + vx * vx + vz * vz;
    if (!(lenV2 > 0.0f))
        return false;
    if (!(lenD > kFloatEpsilon))
        return false;
    f32 lenV = lenV2 * FastRsqrt(lenV2);
    if (!(lenV > kFloatEpsilon))
        return false;
    f32 c = (dx * vx + vy * dy + dz * vz) / (lenD * lenV);
    if (-1.0f - c >= 0.0f)
        c = -1.0f;
    if (c + -1.0f >= 0.0f)
        c = 1.0f;
    f32 angle = acosf(c);
    if (angle < kMinAngle)
        return false;
    if (!world->GetPhysics())
        CreatePhysics(world);
    f32 step = world->GetPhysics()->mStepTime;
    f32 fx = dir->x, fz = dir->z;
    f32 flat2 = fz * fz + fx * fx;
    f32 amount = kScale / (angle / step);
    amount = amount * FastSqrt(flat2);
    amount = amount * 0.5f;
    f32 nx = 0.0f, nz = 0.0f;
    if (IsFinite(fz) && IsFinite(-fx) && !(flat2 < kMinLengthSq)) {
        f32 inv = 1.0f / FastSqrt(fx * fx + fz * fz);
        nx = fz * inv;
        nz = inv * -fx;
    }
    f32 k = amount / kDivisor;
    if (nx * vx + vz * nz > 0.0f) {
        nx = -nx;
        nz = -nz;
    }
    out->x = Product(k, nx) + origin->x;
    out->y = Product(k, 0.0f) + origin->y;
    out->z = Product(k, nz) + origin->z;
    return true;
}
