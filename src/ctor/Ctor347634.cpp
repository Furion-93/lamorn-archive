// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE794 __asm__("g_71013BE794");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats2f Fn_RejectFromAxis(void*, void*) __asm__("_Z14RejectFromAxisPK5Vec3fS1_");

struct Obj347634 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x304];
    u32 mUnk32C;  // 0x32C
    u8 mPad330[0x44];
    f32 mUnk374;  // 0x374
    f32 mUnk378;  // 0x378
    u8 mPad37C[0x2D];
    u8 mUnk3A9;  // 0x3A9
    u8 mUnk3AA;  // 0x3AA
};

u64 Init347634(Obj347634* self, u8* a1, f32 f0);

// 0x7100347634
u64 Init347634(Obj347634* self, u8* a1, f32 f0) {
    alignas(4) u8 locC[0x14];
    alignas(8) u8 loc0[0xC];
    f32 v0 = At<f32>(self, 0x370);
    u32 v1 = (u32)self->mUnk3A9;
    u32 v2 = (u32)self->mUnk3AA;
    u32 t0 = (u32)(v1 | v2);
    u32 v3 = self->mUnk32C;
    u64 v4 = self->mUnk20;
    f32 t1 = v0 - f0;
    f32 t2 = 0.0f - t1;
    f32 t3 = (t2 >= 0.0f) ? 0.0f : t1;
    At<f32>(self, 0x370) = t3;
    void* m165;
    u64 m163;
    u64 m217;
    if ((t0 != 0x0u) ? (s32)v3 > (s32)0x0u : 1) {
        m165 = a1;
        m163 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 v5 = At<u64>((void*)v4, 0xF0);
        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
        u64 m2;
        u64 m6;
        if ((u32)v6 == 0) {
            m2 = v5;
            goto tail1;
        }
        {
            u64 t4 = (u64)(v6 << 2);
            u64 l0 = v5;
            u64 l1 = t4;
            for (;;) {
                u32 v7 = At<u32>((void*)l0, 0x0);
                if (v7 == 0x21C57D2Bu) {
                    m2 = l0;
                    goto tail1;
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
            m6 = (u64)(u64)G_71013CE3C0;
            goto tail2;
        }
        tail1:;
        {
            u64 t6 = (u64)&((f32*)(v5))[v6];
            u64 m3;
            if (m2 == t6) {
                m3 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v8 = At<u64>((void*)v4, 0xB0);
                u64 t7 = (u64)(m2 - v5);
                u64 t8 = (u64)(v8 + t7);
                m3 = t8;
            }
            m6 = m3;
        }
        tail2:;
        u32 v9 = At<u32>((void*)m6, 0x0);
        u64 t9 = (u64)((u64)v9 & 0x1FFFFull);
        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
        u64 v10 = At<u64>((void*)t11, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        ((void (*)(u64, f32, f32, f32))v12)(v10, t3, 0.0f, t2);
        u64 v13 = At<u64>((void*)v10, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        u64 r1 = ((u64 (*)(u64))v14)(v10);
        u32 v15 = At<u32>((void*)v10, 0x1C0);
        if (v15 != 0) {
            m165 = a1;
            m163 = r1;
            goto tail0;
        }
        u64 v16 = self->mUnk20;
        u64 v17 = At<u64>((void*)v16, 0xF0);
        u64 v18 = (u64)(s32)At<u32>((void*)v16, 0xE8);
        u64 m12;
        u64 m17;
        if ((u32)v18 == 0) {
            m12 = v17;
            goto tail4;
        }
        {
            u64 t12 = (u64)(v18 << 2);
            u64 l2 = v17;
            u64 l3 = t12;
            for (;;) {
                u32 v19 = At<u32>((void*)l2, 0x0);
                if (v19 == 0x97EE0FEAu) {
                    m12 = l2;
                    goto tail4;
                } else {
                    u64 t13 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t13;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m17 = (u64)(u64)G_71013CE3C0;
            goto tail5;
        }
        tail4:;
        {
            u64 t14 = (u64)&((f32*)(v17))[v18];
            u64 m13;
            if (m12 == t14) {
                m13 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v20 = At<u64>((void*)v16, 0xB0);
                u64 t15 = (u64)(m12 - v17);
                u64 t16 = (u64)(v20 + t15);
                m13 = t16;
            }
            m17 = m13;
        }
        tail5:;
        u32 v21 = At<u32>((void*)m17, 0x0);
        if ((u32)(v21 + 0x1u) == 0) {
            m165 = a1;
            m163 = r1;
            goto tail0;
        }
        u64 t17 = (u64)((u64)v21 & 0x1FFFFull);
        u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
        u64 v22 = At<u64>((void*)t19, 0x0);
        f32 m102;
        f32 m103;
        u64 m107;
        u64 m155;
        if (v22 == 0) {
            m165 = a1;
            m163 = r1;
            goto tail0;
        } else {
            u32 v23 = At<u32>((void*)v22, 0x18);
            if (v23 != v21) {
                m165 = a1;
                m163 = r1;
                goto tail0;
            } else {
                u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                u32 t20 = (u32)(v24 & 0x6u);
                if (t20 != 0x2u) {
                    m165 = a1;
                    m163 = r1;
                    goto tail0;
                } else {
                    u64 v25 = At<u64>((void*)v22, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x10);
                    u64 r2 = ((u64 (*)(u64))v26)(v22);
                    if ((u32)r2 != 0x97EE0FEAu) {
                        m165 = a1;
                        m163 = r2;
                        goto tail0;
                    } else {
                        u64 v27 = At<u64>((void*)v22, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x10);
                        u64 r3 = ((u64 (*)(u64))v28)(v22);
                        if ((u32)r3 != 0x97EE0FEAu) {
                            m165 = a1;
                            m163 = r3;
                            goto tail0;
                        } else {
                            f32 v29 = At<f32>((void*)v22, 0x698);
                            u64 v30 = At<u64>((void*)v4, 0xF0);
                            u64 v31 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                            u64 m23;
                            u64 m27;
                            if ((u32)v31 == 0) {
                                m23 = v30;
                                goto tail12;
                            }
                            {
                                u64 t21 = (u64)(v31 << 2);
                                u64 l4 = v30;
                                u64 l5 = t21;
                                for (;;) {
                                    u32 v32 = At<u32>((void*)l4, 0x0);
                                    if (v32 == 0x29B889F1u) {
                                        m23 = l4;
                                        goto tail12;
                                    } else {
                                        u64 t22 = (u64)(l5 - 0x4ull);
                                        if (l5 != 0x4ull) {
                                            u64 nl4 = (u64)((u64)l4 + 0x4);
                                            u64 nl5 = t22;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m27 = (u64)(u64)G_71013CE3C0;
                                goto tail13;
                            }
                            tail12:;
                            {
                                u64 t23 = (u64)&((f32*)(v30))[v31];
                                u64 m24;
                                if (m23 == t23) {
                                    m24 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v33 = At<u64>((void*)v4, 0xB0);
                                    u64 t24 = (u64)(m23 - v30);
                                    u64 t25 = (u64)(v33 + t24);
                                    m24 = t25;
                                }
                                m27 = m24;
                            }
                            tail13:;
                            f32 t26 = v29 * f0;
                            u32 v34 = At<u32>((void*)m27, 0x0);
                            f32 m96;
                            u64 m97;
                            if ((u32)(v34 + 0x1u) == 0) {
                                m96 = t26;
                                m97 = r3;
                            } else {
                                u64 t27 = (u64)((u64)v34 & 0x1FFFFull);
                                u64 t29 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t27];
                                u64 v35 = At<u64>((void*)t29, 0x0);
                                f32 m89;
                                u64 m90;
                                if (v35 == 0) {
                                    m89 = t26;
                                    m90 = r3;
                                } else {
                                    u32 v36 = At<u32>((void*)v35, 0x18);
                                    f32 m82;
                                    u64 m83;
                                    if (v36 != v34) {
                                        m82 = t26;
                                        m83 = r3;
                                    } else {
                                        u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                                        u32 t30 = (u32)(v37 & 0x6u);
                                        f32 m75;
                                        u64 m76;
                                        if (t30 != 0x2u) {
                                            m75 = t26;
                                            m76 = r3;
                                        } else {
                                            u64 v38 = At<u64>((void*)v35, 0x0);
                                            f32 v39 = At<f32>((void*)v22, 0x694);
                                            f32 v40 = At<f32>((void*)v22, 0x69C);
                                            u64 v41 = At<u64>((void*)v38, 0x10);
                                            u64 r4 = ((u64 (*)(u64, f32))v41)(v35, v29);
                                            f32 m68;
                                            u64 m69;
                                            if ((u32)r4 != 0x29B889F1u) {
                                                m68 = t26;
                                                m69 = r4;
                                            } else {
                                                u64 v42 = At<u64>((void*)v35, 0x0);
                                                u64 v43 = At<u64>((void*)v42, 0x10);
                                                u64 r5 = ((u64 (*)(u64))v43)(v35);
                                                f32 m61;
                                                u64 m62;
                                                if ((u32)r5 != 0x29B889F1u) {
                                                    m61 = t26;
                                                    m62 = r5;
                                                } else {
                                                    u32 v44 = (u32)At<u8>((void*)v35, 0x13C);
                                                    f32 m54;
                                                    u64 m55;
                                                    if (v44 == 0) {
                                                        m54 = t26;
                                                        m55 = r5;
                                                    } else {
                                                        u32 v45 = (u32)At<u8>((void*)v35, 0x14C);
                                                        f32 m47;
                                                        u64 m48;
                                                        if (v45 == 0) {
                                                            m47 = t26;
                                                            m48 = r5;
                                                        } else {
                                                            f64 v46 = At<f64>((void*)v35, 0x130);
                                                            f32 v47 = At<f32>((void*)v35, 0x140);
                                                            f32 v48 = At<f32>((void*)v35, 0x144);
                                                            f32 v49 = At<f32>((void*)v35, 0x148);
                                                            u32 t31 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v46)));
                                                            f32 m37;
                                                            v4f m40;
                                                            f32 m39;
                                                            if ((u32)(0x7F800000u & (u32)~t31) == 0) {
                                                                goto tail14;
                                                            }
                                                            {
                                                                f32 t32 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), 1);
                                                                u32 t33 = __builtin_bit_cast(u32, t32);
                                                                if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                                                                    goto tail14;
                                                                }
                                                                u32 v50 = At<u32>((void*)v35, 0x138);
                                                                u32 t34 = (u32)(v50 & 0x7F800000u);
                                                                if (t34 == 0x7F800000u) {
                                                                    goto tail14;
                                                                }
                                                                f32 t35 = __builtin_bit_cast(f32, v50);
                                                                f32 t36 = t32 * t32;
                                                                f32 t37 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v46)), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v46)), t36);
                                                                f32 t38 = __builtin_elementwise_fma(t35, t35, t37);
                                                                f32 v51 = G_71013BE960;
                                                                f32 m31;
                                                                v4f m34;
                                                                f32 m33;
                                                                if (!(t38 >= v51)) {
                                                                    m31 = 0.0f;
                                                                    m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                    m33 = 0.0f;
                                                                } else {
                                                                    f64 t39 = __builtin_bit_cast(f64, (u64)v50);
                                                                    v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t41 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0))), 1));
                                                                    v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t40)), vdup_n_f32(0));
                                                                    v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                                                    v4f t45 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t44)), vdup_n_f32(0));
                                                                    v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
                                                                    v4f t47 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t46)), vdup_n_f32(0));
                                                                    v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t47)), vdup_n_f32(0));
                                                                    v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
                                                                    v4f t50 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t49)), vdup_n_f32(0));
                                                                    v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t50)), vdup_n_f32(0));
                                                                    v4f t52 = vmulxq_laneq_f32(t41, t51, 0);
                                                                    f32 t53 = vgetq_lane_f32(t52, 2);
                                                                    f32 t54 = vgetq_lane_f32(t52, 1);
                                                                    m31 = t54;
                                                                    m34 = t52;
                                                                    m33 = t53;
                                                                }
                                                                m37 = m31;
                                                                m40 = m34;
                                                                m39 = m33;
                                                                goto tail16;
                                                            }
                                                            tail14:;
                                                            {
                                                                m37 = 0.0f;
                                                                m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                m39 = 0.0f;
                                                            }
                                                            tail16:;
                                                            f32 t55 = v48 * m37;
                                                            f32 t56 = __builtin_elementwise_fma(v47, vgetq_lane_f32(m40, 0), t55);
                                                            f32 t57 = v39 * f0;
                                                            At<f32>(locC, 0x0) = vgetq_lane_f32(m40, 0);
                                                            At<f32>(locC, 0x4) = m37;
                                                            At<u8>(locC, 0x10) = 0x1;
                                                            At<u32>(loc0, 0x4) = 0x0;
                                                            f32 t58 = __builtin_elementwise_fma(v49, m39, t56);
                                                            f32 t59 = v40 * f0;
                                                            At<f32>(loc0, 0x0) = t57;
                                                            At<f32>(loc0, 0x8) = t59;
                                                            At<f32>(locC, 0x8) = m39;
                                                            At<f32>(locC, 0xC) = t58;
                                                            Floats2f r6 = Fn_RejectFromAxis((locC + 0x0), (loc0 + 0x0));
                                                            u64 xj6_0 = JUNK_X(0);
                                                            f32 t60 = t26 - r6.f1;
                                                            m47 = t60;
                                                            m48 = xj6_0;
                                                        }
                                                        m54 = m47;
                                                        m55 = m48;
                                                    }
                                                    m61 = m54;
                                                    m62 = m55;
                                                }
                                                m68 = m61;
                                                m69 = m62;
                                            }
                                            m75 = m68;
                                            m76 = m69;
                                        }
                                        m82 = m75;
                                        m83 = m76;
                                    }
                                    m89 = m82;
                                    m90 = m83;
                                }
                                m96 = m89;
                                m97 = m90;
                            }
                            f32 t61 = __builtin_fabsf(m96);
                            f32 v52 = G_71013BEA10;
                            if (t61 > v52) {
                                f32 v53 = At<f32>(self, 0x370);
                                self->mUnk374 = m96;
                                f32 v54 = G_71013BEEAC;
                                f32 t62 = __builtin_fabsf(v53);
                                f32 m101;
                                f32 m100;
                                if (t62 < v54) {
                                    m101 = m96;
                                    m100 = t62;
                                } else {
                                    f32 v55 = self->mUnk378;
                                    f32 t63 = m96 + v55;
                                    self->mUnk374 = t63;
                                    m101 = t63;
                                    m100 = v55;
                                }
                                self->mUnk378 = m101;
                                At<u32>(self, 0x370) = 0x3E99999A;
                                m102 = m100;
                                m103 = v54;
                                m107 = m97;
                                goto tail7;
                            } else {
                                m165 = a1;
                                m163 = m97;
                                goto tail0;
                            }
                        }
                    }
                }
            }
        }
        tail7:;
        {
            u64 v56 = self->mUnk20;
            u64 v57 = At<u64>((void*)v56, 0xF0);
            u64 v58 = (u64)(s32)At<u32>((void*)v56, 0xE8);
            u64 m112;
            u64 m117;
            if ((u32)v58 == 0) {
                m112 = v57;
                goto tail19;
            }
            {
                u64 t64 = (u64)(v58 << 2);
                u64 l6 = v57;
                u64 l7 = t64;
                for (;;) {
                    u32 v59 = At<u32>((void*)l6, 0x0);
                    if (v59 == 0x97EE0FEAu) {
                        m112 = l6;
                        goto tail19;
                    } else {
                        u64 t65 = (u64)(l7 - 0x4ull);
                        if (l7 != 0x4ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x4);
                            u64 nl7 = t65;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m117 = (u64)(u64)G_71013CE3C0;
                goto tail20;
            }
            tail19:;
            {
                u64 t66 = (u64)&((f32*)(v57))[v58];
                u64 m113;
                if ((u8*)m112 == (u8*)t66) {
                    m113 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v60 = At<u64>((void*)v56, 0xB0);
                    u64 t67 = (u64)(m112 - v57);
                    u64 t68 = (u64)(v60 + t67);
                    m113 = t68;
                }
                m117 = m113;
            }
            tail20:;
            u32 v61 = At<u32>((void*)m117, 0x0);
            u64 m147;
            if ((u32)(v61 + 0x1u) == 0) {
                m147 = m107;
            } else {
                u64 t69 = (u64)((u64)v61 & 0x1FFFFull);
                u64 t70 = (u64)((u64)(u64)a1 + (t69 << 4));
                u64 t71 = (u64)((u8*)t70) + 0x570160ull;
                u64 v62 = At<u64>((void*)t71, 0x0);
                u64 m141;
                if (v62 == 0) {
                    m141 = m107;
                } else {
                    u32 v63 = At<u32>((void*)v62, 0x18);
                    u64 m135;
                    if (v63 != v61) {
                        m135 = m107;
                    } else {
                        u32 v64 = (u32)At<u8>((void*)v62, 0x1C);
                        u32 t72 = (u32)(v64 & 0x6u);
                        u64 m129;
                        if (t72 != 0x2u) {
                            m129 = m107;
                        } else {
                            u64 v65 = At<u64>((void*)v62, 0x0);
                            u64 v66 = At<u64>((void*)v65, 0x10);
                            u64 r7 = ((u64 (*)(u64, f32, f32))v66)(v62, m102, m103);
                            if (!((u32)r7 != 0x97EE0FEAu)) {
                                f32 v67 = self->mUnk378;
                                f32 v68 = G_71013BE794;
                                f32 t73 = v67 * v68;
                                self->mUnk378 = t73;
                                u64 v69 = At<u64>((void*)v4, 0x38);
                                f32 v70 = At<f32>((void*)v62, 0x6B8);
                                f32 v71 = At<f32>((void*)v69, 0x4);
                                f32 v72 = At<f32>((void*)v69, 0x14);
                                f32 v73 = At<f32>((void*)v69, 0x24);
                                f32 t74 = t73 * v71;
                                f32 t75 = t73 * v72;
                                f32 t76 = v70 - t74;
                                f32 v74 = At<f32>((void*)v62, 0x6BC);
                                f32 t77 = v74 - t75;
                                f32 v75 = At<f32>((void*)v62, 0x6C0);
                                At<f32>((void*)v62, 0x6B8) = t76;
                                f32 t78 = t73 * v73;
                                f32 t79 = v75 - t78;
                                At<f32>((void*)v62, 0x6BC) = t77;
                                At<f32>((void*)v62, 0x6C0) = t79;
                            }
                            m129 = r7;
                        }
                        m135 = m129;
                    }
                    m141 = m135;
                }
                m147 = m141;
            }
            m155 = m147;
        }
        m217 = m155;
        goto tail21;
    }
    tail0:;
    {
        f32 v76 = At<f32>(self, 0x370);
        u64 m210;
        if (v76 > 0.0f) {
            u64 v77 = self->mUnk20;
            u64 v78 = At<u64>((void*)v77, 0xF0);
            u64 v79 = (u64)(s32)At<u32>((void*)v77, 0xE8);
            u64 m168;
            u64 m173;
            if ((u32)v79 == 0) {
                m168 = v78;
                goto tail22;
            }
            {
                u64 t80 = (u64)(v79 << 2);
                u64 l8 = v78;
                u64 l9 = t80;
                for (;;) {
                    u32 v80 = At<u32>((void*)l8, 0x0);
                    if (v80 == 0x97EE0FEAu) {
                        m168 = l8;
                        goto tail22;
                    } else {
                        u64 t81 = (u64)(l9 - 0x4ull);
                        if (l9 != 0x4ull) {
                            u64 nl8 = (u64)((u64)l8 + 0x4);
                            u64 nl9 = t81;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m173 = (u64)(u64)G_71013CE3C0;
                goto tail23;
            }
            tail22:;
            {
                u64 t82 = (u64)&((f32*)(v78))[v79];
                u64 m169;
                if ((u8*)m168 == (u8*)t82) {
                    m169 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v81 = At<u64>((void*)v77, 0xB0);
                    u64 t83 = (u64)(m168 - v78);
                    u64 t84 = (u64)(v81 + t83);
                    m169 = t84;
                }
                m173 = m169;
            }
            tail23:;
            u32 v82 = At<u32>((void*)m173, 0x0);
            u64 m203;
            if ((u32)(v82 + 0x1u) == 0) {
                m203 = m163;
            } else {
                u64 t85 = (u64)((u64)v82 & 0x1FFFFull);
                u64 t86 = (u64)((u64)(u64)m165 + (t85 << 4));
                u64 t87 = (u64)((u8*)t86) + 0x570160ull;
                u64 v83 = At<u64>((void*)t87, 0x0);
                u64 m197;
                if (v83 == 0) {
                    m197 = m163;
                } else {
                    u32 v84 = At<u32>((void*)v83, 0x18);
                    u64 m191;
                    if (v84 != v82) {
                        m191 = m163;
                    } else {
                        u32 v85 = (u32)At<u8>((void*)v83, 0x1C);
                        u32 t88 = (u32)(v85 & 0x6u);
                        u64 m185;
                        if (t88 != 0x2u) {
                            m185 = m163;
                        } else {
                            u64 v86 = At<u64>((void*)v83, 0x0);
                            u64 v87 = At<u64>((void*)v86, 0x10);
                            u64 r8 = ((u64 (*)(u64, f32, f32, f32))v87)(v83, v76, JUNK_S(1), JUNK_S(2));
                            if (!((u32)r8 != 0x97EE0FEAu)) {
                                f32 v88 = self->mUnk378;
                                f32 v89 = G_71013BE794;
                                f32 t89 = v88 * v89;
                                self->mUnk378 = t89;
                                u64 v90 = At<u64>((void*)v4, 0x38);
                                f32 v91 = At<f32>((void*)v83, 0x6B8);
                                f32 v92 = At<f32>((void*)v90, 0x4);
                                f32 v93 = At<f32>((void*)v90, 0x14);
                                f32 v94 = At<f32>((void*)v90, 0x24);
                                f32 t90 = t89 * v92;
                                f32 t91 = t89 * v93;
                                f32 t92 = v91 - t90;
                                f32 v95 = At<f32>((void*)v83, 0x6BC);
                                f32 t93 = v95 - t91;
                                f32 v96 = At<f32>((void*)v83, 0x6C0);
                                At<f32>((void*)v83, 0x6B8) = t92;
                                f32 t94 = t89 * v94;
                                f32 t95 = v96 - t94;
                                At<f32>((void*)v83, 0x6BC) = t93;
                                At<f32>((void*)v83, 0x6C0) = t95;
                            }
                            m185 = r8;
                        }
                        m191 = m185;
                    }
                    m197 = m191;
                }
                m203 = m197;
            }
            m210 = m203;
        } else {
            m210 = m163;
        }
        m217 = m210;
    }
    tail21:;
    return m217;
}
