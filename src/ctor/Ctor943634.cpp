// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100313EA0[] __asm__("g_7100313EA0");
extern u8 G_71009DB19C[] __asm__("g_71009DB19C");
extern u8 G_7101820A08[] __asm__("g_7101820A08");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj943634 {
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
    u8 mPadB8[0x50];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u8 mUnk110;  // 0x110
    u8 mPad111[0xB];
    u8 mUnk11C;  // 0x11C
};

void Fn_7100943634(Obj943634* self, u64 a1) __asm__("Fn_7100943634");

// 0x7100943634
void Fn_7100943634(Obj943634* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkA0 = 0x0;
    self->mUnk00 = G_7101820A08;
    self->mUnk70 = G_71009DB19C;
    self->mUnk78 = 0x0;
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
    self->mUnkA8 = self;
    self->mUnkB0 = G_7100313EA0;
    Fn_memset((u8*)self + 0xB8, 0x0, 0x50);
    self->mUnk110 = 0x0;
    self->mUnk108 = 0xFFFFFFFF;
    At<u64>(self, 0x114) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk11C = 0x0;
}
