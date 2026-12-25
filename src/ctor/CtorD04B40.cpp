// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Init2A11D0(void*, void*) __asm__("_Z10Init2A11D0P9Obj2A11D0Ph");

struct ObjD04B40 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
};

u32 Fn_7100D04B40(ObjD04B40* self, u64 a1) __asm__("Fn_7100D04B40");

// 0x7100D04B40
u32 Fn_7100D04B40(ObjD04B40* self, u64 a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u32 v0 = self->mUnk20;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0xF0);
    u32 v5 = At<u32>((void*)v4, 0x0);
    f32 m10;
    f32 m9;
    if (v5 == 0) {
        m10 = 0.0f;
        m9 = 0.0f;
    } else {
        u64 v6 = At<u64>((void*)v4, 0x170);
        At<u64>(loc0, 0x0) = v4;
        At<u64>(loc0, 0x8) = 0x0;
        At<u64>(loc10, 0x0) = v4;
        At<u64>(loc10, 0x8) = v6;
        u64 r1 = Fn_Init2A11D0((loc0 + 0x0), (loc10 + 0x0));
        f32 v7 = At<f32>((void*)v6, 0x0);
        u64 t3 = (u64)((u64)(u64)((u8*)v4 + 0x16C) - v6);
        f32 v8 = At<f32>((void*)v6, 0x8);
        u64 t4 = (u64)(((s64)t3 > (s64)0xCull) ? 0xCull : 0xFFFFFFFFFFFFFEA4ull);
        u64 t5 = (u64)(v6 + t4);
        u64 v9 = At<u64>((void*)v4, 0x178);
        f32 m5;
        f32 m4;
        if ((u8*)t5 == (u8*)v9) {
            m5 = v7;
            m4 = v8;
        } else {
            f32 m1;
            f32 m0;
            f32 l0 = v8;
            f32 l1 = v7;
            u64 l2 = t5;
            for (;;) {
                f32 v10 = At<f32>((void*)l2, 0x0);
                f32 t6 = l1 + v10;
                f32 v11 = At<f32>((void*)l2, 0x8);
                u64 t7 = (u64)(((u64)(u64)((u8*)l2 + 0xC) == (u64)(u64)((u8*)v4 + 0x16C)) ? (u64)(u64)((u8*)v4 + 0x4) : (u64)(u64)((u8*)l2 + 0xC));
                f32 t8 = l0 + v11;
                if ((u8*)t7 != (u8*)v9) {
                    f32 nl0 = t8;
                    f32 nl1 = t6;
                    u64 nl2 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m1 = t6;
                    m0 = t8;
                    break;
                }
            }
            m5 = m1;
            m4 = m0;
        }
        f32 t9 = (f32)(s64)r1;
        f32 t10 = 1.0f / t9;
        f32 t11 = t10 * m5;
        f32 t12 = t10 * m4;
        m10 = t11;
        m9 = t12;
    }
    u64 v12 = self->mUnk08;
    f32 t13 = __builtin_elementwise_fma(m10, m10, 0.0f);
    f32 t14 = __builtin_elementwise_fma(m9, m9, t13);
    f32 v13 = At<f32>((void*)v12, 0x68);
    f32 t15 = v13 * v13;
    u32 t16 = (u32)((t14 >= t15) ? 1 : 0);
    return t16;
}
