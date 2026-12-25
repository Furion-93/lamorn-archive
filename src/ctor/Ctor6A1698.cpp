// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017B00C0[] __asm__("g_71017B00C0");  // " \\o"
extern u8 G_71017BA5C8[] __asm__("g_71017BA5C8");
extern u8 G_71017BA610[] __asm__("g_71017BA610");
extern u8 G_71017BA640[] __asm__("g_71017BA640");
void Fn_71006A19EC(u64, void*, void*, void*, u64, u64, u64) __asm__("Fn_71006A19EC");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_Init6A1884(void*, u64) __asm__("_Z10Init6A1884P9Obj6A1884Ph");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6A1698 {
    u8 mData[1];
};

u64 Init6A1698(Obj6A1698* self, u64 a1, u64 a2, u32 a3);

// 0x71006A1698
u64 Init6A1698(Obj6A1698* self, u64 a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn__ZnwmPKcPv(0x168, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_71017BA610;
    At<u32>((void*)r0, 0x8) = 0x1;
    Fn_memcpy((u8*)r0 + 0x18, G_71013C0168, 0x30);
    At<u32>((void*)r0, 0x50) = 0x0;
    At<u64>((void*)r0, 0x48) = 0xFFFFFFFF;
    At<void*>((void*)r0, 0x10) = G_71017BA5C8;
    At<u32>((void*)r0, 0x78) = 0x0;
    At<void*>((void*)r0, 0x58) = G_71017B00C0;
    At<u64>((void*)r0, 0x60) = 0x0;
    At<u64>((void*)r0, 0x7C) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0x84) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0x8C) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0x94) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0x9C) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0xA4) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0xB4) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0xAC) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0xBC) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0xC4) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0xD4) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0xCC) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0x124) = 0x0;
    At<u64>((void*)r0, 0x68) = 0x0;
    At<u64>((void*)r0, 0x70) = 0x0;
    At<u64>((void*)r0, 0x140) = 0x0;
    At<u64>((void*)r0, 0x148) = 0x0;
    At<u64>((void*)r0, 0x130) = 0x0;
    At<u64>((void*)r0, 0x138) = 0x0;
    Fn_memset((u8*)r0 + 0xDC, 0x0, 0x45);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    u64 r3 = Fn_AllocGameMemory(0x128, 0x1, 0x6, 0x0);
    At<void*>((void*)r3, 0x0) = G_71017BA640;
    Fn_Init6A1884((u8*)r3 + 0x8, a1);
    At<void*>((void*)r3, 0x118) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0x120) = r0;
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
    u64 r5 = Fn_AllocGameMemory(0x1A8, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a3 & 0x1u);
    Fn_71006A19EC(r5, self, (frame + 0x0), (frame + 0x10), a2, (u64)t4, a1);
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
