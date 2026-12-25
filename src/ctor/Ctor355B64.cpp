// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA84[] __asm__("g_71013BFA84");
extern u8 G_71013D2000[] __asm__("g_71013D2000");
extern u8 G_71013D2038[] __asm__("g_71013D2038") __attribute__((aligned(8)));
extern u8 G_71017DE110[] __asm__("g_71017DE110");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
u64 Fn_7100356C68(u64, void*, u64, u64, void*) __asm__("Fn_7100356C68");
u64 Fn_7100672DA4(u64, void*) __asm__("Fn_7100672DA4");
f32 Fn_Init9B5F8(void*, void*, void*, f32) __asm__("_Z9Init9B5F8P8Obj9B5F8PhS1_f");

struct Obj355B64 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0xEC];
    u32 mUnk100;  // 0x100
    u8 mPad104[0xC];
    u32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
};

Floats3f Fn_7100355B64(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj355B64* self, u8* a1, u8* a2) __asm__("Fn_7100355B64");

// 0x7100355B64
Floats3f Fn_7100355B64(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj355B64* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xA0];
    alignas(8) u8 loc8[0x8];
    f32 v0 = At<f32>(a2, 0xC);
    f32 v1 = At<f32>(a2, 0x1C);
    f32 v2 = At<f32>(a2, 0x2C);
    u32 v3 = self->mUnk110;
    f32 m21;
    u64 m22;
    f32 m156;
    f32 m144;
    f32 m145;
    u64 m157;
    if ((u32)(v3 + 0x1u) == 0) {
        m21 = f7;
        m22 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v4 = At<u64>((void*)t2, 0x0);
        if (v4 == 0) {
            m21 = f7;
            m22 = (u64)(u64)self;
            goto tail0;
        }
        u32 v5 = At<u32>((void*)v4, 0x18);
        if (v5 != v3) {
            m21 = f7;
            m22 = (u64)(u64)self;
            goto tail0;
        }
        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
        u32 t3 = (u32)(v6 & 0x6u);
        if (t3 != 0x2u) {
            m21 = f7;
            m22 = (u64)(u64)self;
            goto tail0;
        }
        u64 v7 = At<u64>((void*)v4, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        u64 r0 = ((u64 (*)(u64))v8)(v4);
        if ((u32)r0 != 0xF0240D23u) {
            m21 = 0.0f;
            m22 = r0;
            goto tail0;
        }
        f32 v9 = self->mUnk114;
        f32 r1 = Fn_Init9B5F8(self, a1, a2, v9);
        u32 v10 = self->mUnk100;
        f32 t4 = r1 - f0;
        f32 t6 = t4;
        if (!((v10 != 0x0u)))  // cold
            t6 = (f32)(r1 + f0);  // cold
        f32 v11 = At<f32>(G_71013BEF18, 0);
        f32 t7 = __builtin_fabsf(t6);
        f32 m8;
        f32 m9;
        f32 m10;
        f32 m11;
        f32 m12;
        if (t7 < v11) {
            m8 = 0.0f;
            m9 = t7;
            m10 = t6;
            m11 = v11;
            m12 = 0.0f;
        } else {
            f32 v12 = At<f32>((void*)v4, 0x168);
            u32 v13 = (u32)At<u8>((void*)v4, 0xC8);
            f32 m4;
            f32 m5;
            f32 m6;
            f32 m7;
            if (((v13 >> 0) & 1) == 0) {
                f32 t8 = 0.0f - t6;
                f32 t9 = (t8 >= 0.0f) ? 0.0f : t6;
                f32 t10 = t9 - v12;
                f32 t11 = (t10 >= 0.0f) ? v12 : t9;
                m4 = t11;
                m5 = t10;
                m6 = t8;
                m7 = 0.0f;
            } else {
                f32 t12 = __builtin_fabsf(t6 - v12);
                f32 m3;
                if (t12 < v11) {
                    m3 = 0.0f;
                } else {
                    f32 m1;
                    if (v12 <= t6) {
                        f32 m0;
                        f32 l0 = t6;
                        for (;;) {
                            f32 t13 = l0 - v12;
                            if (t13 >= v12) {
                                l0 = t13;
                                continue;
                            } else {
                                m0 = t13;
                                break;
                            }
                        }
                        m1 = m0;
                    } else {
                        m1 = t6;
                    }
                    f32 m2;
                    if (!(t6 < 0.0f)) {
                        m2 = m1;
                    } else {
                        f32 l1 = m1;
                        for (;;) {
                            if (!(l1 < 0.0f)) {
                                break;
                            } else {
                                f32 t14 = v12 + l1;
                                l1 = t14;
                                continue;
                            }
                        }
                        m2 = l1;
                    }
                    m3 = m2;
                }
                m4 = m3;
                m5 = t6;
                m6 = v11;
                m7 = t12;
            }
            m8 = m4;
            m9 = v12;
            m10 = m5;
            m11 = m6;
            m12 = m7;
        }
        Floats3f r2 = Fn_710009BEF8((u8*)v4 + 0xC0, m8);
        u64 xj2_0 = JUNK_X(0);
        m156 = r2.f0;
        m144 = r2.f1;
        m145 = r2.f2;
        m157 = xj2_0;
        goto tail4;
    }
    tail0:;
    {
        u32 v14 = self->mUnk10;
        f32 m122;
        f32 m110;
        f32 m111;
        u64 m123;
        if ((u32)(v14 + 0x1u) == 0) {
            m122 = v0;
            m110 = v1;
            m111 = v2;
            m123 = m22;
        } else {
            f32 v15 = At<f32>(a2, 0xC);
            v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v16 = At<f32>(a2, 0x1C);
            f32 v17 = At<f32>(a2, 0x2C);
            f64 v18 = At<f64>(G_71013BF2E0, 0);
            f32 m100;
            f32 m90;
            f32 m91;
            u64 m101;
            f32 l2 = v15;
            f32 l3 = v16;
            v4f l4 = t15;
            f32 l5 = v17;
            f32 l6 = m21;
            f32 l7 = f0;
            u64 l8 = m22;
            u64 l9 = (u64)v14;
            for (;;) {
                u32 t16 = (u32)((u32)l9 & 0x1FFFFu);
                u64 t17 = (u64)(((u64)t16 & 0xFFFFFFFF) << 4);
                u64 t18 = (u64)((u8*)a1 + 0x570160) + t17;
                u64 v19 = At<u64>((void*)t18, 0x0);
                void* m36;
                void* m35;
                void* m37;
                if (v19 == 0) {
                    goto tail5;  // cold
                }
                {
                    u32 v20 = At<u32>((void*)v19, 0x18);
                    if (v20 != (u32)l9) {
                        goto tail5;  // cold
                    }
                    u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                    u32 t19 = (u32)(v21 & 0x6u);
                    if (t19 != 0x2u) {
                        goto tail5;  // cold
                    }
                    u64 v22 = At<u64>((void*)v19, 0x20);
                    if (v22 == 0) {
                        goto tail5;  // cold
                    }
                    u64 v23 = At<u64>((void*)v22, 0x38);
                    m36 = (u8*)v23 + 0x40;
                    m35 = (u8*)v23 + 0x3C;
                    m37 = (u8*)v23 + 0x44;
                    goto tail7;
                }
                tail5:;
                {
                    m36 = (G_71013BFA7C + 0x4);
                    m35 = G_71013BFA7C;
                    m37 = G_71013BFA84;
                }
                tail7:;
                f32 v24 = At<f32>((void*)m36, 0x0);
                f32 t20 = v24 - l3;
                f32 v25 = At<f32>((void*)m35, 0x0);
                f32 v26 = At<f32>((void*)m37, 0x0);
                f32 t21 = v25 - l2;
                f32 t22 = v26 - l5;
                f32 t23 = t21 * t21;
                f32 t24 = __builtin_elementwise_fma(t20, t20, t23);
                f32 t25 = __builtin_elementwise_fma(t22, t22, t24);
                f32 m38;
                v4f m39;
                if (!(t25 > 0.0f)) {
                    m38 = 0.0f;
                    m39 = vsetq_lane_f32(l6, vdupq_n_f32(0), 0);
                } else {
                    v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), l4, 0);
                    v4f t27 = vcombine_f32(vget_low_f32(vmaxq_f32(t26, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vrsqrte_f32(vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                    f32 t35 = t25 * vgetq_lane_f32(t34, 0);
                    m38 = t35;
                    m39 = t34;
                }
                if (m38 >= l7) {
                    f32 t36 = 1.0f / m38;
                    f32 t37 = t21 * t36;
                    f32 t38 = t20 * t36;
                    [[gnu::nodebug]] f32 t39 = t22 * t36;
                    f32 t40 = l7 * t37;
                    f32 t41 = l7 * t38;
                    f32 t42 = l7 * t39;
                    f32 t43 = l2 + t40;
                    f32 t44 = l3 + t41;
                    f32 t45 = l5 + t42;
                    m100 = t43;
                    m90 = t44;
                    m91 = t45;
                    m101 = l8;
                    break;
                } else {
                    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(l4), 0);
                    At<u64>(loc8, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(l4), 1);
                    u64 m85;
                    u64 m82;
                    if (v19 == 0) {
                        m85 = l9;
                        m82 = l8;
                    } else {
                        u32 v27 = At<u32>((void*)v19, 0x18);
                        u64 m72;
                        u64 m69;
                        if (v27 != (u32)l9) {
                            m72 = l9;
                            m69 = l8;
                        } else {
                            u32 v28 = (u32)At<u8>((void*)v19, 0x1C);
                            u32 t46 = (u32)(v28 & 0x6u);
                            u64 m59;
                            u64 m56;
                            if (t46 != 0x2u) {
                                m59 = l9;
                                m56 = l8;
                            } else {
                                u64 v29 = At<u64>((void*)v19, 0x0);
                                u64 v30 = At<u64>((void*)v29, 0x10);
                                u64 r3 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v30)(v19, l2, l3, l5, t21, t20, t22, t25, vgetq_lane_f32(m39, 0));
                                u64 m48;
                                u64 m46;
                                if ((u32)r3 != 0xD898656Du) {
                                    m48 = l9;
                                    m46 = r3;
                                } else {
                                    u32 v31 = self->mUnk100;
                                    u64 m40;
                                    if (v31 == 0) {
                                        u64 r4 = Fn_7100672DA4(v19, (u8*)a1 + 0x38);  // cold
                                        m40 = r4;  // cold
                                    } else {
                                        u32 v32 = At<u32>(G_71013D2038, 0);
                                        At<void*>(frame, 0x58) = G_71017DE110;
                                        u64 r5 = Fn_7100356C68(v19, (u8*)a1 + 0x38, (u64)v32, 0xD898656D, (frame + 0x58));
                                        m40 = r5;
                                    }
                                    m48 = (u64)(u32)m40;
                                    m46 = m40;
                                }
                                m59 = m48;
                                m56 = m46;
                            }
                            m72 = m59;
                            m69 = m56;
                        }
                        m85 = m72;
                        m82 = m69;
                    }
                    f32 t47 = l7 - m38;
                    if (!(t47 > 0.0f)) {
                        m100 = v25;
                        m90 = v24;
                        m91 = v26;
                        m101 = m82;
                        break;
                    } else {
                        u64 v33 = At<u64>(frame, 0x0);
                        u64 v34 = At<u64>(loc8, 0x0);
                        if ((u32)((u32)m85 + 0x1u) == 0) {
                            m100 = v25;
                            m90 = v24;
                            m91 = v26;
                            m101 = m82;
                            break;
                        } else {
                            f32 nl2 = v25;
                            f32 nl3 = v24;
                            v4f nl4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)v33), vcreate_u64(0)));
                            f32 nl5 = v26;
                            f32 nl7 = t47;
                            u64 nl8 = m82;
                            u64 nl9 = m85;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        }
                    }
                }
            }
            m122 = m100;
            m110 = m90;
            m111 = m91;
            m123 = m101;
        }
        m156 = m122;
        m144 = m110;
        m145 = m111;
        m157 = m123;
    }
    tail4:;
    (void)m157;
    return {m156, m144, m145};
}
