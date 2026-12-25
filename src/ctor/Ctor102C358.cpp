// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017DDCD0[] __asm__("g_71017DDCD0");
extern u8 G_71017DDD18[] __asm__("g_71017DDD18");
extern u8 G_71017DDD48[] __asm__("g_71017DDD48");
void Fn_710102C510(u64, void*, void*, void*, void*, u64, u64) __asm__("Fn_710102C510");
void Fn_710102C72C(void*, void*) __asm__("Fn_710102C72C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_TransformSlot_C1Ev(void*) __asm__("_ZN13TransformSlotC1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj102C358 {
    u8 mData[1];
};

u64 Init102C358(Obj102C358* self, u8* a1, u64 a2, u32 a3);

// 0x710102C358
u64 Init102C358(Obj102C358* self, u8* a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn__ZnwmPKcPv(0xC0, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_71017DDD18;
    At<u32>((void*)r0, 0x8) = 0x1;
    Fn_TransformSlot_C1Ev((u8*)r0 + 0x10);
    At<u32>((void*)r0, 0x54) = 0x0;
    At<void*>((void*)r0, 0x10) = G_71017DDCD0;
    At<u16>((void*)r0, 0x58) = 0x0;
    Fn_memset((u8*)r0 + 0x5C, 0x0, 0x44);
    u64 v0 = At<u64>(a1, 0x80);
    u64 v1 = At<u64>(a1, 0x88);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    At<u64>((void*)r0, 0xA0) = v0;
    At<u64>((void*)r0, 0xA8) = v1;
    u64 v2 = At<u64>(a1, 0x98);
    u64 v3 = At<u64>(a1, 0xA0);
    At<u64>((void*)r0, 0xB0) = v2;
    At<u64>((void*)r0, 0xB8) = v3;
    u64 r3 = Fn_AllocGameMemory(0x1F0, 0x1, 0x6, 0x0);
    At<void*>((void*)r3, 0x0) = G_71017DDD48;
    Fn_710102C72C((u8*)r3 + 0x8, a1);
    At<void*>((void*)r3, 0x1E0) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0x1E8) = r0;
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
    u64 r5 = Fn_AllocGameMemory(0x108, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a3 & 0x1u);
    Fn_710102C510(r5, self, (frame + 0x0), a1, (frame + 0x10), a2, (u64)t4);
    u32 v4 = (u32)At<u8>(frame, 0x0);
    if (v4 != 0) {
        u64 v5 = At<u64>(frame, 0x8);  // cold
        if (!(v5 == 0)) {  // cold
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x8);
            ((void (*)(u64))v7)(v5);
        }
    }
    u64 v8 = At<u64>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m7 = t6;
            break;
        }
    }
    if (!((s32)m7 > (s32)0x0u)) {
        u64 v9 = At<u64>(frame, 0x18);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        ((void (*)(u64))v11)(v9);
    }
    return r5;
}
