// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F8728[] __asm__("g_71017F8728");
void Fn_71007422A0(void*, u64) __asm__("Fn_71007422A0");
void Fn_Obj69F96C_C1Efbi(void*, u32, u64, f32) __asm__("_ZN9Obj69F96CC1Efbi");

struct Obj114C3A4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0xE8];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mUnk110;  // 0x110
    u8 mPad111[0x7];
    u64 mUnk118;  // 0x118
};

void Fn_710114C3A4(Obj114C3A4* self, u64 a1) __asm__("Fn_710114C3A4");

// 0x710114C3A4
void Fn_710114C3A4(Obj114C3A4* self, u64 a1) {
    Fn_71007422A0(self, a1);
    self->mUnk00 = G_71017F8728;
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x50);
    Fn_Obj69F96C_C1Efbi((u8*)self + 0x18, 0x0, (u64)v1, 1.0f);
    __builtin_memset((u8*)self + 0xF8, 0, 0x19);
    self->mUnk118 = 0x0;
}
