// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj121A48C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x730];
    f32 mUnk758;  // 0x758
    u8 mPad75C[0x24];
    u8 mUnk780;  // 0x780
};

u32 Fn_710121A48C(Obj121A48C* self, u8* a1) __asm__("Fn_710121A48C");

// 0x710121A48C
u32 Fn_710121A48C(Obj121A48C* self, u8* a1) {
    f32 v0 = self->mUnk758;
    u32 m236;
    if (!(v0 > 0.0f)) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xAC126D56u) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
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
        u32 v7 = At<u32>((void*)m11, 0x0);
        u32 m111;
        if ((u32)(v7 + 0x1u) == 0) {
            u32 v8 = (u32)self->mUnk780;
            u32 t8 = (u32)((v8 != 0x0u) ? 1 : 0);
            m111 = t8;
        } else {
            u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
            u64 v9 = At<u64>((void*)t11, 0x0);
            u32 m104;
            if (v9 == 0) {
                u32 v10 = (u32)self->mUnk780;
                u32 t12 = (u32)((v10 != 0x0u) ? 1 : 0);
                m104 = t12;
            } else {
                u32 v11 = At<u32>((void*)v9, 0x18);
                u32 m97;
                if (v11 != v7) {
                    u32 v12 = (u32)self->mUnk780;
                    u32 t13 = (u32)((v12 != 0x0u) ? 1 : 0);
                    m97 = t13;
                } else {
                    u32 v13 = (u32)At<u8>((void*)v9, 0x1C);
                    u32 t14 = (u32)(v13 & 0x6u);
                    u32 m90;
                    if (t14 != 0x2u) {
                        u32 v14 = (u32)self->mUnk780;
                        u32 t15 = (u32)((v14 != 0x0u) ? 1 : 0);
                        m90 = t15;
                    } else {
                        u64 v15 = At<u64>((void*)v9, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x10);
                        u32 r0 = ((u32 (*)(u64, f32))v16)(v9, v0);
                        u32 m83;
                        if (r0 != 0xAC126D56u) {
                            u32 v17 = (u32)self->mUnk780;
                            u32 t16 = (u32)((v17 != 0x0u) ? 1 : 0);
                            m83 = t16;
                        } else {
                            u64 v18 = At<u64>((void*)v9, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x10);
                            u32 r1 = ((u32 (*)(u64))v19)(v9);
                            u32 m76;
                            if (r1 != 0xAC126D56u) {
                                u32 v20 = (u32)self->mUnk780;
                                u32 t17 = (u32)((v20 != 0x0u) ? 1 : 0);
                                m76 = t17;
                            } else {
                                u32 v21 = At<u32>((void*)v9, 0x138);
                                u32 m69;
                                if ((s32)v21 < (s32)0x1u) {
                                    u32 v22 = (u32)self->mUnk780;
                                    u32 t18 = (u32)((v22 != 0x0u) ? 1 : 0);
                                    m69 = t18;
                                } else {
                                    u64 v23 = self->mUnk20;
                                    u64 v24 = At<u64>((void*)v23, 0xF0);
                                    u64 v25 = (u64)(s32)At<u32>((void*)v23, 0xE8);
                                    u64 m26;
                                    if ((u32)v25 == 0) {
                                        u64 t19 = (u64)(v24 + (v25 << 2));
                                        u64 m15;
                                        if (v24 == t19) {
                                            m15 = (u64)(u64)G_71013CE3C0;  // cold
                                        } else {
                                            u64 v26 = At<u64>((void*)v23, 0xB0);
                                            u64 t20 = (u64)(v24 - v24);
                                            u64 t21 = (u64)(v26 + t20);
                                            m15 = t21;
                                        }
                                        m26 = m15;
                                    } else {
                                        u64 t22 = (u64)(v25 << 2);
                                        u64 m19;
                                        u64 l2 = v24;
                                        u64 l3 = t22;
                                        for (;;) {
                                            u32 v27 = At<u32>((void*)l2, 0x0);
                                            if (v27 == 0xAC126D56u) {
                                                u64 t23 = (u64)(v24 + (v25 << 2));
                                                if (l2 == t23) {
                                                    m19 = (u64)(u64)G_71013CE3C0;  // cold
                                                    break;
                                                } else {
                                                    u64 v28 = At<u64>((void*)v23, 0xB0);
                                                    u64 t24 = (u64)(l2 - v24);
                                                    u64 t25 = (u64)(v28 + t24);
                                                    m19 = t25;
                                                    break;
                                                }
                                            } else {
                                                u64 t26 = (u64)(l3 - 0x4ull);
                                                if (l3 != 0x4ull) {
                                                    u64 nl2 = (u64)((u64)l2 + 0x4);
                                                    u64 nl3 = t26;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    m19 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m26 = m19;
                                    }
                                    u32 v29 = At<u32>((void*)m26, 0x0);
                                    u32 m62;
                                    if ((u32)(v29 + 0x1u) == 0) {
                                        u32 v30 = (u32)self->mUnk780;
                                        u32 t27 = (u32)((v30 != 0x0u) ? 1 : 0);
                                        m62 = t27;
                                    } else {
                                        u64 t28 = (u64)((u64)v29 & 0x1FFFFull);
                                        u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
                                        u64 v31 = At<u64>((void*)t30, 0x0);
                                        u32 m56;
                                        if (v31 == 0) {
                                            u32 v32 = (u32)self->mUnk780;
                                            u32 t31 = (u32)((v32 != 0x0u) ? 1 : 0);
                                            m56 = t31;
                                        } else {
                                            u32 v33 = At<u32>((void*)v31, 0x18);
                                            u32 m50;
                                            if (v33 != v29) {
                                                u32 v34 = (u32)self->mUnk780;
                                                u32 t32 = (u32)((v34 != 0x0u) ? 1 : 0);
                                                m50 = t32;
                                            } else {
                                                u32 v35 = (u32)At<u8>((void*)v31, 0x1C);
                                                u32 t33 = (u32)(v35 & 0x6u);
                                                u32 m44;
                                                if (t33 != 0x2u) {
                                                    u32 v36 = (u32)self->mUnk780;
                                                    u32 t34 = (u32)((v36 != 0x0u) ? 1 : 0);
                                                    m44 = t34;
                                                } else {
                                                    u64 v37 = At<u64>((void*)v31, 0x0);
                                                    u64 v38 = At<u64>((void*)v37, 0x10);
                                                    u32 r2 = ((u32 (*)(u64))v38)(v31);
                                                    u32 m38;
                                                    if (r2 != 0xAC126D56u) {
                                                        u32 v39 = (u32)self->mUnk780;
                                                        u32 t35 = (u32)((v39 != 0x0u) ? 1 : 0);
                                                        m38 = t35;
                                                    } else {
                                                        u64 v40 = At<u64>((void*)v31, 0x0);
                                                        u64 v41 = At<u64>((void*)v40, 0x10);
                                                        u32 r3 = ((u32 (*)(u64))v41)(v31);
                                                        u32 m33;
                                                        if (r3 != 0xAC126D56u) {
                                                            u32 v42 = (u32)self->mUnk780;
                                                            u32 t36 = (u32)((v42 != 0x0u) ? 1 : 0);
                                                            m33 = t36;
                                                        } else {
                                                            f32 v43 = At<f32>((void*)v31, 0x130);
                                                            u32 m30;
                                                            if (!(v43 < 3.0f)) {
                                                                u32 v44 = (u32)self->mUnk780;
                                                                u32 t37 = (u32)((v44 != 0x0u) ? 1 : 0);
                                                                m30 = t37;
                                                            } else {
                                                                m30 = 0x0;
                                                            }
                                                            m33 = m30;
                                                        }
                                                        m38 = m33;
                                                    }
                                                    m44 = m38;
                                                }
                                                m50 = m44;
                                            }
                                            m56 = m50;
                                        }
                                        m62 = m56;
                                    }
                                    m69 = m62;
                                }
                                m76 = m69;
                            }
                            m83 = m76;
                        }
                        m90 = m83;
                    }
                    m97 = m90;
                }
                m104 = m97;
            }
            m111 = m104;
        }
        m236 = m111;
    } else {
        f32 v45 = G_71013BEC88;
        u32 m230;
        if (v0 < v45) {
            m230 = 0x0;
        } else {
            u64 v46 = self->mUnk20;
            u64 v47 = At<u64>((void*)v46, 0xF0);
            u64 v48 = (u64)(s32)At<u32>((void*)v46, 0xE8);
            u64 m124;
            if ((u32)v48 == 0) {
                u64 t38 = (u64)(v47 + (v48 << 2));
                u64 m113;
                if (v47 == t38) {
                    m113 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v49 = At<u64>((void*)v46, 0xB0);
                    u64 t39 = (u64)(v47 - v47);
                    u64 t40 = (u64)(v49 + t39);
                    m113 = t40;
                }
                m124 = m113;
            } else {
                u64 t41 = (u64)(v48 << 2);
                u64 m117;
                u64 l4 = v47;
                u64 l5 = t41;
                for (;;) {
                    u32 v50 = At<u32>((void*)l4, 0x0);
                    if (v50 == 0xAC126D56u) {
                        u64 t42 = (u64)(v47 + (v48 << 2));
                        if (l4 == t42) {
                            m117 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v51 = At<u64>((void*)v46, 0xB0);
                            u64 t43 = (u64)(l4 - v47);
                            u64 t44 = (u64)(v51 + t43);
                            m117 = t44;
                            break;
                        }
                    } else {
                        u64 t45 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t45;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m117 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m124 = m117;
            }
            u32 v52 = At<u32>((void*)m124, 0x0);
            u32 m224;
            if ((u32)(v52 + 0x1u) == 0) {
                u32 v53 = (u32)self->mUnk780;
                u32 t46 = (u32)((v53 != 0x0u) ? 1 : 0);
                m224 = t46;
            } else {
                u64 t47 = (u64)((u64)v52 & 0x1FFFFull);
                u64 t49 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t47];
                u64 v54 = At<u64>((void*)t49, 0x0);
                u32 m217;
                if (v54 == 0) {
                    u32 v55 = (u32)self->mUnk780;
                    u32 t50 = (u32)((v55 != 0x0u) ? 1 : 0);
                    m217 = t50;
                } else {
                    u32 v56 = At<u32>((void*)v54, 0x18);
                    u32 m210;
                    if (v56 != v52) {
                        u32 v57 = (u32)self->mUnk780;
                        u32 t51 = (u32)((v57 != 0x0u) ? 1 : 0);
                        m210 = t51;
                    } else {
                        u32 v58 = (u32)At<u8>((void*)v54, 0x1C);
                        u32 t52 = (u32)(v58 & 0x6u);
                        u32 m203;
                        if (t52 != 0x2u) {
                            u32 v59 = (u32)self->mUnk780;
                            u32 t53 = (u32)((v59 != 0x0u) ? 1 : 0);
                            m203 = t53;
                        } else {
                            u64 v60 = At<u64>((void*)v54, 0x0);
                            u64 v61 = At<u64>((void*)v60, 0x10);
                            u32 r4 = ((u32 (*)(u64, f32, f32))v61)(v54, v0, v45);
                            u32 m196;
                            if (r4 != 0xAC126D56u) {
                                u32 v62 = (u32)self->mUnk780;
                                u32 t54 = (u32)((v62 != 0x0u) ? 1 : 0);
                                m196 = t54;
                            } else {
                                u64 v63 = At<u64>((void*)v54, 0x0);
                                u64 v64 = At<u64>((void*)v63, 0x10);
                                u32 r5 = ((u32 (*)(u64))v64)(v54);
                                u32 m189;
                                if (r5 != 0xAC126D56u) {
                                    u32 v65 = (u32)self->mUnk780;
                                    u32 t55 = (u32)((v65 != 0x0u) ? 1 : 0);
                                    m189 = t55;
                                } else {
                                    u32 v66 = At<u32>((void*)v54, 0x138);
                                    u32 m182;
                                    if ((s32)v66 < (s32)0x1u) {
                                        u32 v67 = (u32)self->mUnk780;
                                        u32 t56 = (u32)((v67 != 0x0u) ? 1 : 0);
                                        m182 = t56;
                                    } else {
                                        u64 v68 = self->mUnk20;
                                        u64 v69 = At<u64>((void*)v68, 0xF0);
                                        u64 v70 = (u64)(s32)At<u32>((void*)v68, 0xE8);
                                        u64 m139;
                                        if ((u32)v70 == 0) {
                                            u64 t57 = (u64)(v69 + (v70 << 2));
                                            u64 m128;
                                            if (v69 == t57) {
                                                m128 = (u64)(u64)G_71013CE3C0;  // cold
                                            } else {
                                                u64 v71 = At<u64>((void*)v68, 0xB0);
                                                u64 t58 = (u64)(v69 - v69);
                                                u64 t59 = (u64)(v71 + t58);
                                                m128 = t59;
                                            }
                                            m139 = m128;
                                        } else {
                                            u64 t60 = (u64)(v70 << 2);
                                            u64 m132;
                                            u64 l6 = v69;
                                            u64 l7 = t60;
                                            for (;;) {
                                                u32 v72 = At<u32>((void*)l6, 0x0);
                                                if (v72 == 0xAC126D56u) {
                                                    u64 t61 = (u64)(v69 + (v70 << 2));
                                                    if (l6 == t61) {
                                                        m132 = (u64)(u64)G_71013CE3C0;  // cold
                                                        break;
                                                    } else {
                                                        u64 v73 = At<u64>((void*)v68, 0xB0);
                                                        u64 t62 = (u64)(l6 - v69);
                                                        u64 t63 = (u64)(v73 + t62);
                                                        m132 = t63;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t64 = (u64)(l7 - 0x4ull);
                                                    if (l7 != 0x4ull) {
                                                        u64 nl6 = (u64)((u64)l6 + 0x4);
                                                        u64 nl7 = t64;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        m132 = (u64)(u64)G_71013CE3C0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m139 = m132;
                                        }
                                        u32 v74 = At<u32>((void*)m139, 0x0);
                                        u32 m175;
                                        if ((u32)(v74 + 0x1u) == 0) {
                                            u32 v75 = (u32)self->mUnk780;
                                            u32 t65 = (u32)((v75 != 0x0u) ? 1 : 0);
                                            m175 = t65;
                                        } else {
                                            u64 t66 = (u64)((u64)v74 & 0x1FFFFull);
                                            u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t66];
                                            u64 v76 = At<u64>((void*)t68, 0x0);
                                            u32 m169;
                                            if (v76 == 0) {
                                                u32 v77 = (u32)self->mUnk780;
                                                u32 t69 = (u32)((v77 != 0x0u) ? 1 : 0);
                                                m169 = t69;
                                            } else {
                                                u32 v78 = At<u32>((void*)v76, 0x18);
                                                u32 m163;
                                                if (v78 != v74) {
                                                    u32 v79 = (u32)self->mUnk780;
                                                    u32 t70 = (u32)((v79 != 0x0u) ? 1 : 0);
                                                    m163 = t70;
                                                } else {
                                                    u32 v80 = (u32)At<u8>((void*)v76, 0x1C);
                                                    u32 t71 = (u32)(v80 & 0x6u);
                                                    u32 m157;
                                                    if (t71 != 0x2u) {
                                                        u32 v81 = (u32)self->mUnk780;
                                                        u32 t72 = (u32)((v81 != 0x0u) ? 1 : 0);
                                                        m157 = t72;
                                                    } else {
                                                        u64 v82 = At<u64>((void*)v76, 0x0);
                                                        u64 v83 = At<u64>((void*)v82, 0x10);
                                                        u32 r6 = ((u32 (*)(u64))v83)(v76);
                                                        u32 m151;
                                                        if (r6 != 0xAC126D56u) {
                                                            u32 v84 = (u32)self->mUnk780;
                                                            u32 t73 = (u32)((v84 != 0x0u) ? 1 : 0);
                                                            m151 = t73;
                                                        } else {
                                                            u64 v85 = At<u64>((void*)v76, 0x0);
                                                            u64 v86 = At<u64>((void*)v85, 0x10);
                                                            u32 r7 = ((u32 (*)(u64))v86)(v76);
                                                            u32 m146;
                                                            if (r7 != 0xAC126D56u) {
                                                                u32 v87 = (u32)self->mUnk780;
                                                                u32 t74 = (u32)((v87 != 0x0u) ? 1 : 0);
                                                                m146 = t74;
                                                            } else {
                                                                f32 v88 = At<f32>((void*)v76, 0x130);
                                                                u32 m143;
                                                                if (!(v88 < 3.0f)) {
                                                                    u32 v89 = (u32)self->mUnk780;
                                                                    u32 t75 = (u32)((v89 != 0x0u) ? 1 : 0);
                                                                    m143 = t75;
                                                                } else {
                                                                    m143 = 0x0;
                                                                }
                                                                m146 = m143;
                                                            }
                                                            m151 = m146;
                                                        }
                                                        m157 = m151;
                                                    }
                                                    m163 = m157;
                                                }
                                                m169 = m163;
                                            }
                                            m175 = m169;
                                        }
                                        m182 = m175;
                                    }
                                    m189 = m182;
                                }
                                m196 = m189;
                            }
                            m203 = m196;
                        }
                        m210 = m203;
                    }
                    m217 = m210;
                }
                m224 = m217;
            }
            m230 = m224;
        }
        m236 = m230;
    }
    return m236;
}
