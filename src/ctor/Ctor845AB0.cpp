// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823950[] __asm__("g_7101823950") __attribute__((aligned(8)));
extern u8 G_7101823958[] __asm__("g_7101823958") __attribute__((aligned(8)));
f32 Fn_7100154A90(void*) __asm__("Fn_7100154A90");

struct Obj845AB0 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

f32 Fn_7100845AB0(Obj845AB0* self) __asm__("Fn_7100845AB0");

// 0x7100845AB0
f32 Fn_7100845AB0(Obj845AB0* self) {
    u64 v0 = At<u64>(G_7101823950, 0);
    u64 v1 = At<u64>(G_7101823958, 0);
    u64 v2 = At<u64>(G_7101823958, 0x8);
    self->mUnk08 = 0x3F0000003F000000;
    f32 v3 = At<f32>((void*)v0, 0x0);
    f32 v4 = At<f32>((void*)v1, 0x0);
    self->mUnk14 = v3;
    f32 v5 = At<f32>((void*)v2, 0x0);
    self->mUnk10 = v4;
    self->mUnk00 = 0x41800000;
    self->mUnk04 = v5;
    return Fn_7100154A90(self);
}
