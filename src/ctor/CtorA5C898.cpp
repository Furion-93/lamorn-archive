// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710180D378[] __asm__("g_710180D378");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_RangeSet5DAC34_C1Ev(void*) __asm__("_ZN14RangeSet5DAC34C1Ev");

struct ObjA5C898 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x474];
    u64 mUnk4B8;  // 0x4B8
    u64 mUnk4C0;  // 0x4C0
    u64 mUnk4C8;  // 0x4C8
    u64 mUnk4D0;  // 0x4D0
    u8 mPad4D8[0x60];
    u64 mUnk538;  // 0x538
    u64 mUnk540;  // 0x540
    u32 mUnk548;  // 0x548
    u8 mPad54C[0x10];
    u32 mUnk55C;  // 0x55C
    u64 mUnk560;  // 0x560
    u64 mUnk568;  // 0x568
    u32 mUnk570;  // 0x570
    u8 mPad574[0x64];
    u64 mUnk5D8;  // 0x5D8
};

void Fn_7100A5C898(ObjA5C898* self) __asm__("Fn_7100A5C898");

// 0x7100A5C898
void Fn_7100A5C898(ObjA5C898* self) {
    self->mUnk00 = G_710180D378;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    At<u64>(self, 0x1C) = v1;
    u64 v3 = At<u64>(G_71013CB294, 0x8);
    u32 v4 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x24) = v3;
    self->mUnk2C = v4;
    self->mUnk40 = v4;
    self->mUnk30 = v1;
    self->mUnk38 = v3;
    Fn_RangeSet5DAC34_C1Ev((u8*)self + 0x48);
    Fn_RangeSet5DAC34_C1Ev((u8*)self + 0x280);
    self->mUnk4D0 = 0x0;
    self->mUnk4C8 = 0x0;
    self->mUnk4C0 = 0x0;
    self->mUnk4B8 = 0x0;
    Fn_7100226710((u8*)self + 0x4D8);
    Fn_7100226710((u8*)self + 0x508);
    u64 v5 = At<u64>(G_71013CB294, 0);
    u64 v6 = At<u64>(G_71013CB294, 0x8);
    u32 v7 = At<u32>(G_71013CB294, 0x10);
    self->mUnk538 = v5;
    self->mUnk540 = v6;
    self->mUnk548 = v7;
    self->mUnk55C = v7;
    At<u64>(self, 0x54C) = v5;
    At<u64>(self, 0x554) = v6;
    self->mUnk570 = v7;
    self->mUnk560 = v5;
    self->mUnk568 = v6;
    Fn_7100226710((u8*)self + 0x578);
    Fn_7100226710((u8*)self + 0x5A8);
    self->mUnk5D8 = 0x4000000043480000;
}
