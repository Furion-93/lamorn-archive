// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017E3EA8[] __asm__("g_71017E3EA8");
u64 Fn_710029F348(void*) __asm__("Fn_710029F348");

struct Obj1070D68 {
    void* mUnk00;  // 0x00
};

u64 Init1070D68(Obj1070D68* self);

// 0x7101070D68
u64 Init1070D68(Obj1070D68* self) {
    self->mUnk00 = G_71017E3EA8;
    u8* early1 = (u8*)self + 0x30;
    Fn_710029F348((u8*)self + 0x60);
    return Fn_710029F348(early1);
}
