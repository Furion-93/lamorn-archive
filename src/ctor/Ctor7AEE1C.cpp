// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100366808(void*, u64, void*, u64, void*, u32, void*) __asm__("Fn_7100366808");
void Fn_SharedPtrArray5B3490_D1Ev(void*) __asm__("_ZN20SharedPtrArray5B3490D1Ev");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7AEE1C {
    u8 mData[1];
};

u32 Fn_71007AEE1C(Obj7AEE1C* self, u64 a1, u8* a2, u64 a3, u8* a4) __asm__("Fn_71007AEE1C");

// 0x71007AEE1C
u32 Fn_71007AEE1C(Obj7AEE1C* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x60) = 0x100000001;
    u64 r0 = Fn__ZnamPKcPv(0x10, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a2, 0x0);
    At<u64>(frame, 0x68) = r0;
    At<u64>((void*)r0, 0x0) = v0;
    u64 v1 = At<u64>(a2, 0x8);
    At<u64>((void*)r0, 0x8) = v1;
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
    At<u64>(frame, 0x50) = 0x0;
    At<void*>(frame, 0x58) = G_7101825338;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 + 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 v2 = (u32)At<u8>(a4, 0x48);
    At<u8>(frame, 0x48) = (u8)v2;
    u32 m8;
    if (v2 == 0) {
        u64 r1 = Fn_7100366808(self, a1, (frame + 0x60), JUNK_X(3), (frame + 0x50), 0x0, (frame + 0x0));
        m8 = (u32)r1;
    } else {
        u64 v3 = At<u64>(a4, 0x8);
        At<void*>(frame, 0x0) = G_71017BF900;
        At<u64>(frame, 0x8) = v3;
        u32 v4 = (u32)At<u8>(a4, 0x40);
        At<u8>(frame, 0x40) = (u8)v4;
        if (!(v4 == 0)) {
            Fn_memcpy((frame + 0x10), (u8*)a4 + 0x10, 0x30);
        }
        u64 r3 = Fn_7100366808(self, a1, (frame + 0x60), JUNK_X(3), (frame + 0x50), 0x0, (frame + 0x0));
        At<void*>(frame, 0x0) = G_71017BF900;
        m8 = (u32)r3;
    }
    u64 v5 = At<u64>(frame, 0x58);
    u32 m11;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            m11 = t9;
            break;
        }
    }
    if ((s32)m11 <= (s32)0x0u) {
        u64 v6 = At<u64>(frame, 0x58);
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        ((void (*)(u64))v8)(v6);
    }
    Fn_SharedPtrArray5B3490_D1Ev((frame + 0x60));
    u32 t12 = (u32)(m8 & 0x1u);
    return t12;
}
