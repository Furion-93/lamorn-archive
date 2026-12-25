// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj367F08 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100367F08(Obj367F08* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100367F08");

// 0x7100367F08
u64 Fn_7100367F08(Obj367F08* self, u64 a1, u64 a2, f32 f0) {
    f32 m11;
    if ((u64)a1 == (u64)a2) {
        m11 = f0;
    } else {
        u64 v0 = (u64)(s32)self->mUnk00;
        u64 t0 = (u64)((u64)a1 - (u64)(u64)((u8*)self + 0x8));
        u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0xE38E38E38E38E39ull) >> 64);
        u64 t2 = (u64)((s64)t1 >> 2);
        u64 t3 = (u64)(t2 + (t1 >> 63));
        u64 t4 = (u64)((u64)(u64)((u8*)self + 0x8) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x48u);
        u64 m10;
        f32 m7;
        if (t4 != (u64)a2) {
            u64 t5 = (u64)(t3 + (t3 << 3));
            u64 t6 = (u64)(t5 << 3);
            f32 m0;
            f32 l0 = f0;
            u64 l1 = t6;
            u64 l2 = a2;
            u64 l3 = t3;
            for (;;) {
                u64 v1 = At<u64>((void*)l2, 0x0);
                u64 v2 = At<u64>((void*)l2, 0x8);
                u64 t7 = (u64)((u64)(u64)self + l1);
                u64 v3 = At<u64>((void*)l2, 0x10);
                u32 v4 = At<u32>((void*)l2, 0x18);
                At<u64>((void*)t7, 0x28) = 0x0;
                At<u64>((void*)t7, 0x30) = 0x0;
                At<u64>((void*)t7, 0x38) = 0x0;
                At<u64>((void*)t7, 0x40) = 0x0;
                At<u32>((void*)t7, 0x20) = v4;
                At<u64>((void*)t7, 0x8) = v1;
                At<u64>((void*)t7, 0x10) = v2;
                At<u64>((void*)t7, 0x18) = v3;
                u64 v5 = At<u64>((void*)l2, 0x20);
                At<u64>((void*)t7, 0x28) = v5;
                u64 v6 = At<u64>((void*)l2, 0x28);
                u64 v7 = At<u64>((void*)l2, 0x30);
                At<u64>((void*)t7, 0x30) = v6;
                At<u64>((void*)t7, 0x38) = v7;
                u64 v8 = At<u64>((void*)l2, 0x38);
                At<u64>((void*)t7, 0x40) = v8;
                if (v8 != 0) {
                    At<void*>((void*)t7, 0x28) = (u8*)t7 + 0x28;
                }
                f32 v9 = At<f32>((void*)l2, 0x40);
                At<f32>((void*)t7, 0x48) = v9;
                u64 v10 = (u64)(s32)self->mUnk00;
                u64 t8 = (u64)((u64)(u64)((u8*)self + 0x8) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x48u);
                if ((u8*)((u8*)l2 + 0x48) == (u8*)t8) {
                    m0 = v9;
                    break;
                } else {
                    f32 nl0 = v9;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x48;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x48;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            m10 = (u64)(u64)(u8*)l3 + 0x1;
            m7 = m0;
        } else {
            m10 = t3;
            m7 = f0;
        }
        self->mUnk00 = (u32)m10;
        m11 = m7;
    }
    return a1;
}
