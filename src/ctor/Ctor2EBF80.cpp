// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFA90[] __asm__("g_71013BFA90");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71000E4AF0(void*, void*, void*, u64, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000E4AF0");
void Fn_7100122EA0(u64, void*, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");

struct Obj2EBF80 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    f64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
};

u32 Get2EBF80(Obj2EBF80* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x71002EBF80
u32 Get2EBF80(Obj2EBF80* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x270];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x140);
    u32 m102;
    if (v1 == 0) {
        goto tail0;
    }
    {
        u32 v2 = self->mUnk18;
        void* m9;
        u32 m93;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v2, 0xB1A9ECEDu);
        if (!ent0) {
            m9 = a3;
            goto tail1;
        } else {
            u64 v3 = (u64)ent0;
            u64 v8 = At<u64>((void*)v3, 0xD0);
            if (v8 != 0) {
                u32 v9 = At<u32>(a3, 0x18);
                u64 m2;
                u64 l0 = v8;
                u64 l1 = 0x0;
                for (;;) {
                    u32 v10 = At<u32>((void*)l0, 0x1C);
                    u64 t4 = (u64)((v10 < v9) ? l1 : l0);
                    u64 t5 = (u64)((v10 < v9) ? (u64)((u64)l0 + 0x8) : l0);
                    u64 v11 = At<u64>((void*)t5, 0x0);
                    if (v11 != 0) {
                        u64 nl0 = v11;
                        u64 nl1 = t4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m2 = t4;
                        break;
                    }
                }
                if (m2 == 0) {
                    m9 = a3;
                    goto tail1;
                } else {
                    u32 v12 = At<u32>((void*)m2, 0x1C);
                    if (v12 > v9) {
                        m9 = a3;
                        goto tail1;
                    } else {
                        f32 v13 = At<f32>((void*)m2, 0x20);
                        if (!(v13 > 0.0f)) {
                            m9 = a3;
                            goto tail1;
                        } else {
                            goto tail0;
                        }
                    }
                }
            } else {
                m9 = a3;
                goto tail1;
            }
        }
        tail1:;
        {
            u64 v14 = At<u64>(a2, 0x0);
            u64 v15 = At<u64>(a2, 0x8);
            u64 v16 = At<u64>(a2, 0x10);
            u64 v17 = At<u64>(a2, 0x18);
            u64 v18 = At<u64>(a2, 0x20);
            u64 v19 = At<u64>(a2, 0x28);
            u32 v20 = self->mUnk50;
            v4f t6 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t7 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            u64 v21 = At<u64>(a4, 0x0);
            u32 v22 = At<u32>(a4, 0x8);
            At<u32>(frame, 0x250) = v22;
            v4f t8 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
            v4f t9 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
            v4f t10 = vzip1q_f32(t8, t6);
            v4f t11 = vzip2q_f32(t8, t6);
            f64 v23 = self->mUnk48;
            v4f t12 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 0);
            v4f t13 = vzip1q_f32(t9, t7);
            v4f t14 = vfmaq_laneq_f32(t12, t11, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 1);
            f64 t15 = __builtin_bit_cast(f64, (u64)v20);
            v4f t16 = vzip2q_f32(t9, t7);
            f32 v24 = At<f32>(frame, 0x250);
            At<u64>(frame, 0x248) = v21;
            v4f t17 = vfmaq_laneq_f32(t14, t13, vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0)), 0);
            f32 v25 = At<f32>(frame, 0x248);
            f32 v26 = At<f32>(frame, 0x24C);
            v4f t18 = vaddq_f32(t16, t17);
            f32 t19 = v25 - vgetq_lane_f32(t18, 0);
            f32 t20 = vgetq_lane_f32(t18, 2);
            At<f32>(frame, 0x244) = vgetq_lane_f32(t18, 2);
            f32 t21 = vgetq_lane_f32(t18, 1);
            At<f64>(frame, 0x23C) = vgetq_lane_f64(vreinterpretq_f64_f32(t18), 0);
            u32 t22 = __builtin_bit_cast(u32, t19);
            f32 t23 = v26 - t21;
            f32 t24 = v24 - t20;
            At<f32>(frame, 0x254) = t19;
            At<f32>(frame, 0x258) = t23;
            At<f32>(frame, 0x25C) = t24;
            f32 m16;
            v4f m18;
            f32 m17;
            f32 m19;
            if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                goto tail10;
            }
            {
                u32 t25 = __builtin_bit_cast(u32, t23);
                u32 t26 = (u32)(0x7F800000u & ~ t25);
                u32 t27 = __builtin_bit_cast(u32, t24);
                u32 t28 = (u32)(t27 & 0x7F800000u);
                if ((t26 != 0x0u) ? t28 == 0x7F800000u : 1) {
                    goto tail10;
                }
                f32 t29 = t23 * t23;
                f32 t30 = __builtin_elementwise_fma(t19, t19, t29);
                f32 v27 = G_71013BE960;
                f32 t31 = __builtin_elementwise_fma(t24, t24, t30);
                f32 m11;
                v4f m13;
                f32 m12;
                f32 m14;
                if (!(t31 >= v27)) {
                    m11 = t23;
                    m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m12 = 0.0f;
                    m14 = 0.0f;
                } else {
                    f64 v28 = At<f64>(frame, 0x254);
                    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t33 = __builtin_bit_cast(f64, (u64)t27);
                    f32 t34 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)), 1);
                    v4f t35 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0))), 1));
                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t32)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vrsqrte_f32(vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vmulxq_laneq_f32(t35, t45, 0);
                    f32 t47 = vgetq_lane_f32(t46, 2);
                    f32 t48 = vgetq_lane_f32(t46, 1);
                    m11 = t34;
                    m13 = t46;
                    m12 = t48;
                    m14 = t47;
                }
                m16 = m11;
                m18 = m13;
                m17 = m12;
                m19 = m14;
                goto tail11;
            }
            tail10:;
            {
                m16 = t23;
                m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m17 = 0.0f;
                m19 = 0.0f;
            }
            tail11:;
            f32 t49 = t19 * t19;
            f32 t50 = __builtin_elementwise_fma(m16, m16, t49);
            At<f32>(frame, 0x260) = vgetq_lane_f32(m18, 0);
            At<f32>(frame, 0x264) = m17;
            At<f32>(frame, 0x268) = m19;
            f32 t51 = __builtin_elementwise_fma(t24, t24, t50);
            f32 m22;
            v4f m23;
            v4f m24;
            if (!(t51 > 0.0f)) {
                m22 = 0.0f;
                m23 = vsetq_lane_f32(t24, vdupq_n_f32(0), 0);
                m24 = vsetq_lane_f32(m16, vdupq_n_f32(0), 0);
            } else {
                v4f t52 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v29 = G_71013BF2E0;
                v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t52, 0);
                v4f t54 = vcombine_f32(vget_low_f32(vmaxq_f32(t53, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vrsqrte_f32(vget_low_f32(t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t59)), vdup_n_f32(0));
                v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                f32 t62 = t51 * vgetq_lane_f32(t61, 0);
                m22 = t62;
                m23 = t58;
                m24 = t59;
            }
            u64 v30 = At<u64>((void*)m9, 0xF0);
            At<f32>(frame, 0x26C) = m22;
            u64 v31 = (u64)(s32)At<u32>((void*)m9, 0xE8);
            u64 m28;
            u64 m32;
            if ((u32)v31 == 0) {
                m28 = v30;
                goto tail12;
            }
            {
                u64 t63 = (u64)(v31 << 2);
                u64 l2 = v30;
                u64 l3 = t63;
                for (;;) {
                    u32 v32 = At<u32>((void*)l2, 0x0);
                    if (v32 == 0x21C57D2Bu) {
                        m28 = l2;
                        goto tail12;
                    } else {
                        u64 t64 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t64;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m32 = (u64)(u64)G_71013CE3C0;
                goto tail13;
            }
            tail12:;
            {
                u64 t65 = (u64)&((f32*)(v30))[v31];
                u64 m29;
                if (m28 == t65) {
                    m29 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v33 = At<u64>((void*)m9, 0xB0);
                    u64 t66 = (u64)(m28 - v30);
                    u64 t67 = (u64)(v33 + t66);
                    m29 = t67;
                }
                m32 = m29;
            }
            tail13:;
            u32 v34 = At<u32>((void*)m32, 0x0);
            u32 m49;
            u32 m71;
            if (!((u32)(v34 + 0x1u) == 0)) {
                m49 = v34;
                goto tail14;
            }
            {
                u64 v35 = At<u64>((void*)m9, 0xD0);
                u64 v36 = (u64)(s32)At<u32>((void*)m9, 0xC8);
                u64 m39;
                u64 m43;
                if ((u32)v36 == 0) {
                    m39 = v35;
                    goto tail15;
                }
                {
                    u64 t68 = (u64)(v36 << 2);
                    u64 l4 = v35;
                    u64 l5 = t68;
                    for (;;) {
                        u32 v37 = At<u32>((void*)l4, 0x0);
                        if (v37 == 0xFBBDACDu) {
                            m39 = l4;
                            goto tail15;
                        } else {
                            u64 t69 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t69;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m43 = (u64)(u64)G_71013CE3C0;
                    goto tail16;
                }
                tail15:;
                {
                    u64 t70 = (u64)&((f32*)(v35))[v36];
                    u64 m40;
                    if (m39 != t70) {
                        u64 v38 = At<u64>((void*)m9, 0xB0);
                        u64 t71 = (u64)(m39 - v35);
                        u64 t72 = (u64)(v38 + t71);
                        m40 = t72;
                    } else {
                        m40 = (u64)(u64)G_71013CE3C0;
                    }
                    m43 = m40;
                }
                tail16:;
                u32 v39 = At<u32>((void*)m43, 0x0);
                if ((u32)(v39 + 0x1u) != 0) {
                    m49 = v39;
                    goto tail14;
                } else {
                    goto tail17;
                }
                tail17:;
                {
                }
                m71 = 0xFFFFFFFF;
                goto tail19;
            }
            tail14:;
            {
                u32 t73 = (u32)(m49 & 0x1FFFFu);
                u64 t74 = (u64)((u64)a1 + ((u64)(u32)t73 << 4));
                u64 t75 = (u64)((u8*)t74) + 0x570160ull;
                u64 v40 = At<u64>((void*)t75, 0x0);
                u32 m63;
                if (v40 == 0) {
                    goto tail20;
                }
                {
                    u32 v41 = At<u32>((void*)v40, 0x18);
                    if (v41 != m49) {
                        goto tail20;
                    }
                    u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                    u32 t76 = (u32)(v42 & 0x6u);
                    if (t76 != 0x2u) {
                        goto tail20;
                    }
                    u64 v43 = At<u64>((void*)v40, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x18);
                    u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v44)(v40, m22, t51, vgetq_lane_f32(m23, 0), vgetq_lane_f32(m24, 0), m17, vgetq_lane_f32(m18, 0), m19, JUNK_S(7));
                    if ((u32)r1 != 0xFBBDACDu) {
                        goto tail20;
                    }
                    u64 v45 = At<u64>((void*)v40, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x80);
                    u64 r2 = ((u64 (*)(u64, void*))v46)(v40, a1);
                    if (r2 == 0) {
                        goto tail20;
                    }
                    u32 v47 = At<u32>((void*)r2, 0x0);
                    m63 = v47;
                    goto tail22;
                }
                tail20:;
                {
                    m63 = 0xFFFFFFFF;
                }
                tail22:;
                m71 = m63;
            }
            tail19:;
            u64 v48 = At<u64>(a1, 0x6F02B8);
            u64 m78;
            if (v48 == 0) {
                Fn_710017316C(a1);
                u64 v49 = At<u64>(a1, 0x6F02B8);
                m78 = v49;
            } else {
                m78 = v48;
            }
            u64 v50 = self->mUnk20;
            At<u32>(frame, 0x38) = 0x0;
            At<u32>(frame, 0x8) = m71;
            Fn_71000E4AF0((u8*)m78 + 0x1E190, (frame + 0x23C), (frame + 0x8), v50, (frame + 0x38), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
            u64 v51 = self->mUnk30;
            At<u64>(frame, 0x30) = 0x0;
            At<u64>(frame, 0x8) = 0xFFFFFFFF00000000;
            At<u64>(frame, 0x10) = 0xFFFFFFFF;
            u64 v52 = At<u64>(G_71013BFA88, 0);
            u32 v53 = At<u32>(G_71013BFA90, 0);
            At<u64>(frame, 0x18) = v52;
            u32 v54 = At<u32>(G_71013CB294, 0);
            At<u32>(frame, 0x28) = v54;
            At<u32>(frame, 0x2C) = v54;
            At<u32>(frame, 0x20) = v53;
            At<u32>(frame, 0x24) = v54;
            Fn_7100122EA0(m78, (frame + 0x38), (frame + 0x23C), v51, 0x1, (frame + 0x8));
            u32 v55 = At<u32>(frame, 0x8);
            u32 t77 = (u32)((v55 == 0x0u) ? 1 : 0);
            if (!(v55 == 0)) {
                u32 v56 = At<u32>(frame, 0x10);
                if (!((u32)(v56 + 0x1u) == 0)) {
                    u64 t78 = (u64)((u64)v56 & 0x7FFull);
                    u64 t79 = (u64)&((u64*)(m78))[t78];
                    u64 v57 = At<u64>((void*)t79, 0x10);
                    if (!(v57 == 0)) {
                        u32 v58 = At<u32>((void*)v57, 0x0);
                        if (!(v58 != v56)) {
                            u32 v59 = At<u32>((void*)v57, 0x4);
                            EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v59);
                            if (ent1) {
                                u64 v60 = (u64)ent1;
                                u64 v63 = At<u64>((void*)v60, 0x20);
                                if (!(v63 == 0)) {
                                    if (!(v63 != (u64)(u64)m9)) {
                                        goto tail0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m93 = t77;
        }
        m102 = m93;
        goto tail23;
    }
    tail0:;
    {
        m102 = 0x1;
    }
    tail23:;
    return m102;
}
