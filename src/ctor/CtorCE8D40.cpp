// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101820C60[] __asm__("g_7101820C60");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjCE8D40 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 InitCE8D40(ObjCE8D40* self);

// 0x7100CE8D40
u64 InitCE8D40(ObjCE8D40* self) {
    u64 m2;
    if ((u64)(u64)self == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x1B8, G_71013B3A56, 0x0);  // cold
        m2 = r0;  // cold
    } else {
        u64 v0 = self->mUnk08;
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v0 + v1);
        u64 t1 = (u64)(t0 + 0x7ull);
        u64 t2 = (u64)(v1 - t0);
        u64 t3 = (u64)(t1 & 0xFFFFFFFFFFFFFFF8ull);
        u64 t4 = (u64)(t3 + t2);
        u64 t5 = (u64)(t4 + 0x1B8ull);
        self->mUnk18 = t5;
        m2 = t3;
    }
    At<void*>((void*)m2, 0x0) = G_7101820C60;
    At<u16>((void*)m2, 0x40) = 0x0;
    At<u8>((void*)m2, 0x42) = 0x0;
    At<u64>((void*)m2, 0x58) = 0x4140000041A00000;
    At<u32>((void*)m2, 0x60) = 0x40400000;
    At<u64>((void*)m2, 0x8) = 0x0;
    __builtin_memset((u8*)(void*)m2 + 0x10, 0, 0x10);
    At<u8>((void*)m2, 0x64) = 0x1;
    At<u64>((void*)m2, 0x98) = 0x7F7FFFFFFF7FFFFF;
    __builtin_memset((u8*)(void*)m2 + 0xA0, 0, 0x3);
    At<u64>((void*)m2, 0xB8) = 0x4140000041A00000;
    At<u32>((void*)m2, 0xC0) = 0x40400000;
    At<u8>((void*)m2, 0xC4) = 0x1;
    __builtin_memset((u8*)(void*)m2 + 0x20, 0, 0x18);
    At<u64>((void*)m2, 0x38) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m2, 0x48) = 0x0;
    At<u64>((void*)m2, 0x50) = 0x42B4000043340000;
    __builtin_memset((u8*)(void*)m2 + 0x68, 0, 0x30);
    At<u64>((void*)m2, 0xA8) = 0x0;
    At<u64>((void*)m2, 0xB0) = 0x42B4000043340000;
    Fn_memset((u8*)m2 + 0xC8, 0x0, 0x50);
    At<u64>((void*)m2, 0x150) = 0x7F7FFFFFFF7FFFFF;
    u64 v2 = At<u64>(G_71013CB294, 0);
    u64 v3 = At<u64>(G_71013CB294, 0x8);
    u32 v4 = At<u32>(G_71013CB294, 0x10);
    __builtin_memset((u8*)(void*)m2 + 0x130, 0, 0x20);
    __builtin_memset((u8*)(void*)m2 + 0x158, 0, 0x3);
    At<u8>((void*)m2, 0x19E) = 0x1;
    At<u32>((void*)m2, 0x128) = v4;
    At<u8>((void*)m2, 0x1B0) = 0x1;
    At<u64>((void*)m2, 0x118) = v2;
    At<u64>((void*)m2, 0x120) = v3;
    At<u64>((void*)m2, 0x170) = 0x0;
    At<u64>((void*)m2, 0x178) = 0x404000003F000000;
    At<u64>((void*)m2, 0x180) = 0x3F80000042200000;
    At<u64>((void*)m2, 0x188) = 0x40A0000040C00000;
    At<u64>((void*)m2, 0x190) = 0x4170000040A00000;
    At<u32>((void*)m2, 0x198) = 0x44160000;
    At<u16>((void*)m2, 0x19C) = 0x101;
    At<u32>((void*)m2, 0x1A0) = 0x8;
    At<u64>((void*)m2, 0x1A4) = 0x42200000;
    At<u32>((void*)m2, 0x1AC) = 0x3F400000;
    __builtin_memset((u8*)(void*)m2 + 0x160, 0, 0x10);
    return m2;
}
