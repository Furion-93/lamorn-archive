// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017CFB68[] __asm__("g_71017CFB68");
u64 Fn_7100596B60(void*) __asm__("Fn_7100596B60");
void Fn_71005BF970(void*) __asm__("Fn_71005BF970");

struct Obj9E2858 {
    void* mUnk00;  // 0x00
};

u64 Fn_71009E2858(Obj9E2858* self) __asm__("Fn_71009E2858");

// 0x71009E2858
u64 Fn_71009E2858(Obj9E2858* self) {
    self->mUnk00 = G_71017CFB68;
    Fn_71005BF970((u8*)self + 0x8);
    Fn_7100596B60((u8*)self + 0xC);
    Fn_71005BF970((u8*)self + 0x10);
    return Fn_7100596B60((u8*)self + 0x14);
}
