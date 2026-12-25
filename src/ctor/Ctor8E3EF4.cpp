// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_71008E4054(u64, u64) __asm__("Fn_71008E4054");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj8E3EF4 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x2D4];
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    void* mUnk2F0;  // 0x2F0
    u32 mUnk2F8;  // 0x2F8
    u8 mUnk2FC;  // 0x2FC
    u8 mPad2FD[0x3];
    u32 mUnk300;  // 0x300
    u8 mPad304[0x94];
    u64 mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
    void* mUnk3A8;  // 0x3A8
    u32 mUnk3B0;  // 0x3B0
    u8 mUnk3B4;  // 0x3B4
    u8 mPad3B5[0x3];
    u32 mUnk3B8;  // 0x3B8
    u8 mPad3BC[0x7E4];
    u64 mUnkBA0;  // 0xBA0
    u64 mUnkBA8;  // 0xBA8
    void* mUnkBB0;  // 0xBB0
    u32 mUnkBB8;  // 0xBB8
    u8 mUnkBBC;  // 0xBBC
    u8 mPadBBD[0x3];
    u32 mUnkBC0;  // 0xBC0
    u8 mPadBC4[0xC64];
    u64 mUnk1828;  // 0x1828
    u64 mUnk1830;  // 0x1830
    void* mUnk1838;  // 0x1838
    u32 mUnk1840;  // 0x1840
    u8 mPad1844[0x4];
    u32 mUnk1848;  // 0x1848
    u8 mPad184C[0xC64];
    u64 mUnk24B0;  // 0x24B0
    u64 mUnk24B8;  // 0x24B8
    u64 mUnk24C0;  // 0x24C0
    u8 mPad24C8[0x250];
    u32 mUnk2718;  // 0x2718
    u8 mPad271C[0x54];
    u64 mUnk2770;  // 0x2770
    u64 mUnk2778;  // 0x2778
    u32 mUnk2780;  // 0x2780
    u32 mUnk2784;  // 0x2784
    u8 mPad2788[0x178];
    u64 mUnk2900;  // 0x2900
    void* mUnk2908;  // 0x2908
    u64 mUnk2910;  // 0x2910
    u64 mUnk2918;  // 0x2918
    u64 mUnk2920;  // 0x2920
    u64 mUnk2928;  // 0x2928
};

void Fn_71008E3EF4(Obj8E3EF4* self) __asm__("Fn_71008E3EF4");

// 0x71008E3EF4
void Fn_71008E3EF4(Obj8E3EF4* self) {
    self->mUnk00 = 0x0;
    u64 t0 = (u64)((u64)(u64)self + 0x28E0ull);
    self->mUnk04 = 0x0;
    self->mUnk2F0 = (u8*)self + 0xC;
    u64 t1 = (u64)((u64)(u64)self + 0x1844ull);
    self->mUnkBB0 = (u8*)self + 0x3C0;
    self->mUnk1838 = (u8*)self + 0xBC8;
    u64 t2 = (u64)((u64)(u64)self + 0x1840ull);
    self->mUnk08 = 0x0;
    u64 t3 = (u64)((u64)(u64)self + 0x1850ull);
    __builtin_memset((u8*)self + 0x2E0, 0, 0x10);
    __builtin_memset((u8*)self + 0x2F8, 0, 0x5);
    self->mUnk300 = 0x0;
    __builtin_memset((u8*)self + 0x398, 0, 0x10);
    self->mUnk3A8 = (u8*)self + 0x304;
    __builtin_memset((u8*)self + 0x3B0, 0, 0x5);
    self->mUnk3B8 = 0x0;
    __builtin_memset((u8*)self + 0xBA0, 0, 0x10);
    __builtin_memset((u8*)self + 0xBB8, 0, 0x5);
    self->mUnkBC0 = 0x0;
    __builtin_memset((u8*)self + 0x1828, 0, 0x10);
    self->mUnk1840 = 0x0;
    self->mUnk1848 = 0x0;
    self->mUnk24B0 = 0x0;
    self->mUnk24C0 = t3;
    u64 t4 = (u64)((u64)(u64)self + 0x24C8ull);
    At<u8>((void*)t1, 0x0) = 0x0;
    self->mUnk24B8 = 0x0;
    Fn_71008E4054(t4, 0x8);
    u64 t5 = (u64)((u64)(u64)self + 0x2520ull);
    Fn_memset(t5, 0x0, 0x1F8);
    self->mUnk2718 = 0x15;
    u64 t6 = (u64)((u64)(u64)self + 0x271Cull);
    Fn_memset(t6, 0xFF, 0x54);
    self->mUnk2784 = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    At<u8>((void*)t1, 0xFEC) = 0x0;
    At<u8>((void*)t0, 0x0) = 0x0;
    At<u8>((void*)t0, 0x18) = 0x0;
    self->mUnk2900 = 0x0;
    self->mUnk2908 = (u8*)self + 0xBB8;
    self->mUnk2910 = t2;
    self->mUnk2780 = v2;
    self->mUnk2770 = v0;
    self->mUnk2778 = v1;
    __builtin_memset((u8*)self + 0x2918, 0, 0x10);
    self->mUnk2928 = 0x3F000000;
}
