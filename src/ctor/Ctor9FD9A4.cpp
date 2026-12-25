// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017CFF70[] __asm__("g_71017CFF70");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj9FD9A4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x30];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
};

void Fn_71009FD9A4(Obj9FD9A4* self, u64 a1) __asm__("Fn_71009FD9A4");

// 0x71009FD9A4
void Fn_71009FD9A4(Obj9FD9A4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk00 = G_71017CFF70;
    self->mUnk58 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    Fn_memcpy((u8*)self + 0x60, G_71013C0168, 0x30);
    self->mUnkA8 = 0x0;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
}
