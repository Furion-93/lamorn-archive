// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D6730[] __asm__("g_71017D6730");

struct ObjFDE5AC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

void Fn_7100FDE5AC(ObjFDE5AC* self) __asm__("Fn_7100FDE5AC");

// 0x7100FDE5AC
void Fn_7100FDE5AC(ObjFDE5AC* self) {
    self->mUnk00 = G_71017D6730;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x3F80000000000000;
    self->mUnk1C = 0x0;
    self->mUnk18 = 0x3F000000;
}
