// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_7101821880[] __asm__("g_7101821880");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjCE8FD0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 InitCE8FD0(ObjCE8FD0* self);

// 0x7100CE8FD0
u64 InitCE8FD0(ObjCE8FD0* self) {
    u64 m2;
    if ((u64)(u64)self == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x220, G_71013B3A56, 0x0);
        m2 = r0;
    } else {
        u64 v0 = self->mUnk08;
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v0 + v1);
        u64 t1 = (u64)(t0 + 0x7ull);
        u64 t2 = (u64)(v1 - t0);
        u64 t3 = (u64)(t1 & 0xFFFFFFFFFFFFFFF8ull);
        u64 t4 = (u64)(t3 + t2);
        u64 t5 = (u64)(t4 + 0x220ull);
        self->mUnk18 = t5;
        m2 = t3;
    }
    At<void*>((void*)m2, 0x0) = G_7101821880;
    Fn_memset((u8*)m2 + 0x8, 0x0, 0xF8);
    At<u32>((void*)m2, 0x184) = 0x0;
    At<void*>((void*)m2, 0xF0) = (u8*)m2 + 0xBC;
    u64 v2 = At<u64>(G_71013CB294, 0);
    u64 v3 = At<u64>(G_71013CB29C, 0);
    u64 v4 = At<u64>(G_71013CB294, 0);
    At<u32>((void*)m2, 0x187) = 0x0;
    At<void*>((void*)m2, 0xA8) = (u8*)m2 + 0x14;
    At<u64>((void*)m2, 0xE0) = 0x0;
    At<u64>((void*)m2, 0xE8) = 0x0;
    At<u16>((void*)m2, 0x1B8) = 0x0;
    At<u8>((void*)m2, 0x1BA) = 0x0;
    At<u16>((void*)m2, 0x1E8) = 0x0;
    At<u8>((void*)m2, 0x1EA) = 0x0;
    At<u64>((void*)m2, 0x200) = 0x0;
    At<u64>((void*)m2, 0x208) = 0x0;
    At<u64>((void*)m2, 0x130) = v2;
    At<u64>((void*)m2, 0x138) = v3;
    u32 v5 = At<u32>(G_71013CB29C, 0x8);
    At<u32>((void*)m2, 0x140) = v5;
    At<u64>((void*)m2, 0x144) = 0x3F8000003F800000;
    At<u64>((void*)m2, 0x14C) = 0x3F8000003F800000;
    At<u64>((void*)m2, 0x100) = 0x0;
    At<u64>((void*)m2, 0x108) = 0x0;
    At<u64>((void*)m2, 0x110) = 0x0;
    At<u64>((void*)m2, 0x118) = 0x0;
    At<void*>((void*)m2, 0x158) = G_71013A57F2;
    At<u64>((void*)m2, 0x160) = 0x0;
    u64 v6 = At<u64>(G_71013CB29C, 0);
    u32 v7 = At<u32>(G_71013CB29C, 0x8);
    At<u32>((void*)m2, 0x180) = v7;
    At<u64>((void*)m2, 0x178) = v6;
    At<u16>((void*)m2, 0x18B) = 0x1;
    At<u8>((void*)m2, 0x218) = 0x1;
    At<u64>((void*)m2, 0x1B0) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m2, 0x1E0) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m2, 0x210) = 0x101003F000000;
    At<u64>((void*)m2, 0x120) = 0x0;
    At<u64>((void*)m2, 0x128) = 0x0;
    At<u64>((void*)m2, 0x168) = 0x0;
    At<u64>((void*)m2, 0x170) = v4;
    At<u64>((void*)m2, 0x190) = 0x0;
    At<u64>((void*)m2, 0x198) = 0x0;
    At<u64>((void*)m2, 0x1A0) = 0x0;
    At<u64>((void*)m2, 0x1A8) = 0x0;
    At<u64>((void*)m2, 0x1D0) = 0x0;
    At<u64>((void*)m2, 0x1D8) = 0x0;
    At<u64>((void*)m2, 0x1C0) = 0x0;
    At<u64>((void*)m2, 0x1C8) = 0x0;
    At<u64>((void*)m2, 0x1F0) = 0x0;
    At<u64>((void*)m2, 0x1F8) = 0x0;
    return m2;
}
