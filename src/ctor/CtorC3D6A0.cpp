// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
bool Fn_LinkChecker_IsLinkReady(void*, void*) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");
f32 Fn_acosf(f32) __asm__("acosf");

struct ObjC3D6A0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x15C];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u8 mPad1C0[0x220];
    u64 mUnk3E0;  // 0x3E0
    u8 mPad3E8[0xD0];
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x4];
    u64 mUnk4C0;  // 0x4C0
    u8 mUnk4C8;  // 0x4C8
    u8 mPad4C9[0xCF];
    f32 mUnk598;  // 0x598
    u8 mPad59C[0x4];
    f32 mUnk5A0;  // 0x5A0
    u8 mPad5A4[0x34];
    u8 mUnk5D8;  // 0x5D8
    u8 mPad5D9[0x7];
    u8 mUnk5E0;  // 0x5E0
    u8 mPad5E1[0xF];
    u8 mUnk5F0;  // 0x5F0
    u8 mPad5F1[0x3];
    u32 mUnk5F4;  // 0x5F4
    u8 mPad5F8[0xDC];
    f32 mUnk6D4;  // 0x6D4
    f32 mUnk6D8;  // 0x6D8
    u8 mPad6DC[0x1A];
    u8 mUnk6F6;  // 0x6F6
    u8 mUnk6F7;  // 0x6F7
};

f32 InitC3D6A0(ObjC3D6A0* self, u8* a1, f32 f0);

// 0x7100C3D6A0
f32 InitC3D6A0(ObjC3D6A0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    self->mUnk5D8 = 0x0;
    self->mUnk5F4 = 0x1010101;
    u64 v0 = self->mUnk20;
    self->mUnk5E0 = 0x0;
    self->mUnk5F0 = 0x0;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m57;
    f32 m56;
    void* m59;
    u64 m49;
    f32 m48;
    void* m51;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xE7D5ED8Bu);
    if (!ent0) {
        m49 = (u64)(u64)self;
        m48 = f0;
        m51 = a1;
    } else {
        u64 m41;
        f32 m40;
        void* m43;
        u64 m33;
        f32 m32;
        void* m35;
        u64 m25;
        f32 m24;
        void* m27;
        f32 m18;
        void* m19;
        u64 v7 = (u64)ent0;
        u32 v14 = (u32)At<u8>((void*)v7, 0x495);
        u64 v15 = At<u64>((void*)v7, 0x30);
        u64 t12 = (u64)((v14 == 0x0u) ? (u64)((u64)v15 + 0x80) : (u64)((u64)v7 + 0x494));
        u32 v16 = (u32)At<u8>((void*)t12, 0x0);
        f32 m15;
        void* m16;
        if (v16 == 0) {
            u64 t13 = (u64)(a1) + 0x6F02E0ull;
            u64 v17 = At<u64>((void*)t13, 0x0);
            f32 v18 = At<f32>((void*)v17, 0x4);
            m15 = v18;
            m16 = a1;
        } else {
            m15 = f0;
            m16 = a1;
        }
        m18 = m15;
        m19 = m16;
        m25 = (u64)self;
        m24 = m18;
        m27 = m19;
        m33 = m25;
        m32 = m24;
        m35 = m27;
        m41 = m33;
        m40 = m32;
        m43 = m35;
        m49 = m41;
        m48 = m40;
        m51 = m43;
    }
    m57 = m49;
    m56 = m48;
    m59 = m51;
    u64 v19 = self->mUnk3E0;
    u64 m73;
    if (v19 == 0) {
        m73 = m57;
    } else {
        u64 m66;
        u64 l2 = m57;
        u64 l3 = v19;
        for (;;) {
            u64 v20 = At<u64>((void*)l3, 0x18);
            u64 v21 = At<u64>((void*)l3, 0x20);
            u64 v22 = At<u64>((void*)l3, 0x28);
            u64 t14 = (u64)(v20 + (u64)((s64)v22 >> 1));
            u64 m60;
            if ((((u32)v22 >> 0) & 1) == 0) {
                m60 = v21;
            } else {
                u64 v23 = At<u64>((void*)t14, 0x0);
                u64 t15 = (u64)((u8*)v23) + v21;
                u64 v24 = At<u64>((void*)t15, 0x0);
                m60 = v24;
            }
            u64 v25 = At<u64>((void*)l3, 0x10);
            u64 r2 = ((u64 (*)(u64, void*, f32))m60)(t14, m59, m56);
            if (v25 != 0) {
                u64 nl2 = r2;
                u64 nl3 = v25;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m66 = r2;
                break;
            }
        }
        m73 = m66;
    }
    u32 v26 = (u32)self->mUnk6F6;
    u32 m83;
    if (v26 != 0) {
        m83 = 0x1;
    } else {
        u64 v27 = self->mUnk4C0;
        self->mUnk4C8 = 0x1;
        u32 m79;
        u64 l4 = m73;
        u64 l5 = v27;
        u64 l6 = 0x28;
        for (;;) {
            u64 v28 = self->mUnk4C0;
            u64 v29 = (u64)(s32)self->mUnk4B8;
            u64 t16 = (u64)(v28 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)(u32)l6);
            u32 t17 = (u32)((l5 != t16) ? 1 : 0);
            if (l5 != t16) {
                u64 v30 = At<u64>((void*)l5, 0x8);
                u64 v31 = At<u64>((void*)l5, 0x10);
                At<u64>(frame, 0x10) = l5;
                u64 v32 = At<u64>((void*)l5, 0x18);
                u64 t18 = (u64)(v30 + (u64)((s64)v32 >> 1));
                u64 m77;
                if ((((u32)v32 >> 0) & 1) == 0) {
                    m77 = v31;
                } else {
                    u64 v33 = At<u64>((void*)t18, 0x0);
                    u64 t19 = (u64)((u8*)v33) + v31;
                    u64 v34 = At<u64>((void*)t19, 0x0);
                    m77 = v34;
                }
                u64 r3 = ((u64 (*)(u64, void*))m77)(t18, m59);
                u64 v35 = At<u64>(frame, 0x10);
                if ((((u32)r3 >> 0) & 1) == 0) {
                    u64 nl4 = r3;
                    u64 nl5 = (u64)((u64)v35 + 0x28);
                    u64 nl6 = 0x28;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m79 = t17;
                    break;
                }
            } else {
                m79 = t17;
                break;
            }
        }
        self->mUnk4C8 = 0x0;
        m83 = m79;
    }
    u32 v36 = self->mUnk38;
    self->mUnk6F7 = (u8)m83;
    u32 t20 = (u32)(v36 - 0x1u);
    if (!((s32)v36 < (s32)0x1u)) {
        u64 v37 = self->mUnk198;
        u64 t21 = (u64)(v37 + ((u64)t20 << 5));
        u64 v38 = At<u64>((void*)t21, 0x0);
        u64 v39 = At<u64>((void*)t21, 0x8);
        u64 v40 = At<u64>((void*)t21, 0x10);
        u64 t22 = (u64)(v38 + (u64)((s64)v40 >> 1));
        u64 m85;
        if ((((u32)v40 >> 0) & 1) == 0) {
            m85 = v39;
        } else {
            u64 v41 = At<u64>((void*)t22, 0x0);
            u64 t23 = (u64)((u8*)v41) + v39;
            u64 v42 = At<u64>((void*)t23, 0x0);
            m85 = v42;
        }
        ((void (*)(u64, void*, void*, f32))m85)(t22, m59, (u8*)self + 0x598, f0);
    }
    u64 v43 = self->mUnk1A0;
    u64 v44 = self->mUnk1A8;
    u64 v45 = self->mUnk1B0;
    if (v43 != 0) {
        u64 t24 = (u64)(v45 & 0x1ull);
        u64 t25 = (u64)(v43 + (u64)((s64)v45 >> 1));
        u64 m88;
        if (t24 == 0) {
            m88 = v44;
        } else {
            u64 v46 = At<u64>((void*)t25, 0x0);
            u64 t26 = (u64)((u8*)v46) + v44;
            u64 v47 = At<u64>((void*)t26, 0x0);
            m88 = v47;
        }
        ((void (*)(u64, void*, void*, f32))m88)(t25, m59, (u8*)self + 0x598, f0);
    } else {
        u64 t27 = (u64)(v45 & 0x1ull);
        u64 t28 = (u64)(t27 | v44);
        u32 t29 = (u32)(((v45 != 0x0ull) ? t28 == 0x0ull : 1) ? 1 : 0);
        if (v44 != 0) {
            u64 t30 = (u64)(v43 + (u64)((s64)v45 >> 1));
            u64 m90;
            if (t27 == 0) {
                m90 = v44;
            } else {
                u64 v48 = At<u64>((void*)t30, 0x0);
                u64 t31 = (u64)((u8*)v48) + v44;
                u64 v49 = At<u64>((void*)t31, 0x0);
                m90 = v49;
            }
            ((void (*)(u64, void*, void*, f32))m90)(t30, m59, (u8*)self + 0x598, f0);
        } else {
            if (t29 == 0) {
                u64 t32 = (u64)(v43 + (u64)((s64)v45 >> 1));
                u64 m92;
                if (t27 == 0) {
                    m92 = v44;
                } else {
                    u64 v50 = At<u64>((void*)t32, 0x0);
                    u64 t33 = (u64)((u8*)v50) + v44;
                    u64 v51 = At<u64>((void*)t33, 0x0);
                    m92 = v51;
                }
                ((void (*)(u64, void*, void*, f32))m92)(t32, m59, (u8*)self + 0x598, f0);
            } else {
                u64 v52 = self->mUnk1B8;
                if (v52 != 0) {
                    u64 t34 = (u64)(v43 + (u64)((s64)v45 >> 1));
                    u64 m94;
                    if (t27 == 0) {
                        m94 = v44;
                    } else {
                        u64 v53 = At<u64>((void*)t34, 0x0);
                        u64 t35 = (u64)((u8*)v53) + v44;
                        u64 v54 = At<u64>((void*)t35, 0x0);
                        m94 = v54;
                    }
                    ((void (*)(u64, void*, void*, f32))m94)(t34, m59, (u8*)self + 0x598, f0);
                }
            }
        }
    }
    f32 v55 = self->mUnk598;
    u32 t36 = __builtin_bit_cast(u32, v55);
    v4f m111;
    f32 m112;
    f32 m114;
    if ((u32)(0x7F800000u & (u32)~t36) == 0) {
        m111 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m112 = 0.0f;
        m114 = 0.0f;
    } else {
        f32 v56 = self->mUnk5A0;
        u32 t37 = __builtin_bit_cast(u32, v56);
        v4f m106;
        f32 m107;
        f32 m110;
        if ((u32)(0x7F800000u & (u32)~t37) == 0) {
            m106 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m107 = 0.0f;
            m110 = 0.0f;
        } else {
            f32 t38 = __builtin_elementwise_fma(v55, v55, 0.0f);
            f32 v57 = G_71013BE960;
            f32 t39 = __builtin_elementwise_fma(v56, v56, t38);
            v4f m100;
            f32 m101;
            f32 m105;
            if (!(t39 >= v57)) {
                m100 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m101 = 0.0f;
                m105 = 0.0f;
            } else {
                v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v55, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 t41 = __builtin_bit_cast(f64, (u64)t37);
                v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t40), 1));
                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t42)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vrsqrte_f32(vget_low_f32(t46)), vdup_n_f32(0));
                v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                v4f t54 = vmulxq_laneq_f32(t43, t53, 0);
                f32 t55 = vgetq_lane_f32(t54, 2);
                f32 t56 = vgetq_lane_f32(t54, 1);
                m100 = t54;
                m101 = t56;
                m105 = t55;
            }
            m106 = m100;
            m107 = m101;
            m110 = m105;
        }
        m111 = m106;
        m112 = m107;
        m114 = m110;
    }
    u64 v58 = self->mUnk20;
    u64 v59 = At<u64>((void*)v58, 0x38);
    f32 v60 = At<f32>((void*)v59, 0x8);
    u32 t57 = __builtin_bit_cast(u32, v60);
    v4f m130;
    f32 m128;
    f32 m129;
    if ((u32)(0x7F800000u & (u32)~t57) == 0) {
        m130 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m128 = 0.0f;
        m129 = 0.0f;
    } else {
        f32 v61 = At<f32>((void*)v59, 0x28);
        u32 t58 = __builtin_bit_cast(u32, v61);
        v4f m124;
        f32 m122;
        f32 m123;
        if ((u32)(0x7F800000u & (u32)~t58) == 0) {
            m124 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m122 = 0.0f;
            m123 = 0.0f;
        } else {
            f32 t59 = __builtin_elementwise_fma(v60, v60, 0.0f);
            f32 v62 = G_71013BE960;
            f32 t60 = __builtin_elementwise_fma(v61, v61, t59);
            v4f m118;
            f32 m116;
            f32 m117;
            if (!(t60 >= v62)) {
                m118 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m116 = 0.0f;
                m117 = 0.0f;
            } else {
                v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v60, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 t62 = __builtin_bit_cast(f64, (u64)t58);
                v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                v4f t64 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t61), 1));
                v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t66 = vcombine_f32(vget_low_f32(vaddq_f32(t65, t63)), vdup_n_f32(0));
                v4f t67 = vcombine_f32(vpadd_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                v4f t68 = vcombine_f32(vrsqrte_f32(vget_low_f32(t67)), vdup_n_f32(0));
                v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
                v4f t73 = vcombine_f32(vrsqrts_f32(vget_low_f32(t67), vget_low_f32(t72)), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
                v4f t75 = vmulxq_laneq_f32(t64, t74, 0);
                f32 t76 = vgetq_lane_f32(t75, 2);
                f32 t77 = vgetq_lane_f32(t75, 1);
                m118 = t75;
                m116 = t77;
                m117 = t76;
            }
            m124 = m118;
            m122 = m116;
            m123 = m117;
        }
        m130 = m124;
        m128 = m122;
        m129 = m123;
    }
    f32 t78 = vgetq_lane_f32(m111, 0) * vgetq_lane_f32(m111, 0);
    f32 t79 = __builtin_elementwise_fma(m112, m112, t78);
    v4f t80 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t81 = __builtin_elementwise_fma(m114, m114, t79);
    f32 m134;
    if (!(t81 > 0.0f)) {
        m134 = 0.0f;
    } else {
        f64 v63 = G_71013BF2E0;
        v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), t80, 0);
        v4f t83 = vcombine_f32(vget_low_f32(vmaxq_f32(t82, vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t84 = vcombine_f32(vrsqrte_f32(vget_low_f32(t83)), vdup_n_f32(0));
        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
        v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
        v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
        v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
        v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t88)), vdup_n_f32(0));
        v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
        f32 t91 = t81 * vgetq_lane_f32(t90, 0);
        m134 = t91;
    }
    f32 t92 = vgetq_lane_f32(m130, 0) * vgetq_lane_f32(m130, 0);
    f32 t93 = __builtin_elementwise_fma(m128, m128, t92);
    f32 t94 = __builtin_elementwise_fma(m129, m129, t93);
    v4f m151;
    v4f m152;
    f32 m149;
    if (!(t94 > 0.0f)) {
        m151 = m111;
        m152 = m130;
        m149 = 0.0f;
    } else {
        v4f m144;
        v4f m145;
        f32 m142;
        if (!(m134 > 1.1920928955078125e-07f)) {
            m144 = m111;
            m145 = m130;
            m142 = 0.0f;
        } else {
            v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), t80, 0);
            f64 v64 = G_71013BF2E0;
            v4f t96 = vcombine_f32(vget_low_f32(vmaxq_f32(t95, vreinterpretq_f32_f64(vsetq_lane_f64(v64, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t97 = vcombine_f32(vrsqrte_f32(vget_low_f32(t96)), vdup_n_f32(0));
            v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
            v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
            v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
            v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
            v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t96), vget_low_f32(t101)), vdup_n_f32(0));
            v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
            f32 t104 = t94 * vgetq_lane_f32(t103, 0);
            v4f m137;
            v4f m138;
            f32 m135;
            if (!(t104 > 1.1920928955078125e-07f)) {
                m137 = m111;
                m138 = m130;
                m135 = 0.0f;
            } else {
                f32 t105 = m112 * m128;
                f32 t106 = __builtin_elementwise_fma(vgetq_lane_f32(m111, 0), vgetq_lane_f32(m130, 0), t105);
                f32 t107 = m134 * t104;
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m130), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m130), 1);
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m111), 0);
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m111), 1);
                f32 t108 = __builtin_elementwise_fma(m114, m129, t106);
                f32 t109 = t108 / t107;
                f32 t110 = -1.0f - t109;
                f32 t111 = (t110 >= 0.0f) ? -1.0f : t109;
                f32 t112 = t111 + -1.0f;
                f32 t113 = (t112 >= 0.0f) ? 1.0f : t111;
                f32 r9 = Fn_acosf(t113);
                u64 v65 = At<u64>(frame, 0x0);
                u64 v66 = At<u64>(frame, 0x8);
                u64 v67 = At<u64>(frame, 0x10);
                u64 v68 = At<u64>(frame, 0x18);
                m137 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68)));
                m138 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66)));
                m135 = r9;
            }
            m144 = m137;
            m145 = m138;
            m142 = m135;
        }
        m151 = m144;
        m152 = m145;
        m149 = m142;
    }
    f32 t114 = -(m129 * vgetq_lane_f32(m151, 0));
    f32 t115 = __builtin_elementwise_fma(m114, vgetq_lane_f32(m152, 0), t114);
    f32 t116 = -(m149);
    f32 v69 = G_71013BEE04;
    f32 t117 = (t115 >= 0.0f) ? m149 : t116;
    f32 t118 = t117 * v69;
    f32 v70 = self->mUnk6D4;
    f32 t119 = t118 - v70;
    f32 m157;
    if (t119 > 0.5f) {
        f32 t120 = t118 + -1.0f;
        f32 t121 = t120 - v70;
        m157 = t121;
    } else {
        f32 m156;
        if (t119 < -0.5f) {
            f32 t122 = t118 + 1.0f;
            f32 t123 = t122 - v70;
            m156 = t123;
        } else {
            m156 = t119;
        }
        m157 = m156;
    }
    f32 v71 = G_71013BEC88;
    f32 t124 = __builtin_elementwise_fma(m157, v71, v70);
    f32 m158;
    if (t124 > 0.5f) {
        f32 t125 = t124 + -1.0f;
        m158 = t125;
    } else {
        m158 = t124;
    }
    f32 m161;
    if (m158 < -0.5f) {
        f32 t126 = m158 + 1.0f;
        m161 = t126;
    } else {
        m161 = m158;
    }
    f32 v72 = self->mUnk6D8;
    self->mUnk6D4 = m161;
    f32 t127 = v72 - f0;
    f32 t128 = 0.0f - t127;
    f32 t129 = (t128 >= 0.0f) ? 0.0f : t127;
    self->mUnk6D8 = t129;
    bool r10 = Fn_LinkChecker_IsLinkReady(self, m59);
    f32 m162;
    if (!r10) {
        f32 v73 = At<f32>(self, 0x6DC);
        At<u32>(self, 0x6E0) = 0x0;
        f32 t130 = v73 + f0;
        At<f32>(self, 0x6DC) = t130;
        m162 = t130;
    } else {
        f32 v74 = At<f32>(self, 0x6E0);
        At<u32>(self, 0x6DC) = 0x0;
        f32 t131 = v74 + f0;
        At<f32>(self, 0x6E0) = t131;
        m162 = t131;
    }
    return m162;
}
