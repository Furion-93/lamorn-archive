// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

struct ObjF9FB10 {
    u8 mPad00[0xF0];
    u32 mUnkF0;  // 0xF0
};

u32 Fn_7100F9FB10(ObjF9FB10* self, u64 a1) __asm__("Fn_7100F9FB10");

// 0x7100F9FB10
u32 Fn_7100F9FB10(ObjF9FB10* self, u64 a1) {
    u32 handle = self->mUnkF0;
    EntityBase* e;
    u32 has;
    u32 flag;
    if (handle == 0xFFFFFFFF) {
        has = Opaque(1u);  // count 20
    } else if ((e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) && e->mHandle == handle &&
               (e->mFlags & 6) == 2 && e->GetTypeId() == 0xCEA32A41) {
        flag = At<u8>(At<u8*>(e, 0x30), 0xFC) != 0;
        has = 0;
    } else {
        has = Opaque(1u);
    }
    asm("" : "+r"(has));
    return (has | flag) & 1;
}
