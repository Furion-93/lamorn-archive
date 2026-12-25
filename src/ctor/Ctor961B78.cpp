// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101817010[] __asm__("g_7101817010");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100961C14(void*) __asm__("Fn_7100961C14");
void Fn_7100961C20(void*) __asm__("Fn_7100961C20");

struct Obj961B78 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x24];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mUnk98;  // 0x98
};

void Fn_7100961B78(Obj961B78* self) __asm__("Fn_7100961B78");

// 0x7100961B78
void Fn_7100961B78(Obj961B78* self) {
    self->mUnk00 = G_7101817010;
    u64 r0 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x8) = At<Copy4<20>>((void*)r0, 0x0);
    u64 r1 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x1C) = At<Copy4<20>>((void*)r1, 0x0);
    u64 r2 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x30) = At<Copy4<20>>((void*)r2, 0x0);
    Fn_7100961C14((u8*)self + 0x44);
    Fn_7100961C20((u8*)self + 0x54);
    u64 r5 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x68) = At<Copy4<20>>((void*)r5, 0x0);
    self->mUnk98 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk7C = 0x3F800000;
}
