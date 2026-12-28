// Looks up the entity of one type that a parameter set names and tests it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"
const ParamSet* ResolveTarget1B8E20(EntityWorld* world, u64 a2, u64 a3,
                                    u32 id) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

bool GetD13328(void* self, EntityWorld* world, u64 a2, u64 a3) __asm__("_Z9GetD13328P9ObjD13328mmm");

// 0x7100D13328
bool GetD13328(void* self, EntityWorld* world, u64 a2, u64 a3) {  // hot
    const ParamSet* params = ResolveTarget1B8E20(world, a2, a3, At<u32>(At<u64>(self, 8), 8));
    if (!params)
        return false;
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0xCB0DB5E2), 0xCB0DB5E2);  // inline GetCounted
    if (!e)
        return false;
    return At<u8>(e, 0x2A0) != 0;
}
