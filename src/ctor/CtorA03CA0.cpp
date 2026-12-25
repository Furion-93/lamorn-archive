// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C8BA0[] __asm__("g_71017C8BA0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100A03F28(u64, void*, void*, void*, void*, void*) __asm__("Fn_7100A03F28");
void Fn_7100A04040(void*) __asm__("Fn_7100A04040");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_InitA040D4(u64) __asm__("_Z10InitA040D4P9ObjA040D4");
void Fn_Obj727868_C2EjPvRK(void*, u32, u64, void*) __asm__("_ZN9Obj727868C2EjPvRK10TSharedPtrIvE");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA03CA0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x248];
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
};

void Fn_7100A03CA0(ObjA03CA0* self, u64 a1, u64 a2, u64 a3, u8* a4) __asm__("Fn_7100A03CA0");

// 0x7100A03CA0
void Fn_7100A03CA0(ObjA03CA0* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    At<u64>(frame, 0x10) = v0;
    At<u64>(frame, 0x18) = v1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 t4 = (u64)((u64)a2 & 0xFFFFFFFFull);
    Fn_Obj727868_C2EjPvRK(self, t4, a3, (frame + 0x10));
    u64 v2 = At<u64>(frame, 0x18);
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m3 = t6;
            break;
        }
    }
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(frame, 0x18);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64))v5)(v3);
    }
    self->mUnk00 = G_71017C8BA0;
    u64 v6 = At<u64>(a4, 0x0);
    Fn_memcpy((u8*)self + 0x38, (u8*)v6 + 0x44, 0x16C);
    Fn_memset((u8*)self + 0x1F0, 0x0, 0x50);
    Fn_memset((u8*)self + 0x1A8, 0x0, 0x44);
    Fn_7100A04040((u8*)self + 0x240);
    u64 r6 = Fn_AllocTagged(0xF0, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
    Fn_InitA040D4(r6);
    self->mUnk250 = r6;
    self->mUnk258 = 0x0;
    self->mUnk260 = 0x0;
    u64 r8 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    At<u64>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x4) = 0x0;
    u64 v7 = (u64)Got_7101822E08;
    At<u32>(frame, 0x0) = 0x3F800000;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = v7;
    for (;;) {
        u32 t9 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = (u32)(t9 + 0x1u);
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 != 0) {
            continue;
        } else {
            break;
        }
    }
    Fn_7100A03F28(r8, (frame + 0xC), (frame + 0x8), (frame + 0x4), (frame + 0x0), (frame + 0x10));
    u64 v8 = self->mUnk258;
    if (v8 != r8) {
        self->mUnk258 = r8;
        if (!(v8 == 0)) {
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            ((void (*)(u64))v10)(v8);
        }
    }
    u64 v11 = At<u64>(frame, 0x18);
    u32 m25;
    for (;;) {
        u32 t13 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
        u32 t14 = (u32)(t13 - 0x1u);
        u32 t15 = t13;
        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t16 != 0) {
            continue;
        } else {
            m25 = t14;
            break;
        }
    }
    if ((s32)m25 <= (s32)0x0u) {
        u64 v12 = At<u64>(frame, 0x18);
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        ((void (*)(u64))v14)(v12);
    }
    u64 r12 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = v7;
    for (;;) {
        u32 t17 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
        u32 t18 = (u32)(t17 + 0x1u);
        u32 t19 = t17;
        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t20 != 0) {
            continue;
        } else {
            break;
        }
    }
    Fn_7100A03F28(r12, (frame + 0xC), (frame + 0x8), (frame + 0x4), (frame + 0x0), (frame + 0x10));
    u64 v15 = self->mUnk260;
    if (v15 != r12) {
        self->mUnk260 = r12;
        if (!(v15 == 0)) {
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            ((u64 (*)(u64))v17)(v15);
        }
    }
    u64 v18 = At<u64>(frame, 0x18);
    u32 m47;
    for (;;) {
        u32 t21 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
        u32 t22 = (u32)(t21 - 0x1u);
        u32 t23 = t21;
        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t24 != 0) {
            continue;
        } else {
            m47 = t22;
            break;
        }
    }
    if ((s32)m47 <= (s32)0x0u) {
        u64 v19 = At<u64>(frame, 0x18);
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x8);
        ((u64 (*)(u64))v21)(v19);
    }
}
