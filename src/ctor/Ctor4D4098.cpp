// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71003ACA30(void*, f32) __asm__("Fn_71003ACA30");
Floats3f Fn_71004A9FB0(void*, u64) __asm__("Fn_71004A9FB0");

struct Obj4D4098 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x1C];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x17];
    f32 mUnk4C;  // 0x4C
};

u64 Init4D4098(Obj4D4098* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0);

// 0x71004D4098
u64 Init4D4098(Obj4D4098* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = At<u32>(a5, 0x0);
    void* m159;
    f32 m153;
    f32 m154;
    f32 m155;
    u64 m157;
    f32 m156;
    if ((u32)(v0 + 0x1u) == 0) {
        f32 v1 = At<f32>(a3, 0x0);
        f32 v2 = At<f32>(a3, 0x4);
        f32 v3 = At<f32>(a4, 0x0);
        f32 v4 = At<f32>(a4, 0x4);
        f32 t0 = v2 + v4;
        f32 v5 = At<f32>(a4, 0x8);
        f32 t1 = v1 + v3;
        f32 v6 = At<f32>(a3, 0x8);
        f32 t2 = v6 + v5;
        m159 = self;
        m153 = t1;
        m154 = t0;
        m155 = t2;
        m157 = (u64)(u64)self;
        m156 = v5;
    } else {
        u64 t3 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v7 = At<u64>((void*)t5, 0x0);
        void* m148;
        f32 m142;
        f32 m143;
        f32 m144;
        u64 m146;
        f32 m145;
        if (v7 == 0) {
            f32 v8 = At<f32>(a3, 0x0);
            f32 v9 = At<f32>(a3, 0x4);
            f32 v10 = At<f32>(a4, 0x0);
            f32 v11 = At<f32>(a4, 0x4);
            f32 t6 = v9 + v11;
            f32 v12 = At<f32>(a4, 0x8);
            f32 t7 = v8 + v10;
            f32 v13 = At<f32>(a3, 0x8);
            f32 t8 = v13 + v12;
            m148 = self;
            m142 = t7;
            m143 = t6;
            m144 = t8;
            m146 = (u64)(u64)self;
            m145 = v12;
        } else {
            u32 v14 = At<u32>((void*)v7, 0x18);
            void* m137;
            f32 m131;
            f32 m132;
            f32 m133;
            u64 m135;
            f32 m134;
            if (v14 != v0) {
                f32 v15 = At<f32>(a3, 0x0);
                f32 v16 = At<f32>(a3, 0x4);
                f32 v17 = At<f32>(a4, 0x0);
                f32 v18 = At<f32>(a4, 0x4);
                f32 t9 = v16 + v18;
                f32 v19 = At<f32>(a4, 0x8);
                f32 t10 = v15 + v17;
                f32 v20 = At<f32>(a3, 0x8);
                f32 t11 = v20 + v19;
                m137 = self;
                m131 = t10;
                m132 = t9;
                m133 = t11;
                m135 = (u64)(u64)self;
                m134 = v19;
            } else {
                u32 v21 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t12 = (u32)(v21 & 0x6u);
                void* m126;
                f32 m120;
                f32 m121;
                f32 m122;
                u64 m124;
                f32 m123;
                if (t12 != 0x2u) {
                    f32 v22 = At<f32>(a3, 0x0);
                    f32 v23 = At<f32>(a3, 0x4);
                    f32 v24 = At<f32>(a4, 0x0);
                    f32 v25 = At<f32>(a4, 0x4);
                    f32 t13 = v23 + v25;
                    f32 v26 = At<f32>(a4, 0x8);
                    f32 t14 = v22 + v24;
                    f32 v27 = At<f32>(a3, 0x8);
                    f32 t15 = v27 + v26;
                    m126 = self;
                    m120 = t14;
                    m121 = t13;
                    m122 = t15;
                    m124 = (u64)(u64)self;
                    m123 = v26;
                } else {
                    u64 v28 = At<u64>((void*)v7, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x18);
                    u64 r0 = ((u64 (*)(u64))v29)(v7);
                    void* m114;
                    f32 m108;
                    f32 m109;
                    f32 m110;
                    u64 m112;
                    f32 m111;
                    if ((u32)r0 != 0x7AA90231u) {
                        f32 v30 = At<f32>(a3, 0x0);  // cold
                        f32 v31 = At<f32>(a3, 0x4);  // cold
                        f32 v32 = At<f32>(a4, 0x0);  // cold
                        f32 v33 = At<f32>(a4, 0x4);  // cold
                        f32 t16 = v31 + v33;  // cold
                        f32 v34 = At<f32>(a4, 0x8);  // cold
                        f32 t17 = v30 + v32;  // cold
                        f32 v35 = At<f32>(a3, 0x8);  // cold
                        f32 t18 = v35 + v34;  // cold
                        m114 = self;  // cold
                        m108 = t17;  // cold
                        m109 = t16;  // cold
                        m110 = t18;  // cold
                        m112 = r0;  // cold
                        m111 = v34;  // cold
                    } else {
                        Floats3f r1 = Fn_71004A9FB0(a1, v7);
                        u64 v36 = At<u64>((void*)v7, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0xC8);
                        u64 r2 = ((u64 (*)(u64))v37)(v7);
                        u32 v38 = (u32)self->mUnk34;
                        f32 m3;
                        if (v38 != 0) {
                            m3 = 0.0f;
                        } else {
                            f32 v39 = At<f32>((void*)r2, 0x100);
                            f32 t19 = v39 / 20.0f;
                            u32 v40 = (u32)At<u8>(a5, 0x8C);
                            f32 t20 = 0.0f - t19;
                            f32 t21 = (t20 >= 0.0f) ? 0.0f : t19;
                            f32 t22 = t21 + -1.0f;
                            f32 t23 = (t22 >= 0.0f) ? 1.0f : t21;
                            f32 m0;
                            if (((v40 >> 0) & 1) != 0) {
                                m0 = 0.0f;
                            } else {
                                m0 = t23;
                            }
                            m3 = m0;
                        }
                        u64 v41 = self->mUnk10;
                        Floats3f r3 = Fn_71003ACA30((u8*)v41 + 0x68, 0.0f);
                        u64 v42 = (u64)(s32)At<u32>(a2, 0x1D0);
                        At<f32>(frame, 0x8) = r3.f2;
                        At<f32>(frame, 0xC) = r3.f0;
                        f32 m17;
                        u64 m20;
                        if ((u32)v42 == 0) {
                            m17 = r3.f1;
                            m20 = 0x0;
                        } else {
                            u64 v43 = At<u64>(a2, 0x1D8);
                            u64 t24 = (u64)(v42 << 4);
                            f32 m8;
                            u64 m11;
                            u64 l0 = v43;
                            u64 l1 = t24;
                            for (;;) {
                                u64 v44 = At<u64>((void*)l0, 0x0);
                                u32 v45 = At<u32>((void*)v44, 0x8);
                                if (v45 == 0xCu) {
                                    u32 v46 = At<u32>((void*)v44, 0x9C);
                                    if ((u32)(v46 + 0x1u) == 0) {
                                        m8 = r3.f1;
                                        m11 = 0x0;
                                        break;
                                    } else {
                                        u64 t25 = (u64)((u64)v46 & 0x1FFFFull);
                                        u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
                                        u64 v47 = At<u64>((void*)t27, 0x0);
                                        if (v47 == 0) {
                                            m8 = r3.f1;
                                            m11 = 0x0;
                                            break;
                                        } else {
                                            u32 v48 = At<u32>((void*)v47, 0x18);
                                            if (v48 != v46) {
                                                m8 = r3.f1;
                                                m11 = 0x0;
                                                break;
                                            } else {
                                                u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
                                                u32 t28 = (u32)(v49 & 0x6u);
                                                if (t28 != 0x2u) {
                                                    m8 = r3.f1;
                                                    m11 = 0x0;
                                                    break;
                                                } else {
                                                    u64 v50 = At<u64>((void*)v47, 0x0);
                                                    u64 v51 = At<u64>((void*)v50, 0x10);
                                                    u64 r4 = ((u64 (*)(u64))v51)(v47);
                                                    if ((u32)r4 == 0xAE371A20u) {
                                                        u32 v52 = (u32)At<u8>((void*)v47, 0x3C);  // cold
                                                        if (v52 == 0) {  // cold
                                                            m8 = r3.f1;  // cold
                                                            m11 = r4;  // cold
                                                            break;
                                                        } else {
                                                            m8 = 0.5f;  // cold
                                                            m11 = r4;  // cold
                                                            break;
                                                        }
                                                    } else {
                                                        m8 = r3.f1;
                                                        m11 = r4;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 t29 = (u64)(l1 - 0x10ull);
                                    if (l1 != 0x10ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x10);
                                        u64 nl1 = t29;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m8 = r3.f1;
                                        m11 = 0x0;
                                        break;
                                    }
                                }
                            }
                            m17 = m8;
                            m20 = m11;
                        }
                        f32 v53 = At<f32>(a3, 0x0);
                        f32 t30 = r1.f0 - v53;
                        u32 t31 = __builtin_bit_cast(u32, t30);
                        f32 m40;
                        f32 m42;
                        if ((u32)(0x7F800000u & (u32)~t31) == 0) {
                            m40 = t30;
                            m42 = 0.0f;
                        } else {
                            f32 v54 = At<f32>(a3, 0x8);
                            f32 t32 = r1.f2 - v54;
                            u32 t33 = __builtin_bit_cast(u32, t32);
                            f32 m34;
                            f32 m36;
                            if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                                m34 = t30;
                                m36 = 0.0f;
                            } else {
                                f32 v55 = At<f32>(G_71013BE960, 0);
                                f32 t34 = __builtin_elementwise_fma(t30, t30, 0.0f);
                                f32 t35 = __builtin_elementwise_fma(t32, t32, t34);
                                f32 m28;
                                f32 m30;
                                if (!(t35 >= v55)) {
                                    m28 = t30;
                                    m30 = 0.0f;
                                } else {
                                    f32 t36 = t30 * t30;
                                    f32 t37 = __builtin_elementwise_fma(t32, t32, t36);
                                    f32 m23;
                                    if (!(t37 > 0.0f)) {
                                        m23 = -0.5f;
                                    } else {
                                        v4f t38 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f64 v56 = At<f64>(G_71013BF2E0, 0);
                                        v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t38, 0);
                                        v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t39, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                                        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                        v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                                        v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                                        v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                                        f32 t48 = t37 * vgetq_lane_f32(t47, 0);
                                        f32 t49 = t48 + -0.5f;
                                        m23 = t49;
                                    }
                                    f32 t50 = m23 / 3.5f;
                                    f32 t51 = 0.0f - t50;
                                    f32 t52 = (t51 >= 0.0f) ? 0.0f : t50;
                                    f32 t53 = t52 + -1.0f;
                                    f32 t54 = (t53 >= 0.0f) ? 1.0f : t52;
                                    m28 = t52;
                                    m30 = t54;
                                }
                                m34 = m28;
                                m36 = m30;
                            }
                            m40 = m34;
                            m42 = m36;
                        }
                        u64 v57 = At<u64>((void*)v7, 0x20);
                        u64 v58 = At<u64>((void*)v57, 0xF0);
                        u64 v59 = (u64)(s32)At<u32>((void*)v57, 0xE8);
                        u64 m58;
                        if ((u32)v59 == 0) {
                            u64 t55 = (u64)(v58 + (v59 << 2));
                            u64 m47;
                            if (v58 == t55) {
                                m47 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v60 = At<u64>((void*)v57, 0xB0);
                                u64 t56 = (u64)(v58 - v58);
                                u64 t57 = (u64)(v60 + t56);
                                m47 = t57;
                            }
                            m58 = m47;
                        } else {
                            u64 t58 = (u64)(v59 << 2);
                            u64 m51;
                            u64 l2 = v58;
                            u64 l3 = t58;
                            for (;;) {
                                u32 v61 = At<u32>((void*)l2, 0x0);
                                if (v61 == 0x9007569Fu) {
                                    u64 t59 = (u64)&((f32*)(v58))[v59];
                                    if (l2 == t59) {
                                        m51 = (u64)(u64)G_71013CE3C0;  // cold
                                        break;
                                    } else {
                                        u64 v62 = At<u64>((void*)v57, 0xB0);
                                        u64 t60 = (u64)(l2 - v58);
                                        u64 t61 = (u64)(v62 + t60);
                                        m51 = t61;
                                        break;
                                    }
                                } else {
                                    u64 t62 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                        u64 nl3 = t62;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m51 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m58 = m51;
                        }
                        u32 v63 = At<u32>((void*)m58, 0x0);
                        f32 m93;
                        u64 m96;
                        if ((u32)(v63 + 0x1u) == 0) {
                            m93 = m42;
                            m96 = m20;
                        } else {
                            u64 t63 = (u64)((u64)v63 & 0x1FFFFull);
                            u64 t65 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t63];
                            u64 v64 = At<u64>((void*)t65, 0x0);
                            f32 m86;
                            u64 m89;
                            if (v64 == 0) {
                                m86 = m42;
                                m89 = m20;
                            } else {
                                u32 v65 = At<u32>((void*)v64, 0x18);
                                f32 m79;
                                u64 m82;
                                if (v65 != v63) {
                                    m79 = m42;
                                    m82 = m20;
                                } else {
                                    u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
                                    u32 t66 = (u32)(v66 & 0x6u);
                                    f32 m72;
                                    u64 m75;
                                    if (t66 != 0x2u) {
                                        m72 = m42;
                                        m75 = m20;
                                    } else {
                                        u64 v67 = At<u64>((void*)v64, 0x0);
                                        u64 v68 = At<u64>((void*)v67, 0x10);
                                        u64 r5 = ((u64 (*)(u64, f32))v68)(v64, m40);
                                        f32 m65;
                                        u64 m68;
                                        if ((u32)r5 != 0x9007569Fu) {
                                            m65 = m42;
                                            m68 = r5;
                                        } else {
                                            u64 v69 = At<u64>((void*)v64, 0x0);
                                            u64 v70 = At<u64>((void*)v69, 0x10);
                                            u64 r6 = ((u64 (*)(u64))v70)(v64);
                                            f32 m62;
                                            if ((u32)r6 != 0x9007569Fu) {
                                                m62 = m42;
                                            } else {
                                                u32 v71 = At<u32>((void*)v64, 0xF50);
                                                f32 t67 = (v71 == 0x1u) ? 1.0f : m42;
                                                m62 = t67;
                                            }
                                            m65 = m62;
                                            m68 = r6;
                                        }
                                        m72 = m65;
                                        m75 = m68;
                                    }
                                    m79 = m72;
                                    m82 = m75;
                                }
                                m86 = m79;
                                m89 = m82;
                            }
                            m93 = m86;
                            m96 = m89;
                        }
                        u64 v72 = self->mUnk10;
                        u32 v73 = (u32)At<u8>((void*)v72, 0x128);
                        f32 m105;
                        if (v73 == 0) {
                            m105 = 1.0f;
                        } else {
                            f32 v74 = At<f32>(G_71013BEEAC, 0);
                            f32 t68 = m17 * 0.5f;
                            f32 t69 = 0.0f - t68;
                            f32 t70 = (t69 >= 0.0f) ? t68 : 0.0f;
                            f32 t71 = (t69 >= 0.0f) ? 0.0f : t68;
                            f32 t72 = __builtin_fabsf(t71 - t70);
                            f32 m101;
                            if (t72 < v74) {
                                m101 = 1.0f;
                            } else {
                                f32 v75 = At<f32>(a5, 0x64);
                                f32 t73 = t71 - t70;
                                f32 t74 = v75 - f0;
                                f32 t75 = t70 - t74;
                                f32 t76 = (t75 >= 0.0f) ? t70 : t74;
                                f32 t77 = t76 - t71;
                                f32 t78 = (t77 >= 0.0f) ? t71 : t76;
                                f32 t79 = t78 - t70;
                                f32 t80 = t79 / t73;
                                m101 = t80;
                            }
                            m105 = m101;
                        }
                        [[gnu::nodebug]] f32 t81 = m17 * m93;
                        f32 t82 = t81 * m105;
                        f32 t83 = 1.0f - t82;
                        f32 v76 = At<f32>(frame, 0x8);
                        f32 v77 = At<f32>(frame, 0xC);
                        f32 t84 = (t83 >= 0.0f) ? 1.0f : t82;
                        f32 t85 = m3 * v77;
                        f32 t86 = m3 * v76;
                        self->mUnk4C = t84;
                        f32 v78 = At<f32>((void*)r2, 0xA0);
                        f32 v79 = At<f32>((void*)r2, 0xA4);
                        f32 v80 = At<f32>((void*)r2, 0xA8);
                        f32 t87 = v78 * -0.0f;
                        f32 t88 = __builtin_elementwise_fma(v80, 0.0f, t87);
                        f32 t89 = v79 * -0.0f;
                        f32 t90 = __builtin_elementwise_fma(v79, 0.0f, -(v80));
                        f32 t91 = t84 * 0.0f;
                        f32 t92 = v78 + t89;
                        f32 t93 = __builtin_elementwise_fma(-(t88), t85, t84);
                        f32 t94 = __builtin_elementwise_fma(-(t90), t85, t91);
                        f32 t95 = __builtin_elementwise_fma(v79, t86, t93);
                        f32 t96 = __builtin_elementwise_fma(-(t92), t85, t91);
                        f32 t97 = __builtin_elementwise_fma(v78, t86, t94);
                        f32 t98 = __builtin_elementwise_fma(v80, t86, t96);
                        f32 t99 = r1.f0 + t97;
                        f32 t100 = t95 + f0;
                        f32 t101 = r1.f2 + t98;
                        m114 = self;
                        m108 = t99;
                        m109 = t100;
                        m110 = t101;
                        m112 = m96;
                        m111 = t97;
                    }
                    m126 = m114;
                    m120 = m108;
                    m121 = m109;
                    m122 = m110;
                    m124 = m112;
                    m123 = m111;
                }
                m137 = m126;
                m131 = m120;
                m132 = m121;
                m133 = m122;
                m135 = m124;
                m134 = m123;
            }
            m148 = m137;
            m142 = m131;
            m143 = m132;
            m144 = m133;
            m146 = m135;
            m145 = m134;
        }
        m159 = m148;
        m153 = m142;
        m154 = m143;
        m155 = m144;
        m157 = m146;
        m156 = m145;
    }
    At<f32>((void*)m159, 0x28) = m153;
    At<f32>((void*)m159, 0x2C) = m154;
    At<f32>((void*)m159, 0x30) = m155;
    return m157;
}
