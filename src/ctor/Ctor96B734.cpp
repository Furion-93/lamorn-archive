// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj96B734 {
    u32 mUnk00;  // 0x00
};

u64 Fn_710096B734(Obj96B734* self, u64 a1, u64 a2) __asm__("Fn_710096B734");

// 0x710096B734
u64 Fn_710096B734(Obj96B734* self, u64 a1, u64 a2) {
    if (!((u64)a1 == (u64)a2)) {
        u64 v0 = (u64)(s32)self->mUnk00;
        u64 t0 = (u64)((u64)a1 - (u64)(u64)((u8*)self + 0x8));
        u64 t1 = (u64)((s64)t0 >> 5);
        u64 t2 = (u64)((u64)(u64)((u8*)self + 0x8) + (v0 << 5));
        u64 m5;
        if (t2 != (u64)a2) {
            u64 t3 = (u64)((u64)(u64)self + (t1 << 5));
            u64 t4 = (u64)(t3 + 0x10ull);
            u64 l0 = t4;
            u64 l1 = a2;
            u64 l2 = t1;
            for (;;) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x20;
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l0, 0x10) = 0x0;
                At<u64>((void*)l0, -0x8) = 0x0;
                At<u64>((void*)l0, 0x0) = 0x0;
                u64 v1 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, -0x8) = v1;
                u64 v2 = At<u64>((void*)l1, 0x8);
                u64 v3 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)l0, 0x0) = v2;
                At<u64>((void*)l0, 0x8) = v3;
                u64 v4 = At<u64>((void*)l1, 0x18);
                At<u64>((void*)l0, 0x10) = v4;
                if (v4 != 0) {
                    At<void*>((void*)l0, -0x8) = (u8*)l0 - 0x8;
                }
                u64 v5 = (u64)(s32)self->mUnk00;
                u64 t5 = (u64)((u64)(u64)((u8*)self + 0x8) + (v5 << 5));
                if ((u8*)((u8*)l1 + 0x20) == (u8*)t5) {
                    break;
                } else {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            m5 = (u64)(u64)(u8*)l2 + 0x1;
        } else {
            m5 = t1;
        }
        self->mUnk00 = (u32)m5;
    }
    return a1;
}
