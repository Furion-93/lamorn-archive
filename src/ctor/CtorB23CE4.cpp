// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100961150[] __asm__("g_7100961150");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71017D13C0[] __asm__("g_71017D13C0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_710066B314(void*, u32) __asm__("Fn_710066B314");

struct ObjB23CE4 {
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
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x14];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    void* mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
};

void Fn_7100B23CE4(ObjB23CE4* self, u64 a1) __asm__("Fn_7100B23CE4");

// 0x7100B23CE4
void Fn_7100B23CE4(ObjB23CE4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D13C0;
    self->mUnk70 = G_7100961150;
    self->mUnk78 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk80 = 0xFFFFFFFF;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    Fn_710066B314((u8*)self + 0x98, 0x0);
    self->mUnkA0 = 0x0;
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E70, 0x8);
    u64 v2 = At<u64>(G_71013C2E70, 0x10);
    At<u64>(self, 0xEC) = v0;
    self->mUnkA4 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = (u8*)self + 0xB0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    At<u64>(self, 0xF4) = v1;
    At<u64>(self, 0xFC) = v2;
}
