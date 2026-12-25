// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B19F0[] __asm__("g_71017B19F0");
extern u8 G_71017B1A50[] __asm__("g_71017B1A50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822EF0[];  // GOT entry 0x7101822EF0
void Fn_AllocFlagsScope_C1Et(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj31FFC0 {
    u8 mData[1];
};

struct Ret31FFC0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret31FFC0 Fn_710031FFC0(Obj31FFC0* self) __asm__("Fn_710031FFC0");

// 0x710031FFC0
Ret31FFC0 Fn_710031FFC0(Obj31FFC0* self) {
    alignas(2) u8 loc1E[0x2];
    Ret31FFC0 ret;
    Fn_AllocFlagsScope_C1Et((loc1E + 0x0), 0x100);
    u64 r1 = Fn__ZnwmPKcPv(0x168, G_71013B3A56, 0x0);
    u64 v0 = (u64)Got_7101822EF0;
    At<u32>((void*)r1, 0x8) = 0x1;
    At<u32>((void*)r1, 0x18) = 0x0;
    At<u64>((void*)r1, 0x64) = 0x0;
    At<u64>((void*)r1, 0x6C) = 0x0;
    At<u64>((void*)r1, 0x74) = 0x0;
    At<u64>((void*)r1, 0x7C) = 0x0;
    At<u64>((void*)r1, 0x84) = 0x0;
    At<u64>((void*)r1, 0x8C) = 0x0;
    At<u64>((void*)r1, 0x98) = 0x0;
    At<u32>((void*)r1, 0xA0) = 0x0;
    At<u64>((void*)r1, 0xE0) = 0x0;
    At<u64>((void*)r1, 0xBC) = 0x0;
    At<void*>((void*)r1, 0x10) = (u8*)v0 + 0x10;
    At<u64>((void*)r1, 0xC4) = 0x0;
    At<u64>((void*)r1, 0xCC) = 0x0;
    At<u64>((void*)r1, 0xD4) = 0x0;
    At<u32>((void*)r1, 0xE8) = 0x0;
    At<u8>((void*)r1, 0xEC) = 0x0;
    At<u32>((void*)r1, 0xF0) = 0x0;
    At<u64>((void*)r1, 0x20) = 0x700000001;
    At<u64>((void*)r1, 0x28) = 0x0;
    At<void*>((void*)r1, 0x0) = G_71017B1A50;
    At<u64>((void*)r1, 0x30) = 0x100000000;
    At<u64>((void*)r1, 0x38) = 0x0;
    At<u32>((void*)r1, 0xB8) = 0xFFFFFFFF;
    At<u64>((void*)r1, 0xA8) = 0x0;
    At<u64>((void*)r1, 0xB0) = 0x0;
    At<u64>((void*)r1, 0x100) = 0x0;
    At<u64>((void*)r1, 0x108) = 0x0;
    u64 v1 = (u64)Got_7101822E08;
    At<void*>((void*)r1, 0x110) = (u8*)r1 + 0xF4;
    At<u64>((void*)r1, 0x118) = 0x0;
    At<u64>((void*)r1, 0x120) = 0x0;
    At<u64>((void*)r1, 0x128) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r1, 0x150) = 0x0;
    At<u64>((void*)r1, 0x140) = 0x0;
    At<u64>((void*)r1, 0x148) = 0x0;
    At<void*>((void*)r1, 0x10) = G_71017B19F0;
    At<u64>((void*)r1, 0x130) = 0x0;
    At<u64>((void*)r1, 0x138) = 0x0;
    At<u64>((void*)r1, 0x158) = 0x0;
    At<u64>((void*)r1, 0x160) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r1 + 0x10;
    ret.mUnk08 = r1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m6;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m6 = t13;
    if ((s32)m6 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    Fn_AllocFlagsScope_D1Ev((loc1E + 0x0));
    return ret;
}
