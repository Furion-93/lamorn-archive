// A sidestep: the entity named by parameter 0x97EE0FEA (of that type) has a vector at 0x688; when the
// angle between it and dir is at least the threshold, out = origin moved sideways (perpendicular to dir
// in the ground plane, away from that vector) by a distance that grows with dir's flat length and the
// world's time step over the angle. Returns whether out was set. Names are guesses.
#include "game/EntityWorld.h"
#include "util/FastMath.h"
#include "util/Product.h"

// Status M (hand-made states, see below): equiv 38 %/39 % (the stubbed type check stops generated inputs); hand-made
// states (tools/synth/Sidestep35F370.py, equiv --real --no-step-in): REAL-EQUAL 94 %/97 % in 12 states, a flipped side
// test and a wrong scale are caught (DIFFERENT).

extern "C" f32 acosf(f32 x);

extern const u32 kParamDefault;    // 0x71013CE3C0
extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28
extern const f32 kMinAngle __asm__("g_71013BEF18");
extern const f32 kScale __asm__("g_71013BE478");
extern const f32 kDivisor __asm__("g_71013BED30");

void EnsureRecords(EntityWorld* world) __asm__("Fn_710017316C");

struct Vec {
    f32 x, y, z;
};

struct Params {
    u8 _00[0xB0];
    u32* mValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;  // 0xE8
    u32* mKeys;  // 0xF0

    u32 Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys];
        return *result;
    }
};

// type 0x97EE0FEA
struct MovingPart {
    u8 _00[0x688];
    Vec mVelocity;  // 0x688
};

bool Sidestep(EntityWorld* world, const Params* params, const Vec* origin, const Vec* dir,
              Vec* out) __asm__("_Z14Sidestep35F370P11EntityWorldPK12Params35F370PK9Vec35F370S6_PS4_");

// 0x710035F370
bool Sidestep(EntityWorld* world, const Params* params, const Vec* origin, const Vec* dir, Vec* out) {
    f32 vx = 0.0f, vy = 0.0f, vz = 0.0f;
    if (EntityBase* e = FindTypedEntity(world, params->Get(0x97EE0FEA), 0x97EE0FEA)) {
        const Vec& velocity = ((MovingPart*)e)->mVelocity;
        vx = velocity.x;
        vy = velocity.y;
        vz = velocity.z;
    }
    f32 dx = dir->x, dy = dir->y, dz = dir->z;
    f32 lenD = FastSqrt(dy * dy + dx * dx + dz * dz);
    f32 lenV2 = vy * vy + vx * vx + vz * vz;
    if (!(lenV2 > 0.0f))
        return false;
    if (!(lenD > 1.1920929e-07f))
        return false;
    f32 lenV = lenV2 * FastRsqrt(lenV2);
    if (!(lenV > 1.1920929e-07f))
        return false;
    f32 c = (dx * vx + vy * dy + dz * vz) / (lenD * lenV);
    if (-1.0f - c >= 0.0f)
        c = -1.0f;
    if (c + -1.0f >= 0.0f)
        c = 1.0f;
    f32 angle = acosf(c);
    if (angle < kMinAngle)
        return false;
    if (!world->mRecords)
        EnsureRecords(world);
    f32 step = *(f32*)world->mRecords;
    f32 fx = dir->x, fz = dir->z;
    f32 flat2 = fz * fz + fx * fx;
    f32 amount = kScale / (angle / step);
    amount = amount * FastSqrt(flat2);
    amount = amount * 0.5f;
    f32 nx = 0.0f, nz = 0.0f;
    if (IsFinite(fz) && IsFinite(-fx) && !(flat2 < kSegmentEpsilon)) {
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
