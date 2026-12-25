// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71012182F4[] __asm__("g_71012182F4");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71017CDA08[] __asm__("g_71017CDA08");
extern u8 G_710180D238[] __asm__("g_710180D238");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void _ZN15DamageResponses5BuildEP16CDamageComponent(void*, void*) __asm__("_ZN15DamageResponses5BuildEP16CDamageComponent");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA71844 {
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
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    void* mUnkC0;  // 0xC0
    u8 mPadC8[0x38];
    void* mUnk100;  // 0x100
    void* mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    void* mUnk118;  // 0x118
    void* mUnk120;  // 0x120
    u8 mPad128[0x20];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u32 mUnk180;  // 0x180
    u8 mPad184[0x3C];
    u32 mUnk1C0;  // 0x1C0
    u8 mUnk1C4;  // 0x1C4
    u8 mPad1C5[0x3];
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x464];
    u64 mUnk630;  // 0x630
    u64 mUnk638;  // 0x638
    void* mUnk640;  // 0x640
    void* mUnk648;  // 0x648
    u64 mUnk650;  // 0x650
    u32 mUnk658;  // 0x658
    u8 mPad65C[0x10];
    u32 mUnk66C;  // 0x66C
    u64 mUnk670;  // 0x670
    u32 mUnk678;  // 0x678
    u8 mPad67C[0x4];
    u8 mUnk680;  // 0x680
};

void Fn_7100A71844(ObjA71844* self, u64 a1) __asm__("Fn_7100A71844");

// 0x7100A71844
void Fn_7100A71844(ObjA71844* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkA0 = 0x0;
    self->mUnk00 = G_710180D238;
    self->mUnk70 = G_71012182F4;
    self->mUnk78 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnkC0 = G_71017CDA08;
    self->mUnk180 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk170 = 0x0;
    Fn_memset((u8*)self + 0x100, 0x0, 0x41);
    u64 v0 = self->mUnk30;
    self->mUnk120 = (u8*)self + 0x100;
    self->mUnk100 = (u8*)self + 0x100;
    self->mUnk108 = (u8*)self + 0xC0;
    self->mUnk110 = (u8*)self + 0x100;
    self->mUnk118 = (u8*)self + 0x100;
    self->mUnk1C0 = 0x0;
    self->mUnk1C4 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk630 = 0x0;
    self->mUnk638 = 0x0;
    self->mUnk640 = (u8*)self + 0x1D0;
    self->mUnk648 = (u8*)v0 + 0xF0;
    self->mUnk650 = 0xFFFFFFFFFFFFFFFF;
    _ZN15DamageResponses5BuildEP16CDamageComponent((u8*)self + 0x1C0, self);
    self->mUnk658 = 0xFFFFFFFF;
    self->mUnk66C = 0x0;
    At<u64>(self, 0x65C) = 0x0;
    At<u64>(self, 0x662) = 0x0;
    At<Copy4<12>>(self, 0x670) = At<Copy4<12>>(G_71013BFD50, 0x0);
    self->mUnk680 = 0x0;
}
