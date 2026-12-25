// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_7101810F60[] __asm__("g_7101810F60");
void Fn_71009A984C(void*) __asm__("Fn_71009A984C");

struct Obj9A97E8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xF8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mPad124[0x10];
    u32 mUnk134;  // 0x134
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
};

void Fn_71009A97E8(Obj9A97E8* self) __asm__("Fn_71009A97E8");

// 0x71009A97E8
void Fn_71009A97E8(Obj9A97E8* self) {
    self->mUnk00 = G_7101810F60;
    Fn_71009A984C((u8*)self + 0x8);
    Fn_71009A984C((u8*)self + 0x84);
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = v0;
    self->mUnk118 = v1;
    self->mUnk120 = v2;
    At<u64>(self, 0x12C) = v1;
    self->mUnk134 = v2;
    self->mUnk138 = v0;
    self->mUnk140 = v1;
    self->mUnk148 = v2;
    At<u64>(self, 0x124) = v0;
}
