// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013B55E6[] __asm__("g_71013B55E6");  // "panel_root"
extern u8 G_7101818DF8[] __asm__("g_7101818DF8");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA8B548 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x60];
    void* mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x30];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x90];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x30];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
};

void Fn_7100A8B548(ObjA8B548* self) __asm__("Fn_7100A8B548");

// 0x7100A8B548
void Fn_7100A8B548(ObjA8B548* self) {
    self->mUnk00 = G_7101818DF8;
    Fn_memset((u8*)self + 0x8, 0x0, 0x60);
    self->mUnk68 = G_71013B55E6;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0xA;
    Fn_7100226710((u8*)self + 0x80);
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    Fn_7100226710((u8*)self + 0xF0);
    Fn_7100226710((u8*)self + 0x120);
    Fn_7100226710((u8*)self + 0x150);
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    Fn_7100226710((u8*)self + 0x1A0);
    self->mUnk1D0 = 0x3E80000041200000;
    self->mUnk1D8 = 0x3ECCCCCD3E4CCCCD;
    self->mUnk1E0 = 0xC234000043070000;
    self->mUnk1E8 = 0x4000000043340000;
    self->mUnk1F0 = 0x3F0000003E4CCCCD;
}
