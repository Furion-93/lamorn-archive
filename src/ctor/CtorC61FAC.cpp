// Looks up the entity of one type that a parameter set names and tests it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"
const ParamSet* ResolveTarget1B8E20(EntityWorld* world, u64 a2, u64 a3,
                                    u32 id) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

bool GetC61FAC(void* self, EntityWorld* world, u64 a2, u64 a3) __asm__("_Z9GetC61FACP9ObjC61FACmmm");

// 0x7100C61FAC
bool GetC61FAC(void* self, EntityWorld* world, u64 a2, u64 a3) {  // hot
    const ParamSet* params = ResolveTarget1B8E20(world, a2, a3, At<u32>(At<u64>(self, 8), 8));
    if (!params)
        return false;
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x97422C3F), 0x97422C3F);  // inline GetCounted
    if (!e)
        return false;
    return At<u32>(e, 0x88) == At<u32>(At<u64>(self, 8), 0xC);
}
