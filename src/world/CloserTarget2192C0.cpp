// Whether an entity is a better target for the bike's projectile than the current one. It must have a running
// Targetable component (kTypeTargetable) and pass Fn_71001CBC40. An entity that the current target's kTypeProjectile
// component lists never is; else the one is that lies farther from the camera in x/z than the shooter does. The names
// in this file are guesses.
#include "camera/View.h"
#include "game/BikeProjectile.h"
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "game/PlayerAim.h"
#include "math/Constants.h"
#include "math/Near.h"
#include "unk/ParamSet.h"

struct Pose {
    u8 mUnk00[0x3C];
    f32 mX;  // 0x3C
    f32 mY;  // 0x40
    f32 mZ;  // 0x44
};

struct Located {
    u8 mUnk00[0x38];
    Pose* mPose;  // 0x38
};

struct HandleHolder {
    u8 mUnk00[0x18];
    u32 mHandle;  // 0x18
};

struct CurrentTarget {
    u8 mUnk00[0x20];
    const ParamSet* mParams;  // 0x20
};

struct EntityList {
    u8 mUnk00[0x758];
    s32 mCount;  // 0x758
    u8 mUnk75C[0x7F8 - 0x75C];
    u32* mIds;  // 0x7F8
};

bool CanBeTarget(EntityWorld* world, const ParamSet* candidate) __asm__("Fn_71001CBC40");

static inline bool Lists(const EntityList* l, u32 id) {
    const u32* begin = l->mIds;
    s32 n = l->mCount;
    const u32* end = begin + n;
    const u32* it = begin;
    if (n != 0) {
        for (; it != end; ++it)
            if (*it == id)
                break;
    }
    return it != end;
}

bool IsBetterBikeTarget(BikeProjectile* self, EntityWorld* world, const ParamSet* candidate) __asm__(
    "_Z18CloserTarget2192C0P11Owner2192C0P11EntityWorldPK8ParamSet");

// M: equiv.py --real --no-step-in on tools/synth/CloserTarget2192C0.py: REAL-EQUAL, 93 % / 90 %; a flipped
// distance compare, a dropped "already listed" return and the vehicle tested first are caught (DIFFERENT).
// 0x71002192C0
bool IsBetterBikeTarget(BikeProjectile* self, EntityWorld* world, const ParamSet* candidate) {
    if (!candidate)
        return false;
    EntityBase* e = FindTypedEntity(world, candidate->GetCounted(kTypeTargetable), kTypeTargetable);
    if (!e || !IsActiveState(e->mFlags))
        return false;
    if (!CanBeTarget(world, candidate))
        return false;
    if (EntityBase* t = FindLiveEntity(world, self->mTarget)) {
        if (const ParamSet* params = ((CurrentTarget*)t)->mParams) {
            EntityBase* l = FindTypedEntity(world, params->GetCounted(kTypeProjectile), kTypeProjectile);
            if (l && Lists((EntityList*)l, ((const HandleHolder*)candidate)->mHandle))
                return false;
        }
    }
    CameraDirector* director = MainViewOf(world)->mDirector;
    const u32* handle;
    if (director->mOverride)
        handle = &director->mOverride->mHandle;
    else
        handle = director->mCinematicCamera ? &director->mCinematicCamera->mHandle : &director->mHandle;
    const Pose* camera = ((Located*)world->mEntries[SlotOf(*handle)].mEntity)->mPose;
    const Pose* c = ((const Located*)candidate)->mPose;
    const Pose* o = ((const Located*)self->mParams)->mPose;
    f32 targetX = c->mX - camera->mX;
    f32 targetZ = c->mZ - camera->mZ;
    f32 targetDistance = targetX * targetX + targetZ * targetZ;
    f32 ownX = o->mX - camera->mX;
    f32 ownZ = o->mZ - camera->mZ;
    f32 ownDistance = ownX * ownX + ownZ * ownZ;
    bool farther = targetDistance > ownDistance;
    if (IsNear(ownDistance, targetDistance, kEpsilon))
        return false;
    return farther;
}
