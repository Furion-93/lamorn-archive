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
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_InitD38090(void*, u32, u32, void*, void*) __asm__("_Z10InitD38090P9ObjD38090jjmm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjD3A170 {
    u8 mData[1];
};

struct RetD3A170 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetD3A170 Fn_7100D3A170(ObjD3A170* self) __asm__("Fn_7100D3A170");

// 0x7100D3A170
RetD3A170 Fn_7100D3A170(ObjD3A170* self) {
    alignas(2) u8 loc1E[0x22];
    RetD3A170 ret;
    Fn_AllocFlagsScope_C1Et((loc1E + 0x0), 0x100);
    u64 r1 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
    At<u64>((void*)r1, 0x48) = 0x0;
    At<u64>((void*)r1, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<u8>((void*)r1, 0x20) = 0xFF;
    At<void*>((void*)r1, 0x0) = G_7101773060;
    At<u32>((void*)r1, 0x8) = 0x1;
    At<u8>((void*)r1, 0x50) = 0x0;
    At<void*>((void*)r1, 0x10) = G_7101773018;
    At<u64>((void*)r1, 0x28) = 0x0;
    At<u64>((void*)r1, 0x30) = 0x0;
    At<u64>((void*)r1, 0x38) = 0x0;
    At<u64>((void*)r1, 0x40) = 0x0;
    u64 r2 = Fn_InitD38090(self, 0x5, 0x0, G_7100D39EEC, (u8*)r1 + 0x10);
    At<u64>((void*)r1, 0x18) = r2;
    ret.mUnk00 = (u8*)r1 + 0x10;
    ret.mUnk08 = r1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)r1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m2;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)r1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 - 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r1 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            m2 = t5;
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
