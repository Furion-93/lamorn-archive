// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710180DFA0[] __asm__("g_710180DFA0");

struct Obj9DE918 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
};

void Fn_71009DE918(Obj9DE918* self) __asm__("Fn_71009DE918");

// 0x71009DE918
void Fn_71009DE918(Obj9DE918* self) {
    self->mUnk08 = 0x0;
    self->mUnk00 = G_710180DFA0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = v0;
    self->mUnk30 = v1;
    self->mUnk38 = v2;
    self->mUnk60 = v0;
    self->mUnk68 = v1;
    self->mUnk70 = v2;
    self->mUnk74 = 0x42200000;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
}
