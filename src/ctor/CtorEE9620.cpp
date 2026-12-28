// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

struct ObjEE9620 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
};

u32 GetEE9620(ObjEE9620* self, u64 a1);

// 0x7100EE9620
u32 GetEE9620(ObjEE9620* self, u64 a1) {
    u32 handle = self->mUnk38;
    EntityBase* e;
    u32 has;
    u32 flag;
    if (handle == 0xFFFFFFFF) {
        has = Opaque(0u);  // count 20
    } else if ((e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) && e->mHandle == handle &&
               (e->mFlags & 6) == 2 && ((u32 (*)(EntityBase*))VtableEntry((u64)e, 0x18))(e) == 0xE5F0B0FD &&
               e->GetTypeId() == 0xBC5EB9D5) {
        flag = At<u8>(e, 0x58) != 0;
        has = 1;
    } else {
        has = Opaque(0u);  // cold
    }
    asm("" : "+r"(has));
    return has & flag;
}
