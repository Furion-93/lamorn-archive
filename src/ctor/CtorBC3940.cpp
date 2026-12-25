// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71017CC688[] __asm__("g_71017CC688");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBC3940 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 InitBC3940(ObjBC3940* self);

// 0x7100BC3940
u64 InitBC3940(ObjBC3940* self) {
    u64 m0;
    if ((u64)(u64)self == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x130, G_71013B3A56, 0x0);  // cold
        m0 = r0;  // cold
    } else {
        u64 v0 = self->mUnk08;
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v0 + v1);
        u64 t1 = (u64)(t0 + 0x7ull);
        u64 t2 = (u64)(v1 - t0);
        u64 t3 = (u64)(t1 & 0xFFFFFFFFFFFFFFF8ull);
        u64 t4 = (u64)(t3 + t2);
        u64 t5 = (u64)(t4 + 0x130ull);
        self->mUnk18 = t5;
        m0 = t3;
    }
    At<u16>((void*)m0, 0x30) = 0x0;
    At<void*>((void*)m0, 0x0) = G_71017CC688;
    __builtin_memset((u8*)(void*)m0 + 0x8, 0, 0x20);
    At<u8>((void*)m0, 0x32) = 0x0;
    At<u64>((void*)m0, 0x28) = 0x7F7FFFFFFF7FFFFF;
    __builtin_memset((u8*)(void*)m0 + 0x38, 0, 0x10);
    u64 v2 = At<u64>(G_7101822E08, 0);
    __builtin_memset((u8*)(void*)m0 + 0x48, 0, 0x18);
    At<u64>((void*)m0, 0x60) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)m0, 0x88) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m0, 0xB8) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m0, 0xE8) = 0x7F7FFFFFFF7FFFFF;
    __builtin_memset((u8*)(void*)m0 + 0x90, 0, 0x3);
    __builtin_memset((u8*)(void*)m0 + 0xC0, 0, 0x3);
    __builtin_memset((u8*)(void*)m0 + 0xF0, 0, 0x3);
    At<u64>((void*)m0, 0xF8) = 0x40A0000042340000;
    At<u64>((void*)m0, 0x100) = 0x3F00000041700000;
    At<u64>((void*)m0, 0x108) = 0x4120000000000000;
    At<u64>((void*)m0, 0x110) = 0x3F8000003FC00000;
    At<u64>((void*)m0, 0x118) = 0x4040000040000000;
    At<u64>((void*)m0, 0x120) = 0x41200000;
    At<u64>((void*)m0, 0x127) = 0x100000000;
    __builtin_memset((u8*)(void*)m0 + 0x68, 0, 0x20);
    __builtin_memset((u8*)(void*)m0 + 0x98, 0, 0x20);
    __builtin_memset((u8*)(void*)m0 + 0xC8, 0, 0x20);
    return m0;
}
