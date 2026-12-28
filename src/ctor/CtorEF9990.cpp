// Looks up the entity of one type that a parameter set names and says whether a flag is set. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

u32 Fn_7100EF9990(EntityWorld* world, const ParamSet* params) __asm__("Fn_7100EF9990");

// 0x7100EF9990
u32 Fn_7100EF9990(EntityWorld* world, const ParamSet* params) {  // hot
    u64 flag;
    u32 has;
    EntityBase* e;
    u32 handle = params->GetCounted(0x52BFD9AD);  // inline GetCounted
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != 0x52BFD9AD ||
        e->GetTypeId() != 0x52BFD9AD) {
        asm("");
        has = 0;
        asm("" : "+r"(has));
    } else if (At<u8>(e, 0x75)) {
        flag = Opaque((__typeof__(flag))1);
        has = Opaque((__typeof__(has))1);
    } else {
        flag = At<u8>(e, 0x76) != 0;
        has = 1;
    }
    return has & flag;
}
