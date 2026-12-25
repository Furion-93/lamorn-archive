// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180CA48[] __asm__("g_710180CA48");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj9B9338 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u8 mPad34[0xA4];
    void* mUnkD8;  // 0xD8
    u8 mPadE0[0x30];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    void* mUnk120;  // 0x120
    u8 mPad128[0xB8];
    void* mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x30];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    void* mUnk228;  // 0x228
    u8 mPad230[0x8];
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
};

void Fn_71009B9338(Obj9B9338* self) __asm__("Fn_71009B9338");

// 0x71009B9338
void Fn_71009B9338(Obj9B9338* self) {
    self->mUnk00 = G_710180CA48;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x1C) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk2C = v0;
    self->mUnk30 = 0x0;
    u8* early1 = (u8*)self + 0x44;
    u8* early4 = (u8*)self + 0x14C;
    Fn_memset((u8*)self + 0x38, 0x0, 0xF8);
    self->mUnkD8 = early1;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = (u8*)self + 0xEC;
    Fn_memset((u8*)self + 0x130, 0x0, 0x108);
    self->mUnk1E0 = early4;
    self->mUnk218 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk228 = (u8*)self + 0x1F4;
    self->mUnk238 = 0x0;
    self->mUnk240 = 0x0;
}
