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
extern u8 G_71013BE5DC[] __asm__("g_71013BE5DC") __attribute__((aligned(4)));
extern u8 G_71013BEA70[] __asm__("g_71013BEA70") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001ECDC4(u64, u64, u32, f32) __asm__("Fn_71001ECDC4");
f32 Fn_acosf(f32) __asm__("acosf");

struct ObjCBDF40 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0xA0];
    u32 mUnkF0;  // 0xF0
    u16 mUnkF4;  // 0xF4
    u8 mPadF6[0x2];
    u8 mUnkF8;  // 0xF8
};

u64 Fn_7100CBDF40(ObjCBDF40* self, u64 a1, u32 a2, f32 f0) __asm__("Fn_7100CBDF40");

// 0x7100CBDF40
u64 Fn_7100CBDF40(ObjCBDF40* self, u64 a1, u32 a2, f32 f0) {
    void* m45;
    u64 m75;
    u64 m76;
    u64 m64;
    u64 m69;
    u64 m90;
    void* m68;
    void* m95;
    u64 m96;
    f32 m111;
    f32 m113;
    f32 m112;
    f32 m107;
    v4f m106;
    f32 m105;
    f32 m109;
    f32 m110;
    void* m116;
    u64 m118;
    u64 m119;
    u64 m180;
    f32 m165;
    f32 m169;
    f32 m170;
    f32 m164;
    f32 m183;
    u64 m117;
    u64 m178;
    u64 m195;
    u64 m209;
    f32 m199;
    u64 m42;
    u64 m61;
    u64 m88;
    u64 m217;
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 == 0x2u) {
            self->mUnkF8 = 0x0;
            At<u32>(self, 0xD8) = 0x0;
            m217 = (u64)(u64)self;
            goto tail7;
        } else {
            void* m28;
            u64 m25;
            if ((u32)a2 != 0) {
                m28 = self;
                m25 = (u64)(u64)self;
            } else {
                u64 v0 = self->mUnk48;
                At<u32>(self, 0xD8) = 0x0;
                self->mUnkF8 = 0x1;
                self->mUnkF0 = 0x0;
                self->mUnkF4 = 0x0;
                u64 m8;
                if (v0 == 0) {
                    m8 = v0;
                } else {
                    u64 v1 = At<u64>((void*)v0, 0x0);
                    u64 v2 = At<u64>((void*)v1, 0x10);
                    u64 r0 = ((u64 (*)(u64, void*, u32))v2)(v0, (u8*)self + 0x40, 0x0);
                    m8 = r0;
                }
                m28 = self;
                m25 = m8;
            }
            m45 = m28;
            m42 = m25;
            goto tail0;
        }
    } else {
        f32 v3 = At<f32>(self, 0xD8);
        f32 t0 = v3 + f0;
        At<f32>(self, 0xD8) = t0;
        m45 = self;
        m42 = (u64)(u64)self;
        goto tail0;
    }
    tail0:;
    {
        u64 v4 = At<u64>((void*)m45, 0x20);
        u64 v5 = At<u64>((void*)v4, 0xF0);
        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
        if ((u32)v6 == 0) {
            m75 = v5;
            m76 = v6;
            m64 = v5;
            m69 = v4;
            m68 = m45;
            m61 = m42;
            goto tail1;
        }
        u64 t1 = (u64)(v6 << 2);
        u64 l0 = v5;
        u64 l1 = t1;
        for (;;) {
            u32 v7 = At<u32>((void*)l0, 0x0);
            if (v7 == 0xE7D5ED8Bu) {
                m75 = v5;
                m76 = v6;
                m64 = l0;
                m69 = v4;
                m68 = m45;
                m61 = m42;
                goto tail1;
            } else {
                u64 t2 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m90 = (u64)(u64)G_71013CE3C0;
        m95 = m45;
        m96 = v4;
        m88 = m42;
        goto tail2;
    }
    tail1:;
    {
        u64 t3 = (u64)&((f32*)(m75))[m76];
        u64 m77;
        if (m64 == t3) {
            m77 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v8 = At<u64>((void*)m69, 0xB0);
            u64 t4 = (u64)(m64 - m75);
            u64 t5 = (u64)(v8 + t4);
            m77 = t5;
        }
        m90 = m77;
        m95 = m68;
        m96 = m69;
        m88 = m61;
        goto tail2;
    }
    tail2:;
    {
        u32 v9 = At<u32>((void*)m90, 0x0);
        if ((u32)(v9 + 0x1u) == 0) {
            m217 = m88;
            goto tail7;
        } else {
            u64 t6 = (u64)((u64)v9 & 0x1FFFFull);
            u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
            u64 t8 = (u64)((u8*)t7) + 0x570160ull;
            u64 v10 = At<u64>((void*)t8, 0x0);
            if (v10 == 0) {
                m217 = m88;
                goto tail7;
            } else {
                u32 v11 = At<u32>((void*)v10, 0x18);
                if (v11 != v9) {
                    m217 = m88;
                    goto tail7;
                } else {
                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t9 = (u32)(v12 & 0x6u);
                    if (t9 != 0x2u) {
                        m217 = m88;
                        goto tail7;
                    } else {
                        u64 v13 = At<u64>((void*)v10, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        u64 r1 = ((u64 (*)(u64, f32))v14)(v10, JUNK_S(0));
                        if ((u32)r1 != 0xE7D5ED8Bu) {
                            m217 = r1;
                            goto tail7;
                        } else {
                            u64 v15 = At<u64>((void*)v10, 0x208);
                            u32 v16 = (u32)At<u8>((void*)m95, 0xD0);
                            if (!(v16 == 0)) {
                                f32 v17 = At<f32>((void*)m95, 0xC8);
                                f32 v18 = At<f32>(G_71013BE5DC, 0);
                                f32 t10 = __builtin_fabsf(v17);
                                f32 t11 = t10 + -1.0f;
                                f32 t12 = __builtin_fabsf(t11);
                                if (!(t12 < v18)) {
                                    f32 v19 = At<f32>((void*)m95, 0xC4);
                                    v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f32 v20 = At<f32>((void*)m95, 0xCC);
                                    f32 t14 = v19 * v19;
                                    f32 t15 = __builtin_elementwise_fma(v17, v17, t14);
                                    u64 v21 = At<u64>((void*)m96, 0x38);
                                    f32 v22 = At<f32>((void*)v21, 0x8);
                                    f32 v23 = At<f32>((void*)v21, 0x18);
                                    f32 v24 = At<f32>((void*)v21, 0x28);
                                    f32 t16 = __builtin_elementwise_fma(v20, v20, t15);
                                    f32 m104;
                                    if (!(t16 > 0.0f)) {
                                        m104 = 0.0f;
                                    } else {
                                        f64 v25 = At<f64>(G_71013BF2E0, 0);
                                        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t13, 0);
                                        v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                                        v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                                        v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                                        f32 t26 = t16 * vgetq_lane_f32(t25, 0);
                                        m104 = t26;
                                    }
                                    m111 = v22;
                                    m113 = v23;
                                    m112 = v24;
                                    m107 = m104;
                                    m106 = t13;
                                    m105 = v17;
                                    m109 = v19;
                                    m110 = v20;
                                    m116 = m95;
                                    m118 = m96;
                                    m119 = v21;
                                    m117 = v15;
                                    goto tail3;
                                }
                                m183 = 0.0f;
                                m195 = v15;
                                goto tail5;
                            }
                            m209 = v15;
                            m199 = 0.0f;
                            goto tail6;
                        }
                    }
                }
            }
        }
    }
    tail3:;
    {
        f32 t27 = m111 * m111;
        f32 t28 = __builtin_elementwise_fma(m113, m113, t27);
        f32 t29 = __builtin_elementwise_fma(m112, m112, t28);
        u64 m162;
        f32 m150;
        f32 m154;
        f32 m155;
        f32 m149;
        if (!(t29 > 0.0f)) {
            m162 = m119;
            m150 = m105;
            m154 = m109;
            m155 = m110;
            m149 = 0.0f;
        } else {
            u64 m147;
            f32 m135;
            f32 m139;
            f32 m140;
            f32 m134;
            if (!(m107 > 1.1920928955078125e-07f)) {
                m147 = m119;
                m135 = m105;
                m139 = m109;
                m140 = m110;
                m134 = 0.0f;
            } else {
                v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), m106, 0);
                f64 v26 = At<f64>(G_71013BF2E0, 0);
                v4f t31 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
                v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                f32 t39 = t29 * vgetq_lane_f32(t38, 0);
                u64 m132;
                f32 m121;
                f32 m124;
                f32 m125;
                f32 m120;
                if (!(t39 > 1.1920928955078125e-07f)) {
                    m132 = m119;
                    m121 = m105;
                    m124 = m109;
                    m125 = m110;
                    m120 = 0.0f;
                } else {
                    f32 t40 = m105 * m113;
                    f32 t41 = __builtin_elementwise_fma(m109, m111, t40);
                    f32 t42 = m107 * t39;
                    f32 t43 = __builtin_elementwise_fma(m110, m112, t41);
                    f32 t44 = t43 / t42;
                    f32 t45 = -1.0f - t44;
                    f32 t46 = (t45 >= 0.0f) ? -1.0f : t44;
                    f32 t47 = t46 + -1.0f;
                    f32 t48 = (t47 >= 0.0f) ? 1.0f : t46;
                    f32 r2 = Fn_acosf(t48);
                    f32 v27 = At<f32>((void*)m116, 0xC4);
                    f32 v28 = At<f32>((void*)m116, 0xC8);
                    f32 v29 = At<f32>((void*)m116, 0xCC);
                    u64 v30 = At<u64>((void*)m118, 0x38);
                    m132 = v30;
                    m121 = v28;
                    m124 = v27;
                    m125 = v29;
                    m120 = r2;
                }
                m147 = m132;
                m135 = m121;
                m139 = m124;
                m140 = m125;
                m134 = m120;
            }
            m162 = m147;
            m150 = m135;
            m154 = m139;
            m155 = m140;
            m149 = m134;
        }
        m180 = m162;
        m165 = m150;
        m169 = m154;
        m170 = m155;
        m164 = m149;
        m178 = m117;
        goto tail4;
    }
    tail4:;
    {
        f32 v31 = At<f32>((void*)m180, 0x0);
        f32 v32 = At<f32>((void*)m180, 0x10);
        f32 t49 = -(v32 * m165);
        f32 v33 = At<f32>((void*)m180, 0x20);
        f32 t50 = __builtin_elementwise_fma(-(v31), m169, t49);
        f32 t51 = __builtin_elementwise_fma(-(v33), m170, t50);
        f32 m182;
        if (t51 > 0.0f) {
            f32 t52 = -(m164);  // warm 1
            m182 = t52;  // warm 1
        } else {
            m182 = m164;
        }
        m183 = m182;
        m195 = m178;
        goto tail5;
    }
    tail5:;
    {
        [[gnu::nodebug]] f32 t53 = m183 * -0.5f;
        f32 v34 = At<f32>(G_71013BEA70, 0);
        f32 t54 = t53 * v34;
        m209 = m195;
        m199 = t54;
        goto tail6;
    }
    tail6:;
    {
        u64 v35 = At<u64>((void*)m209, 0x0);
        At<f32>((void*)v35, 0x654) = m199;
        At<u32>((void*)v35, 0x658) = 0x0;
        At<u8>((void*)v35, 0x7B5) = 0x1;
        return Fn_71001ECDC4(m209, a1, (u64)(u32)a2, f0);
    }
    tail7:;
    {
        return m217;
    }
}
