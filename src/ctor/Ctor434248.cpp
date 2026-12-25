// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Result Fn_7100434790(u64, u64, f32) __asm__("Fn_7100434790");
Pair2 Fn_7100434960(void*, void*, void*) __asm__("Fn_7100434960");
void Fn_7100434B90(u64, u64) __asm__("Fn_7100434B90");
void Fn_7100434BBC(u64, u64) __asm__("Fn_7100434BBC");
u64 Fn_7100434BE8(u64) __asm__("Fn_7100434BE8");
void Fn_7100434C40(u64, void*) __asm__("Fn_7100434C40");
Floats4f Fn_71005457C0(void*, void*, u64, u64, void*, u64) __asm__("Fn_71005457C0");
u64 Fn_7100661A6C(void*) __asm__("Fn_7100661A6C");
void Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
Floats4f Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_SetChainFlag(u64, u64) __asm__("_Z12SetChainFlagP14FlagChainOwnerb");

struct Obj434248 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x116C];
    u64 mUnk1218;  // 0x1218
    u8 mPad1220[0x20];
    u32 mUnk1240;  // 0x1240
    u32 mUnk1244;  // 0x1244
    f32 mUnk1248;  // 0x1248
    u8 mPad124C[0x4];
    u64 mUnk1250;  // 0x1250
    u8 mPad1258[0x10];
    u32 mUnk1268;  // 0x1268
    u8 mPad126C[0x3C];
    f32 mUnk12A8;  // 0x12A8
};

u64 Init434248(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj434248* self, u8* a1);

// 0x7100434248
u64 Init434248(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj434248* self, u8* a1) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk1250;
    u64 t0 = (u64)((u64)(u64)self + 0x1264ull);
    u64 m134;
    void* m136;
    f32 m133;
    if (v0 == 0) {
        m134 = (u64)(u64)self;
        m136 = a1;
        m133 = f0;
    } else {
        u32 v1 = (u32)At<u8>((void*)v0, 0xDA);
        f32 m0;
        void* m2;
        if (v1 != 0) {
            u64 t1 = (u64)(a1) + 0x6F02E0ull;
            u64 v2 = At<u64>((void*)t1, 0x0);
            f32 v3 = At<f32>((void*)v2, 0x4);
            m0 = v3;
            m2 = a1;
        } else {
            m0 = f0;
            m2 = a1;
        }
        f32 v4 = self->mUnk1248;
        f32 t2 = m0 + v4;
        f32 v5 = At<f32>((void*)v0, 0xBC);
        f32 t3 = (t2 < v5) ? t2 : v5;
        self->mUnk1248 = t3;
        f32 v6 = At<f32>((void*)v0, 0xBC);
        f32 t4 = __builtin_fabsf(t3 - v6);
        f32 v7 = At<f32>(G_71013BEEAC, 0);
        u64 m130;
        if (t4 < v7) {
            u32 v8 = self->mUnk1268;
            u64 t5 = (u64)((u64)(u64)self + 0x126Cull);
            u64 v9 = self->mUnk30;
            Floats4f r0 = Fn_71005457C0(self, m2, t5, (u64)v8, (u8*)v9 + 0xA4, 0x1);
            At<u8>((void*)t0, 0x0) = 0x0;
            u64 r1 = Fn_7100661A6C(self);
            u32 v10 = self->mUnk1244;
            u64 m28;
            if ((u32)(v10 + 0x1u) == 0) {
                m28 = r1;
            } else {
                u64 t6 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t7 = (u64)((u64)(u64)m2 + (t6 << 4));
                u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                u64 v11 = At<u64>((void*)t8, 0x0);
                u64 m22;
                if (v11 == 0) {
                    m22 = r1;
                } else {
                    u32 v12 = At<u32>((void*)v11, 0x18);
                    u64 m16;
                    if (v12 != v10) {
                        m16 = r1;
                    } else {
                        u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                        u32 t9 = (u32)(v13 & 0x6u);
                        u64 m10;
                        if (t9 != 0x2u) {
                            m10 = r1;
                        } else {
                            u64 v14 = At<u64>((void*)v11, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            u64 r2 = ((u64 (*)(u64))v15)(v11);
                            u64 m4;
                            if ((u32)r2 != 0xBCA078F7u) {
                                m4 = r2;
                            } else {
                                u64 v16 = At<u64>((void*)v11, 0x260);
                                u64 v17 = At<u64>((void*)v16, 0xF8);
                                u64 r3 = Fn_SetChainFlag(v17, 0x0);
                                m4 = r3;
                            }
                            m10 = m4;
                        }
                        m16 = m10;
                    }
                    m22 = m16;
                }
                m28 = m22;
            }
            m130 = m28;
        } else {
            u32 v18 = (u32)At<u8>((void*)t0, 0x2);
            if (v18 != 0) {
                u32 v19 = self->mUnkA8;
                if (!((u32)(v19 + 0x1u) == 0)) {
                    u64 t10 = (u64)((u64)v19 & 0x1FFFFull);
                    u64 t11 = (u64)((u64)(u64)m2 + (t10 << 4));
                    u64 t12 = (u64)((u8*)t11) + 0x570160ull;
                    u64 v20 = At<u64>((void*)t12, 0x0);
                    if (!(v20 == 0)) {
                        u32 v21 = At<u32>((void*)v20, 0x18);
                        if (!(v21 != v19)) {
                            u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                            u32 t13 = (u32)(v22 & 0x6u);
                            if (!(t13 != 0x2u)) {
                                u64 v23 = At<u64>((void*)v20, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x10);
                                u64 r4 = ((u64 (*)(u64, f32, f32))v24)(v20, t4, v7);
                                if (!((u32)r4 != 0xE860F513u)) {
                                    Fn_7100434C40(v20, m2);
                                }
                            }
                        }
                    }
                }
            }
            v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v25 = self->mUnk1248;
            f32 v26 = At<f32>((void*)v0, 0xBC);
            v4f t15 = vsetq_lane_f32(v26, t14, 0);
            u64 t16 = (u64)((u64)(u64)self + 0x1258ull);
            v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t15)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t15)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t15)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
            f32 t22 = v25 * vgetq_lane_f32(t21, 0);
            new ((loc8 + 0x0)) Result(Fn_7100434790(v0, t16, t22));
            Pair2 p7 = Fn_7100434960(m2, self, (loc8 + 0x0));
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            u64 v27 = At<u64>(loc8, 0x30);
            u64 m69;
            u64 m68;
            if (v27 != 0) {
                u32 m45;
                u32 t23 = __atomic_fetch_sub((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m45 = (u32)(t23 != 0x1u);
                u64 m63;
                u64 m62;
                if (m45 != 0) {
                    m63 = y7;
                    m62 = r7;
                } else {
                    u64 v28 = At<u64>(loc8, 0x30);
                    u64 m57;
                    u64 m56;
                    if (v28 == 0) {
                        m57 = v28;
                        m56 = r7;
                    } else {
                        u64 v29 = At<u64>(G_710182C348, 0x10);
                        u64 v30 = At<u64>(G_710182C348, 0);
                        u64 t27 = (u64)(v28 - v30);
                        u64 t28 = (u64)(t27 >> 17);
                        u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
                        u64 t30 = (u64)((u8*)v29) + t29;
                        u64 v31 = At<u64>((void*)t30, 0x0);
                        u64 v32 = At<u64>(G_710182C348, 0x20);
                        u64 t31 = (u64)((v31 == 0x0ull) ? v32 : v31);
                        u64 m51;
                        u64 m50;
                        if (t31 == 0) {
                            m51 = v28;
                            m50 = t31;
                        } else {
                            u64 v33 = At<u64>((void*)t31, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x30);
                            Pair2 p8 = ((Pair2 (*)(u64, u64))v34)(t31, v28);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            m51 = y8;
                            m50 = r8;
                        }
                        m57 = m51;
                        m56 = m50;
                    }
                    m63 = m57;
                    m62 = m56;
                }
                m69 = m63;
                m68 = m62;
            } else {
                m69 = y7;
                m68 = r7;
            }
            u32 v35 = self->mUnk1244;
            u64 m126;
            if ((u32)(v35 + 0x1u) == 0) {
                m126 = m68;
            } else {
                u64 t32 = (u64)((u64)v35 & 0x1FFFFull);
                u64 t33 = (u64)((u64)(u64)m2 + (t32 << 4));
                u64 t34 = (u64)((u8*)t33) + 0x570160ull;
                u64 v36 = At<u64>((void*)t34, 0x0);
                u64 m122;
                if (v36 == 0) {
                    m122 = m68;
                } else {
                    u32 v37 = At<u32>((void*)v36, 0x18);
                    u64 m118;
                    if (v37 != v35) {
                        m118 = m68;
                    } else {
                        u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
                        u32 t35 = (u32)(v38 & 0x6u);
                        u64 m114;
                        if (t35 != 0x2u) {
                            m114 = m68;
                        } else {
                            u64 v39 = At<u64>((void*)v36, 0x0);
                            u64 v40 = At<u64>((void*)v39, 0x10);
                            u64 r9 = ((u64 (*)(u64, u64))v40)(v36, m69);
                            u64 m110;
                            if ((u32)r9 != 0xBCA078F7u) {
                                m110 = r9;
                            } else {
                                u64 v41 = self->mUnk1250;
                                Floats4f r10 = Fn_EvaluateCurveRaw((u8*)v41 + 0x48, 0x0, t22);
                                u64 xj10_0 = JUNK_X(0);
                                u32 v42 = (u32)(s8)At<u8>((void*)v41, 0x72);
                                f32 m86;
                                f32 m89;
                                if (v42 == 0x1u) {
                                    f32 v43 = At<f32>((void*)v41, 0x68);
                                    f32 v44 = At<f32>((void*)v41, 0x6C);
                                    f32 t36 = v43 - r10.f0;
                                    f32 t37 = (t36 >= 0.0f) ? v43 : r10.f0;
                                    f32 t38 = t37 - v44;
                                    f32 t39 = (t38 >= 0.0f) ? v44 : t37;
                                    m86 = t39;
                                    m89 = t36;
                                } else {
                                    f32 m81;
                                    f32 m84;
                                    if (v42 == 0x2u) {
                                        f32 v45 = At<f32>((void*)v41, 0x68);
                                        f32 v46 = At<f32>((void*)v41, 0x6C);
                                        f32 t40 = v46 - v45;
                                        f32 m77;
                                        f32 m79;
                                        if (!(t40 > 0.0f)) {
                                            m77 = v45;
                                            m79 = v46;
                                        } else {
                                            f32 t41 = v46 + 1.1920928955078125e-07f;
                                            f32 m73;
                                            f32 m75;
                                            if (r10.f0 > t41) {
                                                f32 t42 = r10.f0 - v46;
                                                f32 t43 = t42 / t40;
                                                u32 t44 = (u32)(t43 != t43 ? 0 : t43 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t43 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t43);
                                                u32 t45 = (u32)(t44 + 0x1u);
                                                f32 t46 = (f32)(s32)t45;
                                                f32 t47 = __builtin_elementwise_fma(-(t40), t46, r10.f0);
                                                m73 = t47;
                                                m75 = v46;
                                            } else {
                                                f32 t48 = v45 + -1.1920928955078125e-07f;
                                                f32 m70;
                                                if (!(r10.f0 < t48)) {
                                                    m70 = r10.f0;
                                                } else {
                                                    f32 t49 = r10.f0 - v45;
                                                    f32 t50 = t49 / t40;
                                                    u32 t51 = (u32)(t50 != t50 ? 0 : t50 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t50 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t50);
                                                    u32 t52 = (u32)(((s32)(t51 - 0x0u) < 0) ? -t51 : t51);
                                                    u32 t53 = (u32)(t52 + 0x1u);
                                                    f32 t54 = (f32)(s32)t53;
                                                    f32 t55 = __builtin_elementwise_fma(t40, t54, r10.f0);
                                                    m70 = t55;
                                                }
                                                m73 = m70;
                                                m75 = t48;
                                            }
                                            m77 = m73;
                                            m79 = m75;
                                        }
                                        m81 = m77;
                                        m84 = m79;
                                    } else {
                                        m81 = r10.f0;
                                        m84 = r10.f3;
                                    }
                                    m86 = m81;
                                    m89 = m84;
                                }
                                f32 v47 = self->mUnk1248;
                                u32 v48 = (u32)At<u8>((void*)t0, 0x3);
                                u64 v49 = self->mUnk1250;
                                u64 m102;
                                f32 m98;
                                f32 m97;
                                u64 m100;
                                if (v48 != 0) {
                                    m102 = v49;
                                    m98 = v47;
                                    m97 = m86;
                                    m100 = xj10_0;
                                } else {
                                    f32 v50 = At<f32>((void*)v49, 0xD0);
                                    u64 m96;
                                    f32 m92;
                                    f32 m91;
                                    u64 m94;
                                    if (v47 >= v50) {
                                        At<u8>((void*)t0, 0x3) = 0x1;
                                        u64 v51 = At<u64>((void*)v36, 0x260);
                                        u64 v52 = At<u64>((void*)v51, 0xF8);
                                        Fn_7100434B90(v52, 0x0);
                                        u64 v53 = At<u64>((void*)v36, 0x260);
                                        u64 v54 = At<u64>((void*)v53, 0xF8);
                                        Fn_7100434BBC(v54, 0x0);
                                        u64 v55 = At<u64>((void*)v36, 0x260);
                                        u64 v56 = At<u64>((void*)v55, 0xF8);
                                        u64 r13 = Fn_7100434BE8(v56);
                                        f32 v57 = self->mUnk1248;
                                        u64 v58 = self->mUnk1250;
                                        m96 = v58;
                                        m92 = v57;
                                        m91 = m86;
                                        m94 = r13;
                                    } else {
                                        m96 = v49;
                                        m92 = v47;
                                        m91 = m86;
                                        m94 = xj10_0;
                                    }
                                    m102 = m96;
                                    m98 = m92;
                                    m97 = m91;
                                    m100 = m94;
                                }
                                f32 v59 = At<f32>((void*)m102, 0xD4);
                                if (!(!(m98 >= v59))) {
                                    u64 v60 = At<u64>((void*)v36, 0x260);
                                    u64 v61 = At<u64>((void*)v60, 0xF8);
                                    u32 v62 = (u32)At<u16>((void*)v61, 0x18);
                                    if (!((u64)v62 == 0)) {
                                        u64 t56 = (u64)(v61 + (u64)v62);
                                        At<u32>((void*)t56, 0x8) = 0x0;
                                        At<u32>((void*)t56, 0x18) = 0x0;
                                    }
                                }
                                f32 t57 = __builtin_fabsf(m97);
                                if (t57 < 0.078125f) {
                                    u64 v63 = At<u64>((void*)v36, 0x260);
                                    u64 v64 = At<u64>((void*)v63, 0xF8);
                                    u32 v65 = (u32)At<u16>((void*)v64, 0x14);
                                    u64 t58 = (u64)(v64 + (u64)v65);
                                    At<u8>((void*)t58, 0x1D) = 0x1;
                                } else {
                                    u64 v66 = At<u64>((void*)v36, 0x2E8);
                                    u64 v67 = At<u64>((void*)v66, 0x0);
                                    f32 v68 = At<f32>((void*)v67, 0x7B8);
                                    f32 t59 = m97 * v68;
                                    At<f32>((void*)v67, 0x7B8) = t59;
                                    u64 v69 = At<u64>((void*)v36, 0x260);
                                    u64 v70 = At<u64>((void*)v69, 0xF8);
                                    u32 v71 = (u32)At<u16>((void*)v70, 0x14);
                                    u64 t60 = (u64)(v70 + (u64)v71);
                                    At<u8>((void*)t60, 0x1D) = 0x0;
                                }
                                m110 = m100;
                            }
                            m114 = m110;
                        }
                        m118 = m114;
                    }
                    m122 = m118;
                }
                m126 = m122;
            }
            m130 = m126;
        }
        m134 = m130;
        m136 = m2;
        m133 = m0;
    }
    f32 v72 = self->mUnk12A8;
    u32 m147;
    u64 m145;
    if (v72 >= 0.0f) {
        u64 v73 = self->mUnk1218;
        u32 m143;
        u64 m141;
        f32 l0 = v72;
        u64 l1 = m134;
        u64 l2 = v73;
        for (;;) {
            if (l2 == 0) {
                m143 = 0x0;
                m141 = l1;
                break;
            } else {
                u64 v74 = At<u64>((void*)l2, 0x18);
                u64 v75 = At<u64>((void*)l2, 0x20);
                u64 v76 = At<u64>((void*)l2, 0x28);
                u64 t61 = (u64)(v74 + (u64)((s64)v76 >> 1));
                u64 m138;
                if ((((u32)v76 >> 0) & 1) == 0) {
                    m138 = v75;
                } else {
                    u64 v77 = At<u64>((void*)t61, 0x0);
                    u64 t62 = (u64)((u8*)v77) + v75;
                    u64 v78 = At<u64>((void*)t62, 0x0);
                    m138 = v78;
                }
                u64 v79 = At<u64>((void*)l2, 0x10);
                u64 r14 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32))m138)(t61, m136, l0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                if ((((u32)r14 >> 0) & 1) == 0) {
                    f32 nl0 = 0.0f;
                    u64 nl1 = r14;
                    u64 nl2 = v79;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    f32 v80 = self->mUnk12A8;
                    f32 t63 = v80 - m133;
                    self->mUnk12A8 = t63;
                    m143 = 0x1;
                    m141 = r14;
                    break;
                }
            }
        }
        m147 = m143;
        m145 = m141;
    } else {
        m147 = 0x0;
        m145 = m134;
    }
    f32 v81 = At<f32>(self, 0x12A4);
    f32 m148;
    if (v81 >= 0.0f) {
        f32 t64 = v81 - m133;
        At<f32>(self, 0x12A4) = t64;
        m148 = t64;
    } else {
        m148 = v81;
    }
    u32 v82 = (u32)At<u8>((void*)t0, 0x0);
    u64 m158;
    if (v82 == 0) {
        u64 m156;
        if (!(m148 <= 0.0f)) {
            m156 = m145;
        } else {
            At<u32>(self, 0x12A4) = 0xBF800000;
            u64 m154;
            if (((m147 >> 0) & 1) != 0) {
                m154 = m145;
            } else {
                u32 v83 = self->mUnk1240;
                if (!(v83 != 0x1u)) {
                    Fn_71006BAB18((u8*)m136 + 0x38, self, 0x0);
                }
                u64 v84 = self->mUnk48;
                u64 m152;
                if (v84 == 0) {
                    m152 = v84;
                } else {
                    u64 v85 = At<u64>((void*)v84, 0x0);
                    u64 v86 = At<u64>((void*)v85, 0x10);
                    u64 r16 = ((u64 (*)(u64, void*, u32, f32, f32, f32, f32, f32))v86)(v84, (u8*)self + 0x40, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                    m152 = r16;
                }
                m154 = m152;
            }
            m156 = m154;
        }
        m158 = m156;
    } else {
        m158 = m145;
    }
    return m158;
}
