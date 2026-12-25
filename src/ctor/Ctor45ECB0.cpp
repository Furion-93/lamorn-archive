// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D39EEC[] __asm__("g_7100D39EEC");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101773018[] __asm__("g_7101773018");
extern u8 G_7101773060[] __asm__("g_7101773060");
u64 Fn_710045EDD0(u64, void*, u64, u32, u32, u32, void*, void*) __asm__("Fn_710045EDD0");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj45ECB0 {
    u8 mData[1];
};

struct Ret45ECB0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret45ECB0 Init45ECB0(Obj45ECB0* self, u64 a1, u64 a2);

// 0x710045ECB0
Ret45ECB0 Init45ECB0(Obj45ECB0* self, u64 a1, u64 a2) {
    alignas(2) u8 loc1E[0x32];
    Ret45ECB0 ret;
    Fn_AllocFlagsScope_C1Et((loc1E + 0x0), 0x100);
    u64 r1 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
    At<u64>((void*)r1, 0x48) = 0x0;
    At<u64>((void*)r1, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<void*>((void*)r1, 0x0) = G_7101773060;
    At<u32>((void*)r1, 0x8) = 0x1;
    At<u8>((void*)r1, 0x50) = 0x0;
    At<void*>((void*)r1, 0x10) = G_7101773018;
    At<u8>((void*)r1, 0x20) = 0xFF;
    At<u64>((void*)r1, 0x28) = 0x0;
    At<u64>((void*)r1, 0x30) = 0x0;
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    At<u64>((void*)r1, 0x38) = 0x0;
    At<u64>((void*)r1, 0x40) = 0x0;
    u64 r2 = Fn_710045EDD0(a1, self, t0, 0x2, 0x5, 0x0, G_7100D39EEC, (u8*)r1 + 0x10);
    At<u64>((void*)r1, 0x18) = r2;
    ret.mUnk00 = (u8*)r1 + 0x10;
    ret.mUnk08 = r1;
    for (;;) {
        u32 t1 = __atomic_load_n((u32*)((u8*)r1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t2 = (u32)(t1 + 0x1u);
        u32 t3 = t1;
        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r1 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t4 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m2;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)r1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r1 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m2 = t6;
            break;
        }
    }
    if ((s32)m2 <= (s32)0x0u) {
        u64 v0 = At<u64>((void*)r1, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x8);
        ((void (*)(u64))v1)(r1);
    }
    Fn_AllocFlagsScope_D1Ev((loc1E + 0x0));
    return ret;
}
