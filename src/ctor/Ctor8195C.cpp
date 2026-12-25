// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
u64 Fn_MergeRenderStates(void*, void*, u64, u32, u32, u32) __asm__("_Z17MergeRenderStatesP16RenderStateBlockPKS_");

struct Obj8195C {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u8 mPad6[0x2];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x20];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x2];
    u8 mUnk37;  // 0x37
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x30];
    u16 mUnkA0;  // 0xA0
    u8 mPadA2[0x2];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x40];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x18];
    u32 mUnk104;  // 0x104
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x11C];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
};

u64 Fn_710008195C(Obj8195C* self, u8* a1) __asm__("Fn_710008195C");

// 0x710008195C
u64 Fn_710008195C(Obj8195C* self, u8* a1) {
    alignas(4) u8 locC[0x114];
    u32 v0 = self->mUnk00;
    u64 m4;
    if (v0 == 0) {
        m4 = (u64)(u64)self;
    } else {
        At<u8>(locC, 0x34) = 0x0;
        At<u16>(locC, 0x4) = 0x2;
        At<u64>(locC, 0x8) = 0x400000001;
        At<u32>(locC, 0x10) = 0x1;
        At<u16>(locC, 0x35) = 0xFFFF;
        At<u64>(locC, 0x14) = 0x0;
        At<u64>(locC, 0x1C) = 0x0;
        u64 v1 = At<u64>(G_71013C2D30, 0);
        u64 v2 = At<u64>(G_71013C2D30, 0x8);
        At<u64>(locC, 0x24) = 0x0;
        At<u64>(locC, 0x2C) = 0x0;
        At<u8>(locC, 0x37) = 0x0;
        At<u64>(locC, 0x38) = 0x1FFFFFFFF;
        At<u64>(locC, 0x40) = 0x0;
        At<u64>(locC, 0x48) = 0x1;
        At<u64>(locC, 0x50) = 0x100000000;
        At<u32>(locC, 0x58) = 0x0;
        u64 v3 = At<u64>(G_71018238A0, 0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v3, 0x8);
        u64 v6 = At<u64>((void*)v3, 0x0);
        u32 v7 = At<u32>(G_7101825398, 0);
        At<u64>(locC, 0xEC) = v1;
        At<u64>(locC, 0xF4) = v2;
        At<u64>(locC, 0xFC) = 0x3F800000;
        At<u64>(locC, 0x10C) = 0x3F80000000000000;
        u32 v8 = At<u32>(G_710182EFB0, 0);
        At<u32>(locC, 0x0) = v0;
        u64 v9 = At<u64>((void*)v3, 0x8);
        At<u32>(locC, 0xE8) = 0x1;
        At<u64>(self, 0x5C) = v6;
        self->mUnk10 = 0x1;
        self->mUnkE8 = 0x1;
        At<u64>(self, 0xF4) = v2;
        At<u32>(locC, 0xA4) = 0x0;
        At<u32>(locC, 0x104) = v7;
        At<u32>(locC, 0x108) = v8;
        self->mUnk34 = 0x0;
        At<u64>(self, 0x2C) = 0x0;
        At<u64>(self, 0x24) = 0x0;
        At<u64>(self, 0x1C) = 0x0;
        At<u64>(self, 0x14) = 0x0;
        At<u64>(self, 0x64) = v9;
        self->mUnk00 = 0x0;
        self->mUnk04 = 0x2;
        self->mUnk08 = 0x400000001;
        At<u16>(self, 0x35) = 0xFFFF;
        self->mUnk37 = 0x0;
        self->mUnk58 = 0x0;
        self->mUnkA4 = 0x0;
        At<u64>(self, 0xEC) = v1;
        At<u64>(self, 0xFC) = 0x3F800000;
        self->mUnk104 = v7;
        self->mUnk108 = v8;
        At<u64>(locC, 0x5C) = v4;
        At<u64>(locC, 0x64) = v5;
        At<u32>(locC, 0x6C) = 0xFFFFFFFF;
        At<u16>(locC, 0xA0) = 0xFF0F;
        self->mUnk6C = 0xFFFFFFFF;
        self->mUnkA0 = 0xFF0F;
        self->mUnk48 = 0x1;
        self->mUnk50 = 0x100000000;
        At<u64>(self, 0x10C) = 0x3F80000000000000;
        self->mUnk38 = 0x1FFFFFFFF;
        self->mUnk40 = 0x0;
        u64 r0 = Fn_MergeRenderStates((u8*)self + 0x114, (locC + 0x0), v1, 0x3F800000, (u64)v7, (u32)0x3F80000000000000);
        u64 v10 = At<u64>(a1, 0x0);
        u64 v11 = At<u64>(a1, 0x8);
        self->mUnk230 = v11;
        self->mUnk228 = v10;
        m4 = r0;
    }
    return m4;
}
