// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern ENGINE_API u8 G_7101817A08[] __asm__("g_7101817A08");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
void Fn_PtrRing12_Reserve(void*, u64) __asm__("_ZN9PtrRing127ReserveEm");

struct Obj7C0780 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0xC];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x3];
    u8 mUnk94;  // 0x94
};

void Fn_71007C0780(Obj7C0780* self, u64 a1) __asm__("Fn_71007C0780");

// 0x71007C0780
void Fn_71007C0780(Obj7C0780* self, u64 a1) {
    Fn_7100554B5C(self, a1);
    self->mUnk28 = 0xFFFFFFFF;
    self->mUnk00 = G_7101817A08;
    self->mUnk18 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk20 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk3C = 0x0;
    self->mUnk40 = 0xFFFFFFFF00000000;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    Fn_PtrRing12_Reserve((u8*)self + 0x50, 0x1);
    self->mUnk90 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk94 = 0x1;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
}
