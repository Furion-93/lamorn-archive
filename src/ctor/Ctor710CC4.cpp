// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100710E10(u64) __asm__("Fn_7100710E10");
u64 Fn_7100710E44(u64) __asm__("Fn_7100710E44");

struct Obj710CC4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x72];
    u8 mUnk92;  // 0x92
    u8 mPad93[0x1];
    u8 mUnk94;  // 0x94
};

void Init710CC4(Obj710CC4* self, u8* a1) __asm__("_Z10Init710CC4P9Obj710CC4Ph");

// 0x7100710CC4
void Init710CC4(Obj710CC4* self, u8* a1) {  // hot
    u32 v0 = self->mUnk18;
    self->mUnk92 = 0;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    u64 v1 = (u64)table[v0 & 0x1FFFF].mEntity;
    ((EntityBase*)v1)->GetTypeId();
    u64 v5 = (u64)table[(u64)At<u32>(v1, 0xDC) & 0x1FFFF].mEntity;
    ((EntityBase*)v5)->GetTypeId();
    if (At<u64>(At<u8*>(v5, 0xA8), 0x8) != 0) {
        u64 v11 = (u64)table[(u32)self->mUnk18 & 0x1FFFF].mEntity;  // warm 10
        ((EntityBase*)v11)->GetTypeId();  // warm 10
        u64 r3 = Fn_7100710E10(At<u64>(At<u8*>(v11, 0x20), 0x90));  // warm 10
        if (r3 != 0) {  // warm 10
            u8* t9 = (u8*)((u64)((u8*)r3) + 0x23688);  // warm 10
            u32 t10 = (u32)(((s32)At<u32>(t9, 0) > 0) ? 1 : 0);  // warm 10
            self->mUnk92 = (u8)t10;  // warm 10
        }
    }
    EntityBase* entity = FindTypedEntityOnceIn(table, self->mUnk1C, 0x2D0F036C);
    u64 m18 = (u64)entity;
    if (At<u64>(m18, 0x58) == 0)
        Fn_7100710E44(m18);
    At<u8>(m18, 0xB8) = (u8)(self->mUnk94 ^ 1);
}
