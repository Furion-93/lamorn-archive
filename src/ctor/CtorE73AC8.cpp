// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));

struct ObjE73AC8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

u64 GetE73AC8(ObjE73AC8* self, u8* a1, u8* a2, f32 f0);

// 0x7100E73AC8
u64 GetE73AC8(ObjE73AC8* self, u8* a1, u8* a2, f32 f0) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
    f32 v2 = At<f32>(G_71013BEF18, 0);
    u64 v3 = self->mUnk20;
    u64 v4 = (u64)(s32)self->mUnk30;
    u32 t0 = (u32)(v0 - 0x1u);
    u32 t1 = (u32)((u32)v1 + 0x1u);
    u64 v5 = self->mUnk38;
    u64 v6 = self->mUnk08;
    u32 v7 = self->mUnk00;
    u64 v8 = At<u64>(a2, 0x20);
    u64 v9 = At<u64>(a2, 0x8);
    u32 v10 = At<u32>(a2, 0x0);
    u64 m256;
    u64 l0 = 0x0;
    u64 l1 = 0x0;
    for (;;) {
        if (v3 != 0) {
            u64 v11 = (u64)(s32)At<u32>((void*)v3, 0x4F8);
            if ((u32)v11 == 0) {
                if ((s64)l0 >= (s64)v4) {
                    m256 = 0xFFFFFFFF;
                    break;
                } else {
                    u64 t2 = (u64)(v5 + l1);
                    u32 v12 = At<u32>((void*)t2, 0x10);
                    u32 v13 = At<u32>((void*)t2, 0x0);
                    u32 t3 = (u32)(v12 - 0x1u);
                    u64 m13;
                    u64 m12;
                    if (t3 >= 0x2u) {
                        u32 v14 = At<u32>((void*)v3, 0x0);
                        u64 t4 = (u64)(s32)v13;
                        u64 m1;
                        u64 m0;
                        if (v14 == 0) {
                            u32 t5 = (u32)(v13 + 0x1u);
                            u64 t6 = (u64)(v6 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x28u);
                            u32 t7 = (u32)(v7 == 0 ? 0 : ((s32)t5 == (u32)1 << 31 && (s32)v7 == -1) ? (s32)t5 : (s32)t5 / (s32)v7);
                            u32 t8 = (u32)(t5 - t7 * v7);
                            u64 t9 = (u64)(v6 + (u64)(s64)(s32)t8 * (u64)(s64)(s32)0x28u);
                            m1 = t6;
                            m0 = t9;
                        } else {
                            u64 v15 = At<u64>((void*)v3, 0x200);
                            u32 t10 = (u32)(v13 + 0x1u);
                            u64 t11 = (u64)(v15 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x28u);
                            u32 t12 = (u32)(v14 == 0 ? 0 : ((s32)t10 == (u32)1 << 31 && (s32)v14 == -1) ? (s32)t10 : (s32)t10 / (s32)v14);
                            u32 t13 = (u32)(t10 - t12 * v14);
                            u64 t14 = (u64)(v15 + (u64)(s64)(s32)t13 * (u64)(s64)(s32)0x28u);
                            m1 = t11;
                            m0 = t14;
                        }
                        m13 = m1;
                        m12 = m0;
                    } else {
                        u32 v16 = At<u32>((void*)v3, 0x208);
                        u64 t15 = (u64)(s32)v13;
                        u64 m8;
                        u64 m7;
                        if (v16 != 0) {
                            u64 v17 = At<u64>((void*)v3, 0x408);
                            u32 t16 = (u32)(v13 + 0x1u);
                            u64 t17 = (u64)(v17 + (u64)(s64)(s32)(u32)t15 * (u64)(s64)(s32)0x28u);
                            u32 t18 = (u32)(v16 == 0 ? 0 : ((s32)t16 == (u32)1 << 31 && (s32)v16 == -1) ? (s32)t16 : (s32)t16 / (s32)v16);
                            u32 t19 = (u32)(t16 - t18 * v16);
                            u64 t20 = (u64)(v17 + (u64)(s64)(s32)t19 * (u64)(s64)(s32)0x28u);
                            u64 t21 = (u64)((v12 != 0x2u) ? t17 : t20);
                            m8 = t17;
                            m7 = t21;
                        } else {
                            u64 v18 = self->mUnk18;
                            u64 t22 = (u64)(v18 + (u64)(s64)(s32)(u32)t15 * (u64)(s64)(s32)0x28u);
                            u64 m3;
                            if (v12 == 0x2u) {
                                u32 v19 = self->mUnk10;
                                u32 t23 = (u32)(v13 + 0x1u);
                                u32 t24 = (u32)(v19 == 0 ? 0 : ((s32)t23 == (u32)1 << 31 && (s32)v19 == -1) ? (s32)t23 : (s32)t23 / (s32)v19);
                                u64 v20 = self->mUnk18;
                                u32 t25 = (u32)(t23 - t24 * v19);
                                u64 t26 = (u64)(v20 + (u64)(s64)(s32)t25 * (u64)(s64)(s32)0x28u);
                                m3 = t26;
                            } else {
                                u64 v21 = self->mUnk18;
                                u64 t27 = (u64)(v21 + (u64)(s64)(s32)(u32)t15 * (u64)(s64)(s32)0x28u);
                                m3 = t27;
                            }
                            m8 = t22;
                            m7 = m3;
                        }
                        m13 = m8;
                        m12 = m7;
                    }
                    f32 v22 = At<f32>((void*)m13, 0x0);
                    f32 v23 = At<f32>((void*)m13, 0x4);
                    f32 v24 = At<f32>((void*)m13, 0x8);
                    f32 v25 = At<f32>((void*)m12, 0x0);
                    f32 v26 = At<f32>((void*)m12, 0x4);
                    f32 v27 = At<f32>((void*)m12, 0x8);
                    u64 m42;
                    f32 m38;
                    f32 m40;
                    f32 m39;
                    if (t0 <= 0x1u) {
                        u64 v28 = At<u64>(a2, 0x18);
                        u64 t28 = (u64)(v28 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                        u32 v29 = At<u32>(a2, 0x10);
                        u64 m30;
                        f32 m26;
                        f32 m28;
                        f32 m27;
                        if (v8 != 0) {
                            u32 v30 = At<u32>((void*)v8, 0x208);
                            u64 m23;
                            f32 m19;
                            f32 m21;
                            f32 m20;
                            if (v30 == 0) {
                                f32 v31 = At<f32>((void*)t28, 0x0);
                                f32 v32 = At<f32>((void*)t28, 0x4);
                                f32 v33 = At<f32>((void*)t28, 0x8);
                                u64 m16;
                                if (v0 != 0x2u) {
                                    m16 = t28;
                                } else {
                                    u32 t29 = (u32)(v29 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v29 == -1) ? (s32)t1 : (s32)t1 / (s32)v29);
                                    u32 t30 = (u32)(t1 - t29 * v29);
                                    u64 t31 = (u64)(v28 + (u64)(s64)(s32)t30 * (u64)(s64)(s32)0x28u);
                                    m16 = t31;
                                }
                                m23 = m16;
                                m19 = v31;
                                m21 = v33;
                                m20 = v32;
                            } else {
                                u64 v34 = At<u64>((void*)v8, 0x408);
                                u64 t32 = (u64)(v34 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                                f32 v35 = At<f32>((void*)t32, 0x0);
                                f32 v36 = At<f32>((void*)t32, 0x4);
                                f32 v37 = At<f32>((void*)t32, 0x8);
                                u64 m17;
                                if (v0 != 0x2u) {
                                    m17 = t32;
                                } else {
                                    u32 t33 = (u32)(v30 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v30 == -1) ? (s32)t1 : (s32)t1 / (s32)v30);
                                    u32 t34 = (u32)(t1 - t33 * v30);
                                    u64 t35 = (u64)(v34 + (u64)(s64)(s32)t34 * (u64)(s64)(s32)0x28u);
                                    m17 = t35;
                                }
                                m23 = m17;
                                m19 = v35;
                                m21 = v37;
                                m20 = v36;
                            }
                            m30 = m23;
                            m26 = m19;
                            m28 = m21;
                            m27 = m20;
                        } else {
                            f32 v38 = At<f32>((void*)t28, 0x0);
                            f32 v39 = At<f32>((void*)t28, 0x4);
                            f32 v40 = At<f32>((void*)t28, 0x8);
                            u64 m25;
                            if (v0 != 0x2u) {
                                m25 = t28;
                            } else {
                                u32 t36 = (u32)(v29 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v29 == -1) ? (s32)t1 : (s32)t1 / (s32)v29);
                                u32 t37 = (u32)(t1 - t36 * v29);
                                u64 t38 = (u64)(v28 + (u64)(s64)(s32)t37 * (u64)(s64)(s32)0x28u);
                                m25 = t38;
                            }
                            m30 = m25;
                            m26 = v38;
                            m28 = v40;
                            m27 = v39;
                        }
                        m42 = m30;
                        m38 = m26;
                        m40 = m28;
                        m39 = m27;
                    } else {
                        u64 m35;
                        u32 m37;
                        if (v8 != 0) {
                            u32 v41 = At<u32>((void*)v8, 0x0);
                            u64 m33;
                            u32 m34;
                            if (v41 == 0) {
                                m33 = v9;
                                m34 = v10;
                            } else {
                                u64 v42 = At<u64>((void*)v8, 0x200);
                                m33 = v42;
                                m34 = v41;
                            }
                            m35 = m33;
                            m37 = m34;
                        } else {
                            m35 = v9;
                            m37 = v10;
                        }
                        u64 t39 = (u64)(m35 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                        f32 v43 = At<f32>((void*)t39, 0x0);
                        f32 v44 = At<f32>((void*)t39, 0x4);
                        f32 v45 = At<f32>((void*)t39, 0x8);
                        u32 t40 = (u32)(m37 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)m37 == -1) ? (s32)t1 : (s32)t1 / (s32)m37);
                        u32 t41 = (u32)(t1 - t40 * m37);
                        u64 t42 = (u64)(m35 + (u64)(s64)(s32)t41 * (u64)(s64)(s32)0x28u);
                        m42 = t42;
                        m38 = v43;
                        m40 = v45;
                        m39 = v44;
                    }
                    f32 v46 = At<f32>((void*)m42, 0x0);
                    f32 t43 = v22 - m38;
                    f32 t44 = v24 - m40;
                    f32 v47 = At<f32>((void*)m42, 0x8);
                    f32 t45 = v46 - m38;
                    f32 t46 = v47 - m40;
                    f32 t47 = -(t44 * t45);
                    f32 t48 = __builtin_elementwise_fma(t43, t46, t47);
                    f32 t49 = __builtin_fabsf(t48);
                    if (!(t49 < v2)) {
                        u64 nl0 = (u64)((u64)l0 + 0x1);
                        u64 nl1 = (u64)((u64)l1 + 0x14);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        f32 t50 = v25 - m38;
                        f32 t51 = v27 - m40;
                        f32 t52 = -(t51 * t45);
                        f32 t53 = __builtin_elementwise_fma(t50, t46, t52);
                        f32 t54 = __builtin_fabsf(t53);
                        if (t54 < v2) {
                            if (v0 == 0x1u) {
                                f32 v48 = At<f32>(a1, 0x8);
                                if (!(v48 >= f0)) {
                                    u64 nl0 = (u64)((u64)l0 + 0x1);
                                    u64 nl1 = (u64)((u64)l1 + 0x14);
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m256 = l0;
                                    break;
                                }
                            } else {
                                u32 t55 = __builtin_bit_cast(u32, t45);
                                f32 v49 = At<f32>((void*)m42, 0x4);
                                f32 m58;
                                v4f m59;
                                f32 m60;
                                if ((u32)(0x7F800000u & (u32)~t55) == 0) {
                                    m58 = 0.0f;
                                    m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m60 = 0.0f;
                                } else {
                                    f32 t56 = v49 - m39;
                                    u32 t57 = __builtin_bit_cast(u32, t56);
                                    f32 m53;
                                    v4f m54;
                                    f32 m55;
                                    if ((u32)(0x7F800000u & (u32)~t57) == 0) {
                                        m53 = 0.0f;
                                        m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m55 = 0.0f;
                                    } else {
                                        u32 t58 = __builtin_bit_cast(u32, t46);
                                        f32 m49;
                                        v4f m50;
                                        f32 m51;
                                        if ((u32)(0x7F800000u & (u32)~t58) == 0) {
                                            m49 = 0.0f;
                                            m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m51 = 0.0f;
                                        } else {
                                            f32 t59 = t56 * t56;
                                            f32 t60 = __builtin_elementwise_fma(t45, t45, t59);
                                            f32 v50 = At<f32>(G_71013BE960, 0);
                                            f32 t61 = __builtin_elementwise_fma(t46, t46, t60);
                                            f32 m45;
                                            v4f m46;
                                            f32 m47;
                                            if (!(t61 >= v50)) {
                                                m45 = 0.0f;
                                                m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m47 = 0.0f;
                                            } else {
                                                v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 1);
                                                f64 t63 = __builtin_bit_cast(f64, (u64)t58);
                                                v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                                                v4f t65 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t62), 1));
                                                v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t67 = vcombine_f32(vget_low_f32(vaddq_f32(t66, t64)), vdup_n_f32(0));
                                                v4f t68 = vcombine_f32(vpadd_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                                                v4f t69 = vcombine_f32(vrsqrte_f32(vget_low_f32(t68)), vdup_n_f32(0));
                                                v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                                                v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                                                v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                                                v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                                                v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t73)), vdup_n_f32(0));
                                                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                                                v4f t76 = vmulxq_laneq_f32(t65, t75, 0);
                                                f32 t77 = vgetq_lane_f32(t76, 2);
                                                f32 t78 = vgetq_lane_f32(t76, 1);
                                                m45 = t78;
                                                m46 = t76;
                                                m47 = t77;
                                            }
                                            m49 = m45;
                                            m50 = m46;
                                            m51 = m47;
                                        }
                                        m53 = m49;
                                        m54 = m50;
                                        m55 = m51;
                                    }
                                    m58 = m53;
                                    m59 = m54;
                                    m60 = m55;
                                }
                                f32 t79 = v23 - m39;
                                f32 t80 = t79 * m58;
                                f32 t81 = __builtin_elementwise_fma(t43, vgetq_lane_f32(m59, 0), t80);
                                f32 t82 = __builtin_elementwise_fma(t44, m60, t81);
                                f32 m69;
                                f32 m70;
                                f32 m71;
                                if (t82 < 0.0f) {
                                    m69 = m38;
                                    m70 = m39;
                                    m71 = m40;
                                } else {
                                    f32 t83 = v22 - v46;
                                    f32 t84 = v23 - v49;
                                    f32 t85 = v24 - v47;
                                    f32 t86 = t84 * m58;
                                    f32 t87 = __builtin_elementwise_fma(t83, vgetq_lane_f32(m59, 0), t86);
                                    f32 t88 = __builtin_elementwise_fma(t85, m60, t87);
                                    f32 m63;
                                    f32 m64;
                                    f32 m65;
                                    if (!(t88 > 0.0f)) {
                                        f32 t89 = vgetq_lane_f32(m59, 0) * t82;
                                        f32 t90 = m58 * t82;
                                        f32 t91 = m60 * t82;
                                        f32 t92 = m38 + t89;
                                        f32 t93 = m39 + t90;
                                        f32 t94 = m40 + t91;
                                        m63 = t92;
                                        m64 = t93;
                                        m65 = t94;
                                    } else {
                                        m63 = v46;
                                        m64 = v49;
                                        m65 = v47;
                                    }
                                    m69 = m63;
                                    m70 = m64;
                                    m71 = m65;
                                }
                                f32 t95 = v26 - m39;
                                f32 t96 = t95 * m58;
                                f32 t97 = __builtin_elementwise_fma(t50, vgetq_lane_f32(m59, 0), t96);
                                f32 t98 = __builtin_elementwise_fma(t51, m60, t97);
                                f32 m81;
                                f32 m84;
                                f32 m83;
                                if (t98 < 0.0f) {
                                    m81 = m38;
                                    m84 = m39;
                                    m83 = m40;
                                } else {
                                    f32 t99 = v25 - v46;
                                    f32 t100 = v26 - v49;
                                    f32 t101 = v27 - v47;
                                    f32 t102 = t100 * m58;
                                    f32 t103 = __builtin_elementwise_fma(t99, vgetq_lane_f32(m59, 0), t102);
                                    f32 t104 = __builtin_elementwise_fma(t101, m60, t103);
                                    f32 m75;
                                    f32 m78;
                                    f32 m77;
                                    if (t104 > 0.0f) {
                                        m75 = v46;
                                        m78 = v49;
                                        m77 = v47;
                                    } else {
                                        f32 t105 = vgetq_lane_f32(m59, 0) * t98;
                                        f32 t106 = m58 * t98;
                                        f32 t107 = m60 * t98;
                                        f32 t108 = m38 + t105;
                                        f32 t109 = m39 + t106;
                                        f32 t110 = m40 + t107;
                                        m75 = t108;
                                        m78 = t109;
                                        m77 = t110;
                                    }
                                    m81 = m75;
                                    m84 = m78;
                                    m83 = m77;
                                }
                                f32 t111 = __builtin_fabsf(m69 - m81);
                                f32 v51 = At<f32>(G_71013BEE0C, 0);
                                if (t111 < v51) {
                                    f32 t112 = __builtin_fabsf(m70 - m84);
                                    if (!(t112 < v51)) {
                                        f32 t113 = m81 - m69;
                                        f32 t114 = m84 - m70;
                                        f32 t115 = m83 - m71;
                                        f32 t116 = f0 * f0;
                                        f32 t117 = t114 * t114;
                                        f32 t118 = __builtin_elementwise_fma(t113, t113, t117);
                                        f32 t119 = __builtin_elementwise_fma(t115, t115, t118);
                                        if (t119 >= t116) {
                                            m256 = l0;
                                            break;
                                        } else {
                                            u64 nl0 = (u64)((u64)l0 + 0x1);
                                            u64 nl1 = (u64)((u64)l1 + 0x14);
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        }
                                    } else {
                                        f32 t120 = __builtin_fabsf(m71 - m83);
                                        if (t120 < v51) {
                                            u64 nl0 = (u64)((u64)l0 + 0x1);
                                            u64 nl1 = (u64)((u64)l1 + 0x14);
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            f32 t121 = m81 - m69;
                                            f32 t122 = m84 - m70;
                                            f32 t123 = m83 - m71;
                                            f32 t124 = f0 * f0;
                                            f32 t125 = t122 * t122;
                                            f32 t126 = __builtin_elementwise_fma(t121, t121, t125);
                                            f32 t127 = __builtin_elementwise_fma(t123, t123, t126);
                                            if (t127 >= t124) {
                                                m256 = l0;
                                                break;
                                            } else {
                                                u64 nl0 = (u64)((u64)l0 + 0x1);
                                                u64 nl1 = (u64)((u64)l1 + 0x14);
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    f32 t128 = m81 - m69;
                                    f32 t129 = m84 - m70;
                                    f32 t130 = m83 - m71;
                                    f32 t131 = f0 * f0;
                                    f32 t132 = t129 * t129;
                                    f32 t133 = __builtin_elementwise_fma(t128, t128, t132);
                                    f32 t134 = __builtin_elementwise_fma(t130, t130, t133);
                                    if (t134 >= t131) {
                                        m256 = l0;
                                        break;
                                    } else {
                                        u64 nl0 = (u64)((u64)l0 + 0x1);
                                        u64 nl1 = (u64)((u64)l1 + 0x14);
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    }
                                }
                            }
                        } else {
                            u64 nl0 = (u64)((u64)l0 + 0x1);
                            u64 nl1 = (u64)((u64)l1 + 0x14);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    }
                }
            } else {
                if ((s64)l0 >= (s64)v11) {
                    m256 = 0xFFFFFFFF;
                    break;
                } else {
                    u64 v52 = At<u64>((void*)v3, 0x608);
                    u64 t135 = (u64)(v52 + l1);
                    u32 v53 = At<u32>((void*)t135, 0x10);
                    u32 v54 = At<u32>((void*)t135, 0x0);
                    u32 t136 = (u32)(v53 - 0x1u);
                    u64 m101;
                    u64 m100;
                    if (t136 <= 0x1u) {
                        u32 v55 = At<u32>((void*)v3, 0x208);
                        u64 t137 = (u64)(s32)v54;
                        u64 m93;
                        u64 m92;
                        if (v55 != 0) {
                            u64 v56 = At<u64>((void*)v3, 0x408);
                            u32 t138 = (u32)(v54 + 0x1u);
                            u64 t139 = (u64)(v56 + (u64)(s64)(s32)(u32)t137 * (u64)(s64)(s32)0x28u);
                            u32 t140 = (u32)(v55 == 0 ? 0 : ((s32)t138 == (u32)1 << 31 && (s32)v55 == -1) ? (s32)t138 : (s32)t138 / (s32)v55);
                            u32 t141 = (u32)(t138 - t140 * v55);
                            u64 t142 = (u64)(v56 + (u64)(s64)(s32)t141 * (u64)(s64)(s32)0x28u);
                            u64 t143 = (u64)((v53 != 0x2u) ? t139 : t142);
                            m93 = t139;
                            m92 = t143;
                        } else {
                            u64 v57 = self->mUnk18;
                            u64 t144 = (u64)(v57 + (u64)(s64)(s32)(u32)t137 * (u64)(s64)(s32)0x28u);
                            u64 m88;
                            if (v53 == 0x2u) {
                                u32 v58 = self->mUnk10;
                                u32 t145 = (u32)(v54 + 0x1u);
                                u32 t146 = (u32)(v58 == 0 ? 0 : ((s32)t145 == (u32)1 << 31 && (s32)v58 == -1) ? (s32)t145 : (s32)t145 / (s32)v58);
                                u64 v59 = self->mUnk18;
                                u32 t147 = (u32)(t145 - t146 * v58);
                                u64 t148 = (u64)(v59 + (u64)(s64)(s32)t147 * (u64)(s64)(s32)0x28u);
                                m88 = t148;
                            } else {
                                u64 v60 = self->mUnk18;
                                u64 t149 = (u64)(v60 + (u64)(s64)(s32)(u32)t137 * (u64)(s64)(s32)0x28u);
                                m88 = t149;
                            }
                            m93 = t144;
                            m92 = m88;
                        }
                        m101 = m93;
                        m100 = m92;
                    } else {
                        u32 v61 = At<u32>((void*)v3, 0x0);
                        u64 t150 = (u64)(s32)v54;
                        u64 m98;
                        u64 m97;
                        if (v61 == 0) {
                            u32 t151 = (u32)(v54 + 0x1u);
                            u64 t152 = (u64)(v6 + (u64)(s64)(s32)(u32)t150 * (u64)(s64)(s32)0x28u);
                            u32 t153 = (u32)(v7 == 0 ? 0 : ((s32)t151 == (u32)1 << 31 && (s32)v7 == -1) ? (s32)t151 : (s32)t151 / (s32)v7);
                            u32 t154 = (u32)(t151 - t153 * v7);
                            u64 t155 = (u64)(v6 + (u64)(s64)(s32)t154 * (u64)(s64)(s32)0x28u);
                            m98 = t152;
                            m97 = t155;
                        } else {
                            u64 v62 = At<u64>((void*)v3, 0x200);
                            u32 t156 = (u32)(v54 + 0x1u);
                            u64 t157 = (u64)(v62 + (u64)(s64)(s32)(u32)t150 * (u64)(s64)(s32)0x28u);
                            u32 t158 = (u32)(v61 == 0 ? 0 : ((s32)t156 == (u32)1 << 31 && (s32)v61 == -1) ? (s32)t156 : (s32)t156 / (s32)v61);
                            u32 t159 = (u32)(t156 - t158 * v61);
                            u64 t160 = (u64)(v62 + (u64)(s64)(s32)t159 * (u64)(s64)(s32)0x28u);
                            m98 = t157;
                            m97 = t160;
                        }
                        m101 = m98;
                        m100 = m97;
                    }
                    f32 v63 = At<f32>((void*)m101, 0x0);
                    f32 v64 = At<f32>((void*)m101, 0x4);
                    f32 v65 = At<f32>((void*)m101, 0x8);
                    f32 v66 = At<f32>((void*)m100, 0x0);
                    f32 v67 = At<f32>((void*)m100, 0x4);
                    f32 v68 = At<f32>((void*)m100, 0x8);
                    u64 m130;
                    f32 m126;
                    f32 m128;
                    f32 m127;
                    if (t0 <= 0x1u) {
                        u64 v69 = At<u64>(a2, 0x18);
                        u64 t161 = (u64)(v69 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                        u32 v70 = At<u32>(a2, 0x10);
                        u64 m118;
                        f32 m114;
                        f32 m116;
                        f32 m115;
                        if (v8 != 0) {
                            u32 v71 = At<u32>((void*)v8, 0x208);
                            u64 m111;
                            f32 m107;
                            f32 m109;
                            f32 m108;
                            if (v71 == 0) {
                                f32 v72 = At<f32>((void*)t161, 0x0);
                                f32 v73 = At<f32>((void*)t161, 0x4);
                                f32 v74 = At<f32>((void*)t161, 0x8);
                                u64 m104;
                                if (v0 != 0x2u) {
                                    m104 = t161;
                                } else {
                                    u32 t162 = (u32)(v70 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v70 == -1) ? (s32)t1 : (s32)t1 / (s32)v70);
                                    u32 t163 = (u32)(t1 - t162 * v70);
                                    u64 t164 = (u64)(v69 + (u64)(s64)(s32)t163 * (u64)(s64)(s32)0x28u);
                                    m104 = t164;
                                }
                                m111 = m104;
                                m107 = v72;
                                m109 = v74;
                                m108 = v73;
                            } else {
                                u64 v75 = At<u64>((void*)v8, 0x408);
                                u64 t165 = (u64)(v75 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                                f32 v76 = At<f32>((void*)t165, 0x0);
                                f32 v77 = At<f32>((void*)t165, 0x4);
                                f32 v78 = At<f32>((void*)t165, 0x8);
                                u64 m105;
                                if (v0 != 0x2u) {
                                    m105 = t165;
                                } else {
                                    u32 t166 = (u32)(v71 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v71 == -1) ? (s32)t1 : (s32)t1 / (s32)v71);
                                    u32 t167 = (u32)(t1 - t166 * v71);
                                    u64 t168 = (u64)(v75 + (u64)(s64)(s32)t167 * (u64)(s64)(s32)0x28u);
                                    m105 = t168;
                                }
                                m111 = m105;
                                m107 = v76;
                                m109 = v78;
                                m108 = v77;
                            }
                            m118 = m111;
                            m114 = m107;
                            m116 = m109;
                            m115 = m108;
                        } else {
                            f32 v79 = At<f32>((void*)t161, 0x0);
                            f32 v80 = At<f32>((void*)t161, 0x4);
                            f32 v81 = At<f32>((void*)t161, 0x8);
                            u64 m113;
                            if (v0 != 0x2u) {
                                m113 = t161;
                            } else {
                                u32 t169 = (u32)(v70 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v70 == -1) ? (s32)t1 : (s32)t1 / (s32)v70);
                                u32 t170 = (u32)(t1 - t169 * v70);
                                u64 t171 = (u64)(v69 + (u64)(s64)(s32)t170 * (u64)(s64)(s32)0x28u);
                                m113 = t171;
                            }
                            m118 = m113;
                            m114 = v79;
                            m116 = v81;
                            m115 = v80;
                        }
                        m130 = m118;
                        m126 = m114;
                        m128 = m116;
                        m127 = m115;
                    } else {
                        u64 m123;
                        u32 m125;
                        if (v8 != 0) {
                            u32 v82 = At<u32>((void*)v8, 0x0);
                            u64 m121;
                            u32 m122;
                            if (v82 == 0) {
                                m121 = v9;
                                m122 = v10;
                            } else {
                                u64 v83 = At<u64>((void*)v8, 0x200);
                                m121 = v83;
                                m122 = v82;
                            }
                            m123 = m121;
                            m125 = m122;
                        } else {
                            m123 = v9;
                            m125 = v10;
                        }
                        u64 t172 = (u64)(m123 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                        f32 v84 = At<f32>((void*)t172, 0x0);
                        f32 v85 = At<f32>((void*)t172, 0x4);
                        f32 v86 = At<f32>((void*)t172, 0x8);
                        u32 t173 = (u32)(m125 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)m125 == -1) ? (s32)t1 : (s32)t1 / (s32)m125);
                        u32 t174 = (u32)(t1 - t173 * m125);
                        u64 t175 = (u64)(m123 + (u64)(s64)(s32)t174 * (u64)(s64)(s32)0x28u);
                        m130 = t175;
                        m126 = v84;
                        m128 = v86;
                        m127 = v85;
                    }
                    f32 v87 = At<f32>((void*)m130, 0x0);
                    f32 t176 = v63 - m126;
                    f32 t177 = v65 - m128;
                    f32 v88 = At<f32>((void*)m130, 0x8);
                    f32 t178 = v87 - m126;
                    f32 t179 = v88 - m128;
                    f32 t180 = -(t177 * t178);
                    f32 t181 = __builtin_elementwise_fma(t176, t179, t180);
                    f32 t182 = __builtin_fabsf(t181);
                    if (!(t182 < v2)) {
                        u64 nl0 = (u64)((u64)l0 + 0x1);
                        u64 nl1 = (u64)((u64)l1 + 0x14);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        f32 t183 = v66 - m126;
                        f32 t184 = v68 - m128;
                        f32 t185 = -(t184 * t178);
                        f32 t186 = __builtin_elementwise_fma(t183, t179, t185);
                        f32 t187 = __builtin_fabsf(t186);
                        if (t187 < v2) {
                            if (v0 == 0x1u) {
                                f32 v89 = At<f32>(a1, 0x8);
                                if (!(v89 >= f0)) {
                                    u64 nl0 = (u64)((u64)l0 + 0x1);
                                    u64 nl1 = (u64)((u64)l1 + 0x14);
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m256 = l0;
                                    break;
                                }
                            } else {
                                u32 t188 = __builtin_bit_cast(u32, t178);
                                f32 v90 = At<f32>((void*)m130, 0x4);
                                f32 m146;
                                v4f m147;
                                f32 m148;
                                if ((u32)(0x7F800000u & (u32)~t188) == 0) {
                                    m146 = 0.0f;
                                    m147 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m148 = 0.0f;
                                } else {
                                    f32 t189 = v90 - m127;
                                    u32 t190 = __builtin_bit_cast(u32, t189);
                                    f32 m141;
                                    v4f m142;
                                    f32 m143;
                                    if ((u32)(0x7F800000u & (u32)~t190) == 0) {
                                        m141 = 0.0f;
                                        m142 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m143 = 0.0f;
                                    } else {
                                        u32 t191 = __builtin_bit_cast(u32, t179);
                                        f32 m137;
                                        v4f m138;
                                        f32 m139;
                                        if ((u32)(0x7F800000u & (u32)~t191) == 0) {
                                            m137 = 0.0f;
                                            m138 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m139 = 0.0f;
                                        } else {
                                            f32 t192 = t189 * t189;
                                            f32 t193 = __builtin_elementwise_fma(t178, t178, t192);
                                            f32 v91 = At<f32>(G_71013BE960, 0);
                                            f32 t194 = __builtin_elementwise_fma(t179, t179, t193);
                                            f32 m133;
                                            v4f m134;
                                            f32 m135;
                                            if (!(t194 >= v91)) {
                                                m133 = 0.0f;
                                                m134 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m135 = 0.0f;
                                            } else {
                                                v4f t195 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t189, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t178, vdupq_n_f32(0), 0), 1);
                                                f64 t196 = __builtin_bit_cast(f64, (u64)t191);
                                                v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t195), vget_low_f32(t195)), vdup_n_f32(0));
                                                v4f t198 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t196, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t195), 1));
                                                v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t196, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t196, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t200 = vcombine_f32(vget_low_f32(vaddq_f32(t199, t197)), vdup_n_f32(0));
                                                v4f t201 = vcombine_f32(vpadd_f32(vget_low_f32(t200), vget_low_f32(t200)), vdup_n_f32(0));
                                                v4f t202 = vcombine_f32(vrsqrte_f32(vget_low_f32(t201)), vdup_n_f32(0));
                                                v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(t202), vget_low_f32(t202)), vdup_n_f32(0));
                                                v4f t204 = vcombine_f32(vrsqrts_f32(vget_low_f32(t201), vget_low_f32(t203)), vdup_n_f32(0));
                                                v4f t205 = vcombine_f32(vmul_f32(vget_low_f32(t202), vget_low_f32(t204)), vdup_n_f32(0));
                                                v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
                                                v4f t207 = vcombine_f32(vrsqrts_f32(vget_low_f32(t201), vget_low_f32(t206)), vdup_n_f32(0));
                                                v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t207)), vdup_n_f32(0));
                                                v4f t209 = vmulxq_laneq_f32(t198, t208, 0);
                                                f32 t210 = vgetq_lane_f32(t209, 2);
                                                f32 t211 = vgetq_lane_f32(t209, 1);
                                                m133 = t211;
                                                m134 = t209;
                                                m135 = t210;
                                            }
                                            m137 = m133;
                                            m138 = m134;
                                            m139 = m135;
                                        }
                                        m141 = m137;
                                        m142 = m138;
                                        m143 = m139;
                                    }
                                    m146 = m141;
                                    m147 = m142;
                                    m148 = m143;
                                }
                                f32 t212 = v64 - m127;
                                f32 t213 = t212 * m146;
                                f32 t214 = __builtin_elementwise_fma(t176, vgetq_lane_f32(m147, 0), t213);
                                f32 t215 = __builtin_elementwise_fma(t177, m148, t214);
                                f32 m157;
                                f32 m158;
                                f32 m159;
                                if (t215 < 0.0f) {
                                    m157 = m126;
                                    m158 = m127;
                                    m159 = m128;
                                } else {
                                    f32 t216 = v63 - v87;
                                    f32 t217 = v64 - v90;
                                    f32 t218 = v65 - v88;
                                    f32 t219 = t217 * m146;
                                    f32 t220 = __builtin_elementwise_fma(t216, vgetq_lane_f32(m147, 0), t219);
                                    f32 t221 = __builtin_elementwise_fma(t218, m148, t220);
                                    f32 m151;
                                    f32 m152;
                                    f32 m153;
                                    if (!(t221 > 0.0f)) {
                                        f32 t222 = vgetq_lane_f32(m147, 0) * t215;
                                        f32 t223 = m146 * t215;
                                        f32 t224 = m148 * t215;
                                        f32 t225 = m126 + t222;
                                        f32 t226 = m127 + t223;
                                        f32 t227 = m128 + t224;
                                        m151 = t225;
                                        m152 = t226;
                                        m153 = t227;
                                    } else {
                                        m151 = v87;
                                        m152 = v90;
                                        m153 = v88;
                                    }
                                    m157 = m151;
                                    m158 = m152;
                                    m159 = m153;
                                }
                                f32 t228 = v67 - m127;
                                f32 t229 = t228 * m146;
                                f32 t230 = __builtin_elementwise_fma(t183, vgetq_lane_f32(m147, 0), t229);
                                f32 t231 = __builtin_elementwise_fma(t184, m148, t230);
                                f32 m169;
                                f32 m172;
                                f32 m171;
                                if (t231 < 0.0f) {
                                    m169 = m126;
                                    m172 = m127;
                                    m171 = m128;
                                } else {
                                    f32 t232 = v66 - v87;
                                    f32 t233 = v67 - v90;
                                    f32 t234 = v68 - v88;
                                    f32 t235 = t233 * m146;
                                    f32 t236 = __builtin_elementwise_fma(t232, vgetq_lane_f32(m147, 0), t235);
                                    f32 t237 = __builtin_elementwise_fma(t234, m148, t236);
                                    f32 m163;
                                    f32 m166;
                                    f32 m165;
                                    if (t237 > 0.0f) {
                                        m163 = v87;
                                        m166 = v90;
                                        m165 = v88;
                                    } else {
                                        f32 t238 = vgetq_lane_f32(m147, 0) * t231;
                                        f32 t239 = m146 * t231;
                                        f32 t240 = m148 * t231;
                                        f32 t241 = m126 + t238;
                                        f32 t242 = m127 + t239;
                                        f32 t243 = m128 + t240;
                                        m163 = t241;
                                        m166 = t242;
                                        m165 = t243;
                                    }
                                    m169 = m163;
                                    m172 = m166;
                                    m171 = m165;
                                }
                                f32 t244 = __builtin_fabsf(m157 - m169);
                                f32 v92 = At<f32>(G_71013BEE0C, 0);
                                if (t244 < v92) {
                                    f32 t245 = __builtin_fabsf(m158 - m172);
                                    if (!(t245 < v92)) {
                                        f32 t246 = m169 - m157;
                                        f32 t247 = m172 - m158;
                                        f32 t248 = m171 - m159;
                                        f32 t249 = f0 * f0;
                                        f32 t250 = t247 * t247;
                                        f32 t251 = __builtin_elementwise_fma(t246, t246, t250);
                                        f32 t252 = __builtin_elementwise_fma(t248, t248, t251);
                                        if (t252 >= t249) {
                                            m256 = l0;
                                            break;
                                        } else {
                                            u64 nl0 = (u64)((u64)l0 + 0x1);
                                            u64 nl1 = (u64)((u64)l1 + 0x14);
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        }
                                    } else {
                                        f32 t253 = __builtin_fabsf(m159 - m171);
                                        if (t253 < v92) {
                                            u64 nl0 = (u64)((u64)l0 + 0x1);
                                            u64 nl1 = (u64)((u64)l1 + 0x14);
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            f32 t254 = m169 - m157;
                                            f32 t255 = m172 - m158;
                                            f32 t256 = m171 - m159;
                                            f32 t257 = f0 * f0;
                                            f32 t258 = t255 * t255;
                                            f32 t259 = __builtin_elementwise_fma(t254, t254, t258);
                                            f32 t260 = __builtin_elementwise_fma(t256, t256, t259);
                                            if (t260 >= t257) {
                                                m256 = l0;
                                                break;
                                            } else {
                                                u64 nl0 = (u64)((u64)l0 + 0x1);
                                                u64 nl1 = (u64)((u64)l1 + 0x14);
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    f32 t261 = m169 - m157;
                                    f32 t262 = m172 - m158;
                                    f32 t263 = m171 - m159;
                                    f32 t264 = f0 * f0;
                                    f32 t265 = t262 * t262;
                                    f32 t266 = __builtin_elementwise_fma(t261, t261, t265);
                                    f32 t267 = __builtin_elementwise_fma(t263, t263, t266);
                                    if (t267 >= t264) {
                                        m256 = l0;
                                        break;
                                    } else {
                                        u64 nl0 = (u64)((u64)l0 + 0x1);
                                        u64 nl1 = (u64)((u64)l1 + 0x14);
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    }
                                }
                            }
                        } else {
                            u64 nl0 = (u64)((u64)l0 + 0x1);
                            u64 nl1 = (u64)((u64)l1 + 0x14);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    }
                }
            }
        } else {
            if ((s64)l0 >= (s64)v4) {
                m256 = 0xFFFFFFFF;
                break;
            } else {
                u64 t268 = (u64)(v5 + l1);
                u32 v93 = At<u32>((void*)t268, 0x10);
                u32 v94 = At<u32>((void*)t268, 0x0);
                u32 t269 = (u32)(v93 - 0x1u);
                u64 t270 = (u64)(s32)v94;
                u64 m181;
                u64 m180;
                if (t269 < 0x2u) {
                    u64 v95 = self->mUnk18;
                    u64 t271 = (u64)(v95 + (u64)(s64)(s32)(u32)t270 * (u64)(s64)(s32)0x28u);
                    u64 m176;
                    if (v93 == 0x2u) {
                        u32 v96 = self->mUnk10;
                        u32 t272 = (u32)(v94 + 0x1u);
                        u32 t273 = (u32)(v96 == 0 ? 0 : ((s32)t272 == (u32)1 << 31 && (s32)v96 == -1) ? (s32)t272 : (s32)t272 / (s32)v96);
                        u64 v97 = self->mUnk18;
                        u32 t274 = (u32)(t272 - t273 * v96);
                        u64 t275 = (u64)(v97 + (u64)(s64)(s32)t274 * (u64)(s64)(s32)0x28u);
                        m176 = t275;
                    } else {
                        u64 v98 = self->mUnk18;
                        u64 t276 = (u64)(v98 + (u64)(s64)(s32)(u32)t270 * (u64)(s64)(s32)0x28u);
                        m176 = t276;
                    }
                    m181 = t271;
                    m180 = m176;
                } else {
                    u32 t277 = (u32)(v94 + 0x1u);
                    u64 t278 = (u64)(v6 + (u64)(s64)(s32)(u32)t270 * (u64)(s64)(s32)0x28u);
                    u32 t279 = (u32)(v7 == 0 ? 0 : ((s32)t277 == (u32)1 << 31 && (s32)v7 == -1) ? (s32)t277 : (s32)t277 / (s32)v7);
                    u32 t280 = (u32)(t277 - t279 * v7);
                    u64 t281 = (u64)(v6 + (u64)(s64)(s32)t280 * (u64)(s64)(s32)0x28u);
                    m181 = t278;
                    m180 = t281;
                }
                f32 v99 = At<f32>((void*)m181, 0x0);
                f32 v100 = At<f32>((void*)m181, 0x4);
                f32 v101 = At<f32>((void*)m181, 0x8);
                f32 v102 = At<f32>((void*)m180, 0x0);
                f32 v103 = At<f32>((void*)m180, 0x4);
                f32 v104 = At<f32>((void*)m180, 0x8);
                u64 m210;
                f32 m206;
                f32 m208;
                f32 m207;
                if (t0 <= 0x1u) {
                    u64 v105 = At<u64>(a2, 0x18);
                    u64 t282 = (u64)(v105 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                    u32 v106 = At<u32>(a2, 0x10);
                    u64 m198;
                    f32 m194;
                    f32 m196;
                    f32 m195;
                    if (v8 != 0) {
                        u32 v107 = At<u32>((void*)v8, 0x208);
                        u64 m191;
                        f32 m187;
                        f32 m189;
                        f32 m188;
                        if (v107 == 0) {
                            f32 v108 = At<f32>((void*)t282, 0x0);
                            f32 v109 = At<f32>((void*)t282, 0x4);
                            f32 v110 = At<f32>((void*)t282, 0x8);
                            u64 m184;
                            if (v0 != 0x2u) {
                                m184 = t282;
                            } else {
                                u32 t283 = (u32)(v106 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v106 == -1) ? (s32)t1 : (s32)t1 / (s32)v106);
                                u32 t284 = (u32)(t1 - t283 * v106);
                                u64 t285 = (u64)(v105 + (u64)(s64)(s32)t284 * (u64)(s64)(s32)0x28u);
                                m184 = t285;
                            }
                            m191 = m184;
                            m187 = v108;
                            m189 = v110;
                            m188 = v109;
                        } else {
                            u64 v111 = At<u64>((void*)v8, 0x408);
                            u64 t286 = (u64)(v111 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                            f32 v112 = At<f32>((void*)t286, 0x0);
                            f32 v113 = At<f32>((void*)t286, 0x4);
                            f32 v114 = At<f32>((void*)t286, 0x8);
                            u64 m185;
                            if (v0 != 0x2u) {
                                m185 = t286;
                            } else {
                                u32 t287 = (u32)(v107 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v107 == -1) ? (s32)t1 : (s32)t1 / (s32)v107);
                                u32 t288 = (u32)(t1 - t287 * v107);
                                u64 t289 = (u64)(v111 + (u64)(s64)(s32)t288 * (u64)(s64)(s32)0x28u);
                                m185 = t289;
                            }
                            m191 = m185;
                            m187 = v112;
                            m189 = v114;
                            m188 = v113;
                        }
                        m198 = m191;
                        m194 = m187;
                        m196 = m189;
                        m195 = m188;
                    } else {
                        f32 v115 = At<f32>((void*)t282, 0x0);
                        f32 v116 = At<f32>((void*)t282, 0x4);
                        f32 v117 = At<f32>((void*)t282, 0x8);
                        u64 m193;
                        if (v0 != 0x2u) {
                            m193 = t282;
                        } else {
                            u32 t290 = (u32)(v106 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v106 == -1) ? (s32)t1 : (s32)t1 / (s32)v106);
                            u32 t291 = (u32)(t1 - t290 * v106);
                            u64 t292 = (u64)(v105 + (u64)(s64)(s32)t291 * (u64)(s64)(s32)0x28u);
                            m193 = t292;
                        }
                        m198 = m193;
                        m194 = v115;
                        m196 = v117;
                        m195 = v116;
                    }
                    m210 = m198;
                    m206 = m194;
                    m208 = m196;
                    m207 = m195;
                } else {
                    u64 m203;
                    u32 m205;
                    if (v8 != 0) {
                        u32 v118 = At<u32>((void*)v8, 0x0);
                        u64 m201;
                        u32 m202;
                        if (v118 == 0) {
                            m201 = v9;
                            m202 = v10;
                        } else {
                            u64 v119 = At<u64>((void*)v8, 0x200);
                            m201 = v119;
                            m202 = v118;
                        }
                        m203 = m201;
                        m205 = m202;
                    } else {
                        m203 = v9;
                        m205 = v10;
                    }
                    u64 t293 = (u64)(m203 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                    f32 v120 = At<f32>((void*)t293, 0x0);
                    f32 v121 = At<f32>((void*)t293, 0x4);
                    f32 v122 = At<f32>((void*)t293, 0x8);
                    u32 t294 = (u32)(m205 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)m205 == -1) ? (s32)t1 : (s32)t1 / (s32)m205);
                    u32 t295 = (u32)(t1 - t294 * m205);
                    u64 t296 = (u64)(m203 + (u64)(s64)(s32)t295 * (u64)(s64)(s32)0x28u);
                    m210 = t296;
                    m206 = v120;
                    m208 = v122;
                    m207 = v121;
                }
                f32 v123 = At<f32>((void*)m210, 0x0);
                f32 t297 = v99 - m206;
                f32 t298 = v101 - m208;
                f32 v124 = At<f32>((void*)m210, 0x8);
                f32 t299 = v123 - m206;
                f32 t300 = v124 - m208;
                f32 t301 = -(t298 * t299);
                f32 t302 = __builtin_elementwise_fma(t297, t300, t301);
                f32 t303 = __builtin_fabsf(t302);
                if (!(t303 < v2)) {
                    u64 nl0 = (u64)((u64)l0 + 0x1);
                    u64 nl1 = (u64)((u64)l1 + 0x14);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    f32 t304 = v102 - m206;
                    f32 t305 = v104 - m208;
                    f32 t306 = -(t305 * t299);
                    f32 t307 = __builtin_elementwise_fma(t304, t300, t306);
                    f32 t308 = __builtin_fabsf(t307);
                    if (t308 < v2) {
                        if (v0 == 0x1u) {
                            f32 v125 = At<f32>(a1, 0x8);
                            if (!(v125 >= f0)) {
                                u64 nl0 = (u64)((u64)l0 + 0x1);
                                u64 nl1 = (u64)((u64)l1 + 0x14);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m256 = l0;
                                break;
                            }
                        } else {
                            u32 t309 = __builtin_bit_cast(u32, t299);
                            f32 v126 = At<f32>((void*)m210, 0x4);
                            f32 m226;
                            v4f m227;
                            f32 m228;
                            if ((u32)(0x7F800000u & (u32)~t309) == 0) {
                                m226 = 0.0f;
                                m227 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m228 = 0.0f;
                            } else {
                                f32 t310 = v126 - m207;
                                u32 t311 = __builtin_bit_cast(u32, t310);
                                f32 m221;
                                v4f m222;
                                f32 m223;
                                if ((u32)(0x7F800000u & (u32)~t311) == 0) {
                                    m221 = 0.0f;
                                    m222 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m223 = 0.0f;
                                } else {
                                    u32 t312 = __builtin_bit_cast(u32, t300);
                                    f32 m217;
                                    v4f m218;
                                    f32 m219;
                                    if ((u32)(0x7F800000u & (u32)~t312) == 0) {
                                        m217 = 0.0f;
                                        m218 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m219 = 0.0f;
                                    } else {
                                        f32 t313 = t310 * t310;
                                        f32 t314 = __builtin_elementwise_fma(t299, t299, t313);
                                        f32 v127 = At<f32>(G_71013BE960, 0);
                                        f32 t315 = __builtin_elementwise_fma(t300, t300, t314);
                                        f32 m213;
                                        v4f m214;
                                        f32 m215;
                                        if (!(t315 >= v127)) {
                                            m213 = 0.0f;
                                            m214 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m215 = 0.0f;
                                        } else {
                                            v4f t316 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t310, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t299, vdupq_n_f32(0), 0), 1);
                                            f64 t317 = __builtin_bit_cast(f64, (u64)t312);
                                            v4f t318 = vcombine_f32(vmul_f32(vget_low_f32(t316), vget_low_f32(t316)), vdup_n_f32(0));
                                            v4f t319 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t317, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t316), 1));
                                            v4f t320 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t317, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t317, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t321 = vcombine_f32(vget_low_f32(vaddq_f32(t320, t318)), vdup_n_f32(0));
                                            v4f t322 = vcombine_f32(vpadd_f32(vget_low_f32(t321), vget_low_f32(t321)), vdup_n_f32(0));
                                            v4f t323 = vcombine_f32(vrsqrte_f32(vget_low_f32(t322)), vdup_n_f32(0));
                                            v4f t324 = vcombine_f32(vmul_f32(vget_low_f32(t323), vget_low_f32(t323)), vdup_n_f32(0));
                                            v4f t325 = vcombine_f32(vrsqrts_f32(vget_low_f32(t322), vget_low_f32(t324)), vdup_n_f32(0));
                                            v4f t326 = vcombine_f32(vmul_f32(vget_low_f32(t323), vget_low_f32(t325)), vdup_n_f32(0));
                                            v4f t327 = vcombine_f32(vmul_f32(vget_low_f32(t326), vget_low_f32(t326)), vdup_n_f32(0));
                                            v4f t328 = vcombine_f32(vrsqrts_f32(vget_low_f32(t322), vget_low_f32(t327)), vdup_n_f32(0));
                                            v4f t329 = vcombine_f32(vmul_f32(vget_low_f32(t326), vget_low_f32(t328)), vdup_n_f32(0));
                                            v4f t330 = vmulxq_laneq_f32(t319, t329, 0);
                                            f32 t331 = vgetq_lane_f32(t330, 2);
                                            f32 t332 = vgetq_lane_f32(t330, 1);
                                            m213 = t332;
                                            m214 = t330;
                                            m215 = t331;
                                        }
                                        m217 = m213;
                                        m218 = m214;
                                        m219 = m215;
                                    }
                                    m221 = m217;
                                    m222 = m218;
                                    m223 = m219;
                                }
                                m226 = m221;
                                m227 = m222;
                                m228 = m223;
                            }
                            f32 t333 = v100 - m207;
                            f32 t334 = t333 * m226;
                            f32 t335 = __builtin_elementwise_fma(t297, vgetq_lane_f32(m227, 0), t334);
                            f32 t336 = __builtin_elementwise_fma(t298, m228, t335);
                            f32 m237;
                            f32 m238;
                            f32 m239;
                            if (t336 < 0.0f) {
                                m237 = m206;
                                m238 = m207;
                                m239 = m208;
                            } else {
                                f32 t337 = v99 - v123;
                                f32 t338 = v100 - v126;
                                f32 t339 = v101 - v124;
                                f32 t340 = t338 * m226;
                                f32 t341 = __builtin_elementwise_fma(t337, vgetq_lane_f32(m227, 0), t340);
                                f32 t342 = __builtin_elementwise_fma(t339, m228, t341);
                                f32 m231;
                                f32 m232;
                                f32 m233;
                                if (!(t342 > 0.0f)) {
                                    f32 t343 = vgetq_lane_f32(m227, 0) * t336;
                                    f32 t344 = m226 * t336;
                                    f32 t345 = m228 * t336;
                                    f32 t346 = m206 + t343;
                                    f32 t347 = m207 + t344;
                                    f32 t348 = m208 + t345;
                                    m231 = t346;
                                    m232 = t347;
                                    m233 = t348;
                                } else {
                                    m231 = v123;
                                    m232 = v126;
                                    m233 = v124;
                                }
                                m237 = m231;
                                m238 = m232;
                                m239 = m233;
                            }
                            f32 t349 = v103 - m207;
                            f32 t350 = t349 * m226;
                            f32 t351 = __builtin_elementwise_fma(t304, vgetq_lane_f32(m227, 0), t350);
                            f32 t352 = __builtin_elementwise_fma(t305, m228, t351);
                            f32 m249;
                            f32 m252;
                            f32 m251;
                            if (t352 < 0.0f) {
                                m249 = m206;
                                m252 = m207;
                                m251 = m208;
                            } else {
                                f32 t353 = v102 - v123;
                                f32 t354 = v103 - v126;
                                f32 t355 = v104 - v124;
                                f32 t356 = t354 * m226;
                                f32 t357 = __builtin_elementwise_fma(t353, vgetq_lane_f32(m227, 0), t356);
                                f32 t358 = __builtin_elementwise_fma(t355, m228, t357);
                                f32 m243;
                                f32 m246;
                                f32 m245;
                                if (t358 > 0.0f) {
                                    m243 = v123;
                                    m246 = v126;
                                    m245 = v124;
                                } else {
                                    f32 t359 = vgetq_lane_f32(m227, 0) * t352;
                                    f32 t360 = m226 * t352;
                                    f32 t361 = m228 * t352;
                                    f32 t362 = m206 + t359;
                                    f32 t363 = m207 + t360;
                                    f32 t364 = m208 + t361;
                                    m243 = t362;
                                    m246 = t363;
                                    m245 = t364;
                                }
                                m249 = m243;
                                m252 = m246;
                                m251 = m245;
                            }
                            f32 t365 = __builtin_fabsf(m237 - m249);
                            f32 v128 = At<f32>(G_71013BEE0C, 0);
                            if (t365 < v128) {
                                f32 t366 = __builtin_fabsf(m238 - m252);
                                if (!(t366 < v128)) {
                                    f32 t367 = m249 - m237;
                                    f32 t368 = m252 - m238;
                                    f32 t369 = m251 - m239;
                                    f32 t370 = f0 * f0;
                                    f32 t371 = t368 * t368;
                                    f32 t372 = __builtin_elementwise_fma(t367, t367, t371);
                                    f32 t373 = __builtin_elementwise_fma(t369, t369, t372);
                                    if (t373 >= t370) {
                                        m256 = l0;
                                        break;
                                    } else {
                                        u64 nl0 = (u64)((u64)l0 + 0x1);
                                        u64 nl1 = (u64)((u64)l1 + 0x14);
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    }
                                } else {
                                    f32 t374 = __builtin_fabsf(m239 - m251);
                                    if (t374 < v128) {
                                        u64 nl0 = (u64)((u64)l0 + 0x1);
                                        u64 nl1 = (u64)((u64)l1 + 0x14);
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        f32 t375 = m249 - m237;
                                        f32 t376 = m252 - m238;
                                        f32 t377 = m251 - m239;
                                        f32 t378 = f0 * f0;
                                        f32 t379 = t376 * t376;
                                        f32 t380 = __builtin_elementwise_fma(t375, t375, t379);
                                        f32 t381 = __builtin_elementwise_fma(t377, t377, t380);
                                        if (t381 >= t378) {
                                            m256 = l0;
                                            break;
                                        } else {
                                            u64 nl0 = (u64)((u64)l0 + 0x1);
                                            u64 nl1 = (u64)((u64)l1 + 0x14);
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        }
                                    }
                                }
                            } else {
                                f32 t382 = m249 - m237;
                                f32 t383 = m252 - m238;
                                f32 t384 = m251 - m239;
                                f32 t385 = f0 * f0;
                                f32 t386 = t383 * t383;
                                f32 t387 = __builtin_elementwise_fma(t382, t382, t386);
                                f32 t388 = __builtin_elementwise_fma(t384, t384, t387);
                                if (t388 >= t385) {
                                    m256 = l0;
                                    break;
                                } else {
                                    u64 nl0 = (u64)((u64)l0 + 0x1);
                                    u64 nl1 = (u64)((u64)l1 + 0x14);
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                }
                            }
                        }
                    } else {
                        u64 nl0 = (u64)((u64)l0 + 0x1);
                        u64 nl1 = (u64)((u64)l1 + 0x14);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
        }
    }
    return m256;
}
