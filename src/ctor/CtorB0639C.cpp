// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_71004A9FB0(u64, u64) __asm__("Fn_71004A9FB0");
u64 Fn_7100B067C8(void*, u64, void*, void*, f32) __asm__("Fn_7100B067C8");
u64 Fn_7100B077AC(void*, u64, void*, void*) __asm__("Fn_7100B077AC");
u64 Fn_7100B0929C(void*, u64, void*, void*) __asm__("Fn_7100B0929C");
u64 Fn_GetB08D64(void*, u64, void*, void*, f32) __asm__("_Z9GetB08D64P9ObjB08D64mPhS1_f");
u64 Fn_InitB096DC(void*, u64, void*, void*) __asm__("_Z10InitB096DCP9ObjB096DCmPhS1_");

struct ObjB0639C {
    u8 mPad0[0x160];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x94];
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u8 mPad208[0xC];
    u8 mUnk214;  // 0x214
};

u64 InitB0639C(ObjB0639C* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x7100B0639C
u64 InitB0639C(ObjB0639C* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    u32 v0 = At<u32>(a3, 0x0);
    void* m123;
    u64 m121;
    if ((u32)(v0 + 0x1u) == 0) {
        m123 = self;  // warm 1
        m121 = (u64)(u64)self;  // warm 1
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        void* m115;
        u64 m113;
        if (v1 == 0) {
            m115 = self;
            m113 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            void* m107;
            u64 m105;
            if (v2 != v0) {
                m107 = self;
                m105 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                void* m99;
                u64 m97;
                if (t3 != 0x2u) {
                    m99 = self;
                    m97 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x18);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    void* m91;
                    u64 m89;
                    if ((u32)r0 != 0x7AA90231u) {
                        m91 = self;
                        m89 = r0;
                    } else {
                        Floats3f r1 = Fn_71004A9FB0(a1, v1);
                        u32 v6 = self->mUnk160;
                        if (v6 == 0) {
                            u64 v7 = self->mUnk1F8;
                            u64 t4 = (u64)((v7 == (u64)((u64)self + 0x164)) ? (u64)((u64)self + 0x1F4) : v7);
                            u64 t5 = (u64)(t4 - 0xCull);
                            self->mUnk1F8 = t5;
                            At<f32>((void*)t4, -0xC) = r1.f0;
                            At<f32>((void*)t4, -0x8) = r1.f1;
                            At<f32>((void*)t4, -0x4) = r1.f2;
                            if (v6 != 0xCu) {
                                u32 v8 = self->mUnk160;
                                u32 t6 = (u32)(v8 + 0x1u);
                                self->mUnk160 = t6;
                            } else {
                                u64 v9 = self->mUnk1F8;
                                self->mUnk200 = v9;
                            }
                        } else {
                            u32 v10 = (u32)self->mUnk214;
                            u32 m53;
                            if (v10 == 0) {
                                m53 = v6;
                            } else {
                                f32 v11 = At<f32>(self, 0x20C);
                                u32 m50;
                                if (v11 > r1.f1) {
                                    u64 v12 = self->mUnk1F8;
                                    u64 t7 = (u64)((u64)((u64)self + 0x1F4) - v12);
                                    u32 m47;
                                    if ((s64)t7 < (s64)0x1ull) {
                                        f32 v13 = At<f32>((void*)v12, -0x8C);
                                        u32 m20;
                                        if (!(v11 > v13)) {
                                            m20 = v6;
                                        } else {
                                            f32 v14 = At<f32>(self, 0x208);
                                            f32 t8 = v13 - v11;
                                            u64 t9 = (u64)(v12 + (u64)(s64)(s32)0xFFFFFFF4u * (u64)(s64)(s32)0xCu);
                                            f32 v15 = At<f32>((void*)t9, 0x0);
                                            f32 v16 = At<f32>((void*)t9, 0x8);
                                            f32 t10 = v15 - v14;
                                            f32 v17 = At<f32>(self, 0x210);
                                            f32 t11 = v16 - v17;
                                            f32 t12 = t10 * t10;
                                            f32 t13 = __builtin_elementwise_fma(t8, t8, t12);
                                            f32 t14 = __builtin_elementwise_fma(t11, t11, t13);
                                            u32 m14;
                                            if (!(t14 > 0.0f)) {
                                                m14 = v6;
                                            } else {
                                                v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f64 v18 = At<f64>(G_71013BF2E0, 0);
                                                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
                                                v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t18 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t17)), vdup_n_f32(0));
                                                v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
                                                v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t19)), vdup_n_f32(0));
                                                v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
                                                v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                                                v4f t23 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t22)), vdup_n_f32(0));
                                                v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t23)), vdup_n_f32(0));
                                                f32 t25 = t14 * vgetq_lane_f32(t24, 0);
                                                u32 m5;
                                                if (!(t25 >= 0.5f)) {
                                                    m5 = v6;
                                                } else {
                                                    u64 t26 = (u64)((v12 == (u64)((u64)self + 0x164)) ? (u64)((u64)self + 0x1F4) : v12);
                                                    u64 t27 = (u64)(t26 - 0xCull);
                                                    self->mUnk1F8 = t27;
                                                    u64 v19 = At<u64>(self, 0x208);
                                                    u32 v20 = At<u32>(self, 0x210);
                                                    At<u32>((void*)t26, -0x4) = v20;
                                                    At<u64>((void*)t26, -0xC) = v19;
                                                    u32 m1;
                                                    if (v6 != 0xCu) {
                                                        u32 v21 = self->mUnk160;
                                                        u32 t28 = (u32)(v21 + 0x1u);
                                                        self->mUnk160 = t28;
                                                        m1 = t28;
                                                    } else {
                                                        u64 v22 = self->mUnk1F8;
                                                        self->mUnk200 = v22;
                                                        u32 v23 = self->mUnk160;
                                                        m1 = v23;
                                                    }
                                                    m5 = m1;
                                                }
                                                m14 = m5;
                                            }
                                            m20 = m14;
                                        }
                                        m47 = m20;
                                    } else {
                                        f32 v24 = At<f32>((void*)v12, 0x4);
                                        u32 m41;
                                        if (!(v11 > v24)) {
                                            m41 = v6;
                                        } else {
                                            f32 v25 = At<f32>(self, 0x208);
                                            f32 t29 = v24 - v11;
                                            u64 t30 = (u64)(v12 + (u64)(s64)(s32)0x0u * (u64)(s64)(s32)0xCu);
                                            f32 v26 = At<f32>((void*)t30, 0x0);
                                            f32 v27 = At<f32>((void*)t30, 0x8);
                                            f32 t31 = v26 - v25;
                                            f32 v28 = At<f32>(self, 0x210);
                                            f32 t32 = v27 - v28;
                                            f32 t33 = t31 * t31;
                                            f32 t34 = __builtin_elementwise_fma(t29, t29, t33);
                                            f32 t35 = __builtin_elementwise_fma(t32, t32, t34);
                                            u32 m35;
                                            if (!(t35 > 0.0f)) {
                                                m35 = v6;
                                            } else {
                                                v4f t36 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f64 v29 = At<f64>(G_71013BF2E0, 0);
                                                v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t36, 0);
                                                v4f t38 = vcombine_f32(vget_low_f32(vmaxq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t39 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t38)), vdup_n_f32(0));
                                                v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t39)), vdup_n_f32(0));
                                                v4f t41 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t38, t40)), vdup_n_f32(0));
                                                v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t41)), vdup_n_f32(0));
                                                v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
                                                v4f t44 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t38, t43)), vdup_n_f32(0));
                                                v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t44)), vdup_n_f32(0));
                                                f32 t46 = t35 * vgetq_lane_f32(t45, 0);
                                                u32 m26;
                                                if (!(t46 >= 0.5f)) {
                                                    m26 = v6;
                                                } else {
                                                    u64 t47 = (u64)((v12 == (u64)((u64)self + 0x164)) ? (u64)((u64)self + 0x1F4) : v12);
                                                    u64 t48 = (u64)(t47 - 0xCull);
                                                    self->mUnk1F8 = t48;
                                                    u64 v30 = At<u64>(self, 0x208);
                                                    u32 v31 = At<u32>(self, 0x210);
                                                    At<u32>((void*)t47, -0x4) = v31;
                                                    At<u64>((void*)t47, -0xC) = v30;
                                                    u32 m22;
                                                    if (v6 != 0xCu) {
                                                        u32 v32 = self->mUnk160;
                                                        u32 t49 = (u32)(v32 + 0x1u);
                                                        self->mUnk160 = t49;
                                                        m22 = t49;
                                                    } else {
                                                        u64 v33 = self->mUnk1F8;
                                                        self->mUnk200 = v33;
                                                        u32 v34 = self->mUnk160;
                                                        m22 = v34;
                                                    }
                                                    m26 = m22;
                                                }
                                                m35 = m26;
                                            }
                                            m41 = m35;
                                        }
                                        m47 = m41;
                                    }
                                    m50 = m47;
                                } else {
                                    m50 = v6;
                                }
                                m53 = m50;
                            }
                            u32 v35 = (u32)self->mUnk214;
                            if (v35 == 0) {
                                u64 v36 = self->mUnk1F8;
                                u64 t50 = (u64)((v36 == (u64)((u64)self + 0x164)) ? (u64)((u64)self + 0x1F4) : v36);
                                u64 t51 = (u64)(t50 - 0xCull);
                                self->mUnk1F8 = t51;
                                At<f32>((void*)t50, -0xC) = r1.f0;
                                At<f32>((void*)t50, -0x8) = r1.f1;
                                At<f32>((void*)t50, -0x4) = r1.f2;
                                if (m53 != 0xCu) {
                                    u32 v37 = self->mUnk160;
                                    u32 t52 = (u32)(v37 + 0x1u);
                                    self->mUnk160 = t52;
                                } else {
                                    u64 v38 = self->mUnk1F8;
                                    self->mUnk200 = v38;
                                }
                            } else {
                                if (m53 == 0) {
                                    u64 v39 = self->mUnk1F8;
                                    u64 t53 = (u64)((v39 == (u64)((u64)self + 0x164)) ? (u64)((u64)self + 0x1F4) : v39);
                                    u64 t54 = (u64)(t53 - 0xCull);
                                    self->mUnk1F8 = t54;
                                    At<f32>((void*)t53, -0xC) = r1.f0;
                                    At<f32>((void*)t53, -0x8) = r1.f1;
                                    At<f32>((void*)t53, -0x4) = r1.f2;
                                    if (m53 != 0xCu) {
                                        u32 v40 = self->mUnk160;
                                        u32 t55 = (u32)(v40 + 0x1u);
                                        self->mUnk160 = t55;
                                    } else {
                                        u64 v41 = self->mUnk1F8;
                                        self->mUnk200 = v41;
                                    }
                                } else {
                                    u64 v42 = self->mUnk1F8;
                                    u64 t56 = (u64)((u64)(u64)self - v42);
                                    u64 t57 = (u64)(t56 + 0x1F4ull);
                                    u64 t58 = (u64)(((s64)t57 > (s64)0x0ull) ? 0x0ull : 0xFFFFFFFFFFFFFFF4ull);
                                    u64 t59 = (u64)(v42 + (u64)(s64)(s32)(u32)t58 * (u64)(s64)(s32)0xCu);
                                    f32 v43 = At<f32>((void*)t59, 0x8);
                                    f32 v44 = At<f32>((void*)t59, 0x0);
                                    f32 v45 = At<f32>((void*)t59, 0x4);
                                    f32 t60 = v45 - r1.f1;
                                    f32 t61 = v44 - r1.f0;
                                    f32 t62 = v43 - r1.f2;
                                    f32 t63 = t61 * t61;
                                    f32 t64 = __builtin_elementwise_fma(t60, t60, t63);
                                    f32 t65 = __builtin_elementwise_fma(t62, t62, t64);
                                    if (!(!(t65 > 0.0f))) {
                                        v4f t66 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f64 v46 = At<f64>(G_71013BF2E0, 0);
                                        v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), t66, 0);
                                        v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t69 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t68)), vdup_n_f32(0));
                                        v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
                                        v4f t71 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t70)), vdup_n_f32(0));
                                        v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t71)), vdup_n_f32(0));
                                        v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t72)), vdup_n_f32(0));
                                        v4f t74 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t73)), vdup_n_f32(0));
                                        v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t74)), vdup_n_f32(0));
                                        f32 t76 = t65 * vgetq_lane_f32(t75, 0);
                                        if (t76 >= 1.0f) {
                                            u64 v47 = self->mUnk1F8;
                                            u64 t77 = (u64)((v47 == (u64)((u64)self + 0x164)) ? (u64)((u64)self + 0x1F4) : v47);
                                            u64 t78 = (u64)(t77 - 0xCull);
                                            self->mUnk1F8 = t78;
                                            At<f32>((void*)t77, -0xC) = r1.f0;
                                            At<f32>((void*)t77, -0x8) = r1.f1;
                                            At<f32>((void*)t77, -0x4) = r1.f2;
                                            if (m53 != 0xCu) {
                                                u32 v48 = self->mUnk160;
                                                u32 t79 = (u32)(v48 + 0x1u);
                                                self->mUnk160 = t79;
                                            } else {
                                                u64 v49 = self->mUnk1F8;
                                                self->mUnk200 = v49;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        u32 v50 = (u32)self->mUnk214;
                        At<f32>(self, 0x208) = r1.f0;
                        At<f32>(self, 0x20C) = r1.f1;
                        At<f32>(self, 0x210) = r1.f2;
                        if (!(v50 != 0)) {
                            self->mUnk214 = 0x1;
                        }
                        m91 = self;
                        m89 = 0x0;
                    }
                    m99 = m91;
                    m97 = m89;
                }
                m107 = m99;
                m105 = m97;
            }
            m115 = m107;
            m113 = m105;
        }
        m123 = m115;
        m121 = m113;
    }
    u64 v51 = (u64)(s32)At<u32>(a2, 0x1D0);
    if (!((u32)v51 == 0)) {
        u64 v52 = At<u64>(a2, 0x1D8);
        u64 t80 = (u64)(v51 << 4);
        u64 l0 = v52;
        u64 l1 = t80;
        for (;;) {
            u64 v53 = At<u64>((void*)l0, 0x0);
            u32 v54 = At<u32>((void*)v53, 0x8);
            if (v54 == 0xCu) {
                f32 v55 = At<f32>((void*)v53, 0x80);
                u64 v56 = At<u64>((void*)v53, 0x78);
                At<u64>((void*)m123, 0x150) = v56;
                At<f32>((void*)m123, 0x158) = v55;
                break;
            } else {
                u64 t81 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t81;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v57 = (u32)At<u8>(a3, 0x84);
    u32 m137;
    u64 m135;
    if (((v57 >> 6) & 1) != 0) {
        u64 r2 = Fn_7100B077AC(m123, a1, a2, a3);
        u64 m133;
        if ((((u32)r2 >> 0) & 1) == 0) {
            u64 r3 = Fn_7100B0929C(m123, a1, a2, a3);
            m133 = r3;
        } else {
            At<u32>((void*)m123, 0x50) = 0x3;
            At<u64>((void*)m123, 0x54) = 0x3F0000003F000000;
            m133 = r2;
        }
        u32 v58 = (u32)At<u8>(a3, 0x84);
        m137 = v58;
        m135 = m133;
    } else {
        m137 = v57;
        m135 = m121;
    }
    u64 m138;
    if (((m137 >> 7) & 1) != 0) {
        u64 r4 = Fn_InitB096DC(m123, a1, a2, a3);
        m138 = r4;
    } else {
        m138 = m135;
    }
    u32 v59 = (u32)At<u8>(a3, 0x8C);
    u64 m140;
    if (((v59 >> 1) & 1) != 0) {
        u64 r5 = Fn_7100B077AC(m123, a1, a2, a3);
        if (!((((u32)r5 >> 0) & 1) == 0)) {
            At<u32>((void*)m123, 0x50) = 0x3;
            At<u64>((void*)m123, 0x54) = 0x3F0000003F000000;
        }
        m140 = r5;
    } else {
        m140 = m138;
    }
    u32 v60 = At<u32>((void*)m123, 0x50);
    if (v60 == 0x3u) {
        return Fn_7100B067C8(m123, a1, a2, a3, f0);
    } else {
        u32 t82 = (u32)(v60 - 0x1u);
        u64 m145;
        f32 m142;
        f32 m143;
        f32 m144;
        if (t82 < 0x2u) {
            u64 r7 = Fn_GetB08D64(m123, a1, a2, a3, f0);
            f32 v61 = At<f32>((void*)m123, 0x40);
            f32 v62 = At<f32>((void*)m123, 0x44);
            f32 v63 = At<f32>((void*)m123, 0x48);
            At<f32>(a3, 0x64) = v62;
            At<f32>(a3, 0x54) = v61;
            At<f32>(a3, 0x74) = v63;
            m145 = r7;
            m142 = v61;
            m143 = v62;
            m144 = v63;
        } else {
            f32 v64 = At<f32>(a3, 0x54);
            f32 v65 = At<f32>(a3, 0x64);
            f32 v66 = At<f32>(a3, 0x74);
            At<f32>((void*)m123, 0x40) = v64;
            At<f32>((void*)m123, 0x44) = v65;
            At<f32>((void*)m123, 0x48) = v66;
            m145 = m140;
            m142 = v64;
            m143 = v65;
            m144 = v66;
        }
        return m145;
    }
}
