// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj128F848 {
    u8 mPad00[0x9C];
    u32 mUnk9C;  // 0x9C
};

u32 Fn_710128F848(Obj128F848* self, u64 a1) __asm__("Fn_710128F848");

// 0x710128F848
u32 Fn_710128F848(Obj128F848* self, u64 a1) {  // hot
    u32 handle = self->mUnk9C;
    EntityBase* e;
    u32 has;
    u32 flag;
    if (handle == 0xFFFFFFFF) {
        has = Opaque(0u);  // count 20
    } else if ((e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) && e->mHandle == handle &&
               (e->mFlags & 6) == 2 && e->GetTypeId() == 0x2E8FBBEC) {
        flag = At<u8>(e, 0xE4) != 0;
        has = 1;
    } else {
        has = Opaque(0u);  // cold
    }
    asm("" : "+r"(has));
    return has & flag;
}
