// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj1245804 {
    u8 mPad00[0x74];
    u32 mUnk74;  // 0x74
};

u32 Fn_7101245804(Obj1245804* self, u64 a1) __asm__("Fn_7101245804");

// 0x7101245804
u32 Fn_7101245804(Obj1245804* self, u64 a1) {  // hot
    u32 handle = self->mUnk74;
    EntityBase* e;
    u32 has;
    u32 flag;
    if (handle == 0xFFFFFFFF) {
        has = Opaque(0u);  // count 20
    } else if ((e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) && e->mHandle == handle &&
               (e->mFlags & 6) == 2 && e->GetTypeId() == 0xC9B91BDB) {
        if ((At<u8>(e, 0x1C) & 0xF8) == 0xD8)
            flag = At<u8>(e, 0xD4) != 0;
        else
            flag = 0;
        has = 1;
    } else {
        has = Opaque(0u);  // cold
    }
    asm("" : "+r"(has));
    return has & flag;
}
