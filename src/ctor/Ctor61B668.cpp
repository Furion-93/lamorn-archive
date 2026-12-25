// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101806FD0[] __asm__("g_7101806FD0");
extern u8 G_7101807018[] __asm__("g_7101807018");
extern u8 G_7101807038[] __asm__("g_7101807038");
extern u8 G_7101807068[] __asm__("g_7101807068");
void Fn_710061B818(u64) __asm__("Fn_710061B818");
void Fn_710061B830(u64, void*, void*, void*, u64, void*, u32) __asm__("Fn_710061B830");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj61B668 {
    u8 mData[1];
};

u64 Init61B668(Obj61B668* self, u32 a1, u8* a2, u32 a3);

// 0x710061B668
u64 Init61B668(Obj61B668* self, u32 a1, u8* a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    Fn_710061B818(r0);
    At<u64>((void*)r0, 0xC) = 0x0;
    At<u64>((void*)r0, 0x14) = 0x0;
    At<void*>((void*)r0, 0x0) = G_7101807018;
    At<u64>((void*)r0, 0x1C) = 0x0;
    At<u64>((void*)r0, 0x24) = 0x0;
    At<u8>((void*)r0, 0x2C) = 0x0;
    At<u64>(frame, 0x10) = r0;
    u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u64>((void*)r2, 0x10) = r0;
    At<u32>((void*)r2, 0x8) = 0x1;
    At<void*>((void*)r2, 0x0) = G_7101807038;
    At<u64>(frame, 0x18) = r2;
    u64 r3 = Fn_AllocGameMemory(0x48, 0x1, 0x6, 0x0);
    At<void*>((void*)r3, 0x0) = G_7101807068;
    At<void*>((void*)r3, 0x8) = G_7101806FD0;
    Fn_memcpy((u8*)r3 + 0x10, (u8*)a2 + 0x8, 0x24);
    At<u64>((void*)r3, 0x38) = r0;
    At<u64>((void*)r3, 0x40) = r2;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)r2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r2 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u64>(frame, 0x8) = r3;
    At<u8>(frame, 0x0) = 0x1;
    u64 r5 = Fn_AllocGameMemory(0x90, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a1 & 0x1u);
    Fn_710061B830(r5, self, (frame + 0x0), (frame + 0x10), (u64)t4, (u8*)a2 + 0x8, (u64)(u32)a3);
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
