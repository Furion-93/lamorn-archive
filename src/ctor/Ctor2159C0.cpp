// Looks up the entity of one type that a parameter set names and tests it. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

u32 Fn_71000EDDA0(EntityBase* e, EntityWorld* world) __asm__("Fn_71000EDDA0");
u32 Fn_710068B6EC(EntityBase* e) __asm__("Fn_710068B6EC");

u32 Fn_71002159C0(EntityWorld* world, const ParamSet* params) __asm__("Fn_71002159C0");

// 0x71002159C0
u32 Fn_71002159C0(EntityWorld* world, const ParamSet* params) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x9007569F), 0x9007569F);  // inline GetCounted
    u32 flag;
    u32 has;
    if (e) {
        if (!At<u8>(e, 0x266C) && (Fn_71000EDDA0(e, world) & 1))
            flag = 0;
        else
            flag = Fn_710068B6EC(e) == 2;  // warm 10
        has = 1;
    } else {
        has = 0;
    }
    return has & flag;
}
