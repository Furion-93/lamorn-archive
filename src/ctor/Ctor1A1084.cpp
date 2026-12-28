// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj1A1084 {
    u8 mPad00[0xCC];
    u32 mUnkCC;  // 0xCC
};

u32 Fn_71001A1084(Obj1A1084* self, u64 a1) __asm__("Fn_71001A1084");

// 0x71001A1084
u32 Fn_71001A1084(Obj1A1084* self, u64 a1) {
    u32 handle = self->mUnkCC;
    EntityBase* e;
    u32 has;
    u32 flag;
    if (handle == 0xFFFFFFFF) {
        has = Opaque(0u);  // cold
    } else if ((e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) && e->mHandle == handle &&
               (e->mFlags & 6) == 2 && e->GetTypeId() == 0xDFFB3757) {
        flag = At<u8>(At<u8*>(e, 0x30), 0xA) != 0;  // cold
        has = 1;
    } else {
        has = Opaque(0u);
    }
    asm("" : "+r"(has));
    return has & flag;
}
