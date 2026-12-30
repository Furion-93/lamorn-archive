// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

struct Obj6F764C {
    u8 mPad00[0xCC];
    u32 mUnkCC;  // 0xCC
};

u32 Fn_71006F764C(Obj6F764C* self, u64 a1) __asm__("Fn_71006F764C");

// 0x71006F764C
u32 Fn_71006F764C(Obj6F764C* self, u64 a1) {
    u32 handle = self->mUnkCC;
    EntityBase* e;
    u32 has;
    u32 flag;
    if (handle == 0xFFFFFFFF) {
        has = Opaque(1u);  // count 50
    } else if ((e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) && e->mHandle == handle &&
               (e->mFlags & 6) == 2 && e->GetTypeId() == 0xDFFB3757) {  // cold
        flag = At<u8>(At<u8*>(e, 0x30), 9) != 0;
        has = 0;
    } else {
        has = Opaque(1u);
    }
    asm("" : "+r"(has));
    return (has | flag) & 1;
}
