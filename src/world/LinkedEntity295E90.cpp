// An entity named in a ParamSet, followed through its handle (separate file: the handle resolve must
// stay a call). Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct HandleOwner4D45F4 {
    u8 mUnk00[0x38];
    u32 mHandle;  // 0x38

    EntityBase* Resolve(EntityWorld* world);  // 0x71004D45F4
};

EntityBase* FindCastEntity3D9CE0(const ParamSet& params, EntityWorld* world);  // 0x71003D9CE0
EntityBase* FindLinkedEntity295E90(EntityWorld* world, const ParamSet& params);  // 0x7100295E90

// the entity a ParamSet names (type 0x71A1C997), followed through its handle at +0x38 (type 0xC0366DC7)
// M: the second type check sits after the ret in the original.
// 0x7100295E90
[[gnu::cold]] EntityBase* FindLinkedEntity295E90(EntityWorld* world, const ParamSet& params) {
    EntityBase* e = FindCastEntity3D9CE0(params, world);
    EntityBase* r;
    if (!e || e->GetTypeId() != 0x71A1C997 || !(r = reinterpret_cast<HandleOwner4D45F4*>(e)->Resolve(world)) ||
        r->GetTypeId() != 0xC0366DC7)
        r = nullptr;
    return r;
}
