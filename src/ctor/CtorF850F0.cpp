// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct ObjF850F0 {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
};

u32 Fn_7100F850F0(ObjF850F0* self, u64 a1) __asm__("Fn_7100F850F0");

// 0x7100F850F0
u32 Fn_7100F850F0(ObjF850F0* self, u64 a1) {  // hot
    u32 handle = self->mUnk40;
    EntityBase* e;
    u32 has;
    u32 flag;
    if (handle == 0xFFFFFFFF) {
        has = Opaque(0u);  // count 20
    } else if ((e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) && e->mHandle == handle &&
               (e->mFlags & 6) == 2 && e->GetTypeId() == 0x8DFC618F) {
        flag = At<u8>(At<u8*>(e, 0x30), 0x138) != 0;
        has = 1;
    } else {
        has = Opaque(0u);  // cold
    }
    asm("" : "+r"(has));
    return has & flag;
}
