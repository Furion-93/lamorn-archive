// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017867A8[] __asm__("g_71017867A8");
extern u8 G_7101787AF8[] __asm__("g_7101787AF8");
u64 Fn_7100DD9460(void*, u64) __asm__("Fn_7100DD9460");

struct ObjDD940C {
    void* mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mUnk0A;  // 0x0A
    u8 mPadB[0x1];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u16 mUnk28;  // 0x28
    u8 mPad2A[0x2];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u64 Fn_7100DD940C(ObjDD940C* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_7100DD940C");

// 0x7100DD940C
u64 Fn_7100DD940C(ObjDD940C* self, u64 a1, u64 a2, u8* a3) {
    self->mUnk0A = 0x0;
    self->mUnk08 = 0x4;
    self->mUnk0C = 0xFFFFFFFF;
    self->mUnk10 = (u32)a1;
    self->mUnk14 = 0x3F800000;
    self->mUnk00 = G_71017867A8;
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    self->mUnk00 = G_7101787AF8;
    self->mUnk28 = 0x0;
    self->mUnk2C = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    return Fn_7100DD9460(self, a2);
}
