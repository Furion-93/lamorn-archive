// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FindLinkedRecord(u64, void*) __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");

struct Obj13414B4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x78];
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x3];
    u32 mUnkB4;  // 0xB4
};

u64 Init13414B4(Obj13414B4* self, u8* a1, f32 f0);

// 0x71013414B4
u64 Init13414B4(Obj13414B4* self, u8* a1, f32 f0) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m249;
    if (v1 == 0) {
        m249 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t1) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m9 = m0;
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m3;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xE9D3DC6Eu) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t5) {
                        m3 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m3 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v7 = At<u32>((void*)m9, 0x0);
        u64 m244;
        if ((u32)(v7 + 0x1u) == 0) {
            m244 = (u64)(u64)self;
        } else {
            u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
            u64 v8 = At<u64>((void*)t11, 0x0);
            u64 m238;
            if (v8 == 0) {
                m238 = (u64)(u64)self;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u64 m232;
                if (v9 != v7) {
                    m232 = (u64)(u64)self;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t12 = (u32)(v10 & 0x6u);
                    u64 m226;
                    if (t12 != 0x2u) {
                        m226 = (u64)(u64)self;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r0 = ((u64 (*)(u64))v12)(v8);
                        u64 m220;
                        if ((u32)r0 != 0xE9D3DC6Eu) {
                            m220 = r0;
                        } else {
                            u64 v13 = At<u64>((void*)v1, 0xF0);
                            u64 v14 = (u64)(s32)At<u32>((void*)v1, 0xE8);
                            u64 m22;
                            if ((u32)v14 == 0) {
                                u64 t13 = (u64)(v13 + (v14 << 2));
                                u64 m13;
                                if (v13 == t13) {
                                    m13 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v15 = At<u64>((void*)v1, 0xB0);
                                    u64 t14 = (u64)(v13 - v13);
                                    u64 t15 = (u64)(v15 + t14);
                                    m13 = t15;
                                }
                                m22 = m13;
                            } else {
                                u64 t16 = (u64)(v14 << 2);
                                u64 m16;
                                u64 l2 = v13;
                                u64 l3 = t16;
                                for (;;) {
                                    u32 v16 = At<u32>((void*)l2, 0x0);
                                    if (v16 == 0x9007569Fu) {
                                        u64 t17 = (u64)&((f32*)(v13))[v14];
                                        if (l2 == t17) {
                                            m16 = (u64)(u64)G_71013CE3C0;  // cold
                                            break;
                                        } else {
                                            u64 v17 = At<u64>((void*)v1, 0xB0);
                                            u64 t18 = (u64)(l2 - v13);
                                            u64 t19 = (u64)(v17 + t18);
                                            m16 = t19;
                                            break;
                                        }
                                    } else {
                                        u64 t20 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)((u64)l2 + 0x4);
                                            u64 nl3 = t20;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m16 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m22 = m16;
                            }
                            u32 v18 = At<u32>((void*)m22, 0x0);
                            u64 m215;
                            if ((u32)(v18 + 0x1u) == 0) {
                                m215 = r0;
                            } else {
                                u64 t21 = (u64)((u64)v18 & 0x1FFFFull);
                                u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
                                u64 v19 = At<u64>((void*)t23, 0x0);
                                u64 m211;
                                if (v19 == 0) {
                                    m211 = r0;
                                } else {
                                    u32 v20 = At<u32>((void*)v19, 0x18);
                                    u64 m207;
                                    if (v20 != v18) {
                                        m207 = r0;
                                    } else {
                                        u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                                        u32 t24 = (u32)(v21 & 0x6u);
                                        u64 m203;
                                        if (t24 != 0x2u) {
                                            m203 = r0;
                                        } else {
                                            u64 v22 = At<u64>((void*)v19, 0x0);
                                            u32 v23 = At<u32>((void*)v8, 0xCE0);
                                            u64 v24 = At<u64>((void*)v22, 0x10);
                                            u64 r1 = ((u64 (*)(u64))v24)(v19);
                                            u64 m199;
                                            if ((u32)r1 != 0x9007569Fu) {
                                                m199 = r1;
                                            } else {
                                                u64 v25 = self->mUnk30;
                                                u32 v26 = At<u32>((void*)v25, 0x18);
                                                f32 m26;
                                                if (v26 == 0) {
                                                    m26 = 0.0f;  // cold
                                                } else {
                                                    u32 t25 = (u32)(v26 - 0x1u);
                                                    u64 v27 = At<u64>((void*)v25, 0x20);
                                                    u64 t26 = (u64)((u64)(s64)(s32)t25 * (u64)(s64)(s32)0x1Cu);
                                                    u64 t27 = (u64)((u8*)v27) + t26;
                                                    f32 v28 = At<f32>((void*)t27, 0x0);
                                                    m26 = v28;
                                                }
                                                u32 m89;
                                                if (v23 != 0x5u) {
                                                    f32 v29 = At<f32>(self, 0xAC);
                                                    f32 t28 = v29 - f0;
                                                    At<f32>(self, 0xAC) = t28;
                                                    u32 m58;
                                                    if (!(t28 < 0.0f)) {
                                                        u32 m53;
                                                        if (!(t28 > 0.0f)) {
                                                            m53 = 0x0;
                                                        } else {
                                                            f32 t29 = m26 - t28;
                                                            f32 r2 = Fn_EvaluateCurveRaw((u8*)v25 + 0x8, 0x0, t29);
                                                            u32 v30 = (u32)(s8)At<u8>((void*)v25, 0x32);
                                                            f32 m44;
                                                            if (v30 == 0x1u) {
                                                                f32 v31 = At<f32>((void*)v25, 0x28);  // cold
                                                                f32 v32 = At<f32>((void*)v25, 0x2C);  // cold
                                                                f32 t30 = v31 - r2;  // cold
                                                                f32 t31 = (t30 >= 0.0f) ? v31 : r2;  // cold
                                                                f32 t32 = t31 - v32;  // cold
                                                                f32 t33 = (t32 >= 0.0f) ? v32 : t31;  // cold
                                                                m44 = t33;  // cold
                                                            } else {
                                                                f32 m39;
                                                                if (v30 == 0x2u) {
                                                                    f32 v33 = At<f32>((void*)v25, 0x28);  // cold
                                                                    f32 v34 = At<f32>((void*)v25, 0x2C);  // cold
                                                                    f32 t34 = v34 - v33;  // cold
                                                                    f32 m35;  // cold
                                                                    if (!(t34 > 0.0f)) {  // cold
                                                                        m35 = v33;  // cold
                                                                    } else {
                                                                        f32 t35 = v34 + 1.1920928955078125e-07f;  // cold
                                                                        f32 m31;  // cold
                                                                        if (r2 > t35) {  // cold
                                                                            f32 t36 = r2 - v34;  // cold
                                                                            f32 t37 = t36 / t34;  // cold
                                                                            u32 t38 = (u32)(t37 != t37 ? 0 : t37 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t37 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t37);  // cold
                                                                            u32 t39 = (u32)(t38 + 0x1u);  // cold
                                                                            f32 t40 = (f32)(s32)t39;  // cold
                                                                            f32 t41 = __builtin_elementwise_fma(-(t34), t40, r2);  // cold
                                                                            m31 = t41;  // cold
                                                                        } else {
                                                                            f32 t42 = v33 + -1.1920928955078125e-07f;  // cold
                                                                            f32 m28;  // cold
                                                                            if (!(r2 < t42)) {  // cold
                                                                                m28 = r2;  // cold
                                                                            } else {
                                                                                f32 t43 = r2 - v33;  // cold
                                                                                f32 t44 = t43 / t34;  // cold
                                                                                u32 t45 = (u32)(t44 != t44 ? 0 : t44 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t44 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t44);  // cold
                                                                                u32 t46 = (u32)(((s32)(t45 - 0x0u) < 0) ? -t45 : t45);  // cold
                                                                                u32 t47 = (u32)(t46 + 0x1u);  // cold
                                                                                f32 t48 = (f32)(s32)t47;  // cold
                                                                                f32 t49 = __builtin_elementwise_fma(t34, t48, r2);  // cold
                                                                                m28 = t49;  // cold
                                                                            }
                                                                            m31 = m28;  // cold
                                                                        }
                                                                        m35 = m31;  // cold
                                                                    }
                                                                    m39 = m35;  // cold
                                                                } else {
                                                                    m39 = r2;
                                                                }
                                                                m44 = m39;
                                                            }
                                                            u64 v35 = self->mUnk30;
                                                            f32 v36 = At<f32>((void*)v35, 0x140);
                                                            f32 v37 = At<f32>((void*)v35, 0x13C);
                                                            f32 t50 = v36 + -1.0f;
                                                            f32 t51 = v37 + -1.0f;
                                                            f32 t52 = __builtin_elementwise_fma(t50, m44, 1.0f);
                                                            f32 t53 = __builtin_elementwise_fma(t51, m44, 1.0f);
                                                            At<f32>((void*)v8, 0xEB0) = t52;
                                                            At<f32>((void*)v8, 0xEB4) = t53;
                                                            m53 = 0x1;
                                                        }
                                                        m58 = m53;
                                                    } else {
                                                        At<u32>(self, 0xAC) = 0x0;
                                                        m58 = 0x0;
                                                    }
                                                    m89 = m58;
                                                } else {
                                                    At<f32>(self, 0xAC) = m26;
                                                    u32 m84;
                                                    if (!(m26 > 0.0f)) {
                                                        m84 = 0x0;
                                                    } else {
                                                        f32 t54 = m26 - m26;
                                                        f32 r3 = Fn_EvaluateCurveRaw((u8*)v25 + 0x8, 0x0, t54);
                                                        u32 v38 = (u32)(s8)At<u8>((void*)v25, 0x32);
                                                        f32 m75;
                                                        if (v38 == 0x1u) {
                                                            f32 v39 = At<f32>((void*)v25, 0x28);  // cold
                                                            f32 v40 = At<f32>((void*)v25, 0x2C);  // cold
                                                            f32 t55 = v39 - r3;  // cold
                                                            f32 t56 = (t55 >= 0.0f) ? v39 : r3;  // cold
                                                            f32 t57 = t56 - v40;  // cold
                                                            f32 t58 = (t57 >= 0.0f) ? v40 : t56;  // cold
                                                            m75 = t58;  // cold
                                                        } else {
                                                            f32 m70;
                                                            if (v38 == 0x2u) {
                                                                f32 v41 = At<f32>((void*)v25, 0x28);  // cold
                                                                f32 v42 = At<f32>((void*)v25, 0x2C);  // cold
                                                                f32 t59 = v42 - v41;  // cold
                                                                f32 m66;  // cold
                                                                if (!(t59 > 0.0f)) {  // cold
                                                                    m66 = v41;  // cold
                                                                } else {
                                                                    f32 t60 = v42 + 1.1920928955078125e-07f;  // cold
                                                                    f32 m62;  // cold
                                                                    if (r3 > t60) {  // cold
                                                                        f32 t61 = r3 - v42;  // cold
                                                                        f32 t62 = t61 / t59;  // cold
                                                                        u32 t63 = (u32)(t62 != t62 ? 0 : t62 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t62 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t62);  // cold
                                                                        u32 t64 = (u32)(t63 + 0x1u);  // cold
                                                                        f32 t65 = (f32)(s32)t64;  // cold
                                                                        f32 t66 = __builtin_elementwise_fma(-(t59), t65, r3);  // cold
                                                                        m62 = t66;  // cold
                                                                    } else {
                                                                        f32 t67 = v41 + -1.1920928955078125e-07f;  // cold
                                                                        f32 m59;  // cold
                                                                        if (!(r3 < t67)) {  // cold
                                                                            m59 = r3;  // cold
                                                                        } else {
                                                                            f32 t68 = r3 - v41;  // cold
                                                                            f32 t69 = t68 / t59;  // cold
                                                                            u32 t70 = (u32)(t69 != t69 ? 0 : t69 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t69 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t69);  // cold
                                                                            u32 t71 = (u32)(((s32)(t70 - 0x0u) < 0) ? -t70 : t70);  // cold
                                                                            u32 t72 = (u32)(t71 + 0x1u);  // cold
                                                                            f32 t73 = (f32)(s32)t72;  // cold
                                                                            f32 t74 = __builtin_elementwise_fma(t59, t73, r3);  // cold
                                                                            m59 = t74;  // cold
                                                                        }
                                                                        m62 = m59;  // cold
                                                                    }
                                                                    m66 = m62;  // cold
                                                                }
                                                                m70 = m66;  // cold
                                                            } else {
                                                                m70 = r3;
                                                            }
                                                            m75 = m70;
                                                        }
                                                        u64 v43 = self->mUnk30;
                                                        f32 v44 = At<f32>((void*)v43, 0x140);
                                                        f32 v45 = At<f32>((void*)v43, 0x13C);
                                                        f32 t75 = v44 + -1.0f;
                                                        f32 t76 = v45 + -1.0f;
                                                        f32 t77 = __builtin_elementwise_fma(t75, m75, 1.0f);
                                                        f32 t78 = __builtin_elementwise_fma(t76, m75, 1.0f);
                                                        At<f32>((void*)v8, 0xEB0) = t77;
                                                        At<f32>((void*)v8, 0xEB4) = t78;
                                                        m84 = 0x1;
                                                    }
                                                    m89 = m84;
                                                }
                                                self->mUnkB0 = (u8)m89;
                                                At<u8>((void*)v8, 0xEBC) = (u8)m89;
                                                u64 r4 = Fn_FindLinkedRecord(v19, a1);
                                                if (!(r4 == 0)) {
                                                    f64 v46 = At<f64>((void*)r4, 0x50);
                                                    f64 v47 = At<f64>((void*)r4, 0x58);
                                                    u64 v48 = self->mUnk20;
                                                    f64 v49 = At<f64>((void*)r4, 0x120);
                                                    f64 v50 = At<f64>((void*)r4, 0x128);
                                                    f64 t79 = v47 - v50;
                                                    f64 v51 = At<f64>((void*)r4, 0x60);
                                                    f64 v52 = At<f64>((void*)r4, 0x130);
                                                    f64 t80 = v46 - v49;
                                                    u64 v53 = At<u64>((void*)v48, 0x38);
                                                    f64 t81 = v51 - v52;
                                                    f32 t82 = (f32)t79;
                                                    f32 v54 = At<f32>((void*)v53, 0x3C);
                                                    f32 v55 = At<f32>((void*)v53, 0x40);
                                                    f32 v56 = At<f32>((void*)v53, 0x44);
                                                    u64 v57 = self->mUnk30;
                                                    u32 v58 = (u32)At<u8>((void*)v57, 0x14C);
                                                    f32 t83 = (f32)t80;
                                                    f32 t84 = (f32)t81;
                                                    f32 t85 = t82 - v55;
                                                    f32 t86 = t83 - v54;
                                                    f64 v59 = At<f64>((void*)r4, 0x28);
                                                    f64 v60 = At<f64>((void*)r4, 0x30);
                                                    f32 t87 = t84 - v56;
                                                    f64 t88 = v59 - v49;
                                                    f64 t89 = v60 - v50;
                                                    f64 v61 = At<f64>((void*)r4, 0x38);
                                                    f64 t90 = v61 - v52;
                                                    f32 t91 = (f32)t88;
                                                    f32 t92 = (f32)t89;
                                                    f32 t93 = (f32)t90;
                                                    f32 t94 = t91 - v54;
                                                    f32 t95 = t92 - v55;
                                                    f32 t96 = t93 - v56;
                                                    f32 m91;
                                                    f32 m97;
                                                    f32 m93;
                                                    f32 m98;
                                                    f32 m96;
                                                    f32 m95;
                                                    if (v58 == 0) {
                                                        m91 = t85;
                                                        m97 = t96;
                                                        m93 = t95;
                                                        m98 = t87;
                                                        m96 = t94;
                                                        m95 = t86;
                                                    } else {
                                                        f32 v62 = At<f32>((void*)v53, 0x14);
                                                        f32 t97 = t85 * v62;
                                                        f32 v63 = At<f32>((void*)v53, 0x4);
                                                        f32 v64 = At<f32>((void*)v53, 0x24);
                                                        f32 t98 = __builtin_elementwise_fma(t86, v63, t97);
                                                        f32 t99 = __builtin_elementwise_fma(t87, v64, t98);
                                                        f32 t100 = v63 * t99;
                                                        f32 t101 = v62 * t99;
                                                        f32 t102 = v64 * t99;
                                                        f32 t103 = t87 - t102;
                                                        f32 t104 = t95 * v62;
                                                        f32 t105 = __builtin_elementwise_fma(t94, v63, t104);
                                                        f32 t106 = t86 - t100;
                                                        f32 t107 = t85 - t101;
                                                        f32 t108 = __builtin_elementwise_fma(t96, v64, t105);
                                                        f32 t109 = v63 * t108;
                                                        f32 t110 = v62 * t108;
                                                        f32 t111 = v64 * t108;
                                                        f32 t112 = t94 - t109;
                                                        f32 t113 = t95 - t110;
                                                        f32 t114 = t96 - t111;
                                                        m91 = t107;
                                                        m97 = t114;
                                                        m93 = t113;
                                                        m98 = t103;
                                                        m96 = t112;
                                                        m95 = t106;
                                                    }
                                                    f32 t115 = -(m91 * m97);
                                                    f32 t116 = __builtin_elementwise_fma(m93, m98, t115);
                                                    u32 t117 = __builtin_bit_cast(u32, m96);
                                                    f32 t118 = -(m98 * m96);
                                                    f32 t119 = -(m95 * m93);
                                                    f32 m114;
                                                    f32 m117;
                                                    v4f m116;
                                                    if ((u32)(0x7F800000u & (u32)~t117) == 0) {
                                                        m114 = 0.0f;
                                                        m117 = 0.0f;
                                                        m116 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    } else {
                                                        u32 t120 = __builtin_bit_cast(u32, m93);
                                                        f32 m109;
                                                        f32 m112;
                                                        v4f m111;
                                                        if ((u32)(0x7F800000u & (u32)~t120) == 0) {
                                                            m109 = 0.0f;
                                                            m112 = 0.0f;
                                                            m111 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        } else {
                                                            u32 t121 = __builtin_bit_cast(u32, m97);
                                                            f32 m105;
                                                            f32 m108;
                                                            v4f m107;
                                                            if ((u32)(0x7F800000u & (u32)~t121) == 0) {
                                                                m105 = 0.0f;
                                                                m108 = 0.0f;
                                                                m107 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                            } else {
                                                                f32 t122 = m93 * m93;
                                                                f32 t123 = __builtin_elementwise_fma(m96, m96, t122);
                                                                f32 v65 = At<f32>(G_71013BE960, 0);
                                                                f32 t124 = __builtin_elementwise_fma(m97, m97, t123);
                                                                f32 m101;
                                                                f32 m104;
                                                                v4f m103;
                                                                if (!(t124 >= v65)) {
                                                                    m101 = 0.0f;
                                                                    m104 = 0.0f;
                                                                    m103 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                } else {
                                                                    f64 t125 = __builtin_bit_cast(f64, (u64)t121);
                                                                    v4f t126 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m93, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m96, vdupq_n_f32(0), 0), 1);
                                                                    v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
                                                                    v4f t128 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t126), 1));
                                                                    v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t130 = vcombine_f32(vget_low_f32(vaddq_f32(t129, t127)), vdup_n_f32(0));
                                                                    v4f t131 = vcombine_f32(vpadd_f32(vget_low_f32(t130), vget_low_f32(t130)), vdup_n_f32(0));
                                                                    v4f t132 = vcombine_f32(vrsqrte_f32(vget_low_f32(t131)), vdup_n_f32(0));
                                                                    v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t132), vget_low_f32(t132)), vdup_n_f32(0));
                                                                    v4f t134 = vcombine_f32(vrsqrts_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
                                                                    v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t132), vget_low_f32(t134)), vdup_n_f32(0));
                                                                    v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
                                                                    v4f t137 = vcombine_f32(vrsqrts_f32(vget_low_f32(t131), vget_low_f32(t136)), vdup_n_f32(0));
                                                                    v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
                                                                    v4f t139 = vmulxq_laneq_f32(t128, t138, 0);
                                                                    f32 t140 = vgetq_lane_f32(t139, 2);
                                                                    f32 t141 = vgetq_lane_f32(t139, 1);
                                                                    m101 = t140;
                                                                    m104 = t141;
                                                                    m103 = t139;
                                                                }
                                                                m105 = m101;
                                                                m108 = m104;
                                                                m107 = m103;
                                                            }
                                                            m109 = m105;
                                                            m112 = m108;
                                                            m111 = m107;
                                                        }
                                                        m114 = m109;
                                                        m117 = m112;
                                                        m116 = m111;
                                                    }
                                                    f32 t142 = __builtin_elementwise_fma(m97, m95, t118);
                                                    f32 t143 = __builtin_elementwise_fma(m96, m91, t119);
                                                    u32 t144 = __builtin_bit_cast(u32, t116);
                                                    f32 m134;
                                                    f32 m131;
                                                    v4f m133;
                                                    if ((u32)(0x7F800000u & (u32)~t144) == 0) {
                                                        m134 = 0.0f;  // cold
                                                        m131 = 0.0f;  // cold
                                                        m133 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                                    } else {
                                                        u32 t145 = __builtin_bit_cast(u32, t142);
                                                        f32 m129;
                                                        f32 m126;
                                                        v4f m128;
                                                        if ((u32)(0x7F800000u & (u32)~t145) == 0) {
                                                            m129 = 0.0f;  // cold
                                                            m126 = 0.0f;  // cold
                                                            m128 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                                        } else {
                                                            u32 t146 = __builtin_bit_cast(u32, t143);
                                                            f32 m125;
                                                            f32 m122;
                                                            v4f m124;
                                                            if ((u32)(0x7F800000u & (u32)~t146) == 0) {
                                                                m125 = 0.0f;  // cold
                                                                m122 = 0.0f;  // cold
                                                                m124 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                                            } else {
                                                                f32 t147 = t142 * t142;
                                                                f32 t148 = __builtin_elementwise_fma(t116, t116, t147);
                                                                f32 v66 = At<f32>(G_71013BE960, 0);
                                                                f32 t149 = __builtin_elementwise_fma(t143, t143, t148);
                                                                f32 m121;
                                                                f32 m118;
                                                                v4f m120;
                                                                if (!(t149 >= v66)) {
                                                                    m121 = 0.0f;
                                                                    m118 = 0.0f;
                                                                    m120 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                } else {
                                                                    f64 t150 = __builtin_bit_cast(f64, (u64)t146);
                                                                    v4f t151 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t142, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 1);
                                                                    v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
                                                                    v4f t153 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t151), 1));
                                                                    v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t155 = vcombine_f32(vget_low_f32(vaddq_f32(t154, t152)), vdup_n_f32(0));
                                                                    v4f t156 = vcombine_f32(vpadd_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
                                                                    v4f t157 = vcombine_f32(vrsqrte_f32(vget_low_f32(t156)), vdup_n_f32(0));
                                                                    v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
                                                                    v4f t159 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
                                                                    v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
                                                                    v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t160)), vdup_n_f32(0));
                                                                    v4f t162 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t161)), vdup_n_f32(0));
                                                                    v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t162)), vdup_n_f32(0));
                                                                    v4f t164 = vmulxq_laneq_f32(t153, t163, 0);
                                                                    f32 t165 = vgetq_lane_f32(t164, 2);
                                                                    f32 t166 = vgetq_lane_f32(t164, 1);
                                                                    m121 = t166;
                                                                    m118 = t165;
                                                                    m120 = t164;
                                                                }
                                                                m125 = m121;
                                                                m122 = m118;
                                                                m124 = m120;
                                                            }
                                                            m129 = m125;
                                                            m126 = m122;
                                                            m128 = m124;
                                                        }
                                                        m134 = m129;
                                                        m131 = m126;
                                                        m133 = m128;
                                                    }
                                                    f32 t167 = -(m134 * m114);
                                                    f32 t168 = __builtin_elementwise_fma(m117, m131, t167);
                                                    f32 t169 = -(m131 * vgetq_lane_f32(m116, 0));
                                                    f32 t170 = __builtin_elementwise_fma(m114, vgetq_lane_f32(m133, 0), t169);
                                                    f32 t171 = -(vgetq_lane_f32(m133, 0) * m117);
                                                    f32 t172 = __builtin_elementwise_fma(vgetq_lane_f32(m116, 0), m134, t171);
                                                    u32 m142;
                                                    f32 m141;
                                                    if (!(t168 == 0.0f)) {
                                                        u32 t173 = __builtin_bit_cast(u32, t168);
                                                        At<f32>(self, 0xA0) = t168;
                                                        At<f32>(self, 0xA4) = t170;
                                                        At<f32>(self, 0xA8) = t172;
                                                        m142 = t173;
                                                        m141 = t168;
                                                    } else {
                                                        u32 m140;
                                                        f32 m139;
                                                        if (!(t170 == 0.0f)) {
                                                            u32 t174 = __builtin_bit_cast(u32, t168);
                                                            At<f32>(self, 0xA0) = t168;
                                                            At<f32>(self, 0xA4) = t170;
                                                            At<f32>(self, 0xA8) = t172;
                                                            m140 = t174;
                                                            m139 = t168;
                                                        } else {
                                                            u32 m138;
                                                            f32 m137;
                                                            if (t172 == 0.0f) {
                                                                u32 v67 = At<u32>(self, 0xA0);
                                                                f32 t175 = __builtin_bit_cast(f32, v67);
                                                                m138 = v67;
                                                                m137 = t175;
                                                            } else {
                                                                u32 t176 = __builtin_bit_cast(u32, t168);
                                                                At<f32>(self, 0xA0) = t168;
                                                                At<f32>(self, 0xA4) = t170;
                                                                At<f32>(self, 0xA8) = t172;
                                                                m138 = t176;
                                                                m137 = t168;
                                                            }
                                                            m140 = m138;
                                                            m139 = m137;
                                                        }
                                                        m142 = m140;
                                                        m141 = m139;
                                                    }
                                                    f32 m172;
                                                    if ((u32)(0x7F800000u & (u32)~m142) == 0) {
                                                        m172 = 0.0f;
                                                    } else {
                                                        u32 v68 = At<u32>(self, 0xA4);
                                                        f32 m164;
                                                        if ((u32)(0x7F800000u & (u32)~v68) == 0) {
                                                            m164 = 0.0f;
                                                        } else {
                                                            u32 v69 = At<u32>(self, 0xA8);
                                                            f32 m157;
                                                            if ((u32)(0x7F800000u & (u32)~v69) == 0) {
                                                                m157 = 0.0f;
                                                            } else {
                                                                f32 t177 = __builtin_bit_cast(f32, v68);
                                                                f32 t178 = t177 * t177;
                                                                f32 t179 = __builtin_bit_cast(f32, v69);
                                                                f32 t180 = __builtin_elementwise_fma(m141, m141, t178);
                                                                f32 v70 = At<f32>(G_71013BE960, 0);
                                                                f32 t181 = __builtin_elementwise_fma(t179, t179, t180);
                                                                f32 m150;
                                                                if (!(t181 >= v70)) {
                                                                    m150 = 0.0f;
                                                                } else {
                                                                    f32 v71 = At<f32>((void*)r4, 0x84);
                                                                    f32 v72 = At<f32>((void*)r4, 0x88);
                                                                    f32 t182 = v72 * t177;
                                                                    f32 v73 = At<f32>((void*)r4, 0x8C);
                                                                    f32 t183 = __builtin_elementwise_fma(v71, m141, t182);
                                                                    f32 t184 = m141 * m141;
                                                                    f32 t185 = __builtin_elementwise_fma(t177, t177, t184);
                                                                    f32 t186 = __builtin_elementwise_fma(t179, t179, t185);
                                                                    f32 t187 = __builtin_elementwise_fma(v73, t179, t183);
                                                                    f32 m143;
                                                                    if (!(t186 > 0.0f)) {
                                                                        m143 = 0.0f;  // cold
                                                                    } else {
                                                                        v4f t188 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                        f64 v74 = At<f64>(G_71013BF2E0, 0);
                                                                        v4f t189 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t186, vdupq_n_f32(0), 0), 0), t188, 0);
                                                                        v4f t190 = vcombine_f32(vget_low_f32(vmaxq_f32(t189, vreinterpretq_f32_f64(vsetq_lane_f64(v74, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                        v4f t191 = vcombine_f32(vrsqrte_f32(vget_low_f32(t190)), vdup_n_f32(0));
                                                                        v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
                                                                        v4f t193 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t192)), vdup_n_f32(0));
                                                                        v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t193)), vdup_n_f32(0));
                                                                        v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t194)), vdup_n_f32(0));
                                                                        v4f t196 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t195)), vdup_n_f32(0));
                                                                        v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t196)), vdup_n_f32(0));
                                                                        f32 t198 = t186 * vgetq_lane_f32(t197, 0);
                                                                        m143 = t198;
                                                                    }
                                                                    f32 t199 = t187 / m143;
                                                                    m150 = t199;
                                                                }
                                                                m157 = m150;
                                                            }
                                                            m164 = m157;
                                                        }
                                                        m172 = m164;
                                                    }
                                                    f32 v75 = At<f32>((void*)v57, 0x138);
                                                    if (m172 >= v75) {
                                                        u32 v76 = (u32)At<u8>((void*)v57, 0x148);
                                                        if (v76 != 0) {
                                                            self->mUnkB4 = 0x1;
                                                        } else {
                                                            u64 v77 = At<u64>((void*)v48, 0x38);
                                                            u32 v78 = (u32)At<u8>((void*)v57, 0x149);
                                                            f32 v79 = At<f32>((void*)v77, 0x4);
                                                            f32 v80 = At<f32>((void*)v77, 0x14);
                                                            f32 v81 = At<f32>((void*)v77, 0x24);
                                                            f32 t200 = t142 * v80;
                                                            f32 t201 = __builtin_elementwise_fma(t116, v79, t200);
                                                            f32 t202 = __builtin_elementwise_fma(t143, v81, t201);
                                                            u32 t203 = (u32)((t202 > 0.0f) ? 1 : 0);
                                                            if (v78 != t203) {
                                                                self->mUnkB4 = 0x1;
                                                            } else {
                                                                u32 v82 = (u32)At<u8>((void*)v57, 0x14A);
                                                                if (v82 != 0) {
                                                                    self->mUnkB4 = 0x0;
                                                                } else {
                                                                    self->mUnkB4 = 0x2;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        f32 v83 = At<f32>(self, 0xAC);
                                                        if (!(!(v83 <= 0.0f))) {
                                                            self->mUnkB4 = 0x0;
                                                        }
                                                    }
                                                }
                                                m199 = r4;
                                            }
                                            m203 = m199;
                                        }
                                        m207 = m203;
                                    }
                                    m211 = m207;
                                }
                                m215 = m211;
                            }
                            m220 = m215;
                        }
                        m226 = m220;
                    }
                    m232 = m226;
                }
                m238 = m232;
            }
            m244 = m238;
        }
        m249 = m244;
    }
    return m249;
}
