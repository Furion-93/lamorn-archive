// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
void Fn_FindLinkedEntity7BEFA4(void*, void*) __asm__("_Z22FindLinkedEntity7BEFA4PK17HandleOwner7BEFA4P11EntityWorld");

struct Obj127313C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA4C];
    u32 mUnkA84;  // 0xA84
    u8 mPadA88[0x564];
    f32 mUnkFEC;  // 0xFEC
    f32 mUnkFF0;  // 0xFF0
    f32 mUnkFF4;  // 0xFF4
};

u32 Fn_710127313C(Obj127313C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710127313C");

// 0x710127313C
u32 Fn_710127313C(Obj127313C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m224;
    v4f m196;
    f32 m197;
    v4f m201;
    v4f m202;
    if (v1 == 0) {
        m224 = 0x0;
        m196 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m197 = f1;
        m201 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m202 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        u64 v2 = self->mUnk30;
        u64 v3 = At<u64>((void*)v1, 0x38);
        u64 v4 = At<u64>((void*)v2, 0x3E8);
        u64 v5 = (u64)(s32)At<u32>((void*)v2, 0x3E0);
        u32 m195;
        v4f m169;
        f32 m170;
        v4f m174;
        v4f m175;
        if ((u32)v5 == 0) {
            u64 t1 = (u64)(v4 + (v5 << 5));
            u32 m107;
            v4f m84;
            f32 m85;
            v4f m89;
            v4f m90;
            if (v4 == t1) {
                m107 = 0x0;
                m84 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
                m85 = f1;
                m89 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                m90 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
            } else {
                u32 m83;
                v4f m60;
                f32 m61;
                v4f m65;
                v4f m66;
                if (v4 == 0) {
                    m83 = 0x0;
                    m60 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
                    m61 = f1;
                    m65 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                    m66 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
                } else {
                    u64 v6 = self->mUnk20;
                    u64 v7 = At<u64>((void*)v6, 0x38);
                    f32 v8 = At<f32>((void*)v7, 0x3C);
                    f32 v9 = At<f32>((void*)v7, 0x44);
                    Fn_FindLinkedEntity7BEFA4(self, a1);
                    f32 v10 = self->mUnkFF0;
                    f32 v11 = self->mUnkFF4;
                    f32 t2 = v10 * -0.0f;
                    f32 t3 = v11 + t2;
                    u32 t4 = __builtin_bit_cast(u32, t3);
                    v4f m17;
                    f32 m18;
                    v4f m19;
                    v4f m20;
                    if ((u32)(0x7F800000u & (u32)~t4) == 0) {
                        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m18 = 0.0f;
                        m19 = vsetq_lane_f32(t3, vdupq_n_f32(0), 0);
                        m20 = vsetq_lane_f32(v11, vdupq_n_f32(0), 0);
                    } else {
                        f32 v12 = self->mUnkFEC;
                        f32 t5 = v11 * -0.0f;
                        f32 t6 = __builtin_elementwise_fma(v12, 0.0f, t5);
                        u32 t7 = __builtin_bit_cast(u32, t6);
                        v4f m10;
                        f32 m11;
                        v4f m12;
                        v4f m13;
                        if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                            m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m11 = 0.0f;
                            m12 = vsetq_lane_f32(t3, vdupq_n_f32(0), 0);
                            m13 = vsetq_lane_f32(t6, vdupq_n_f32(0), 0);
                        } else {
                            f32 t8 = __builtin_elementwise_fma(v10, 0.0f, -(v12));
                            u32 t9 = __builtin_bit_cast(u32, t8);
                            v4f m4;
                            f32 m5;
                            v4f m6;
                            v4f m7;
                            if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m5 = 0.0f;
                                m6 = vsetq_lane_f32(t3, vdupq_n_f32(0), 0);
                                m7 = vsetq_lane_f32(t6, vdupq_n_f32(0), 0);
                            } else {
                                f32 t10 = t6 * t6;
                                f32 t11 = __builtin_elementwise_fma(t3, t3, t10);
                                f32 v13 = At<f32>(G_71013BE960, 0);
                                f32 t12 = __builtin_elementwise_fma(t8, t8, t11);
                                v4f m0;
                                f32 m1;
                                v4f m2;
                                v4f m3;
                                if (!(t12 >= v13)) {
                                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m1 = 0.0f;
                                    m2 = vsetq_lane_f32(t3, vdupq_n_f32(0), 0);
                                    m3 = vsetq_lane_f32(t6, vdupq_n_f32(0), 0);
                                } else {
                                    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
                                    f64 t14 = __builtin_bit_cast(f64, (u64)t9);
                                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                                    v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t13), 1));
                                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t15)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                                    v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
                                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                                    v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
                                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                                    v4f t27 = vmulxq_laneq_f32(t16, t26, 0);
                                    f32 t28 = vgetq_lane_f32(t27, 2);
                                    m0 = t27;
                                    m1 = t28;
                                    m2 = t23;
                                    m3 = t24;
                                }
                                m4 = m0;
                                m5 = m1;
                                m6 = m2;
                                m7 = m3;
                            }
                            m10 = m4;
                            m11 = m5;
                            m12 = m6;
                            m13 = m7;
                        }
                        m17 = m10;
                        m18 = m11;
                        m19 = m12;
                        m20 = m13;
                    }
                    f32 v14 = At<f32>((void*)v4, 0x14);
                    u32 v15 = At<u32>((void*)v4, 0x18);
                    u32 m59;
                    v4f m47;
                    f32 m48;
                    v4f m52;
                    v4f m53;
                    if ((s32)v15 < (s32)0x2u) {
                        u32 m41;
                        v4f m29;
                        f32 m30;
                        v4f m34;
                        v4f m35;
                        if (v15 != 0x1u) {
                            m41 = 0x0;
                            m29 = m17;
                            m30 = m18;
                            m34 = m19;
                            m35 = m20;
                        } else {
                            f32 v16 = At<f32>((void*)v4, 0x1C);
                            f32 t29 = v16 * v16;
                            f32 t30 = vgetq_lane_f32(m17, 0) * v14;
                            f32 t31 = m18 * v14;
                            f32 v17 = At<f32>((void*)v3, 0x3C);
                            f32 v18 = At<f32>((void*)v3, 0x44);
                            u32 t32 = (u32)(v15 - 0x1u);
                            u32 m28;
                            u64 l0 = 0x0;
                            for (;;) {
                                f32 t33 = (f32)(s32)(u32)l0;
                                f32 t34 = 1.0f * t33;
                                f32 t35 = 0.5f - t34;
                                f32 t36 = t30 * t35;
                                f32 t37 = t31 * t35;
                                f32 t38 = v8 + t36;
                                f32 t39 = v9 + t37;
                                f32 t40 = v17 - t38;
                                f32 t41 = v18 - t39;
                                f32 t42 = __builtin_elementwise_fma(t40, t40, 0.0f);
                                f32 t43 = __builtin_elementwise_fma(t41, t41, t42);
                                u32 t44 = (u32)((t43 <= t29) ? 1 : 0);
                                u32 t45 = (u32)((u32)l0 + 0x1u);
                                if ((!(t43 <= t29)) ? t32 != (u32)l0 : 0) {
                                    l0 = (u64)t45;
                                    continue;
                                } else {
                                    m28 = t44;
                                    break;
                                }
                            }
                            m41 = m28;
                            m29 = vsetq_lane_f32(t30, vdupq_n_f32(0), 0);
                            m30 = t31;
                            m34 = vsetq_lane_f32(t29, vdupq_n_f32(0), 0);
                            m35 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                        }
                        m59 = m41;
                        m47 = m29;
                        m48 = m30;
                        m52 = m34;
                        m53 = m35;
                    } else {
                        u32 t46 = (u32)(v15 - 0x1u);
                        f32 v19 = At<f32>((void*)v4, 0x1C);
                        f32 t47 = (f32)(s32)t46;
                        f32 t48 = v19 * v19;
                        f32 t49 = 1.0f / t47;
                        f32 t50 = vgetq_lane_f32(m17, 0) * v14;
                        f32 t51 = m18 * v14;
                        f32 v20 = At<f32>((void*)v3, 0x3C);
                        f32 v21 = At<f32>((void*)v3, 0x44);
                        u32 t52 = (u32)(v15 - 0x1u);
                        u32 m46;
                        u64 l1 = 0x0;
                        for (;;) {
                            f32 t53 = (f32)(s32)(u32)l1;
                            f32 t54 = t49 * t53;
                            f32 t55 = 0.5f - t54;
                            f32 t56 = t50 * t55;
                            f32 t57 = t51 * t55;
                            f32 t58 = v8 + t56;
                            f32 t59 = v9 + t57;
                            f32 t60 = v20 - t58;
                            f32 t61 = v21 - t59;
                            f32 t62 = __builtin_elementwise_fma(t60, t60, 0.0f);
                            f32 t63 = __builtin_elementwise_fma(t61, t61, t62);
                            u32 t64 = (u32)((t63 <= t48) ? 1 : 0);
                            u32 t65 = (u32)((u32)l1 + 0x1u);
                            if ((!(t63 <= t48)) ? t52 != (u32)l1 : 0) {
                                l1 = (u64)t65;
                                continue;
                            } else {
                                m46 = t64;
                                break;
                            }
                        }
                        m59 = m46;
                        m47 = vsetq_lane_f32(t50, vdupq_n_f32(0), 0);
                        m48 = t51;
                        m52 = vsetq_lane_f32(t48, vdupq_n_f32(0), 0);
                        m53 = vsetq_lane_f32(t49, vdupq_n_f32(0), 0);
                    }
                    m83 = m59;
                    m60 = m47;
                    m61 = m48;
                    m65 = m52;
                    m66 = m53;
                }
                m107 = m83;
                m84 = m60;
                m85 = m61;
                m89 = m65;
                m90 = m66;
            }
            m195 = m107;
            m169 = m84;
            m170 = m85;
            m174 = m89;
            m175 = m90;
        } else {
            u32 v22 = self->mUnkA84;
            u64 t66 = (u64)(v5 << 5);
            u32 m168;
            v4f m142;
            f32 m143;
            v4f m147;
            v4f m148;
            u64 l2 = t66;
            u64 l3 = v4;
            for (;;) {
                u32 v23 = At<u32>((void*)l3, 0x0);
                if (v22 == v23) {
                    u64 t67 = (u64)(v4 + (v5 << 5));
                    if (l3 == t67) {
                        m168 = 0x0;
                        m142 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
                        m143 = f1;
                        m147 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                        m148 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
                        break;
                    } else {
                        if (l3 == 0) {
                            m168 = 0x0;
                            m142 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
                            m143 = f1;
                            m147 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                            m148 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
                            break;
                        } else {
                            u64 v24 = self->mUnk20;
                            u64 v25 = At<u64>((void*)v24, 0x38);
                            f32 v26 = At<f32>((void*)v25, 0x3C);
                            f32 v27 = At<f32>((void*)v25, 0x44);
                            Fn_FindLinkedEntity7BEFA4(self, a1);
                            f32 v28 = self->mUnkFF0;
                            f32 v29 = self->mUnkFF4;
                            f32 t68 = v28 * -0.0f;
                            f32 t69 = v29 + t68;
                            u32 t70 = __builtin_bit_cast(u32, t69);
                            v4f m125;
                            f32 m126;
                            v4f m127;
                            v4f m128;
                            if ((u32)(0x7F800000u & (u32)~t70) == 0) {
                                m125 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m126 = 0.0f;
                                m127 = vsetq_lane_f32(t69, vdupq_n_f32(0), 0);
                                m128 = vsetq_lane_f32(v29, vdupq_n_f32(0), 0);
                            } else {
                                f32 v30 = self->mUnkFEC;
                                f32 t71 = v29 * -0.0f;
                                f32 t72 = __builtin_elementwise_fma(v30, 0.0f, t71);
                                u32 t73 = __builtin_bit_cast(u32, t72);
                                v4f m118;
                                f32 m119;
                                v4f m120;
                                v4f m121;
                                if ((u32)(0x7F800000u & (u32)~t73) == 0) {
                                    m118 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m119 = 0.0f;
                                    m120 = vsetq_lane_f32(t69, vdupq_n_f32(0), 0);
                                    m121 = vsetq_lane_f32(t72, vdupq_n_f32(0), 0);
                                } else {
                                    f32 t74 = __builtin_elementwise_fma(v28, 0.0f, -(v30));
                                    u32 t75 = __builtin_bit_cast(u32, t74);
                                    v4f m112;
                                    f32 m113;
                                    v4f m114;
                                    v4f m115;
                                    if ((u32)(0x7F800000u & (u32)~t75) == 0) {
                                        m112 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m113 = 0.0f;
                                        m114 = vsetq_lane_f32(t69, vdupq_n_f32(0), 0);
                                        m115 = vsetq_lane_f32(t72, vdupq_n_f32(0), 0);
                                    } else {
                                        f32 t76 = t72 * t72;
                                        f32 t77 = __builtin_elementwise_fma(t69, t69, t76);
                                        f32 v31 = At<f32>(G_71013BE960, 0);
                                        f32 t78 = __builtin_elementwise_fma(t74, t74, t77);
                                        v4f m108;
                                        f32 m109;
                                        v4f m110;
                                        v4f m111;
                                        if (!(t78 >= v31)) {
                                            m108 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m109 = 0.0f;
                                            m110 = vsetq_lane_f32(t69, vdupq_n_f32(0), 0);
                                            m111 = vsetq_lane_f32(t72, vdupq_n_f32(0), 0);
                                        } else {
                                            v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 1);
                                            f64 t80 = __builtin_bit_cast(f64, (u64)t75);
                                            v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                                            v4f t82 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t79), 1));
                                            v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t84 = vcombine_f32(vget_low_f32(vaddq_f32(t83, t81)), vdup_n_f32(0));
                                            v4f t85 = vcombine_f32(vpadd_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                                            v4f t86 = vcombine_f32(vrsqrte_f32(vget_low_f32(t85)), vdup_n_f32(0));
                                            v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                                            v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
                                            v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                                            v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
                                            v4f t91 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t90)), vdup_n_f32(0));
                                            v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
                                            v4f t93 = vmulxq_laneq_f32(t82, t92, 0);
                                            f32 t94 = vgetq_lane_f32(t93, 2);
                                            m108 = t93;
                                            m109 = t94;
                                            m110 = t89;
                                            m111 = t90;
                                        }
                                        m112 = m108;
                                        m113 = m109;
                                        m114 = m110;
                                        m115 = m111;
                                    }
                                    m118 = m112;
                                    m119 = m113;
                                    m120 = m114;
                                    m121 = m115;
                                }
                                m125 = m118;
                                m126 = m119;
                                m127 = m120;
                                m128 = m121;
                            }
                            f32 v32 = At<f32>((void*)l3, 0x14);
                            u32 v33 = At<u32>((void*)l3, 0x18);
                            if ((s32)v33 < (s32)0x2u) {
                                if (v33 != 0x1u) {
                                    m168 = 0x0;
                                    m142 = m125;
                                    m143 = m126;
                                    m147 = m127;
                                    m148 = m128;
                                    break;
                                } else {
                                    f32 v34 = At<f32>((void*)l3, 0x1C);
                                    f32 t95 = v34 * v34;
                                    f32 t96 = vgetq_lane_f32(m125, 0) * v32;
                                    f32 t97 = m126 * v32;
                                    f32 v35 = At<f32>((void*)v3, 0x3C);
                                    f32 v36 = At<f32>((void*)v3, 0x44);
                                    u32 t98 = (u32)(v33 - 0x1u);
                                    u32 m136;
                                    u64 l4 = 0x0;
                                    for (;;) {
                                        f32 t99 = (f32)(s32)(u32)l4;
                                        f32 t100 = 1.0f * t99;
                                        f32 t101 = 0.5f - t100;
                                        f32 t102 = t96 * t101;
                                        f32 t103 = t97 * t101;
                                        f32 t104 = v26 + t102;
                                        f32 t105 = v27 + t103;
                                        f32 t106 = v35 - t104;
                                        f32 t107 = v36 - t105;
                                        f32 t108 = __builtin_elementwise_fma(t106, t106, 0.0f);
                                        f32 t109 = __builtin_elementwise_fma(t107, t107, t108);
                                        u32 t110 = (u32)((t109 <= t95) ? 1 : 0);
                                        u32 t111 = (u32)((u32)l4 + 0x1u);
                                        if ((!(t109 <= t95)) ? t98 != (u32)l4 : 0) {
                                            l4 = (u64)t111;
                                            continue;
                                        } else {
                                            m136 = t110;
                                            break;
                                        }
                                    }
                                    m168 = m136;
                                    m142 = vsetq_lane_f32(t96, vdupq_n_f32(0), 0);
                                    m143 = t97;
                                    m147 = vsetq_lane_f32(t95, vdupq_n_f32(0), 0);
                                    m148 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                                    break;
                                }
                            } else {
                                u32 t112 = (u32)(v33 - 0x1u);
                                f32 v37 = At<f32>((void*)l3, 0x1C);
                                f32 t113 = (f32)(s32)t112;
                                f32 t114 = v37 * v37;
                                f32 t115 = 1.0f / t113;
                                f32 t116 = vgetq_lane_f32(m125, 0) * v32;
                                f32 t117 = m126 * v32;
                                f32 v38 = At<f32>((void*)v3, 0x3C);
                                f32 v39 = At<f32>((void*)v3, 0x44);
                                u32 t118 = (u32)(v33 - 0x1u);
                                u32 m141;
                                u64 l5 = 0x0;
                                for (;;) {
                                    f32 t119 = (f32)(s32)(u32)l5;
                                    f32 t120 = t115 * t119;
                                    f32 t121 = 0.5f - t120;
                                    f32 t122 = t116 * t121;
                                    f32 t123 = t117 * t121;
                                    f32 t124 = v26 + t122;
                                    f32 t125 = v27 + t123;
                                    f32 t126 = v38 - t124;
                                    f32 t127 = v39 - t125;
                                    [[gnu::nodebug]] f32 t128 = __builtin_elementwise_fma(t126, t126, 0.0f);
                                    [[gnu::nodebug]] f32 t129 = __builtin_elementwise_fma(t127, t127, t128);
                                    u32 t130 = (u32)((t129 <= t114) ? 1 : 0);
                                    u32 t131 = (u32)((u32)l5 + 0x1u);
                                    if ((!(t129 <= t114)) ? t118 != (u32)l5 : 0) {
                                        l5 = (u64)t131;
                                        continue;
                                    } else {
                                        m141 = t130;
                                        break;
                                    }
                                }
                                m168 = m141;
                                m142 = vsetq_lane_f32(t116, vdupq_n_f32(0), 0);
                                m143 = t117;
                                m147 = vsetq_lane_f32(t114, vdupq_n_f32(0), 0);
                                m148 = vsetq_lane_f32(t115, vdupq_n_f32(0), 0);
                                break;
                            }
                        }
                    }
                } else {
                    u64 t132 = (u64)(l2 - 0x20ull);
                    if (l2 != 0x20ull) {
                        u64 nl2 = t132;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x20;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m168 = 0x0;
                        m142 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
                        m143 = f1;
                        m147 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                        m148 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
                        break;
                    }
                }
            }
            m195 = m168;
            m169 = m142;
            m170 = m143;
            m174 = m147;
            m175 = m148;
        }
        m224 = (u64)m195;
        m196 = m169;
        m197 = m170;
        m201 = m174;
        m202 = m175;
    }
    u32 t133 = (u32)((v1 != 0x0ull) ? 1 : 0);
    u32 t134 = (u32)(t133 & (u32)m224);
    return t134;
}
