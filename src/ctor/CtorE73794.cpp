// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE73794 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

Floats3f Fn_7100E73794(ObjE73794* self, u8* a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_7100E73794");

// 0x7100E73794
Floats3f Fn_7100E73794(ObjE73794* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    u32 v0 = At<u32>(a2, 0x10);
    u32 t0 = (u32)(v0 - 0x1u);
    if (v0 == 0x1u) {
        u64 v1 = (u64)(s32)At<u32>(a2, 0x0);  // cold
        u64 v2 = self->mUnk20;  // cold
        u64 m2;  // cold
        if (!(v2 != 0)) {  // cold
            goto tail0;  // cold
        }
        {
            u32 v3 = At<u32>((void*)v2, 0x208);  // warm 1
            if (v3 == 0) {  // warm 1
                goto tail0;  // warm 1
            }
            u64 v4 = At<u64>((void*)v2, 0x408);  // warm 1
            m2 = v4;  // warm 1
            goto tail1;  // warm 1
        }
        tail0:;
        {
            u64 v5 = self->mUnk18;  // warm 1
            m2 = v5;  // warm 1
        }
        tail1:;
        u64 t1 = (u64)(m2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);  // warm 1
        f32 v6 = At<f32>((void*)t1, 0x8);  // warm 1
        f32 v7 = At<f32>((void*)t1, 0x0);  // warm 1
        f32 v8 = At<f32>((void*)t1, 0x4);  // warm 1
        return {v7, v8, v6};  // warm 1
    } else {
        u64 v9 = (u64)(s32)At<u32>(a2, 0x0);
        u64 v10 = self->mUnk20;
        u64 m21;
        u32 m19;
        u32 m20;
        u32 m23;
        u64 m26;
        u64 m22;
        u32 m15;
        u64 m18;
        u64 m14;
        if (t0 <= 0x1u) {
            if (v10 != 0) {  // warm 1
                u32 v11 = At<u32>((void*)v10, 0x208);  // warm 1
                u32 t2 = (u32)((u32)v9 + 0x1u);  // warm 1
                u64 m4;  // warm 1
                u32 m3;  // warm 1
                if (v11 != 0) {  // warm 1
                    u64 v12 = At<u64>((void*)v10, 0x408);  // warm 1
                    m4 = v12;  // warm 1
                    m3 = v11;  // warm 1
                } else {
                    u32 v13 = self->mUnk10;  // warm 1
                    u64 v14 = self->mUnk18;  // warm 1
                    m4 = v14;  // warm 1
                    m3 = v13;  // warm 1
                }
                m21 = m4;  // warm 1
                m19 = t2;  // warm 1
                m20 = m3;  // warm 1
                goto tail2;  // warm 1
            }
            u64 v15 = self->mUnk18;  // warm 1
            u64 t3 = (u64)(v15 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u);  // warm 1
            u32 v16 = self->mUnk10;  // warm 1
            u32 t4 = (u32)((u32)v9 + 0x1u);  // warm 1
            u32 t5 = (u32)(v16 == 0 ? 0 : ((s32)t4 == (u32)1 << 31 && (s32)v16 == -1) ? (s32)t4 : (s32)t4 / (s32)v16);  // warm 1
            u32 t6 = (u32)(t4 - t5 * v16);  // warm 1
            m15 = t6;  // warm 1
            m18 = v15;  // warm 1
            m14 = t3;  // warm 1
        } else {
            u32 m6;
            u32 m10;
            u64 m8;
            u64 m13;
            u64 m5;
            u64 m9;
            if (v10 != 0) {
                u32 v17 = At<u32>((void*)v10, 0x0);  // warm 1
                u32 t7 = (u32)((u32)v9 + 0x1u);  // warm 1
                if (v17 != 0) {  // warm 1
                    u64 v18 = At<u64>((void*)v10, 0x200);  // warm 1
                    m21 = v18;  // warm 1
                    m19 = t7;  // warm 1
                    m20 = v17;  // warm 1
                    goto tail2;  // warm 1
                } else {
                    u64 v19 = self->mUnk08;  // warm 1
                    u64 t8 = (u64)(v19 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u);  // warm 1
                    m6 = t7;  // warm 1
                    m8 = v19;  // warm 1
                    m5 = t8;  // warm 1
                    goto tail3;  // warm 1
                }
            } else {
                u64 v20 = self->mUnk08;
                u32 t9 = (u32)((u32)v9 + 0x1u);
                u64 t10 = (u64)(v20 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u);
                m6 = t9;
                m8 = v20;
                m5 = t10;
                goto tail3;
            }
            tail3:;
            {
                u32 v21 = self->mUnk00;
                u32 t11 = (u32)(v21 == 0 ? 0 : ((s32)m6 == (u32)1 << 31 && (s32)v21 == -1) ? (s32)m6 : (s32)m6 / (s32)v21);
                u32 t12 = (u32)(m6 - t11 * v21);
                m10 = t12;
                m13 = m8;
                m9 = m5;
            }
            m15 = m10;
            m18 = m13;
            m14 = m9;
        }
        m23 = m15;
        m26 = m18;
        m22 = m14;
        goto tail5;
        tail2:;
        {
            u64 t13 = (u64)(m21 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u);
            u32 t14 = (u32)(m20 == 0 ? 0 : ((s32)m19 == (u32)1 << 31 && (s32)m20 == -1) ? (s32)m19 : (s32)m19 / (s32)m20);
            u32 t15 = (u32)(m19 - t14 * m20);
            m23 = t15;
            m26 = m21;
            m22 = t13;
        }
        tail5:;
        u64 t16 = (u64)(m26 + (u64)(s64)(s32)m23 * (u64)(s64)(s32)0x28u);
        f32 v22 = At<f32>((void*)m22, 0x0);
        f32 v23 = At<f32>((void*)m22, 0x4);
        f32 v24 = At<f32>(a2, 0x8);
        f32 t17 = v24 * 0.5f;
        f32 v25 = At<f32>((void*)t16, 0x0);
        f32 v26 = At<f32>((void*)t16, 0x4);
        f32 v27 = At<f32>((void*)t16, 0x8);
        f32 t18 = v26 - v23;
        f32 t19 = v25 - v22;
        f32 v28 = At<f32>((void*)m22, 0x8);
        f32 t20 = v27 - v28;
        f32 m39;
        if (!(t17 > f0)) {
            m39 = 0.5f;
        } else {
            f32 v29 = At<f32>(a1, 0x0);
            f32 v30 = At<f32>(a1, 0x4);
            f32 t21 = v30 - v23;
            f32 v31 = At<f32>(a3, 0x0);
            f32 v32 = At<f32>(a3, 0x4);
            f32 t22 = v32 - v23;
            f32 v33 = At<f32>(a3, 0x8);
            f32 v34 = At<f32>((void*)m22, 0xC);
            f32 v35 = At<f32>((void*)m22, 0x10);
            f32 v36 = At<f32>((void*)m22, 0x14);
            f32 t23 = v29 - v22;
            f32 t24 = v31 - v22;
            f32 v37 = At<f32>(a1, 0x8);
            f32 t25 = v33 - v28;
            f32 t26 = t21 * v35;
            f32 t27 = v35 * t22;
            f32 t28 = v37 - v28;
            f32 t29 = __builtin_elementwise_fma(t23, v34, t26);
            f32 t30 = __builtin_elementwise_fma(t24, v34, t27);
            f32 t31 = __builtin_elementwise_fma(t25, v36, t30);
            f32 t32 = __builtin_elementwise_fma(-(t25), v36, -(t30));
            f32 t33 = __builtin_elementwise_fma(t28, v36, t29);
            f32 t34 = (t31 <= 0.0f) ? t32 : 0.0f;
            f32 t35 = t33 + t34;
            f32 m28;
            if (!(t35 > 1.1920928955078125e-07f)) {
                m28 = 0.5f;
            } else {
                f32 v38 = At<f32>(a2, 0xC);
                f32 t36 = v24 - f0;
                f32 t37 = t20 * v38;
                f32 t38 = t19 * v38;
                f32 t39 = t25 * t37;
                f32 t40 = t28 * t37;
                f32 t41 = __builtin_elementwise_fma(t38, t24, t39);
                f32 t42 = __builtin_elementwise_fma(t38, t23, t40);
                f32 t43 = 1.0f / t35;
                f32 t44 = t33 * t41;
                f32 t45 = __builtin_elementwise_fma(t34, t42, t44);
                f32 t46 = t43 * t45;
                f32 t47 = f0 - t46;
                f32 t48 = (t47 >= 0.0f) ? f0 : t46;
                f32 t49 = t48 - t36;
                f32 t50 = (t49 >= 0.0f) ? t36 : t48;
                f32 t51 = v38 * t50;
                m28 = t51;
            }
            m39 = m28;
        }
        f32 t52 = t19 * m39;
        f32 t53 = t18 * m39;
        f32 t54 = t20 * m39;
        f32 t55 = v22 + t52;
        f32 t56 = v23 + t53;
        f32 t57 = v28 + t54;
        return {t55, t56, t57};
    }
}
