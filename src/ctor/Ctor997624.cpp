// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C0928[] __asm__("g_71017C0928");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");

struct Obj997624 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u64 Fn_7100997624(Obj997624* self, u64 a1) __asm__("Fn_7100997624");

// 0x7100997624
u64 Fn_7100997624(Obj997624* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C0928;
    self->mUnk40 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk38 = 0x0;
    Fn_7100611E00((u8*)self + 0x38, 0x4);
    return Fn_7100611E00((u8*)self + 0x48, 0x4);
}
