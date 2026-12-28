// Looks up the entity of one type that a parameter set names and tests it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"
u32 Fn_71000EDDA0(EntityBase* e, EntityWorld* world) __asm__("Fn_71000EDDA0");

u32 GetCC87C4(void* self, EntityWorld* world, u64 source) __asm__("_Z9GetCC87C4P9ObjCC87C4mPh");

// 0x7100CC87C4
u32 GetCC87C4(void* self, EntityWorld* world, u64 source) {  // hot
    const ParamSet* params = (const ParamSet*)At<u64>(source, 0x20);
    if (!(At<u16>((void*)params, 0x8C) & 0x80))
        return 0xFFFFFFFF;
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x9007569F), 0x9007569F);  // inline GetCounted
    if (!e)
        return 0xFFFFFFFF;
    if (!At<u8>(e, 0x266C) && (Fn_71000EDDA0(e, world) & 1))
        return 0xFFFFFFFF;
    if (At<u32>(e, 0xF50) != 2)  // cold
        return 0xFFFFFFFF;  // cold
    asm("");  // cold
    return 0;  // cold
}
