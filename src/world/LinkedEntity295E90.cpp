// An entity named in a ParamSet, followed through its handle (separate file: the handle resolve must
// stay a call). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct HandleOwner {
    u8 mUnk00[0x38];
    u32 mHandle;  // 0x38

    EntityBase* Resolve(EntityWorld* world) __asm__("_ZN17HandleOwner4D45F47ResolveEP11EntityWorld");  // 0x71004D45F4
};

EntityBase* FindCastEntity(const ParamSet& params, EntityWorld* world)
    __asm__("_Z20FindCastEntity3D9CE0RK8ParamSetP11EntityWorld");  // 0x71003D9CE0
EntityBase* FindLinkedEntity(EntityWorld* world, const ParamSet& params)
    __asm__("_Z22FindLinkedEntity295E90P11EntityWorldRK8ParamSet");  // 0x7100295E90

// the entity a ParamSet names (type 0x71A1C997), followed through its handle at +0x38 (type kTypeCoverPoint)
// M: the second type check sits after the ret in the original.
// 0x7100295E90
[[gnu::cold]] EntityBase* FindLinkedEntity(EntityWorld* world, const ParamSet& params) {
    EntityBase* e = FindCastEntity(params, world);
    EntityBase* r;
    if (!e || e->GetTypeId() != 0x71A1C997 || !(r = reinterpret_cast<HandleOwner*>(e)->Resolve(world)) ||
        r->GetTypeId() != kTypeCoverPoint)
        r = nullptr;
    return r;
}
