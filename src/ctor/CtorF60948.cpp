// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));

struct ObjF60948 {
    u8 mPad0[0x144];
    u32 mUnk144;  // 0x144
    u8 mPad148[0x8];
    u32 mUnk150;  // 0x150
    u8 mPad154[0xC];
    u8 mUnk160;  // 0x160
    u8 mPad161[0x13];
    u32 mUnk174;  // 0x174
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x8C];
    u32 mUnk228;  // 0x228
    u8 mPad22C[0x14];
    u32 mUnk240;  // 0x240
    u8 mPad244[0x4];
    u32 mUnk248;  // 0x248
    u8 mPad24C[0x54];
    u32 mUnk2A0;  // 0x2A0
};

void Fn_7100F60948(ObjF60948* self) __asm__("Fn_7100F60948");

// 0x7100F60948
void Fn_7100F60948(ObjF60948* self) {
    self->mUnk150 = 0x0;
    At<u64>(self, 0x134) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x13C) = 0xFFFFFFFFFFFFFFFF;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    self->mUnk160 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk240 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk2A0 = 0x0;
    At<u64>(self, 0x164) = v0;
    At<u64>(self, 0x16C) = v1;
    self->mUnk144 = 0x7F7FFFFF;
    At<u32>(self, 0x2E5) = 0x0;
    At<u16>(self, 0x2E9) = 0x0;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk174 = v2;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnk188 = v5;
    self->mUnk178 = v3;
    self->mUnk180 = v4;
}
