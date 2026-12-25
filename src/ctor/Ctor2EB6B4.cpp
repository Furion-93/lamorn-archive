// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE564 __asm__("g_71013BE564");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710020E140(void*, void*, u32, u32, f32, f32) __asm__("Fn_710020E140");
u64 Fn_7100220BCC(void*, void*, u64) __asm__("Fn_7100220BCC");
Result Fn_710028D010(void*, u64) __asm__("Fn_710028D010");
bool Fn_71002EBD68(void*, void*, void*, void*) __asm__("Fn_71002EBD68");
bool Fn_71002EC490(void*, void*, void*, void*, f32) __asm__("Fn_71002EC490");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
bool Fn_Get2EBF80(void*, void*, void*, void*, void*) __asm__("_Z9Get2EBF80P9Obj2EBF80PhS1_S1_S1_");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj2EB6B4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x38];
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u8 mPad58[0x10];
    u8 mUnk68;  // 0x68
};

u32 Get2EB6B4(Obj2EB6B4* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x71002EB6B4
u32 Get2EB6B4(Obj2EB6B4* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    alignas(4) u8 locC[0x84];
    u32 v0 = (u32)self->mUnk68;
    bool m246;
    if (v0 == 0) {
        m246 = 0x0;
    } else {
        bool r0 = Fn_71002EBD68((u8*)self + 0x40, a1, a2, a4);
        bool m224;
        if (!r0) {
            goto tail0;
        }
        {
            u64 v1 = self->mUnk08;
            u32 v2 = (u32)At<u8>((void*)v1, 0x143);
            void* m0;
            u64 m1;
            if (v2 != 0) {
                u64 t0 = (u64)(a1) + 0x6F0268ull;
                u64 v3 = At<u64>((void*)t0, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x20);
                m0 = a1;
                m1 = v4;
            } else {
                m0 = a1;
                m1 = a3;
            }
            new ((locC + 0x50)) Result(Fn_710028D010(m0, m1));
            u32 v5 = (u32)At<u8>(locC, 0x80);
            u64 m42;
            if (v5 != 0) {
                m42 = (u64)(u64)(locC + 0x50);
                goto tail1;
            }
            {
                u32 v6 = self->mUnk54;
                if (!((u32)(v6 + 0x1u) != 0)) {
                    goto tail2;
                }
                {
                    u32 v7 = At<u32>((void*)m1, 0xF8);
                    if (v7 == 0) {
                        goto tail3;
                    }
                    {
                        u64 v8 = At<u64>((void*)m1, 0x120);
                        u64 v9 = At<u64>((void*)v8, 0x0);
                        if (v9 == 0) {
                            goto tail3;
                        } else {
                            goto tail4;
                        }
                        tail4:;
                        {
                            u64 v10 = At<u64>((void*)v9, 0x0);
                            u64 v11 = At<u64>((void*)v10, 0x90);
                            u64 r2 = ((u64 (*)(u64))v11)(v9);
                            if (r2 == 0) {
                                goto tail2;
                            }
                            u32 v12 = self->mUnk54;
                            new ((locC + 0x20)) Result(Fn_NodeMatrixA7714(r2, (u64)v12));
                        }
                        goto tail6;
                    }
                    tail3:;
                    {
                        u64 v13 = At<u64>((void*)m1, 0xD0);
                        u64 v14 = (u64)(s32)At<u32>((void*)m1, 0xC8);
                        u64 m8;
                        u64 m14;
                        if ((u32)v14 == 0) {
                            m8 = v13;
                            goto tail7;
                        }
                        {
                            u64 t1 = (u64)(v14 << 2);
                            u64 l0 = v13;
                            u64 l1 = t1;
                            for (;;) {
                                u32 v15 = At<u32>((void*)l0, 0x0);
                                if (v15 == 0xDF31EC16u) {
                                    m8 = l0;
                                    goto tail7;
                                } else {
                                    u64 t2 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u64 nl1 = t2;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m14 = (u64)(u64)G_71013CE3C0;
                            goto tail8;
                        }
                        tail7:;
                        {
                            u64 t3 = (u64)&((f32*)(v13))[v14];
                            u64 m11;
                            if (m8 != t3) {
                                u64 v16 = At<u64>((void*)m1, 0xB0);
                                u64 t4 = (u64)(m8 - v13);
                                u64 t5 = (u64)(v16 + t4);
                                m11 = t5;
                            } else {
                                m11 = (u64)(u64)G_71013CE3C0;
                            }
                            m14 = m11;
                        }
                        tail8:;
                        u32 v17 = At<u32>((void*)m14, 0x0);
                        if ((u32)(v17 + 0x1u) == 0) {
                            goto tail2;
                        }
                        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)m0, v17, 0xDF31EC16u);
                        if (!ent0) {
                            goto tail2;
                        } else {
                            u64 v18 = (u64)ent0;
                            u64 v23 = At<u64>((void*)v18, 0x148);
                            if (!(v23 != 0)) {
                                goto tail2;
                            }
                            u64 v24 = At<u64>((void*)v23, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x90);
                            u64 r5 = ((u64 (*)(u64))v25)(v23);
                            if (r5 == 0) {
                                goto tail2;
                            }
                            u32 v26 = self->mUnk54;
                            new ((locC + 0x20)) Result(Fn_NodeMatrixA7714(r5, (u64)v26));
                        }
                    }
                    tail6:;
                    goto tail11;
                }
                tail2:;
                {
                    u64 v27 = At<u64>((void*)m1, 0x38);
                    m42 = v27;
                    goto tail1;
                }
                tail11:;
                goto tail12;
            }
            tail1:;
            {
                Fn_memcpy((locC + 0x20), m42, 0x30);
            }
            tail12:;
            u64 v28 = self->mUnk08;
            u32 v29 = (u32)At<u8>((void*)v28, 0x144);
            bool m180;
            if (v29 == 0) {
                u64 v30 = At<u64>(a4, 0x38);
                f32 v31 = At<f32>(locC, 0x28);
                f32 v32 = At<f32>(locC, 0x2C);
                f32 v33 = At<f32>(locC, 0x48);
                f32 v34 = At<f32>(locC, 0x4C);
                f32 v35 = At<f32>(locC, 0x20);
                f32 v36 = At<f32>(locC, 0x24);
                f32 v37 = At<f32>((void*)v30, 0x3C);
                f32 v38 = At<f32>((void*)v30, 0x40);
                f32 t10 = v37 - v32;
                f32 v39 = At<f32>(locC, 0x38);
                f32 v40 = At<f32>(locC, 0x3C);
                f32 t11 = v38 - v40;
                f32 v41 = At<f32>((void*)v30, 0x44);
                u32 v42 = (u32)At<u8>((void*)v28, 0x145);
                f32 t12 = v41 - v34;
                f32 v43 = At<f32>(locC, 0x30);
                f32 v44 = At<f32>(locC, 0x34);
                f32 t13 = t11 * v44;
                f32 t14 = __builtin_elementwise_fma(v36, t10, t13);
                f32 t15 = t11 * v43;
                f32 t16 = __builtin_elementwise_fma(v35, t10, t15);
                f32 v45 = At<f32>(locC, 0x40);
                f32 v46 = At<f32>(locC, 0x44);
                f32 t17 = __builtin_elementwise_fma(v46, t12, t14);
                f32 t18 = __builtin_elementwise_fma(v45, t12, t16);
                f32 t19 = t11 * v39;
                f32 t20 = __builtin_elementwise_fma(v31, t10, t19);
                f32 t21 = __builtin_elementwise_fma(v33, t12, t20);
                f32 v47 = self->mUnk48;
                f32 v48 = self->mUnk4C;
                f32 t22 = t17 - v48;
                f32 t23 = t18 - v47;
                f32 v49 = self->mUnk50;
                f32 t24 = t21 - v49;
                f32 t25 = t22 * 0.0f;
                f32 t26 = __builtin_elementwise_fma(t23, 0.0f, t25);
                f32 t27 = t24 + t26;
                f32 t28 = -(t27);
                f32 t29 = (v42 == 0x0u) ? t27 : t28;
                if (!(t29 >= 0.0f)) {
                    goto tail0;
                } else {
                    u32 v50 = At<u32>((void*)v28, 0xE0);
                    f32 m59;
                    if (v50 == 0) {
                        m59 = 0.0f;
                    } else {
                        u32 t30 = (u32)(v50 - 0x1u);
                        u64 v51 = At<u64>((void*)v28, 0xE8);
                        u64 t31 = (u64)((u64)(s64)(s32)t30 * (u64)(s64)(s32)0x1Cu);
                        u64 t32 = (u64)((u8*)v51) + t31;
                        f32 v52 = At<f32>((void*)t32, 0x0);
                        m59 = v52;
                    }
                    if (!(t29 <= m59)) {
                        goto tail0;
                    } else {
                        f32 r8 = Fn_EvaluateCurveRaw((u8*)v28 + 0xD0, 0x0, t29);
                        u32 v53 = (u32)(s8)At<u8>((void*)v28, 0xFA);
                        f32 m81;
                        if (v53 == 0x1u) {
                            f32 v54 = At<f32>((void*)v28, 0xF0);
                            f32 v55 = At<f32>((void*)v28, 0xF4);
                            f32 t33 = v54 - r8;
                            f32 t34 = (t33 >= 0.0f) ? v54 : r8;
                            f32 t35 = t34 - v55;
                            f32 t36 = (t35 >= 0.0f) ? v55 : t34;
                            m81 = t36;
                        } else {
                            f32 m75;
                            if (v53 == 0x2u) {
                                f32 v56 = At<f32>((void*)v28, 0xF0);
                                f32 v57 = At<f32>((void*)v28, 0xF4);
                                f32 t37 = v57 - v56;
                                f32 m70;
                                if (!(t37 > 0.0f)) {
                                    m70 = v56;
                                } else {
                                    f32 t38 = v57 + 1.1920928955078125e-07f;
                                    f32 m66;
                                    if (r8 > t38) {
                                        f32 t39 = r8 - v57;
                                        f32 t40 = t39 / t37;
                                        u32 t41 = (u32)(t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40);
                                        u32 t42 = (u32)(t41 + 0x1u);
                                        f32 t43 = (f32)(s32)t42;
                                        f32 t44 = __builtin_elementwise_fma(-(t37), t43, r8);
                                        m66 = t44;
                                    } else {
                                        f32 t45 = v56 + -1.1920928955078125e-07f;
                                        f32 m63;
                                        if (!(r8 < t45)) {
                                            m63 = r8;
                                        } else {
                                            f32 t46 = r8 - v56;
                                            f32 t47 = t46 / t37;
                                            u32 t48 = (u32)(t47 != t47 ? 0 : t47 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t47 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t47);
                                            u32 t49 = (u32)(((s32)(t48 - 0x0u) < 0) ? -t48 : t48);
                                            u32 t50 = (u32)(t49 + 0x1u);
                                            f32 t51 = (f32)(s32)t50;
                                            f32 t52 = __builtin_elementwise_fma(t37, t51, r8);
                                            m63 = t52;
                                        }
                                        m66 = m63;
                                    }
                                    m70 = m66;
                                }
                                m75 = m70;
                            } else {
                                m75 = r8;
                            }
                            m81 = m75;
                        }
                        f32 t53 = t23 + t25;
                        f32 t54 = __builtin_elementwise_fma(t24, 0.0f, t53);
                        f32 t55 = __builtin_fabsf(t54);
                        if (!(t55 <= m81)) {
                            goto tail0;
                        } else {
                            u64 v58 = self->mUnk08;
                            f32 r9 = Fn_EvaluateCurveRaw((u8*)v58 + 0x100, 0x0, t29);
                            u32 v59 = (u32)(s8)At<u8>((void*)v58, 0x12A);
                            f32 m105;
                            if (v59 == 0x1u) {
                                f32 v60 = At<f32>((void*)v58, 0x120);
                                f32 t56 = v60 - r9;
                                f32 v61 = At<f32>((void*)v58, 0x124);
                                f32 t57 = (t56 >= 0.0f) ? v60 : r9;
                                f32 t58 = t57 - v61;
                                f32 t59 = (t58 >= 0.0f) ? v61 : t57;
                                m105 = t59;
                            } else {
                                f32 m99;
                                if (v59 == 0x2u) {
                                    f32 v62 = At<f32>((void*)v58, 0x124);
                                    f32 v63 = At<f32>((void*)v58, 0x120);
                                    f32 t60 = v62 - v63;
                                    f32 m94;
                                    if (!(t60 > 0.0f)) {
                                        m94 = v63;
                                    } else {
                                        f32 t61 = v62 + 1.1920928955078125e-07f;
                                        f32 m90;
                                        if (r9 > t61) {
                                            f32 t62 = r9 - v62;
                                            f32 t63 = t62 / t60;
                                            u32 t64 = (u32)(t63 != t63 ? 0 : t63 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t63 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t63);
                                            u32 t65 = (u32)(t64 + 0x1u);
                                            f32 t66 = (f32)(s32)t65;
                                            f32 t67 = __builtin_elementwise_fma(-(t60), t66, r9);
                                            m90 = t67;
                                        } else {
                                            f32 t68 = v63 + -1.1920928955078125e-07f;
                                            f32 m87;
                                            if (!(r9 < t68)) {
                                                m87 = r9;
                                            } else {
                                                f32 t69 = r9 - v63;
                                                f32 t70 = t69 / t60;
                                                u32 t71 = (u32)(t70 != t70 ? 0 : t70 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t70 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t70);
                                                u32 t72 = (u32)(((s32)(t71 - 0x0u) < 0) ? -t71 : t71);
                                                u32 t73 = (u32)(t72 + 0x1u);
                                                f32 t74 = (f32)(s32)t73;
                                                f32 t75 = __builtin_elementwise_fma(t60, t74, r9);
                                                m87 = t75;
                                            }
                                            m90 = m87;
                                        }
                                        m94 = m90;
                                    }
                                    m99 = m94;
                                } else {
                                    m99 = r9;
                                }
                                m105 = m99;
                            }
                            f32 t76 = __builtin_elementwise_fma(t23, 0.0f, t22);
                            f32 t77 = __builtin_elementwise_fma(t24, 0.0f, t76);
                            f32 t78 = __builtin_fabsf(t77);
                            if (t78 <= m105) {
                                goto tail13;
                            } else {
                                goto tail0;
                            }
                        }
                    }
                }
            } else {
                u64 v64 = At<u64>(a4, 0x38);
                f32 v65 = At<f32>(locC, 0x2C);
                f32 v66 = At<f32>(locC, 0x3C);
                f32 v67 = At<f32>(locC, 0x4C);
                u64 v68 = At<u64>(a4, 0x20);
                f32 v69 = At<f32>((void*)v64, 0x44);
                f32 v70 = At<f32>((void*)v64, 0x3C);
                f32 v71 = At<f32>((void*)v64, 0x40);
                f32 t79 = v71 - v66;
                u32 v72 = At<u32>(a2, 0x120);
                f32 t80 = v70 - v65;
                f32 t81 = v69 - v67;
                f32 t82 = t79 * t79;
                f32 t83 = __builtin_elementwise_fma(t80, t80, t82);
                void* m111;
                if (v68 != 0) {
                    m111 = (u8*)v68 + 0x18;
                } else {
                    m111 = G_71013CE3C0;
                }
                f32 t84 = __builtin_elementwise_fma(t81, t81, t83);
                u32 v73 = At<u32>((void*)m111, 0x0);
                f32 m112;
                if (v72 != v73) {
                    m112 = 0.0f;
                } else {
                    f32 v74 = At<f32>((void*)v28, 0x13C);
                    m112 = v74;
                }
                f32 v75 = At<f32>((void*)v28, 0x138);
                f32 t85 = m112 + v75;
                f32 t86 = t85 * t85;
                if (!(t84 <= t86)) {
                    goto tail0;
                } else {
                    goto tail13;
                }
            }
            tail13:;
            {
                new ((locC + 0x50)) Result(Fn_710020E140(m0, a4, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                u32 v76 = (u32)At<u8>(locC, 0x74);
                bool m172;
                if (v76 == 0) {
                    goto tail16;
                }
                {
                    u64 v77 = At<u64>(locC, 0x50);
                    At<u64>(locC, 0xC) = v77;
                    u32 v78 = At<u32>(locC, 0x58);
                    At<u32>(locC, 0x14) = v78;
                    At<u8>(locC, 0x18) = 0x1;
                    bool r11 = Fn_Get2EBF80(self, m0, (locC + 0x20), a4, (locC + 0xC));
                    if (!r11) {
                        u64 r12 = Fn_7100220BCC(m0, a4, 0x0);
                        if (r12 != 0) {
                            u64 v79 = At<u64>((void*)r12, 0x98);
                            f32 m134;
                            f32 m133;
                            f32 m132;
                            if (!(v79 != 0)) {
                                goto tail19;
                            }
                            {
                                u64 v80 = At<u64>((void*)v79, 0x0);
                                u64 v81 = At<u64>((void*)r12, 0x20);
                                u64 v82 = At<u64>((void*)v80, 0x18);
                                new ((locC + 0x50)) Result(((Result (*)(u64, void*, u64, u64, u64))v82)(v79, m0, v81, 0xFFFFFFFF, 0x0));
                                u32 v83 = (u32)At<u8>(locC, 0x5C);
                                if (v83 == 0) {
                                    goto tail19;
                                }
                                f32 v84 = At<f32>(locC, 0x50);
                                f32 v85 = At<f32>(locC, 0x54);
                                f32 v86 = At<f32>(locC, 0x58);
                                m134 = v84;
                                m133 = v85;
                                m132 = v86;
                                goto tail20;
                            }
                            tail19:;
                            {
                                u64 v87 = At<u64>((void*)r12, 0x20);
                                u64 v88 = At<u64>((void*)v87, 0x38);
                                f32 v89 = At<f32>((void*)v88, 0x44);
                                f32 v90 = At<f32>((void*)v88, 0x3C);
                                f32 v91 = At<f32>((void*)v88, 0x40);
                                m134 = v90;
                                m133 = v91;
                                m132 = v89;
                            }
                            tail20:;
                            u64 v92 = At<u64>((void*)r12, 0x30);
                            f32 v93 = At<f32>((void*)v92, 0x8);
                            f32 v94 = At<f32>((void*)v92, 0xC);
                            f32 v95 = At<f32>((void*)v92, 0x10);
                            f32 m142;
                            f32 m139;
                            f32 m138;
                            if (!(v93 == 0.0f)) {
                                goto tail21;
                            }
                            {
                                if (!(v94 == 0.0f)) {
                                    goto tail21;
                                }
                                if (!(v95 == 0.0f)) {
                                    goto tail21;
                                }
                                m142 = m134;
                                m139 = m133;
                                m138 = m132;
                                goto tail23;
                            }
                            tail21:;
                            {
                                u64 v96 = At<u64>((void*)r12, 0x20);
                                u64 v97 = At<u64>((void*)v96, 0x38);
                                f32 v98 = At<f32>((void*)v97, 0x0);
                                f32 v99 = At<f32>((void*)v97, 0x4);
                                f32 t87 = v94 * v99;
                                f32 v100 = At<f32>((void*)v97, 0x8);
                                f32 t88 = __builtin_elementwise_fma(v98, v93, t87);
                                f32 t89 = __builtin_elementwise_fma(v100, v95, t88);
                                f32 v101 = At<f32>((void*)v97, 0x10);
                                f32 v102 = At<f32>((void*)v97, 0x14);
                                f32 t90 = v94 * v102;
                                f32 v103 = At<f32>((void*)v97, 0x18);
                                f32 t91 = __builtin_elementwise_fma(v101, v93, t90);
                                f32 t92 = __builtin_elementwise_fma(v103, v95, t91);
                                f32 v104 = At<f32>((void*)v97, 0x20);
                                f32 v105 = At<f32>((void*)v97, 0x24);
                                f32 t93 = m134 + t89;
                                f32 t94 = v94 * v105;
                                f32 t95 = __builtin_elementwise_fma(v104, v93, t94);
                                f32 v106 = At<f32>((void*)v97, 0x28);
                                f32 t96 = m133 + t92;
                                f32 t97 = __builtin_elementwise_fma(v106, v95, t95);
                                f32 t98 = m132 + t97;
                                m142 = t93;
                                m139 = t96;
                                m138 = t98;
                            }
                            tail23:;
                            f32 v107 = At<f32>(locC, 0xC);
                            At<f32>(locC, 0x0) = m142;
                            At<f32>(locC, 0x4) = m139;
                            At<f32>(locC, 0x8) = m138;
                            f32 t99 = __builtin_fabsf(m142 - v107);
                            f32 v108 = G_71013BEE0C;
                            if (t99 < v108) {
                                f32 v109 = At<f32>(locC, 0x10);
                                f32 t100 = __builtin_fabsf(m139 - v109);
                                if (!(t100 < v108)) {
                                    goto tail24;
                                } else {
                                    f32 v110 = At<f32>(locC, 0x14);
                                    f32 t101 = __builtin_fabsf(m138 - v110);
                                    if (t101 < v108) {
                                        goto tail16;
                                    } else {
                                        goto tail24;
                                    }
                                }
                            } else {
                                goto tail24;
                            }
                            tail24:;
                            {
                                bool r14 = Fn_Get2EBF80(self, m0, (locC + 0x20), a4, (locC + 0x0));
                                if (r14) {
                                    goto tail17;
                                } else {
                                    goto tail16;
                                }
                            }
                        } else {
                            goto tail16;
                        }
                    } else {
                        goto tail17;
                    }
                    tail17:;
                    {
                    }
                    m172 = 0x1;
                    goto tail29;
                }
                tail16:;
                {
                    bool r15 = Fn_71002EC490(self, m0, (locC + 0x20), a4, 0.5f);
                    bool m170;
                    if (r15) {
                        m170 = 0x1;
                    } else {
                        f32 v111 = G_71013BE564;
                        bool r16 = Fn_71002EC490(self, m0, (locC + 0x20), a4, v111);
                        m170 = r16;
                    }
                    m172 = m170;
                }
                tail29:;
                m180 = m172;
            }
            m224 = m180;
            goto tail30;
        }
        tail0:;
        {
            m224 = 0x0;
        }
        tail30:;
        m246 = m224;
    }
    u32 t102 = m246;
    return t102;
}
