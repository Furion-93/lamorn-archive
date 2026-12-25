// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71017B8388[] __asm__("g_71017B8388");
extern u8 G_7101825338[] __asm__("g_7101825338");
void Fn_Init6A7344(void*, u64, u64, void*, void*) __asm__("_Z10Init6A7344P9Obj6A7344PhmS1_S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6A725C {
    u8 mData[1];
};

struct Ret6A725C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret6A725C Init6A725C(Obj6A725C* self, u64 a1, u64 a2);

// 0x71006A725C
Ret6A725C Init6A725C(Obj6A725C* self, u64 a1, u64 a2) {
    Ret6A725C ret;
    u8* early1 = (u8*)self + 0x50;
    u64 r0 = Fn__ZnwmPKcPv(0xE0, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017B8388;
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    Fn_Init6A7344((u8*)r0 + 0x10, a1, t0, (u8*)self + 0x8, early1);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t6 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t6;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v0 = At<u64>(G_7101825338, 0);  // cold
        u64 v1 = At<u64>((void*)v0, 0x8);  // cold
        ((void (*)(void*, u64))v1)(G_7101825338, v1);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
