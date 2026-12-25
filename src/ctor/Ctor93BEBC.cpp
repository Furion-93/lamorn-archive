// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj93BEBC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0xC0];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x48];
    u8 mUnk138;  // 0x138
    u8 mPad139[0x3];
    u32 mUnk13C;  // 0x13C
    u8 mUnk140;  // 0x140
    u8 mPad141[0x3];
    u32 mUnk144;  // 0x144
    u8 mUnk148;  // 0x148
};

void Init93BEBC(Obj93BEBC* self);

// 0x710093BEBC
void Init93BEBC(Obj93BEBC* self) {
    self->mUnk00 = 0xFFFFFFFF;
    self->mUnk08 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk10 = 0xFFFFFFFFFFFFFFFF;
    Fn_memcpy((u8*)self + 0x18, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x48, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x78, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0xA8, G_71013C0168, 0x30);
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x3F80000000000000;
    self->mUnk138 = 0x0;
    self->mUnk13C = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk144 = 0x0;
    self->mUnk148 = 0x0;
}
