// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C0230[] __asm__("g_71017C0230");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct ObjF06810 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
};

void Fn_7100F06810(ObjF06810* self) __asm__("Fn_7100F06810");

// 0x7100F06810
void Fn_7100F06810(ObjF06810* self) {
    self->mUnk00 = G_71017C0230;
    Fn_7100226710((u8*)self + 0x8);
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk60 = 0x1;
}
