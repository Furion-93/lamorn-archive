// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
f32 Fn_7100356388(void*, u64, void*) __asm__("Fn_7100356388");
f32 Fn_71003567F0(void*, u64, u64, f32) __asm__("Fn_71003567F0");

struct Obj355EE4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x3D4];
    u32 mUnk4D8;  // 0x4D8
    u32 mUnk4DC;  // 0x4DC
    u32 mUnk4E0;  // 0x4E0
    u8 mPad4E4[0x6F];
    u8 mUnk553;  // 0x553
};

f32 Fn_7100355EE4(Obj355EE4* self, u64 a1) __asm__("Fn_7100355EE4");

// 0x7100355EE4
f32 Fn_7100355EE4(Obj355EE4* self, u64 a1) {
    u32 v0 = (u32)self->mUnk553;
    u64 m6;
    if (v0 == 0) {
        m6 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    } else {
        u64 v1 = (u64)(s32)self->mUnk100;
        u64 v2 = self->mUnkF8;
        u64 t1 = (u64)&((Elem10*)((u8*)v2))[v1];
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x70);
        u64 r0 = ((u64 (*)(u64))v5)(v3);
        if ((((u32)r0 >> 0) & 1) == 0) {
            u32 v6 = (u32)self->mUnk553;
            if (v6 == 0) {
                m6 = r0;
                goto tail0;
            } else {
                u64 v7 = (u64)(s32)self->mUnk100;
                u64 v8 = self->mUnkF8;
                u64 t3 = (u64)&((Elem10*)((u8*)v8))[v7];
                u64 v9 = At<u64>((void*)t3, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x78);
                u64 r1 = ((u64 (*)(u64))v11)(v9);
                if ((((u32)r1 >> 0) & 1) != 0) {
                    goto tail1;
                } else {
                    m6 = r1;
                    goto tail0;
                }
            }
        } else {
            goto tail1;
        }
        tail1:;
        {
            u32 v12 = self->mUnkDC;
            u64 t4 = (u64)((u64)v12 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v13 = At<u64>((void*)t6, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x10);
            ((void (*)(u64))v15)(v13);
            u64 v16 = self->mUnk20;
            u64 v17 = At<u64>((void*)v16, 0x38);
            return Fn_7100356388((u8*)self + 0x170, v13, (u8*)v17 + 0x3C);
        }
    }
    tail0:;
    {
        u32 v18 = self->mUnk4D8;
        u64 v19 = self->mUnk20;
        u64 m19;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v18, 0xF3133CDFu);
        if (!ent0) {
            m19 = m6;
            goto tail5;
        } else {
            u64 v20 = (u64)ent0;
            u64 r4 = 0xF3133CDFu;
            u32 v25 = (u32)At<u8>((void*)v20, 0x1A8);
            if (v25 != 0) {
                goto tail10;
            } else {
                m19 = r4;
                goto tail5;
            }
            tail10:;
            {
                u64 v26 = At<u64>((void*)v19, 0x38);
                return Fn_71003567F0((u8*)v20 + 0x58, a1, v26, JUNK_S(0));
            }
        }
        tail5:;
        {
            u32 v27 = self->mUnk4DC;
            u64 m35;
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v27, 0xFC76D74Cu);
            if (!ent1) {
                m35 = m19;
                goto tail13;
            } else {
                u64 v28 = (u64)ent1;
                u64 r6 = 0xFC76D74Cu;
                u32 v33 = (u32)At<u8>((void*)v28, 0x1C0);
                if (v33 == 0) {
                    m35 = r6;
                    goto tail13;
                } else {
                    goto tail18;
                }
                tail18:;
                {
                    u64 v34 = At<u64>((void*)v19, 0x38);
                    return Fn_71003567F0((u8*)v28 + 0x38, a1, v34, JUNK_S(0));
                }
            }
            tail13:;
            {
                u32 v35 = self->mUnk4E0;
                u64 m51;
                EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v35, 0x5FF35B9Cu);
                if (!ent2) {
                    m51 = m35;
                    goto tail21;
                } else {
                    u64 v36 = (u64)ent2;
                    u64 r8 = 0x5FF35B9Cu;
                    u32 v41 = (u32)At<u8>((void*)v36, 0x197);
                    if (v41 == 0) {
                        m51 = r8;
                        goto tail21;
                    } else {
                        u64 v42 = At<u64>((void*)v19, 0x38);
                        return Fn_71003567F0((u8*)v36 + 0x40, a1, v42, JUNK_S(0));
                    }
                }
                tail21:;
                {
                    u64 v43 = At<u64>((void*)v19, 0xF0);
                    u64 v44 = (u64)(s32)At<u32>((void*)v19, 0xE8);
                    u64 m66;
                    u64 m72;
                    if ((u32)v44 == 0) {
                        m66 = v43;
                        goto tail27;
                    }
                    {
                        u64 t19 = (u64)(v44 << 2);
                        u64 l0 = v43;
                        u64 l1 = t19;
                        for (;;) {
                            u32 v45 = At<u32>((void*)l0, 0x0);
                            if (v45 == 0xD5DCB013u) {
                                m66 = l0;
                                goto tail27;
                            } else {
                                u64 t20 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u64 nl1 = t20;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m72 = (u64)(u64)G_71013CE3C0;
                        goto tail28;
                    }
                    tail27:;
                    {
                        u64 t21 = (u64)&((f32*)(v43))[v44];
                        u64 m69;
                        if (m66 == t21) {
                            m69 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v46 = At<u64>((void*)v19, 0xB0);
                            u64 t22 = (u64)(m66 - v43);
                            u64 t23 = (u64)(v46 + t22);
                            m69 = t23;
                        }
                        m72 = m69;
                    }
                    tail28:;
                    u32 v47 = At<u32>((void*)m72, 0x0);
                    f32 m276;
                    f32 m250;
                    u64 m252;
                    EntityBase* ent3 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v47, 0xD5DCB013u);
                    if (!ent3) {
                        m250 = 0.0f;
                        m252 = m51;
                    } else {
                        f32 m224;
                        u64 m226;
                        f32 m198;
                        u64 m200;
                        f32 m180;
                        u64 m182;
                        f32 m166;
                        u64 m168;
                        u64 v48 = (u64)ent3;
                        u64 r11 = 0xD5DCB013u;
                        u32 v55 = (u32)At<u8>((void*)v48, 0x23A);
                        f32 m152;
                        u64 m154;
                        if (v55 != 0) {
                            goto tail29;
                        }
                        {
                            u32 v56 = (u32)At<u8>((void*)v48, 0xEC);
                            f32 m78;
                            f32 m80;
                            f32 m79;
                            f32 m90;
                            if (v56 != 0) {
                                f32 v57 = At<f32>((void*)v48, 0xE0);
                                f32 v58 = At<f32>((void*)v48, 0xE4);
                                f32 v59 = At<f32>((void*)v48, 0xE8);
                                m78 = v58;
                                m80 = v57;
                                m79 = v59;
                                goto tail30;
                            } else {
                                goto tail29;
                            }
                            tail30:;
                            {
                                u64 v60 = At<u64>((void*)v19, 0x38);
                                f32 v61 = At<f32>((void*)v60, 0x3C);
                                f32 v62 = At<f32>((void*)v60, 0x40);
                                f32 v63 = At<f32>((void*)v60, 0x44);
                                f32 t28 = m78 - v62;
                                f32 t29 = m80 - v61;
                                f32 t30 = m79 - v63;
                                f32 t31 = t29 * t29;
                                f32 t32 = __builtin_elementwise_fma(t28, t28, t31);
                                f32 t33 = __builtin_elementwise_fma(t30, t30, t32);
                                f32 m83;
                                if (!(t33 > 0.0f)) {
                                    m83 = 0.0f;
                                } else {
                                    v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v64 = G_71013BF2E0;
                                    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), t34, 0);
                                    v4f t36 = vcombine_f32(vget_low_f32(vmaxq_f32(t35, vreinterpretq_f32_f64(vsetq_lane_f64(v64, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t37 = vcombine_f32(vrsqrte_f32(vget_low_f32(t36)), vdup_n_f32(0));
                                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                                    v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                                    v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t41)), vdup_n_f32(0));
                                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                                    f32 t44 = t33 * vgetq_lane_f32(t43, 0);
                                    m83 = t44;
                                }
                                m90 = m83;
                            }
                            m152 = m90;
                            m154 = r11;
                            goto tail32;
                        }
                        tail29:;
                        {
                            u32 v65 = At<u32>((void*)v48, 0xCC);
                            u64 m108;
                            u64 m118;
                            u32 m120;
                            f32 m111;
                            f32 m113;
                            f32 m112;
                            u64 m114;
                            if (!(((v65 >> 31) & 1) == 0)) {
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m108 = (u64)(u64)G_7101825338;
                                goto tail33;
                            }
                            {
                                u64 v66 = At<u64>((void*)v48, 0xA8);
                                u64 t45 = (u64)&((Stride<16>*)(v66))[(u64)v65];
                                u64 v67 = At<u64>((void*)t45, 0x0);
                                u64 v68 = At<u64>((void*)t45, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                if (v67 == 0) {
                                    m108 = v68;
                                    goto tail33;
                                }
                                u32 v69 = At<u32>((void*)v48, 0xCC);
                                u64 v70 = At<u64>((void*)v48, 0xA8);
                                u64 t50 = (u64)&((Stride<16>*)(v70))[(u64)v69];
                                u64 v71 = At<u64>((void*)t50, 0x0);
                                u64 v72 = At<u64>((void*)t50, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v73 = At<u64>((void*)v71, 0x0);
                                u64 v74 = At<u64>((void*)v73, 0x38);
                                u64 r12 = ((u64 (*)(u64))v74)(v71);
                                f32 v75 = At<f32>((void*)r12, 0x0);
                                f32 v76 = At<f32>((void*)r12, 0x4);
                                f32 v77 = At<f32>((void*)r12, 0x8);
                                u32 v78 = (u32)At<u8>((void*)r12, 0xC);
                                u32 m98;
                                u32 t56 = __atomic_sub_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m98 = t56;
                                u64 m100;
                                if ((s32)m98 > (s32)0x0u) {
                                    m100 = r12;
                                } else {
                                    u64 v79 = At<u64>((void*)v72, 0x0);
                                    u64 v80 = At<u64>((void*)v79, 0x8);
                                    u64 r13 = ((u64 (*)(u64))v80)(v72);
                                    m100 = r13;
                                }
                                m118 = v68;
                                m120 = v78;
                                m111 = v76;
                                m113 = v75;
                                m112 = v77;
                                m114 = m100;
                                goto tail34;
                            }
                            tail33:;
                            {
                                m118 = m108;
                                m120 = 0x0;
                                m111 = 0.0f;
                                m113 = 0.0f;
                                m112 = 0.0f;
                                m114 = r11;
                            }
                            tail34:;
                            u32 m125;
                            u32 t64 = __atomic_sub_fetch((u32*)((u8*)m118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m125 = t64;
                            u64 m130;
                            if ((s32)m125 <= (s32)0x0u) {
                                u64 v81 = At<u64>((void*)m118, 0x0);
                                u64 v82 = At<u64>((void*)v81, 0x8);
                                u64 r14 = ((u64 (*)(u64))v82)(m118);
                                m130 = r14;
                            } else {
                                m130 = m114;
                            }
                            f32 m145;
                            if (m120 == 0) {
                                m145 = 0.0f;
                            } else {
                                u64 v83 = At<u64>((void*)v19, 0x38);
                                f32 v84 = At<f32>((void*)v83, 0x3C);
                                f32 v85 = At<f32>((void*)v83, 0x40);
                                f32 v86 = At<f32>((void*)v83, 0x44);
                                f32 t67 = m111 - v85;
                                f32 t68 = m113 - v84;
                                f32 t69 = m112 - v86;
                                f32 t70 = t68 * t68;
                                f32 t71 = __builtin_elementwise_fma(t67, t67, t70);
                                f32 t72 = __builtin_elementwise_fma(t69, t69, t71);
                                f32 m139;
                                if (!(t72 > 0.0f)) {
                                    m139 = 0.0f;
                                } else {
                                    v4f t73 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v87 = G_71013BF2E0;
                                    v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t73, 0);
                                    v4f t75 = vcombine_f32(vget_low_f32(vmaxq_f32(t74, vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t76 = vcombine_f32(vrsqrte_f32(vget_low_f32(t75)), vdup_n_f32(0));
                                    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                                    v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
                                    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
                                    v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                                    v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t80)), vdup_n_f32(0));
                                    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
                                    f32 t83 = t72 * vgetq_lane_f32(t82, 0);
                                    m139 = t83;
                                }
                                m145 = m139;
                            }
                            m152 = m145;
                            m154 = m130;
                        }
                        tail32:;
                        m166 = m152;
                        m168 = m154;
                        m180 = m166;
                        m182 = m168;
                        m198 = m180;
                        m200 = m182;
                        m224 = m198;
                        m226 = m200;
                        m250 = m224;
                        m252 = m226;
                    }
                    m276 = m250;
                    return m276;
                }
            }
        }
    }
}
