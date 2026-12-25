// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F12428[] __asm__("g_7100F12428");
extern u8 G_71017C15F8[] __asm__("g_71017C15F8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_7100507770() __asm__("Fn_7100507770");
u64 Fn_710050777C() __asm__("Fn_710050777C");
u64 Fn_7100507788() __asm__("Fn_7100507788");
u64 Fn_7100507794() __asm__("Fn_7100507794");
u64 Fn_71005077A0() __asm__("Fn_71005077A0");
u64 Fn_71005077AC() __asm__("Fn_71005077AC");
void Fn_71005077B8(void*, void*) __asm__("Fn_71005077B8");
void Fn_71005077D4(void*, void*) __asm__("Fn_71005077D4");
void Fn_71005077F0(void*, void*, void*) __asm__("Fn_71005077F0");

struct Obj507654 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    f32 mUnkD0;  // 0xD0
    u8 mPadD4[0x8];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0xC];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x2B];
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u16 mUnk124;  // 0x124
};

void Fn_7100507654(Obj507654* self, u64 a1) __asm__("Fn_7100507654");

// 0x7100507654
void Fn_7100507654(Obj507654* self, u64 a1) {
    alignas(4) u8 loc1C[0x14];
    alignas(8) u8 loc8[0x10];
    alignas(4) u8 loc4[0x4];
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C15F8;
    self->mUnk70 = G_7100F12428;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFF;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC8 = 0x0;
    u64 v0 = self->mUnk30;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    u32 v1 = (u32)At<u8>((void*)v0, 0x78);
    f32 t0 = (v1 == 0x0u) ? 3.4028234663852886e+38f : 0.0f;
    At<u64>(self, 0xD4) = 0x0;
    self->mUnkDC = 0x0;
    self->mUnkEC = 0x0;
    self->mUnkD0 = t0;
    u64 r1 = Fn_7100507770();
    u64 r2 = Fn_71005077A0();
    u64 r3 = Fn_7100507794();
    u32 t1 = (u32)((u32)r2 | (u32)r1);
    u32 t2 = (u32)(t1 | (u32)r3);
    At<u32>(loc1C, 0x0) = t2;
    Fn_71005077B8((loc1C + 0x4), (loc1C + 0x0));
    u64 r5 = Fn_710050777C();
    u64 r6 = Fn_71005077AC();
    u64 r7 = Fn_7100507788();
    u32 t3 = (u32)((u32)r6 | (u32)r5);
    u32 t4 = (u32)(t3 | (u32)r7);
    At<u32>(loc4, 0x0) = t4;
    Fn_71005077D4((loc8 + 0x0), (loc4 + 0x0));
    Fn_71005077F0((u8*)self + 0xF0, (loc1C + 0x4), (loc8 + 0x0));
    self->mUnk124 = 0x0;
    self->mUnk118 = 0xFFFFFFFF00000000;
    self->mUnk120 = 0xFFFFFFFF;
}
