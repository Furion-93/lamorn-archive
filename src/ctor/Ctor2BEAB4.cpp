// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013CF298[] __asm__("g_71013CF298");
Floats2f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
void Fn_Normalize2D2C0158(void*, f32, f32, f32, f32) __asm__("_Z17Normalize2D2C0158P11Vec2_2C0158");

struct Obj2BEAB4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xB04];
    u32 mUnkB20;  // 0xB20
    u8 mPadB24[0x5C];
    u64 mUnkB80;  // 0xB80
};

u32 Fn_71002BEAB4(Obj2BEAB4* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71002BEAB4");

// 0x71002BEAB4
u32 Fn_71002BEAB4(Obj2BEAB4* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x68];
    if (f0 <= 0.0f) {
        return 0x0;
    } else {
        u64 v0 = (u64)(s32)self->mUnkB20;
        u32 m134;
        f32 m124;
        f32 m130;
        f32 m125;
        f32 m131;
        f32 m126;
        f32 m132;
        if (!((u32)v0 != 0)) {
            m124 = f0;
            m125 = f1;
            m126 = f2;
            goto tail0;
        }
        {
            u32 v1 = self->mUnk18;
            u32 t0 = (u32)((u32)a1 + 0x1u);
            f32 m115;
            f32 m116;
            f32 m119;
            if ((s32)t0 >= (s32)v1) {
                goto tail1;
            }
            {
                u64 t1 = (u64)((u64)((u64)self + 0x20) + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x58u);
                u32 v2 = At<u32>((void*)t1, 0x40);
                u32 t2 = (u32)(0x1u << (v2 & 31));
                u32 t3 = (u32)(t2 & 0x32u);
                u64 m27;
                u64 m28;
                f32 m66;
                f32 m20;
                f32 m67;
                f32 m21;
                f32 m70;
                if ((v2 <= 0x5u) ? t3 == 0x0u : 1) {
                    goto tail1;
                }
                {
                    u64 v3 = self->mUnkB80;
                    u64 t4 = (u64)(v0 << 3);
                    u64 t5 = (u64)(v3 + (v0 << 3));
                    f32 m12;
                    v4f m10;
                    f32 m11;
                    u64 l0 = 0x0;
                    for (;;) {
                        u64 t6 = (u64)(v3 + l0);
                        u64 v4 = (u64)(s32)At<u32>((void*)t6, 0x4);
                        if ((s32)(u32)v4 <= (s32)(u32)a1) {
                            if (t4 != (u64)((u64)l0 + 0x8)) {
                                l0 = (u64)((u64)l0 + 0x8);
                                continue;
                            } else {
                                m12 = 0.0f;
                                m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m11 = 0.0f;
                                break;
                            }
                        } else {
                            u64 t7 = (u64)((u64)((u64)self + 0x20) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x58u);
                            u32 v5 = At<u32>((void*)t7, 0x8);
                            if ((u32)(v5 + 0x1u) == 0) {
                                goto tail3;
                            } else {
                                u64 t8 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x58u);
                                u64 t9 = (u64)((u8*)self + 0x20) + t8;
                                u64 v6 = At<u64>((void*)t9, 0x0);
                                u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x0);
                                if ((u32)v7 == 0) {
                                    goto tail3;
                                } else {
                                    u64 v8 = At<u64>((void*)v6, 0x8);
                                    u64 t10 = (u64)(v7 << 3);
                                    f32 m2;
                                    v4f m0;
                                    f32 m1;
                                    u64 l1 = v8;
                                    u64 l2 = t10;
                                    for (;;) {
                                        u64 v9 = At<u64>((void*)l1, 0x0);
                                        u64 t11 = (u64)(v9 + 0x235F0ull);
                                        u32 v10 = At<u32>((void*)t11, 0x34);
                                        if (v10 == v5) {
                                            u64 v11 = At<u64>((void*)t11, 0x0);
                                            u64 v12 = At<u64>((void*)t11, 0x8);
                                            u64 v13 = At<u64>((void*)t11, 0x10);
                                            u64 v14 = At<u64>((void*)t11, 0x18);
                                            u64 t12 = (u64)((u64)((u64)self + 0x20) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x58u);
                                            u64 v15 = At<u64>((void*)t11, 0x20);
                                            u64 v16 = At<u64>((void*)t11, 0x28);
                                            v4f t13 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))));
                                            v4f t14 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))));
                                            v4f t15 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            v4f t16 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            v4f t17 = vzip1q_f32(t13, t15);
                                            v4f t18 = vzip2q_f32(t13, t15);
                                            v4f t19 = vzip1q_f32(t14, t16);
                                            v4f t20 = vzip2q_f32(t14, t16);
                                            f64 v17 = At<f64>((void*)t12, 0xC);
                                            u32 v18 = At<u32>((void*)t12, 0x14);
                                            v4f t21 = vmulq_laneq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 0);
                                            v4f t22 = vfmaq_laneq_f32(t21, t18, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 1);
                                            f64 t23 = __builtin_bit_cast(f64, (u64)v18);
                                            v4f t24 = vfmaq_laneq_f32(t22, t19, vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0)), 0);
                                            v4f t25 = vaddq_f32(t20, t24);
                                            f32 t26 = vgetq_lane_f32(t25, 2);
                                            f32 t27 = vgetq_lane_f32(t25, 1);
                                            m2 = t27;
                                            m0 = t25;
                                            m1 = t26;
                                            break;
                                        } else {
                                            u64 t28 = (u64)(l2 - 0x8ull);
                                            if (l2 != 0x8ull) {
                                                u64 nl1 = (u64)((u64)l1 + 0x8);
                                                u64 nl2 = t28;
                                                l1 = nl1;
                                                l2 = nl2;
                                                continue;
                                            } else {
                                                goto tail3;
                                            }
                                        }
                                    }
                                    m12 = m2;
                                    m10 = m0;
                                    m11 = m1;
                                    break;
                                }
                            }
                            tail3:;
                            {
                                u64 t29 = (u64)((u64)((u64)self + 0x20) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x58u);
                                f32 v19 = At<f32>((void*)t29, 0x14);
                                f32 v20 = At<f32>((void*)t29, 0xC);
                                f32 v21 = At<f32>((void*)t29, 0x10);
                                m12 = v21;
                                m10 = vsetq_lane_f32(v20, vdupq_n_f32(0), 0);
                                m11 = v19;
                                break;
                            }
                        }
                    }
                    f32 v22 = At<f32>(a2, 0x0);
                    f32 v23 = At<f32>(a2, 0x4);
                    f32 t30 = m12 - v23;
                    f32 t31 = vgetq_lane_f32(m10, 0) - v22;
                    f32 v24 = At<f32>(a2, 0x8);
                    f32 t32 = m11 - v24;
                    f32 t33 = t30 * t30;
                    f32 t34 = __builtin_elementwise_fma(t31, t31, t33);
                    f32 t35 = __builtin_elementwise_fma(t32, t32, t34);
                    if (t35 < 1.0f) {
                        m124 = t35;
                        m125 = t32;
                        m126 = t33;
                        goto tail0;
                    }
                    Floats2f r0 = Fn_LocalPoint2BAD3C_WorldPoint(t1);
                    f32 t36 = __builtin_fabsf(m12 - r0.f1);
                    f32 t37 = __builtin_fabsf(t30);
                    if ((!(t37 > 0.5f)) ? !(t36 < 1.0f) : 0) {
                        m27 = v3;
                        m28 = t5;
                        m20 = t36;
                        m21 = t37;
                        goto tail2;
                    } else {
                        goto tail6;
                    }
                    tail6:;
                    {
                    }
                    m66 = t36;
                    m67 = t37;
                    m70 = 0.5f;
                    goto tail8;
                }
                tail2:;
                {
                    u64 m30;
                    u64 l3 = m27;
                    for (;;) {
                        u32 v25 = At<u32>((void*)l3, 0x4);
                        if ((s32)v25 > (s32)(u32)a1) {
                            m30 = l3;
                            break;
                        } else {
                            if ((u64)((u64)l3 + 0x8) != m28) {
                                l3 = (u64)((u64)l3 + 0x8);
                                continue;
                            } else {
                                m30 = (u64)(u64)G_71013CF298;
                                break;
                            }
                        }
                    }
                    u64 v26 = At<u64>((void*)m30, 0x0);
                    if ((((u32)v26 >> 31) & 1) != 0) {
                        m124 = m20;
                        m125 = m21;
                        m126 = 0.5f;
                        goto tail0;
                    }
                    u64 t38 = (u64)(v26 & 0xFFFFFFFFull);
                    u64 t39 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)(u32)t38 * (u64)(u64)(u32)0x58u);
                    u32 v27 = At<u32>((void*)t39, 0x8);
                    f32 m41;
                    v4f m45;
                    f32 m42;
                    if ((u32)(v27 + 0x1u) == 0) {
                        goto tail9;
                    }
                    {
                        u64 t40 = (u64)((u64)(u64)(u32)(u32)t38 * (u64)(u64)(u32)0x58u);
                        u64 t41 = (u64)((u8*)self + 0x20) + t40;
                        u64 v28 = At<u64>((void*)t41, 0x0);
                        u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x0);
                        if ((u32)v29 == 0) {
                            goto tail9;
                        }
                        u64 v30 = At<u64>((void*)v28, 0x8);
                        u64 t42 = (u64)(v29 << 3);
                        f32 m32;
                        v4f m37;
                        f32 m34;
                        u64 l4 = v30;
                        u64 l5 = t42;
                        for (;;) {
                            u64 v31 = At<u64>((void*)l4, 0x0);
                            u64 t43 = (u64)(v31 + 0x235F0ull);
                            u32 v32 = At<u32>((void*)t43, 0x34);
                            if (v32 == v27) {
                                u64 v33 = At<u64>((void*)t43, 0x0);
                                u64 v34 = At<u64>((void*)t43, 0x8);
                                u64 v35 = At<u64>((void*)t43, 0x10);
                                u64 v36 = At<u64>((void*)t43, 0x18);
                                u64 t44 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)(u32)t38 * (u64)(u64)(u32)0x58u);
                                u64 v37 = At<u64>((void*)t43, 0x20);
                                u64 v38 = At<u64>((void*)t43, 0x28);
                                v4f t45 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))));
                                v4f t46 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))));
                                v4f t47 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t48 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t49 = vzip1q_f32(t45, t47);
                                v4f t50 = vzip2q_f32(t45, t47);
                                v4f t51 = vzip1q_f32(t46, t48);
                                v4f t52 = vzip2q_f32(t46, t48);
                                f64 v39 = At<f64>((void*)t44, 0xC);
                                u32 v40 = At<u32>((void*)t44, 0x14);
                                v4f t53 = vmulq_laneq_f32(t49, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)), 0);
                                v4f t54 = vfmaq_laneq_f32(t53, t50, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)), 1);
                                f64 t55 = __builtin_bit_cast(f64, (u64)v40);
                                v4f t56 = vfmaq_laneq_f32(t54, t51, vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0)), 0);
                                v4f t57 = vaddq_f32(t52, t56);
                                f32 t58 = vgetq_lane_f32(t57, 2);
                                f32 t59 = vgetq_lane_f32(t57, 1);
                                m32 = t59;
                                m37 = t57;
                                m34 = t58;
                                break;
                            } else {
                                u64 t60 = (u64)(l5 - 0x8ull);
                                if (l5 != 0x8ull) {
                                    u64 nl4 = (u64)((u64)l4 + 0x8);
                                    u64 nl5 = t60;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    goto tail9;
                                }
                            }
                        }
                        m41 = m32;
                        m45 = m37;
                        m42 = m34;
                        goto tail11;
                    }
                    tail9:;
                    {
                        u64 t61 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)(u32)t38 * (u64)(u64)(u32)0x58u);
                        f32 v41 = At<f32>((void*)t61, 0x14);
                        f32 v42 = At<f32>((void*)t61, 0xC);
                        f32 v43 = At<f32>((void*)t61, 0x10);
                        m41 = v43;
                        m45 = vsetq_lane_f32(v42, vdupq_n_f32(0), 0);
                        m42 = v41;
                    }
                    tail11:;
                    f32 v44 = At<f32>(a2, 0x0);
                    f32 v45 = At<f32>(a2, 0x4);
                    f32 t62 = f0 * f0;
                    f32 t63 = __builtin_fabsf(v45 - m41);
                    f32 t64 = v44 - vgetq_lane_f32(m45, 0);
                    f32 v46 = At<f32>(a2, 0x8);
                    f32 t65 = v46 - m42;
                    f32 t66 = t65 * t65;
                    f32 t67 = __builtin_elementwise_fma(t64, t64, t66);
                    if ((t67 < t62) ? !(t63 <= 1.0f) : 1) {
                        m124 = t63;
                        m125 = t67;
                        m126 = v45;
                        goto tail0;
                    }
                    f32 t68 = __builtin_fabsf(t64);
                    f32 v47 = G_71013BEE0C;
                    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m45), 0);
                    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m45), 1);
                    f32 m60;
                    f32 m61;
                    f32 m62;
                    if (!(t68 < v47)) {
                        goto tail12;
                    }
                    {
                        if (!(t63 < v47)) {
                            goto tail12;
                        }
                        f32 t69 = __builtin_fabsf(t65);
                        if (t69 < v47) {
                            goto tail14;
                        } else {
                            goto tail12;
                        }
                        tail14:;
                        {
                        }
                        m60 = t69;
                        m61 = v47;
                        m62 = t68;
                        goto tail16;
                    }
                    tail12:;
                    {
                        u64 t70 = (u64)((s64)v26 >> 32);
                        u64 t71 = (u64)((u64)((u64)self + 0x20) + (u64)(s64)(s32)(u32)t70 * (u64)(s64)(s32)0x58u);
                        Floats3f r1 = ((Floats3f (*)(u64))Fn_LocalPoint2BAD3C_WorldPoint)(t71);
                        u64 v48 = At<u64>(loc0, 0x0);
                        u64 v49 = At<u64>(loc0, 0x8);
                        f32 t72 = r1.f0 - __builtin_bit_cast(f32, (u32)v48);
                        f32 t73 = r1.f2 - m42;
                        u32 t74 = __builtin_bit_cast(u32, t72);
                        u32 t75 = __builtin_bit_cast(u32, t73);
                        At<f32>(loc18, 0x0) = t72;
                        At<f32>(loc18, 0x4) = t73;
                        u32 t76 = (u32)(0x7F800000u & ~ t74);
                        u32 t77 = (u32)(t75 & 0x7F800000u);
                        f32 m55;
                        f32 m54;
                        if ((t76 != 0x0u) ? t77 == 0x7F800000u : 1) {
                            m55 = t73;
                            m54 = t72;
                        } else {
                            f32 t78 = t73 * t73;
                            f32 t79 = __builtin_elementwise_fma(t72, t72, t78);
                            f32 v50 = G_71013BE960;
                            f32 m49;
                            f32 m48;
                            if (!(t79 >= v50)) {
                                m49 = t73;
                                m48 = t72;
                            } else {
                                Fn_Normalize2D2C0158((loc18 + 0x0), t72, t73, t79, v50);
                                f32 v51 = At<f32>(loc18, 0x0);
                                f32 v52 = At<f32>(loc18, 0x4);
                                m49 = v52;
                                m48 = v51;
                            }
                            m55 = m49;
                            m54 = m48;
                        }
                        f32 t80 = t65 * m55;
                        f32 t81 = __builtin_elementwise_fma(m54, t64, t80);
                        f32 t82 = 0.5f - f0;
                        f32 t83 = (t82 >= 0.0f) ? f0 : 0.5f;
                        if (!(t81 < t83)) {
                            m124 = t81;
                            m125 = m55;
                            m126 = t83;
                            goto tail0;
                        }
                        m60 = t81;
                        m61 = m55;
                        m62 = t83;
                    }
                    tail16:;
                    m66 = m60;
                    m67 = m61;
                    m70 = m62;
                }
                tail8:;
                m115 = m66;
                m116 = m67;
                m119 = m70;
                goto tail17;
            }
            tail1:;
            {
                u64 v53 = self->mUnkB80;
                u64 t84 = (u64)(v53 + (v0 << 3));
                u64 m79;
                u64 l6 = v53;
                for (;;) {
                    u32 v54 = At<u32>((void*)l6, 0x4);
                    if ((s32)v54 > (s32)(u32)a1) {
                        m79 = l6;
                        break;
                    } else {
                        if ((u64)((u64)l6 + 0x8) != t84) {
                            l6 = (u64)((u64)l6 + 0x8);
                            continue;
                        } else {
                            m79 = (u64)(u64)G_71013CF298;
                            break;
                        }
                    }
                }
                u64 v55 = At<u64>((void*)m79, 0x0);
                if ((((u32)v55 >> 31) & 1) != 0) {
                    m124 = f0;
                    m125 = f1;
                    m126 = f2;
                    goto tail0;
                }
                u64 t85 = (u64)(v55 & 0xFFFFFFFFull);
                u64 t86 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)(u32)t85 * (u64)(u64)(u32)0x58u);
                u32 v56 = At<u32>((void*)t86, 0x8);
                f32 m90;
                v4f m94;
                f32 m91;
                if ((u32)(v56 + 0x1u) == 0) {
                    goto tail18;
                }
                {
                    u64 t87 = (u64)((u64)(u64)(u32)(u32)t85 * (u64)(u64)(u32)0x58u);
                    u64 t88 = (u64)((u8*)self + 0x20) + t87;
                    u64 v57 = At<u64>((void*)t88, 0x0);
                    u64 v58 = (u64)(s32)At<u32>((void*)v57, 0x0);
                    if ((u32)v58 == 0) {
                        goto tail18;
                    }
                    u64 v59 = At<u64>((void*)v57, 0x8);
                    u64 t89 = (u64)(v58 << 3);
                    f32 m81;
                    v4f m86;
                    f32 m83;
                    u64 l7 = v59;
                    u64 l8 = t89;
                    for (;;) {
                        u64 v60 = At<u64>((void*)l7, 0x0);
                        u64 t90 = (u64)(v60 + 0x235F0ull);
                        u32 v61 = At<u32>((void*)t90, 0x34);
                        if (v61 == v56) {
                            u64 v62 = At<u64>((void*)t90, 0x0);
                            u64 v63 = At<u64>((void*)t90, 0x8);
                            u64 v64 = At<u64>((void*)t90, 0x10);
                            u64 v65 = At<u64>((void*)t90, 0x18);
                            u64 t91 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)(u32)t85 * (u64)(u64)(u32)0x58u);
                            u64 v66 = At<u64>((void*)t90, 0x20);
                            u64 v67 = At<u64>((void*)t90, 0x28);
                            v4f t92 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))));
                            v4f t93 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))));
                            v4f t94 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t95 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t96 = vzip1q_f32(t92, t94);
                            v4f t97 = vzip2q_f32(t92, t94);
                            v4f t98 = vzip1q_f32(t93, t95);
                            v4f t99 = vzip2q_f32(t93, t95);
                            f64 v68 = At<f64>((void*)t91, 0xC);
                            u32 v69 = At<u32>((void*)t91, 0x14);
                            v4f t100 = vmulq_laneq_f32(t96, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)), 0);
                            v4f t101 = vfmaq_laneq_f32(t100, t97, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)), 1);
                            f64 t102 = __builtin_bit_cast(f64, (u64)v69);
                            v4f t103 = vfmaq_laneq_f32(t101, t98, vreinterpretq_f32_f64(vsetq_lane_f64(t102, vdupq_n_f64(0), 0)), 0);
                            v4f t104 = vaddq_f32(t99, t103);
                            f32 t105 = vgetq_lane_f32(t104, 2);
                            f32 t106 = vgetq_lane_f32(t104, 1);
                            m81 = t106;
                            m86 = t104;
                            m83 = t105;
                            break;
                        } else {
                            u64 t107 = (u64)(l8 - 0x8ull);
                            if (l8 != 0x8ull) {
                                u64 nl7 = (u64)((u64)l7 + 0x8);
                                u64 nl8 = t107;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                goto tail18;
                            }
                        }
                    }
                    m90 = m81;
                    m94 = m86;
                    m91 = m83;
                    goto tail20;
                }
                tail18:;
                {
                    u64 t108 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)(u32)t85 * (u64)(u64)(u32)0x58u);
                    f32 v70 = At<f32>((void*)t108, 0x14);
                    f32 v71 = At<f32>((void*)t108, 0xC);
                    f32 v72 = At<f32>((void*)t108, 0x10);
                    m90 = v72;
                    m94 = vsetq_lane_f32(v71, vdupq_n_f32(0), 0);
                    m91 = v70;
                }
                tail20:;
                f32 v73 = At<f32>(a2, 0x0);
                f32 v74 = At<f32>(a2, 0x4);
                f32 t109 = f0 * f0;
                f32 t110 = __builtin_fabsf(v74 - m90);
                f32 t111 = v73 - vgetq_lane_f32(m94, 0);
                f32 v75 = At<f32>(a2, 0x8);
                f32 t112 = v75 - m91;
                f32 t113 = t112 * t112;
                f32 t114 = __builtin_elementwise_fma(t111, t111, t113);
                if ((t114 < t109) ? !(t110 <= 1.0f) : 1) {
                    m124 = t110;
                    m125 = t114;
                    m126 = v74;
                    goto tail0;
                }
                f32 t115 = __builtin_fabsf(t111);
                f32 v76 = G_71013BEE0C;
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m94), 0);
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m94), 1);
                f32 m109;
                f32 m110;
                f32 m111;
                if (!(t115 < v76)) {
                    goto tail21;
                }
                {
                    if (!(t110 < v76)) {
                        goto tail21;
                    }
                    f32 t116 = __builtin_fabsf(t112);
                    if (t116 < v76) {
                        goto tail23;
                    } else {
                        goto tail21;
                    }
                    tail23:;
                    {
                    }
                    m109 = t116;
                    m110 = v76;
                    m111 = t115;
                    goto tail25;
                }
                tail21:;
                {
                    u64 t117 = (u64)((s64)v55 >> 32);
                    u64 t118 = (u64)((u64)((u64)self + 0x20) + (u64)(s64)(s32)(u32)t117 * (u64)(s64)(s32)0x58u);
                    Floats3f r3 = ((Floats3f (*)(u64))Fn_LocalPoint2BAD3C_WorldPoint)(t118);
                    u64 v77 = At<u64>(loc0, 0x0);
                    u64 v78 = At<u64>(loc0, 0x8);
                    f32 t119 = r3.f0 - __builtin_bit_cast(f32, (u32)v77);
                    f32 t120 = r3.f2 - m91;
                    u32 t121 = __builtin_bit_cast(u32, t119);
                    u32 t122 = __builtin_bit_cast(u32, t120);
                    At<f32>(loc18, 0x0) = t119;
                    At<f32>(loc18, 0x4) = t120;
                    u32 t123 = (u32)(0x7F800000u & ~ t121);
                    u32 t124 = (u32)(t122 & 0x7F800000u);
                    f32 m104;
                    f32 m103;
                    if ((t123 != 0x0u) ? t124 == 0x7F800000u : 1) {
                        m104 = t120;
                        m103 = t119;
                    } else {
                        f32 t125 = t120 * t120;
                        f32 t126 = __builtin_elementwise_fma(t119, t119, t125);
                        f32 v79 = G_71013BE960;
                        f32 m98;
                        f32 m97;
                        if (!(t126 >= v79)) {
                            m98 = t120;
                            m97 = t119;
                        } else {
                            Fn_Normalize2D2C0158((loc18 + 0x0), t119, t120, t126, v79);
                            f32 v80 = At<f32>(loc18, 0x0);
                            f32 v81 = At<f32>(loc18, 0x4);
                            m98 = v81;
                            m97 = v80;
                        }
                        m104 = m98;
                        m103 = m97;
                    }
                    f32 t127 = t112 * m104;
                    f32 t128 = __builtin_elementwise_fma(m103, t111, t127);
                    f32 t129 = 0.5f - f0;
                    f32 t130 = (t129 >= 0.0f) ? f0 : 0.5f;
                    if (!(t128 < t130)) {
                        m124 = t128;
                        m125 = m104;
                        m126 = t130;
                        goto tail0;
                    }
                    m109 = t128;
                    m110 = m104;
                    m111 = t130;
                }
                tail25:;
                m115 = m109;
                m116 = m110;
                m119 = m111;
            }
            tail17:;
            m134 = 0x1;
            m130 = m115;
            m131 = m116;
            m132 = m119;
            goto tail26;
        }
        tail0:;
        {
            m134 = 0x0;
            m130 = m124;
            m131 = m125;
            m132 = m126;
        }
        tail26:;
        return m134;
    }
}
