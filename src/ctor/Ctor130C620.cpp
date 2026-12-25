// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const u64 G_71013C0168 __asm__("g_71013C0168");
extern const u32 G_71013C0170 __asm__("g_71013C0170");
extern const u64 G_71013C0178 __asm__("g_71013C0178");
extern const u32 G_71013C0180 __asm__("g_71013C0180");
extern const u64 G_71013C0188 __asm__("g_71013C0188");
extern const u32 G_71013C0190 __asm__("g_71013C0190");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u32 G_7101A90DB4 __asm__("g_7101A90DB4");
Pair2 Fn_710071B8C8(void*, void*) __asm__("Fn_710071B8C8");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;

struct Obj130C620 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1C];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x17C];
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    f32 mUnk1CC;  // 0x1CC
    u8 mUnk1D0;  // 0x1D0
};

u64 Fn_710130C620(Obj130C620* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710130C620");

// 0x710130C620
u64 Fn_710130C620(Obj130C620* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a2, 0x0);
    void* m92;
    f32 m89;
    f32 m90;
    void* m91;
    u32 m127;
    u64 m120;
    if (v0 == 0) {
        m92 = self;
        m89 = f0;
        m90 = f1;
        m91 = self;
        goto tail0;
    }
    {
        u32 v1 = At<u32>((void*)v0, 0x8);
        f32 m0;
        u32 m88;
        u64 m82;
        if (v1 != 0x5AA162C2u) {
            if (v1 != 0x1FF64429u) {
                m92 = self;
                m89 = f0;
                m90 = f1;
                m91 = self;
                goto tail0;
            } else {
                f32 v2 = At<f32>((void*)v0, 0x10);
                m0 = v2;
                goto tail1;
            }
        } else {
            m0 = 0.0f;
            goto tail1;
        }
        tail1:;
        {
            u32 v3 = At<u32>((void*)v0, 0xC);
            f32 m36;
            f32 m37;
            f32 m38;
            f32 m40;
            u64 m42;
            u64 m43;
            void* m44;
            u32 m76;
            u64 m70;
            if (v3 == 0x3u) {
                u64 v4 = self->mUnk20;
                u64 v5 = At<u64>((void*)v4, 0x38);
                f32 v6 = At<f32>((void*)v5, 0x44);
                f32 v7 = At<f32>((void*)v5, 0x3C);
                f32 v8 = At<f32>((void*)v5, 0x40);
                u32 v9 = self->mUnk44;
                u64 m15;
                if ((u32)(v9 + 0x1u) == 0) {
                    goto tail5;
                }
                {
                    u64 t0 = (u64)((u64)v9 & 0x1FFFFull);
                    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                    u64 v10 = At<u64>((void*)t2, 0x0);
                    if (v10 == 0) {
                        goto tail5;
                    }
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    if (v11 != v9) {
                        goto tail5;
                    }
                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t3 = (u32)(v12 & 0x6u);
                    if (t3 != 0x2u) {
                        goto tail5;
                    }
                    u64 v13 = At<u64>((void*)v10, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x10);
                    u64 r0 = ((u64 (*)(u64))v14)(v10);
                    if ((u32)r0 != 0x21C57D2Bu) {
                        goto tail5;
                    }
                    m15 = v10;
                    goto tail7;
                }
                tail5:;
                {
                    m15 = 0x0;
                }
                tail7:;
                u64 t4 = (u64)(a1) + 0x6F02B8ull;
                u64 v15 = At<u64>((void*)t4, 0x0);
                f32 m29;
                f32 m28;
                f32 m30;
                if (v15 == 0) {
                    m29 = v8;
                    m28 = v7;
                    m30 = v6;
                } else {
                    u32 v16 = At<u32>((void*)m15, 0x140);
                    f32 m25;
                    f32 m24;
                    f32 m26;
                    if ((u32)(v16 + 0x1u) == 0) {
                        m25 = v8;
                        m24 = v7;
                        m26 = v6;
                    } else {
                        u64 t5 = (u64)((u64)v16 & 0x7FFull);
                        u64 t6 = (u64)&((u64*)(v15))[t5];
                        u64 v17 = At<u64>((void*)t6, 0x10);
                        f32 m21;
                        f32 m20;
                        f32 m22;
                        if (v17 == 0) {
                            m21 = v8;
                            m20 = v7;
                            m22 = v6;
                        } else {
                            u32 v18 = At<u32>((void*)v17, 0x0);
                            f32 m18;
                            f32 m17;
                            f32 m19;
                            if (v18 != v16) {
                                m18 = v8;
                                m17 = v7;
                                m19 = v6;
                            } else {
                                f64 v19 = At<f64>((void*)v17, 0x50);
                                f64 v20 = At<f64>((void*)v17, 0x58);
                                f64 v21 = At<f64>((void*)v17, 0x120);
                                f64 v22 = At<f64>((void*)v17, 0x128);
                                f64 t7 = v20 - v22;
                                f64 v23 = At<f64>((void*)v17, 0x130);
                                f64 t8 = v19 - v21;
                                f64 v24 = At<f64>((void*)v17, 0x60);
                                f32 t9 = (f32)t7;
                                f64 t10 = v24 - v23;
                                f32 t11 = (f32)t8;
                                f32 t12 = (f32)t10;
                                m18 = t9;
                                m17 = t11;
                                m19 = t12;
                            }
                            m21 = m18;
                            m20 = m17;
                            m22 = m19;
                        }
                        m25 = m21;
                        m24 = m20;
                        m26 = m22;
                    }
                    m29 = m25;
                    m28 = m24;
                    m30 = m26;
                }
                u64 v25 = self->mUnk20;
                u64 v26 = At<u64>((void*)v25, 0x38);
                f32 v27 = At<f32>((void*)v26, 0x44);
                f32 v28 = At<f32>((void*)v26, 0x3C);
                f32 v29 = At<f32>((void*)v26, 0x40);
                f32 t13 = v29 - m29;
                f32 t14 = v28 - m28;
                f32 t15 = v27 - m30;
                f32 t16 = t14 * t14;
                f32 t17 = __builtin_elementwise_fma(t13, t13, t16);
                f32 t18 = __builtin_elementwise_fma(t15, t15, t17);
                f32 m32;
                if (!(t18 > 0.0f)) {
                    m32 = 0.0f;
                } else {
                    v4f t19 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v30 = G_71013BF2E0;
                    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t19, 0);
                    v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(t20, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t21, t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t21, t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t27)), vdup_n_f32(0));
                    f32 t29 = t18 * vgetq_lane_f32(t28, 0);
                    m32 = t29;
                }
                f32 t30 = m32 / f0;
                Pair2 p1 = Fn_710071B8C8(self, a1);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                f32 v31 = At<f32>((void*)r1, 0x9C);
                f32 t31 = t30 / v31;
                u64 v32 = self->mUnk20;
                u64 v33 = At<u64>((void*)v32, 0x38);
                f32 v34 = At<f32>((void*)v33, 0x8);
                f32 v35 = At<f32>((void*)v33, 0x18);
                f32 v36 = At<f32>((void*)v33, 0x28);
                f32 t32 = m0 * v34;
                f32 t33 = m0 * v35;
                f32 t34 = m0 * v36;
                f32 t35 = t31 * t32;
                f32 t36 = t31 * t33;
                f32 t37 = t31 * t34;
                f32 v37 = At<f32>((void*)v33, 0x3C);
                f32 v38 = At<f32>((void*)v33, 0x40);
                f32 t38 = t35 + v37;
                f32 t39 = t36 + v38;
                f32 v39 = At<f32>((void*)v33, 0x44);
                f32 t40 = t37 + v39;
                m36 = t38;
                m37 = t39;
                m38 = t40;
                m40 = v38;
                m42 = r1;
                m43 = y1;
                m44 = a1;
                goto tail4;
            } else {
                if (v3 == 0x2u) {
                    f32 t41 = __builtin_fabsf(m0);
                    f32 v40 = G_71013BEEAC;
                    if (!(t41 < v40)) {
                        u64 v41 = self->mUnk20;
                        u64 v42 = At<u64>((void*)v41, 0x38);
                        f32 v43 = At<f32>((void*)v42, 0x8);
                        f32 v44 = At<f32>((void*)v42, 0x18);
                        f32 v45 = At<f32>((void*)v42, 0x28);
                        f32 t42 = m0 * v43;
                        f32 v46 = At<f32>((void*)v42, 0x3C);
                        f32 v47 = At<f32>((void*)v42, 0x40);
                        f32 t43 = m0 * v44;
                        f32 t44 = m0 * v45;
                        f32 t45 = t42 + v46;
                        f32 v48 = At<f32>((void*)v42, 0x44);
                        f32 t46 = t43 + v47;
                        f32 t47 = t44 + v48;
                        m36 = t45;
                        m37 = t46;
                        m38 = t47;
                        m40 = v47;
                        m42 = (u64)(u64)self;
                        m43 = (u64)(u64)a1;
                        m44 = a1;
                        goto tail4;
                    } else {
                        m92 = self;
                        m89 = t41;
                        m90 = v40;
                        m91 = self;
                        goto tail0;
                    }
                } else {
                    if (v3 != 0x1u) {
                        m92 = self;
                        m89 = f0;
                        m90 = f1;
                        m91 = self;
                        goto tail0;
                    } else {
                        u32 v49 = (u32)self->mUnk1D0;
                        if (v49 == 0) {
                            m92 = self;
                            m89 = f0;
                            m90 = f1;
                            m91 = self;
                            goto tail0;
                        } else {
                            f32 v50 = self->mUnk1C4;
                            f32 v51 = self->mUnk1C8;
                            f32 v52 = self->mUnk1CC;
                            m36 = v50;
                            m37 = v51;
                            m38 = v52;
                            m40 = f4;
                            m42 = (u64)(u64)self;
                            m43 = (u64)(u64)a1;
                            m44 = a1;
                            goto tail4;
                        }
                    }
                }
            }
            tail4:;
            {
                At<u8>(frame, 0x3C) = 0x1;
                u32 v53 = self->mUnk18;
                f32 t48 = m36 + 0.0f;
                f32 t49 = m37 + 0.0f;
                f32 t50 = m38 + 0.0f;
                At<u32>(frame, 0x8) = v53;
                u64 v54 = G_71013C0178;
                u64 v55 = G_71013C0168;
                At<f32>(frame, 0x18) = t48;
                At<f32>(frame, 0x28) = t49;
                At<u64>(frame, 0x1C) = v54;
                u32 v56 = G_71013C0180;
                At<u64>(frame, 0xC) = v55;
                u32 v57 = G_71013C0170;
                At<u32>(frame, 0x24) = v56;
                u32 v58 = G_71013C0190;
                u64 v59 = G_71013C0188;
                At<u32>(frame, 0x14) = v57;
                u32 v60 = G_7101A90DB4;
                At<u32>(frame, 0x34) = v58;
                At<u64>(frame, 0x2C) = v59;
                At<f32>(frame, 0x38) = t50;
                At<u64>(frame, 0x40) = 0x0;
                At<void*>(frame, 0x48) = G_7101825338;
                for (;;) {
                    u32 t51 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                    u32 t52 = (u32)(t51 + 0x1u);
                    u32 t53 = t51;
                    u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t54 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v61 = self->mUnk10;
                u64 v62 = (u64)(s32)At<u32>((void*)v61, 0x30);
                u64 m62;
                if ((u32)v62 == 0) {
                    m62 = m42;
                } else {
                    u64 v63 = At<u64>((void*)v61, 0x38);
                    u64 t55 = (u64)(v62 << 6);
                    u64 m56;
                    f32 l0 = t48;
                    f32 l1 = t49;
                    f32 l2 = t50;
                    f32 l3 = m40;
                    u64 l4 = m42;
                    u64 l5 = m43;
                    u64 l6 = v63;
                    u64 l7 = t55;
                    for (;;) {
                        u32 v64 = At<u32>((void*)l6, 0x0);
                        u64 m51;
                        u64 m52;
                        if (v64 != v60) {
                            m51 = l4;
                            m52 = l5;
                        } else {
                            Pair2 p2 = Fn_FireConnection(self, m44, l6, (frame + 0x40), (frame + 0x8));
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            m51 = r2;
                            m52 = y2;
                        }
                        u64 t56 = (u64)(l7 - 0x40ull);
                        if (l7 != 0x40ull) {
                            u64 nl4 = m51;
                            u64 nl5 = m52;
                            u64 nl6 = (u64)((u64)l6 + 0x40);
                            u64 nl7 = t56;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m56 = m51;
                            break;
                        }
                    }
                    m62 = m56;
                }
                u64 v65 = At<u64>(frame, 0x48);
                u32 m65;
                for (;;) {
                    u32 t57 = __atomic_load_n((u32*)((u8*)v65 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t58 = (u32)(t57 - 0x1u);
                    u32 t59 = t57;
                    u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v65 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t60 != 0) {
                        continue;
                    } else {
                        m65 = t58;
                        break;
                    }
                }
                m76 = m65;
                m70 = m62;
            }
            m88 = m76;
            m82 = m70;
        }
        m127 = m88;
        m120 = m82;
        goto tail11;
    }
    tail0:;
    {
        u32 v66 = At<u32>((void*)m92, 0x18);
        At<u8>(frame, 0x3C) = 0x0;
        At<u32>(frame, 0x8) = v66;
        u32 v67 = G_7101A90DB4;
        At<u64>(frame, 0x40) = 0x0;
        At<void*>(frame, 0x48) = G_7101825338;
        for (;;) {
            u32 t61 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
            u32 t62 = (u32)(t61 + 0x1u);
            u32 t63 = t61;
            u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t64 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v68 = At<u64>((void*)m92, 0x10);
        u64 v69 = (u64)(s32)At<u32>((void*)v68, 0x30);
        u64 m113;
        if ((u32)v69 == 0) {
            m113 = (u64)(u64)m91;
        } else {
            u64 v70 = At<u64>((void*)v68, 0x38);
            u64 t65 = (u64)(v69 << 6);
            u64 m106;
            f32 l8 = m89;
            f32 l9 = m90;
            f32 l10 = f2;
            f32 l11 = f3;
            f32 l12 = f4;
            f32 l13 = f5;
            f32 l14 = f6;
            f32 l15 = f7;
            u64 l16 = (u64)(u64)m91;
            u64 l17 = (u64)(u64)a1;
            u64 l18 = (u64)(u64)a2;
            u64 l19 = v70;
            u64 l20 = t65;
            u64 l21 = a3;
            u64 l22 = a4;
            u64 l23 = a5;
            u64 l24 = a6;
            u64 l25 = a7;
            for (;;) {
                u32 v71 = At<u32>((void*)l19, 0x0);
                u64 m100;
                u64 m101;
                if (v71 != v67) {
                    m100 = l16;
                    m101 = l17;
                } else {
                    Pair2 p3 = Fn_FireConnection(m92, a1, l19, (frame + 0x40), (frame + 0x8));
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m100 = r3;
                    m101 = y3;
                }
                u64 t66 = (u64)(l20 - 0x40ull);
                if (l20 != 0x40ull) {
                    u64 nl16 = m100;
                    u64 nl17 = m101;
                    u64 nl19 = (u64)((u64)l19 + 0x40);
                    u64 nl20 = t66;
                    l16 = nl16;
                    l17 = nl17;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m106 = m100;
                    break;
                }
            }
            m113 = m106;
        }
        u64 v72 = At<u64>(frame, 0x48);
        u32 m116;
        for (;;) {
            u32 t67 = __atomic_load_n((u32*)((u8*)v72 + 0x8), __ATOMIC_ACQUIRE);
            u32 t68 = (u32)(t67 - 0x1u);
            u32 t69 = t67;
            u32 t70 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v72 + 0x8), &t69, t68, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t70 != 0) {
                continue;
            } else {
                m116 = t68;
                break;
            }
        }
        m127 = m116;
        m120 = m113;
    }
    tail11:;
    u64 m131;
    if ((s32)m127 <= (s32)0x0u) {
        u64 v73 = At<u64>(frame, 0x48);
        u64 v74 = At<u64>((void*)v73, 0x0);
        u64 v75 = At<u64>((void*)v74, 0x8);
        u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v75)(v73, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        m131 = r4;
    } else {
        m131 = m120;
    }
    return m131;
}
