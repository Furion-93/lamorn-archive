// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj3190B0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x4D8];
    u32 mUnk518;  // 0x518
    u8 mPad51C[0x4];
    u64 mUnk520;  // 0x520
};

Floats4f Init3190B0(Obj3190B0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71003190B0
Floats4f Init3190B0(Obj3190B0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnk520;
    u64 v1 = At<u64>(a1, 0x8);
    u32 v2 = At<u32>((void*)v0, 0x8);
    u64 v3 = At<u64>((void*)v0, 0x0);
    At<u64>(a1, 0x20) = v3;
    At<u32>(a1, 0x28) = v2;
    u64 v4 = self->mUnk520;
    u64 v5 = (u64)(s32)self->mUnk518;
    u64 t0 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0xCu);
    u32 v6 = At<u32>((void*)t0, -0x4);
    u64 v7 = At<u64>((void*)t0, -0xC);
    At<u64>(a1, 0x2C) = v7;
    At<u32>(a1, 0x34) = v6;
    u32 v8 = self->mUnk518;
    f32 m14;
    f32 m15;
    f32 m16;
    f32 m17;
    if ((s32)v8 < (s32)0x1u) {
        m14 = f0;
        m15 = f1;
        m16 = f2;
        m17 = f3;
    } else {
        u64 v9 = self->mUnk18;
        u64 v10 = self->mUnk38;
        u32 v11 = At<u32>((void*)v9, 0xB8);
        u32 v12 = At<u32>((void*)v9, 0xBC);
        u64 t1 = (u64)((u64)v12 & 0x7FFull);
        u64 t2 = (u64)((u64)v11 & 0x7FFull);
        u64 t3 = (u64)(v10 + (t1 << 2));
        u64 t4 = (u64)(v10 + (t2 << 2));
        f32 m0;
        f32 m1;
        f32 m5;
        f32 m6;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)(u8*)v1 + 0x18;
        u64 l2 = v0;
        u64 l3 = 0x0;
        for (;;) {  // warm
            u32 v13 = At<u32>((void*)l2, 0x8);  // warm
            u32 t5 = (u32)((u32)l3 + 0x1u);  // warm
            u64 v14 = At<u64>((void*)l2, 0x0);  // warm
            At<u64>((void*)l1, -0x8) = v14;  // warm
            At<u32>((void*)l1, 0x0) = v13;  // warm
            f32 v15 = At<f32>((void*)l1, -0x8);  // warm
            f32 v16 = At<f32>((void*)l1, -0x4);  // warm
            f32 v17 = At<f32>((void*)l1, 0x0);  // warm
            f32 v18 = At<f32>((void*)t3, 0x8);  // warm
            f32 v19 = At<f32>((void*)t3, 0xC);  // warm
            f32 v20 = At<f32>((void*)t3, 0x0);  // warm
            f32 v21 = At<f32>((void*)t3, 0x4);  // warm
            f32 t6 = v16 * v21;  // warm
            f32 t7 = v16 * v18;  // warm
            f32 t8 = __builtin_elementwise_fma(v21, v15, t7);  // warm
            f32 t9 = v17 * v18;  // warm
            f32 t10 = __builtin_elementwise_fma(v20, v15, t9);  // warm
            f32 t11 = v15 * v19;  // warm
            f32 t12 = __builtin_elementwise_fma(v20, v16, t11);  // warm
            f32 t13 = __builtin_elementwise_fma(v20, v17, t6);  // warm
            f32 t14 = __builtin_elementwise_fma(v19, v17, t8);  // warm
            f32 t15 = __builtin_elementwise_fma(-v16, v19, t10);  // warm
            f32 t16 = __builtin_elementwise_fma(-v17, v21, t12);  // warm
            f32 t17 = __builtin_elementwise_fma(-v15, v18, t13);  // warm
            f32 t18 = v21 * t14;  // warm
            f32 t19 = __builtin_elementwise_fma(t15, v20, t18);  // warm
            f32 t20 = v18 * t14;  // warm
            f32 t21 = __builtin_elementwise_fma(t16, v20, t20);  // warm
            f32 t22 = __builtin_elementwise_fma(-t16, v19, t19);  // warm
            f32 t23 = __builtin_elementwise_fma(-t17, v21, t21);  // warm
            f32 t24 = __builtin_elementwise_fma(v18, t17, t22);  // warm
            f32 t25 = __builtin_elementwise_fma(v19, t15, t23);  // warm
            f32 t26 = v19 * t14;  // warm
            f32 t27 = __builtin_elementwise_fma(t17, v20, t26);  // warm
            f32 t28 = __builtin_elementwise_fma(-t15, v18, t27);  // warm
            f32 v22 = At<f32>((void*)t4, 0x0);  // warm
            f32 v23 = At<f32>((void*)t4, 0x4);  // warm
            f32 t29 = __builtin_elementwise_fma(v21, t16, t28);  // warm
            f32 t30 = v22 + t24;  // warm
            f32 v24 = At<f32>((void*)t4, 0x8);  // warm
            f32 t31 = v23 + t25;  // warm
            At<f32>((void*)l1, -0x8) = t30;  // warm
            At<f32>((void*)l1, -0x4) = t31;  // warm
            f32 t32 = v24 + t29;  // warm
            At<f32>((void*)l1, 0x0) = t32;  // warm
            u32 v25 = self->mUnk518;  // warm
            if ((s32)t5 < (s32)v25) {  // warm
                f32 nl0 = t32;  // cold
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x44;  // cold
                u64 nl2 = (u64)(u64)(u8*)l2 + 0xC;  // cold
                u64 nl3 = (u64)t5;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                continue;  // cold
            } else {
                m0 = t32;  // warm
                m1 = t30;  // warm
                m5 = t31;  // warm
                m6 = v24;  // warm
                break;  // warm
            }
        }
        m14 = m0;
        m15 = m1;
        m16 = m5;
        m17 = m6;
    }
    return {m14, m15, m16, m17};
}
