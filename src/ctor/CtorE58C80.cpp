// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE58C80 {
    u8 mUnk00;  // 0x00
};

void* InitE58C80(ObjE58C80* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x7100E58C80
void* InitE58C80(ObjE58C80* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u32 v0 = (u32)self->mUnk00;
    void* m16;
    f32 m14;
    f32 m15;
    if (v0 == 0) {
        m16 = (u8*)self + 0x3;
        m14 = f0;
        m15 = f2;
    } else {
        u64 v1 = At<u64>(a1, 0x10);
        u32 v2 = (u32)At<u16>(self, 0x1);
        f32 m9;
        u64 l0 = (u64)(u64)(u8*)self + 0x3;
        u64 l1 = (u64)v2;
        u64 l2 = (u64)v0;
        for (;;) {
            u32 v3 = (u32)(s16)At<u16>((void*)l0, 0x0);
            u64 t0 = (u64)((u64)v3 & 0xFFFFull);
            f32 m6;
            if (((v3 >> 31) & 1) != 0) {
                u64 v4 = At<u64>(a1, 0x10);
                u64 t1 = (u64)((t0 >> 10) & 0xF);
                u32 t2 = (u32)((u32)t0 & 0x3FFu);
                u64 t3 = (u64)(t0 & 0x3FFull);
                f32 v5 = At<f32>(a1, 0x1C);
                u64 v6 = At<u64>((void*)v4, 0x0);
                u64 t4 = (u64)(v6 + (u64)(u64)(u32)(u32)t1 * (u64)(u64)(u32)0x6u);
                u32 v7 = At<u32>((void*)v4, 0x18);
                u32 v8 = At<u32>((void*)v4, 0x1C);
                u32 v9 = (u32)At<u16>((void*)t4, 0x1A);
                u32 v10 = (u32)At<u16>((void*)t4, 0x1C);
                u64 t5 = (u64)(v4 + (u64)v7);
                u64 t6 = (u64)(v4 + (u64)v8);
                u32 t7 = (u32)(v9 & 0x3FFu);
                u64 t8 = (u64)(t6 + (u64)v10);
                u32 t9 = (u32)(t7 + t2);
                u64 t10 = (u64)(t8 + (u64)(u64)(u32)(u32)t3 * (u64)(u64)(u32)0xCu);
                u64 t11 = (u64)(((u64)t9 & 0xFFFFFFFF) << 3);
                u64 t12 = (u64)((u8*)t5) + t11;
                u32 v11 = (u32)At<u16>((void*)t12, 0x0);
                u32 v12 = (u32)At<u8>((void*)t10, 0x2);
                f32 v13 = At<f32>((void*)t10, 0x4);
                u32 t13 = (u32)(0x1u << (v12 & 31));
                f32 t14 = (f32)__builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v11));
                f32 t15 = (f32)(s32)t13;
                f32 t16 = (f32)__builtin_bit_cast(s32, v13);
                f32 t17 = 1.0f / t15;
                f32 t18 = t17 * t16;
                f32 m1;
                if (v5 == t14) {
                    m1 = t18;
                } else {
                    u64 t19 = (u64)(t8 + (u64)(u64)(u32)(u32)t3 * (u64)(u64)(u32)0xCu);
                    f32 t20 = v5 - t14;
                    f32 v14 = At<f32>((void*)t19, 0x8);
                    u64 t21 = (u64)(t5 + ((u64)t9 << 3));
                    f32 v15 = At<f32>((void*)t21, 0x4);
                    f32 t22 = t20 * v15;
                    f32 t23 = (f32)__builtin_bit_cast(s32, v14);
                    f32 t24 = t17 * t23;
                    f32 t25 = t24 - t18;
                    f32 t26 = __builtin_elementwise_fma(t22, t25, t18);
                    m1 = t26;
                }
                m6 = m1;
            } else {
                u64 v16 = At<u64>((void*)v1, 0x0);
                u64 t27 = (u64)(t0 & 0x3FFFull);
                u64 v17 = At<u64>((void*)v16, 0x10);
                u64 t28 = (u64)((u8*)v17) + (t27 << 2);
                f32 v18 = At<f32>((void*)t28, 0x0);
                m6 = v18;
            }
            u32 t29 = (u32)((u32)l1 & 0x3Fu);
            u32 t30 = (u32)(((u32)l1 >> 6) & 0x3FF);
            u32 t31 = (u32)((u32)l1 + 0x40u);
            u64 t32 = (u64)&((u64*)(a2))[(u64)(u32)t29];
            u64 v19 = At<u64>((void*)t32, 0x0);
            u64 t33 = (u64)&((f32*)(v19))[(u64)(u32)t30];
            u32 t34 = (u32)((u32)l2 - 0x1u);
            At<f32>((void*)t33, 0x4) = m6;
            if ((u32)l2 != 0x1u) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x2;
                u64 nl1 = (u64)t31;
                u64 nl2 = (u64)t34;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m9 = m6;
                break;
            }
        }
        m16 = (u8*)l0 + 0x2;
        m14 = 1.0f;
        m15 = m9;
    }
    return m16;
}
