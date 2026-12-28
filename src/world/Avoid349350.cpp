// The push away from another entity (kind 0xD8, not the owner's own target): none when it is excluded by
// the navigator of the movement component (its access ids), farther than its size plus both radii or not accepted by
// Fn_71001CBC40; else the flat direction from it scaled by how deep it is inside the band between the two
// radii (a delegate may change them first), or the own forward when the direction can't be normalized.
// Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Types.h"
#include "util/FastMath.h"
#include "world/Navigator.h"

// Status M: equiv 97 %/98 % (--force 7100349628:0), 0 different; the s2 note at ParamSize2A1930 is a
// leftover (it takes no floats; the original only keeps the zero result there).

extern const u32 kParamDefault;    // 0x71013CE3C0

struct Params;
f32 GetTargetSize(EntityWorld* world, const Params* params,
                  s32 mode) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");  // 0x71002A1930
struct ParamSet;
bool CanBeTarget(EntityWorld* world, const ParamSet* candidate) __asm__("Fn_71001CBC40");

struct Xform {
    Matrix34 mMatrix;  // 0x00
    u8 _30[0xC];
    f32 mPos[3];  // 0x3C
};

struct Owner {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};

struct Self {
    u8 _00[0x20];
    Owner* mOwner;  // 0x20
    u8 _28[0x94 - 0x28];
    u32 mMovement;  // 0x94, handle
};

// a bound member function: object, function (or vtable offset when mAdj bit 0 is set), adjustment * 2
struct Delegate {
    u8* mObj;
    u64 mFn;
    s64 mAdj;
    void* mExtra;
};
typedef void (*RadiiFn)(void* obj, EntityWorld* world, EntityBase* other, f32* inner, f32* outer);

// how `other` is seen here: an entity, not a component
struct PlacedEntity {
    u8 _00[0x38];
    Xform* mPlace;  // 0x38
};

Vec3 Avoid(Self* self, EntityWorld* world, EntityBase* other, const Matrix34* mtx,
               const Delegate* radii, f32 inner, f32 outer, f32 extra)
    __asm__("_Z11Avoid349350P10Self349350P11EntityWorldP10EntityBasePK15Matrix34_349350PK14Delegate349350fff");

static inline bool IsSet(const Delegate* d) { return d->mObj || d->mFn || (d->mAdj & 1) || d->mExtra; }

static inline void ChangeRadii(const Delegate* d, EntityWorld* world, EntityBase* other, f32* inner, f32* outer) {
    u8* obj = d->mObj + (d->mAdj >> 1);
    u64 fn = d->mFn;
    if (d->mAdj & 1)
        fn = *(u64*)(*(u8**)obj + fn);
    ((RadiiFn)fn)(obj, world, other, inner, outer);
}

static inline bool IsExcluded(const Self* self, EntityWorld* world, const EntityBase* other) {
    MovementComponent* movement = (MovementComponent*)FindTypedEntityOnce(world, self->mMovement, kTypeMovement);
    if (!movement || other->mHandle == kNullHandle)
        return false;
    // it may enter the regions of these two
    const u32* accessIds = movement->mNavigator->mAccessIds;
    return accessIds[1] == other->mHandle || accessIds[0] == other->mHandle;
}

static inline f32 Saturate(f32 t) {
    if (0.0f - t >= 0.0f)
        t = 0.0f;
    return t + -1.0f >= 0.0f ? 1.0f : t;
}

// 0x7100349350
Vec3 Avoid(Self* self, EntityWorld* world, EntityBase* other, const Matrix34* mtx, const Delegate* radii,
               f32 inner, f32 outer, f32 extra) {
    const Vec3 none = {0.0f, 0.0f, 0.0f};
    if ((other->mFlags & 0xF8) != 0xD8)
        return none;
    if (other->mHandle == *(self->mOwner ? &self->mOwner->mHandle : &kParamDefault))
        return none;
    const Matrix34& place = ((PlacedEntity*)other)->mPlace->mMatrix;
    Vec3 pos = {mtx->m[0][3], mtx->m[1][3], mtx->m[2][3]};
    Vec3 d = {place.m[0][3] - pos.x, place.m[1][3] - pos.y, place.m[2][3] - pos.z};
    f32 size = GetTargetSize(world, (const Params*)other, 0);
    f32 near = inner, far = outer;
    if (IsSet(radii))
        ChangeRadii(radii, world, other, &near, &far);
    else if (IsExcluded(self, world, other))
        return none;
    f32 reach = size + (far + extra);
    if (d.x * d.x + d.y * d.y + d.z * d.z > reach * reach)
        return none;
    if (!CanBeTarget(world, (const ParamSet*)other))
        return none;

    const f32* from = ((PlacedEntity*)other)->mPlace->mPos;
    Vec3 way = {mtx->m[0][3] - from[0], mtx->m[1][3] - from[1], mtx->m[2][3] - from[2]};
    f32 length = FastSqrt(way.x * way.x + way.y * way.y + way.z * way.z);
    f32 gap = length - extra - size;
    if (0.0f - gap >= 0.0f)
        gap = 0.0f;
    if (!(gap < far))
        return none;
    if (!IsFinite(way.x) || !IsFinite(way.y) || !IsFinite(way.z) ||
        !(way.y * way.y + way.x * way.x + way.z * way.z >= kMinLengthSq))
        return {mtx->m[0][2], 0.0f, mtx->m[2][2]};
    f32 weight = 1.0f - Saturate((gap - near) / (far - near));
    f32 inv = 1.0f / length;
    return {way.x * inv * weight, 0.0f, way.z * inv * weight};
}
