// Looks up the entity of one type that a parameter set names and tests it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

u32 Fn_71000EDDA0(EntityBase* e, EntityWorld* world) __asm__("Fn_71000EDDA0");

u32 Fn013518F8(EntityWorld* world, const ParamSet* params) __asm__("_Z10Get13518F8P10Obj13518F8Ph");

// 0x71013518F8
u32 Fn013518F8(EntityWorld* world, const ParamSet* params) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x9007569F), 0x9007569F);  // inline GetCounted
    u32 none;
    u32 flag;
    if (e) {
        if (!At<u8>(e, 0x266C) && (Fn_71000EDDA0(e, world) & 1)) {
            none = 0;
            flag = 1;
        } else {
            none = 0;  // warm 10
            flag = At<u32>(e, 0xF50) != 2;  // warm 10
        }
    } else {
        none = 1;
    }
    u32 result = none | flag;
    asm("" : "+r"(result));
    return result & 1;
}
