// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD656E0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u16 mUnk20;  // 0x20
    u16 mUnk22;  // 0x22
};

u64 Fn_7100D656E0(ObjD656E0* self, u32 a1) __asm__("Fn_7100D656E0");

// 0x7100D656E0
u64 Fn_7100D656E0(ObjD656E0* self, u32 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 t0 = (u64)(s32)(u32)a1;
    u64 t1 = (u64)(t0 >> 3);
    u64 t2 = (u64)(t1 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t3 = (u64)((frame + 0x0)) + t2;
    u64 v2 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)(v2 >> (t0 & 63));
    if ((((u32)t4 >> 0) & 1) == 0) {
        return 0x0;
    } else {
        u32 v3 = (u32)self->mUnk20;
        u64 t5 = (u64)((u64)v3 & 0x7FFFull);
        u32 v4 = (u32)self->mUnk22;
        u64 t6 = (u64)((u64)(u64)self + t5);
        u64 t7 = (u64)&((f32*)(t6))[(u64)v4];
        u64 m11;
        if ((u64)v4 == 0) {
            m11 = t6;
        } else {
            u64 m5;
            u64 l0 = (u64)v4;
            u64 l1 = t6;
            for (;;) {
                u64 t8 = (u64)(l0 >> 1);
                u64 t9 = (u64)&((f32*)(l1))[t8];
                u64 t10 = (u64)(~t8);
                u64 t11 = (u64)(l0 + t10);
                u32 v5 = (u32)At<u16>((void*)t9, 0x0);
                u64 t12 = (u64)(((s32)v5 < (s32)(u32)a1) ? t11 : t8);
                u64 t13 = (u64)(((s32)v5 < (s32)(u32)a1) ? (u64)(u64)((u8*)t9 + 0x4) : l1);
                if ((s64)t12 > (s64)0x0ull) {
                    u64 nl0 = t12;
                    u64 nl1 = t13;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m5 = t13;
                    break;
                }
            }
            m11 = m5;
        }
        u64 m14;
        if ((u8*)m11 == (u8*)t7) {
            m14 = t7;
        } else {
            u32 v6 = (u32)At<u16>((void*)m11, 0x0);
            u64 m12;
            if ((s32)v6 > (s32)(u32)a1) {
                m12 = t7;
            } else {
                m12 = m11;
            }
            m14 = m12;
        }
        u32 v7 = (u32)At<u16>((void*)m14, 0x2);
        u64 t14 = (u64)((u64)v7 & 0x3FFFull);
        u64 v8 = At<u64>((u8*)self + (u64)t14, 0x0);
        return v8;
    }
}
