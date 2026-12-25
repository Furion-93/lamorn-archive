// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710030DB74(void*, u64) __asm__("Fn_710030DB74");

struct Obj30CC1C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 Init30CC1C(Obj30CC1C* self, u64 a1);

// 0x710030CC1C
u64 Init30CC1C(Obj30CC1C* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 m4;
    u32 m6;
    u64 m5;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);
        At<u64>(frame, 0x0) = a1;
        At<void*>(frame, 0x8) = self;
        u64 t2 = (u64)(s32)t1;
        Fn_710030DB74(self, t2);
        u64 v2 = At<u64>(frame, 0x0);
        u64 v3 = At<u64>(frame, 0x8);
        u32 v4 = At<u32>((void*)v3, 0x0);
        m4 = v3;
        m6 = v4;
        m5 = v2;
    } else {
        m4 = (u64)(u64)self;
        m6 = v0;
        m5 = a1;
    }
    u64 v5 = At<u64>((void*)m4, 0x8);
    u32 t3 = (u32)(m6 + 0x1u);
    At<u32>((void*)m4, 0x0) = t3;
    u64 t4 = (u64)(v5 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x18u);
    u64 v6 = At<u64>((void*)m5, 0x0);
    At<u64>((void*)t4, 0x0) = v6;
    u64 v7 = At<u64>((void*)m5, 0x8);
    At<u64>((void*)t4, 0x8) = v7;
    u64 v8 = At<u64>((void*)m5, 0x10);
    At<u64>((void*)t4, 0x10) = v8;
    if (v7 != 0) {
        for (;;) {  // warm
            u32 t5 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);  // cold
            u32 t6 = (u32)(t5 + 0x1u);  // cold
            u32 t7 = t5;  // cold
            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
            if (t8 != 0) {  // cold
                continue;  // cold
            } else {
                break;  // cold
            }
        }
    }
    return m4;
}
