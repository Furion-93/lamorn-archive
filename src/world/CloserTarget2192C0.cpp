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
#include "world/EntityPlace.h"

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
        if (const ParamSet* params = t->mParams) {
            EntityBase* l = FindTypedEntity(world, params->GetCounted(kTypeProjectile), kTypeProjectile);
            if (l && Lists((EntityList*)l, candidate->mHandle))
                return false;
        }
    }
    CameraDirector* director = MainViewOf(world)->mDirector;
    const u32* handle = GetCameraHandle(director);
    const EntityPlace* camera = EntityAt<ParamSet>(world, *handle)->mPlace;
    const EntityPlace* c = candidate->mPlace;
    const EntityPlace* o = self->mEntity->mPlace;
    f32 targetX = c->mPosition.x - camera->mPosition.x;
    f32 targetZ = c->mPosition.z - camera->mPosition.z;
    f32 targetDistance = targetX * targetX + targetZ * targetZ;
    f32 ownX = o->mPosition.x - camera->mPosition.x;
    f32 ownZ = o->mPosition.z - camera->mPosition.z;
    f32 ownDistance = ownX * ownX + ownZ * ownZ;
    bool farther = targetDistance > ownDistance;
    if (IsNear(ownDistance, targetDistance, kEpsilon))
        return false;
    return farther;
}
