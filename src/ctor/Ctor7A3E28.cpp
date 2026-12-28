// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71004D1564(u64, u64, u32, u32) __asm__("Fn_71004D1564");
void Fn_71004E9CB4(void*, u64, u32) __asm__("Fn_71004E9CB4");

struct Obj7A3E28 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u32 mUnkD8;  // 0xD8
};

void Fn_71007A3E28(Obj7A3E28* self, u64 a1) __asm__("Fn_71007A3E28");

// 0x71007A3E28
void Fn_71007A3E28(Obj7A3E28* self, u64 a1) {  // hot
    EntityBase* e = FindTypedEntityOnce((EntityWorld*)a1, self->mUnkD0, 0xD0368513);
    u32 on;
    if (!e) {
        on = 0;
    } else {
        if (At<u8>(self->mUnk30, 0x1F) != 0)
            At<u8>(At<u8*>(e, 0xA8), 0xD13) = 1;
        on = At<u8>(At<u8*>(e, 0xA8), 0xD13) != 0;  // cold
    }
    u32 state = self->mUnkD8;
    on = state != 0 ? 0 : on;
    if (state == 2 || on != 0) {
        Fn_71004E9CB4(self, a1, 0);  // count 700
        EntityBase* target = ((EntityWorld*)a1)->mEntries[self->mUnkC8 & 0x1FFFF].mEntity;  // count 700
        target->GetTypeId();  // count 700
        Fn_71004D1564((u64)target, a1, 2, 0);  // count 700
    }
}
