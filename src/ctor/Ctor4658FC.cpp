// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20F0[] __asm__("g_71013D20F0");
u32 Fn_71002A1370(u64, void*) __asm__("Fn_71002A1370");
u32 Fn_710030A084(u64, u64, void*, void*, f32) __asm__("Fn_710030A084");
u64 Fn_7100EC74A8(void*) __asm__("Fn_7100EC74A8");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u32 Fn_TestBox1B51E0(void*, void*) __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0");

struct Obj4658FC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u32 mUnk28;  // 0x28
};

struct Ret4658FC {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret4658FC Init4658FC(Obj4658FC* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x71004658FC
Ret4658FC Init4658FC(Obj4658FC* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x160];
    Ret4658FC ret;
    u32 v0 = At<u32>(a2, 0x0);
    ret.mUnk0C = 0x0;
    u64 m297;
    if (v0 == 0) {
        m297 = (u64)(u64)self;
    } else {
        At<void*>(frame, 0x8) = &ret;
        u32 v1 = self->mUnk28;
        u64 m28;
        u64 m21;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0xD5DCB013u);
        if (!ent0) {
            m21 = 0x0;  // warm 1
        } else {
            u64 m14;  // cold
            u64 m7;  // cold
            u64 m0;  // cold
            u64 v2 = (u64)ent0;  // cold
            m0 = v2;  // cold
            m7 = m0;  // cold
            m14 = m7;  // cold
            m21 = m14;  // cold
        }
        m28 = m21;
        u64 v7 = At<u64>((void*)m28, 0x30);
        u32 v8 = (u32)At<u8>((void*)m28, 0x20C);
        u64 t4 = (u64)((v8 == 0x0u) ? (u64)((u64)v7 + 0x54) : (u64)((u64)m28 + 0x208));
        u32 v9 = At<u32>((void*)m28, 0xB8);
        u64 t5 = (u64)((u64)v9 & 0x1FFFFull);
        At<void*>(frame, 0x30) = (u8*)a1 + 0x570160;
        At<u64>(frame, 0x38) = m28;
        f32 v10 = At<f32>((void*)t4, 0x0);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v11 = At<u64>((void*)t7, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        ((void (*)(u64))v13)(v11);
        u32 v14 = self->mUnk28;
        u64 v15 = At<u64>((void*)v11, 0xA8);
        u64 m57;
        if ((u32)(v14 + 0x1u) == 0) {
            m57 = 0x0;  // warm 1
        } else {
            u64 v16 = At<u64>(frame, 0x30);
            u64 t8 = (u64)((u64)v14 & 0x1FFFFull);
            u64 t10 = (u64)&((Elem10*)((u8*)v16))[t8];
            u64 v17 = At<u64>((void*)t10, 0x0);
            u64 m50;
            if (v17 == 0) {
                m50 = 0x0;  // warm 1
            } else {
                u32 v18 = At<u32>((void*)v17, 0x18);
                u64 m43;
                if (v18 != v14) {
                    m43 = 0x0;  // warm 1
                } else {
                    u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                    u32 t11 = (u32)(v19 & 0x6u);
                    u64 m36;
                    if (t11 != 0x2u) {
                        m36 = 0x0;  // warm 1
                    } else {
                        u64 v20 = At<u64>((void*)v17, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x10);
                        u32 r2 = ((u32 (*)(u64))v21)(v17);
                        u64 m29;
                        if ((u32)r2 != 0xD5DCB013u) {
                            m29 = 0x0;  // warm 1
                        } else {
                            m29 = v17;
                        }
                        m36 = m29;
                    }
                    m43 = m36;
                }
                m50 = m43;
            }
            m57 = m50;
        }
        u64 v22 = self->mUnk08;
        u32 v23 = (u32)At<u8>((void*)v22, 0xD1);
        f32 m58;
        if (v23 == 0) {
            u64 v24 = At<u64>((void*)m57, 0x30);  // warm 1
            u32 v25 = (u32)At<u8>((void*)m57, 0x20C);  // warm 1
            u64 t12 = (u64)((v25 == 0x0u) ? (u64)((u64)v24 + 0x54) : (u64)((u64)m57 + 0x208));  // warm 1
            f32 v26 = At<f32>((void*)t12, 0x0);  // warm 1
            m58 = v26;  // warm 1
        } else {
            f32 v27 = At<f32>((void*)v22, 0xC4);
            m58 = v27;
        }
        u64 v28 = At<u64>(a3, 0x0);
        At<f32>(frame, 0xB0) = m58;
        At<u64>(frame, 0xA4) = v28;
        u32 v29 = At<u32>(a3, 0x8);
        u64 v30 = At<u64>(a1, 0x6F0268);
        f32 v31 = At<f32>((void*)v15, 0xBA8);
        At<u32>(frame, 0xAC) = v29;
        u32 v32 = At<u32>((void*)v30, 0x94);
        u64 m63;
        if (v32 == 0) {
            m63 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v33 = At<u64>((void*)v30, 0x78);
            u64 v34 = At<u64>((void*)v30, 0x80);
            u64 v35 = (u64)(s32)At<u32>((void*)v30, 0x90);
            u64 t13 = (u64)(v34 - v35);
            u64 m61;
            if (v34 >= v35) {
                m61 = t13;  // warm 1
            } else {
                m61 = v34;
            }
            u64 t14 = (u64)(v33 + (m61 << 2));
            m63 = t14;
        }
        u32 v36 = At<u32>((void*)m63, 0x0);
        At<void*>(frame, 0x28) = a1;
        At<f32>(frame, 0x24) = m58;
        void* m94;
        if ((u32)(v36 + 0x1u) == 0) {
            m94 = G_71013D20F0;  // warm 1
        } else {
            u64 v37 = At<u64>(frame, 0x30);
            u64 t15 = (u64)((u64)v36 & 0x1FFFFull);
            u64 t17 = (u64)&((Elem10*)((u8*)v37))[t15];
            u64 v38 = At<u64>((void*)t17, 0x0);
            void* m86;
            if (v38 == 0) {
                m86 = G_71013D20F0;  // warm 1
            } else {
                u32 v39 = At<u32>((void*)v38, 0x18);
                void* m79;
                if (v39 != v36) {
                    m79 = G_71013D20F0;  // warm 1
                } else {
                    u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
                    u32 t18 = (u32)(v40 & 0x6u);
                    void* m72;
                    if (t18 != 0x2u) {
                        m72 = G_71013D20F0;  // warm 1
                    } else {
                        u64 v41 = At<u64>((void*)v38, 0x0);
                        u64 v42 = At<u64>((void*)v41, 0x10);
                        u32 r3 = ((u32 (*)(u64))v42)(v38);
                        void* m65;
                        if ((u32)r3 != 0x3BBBE401u) {
                            m65 = G_71013D20F0;  // warm 1
                        } else {
                            u64 v43 = At<u64>((void*)v38, 0x30);
                            m65 = (u8*)v43 + 0x1C;
                        }
                        m72 = m65;
                    }
                    m79 = m72;
                }
                m86 = m79;
            }
            m94 = m86;
        }
        u32 v44 = self->mUnk28;
        u64 t19 = (u64)((u64)v44 & 0x1FFFFull);
        u64 v45 = At<u64>(frame, 0x30);
        u32 v46 = At<u32>((void*)m94, 0x0);
        At<u32>(frame, 0xB4) = v46;
        u64 t21 = (u64)&((Elem10*)((u8*)v45))[t19];
        u64 v47 = At<u64>((void*)t21, 0x0);
        u64 v48 = At<u64>((void*)v47, 0x0);
        u64 v49 = At<u64>((void*)v48, 0x10);
        u32 r4 = ((u32 (*)(u64))v49)(v47);
        u64 v50 = At<u64>((void*)v47, 0x20);
        u32 v51 = At<u32>((void*)v50, 0x18);
        At<u32>(frame, 0x88) = 0x1;
        At<u32>(frame, 0x8C) = v51;
        u64 v52 = (u64)(s32)At<u32>(a2, 0x0);
        u64 m289;
        if ((u32)v52 == 0) {
            m289 = r4;
        } else {
            u64 v53 = At<u64>(a2, 0x220);
            At<void*>(frame, 0x10) = (frame + 0xA4);
            At<void*>(frame, 0x18) = (frame + 0x64);
            f64 v54 = At<f64>(G_71013BF2E0, 0);
            u64 t22 = (u64)(v53 + (v52 << 3));
            v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            At<u64>(frame, 0x40) = t22;
            At<void*>(frame, 0x48) = (frame + 0x84);
            f32 v55 = At<f32>(G_71013BEEAC, 0);
            At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
            At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
            u64 m283;
            v4f l0 = t23;
            f32 l1 = 0.0f;
            u64 l2 = 0x0;
            u64 l3 = v53;
            for (;;) {
                u64 v56 = At<u64>((void*)v15, 0x0);
                u32 v57 = At<u32>((void*)v15, 0x10);
                u64 v58 = At<u64>((void*)v56, 0x8);
                u64 v59 = At<u64>((void*)v58, 0x0);
                u64 t24 = (u64)((u8*)v59) + 0x23624ull;
                u32 v60 = At<u32>((void*)t24, 0x0);
                u64 m100;
                if (v60 == v57) {
                    m100 = v59;
                } else {
                    u64 v61 = (u64)(s32)At<u32>((void*)v56, 0x0);
                    u64 t25 = (u64)(v61 << 3);
                    u64 t26 = (u64)(t25 - 0x8ull);
                    u64 m96;
                    u64 l4 = (u64)((u64)v58 + 0x8);
                    u64 l5 = t26;
                    for (;;) {
                        u64 v62 = At<u64>((void*)l4, 0x0);
                        u64 t27 = (u64)((u8*)v62) + 0x23624ull;
                        u32 v63 = At<u32>((void*)t27, 0x0);
                        if (v63 != v57) {
                            u64 nl4 = (u64)((u64)l4 + 0x8);
                            u64 nl5 = (u64)((u64)l5 - 0x8);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m96 = v62;
                            break;
                        }
                    }
                    m100 = m96;
                }
                u64 t28 = (u64)(m100 + 0x235F0ull);
                u64 v64 = At<u64>((void*)l3, 0x0);
                u64 v65 = At<u64>((void*)t28, 0x20);
                u64 v66 = At<u64>((void*)t28, 0x28);
                u64 v67 = At<u64>((void*)t28, 0x0);
                u64 v68 = At<u64>((void*)t28, 0x8);
                u64 v69 = At<u64>((void*)t28, 0x10);
                u64 v70 = At<u64>((void*)t28, 0x18);
                v4f t29 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))));
                v4f t30 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))));
                v4f t31 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t32 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t33 = vzip1q_f32(t29, t31);
                v4f t34 = vzip2q_f32(t29, t31);
                v4f t35 = vzip1q_f32(t30, t32);
                v4f t36 = vzip2q_f32(t30, t32);
                f64 v71 = At<f64>((void*)v64, 0x60);
                u32 v72 = At<u32>((void*)v64, 0x68);
                v4f t37 = vmulq_laneq_f32(t33, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)), 0);
                v4f t38 = vfmaq_laneq_f32(t37, t34, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)), 1);
                f64 t39 = __builtin_bit_cast(f64, (u64)v72);
                u64 v73 = At<u64>(frame, 0x48);
                v4f t40 = vfmaq_laneq_f32(t38, t35, vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)), 0);
                v4f t41 = vaddq_f32(t36, t40);
                At<f64>(frame, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t41), 0);
                f32 t42 = vgetq_lane_f32(t41, 1);
                At<f32>((void*)v73, 0x0) = vgetq_lane_f32(t41, 2);
                f32 v74 = At<f32>(a4, 0x0);
                f32 v75 = At<f32>(a4, 0x4);
                f32 t43 = t42 - v75;
                f32 t44 = vgetq_lane_f32(t41, 2);
                f32 t45 = vgetq_lane_f32(t41, 0) - v74;
                f32 v76 = At<f32>(a4, 0x8);
                f32 t46 = t44 - v76;
                f32 t47 = t45 * t45;
                [[gnu::nodebug]] f32 t48 = __builtin_elementwise_fma(t43, t43, t47);
                f32 t49 = __builtin_elementwise_fma(t46, t46, t48);
                f32 m101;
                v4f m102;
                v4f m103;
                if (!(t49 > 0.0f)) {
                    m101 = 0.0f;
                    m102 = vsetq_lane_f32(t46, vdupq_n_f32(0), 0);
                    m103 = vsetq_lane_f32(t43, vdupq_n_f32(0), 0);
                } else {
                    u64 v77 = At<u64>(frame, 0x50);
                    u64 v78 = At<u64>(frame, 0x58);
                    v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), 0);
                    v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(t50, vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t51, t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t51, t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t57)), vdup_n_f32(0));
                    f32 t59 = t49 * vgetq_lane_f32(t58, 0);
                    m101 = t59;
                    m102 = t58;
                    m103 = t55;
                }
                u64 v79 = self->mUnk08;
                f32 r5 = Fn_EvaluateCurveRaw((u8*)v79 + 0x40, 0x0, m101);
                u32 v80 = (u32)(s8)At<u8>((void*)v79, 0x6A);
                f32 m127;
                if (v80 == 0x1u) {
                    f32 v81 = At<f32>((void*)v79, 0x60);
                    f32 v82 = At<f32>((void*)v79, 0x64);
                    f32 t60 = v81 - r5;
                    f32 t61 = (t60 >= 0.0f) ? v81 : r5;
                    f32 t62 = t61 - v82;
                    f32 t63 = (t62 >= 0.0f) ? v82 : t61;
                    m127 = t63;
                } else {
                    f32 m121;
                    if (v80 == 0x2u) {
                        f32 v83 = At<f32>((void*)v79, 0x60);  // warm 1
                        f32 v84 = At<f32>((void*)v79, 0x64);  // warm 1
                        f32 t64 = v84 - v83;  // warm 1
                        f32 m115;  // warm 1
                        if (!(t64 > 0.0f)) {  // warm 1
                            m115 = v83;  // warm 1
                        } else {
                            f32 t65 = v84 + 1.1920928955078125e-07f;  // warm 1
                            f32 m110;  // warm 1
                            if (r5 > t65) {  // warm 1
                                f32 t66 = r5 - v84;  // warm 1
                                f32 t67 = t66 / t64;  // warm 1
                                u32 t68 = (u32)(t67 != t67 ? 0 : t67 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t67 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t67);  // warm 1
                                u32 t69 = (u32)(t68 + 0x1u);  // warm 1
                                f32 t70 = (f32)(s32)t69;  // warm 1
                                f32 t71 = __builtin_elementwise_fma(-(t64), t70, r5);  // warm 1
                                m110 = t71;  // warm 1
                            } else {
                                f32 t72 = v83 + -1.1920928955078125e-07f;  // warm 1
                                f32 m106;  // warm 1
                                if (!(r5 < t72)) {  // warm 1
                                    m106 = r5;  // warm 1
                                } else {
                                    f32 t73 = r5 - v83;  // warm 1
                                    f32 t74 = t73 / t64;  // warm 1
                                    u32 t75 = (u32)(t74 != t74 ? 0 : t74 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t74 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t74);  // warm 1
                                    u32 t76 = (u32)(((s32)(t75 - 0x0u) < 0) ? -t75 : t75);  // warm 1
                                    u32 t77 = (u32)(t76 + 0x1u);  // warm 1
                                    f32 t78 = (f32)(s32)t77;  // warm 1
                                    f32 t79 = __builtin_elementwise_fma(t64, t78, r5);  // warm 1
                                    m106 = t79;  // warm 1
                                }
                                m110 = m106;  // warm 1
                            }
                            m115 = m110;  // warm 1
                        }
                        m121 = m115;  // warm 1
                    } else {
                        m121 = r5;
                    }
                    m127 = m121;
                }
                f32 v85 = At<f32>(frame, 0x7C);
                f32 v86 = At<f32>(frame, 0x80);
                f32 v87 = At<f32>(a3, 0x0);
                f32 v88 = At<f32>(a3, 0x4);
                f32 t80 = v86 - v88;
                f32 v89 = At<f32>(a3, 0x8);
                f32 t81 = v85 - v87;
                f32 v90 = At<f32>(frame, 0x84);
                f32 t82 = v90 - v89;
                f32 t83 = t81 * t81;
                f32 t84 = __builtin_elementwise_fma(t80, t80, t83);
                f32 t85 = __builtin_elementwise_fma(t82, t82, t84);
                f32 m129;
                v4f m130;
                if (!(t85 > 0.0f)) {
                    m129 = 0.0f;
                    m130 = vsetq_lane_f32(t82, vdupq_n_f32(0), 0);
                } else {
                    u64 v91 = At<u64>(frame, 0x50);
                    u64 v92 = At<u64>(frame, 0x58);
                    v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 0);
                    v4f t87 = vcombine_f32(vget_low_f32(vmaxq_f32(t86, vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t88 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t87)), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t88)), vdup_n_f32(0));
                    v4f t90 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t87, t89)), vdup_n_f32(0));
                    v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t90)), vdup_n_f32(0));
                    v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t91)), vdup_n_f32(0));
                    v4f t93 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t87, t92)), vdup_n_f32(0));
                    v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t93)), vdup_n_f32(0));
                    f32 t95 = t85 * vgetq_lane_f32(t94, 0);
                    m129 = t95;
                    m130 = t91;
                }
                u64 v93 = self->mUnk08;
                f32 r6 = Fn_EvaluateCurveRaw((u8*)v93 + 0x70, 0x0, m129);
                u32 v94 = (u32)(s8)At<u8>((void*)v93, 0x9A);
                f32 m148;
                if (v94 == 0x1u) {
                    f32 v95 = At<f32>((void*)v93, 0x90);
                    f32 v96 = At<f32>((void*)v93, 0x94);
                    f32 t96 = v95 - r6;
                    f32 t97 = (t96 >= 0.0f) ? v95 : r6;
                    f32 t98 = t97 - v96;
                    f32 t99 = (t98 >= 0.0f) ? v96 : t97;
                    m148 = t99;
                } else {
                    f32 m143;
                    if (v94 == 0x2u) {
                        f32 v97 = At<f32>((void*)v93, 0x90);  // warm 1
                        f32 v98 = At<f32>((void*)v93, 0x94);  // warm 1
                        f32 t100 = v98 - v97;  // warm 1
                        f32 m139;  // warm 1
                        if (!(t100 > 0.0f)) {  // warm 1
                            m139 = v97;  // warm 1
                        } else {
                            f32 t101 = v98 + 1.1920928955078125e-07f;  // warm 1
                            f32 m135;  // warm 1
                            if (r6 > t101) {  // warm 1
                                f32 t102 = r6 - v98;  // warm 1
                                f32 t103 = t102 / t100;  // warm 1
                                u32 t104 = (u32)(t103 != t103 ? 0 : t103 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t103 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t103);  // warm 1
                                u32 t105 = (u32)(t104 + 0x1u);  // warm 1
                                f32 t106 = (f32)(s32)t105;  // warm 1
                                f32 t107 = __builtin_elementwise_fma(-(t100), t106, r6);  // warm 1
                                m135 = t107;  // warm 1
                            } else {
                                f32 t108 = v97 + -1.1920928955078125e-07f;  // warm 1
                                f32 m132;  // warm 1
                                if (!(r6 < t108)) {  // warm 1
                                    m132 = r6;  // warm 1
                                } else {
                                    f32 t109 = r6 - v97;  // warm 1
                                    f32 t110 = t109 / t100;  // warm 1
                                    u32 t111 = (u32)(t110 != t110 ? 0 : t110 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t110 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t110);  // warm 1
                                    u32 t112 = (u32)(((s32)(t111 - 0x0u) < 0) ? -t111 : t111);  // warm 1
                                    u32 t113 = (u32)(t112 + 0x1u);  // warm 1
                                    f32 t114 = (f32)(s32)t113;  // warm 1
                                    f32 t115 = __builtin_elementwise_fma(t100, t114, r6);  // warm 1
                                    m132 = t115;  // warm 1
                                }
                                m135 = m132;  // warm 1
                            }
                            m139 = m135;  // warm 1
                        }
                        m143 = m139;  // warm 1
                    } else {
                        m143 = r6;
                    }
                    m148 = m143;
                }
                f32 t116 = m127 + 0.0f;
                u64 v99 = self->mUnk08;
                f32 t117 = t116 + m148;
                f32 v100 = At<f32>((void*)v99, 0xC0);
                f32 t118 = __builtin_fabsf(v100);
                f32 m185;
                u64 m186;
                if (t118 < v55) {
                    m185 = t117;
                    m186 = 0x0;
                } else {
                    f32 v101 = At<f32>(frame, 0x7C);
                    f32 v102 = At<f32>(frame, 0x80);
                    f32 v103 = At<f32>(frame, 0x84);
                    f32 t119 = v102 + 0.0f;
                    f32 t120 = v31 + v102;
                    u64 v104 = At<u64>(a1, 0x6F0298);
                    u64 v105 = At<u64>(a1, 0x6F02A0);
                    u32 v106 = (u32)At<u8>((void*)v105, 0xF8);
                    f32 t121 = v101 - v10;
                    f32 t122 = v103 - v10;
                    f32 t123 = v10 + v101;
                    f32 t124 = v10 + v103;
                    At<f32>(frame, 0x60) = t121;
                    At<f32>(frame, 0x64) = t119;
                    At<f32>(frame, 0x68) = t122;
                    At<f32>(frame, 0x6C) = t123;
                    At<f32>(frame, 0x70) = t120;
                    At<f32>(frame, 0x74) = t124;
                    f32 m182;
                    u64 m183;
                    if ((u32)(0xAu & (u32)~v106) == 0) {
                        u32 v107 = At<u32>((void*)v105, 0xC4);  // warm 1
                        f32 m169;  // warm 1
                        u64 m170;  // warm 1
                        if (v107 != 0) {  // warm 1
                            u64 v108 = At<u64>((void*)v105, 0x20);  // warm 1
                            f32 m160;  // warm 1
                            u64 m161;  // warm 1
                            if (v108 != 0) {  // warm 1
                                u64 r7 = Fn_7100EC74A8((u8*)v108 + 0x68);  // warm 1
                                u32 v109 = (u32)At<u8>((void*)r7, 0x8);  // warm 1
                                f32 m156;  // warm 1
                                u64 m157;  // warm 1
                                if (v109 == 0) {  // warm 1
                                    u32 r8 = Fn_TestBox1B51E0((u8*)v104 + 0x18, (frame + 0x60));  // warm 1
                                    f32 m153;  // warm 1
                                    if ((((u32)r8 >> 0) & 1) == 0) {  // warm 1
                                        m153 = t117;  // warm 1
                                    } else {
                                        u64 v110 = self->mUnk08;  // warm 1
                                        f32 v111 = At<f32>((void*)v110, 0xC0);  // warm 1
                                        f32 t125 = t117 + v111;  // warm 1
                                        m153 = t125;  // warm 1
                                    }
                                    m156 = m153;  // warm 1
                                    m157 = r8;  // warm 1
                                } else {
                                    u32 v112 = (u32)At<u8>((void*)v105, 0xF8);  // warm 1
                                    u64 m154;  // warm 1
                                    if (((v112 >> 1) & 1) != 0) {  // warm 1
                                        m154 = r7;  // warm 1
                                    } else {
                                        u64 v113 = At<u64>((void*)v105, 0x20);  // warm 1
                                        u32 r9 = Fn_7100EC74A8((u8*)v113 + 0x68);  // warm 1
                                        m154 = r9;  // warm 1
                                    }
                                    u64 v114 = self->mUnk08;  // warm 1
                                    f32 v115 = At<f32>((void*)v114, 0xC0);  // warm 1
                                    f32 t126 = t117 + v115;  // warm 1
                                    m156 = t126;  // warm 1
                                    m157 = m154;  // warm 1
                                }
                                m160 = m156;  // warm 1
                                m161 = m157;  // warm 1
                            } else {
                                u32 r10 = Fn_TestBox1B51E0((u8*)v104 + 0x18, (frame + 0x60));  // warm 1
                                f32 m159;  // warm 1
                                if ((((u32)r10 >> 0) & 1) == 0) {  // warm 1
                                    m159 = t117;  // warm 1
                                } else {
                                    u64 v116 = self->mUnk08;  // warm 1
                                    f32 v117 = At<f32>((void*)v116, 0xC0);  // warm 1
                                    f32 t127 = t117 + v117;  // warm 1
                                    m159 = t127;  // warm 1
                                }
                                m160 = m159;  // warm 1
                                m161 = r10;  // warm 1
                            }
                            m169 = m160;  // warm 1
                            m170 = m161;  // warm 1
                        } else {
                            u32 v118 = (u32)At<u8>((void*)v105, 0xB8);  // warm 1
                            f32 m166;  // warm 1
                            u32 m167;  // warm 1
                            if (v118 == 0) {  // warm 1
                                u32 r11 = Fn_TestBox1B51E0((u8*)v104 + 0x18, (frame + 0x60));  // warm 1
                                f32 m163;  // warm 1
                                if ((((u32)r11 >> 0) & 1) == 0) {  // warm 1
                                    m163 = t117;  // warm 1
                                } else {
                                    u64 v119 = self->mUnk08;  // warm 1
                                    f32 v120 = At<f32>((void*)v119, 0xC0);  // warm 1
                                    f32 t128 = t117 + v120;  // warm 1
                                    m163 = t128;  // warm 1
                                }
                                m166 = m163;  // warm 1
                                m167 = r11;  // warm 1
                            } else {
                                u32 v121 = (u32)At<u8>((void*)v105, 0xF8);  // warm 1
                                u32 m164;  // warm 1
                                if (((v121 >> 1) & 1) != 0) {  // warm 1
                                    m164 = (u64)((u64)v105 + 0xB0);  // warm 1
                                } else {
                                    u64 v122 = At<u64>((void*)v105, 0x20);  // warm 1
                                    u32 r12 = Fn_7100EC74A8((u8*)v122 + 0x68);  // warm 1
                                    m164 = r12;  // warm 1
                                }
                                u64 v123 = self->mUnk08;  // warm 1
                                f32 v124 = At<f32>((void*)v123, 0xC0);  // warm 1
                                f32 t129 = t117 + v124;  // warm 1
                                m166 = t129;  // warm 1
                                m167 = m164;  // warm 1
                            }
                            m169 = m166;  // warm 1
                            m170 = m167;  // warm 1
                        }
                        m182 = m169;  // warm 1
                        m183 = m170;  // warm 1
                    } else {
                        u64 v125 = At<u64>((void*)v105, 0x20);
                        f32 m179;
                        u64 m180;
                        if (v125 != 0) {
                            u64 r13 = Fn_7100EC74A8((u8*)v125 + 0x68);  // warm 1
                            u32 v126 = (u32)At<u8>((void*)r13, 0x8);  // warm 1
                            f32 m175;  // warm 1
                            u64 m176;  // warm 1
                            if (v126 == 0) {  // warm 1
                                u32 r14 = Fn_TestBox1B51E0((u8*)v104 + 0x18, (frame + 0x60));  // warm 1
                                f32 m172;  // warm 1
                                if ((((u32)r14 >> 0) & 1) == 0) {  // warm 1
                                    m172 = t117;  // warm 1
                                } else {
                                    u64 v127 = self->mUnk08;  // warm 1
                                    f32 v128 = At<f32>((void*)v127, 0xC0);  // warm 1
                                    f32 t130 = t117 + v128;  // warm 1
                                    m172 = t130;  // warm 1
                                }
                                m175 = m172;  // warm 1
                                m176 = r14;  // warm 1
                            } else {
                                u32 v129 = (u32)At<u8>((void*)v105, 0xF8);  // warm 1
                                u64 m173;  // warm 1
                                if (((v129 >> 1) & 1) != 0) {  // warm 1
                                    m173 = r13;  // warm 1
                                } else {
                                    u64 v130 = At<u64>((void*)v105, 0x20);  // warm 1
                                    u32 r15 = Fn_7100EC74A8((u8*)v130 + 0x68);  // warm 1
                                    m173 = r15;  // warm 1
                                }
                                u64 v131 = self->mUnk08;  // warm 1
                                f32 v132 = At<f32>((void*)v131, 0xC0);  // warm 1
                                f32 t131 = t117 + v132;  // warm 1
                                m175 = t131;  // warm 1
                                m176 = m173;  // warm 1
                            }
                            m179 = m175;  // warm 1
                            m180 = m176;  // warm 1
                        } else {
                            u32 r16 = Fn_TestBox1B51E0((u8*)v104 + 0x18, (frame + 0x60));
                            f32 m178;
                            if ((((u32)r16 >> 0) & 1) == 0) {
                                m178 = t117;
                            } else {
                                u64 v133 = self->mUnk08;
                                f32 v134 = At<f32>((void*)v133, 0xC0);
                                f32 t132 = t117 + v134;
                                m178 = t132;
                            }
                            m179 = m178;
                            m180 = r16;
                        }
                        m182 = m179;
                        m183 = m180;
                    }
                    m185 = m182;
                    m186 = m183;
                }
                f32 m276;
                u64 m279;
                u64 m277;
                if ((u32)l2 == 0) {
                    u64 v135 = At<u64>(frame, 0x38);
                    At<u32>(frame, 0x60) = 0x0;
                    u32 v136 = At<u32>((void*)v135, 0xBC);
                    f32 m225;
                    u64 m228;
                    u32 m226;
                    if ((u32)(v136 + 0x1u) == 0) {
                        u64 v137 = At<u64>(frame, 0x28);
                        u64 v138 = At<u64>(frame, 0x7C);
                        u64 v139 = At<u64>(frame, 0x10);
                        At<u64>((void*)v139, 0x0) = v138;
                        u32 v140 = At<u32>(frame, 0x84);
                        At<u32>((void*)v139, 0x8) = v140;
                        u32 r17 = Fn_71002A1370(v137, (frame + 0x88));
                        f32 m189;
                        u64 m190;
                        if ((((u32)r17 >> 0) & 1) != 0) {
                            m189 = l1;
                            m190 = l2;
                        } else {
                            u64 v141 = At<u64>(frame, 0x7C);
                            u64 v142 = At<u64>(frame, 0x8);
                            At<u64>((void*)v142, 0x0) = v141;
                            u32 v143 = At<u32>(frame, 0x84);
                            At<u32>((void*)v142, 0x8) = v143;
                            if (!((u32)l2 != 0)) {
                                At<u8>((void*)v142, 0xC) = 0x1;
                            }
                            m189 = m185;
                            m190 = 0x1;
                        }
                        m225 = m189;
                        m228 = m190;
                        m226 = r17;
                    } else {
                        u64 v144 = At<u64>(frame, 0x30);
                        u64 t133 = (u64)((u64)v136 & 0x1FFFFull);
                        u64 t135 = (u64)&((Elem10*)((u8*)v144))[t133];
                        u64 v145 = At<u64>((void*)t135, 0x0);
                        f32 m220;
                        u64 m223;
                        u32 m221;
                        if (v145 == 0) {
                            u64 v146 = At<u64>(frame, 0x28);
                            u64 v147 = At<u64>(frame, 0x7C);
                            u64 v148 = At<u64>(frame, 0x10);
                            At<u64>((void*)v148, 0x0) = v147;
                            u32 v149 = At<u32>(frame, 0x84);
                            At<u32>((void*)v148, 0x8) = v149;
                            u32 r18 = Fn_71002A1370(v146, (frame + 0x88));
                            f32 m191;
                            u64 m192;
                            if ((((u32)r18 >> 0) & 1) != 0) {
                                m191 = l1;
                                m192 = l2;
                            } else {
                                u64 v150 = At<u64>(frame, 0x7C);
                                u64 v151 = At<u64>(frame, 0x8);
                                At<u64>((void*)v151, 0x0) = v150;
                                u32 v152 = At<u32>(frame, 0x84);
                                At<u32>((void*)v151, 0x8) = v152;
                                if (!((u32)l2 != 0)) {
                                    At<u8>((void*)v151, 0xC) = 0x1;
                                }
                                m191 = m185;
                                m192 = 0x1;
                            }
                            m220 = m191;
                            m223 = m192;
                            m221 = r18;
                        } else {
                            u32 v153 = At<u32>((void*)v145, 0x18);
                            f32 m215;
                            u64 m218;
                            u32 m216;
                            if (v153 != v136) {
                                u64 v154 = At<u64>(frame, 0x28);
                                u64 v155 = At<u64>(frame, 0x7C);
                                u64 v156 = At<u64>(frame, 0x10);
                                At<u64>((void*)v156, 0x0) = v155;
                                u32 v157 = At<u32>(frame, 0x84);
                                At<u32>((void*)v156, 0x8) = v157;
                                u32 r19 = Fn_71002A1370(v154, (frame + 0x88));
                                f32 m193;
                                u64 m194;
                                if ((((u32)r19 >> 0) & 1) != 0) {
                                    m193 = l1;
                                    m194 = l2;
                                } else {
                                    u64 v158 = At<u64>(frame, 0x7C);
                                    u64 v159 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v159, 0x0) = v158;
                                    u32 v160 = At<u32>(frame, 0x84);
                                    At<u32>((void*)v159, 0x8) = v160;
                                    if (!((u32)l2 != 0)) {
                                        At<u8>((void*)v159, 0xC) = 0x1;
                                    }
                                    m193 = m185;
                                    m194 = 0x1;
                                }
                                m215 = m193;
                                m218 = m194;
                                m216 = r19;
                            } else {
                                u32 v161 = (u32)At<u8>((void*)v145, 0x1C);
                                u32 t136 = (u32)(v161 & 0x6u);
                                f32 m210;
                                u64 m213;
                                u32 m211;
                                if (t136 != 0x2u) {
                                    u64 v162 = At<u64>(frame, 0x28);
                                    u64 v163 = At<u64>(frame, 0x7C);
                                    u64 v164 = At<u64>(frame, 0x10);
                                    At<u64>((void*)v164, 0x0) = v163;
                                    u32 v165 = At<u32>(frame, 0x84);
                                    At<u32>((void*)v164, 0x8) = v165;
                                    u32 r20 = Fn_71002A1370(v162, (frame + 0x88));
                                    f32 m195;
                                    u64 m196;
                                    if ((((u32)r20 >> 0) & 1) != 0) {
                                        m195 = l1;
                                        m196 = l2;
                                    } else {
                                        u64 v166 = At<u64>(frame, 0x7C);
                                        u64 v167 = At<u64>(frame, 0x8);
                                        At<u64>((void*)v167, 0x0) = v166;
                                        u32 v168 = At<u32>(frame, 0x84);
                                        At<u32>((void*)v167, 0x8) = v168;
                                        if (!((u32)l2 != 0)) {
                                            At<u8>((void*)v167, 0xC) = 0x1;
                                        }
                                        m195 = m185;
                                        m196 = 0x1;
                                    }
                                    m210 = m195;
                                    m213 = m196;
                                    m211 = r20;
                                } else {
                                    u64 v169 = At<u64>((void*)v145, 0x0);
                                    u64 v170 = At<u64>((void*)v169, 0x10);
                                    u32 r21 = ((u32 (*)(u64))v170)(v145);
                                    f32 m205;
                                    u64 m208;
                                    u32 m206;
                                    if ((u32)r21 != 0x5BA03233u) {
                                        u64 v171 = At<u64>(frame, 0x28);
                                        u64 v172 = At<u64>(frame, 0x7C);
                                        u64 v173 = At<u64>(frame, 0x10);
                                        At<u64>((void*)v173, 0x0) = v172;
                                        u32 v174 = At<u32>(frame, 0x84);
                                        At<u32>((void*)v173, 0x8) = v174;
                                        u32 r22 = Fn_71002A1370(v171, (frame + 0x88));
                                        f32 m197;
                                        u64 m198;
                                        if ((((u32)r22 >> 0) & 1) != 0) {
                                            m197 = l1;
                                            m198 = l2;
                                        } else {
                                            u64 v175 = At<u64>(frame, 0x7C);
                                            u64 v176 = At<u64>(frame, 0x8);
                                            At<u64>((void*)v176, 0x0) = v175;
                                            u32 v177 = At<u32>(frame, 0x84);
                                            At<u32>((void*)v176, 0x8) = v177;
                                            if (!((u32)l2 != 0)) {
                                                At<u8>((void*)v176, 0xC) = 0x1;
                                            }
                                            m197 = m185;
                                            m198 = 0x1;
                                        }
                                        m205 = m197;
                                        m208 = m198;
                                        m206 = r22;
                                    } else {
                                        u64 v178 = At<u64>(frame, 0x38);
                                        u64 v179 = (u64)(s32)At<u32>(frame, 0x60);
                                        u64 v180 = At<u64>(frame, 0x18);
                                        u64 v181 = At<u64>(frame, 0x28);
                                        u32 v182 = At<u32>((void*)v178, 0x18);
                                        u64 t137 = (u64)((u8*)v180) + (v179 << 2);
                                        At<u32>((void*)t137, 0x0) = v182;
                                        f32 v183 = At<f32>(frame, 0x24);
                                        u32 v184 = At<u32>(frame, 0x60);
                                        u32 t138 = (u32)(v184 + 0x1u);
                                        At<u32>(frame, 0x60) = t138;
                                        u32 r23 = Fn_710030A084(v145, v181, (frame + 0x7C), (frame + 0x60), v183);
                                        f32 m201;
                                        u64 m204;
                                        u32 m202;
                                        if ((((u32)r23 >> 0) & 1) != 0) {
                                            m201 = l1;
                                            m204 = l2;
                                            m202 = r23;
                                        } else {
                                            u64 v185 = At<u64>(frame, 0x7C);
                                            u64 v186 = At<u64>(frame, 0x10);
                                            At<u64>((void*)v186, 0x0) = v185;
                                            u32 v187 = At<u32>(frame, 0x84);
                                            At<u32>((void*)v186, 0x8) = v187;
                                            u32 r24 = Fn_71002A1370(v181, (frame + 0x88));
                                            f32 m199;
                                            u64 m200;
                                            if ((((u32)r24 >> 0) & 1) != 0) {
                                                m199 = l1;
                                                m200 = l2;
                                            } else {
                                                u64 v188 = At<u64>(frame, 0x7C);
                                                u64 v189 = At<u64>(frame, 0x8);
                                                At<u64>((void*)v189, 0x0) = v188;
                                                u32 v190 = At<u32>(frame, 0x84);
                                                At<u32>((void*)v189, 0x8) = v190;
                                                if (!((u32)l2 != 0)) {
                                                    At<u8>((void*)v189, 0xC) = 0x1;
                                                }
                                                m199 = m185;
                                                m200 = 0x1;
                                            }
                                            m201 = m199;
                                            m204 = m200;
                                            m202 = r24;
                                        }
                                        m205 = m201;
                                        m208 = m204;
                                        m206 = m202;
                                    }
                                    m210 = m205;
                                    m213 = m208;
                                    m211 = m206;
                                }
                                m215 = m210;
                                m218 = m213;
                                m216 = m211;
                            }
                            m220 = m215;
                            m223 = m218;
                            m221 = m216;
                        }
                        m225 = m220;
                        m228 = m223;
                        m226 = m221;
                    }
                    m276 = m225;
                    m279 = m228;
                    m277 = m226;
                } else {
                    f32 m271;
                    u64 m274;
                    u64 m272;
                    if (m185 > l1) {
                        u64 v191 = At<u64>(frame, 0x38);
                        At<u32>(frame, 0x60) = 0x0;
                        u32 v192 = At<u32>((void*)v191, 0xBC);
                        f32 m266;
                        u64 m269;
                        u32 m267;
                        if ((u32)(v192 + 0x1u) == 0) {
                            u64 v193 = At<u64>(frame, 0x28);
                            u64 v194 = At<u64>(frame, 0x7C);
                            u64 v195 = At<u64>(frame, 0x10);
                            At<u64>((void*)v195, 0x0) = v194;
                            u32 v196 = At<u32>(frame, 0x84);
                            At<u32>((void*)v195, 0x8) = v196;
                            u32 r25 = Fn_71002A1370(v193, (frame + 0x88));
                            f32 m230;
                            u64 m231;
                            if ((((u32)r25 >> 0) & 1) != 0) {
                                m230 = l1;
                                m231 = l2;
                            } else {
                                u64 v197 = At<u64>(frame, 0x7C);
                                u64 v198 = At<u64>(frame, 0x8);
                                At<u64>((void*)v198, 0x0) = v197;
                                u32 v199 = At<u32>(frame, 0x84);
                                At<u32>((void*)v198, 0x8) = v199;
                                if (!((u32)l2 != 0)) {
                                    At<u8>((void*)v198, 0xC) = 0x1;
                                }
                                m230 = m185;
                                m231 = 0x1;
                            }
                            m266 = m230;
                            m269 = m231;
                            m267 = r25;
                        } else {
                            u64 v200 = At<u64>(frame, 0x30);
                            u64 t139 = (u64)((u64)v192 & 0x1FFFFull);
                            u64 t141 = (u64)&((Elem10*)((u8*)v200))[t139];
                            u64 v201 = At<u64>((void*)t141, 0x0);
                            f32 m261;
                            u64 m264;
                            u32 m262;
                            if (v201 == 0) {
                                u64 v202 = At<u64>(frame, 0x28);
                                u64 v203 = At<u64>(frame, 0x7C);
                                u64 v204 = At<u64>(frame, 0x10);
                                At<u64>((void*)v204, 0x0) = v203;
                                u32 v205 = At<u32>(frame, 0x84);
                                At<u32>((void*)v204, 0x8) = v205;
                                u32 r26 = Fn_71002A1370(v202, (frame + 0x88));
                                f32 m232;
                                u64 m233;
                                if ((((u32)r26 >> 0) & 1) != 0) {
                                    m232 = l1;
                                    m233 = l2;
                                } else {
                                    u64 v206 = At<u64>(frame, 0x7C);
                                    u64 v207 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v207, 0x0) = v206;
                                    u32 v208 = At<u32>(frame, 0x84);
                                    At<u32>((void*)v207, 0x8) = v208;
                                    if (!((u32)l2 != 0)) {
                                        At<u8>((void*)v207, 0xC) = 0x1;
                                    }
                                    m232 = m185;
                                    m233 = 0x1;
                                }
                                m261 = m232;
                                m264 = m233;
                                m262 = r26;
                            } else {
                                u32 v209 = At<u32>((void*)v201, 0x18);
                                f32 m256;
                                u64 m259;
                                u32 m257;
                                if (v209 != v192) {
                                    u64 v210 = At<u64>(frame, 0x28);
                                    u64 v211 = At<u64>(frame, 0x7C);
                                    u64 v212 = At<u64>(frame, 0x10);
                                    At<u64>((void*)v212, 0x0) = v211;
                                    u32 v213 = At<u32>(frame, 0x84);
                                    At<u32>((void*)v212, 0x8) = v213;
                                    u32 r27 = Fn_71002A1370(v210, (frame + 0x88));
                                    f32 m234;
                                    u64 m235;
                                    if ((((u32)r27 >> 0) & 1) != 0) {
                                        m234 = l1;
                                        m235 = l2;
                                    } else {
                                        u64 v214 = At<u64>(frame, 0x7C);
                                        u64 v215 = At<u64>(frame, 0x8);
                                        At<u64>((void*)v215, 0x0) = v214;
                                        u32 v216 = At<u32>(frame, 0x84);
                                        At<u32>((void*)v215, 0x8) = v216;
                                        if (!((u32)l2 != 0)) {
                                            At<u8>((void*)v215, 0xC) = 0x1;
                                        }
                                        m234 = m185;
                                        m235 = 0x1;
                                    }
                                    m256 = m234;
                                    m259 = m235;
                                    m257 = r27;
                                } else {
                                    u32 v217 = (u32)At<u8>((void*)v201, 0x1C);
                                    u32 t142 = (u32)(v217 & 0x6u);
                                    f32 m251;
                                    u64 m254;
                                    u32 m252;
                                    if (t142 != 0x2u) {
                                        u64 v218 = At<u64>(frame, 0x28);
                                        u64 v219 = At<u64>(frame, 0x7C);
                                        u64 v220 = At<u64>(frame, 0x10);
                                        At<u64>((void*)v220, 0x0) = v219;
                                        u32 v221 = At<u32>(frame, 0x84);
                                        At<u32>((void*)v220, 0x8) = v221;
                                        u32 r28 = Fn_71002A1370(v218, (frame + 0x88));
                                        f32 m236;
                                        u64 m237;
                                        if ((((u32)r28 >> 0) & 1) != 0) {
                                            m236 = l1;
                                            m237 = l2;
                                        } else {
                                            u64 v222 = At<u64>(frame, 0x7C);
                                            u64 v223 = At<u64>(frame, 0x8);
                                            At<u64>((void*)v223, 0x0) = v222;
                                            u32 v224 = At<u32>(frame, 0x84);
                                            At<u32>((void*)v223, 0x8) = v224;
                                            if (!((u32)l2 != 0)) {
                                                At<u8>((void*)v223, 0xC) = 0x1;
                                            }
                                            m236 = m185;
                                            m237 = 0x1;
                                        }
                                        m251 = m236;
                                        m254 = m237;
                                        m252 = r28;
                                    } else {
                                        u64 v225 = At<u64>((void*)v201, 0x0);
                                        u64 v226 = At<u64>((void*)v225, 0x10);
                                        u32 r29 = ((u32 (*)(u64))v226)(v201);
                                        f32 m246;
                                        u64 m249;
                                        u32 m247;
                                        if ((u32)r29 != 0x5BA03233u) {
                                            u64 v227 = At<u64>(frame, 0x28);
                                            u64 v228 = At<u64>(frame, 0x7C);
                                            u64 v229 = At<u64>(frame, 0x10);
                                            At<u64>((void*)v229, 0x0) = v228;
                                            u32 v230 = At<u32>(frame, 0x84);
                                            At<u32>((void*)v229, 0x8) = v230;
                                            u32 r30 = Fn_71002A1370(v227, (frame + 0x88));
                                            f32 m238;
                                            u64 m239;
                                            if ((((u32)r30 >> 0) & 1) != 0) {
                                                m238 = l1;
                                                m239 = l2;
                                            } else {
                                                u64 v231 = At<u64>(frame, 0x7C);
                                                u64 v232 = At<u64>(frame, 0x8);
                                                At<u64>((void*)v232, 0x0) = v231;
                                                u32 v233 = At<u32>(frame, 0x84);
                                                At<u32>((void*)v232, 0x8) = v233;
                                                if (!((u32)l2 != 0)) {
                                                    At<u8>((void*)v232, 0xC) = 0x1;
                                                }
                                                m238 = m185;
                                                m239 = 0x1;
                                            }
                                            m246 = m238;
                                            m249 = m239;
                                            m247 = r30;
                                        } else {
                                            u64 v234 = At<u64>(frame, 0x38);
                                            u64 v235 = (u64)(s32)At<u32>(frame, 0x60);
                                            u64 v236 = At<u64>(frame, 0x18);
                                            u64 v237 = At<u64>(frame, 0x28);
                                            u32 v238 = At<u32>((void*)v234, 0x18);
                                            u64 t143 = (u64)((u8*)v236) + (v235 << 2);
                                            At<u32>((void*)t143, 0x0) = v238;
                                            f32 v239 = At<f32>(frame, 0x24);
                                            u32 v240 = At<u32>(frame, 0x60);
                                            u32 t144 = (u32)(v240 + 0x1u);
                                            At<u32>(frame, 0x60) = t144;
                                            u32 r31 = Fn_710030A084(v201, v237, (frame + 0x7C), (frame + 0x60), v239);
                                            f32 m242;
                                            u64 m245;
                                            u32 m243;
                                            if ((((u32)r31 >> 0) & 1) != 0) {
                                                m242 = l1;
                                                m245 = l2;
                                                m243 = r31;
                                            } else {
                                                u64 v241 = At<u64>(frame, 0x7C);
                                                u64 v242 = At<u64>(frame, 0x10);
                                                At<u64>((void*)v242, 0x0) = v241;
                                                u32 v243 = At<u32>(frame, 0x84);
                                                At<u32>((void*)v242, 0x8) = v243;
                                                u32 r32 = Fn_71002A1370(v237, (frame + 0x88));
                                                f32 m240;
                                                u64 m241;
                                                if ((((u32)r32 >> 0) & 1) != 0) {
                                                    m240 = l1;
                                                    m241 = l2;
                                                } else {
                                                    u64 v244 = At<u64>(frame, 0x7C);
                                                    u64 v245 = At<u64>(frame, 0x8);
                                                    At<u64>((void*)v245, 0x0) = v244;
                                                    u32 v246 = At<u32>(frame, 0x84);
                                                    At<u32>((void*)v245, 0x8) = v246;
                                                    if (!((u32)l2 != 0)) {
                                                        At<u8>((void*)v245, 0xC) = 0x1;
                                                    }
                                                    m240 = m185;
                                                    m241 = 0x1;
                                                }
                                                m242 = m240;
                                                m245 = m241;
                                                m243 = r32;
                                            }
                                            m246 = m242;
                                            m249 = m245;
                                            m247 = m243;
                                        }
                                        m251 = m246;
                                        m254 = m249;
                                        m252 = m247;
                                    }
                                    m256 = m251;
                                    m259 = m254;
                                    m257 = m252;
                                }
                                m261 = m256;
                                m264 = m259;
                                m262 = m257;
                            }
                            m266 = m261;
                            m269 = m264;
                            m267 = m262;
                        }
                        m271 = m266;
                        m274 = m269;
                        m272 = m267;
                    } else {
                        m271 = l1;
                        m274 = 0x1;
                        m272 = m186;
                    }
                    m276 = m271;
                    m279 = m274;
                    m277 = m272;
                }
                u64 v247 = At<u64>(frame, 0x40);
                if ((u64)((u64)l3 + 0x8) != v247) {
                    f32 nl1 = m276;
                    u64 nl2 = m279;
                    u64 nl3 = (u64)((u64)l3 + 0x8);
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m283 = m277;
                    break;
                }
            }
            m289 = m283;
        }
        m297 = m289;
    }
    return ret;
}
