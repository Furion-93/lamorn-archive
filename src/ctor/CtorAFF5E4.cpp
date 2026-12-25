// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71004C99A4[] __asm__("g_71004C99A4");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_7101812E88[] __asm__("g_7101812E88");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void _ZN10DamageInfoC2Ev(void*) __asm__("_ZN10DamageInfoC2Ev");
void Fn_71007EE40C(void*) __asm__("Fn_71007EE40C");

struct ObjAFF5E4 {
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
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x2C];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x4A8];
    u16 mUnk5A8;  // 0x5A8
    u8 mPad5AA[0x1E];
    u64 mUnk5C8;  // 0x5C8
    u64 mUnk5D0;  // 0x5D0
    u8 mPad5D8[0xC];
    u8 mUnk5E4;  // 0x5E4
    u8 mPad5E5[0x3];
    u64 mUnk5E8;  // 0x5E8
    u32 mUnk5F0;  // 0x5F0
    u8 mPad5F4[0x30];
    u8 mUnk624;  // 0x624
    u8 mPad625[0xF];
    u8 mUnk634;  // 0x634
    u8 mPad635[0x3];
    u64 mUnk638;  // 0x638
    u64 mUnk640;  // 0x640
    u64 mUnk648;  // 0x648
    u8 mUnk650;  // 0x650
    u8 mPad651[0x13];
    u32 mUnk664;  // 0x664
    u8 mUnk668;  // 0x668
    u8 mPad669[0xB];
    u16 mUnk674;  // 0x674
    u8 mUnk676;  // 0x676
    u8 mPad677[0x1];
    u32 mUnk678;  // 0x678
    u8 mPad67C[0x10];
    u32 mUnk68C;  // 0x68C
    u8 mUnk690;  // 0x690
    u8 mPad691[0x4];
    u8 mUnk695;  // 0x695
    u8 mPad696[0x2];
    u64 mUnk698;  // 0x698
    u64 mUnk6A0;  // 0x6A0
    u64 mUnk6A8;  // 0x6A8
    u32 mUnk6B0;  // 0x6B0
};

void Fn_7100AFF5E4(ObjAFF5E4* self, u64 a1) __asm__("Fn_7100AFF5E4");

// 0x7100AFF5E4
void Fn_7100AFF5E4(ObjAFF5E4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkC0 = 0x0;
    self->mUnk00 = G_7101812E88;
    self->mUnkB0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnkB8 = 0xFFFFFFFF;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_71004C99A4;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = 0x0;
    _ZN10DamageInfoC2Ev((u8*)self + 0x100);
    self->mUnk5A8 = 0x0;
    At<u64>(self, 0x5AC) = 0x0;
    Fn_71007EE40C((u8*)self + 0x5B4);
    self->mUnk5E4 = 0x0;
    self->mUnk624 = 0x0;
    self->mUnk5C8 = 0xFFFFFFFF00000002;
    u64 v0 = At<u64>(G_71013BFAC4, 0);
    u32 v1 = At<u32>(G_71013BFAC4, 0x8);
    self->mUnk5D0 = 0xFFFFFFFF;
    self->mUnk6A0 = 0xFFFFFFFF;
    self->mUnk634 = 0x0;
    self->mUnk638 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk640 = 0x0;
    self->mUnk5F0 = v1;
    self->mUnk5E8 = v0;
    At<u64>(self, 0x654) = 0x7F7FFFFF00000000;
    At<u64>(self, 0x65C) = 0x7F7FFFFF00000000;
    self->mUnk648 = 0x7F7FFFFFFFFFFFFF;
    At<u64>(self, 0x66C) = 0x7F7FFFFFFFFFFFFF;
    self->mUnk678 = 0x7F7FFFFF;
    self->mUnk650 = 0x0;
    self->mUnk664 = 0x0;
    self->mUnk668 = 0x0;
    self->mUnk674 = 0x0;
    self->mUnk676 = 0x0;
    self->mUnk68C = 0x0;
    self->mUnk698 = 0x0;
    self->mUnk695 = 0x0;
    self->mUnk6A8 = 0x100000000;
    At<u32>(self, 0x691) = 0x0;
    At<u64>(self, 0x67C) = 0x0;
    At<u64>(self, 0x684) = 0x0;
    self->mUnk690 = 0x1;
    self->mUnk6B0 = 0x1;
}
