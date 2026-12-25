// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDDFAB4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
};

u32 InitDDFAB4(ObjDDFAB4* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2);

// 0x7100DDFAB4
u32 InitDDFAB4(ObjDDFAB4* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2) {
    u32 v0 = self->mUnk48;
    u64 t0 = (u64)(((u64)v0 >> 26) & 0x7);
    u32 v1 = At<u32>(a1, 0x64);
    u64 t1 = (u64)((u64)v0 & 0x7FFull);
    u64 t2 = (u64)((u64)(u64)a1 + (t0 << 3));
    u64 v2 = At<u64>((void*)t2, 0x18);
    u32 m1;
    if (v1 == 0) {
        u32 v3 = (u32)At<u8>(a1, 0x60);
        u32 m0;
        if (v3 == 0) {
            m0 = v3;
        } else {
            u64 t3 = (u64)&((f32*)(v2))[t1];
            At<u32>((void*)t3, 0x0) = 0x0;
            u32 v4 = At<u32>(a1, 0x64);
            m0 = v4;
        }
        m1 = m0;
    } else {
        m1 = v1;
    }
    u32 v5 = self->mUnk4C;
    u32 t4 = (u32)(v5 - 0x1u);
    u32 v6 = (u32)self->mUnk54;
    u32 m5;
    if (v6 != 0) {
        u32 m2;
        if ((s32)t4 > (s32)m1) {
            m2 = m1;
        } else {
            u32 v7 = self->mUnk50;
            u32 t5 = (u32)(m1 - v7);
            u32 t6 = (u32)(t4 - v7);
            u32 t7 = (u32)(t6 == 0 ? 0 : ((s32)t5 == (u32)1 << 31 && (s32)t6 == -1) ? (s32)t5 : (s32)t5 / (s32)t6);
            u32 t8 = (u32)(t5 - t7 * t6);
            u32 t9 = (u32)(t8 + v7);
            m2 = t9;
        }
        m5 = m2;
    } else {
        u32 t10 = (u32)(((s32)m1 < (s32)t4) ? m1 : t4);
        m5 = t10;
    }
    f32 t11 = (f32)(s32)m5;
    u64 v8 = self->mUnk30;
    u64 t12 = (u64)&((f32*)(v2))[t1];
    u32 v9 = At<u32>((void*)t12, 0x0);
    u64 t13 = (u64)&((f32*)(v8))[(u64)(s32)v9];
    f32 v10 = At<f32>(a1, 0x58);
    u32 v11 = self->mUnk18;
    u32 t14 = (u32)(v11 - 0x1u);
    f32 t15 = v10 + t11;
    f32 v12 = At<f32>((void*)t13, 0x0);
    u32 m53;
    f32 m47;
    f32 m48;
    f32 m49;
    if ((v9 == t14) ? t15 >= v12 : 0) {
        u64 v13 = self->mUnk20;
        u64 t16 = (u64)(s32)v9;
        u64 t17 = (u64)&((f32*)(v13))[t16];
        u32 v14 = At<u32>((void*)t17, 0x0);
        m53 = v14;
        m47 = t15;
        m48 = v12;
        m49 = f2;
    } else {
        u32 m45;
        f32 m39;
        f32 m40;
        f32 m41;
        if (t15 < v12) {
            u32 m22;
            f32 m16;
            f32 m17;
            f32 m18;
            if (v9 == 0) {
                u64 v15 = self->mUnk20;
                u32 v16 = At<u32>((void*)v15, 0x0);
                m22 = v16;
                m16 = t15;
                m17 = v12;
                m18 = f2;
            } else {
                u64 t18 = (u64)&((f32*)(v2))[t1];
                At<u32>((void*)t18, 0x0) = 0x0;
                u64 v17 = self->mUnk30;
                f32 v18 = At<f32>((void*)v17, 0x0);
                u32 m14;
                f32 m8;
                f32 m9;
                f32 m10;
                if (t15 < v18) {
                    u64 v19 = self->mUnk20;
                    u32 v20 = At<u32>((void*)v19, 0x0);
                    m14 = v20;
                    m8 = t15;
                    m9 = v18;
                    m10 = f2;
                } else {
                    f32 v21 = At<f32>((void*)v17, 0x4);
                    u64 v22 = self->mUnk40;
                    f32 l0 = v21;
                    u64 l1 = 0x0;
                    u64 l2 = v17;
                    u64 l3 = v22;
                    for (;;) {
                        if (!(t15 > l0)) {
                            break;
                        } else {
                            u32 t19 = (u32)((u32)l1 + 0x1u);
                            u64 t20 = (u64)&((f32*)(v2))[t1];
                            At<u32>((void*)t20, 0x0) = t19;
                            f32 v23 = At<f32>((void*)l2, 0x8);
                            f32 nl0 = v23;
                            u64 nl1 = (u64)t19;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                    }
                    u64 v24 = self->mUnk20;
                    u64 t21 = (u64)&((f32*)(v24))[(u64)(s32)(u32)l1];
                    f32 v25 = At<f32>((void*)l2, 0x0);
                    f32 t22 = t15 - v25;
                    f32 v26 = At<f32>((void*)l3, 0x0);
                    f32 t23 = t22 * v26;
                    u32 v27 = At<u32>((void*)t21, 0x0);
                    u32 v28 = At<u32>((void*)t21, 0x4);
                    u32 t24 = (u32)(v28 - v27);
                    f32 t25 = (f32)(s32)v27;
                    f32 t26 = (f32)(s32)t24;
                    f32 t27 = __builtin_elementwise_fma(t26, t23, t25);
                    u32 t28 = (u32)(t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27);
                    m14 = t28;
                    m8 = t27;
                    m9 = t25;
                    m10 = t26;
                }
                m22 = m14;
                m16 = m8;
                m17 = m9;
                m18 = m10;
            }
            m45 = m22;
            m39 = m16;
            m40 = m17;
            m41 = m18;
        } else {
            u64 v29 = self->mUnk40;
            u64 t29 = (u64)&((f32*)(v29))[(u64)(s32)v9];
            f32 v30 = At<f32>((void*)t13, 0x4);
            u32 m37;
            f32 m31;
            f32 m32;
            f32 m33;
            if (t15 > v30) {
                u32 t30 = (u32)(v9 + 0x1u);
                u64 t31 = (u64)&((f32*)(v2))[t1];
                At<u32>((void*)t31, 0x0) = t30;
                u32 m29;
                f32 m24;
                f32 m25;
                f32 m26;
                if (t30 == t14) {
                    u64 v31 = self->mUnk20;
                    u64 v32 = (u64)(s32)self->mUnk18;
                    u64 t32 = (u64)&((f32*)(v31))[v32];
                    u32 v33 = At<u32>((void*)t32, -0x4);
                    m29 = v33;
                    m24 = t15;
                    m25 = v30;
                    m26 = f2;
                } else {
                    u64 t33 = (u64)(t29 + 0x4ull);
                    u64 v34 = self->mUnk20;
                    u64 t34 = (u64)&((f32*)(v34))[(u64)(s32)t30];
                    f32 v35 = At<f32>((void*)t13, 0x4);
                    f32 t35 = t15 - v35;
                    f32 v36 = At<f32>((void*)t33, 0x0);
                    f32 t36 = t35 * v36;
                    u32 v37 = At<u32>((void*)t34, 0x0);
                    u32 v38 = At<u32>((void*)t34, 0x4);
                    u32 t37 = (u32)(v38 - v37);
                    f32 t38 = (f32)(s32)v37;
                    f32 t39 = (f32)(s32)t37;
                    f32 t40 = __builtin_elementwise_fma(t39, t36, t38);
                    u32 t41 = (u32)(t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40);
                    m29 = t41;
                    m24 = t40;
                    m25 = t38;
                    m26 = t39;
                }
                m37 = m29;
                m31 = m24;
                m32 = m25;
                m33 = m26;
            } else {
                u64 v39 = self->mUnk20;
                u64 t42 = (u64)&((f32*)(v39))[(u64)(s32)v9];
                f32 v40 = At<f32>((void*)t13, 0x0);
                f32 t43 = t15 - v40;
                f32 v41 = At<f32>((void*)t29, 0x0);
                f32 t44 = t43 * v41;
                u32 v42 = At<u32>((void*)t42, 0x0);
                u32 v43 = At<u32>((void*)t42, 0x4);
                u32 t45 = (u32)(v43 - v42);
                f32 t46 = (f32)(s32)v42;
                f32 t47 = (f32)(s32)t45;
                f32 t48 = __builtin_elementwise_fma(t47, t44, t46);
                u32 t49 = (u32)(t48 != t48 ? 0 : t48 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t48 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t48);
                m37 = t49;
                m31 = t48;
                m32 = t46;
                m33 = t47;
            }
            m45 = m37;
            m39 = m31;
            m40 = m32;
            m41 = m33;
        }
        m53 = m45;
        m47 = m39;
        m48 = m40;
        m49 = m41;
    }
    At<u32>(a3, 0x0) = m53;
    return 0x1;
}
