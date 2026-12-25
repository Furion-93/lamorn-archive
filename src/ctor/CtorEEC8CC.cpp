// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_710009A364(u64, void*, f32, f32, f32) __asm__("Fn_710009A364");
u64 Fn_7100285230(void*, void*, u64, u64, f32) __asm__("Fn_7100285230");
void Fn_7100605790(u64, u64) __asm__("Fn_7100605790");
void Fn_7100605890(u64, u64) __asm__("Fn_7100605890");
void Fn_7100605990(u64, u64) __asm__("Fn_7100605990");
void Fn_7100BCDF34(void*, u64) __asm__("Fn_7100BCDF34");
u64 Fn_Get1CB870(u64, void*) __asm__("_Z9Get1CB870P9Obj1CB870Ph");

struct ObjEEC8CC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x210];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x8];
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u8 mPad290[0x20];
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u8 mPad2D0[0x18];
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0x40];
    f32 mUnk330;  // 0x330
    u8 mPad334[0x64];
    u8 mUnk398;  // 0x398
    u8 mPad399[0xF];
    u32 mUnk3A8;  // 0x3A8
    u8 mPad3AC[0x4];
    u64 mUnk3B0;  // 0x3B0
    u32 mUnk3B8;  // 0x3B8
    u8 mPad3BC[0x4];
    u64 mUnk3C0;  // 0x3C0
    u8 mPad3C8[0x10];
    u32 mUnk3D8;  // 0x3D8
    u8 mPad3DC[0x4];
    u64 mUnk3E0;  // 0x3E0
    u64 mUnk3E8;  // 0x3E8
    u8 mPad3F0[0x88];
    u32 mUnk478;  // 0x478
    f32 mUnk47C;  // 0x47C
    f32 mUnk480;  // 0x480
    u8 mPad484[0x44];
    u8 mUnk4C8;  // 0x4C8
    u8 mPad4C9[0x1];
    u8 mUnk4CA;  // 0x4CA
    u8 mUnk4CB;  // 0x4CB
};

u64 InitEEC8CC(ObjEEC8CC* self, u8* a1, f32 f0);

// 0x7100EEC8CC
u64 InitEEC8CC(ObjEEC8CC* self, u8* a1, f32 f0) {
    u32 v0 = (u32)self->mUnk4CA;
    if (v0 != 0) {
        u64 v1 = self->mUnk3B0;
        u64 v2 = (u64)(s32)self->mUnk3A8;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
        Fn_7100605790(v1, t0);
        u64 v3 = self->mUnk3C0;
        u64 v4 = (u64)(s32)self->mUnk3B8;
        u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x28u);
        Fn_7100605890(v3, t1);
        u64 v5 = self->mUnk3E0;
        u64 v6 = (u64)(s32)self->mUnk3D8;
        u64 t2 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x28u);
        Fn_7100605990(v5, t2);
        self->mUnk4CA = 0x0;
    }
    u64 v7 = self->mUnk30;
    u32 v8 = (u32)At<u8>((void*)v7, 0x104);
    u64 m6;
    u64 m8;
    if (v8 == 0) {
        m6 = 0x0;
        m8 = v7;
    } else {
        u64 v9 = self->mUnk20;
        u64 r3 = Fn_Get1CB870(v9, a1);
        u64 v10 = self->mUnk30;
        m6 = r3;
        m8 = v10;
    }
    f32 m18;
    if ((((u32)m6 >> 0) & 1) != 0) {
        f32 v11 = At<f32>((void*)m8, 0xFC);
        u32 t3 = (u32)((v11 <= 0.0f) ? 1 : 0);
        u32 t4 = (u32)((u32)m6 | t3);
        f32 m9;
        if (((t4 >> 0) & 1) != 0) {
            m9 = 1.0f;
        } else {
            v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v11, vdupq_n_f32(0), 0), 0), t5, 0);
            v4f t7 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
            f32 v12 = self->mUnk47C;
            f32 t12 = __builtin_elementwise_fma(f0, vgetq_lane_f32(t11, 0), v12);
            m9 = t12;
        }
        m18 = m9;
    } else {
        u32 v13 = (u32)self->mUnk4C8;
        f32 m15;
        if (v13 != 0) {
            f32 v14 = At<f32>((void*)m8, 0xFC);
            u32 t13 = (u32)((v14 <= 0.0f) ? 1 : 0);
            u32 t14 = (u32)((u32)m6 | t13);
            f32 m11;
            if (((t14 >> 0) & 1) != 0) {
                m11 = 1.0f;
            } else {
                v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v14, vdupq_n_f32(0), 0), 0), t15, 0);
                v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
                f32 v15 = self->mUnk47C;
                f32 t22 = __builtin_elementwise_fma(f0, vgetq_lane_f32(t21, 0), v15);
                m11 = t22;
            }
            m15 = m11;
        } else {
            f32 v16 = At<f32>((void*)m8, 0x100);
            f32 m13;
            if (v16 <= 0.0f) {
                m13 = 0.0f;
            } else {
                v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v16, vdupq_n_f32(0), 0), 0), t23, 0);
                v4f t25 = vcombine_f32(vrecpe_f32(vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vrecps_f32(vget_low_f32(t25), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t26)), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vrecps_f32(vget_low_f32(t27), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t28)), vdup_n_f32(0));
                f32 v17 = self->mUnk47C;
                f32 t30 = __builtin_elementwise_fma(-f0, vgetq_lane_f32(t29, 0), v17);
                m13 = t30;
            }
            m15 = m13;
        }
        m18 = m15;
    }
    u64 v18 = self->mUnk2E8;
    f32 t31 = 0.0f - m18;
    f32 t32 = (t31 >= 0.0f) ? 0.0f : m18;
    f32 t33 = t32 + -1.0f;
    f32 t34 = (t33 >= 0.0f) ? 1.0f : t32;
    self->mUnk47C = t34;
    f32 t35 = 1.0f - t34;
    f32 v19 = self->mUnk480;
    u64 v20 = At<u64>((void*)v18, 0x0);
    f32 v21 = At<f32>((void*)v20, 0x7C0);
    f32 t36 = v21 * t35;
    f32 t37 = v19 * t36;
    if (t37 >= 0.015625f) {
        f32 v22 = At<f32>(self, 0x484);
        void* m23;
        f32 m21;
        if (!(v22 >= 0.0f)) {
            m23 = a1;
            m21 = v22;
        } else {
            u64 t38 = (u64)(a1) + 0x6F02E0ull;
            u64 v23 = At<u64>((void*)t38, 0x0);
            f32 v24 = At<f32>((void*)v23, 0x4);
            f32 t39 = v22 + v24;
            At<f32>(self, 0x484) = t39;
            m23 = a1;
            m21 = t39;
        }
        u32 v25 = (u32)self->mUnk4CB;
        f32 m35;
        if (v25 != 0) {
            u64 t40 = (u64)((u8*)m23) + 0x6F02E0ull;
            u64 v26 = At<u64>((void*)t40, 0x0);
            f32 v27 = At<f32>((void*)v26, 0x4);
            m35 = v27;
        } else {
            f32 m29;
            if (m21 >= 0.0f) {
                f32 t41 = m21 + m21;
                u64 t42 = (u64)((u8*)m23) + 0x6F02E0ull;
                u64 v28 = At<u64>((void*)t42, 0x0);
                f32 t43 = 0.0f - t41;
                f32 v29 = At<f32>((void*)v28, 0x4);
                f32 t44 = (t43 >= 0.0f) ? 0.0f : t41;
                f32 t45 = t44 + -1.0f;
                f32 t46 = (t45 >= 0.0f) ? 1.0f : t44;
                f32 t47 = f0 - v29;
                f32 t48 = __builtin_elementwise_fma(t47, t46, v29);
                m29 = t48;
            } else {
                m29 = f0;
            }
            m35 = m29;
        }
        f32 t49 = __builtin_fabsf(m35 - f0);
        f32 v30 = At<f32>(G_71013BEEAC, 0);
        if (!(!(t49 < v30))) {
            self->mUnk4CB = 0x0;
            At<u32>(self, 0x484) = 0xBF800000;
        }
        u32 v31 = (u32)self->mUnk398;
        f32 m45;
        f32 m44;
        u64 m49;
        if (v31 != 0) {
            u64 v32 = At<u64>((void*)v18, 0x0);
            u32 v33 = (u32)At<u8>((void*)v32, 0x56D);
            f32 m39;
            f32 m38;
            u64 m43;
            if (v33 == 0) {
                m39 = t35;
                m38 = v19;
                m43 = v18;
            } else {
                Fn_7100BCDF34((u8*)self + 0x368, v18);
                f32 v34 = self->mUnk47C;
                f32 t50 = 1.0f - v34;
                f32 v35 = self->mUnk480;
                u64 v36 = self->mUnk2E8;
                m39 = t50;
                m38 = v35;
                m43 = v36;
            }
            m45 = m39;
            m44 = m38;
            m49 = m43;
        } else {
            m45 = t35;
            m44 = v19;
            m49 = v18;
        }
        f32 t51 = m45 * m44;
        u64 r5 = Fn_710009A364(m49, m23, m35, f0, t51);
        f32 v37 = self->mUnk330;
        u64 v38 = self->mUnk2B0;
        u64 v39 = self->mUnk2B8;
        u64 v40 = self->mUnk2C0;
        u64 m352;
        if (v38 != 0) {
            u64 t52 = (u64)(v40 & 0x1ull);
            f32 t53 = m35 * v37;
            u64 t54 = (u64)(v38 + (u64)((s64)v40 >> 1));
            u64 m50;
            if (t52 == 0) {
                m50 = v39;
            } else {
                u64 v41 = At<u64>((void*)t54, 0x0);
                u64 t55 = (u64)((u8*)v41) + v39;
                u64 v42 = At<u64>((void*)t55, 0x0);
                m50 = v42;
            }
            ((void (*)(u64, void*, f32))m50)(t54, m23, t53);
            u64 v43 = self->mUnk48;
            u64 m118;
            if (v43 == 0) {
                m118 = v43;
            } else {
                u32 v44 = (u32)self->mUnk1C;
                u32 t56 = (u32)(v44 & 0xF8u);
                u64 m112;
                if (t56 != 0xD8u) {
                    u64 v45 = At<u64>((void*)v43, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x10);
                    u64 r7 = ((u64 (*)(u64, void*, u64))v46)(v43, (u8*)self + 0x40, 0x0);
                    m112 = r7;
                } else {
                    u64 v47 = self->mUnk270;
                    u64 v48 = self->mUnk278;
                    u64 v49 = self->mUnk280;
                    u64 m106;
                    if (v47 != 0) {
                        u64 t57 = (u64)(v49 & 0x1ull);
                        u64 t58 = (u64)(v47 + (u64)((s64)v49 >> 1));
                        u64 m52;
                        if (t57 == 0) {
                            m52 = v48;
                        } else {
                            u64 v50 = At<u64>((void*)t58, 0x0);
                            u64 t59 = (u64)((u8*)v50) + v48;
                            u64 v51 = At<u64>((void*)t59, 0x0);
                            m52 = v51;
                        }
                        u64 r8 = ((u64 (*)(u64))m52)(t58);
                        u64 v52 = self->mUnk48;
                        u64 m58;
                        if (v52 == 0) {
                            m58 = v52;
                        } else {
                            u64 v53 = At<u64>((void*)v52, 0x0);
                            u32 t60 = (u32)((u32)r8 & 0x1u);
                            u64 v54 = At<u64>((void*)v53, 0x10);
                            u64 r9 = ((u64 (*)(u64, void*, u64))v54)(v52, (u8*)self + 0x40, (u64)t60);
                            m58 = r9;
                        }
                        m106 = m58;
                    } else {
                        u64 t61 = (u64)(v49 & 0x1ull);
                        u64 t62 = (u64)(t61 | v48);
                        u32 t63 = (u32)(((v49 != 0x0ull) ? t62 == 0x0ull : 1) ? 1 : 0);
                        u64 m100;
                        if (v48 != 0) {
                            u64 t64 = (u64)(v47 + (u64)((s64)v49 >> 1));
                            u64 m60;
                            if (t61 == 0) {
                                m60 = v48;
                            } else {
                                u64 v55 = At<u64>((void*)t64, 0x0);
                                u64 t65 = (u64)((u8*)v55) + v48;
                                u64 v56 = At<u64>((void*)t65, 0x0);
                                m60 = v56;
                            }
                            u64 r10 = ((u64 (*)(u64))m60)(t64);
                            u64 v57 = self->mUnk48;
                            u64 m66;
                            if (v57 == 0) {
                                m66 = v57;
                            } else {
                                u64 v58 = At<u64>((void*)v57, 0x0);
                                u32 t66 = (u32)((u32)r10 & 0x1u);
                                u64 v59 = At<u64>((void*)v58, 0x10);
                                u64 r11 = ((u64 (*)(u64, void*, u64))v59)(v57, (u8*)self + 0x40, (u64)t66);
                                m66 = r11;
                            }
                            m100 = m66;
                        } else {
                            u64 m94;
                            if (t63 == 0) {
                                u64 t67 = (u64)(v47 + (u64)((s64)v49 >> 1));
                                u64 m68;
                                if (t61 == 0) {
                                    m68 = v48;
                                } else {
                                    u64 v60 = At<u64>((void*)t67, 0x0);
                                    u64 t68 = (u64)((u8*)v60) + v48;
                                    u64 v61 = At<u64>((void*)t68, 0x0);
                                    m68 = v61;
                                }
                                u64 r12 = ((u64 (*)(u64))m68)(t67);
                                u64 v62 = self->mUnk48;
                                u64 m74;
                                if (v62 == 0) {
                                    m74 = v62;
                                } else {
                                    u64 v63 = At<u64>((void*)v62, 0x0);
                                    u32 t69 = (u32)((u32)r12 & 0x1u);
                                    u64 v64 = At<u64>((void*)v63, 0x10);
                                    u64 r13 = ((u64 (*)(u64, void*, u64))v64)(v62, (u8*)self + 0x40, (u64)t69);
                                    m74 = r13;
                                }
                                m94 = m74;
                            } else {
                                u64 v65 = self->mUnk288;
                                u64 m88;
                                if (v65 != 0) {
                                    u64 t70 = (u64)(v47 + (u64)((s64)v49 >> 1));
                                    u64 m76;
                                    if (t61 == 0) {
                                        m76 = v48;
                                    } else {
                                        u64 v66 = At<u64>((void*)t70, 0x0);
                                        u64 t71 = (u64)((u8*)v66) + v48;
                                        u64 v67 = At<u64>((void*)t71, 0x0);
                                        m76 = v67;
                                    }
                                    u64 r14 = ((u64 (*)(u64))m76)(t70);
                                    u64 v68 = self->mUnk48;
                                    u64 m82;
                                    if (v68 == 0) {
                                        m82 = v68;
                                    } else {
                                        u64 v69 = At<u64>((void*)v68, 0x0);
                                        u32 t72 = (u32)((u32)r14 & 0x1u);
                                        u64 v70 = At<u64>((void*)v69, 0x10);
                                        u64 r15 = ((u64 (*)(u64, void*, u64))v70)(v68, (u8*)self + 0x40, (u64)t72);
                                        m82 = r15;
                                    }
                                    m88 = m82;
                                } else {
                                    u64 v71 = At<u64>((void*)v43, 0x0);
                                    u64 v72 = At<u64>((void*)v71, 0x10);
                                    u64 r16 = ((u64 (*)(u64, void*, u64))v72)(v43, (u8*)self + 0x40, 0x1);
                                    m88 = r16;
                                }
                                m94 = m88;
                            }
                            m100 = m94;
                        }
                        m106 = m100;
                    }
                    m112 = m106;
                }
                m118 = m112;
            }
            m352 = m118;
        } else {
            u64 t73 = (u64)(v40 & 0x1ull);
            u64 t74 = (u64)(t73 | v39);
            u32 t75 = (u32)(((v40 != 0x0ull) ? t74 == 0x0ull : 1) ? 1 : 0);
            u64 m346;
            if (v39 != 0) {
                f32 t76 = m35 * v37;
                u64 t77 = (u64)(v38 + (u64)((s64)v40 >> 1));
                u64 m120;
                if (t73 == 0) {
                    m120 = v39;
                } else {
                    u64 v73 = At<u64>((void*)t77, 0x0);
                    u64 t78 = (u64)((u8*)v73) + v39;
                    u64 v74 = At<u64>((void*)t78, 0x0);
                    m120 = v74;
                }
                ((void (*)(u64, void*, f32))m120)(t77, m23, t76);
                u64 v75 = self->mUnk48;
                u64 m188;
                if (v75 == 0) {
                    m188 = v75;
                } else {
                    u32 v76 = (u32)self->mUnk1C;
                    u32 t79 = (u32)(v76 & 0xF8u);
                    u64 m182;
                    if (t79 != 0xD8u) {
                        u64 v77 = At<u64>((void*)v75, 0x0);
                        u64 v78 = At<u64>((void*)v77, 0x10);
                        u64 r18 = ((u64 (*)(u64, void*, u64))v78)(v75, (u8*)self + 0x40, 0x0);
                        m182 = r18;
                    } else {
                        u64 v79 = self->mUnk270;
                        u64 v80 = self->mUnk278;
                        u64 v81 = self->mUnk280;
                        u64 m176;
                        if (v79 != 0) {
                            u64 t80 = (u64)(v81 & 0x1ull);
                            u64 t81 = (u64)(v79 + (u64)((s64)v81 >> 1));
                            u64 m122;
                            if (t80 == 0) {
                                m122 = v80;
                            } else {
                                u64 v82 = At<u64>((void*)t81, 0x0);
                                u64 t82 = (u64)((u8*)v82) + v80;
                                u64 v83 = At<u64>((void*)t82, 0x0);
                                m122 = v83;
                            }
                            u64 r19 = ((u64 (*)(u64))m122)(t81);
                            u64 v84 = self->mUnk48;
                            u64 m128;
                            if (v84 == 0) {
                                m128 = v84;
                            } else {
                                u64 v85 = At<u64>((void*)v84, 0x0);
                                u32 t83 = (u32)((u32)r19 & 0x1u);
                                u64 v86 = At<u64>((void*)v85, 0x10);
                                u64 r20 = ((u64 (*)(u64, void*, u64))v86)(v84, (u8*)self + 0x40, (u64)t83);
                                m128 = r20;
                            }
                            m176 = m128;
                        } else {
                            u64 t84 = (u64)(v81 & 0x1ull);
                            u64 t85 = (u64)(t84 | v80);
                            u32 t86 = (u32)(((v81 != 0x0ull) ? t85 == 0x0ull : 1) ? 1 : 0);
                            u64 m170;
                            if (v80 != 0) {
                                u64 t87 = (u64)(v79 + (u64)((s64)v81 >> 1));
                                u64 m130;
                                if (t84 == 0) {
                                    m130 = v80;
                                } else {
                                    u64 v87 = At<u64>((void*)t87, 0x0);
                                    u64 t88 = (u64)((u8*)v87) + v80;
                                    u64 v88 = At<u64>((void*)t88, 0x0);
                                    m130 = v88;
                                }
                                u64 r21 = ((u64 (*)(u64))m130)(t87);
                                u64 v89 = self->mUnk48;
                                u64 m136;
                                if (v89 == 0) {
                                    m136 = v89;
                                } else {
                                    u64 v90 = At<u64>((void*)v89, 0x0);
                                    u32 t89 = (u32)((u32)r21 & 0x1u);
                                    u64 v91 = At<u64>((void*)v90, 0x10);
                                    u64 r22 = ((u64 (*)(u64, void*, u64))v91)(v89, (u8*)self + 0x40, (u64)t89);
                                    m136 = r22;
                                }
                                m170 = m136;
                            } else {
                                u64 m164;
                                if (t86 == 0) {
                                    u64 t90 = (u64)(v79 + (u64)((s64)v81 >> 1));
                                    u64 m138;
                                    if (t84 == 0) {
                                        m138 = v80;
                                    } else {
                                        u64 v92 = At<u64>((void*)t90, 0x0);
                                        u64 t91 = (u64)((u8*)v92) + v80;
                                        u64 v93 = At<u64>((void*)t91, 0x0);
                                        m138 = v93;
                                    }
                                    u64 r23 = ((u64 (*)(u64))m138)(t90);
                                    u64 v94 = self->mUnk48;
                                    u64 m144;
                                    if (v94 == 0) {
                                        m144 = v94;
                                    } else {
                                        u64 v95 = At<u64>((void*)v94, 0x0);
                                        u32 t92 = (u32)((u32)r23 & 0x1u);
                                        u64 v96 = At<u64>((void*)v95, 0x10);
                                        u64 r24 = ((u64 (*)(u64, void*, u64))v96)(v94, (u8*)self + 0x40, (u64)t92);
                                        m144 = r24;
                                    }
                                    m164 = m144;
                                } else {
                                    u64 v97 = self->mUnk288;
                                    u64 m158;
                                    if (v97 != 0) {
                                        u64 t93 = (u64)(v79 + (u64)((s64)v81 >> 1));
                                        u64 m146;
                                        if (t84 == 0) {
                                            m146 = v80;
                                        } else {
                                            u64 v98 = At<u64>((void*)t93, 0x0);
                                            u64 t94 = (u64)((u8*)v98) + v80;
                                            u64 v99 = At<u64>((void*)t94, 0x0);
                                            m146 = v99;
                                        }
                                        u64 r25 = ((u64 (*)(u64))m146)(t93);
                                        u64 v100 = self->mUnk48;
                                        u64 m152;
                                        if (v100 == 0) {
                                            m152 = v100;
                                        } else {
                                            u64 v101 = At<u64>((void*)v100, 0x0);
                                            u32 t95 = (u32)((u32)r25 & 0x1u);
                                            u64 v102 = At<u64>((void*)v101, 0x10);
                                            u64 r26 = ((u64 (*)(u64, void*, u64))v102)(v100, (u8*)self + 0x40, (u64)t95);
                                            m152 = r26;
                                        }
                                        m158 = m152;
                                    } else {
                                        u64 v103 = At<u64>((void*)v75, 0x0);
                                        u64 v104 = At<u64>((void*)v103, 0x10);
                                        u64 r27 = ((u64 (*)(u64, void*, u64))v104)(v75, (u8*)self + 0x40, 0x1);
                                        m158 = r27;
                                    }
                                    m164 = m158;
                                }
                                m170 = m164;
                            }
                            m176 = m170;
                        }
                        m182 = m176;
                    }
                    m188 = m182;
                }
                m346 = m188;
            } else {
                u64 m340;
                if (t75 == 0) {
                    f32 t96 = m35 * v37;
                    u64 t97 = (u64)(v38 + (u64)((s64)v40 >> 1));
                    u64 m190;
                    if (t73 == 0) {
                        m190 = v39;
                    } else {
                        u64 v105 = At<u64>((void*)t97, 0x0);
                        u64 t98 = (u64)((u8*)v105) + v39;
                        u64 v106 = At<u64>((void*)t98, 0x0);
                        m190 = v106;
                    }
                    ((void (*)(u64, void*, f32))m190)(t97, m23, t96);
                    u64 v107 = self->mUnk48;
                    u64 m258;
                    if (v107 == 0) {
                        m258 = v107;
                    } else {
                        u32 v108 = (u32)self->mUnk1C;
                        u32 t99 = (u32)(v108 & 0xF8u);
                        u64 m252;
                        if (t99 != 0xD8u) {
                            u64 v109 = At<u64>((void*)v107, 0x0);
                            u64 v110 = At<u64>((void*)v109, 0x10);
                            u64 r29 = ((u64 (*)(u64, void*, u64))v110)(v107, (u8*)self + 0x40, 0x0);
                            m252 = r29;
                        } else {
                            u64 v111 = self->mUnk270;
                            u64 v112 = self->mUnk278;
                            u64 v113 = self->mUnk280;
                            u64 m246;
                            if (v111 != 0) {
                                u64 t100 = (u64)(v113 & 0x1ull);
                                u64 t101 = (u64)(v111 + (u64)((s64)v113 >> 1));
                                u64 m192;
                                if (t100 == 0) {
                                    m192 = v112;
                                } else {
                                    u64 v114 = At<u64>((void*)t101, 0x0);
                                    u64 t102 = (u64)((u8*)v114) + v112;
                                    u64 v115 = At<u64>((void*)t102, 0x0);
                                    m192 = v115;
                                }
                                u64 r30 = ((u64 (*)(u64))m192)(t101);
                                u64 v116 = self->mUnk48;
                                u64 m198;
                                if (v116 == 0) {
                                    m198 = v116;
                                } else {
                                    u64 v117 = At<u64>((void*)v116, 0x0);
                                    u32 t103 = (u32)((u32)r30 & 0x1u);
                                    u64 v118 = At<u64>((void*)v117, 0x10);
                                    u64 r31 = ((u64 (*)(u64, void*, u64))v118)(v116, (u8*)self + 0x40, (u64)t103);
                                    m198 = r31;
                                }
                                m246 = m198;
                            } else {
                                u64 t104 = (u64)(v113 & 0x1ull);
                                u64 t105 = (u64)(t104 | v112);
                                u32 t106 = (u32)(((v113 != 0x0ull) ? t105 == 0x0ull : 1) ? 1 : 0);
                                u64 m240;
                                if (v112 != 0) {
                                    u64 t107 = (u64)(v111 + (u64)((s64)v113 >> 1));
                                    u64 m200;
                                    if (t104 == 0) {
                                        m200 = v112;
                                    } else {
                                        u64 v119 = At<u64>((void*)t107, 0x0);
                                        u64 t108 = (u64)((u8*)v119) + v112;
                                        u64 v120 = At<u64>((void*)t108, 0x0);
                                        m200 = v120;
                                    }
                                    u64 r32 = ((u64 (*)(u64))m200)(t107);
                                    u64 v121 = self->mUnk48;
                                    u64 m206;
                                    if (v121 == 0) {
                                        m206 = v121;
                                    } else {
                                        u64 v122 = At<u64>((void*)v121, 0x0);
                                        u32 t109 = (u32)((u32)r32 & 0x1u);
                                        u64 v123 = At<u64>((void*)v122, 0x10);
                                        u64 r33 = ((u64 (*)(u64, void*, u64))v123)(v121, (u8*)self + 0x40, (u64)t109);
                                        m206 = r33;
                                    }
                                    m240 = m206;
                                } else {
                                    u64 m234;
                                    if (t106 == 0) {
                                        u64 t110 = (u64)(v111 + (u64)((s64)v113 >> 1));
                                        u64 m208;
                                        if (t104 == 0) {
                                            m208 = v112;
                                        } else {
                                            u64 v124 = At<u64>((void*)t110, 0x0);
                                            u64 t111 = (u64)((u8*)v124) + v112;
                                            u64 v125 = At<u64>((void*)t111, 0x0);
                                            m208 = v125;
                                        }
                                        u64 r34 = ((u64 (*)(u64))m208)(t110);
                                        u64 v126 = self->mUnk48;
                                        u64 m214;
                                        if (v126 == 0) {
                                            m214 = v126;
                                        } else {
                                            u64 v127 = At<u64>((void*)v126, 0x0);
                                            u32 t112 = (u32)((u32)r34 & 0x1u);
                                            u64 v128 = At<u64>((void*)v127, 0x10);
                                            u64 r35 = ((u64 (*)(u64, void*, u64))v128)(v126, (u8*)self + 0x40, (u64)t112);
                                            m214 = r35;
                                        }
                                        m234 = m214;
                                    } else {
                                        u64 v129 = self->mUnk288;
                                        u64 m228;
                                        if (v129 != 0) {
                                            u64 t113 = (u64)(v111 + (u64)((s64)v113 >> 1));
                                            u64 m216;
                                            if (t104 == 0) {
                                                m216 = v112;
                                            } else {
                                                u64 v130 = At<u64>((void*)t113, 0x0);
                                                u64 t114 = (u64)((u8*)v130) + v112;
                                                u64 v131 = At<u64>((void*)t114, 0x0);
                                                m216 = v131;
                                            }
                                            u64 r36 = ((u64 (*)(u64))m216)(t113);
                                            u64 v132 = self->mUnk48;
                                            u64 m222;
                                            if (v132 == 0) {
                                                m222 = v132;
                                            } else {
                                                u64 v133 = At<u64>((void*)v132, 0x0);
                                                u32 t115 = (u32)((u32)r36 & 0x1u);
                                                u64 v134 = At<u64>((void*)v133, 0x10);
                                                u64 r37 = ((u64 (*)(u64, void*, u64))v134)(v132, (u8*)self + 0x40, (u64)t115);
                                                m222 = r37;
                                            }
                                            m228 = m222;
                                        } else {
                                            u64 v135 = At<u64>((void*)v107, 0x0);
                                            u64 v136 = At<u64>((void*)v135, 0x10);
                                            u64 r38 = ((u64 (*)(u64, void*, u64))v136)(v107, (u8*)self + 0x40, 0x1);
                                            m228 = r38;
                                        }
                                        m234 = m228;
                                    }
                                    m240 = m234;
                                }
                                m246 = m240;
                            }
                            m252 = m246;
                        }
                        m258 = m252;
                    }
                    m340 = m258;
                } else {
                    u64 v137 = self->mUnk2C8;
                    u64 m334;
                    if (v137 == 0) {
                        m334 = r5;
                    } else {
                        f32 t116 = m35 * v37;
                        u64 t117 = (u64)(v38 + (u64)((s64)v40 >> 1));
                        u64 m260;
                        if (t73 == 0) {
                            m260 = v39;
                        } else {
                            u64 v138 = At<u64>((void*)t117, 0x0);
                            u64 t118 = (u64)((u8*)v138) + v39;
                            u64 v139 = At<u64>((void*)t118, 0x0);
                            m260 = v139;
                        }
                        ((void (*)(u64, void*, f32))m260)(t117, m23, t116);
                        u64 v140 = self->mUnk48;
                        u64 m328;
                        if (v140 == 0) {
                            m328 = v140;
                        } else {
                            u32 v141 = (u32)self->mUnk1C;
                            u32 t119 = (u32)(v141 & 0xF8u);
                            u64 m322;
                            if (t119 != 0xD8u) {
                                u64 v142 = At<u64>((void*)v140, 0x0);
                                u64 v143 = At<u64>((void*)v142, 0x10);
                                u64 r40 = ((u64 (*)(u64, void*, u64))v143)(v140, (u8*)self + 0x40, 0x0);
                                m322 = r40;
                            } else {
                                u64 v144 = self->mUnk270;
                                u64 v145 = self->mUnk278;
                                u64 v146 = self->mUnk280;
                                u64 m316;
                                if (v144 != 0) {
                                    u64 t120 = (u64)(v146 & 0x1ull);
                                    u64 t121 = (u64)(v144 + (u64)((s64)v146 >> 1));
                                    u64 m262;
                                    if (t120 == 0) {
                                        m262 = v145;
                                    } else {
                                        u64 v147 = At<u64>((void*)t121, 0x0);
                                        u64 t122 = (u64)((u8*)v147) + v145;
                                        u64 v148 = At<u64>((void*)t122, 0x0);
                                        m262 = v148;
                                    }
                                    u64 r41 = ((u64 (*)(u64))m262)(t121);
                                    u64 v149 = self->mUnk48;
                                    u64 m268;
                                    if (v149 == 0) {
                                        m268 = v149;
                                    } else {
                                        u64 v150 = At<u64>((void*)v149, 0x0);
                                        u32 t123 = (u32)((u32)r41 & 0x1u);
                                        u64 v151 = At<u64>((void*)v150, 0x10);
                                        u64 r42 = ((u64 (*)(u64, void*, u64))v151)(v149, (u8*)self + 0x40, (u64)t123);
                                        m268 = r42;
                                    }
                                    m316 = m268;
                                } else {
                                    u64 t124 = (u64)(v146 & 0x1ull);
                                    u64 t125 = (u64)(t124 | v145);
                                    u32 t126 = (u32)(((v146 != 0x0ull) ? t125 == 0x0ull : 1) ? 1 : 0);
                                    u64 m310;
                                    if (v145 != 0) {
                                        u64 t127 = (u64)(v144 + (u64)((s64)v146 >> 1));
                                        u64 m270;
                                        if (t124 == 0) {
                                            m270 = v145;
                                        } else {
                                            u64 v152 = At<u64>((void*)t127, 0x0);
                                            u64 t128 = (u64)((u8*)v152) + v145;
                                            u64 v153 = At<u64>((void*)t128, 0x0);
                                            m270 = v153;
                                        }
                                        u64 r43 = ((u64 (*)(u64))m270)(t127);
                                        u64 v154 = self->mUnk48;
                                        u64 m276;
                                        if (v154 == 0) {
                                            m276 = v154;
                                        } else {
                                            u64 v155 = At<u64>((void*)v154, 0x0);
                                            u32 t129 = (u32)((u32)r43 & 0x1u);
                                            u64 v156 = At<u64>((void*)v155, 0x10);
                                            u64 r44 = ((u64 (*)(u64, void*, u64))v156)(v154, (u8*)self + 0x40, (u64)t129);
                                            m276 = r44;
                                        }
                                        m310 = m276;
                                    } else {
                                        u64 m304;
                                        if (t126 == 0) {
                                            u64 t130 = (u64)(v144 + (u64)((s64)v146 >> 1));
                                            u64 m278;
                                            if (t124 == 0) {
                                                m278 = v145;
                                            } else {
                                                u64 v157 = At<u64>((void*)t130, 0x0);
                                                u64 t131 = (u64)((u8*)v157) + v145;
                                                u64 v158 = At<u64>((void*)t131, 0x0);
                                                m278 = v158;
                                            }
                                            u64 r45 = ((u64 (*)(u64))m278)(t130);
                                            u64 v159 = self->mUnk48;
                                            u64 m284;
                                            if (v159 == 0) {
                                                m284 = v159;
                                            } else {
                                                u64 v160 = At<u64>((void*)v159, 0x0);
                                                u32 t132 = (u32)((u32)r45 & 0x1u);
                                                u64 v161 = At<u64>((void*)v160, 0x10);
                                                u64 r46 = ((u64 (*)(u64, void*, u64))v161)(v159, (u8*)self + 0x40, (u64)t132);
                                                m284 = r46;
                                            }
                                            m304 = m284;
                                        } else {
                                            u64 v162 = self->mUnk288;
                                            u64 m298;
                                            if (v162 != 0) {
                                                u64 t133 = (u64)(v144 + (u64)((s64)v146 >> 1));
                                                u64 m286;
                                                if (t124 == 0) {
                                                    m286 = v145;
                                                } else {
                                                    u64 v163 = At<u64>((void*)t133, 0x0);
                                                    u64 t134 = (u64)((u8*)v163) + v145;
                                                    u64 v164 = At<u64>((void*)t134, 0x0);
                                                    m286 = v164;
                                                }
                                                u64 r47 = ((u64 (*)(u64))m286)(t133);
                                                u64 v165 = self->mUnk48;
                                                u64 m292;
                                                if (v165 == 0) {
                                                    m292 = v165;
                                                } else {
                                                    u64 v166 = At<u64>((void*)v165, 0x0);
                                                    u32 t135 = (u32)((u32)r47 & 0x1u);
                                                    u64 v167 = At<u64>((void*)v166, 0x10);
                                                    u64 r48 = ((u64 (*)(u64, void*, u64))v167)(v165, (u8*)self + 0x40, (u64)t135);
                                                    m292 = r48;
                                                }
                                                m298 = m292;
                                            } else {
                                                u64 v168 = At<u64>((void*)v140, 0x0);
                                                u64 v169 = At<u64>((void*)v168, 0x10);
                                                u64 r49 = ((u64 (*)(u64, void*, u64))v169)(v140, (u8*)self + 0x40, 0x1);
                                                m298 = r49;
                                            }
                                            m304 = m298;
                                        }
                                        m310 = m304;
                                    }
                                    m316 = m310;
                                }
                                m322 = m316;
                            }
                            m328 = m322;
                        }
                        m334 = m328;
                    }
                    m340 = m334;
                }
                m346 = m340;
            }
            m352 = m346;
        }
        u64 v170 = self->mUnk3E8;
        if (!(v170 == 0)) {
            u64 l0 = m352;
            u64 l1 = v170;
            for (;;) {
                u64 v171 = At<u64>((void*)l1, 0x18);
                u64 v172 = At<u64>((void*)l1, 0x20);
                u64 v173 = At<u64>((void*)l1, 0x28);
                u64 t136 = (u64)(v171 + (u64)((s64)v173 >> 1));
                u64 m354;
                if ((((u32)v173 >> 0) & 1) == 0) {
                    m354 = v172;
                } else {
                    u64 v174 = At<u64>((void*)t136, 0x0);
                    u64 t137 = (u64)((u8*)v174) + v172;
                    u64 v175 = At<u64>((void*)t137, 0x0);
                    m354 = v175;
                }
                u64 v176 = At<u64>((void*)l1, 0x10);
                u64 r50 = ((u64 (*)(u64, void*, f32))m354)(t136, m23, f0);
                if (v176 != 0) {
                    u64 nl0 = r50;
                    u64 nl1 = v176;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v177 = self->mUnk478;
        u32 m374;
        if ((u32)(v177 + 0x1u) == 0) {
            m374 = 0x0;
        } else {
            u64 v178 = self->mUnk260;
            u64 v179 = At<u64>((void*)v178, 0xF8);
            u32 v180 = (u32)At<u16>((void*)v179, 0x16);
            u64 t138 = (u64)(v179 + (u64)v180);
            u64 t139 = (u64)(((u64)v177 >> 21) & 0x7);
            u64 t140 = (u64)&((u64*)(t138))[t139];
            u64 v181 = At<u64>((void*)t140, 0x30);
            u32 m371;
            if (v181 == 0) {
                m371 = 0x0;
            } else {
                u64 t141 = (u64)((u64)v177 & 0x3Full);
                u64 t142 = (u64)(((u64)v177 >> 6) & 0x3FFFFFF);
                u32 t143 = (u32)((v177 >> 11) & 0x1F);
                u64 t144 = (u64)&((u64*)(v181))[t141];
                u64 v182 = At<u64>((void*)t144, 0x0);
                u64 t145 = (u64)&((f32*)(v182))[(u64)(u32)t143];
                u32 v183 = At<u32>((void*)t145, 0x4);
                u32 t146 = (u32)(v183 >> ((u32)t142 & 31));
                u32 t147 = (u32)(t146 & 0x1u);
                m371 = t147;
            }
            m374 = m371;
        }
        u64 v184 = self->mUnk2E8;
        u64 v185 = At<u64>((void*)v184, 0x0);
        u64 v186 = At<u64>((void*)v185, 0x8);
        return Fn_7100285230((u8*)self + 0x2F0, m23, v186, (u64)m374, f0);
    } else {
        return m6;
    }
}
