// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
void Fn_710003D748(u64, u64, u64) __asm__("Fn_710003D748");
void Fn_7100041C5C(u64, u64, void*) __asm__("Fn_7100041C5C");

struct Obj28208 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

u64 Fn_7100028208(Obj28208* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) __asm__("Fn_7100028208");

// 0x7100028208
u64 Fn_7100028208(Obj28208* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk08;
    u64 m159;
    f32 m140;
    f32 m139;
    if ((u32)v0 != 0) {
        u64 t0 = (u64)(v0 << 6);
        u64 m44;
        u64 m45;
        f32 m34;
        f32 m35;
        f32 m38;
        u64 m39;
        u64 m40;
        u64 m43;
        f32 l0 = f0;
        f32 l1 = 1.0f;
        v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
        f32 l3 = f4;
        u64 l4 = (u64)(u64)self;
        u64 l5 = a1;
        u64 l6 = 0x0;
        u64 l7 = t0;
        u64 l8 = (u64)((u64)self + 0x8);
        u64 l9 = (u64)((u64)self + 0x10);
        for (;;) {
            u64 t1 = (u64)(l4 + l6);
            f32 v1 = At<f32>((void*)l4, 0x0);
            f32 v2 = At<f32>((void*)t1, 0x30);
            f32 t2 = v2 - l0;
            At<f32>((void*)t1, 0x30) = t2;
            u64 m30;
            u64 m31;
            f32 m22;
            f32 m23;
            f32 m26;
            u64 m27;
            u64 m28;
            u64 m32;
            u64 m33;
            if (t2 <= 0.0f) {
                At<u64>(frame, 0x28) = l9;
                At<u64>(frame, 0x30) = l8;
                u32 v3 = At<u32>((void*)t1, 0x34);
                At<u64>(frame, 0x38) = l5;
                At<u64>(frame, 0x18) = l4;
                At<f32>(frame, 0x24) = l0;
                At<u64>(frame, 0x8) = l6;
                At<u64>(frame, 0x10) = l7;
                u64 m18;
                u64 m19;
                f32 m11;
                f32 m14;
                u64 m15;
                u64 m16;
                u64 m20;
                u64 m21;
                if (v3 == 0) {
                    f32 v4 = At<f32>((void*)t1, 0x1C);
                    f32 v5 = At<f32>((void*)t1, 0x20);
                    At<u32>((void*)t1, 0x34) = 0x1;
                    u64 v6 = At<u64>(frame, 0x10);
                    u64 v7 = At<u64>(frame, 0x18);
                    u64 v8 = At<u64>(frame, 0x30);
                    u64 v9 = At<u64>(frame, 0x38);
                    f32 t3 = v4 + v5;
                    f32 v10 = At<f32>((void*)t1, 0x14);
                    f32 v11 = At<f32>((void*)t1, 0x18);
                    u64 v12 = At<u64>(frame, 0x28);
                    u64 v13 = At<u64>(frame, 0x8);
                    f32 t4 = v11 - t3;
                    f32 t5 = (t4 >= 0.0f) ? t4 : 0.0f;
                    f32 t6 = t2 + t5;
                    At<f32>((void*)t1, 0x2C) = v10;
                    At<f32>((void*)t1, 0x30) = t6;
                    f32 v14 = At<f32>(frame, 0x24);
                    m18 = v13;
                    m19 = v6;
                    m11 = v14;
                    m14 = l3;
                    m15 = v7;
                    m16 = v9;
                    m20 = v8;
                    m21 = v12;
                } else {
                    f32 v15 = At<f32>(frame, 0x24);
                    u64 v16 = At<u64>(frame, 0x10);
                    u64 v17 = At<u64>(frame, 0x18);
                    u64 v18 = At<u64>(frame, 0x28);
                    u64 v19 = At<u64>(frame, 0x30);
                    u64 v20 = At<u64>(frame, 0x38);
                    u64 v21 = At<u64>(frame, 0x8);
                    u64 m7;
                    u64 m8;
                    f32 m0;
                    f32 m3;
                    u64 m4;
                    u64 m5;
                    u64 m9;
                    u64 m10;
                    if (v3 != 0x1u) {
                        m7 = v21;
                        m8 = v16;
                        m0 = v15;
                        m3 = l3;
                        m4 = v17;
                        m5 = v20;
                        m9 = v19;
                        m10 = v18;
                    } else {
                        f32 v22 = At<f32>((void*)t1, 0x20);
                        u64 t7 = (u64)(t1 + 0x38ull);
                        u64 v23 = At<u64>(frame, 0x38);
                        At<u32>((void*)t1, 0x34) = 0x2;
                        At<f32>((void*)t1, 0x24) = v1;
                        At<u32>((void*)t1, 0x28) = 0x3F800000;
                        f32 t8 = t2 + v22;
                        At<f32>((void*)t1, 0x30) = t8;
                        Fn_710003D748(t7, v23, 0x2);
                        f32 v24 = At<f32>(frame, 0x24);
                        u64 v25 = At<u64>(frame, 0x38);
                        u64 v26 = At<u64>(frame, 0x8);
                        u64 v27 = At<u64>(frame, 0x10);
                        u64 v28 = At<u64>(frame, 0x18);
                        u64 v29 = At<u64>(frame, 0x28);
                        u64 v30 = At<u64>(frame, 0x30);
                        m7 = v26;
                        m8 = v27;
                        m0 = v24;
                        m3 = 0.0f;
                        m4 = v28;
                        m5 = v25;
                        m9 = v30;
                        m10 = v29;
                    }
                    m18 = m7;
                    m19 = m8;
                    m11 = m0;
                    m14 = m3;
                    m15 = m4;
                    m16 = m5;
                    m20 = m9;
                    m21 = m10;
                }
                m30 = m18;
                m31 = m19;
                m22 = m11;
                m23 = 1.0f;
                m26 = m14;
                m27 = m15;
                m28 = m16;
                m32 = m20;
                m33 = m21;
            } else {
                m30 = l6;
                m31 = l7;
                m22 = l0;
                m23 = l1;
                m26 = l3;
                m27 = l4;
                m28 = l5;
                m32 = l8;
                m33 = l9;
            }
            if (m31 != (u64)((u64)m30 + 0x40)) {
                f32 nl0 = m22;
                f32 nl1 = m23;
                f32 nl3 = m26;
                u64 nl4 = m27;
                u64 nl5 = m28;
                u64 nl6 = (u64)((u64)m30 + 0x40);
                u64 nl7 = m31;
                u64 nl8 = m32;
                u64 nl9 = m33;
                l0 = nl0;
                l1 = nl1;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m44 = m32;
                m45 = m33;
                m34 = m22;
                m35 = m23;
                m38 = m26;
                m39 = m27;
                m40 = m28;
                m43 = m31;
                break;
            }
        }
        u32 v31 = At<u32>((void*)m44, 0x0);
        u64 m80;
        u64 m76;
        u64 m74;
        f32 m70;
        f32 m69;
        if (v31 == 0) {
            u64 t9 = (u64)(m45 + ((u64)v31 << 6));
            m80 = m45;
            m76 = t9;
            m74 = m39;
            m70 = m35;
            m69 = m34;
        } else {
            u64 m68;
            u64 m64;
            u64 m62;
            f32 m59;
            f32 m58;
            f32 l10 = m34;
            f32 l11 = m35;
            v4f l12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            f32 l13 = m38;
            u64 l14 = m39;
            u64 l15 = m40;
            u64 l16 = m45;
            u64 l17 = (u64)v31;
            u64 l18 = m43;
            u64 l19 = m44;
            u64 l20 = m45;
            for (;;) {
                f32 v32 = At<f32>((void*)l16, 0x20);
                u64 m54;
                u64 m57;
                u64 m53;
                f32 m47;
                f32 m48;
                f32 m50;
                u64 m51;
                u64 m52;
                u64 m56;
                if (!(v32 <= 0.0f)) {
                    goto tail0;
                }
                {
                    u32 v33 = At<u32>((void*)l16, 0x24);
                    if (v33 != 0x2u) {
                        goto tail0;
                    }
                    At<u64>(frame, 0x28) = l20;
                    At<u64>(frame, 0x10) = l16;
                    At<u64>(frame, 0x18) = l14;
                    At<f32>(frame, 0x24) = l10;
                    At<u64>(frame, 0x30) = l19;
                    At<u64>(frame, 0x38) = l15;
                    Fn_710003D748((u64)((u64)l16 + 0x28), l15, 0x0);
                    u64 v34 = At<u64>(frame, 0x10);
                    u64 v35 = At<u64>(frame, 0x30);
                    u64 v36 = At<u64>(frame, 0x10);
                    Fn_7100041C5C(v35, v36, (u8*)v34 + 0x40);
                    u64 v37 = At<u64>(frame, 0x28);
                    u64 v38 = At<u64>(frame, 0x30);
                    f32 v39 = At<f32>(frame, 0x24);
                    u64 v40 = At<u64>(frame, 0x38);
                    u32 v41 = At<u32>((void*)v38, 0x0);
                    u64 v42 = At<u64>(frame, 0x10);
                    u64 v43 = At<u64>(frame, 0x18);
                    m54 = (u64)v41;
                    m57 = v37;
                    m53 = v42;
                    m47 = v39;
                    m48 = 1.0f;
                    m50 = 0.0f;
                    m51 = v43;
                    m52 = v40;
                    m56 = v38;
                    goto tail1;
                }
                tail0:;
                {
                    m54 = l17;
                    m57 = l20;
                    m53 = (u64)((u64)l16 + 0x40);
                    m47 = l10;
                    m48 = l11;
                    m50 = l13;
                    m51 = l14;
                    m52 = l15;
                    m56 = l19;
                }
                tail1:;
                u64 t10 = (u64)(s32)(u32)m54;
                u64 t11 = (u64)(m57 + (t10 << 6));
                if (m53 != t11) {
                    f32 nl10 = m47;
                    f32 nl11 = m48;
                    f32 nl13 = m50;
                    u64 nl14 = m51;
                    u64 nl15 = m52;
                    u64 nl16 = m53;
                    u64 nl17 = m54;
                    u64 nl18 = t11;
                    u64 nl19 = m56;
                    u64 nl20 = m57;
                    l10 = nl10;
                    l11 = nl11;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m68 = m57;
                    m64 = m53;
                    m62 = m51;
                    m59 = m48;
                    m58 = m47;
                    break;
                }
            }
            m80 = m68;
            m76 = m64;
            m74 = m62;
            m70 = m59;
            m69 = m58;
        }
        f32 m117;
        if (m80 == m76) {
            m117 = m70;
        } else {
            f32 v44 = At<f32>(G_71013BED30, 0);
            f32 v45 = At<f32>(G_71013BE8F4, 0);
            f32 v46 = At<f32>(G_71013BEE04, 0);
            f32 v47 = At<f32>(G_71013BEC34, 0);
            f32 v48 = At<f32>(G_71013BE478, 0);
            f32 v49 = At<f32>(G_71013BEB2C, 0);
            f32 v50 = At<f32>(G_71013BEC3C, 0);
            f32 v51 = At<f32>(G_71013BEF7C, 0);
            f32 v52 = At<f32>(G_71013BE8F4, 0x8);
            f32 v53 = At<f32>(G_71013BE9B4, 0);
            f32 m110;
            f32 l21 = 1.0f;
            u64 l22 = (u64)((u64)m74 + 0x20);
            u64 l23 = m80;
            for (;;) {
                u32 v54 = At<u32>((void*)l22, 0x14);
                f32 m86;
                if (v54 != 0x1u) {
                    f32 v55 = At<f32>((void*)l22, 0x10);
                    u64 t12 = (u64)((v54 == 0x0u) ? (u64)((u64)l23 + 0xC) : l22);
                    f32 v56 = At<f32>((void*)t12, 0x0);
                    f32 t13 = 0.0f - v55;
                    f32 t14 = (t13 >= 0.0f) ? 0.0f : v55;
                    f32 t15 = t14 - v56;
                    f32 t16 = (t15 >= 0.0f) ? v56 : t14;
                    f32 t17 = t16 / v56;
                    f32 t18 = 1.0f - t17;
                    f32 t19 = __builtin_elementwise_fma(t18, v44, v45);
                    f32 t20 = __builtin_fabsf(t19);
                    f32 m81;
                    if (t20 <= v44) {
                        m81 = t19;
                    } else {
                        f32 t21 = t19 * v46;
                        f32 t22 = __builtin_bit_cast(f32, (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21));
                        f32 t23 = (f32)__builtin_bit_cast(s32, t22);
                        f32 t24 = __builtin_elementwise_fma(t23, v47, t19);
                        f32 t25 = v49 - t24;
                        f32 t26 = t24 + v48;
                        f32 t27 = t24 + v49;
                        f32 t28 = t24 + v47;
                        f32 t29 = (t25 >= 0.0f) ? t26 : t24;
                        f32 t30 = (t27 >= 0.0f) ? t28 : t29;
                        m81 = t30;
                    }
                    f32 t31 = m81 * m81;
                    f32 t32 = m81 * v50;
                    f32 t33 = m81 * t31;
                    f32 t34 = __builtin_elementwise_fma(t33, v51, t32);
                    f32 t35 = t31 * t33;
                    f32 t36 = __builtin_elementwise_fma(t35, v52, t34);
                    f32 t37 = t31 * t35;
                    f32 t38 = __builtin_elementwise_fma(t37, v53, t36);
                    f32 t39 = __builtin_elementwise_fma(t38, 0.5f, 0.5f);
                    f32 v57 = At<f32>((void*)l22, 0x4);
                    f32 v58 = At<f32>((void*)l22, 0x8);
                    f32 t40 = v58 - v57;
                    f32 t41 = __builtin_elementwise_fma(t39, t40, v57);
                    m86 = t41;
                } else {
                    f32 v59 = At<f32>((void*)l22, -0xC);
                    m86 = v59;
                }
                At<f32>((void*)l22, 0xC) = m86;
                f32 m104;
                if (!(m86 < l21)) {
                    m104 = l21;
                } else {
                    f32 m98;
                    if (v54 != 0x1u) {
                        u64 m92;
                        if (v54 == 0) {
                            m92 = (u64)((u64)l23 + 0xC);
                        } else {
                            m92 = l22;
                        }
                        f32 v60 = At<f32>((void*)l22, 0x10);
                        f32 t42 = 0.0f - v60;
                        f32 v61 = At<f32>((void*)m92, 0x0);
                        f32 t43 = (t42 >= 0.0f) ? 0.0f : v60;
                        f32 t44 = t43 - v61;
                        f32 t45 = (t44 >= 0.0f) ? v61 : t43;
                        f32 t46 = t45 / v61;
                        f32 t47 = 1.0f - t46;
                        f32 t48 = __builtin_elementwise_fma(t47, v44, v45);
                        f32 t49 = __builtin_fabsf(t48);
                        f32 m93;
                        if (t49 <= v44) {
                            m93 = t48;
                        } else {
                            f32 t50 = t48 * v46;
                            f32 t51 = __builtin_bit_cast(f32, (u32)(t50 != t50 ? 0 : t50 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t50 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t50));
                            f32 t52 = (f32)__builtin_bit_cast(s32, t51);
                            f32 t53 = __builtin_elementwise_fma(t52, v47, t48);
                            f32 t54 = v49 - t53;
                            f32 t55 = t53 + v48;
                            f32 t56 = t53 + v49;
                            f32 t57 = t53 + v47;
                            f32 t58 = (t54 >= 0.0f) ? t55 : t53;
                            f32 t59 = (t56 >= 0.0f) ? t57 : t58;
                            m93 = t59;
                        }
                        f32 t60 = m93 * m93;
                        f32 t61 = m93 * v50;
                        f32 t62 = m93 * t60;
                        f32 t63 = __builtin_elementwise_fma(t62, v51, t61);
                        f32 t64 = t60 * t62;
                        f32 t65 = __builtin_elementwise_fma(t64, v52, t63);
                        f32 t66 = t60 * t64;
                        f32 t67 = __builtin_elementwise_fma(t66, v53, t65);
                        f32 t68 = __builtin_elementwise_fma(t67, 0.5f, 0.5f);
                        f32 v62 = At<f32>((void*)l22, 0x4);
                        f32 v63 = At<f32>((void*)l22, 0x8);
                        f32 t69 = v63 - v62;
                        f32 t70 = __builtin_elementwise_fma(t68, t69, v62);
                        m98 = t70;
                    } else {
                        f32 v64 = At<f32>((void*)l22, -0xC);
                        m98 = v64;
                    }
                    At<f32>((void*)l22, 0xC) = m98;
                    m104 = m98;
                }
                if ((u64)((u64)l22 + 0x30) != m76) {
                    f32 nl21 = m104;
                    u64 nl22 = (u64)((u64)l22 + 0x40);
                    u64 nl23 = (u64)((u64)l23 + 0x40);
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                } else {
                    m110 = m104;
                    break;
                }
            }
            m117 = m110;
        }
        m159 = m74;
        m140 = m117;
        m139 = m69;
    } else {
        m159 = (u64)(u64)self;
        m140 = 1.0f;
        m139 = f0;
    }
    At<f32>((void*)m159, 0x0) = m140;
    At<f32>((void*)m159, 0x4) = m139;
    return m159;
}
