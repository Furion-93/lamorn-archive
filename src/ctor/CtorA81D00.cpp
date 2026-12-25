// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_710182760C[] __asm__("g_710182760C") __attribute__((aligned(4)));
extern u8 G_7101827610[] __asm__("g_7101827610") __attribute__((aligned(8)));
extern u8 G_7101827614[] __asm__("g_7101827614") __attribute__((aligned(4)));
extern u8 G_7101827618[] __asm__("g_7101827618") __attribute__((aligned(8)));
extern u8 G_710182761C[] __asm__("g_710182761C") __attribute__((aligned(4)));
extern u8 G_7101827620[] __asm__("g_7101827620") __attribute__((aligned(8)));
extern u8 G_7101827624[] __asm__("g_7101827624") __attribute__((aligned(4)));
extern u8 G_7101827628[] __asm__("g_7101827628") __attribute__((aligned(8)));
extern u8 G_710182762C[] __asm__("g_710182762C") __attribute__((aligned(4)));
extern u8 G_7101827630[] __asm__("g_7101827630") __attribute__((aligned(8)));
extern u8 G_7101827634[] __asm__("g_7101827634") __attribute__((aligned(4)));
extern u8 G_7101827638[] __asm__("g_7101827638") __attribute__((aligned(8)));
extern u8 G_710182763C[] __asm__("g_710182763C") __attribute__((aligned(4)));
extern u8 G_7101827640[] __asm__("g_7101827640") __attribute__((aligned(8)));
extern u8 G_7101827644[] __asm__("g_7101827644") __attribute__((aligned(4)));
extern u8 G_71019C343C[] __asm__("g_71019C343C") __attribute__((aligned(4)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_OwnerA81E80_Release(void*) __asm__("_ZN11OwnerA81E807ReleaseEv");

struct ObjA81D00 {
    u8 mPad0[0x328];
    u8 mUnk328;  // 0x328
    u8 mPad329[0x1F];
    u8 mUnk348;  // 0x348
    u8 mPad349[0x1F];
    u8 mUnk368;  // 0x368
    u8 mPad369[0x1F];
    u8 mUnk388;  // 0x388
    u8 mPad389[0x1F];
    u8 mUnk3A8;  // 0x3A8
};

u64 Fn_7100A81D00(ObjA81D00* self) __asm__("Fn_7100A81D00");

// 0x7100A81D00
u64 Fn_7100A81D00(ObjA81D00* self) {
    At<u32>(G_710182760C, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827610, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827614, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827618, 0) = 0xFFFFFFFF;
    At<u32>(G_710182761C, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827620, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827624, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827628, 0) = 0xFFFFFFFF;
    At<u32>(G_710182762C, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827630, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827634, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827638, 0) = 0xFFFFFFFF;
    At<u32>(G_710182763C, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827640, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827644, 0) = 0xFFFFFFFF;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    u32 v1 = At<u32>(G_71013CB294, 0x10);
    At<u32>(G_71019C343C, 0x10) = v0;
    At<u32>(G_71019C343C, 0x38) = v1;
    u64 v2 = At<u64>(G_71013CB294, 0);
    u64 v3 = At<u64>(G_71013CB29C, 0);
    At<u64>(G_71019C343C, 0) = v2;
    At<u64>(G_71019C343C, 0x8) = v3;
    u64 v4 = At<u64>(G_71013CB294, 0);
    u64 v5 = At<u64>(G_71013CB294, 0);
    u64 v6 = At<u64>(G_71013CB29C, 0);
    At<u32>(G_71019C343C, 0x24) = v1;
    At<u64>(G_71019C343C, 0x14) = v4;
    At<u64>(G_71019C343C, 0x1C) = v6;
    At<u64>(G_71019C343C, 0x28) = v4;
    At<u64>(G_71019C343C, 0x30) = v6;
    At<u32>(G_71019C343C, 0x4C) = v1;
    At<u64>(G_71019C343C, 0x3C) = v4;
    At<u64>(G_71019C343C, 0x44) = v6;
    At<u32>(G_71019C343C, 0x60) = v1;
    At<u64>(G_71019C343C, 0x50) = v4;
    At<u64>(G_71019C343C, 0x58) = v6;
    u32 v7 = At<u32>(G_71013CB294, 0x10);
    u64 v8 = At<u64>(G_71013CB294, 0x8);
    At<u32>(G_71019C343C, 0x74) = v7;
    At<u64>(G_71019C343C, 0x64) = v5;
    At<u64>(G_71019C343C, 0x6C) = v8;
    At<u32>(G_71019C343C, 0x88) = v7;
    u32 v9 = (u32)self->mUnk3A8;
    At<u64>(G_71019C343C, 0x78) = v5;
    At<u64>(G_71019C343C, 0x80) = v8;
    if (!(v9 == 0)) {
        Fn_7100019F00((u8*)self + 0x390);
    }
    u32 v10 = (u32)self->mUnk388;
    if (!(v10 == 0)) {
        Fn_7100019F00((u8*)self + 0x370);
    }
    u32 v11 = (u32)self->mUnk368;
    if (!(v11 == 0)) {
        Fn_7100019F00((u8*)self + 0x350);
    }
    u32 v12 = (u32)self->mUnk348;
    if (!(v12 == 0)) {
        Fn_7100019F00((u8*)self + 0x330);
    }
    u32 v13 = (u32)self->mUnk328;
    if (!(v13 == 0)) {
        Fn_7100019F00((u8*)self + 0x310);
    }
    return Fn_OwnerA81E80_Release(self);
}
