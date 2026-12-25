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

extern u8 G_71013A5F95[] __asm__("g_71013A5F95");  // "DirLocoX"
extern u8 G_71017CD558[] __asm__("g_71017CD558");  // "$<a"
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");
void Fn_71006AA6B0(void*) __asm__("Fn_71006AA6B0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6AA608 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xBC];
    void* mUnkD8;  // 0xD8
    u8 mPadE0[0x30];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    void* mUnk120;  // 0x120
    u8 mPad128[0x8];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u8 mPad140[0x8];
    void* mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u16 mUnk168;  // 0x168
    u8 mUnk16A;  // 0x16A
};

void Fn_71006AA608(Obj6AA608* self) __asm__("Fn_71006AA608");

// 0x71006AA608
void Fn_71006AA608(Obj6AA608* self) {
    self->mUnk00 = G_71017CD558;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk18 = v0;
    Fn_710043E9AC((u8*)self + 0x1C);
    Fn_710043E9AC((u8*)self + 0x24);
    Fn_71006AA6B0((u8*)self + 0x2C);
    u8* early4 = (u8*)self + 0x44;
    Fn_memset((u8*)self + 0x38, 0x0, 0xF8);
    self->mUnkD8 = early4;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = (u8*)self + 0xEC;
    self->mUnk130 = 0x0;
    self->mUnk138 = 0x0;
    Fn_710043E9AC((u8*)self + 0x140);
    self->mUnk148 = G_71013A5F95;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x8;
    self->mUnk160 = 0x101000041200000;
    self->mUnk168 = 0x0;
    self->mUnk16A = 0x0;
}
