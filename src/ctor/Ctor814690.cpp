// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101821DF8[] __asm__("g_7101821DF8");
u32 Fn_710050777C() __asm__("Fn_710050777C");
u32 Fn_7100507788() __asm__("Fn_7100507788");
void Fn_71005077B8(void*, void*) __asm__("Fn_71005077B8");
void Fn_71005077D4(void*, void*) __asm__("Fn_71005077D4");
void Fn_71005077F0(void*, void*, void*) __asm__("Fn_71005077F0");
u32 Fn_71008147D8() __asm__("Fn_71008147D8");
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj814690 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x28];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x8];
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x3];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x14];
    void* mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mPad124[0x8];
    u32 mUnk12C;  // 0x12C
    u8 mUnk130;  // 0x130
    u8 mPad131[0x1B];
    u32 mUnk14C;  // 0x14C
    u8 mPad150[0x4];
    u8 mUnk154;  // 0x154
    u8 mPad155[0x3];
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x3C];
    void* mUnk198;  // 0x198
    void* mUnk1A0;  // 0x1A0
};

void Fn_7100814690(Obj814690* self, u64 a1) __asm__("Fn_7100814690");

// 0x7100814690
void Fn_7100814690(Obj814690* self, u64 a1) {
    alignas(4) u8 loc3C[0x4];
    alignas(4) u8 loc38[0x4];
    alignas(16) u8 loc0[0x20];
    Fn_InitIdHandle(self, 0x3F);
    self->mUnk10 = a1;
    self->mUnk00 = G_7101821DF8;
    u32 r1 = Fn_71008147D8();
    At<u32>(loc3C, 0x0) = r1;
    Fn_71005077B8((loc0 + 0x10), (loc3C + 0x0));
    u32 r3 = Fn_710050777C();
    u32 r4 = Fn_7100507788();
    u32 t0 = (u32)(r4 | r3);
    At<u32>(loc38, 0x0) = t0;
    Fn_71005077D4((loc0 + 0x0), (loc38 + 0x0));
    Fn_71005077F0((u8*)self + 0x18, (loc0 + 0x10), (loc0 + 0x0));
    self->mUnk88 = 0x0;
    u64 v0 = At<u64>(G_71013BFD50, 0);
    u32 v1 = At<u32>(G_71013BFD50, 0x8);
    self->mUnk70 = v0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk78 = v1;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk48 = 0x0;
    At<u64>(self, 0x7C) = v0;
    self->mUnk84 = v1;
    self->mUnk50 = 0x4000000040000000;
    self->mUnk58 = 0x0;
    Fn_memcpy((u8*)self + 0x90, G_71013C0168, 0x30);
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x3EE66666;
    self->mUnkD8 = 0xBF80000000000000;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0xBF800000;
    self->mUnkEC = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    At<u64>(self, 0x124) = 0x0;
    self->mUnk12C = 0x0;
    self->mUnk130 = 0x1;
    At<u64>(self, 0x134) = 0x0;
    At<u64>(self, 0x13C) = 0x0;
    At<u64>(self, 0x144) = 0x0;
    self->mUnk14C = 0x0;
    self->mUnk154 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk108 = (u8*)self + 0xF4;
    self->mUnk110 = (u8*)self + 0xF4;
    self->mUnk198 = (u8*)self + 0x15C;
    self->mUnk1A0 = (u8*)self + 0x15C;
}
