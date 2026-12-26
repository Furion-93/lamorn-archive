// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GameVariableTable_Subtract(u64, void*, u64) __asm__("_ZN17GameVariableTable8SubtractERK15GameVariableRefi");

struct Obj5D6E54 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1BC];
    u32 mUnk1F4;  // 0x1F4
};

struct Arg1_5D6E54 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_71005D6E54(Obj5D6E54* self, Arg1_5D6E54* a1, u64 a2) __asm__("Fn_71005D6E54");

// 0x71005D6E54
void Fn_71005D6E54(Obj5D6E54* self, Arg1_5D6E54* a1, u64 a2) {
    u32 v0 = self->mUnk1F4;
    u32 t0 = v0 - 1;
    if (t0 > 7) {
        return;
    }
    u64 t1 = (u64)(At<u8*>(a1->mUnk10, 0x8)) + 0x7F5F0ull;
    u64 v3 = At<u64>(t1, 0);
    switch (t0) {
    case 0:
        {
            GameVariableTable_Subtract(v3, ((u8*)self->mUnk30) + 0xC0, 1);
            return;
        }
    case 2:
    case 4:
    case 6:
        {
            GameVariableTable_Subtract(v3, ((u8*)self->mUnk30) + 0xE8, 1);
            return;
        }
    case 7:
        {
            u8* v6 = (u8*)self->mUnk30;
            u32 t2 = (u32)(((u32)a2 == 1) ? 5 : 0x14u);
            GameVariableTable_Subtract(v3, v6 + 0xE8, (u64)t2);
            return;
        }
    case 3:
        {
            u8* v7 = (u8*)self->mUnk30;
            u32 t3 = (u32)(((u32)a2 == 1) ? 3 : 0xAu);
            GameVariableTable_Subtract(v3, v7 + 0xE8, (u64)t3);
            return;
        }
    case 1:
        {
            GameVariableTable_Subtract(v3, ((u8*)self->mUnk30) + 0xC0, 5);  // warm 300
            return;  // warm 300
        }
    case 5:
        {
            u8* v9 = (u8*)self->mUnk30;
            u32 t4 = (u32)(((u32)a2 == 1) ? 3 : 0xFu);
            GameVariableTable_Subtract(v3, v9 + 0xE8, (u64)t4);
            return;
        }
    }
}
