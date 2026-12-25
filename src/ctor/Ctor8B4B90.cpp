// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj8B4B90 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x18];
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x14];
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    u16 mUnk54;  // 0x54
    u8 mPad56[0x4];
    u16 mUnk5A;  // 0x5A
    u8 mUnk5C;  // 0x5C
    u8 mPad5D[0x3];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0xB];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mPad128[0x10];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x44];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    void* mUnk190;  // 0x190
    u32 mUnk198;  // 0x198
    u8 mUnk19C;  // 0x19C
    u8 mPad19D[0x3];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x24];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    void* mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x40];
    u32 mUnk224;  // 0x224
    void* mUnk228;  // 0x228
    void* mUnk230;  // 0x230
    void* mUnk238;  // 0x238
    void* mUnk240;  // 0x240
    u32 mUnk248;  // 0x248
    u8 mPad24C[0x4];
    u64 mUnk250;  // 0x250
    u8 mPad258[0x8];
    u8 mUnk260;  // 0x260
    u8 mPad261[0xB];
    u8 mUnk26C;  // 0x26C
    u8 mPad26D[0xB];
    u8 mUnk278;  // 0x278
    u8 mPad279[0xB];
    u8 mUnk284;  // 0x284
    u8 mPad285[0xB];
    u8 mUnk290;  // 0x290
    u8 mPad291[0xB];
    u8 mUnk29C;  // 0x29C
    u8 mPad29D[0xB];
    u8 mUnk2A8;  // 0x2A8
    u8 mPad2A9[0xB];
    u8 mUnk2B4;  // 0x2B4
    u8 mPad2B5[0xB];
    u8 mUnk2C0;  // 0x2C0
    u8 mPad2C1[0xB];
    u8 mUnk2CC;  // 0x2CC
    u8 mPad2CD[0xB];
    u8 mUnk2D8;  // 0x2D8
    u8 mPad2D9[0xB];
    u8 mUnk2E4;  // 0x2E4
    u8 mPad2E5[0xB];
    u8 mUnk2F0;  // 0x2F0
    u8 mPad2F1[0xB];
    u8 mUnk2FC;  // 0x2FC
    u8 mPad2FD[0xB];
    u8 mUnk308;  // 0x308
    u8 mPad309[0xB];
    u8 mUnk314;  // 0x314
    u8 mPad315[0xB];
    u8 mUnk320;  // 0x320
    u8 mPad321[0xB];
    u8 mUnk32C;  // 0x32C
    u8 mPad32D[0xB];
    u8 mUnk338;  // 0x338
    u8 mPad339[0xB];
    u8 mUnk344;  // 0x344
    u8 mPad345[0x63];
    u64 mUnk3A8;  // 0x3A8
    u64 mUnk3B0;  // 0x3B0
};

void Init8B4B90(Obj8B4B90* self);

// 0x71008B4B90
void Init8B4B90(Obj8B4B90* self) {
    self->mUnk20 = 0x0;
    self->mUnk00 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk54 = 0xFF00;
    self->mUnk5C = 0xFF;
    self->mUnk4C = 0x0;
    self->mUnk90 = 0xBF800000BF800000;
    self->mUnk98 = 0xBF8000003F800000;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk50 = 0x0;
    At<u32>(self, 0x56) = 0x0;
    self->mUnk5A = 0x0;
    self->mUnkB0 = 0x3F80000000000000;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkCC = 0x0;
    At<u64>(self, 0xC4) = 0x0;
    self->mUnk60 = 0xBF800000;
    self->mUnk68 = 0x3F800000;
    self->mUnk70 = 0xBF80000000000000;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0xBF80000000000000;
    self->mUnk88 = 0x3F800000;
    self->mUnkA0 = 0xBF800000;
    self->mUnkA8 = 0x3F80000000000000;
    Fn_memcpy((u8*)self + 0xD0, G_71013C0168, 0x30);
    self->mUnk120 = 0x0;
    At<u64>(self, 0x128) = 0x0;
    At<u64>(self, 0x12D) = 0x0;
    self->mUnk1D8 = (u8*)self + 0x1A8;
    self->mUnk190 = (u8*)self + 0x13C;
    At<u64>(self, 0x1E4) = 0x0;
    self->mUnk1E0 = 0xFFFFFFFF;
    At<u64>(self, 0x1EC) = 0xFFFFFFFF00000000;
    self->mUnk138 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk19C = 0x0;
    self->mUnk1A0 = 0x0;
    At<u64>(self, 0x1F4) = 0x0;
    At<u64>(self, 0x1FC) = 0x0;
    At<u64>(self, 0x204) = 0x0;
    At<u64>(self, 0x20C) = 0x0;
    At<u64>(self, 0x214) = 0x0;
    At<u64>(self, 0x21C) = 0x0;
    self->mUnk224 = 0x0;
    self->mUnk228 = (u8*)self + 0x238;
    self->mUnk230 = (u8*)self + 0x238;
    self->mUnk238 = (u8*)self + 0x238;
    self->mUnk240 = (u8*)self + 0x238;
    self->mUnk248 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk260 = 0x0;
    self->mUnk26C = 0x0;
    self->mUnk278 = 0x0;
    self->mUnk284 = 0x0;
    self->mUnk290 = 0x0;
    self->mUnk29C = 0x0;
    self->mUnk2A8 = 0x0;
    self->mUnk2B4 = 0x0;
    self->mUnk2C0 = 0x0;
    self->mUnk2CC = 0x0;
    self->mUnk2D8 = 0x0;
    self->mUnk2E4 = 0x0;
    self->mUnk2F0 = 0x0;
    self->mUnk2FC = 0x0;
    self->mUnk308 = 0x0;
    self->mUnk314 = 0x0;
    self->mUnk320 = 0x0;
    self->mUnk32C = 0x0;
    self->mUnk338 = 0x0;
    self->mUnk344 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0xBF80000000000000;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = 0x0;
    Fn_memset((u8*)self + 0x348, 0x0, 0x60);
    self->mUnk3B0 = 0x3F800000;
    self->mUnk3A8 = 0x3F8000003F800000;
}
