// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101817F48[] __asm__("g_7101817F48");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");

struct Obj933488 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x28];
    u16 mUnk6C;  // 0x6C
    u8 mUnk6E;  // 0x6E
};

void Fn_7100933488(Obj933488* self) __asm__("Fn_7100933488");

// 0x7100933488
void Fn_7100933488(Obj933488* self) {
    self->mUnk00 = G_7101817F48;
    Fn_710043E9AC((u8*)self + 0x8);
    Fn_710043E9AC((u8*)self + 0x10);
    Fn_710043E9AC((u8*)self + 0x18);
    Fn_710043E9AC((u8*)self + 0x20);
    Fn_710043E9AC((u8*)self + 0x28);
    At<u64>(self, 0x44) = 0x4296000042C80000;
    At<u64>(self, 0x4C) = 0x42B4000042480000;
    At<u64>(self, 0x54) = 0x40A000003F800000;
    At<u64>(self, 0x5C) = 0x4248000041F00000;
    self->mUnk6C = 0x0;
    self->mUnk6E = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk30 = v0;
    self->mUnk38 = v1;
    At<u64>(self, 0x64) = 0x41A0000042C80000;
    self->mUnk40 = v2;
}
