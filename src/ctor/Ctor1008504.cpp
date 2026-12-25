// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017DA318[] __asm__("g_71017DA318");
u64 Fn_71011D8AD8(void*) __asm__("Fn_71011D8AD8");
void Fn_Settings76BBA4_Reset(void*) __asm__("_ZN14Settings76BBA45ResetEv");

struct Obj1008504 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 Fn_7101008504(Obj1008504* self) __asm__("Fn_7101008504");

// 0x7101008504
u64 Fn_7101008504(Obj1008504* self) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_71017DA318;
    self->mUnk08 = 0x0;
    Fn_Settings76BBA4_Reset((u8*)self + 0x18);
    return Fn_71011D8AD8((u8*)self + 0x54);
}
