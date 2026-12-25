// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern ENGINE_API u8 G_7101786960[] __asm__("g_7101786960");
extern u8 G_7101786A10[] __asm__("g_7101786A10");
u64 Fn_71008B88C8(void*, u64, u64) __asm__("Fn_71008B88C8");

struct Obj8B889C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    void* mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u64 Fn_71008B889C(Obj8B889C* self, u64 a1, u64 a2) __asm__("Fn_71008B889C");

// 0x71008B889C
u64 Fn_71008B889C(Obj8B889C* self, u64 a1, u64 a2) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_7101786960;
    self->mUnk08 = 0x0;
    self->mUnk18 = G_7101786A10;
    self->mUnk48 = a2;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = a1;
    self->mUnk20 = 0x0;
    return Fn_71008B88C8((u8*)self + 0x20, a1, a2);
}
