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
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
u64 Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_Init602B50(void*, void*, u32) __asm__("_Z10Init602B50P9Obj602B50mj");
u64 Fn_Init602CE0(void*, void*, u64, u64, u32, void*, void*) __asm__("_Z10Init602CE0P9Obj602CE0mmmmmm");
void Fn_String_aSERKS_(void*, void*) __asm__("_ZN6StringaSERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6029DC {
    u8 mData[1];
};

struct Ret6029DC {
    u8 mPad0[0x18];
};

Ret6029DC Init6029DC(Obj6029DC* self, u8* a1);

// 0x71006029DC
Ret6029DC Init6029DC(Obj6029DC* self, u8* a1) {
    alignas(2) u8 locE[0x2];
    Ret6029DC ret;
    At<u64>(a1, 0x20) = 0x0;
    Fn_String_aSERKS_((u8*)a1 + 0x8, self);
    u64 r1 = Fn_Init602B50(a1, self, 0x0);
    u64 m16;
    if ((u32)((u32)r1 & 0xFFu) != 0) {
        At<u64>(&ret, 0x0) = 0x0;
        At<void*>(&ret, 0x8) = G_7101825338;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                break;
            }
        }
        m16 = r1;
    } else {
        Fn_AllocFlagsScope_C1Et((locE + 0x0), 0x100);
        u64 r3 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
        At<u64>((void*)r3, 0x48) = 0x0;
        At<u64>((void*)r3, 0x18) = 0xFFFFFFFFFFFFFFFF;
        At<u8>((void*)r3, 0x20) = 0xFF;
        At<void*>((void*)r3, 0x0) = G_7101773060;
        At<u32>((void*)r3, 0x8) = 0x1;
        At<u8>((void*)r3, 0x50) = 0x0;
        At<void*>((void*)r3, 0x10) = G_7101773018;
        At<u64>((void*)r3, 0x28) = 0x0;
        At<u64>((void*)r3, 0x30) = 0x0;
        At<u64>((void*)r3, 0x38) = 0x0;
        At<u64>((void*)r3, 0x40) = 0x0;
        u64 r4 = Fn_Init602CE0((u8*)a1 + 0x20, a1, 0x2, 0x5, 0x0, G_7100D39EEC, (u8*)r3 + 0x10);
        At<u64>((void*)r3, 0x18) = r4;
        At<void*>(&ret, 0x0) = (u8*)r3 + 0x10;
        At<u64>(&ret, 0x8) = r3;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)r3 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 + 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r3 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 m4;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)r3 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 - 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r3 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                m4 = t9;
                break;
            }
        }
        if ((s32)m4 <= (s32)0x0u) {
            u64 v0 = At<u64>((void*)r3, 0x0);
            u64 v1 = At<u64>((void*)v0, 0x8);
            ((void (*)(u64))v1)(r3);
        }
        u64 r6 = Fn_AllocFlagsScope_D1Ev((locE + 0x0));
        m16 = r6;
    }
    return ret;
}
