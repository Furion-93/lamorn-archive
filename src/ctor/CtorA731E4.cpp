// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101266C0C[] __asm__("g_7101266C0C");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101810630[] __asm__("g_7101810630");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_710050777C() __asm__("Fn_710050777C");
void Fn_71005077B8(void*, void*) __asm__("Fn_71005077B8");
void Fn_71005077D4(void*, void*) __asm__("Fn_71005077D4");
void Fn_71005077F0(void*, void*, void*) __asm__("Fn_71005077F0");
u64 Fn_71008147D8() __asm__("Fn_71008147D8");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA731E4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x28];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x8];
    u32 mUnkD4;  // 0xD4
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x30];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x8];
    u32 mUnk11C;  // 0x11C
    u8 mUnk120;  // 0x120
    u8 mPad121[0x2];
    u8 mUnk123;  // 0x123
    u8 mPad124[0x18];
    u32 mUnk13C;  // 0x13C
    u64 mUnk140;  // 0x140
    u8 mPad148[0x30];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x8];
    u32 mUnk184;  // 0x184
    u8 mUnk188;  // 0x188
    u8 mPad189[0x2];
    u8 mUnk18B;  // 0x18B
    u8 mPad18C[0x10];
    u8 mUnk19C;  // 0x19C
    u8 mPad19D[0x3];
    u32 mUnk1A0;  // 0x1A0
    u8 mUnk1A4;  // 0x1A4
    u8 mPad1A5[0x3];
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x14];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    void* mUnk1D0;  // 0x1D0
    u8 mUnk1D8;  // 0x1D8
    u8 mPad1D9[0xB];
    u32 mUnk1E4;  // 0x1E4
    u32 mUnk1E8;  // 0x1E8
    u8 mPad1EC[0x8];
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u8 mPad230[0x4];
    u8 mUnk234;  // 0x234
    u8 mPad235[0x3];
    u64 mUnk238;  // 0x238
    u16 mUnk240;  // 0x240
    u8 mPad242[0xA];
    u8 mUnk24C;  // 0x24C
    u8 mPad24D[0x3];
    u32 mUnk250;  // 0x250
    u8 mPad254[0xC];
    u8 mUnk260;  // 0x260
    u8 mPad261[0x13];
    u32 mUnk274;  // 0x274
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
};

void Fn_7100A731E4(ObjA731E4* self, u64 a1) __asm__("Fn_7100A731E4");

// 0x7100A731E4
void Fn_7100A731E4(ObjA731E4* self, u64 a1) {
    alignas(4) u8 loc3C[0x4];
    alignas(4) u8 loc38[0x4];
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_7101810630;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7101266C0C;
    self->mUnk78 = 0x0;
    u64 r1 = Fn_71008147D8();
    At<u32>(loc3C, 0x0) = (u32)r1;
    Fn_71005077B8((loc10 + 0x0), (loc3C + 0x0));
    u64 r3 = Fn_710050777C();
    At<u32>(loc38, 0x0) = (u32)r3;
    Fn_71005077D4((loc0 + 0x0), (loc38 + 0x0));
    Fn_71005077F0((u8*)self + 0x80, (loc10 + 0x0), (loc0 + 0x0));
    self->mUnk19C = 0x0;
    u64 v0 = At<u64>(G_71013BFAC4, 0);
    self->mUnk1D0 = (u8*)self + 0x1B0;
    self->mUnk1A0 = 0x0;
    self->mUnk1A4 = 0x0;
    At<u64>(self, 0x1DC) = v0;
    u32 v1 = At<u32>(G_71013BFAC4, 0x8);
    self->mUnk1A8 = 0x0;
    self->mUnk1D8 = 0x1;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1E8 = 0x0;
    self->mUnk1E4 = v1;
    u64 v2 = At<u64>(G_71013BFD50, 0);
    u32 v3 = At<u32>(G_71013BFD50, 0x8);
    self->mUnk208 = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk218 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk228 = 0xFFFFFFFF;
    self->mUnk234 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk240 = 0x0;
    self->mUnk24C = 0x0;
    self->mUnk250 = 0x0;
    At<u64>(self, 0x1EC) = v2;
    self->mUnk1F4 = v3;
    At<u64>(self, 0x244) = 0x3F00000000000000;
    u32 v4 = At<u32>(G_71013CB294, 0x10);
    self->mUnk260 = 0x0;
    self->mUnk278 = 0x0;
    self->mUnk280 = 0x0;
    self->mUnk288 = 0x0;
    self->mUnk290 = 0x0;
    self->mUnk298 = 0x0;
    self->mUnk2A0 = 0x0;
    At<u64>(self, 0xCC) = 0x0;
    self->mUnkD4 = 0xFFFFFFFF;
    self->mUnk274 = v4;
    u64 v5 = At<u64>(G_71013CB294, 0);
    u64 v6 = At<u64>(G_71013CB294, 0x8);
    self->mUnkD8 = 0x3DCCCCCD00000000;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = 0x0;
    At<u64>(self, 0x264) = v5;
    At<u64>(self, 0x26C) = v6;
    Fn_memcpy((u8*)self + 0xE0, G_71013C0168, 0x30);
    self->mUnk110 = 0xFFFFFFFF;
    At<u64>(self, 0x114) = 0x0;
    self->mUnk11C = 0xBF800000;
    self->mUnk120 = 0x1;
    At<u16>(self, 0x121) = 0x0;
    self->mUnk123 = 0x0;
    At<u64>(self, 0x124) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x12C) = 0x0;
    At<u64>(self, 0x134) = 0x0;
    self->mUnk13C = 0xFFFFFFFF;
    self->mUnk140 = 0x3DCCCCCD00000000;
    Fn_memcpy((u8*)self + 0x148, G_71013C0168, 0x30);
    self->mUnk178 = 0xFFFFFFFF;
    At<u64>(self, 0x17C) = 0x0;
    self->mUnk184 = 0xBF800000;
    self->mUnk188 = 0x1;
    At<u16>(self, 0x189) = 0x0;
    self->mUnk18B = 0x0;
    At<u64>(self, 0x18C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x194) = 0x0;
    self->mUnkC8 = 0x2;
}
