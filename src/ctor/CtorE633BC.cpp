// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE633BC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mUnk39;  // 0x39
    u8 mPad3A[0x2];
    f32 mUnk3C;  // 0x3C
    u8 mPad40[0x8];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x1F];
    u16 mUnk68;  // 0x68
    u8 mPad6A[0x12];
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    u8 mPad84[0x14];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

u32 InitE633BC(ObjE633BC* self, u8* a1);

// 0x7100E633BC
u32 InitE633BC(ObjE633BC* self, u8* a1) {
    u32 v0 = (u32)(s16)self->mUnk68;
    if (!((s32)v0 < (s32)0x1u)) {
        u32 v1 = (u32)At<u16>(a1, 0x16);
        u64 t0 = (u64)((u64)v0 & 0xFFFFull);
        u64 t1 = (u64)((u64)(u64)a1 + (u64)v1);
        u64 t2 = (u64)(t1 + 0x30ull);
        u64 l0 = (u64)((u64)self + 0x74);
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, -0x8);
            u64 t3 = (u64)(l1 - 0x1ull);
            u64 t4 = (u64)(((u64)v2 >> 21) & 0x7);
            u64 t5 = (u64)((u64)v2 & 0x3Full);
            u64 t6 = (u64)(((u64)v2 >> 6) & 0x3FF);
            u64 t7 = (u64)&((u64*)(t2))[t4];
            u64 v3 = At<u64>((void*)t7, 0x0);
            u64 t8 = (u64)&((u64*)(v3))[t5];
            u64 v4 = At<u64>((void*)t8, 0x0);
            u64 t9 = (u64)&((f32*)(v4))[t6];
            u32 v5 = At<u32>((void*)t9, 0x4);
            At<u32>((void*)l0, 0x0) = v5;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u64 nl1 = t3;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v6 = self->mUnk30;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x10);
    ((void (*)(u64, void*, void*))v8)(v6, (u8*)self + 0x38, (u8*)self + 0x74);
    u64 v9 = self->mUnk98;
    if (v9 != 0) {
        u32 v10 = (u32)self->mUnk39;  // cold
        f32 v11 = self->mUnk3C;  // cold
        u32 v12 = (u32)self->mUnk38;  // cold
        u64 t10 = (u64)&((f32*)(v9))[(u64)v10];  // cold
        f32 v13 = At<f32>((void*)t10, 0x0);  // cold
        f32 t11 = v11 * v13;  // cold
        f64 t12 = (f64)t11;  // cold
        f64 m11;  // cold
        if ((u64)v12 < 0x2ull) {  // cold
            m11 = t12;  // cold
        } else {
            u64 t13 = (u64)((u64)v12 - 0x1ull);  // cold
            f64 m6;  // cold
            f64 l2 = t12;  // cold
            u64 l3 = 0x0;  // cold
            for (;;) {  // cold
                u64 t14 = (u64)((u8*)self + 0x3A) + l3;  // cold
                u32 v14 = (u32)At<u8>((void*)t14, 0x0);  // cold
                u64 t15 = (u64)((u64)((u64)self + 0x3A) + (l3 << 2));  // cold
                f32 v15 = At<f32>((void*)t15, 0x6);  // cold
                u64 t16 = (u64)&((f32*)(v9))[(u64)v14];  // cold
                f32 v16 = At<f32>((void*)t16, 0x0);  // cold
                f64 t17 = (f64)v15;  // cold
                f64 t18 = (f64)v16;  // cold
                f64 t19 = __builtin_elementwise_fma(t17, t18, l2);  // cold
                if (t13 != (u64)((u64)l3 + 0x1)) {  // cold
                    f64 nl2 = t19;  // cold
                    u64 nl3 = (u64)((u64)l3 + 0x1);  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;
                } else {
                    m6 = t19;  // cold
                    break;
                }
            }
            m11 = m6;  // cold
        }
        f64 t20 = 1.0 / m11;  // cold
        f32 t21 = (f32)t20;  // cold
        self->mUnk80 = t21;  // cold
    }
    u32 v17 = (u32)self->mUnk48;
    if (!((u64)v17 == 0)) {
        u64 l4 = 0x0;
        for (;;) {
            u64 t22 = (u64)((u8*)self + 0x49) + l4;
            u32 v18 = (u32)At<u8>((void*)t22, 0x0);
            u64 v19 = self->mUnk98;
            u64 v20 = self->mUnkA0;
            u64 t23 = (u64)&((u64*)(v20))[(u64)v18];
            u64 v21 = At<u64>((void*)t23, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x8);
            f32 m15;
            if (v19 != 0) {
                u32 v23 = (u32)At<u16>((void*)v22, 0x26);  // cold
                u32 t24 = (u32)(v23 - 0x1u);  // cold
                f32 t25 = (f32)(s32)t24;  // cold
                m15 = t25;  // cold
            } else {
                f32 v24 = At<f32>((void*)v22, 0x20);
                m15 = v24;
            }
            f32 v25 = self->mUnk7C;
            u64 t26 = (u64)((u64)((u64)self + 0x49) + (l4 << 2));
            f32 t27 = v25 * m15;
            f32 t28 = t27 * 1024.0f;
            f32 t29 = t28 + 0.5f;
            f32 t30 = __builtin_floorf(t29);
            [[gnu::nodebug]] f32 t31 = t30 * 0.0009765625f;
            At<f32>((void*)t26, 0xF) = t31;
            if ((u64)v17 != (u64)((u64)l4 + 0x1)) {
                l4 = (u64)((u64)l4 + 0x1);
                continue;
            } else {
                break;
            }
        }
    }
    return 0x1;
}
