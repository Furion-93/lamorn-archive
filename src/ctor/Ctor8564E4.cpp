// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100422C80[] __asm__("g_7100422C80");
extern ENGINE_API u8 G_71013654C4[] __asm__("g_71013654C4");
extern u8 G_71013BFA50[] __asm__("g_71013BFA50");
extern u8 G_7101820FE8[] __asm__("g_7101820FE8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj8564E4 {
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
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u8 mUnkD8;  // 0xD8
    u8 mPadD9[0x3];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x2C];
    u16 mUnk10C;  // 0x10C
    u8 mPad10E[0x2];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

void Fn_71008564E4(Obj8564E4* self, u64 a1) __asm__("Fn_71008564E4");

// 0x71008564E4
void Fn_71008564E4(Obj8564E4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkD8 = 0x0;
    self->mUnk00 = G_7101820FE8;
    self->mUnk70 = G_71013654C4;
    self->mUnk78 = 0x0;
    self->mUnkB0 = G_7100422C80;
    self->mUnkB8 = 0x0;
    self->mUnkD0 = 0x3F800000;
    self->mUnkDC = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x3F800000;
    Fn_memcpy((u8*)self + 0xE0, G_71013BFA50, 0x24);
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    At<u64>(self, 0x104) = 0x0;
    self->mUnk10C = 0xFFFF;
    self->mUnk120 = 0x3F8000003F800000;
}
