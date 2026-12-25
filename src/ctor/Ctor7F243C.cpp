// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017853B8[] __asm__("g_71017853B8");
u64 Fn_71007F24A8(void*) __asm__("Fn_71007F24A8");
void Fn_Obj77C084_D1Ev(void*) __asm__("_ZN9Obj77C084D1Ev");

struct Obj7F243C {
    void* mUnk00;  // 0x00
};

u64 Fn_71007F243C(Obj7F243C* self) __asm__("Fn_71007F243C");

// 0x71007F243C
u64 Fn_71007F243C(Obj7F243C* self) {
    self->mUnk00 = G_71017853B8;
    Fn_Obj77C084_D1Ev((u8*)self + 0x68);
    u8* early2 = (u8*)self + 0x48;
    Fn_71007F24A8((u8*)self + 0x58);
    Fn_71007F24A8(early2);
    Fn_71007F24A8((u8*)self + 0x38);
    Fn_71007F24A8((u8*)self + 0x28);
    Fn_71007F24A8((u8*)self + 0x18);
    return Fn_71007F24A8((u8*)self + 0x8);
}
