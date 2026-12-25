// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101809F38[] __asm__("g_7101809F38");
extern u8 G_7101809F80[] __asm__("g_7101809F80");
extern u8 G_7101809FB0[] __asm__("g_7101809FB0");
extern u64 G_7101823B68 __asm__("g_7101823B68");
void Fn_710061B654(void*, u64) __asm__("Fn_710061B654");
void Fn_710061B818(void*) __asm__("Fn_710061B818");
void Fn_7100904464(u64, void*, void*, void*, u64, u32) __asm__("Fn_7100904464");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_Obj90440C_C2Ev(void*) __asm__("_ZN9Obj90440CC2Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj904290 {
    u8 mData[1];
};

u64 Init904290(Obj904290* self, u64 a1, u32 a2, u32 a3);

// 0x7100904290
u64 Init904290(Obj904290* self, u64 a1, u32 a2, u32 a3) {
    alignas(16) u8 frame[0x70];
    u64 r0 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_7101809F80;
    At<u32>((void*)r0, 0x8) = 0x1;
    Fn_710061B818((u8*)r0 + 0x10);
    At<void*>((void*)r0, 0x10) = G_7101809F38;
    Fn_Obj90440C_C2Ev((u8*)r0 + 0x1C);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    Fn_710061B654((frame + 0x38), a1);
    u64 r4 = Fn_AllocGameMemory(0x20, 0x1, 0x6, 0x0);
    u64 v0 = G_7101823B68;
    At<void*>((void*)r4, 0x10) = (u8*)r0 + 0x10;
    At<u64>((void*)r4, 0x18) = r0;
    At<void*>((void*)r4, 0x0) = G_7101809FB0;
    At<void*>((void*)r4, 0x8) = (u8*)v0 + 0x10;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u64>(frame, 0x8) = r4;
    At<u8>(frame, 0x0) = 0x1;
    u64 r5 = Fn_AllocGameMemory(0xC8, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a2 & 0x1u);
    Fn_7100904464(r5, self, (frame + 0x0), (frame + 0x10), (u64)t4, (u64)(u32)a3);
    u32 v1 = (u32)At<u8>(frame, 0x0);
    if (v1 != 0) {
        u64 v2 = At<u64>(frame, 0x8);
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64))v4)(v2);
        }
    }
    u64 v5 = At<u64>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m7 = t6;
            break;
        }
    }
    if ((s32)m7 <= (s32)0x0u) {
        u64 v6 = At<u64>(frame, 0x18);
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        ((void (*)(u64))v8)(v6);
    }
    return r5;
}
