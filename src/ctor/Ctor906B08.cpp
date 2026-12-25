// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710181DC60[] __asm__("g_710181DC60");
extern u8 G_710181DCA8[] __asm__("g_710181DCA8");
extern u8 G_710181DCD8[] __asm__("g_710181DCD8");
void Fn_710061B818(void*) __asm__("Fn_710061B818");
void Fn_7100906C7C(void*, u64) __asm__("Fn_7100906C7C");
void Fn_7100906D10(u64, void*, void*, void*, u64, u32) __asm__("Fn_7100906D10");
void Fn_7100906DA8(void*) __asm__("Fn_7100906DA8");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj906B08 {
    u8 mData[1];
};

u64 Init906B08(Obj906B08* self, u32 a1, u32 a2, u64 a3);

// 0x7100906B08
u64 Init906B08(Obj906B08* self, u32 a1, u32 a2, u64 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn__ZnwmPKcPv(0x4A0, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_710181DCA8;
    At<u32>((void*)r0, 0x8) = 0x1;
    Fn_710061B818((u8*)r0 + 0x10);
    At<void*>((void*)r0, 0x10) = G_710181DC60;
    Fn_7100906DA8((u8*)r0 + 0x20);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    u64 r3 = Fn_AllocGameMemory(0x228, 0x1, 0x6, 0x0);
    At<void*>((void*)r3, 0x0) = G_710181DCD8;
    Fn_7100906C7C((u8*)r3 + 0x8, a3);
    At<void*>((void*)r3, 0x218) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0x220) = r0;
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
    At<u64>(frame, 0x8) = r3;
    At<u8>(frame, 0x0) = 0x1;
    u64 r5 = Fn_AllocGameMemory(0x4E8, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a1 & 0x1u);
    Fn_7100906D10(r5, self, (frame + 0x0), (frame + 0x10), (u64)t4, (u64)(u32)a2);
    u32 v0 = (u32)At<u8>(frame, 0x0);
    if (v0 != 0) {
        u64 v1 = At<u64>(frame, 0x8);
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64))v3)(v1);
        }
    }
    u64 v4 = At<u64>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m7 = t6;
            break;
        }
    }
    if ((s32)m7 <= (s32)0x0u) {
        u64 v5 = At<u64>(frame, 0x18);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        ((void (*)(u64))v7)(v5);
    }
    return r5;
}
