// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101806E90[] __asm__("g_7101806E90");
extern u8 G_7101806EF8[] __asm__("g_7101806EF8");
extern u8 G_7101806F28[] __asm__("g_7101806F28");
void Fn_710073CE5C(u64) __asm__("Fn_710073CE5C");
void Fn_710073CEA4(u64, void*, void*, void*, u64, void*, u32) __asm__("Fn_710073CEA4");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj73CCD0 {
    u8 mData[1];
};

u64 Fn_710073CCD0(Obj73CCD0* self, u32 a1, u8* a2, u32 a3) __asm__("Fn_710073CCD0");

// 0x710073CCD0
u64 Fn_710073CCD0(Obj73CCD0* self, u32 a1, u8* a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    Fn_710073CE5C(r0);
    At<u64>(frame, 0x10) = r0;
    u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u64>((void*)r2, 0x10) = r0;
    At<u32>((void*)r2, 0x8) = 0x1;
    At<void*>((void*)r2, 0x0) = G_7101806EF8;
    At<u64>(frame, 0x18) = r2;
    u64 r3 = Fn_AllocGameMemory(0x40, 0x1, 0x6, 0x0);
    At<void*>((void*)r3, 0x0) = G_7101806F28;
    At<void*>((void*)r3, 0x8) = G_7101806E90;
    u64 v0 = At<u64>(a2, 0x8);
    u64 v1 = At<u64>(a2, 0x10);
    u64 v2 = At<u64>(a2, 0x18);
    u32 v3 = At<u32>(a2, 0x20);
    At<u64>((void*)r3, 0x10) = v0;
    At<u64>((void*)r3, 0x30) = r0;
    At<u64>((void*)r3, 0x38) = r2;
    At<u32>((void*)r3, 0x28) = v3;
    At<u64>((void*)r3, 0x18) = v1;
    At<u64>((void*)r3, 0x20) = v2;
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
    u64 r4 = Fn_AllocGameMemory(0x98, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a1 & 0x1u);
    Fn_710073CEA4(r4, self, (frame + 0x0), (frame + 0x10), (u64)t4, (u8*)a2 + 0x8, (u64)(u32)a3);
    u32 v4 = (u32)At<u8>(frame, 0x0);
    if (v4 != 0) {
        u64 v5 = At<u64>(frame, 0x8);
        if (!(v5 == 0)) {
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x8);
            ((void (*)(u64))v7)(v5);
        }
    }
    u64 v8 = At<u64>(frame, 0x18);
    u32 m15;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m15 = t6;
            break;
        }
    }
    if ((s32)m15 <= (s32)0x0u) {
        u64 v9 = At<u64>(frame, 0x18);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        ((void (*)(u64))v11)(v9);
    }
    return r4;
}
