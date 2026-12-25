// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101800AD8[] __asm__("g_7101800AD8");
extern u8 G_7101800B80[] __asm__("g_7101800B80");
void Fn_710050D16C(void*, u64) __asm__("Fn_710050D16C");
void Fn_710076C06C(void*, void*) __asm__("Fn_710076C06C");
void Fn_710076C098(void*, void*) __asm__("Fn_710076C098");

struct Obj1190E70 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    void* mUnk18;  // 0x18
    u8 mPad20[0x28];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x7C];
    u8 mUnkF8;  // 0xF8
};

void Fn_7101190E70(Obj1190E70* self, u64 a1) __asm__("Fn_7101190E70");

// 0x7101190E70
void Fn_7101190E70(Obj1190E70* self, u64 a1) {
    Fn_710050D16C(self, a1);
    self->mUnk00 = G_7101800AD8;
    self->mUnk18 = G_7101800B80;
    Fn_710076C06C((u8*)self + 0x20, (u8*)self + 0x18);
    u64 v0 = self->mUnk08;
    self->mUnk78 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    Fn_710076C098((u8*)self + 0x80, (u8*)v0 + 0x98);
    self->mUnkF8 = 0x0;
}
