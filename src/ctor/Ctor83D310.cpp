// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101817E30[] __asm__("g_7101817E30");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
void Fn_PtrRing12_Reserve(void*, u64) __asm__("_ZN9PtrRing127ReserveEm");

struct Obj83D310 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void Fn_710083D310(Obj83D310* self, u64 a1) __asm__("Fn_710083D310");

// 0x710083D310
void Fn_710083D310(Obj83D310* self, u64 a1) {
    Fn_7100554B5C(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk18 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk00 = G_7101817E30;
    self->mUnk30 = 0x0;
    self->mUnk20 = 0xFFFFFFFF;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    Fn_PtrRing12_Reserve((u8*)self + 0x38, 0x3C);
    self->mUnk60 = 0x0;
    self->mUnk68 = 0xFFFFFFFF00000000;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0xFFFFFFFF00000000;
}
