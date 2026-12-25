// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D9260[] __asm__("g_71017D9260");
void Fn_71006C1C00(void*) __asm__("Fn_71006C1C00");

struct ObjFFF678 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
};

void Fn_7100FFF678(ObjFFF678* self) __asm__("Fn_7100FFF678");

// 0x7100FFF678
void Fn_7100FFF678(ObjFFF678* self) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_71017D9260;
    self->mUnk08 = 0x0;
    Fn_71006C1C00((u8*)self + 0x18);
    self->mUnk1C = 0x0;
}
