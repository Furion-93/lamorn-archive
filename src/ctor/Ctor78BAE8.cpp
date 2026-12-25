// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710181E060[] __asm__("g_710181E060");
extern u8 G_710181E0A8[] __asm__("g_710181E0A8");
extern u8 G_710181E0D8[] __asm__("g_710181E0D8");
extern u64 G_7101823BD8 __asm__("g_7101823BD8");
extern u64 G_7101823BE0 __asm__("g_7101823BE0");
void Fn_710078BD20(void*) __asm__("Fn_710078BD20");
void Fn_710078BE0C(u64, void*, void*, void*, void*, u64) __asm__("Fn_710078BE0C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_Array78BC88_C2ERKS_(void*, void*) __asm__("_ZN11Array78BC88C2ERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj78BAE8 {
    u8 mData[1];
};

u64 Init78BAE8(Obj78BAE8* self, u8* a1, u32 a2);

// 0x710078BAE8
u64 Init78BAE8(Obj78BAE8* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn__ZnwmPKcPv(0x68, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_710181E0A8;
    At<u32>((void*)r0, 0x8) = 0x1;
    Fn_710078BD20((u8*)r0 + 0x10);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    u64 r2 = Fn_AllocGameMemory(0xA0, 0x1, 0x6, 0x0);
    u64 v0 = G_7101823BD8;
    At<void*>((void*)r2, 0x0) = G_710181E0D8;
    At<void*>((void*)r2, 0x8) = (u8*)v0 + 0x10;
    Fn_memcpy((u8*)r2 + 0x10, (u8*)a1 + 0x8, 0x28);
    u64 v1 = G_7101823BE0;
    At<void*>((void*)r2, 0x38) = (u8*)v1 + 0x10;
    Fn_memcpy((u8*)r2 + 0x40, (u8*)a1 + 0x38, 0x3A);
    At<void*>((void*)r2, 0x38) = G_710181E060;
    Fn_Array78BC88_C2ERKS_((u8*)r2 + 0x80, (u8*)a1 + 0x78);
    At<void*>((void*)r2, 0x90) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x98) = r0;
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
    At<u64>(frame, 0x8) = r2;
    At<u8>(frame, 0x0) = 0x1;
    u64 r6 = Fn_AllocGameMemory(0xF8, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a2 & 0x1u);
    Fn_710078BE0C(r6, self, (frame + 0x0), (frame + 0x10), a1, (u64)t4);
    u32 v2 = (u32)At<u8>(frame, 0x0);
    if (v2 != 0) {
        u64 v3 = At<u64>(frame, 0x8);
        if (!(v3 == 0)) {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            ((void (*)(u64))v5)(v3);
        }
    }
    u64 v6 = At<u64>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m7 = t6;
            break;
        }
    }
    if ((s32)m7 <= (s32)0x0u) {
        u64 v7 = At<u64>(frame, 0x18);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((void (*)(u64))v9)(v7);
    }
    return r6;
}
