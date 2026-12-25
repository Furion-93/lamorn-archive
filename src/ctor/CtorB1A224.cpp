// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71005B26E0[] __asm__("g_71005B26E0");
extern u8 G_71017CF810[] __asm__("g_71017CF810");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7100B1A2A4(void*) __asm__("Fn_7100B1A2A4");
u64 Fn_7100B1A2EC(void*, u64) __asm__("Fn_7100B1A2EC");

struct ObjB1A224 {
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
    u32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x60];
    u8 mUnk100;  // 0x100
    u8 mPad101[0x3];
    u32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

u64 Fn_7100B1A224(ObjB1A224* self, u64 a1) __asm__("Fn_7100B1A224");

// 0x7100B1A224
u64 Fn_7100B1A224(ObjB1A224* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    At<u64>(self, 0x94) = 0x0;
    self->mUnk00 = G_71017CF810;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk70 = G_71005B26E0;
    self->mUnk90 = 0xFFFFFFFF;
    self->mUnk9C = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    Fn_7100B1A2A4((u8*)self + 0xA0);
    self->mUnk100 = 0x0;
    self->mUnk104 = 0xFFFFFFFF;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x3F80000000000000;
    Fn_7100226710((u8*)self + 0x118);
    u64 v0 = self->mUnk30;
    return Fn_7100B1A2EC(self, v0);
}
