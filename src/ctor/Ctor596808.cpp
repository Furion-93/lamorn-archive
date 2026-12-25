// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C83E8[] __asm__("g_71017C83E8");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");
void Fn_7100596880(void*) __asm__("Fn_7100596880");
void Fn_InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");

struct Obj596808 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
};

void Fn_7100596808(Obj596808* self) __asm__("Fn_7100596808");

// 0x7100596808
void Fn_7100596808(Obj596808* self) {
    self->mUnk00 = G_71017C83E8;
    Fn_7100596880((u8*)self + 0x8);
    Fn_710043E9AC((u8*)self + 0x10);
    Fn_InitConvergenceParam((u8*)self + 0x18);
    self->mUnk48 = 0x64;
    self->mUnk50 = 0x100000000;
    self->mUnk58 = 0x3E4CCCCD41C80000;
    self->mUnk60 = 0x4334000040000000;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x1000001;
    self->mUnk74 = 0x1;
}
