// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71017CC510[] __asm__("g_71017CC510");
void Fn_71011D88D4(void*) __asm__("Fn_71011D88D4");
void Fn_InitScales5F2E00(void*) __asm__("_Z16InitScales5F2E00P12Scales5F2E00");

struct ObjF78B54 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x68];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    void* mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0xE0];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
};

void Fn_7100F78B54(ObjF78B54* self) __asm__("Fn_7100F78B54");

// 0x7100F78B54
void Fn_7100F78B54(ObjF78B54* self) {
    self->mUnk00 = G_71017CC510;
    Fn_InitScales5F2E00((u8*)self + 0x8);
    self->mUnk90 = 0x3F800000;
    self->mUnk98 = 0x3F80000000000000;
    self->mUnkA8 = 0x3F80000000000000;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnkA0 = 0x3F8000003F800000;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnkB0 = G_71013A57F2;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = G_71013A57F2;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    Fn_71011D88D4((u8*)self + 0xE0);
    self->mUnk1C0 = 0x3F80000000000064;
    self->mUnk1C8 = 0x42C8000000000001;
    self->mUnk1D0 = 0x3EA8F5C33EA8F5C3;
    self->mUnk1D8 = 0x1000001;
}
