// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101A96438[] __asm__("g_7101A96438");
f32 Fn_7100252810(u64, u64, void*) __asm__("Fn_7100252810");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjD10208 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
};

u64 InitD10208(ObjD10208* self, u64 a1, u8* a2, f32 f0);

// 0x7100D10208
u64 InitD10208(ObjD10208* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = self->mUnk88;
    void* m34;
    u64 m8;
    u64 m29;
    if ((u32)(v0 + 0x1u) == 0) {
        m8 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0xD2533323u) {
            m8 = r0;
            goto tail0;
        }
        u64 v6 = At<u64>((void*)v1, 0x30);
        m34 = (u8*)v6 + 0x8;
        m29 = r0;
        goto tail3;
    }
    tail0:;
    {
        m34 = G_7101A96438;
        m29 = m8;
    }
    tail3:;
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v7, 0x38);
    At<u32>(a2, 0x3C) = 0x0;
    At<u8>(a2, 0x40) = 0x1;
    u64 v9 = At<u64>((void*)v7, 0xF0);
    u64 v10 = (u64)(s32)At<u32>((void*)v7, 0xE8);
    u64 m45;
    u64 m51;
    if ((u32)v10 == 0) {
        m45 = v9;
        goto tail4;
    }
    {
        u64 t4 = (u64)(v10 << 2);
        u64 l0 = v9;
        u64 l1 = t4;
        for (;;) {
            u32 v11 = At<u32>((void*)l0, 0x0);
            if (v11 == 0xCDF88CA0u) {
                m45 = l0;
                goto tail4;
            } else {
                u64 t5 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m51 = (u64)(u64)G_71013CE3C0;
        goto tail5;
    }
    tail4:;
    {
        u64 t6 = (u64)&((f32*)(v9))[v10];
        u64 m48;
        if (m45 == t6) {
            m48 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v12 = At<u64>((void*)v7, 0xB0);
            u64 t7 = (u64)(m45 - v9);
            u64 t8 = (u64)(v12 + t7);
            m48 = t8;
        }
        m51 = m48;
    }
    tail5:;
    u32 v13 = At<u32>((void*)m51, 0x0);
    f32 m142;
    f32 m140;
    u64 m149;
    if ((u32)(v13 + 0x1u) == 0) {
        m142 = 0.0f;
        m140 = 0.0f;
        m149 = m29;
    } else {
        u64 t9 = (u64)((u64)v13 & 0x1FFFFull);
        u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
        u64 t11 = (u64)((u8*)t10) + 0x570160ull;
        u64 v14 = At<u64>((void*)t11, 0x0);
        f32 m119;
        f32 m117;
        u64 m126;
        if (v14 == 0) {
            m119 = 0.0f;
            m117 = 0.0f;
            m126 = m29;
        } else {
            u32 v15 = At<u32>((void*)v14, 0x18);
            f32 m96;
            f32 m94;
            u64 m103;
            if (v15 != v13) {
                m96 = 0.0f;
                m94 = 0.0f;
                m103 = m29;
            } else {
                u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                u32 t12 = (u32)(v16 & 0x6u);
                f32 m73;
                f32 m71;
                u64 m80;
                if (t12 != 0x2u) {
                    m73 = 0.0f;
                    m71 = 0.0f;
                    m80 = m29;
                } else {
                    u64 v17 = At<u64>((void*)v14, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    u64 r1 = ((u64 (*)(u64, f32))v18)(v14, 0.0f);
                    f32 m66;
                    f32 m64;
                    u64 m69;
                    if ((u32)r1 != 0xCDF88CA0u) {
                        m66 = 0.0f;
                        m64 = 0.0f;
                        m69 = r1;
                    } else {
                        u64 v19 = At<u64>((void*)v14, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x10);
                        u64 r2 = ((u64 (*)(u64, f32))v20)(v14, 0.0f);
                        f32 m59;
                        f32 m57;
                        u64 m62;
                        if ((u32)r2 != 0xCDF88CA0u) {
                            m59 = 0.0f;
                            m57 = 0.0f;
                            m62 = r2;
                        } else {
                            f32 r3 = Fn_7100252810(v14, a1, (u8*)m34 + 0xC0);
                            f32 r4 = Fn_7100252810(v14, a1, (u8*)m34 + 0xD4);
                            u64 xj4_0 = JUNK_X(0);
                            m59 = r3;
                            m57 = r4;
                            m62 = xj4_0;
                        }
                        m66 = m59;
                        m64 = m57;
                        m69 = m62;
                    }
                    m73 = m66;
                    m71 = m64;
                    m80 = m69;
                }
                m96 = m73;
                m94 = m71;
                m103 = m80;
            }
            m119 = m96;
            m117 = m94;
            m126 = m103;
        }
        m142 = m119;
        m140 = m117;
        m149 = m126;
    }
    u64 v21 = self->mUnk40;
    u64 v22 = At<u64>(self, 0x48);
    u64 v23 = self->mUnk50;
    u64 v24 = At<u64>(self, 0x58);
    v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v25 = self->mUnk60;
    u64 v26 = self->mUnk68;
    f32 v27 = At<f32>((void*)m34, 0xE8);
    f32 t14 = -(m142 * v27);
    v4f t15 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t16 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t17 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))));
    v4f t18 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))));
    f32 t19 = m140 * v27;
    f32 t20 = v27 * 0.0f;
    v4f t21 = vzip1q_f32(t17, t15);
    v4f t22 = vzip2q_f32(t17, t15);
    v4f t23 = vzip1q_f32(t18, t16);
    v4f t24 = vzip2q_f32(t18, t16);
    v4f t25 = vmulq_laneq_f32(t21, vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0);
    v4f t26 = vfmaq_laneq_f32(t25, t22, vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0);
    v4f t27 = vfmaq_laneq_f32(t26, t23, vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0);
    v4f t28 = vaddq_f32(t24, t27);
    f32 v28 = At<f32>((void*)v8, 0x3C);
    f32 v29 = At<f32>((void*)v8, 0x40);
    f32 t29 = vgetq_lane_f32(t28, 0) - v28;
    f32 t30 = vgetq_lane_f32(t28, 1);
    f32 t31 = vgetq_lane_f32(t28, 2);
    f32 t32 = t30 - v29;
    f32 v30 = At<f32>((void*)v8, 0x44);
    f32 t33 = t31 - v30;
    f32 t34 = t29 * t29;
    f32 t35 = __builtin_elementwise_fma(t32, t32, t34);
    f32 t36 = __builtin_elementwise_fma(t33, t33, t35);
    f32 m165;
    if (!(t36 > 0.0f)) {
        m165 = 0.0f;
    } else {
        f64 v31 = G_71013BF2E0;
        v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t13, 0);
        v4f t38 = vcombine_f32(vget_low_f32(vmaxq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vrsqrte_f32(vget_low_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
        v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t43)), vdup_n_f32(0));
        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
        f32 t46 = t36 * vgetq_lane_f32(t45, 0);
        m165 = t46;
    }
    f32 t47 = __builtin_fabsf(m165);
    f32 v32 = G_71013BEEAC;
    u64 m241;
    if (t47 < v32) {
        m241 = m149;
    } else {
        f32 t48 = t14 * t14;
        f32 t49 = __builtin_elementwise_fma(t19, t19, t48);
        f32 t50 = 1.0f / m165;
        f32 t51 = __builtin_elementwise_fma(t20, t20, t49);
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 1);
        At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t51);
        At<u64>(frame, 0x18) = 0x0;
        f32 v33 = G_71013BEE0C;
        f32 t52 = t29 * t50;
        f32 t53 = m140 * m140;
        f32 t54 = __builtin_elementwise_fma(m142, m142, t53);
        f32 t55 = t32 * t50;
        f32 t56 = t33 * t50;
        f32 m191;
        f32 m189;
        f32 m188;
        f32 m192;
        f32 m211;
        f32 m207;
        u64 m193;
        u64 m212;
        f32 m184;
        f32 m181;
        u64 m185;
        if (t54 > v33) {
            u64 v34 = self->mUnk78;  // cold
            u64 v35 = At<u64>((void*)v34, 0x0);  // cold
            u64 v36 = At<u64>((void*)v35, 0x38);  // cold
            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v36)(v34, m165, v33, t20, t19, t32, t54, t33, t50);  // cold
            u64 v37 = self->mUnk78;  // cold
            u64 v38 = At<u64>((void*)v37, 0x0);  // cold
            u64 v39 = At<u64>((void*)v38, 0x20);  // cold
            f32 r6 = ((f32 (*)(u64, f32))v39)(v37, f0);  // cold
            u64 v40 = At<u64>(frame, 0x10);  // cold
            u64 v41 = At<u64>(frame, 0x18);  // cold
            f32 m166;  // cold
            if (!(__builtin_bit_cast(f32, (u32)v40) > 0.0f)) {  // cold
                m166 = 0.0f;  // cold
            } else {
                u64 v42 = At<u64>(frame, 0x0);  // cold
                u64 v43 = At<u64>(frame, 0x8);  // cold
                f64 v44 = G_71013BF2E0;  // cold
                v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 0);  // cold
                v4f t58 = vcombine_f32(vget_low_f32(vmaxq_f32(t57, vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                v4f t59 = vcombine_f32(vrsqrte_f32(vget_low_f32(t58)), vdup_n_f32(0));  // cold
                v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));  // cold
                v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));  // cold
                v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));  // cold
                v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));  // cold
                v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t63)), vdup_n_f32(0));  // cold
                v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));  // cold
                f32 t66 = __builtin_bit_cast(f32, (u32)v40) * vgetq_lane_f32(t65, 0);  // cold
                m166 = t66;  // cold
            }
            f32 r7 = Fn_EvaluateCurveRaw((u8*)m34 + 0x30, 0x0, m166);  // cold
            u64 xj7_0 = JUNK_X(0);  // cold
            u32 v45 = (u32)(s8)At<u8>((void*)m34, 0x5A);  // cold
            f32 m170;  // cold
            if (v45 == 0x1u) {  // cold
                f32 v46 = At<f32>((void*)m34, 0x50);  // cold
                f32 v47 = At<f32>((void*)m34, 0x54);  // cold
                f32 t67 = v46 - r7;  // cold
                f32 t68 = (t67 >= 0.0f) ? v46 : r7;  // cold
                f32 t69 = t68 - v47;  // cold
                f32 t70 = (t69 >= 0.0f) ? v47 : t68;  // cold
                m170 = t70;  // cold
            } else {
                if (!(v45 != 0x2u)) {  // cold
                    f32 v48 = At<f32>((void*)m34, 0x50);  // cold
                    f32 v49 = At<f32>((void*)m34, 0x54);  // cold
                    m191 = v49;  // cold
                    m189 = v48;  // cold
                    m188 = r7;  // cold
                    m192 = r6;  // cold
                    m193 = xj7_0;  // cold
                    goto tail6;  // cold
                }
                m170 = r7;  // cold
            }
            m184 = r6;  // cold
            m181 = m170;  // cold
            m185 = xj7_0;  // cold
        } else {
            u64 v50 = self->mUnk80;
            u64 v51 = At<u64>((void*)v50, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x38);
            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v52)(v50, m165, v33, t20, t19, t32, t54, t33, t50);
            u64 v53 = self->mUnk80;
            u64 v54 = At<u64>((void*)v53, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x20);
            f32 r9 = ((f32 (*)(u64, f32))v55)(v53, f0);
            u64 v56 = At<u64>(frame, 0x10);
            u64 v57 = At<u64>(frame, 0x18);
            f32 m173;
            if (!(__builtin_bit_cast(f32, (u32)v56) > 0.0f)) {
                m173 = 0.0f;  // cold
            } else {
                u64 v58 = At<u64>(frame, 0x0);
                u64 v59 = At<u64>(frame, 0x8);
                f64 v60 = G_71013BF2E0;
                v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 0);
                v4f t72 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t73 = vcombine_f32(vrsqrte_f32(vget_low_f32(t72)), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t77)), vdup_n_f32(0));
                v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
                f32 t80 = __builtin_bit_cast(f32, (u32)v56) * vgetq_lane_f32(t79, 0);
                m173 = t80;
            }
            f32 r10 = Fn_EvaluateCurveRaw((u8*)m34 + 0x90, 0x0, m173);
            u64 xj10_0 = JUNK_X(0);
            u32 v61 = (u32)(s8)At<u8>((void*)m34, 0xBA);
            f32 m177;
            if (v61 == 0x1u) {
                f32 v62 = At<f32>((void*)m34, 0xB0);  // cold
                f32 v63 = At<f32>((void*)m34, 0xB4);  // cold
                f32 t81 = v62 - r10;  // cold
                f32 t82 = (t81 >= 0.0f) ? v62 : r10;  // cold
                f32 t83 = t82 - v63;  // cold
                f32 t84 = (t83 >= 0.0f) ? v63 : t82;  // cold
                m177 = t84;  // cold
            } else {
                if (v61 == 0x2u) {
                    f32 v64 = At<f32>((void*)m34, 0xB0);  // cold
                    f32 v65 = At<f32>((void*)m34, 0xB4);  // cold
                    m191 = v65;  // cold
                    m189 = v64;  // cold
                    m188 = r10;  // cold
                    m192 = r9;  // cold
                    m193 = xj10_0;  // cold
                    goto tail6;  // cold
                }
                m177 = r10;
            }
            m184 = r9;
            m181 = m177;
            m185 = xj10_0;
        }
        m211 = m184;
        m207 = m181;
        m212 = m185;
        goto tail7;
        tail6:;
        {
            f32 t85 = m191 - m189;
            f32 m201;
            if (!(t85 > 0.0f)) {
                m201 = m189;
            } else {
                f32 t86 = m191 + 1.1920928955078125e-07f;
                f32 m196;
                if (m188 > t86) {
                    f32 t87 = m188 - m191;
                    f32 t88 = t87 / t85;
                    u32 t89 = (u32)(t88 != t88 ? 0 : t88 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t88 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t88);
                    u32 t90 = (u32)(t89 + 0x1u);
                    f32 t91 = (f32)(s32)t90;
                    f32 t92 = __builtin_elementwise_fma(-(t85), t91, m188);
                    m196 = t92;
                } else {
                    f32 t93 = m188 - m189;
                    f32 t94 = m189 + -1.1920928955078125e-07f;
                    f32 t95 = t93 / t85;
                    u32 t96 = (u32)(t95 != t95 ? 0 : t95 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t95 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t95);
                    u32 t97 = (u32)(((s32)(t96 - 0x0u) < 0) ? -t96 : t96);
                    u32 t98 = (u32)(t97 + 0x1u);
                    f32 t99 = (f32)(s32)t98;
                    f32 t100 = __builtin_elementwise_fma(t85, t99, m188);
                    f32 t101 = (!(m188 < t94)) ? m188 : t100;
                    m196 = t101;
                }
                m201 = m196;
            }
            m211 = m192;
            m207 = m201;
            m212 = m193;
        }
        tail7:;
        f32 t102 = t52 * m211;
        f32 t103 = t55 * m211;
        f32 t104 = t56 * m211;
        f32 t105 = m207 * f0;
        f32 t106 = t102 * t105;
        f32 t107 = t103 * t105;
        f32 t108 = t104 * t105;
        f32 v66 = At<f32>((void*)v8, 0x3C);
        f32 v67 = At<f32>((void*)v8, 0x40);
        f32 t109 = t106 + v66;
        f32 t110 = t107 + v67;
        f32 v68 = At<f32>((void*)v8, 0x44);
        At<u32>(a2, 0x8) = 0x0;
        At<u64>(a2, 0x0) = 0x0;
        u64 v69 = At<u64>((void*)v7, 0x38);
        f32 t111 = t108 + v68;
        f32 v70 = At<f32>((void*)v69, 0x44);
        f32 t112 = t111 - v70;
        f32 t113 = 1.0f / f0;
        f32 v71 = At<f32>((void*)v69, 0x3C);
        f32 v72 = At<f32>((void*)v69, 0x40);
        f32 t114 = t109 - v71;
        f32 t115 = t110 - v72;
        f32 t116 = t113 * t114;
        f32 t117 = t113 * t115;
        f32 t118 = t113 * t112;
        f32 t119 = t116 + 0.0f;
        f32 t120 = t117 + 0.0f;
        f32 t121 = t118 + 0.0f;
        At<f32>(a2, 0x0) = t119;
        At<f32>(a2, 0x4) = t120;
        At<f32>(a2, 0x8) = t121;
        f32 v73 = At<f32>((void*)m34, 0xE8);
        u64 m222;
        if (!(v73 > 1.1920928955078125e-07f)) {
            m222 = m212;
        } else {
            u32 v74 = self->mUnk88;
            f32 v75 = At<f32>(self, 0x4C);
            u64 t122 = (u64)((u64)v74 & 0x1FFFFull);
            f32 v76 = At<f32>(self, 0x5C);
            u64 t123 = (u64)((Stride<16>*)(u64)a1 + t122);
            f32 t124 = t109 - v75;
            f32 t125 = t110 - v76;
            u64 t126 = (u64)((u8*)t123) + 0x570160ull;
            u64 v77 = At<u64>((void*)t126, 0x0);
            f32 t127 = t124 / v73;
            u64 v78 = At<u64>((void*)v77, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x10);
            f32 t128 = t125 / v73;
            u64 r11 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v79)(v77, t125, t124, v73, v75, v76, 0.0f);
            At<f32>((void*)v77, 0x38) = t127;
            At<f32>((void*)v77, 0x3C) = t128;
            m222 = r11;
        }
        m241 = m222;
    }
    return m241;
}
