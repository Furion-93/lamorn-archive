// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
u64 Fn_71001EC92C(u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71001EC92C");
Floats3f Fn_71002BF7C0(void*, u64, f32, f32, f32, f32) __asm__("Fn_71002BF7C0");
u64 Fn_HandleOwner354BE4_Resolve(u64, void*, f32, f32, f32, f32) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");
f32 Fn_LevelValue3ADC58(void*, void*) __asm__("_Z16LevelValue3ADC58P16LevelOwner3ADC58P11EntityWorld");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct Obj3AD6B0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    f32 mUnk3C;  // 0x3C
};

u64 Fn_71003AD6B0(Obj3AD6B0* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_71003AD6B0");

// 0x71003AD6B0
u64 Fn_71003AD6B0(Obj3AD6B0* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    void* m195;
    void* m194;
    if ((u32)a2 != 0x1u) {
        void* m122;
        void* m121;
        if ((u32)a2 != 0) {
            void* m62;
            void* m61;
            if ((u32)a2 != 0x2u) {
                m62 = self;  // cold
                m61 = a1;  // cold
            } else {
                u32 v0 = self->mUnk18;
                u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
                u64 t1 = (u64)(t0 << 4);
                u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
                u64 v1 = At<u64>((void*)t2, 0x0);
                u64 v2 = At<u64>((void*)v1, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 r0 = ((u64 (*)(u64))v3)(v1);
                u32 v4 = At<u32>((void*)v1, 0xD8);
                u64 m31;
                u64 m29;
                u64 m23;
                u64 m21;
                EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v4, 0x2C9D30Bu);
                if (!ent0) {
                    m23 = 0x0;
                    m21 = r0;
                } else {
                    u64 m15;
                    u64 m13;
                    u64 m7;
                    u64 m5;
                    u64 m0;
                    u64 v5 = (u64)ent0;
                    m0 = v5;
                    m7 = m0;
                    m5 = (u64)r0;
                    m15 = m7;
                    m13 = m5;
                    m23 = m15;
                    m21 = m13;
                }
                m31 = m23;
                m29 = m21;
                u32 v10 = (u32)At<u8>((void*)m31, 0x100);
                if (!(v10 == 0)) {
                    u64 v11 = (u64)(s32)At<u32>((void*)m31, 0x1A0);
                    At<u8>((void*)m31, 0x100) = 0x0;
                    if ((u32)v11 != 0) {
                        u64 v12 = At<u64>((void*)m31, 0x1A8);
                        u64 t7 = (u64)(v12 + (v11 << 5));
                        u64 l0 = m29;
                        u64 l1 = v12;
                        for (;;) {
                            u64 v13 = At<u64>((void*)l1, 0x0);
                            u64 v14 = At<u64>((void*)l1, 0x8);
                            u64 v15 = At<u64>((void*)l1, 0x10);
                            u64 t8 = (u64)(v13 + (u64)((s64)v15 >> 1));
                            u64 m33;
                            if ((((u32)v15 >> 0) & 1) == 0) {
                                m33 = v14;
                            } else {
                                u64 v16 = At<u64>((void*)t8, 0x0);
                                u64 t9 = (u64)((u8*)v16) + v14;
                                u64 v17 = At<u64>((void*)t9, 0x0);
                                m33 = v17;
                            }
                            u64 r2 = ((u64 (*)(u64, void*, void*))m33)(t8, a1, (u8*)m31 + 0xFC);
                            if ((u64)((u64)l1 + 0x20) == t7) {
                                break;
                            } else {
                                u64 nl0 = r2;
                                u64 nl1 = (u64)((u64)l1 + 0x20);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            }
                        }
                    }
                }
                u64 v18 = self->mUnk08;
                u32 v19 = (u32)At<u8>((void*)v18, 0x16B);
                if (!(v19 == 0)) {
                    u32 v20 = self->mUnk18;
                    u64 t10 = (u64)((u64)v20 & 0x1FFFFull);
                    u64 t11 = (u64)(t10 << 4);
                    u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
                    u64 v21 = At<u64>((void*)t12, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x10);
                    Floats4f r3 = ((Floats4f (*)(u64))v23)(v21);
                    u64 r4 = Fn_HandleOwner354BE4_Resolve(v21, a1, r3.f0, r3.f1, r3.f2, r3.f3);
                    u64 v24 = At<u64>(G_71013BFAC4, 0);
                    At<u64>((void*)r4, 0x334) = v24;
                    u32 v25 = At<u32>(G_71013BFAC4, 0x8);
                    At<u32>((void*)r4, 0x33C) = v25;
                    u32 v26 = self->mUnk18;
                    u64 t13 = (u64)((u64)v26 & 0x1FFFFull);
                    u64 t14 = (u64)(t13 << 4);
                    u64 t15 = (u64)((u8*)a1 + 0x570160) + t14;
                    u64 v27 = At<u64>((void*)t15, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x10);
                    Floats4f r5 = ((Floats4f (*)(u64))v29)(v27);
                    u64 r6 = Fn_HandleOwner354BE4_Resolve(v27, a1, r5.f0, r5.f1, r5.f2, r5.f3);
                    At<u32>((void*)r6, 0x340) = 0x3F800000;
                }
                m62 = self;
                m61 = a1;
            }
            m122 = m62;
            m121 = m61;
        } else {
            u64 v30 = self->mUnk08;
            u32 v31 = (u32)At<u8>((void*)v30, 0x16B);
            void* m65;
            if (v31 != 0) {
                u32 v32 = self->mUnk18;
                u64 t16 = (u64)((u64)v32 & 0x1FFFFull);
                u64 t17 = (u64)(t16 << 4);
                u64 t18 = (u64)((u8*)a1 + 0x570160) + t17;
                u64 v33 = At<u64>((void*)t18, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x0);
                u64 v35 = At<u64>((void*)v34, 0x10);
                Floats4f r7 = ((Floats4f (*)(u64))v35)(v33);
                u64 r8 = Fn_HandleOwner354BE4_Resolve(v33, a1, r7.f0, r7.f1, r7.f2, r7.f3);
                At<u64>((void*)r8, 0x334) = 0x0;
                At<u32>((void*)r8, 0x33C) = 0x3F800000;
                u32 v36 = self->mUnk18;
                u64 t19 = (u64)((u64)v36 & 0x1FFFFull);
                u64 t20 = (u64)(t19 << 4);
                u64 t21 = (u64)((u8*)a1 + 0x570160) + t20;
                u64 v37 = At<u64>((void*)t21, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x10);
                Floats4f r9 = ((Floats4f (*)(u64))v39)(v37);
                u64 r10 = Fn_HandleOwner354BE4_Resolve(v37, a1, r9.f0, r9.f1, r9.f2, r9.f3);
                At<u32>((void*)r10, 0x340) = 0x0;
                m65 = a1;
            } else {
                m65 = a1;
            }
            u32 v40 = self->mUnk18;
            u64 m78;
            u64 m75;
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)m65, v40, 0x228A335Du);
            if (!ent1) {
                m75 = 0x0;
            } else {
                u64 m72;
                u64 m69;
                u64 m66;
                u64 v41 = (u64)ent1;
                m66 = v41;
                m69 = m66;
                m72 = m69;
                m75 = m72;
            }
            m78 = m75;
            u32 v46 = self->mUnk18;
            u64 t26 = (u64)((u64)v46 & 0x1FFFFull);
            u64 t27 = (u64)(t26 << 4);
            u64 t28 = (u64)((u8*)m65 + 0x570160) + t27;
            u64 v47 = At<u64>((void*)t28, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x0);
            u64 v49 = At<u64>((void*)v48, 0x10);
            Floats4f r12 = ((Floats4f (*)(u64))v49)(v47);
            u64 v50 = At<u64>((void*)v47, 0x20);
            Floats3f r13 = Fn_71002BF7C0(m65, v50, f0, r12.f1, r12.f2, r12.f3);
            f32 t29 = r13.f0 * r13.f0;
            f32 t30 = __builtin_elementwise_fma(r13.f1, r13.f1, t29);
            At<f32>(self, 0x24) = r13.f0;
            At<f32>(self, 0x28) = r13.f1;
            self->mUnk2C = r13.f2;
            f32 t31 = __builtin_elementwise_fma(r13.f2, r13.f2, t30);
            f32 m79;
            if (!(t31 > 0.0f)) {
                m79 = 0.0f;
            } else {
                v4f t32 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v51 = At<f64>(G_71013BF2E0, 0);
                v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t32, 0);
                v4f t34 = vcombine_f32(vget_low_f32(vmaxq_f32(t33, vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t34)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t34, t36)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t38)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t34, t39)), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t40)), vdup_n_f32(0));
                f32 t42 = t31 * vgetq_lane_f32(t41, 0);
                m79 = t42;
            }
            self->mUnk30 = m79;
            f32 m112;
            f32 m113;
            f32 m114;
            if (!(r13.f0 == 0.0f)) {
                f32 m80;
                f32 m81;
                f32 m82;
                if (m79 > 0.0f) {
                    Floats3f r14 = Fn_Normalized((u8*)self + 0x24);
                    m80 = r14.f0;
                    m81 = r14.f1;
                    m82 = r14.f2;
                } else {
                    m80 = 0.0f;
                    m81 = 0.0f;
                    m82 = 0.0f;
                }
                m112 = m80;
                m113 = m81;
                m114 = m82;
            } else {
                f32 m105;
                f32 m106;
                f32 m107;
                if (!(r13.f1 == 0.0f)) {
                    f32 m86;
                    f32 m87;
                    f32 m88;
                    if (m79 > 0.0f) {
                        Floats3f r15 = Fn_Normalized((u8*)self + 0x24);
                        m86 = r15.f0;
                        m87 = r15.f1;
                        m88 = r15.f2;
                    } else {
                        m86 = 0.0f;
                        m87 = 0.0f;
                        m88 = 0.0f;
                    }
                    m105 = m86;
                    m106 = m87;
                    m107 = m88;
                } else {
                    f32 m98;
                    f32 m99;
                    f32 m100;
                    if (r13.f2 == 0.0f) {
                        u32 v52 = self->mUnk18;
                        u64 t43 = (u64)((u64)v52 & 0x1FFFFull);
                        u64 t44 = (u64)(t43 << 4);
                        u64 t45 = (u64)((u8*)m65 + 0x570160) + t44;
                        u64 v53 = At<u64>((void*)t45, 0x0);
                        u64 v54 = At<u64>((void*)v53, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x10);
                        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v55)(v53, r13.f0, r13.f1, r13.f2, m79, JUNK_S(4), JUNK_S(5), JUNK_S(6));
                        u64 v56 = At<u64>((void*)v53, 0x20);
                        u64 v57 = At<u64>((void*)v56, 0x38);
                        f32 v58 = At<f32>((void*)v57, 0x8);
                        f32 v59 = At<f32>((void*)v57, 0x18);
                        f32 v60 = At<f32>((void*)v57, 0x28);
                        m98 = v58;
                        m99 = v59;
                        m100 = v60;
                    } else {
                        f32 m92;
                        f32 m93;
                        f32 m94;
                        if (m79 > 0.0f) {
                            Floats3f r17 = Fn_Normalized((u8*)self + 0x24);
                            m92 = r17.f0;
                            m93 = r17.f1;
                            m94 = r17.f2;
                        } else {
                            m92 = 0.0f;
                            m93 = 0.0f;
                            m94 = 0.0f;
                        }
                        m98 = m92;
                        m99 = m93;
                        m100 = m94;
                    }
                    m105 = m98;
                    m106 = m99;
                    m107 = m100;
                }
                m112 = m105;
                m113 = m106;
                m114 = m107;
            }
            At<f32>(self, 0x34) = m112;
            f32 v61 = self->mUnk2C;
            u64 v62 = At<u64>(self, 0x24);
            At<f32>(self, 0x38) = m113;
            self->mUnk3C = m114;
            At<u64>((void*)m78, 0x420) = v62;
            At<f32>((void*)m78, 0x428) = v61;
            f32 v63 = self->mUnk30;
            At<f32>((void*)m78, 0x444) = v63;
            f32 v64 = self->mUnk3C;
            u64 v65 = At<u64>(self, 0x34);
            At<u64>((void*)m78, 0x42C) = v65;
            At<f32>((void*)m78, 0x434) = v64;
            u32 v66 = self->mUnk18;
            u64 t46 = (u64)((u64)v66 & 0x1FFFFull);
            u64 t47 = (u64)(t46 << 4);
            u64 t48 = (u64)((u8*)m65 + 0x570160) + t47;
            u64 v67 = At<u64>((void*)t48, 0x0);
            u64 v68 = At<u64>((void*)v67, 0x0);
            u64 v69 = At<u64>((void*)v68, 0x10);
            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v69)(v67, v64, m113, m114, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
            u32 v70 = At<u32>((void*)v67, 0xC8);
            u64 t49 = (u64)((u64)v70 & 0x1FFFFull);
            u64 t50 = (u64)(t49 << 4);
            u64 t51 = (u64)((u8*)m65 + 0x570160) + t50;
            u64 v71 = At<u64>((void*)t51, 0x0);
            u64 v72 = At<u64>((void*)v71, 0x0);
            u64 v73 = At<u64>((void*)v72, 0x10);
            ((void (*)(u64))v73)(v71);
            u64 v74 = At<u64>((void*)v71, 0x2E8);
            f32 v75 = self->mUnk30;
            f32 t52 = __builtin_fabsf(v75);
            u64 v76 = At<u64>((void*)v74, 0x0);
            At<f32>((void*)v76, 0x4D0) = t52;
            m122 = self;
            m121 = m65;
        }
        m195 = m122;
        m194 = m121;
    } else {
        u32 v77 = self->mUnk18;
        u64 t53 = (u64)((u64)v77 & 0x1FFFFull);
        u64 t54 = (u64)(t53 << 4);
        u64 t55 = (u64)((u8*)a1 + 0x570160) + t54;
        u64 v78 = At<u64>((void*)t55, 0x0);
        u64 v79 = At<u64>((void*)v78, 0x0);
        u64 v80 = At<u64>((void*)v79, 0x10);
        ((void (*)(u64))v80)(v78);
        u32 v81 = At<u32>((void*)v78, 0xD8);
        u64 m138;
        u64 m134;
        EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v81, 0x2C9D30Bu);
        if (!ent2) {
            m134 = 0x0;
        } else {
            u64 m130;
            u64 m126;
            u64 m123;
            u64 v82 = (u64)ent2;
            m123 = v82;
            m126 = m123;
            m130 = m126;
            m134 = m130;
        }
        m138 = m134;
        f32 r22 = Fn_LevelValue3ADC58(self, a1);
        f32 v87 = At<f32>((void*)m138, 0xFC);
        u32 v88 = (u32)At<u8>((void*)m138, 0x100);
        if (v88 == 0) {
            At<f32>((void*)m138, 0xFC) = r22;
            At<u8>((void*)m138, 0x100) = 0x1;
            u64 v89 = (u64)(s32)At<u32>((void*)m138, 0x1A0);
            if (!((u32)v89 == 0)) {
                u64 v90 = At<u64>((void*)m138, 0x1A8);
                u64 t60 = (u64)(v90 + (v89 << 5));
                f32 l2 = r22;
                u64 l3 = v90;
                u64 l4 = (u64)((u64)m138 + 0xFC);
                for (;;) {
                    u64 v91 = At<u64>((void*)l3, 0x0);
                    u64 v92 = At<u64>((void*)l3, 0x8);
                    u64 v93 = At<u64>((void*)l3, 0x10);
                    u64 t61 = (u64)(v91 + (u64)((s64)v93 >> 1));
                    u64 m141;
                    if ((((u32)v93 >> 0) & 1) == 0) {
                        m141 = v92;
                    } else {
                        u64 v94 = At<u64>((void*)t61, 0x0);
                        u64 t62 = (u64)((u8*)v94) + v92;
                        u64 v95 = At<u64>((void*)t62, 0x0);
                        m141 = v95;
                    }
                    f32 r23 = ((f32 (*)(u64, void*, u64, f32, f32))m141)(t61, a1, l4, l2, JUNK_S(1));
                    if ((u64)((u64)l3 + 0x20) == t60) {
                        break;
                    } else {
                        f32 nl2 = r23;
                        u64 nl3 = (u64)((u64)l3 + 0x20);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
            }
        } else {
            if (!(v87 == r22)) {
                At<f32>((void*)m138, 0xFC) = r22;
                At<u8>((void*)m138, 0x100) = 0x1;
                u64 v96 = (u64)(s32)At<u32>((void*)m138, 0x1A0);
                if (!((u32)v96 == 0)) {
                    u64 v97 = At<u64>((void*)m138, 0x1A8);
                    u64 t63 = (u64)(v97 + (v96 << 5));
                    f32 l5 = r22;
                    u64 l6 = v97;
                    u64 l7 = (u64)((u64)m138 + 0xFC);
                    for (;;) {
                        u64 v98 = At<u64>((void*)l6, 0x0);
                        u64 v99 = At<u64>((void*)l6, 0x8);
                        u64 v100 = At<u64>((void*)l6, 0x10);
                        u64 t64 = (u64)(v98 + (u64)((s64)v100 >> 1));
                        u64 m158;
                        if ((((u32)v100 >> 0) & 1) == 0) {
                            m158 = v99;
                        } else {
                            u64 v101 = At<u64>((void*)t64, 0x0);
                            u64 t65 = (u64)((u8*)v101) + v99;
                            u64 v102 = At<u64>((void*)t65, 0x0);
                            m158 = v102;
                        }
                        f32 r24 = ((f32 (*)(u64, void*, u64, f32, f32))m158)(t64, a1, l7, l5, JUNK_S(1));
                        if ((u64)((u64)l6 + 0x20) == t63) {
                            break;
                        } else {
                            f32 nl5 = r24;
                            u64 nl6 = (u64)((u64)l6 + 0x20);
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        }
                    }
                }
            }
        }
        m195 = self;
        m194 = a1;
    }
    u32 v103 = At<u32>((void*)m195, 0x18);
    u64 t66 = (u64)((u64)v103 & 0x1FFFFull);
    u64 t67 = (u64)(t66 << 4);
    u64 t68 = (u64)((u8*)m194 + 0x570160) + t67;
    u64 v104 = At<u64>((void*)t68, 0x0);
    u64 v105 = At<u64>((void*)v104, 0x0);
    u64 v106 = At<u64>((void*)v105, 0x10);
    ((void (*)(u64, f32, f32))v106)(v104, JUNK_S(0), JUNK_S(1));
    u32 v107 = At<u32>((void*)v104, 0xC8);
    u64 t69 = (u64)((u64)v107 & 0x1FFFFull);
    u64 t70 = (u64)(t69 << 4);
    u64 t71 = (u64)((u8*)m194 + 0x570160) + t70;
    u64 v108 = At<u64>((void*)t71, 0x0);
    u64 v109 = At<u64>((void*)v108, 0x0);
    u64 v110 = At<u64>((void*)v109, 0x10);
    Floats4f r26 = ((Floats4f (*)(u64))v110)(v108);
    u64 v111 = At<u64>((void*)v108, 0x2E8);
    return Fn_71001EC92C(v111, m194, (u64)(u32)a2, a3, f0, r26.f1, r26.f2, r26.f3);
}
