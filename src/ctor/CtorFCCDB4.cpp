// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D4510[] __asm__("g_71017D4510");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct ObjFCCDB4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Fn_7100FCCDB4(ObjFCCDB4* self) __asm__("Fn_7100FCCDB4");

// 0x7100FCCDB4
u64 Fn_7100FCCDB4(ObjFCCDB4* self) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_71017D4510;
    self->mUnk08 = 0x3F800000;
    Fn_7100226710((u8*)self + 0x18);
    Fn_7100226710((u8*)self + 0x48);
    return Fn_memset((u8*)self + 0x78, 0x0, 0x52);
}
