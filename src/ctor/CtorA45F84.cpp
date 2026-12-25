// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100801228[] __asm__("g_7100801228");
extern u8 G_7100F9F904[] __asm__("g_7100F9F904");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C") __attribute__((aligned(4)));
extern const u32 G_71013CB2A4 __asm__("g_71013CB2A4");
extern u8 G_71017CFC30[] __asm__("g_71017CFC30");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA45F84 {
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
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x10];
    u32 mUnk11C;  // 0x11C
    u64 mUnk120;  // 0x120
    u8 mPad128[0x8];
    u64 mUnk130;  // 0x130
};

void Fn_7100A45F84(ObjA45F84* self, u64 a1) __asm__("Fn_7100A45F84");

// 0x7100A45F84
void Fn_7100A45F84(ObjA45F84* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk120 = 0x0;
    self->mUnk00 = G_71017CFC30;
    u32 v0 = G_71013CB2A4;
    self->mUnk70 = G_7100F9F904;
    self->mUnk78 = 0x0;
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB29C, 0);
    self->mUnkB0 = G_7100801228;
    self->mUnkB8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF0 = 0x7F7FFFFFFFFFFFFF;
    self->mUnk108 = v0;
    self->mUnk11C = v0;
    self->mUnk130 = 0x0;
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
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkF8 = v1;
    self->mUnk100 = v2;
    At<u64>(self, 0x10C) = v1;
    At<u64>(self, 0x114) = v2;
    At<u32>(self, 0x129) = 0x0;
}
