// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));

struct ObjF3F794 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u8 mPad74[0x14];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x84];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x14];
    u32 mUnk130;  // 0x130
    u8 mUnk134;  // 0x134
    u8 mPad135[0x1];
    u8 mUnk136;  // 0x136
};

void InitF3F794(ObjF3F794* self);

// 0x7100F3F794
void InitF3F794(ObjF3F794* self) {
    alignas(16) u8 frame[0x20];
    At<u64>(self, 0x7C) = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    self->mUnk130 = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    self->mUnk134 = 0x0;
    self->mUnk136 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk118 = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    self->mUnk48 = v0;
    self->mUnk50 = v1;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk58 = v2;
    self->mUnk30 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0x5C) = v3;
    At<u64>(self, 0x64) = v4;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnk6C = v5;
    self->mUnk70 = 0xFFFFFFFF;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
}
