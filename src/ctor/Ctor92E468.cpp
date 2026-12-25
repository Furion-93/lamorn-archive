// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017CE9F8[] __asm__("g_71017CE9F8");
u64 Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj92E468 {
    void* mUnk00;  // 0x00
};

u64 Fn_710092E468(Obj92E468* self) __asm__("Fn_710092E468");

// 0x710092E468
u64 Fn_710092E468(Obj92E468* self) {
    self->mUnk00 = G_71017CE9F8;
    Fn_7100226710((u8*)self + 0x8);
    Fn_7100226710((u8*)self + 0x38);
    return Fn_7100226710((u8*)self + 0x68);
}
