// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D72F0[] __asm__("g_71017D72F0");

struct ObjFE67CC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

void Fn_7100FE67CC(ObjFE67CC* self) __asm__("Fn_7100FE67CC");

// 0x7100FE67CC
void Fn_7100FE67CC(ObjFE67CC* self) {
    self->mUnk00 = G_71017D72F0;
    self->mUnk20 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
