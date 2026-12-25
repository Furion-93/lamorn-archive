// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71018123D8[] __asm__("g_71018123D8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj65D584 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
    u8 mPad75[0x3];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x14];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
    u8 mUnkA8;  // 0xA8
};

void Fn_710065D584(Obj65D584* self, u64 a1) __asm__("Fn_710065D584");

// 0x710065D584
void Fn_710065D584(Obj65D584* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71018123D8;
    self->mUnk38 = 0x0;
    self->mUnk3C = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = (u8*)self + 0x48;
    self->mUnk70 = 0x0;
    self->mUnk74 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = (u8*)self + 0x80;
    self->mUnkA8 = 0x0;
}
