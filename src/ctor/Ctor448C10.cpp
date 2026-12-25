// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj448C10 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x100];
    u32 mUnk138;  // 0x138
};

u32 Get448C10(Obj448C10* self, u8* a1);

// 0x7100448C10
u32 Get448C10(Obj448C10* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // count 400
        u64 m0;  // count 400
        if (v1 == t0) {  // count 400
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // count 400
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // count 400
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x387CD84Eu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m274;
    if ((u32)(v6 + 0x1u) == 0) {
        m274 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m270;
        if (v7 == 0) {
            m270 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m266;
            if (v8 != v6) {
                m266 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m262;
                if (t11 != 0x2u) {
                    m262 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m258;
                    if ((u32)r0 != 0x387CD84Eu) {
                        m258 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m254;
                        if ((u32)r1 != 0x387CD84Eu) {
                            m254 = 0x0;
                        } else {
                            u32 v14 = (u32)At<u8>((void*)v7, 0x1B4);
                            u32 m249;
                            if (v14 != 0) {
                                u64 t12 = (u64)(a1) + 0x6F0268ull;
                                u64 v15 = At<u64>((void*)t12, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0x20);
                                u32 m244;
                                if (v16 == 0) {
                                    u64 v17 = At<u64>(a1, 0x10);
                                    u64 v18 = self->mUnk30;
                                    u64 v19 = At<u64>((void*)v17, 0x8);
                                    u64 t13 = (u64)((u8*)v19) + 0x7F5F0ull;
                                    u64 v20 = At<u64>((void*)t13, 0x0);
                                    u64 v21 = At<u64>((void*)v20, 0x50);
                                    u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x48);
                                    u64 t14 = (u64)(v21 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x14u);
                                    u64 m23;
                                    if ((s32)(u32)v22 < (s32)0x1u) {
                                        m23 = v21;
                                    } else {
                                        u64 t15 = (u64)(v22 + (v22 << 2));
                                        u32 v23 = At<u32>((void*)v18, 0x38);
                                        u64 t16 = (u64)(t15 << 2);
                                        u64 t17 = (u64)(((unsigned __int128)(u64)t16 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t18 = (u64)(t17 >> 4);
                                        u64 m17;
                                        u64 l2 = v21;
                                        u64 l3 = t18;
                                        for (;;) {
                                            u64 t19 = (u64)(l3 >> 1);
                                            u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                            u64 t21 = (u64)(l3 + t20);
                                            u64 t22 = (u64)(l2 + t19 * 0x14ull);
                                            u32 v24 = At<u32>((void*)t22, 0x0);
                                            u64 t23 = (u64)((v24 < v23) ? t21 : t19);
                                            u64 t24 = (u64)((v24 < v23) ? (u64)(u64)((u8*)t22 + 0x14) : l2);
                                            if ((s64)t23 > (s64)0x0ull) {
                                                u64 nl2 = t24;
                                                u64 nl3 = t23;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                m17 = t24;
                                                break;
                                            }
                                        }
                                        m23 = m17;
                                    }
                                    f32 m31;
                                    if (t14 == m23) {
                                        m31 = 0.5f;
                                    } else {
                                        u32 v25 = At<u32>((void*)v18, 0x38);
                                        u32 v26 = At<u32>((void*)m23, 0x0);
                                        f32 m27;
                                        if (v25 >= v26) {
                                            u64 v27 = At<u64>((void*)v20, 0x60);
                                            f32 m24;
                                            if (v27 == 0) {
                                                m24 = 0.5f;
                                            } else {
                                                u64 t25 = (u64)(m23 - v21);
                                                u64 t26 = (u64)((s64)t25 >> 2);
                                                u64 t27 = (u64)(t26 * 0x3333333333333338ull);
                                                u64 t28 = (u64)((u8*)v27) + t27;
                                                f32 v28 = At<f32>((void*)t28, 0x0);
                                                f32 t29 = v28 + 0.5f;
                                                m24 = t29;
                                            }
                                            m27 = m24;
                                        } else {
                                            m27 = 0.5f;
                                        }
                                        m31 = m27;
                                    }
                                    u32 t30 = (u32)(__builtin_floorf(m31) != __builtin_floorf(m31) ? 0 : __builtin_floorf(m31) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m31) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m31));
                                    u32 m36;
                                    if ((s32)t30 < (s32)0x1u) {
                                        m36 = t30;
                                    } else {
                                        u32 v29 = self->mUnk138;
                                        u32 t31 = (u32)(v29 + 0x1u);
                                        u32 t32 = (u32)(((s32)t31 >= (s32)t30) ? t30 : v29 + 1);
                                        m36 = t32;
                                    }
                                    m244 = m36;
                                } else {
                                    u64 v30 = At<u64>((void*)v16, 0xF0);
                                    u64 v31 = (u64)(s32)At<u32>((void*)v16, 0xE8);
                                    u64 m50;
                                    if ((u32)v31 == 0) {
                                        u64 t33 = (u64)(v30 + (v31 << 2));
                                        u64 m39;
                                        if (v30 == t33) {
                                            m39 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v32 = At<u64>((void*)v16, 0xB0);
                                            u64 t34 = (u64)(v30 - v30);
                                            u64 t35 = (u64)(v32 + t34);
                                            m39 = t35;
                                        }
                                        m50 = m39;
                                    } else {
                                        u64 t36 = (u64)(v31 << 2);
                                        u64 m43;
                                        u64 l4 = v30;
                                        u64 l5 = t36;
                                        for (;;) {
                                            u32 v33 = At<u32>((void*)l4, 0x0);
                                            if (v33 == 0xFB450C40u) {
                                                u64 t37 = (u64)&((f32*)(v30))[v31];
                                                if (l4 == t37) {
                                                    m43 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                } else {
                                                    u64 v34 = At<u64>((void*)v16, 0xB0);
                                                    u64 t38 = (u64)(l4 - v30);
                                                    u64 t39 = (u64)(v34 + t38);
                                                    m43 = t39;
                                                    break;
                                                }
                                            } else {
                                                u64 t40 = (u64)(l5 - 0x4ull);
                                                if (l5 != 0x4ull) {
                                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                                    u64 nl5 = t40;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    m43 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m50 = m43;
                                    }
                                    u32 v35 = At<u32>((void*)m50, 0x0);
                                    u32 m240;
                                    if ((u32)(v35 + 0x1u) == 0) {
                                        u64 v36 = At<u64>(a1, 0x10);
                                        u64 v37 = self->mUnk30;
                                        u64 v38 = At<u64>((void*)v36, 0x8);
                                        u64 t41 = (u64)((u8*)v38) + 0x7F5F0ull;
                                        u64 v39 = At<u64>((void*)t41, 0x0);
                                        u64 v40 = At<u64>((void*)v39, 0x50);
                                        u64 v41 = (u64)(s32)At<u32>((void*)v39, 0x48);
                                        u64 t42 = (u64)(v40 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x14u);
                                        u64 m62;
                                        if ((s32)(u32)v41 < (s32)0x1u) {
                                            m62 = v40;
                                        } else {
                                            u64 t43 = (u64)(v41 + (v41 << 2));
                                            u32 v42 = At<u32>((void*)v37, 0x38);
                                            u64 t44 = (u64)(t43 << 2);
                                            u64 t45 = (u64)(((unsigned __int128)(u64)t44 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                            u64 t46 = (u64)(t45 >> 4);
                                            u64 m56;
                                            u64 l6 = v40;
                                            u64 l7 = t46;
                                            for (;;) {
                                                u64 t47 = (u64)(l7 >> 1);
                                                u64 t48 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                                                u64 t49 = (u64)(l7 + t48);
                                                u64 t50 = (u64)(l6 + t47 * 0x14ull);
                                                u32 v43 = At<u32>((void*)t50, 0x0);
                                                u64 t51 = (u64)((v43 < v42) ? t49 : t47);
                                                u64 t52 = (u64)((v43 < v42) ? (u64)(u64)((u8*)t50 + 0x14) : l6);
                                                if ((s64)t51 > (s64)0x0ull) {
                                                    u64 nl6 = t52;
                                                    u64 nl7 = t51;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    m56 = t52;
                                                    break;
                                                }
                                            }
                                            m62 = m56;
                                        }
                                        f32 m70;
                                        if (t42 == m62) {
                                            m70 = 0.5f;
                                        } else {
                                            u32 v44 = At<u32>((void*)v37, 0x38);
                                            u32 v45 = At<u32>((void*)m62, 0x0);
                                            f32 m66;
                                            if (v44 >= v45) {
                                                u64 v46 = At<u64>((void*)v39, 0x60);
                                                f32 m63;
                                                if (v46 == 0) {
                                                    m63 = 0.5f;
                                                } else {
                                                    u64 t53 = (u64)(m62 - v40);
                                                    u64 t54 = (u64)((s64)t53 >> 2);
                                                    u64 t55 = (u64)(t54 * 0x3333333333333338ull);
                                                    u64 t56 = (u64)((u8*)v46) + t55;
                                                    f32 v47 = At<f32>((void*)t56, 0x0);
                                                    f32 t57 = v47 + 0.5f;
                                                    m63 = t57;
                                                }
                                                m66 = m63;
                                            } else {
                                                m66 = 0.5f;
                                            }
                                            m70 = m66;
                                        }
                                        u32 t58 = (u32)(__builtin_floorf(m70) != __builtin_floorf(m70) ? 0 : __builtin_floorf(m70) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m70) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m70));
                                        u32 m75;
                                        if ((s32)t58 < (s32)0x1u) {
                                            m75 = t58;
                                        } else {
                                            u32 v48 = self->mUnk138;
                                            u32 t59 = (u32)(v48 + 0x1u);
                                            u32 t60 = (u32)(((s32)t59 >= (s32)t58) ? t58 : v48 + 1);
                                            m75 = t60;
                                        }
                                        m240 = m75;
                                    } else {
                                        u64 t61 = (u64)((u64)v35 & 0x1FFFFull);
                                        u64 t63 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t61];
                                        u64 v49 = At<u64>((void*)t63, 0x0);
                                        u32 m237;
                                        if (v49 == 0) {
                                            u64 v50 = At<u64>(a1, 0x10);
                                            u64 v51 = self->mUnk30;
                                            u64 v52 = At<u64>((void*)v50, 0x8);
                                            u64 t64 = (u64)((u8*)v52) + 0x7F5F0ull;
                                            u64 v53 = At<u64>((void*)t64, 0x0);
                                            u64 v54 = At<u64>((void*)v53, 0x50);
                                            u64 v55 = (u64)(s32)At<u32>((void*)v53, 0x48);
                                            u64 t65 = (u64)(v54 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x14u);
                                            u64 m86;
                                            if ((s32)(u32)v55 < (s32)0x1u) {
                                                m86 = v54;
                                            } else {
                                                u64 t66 = (u64)(v55 + (v55 << 2));
                                                u32 v56 = At<u32>((void*)v51, 0x38);
                                                u64 t67 = (u64)(t66 << 2);
                                                u64 t68 = (u64)(((unsigned __int128)(u64)t67 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                u64 t69 = (u64)(t68 >> 4);
                                                u64 m80;
                                                u64 l8 = v54;
                                                u64 l9 = t69;
                                                for (;;) {
                                                    u64 t70 = (u64)(l9 >> 1);
                                                    u64 t71 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                                    u64 t72 = (u64)(l9 + t71);
                                                    u64 t73 = (u64)(l8 + t70 * 0x14ull);
                                                    u32 v57 = At<u32>((void*)t73, 0x0);
                                                    u64 t74 = (u64)((v57 < v56) ? t72 : t70);
                                                    u64 t75 = (u64)((v57 < v56) ? (u64)(u64)((u8*)t73 + 0x14) : l8);
                                                    if ((s64)t74 > (s64)0x0ull) {
                                                        u64 nl8 = t75;
                                                        u64 nl9 = t74;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        m80 = t75;
                                                        break;
                                                    }
                                                }
                                                m86 = m80;
                                            }
                                            f32 m94;
                                            if (t65 == m86) {
                                                m94 = 0.5f;
                                            } else {
                                                u32 v58 = At<u32>((void*)v51, 0x38);
                                                u32 v59 = At<u32>((void*)m86, 0x0);
                                                f32 m90;
                                                if (v58 >= v59) {
                                                    u64 v60 = At<u64>((void*)v53, 0x60);
                                                    f32 m87;
                                                    if (v60 == 0) {
                                                        m87 = 0.5f;
                                                    } else {
                                                        u64 t76 = (u64)(m86 - v54);
                                                        u64 t77 = (u64)((s64)t76 >> 2);
                                                        u64 t78 = (u64)(t77 * 0x3333333333333338ull);
                                                        u64 t79 = (u64)((u8*)v60) + t78;
                                                        f32 v61 = At<f32>((void*)t79, 0x0);
                                                        f32 t80 = v61 + 0.5f;
                                                        m87 = t80;
                                                    }
                                                    m90 = m87;
                                                } else {
                                                    m90 = 0.5f;
                                                }
                                                m94 = m90;
                                            }
                                            u32 t81 = (u32)(__builtin_floorf(m94) != __builtin_floorf(m94) ? 0 : __builtin_floorf(m94) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m94) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m94));
                                            u32 m99;
                                            if ((s32)t81 < (s32)0x1u) {
                                                m99 = t81;
                                            } else {
                                                u32 v62 = self->mUnk138;
                                                u32 t82 = (u32)(v62 + 0x1u);
                                                u32 t83 = (u32)(((s32)t82 >= (s32)t81) ? t81 : v62 + 1);
                                                m99 = t83;
                                            }
                                            m237 = m99;
                                        } else {
                                            u32 v63 = At<u32>((void*)v49, 0x18);
                                            u32 m234;
                                            if (v63 != v35) {
                                                u64 v64 = At<u64>(a1, 0x10);
                                                u64 v65 = self->mUnk30;
                                                u64 v66 = At<u64>((void*)v64, 0x8);
                                                u64 t84 = (u64)((u8*)v66) + 0x7F5F0ull;
                                                u64 v67 = At<u64>((void*)t84, 0x0);
                                                u64 v68 = At<u64>((void*)v67, 0x50);
                                                u64 v69 = (u64)(s32)At<u32>((void*)v67, 0x48);
                                                u64 t85 = (u64)(v68 + (u64)(s64)(s32)(u32)v69 * (u64)(s64)(s32)0x14u);
                                                u64 m110;
                                                if ((s32)(u32)v69 < (s32)0x1u) {
                                                    m110 = v68;
                                                } else {
                                                    u64 t86 = (u64)(v69 + (v69 << 2));
                                                    u32 v70 = At<u32>((void*)v65, 0x38);
                                                    u64 t87 = (u64)(t86 << 2);
                                                    u64 t88 = (u64)(((unsigned __int128)(u64)t87 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                    u64 t89 = (u64)(t88 >> 4);
                                                    u64 m104;
                                                    u64 l10 = v68;
                                                    u64 l11 = t89;
                                                    for (;;) {
                                                        u64 t90 = (u64)(l11 >> 1);
                                                        u64 t91 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                                                        u64 t92 = (u64)(l11 + t91);
                                                        u64 t93 = (u64)(l10 + t90 * 0x14ull);
                                                        u32 v71 = At<u32>((void*)t93, 0x0);
                                                        u64 t94 = (u64)((v71 < v70) ? t92 : t90);
                                                        u64 t95 = (u64)((v71 < v70) ? (u64)(u64)((u8*)t93 + 0x14) : l10);
                                                        if ((s64)t94 > (s64)0x0ull) {
                                                            u64 nl10 = t95;
                                                            u64 nl11 = t94;
                                                            l10 = nl10;
                                                            l11 = nl11;
                                                            continue;
                                                        } else {
                                                            m104 = t95;
                                                            break;
                                                        }
                                                    }
                                                    m110 = m104;
                                                }
                                                f32 m118;
                                                if (t85 == m110) {
                                                    m118 = 0.5f;
                                                } else {
                                                    u32 v72 = At<u32>((void*)v65, 0x38);
                                                    u32 v73 = At<u32>((void*)m110, 0x0);
                                                    f32 m114;
                                                    if (v72 >= v73) {
                                                        u64 v74 = At<u64>((void*)v67, 0x60);
                                                        f32 m111;
                                                        if (v74 == 0) {
                                                            m111 = 0.5f;
                                                        } else {
                                                            u64 t96 = (u64)(m110 - v68);
                                                            u64 t97 = (u64)((s64)t96 >> 2);
                                                            u64 t98 = (u64)(t97 * 0x3333333333333338ull);
                                                            u64 t99 = (u64)((u8*)v74) + t98;
                                                            f32 v75 = At<f32>((void*)t99, 0x0);
                                                            f32 t100 = v75 + 0.5f;
                                                            m111 = t100;
                                                        }
                                                        m114 = m111;
                                                    } else {
                                                        m114 = 0.5f;
                                                    }
                                                    m118 = m114;
                                                }
                                                u32 t101 = (u32)(__builtin_floorf(m118) != __builtin_floorf(m118) ? 0 : __builtin_floorf(m118) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m118) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m118));
                                                u32 m123;
                                                if ((s32)t101 < (s32)0x1u) {
                                                    m123 = t101;
                                                } else {
                                                    u32 v76 = self->mUnk138;
                                                    u32 t102 = (u32)(v76 + 0x1u);
                                                    u32 t103 = (u32)(((s32)t102 >= (s32)t101) ? t101 : v76 + 1);
                                                    m123 = t103;
                                                }
                                                m234 = m123;
                                            } else {
                                                u32 v77 = (u32)At<u8>((void*)v49, 0x1C);
                                                u32 t104 = (u32)(v77 & 0x6u);
                                                u32 m231;
                                                if (t104 != 0x2u) {
                                                    u64 v78 = At<u64>(a1, 0x10);
                                                    u64 v79 = self->mUnk30;
                                                    u64 v80 = At<u64>((void*)v78, 0x8);
                                                    u64 t105 = (u64)((u8*)v80) + 0x7F5F0ull;
                                                    u64 v81 = At<u64>((void*)t105, 0x0);
                                                    u64 v82 = At<u64>((void*)v81, 0x50);
                                                    u64 v83 = (u64)(s32)At<u32>((void*)v81, 0x48);
                                                    u64 t106 = (u64)(v82 + (u64)(s64)(s32)(u32)v83 * (u64)(s64)(s32)0x14u);
                                                    u64 m134;
                                                    if ((s32)(u32)v83 < (s32)0x1u) {
                                                        m134 = v82;
                                                    } else {
                                                        u64 t107 = (u64)(v83 + (v83 << 2));
                                                        u32 v84 = At<u32>((void*)v79, 0x38);
                                                        u64 t108 = (u64)(t107 << 2);
                                                        u64 t109 = (u64)(((unsigned __int128)(u64)t108 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                        u64 t110 = (u64)(t109 >> 4);
                                                        u64 m128;
                                                        u64 l12 = v82;
                                                        u64 l13 = t110;
                                                        for (;;) {
                                                            u64 t111 = (u64)(l13 >> 1);
                                                            u64 t112 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
                                                            u64 t113 = (u64)(l13 + t112);
                                                            u64 t114 = (u64)(l12 + t111 * 0x14ull);
                                                            u32 v85 = At<u32>((void*)t114, 0x0);
                                                            u64 t115 = (u64)((v85 < v84) ? t113 : t111);
                                                            u64 t116 = (u64)((v85 < v84) ? (u64)(u64)((u8*)t114 + 0x14) : l12);
                                                            if ((s64)t115 > (s64)0x0ull) {
                                                                u64 nl12 = t116;
                                                                u64 nl13 = t115;
                                                                l12 = nl12;
                                                                l13 = nl13;
                                                                continue;
                                                            } else {
                                                                m128 = t116;
                                                                break;
                                                            }
                                                        }
                                                        m134 = m128;
                                                    }
                                                    f32 m142;
                                                    if (t106 == m134) {
                                                        m142 = 0.5f;
                                                    } else {
                                                        u32 v86 = At<u32>((void*)v79, 0x38);
                                                        u32 v87 = At<u32>((void*)m134, 0x0);
                                                        f32 m138;
                                                        if (v86 >= v87) {
                                                            u64 v88 = At<u64>((void*)v81, 0x60);
                                                            f32 m135;
                                                            if (v88 == 0) {
                                                                m135 = 0.5f;
                                                            } else {
                                                                u64 t117 = (u64)(m134 - v82);
                                                                u64 t118 = (u64)((s64)t117 >> 2);
                                                                u64 t119 = (u64)(t118 * 0x3333333333333338ull);
                                                                u64 t120 = (u64)((u8*)v88) + t119;
                                                                f32 v89 = At<f32>((void*)t120, 0x0);
                                                                f32 t121 = v89 + 0.5f;
                                                                m135 = t121;
                                                            }
                                                            m138 = m135;
                                                        } else {
                                                            m138 = 0.5f;
                                                        }
                                                        m142 = m138;
                                                    }
                                                    u32 t122 = (u32)(__builtin_floorf(m142) != __builtin_floorf(m142) ? 0 : __builtin_floorf(m142) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m142) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m142));
                                                    u32 m147;
                                                    if ((s32)t122 < (s32)0x1u) {
                                                        m147 = t122;
                                                    } else {
                                                        u32 v90 = self->mUnk138;
                                                        u32 t123 = (u32)(v90 + 0x1u);
                                                        u32 t124 = (u32)(((s32)t123 >= (s32)t122) ? t122 : v90 + 1);
                                                        m147 = t124;
                                                    }
                                                    m231 = m147;
                                                } else {
                                                    u64 v91 = At<u64>((void*)v49, 0x0);
                                                    u64 v92 = At<u64>((void*)v91, 0x10);
                                                    u32 r2 = ((u32 (*)(u64))v92)(v49);
                                                    u32 m228;
                                                    if ((u32)r2 != 0xFB450C40u) {
                                                        u64 v93 = At<u64>(a1, 0x10);
                                                        u64 v94 = self->mUnk30;
                                                        u64 v95 = At<u64>((void*)v93, 0x8);
                                                        u64 t125 = (u64)((u8*)v95) + 0x7F5F0ull;
                                                        u64 v96 = At<u64>((void*)t125, 0x0);
                                                        u64 v97 = At<u64>((void*)v96, 0x50);
                                                        u64 v98 = (u64)(s32)At<u32>((void*)v96, 0x48);
                                                        u64 t126 = (u64)(v97 + (u64)(s64)(s32)(u32)v98 * (u64)(s64)(s32)0x14u);
                                                        u64 m158;
                                                        if ((s32)(u32)v98 < (s32)0x1u) {
                                                            m158 = v97;
                                                        } else {
                                                            u64 t127 = (u64)(v98 + (v98 << 2));
                                                            u32 v99 = At<u32>((void*)v94, 0x38);
                                                            u64 t128 = (u64)(t127 << 2);
                                                            u64 t129 = (u64)(((unsigned __int128)(u64)t128 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                            u64 t130 = (u64)(t129 >> 4);
                                                            u64 m152;
                                                            u64 l14 = v97;
                                                            u64 l15 = t130;
                                                            for (;;) {
                                                                u64 t131 = (u64)(l15 >> 1);
                                                                u64 t132 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
                                                                u64 t133 = (u64)(l15 + t132);
                                                                u64 t134 = (u64)(l14 + t131 * 0x14ull);
                                                                u32 v100 = At<u32>((void*)t134, 0x0);
                                                                u64 t135 = (u64)((v100 < v99) ? t133 : t131);
                                                                u64 t136 = (u64)((v100 < v99) ? (u64)(u64)((u8*)t134 + 0x14) : l14);
                                                                if ((s64)t135 > (s64)0x0ull) {
                                                                    u64 nl14 = t136;
                                                                    u64 nl15 = t135;
                                                                    l14 = nl14;
                                                                    l15 = nl15;
                                                                    continue;
                                                                } else {
                                                                    m152 = t136;
                                                                    break;
                                                                }
                                                            }
                                                            m158 = m152;
                                                        }
                                                        f32 m166;
                                                        if (t126 == m158) {
                                                            m166 = 0.5f;
                                                        } else {
                                                            u32 v101 = At<u32>((void*)v94, 0x38);
                                                            u32 v102 = At<u32>((void*)m158, 0x0);
                                                            f32 m162;
                                                            if (v101 >= v102) {
                                                                u64 v103 = At<u64>((void*)v96, 0x60);
                                                                f32 m159;
                                                                if (v103 == 0) {
                                                                    m159 = 0.5f;
                                                                } else {
                                                                    u64 t137 = (u64)(m158 - v97);
                                                                    u64 t138 = (u64)((s64)t137 >> 2);
                                                                    u64 t139 = (u64)(t138 * 0x3333333333333338ull);
                                                                    u64 t140 = (u64)((u8*)v103) + t139;
                                                                    f32 v104 = At<f32>((void*)t140, 0x0);
                                                                    f32 t141 = v104 + 0.5f;
                                                                    m159 = t141;
                                                                }
                                                                m162 = m159;
                                                            } else {
                                                                m162 = 0.5f;
                                                            }
                                                            m166 = m162;
                                                        }
                                                        u32 t142 = (u32)(__builtin_floorf(m166) != __builtin_floorf(m166) ? 0 : __builtin_floorf(m166) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m166) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m166));
                                                        u32 m171;
                                                        if ((s32)t142 < (s32)0x1u) {
                                                            m171 = t142;
                                                        } else {
                                                            u32 v105 = self->mUnk138;
                                                            u32 t143 = (u32)(v105 + 0x1u);
                                                            u32 t144 = (u32)(((s32)t143 >= (s32)t142) ? t142 : v105 + 1);
                                                            m171 = t144;
                                                        }
                                                        m228 = m171;
                                                    } else {
                                                        u64 v106 = At<u64>((void*)v49, 0x0);
                                                        u64 v107 = At<u64>((void*)v106, 0x10);
                                                        u32 r3 = ((u32 (*)(u64))v107)(v49);
                                                        u32 m225;
                                                        if ((u32)r3 != 0xFB450C40u) {
                                                            u64 v108 = At<u64>(a1, 0x10);
                                                            u64 v109 = self->mUnk30;
                                                            u64 v110 = At<u64>((void*)v108, 0x8);
                                                            u64 t145 = (u64)((u8*)v110) + 0x7F5F0ull;
                                                            u64 v111 = At<u64>((void*)t145, 0x0);
                                                            u64 v112 = At<u64>((void*)v111, 0x50);
                                                            u64 v113 = (u64)(s32)At<u32>((void*)v111, 0x48);
                                                            u64 t146 = (u64)(v112 + (u64)(s64)(s32)(u32)v113 * (u64)(s64)(s32)0x14u);
                                                            u64 m182;
                                                            if ((s32)(u32)v113 < (s32)0x1u) {
                                                                m182 = v112;
                                                            } else {
                                                                u64 t147 = (u64)(v113 + (v113 << 2));
                                                                u32 v114 = At<u32>((void*)v109, 0x38);
                                                                u64 t148 = (u64)(t147 << 2);
                                                                u64 t149 = (u64)(((unsigned __int128)(u64)t148 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                                u64 t150 = (u64)(t149 >> 4);
                                                                u64 m176;
                                                                u64 l16 = v112;
                                                                u64 l17 = t150;
                                                                for (;;) {
                                                                    u64 t151 = (u64)(l17 >> 1);
                                                                    u64 t152 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
                                                                    u64 t153 = (u64)(l17 + t152);
                                                                    u64 t154 = (u64)(l16 + t151 * 0x14ull);
                                                                    u32 v115 = At<u32>((void*)t154, 0x0);
                                                                    u64 t155 = (u64)((v115 < v114) ? t153 : t151);
                                                                    u64 t156 = (u64)((v115 < v114) ? (u64)(u64)((u8*)t154 + 0x14) : l16);
                                                                    if ((s64)t155 > (s64)0x0ull) {
                                                                        u64 nl16 = t156;
                                                                        u64 nl17 = t155;
                                                                        l16 = nl16;
                                                                        l17 = nl17;
                                                                        continue;
                                                                    } else {
                                                                        m176 = t156;
                                                                        break;
                                                                    }
                                                                }
                                                                m182 = m176;
                                                            }
                                                            f32 m190;
                                                            if (t146 == m182) {
                                                                m190 = 0.5f;
                                                            } else {
                                                                u32 v116 = At<u32>((void*)v109, 0x38);
                                                                u32 v117 = At<u32>((void*)m182, 0x0);
                                                                f32 m186;
                                                                if (v116 >= v117) {
                                                                    u64 v118 = At<u64>((void*)v111, 0x60);
                                                                    f32 m183;
                                                                    if (v118 == 0) {
                                                                        m183 = 0.5f;
                                                                    } else {
                                                                        u64 t157 = (u64)(m182 - v112);
                                                                        u64 t158 = (u64)((s64)t157 >> 2);
                                                                        u64 t159 = (u64)(t158 * 0x3333333333333338ull);
                                                                        u64 t160 = (u64)((u8*)v118) + t159;
                                                                        f32 v119 = At<f32>((void*)t160, 0x0);
                                                                        f32 t161 = v119 + 0.5f;
                                                                        m183 = t161;
                                                                    }
                                                                    m186 = m183;
                                                                } else {
                                                                    m186 = 0.5f;
                                                                }
                                                                m190 = m186;
                                                            }
                                                            u32 t162 = (u32)(__builtin_floorf(m190) != __builtin_floorf(m190) ? 0 : __builtin_floorf(m190) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m190) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m190));
                                                            u32 m195;
                                                            if ((s32)t162 < (s32)0x1u) {
                                                                m195 = t162;
                                                            } else {
                                                                u32 v120 = self->mUnk138;
                                                                u32 t163 = (u32)(v120 + 0x1u);
                                                                u32 t164 = (u32)(((s32)t163 >= (s32)t162) ? t162 : v120 + 1);
                                                                m195 = t164;
                                                            }
                                                            m225 = m195;
                                                        } else {
                                                            u64 t165 = (u64)((u8*)v49) + 0x2309ull;
                                                            u32 v121 = (u32)At<u8>((void*)t165, 0x0);
                                                            u32 m222;
                                                            if (v121 != 0) {
                                                                m222 = 0x0;
                                                            } else {
                                                                u64 v122 = At<u64>(a1, 0x10);
                                                                u64 v123 = self->mUnk30;
                                                                u64 v124 = At<u64>((void*)v122, 0x8);
                                                                u64 t166 = (u64)((u8*)v124) + 0x7F5F0ull;
                                                                u64 v125 = At<u64>((void*)t166, 0x0);
                                                                u64 v126 = At<u64>((void*)v125, 0x50);
                                                                u64 v127 = (u64)(s32)At<u32>((void*)v125, 0x48);
                                                                u64 t167 = (u64)(v126 + (u64)(s64)(s32)(u32)v127 * (u64)(s64)(s32)0x14u);
                                                                u64 m206;
                                                                if ((s32)(u32)v127 < (s32)0x1u) {
                                                                    m206 = v126;
                                                                } else {
                                                                    u64 t168 = (u64)(v127 + (v127 << 2));
                                                                    u32 v128 = At<u32>((void*)v123, 0x38);
                                                                    u64 t169 = (u64)(t168 << 2);
                                                                    u64 t170 = (u64)(((unsigned __int128)(u64)t169 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                                    u64 t171 = (u64)(t170 >> 4);
                                                                    u64 m200;
                                                                    u64 l18 = v126;
                                                                    u64 l19 = t171;
                                                                    for (;;) {
                                                                        u64 t172 = (u64)(l19 >> 1);
                                                                        u64 t173 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l19 >> 1));
                                                                        u64 t174 = (u64)(l19 + t173);
                                                                        u64 t175 = (u64)(l18 + t172 * 0x14ull);
                                                                        u32 v129 = At<u32>((void*)t175, 0x0);
                                                                        u64 t176 = (u64)((v129 < v128) ? t174 : t172);
                                                                        u64 t177 = (u64)((v129 < v128) ? (u64)(u64)((u8*)t175 + 0x14) : l18);
                                                                        if ((s64)t176 > (s64)0x0ull) {
                                                                            u64 nl18 = t177;
                                                                            u64 nl19 = t176;
                                                                            l18 = nl18;
                                                                            l19 = nl19;
                                                                            continue;
                                                                        } else {
                                                                            m200 = t177;
                                                                            break;
                                                                        }
                                                                    }
                                                                    m206 = m200;
                                                                }
                                                                f32 m214;
                                                                if (t167 == m206) {
                                                                    m214 = 0.5f;
                                                                } else {
                                                                    u32 v130 = At<u32>((void*)v123, 0x38);
                                                                    u32 v131 = At<u32>((void*)m206, 0x0);
                                                                    f32 m210;
                                                                    if (v130 >= v131) {
                                                                        u64 v132 = At<u64>((void*)v125, 0x60);
                                                                        f32 m207;
                                                                        if (v132 == 0) {
                                                                            m207 = 0.5f;
                                                                        } else {
                                                                            u64 t178 = (u64)(m206 - v126);
                                                                            u64 t179 = (u64)((s64)t178 >> 2);
                                                                            u64 t180 = (u64)(t179 * 0x3333333333333338ull);
                                                                            u64 t181 = (u64)((u8*)v132) + t180;
                                                                            f32 v133 = At<f32>((void*)t181, 0x0);
                                                                            f32 t182 = v133 + 0.5f;
                                                                            m207 = t182;
                                                                        }
                                                                        m210 = m207;
                                                                    } else {
                                                                        m210 = 0.5f;
                                                                    }
                                                                    m214 = m210;
                                                                }
                                                                u32 t183 = (u32)(__builtin_floorf(m214) != __builtin_floorf(m214) ? 0 : __builtin_floorf(m214) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m214) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m214));
                                                                u32 m219;
                                                                if ((s32)t183 < (s32)0x1u) {
                                                                    m219 = t183;
                                                                } else {
                                                                    u32 v134 = self->mUnk138;
                                                                    u32 t184 = (u32)(v134 + 0x1u);
                                                                    u32 t185 = (u32)(((s32)t184 >= (s32)t183) ? t183 : v134 + 1);
                                                                    m219 = t185;
                                                                }
                                                                m222 = m219;
                                                            }
                                                            m225 = m222;
                                                        }
                                                        m228 = m225;
                                                    }
                                                    m231 = m228;
                                                }
                                                m234 = m231;
                                            }
                                            m237 = m234;
                                        }
                                        m240 = m237;
                                    }
                                    m244 = m240;
                                }
                                m249 = m244;
                            } else {
                                m249 = 0x0;
                            }
                            m254 = m249;
                        }
                        m258 = m254;
                    }
                    m262 = m258;
                }
                m266 = m262;
            }
            m270 = m266;
        }
        m274 = m270;
    }
    return m274;
}
