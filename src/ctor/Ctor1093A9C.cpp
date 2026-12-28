// Looks up the entity of one type that a parameter set names and says whether its flag is set.
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

u32 Fn01093A9C(void* self, EntityWorld* world, u64 source) __asm__("_Z10Get1093A9CP10Obj1093A9CmPh");

// 0x7101093A9C
u32 Fn01093A9C(void* self, EntityWorld* world, u64 source) {  // hot
    const ParamSet* params = ((const ParamSet* (*)(u64))VtableEntry(source, 0x10))(source);
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x2095A979), 0x2095A979);  // inline GetCounted
    u32 has;
    u32 flag;
    if (e) {
        flag = At<u8>(e, 0x4DF9) != 0;
        has = 1;
    } else {
        has = 0;
    }
    asm("" : "+r"(has));
    return has & flag;
}
