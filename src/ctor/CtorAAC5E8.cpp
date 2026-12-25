// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C6BE0[] __asm__("g_71017C6BE0");

struct ObjAAC5E8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u16 mUnk18;  // 0x18
};

void Fn_7100AAC5E8(ObjAAC5E8* self) __asm__("Fn_7100AAC5E8");

// 0x7100AAC5E8
void Fn_7100AAC5E8(ObjAAC5E8* self) {
    self->mUnk00 = G_71017C6BE0;
    self->mUnk10 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk18 = 0x1;
}
