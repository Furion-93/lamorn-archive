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

extern u8 G_71017DD498[] __asm__("g_71017DD498");  // "0kc"
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_71006C433C(void*) __asm__("Fn_71006C433C");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6C42C8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0xA4];
    void* mUnkE8;  // 0xE8
    u8 mPadF0[0x30];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    void* mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mUnk150;  // 0x150
};

void Fn_71006C42C8(Obj6C42C8* self) __asm__("Fn_71006C42C8");

// 0x71006C42C8
void Fn_71006C42C8(Obj6C42C8* self) {
    self->mUnk00 = G_71017DD498;
    Fn_71006C433C((u8*)self + 0x8);
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x30) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk40 = v0;
    u8* early2 = (u8*)self + 0x54;
    Fn_memset((u8*)self + 0x44, 0x0, 0xFC);
    self->mUnkE8 = early2;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk130 = (u8*)self + 0xFC;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
}
