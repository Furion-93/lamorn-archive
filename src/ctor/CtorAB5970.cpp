// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710181D270[] __asm__("g_710181D270");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");

struct ObjAB5970 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0xF0];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    u8 mUnk14C;  // 0x14C
};

void Fn_7100AB5970(ObjAB5970* self) __asm__("Fn_7100AB5970");

// 0x7100AB5970
void Fn_7100AB5970(ObjAB5970* self) {
    self->mUnk00 = G_710181D270;
    Fn_710043E9AC((u8*)self + 0x8);
    Fn_710043E9AC((u8*)self + 0x10);
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    Fn_7100226710((u8*)self + 0x48);
    Fn_7100226710((u8*)self + 0x78);
    Fn_7100226710((u8*)self + 0xA8);
    Fn_7100226710((u8*)self + 0xD8);
    Fn_7100226710((u8*)self + 0x108);
    self->mUnk14C = 0x0;
    self->mUnk138 = 0x4220000042700000;
    self->mUnk140 = 0x4020000000000000;
    self->mUnk148 = 0x40200000;
}
