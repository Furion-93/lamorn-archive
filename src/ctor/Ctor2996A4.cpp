// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE964 __asm__("g_71013BE964");
u64 Fn_7100299914(void*, void*) __asm__("Fn_7100299914");
u64 Fn_IsStateActionActive(void*, void*) __asm__("_Z19IsStateActionActivePK16StateActionOwnerPK18StateActionContext");

struct Obj2996A4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x164];
    f32 mUnk19C;  // 0x19C
    u8 mPad1A0[0x54];
    u32 mUnk1F4;  // 0x1F4
};

u32 Fn_71002996A4(Obj2996A4* self, u8* a1) __asm__("Fn_71002996A4");

// 0x71002996A4
u32 Fn_71002996A4(Obj2996A4* self, u8* a1) {
    u64 r0 = Fn_IsStateActionActive(self, a1);
    u32 m234;
    if ((((u32)r0 >> 0) & 1) != 0) {
        u32 v0 = self->mUnk1F4;
        u32 t0 = (u32)(v0 - 0x1u);
        u32 m111;
        u32 m110;
        if (t0 > 0x7u) {
            m111 = 0x0;
            m110 = 0x0;
        } else {
            u32 m104;
            u32 m103;
            switch (t0) {
            case 0:
            case 1:
                {
                    u64 v1 = At<u64>(a1, 0x10);
                    u64 v2 = self->mUnk30;
                    u64 v3 = At<u64>((void*)v1, 0x8);
                    u64 t1 = (u64)((u8*)v3) + 0x7F5F0ull;
                    u64 v4 = At<u64>((void*)t1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x50);
                    u64 v6 = (u64)(s32)At<u32>((void*)v4, 0x48);
                    u64 t2 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u);
                    u64 m8;
                    if ((s32)(u32)v6 < (s32)0x1u) {
                        m8 = v5;
                    } else {
                        u64 t3 = (u64)&((f32*)(v6))[v6];
                        u32 v7 = At<u32>((void*)v2, 0xC0);
                        u64 t4 = (u64)(t3 << 2);
                        u64 t5 = (u64)(((unsigned __int128)(u64)t4 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t6 = (u64)(t5 >> 4);
                        u64 m2;
                        u64 l0 = v5;
                        u64 l1 = t6;
                        for (;;) {
                            u64 t7 = (u64)(l1 >> 1);
                            u64 t8 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                            u64 t10 = (u64)(l0 + t7 * 0x14ull);
                            u32 v8 = At<u32>((void*)t10, 0x0);
                            u64 t11 = (u64)(t7);
                            if ((v8 < v7))  // cold
                                t11 = (u64)((u64)((u64)(l1 + t8)));  // cold
                            u64 t12 = (u64)((v8 < v7) ? (u64)(u64)((u8*)t10 + 0x14) : l0);
                            if ((s64)t11 > (s64)0x0ull) {
                                u64 nl0 = t12;
                                u64 nl1 = t11;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m2 = t12;
                                break;
                            }
                        }
                        m8 = m2;
                    }
                    f32 m18;
                    if (t2 == m8) {
                        m18 = 0.5f;
                    } else {
                        u32 v9 = At<u32>((void*)v2, 0xC0);
                        u32 v10 = At<u32>((void*)m8, 0x0);
                        f32 m13;
                        if (v9 >= v10) {
                            u64 v11 = At<u64>((void*)v4, 0x60);
                            f32 m9;
                            if (v11 == 0) {
                                m9 = 0.5f;
                            } else {
                                u64 t13 = (u64)(m8 - v5);
                                u64 t14 = (u64)((s64)t13 >> 2);
                                u64 t15 = (u64)(t14 * 0x3333333333333338ull);
                                u64 t16 = (u64)((u8*)v11) + t15;
                                f32 v12 = At<f32>((void*)t16, 0x0);
                                f32 t17 = v12 + 0.5f;
                                m9 = t17;
                            }
                            m13 = m9;
                        } else {
                            m13 = 0.5f;
                        }
                        m18 = m13;
                    }
                    u32 t18 = (u32)(__builtin_floorf(m18) != __builtin_floorf(m18) ? 0 : __builtin_floorf(m18) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m18) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m18));
                    m104 = t18;
                    m103 = 0x5;
                }
                break;
            case 6:
            case 7:
                {
                    u64 v13 = At<u64>(a1, 0x10);
                    u64 v14 = self->mUnk30;
                    u64 v15 = At<u64>((void*)v13, 0x8);
                    u64 t19 = (u64)((u8*)v15) + 0x7F5F0ull;
                    u64 v16 = At<u64>((void*)t19, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x50);
                    u64 v18 = (u64)(s32)At<u32>((void*)v16, 0x48);
                    u64 t20 = (u64)(v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x14u);
                    u64 m32;
                    if ((s32)(u32)v18 < (s32)0x1u) {
                        m32 = v17;
                    } else {
                        u64 t21 = (u64)&((f32*)(v18))[v18];
                        u32 v19 = At<u32>((void*)v14, 0xE8);
                        u64 t22 = (u64)(t21 << 2);
                        u64 t23 = (u64)(((unsigned __int128)(u64)t22 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t24 = (u64)(t23 >> 4);
                        u64 m26;
                        u64 l2 = v17;
                        u64 l3 = t24;
                        for (;;) {
                            u64 t25 = (u64)(l3 >> 1);
                            u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                            u64 t27 = (u64)(l3 + t26);
                            u64 t28 = (u64)(l2 + t25 * 0x14ull);
                            u32 v20 = At<u32>((void*)t28, 0x0);
                            u64 t29 = (u64)((v20 < v19) ? t27 : t25);
                            u64 t30 = (u64)((v20 < v19) ? (u64)(u64)((u8*)t28 + 0x14) : l2);
                            if ((s64)t29 > (s64)0x0ull) {
                                u64 nl2 = t30;
                                u64 nl3 = t29;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m26 = t30;
                                break;
                            }
                        }
                        m32 = m26;
                    }
                    f32 m42;
                    if (t20 == m32) {
                        m42 = 0.5f;
                    } else {
                        u32 v21 = At<u32>((void*)v14, 0xE8);
                        u32 v22 = At<u32>((void*)m32, 0x0);
                        f32 m37;
                        if (v21 >= v22) {
                            u64 v23 = At<u64>((void*)v16, 0x60);
                            f32 m33;
                            if (v23 == 0) {
                                m33 = 0.5f;
                            } else {
                                u64 t31 = (u64)(m32 - v17);
                                u64 t32 = (u64)((s64)t31 >> 2);
                                u64 t33 = (u64)(t32 * 0x3333333333333338ull);
                                u64 t34 = (u64)((u8*)v23) + t33;
                                f32 v24 = At<f32>((void*)t34, 0x0);
                                f32 t35 = v24 + 0.5f;
                                m33 = t35;
                            }
                            m37 = m33;
                        } else {
                            m37 = 0.5f;
                        }
                        m42 = m37;
                    }
                    u32 t36 = (u32)(__builtin_floorf(m42) != __builtin_floorf(m42) ? 0 : __builtin_floorf(m42) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m42) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m42));
                    u32 t37 = (u32)((0x8u == 0x6u) ? 0x3u : 0x0u);
                    u32 t38 = (u32)((0x8u == 0x4u) ? 0x3u : t37);
                    u32 t39 = (u32)((0x8u == 0x8u) ? 0x5u : t38);
                    m104 = t36;
                    m103 = t39;
                }
                break;
            case 2:
            case 3:
                {
                    u64 v25 = At<u64>(a1, 0x10);
                    u64 v26 = self->mUnk30;
                    u64 v27 = At<u64>((void*)v25, 0x8);
                    u64 t40 = (u64)((u8*)v27) + 0x7F5F0ull;
                    u64 v28 = At<u64>((void*)t40, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x50);
                    u64 v30 = (u64)(s32)At<u32>((void*)v28, 0x48);
                    u64 t41 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x14u);
                    u64 m56;
                    if ((s32)(u32)v30 < (s32)0x1u) {
                        m56 = v29;
                    } else {
                        u64 t42 = (u64)&((f32*)(v30))[v30];
                        u32 v31 = At<u32>((void*)v26, 0xE8);
                        u64 t43 = (u64)(t42 << 2);
                        u64 t44 = (u64)(((unsigned __int128)(u64)t43 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t45 = (u64)(t44 >> 4);
                        u64 m50;
                        u64 l4 = v29;
                        u64 l5 = t45;
                        for (;;) {
                            u64 t46 = (u64)(l5 >> 1);
                            u64 t47 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                            u64 t48 = (u64)(l5 + t47);
                            u64 t49 = (u64)(l4 + t46 * 0x14ull);
                            u32 v32 = At<u32>((void*)t49, 0x0);
                            u64 t50 = (u64)((v32 < v31) ? t48 : t46);
                            u64 t51 = (u64)((v32 < v31) ? (u64)(u64)((u8*)t49 + 0x14) : l4);
                            if ((s64)t50 > (s64)0x0ull) {
                                u64 nl4 = t51;
                                u64 nl5 = t50;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m50 = t51;
                                break;
                            }
                        }
                        m56 = m50;
                    }
                    f32 m66;
                    if ((u8*)m56 == (u8*)t41) {
                        m66 = 0.5f;
                    } else {
                        u32 v33 = At<u32>((void*)v26, 0xE8);
                        u32 v34 = At<u32>((void*)m56, 0x0);
                        f32 m61;
                        if (v33 >= v34) {
                            u64 v35 = At<u64>((void*)v28, 0x60);
                            f32 m57;
                            if (v35 == 0) {
                                m57 = 0.5f;
                            } else {
                                u64 t52 = (u64)(m56 - v29);
                                u64 t53 = (u64)((s64)t52 >> 2);
                                u64 t54 = (u64)(t53 * 0x3333333333333338ull);
                                u64 t55 = (u64)((u8*)v35) + t54;
                                f32 v36 = At<f32>((void*)t55, 0x0);
                                f32 t56 = v36 + 0.5f;
                                m57 = t56;
                            }
                            m61 = m57;
                        } else {
                            m61 = 0.5f;
                        }
                        m66 = m61;
                    }
                    u32 t57 = (u32)(__builtin_floorf(m66) != __builtin_floorf(m66) ? 0 : __builtin_floorf(m66) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m66) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m66));
                    u32 t58 = (u32)((0x4u == 0x6u) ? 0x3u : 0x0u);
                    u32 t59 = (u32)((0x4u == 0x4u) ? 0x3u : t58);
                    u32 t60 = (u32)((0x4u == 0x8u) ? 0x5u : t59);
                    m104 = t57;
                    m103 = t60;
                }
                break;
            case 4:
            case 5:
                {
                    u64 v37 = At<u64>(a1, 0x10);
                    u64 v38 = self->mUnk30;
                    u64 v39 = At<u64>((void*)v37, 0x8);
                    u64 t61 = (u64)((u8*)v39) + 0x7F5F0ull;
                    u64 v40 = At<u64>((void*)t61, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x50);
                    u64 v42 = (u64)(s32)At<u32>((void*)v40, 0x48);
                    u64 t62 = (u64)(v41 + (u64)(s64)(s32)(u32)v42 * (u64)(s64)(s32)0x14u);
                    u64 m80;
                    if ((s32)(u32)v42 < (s32)0x1u) {
                        m80 = v41;
                    } else {
                        u64 t63 = (u64)&((f32*)(v42))[v42];
                        u32 v43 = At<u32>((void*)v38, 0xE8);
                        u64 t64 = (u64)(t63 << 2);
                        u64 t65 = (u64)(((unsigned __int128)(u64)t64 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t66 = (u64)(t65 >> 4);
                        u64 m74;
                        u64 l6 = v41;
                        u64 l7 = t66;
                        for (;;) {
                            u64 t67 = (u64)(l7 >> 1);
                            u64 t68 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                            u64 t69 = (u64)(l7 + t68);
                            u64 t70 = (u64)(l6 + t67 * 0x14ull);
                            u32 v44 = At<u32>((void*)t70, 0x0);
                            u64 t71 = (u64)((v44 < v43) ? t69 : t67);
                            u64 t72 = (u64)((u64)(u64)((u8*)t70 + 0x14));
                            if (!((v44 < v43)))  // cold
                                t72 = (u64)(l6);  // cold
                            if ((s64)t71 > (s64)0x0ull) {
                                u64 nl6 = t72;
                                u64 nl7 = t71;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m74 = t72;
                                break;
                            }
                        }
                        m80 = m74;
                    }
                    f32 m90;
                    if (t62 == m80) {
                        m90 = 0.5f;
                    } else {
                        u32 v45 = At<u32>((void*)v38, 0xE8);
                        u32 v46 = At<u32>((void*)m80, 0x0);
                        f32 m85;
                        if (v45 >= v46) {
                            u64 v47 = At<u64>((void*)v40, 0x60);
                            f32 m81;
                            if (v47 == 0) {
                                m81 = 0.5f;
                            } else {
                                u64 t73 = (u64)(m80 - v41);
                                u64 t74 = (u64)((s64)t73 >> 2);
                                u64 t75 = (u64)(t74 * 0x3333333333333338ull);
                                u64 t76 = (u64)((u8*)v47) + t75;
                                f32 v48 = At<f32>((void*)t76, 0x0);
                                f32 t77 = v48 + 0.5f;
                                m81 = t77;
                            }
                            m85 = m81;
                        } else {
                            m85 = 0.5f;
                        }
                        m90 = m85;
                    }
                    u32 t78 = (u32)(__builtin_floorf(m90) != __builtin_floorf(m90) ? 0 : __builtin_floorf(m90) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m90) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m90));
                    u32 t79 = (u32)((0x6u == 0x6u) ? 0x3u : 0x0u);
                    u32 t80 = (u32)((0x6u == 0x4u) ? 0x3u : t79);
                    u32 t81 = (u32)((0x6u == 0x8u) ? 0x5u : t80);
                    m104 = t78;
                    m103 = t81;
                }
                break;
            }
            m111 = m104;
            m110 = m103;
        }
        f32 v49 = self->mUnk19C;
        f32 v50 = G_71013BE964;
        u32 t82 = (u32)(((v49 >= v50) ? (s32)m111 >= (s32)m110 : 0) ? 1 : 0);
        m234 = t82;
    } else {
        u64 r1 = Fn_7100299914(self, a1);
        u32 m226;
        if ((((u32)r1 >> 0) & 1) != 0) {
            u32 v51 = self->mUnk1F4;
            u32 t83 = (u32)(v51 - 0x1u);
            u32 m223;
            u32 m222;
            if (t83 > 0x7u) {
                m223 = 0x0;
                m222 = 0x0;
            } else {
                u32 m216;
                u32 m215;
                switch (t83) {
                case 0:
                case 1:
                    {
                        u64 v52 = At<u64>(a1, 0x10);
                        u64 v53 = self->mUnk30;
                        u64 v54 = At<u64>((void*)v52, 0x8);
                        u64 t84 = (u64)((u8*)v54) + 0x7F5F0ull;
                        u64 v55 = At<u64>((void*)t84, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x50);
                        u64 v57 = (u64)(s32)At<u32>((void*)v55, 0x48);
                        u64 t85 = (u64)(v56 + (u64)(s64)(s32)(u32)v57 * (u64)(s64)(s32)0x14u);
                        u64 m120;
                        if ((s32)(u32)v57 < (s32)0x1u) {
                            m120 = v56;
                        } else {
                            u64 t86 = (u64)&((f32*)(v57))[v57];
                            u32 v58 = At<u32>((void*)v53, 0xC0);
                            u64 t87 = (u64)(t86 << 2);
                            u64 t88 = (u64)(((unsigned __int128)(u64)t87 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t89 = (u64)(t88 >> 4);
                            u64 m114;
                            u64 l8 = v56;
                            u64 l9 = t89;
                            for (;;) {
                                u64 t90 = (u64)(l9 >> 1);
                                u64 t91 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                u64 t93 = (u64)(l8 + t90 * 0x14ull);
                                u32 v59 = At<u32>((void*)t93, 0x0);
                                u64 t94 = (u64)(t90);
                                if ((v59 < v58))  // cold
                                    t94 = (u64)((u64)((u64)(l9 + t91)));  // cold
                                u64 t95 = (u64)((v59 < v58) ? (u64)(u64)((u8*)t93 + 0x14) : l8);
                                if ((s64)t94 > (s64)0x0ull) {
                                    u64 nl8 = t95;
                                    u64 nl9 = t94;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m114 = t95;
                                    break;
                                }
                            }
                            m120 = m114;
                        }
                        f32 m130;
                        if (t85 == m120) {
                            m130 = 0.5f;
                        } else {
                            u32 v60 = At<u32>((void*)v53, 0xC0);
                            u32 v61 = At<u32>((void*)m120, 0x0);
                            f32 m125;
                            if (v60 >= v61) {
                                u64 v62 = At<u64>((void*)v55, 0x60);
                                f32 m121;
                                if (v62 == 0) {
                                    m121 = 0.5f;
                                } else {
                                    u64 t96 = (u64)(m120 - v56);
                                    u64 t97 = (u64)((s64)t96 >> 2);
                                    u64 t98 = (u64)(t97 * 0x3333333333333338ull);
                                    u64 t99 = (u64)((u8*)v62) + t98;
                                    f32 v63 = At<f32>((void*)t99, 0x0);
                                    f32 t100 = v63 + 0.5f;
                                    m121 = t100;
                                }
                                m125 = m121;
                            } else {
                                m125 = 0.5f;
                            }
                            m130 = m125;
                        }
                        u32 t101 = (u32)(__builtin_floorf(m130) != __builtin_floorf(m130) ? 0 : __builtin_floorf(m130) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m130) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m130));
                        m216 = t101;
                        m215 = 0x5;
                    }
                    break;
                case 6:
                case 7:
                    {
                        u64 v64 = At<u64>(a1, 0x10);
                        u64 v65 = self->mUnk30;
                        u64 v66 = At<u64>((void*)v64, 0x8);
                        u64 t102 = (u64)((u8*)v66) + 0x7F5F0ull;
                        u64 v67 = At<u64>((void*)t102, 0x0);
                        u64 v68 = At<u64>((void*)v67, 0x50);
                        u64 v69 = (u64)(s32)At<u32>((void*)v67, 0x48);
                        u64 t103 = (u64)(v68 + (u64)(s64)(s32)(u32)v69 * (u64)(s64)(s32)0x14u);
                        u64 m144;
                        if ((s32)(u32)v69 < (s32)0x1u) {
                            m144 = v68;
                        } else {
                            u64 t104 = (u64)&((f32*)(v69))[v69];
                            u32 v70 = At<u32>((void*)v65, 0xE8);
                            u64 t105 = (u64)(t104 << 2);
                            u64 t106 = (u64)(((unsigned __int128)(u64)t105 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t107 = (u64)(t106 >> 4);
                            u64 m138;
                            u64 l10 = v68;
                            u64 l11 = t107;
                            for (;;) {
                                u64 t108 = (u64)(l11 >> 1);
                                u64 t109 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                                u64 t110 = (u64)(l11 + t109);
                                u64 t111 = (u64)(l10 + t108 * 0x14ull);
                                u32 v71 = At<u32>((void*)t111, 0x0);
                                u64 t112 = (u64)((v71 < v70) ? t110 : t108);
                                u64 t113 = (u64)((v71 < v70) ? (u64)(u64)((u8*)t111 + 0x14) : l10);
                                if ((s64)t112 > (s64)0x0ull) {
                                    u64 nl10 = t113;
                                    u64 nl11 = t112;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    m138 = t113;
                                    break;
                                }
                            }
                            m144 = m138;
                        }
                        f32 m154;
                        if (t103 == m144) {
                            m154 = 0.5f;
                        } else {
                            u32 v72 = At<u32>((void*)v65, 0xE8);
                            u32 v73 = At<u32>((void*)m144, 0x0);
                            f32 m149;
                            if (v72 >= v73) {
                                u64 v74 = At<u64>((void*)v67, 0x60);
                                f32 m145;
                                if (v74 == 0) {
                                    m145 = 0.5f;
                                } else {
                                    u64 t114 = (u64)(m144 - v68);
                                    u64 t115 = (u64)((s64)t114 >> 2);
                                    u64 t116 = (u64)(t115 * 0x3333333333333338ull);
                                    u64 t117 = (u64)((u8*)v74) + t116;
                                    f32 v75 = At<f32>((void*)t117, 0x0);
                                    f32 t118 = v75 + 0.5f;
                                    m145 = t118;
                                }
                                m149 = m145;
                            } else {
                                m149 = 0.5f;
                            }
                            m154 = m149;
                        }
                        u32 t119 = (u32)(__builtin_floorf(m154) != __builtin_floorf(m154) ? 0 : __builtin_floorf(m154) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m154) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m154));
                        u32 t120 = (u32)((0x8u == 0x6u) ? 0x3u : 0x0u);
                        u32 t121 = (u32)((0x8u == 0x4u) ? 0x3u : t120);
                        u32 t122 = (u32)((0x8u == 0x8u) ? 0x5u : t121);
                        m216 = t119;
                        m215 = t122;
                    }
                    break;
                case 2:
                case 3:
                    {
                        u64 v76 = At<u64>(a1, 0x10);
                        u64 v77 = self->mUnk30;
                        u64 v78 = At<u64>((void*)v76, 0x8);
                        u64 t123 = (u64)((u8*)v78) + 0x7F5F0ull;
                        u64 v79 = At<u64>((void*)t123, 0x0);
                        u64 v80 = At<u64>((void*)v79, 0x50);
                        u64 v81 = (u64)(s32)At<u32>((void*)v79, 0x48);
                        u64 t124 = (u64)(v80 + (u64)(s64)(s32)(u32)v81 * (u64)(s64)(s32)0x14u);
                        u64 m168;
                        if ((s32)(u32)v81 < (s32)0x1u) {
                            m168 = v80;
                        } else {
                            u64 t125 = (u64)&((f32*)(v81))[v81];
                            u32 v82 = At<u32>((void*)v77, 0xE8);
                            u64 t126 = (u64)(t125 << 2);
                            u64 t127 = (u64)(((unsigned __int128)(u64)t126 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t128 = (u64)(t127 >> 4);
                            u64 m162;
                            u64 l12 = v80;
                            u64 l13 = t128;
                            for (;;) {
                                u64 t129 = (u64)(l13 >> 1);
                                u64 t130 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
                                u64 t131 = (u64)(l13 + t130);
                                u64 t132 = (u64)(l12 + t129 * 0x14ull);
                                u32 v83 = At<u32>((void*)t132, 0x0);
                                u64 t133 = (u64)(t131);
                                if (!((v83 < v82)))  // cold
                                    t133 = (u64)(t129);  // cold
                                u64 t134 = (u64)((u64)(u64)((u8*)t132 + 0x14));
                                if (!((v83 < v82)))  // cold
                                    t134 = (u64)(l12);  // cold
                                if ((s64)t133 > (s64)0x0ull) {
                                    u64 nl12 = t134;
                                    u64 nl13 = t133;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    m162 = t134;
                                    break;
                                }
                            }
                            m168 = m162;
                        }
                        f32 m178;
                        if (t124 == m168) {
                            m178 = 0.5f;
                        } else {
                            u32 v84 = At<u32>((void*)v77, 0xE8);
                            u32 v85 = At<u32>((void*)m168, 0x0);
                            f32 m173;
                            if (v84 >= v85) {
                                u64 v86 = At<u64>((void*)v79, 0x60);
                                f32 m169;
                                if (v86 == 0) {
                                    m169 = 0.5f;
                                } else {
                                    u64 t135 = (u64)(m168 - v80);
                                    u64 t136 = (u64)((s64)t135 >> 2);
                                    u64 t137 = (u64)(t136 * 0x3333333333333338ull);
                                    u64 t138 = (u64)((u8*)v86) + t137;
                                    f32 v87 = At<f32>((void*)t138, 0x0);
                                    f32 t139 = v87 + 0.5f;
                                    m169 = t139;
                                }
                                m173 = m169;
                            } else {
                                m173 = 0.5f;
                            }
                            m178 = m173;
                        }
                        u32 t140 = (u32)(__builtin_floorf(m178) != __builtin_floorf(m178) ? 0 : __builtin_floorf(m178) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m178) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m178));
                        u32 t141 = (u32)((0x4u == 0x6u) ? 0x3u : 0x0u);
                        u32 t142 = (u32)((0x4u == 0x4u) ? 0x3u : t141);
                        u32 t143 = (u32)((0x4u == 0x8u) ? 0x5u : t142);
                        m216 = t140;
                        m215 = t143;
                    }
                    break;
                case 4:
                case 5:
                    {
                        u64 v88 = At<u64>(a1, 0x10);
                        u64 v89 = self->mUnk30;
                        u64 v90 = At<u64>((void*)v88, 0x8);
                        u64 t144 = (u64)((u8*)v90) + 0x7F5F0ull;
                        u64 v91 = At<u64>((void*)t144, 0x0);
                        u64 v92 = At<u64>((void*)v91, 0x50);
                        u64 v93 = (u64)(s32)At<u32>((void*)v91, 0x48);
                        u64 t145 = (u64)(v92 + (u64)(s64)(s32)(u32)v93 * (u64)(s64)(s32)0x14u);
                        u64 m192;
                        if ((s32)(u32)v93 < (s32)0x1u) {
                            m192 = v92;
                        } else {
                            u64 t146 = (u64)&((f32*)(v93))[v93];
                            u32 v94 = At<u32>((void*)v89, 0xE8);
                            u64 t147 = (u64)(t146 << 2);
                            u64 t148 = (u64)(((unsigned __int128)(u64)t147 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t149 = (u64)(t148 >> 4);
                            u64 m186;
                            u64 l14 = v92;
                            u64 l15 = t149;
                            for (;;) {
                                u64 t150 = (u64)(l15 >> 1);
                                u64 t151 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
                                u64 t152 = (u64)(l15 + t151);
                                u64 t153 = (u64)(l14 + t150 * 0x14ull);
                                u32 v95 = At<u32>((void*)t153, 0x0);
                                u64 t154 = (u64)((v95 < v94) ? t152 : t150);
                                u64 t155 = (u64)((v95 < v94) ? (u64)(u64)((u8*)t153 + 0x14) : l14);
                                if ((s64)t154 > (s64)0x0ull) {
                                    u64 nl14 = t155;
                                    u64 nl15 = t154;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m186 = t155;
                                    break;
                                }
                            }
                            m192 = m186;
                        }
                        f32 m202;
                        if (t145 == m192) {
                            m202 = 0.5f;
                        } else {
                            u32 v96 = At<u32>((void*)v89, 0xE8);
                            u32 v97 = At<u32>((void*)m192, 0x0);
                            f32 m197;
                            if (v96 >= v97) {
                                u64 v98 = At<u64>((void*)v91, 0x60);
                                f32 m193;
                                if (v98 == 0) {
                                    m193 = 0.5f;
                                } else {
                                    u64 t156 = (u64)(m192 - v92);
                                    u64 t157 = (u64)((s64)t156 >> 2);
                                    u64 t158 = (u64)(t157 * 0x3333333333333338ull);
                                    u64 t159 = (u64)((u8*)v98) + t158;
                                    f32 v99 = At<f32>((void*)t159, 0x0);
                                    f32 t160 = v99 + 0.5f;
                                    m193 = t160;
                                }
                                m197 = m193;
                            } else {
                                m197 = 0.5f;
                            }
                            m202 = m197;
                        }
                        u32 t161 = (u32)(__builtin_floorf(m202) != __builtin_floorf(m202) ? 0 : __builtin_floorf(m202) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m202) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m202));
                        u32 t162 = (u32)((0x6u == 0x6u) ? 0x3u : 0x0u);
                        u32 t163 = (u32)((0x6u == 0x4u) ? 0x3u : t162);
                        u32 t164 = (u32)((0x6u == 0x8u) ? 0x5u : t163);
                        m216 = t161;
                        m215 = t164;
                    }
                    break;
                }
                m223 = m216;
                m222 = m215;
            }
            f32 v100 = self->mUnk19C;
            f32 v101 = G_71013BE964;
            u32 t165 = (u32)(((v100 >= v101) ? (s32)m223 >= (s32)m222 : 0) ? 1 : 0);
            m226 = t165;
        } else {
            m226 = 0x0;
        }
        m234 = m226;
    }
    return m234;
}
