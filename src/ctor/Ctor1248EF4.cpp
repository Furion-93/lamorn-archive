// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710180F338[] __asm__("g_710180F338");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj1248EF4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u16 mUnk60;  // 0x60
    u8 mPad62[0x4AE];
    u8 mUnk510;  // 0x510
    u8 mPad511[0x7];
    u64 mUnk518;  // 0x518
    u64 mUnk520;  // 0x520
    u64 mUnk528;  // 0x528
    u64 mUnk530;  // 0x530
    u64 mUnk538;  // 0x538
    u8 mUnk540;  // 0x540
    u8 mPad541[0xAF];
    void* mUnk5F0;  // 0x5F0
    void* mUnk5F8;  // 0x5F8
    u8 mPad600[0xB8];
    void* mUnk6B8;  // 0x6B8
    void* mUnk6C0;  // 0x6C0
    u64 mUnk6C8;  // 0x6C8
    u64 mUnk6D0;  // 0x6D0
};

void Fn_7101248EF4(Obj1248EF4* self, u64 a1) __asm__("Fn_7101248EF4");

// 0x7101248EF4
void Fn_7101248EF4(Obj1248EF4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk510 = 0x0;
    self->mUnk00 = G_710180F338;
    self->mUnk58 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk518 = 0x0;
    self->mUnk520 = 0x0;
    self->mUnk528 = 0x0;
    self->mUnk530 = 0x0;
    self->mUnk538 = 0x0;
    self->mUnk540 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    u8* early1 = (u8*)self + 0x54C;
    Fn_memset((u8*)self + 0x548, 0x0, 0xA8);
    self->mUnk5F0 = early1;
    self->mUnk5F8 = early1;
    u8* early3 = (u8*)self + 0x614;
    Fn_memset((u8*)self + 0x600, 0x0, 0xC0);
    self->mUnk6B8 = early3;
    self->mUnk6C0 = early3;
    self->mUnk6C8 = 0x0;
    self->mUnk6D0 = 0x0;
}
