// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100845A90(void*) __asm__("Fn_7100845A90");
void Fn_7100845AF4(void*, void*) __asm__("Fn_7100845AF4");
void Fn_7100846424(void*, void*) __asm__("Fn_7100846424");

struct Obj845A20 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x34];
    u16 mUnk4C;  // 0x4C
    u8 mPad4E[0x22A];
    u64 mUnk278;  // 0x278
    u32 mUnk280;  // 0x280
    u8 mPad284[0x60];
    u32 mUnk2E4;  // 0x2E4
    u8 mPad2E8[0x60];
    u8 mUnk348;  // 0x348
    u8 mPad349[0x3];
    u32 mUnk34C;  // 0x34C
    u16 mUnk350;  // 0x350
};

void Init845A20(Obj845A20* self, u64 a1, u64 a2, u64 a3);

// 0x7100845A20
void Init845A20(Obj845A20* self, u64 a1, u64 a2, u64 a3) {
    self->mUnk00 = a1;
    self->mUnk08 = a2;
    self->mUnk10 = a3;
    Fn_7100845A90((u8*)self + 0x18);
    Fn_7100845AF4((u8*)self + 0x54, (u8*)self + 0x18);
    Fn_7100846424((u8*)self + 0x230, (u8*)self + 0x54);
    u32 v0 = (u32)self->mUnk4C;
    self->mUnk278 = 0x0;
    self->mUnk280 = 0x0;
    self->mUnk2E4 = 0x0;
    self->mUnk348 = 0x0;
    self->mUnk34C = 0x0;
    self->mUnk350 = (u16)v0;
}
