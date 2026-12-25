// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj1D0374 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF4];
    u8 mUnk12C;  // 0x12C
    u8 mPad12D[0x3];
    f32 mUnk130;  // 0x130
};

u64 Fn_71001D0374(Obj1D0374* self, u8* a1, u8* a2);

// 0x71001D0374
u64 Fn_71001D0374(Obj1D0374* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x11BFAF34u) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m7 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m3;
        if ((u8*)m2 == (u8*)t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m2 - v1);
            u64 t4 = (u64)(v4 + t3);
            m3 = t4;
        }
        m7 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m7, 0x0);
    u32 v6 = (u32)self->mUnk12C;
    void* m133;
    void* m135;
    u64 m136;
    f32 m129;
    f32 m132;
    if ((u32)(v5 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v7 = At<u64>((void*)t7, 0x0);
        if (v7 == 0) {
            goto tail2;
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v5) {
            goto tail2;
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t8 = (u32)(v9 & 0x6u);
        if (t8 != 0x2u) {
            goto tail2;
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r0 = ((u64 (*)(u64))v11)(v7);
        if ((u32)r0 != 0x11BFAF34u) {
            goto tail2;
        }
        u64 v12 = At<u64>((void*)v7, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        u64 r1 = ((u64 (*)(u64))v13)(v7);
        u64 m61;
        f32 m58;
        void* m59;
        void* m93;
        void* m60;
        void* m96;
        u64 m97;
        f32 m89;
        f32 m92;
        if ((u32)r1 != 0x11BFAF34u) {
            goto tail2;
        }
        {
            f32 v14 = At<f32>((void*)v7, 0x1D4);
            u64 t9 = (u64)(a1) + 0x6F02E0ull;
            u64 v15 = At<u64>((void*)t9, 0x0);
            u64 v16 = self->mUnk30;
            f32 v17 = At<f32>((void*)v15, 0x0);
            f32 v18 = At<f32>((void*)v15, 0x4);
            f32 t10 = v18 * v17;
            f32 m12;
            f32 m49;
            if (v14 <= v18) {
                m12 = v18;
                goto tail8;
            } else {
                f32 t11 = __builtin_fabsf(v18 - v14);
                f32 v19 = At<f32>(G_71013BEEAC, 0);
                if (t11 < v19) {
                    m12 = v19;
                    goto tail8;
                } else {
                    m61 = v16;
                    m58 = t10;
                    m59 = (u8*)v16 + 0x510;
                    m60 = (u8*)v16 + 0x540;
                    goto tail7;
                }
            }
            tail8:;
            {
                f32 m41;
                if (v6 == 0) {
                    f32 v20 = self->mUnk130;
                    At<u32>(self, 0x128) = 0x0;
                    self->mUnk12C = 0x1;
                    m41 = v20;
                } else {
                    f32 v21 = At<f32>(self, 0x128);
                    f32 r2 = Fn_EvaluateCurveRaw((u8*)v16 + 0x510, 0x0, v21, m12, v17);
                    u32 v22 = (u32)(s8)At<u8>((void*)v16, 0x53A);
                    f32 m16;
                    f32 m21;
                    if (v22 == 0x1u) {
                        f32 v23 = At<f32>((void*)v16, 0x530);
                        f32 t12 = v23 - r2;
                        f32 v24 = At<f32>((void*)v16, 0x534);
                        f32 t13 = (t12 >= 0.0f) ? v23 : r2;
                        f32 t14 = t13 - v24;
                        f32 t15 = (t14 >= 0.0f) ? v24 : t13;
                        m16 = t15;
                        goto tail11;
                    }
                    {
                        if (!(v22 == 0x2u)) {
                            m16 = r2;
                            goto tail11;
                        }
                        f32 v25 = At<f32>((void*)v16, 0x534);
                        f32 v26 = At<f32>((void*)v16, 0x530);
                        f32 t16 = v25 - v26;
                        if (!(t16 > 0.0f)) {
                            m16 = v26;
                            goto tail11;
                        }
                        f32 t17 = v25 + 1.1920928955078125e-07f;
                        if (r2 > t17) {
                            f32 t18 = r2 - v25;
                            f32 t19 = t18 / t16;
                            u32 t20 = (u32)(t19 != t19 ? 0 : t19 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t19 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t19);
                            u32 t21 = (u32)(t20 + 0x1u);
                            f32 t22 = (f32)(s32)t21;
                            f32 t23 = __builtin_elementwise_fma(-(t16), t22, r2);
                            m16 = t23;
                            goto tail11;
                        }
                        f32 t24 = v26 + -1.1920928955078125e-07f;
                        f32 m13;
                        if (!(r2 < t24)) {
                            m13 = r2;
                        } else {
                            f32 t25 = r2 - v26;
                            f32 t26 = t25 / t16;
                            u32 t27 = (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26);
                            u32 t28 = (u32)(((s32)(t27 - 0x0u) < 0) ? -t27 : t27);
                            u32 t29 = (u32)(t28 + 0x1u);
                            f32 t30 = (f32)(s32)t29;
                            f32 t31 = __builtin_elementwise_fma(t16, t30, r2);
                            m13 = t31;
                        }
                        m21 = m13;
                        goto tail12;
                    }
                    tail11:;
                    {
                        m21 = m16;
                    }
                    tail12:;
                    f32 v27 = self->mUnk130;
                    f32 t32 = m21 + v27;
                    self->mUnk130 = t32;
                    At<u32>(self, 0x128) = 0x0;
                    self->mUnk12C = 0x1;
                    f32 r3 = Fn_EvaluateCurveRaw((u8*)v16 + 0x510, 0x0, 0.0f, v27, JUNK_S(2));
                    u32 v28 = (u32)(s8)At<u8>((void*)v16, 0x53A);
                    f32 m29;
                    f32 m34;
                    if (v28 == 0x1u) {
                        f32 v29 = At<f32>((void*)v16, 0x530);
                        f32 t33 = v29 - r3;
                        f32 v30 = At<f32>((void*)v16, 0x534);
                        f32 t34 = (t33 >= 0.0f) ? v29 : r3;
                        f32 t35 = t34 - v30;
                        f32 t36 = (t35 >= 0.0f) ? v30 : t34;
                        m29 = t36;
                        goto tail13;
                    }
                    {
                        if (!(v28 == 0x2u)) {
                            m29 = r3;
                            goto tail13;
                        }
                        f32 v31 = At<f32>((void*)v16, 0x534);
                        f32 v32 = At<f32>((void*)v16, 0x530);
                        f32 t37 = v31 - v32;
                        if (!(t37 > 0.0f)) {
                            m29 = v32;
                            goto tail13;
                        }
                        f32 t38 = v31 + 1.1920928955078125e-07f;
                        if (r3 > t38) {
                            f32 t39 = r3 - v31;
                            f32 t40 = t39 / t37;
                            u32 t41 = (u32)(t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40);
                            u32 t42 = (u32)(t41 + 0x1u);
                            f32 t43 = (f32)(s32)t42;
                            f32 t44 = __builtin_elementwise_fma(-(t37), t43, r3);
                            m29 = t44;
                            goto tail13;
                        }
                        f32 t45 = v32 + -1.1920928955078125e-07f;
                        f32 m26;
                        if (!(r3 < t45)) {
                            m26 = r3;
                        } else {
                            f32 t46 = r3 - v32;
                            f32 t47 = t46 / t37;
                            u32 t48 = (u32)(t47 != t47 ? 0 : t47 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t47 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t47);
                            u32 t49 = (u32)(((s32)(t48 - 0x0u) < 0) ? -t48 : t48);
                            u32 t50 = (u32)(t49 + 0x1u);
                            f32 t51 = (f32)(s32)t50;
                            f32 t52 = __builtin_elementwise_fma(t37, t51, r3);
                            m26 = t52;
                        }
                        m34 = m26;
                        goto tail14;
                    }
                    tail13:;
                    {
                        m34 = m29;
                    }
                    tail14:;
                    f32 t53 = t32 + m34;
                    m41 = t53;
                }
                m49 = m41;
            }
            m93 = (u8*)v16 + 0x510;
            m96 = (u8*)v16 + 0x540;
            m97 = v16;
            m89 = m49;
            m92 = t10;
            goto tail15;
        }
        tail7:;
        {
            void* m83;
            f32 m80;
            if (v6 != 0) {
                f32 v33 = At<f32>(self, 0x128);
                u32 v34 = At<u32>((void*)m61, 0x520);
                f32 t54 = m58 + v33;
                f32 m63;
                if (v34 == 0) {
                    m63 = 0.0f;
                } else {
                    u32 t55 = (u32)(v34 - 0x1u);
                    u64 v35 = At<u64>((void*)m61, 0x528);
                    u64 t56 = (u64)((u64)(s64)(s32)t55 * (u64)(s64)(s32)0x1Cu);
                    u64 t57 = (u64)((u8*)v35) + t56;
                    f32 v36 = At<f32>((void*)t57, 0x0);
                    m63 = v36;
                }
                f32 v37 = self->mUnk130;
                f32 t58 = (t54 >= 0.0f) ? t54 : 0.0f;
                f32 t59 = t58 - m63;
                f32 t60 = (t59 >= 0.0f) ? m63 : t58;
                At<f32>(self, 0x128) = t60;
                self->mUnk12C = 0x1;
                f32 r4 = Fn_EvaluateCurveRaw(m59, 0x0, t60, t59, m63);
                u32 v38 = (u32)(s8)At<u8>((void*)m61, 0x53A);
                f32 m68;
                f32 m73;
                if (v38 == 0x1u) {
                    f32 v39 = At<f32>((void*)m61, 0x530);
                    f32 t61 = v39 - r4;
                    f32 v40 = At<f32>((void*)m61, 0x534);
                    f32 t62 = (t61 >= 0.0f) ? v39 : r4;
                    f32 t63 = t62 - v40;
                    f32 t64 = (t63 >= 0.0f) ? v40 : t62;
                    m68 = t64;
                    goto tail16;
                }
                {
                    if (!(v38 == 0x2u)) {
                        m68 = r4;
                        goto tail16;
                    }
                    f32 v41 = At<f32>((void*)m61, 0x534);
                    f32 v42 = At<f32>((void*)m61, 0x530);
                    f32 t65 = v41 - v42;
                    if (!(t65 > 0.0f)) {
                        m68 = v42;
                        goto tail16;
                    }
                    f32 t66 = v41 + 1.1920928955078125e-07f;
                    if (r4 > t66) {
                        f32 t67 = r4 - v41;
                        f32 t68 = t67 / t65;
                        u32 t69 = (u32)(t68 != t68 ? 0 : t68 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t68 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t68);
                        u32 t70 = (u32)(t69 + 0x1u);
                        f32 t71 = (f32)(s32)t70;
                        f32 t72 = __builtin_elementwise_fma(-(t65), t71, r4);
                        m68 = t72;
                        goto tail16;
                    }
                    f32 t73 = v42 + -1.1920928955078125e-07f;
                    f32 m65;
                    if (!(r4 < t73)) {
                        m65 = r4;
                    } else {
                        f32 t74 = r4 - v42;
                        f32 t75 = t74 / t65;
                        u32 t76 = (u32)(t75 != t75 ? 0 : t75 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t75 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t75);
                        u32 t77 = (u32)(((s32)(t76 - 0x0u) < 0) ? -t76 : t76);
                        u32 t78 = (u32)(t77 + 0x1u);
                        f32 t79 = (f32)(s32)t78;
                        f32 t80 = __builtin_elementwise_fma(t65, t79, r4);
                        m65 = t80;
                    }
                    m73 = m65;
                    goto tail17;
                }
                tail16:;
                {
                    m73 = m68;
                }
                tail17:;
                f32 t81 = v37 + m73;
                m83 = m59;
                m80 = t81;
            } else {
                f32 v43 = self->mUnk130;
                m83 = m59;
                m80 = v43;
            }
            m93 = m83;
            m96 = m60;
            m97 = m61;
            m89 = m80;
            m92 = m58;
        }
        tail15:;
        m133 = m93;
        m135 = m96;
        m136 = m97;
        m129 = m89;
        m132 = m92;
        goto tail18;
    }
    tail2:;
    {
        u64 t82 = (u64)(a1) + 0x6F02E0ull;
        u64 v44 = At<u64>((void*)t82, 0x0);
        u64 v45 = self->mUnk30;
        f32 v46 = At<f32>((void*)v44, 0x0);
        f32 v47 = At<f32>((void*)v44, 0x4);
        f32 t83 = v47 * v46;
        f32 m122;
        if (v6 != 0) {
            f32 v48 = At<f32>(self, 0x128);
            u32 v49 = At<u32>((void*)v45, 0x520);
            f32 t84 = t83 + v48;
            f32 m105;
            if (v49 == 0) {
                m105 = 0.0f;
            } else {
                u32 t85 = (u32)(v49 - 0x1u);
                u64 v50 = At<u64>((void*)v45, 0x528);
                u64 t86 = (u64)((u64)(s64)(s32)t85 * (u64)(s64)(s32)0x1Cu);
                u64 t87 = (u64)((u8*)v50) + t86;
                f32 v51 = At<f32>((void*)t87, 0x0);
                m105 = v51;
            }
            f32 v52 = self->mUnk130;
            f32 t88 = (t84 >= 0.0f) ? t84 : 0.0f;
            f32 t89 = t88 - m105;
            f32 t90 = (t89 >= 0.0f) ? m105 : t88;
            At<f32>(self, 0x128) = t90;
            self->mUnk12C = 0x1;
            f32 r5 = Fn_EvaluateCurveRaw((u8*)v45 + 0x510, 0x0, t90, t89, m105);
            u32 v53 = (u32)(s8)At<u8>((void*)v45, 0x53A);
            f32 m110;
            f32 m115;
            if (v53 == 0x1u) {
                f32 v54 = At<f32>((void*)v45, 0x530);
                f32 t91 = v54 - r5;
                f32 v55 = At<f32>((void*)v45, 0x534);
                f32 t92 = (t91 >= 0.0f) ? v54 : r5;
                f32 t93 = t92 - v55;
                f32 t94 = (t93 >= 0.0f) ? v55 : t92;
                m110 = t94;
                goto tail19;
            }
            {
                if (!(v53 == 0x2u)) {
                    m110 = r5;
                    goto tail19;
                }
                f32 v56 = At<f32>((void*)v45, 0x534);
                f32 v57 = At<f32>((void*)v45, 0x530);
                f32 t95 = v56 - v57;
                if (!(t95 > 0.0f)) {
                    m110 = v57;
                    goto tail19;
                }
                f32 t96 = v56 + 1.1920928955078125e-07f;
                if (r5 > t96) {
                    f32 t97 = r5 - v56;
                    f32 t98 = t97 / t95;
                    u32 t99 = (u32)(t98 != t98 ? 0 : t98 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t98 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t98);
                    u32 t100 = (u32)(t99 + 0x1u);
                    f32 t101 = (f32)(s32)t100;
                    f32 t102 = __builtin_elementwise_fma(-(t95), t101, r5);
                    m110 = t102;
                    goto tail19;
                }
                f32 t103 = v57 + -1.1920928955078125e-07f;
                f32 m107;
                if (!(r5 < t103)) {
                    m107 = r5;
                } else {
                    f32 t104 = r5 - v57;
                    f32 t105 = t104 / t95;
                    u32 t106 = (u32)(t105 != t105 ? 0 : t105 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t105 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t105);
                    u32 t107 = (u32)(((s32)(t106 - 0x0u) < 0) ? -t106 : t106);
                    u32 t108 = (u32)(t107 + 0x1u);
                    f32 t109 = (f32)(s32)t108;
                    f32 t110 = __builtin_elementwise_fma(t95, t109, r5);
                    m107 = t110;
                }
                m115 = m107;
                goto tail20;
            }
            tail19:;
            {
                m115 = m110;
            }
            tail20:;
            f32 t111 = v52 + m115;
            m122 = t111;
        } else {
            f32 v58 = self->mUnk130;
            m122 = v58;
        }
        m133 = (u8*)v45 + 0x510;
        m135 = (u8*)v45 + 0x540;
        m136 = v45;
        m129 = m122;
        m132 = t83;
    }
    tail18:;
    u32 v59 = (u32)At<u8>(a2, 0x4);
    f32 m153;
    void* m156;
    if (v59 != 0) {
        f32 v60 = At<f32>(a2, 0x0);
        f32 r6 = Fn_EvaluateCurveRaw(m135, 0x0, v60, JUNK_S(1), JUNK_S(2));
        u32 v61 = (u32)(s8)At<u8>((void*)m136, 0x56A);
        f32 m141;
        f32 m146;
        if (v61 == 0x1u) {
            f32 v62 = At<f32>((void*)m136, 0x560);
            f32 t112 = v62 - r6;
            f32 v63 = At<f32>((void*)m136, 0x564);
            f32 t113 = (t112 >= 0.0f) ? v62 : r6;
            f32 t114 = t113 - v63;
            f32 t115 = (t114 >= 0.0f) ? v63 : t113;
            m141 = t115;
            goto tail21;
        }
        {
            if (!(v61 == 0x2u)) {
                m141 = r6;
                goto tail21;
            }
            f32 v64 = At<f32>((void*)m136, 0x564);
            f32 v65 = At<f32>((void*)m136, 0x560);
            f32 t116 = v64 - v65;
            if (!(t116 > 0.0f)) {
                m141 = v65;
                goto tail21;
            }
            f32 t117 = v64 + 1.1920928955078125e-07f;
            if (r6 > t117) {
                f32 t118 = r6 - v64;
                f32 t119 = t118 / t116;
                u32 t120 = (u32)(t119 != t119 ? 0 : t119 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t119 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t119);
                u32 t121 = (u32)(t120 + 0x1u);
                f32 t122 = (f32)(s32)t121;
                f32 t123 = __builtin_elementwise_fma(-(t116), t122, r6);
                m141 = t123;
                goto tail21;
            }
            f32 t124 = v65 + -1.1920928955078125e-07f;
            f32 m138;
            if (!(r6 < t124)) {
                m138 = r6;
            } else {
                f32 t125 = r6 - v65;
                f32 t126 = t125 / t116;
                u32 t127 = (u32)(t126 != t126 ? 0 : t126 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t126 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t126);
                u32 t128 = (u32)(((s32)(t127 - 0x0u) < 0) ? -t127 : t127);
                u32 t129 = (u32)(t128 + 0x1u);
                f32 t130 = (f32)(s32)t129;
                f32 t131 = __builtin_elementwise_fma(t116, t130, r6);
                m138 = t131;
            }
            m146 = m138;
            goto tail22;
        }
        tail21:;
        {
            m146 = m141;
        }
        tail22:;
        f32 t132 = m129 * m146;
        m153 = t132;
        m156 = m133;
    } else {
        m153 = m129;
        m156 = m133;
    }
    u64 v66 = self->mUnk30;
    f32 t133 = (m153 >= 0.0f) ? m153 : 0.0f;
    f32 v67 = At<f32>((void*)v66, 0x59C);
    f32 t134 = t133 - v67;
    f32 t135 = (t134 >= 0.0f) ? v67 : t133;
    f32 m163;
    if (t135 > 0.0f) {
        u32 v68 = (u32)At<u8>(a2, 0x4);
        f32 m160;
        if (v68 != 0) {
            f32 v69 = At<f32>(a2, 0x0);
            f32 t136 = t135 + v69;
            At<f32>(a2, 0x0) = t136;
            m160 = v69;
        } else {
            At<f32>(a2, 0x0) = t135;
            At<u8>(a2, 0x4) = 0x1;
            m160 = t134;
        }
        m163 = m160;
    } else {
        m163 = t134;
    }
    u64 m233;
    if (v6 != 0) {
        f32 v70 = At<f32>(self, 0x128);
        u32 v71 = At<u32>((void*)m136, 0x520);
        f32 m165;
        if (v71 == 0) {
            m165 = 0.0f;
        } else {
            u32 t137 = (u32)(v71 - 0x1u);
            u64 v72 = At<u64>((void*)m136, 0x528);
            u64 t138 = (u64)((u64)(s64)(s32)t137 * (u64)(s64)(s32)0x1Cu);
            u64 t139 = (u64)((u8*)v72) + t138;
            f32 v73 = At<f32>((void*)t139, 0x0);
            m165 = v73;
        }
        f32 t140 = __builtin_fabsf(v70 - m165);
        f32 v74 = At<f32>(G_71013BEEAC, 0);
        u64 m193;
        if (!(t140 < v74)) {
            m193 = (u64)(u64)m156;
        } else {
            f32 v75 = self->mUnk130;
            f32 r7 = Fn_EvaluateCurveRaw(m156, 0x0, v70, t140, v74);
            u64 xj7_0 = JUNK_X(0);
            u32 v76 = (u32)(s8)At<u8>((void*)m136, 0x53A);
            f32 m183;
            if (v76 == 0x1u) {
                f32 v77 = At<f32>((void*)m136, 0x530);
                f32 t141 = v77 - r7;
                f32 v78 = At<f32>((void*)m136, 0x534);
                f32 t142 = (t141 >= 0.0f) ? v77 : r7;
                f32 t143 = t142 - v78;
                f32 t144 = (t143 >= 0.0f) ? v78 : t142;
                m183 = t144;
            } else {
                f32 m178;
                if (v76 == 0x2u) {
                    f32 v79 = At<f32>((void*)m136, 0x534);
                    f32 v80 = At<f32>((void*)m136, 0x530);
                    f32 t145 = v79 - v80;
                    f32 m174;
                    if (!(t145 > 0.0f)) {
                        m174 = v80;
                    } else {
                        f32 t146 = v79 + 1.1920928955078125e-07f;
                        f32 m170;
                        if (r7 > t146) {
                            f32 t147 = r7 - v79;
                            f32 t148 = t147 / t145;
                            u32 t149 = (u32)(t148 != t148 ? 0 : t148 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t148 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t148);
                            u32 t150 = (u32)(t149 + 0x1u);
                            f32 t151 = (f32)(s32)t150;
                            f32 t152 = __builtin_elementwise_fma(-(t145), t151, r7);
                            m170 = t152;
                        } else {
                            f32 t153 = v80 + -1.1920928955078125e-07f;
                            f32 m167;
                            if (!(r7 < t153)) {
                                m167 = r7;
                            } else {
                                f32 t154 = r7 - v80;
                                f32 t155 = t154 / t145;
                                u32 t156 = (u32)(t155 != t155 ? 0 : t155 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t155 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t155);
                                u32 t157 = (u32)(((s32)(t156 - 0x0u) < 0) ? -t156 : t156);
                                u32 t158 = (u32)(t157 + 0x1u);
                                f32 t159 = (f32)(s32)t158;
                                f32 t160 = __builtin_elementwise_fma(t145, t159, r7);
                                m167 = t160;
                            }
                            m170 = m167;
                        }
                        m174 = m170;
                    }
                    m178 = m174;
                } else {
                    m178 = r7;
                }
                m183 = m178;
            }
            f32 t161 = v75 + m183;
            self->mUnk12C = 0x0;
            f32 t162 = t161 - v67;
            f32 t163 = (t162 >= 0.0f) ? v67 : t161;
            self->mUnk130 = t163;
            m193 = xj7_0;
        }
        m233 = m193;
    } else {
        f32 v81 = self->mUnk130;
        u64 m225;
        if (v81 > 0.0f) {
            u64 v82 = self->mUnk20;
            u64 v83 = At<u64>((void*)v82, 0xF0);
            u64 v84 = (u64)(s32)At<u32>((void*)v82, 0xE8);
            u64 m198;
            u64 m203;
            if ((u32)v84 == 0) {
                m198 = v83;
                goto tail23;
            }
            {
                u64 t164 = (u64)(v84 << 2);
                u64 l2 = v83;
                u64 l3 = t164;
                for (;;) {
                    u32 v85 = At<u32>((void*)l2, 0x0);
                    if (v85 == 0x11BFAF34u) {
                        m198 = l2;
                        goto tail23;
                    } else {
                        u64 t165 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t165;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m203 = (u64)(u64)G_71013CE3C0;
                goto tail24;
            }
            tail23:;
            {
                u64 t166 = (u64)&((f32*)(v83))[v84];
                u64 m199;
                if ((u8*)m198 == (u8*)t166) {
                    m199 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v86 = At<u64>((void*)v82, 0xB0);
                    u64 t167 = (u64)(m198 - v83);
                    u64 t168 = (u64)(v86 + t167);
                    m199 = t168;
                }
                m203 = m199;
            }
            tail24:;
            u32 v87 = At<u32>((void*)m203, 0x0);
            u64 m212;
            u64 m218;
            if ((u32)(v87 + 0x1u) == 0) {
                m212 = (u64)(u64)m156;
                goto tail25;
            }
            {
                u64 t169 = (u64)((u64)v87 & 0x1FFFFull);
                u64 t170 = (u64)((u64)(u64)a1 + (t169 << 4));
                u64 t171 = (u64)((u8*)t170) + 0x570160ull;
                u64 v88 = At<u64>((void*)t171, 0x0);
                if (v88 == 0) {
                    m212 = (u64)(u64)m156;
                    goto tail25;
                }
                u32 v89 = At<u32>((void*)v88, 0x18);
                if (v89 != v87) {
                    m212 = (u64)(u64)m156;
                    goto tail25;
                }
                u32 v90 = (u32)At<u8>((void*)v88, 0x1C);
                u32 t172 = (u32)(v90 & 0x6u);
                if (t172 != 0x2u) {
                    m212 = (u64)(u64)m156;
                    goto tail25;
                }
                u64 v91 = At<u64>((void*)v88, 0x0);
                u64 v92 = At<u64>((void*)v91, 0x10);
                u64 r8 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v92)(v88, v81, m163, JUNK_S(2), JUNK_S(3), JUNK_S(4));
                if ((u32)r8 != 0x11BFAF34u) {
                    m212 = r8;
                    goto tail25;
                }
                u64 v93 = At<u64>((void*)v88, 0x0);
                u64 v94 = At<u64>((void*)v93, 0x10);
                u64 r9 = ((u64 (*)(u64))v94)(v88);
                if ((u32)r9 != 0x11BFAF34u) {
                    m212 = r9;
                    goto tail25;
                }
                u32 v95 = (u32)At<u8>((void*)v88, 0x22E);
                if (!(v95 != 0)) {
                    u32 v96 = (u32)At<u8>((void*)v88, 0x22F);
                    if (!(v96 != 0)) {
                        m212 = r9;
                        goto tail25;
                    }
                }
                m218 = r9;
                goto tail31;
            }
            tail25:;
            {
                u64 v97 = self->mUnk30;
                f32 v98 = self->mUnk130;
                f32 v99 = At<f32>((void*)v97, 0x598);
                f32 t173 = __builtin_elementwise_fma(-(v99), m132, v98);
                f32 t174 = (t173 >= 0.0f) ? t173 : 0.0f;
                self->mUnk130 = t174;
                m218 = m212;
            }
            tail31:;
            m225 = m218;
        } else {
            m225 = (u64)(u64)m156;
        }
        m233 = m225;
    }
    return m233;
}
