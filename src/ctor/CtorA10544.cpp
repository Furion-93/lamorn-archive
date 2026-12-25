// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C6140[] __asm__("g_71017C6140");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA10544 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x84];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    void* mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0x3];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x84];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    void* mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mUnk18C;  // 0x18C
    u8 mPad18D[0x3];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x84];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    void* mUnk228;  // 0x228
};

void Fn_7100A10544(ObjA10544* self, u64 a1) __asm__("Fn_7100A10544");

// 0x7100A10544
void Fn_7100A10544(ObjA10544* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C6140;
    self->mUnk38 = 0x0;
    self->mUnk3C = 0x0;
    self->mUnk40 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = (u8*)self + 0x48;
    self->mUnkE0 = 0x0;
    self->mUnkE4 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk180 = (u8*)self + 0xF0;
    self->mUnk188 = 0x0;
    self->mUnk18C = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk218 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk228 = (u8*)self + 0x198;
}
