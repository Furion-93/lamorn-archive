// Looks up the entity of one type that a parameter set names. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"
const ParamSet* Fn_7100230C20(void* self, EntityWorld* world, u64 a2, u32 kind) __asm__("Fn_7100230C20");

EntityBase* Fn_71005E48A0(void* self, EntityWorld* world, u64 a2) __asm__("Fn_71005E48A0");

// 0x71005E48A0
EntityBase* Fn_71005E48A0(void* self, EntityWorld* world, u64 a2) {  // hot
    const ParamSet* params = Fn_7100230C20(self, world, a2, 0x5DA15903);
    if (!params)
        return nullptr;
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x76025BB8), 0x76025BB8);  // inline GetCounted
    return e;
}
