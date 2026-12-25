// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100B67DD8[] __asm__("g_7100B67DD8");
extern u8 G_7100FFC230[] __asm__("g_7100FFC230");
extern const u64 G_71013CE3B0 __asm__("g_71013CE3B0");
extern const u64 G_71013CE3B8 __asm__("g_71013CE3B8");
extern u8 G_71017D8F68[] __asm__("g_71017D8F68");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA2D794 {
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
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u16 mUnk120;  // 0x120
};

void Fn_7100A2D794(ObjA2D794* self, u64 a1) __asm__("Fn_7100A2D794");

// 0x7100A2D794
void Fn_7100A2D794(ObjA2D794* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D8F68;
    self->mUnk70 = G_7100FFC230;
    self->mUnk78 = 0x0;
    self->mUnkB0 = G_7100B67DD8;
    self->mUnkB8 = 0x0;
    u64 v0 = G_71013CE3B0;
    u64 v1 = G_71013CE3B8;
    __builtin_memset((u8*)self + 0x40, 0, 0x20);
    self->mUnkD0 = 0x0;
    self->mUnkD8 = v0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x459C400000000000;
    self->mUnk120 = 0x100;
    __builtin_memset((u8*)self + 0x122, 0, 0xC);
    __builtin_memset((u8*)self + 0x80, 0, 0x28);
    self->mUnkA8 = self;
    __builtin_memset((u8*)self + 0xC0, 0, 0x10);
    self->mUnkE0 = v1;
    __builtin_memset((u8*)self + 0xE8, 0, 0x28);
}
