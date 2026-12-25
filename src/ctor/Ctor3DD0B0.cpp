// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101825338[] __asm__("g_7101825338");

struct Obj3DD0B0 {
    u8 mData[1];
};

void* Fn_71003DD0B0(Obj3DD0B0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71003DD0B0");

// 0x71003DD0B0
void* Fn_71003DD0B0(Obj3DD0B0* self, u64 a1, u64 a2, f32 f0) {
    void* m8;
    f32 m7;
    if ((u64)(u64)self != (u64)a1) {
        f32 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a2;
        for (;;) {
            u64 v0 = At<u64>((void*)l1, 0x0);
            At<u64>((void*)l2, 0x0) = v0;
            u64 v1 = At<u64>((void*)l1, 0x8);
            At<u64>((void*)l2, 0x8) = v1;
            At<u64>((void*)l1, 0x0) = 0x0;
            At<void*>((void*)l1, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v2 = At<u64>((void*)l1, 0x10);
            At<u64>((void*)l2, 0x10) = v2;
            u64 v3 = At<u64>((void*)l1, 0x18);
            At<u64>((void*)l2, 0x18) = v3;
            At<u64>((void*)l1, 0x10) = 0x0;
            At<void*>((void*)l1, 0x18) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            f32 v4 = At<f32>((void*)l1, 0x20);
            At<f32>((void*)l2, 0x20) = v4;
            if ((u64)((u64)l1 + 0x28) == (u64)a1) {
                m4 = v4;
                break;
            } else {
                f32 nl0 = v4;  // cold
                u64 nl1 = (u64)((u64)l1 + 0x28);  // cold
                u64 nl2 = (u64)((u64)l2 + 0x28);  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            }
        }
        m8 = (u8*)l1 + 0x28;  // cold
        m7 = m4;
    } else {
        m8 = self;
        m7 = f0;
    }
    return m8;
}
