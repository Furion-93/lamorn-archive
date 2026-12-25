// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017DAE98[] __asm__("g_71017DAE98");
extern u8 G_71017DAEC8[] __asm__("g_71017DAEC8");
extern u8 G_7101823BD8[] __asm__("g_7101823BD8");
void Fn_710101221C(u64, void*, void*, void*, void*, u64, u64) __asm__("Fn_710101221C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_Init1011FD0(u64) __asm__("_Z11Init1011FD0P10Obj1011FD0");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1012024 {
    u8 mData[1];
};

u64 Init1012024(Obj1012024* self, u8* a1, u64 a2, u32 a3);

// 0x7101012024
u64 Init1012024(Obj1012024* self, u8* a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn_AllocGameMemory(0x68, 0x1, 0x6, 0x0);
    Fn_Init1011FD0(r0);
    At<u64>(frame, 0x10) = r0;
    u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u64>((void*)r2, 0x10) = r0;
    At<void*>((void*)r2, 0x0) = G_71017DAE98;
    At<u64>(frame, 0x18) = r2;
    At<u32>((void*)r2, 0x8) = 0x1;
    u64 r3 = Fn_AllocGameMemory(0x50, 0x1, 0x6, 0x0);
    u64 v0 = At<u64>(G_7101823BD8, 0);
    At<void*>((void*)r3, 0x0) = G_71017DAEC8;
    At<void*>((void*)r3, 0x8) = (u8*)v0 + 0x10;
    Fn_memcpy((u8*)r3 + 0x10, (u8*)a1 + 0x8, 0x2C);
    At<u64>((void*)r3, 0x40) = r0;
    At<u64>((void*)r3, 0x48) = r2;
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
    u64 r5 = Fn_AllocGameMemory(0xC0, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a3 & 0x1u);
    Fn_710101221C(r5, self, (frame + 0x0), a1, (frame + 0x10), a2, (u64)t4);
    u32 v1 = (u32)At<u8>(frame, 0x0);
    if (v1 != 0) {
        u64 v2 = At<u64>(frame, 0x8);  // cold
        if (!(v2 == 0)) {  // cold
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
    if (!((s32)m7 > (s32)0x0u)) {
        u64 v6 = At<u64>(frame, 0x18);
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        ((void (*)(u64))v8)(v6);
    }
    return r5;
}
