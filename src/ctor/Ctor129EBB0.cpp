// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj129EBB0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u32 mUnkA8;  // 0xA8
};

void* Init129EBB0(Obj129EBB0* self, u8* a1, u8* a2, f32 f0, f32 f1);

// 0x710129EBB0
void* Init129EBB0(Obj129EBB0* self, u8* a1, u8* a2, f32 f0, f32 f1) {
    u64 v0 = At<u64>(a2, 0x1A0);
    void* m312;
    f32 m310;
    f32 m311;
    if (v0 == 0) {
        m312 = self;
        m310 = f0;
        m311 = f1;
    } else {
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = self->mUnk30;
        u64 v3 = At<u64>((void*)v1, 0x8);
        u32 v4 = At<u32>((void*)v2, 0x10);
        u64 t0 = (u64)((u8*)v3) + 0x7F5F0ull;
        u64 v5 = At<u64>((void*)t0, 0x0);
        u32 m250;
        u64 m249;
        if (v4 == 0x1344B4AAu) {
            u32 v6 = At<u32>((void*)v2, 0x24);
            u32 m29;
            u64 m28;
            if (v6 == 0x1344B4AAu) {
                At<u32>((void*)v0, 0x2118) = 0x0;
                m29 = 0x0;
                m28 = (u64)(u64)a1;
            } else {
                u64 v7 = At<u64>((void*)v5, 0x50);
                u64 v8 = (u64)(s32)At<u32>((void*)v5, 0x48);
                u64 t1 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u);
                u64 m7;
                u64 m6;
                if ((s32)(u32)v8 < (s32)0x1u) {
                    m7 = v7;  // cold
                    m6 = (u64)(u64)a1;  // cold
                } else {
                    u64 t2 = (u64)&((f32*)(v8))[v8];
                    u64 t3 = (u64)(t2 << 2);
                    u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t5 = (u64)(t4 >> 4);
                    u64 m1;
                    u64 m0;
                    u64 l0 = (u64)(u64)a1;
                    u64 l1 = v7;
                    u64 l2 = t5;
                    for (;;) {
                        u64 t6 = (u64)(l2 >> 1);
                        u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                        u64 t8 = (u64)(l2 + t7);
                        u64 t9 = (u64)(l1 + t6 * 0x14ull);
                        u32 v9 = At<u32>((void*)t9, 0x0);
                        u64 t10 = (u64)((v9 < v6) ? t8 : t6);
                        u64 t11 = (u64)((v9 < v6) ? (u64)((u64)t9 + 0x14) : l1);
                        if ((s64)t10 > (s64)0x0ull) {
                            u64 nl0 = t6;
                            u64 nl1 = t11;
                            u64 nl2 = t10;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m1 = t11;
                            m0 = t6;
                            break;
                        }
                    }
                    m7 = m1;
                    m6 = m0;
                }
                u32 m23;
                if (t1 == m7) {
                    At<u32>((void*)v0, 0x2118) = 0x0;
                    m23 = 0x0;
                } else {
                    u32 v10 = At<u32>((void*)m7, 0x0);
                    u32 m18;
                    if (v6 >= v10) {
                        u64 v11 = At<u64>((void*)v5, 0x60);  // cold
                        u32 m14;  // cold
                        if (v11 == 0) {  // cold
                            At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                            m14 = 0x0;  // cold
                        } else {
                            u64 t12 = (u64)(m7 - v7);  // cold
                            u64 t13 = (u64)((s64)t12 >> 2);  // cold
                            u64 t14 = (u64)(t13 * 0x3333333333333338ull);  // cold
                            u64 t15 = (u64)((u8*)v11) + t14;  // cold
                            f32 v12 = At<f32>((void*)t15, 0x0);  // cold
                            u32 m11;  // cold
                            if (!(v12 > 0.0f)) {  // cold
                                At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                m11 = 0x0;  // cold
                            } else {
                                u32 v13 = At<u32>((void*)v2, 0x8);  // cold
                                u32 v14 = self->mUnkA8;  // cold
                                u32 t16 = (u32)(v13 - v14);  // cold
                                At<u32>((void*)v0, 0x2118) = t16;  // cold
                                u64 v15 = self->mUnk30;  // cold
                                u32 v16 = At<u32>((void*)v15, 0x8);  // cold
                                m11 = v16;  // cold
                            }
                            m14 = m11;  // cold
                        }
                        m18 = m14;  // cold
                    } else {
                        At<u32>((void*)v0, 0x2118) = 0x0;
                        m18 = 0x0;
                    }
                    m23 = m18;
                }
                m29 = m23;
                m28 = m6;
            }
            m250 = m29;
            m249 = m28;
        } else {
            u64 v17 = At<u64>((void*)v5, 0x50);
            u64 v18 = (u64)(s32)At<u32>((void*)v5, 0x48);
            u64 t17 = (u64)(v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x14u);
            u64 m43;
            u64 m42;
            if ((s32)(u32)v18 < (s32)0x1u) {
                m43 = v17;  // cold
                m42 = (u64)(u64)a1;  // cold
            } else {
                u64 t18 = (u64)(v18 + (v18 << 2));
                u64 t19 = (u64)(t18 << 2);
                u64 t20 = (u64)(((unsigned __int128)(u64)t19 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t21 = (u64)(t20 >> 4);
                u64 m37;
                u64 m36;
                u64 l3 = t21;
                u64 l4 = v17;
                u64 l5 = (u64)(u64)a2;
                for (;;) {
                    u64 t22 = (u64)(l3 >> 1);
                    u64 t23 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u64 t24 = (u64)(l3 + t23);
                    u64 t25 = (u64)(l4 + t22 * 0x14ull);
                    u32 v19 = At<u32>((void*)t25, 0x0);
                    u64 t26 = (u64)((v19 < v4) ? t24 : t22);
                    u64 t27 = (u64)((v19 < v4) ? (u64)((u64)t25 + 0x14) : l4);
                    if ((s64)t26 > (s64)0x0ull) {
                        u64 nl3 = t26;
                        u64 nl4 = t27;
                        u64 nl5 = t22;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m37 = t27;
                        m36 = t26;
                        break;
                    }
                }
                m43 = m37;
                m42 = m36;
            }
            u32 m239;
            u64 m238;
            if (t17 == m43) {
                u32 v20 = At<u32>((void*)v2, 0x24);
                u32 m78;
                u64 m77;
                if (v20 == 0x1344B4AAu) {
                    At<u32>((void*)v0, 0x2118) = 0x0;
                    m78 = 0x0;
                    m77 = m42;
                } else {
                    u64 v21 = At<u64>((void*)v5, 0x50);
                    u64 v22 = (u64)(s32)At<u32>((void*)v5, 0x48);
                    u64 t28 = (u64)(v21 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x14u);
                    u64 m55;
                    u64 m54;
                    if ((s32)(u32)v22 < (s32)0x1u) {
                        m55 = v21;  // cold
                        m54 = m42;  // cold
                    } else {
                        u64 t29 = (u64)(v22 + (v22 << 2));
                        u64 t30 = (u64)(t29 << 2);
                        u64 t31 = (u64)(((unsigned __int128)(u64)t30 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t32 = (u64)(t31 >> 4);
                        u64 m49;
                        u64 m48;
                        u64 l6 = m42;
                        u64 l7 = v21;
                        u64 l8 = t32;
                        for (;;) {
                            u64 t33 = (u64)(l8 >> 1);
                            u64 t34 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                            u64 t35 = (u64)(l8 + t34);
                            u64 t36 = (u64)(l7 + t33 * 0x14ull);
                            u32 v23 = At<u32>((void*)t36, 0x0);
                            u64 t37 = (u64)((v23 < v20) ? t35 : t33);
                            u64 t38 = (u64)((v23 < v20) ? (u64)((u64)t36 + 0x14) : l7);
                            if ((s64)t37 > (s64)0x0ull) {
                                u64 nl6 = t33;
                                u64 nl7 = t38;
                                u64 nl8 = t37;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m49 = t38;
                                m48 = t33;
                                break;
                            }
                        }
                        m55 = m49;
                        m54 = m48;
                    }
                    u32 m72;
                    if (t28 == m55) {
                        At<u32>((void*)v0, 0x2118) = 0x0;
                        m72 = 0x0;
                    } else {
                        u32 v24 = At<u32>((void*)m55, 0x0);
                        u32 m67;
                        if (v20 >= v24) {
                            u64 v25 = At<u64>((void*)v5, 0x60);  // cold
                            u32 m63;  // cold
                            if (v25 == 0) {  // cold
                                At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                m63 = 0x0;  // cold
                            } else {
                                u64 t39 = (u64)(m55 - v21);  // cold
                                u64 t40 = (u64)((s64)t39 >> 2);  // cold
                                u64 t41 = (u64)(t40 * 0x3333333333333338ull);  // cold
                                u64 t42 = (u64)((u8*)v25) + t41;  // cold
                                f32 v26 = At<f32>((void*)t42, 0x0);  // cold
                                u32 m60;  // cold
                                if (!(v26 > 0.0f)) {  // cold
                                    At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                    m60 = 0x0;  // cold
                                } else {
                                    u32 v27 = At<u32>((void*)v2, 0x8);  // cold
                                    u32 v28 = self->mUnkA8;  // cold
                                    u32 t43 = (u32)(v27 - v28);  // cold
                                    At<u32>((void*)v0, 0x2118) = t43;  // cold
                                    u64 v29 = self->mUnk30;  // cold
                                    u32 v30 = At<u32>((void*)v29, 0x8);  // cold
                                    m60 = v30;  // cold
                                }
                                m63 = m60;  // cold
                            }
                            m67 = m63;  // cold
                        } else {
                            At<u32>((void*)v0, 0x2118) = 0x0;
                            m67 = 0x0;
                        }
                        m72 = m67;
                    }
                    m78 = m72;
                    m77 = m54;
                }
                m239 = m78;
                m238 = m77;
            } else {
                u32 v31 = At<u32>((void*)m43, 0x0);
                u32 m228;
                u64 m227;
                if (v4 >= v31) {
                    u64 v32 = At<u64>((void*)v5, 0x60);  // cold
                    u32 m178;  // cold
                    u64 m177;  // cold
                    if (v32 == 0) {  // cold
                        u32 v33 = At<u32>((void*)v2, 0x24);  // cold
                        u32 m117;  // cold
                        u64 m116;  // cold
                        if (v33 == 0x1344B4AAu) {  // cold
                            At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                            m117 = 0x0;  // cold
                            m116 = m42;  // cold
                        } else {
                            u64 v34 = At<u64>((void*)v5, 0x50);  // cold
                            u64 v35 = (u64)(s32)At<u32>((void*)v5, 0x48);  // cold
                            u64 t44 = (u64)(v34 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x14u);  // cold
                            u64 m94;  // cold
                            u64 m93;  // cold
                            if ((s32)(u32)v35 < (s32)0x1u) {  // cold
                                m94 = v34;  // cold
                                m93 = m42;  // cold
                            } else {
                                u64 t45 = (u64)(v35 + (v35 << 2));  // cold
                                u64 t46 = (u64)(t45 << 2);  // cold
                                u64 t47 = (u64)(((unsigned __int128)(u64)t46 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // cold
                                u64 t48 = (u64)(t47 >> 4);  // cold
                                u64 m88;  // cold
                                u64 m87;  // cold
                                u64 l9 = m42;  // cold
                                u64 l10 = v34;  // cold
                                u64 l11 = t48;  // cold
                                for (;;) {  // cold
                                    u64 t49 = (u64)(l11 >> 1);  // cold
                                    u64 t50 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));  // cold
                                    u64 t51 = (u64)(l11 + t50);  // cold
                                    u64 t52 = (u64)(l10 + t49 * 0x14ull);  // cold
                                    u32 v36 = At<u32>((void*)t52, 0x0);  // cold
                                    u64 t53 = (u64)((v36 < v33) ? t51 : t49);  // cold
                                    u64 t54 = (u64)((v36 < v33) ? (u64)((u64)t52 + 0x14) : l10);  // cold
                                    if ((s64)t53 > (s64)0x0ull) {  // cold
                                        u64 nl9 = t49;  // cold
                                        u64 nl10 = t54;  // cold
                                        u64 nl11 = t53;  // cold
                                        l9 = nl9;  // cold
                                        l10 = nl10;  // cold
                                        l11 = nl11;  // cold
                                        continue;
                                    } else {
                                        m88 = t54;  // cold
                                        m87 = t49;  // cold
                                        break;
                                    }
                                }
                                m94 = m88;  // cold
                                m93 = m87;  // cold
                            }
                            u32 m111;  // cold
                            if (t44 == m94) {  // cold
                                At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                m111 = 0x0;  // cold
                            } else {
                                u32 v37 = At<u32>((void*)m94, 0x0);  // cold
                                u32 m106;  // cold
                                if (v33 >= v37) {  // cold
                                    u64 v38 = At<u64>((void*)v5, 0x60);  // cold
                                    u32 m102;  // cold
                                    if (v38 == 0) {  // cold
                                        At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                        m102 = 0x0;  // cold
                                    } else {
                                        u64 t55 = (u64)(m94 - v34);  // cold
                                        u64 t56 = (u64)((s64)t55 >> 2);  // cold
                                        u64 t57 = (u64)(t56 * 0x3333333333333338ull);  // cold
                                        u64 t58 = (u64)((u8*)v38) + t57;  // cold
                                        f32 v39 = At<f32>((void*)t58, 0x0);  // cold
                                        u32 m99;  // cold
                                        if (!(v39 > 0.0f)) {  // cold
                                            At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                            m99 = 0x0;  // cold
                                        } else {
                                            u32 v40 = At<u32>((void*)v2, 0x8);  // cold
                                            u32 v41 = self->mUnkA8;  // cold
                                            u32 t59 = (u32)(v40 - v41);  // cold
                                            At<u32>((void*)v0, 0x2118) = t59;  // cold
                                            u64 v42 = self->mUnk30;  // cold
                                            u32 v43 = At<u32>((void*)v42, 0x8);  // cold
                                            m99 = v43;  // cold
                                        }
                                        m102 = m99;  // cold
                                    }
                                    m106 = m102;  // cold
                                } else {
                                    At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                    m106 = 0x0;  // cold
                                }
                                m111 = m106;  // cold
                            }
                            m117 = m111;  // cold
                            m116 = m93;  // cold
                        }
                        m178 = m117;  // cold
                        m177 = m116;  // cold
                    } else {
                        u64 t60 = (u64)(m43 - v17);  // cold
                        u64 t61 = (u64)((s64)t60 >> 2);  // cold
                        u64 t62 = (u64)(t61 * 0x3333333333333338ull);  // cold
                        u64 t63 = (u64)((u8*)v32) + t62;  // cold
                        f32 v44 = At<f32>((void*)t63, 0x0);  // cold
                        u32 m167;  // cold
                        u64 m166;  // cold
                        if (!(v44 > 0.0f)) {  // cold
                            u32 v45 = At<u32>((void*)v2, 0x24);  // cold
                            u32 m156;  // cold
                            u64 m155;  // cold
                            if (v45 == 0x1344B4AAu) {  // cold
                                At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                m156 = 0x0;  // cold
                                m155 = m42;  // cold
                            } else {
                                u64 v46 = At<u64>((void*)v5, 0x50);  // cold
                                u64 v47 = (u64)(s32)At<u32>((void*)v5, 0x48);  // cold
                                u64 t64 = (u64)(v46 + (u64)(s64)(s32)(u32)v47 * (u64)(s64)(s32)0x14u);  // cold
                                u64 m133;  // cold
                                u64 m132;  // cold
                                if ((s32)(u32)v47 < (s32)0x1u) {  // cold
                                    m133 = v46;  // cold
                                    m132 = m42;  // cold
                                } else {
                                    u64 t65 = (u64)(v47 + (v47 << 2));  // cold
                                    u64 t66 = (u64)(t65 << 2);  // cold
                                    u64 t67 = (u64)(((unsigned __int128)(u64)t66 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // cold
                                    u64 t68 = (u64)(t67 >> 4);  // cold
                                    u64 m127;  // cold
                                    u64 m126;  // cold
                                    u64 l12 = m42;  // cold
                                    u64 l13 = v46;  // cold
                                    u64 l14 = t68;  // cold
                                    for (;;) {  // cold
                                        u64 t69 = (u64)(l14 >> 1);  // cold
                                        u64 t70 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));  // cold
                                        u64 t71 = (u64)(l14 + t70);  // cold
                                        u64 t72 = (u64)(l13 + t69 * 0x14ull);  // cold
                                        u32 v48 = At<u32>((void*)t72, 0x0);  // cold
                                        u64 t73 = (u64)((v48 < v45) ? t71 : t69);  // cold
                                        u64 t74 = (u64)((v48 < v45) ? (u64)((u64)t72 + 0x14) : l13);  // cold
                                        if ((s64)t73 > (s64)0x0ull) {  // cold
                                            u64 nl12 = t69;  // cold
                                            u64 nl13 = t74;  // cold
                                            u64 nl14 = t73;  // cold
                                            l12 = nl12;  // cold
                                            l13 = nl13;  // cold
                                            l14 = nl14;  // cold
                                            continue;
                                        } else {
                                            m127 = t74;  // cold
                                            m126 = t69;  // cold
                                            break;
                                        }
                                    }
                                    m133 = m127;  // cold
                                    m132 = m126;  // cold
                                }
                                u32 m150;  // cold
                                if (t64 == m133) {  // cold
                                    At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                    m150 = 0x0;  // cold
                                } else {
                                    u32 v49 = At<u32>((void*)m133, 0x0);  // cold
                                    u32 m145;  // cold
                                    if (v45 >= v49) {  // cold
                                        u64 v50 = At<u64>((void*)v5, 0x60);  // cold
                                        u32 m141;  // cold
                                        if (v50 == 0) {  // cold
                                            At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                            m141 = 0x0;  // cold
                                        } else {
                                            u64 t75 = (u64)(m133 - v46);  // cold
                                            u64 t76 = (u64)((s64)t75 >> 2);  // cold
                                            u64 t77 = (u64)(t76 * 0x3333333333333338ull);  // cold
                                            u64 t78 = (u64)((u8*)v50) + t77;  // cold
                                            f32 v51 = At<f32>((void*)t78, 0x0);  // cold
                                            u32 m138;  // cold
                                            if (!(v51 > 0.0f)) {  // cold
                                                At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                                m138 = 0x0;  // cold
                                            } else {
                                                u32 v52 = At<u32>((void*)v2, 0x8);  // cold
                                                u32 v53 = self->mUnkA8;  // cold
                                                u32 t79 = (u32)(v52 - v53);  // cold
                                                At<u32>((void*)v0, 0x2118) = t79;  // cold
                                                u64 v54 = self->mUnk30;  // cold
                                                u32 v55 = At<u32>((void*)v54, 0x8);  // cold
                                                m138 = v55;  // cold
                                            }
                                            m141 = m138;  // cold
                                        }
                                        m145 = m141;  // cold
                                    } else {
                                        At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                        m145 = 0x0;  // cold
                                    }
                                    m150 = m145;  // cold
                                }
                                m156 = m150;  // cold
                                m155 = m132;  // cold
                            }
                            m167 = m156;  // cold
                            m166 = m155;  // cold
                        } else {
                            u32 v56 = At<u32>((void*)v2, 0x8);  // cold
                            u32 v57 = self->mUnkA8;  // cold
                            u32 t80 = (u32)(v56 - v57);  // cold
                            At<u32>((void*)v0, 0x2118) = t80;  // cold
                            u64 v58 = self->mUnk30;  // cold
                            u32 v59 = At<u32>((void*)v58, 0x8);  // cold
                            m167 = v59;  // cold
                            m166 = m42;  // cold
                        }
                        m178 = m167;  // cold
                        m177 = m166;  // cold
                    }
                    m228 = m178;  // cold
                    m227 = m177;  // cold
                } else {
                    u32 v60 = At<u32>((void*)v2, 0x24);
                    u32 m217;
                    u64 m216;
                    if (v60 == 0x1344B4AAu) {
                        At<u32>((void*)v0, 0x2118) = 0x0;
                        m217 = 0x0;
                        m216 = m42;
                    } else {
                        u64 v61 = At<u64>((void*)v5, 0x50);
                        u64 v62 = (u64)(s32)At<u32>((void*)v5, 0x48);
                        u64 t81 = (u64)(v61 + (u64)(s64)(s32)(u32)v62 * (u64)(s64)(s32)0x14u);
                        u64 m194;
                        u64 m193;
                        if ((s32)(u32)v62 < (s32)0x1u) {
                            m194 = v61;  // cold
                            m193 = m42;  // cold
                        } else {
                            u64 t82 = (u64)(v62 + (v62 << 2));
                            u64 t83 = (u64)(t82 << 2);
                            u64 t84 = (u64)(((unsigned __int128)(u64)t83 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t85 = (u64)(t84 >> 4);
                            u64 m188;
                            u64 m187;
                            u64 l15 = m42;
                            u64 l16 = v61;
                            u64 l17 = t85;
                            for (;;) {
                                u64 t86 = (u64)(l17 >> 1);
                                u64 t87 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
                                u64 t88 = (u64)(l17 + t87);
                                u64 t89 = (u64)(l16 + t86 * 0x14ull);
                                u32 v63 = At<u32>((void*)t89, 0x0);
                                u64 t90 = (u64)((v63 < v60) ? t88 : t86);
                                u64 t91 = (u64)((v63 < v60) ? (u64)((u64)t89 + 0x14) : l16);
                                if ((s64)t90 > (s64)0x0ull) {
                                    u64 nl15 = t86;
                                    u64 nl16 = t91;
                                    u64 nl17 = t90;
                                    l15 = nl15;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                } else {
                                    m188 = t91;
                                    m187 = t86;
                                    break;
                                }
                            }
                            m194 = m188;
                            m193 = m187;
                        }
                        u32 m211;
                        if (t81 == m194) {
                            At<u32>((void*)v0, 0x2118) = 0x0;
                            m211 = 0x0;
                        } else {
                            u32 v64 = At<u32>((void*)m194, 0x0);
                            u32 m206;
                            if (v60 >= v64) {
                                u64 v65 = At<u64>((void*)v5, 0x60);  // cold
                                u32 m202;  // cold
                                if (v65 == 0) {  // cold
                                    At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                    m202 = 0x0;  // cold
                                } else {
                                    u64 t92 = (u64)(m194 - v61);  // cold
                                    u64 t93 = (u64)((s64)t92 >> 2);  // cold
                                    u64 t94 = (u64)(t93 * 0x3333333333333338ull);  // cold
                                    u64 t95 = (u64)((u8*)v65) + t94;  // cold
                                    f32 v66 = At<f32>((void*)t95, 0x0);  // cold
                                    u32 m199;  // cold
                                    if (!(v66 > 0.0f)) {  // cold
                                        At<u32>((void*)v0, 0x2118) = 0x0;  // cold
                                        m199 = 0x0;  // cold
                                    } else {
                                        u32 v67 = At<u32>((void*)v2, 0x8);  // cold
                                        u32 v68 = self->mUnkA8;  // cold
                                        u32 t96 = (u32)(v67 - v68);  // cold
                                        At<u32>((void*)v0, 0x2118) = t96;  // cold
                                        u64 v69 = self->mUnk30;  // cold
                                        u32 v70 = At<u32>((void*)v69, 0x8);  // cold
                                        m199 = v70;  // cold
                                    }
                                    m202 = m199;  // cold
                                }
                                m206 = m202;  // cold
                            } else {
                                At<u32>((void*)v0, 0x2118) = 0x0;
                                m206 = 0x0;
                            }
                            m211 = m206;
                        }
                        m217 = m211;
                        m216 = m193;
                    }
                    m228 = m217;
                    m227 = m216;
                }
                m239 = m228;
                m238 = m227;
            }
            m250 = m239;
            m249 = m238;
        }
        At<u32>((void*)v0, 0x211C) = m250;
        u64 v71 = At<u64>((void*)v5, 0x50);
        u64 v72 = (u64)(s32)At<u32>((void*)v5, 0x48);
        u64 t97 = (u64)(v71 + (u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0x14u);
        u64 v73 = self->mUnk30;
        u64 m265;
        if ((s32)(u32)v72 < (s32)0x1u) {
            m265 = v71;  // cold
        } else {
            u64 t98 = (u64)(v72 + (v72 << 2));
            u32 v74 = At<u32>((void*)v73, 0x38);
            u64 t99 = (u64)(t98 << 2);
            u64 t100 = (u64)(((unsigned __int128)(u64)t99 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t101 = (u64)(t100 >> 4);
            u64 m259;
            u64 l18 = m249;
            u64 l19 = v71;
            u64 l20 = t101;
            for (;;) {
                u64 t102 = (u64)(l20 >> 1);
                u64 t103 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l20 >> 1));
                u64 t104 = (u64)(l20 + t103);
                u64 t105 = (u64)(l19 + t102 * 0x14ull);
                u32 v75 = At<u32>((void*)t105, 0x0);
                u64 t106 = (u64)((v75 < v74) ? t104 : t102);
                u64 t107 = (u64)((v75 < v74) ? (u64)((u64)t105 + 0x14) : l19);
                if ((s64)t106 > (s64)0x0ull) {
                    u64 nl18 = t102;
                    u64 nl19 = t107;
                    u64 nl20 = t106;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m259 = t107;
                    break;
                }
            }
            m265 = m259;
        }
        f32 m278;
        f32 m279;
        if (t97 == m265) {
            m278 = 0.5f;
            m279 = f1;
        } else {
            u32 v76 = At<u32>((void*)v73, 0x38);
            u32 v77 = At<u32>((void*)m265, 0x0);
            f32 m273;
            f32 m274;
            if (v76 >= v77) {
                u64 v78 = At<u64>((void*)v5, 0x60);  // cold
                f32 m269;  // cold
                f32 m270;  // cold
                if (v78 == 0) {  // cold
                    m269 = 0.5f;  // cold
                    m270 = f1;  // cold
                } else {
                    u64 t108 = (u64)(m265 - v71);  // cold
                    u64 t109 = (u64)((s64)t108 >> 2);  // cold
                    u64 t110 = (u64)(t109 * 0x3333333333333338ull);  // cold
                    u64 t111 = (u64)((u8*)v78) + t110;  // cold
                    f32 v79 = At<f32>((void*)t111, 0x0);  // cold
                    f32 t112 = v79 + 0.5f;  // cold
                    m269 = t112;  // cold
                    m270 = 0.5f;  // cold
                }
                m273 = m269;  // cold
                m274 = m270;  // cold
            } else {
                m273 = 0.5f;
                m274 = f1;
            }
            m278 = m273;
            m279 = m274;
        }
        u32 t113 = (u32)(__builtin_floorf(m278) != __builtin_floorf(m278) ? 0 : __builtin_floorf(m278) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m278) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m278));
        At<u32>((void*)v0, 0x2120) = t113;
        u64 v80 = At<u64>((void*)v5, 0x50);
        u64 v81 = (u64)(s32)At<u32>((void*)v5, 0x48);
        u64 v82 = self->mUnk30;
        u64 t114 = (u64)(v80 + (u64)(s64)(s32)(u32)v81 * (u64)(s64)(s32)0x14u);
        u64 m291;
        void* m289;
        if ((s32)(u32)v81 < (s32)0x1u) {
            m291 = v80;  // cold
            m289 = self;  // cold
        } else {
            u64 t115 = (u64)(v81 + (v81 << 2));
            u64 t116 = (u64)(t115 << 2);
            u64 t117 = (u64)(((unsigned __int128)(u64)t116 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u32 v83 = At<u32>((void*)v82, 0x38);
            u64 t118 = (u64)(t117 >> 4);
            u64 m285;
            void* m283;
            u64 l21 = (u64)(u64)self;
            u64 l22 = v80;
            u64 l23 = t118;
            for (;;) {
                u64 t119 = (u64)(l23 >> 1);
                u64 t120 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l23 >> 1));
                u64 t121 = (u64)(l23 + t120);
                u64 t122 = (u64)(l22 + t119 * 0x14ull);
                u32 v84 = At<u32>((void*)t122, 0x0);
                u64 t123 = (u64)((v84 < v83) ? t121 : t119);
                u64 t124 = (u64)((v84 < v83) ? (u64)((u64)t122 + 0x14) : l22);
                if ((s64)t123 > (s64)0x0ull) {
                    u64 nl21 = (u64)((u64)t122 + 0x14);
                    u64 nl22 = t124;
                    u64 nl23 = t123;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                } else {
                    m285 = t124;
                    m283 = (u8*)t122 + 0x14;
                    break;
                }
            }
            m291 = m285;
            m289 = m283;
        }
        f32 m304;
        f32 m305;
        if (t114 == m291) {
            m304 = 0.5f;
            m305 = m279;
        } else {
            u32 v85 = At<u32>((void*)v82, 0x38);
            u32 v86 = At<u32>((void*)m291, 0x0);
            f32 m299;
            f32 m300;
            if (v85 >= v86) {
                u64 v87 = At<u64>((void*)v5, 0x60);  // cold
                f32 m294;  // cold
                f32 m295;  // cold
                if (v87 == 0) {  // cold
                    m294 = 0.5f;  // cold
                    m295 = m279;  // cold
                } else {
                    u64 t125 = (u64)(m291 - v80);  // cold
                    u64 t126 = (u64)((s64)t125 >> 2);  // cold
                    u64 t127 = (u64)(v87 + t126 * 0x3333333333333338ull);  // cold
                    f32 v88 = At<f32>((void*)t127, 0xC);  // cold
                    f32 t128 = v88 + 0.5f;  // cold
                    m294 = t128;  // cold
                    m295 = 0.5f;  // cold
                }
                m299 = m294;  // cold
                m300 = m295;  // cold
            } else {
                m299 = 0.5f;
                m300 = m279;
            }
            m304 = m299;
            m305 = m300;
        }
        u32 t129 = (u32)(__builtin_floorf(m304) != __builtin_floorf(m304) ? 0 : __builtin_floorf(m304) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m304) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m304));
        At<u32>((void*)v0, 0x2124) = t129;
        m312 = m289;
        m310 = m304;
        m311 = m305;
    }
    return m312;
}
