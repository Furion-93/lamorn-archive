// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C49F0[] __asm__("g_71017C49F0");
u64 Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj61CC28 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_710061CC28(Obj61CC28* self) __asm__("Fn_710061CC28");

// 0x710061CC28
u64 Fn_710061CC28(Obj61CC28* self) {
    self->mUnk00 = G_71017C49F0;
    self->mUnk20 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    return Fn_InitIdRefs50D52C((u8*)self + 0x28);
}
