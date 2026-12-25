// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017D53A0[] __asm__("g_71017D53A0");
extern u8 G_71017D53E8[] __asm__("g_71017D53E8");
extern u8 G_71017D5418[] __asm__("g_71017D5418");
void Fn_7100AE726C(void*, void*) __asm__("Fn_7100AE726C");
void Fn_7100AE72F0(u64, void*, void*, void*, void*, u64, u64) __asm__("Fn_7100AE72F0");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_TransformSlot_C1Ev(u64) __asm__("_ZN13TransformSlotC1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjAE70C0 {
    u8 mData[1];
};

u64 InitAE70C0(ObjAE70C0* self, u8* a1, u64 a2, u32 a3);

// 0x7100AE70C0
u64 InitAE70C0(ObjAE70C0* self, u8* a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn_AllocGameMemory(0x58, 0x1, 0x6, 0x0);
    Fn_TransformSlot_C1Ev(r0);
    At<u64>(frame, 0x10) = r0;
    At<void*>((void*)r0, 0x0) = G_71017D53A0;
    At<u64>((void*)r0, 0x44) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0x4C) = 0x3F8000003F800000;
    At<u32>((void*)r0, 0x54) = 0x3F800000;
    u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u32>((void*)r2, 0x8) = 0x1;
    At<void*>((void*)r2, 0x0) = G_71017D53E8;
    At<u64>((void*)r2, 0x10) = r0;
    u64 v0 = At<u64>(a1, 0x18);
    u64 v1 = At<u64>(a1, 0x20);
    At<u64>(frame, 0x18) = r2;
    At<u64>((void*)r0, 0x44) = v0;
    At<u64>((void*)r0, 0x4C) = v1;
    f32 v2 = At<f32>(a1, 0x28);
    At<f32>((void*)r0, 0x54) = v2;
    u64 r3 = Fn_AllocGameMemory(0xB8, 0x1, 0x6, 0x0);
    At<void*>((void*)r3, 0x0) = G_71017D5418;
    Fn_7100AE726C((u8*)r3 + 0x8, a1);
    At<u64>((void*)r3, 0xA8) = r0;
    At<u64>((void*)r3, 0xB0) = r2;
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
    u64 r5 = Fn_AllocGameMemory(0xB0, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a3 & 0x1u);
    Fn_7100AE72F0(r5, self, (frame + 0x0), a1, (frame + 0x10), a2, (u64)t4);
    u32 v3 = (u32)At<u8>(frame, 0x0);
    if (v3 != 0) {
        u64 v4 = At<u64>(frame, 0x8);
        if (!(v4 == 0)) {
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(u64))v6)(v4);
        }
    }
    u64 v7 = At<u64>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m7 = t6;
            break;
        }
    }
    if ((s32)m7 <= (s32)0x0u) {
        u64 v8 = At<u64>(frame, 0x18);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x8);
        ((void (*)(u64))v10)(v8);
    }
    return r5;
}
