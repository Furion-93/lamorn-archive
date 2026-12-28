// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

u64 Fn_71004D1564(u64, u64, u32, u32) __asm__("Fn_71004D1564");
u64 SlotOwner6DE320_IsActive(u64, u64) __asm__("_ZN15SlotOwner6DE3208IsActiveEPK13SlotObj6DE320");

struct ObjD01164 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0xC];
    u32 mUnk98;  // 0x98
};

void Fn_7100D01164(ObjD01164* self, u64 a1) __asm__("Fn_7100D01164");

// 0x7100D01164
void Fn_7100D01164(ObjD01164* self, u64 a1) {
    if (At<u32>(self, 0x98) == 1)
        return;
    At<u64>(self, 0x98) = 1;  // warm 300
    u32 handle = self->mUnk88;  // warm 300
    EntityBase* e;  // warm 300
    if (handle == 0xFFFFFFFF || !(e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) ||  // warm 300
        e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0x21C57D2B)  // warm 300
        e = Opaque((EntityBase*)nullptr);  // cold
    u32 state = At<u32>(self, 0x98);  // warm 300
    if (state <= 6) {  // warm 300
        u32 mode;
        if (state == 2)  // warm 300
            mode = 1 & ~(u32)SlotOwner6DE320_IsActive(a1, (u64)e);  // warm 10
        else
            mode = 2;  // warm 300
        Fn_71004D1564((u64)e, a1, (u64)mode, 0);  // warm 300
    }
}
