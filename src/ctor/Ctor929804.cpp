// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D2F238[] __asm__("g_7100D2F238");
extern u8 G_7101821BC8[] __asm__("g_7101821BC8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_71009298AC(void*) __asm__("Fn_71009298AC");

struct Obj929804 {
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
    u8 mPad80[0x10];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x14];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    void* mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
    u8 mPadC5[0x3];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x304];
    u64 mUnk3D0;  // 0x3D0
    u64 mUnk3D8;  // 0x3D8
    void* mUnk3E0;  // 0x3E0
    u64 mUnk3E8;  // 0x3E8
    u16 mUnk3F0;  // 0x3F0
    u8 mPad3F2[0xA];
    u8 mUnk3FC;  // 0x3FC
    u8 mPad3FD[0x17];
    u32 mUnk414;  // 0x414
};

u64 Fn_7100929804(Obj929804* self, u64 a1) __asm__("Fn_7100929804");

// 0x7100929804
u64 Fn_7100929804(Obj929804* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk90 = 0x0;
    self->mUnk00 = G_7101821BC8;
    self->mUnk70 = G_7100D2F238;
    self->mUnk78 = 0x0;
    self->mUnk3E0 = (u8*)self + 0xCC;
    At<u64>(self, 0x80) = 0x0;
    At<u64>(self, 0x85) = 0x0;
    self->mUnkB8 = (u8*)self + 0x98;
    self->mUnkC0 = 0x0;
    self->mUnkC4 = 0x0;
    self->mUnkC8 = 0x0;
    __builtin_memset((u8*)self + 0x3D0, 0, 0x10);
    self->mUnk3E8 = 0x0;
    self->mUnk3F0 = 0x200;
    self->mUnk3FC = 0x0;
    self->mUnk414 = 0x0;
    At<u64>(self, 0x3F4) = 0x0;
    At<u32>(self, 0x3FE) = 0xFFFFFFFF;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    At<u64>(self, 0x404) = 0x0;
    At<u64>(self, 0x40C) = 0x0;
    return Fn_71009298AC(self);
}
