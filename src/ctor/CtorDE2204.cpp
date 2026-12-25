// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDE2204 {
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

u32 InitDE2204(ObjDE2204* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100DE2204
u32 InitDE2204(ObjDE2204* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) {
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
    f32 m68;
    f32 m69;
    f32 m70;
    f32 m71;
    if ((v9 == t14) ? !(t15 >= v12) : 1) {
        f32 m56;
        f32 m57;
        f32 m58;
        f32 m59;
        if (t15 < v12) {
            f32 m20;
            f32 m21;
            f32 m22;
            f32 m23;
            if (v9 == 0) {
                u64 v13 = self->mUnk20;
                u64 v14 = At<u64>((void*)v13, 0x0);
                u32 v15 = At<u32>((void*)v13, 0x8);
                At<u32>(a3, 0x8) = v15;
                At<u64>(a3, 0x0) = v14;
                m20 = t15;
                m21 = v12;
                m22 = f2;
                m23 = f3;
            } else {
                u64 t16 = (u64)&((f32*)(v2))[t1];
                At<u32>((void*)t16, 0x0) = 0x0;
                u64 v16 = self->mUnk30;
                f32 v17 = At<f32>((void*)v16, 0x0);
                f32 m8;
                f32 m9;
                f32 m10;
                f32 m11;
                if (!(t15 < v17)) {
                    f32 v18 = At<f32>((void*)v16, 0x4);
                    u64 v19 = self->mUnk40;
                    f32 l0 = v18;
                    u64 l1 = 0x0;
                    u64 l2 = v16;
                    u64 l3 = v19;
                    for (;;) {
                        if (!(t15 > l0)) {
                            break;
                        } else {
                            u32 t17 = (u32)((u32)l1 + 0x1u);
                            u64 t18 = (u64)&((f32*)(v2))[t1];
                            At<u32>((void*)t18, 0x0) = t17;
                            f32 v20 = At<f32>((void*)l2, 0x8);
                            f32 nl0 = v20;
                            u64 nl1 = (u64)t17;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                    }
                    f32 v21 = At<f32>((void*)l2, 0x0);
                    f32 t19 = t15 - v21;
                    u64 v22 = self->mUnk20;
                    f32 v23 = At<f32>((void*)l3, 0x0);
                    u64 t20 = (u64)(v22 + (u64)(s64)(s32)(u32)l1 * (u64)(s64)(s32)0xCu);
                    f32 v24 = At<f32>((void*)t20, 0x10);
                    f32 v25 = At<f32>((void*)t20, 0x14);
                    f32 t21 = t19 * v23;
                    f32 v26 = At<f32>((void*)t20, 0x8);
                    f32 v27 = At<f32>((void*)t20, 0xC);
                    f32 t22 = 1.0f - t21;
                    f32 t23 = t21 * v27;
                    f32 t24 = t21 * v24;
                    f32 t25 = t21 * v25;
                    f32 v28 = At<f32>((void*)t20, 0x0);
                    f32 v29 = At<f32>((void*)t20, 0x4);
                    f32 t26 = __builtin_elementwise_fma(v28, t22, t23);
                    f32 t27 = __builtin_elementwise_fma(v29, t22, t24);
                    f32 t28 = __builtin_elementwise_fma(v26, t22, t25);
                    At<f32>(a3, 0x0) = t26;
                    At<f32>(a3, 0x4) = t27;
                    At<f32>(a3, 0x8) = t28;
                    m8 = t28;
                    m9 = t22;
                    m10 = t26;
                    m11 = v26;
                } else {
                    u64 v30 = self->mUnk20;
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u32 v32 = At<u32>((void*)v30, 0x8);
                    At<u32>(a3, 0x8) = v32;
                    At<u64>(a3, 0x0) = v31;
                    m8 = t15;
                    m9 = v17;
                    m10 = f2;
                    m11 = f3;
                }
                m20 = m8;
                m21 = m9;
                m22 = m10;
                m23 = m11;
            }
            m56 = m20;
            m57 = m21;
            m58 = m22;
            m59 = m23;
        } else {
            u64 v33 = self->mUnk40;
            u64 t29 = (u64)&((f32*)(v33))[(u64)(s32)v9];
            f32 v34 = At<f32>((void*)t13, 0x4);
            f32 m44;
            f32 m45;
            f32 m46;
            f32 m47;
            if (t15 > v34) {
                u32 t30 = (u32)(v9 + 0x1u);
                u64 t31 = (u64)&((f32*)(v2))[t1];
                At<u32>((void*)t31, 0x0) = t30;
                f32 m32;
                f32 m33;
                f32 m34;
                f32 m35;
                if (t30 != t14) {
                    u64 t32 = (u64)(t29 + 0x4ull);
                    f32 v35 = At<f32>((void*)t13, 0x4);
                    f32 t33 = t15 - v35;
                    u64 v36 = self->mUnk20;
                    f32 v37 = At<f32>((void*)t32, 0x0);
                    u64 t34 = (u64)(v36 + (u64)(s64)(s32)t30 * (u64)(s64)(s32)0xCu);
                    f32 v38 = At<f32>((void*)t34, 0x10);
                    f32 v39 = At<f32>((void*)t34, 0x14);
                    f32 t35 = t33 * v37;
                    f32 v40 = At<f32>((void*)t34, 0x8);
                    f32 v41 = At<f32>((void*)t34, 0xC);
                    f32 t36 = 1.0f - t35;
                    f32 t37 = t35 * v41;
                    f32 t38 = t35 * v38;
                    f32 t39 = t35 * v39;
                    f32 v42 = At<f32>((void*)t34, 0x0);
                    f32 v43 = At<f32>((void*)t34, 0x4);
                    f32 t40 = __builtin_elementwise_fma(v42, t36, t37);
                    f32 t41 = __builtin_elementwise_fma(v43, t36, t38);
                    f32 t42 = __builtin_elementwise_fma(v40, t36, t39);
                    At<f32>(a3, 0x0) = t40;
                    At<f32>(a3, 0x4) = t41;
                    At<f32>(a3, 0x8) = t42;
                    m32 = t42;
                    m33 = t36;
                    m34 = t40;
                    m35 = v40;
                } else {
                    u64 v44 = self->mUnk20;
                    u64 v45 = (u64)(s32)self->mUnk18;
                    u64 t43 = (u64)(v44 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0xCu);
                    u64 v46 = At<u64>((void*)t43, -0xC);
                    u32 v47 = At<u32>((void*)t43, -0x4);
                    At<u32>(a3, 0x8) = v47;
                    At<u64>(a3, 0x0) = v46;
                    m32 = t15;
                    m33 = v34;
                    m34 = f2;
                    m35 = f3;
                }
                m44 = m32;
                m45 = m33;
                m46 = m34;
                m47 = m35;
            } else {
                f32 v48 = At<f32>((void*)t13, 0x0);
                f32 t44 = t15 - v48;
                u64 v49 = self->mUnk20;
                f32 v50 = At<f32>((void*)t29, 0x0);
                u64 t45 = (u64)(v49 + (u64)(s64)(s32)v9 * (u64)(s64)(s32)0xCu);
                f32 v51 = At<f32>((void*)t45, 0x10);
                f32 v52 = At<f32>((void*)t45, 0x14);
                f32 t46 = t44 * v50;
                f32 v53 = At<f32>((void*)t45, 0x8);
                f32 v54 = At<f32>((void*)t45, 0xC);
                f32 t47 = 1.0f - t46;
                f32 t48 = t46 * v54;
                f32 t49 = t46 * v51;
                f32 t50 = t46 * v52;
                f32 v55 = At<f32>((void*)t45, 0x0);
                f32 v56 = At<f32>((void*)t45, 0x4);
                f32 t51 = __builtin_elementwise_fma(v55, t47, t48);
                f32 t52 = __builtin_elementwise_fma(v56, t47, t49);
                f32 t53 = __builtin_elementwise_fma(v53, t47, t50);
                At<f32>(a3, 0x0) = t51;
                At<f32>(a3, 0x4) = t52;
                At<f32>(a3, 0x8) = t53;
                m44 = t53;
                m45 = t47;
                m46 = t51;
                m47 = v53;
            }
            m56 = m44;
            m57 = m45;
            m58 = m46;
            m59 = m47;
        }
        m68 = m56;
        m69 = m57;
        m70 = m58;
        m71 = m59;
    } else {
        u64 v57 = self->mUnk20;
        u64 t54 = (u64)(s32)v9;
        u64 t55 = (u64)(v57 + (u64)(s64)(s32)(u32)t54 * (u64)(s64)(s32)0xCu);
        u64 v58 = At<u64>((void*)t55, 0x0);
        u32 v59 = At<u32>((void*)t55, 0x8);
        At<u32>(a3, 0x8) = v59;
        At<u64>(a3, 0x0) = v58;
        m68 = t15;
        m69 = v12;
        m70 = f2;
        m71 = f3;
    }
    return 0x1;
}
