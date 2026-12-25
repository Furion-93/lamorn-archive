// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017EA7C8[] __asm__("g_71017EA7C8");
u64 Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj10B1784 {
    void* mUnk00;  // 0x00
};

u64 Fn_71010B1784(Obj10B1784* self) __asm__("Fn_71010B1784");

// 0x71010B1784
u64 Fn_71010B1784(Obj10B1784* self) {
    self->mUnk00 = G_71017EA7C8;
    Fn_7100226710((u8*)self + 0x8);
    Fn_7100226710((u8*)self + 0x38);
    Fn_7100226710((u8*)self + 0x68);
    return Fn_7100226710((u8*)self + 0x98);
}
