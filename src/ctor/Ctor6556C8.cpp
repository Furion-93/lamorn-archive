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

extern u8 G_71017CB488[] __asm__("g_71017CB488");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100655788(void*) __asm__("Fn_7100655788");
void Fn_7100655858(void*) __asm__("Fn_7100655858");
void Fn_InitNamedIds5BD768(void*) __asm__("_Z18InitNamedIds5BD768P14NamedIds5BD768");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6556C8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x1B0];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x494];
    void* mUnk670;  // 0x670
    u8 mPad678[0x30];
    u64 mUnk6A8;  // 0x6A8
    u64 mUnk6B0;  // 0x6B0
    void* mUnk6B8;  // 0x6B8
    u8 mPad6C0[0x8];
    u64 mUnk6C8;  // 0x6C8
    u64 mUnk6D0;  // 0x6D0
    u64 mUnk6D8;  // 0x6D8
    u64 mUnk6E0;  // 0x6E0
    u64 mUnk6E8;  // 0x6E8
    u64 mUnk6F0;  // 0x6F0
    u16 mUnk6F8;  // 0x6F8
    u8 mUnk6FA;  // 0x6FA
};

void Fn_71006556C8(Obj6556C8* self) __asm__("Fn_71006556C8");

// 0x71006556C8
void Fn_71006556C8(Obj6556C8* self) {
    self->mUnk08 = 0x0;
    self->mUnk00 = G_71017CB488;
    self->mUnk10 = 0x0;
    u8* early1 = (u8*)self + 0x684;
    Fn_7100655788((u8*)self + 0x18);
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x1C8) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk1D8 = v0;
    u8* early5 = early1;
    Fn_InitNamedIds5BD768((u8*)self + 0x1E0);
    Fn_7100655858((u8*)self + 0x260);
    u8* early4 = (u8*)self + 0x5DC;
    Fn_memset((u8*)self + 0x5D0, 0x0, 0xF8);
    self->mUnk670 = early4;
    self->mUnk6B8 = early5;
    self->mUnk6A8 = 0x0;
    self->mUnk6B0 = 0x0;
    self->mUnk6C8 = 0x0;
    self->mUnk6E8 = 0x40A0000040A00000;
    self->mUnk6D0 = 0x0;
    self->mUnk6D8 = 0x0;
    self->mUnk6E0 = 0x0;
    self->mUnk6F0 = 0x3F80000041F00000;
    self->mUnk6FA = 0x0;
    self->mUnk6F8 = 0x101;
}
