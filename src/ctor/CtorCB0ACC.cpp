// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern ENGINE_API u8 G_71019E9978[] __asm__("g_71019E9978");
extern ENGINE_API u8 G_71019E99B0[] __asm__("g_71019E99B0");
extern u8 G_71019E99DC[] __asm__("g_71019E99DC");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjCB0ACC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x188];
    u16 mUnk1C0;  // 0x1C0
    u8 mPad1C2[0x6C];
    u8 mUnk22E;  // 0x22E
    u8 mPad22F[0x9];
    u8 mUnk238;  // 0x238
};

u64 Fn_7100CB0ACC(ObjCB0ACC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100CB0ACC");

// 0x7100CB0ACC
u64 Fn_7100CB0ACC(ObjCB0ACC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk22E;
    u64 m269;
    if (v0 != 0) {
        m269 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        self->mUnk1C0 = 0x0;
        self->mUnk22E = 0x1;
        u64 v2 = self->mUnk30;
        u32 v3 = At<u32>((void*)v2, 0x174);
        u64 t0 = (u64)((v1 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v1 + 0x18));
        u32 v4 = At<u32>((void*)t0, 0x0);
        u64 v5 = At<u64>(a1, 0x10);
        At<u8>(frame, 0x3C) = 0x0;
        u64 v6 = At<u64>((void*)v5, 0x8);
        At<u32>(frame, 0x8) = v4;
        u64 t1 = (u64)((u8*)v6) + 0x7F5F0ull;
        u64 v7 = At<u64>((void*)t1, 0x0);
        u64 m234;
        f32 m225;
        u64 m226;
        void* m227;
        u64 m232;
        u64 m233;
        if (v3 == 0x1344B4AAu) {
            u32 v8 = At<u32>((void*)v2, 0x19C);
            u64 m28;
            f32 m23;
            u64 m24;
            if (v8 == 0x1344B4AAu) {
                m28 = (u64)(u64)G_71019E9978;
                m23 = f0;
                m24 = (u64)(u64)self;
            } else {
                u64 v9 = At<u64>((void*)v7, 0x50);
                u64 v10 = (u64)(s32)At<u32>((void*)v7, 0x48);
                u64 t2 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
                u64 m7;
                u64 m6;
                if ((s32)(u32)v10 < (s32)0x1u) {
                    m7 = v9;  // cold
                    m6 = (u64)(u64)self;  // cold
                } else {
                    u64 t3 = (u64)(v10 + (v10 << 2));
                    u64 t4 = (u64)(t3 << 2);
                    u64 t5 = (u64)(((unsigned __int128)(u64)t4 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t6 = (u64)(t5 >> 4);
                    u64 m1;
                    u64 m0;
                    u64 l0 = (u64)(u64)self;
                    u64 l1 = v9;
                    u64 l2 = t6;
                    for (;;) {
                        u64 t7 = (u64)(l2 >> 1);
                        u64 t8 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                        u64 t9 = (u64)(l2 + t8);
                        u64 t10 = (u64)(l1 + t7 * 0x14ull);
                        u32 v11 = At<u32>((void*)t10, 0x0);
                        u64 t11 = (u64)((v11 < v8) ? t9 : t7);
                        u64 t12 = (u64)((v11 < v8) ? (u64)((u64)t10 + 0x14) : l1);
                        if ((s64)t11 > (s64)0x0ull) {
                            u64 nl0 = t8;
                            u64 nl1 = t12;
                            u64 nl2 = t11;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m1 = t12;
                            m0 = t8;
                            break;
                        }
                    }
                    m7 = m1;
                    m6 = m0;
                }
                u64 m21;
                f32 m18;
                if (t2 == m7) {
                    m21 = (u64)(u64)G_71019E9978;
                    m18 = f0;
                } else {
                    u32 v12 = At<u32>((void*)m7, 0x0);
                    u64 m16;
                    f32 m13;
                    if (v8 >= v12) {
                        u64 v13 = At<u64>((void*)v7, 0x60);  // warm 1
                        u64 m12;  // warm 1
                        f32 m9;  // warm 1
                        if (v13 == 0) {  // warm 1
                            m12 = (u64)(u64)G_71019E9978;  // warm 1
                            m9 = f0;  // warm 1
                        } else {
                            u64 t13 = (u64)(m7 - v9);  // warm 1
                            u64 t14 = (u64)((s64)t13 >> 2);  // warm 1
                            u64 t15 = (u64)(t14 * 0x3333333333333338ull);  // warm 1
                            u64 t16 = (u64)((u8*)v13) + t15;  // warm 1
                            f32 v14 = At<f32>((void*)t16, 0x0);  // warm 1
                            u64 t17 = (u64)((v14 > 0.0f) ? (u64)(u64)G_71019E99DC : (u64)(u64)G_71019E9978);  // warm 1
                            m12 = t17;  // warm 1
                            m9 = v14;  // warm 1
                        }
                        m16 = m12;  // warm 1
                        m13 = m9;  // warm 1
                    } else {
                        m16 = (u64)(u64)G_71019E9978;
                        m13 = f0;
                    }
                    m21 = m16;
                    m18 = m13;
                }
                m28 = m21;
                m23 = m18;
                m24 = m6;
            }
            m234 = m28;
            m225 = m23;
            m226 = m24;
            m227 = a1;
            m232 = a2;
            m233 = a3;
        } else {
            u64 v15 = At<u64>((void*)v7, 0x50);
            u64 v16 = (u64)(s32)At<u32>((void*)v7, 0x48);
            u64 t18 = (u64)(v15 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x14u);
            u64 m38;
            u64 m36;
            void* m37;
            u64 m39;
            u64 m40;
            if ((s32)(u32)v16 < (s32)0x1u) {
                m38 = v15;  // warm 1
                m36 = (u64)(u64)self;  // warm 1
                m37 = a1;  // warm 1
                m39 = a2;  // warm 1
                m40 = a3;  // warm 1
            } else {
                u64 t19 = (u64)(v16 + (v16 << 2));
                u64 t20 = (u64)(t19 << 2);
                u64 t21 = (u64)(((unsigned __int128)(u64)t20 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t22 = (u64)(t21 >> 4);
                u64 m32;
                u64 m30;
                void* m31;
                u32 m34;
                u64 m35;
                u64 l3 = (u64)(u64)self;
                u64 l4 = v15;
                u64 l5 = t22;
                for (;;) {
                    u64 t23 = (u64)(l5 >> 1);
                    u64 t24 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                    u64 t25 = (u64)(l5 + t24);
                    u64 t26 = (u64)(l4 + t23 * 0x14ull);
                    u32 v17 = At<u32>((void*)t26, 0x0);
                    u64 t27 = (u64)((v17 < v3) ? t25 : t23);
                    u64 t28 = (u64)((v17 < v3) ? (u64)((u64)t26 + 0x14) : l4);
                    if ((s64)t27 > (s64)0x0ull) {
                        u64 nl3 = t23;
                        u64 nl4 = t28;
                        u64 nl5 = t27;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m32 = t28;
                        m30 = t23;
                        m31 = (u8*)t26 + 0x14;
                        m34 = v17;
                        m35 = t24;
                        break;
                    }
                }
                m38 = m32;
                m36 = m30;
                m37 = m31;
                m39 = (u64)m34;
                m40 = m35;
            }
            u64 m223;
            f32 m214;
            u64 m215;
            if (t18 == m38) {
                u32 v18 = At<u32>((void*)v2, 0x19C);
                u64 m74;
                f32 m66;
                u64 m67;
                if (v18 == 0x1344B4AAu) {
                    m74 = (u64)(u64)G_71019E9978;
                    m66 = f0;
                    m67 = m36;
                } else {
                    u64 v19 = At<u64>((void*)v7, 0x50);
                    u64 v20 = (u64)(s32)At<u32>((void*)v7, 0x48);
                    u64 t29 = (u64)(v19 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x14u);
                    u64 m48;
                    u64 m47;
                    if ((s32)(u32)v20 < (s32)0x1u) {
                        m48 = v19;  // warm 1
                        m47 = m36;  // warm 1
                    } else {
                        u64 t30 = (u64)(v20 + (v20 << 2));
                        u64 t31 = (u64)(t30 << 2);
                        u64 t32 = (u64)(((unsigned __int128)(u64)t31 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t33 = (u64)(t32 >> 4);
                        u64 m42;
                        u64 m41;
                        u64 l6 = m36;
                        u64 l7 = v19;
                        u64 l8 = t33;
                        u64 l9 = m38;
                        for (;;) {
                            u64 t34 = (u64)(l8 >> 1);
                            u64 t35 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                            u64 t36 = (u64)(l8 + t35);
                            u64 t37 = (u64)(l7 + t34 * 0x14ull);
                            u32 v21 = At<u32>((void*)t37, 0x0);
                            u64 t38 = (u64)((v21 < v18) ? t36 : t34);
                            u64 t39 = (u64)((v21 < v18) ? (u64)((u64)t37 + 0x14) : l7);
                            if ((s64)t38 > (s64)0x0ull) {
                                u64 nl6 = t35;
                                u64 nl7 = t39;
                                u64 nl8 = t38;
                                u64 nl9 = t34;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m42 = t39;
                                m41 = t35;
                                break;
                            }
                        }
                        m48 = m42;
                        m47 = m41;
                    }
                    u64 m64;
                    f32 m61;
                    if (t29 == m48) {
                        m64 = (u64)(u64)G_71019E9978;
                        m61 = f0;
                    } else {
                        u32 v22 = At<u32>((void*)m48, 0x0);
                        u64 m59;
                        f32 m56;
                        if (v18 >= v22) {
                            u64 v23 = At<u64>((void*)v7, 0x60);  // warm 1
                            u64 m55;  // warm 1
                            f32 m52;  // warm 1
                            if (v23 == 0) {  // warm 1
                                m55 = (u64)(u64)G_71019E9978;  // warm 1
                                m52 = f0;  // warm 1
                            } else {
                                u64 t40 = (u64)(m48 - v19);  // warm 1
                                u64 t41 = (u64)((s64)t40 >> 2);  // warm 1
                                u64 t42 = (u64)(t41 * 0x3333333333333338ull);  // warm 1
                                u64 t43 = (u64)((u8*)v23) + t42;  // warm 1
                                f32 v24 = At<f32>((void*)t43, 0x0);  // warm 1
                                u64 t44 = (u64)((v24 > 0.0f) ? (u64)(u64)G_71019E99DC : (u64)(u64)G_71019E9978);  // warm 1
                                m55 = t44;  // warm 1
                                m52 = v24;  // warm 1
                            }
                            m59 = m55;  // warm 1
                            m56 = m52;  // warm 1
                        } else {
                            m59 = (u64)(u64)G_71019E9978;
                            m56 = f0;
                        }
                        m64 = m59;
                        m61 = m56;
                    }
                    m74 = m64;
                    m66 = m61;
                    m67 = m47;
                }
                m223 = m74;
                m214 = m66;
                m215 = m67;
            } else {
                u32 v25 = At<u32>((void*)m38, 0x0);
                u64 m212;
                f32 m203;
                u64 m204;
                if (v3 >= v25) {
                    u64 v26 = At<u64>((void*)v7, 0x60);  // warm 1
                    u64 m166;  // warm 1
                    f32 m157;  // warm 1
                    u64 m158;  // warm 1
                    if (v26 == 0) {  // warm 1
                        u32 v27 = At<u32>((void*)v2, 0x19C);  // warm 1
                        u64 m109;  // warm 1
                        f32 m101;  // warm 1
                        u64 m102;  // warm 1
                        if (v27 == 0x1344B4AAu) {  // warm 1
                            m109 = (u64)(u64)G_71019E9978;  // warm 1
                            m101 = f0;  // warm 1
                            m102 = m36;  // warm 1
                        } else {
                            u64 v28 = At<u64>((void*)v7, 0x50);  // warm 1
                            u64 v29 = (u64)(s32)At<u32>((void*)v7, 0x48);  // warm 1
                            u64 t45 = (u64)(v28 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0x14u);  // warm 1
                            u64 m83;  // warm 1
                            u64 m82;  // warm 1
                            if ((s32)(u32)v29 < (s32)0x1u) {  // warm 1
                                m83 = v28;  // warm 1
                                m82 = m36;  // warm 1
                            } else {
                                u64 t46 = (u64)(v29 + (v29 << 2));  // warm 1
                                u64 t47 = (u64)(t46 << 2);  // warm 1
                                u64 t48 = (u64)(((unsigned __int128)(u64)t47 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // warm 1
                                u64 t49 = (u64)(t48 >> 4);  // warm 1
                                u64 m77;  // warm 1
                                u64 m76;  // warm 1
                                u64 l10 = m36;  // warm 1
                                u64 l11 = v28;  // warm 1
                                u64 l12 = t49;  // warm 1
                                u64 l13 = m38;  // warm 1
                                for (;;) {  // warm 1
                                    u64 t50 = (u64)(l12 >> 1);  // warm 1
                                    u64 t51 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));  // warm 1
                                    u64 t52 = (u64)(l12 + t51);  // warm 1
                                    u64 t53 = (u64)(l11 + t50 * 0x14ull);  // warm 1
                                    u32 v30 = At<u32>((void*)t53, 0x0);  // warm 1
                                    u64 t54 = (u64)((v30 < v27) ? t52 : t50);  // warm 1
                                    u64 t55 = (u64)((v30 < v27) ? (u64)((u64)t53 + 0x14) : l11);  // warm 1
                                    if ((s64)t54 > (s64)0x0ull) {  // warm 1
                                        u64 nl10 = t51;  // warm 1
                                        u64 nl11 = t55;  // warm 1
                                        u64 nl12 = t54;  // warm 1
                                        u64 nl13 = t50;  // warm 1
                                        l10 = nl10;  // warm 1
                                        l11 = nl11;  // warm 1
                                        l12 = nl12;  // warm 1
                                        l13 = nl13;  // warm 1
                                        continue;
                                    } else {
                                        m77 = t55;  // warm 1
                                        m76 = t51;  // warm 1
                                        break;
                                    }
                                }
                                m83 = m77;  // warm 1
                                m82 = m76;  // warm 1
                            }
                            u64 m99;  // warm 1
                            f32 m96;  // warm 1
                            if (t45 == m83) {  // warm 1
                                m99 = (u64)(u64)G_71019E9978;  // warm 1
                                m96 = f0;  // warm 1
                            } else {
                                u32 v31 = At<u32>((void*)m83, 0x0);  // warm 1
                                u64 m94;  // warm 1
                                f32 m91;  // warm 1
                                if (v27 >= v31) {  // warm 1
                                    u64 v32 = At<u64>((void*)v7, 0x60);  // warm 1
                                    u64 m90;  // warm 1
                                    f32 m87;  // warm 1
                                    if (v32 == 0) {  // warm 1
                                        m90 = (u64)(u64)G_71019E9978;  // warm 1
                                        m87 = f0;  // warm 1
                                    } else {
                                        u64 t56 = (u64)(m83 - v28);  // warm 1
                                        u64 t57 = (u64)((s64)t56 >> 2);  // warm 1
                                        u64 t58 = (u64)(t57 * 0x3333333333333338ull);  // warm 1
                                        u64 t59 = (u64)((u8*)v32) + t58;  // warm 1
                                        f32 v33 = At<f32>((void*)t59, 0x0);  // warm 1
                                        u64 t60 = (u64)((v33 > 0.0f) ? (u64)(u64)G_71019E99DC : (u64)(u64)G_71019E9978);  // warm 1
                                        m90 = t60;  // warm 1
                                        m87 = v33;  // warm 1
                                    }
                                    m94 = m90;  // warm 1
                                    m91 = m87;  // warm 1
                                } else {
                                    m94 = (u64)(u64)G_71019E9978;  // warm 1
                                    m91 = f0;  // warm 1
                                }
                                m99 = m94;  // warm 1
                                m96 = m91;  // warm 1
                            }
                            m109 = m99;  // warm 1
                            m101 = m96;  // warm 1
                            m102 = m82;  // warm 1
                        }
                        m166 = m109;  // warm 1
                        m157 = m101;  // warm 1
                        m158 = m102;  // warm 1
                    } else {
                        u64 t61 = (u64)(m38 - v15);  // warm 1
                        u64 t62 = (u64)((s64)t61 >> 2);  // warm 1
                        u64 t63 = (u64)(t62 * 0x3333333333333338ull);  // warm 1
                        u64 t64 = (u64)((u8*)v26) + t63;  // warm 1
                        f32 v34 = At<f32>((void*)t64, 0x0);  // warm 1
                        u32 v35 = (u32)self->mUnk238;  // warm 1
                        u64 m155;  // warm 1
                        f32 m146;  // warm 1
                        u64 m147;  // warm 1
                        if ((v34 > 0.0f) ? v35 == 0x0u : 1) {  // warm 1
                            u32 v36 = At<u32>((void*)v2, 0x19C);  // warm 1
                            u64 m144;  // warm 1
                            f32 m136;  // warm 1
                            u64 m137;  // warm 1
                            if (v36 == 0x1344B4AAu) {  // warm 1
                                m144 = (u64)(u64)G_71019E9978;  // warm 1
                                m136 = v34;  // warm 1
                                m137 = m36;  // warm 1
                            } else {
                                u64 v37 = At<u64>((void*)v7, 0x50);  // warm 1
                                u64 v38 = (u64)(s32)At<u32>((void*)v7, 0x48);  // warm 1
                                u64 t65 = (u64)(v37 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x14u);  // warm 1
                                u64 m118;  // warm 1
                                u64 m117;  // warm 1
                                if ((s32)(u32)v38 < (s32)0x1u) {  // warm 1
                                    m118 = v37;  // warm 1
                                    m117 = m36;  // warm 1
                                } else {
                                    u64 t66 = (u64)(v38 + (v38 << 2));  // warm 1
                                    u64 t67 = (u64)(t66 << 2);  // warm 1
                                    u64 t68 = (u64)(((unsigned __int128)(u64)t67 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // warm 1
                                    u64 t69 = (u64)(t68 >> 4);  // warm 1
                                    u64 m112;  // warm 1
                                    u64 m111;  // warm 1
                                    u64 l14 = m36;  // warm 1
                                    u64 l15 = v37;  // warm 1
                                    u64 l16 = t69;  // warm 1
                                    u64 l17 = m38;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 t70 = (u64)(l16 >> 1);  // warm 1
                                        u64 t71 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));  // warm 1
                                        u64 t72 = (u64)(l16 + t71);  // warm 1
                                        u64 t73 = (u64)(l15 + t70 * 0x14ull);  // warm 1
                                        u32 v39 = At<u32>((void*)t73, 0x0);  // warm 1
                                        u64 t74 = (u64)((v39 < v36) ? t72 : t70);  // warm 1
                                        u64 t75 = (u64)((v39 < v36) ? (u64)((u64)t73 + 0x14) : l15);  // warm 1
                                        if ((s64)t74 > (s64)0x0ull) {  // warm 1
                                            u64 nl14 = t71;  // warm 1
                                            u64 nl15 = t75;  // warm 1
                                            u64 nl16 = t74;  // warm 1
                                            u64 nl17 = t70;  // warm 1
                                            l14 = nl14;  // warm 1
                                            l15 = nl15;  // warm 1
                                            l16 = nl16;  // warm 1
                                            l17 = nl17;  // warm 1
                                            continue;
                                        } else {
                                            m112 = t75;  // warm 1
                                            m111 = t71;  // warm 1
                                            break;
                                        }
                                    }
                                    m118 = m112;  // warm 1
                                    m117 = m111;  // warm 1
                                }
                                u64 m134;  // warm 1
                                f32 m131;  // warm 1
                                if (t65 == m118) {  // warm 1
                                    m134 = (u64)(u64)G_71019E9978;  // warm 1
                                    m131 = v34;  // warm 1
                                } else {
                                    u32 v40 = At<u32>((void*)m118, 0x0);  // warm 1
                                    u64 m129;  // warm 1
                                    f32 m126;  // warm 1
                                    if (v36 >= v40) {  // warm 1
                                        u64 v41 = At<u64>((void*)v7, 0x60);  // warm 1
                                        u64 m125;  // warm 1
                                        f32 m122;  // warm 1
                                        if (v41 == 0) {  // warm 1
                                            m125 = (u64)(u64)G_71019E9978;  // warm 1
                                            m122 = v34;  // warm 1
                                        } else {
                                            u64 t76 = (u64)(m118 - v37);  // warm 1
                                            u64 t77 = (u64)((s64)t76 >> 2);  // warm 1
                                            u64 t78 = (u64)(t77 * 0x3333333333333338ull);  // warm 1
                                            u64 t79 = (u64)((u8*)v41) + t78;  // warm 1
                                            f32 v42 = At<f32>((void*)t79, 0x0);  // warm 1
                                            u64 t80 = (u64)((v42 > 0.0f) ? (u64)(u64)G_71019E99DC : (u64)(u64)G_71019E9978);  // warm 1
                                            m125 = t80;  // warm 1
                                            m122 = v42;  // warm 1
                                        }
                                        m129 = m125;  // warm 1
                                        m126 = m122;  // warm 1
                                    } else {
                                        m129 = (u64)(u64)G_71019E9978;  // warm 1
                                        m126 = v34;  // warm 1
                                    }
                                    m134 = m129;  // warm 1
                                    m131 = m126;  // warm 1
                                }
                                m144 = m134;  // warm 1
                                m136 = m131;  // warm 1
                                m137 = m117;  // warm 1
                            }
                            m155 = m144;  // warm 1
                            m146 = m136;  // warm 1
                            m147 = m137;  // warm 1
                        } else {
                            m155 = (u64)(u64)G_71019E99B0;  // warm 1
                            m146 = v34;  // warm 1
                            m147 = m36;  // warm 1
                        }
                        m166 = m155;  // warm 1
                        m157 = m146;  // warm 1
                        m158 = m147;  // warm 1
                    }
                    m212 = m166;  // warm 1
                    m203 = m157;  // warm 1
                    m204 = m158;  // warm 1
                } else {
                    u32 v43 = At<u32>((void*)v2, 0x19C);
                    u64 m201;
                    f32 m193;
                    u64 m194;
                    if (v43 == 0x1344B4AAu) {
                        m201 = (u64)(u64)G_71019E9978;
                        m193 = f0;
                        m194 = m36;
                    } else {
                        u64 v44 = At<u64>((void*)v7, 0x50);
                        u64 v45 = (u64)(s32)At<u32>((void*)v7, 0x48);
                        u64 t81 = (u64)(v44 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x14u);
                        u64 m175;
                        u64 m174;
                        if ((s32)(u32)v45 < (s32)0x1u) {
                            m175 = v44;  // warm 1
                            m174 = m36;  // warm 1
                        } else {
                            u64 t82 = (u64)(v45 + (v45 << 2));
                            u64 t83 = (u64)(t82 << 2);
                            u64 t84 = (u64)(((unsigned __int128)(u64)t83 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t85 = (u64)(t84 >> 4);
                            u64 m169;
                            u64 m168;
                            u64 l18 = m36;
                            u64 l19 = v44;
                            u64 l20 = t85;
                            u64 l21 = m38;
                            for (;;) {
                                u64 t86 = (u64)(l20 >> 1);
                                u64 t87 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l20 >> 1));
                                u64 t88 = (u64)(l20 + t87);
                                u64 t89 = (u64)(l19 + t86 * 0x14ull);
                                u32 v46 = At<u32>((void*)t89, 0x0);
                                u64 t90 = (u64)((v46 < v43) ? t88 : t86);
                                u64 t91 = (u64)((v46 < v43) ? (u64)((u64)t89 + 0x14) : l19);
                                if ((s64)t90 > (s64)0x0ull) {
                                    u64 nl18 = t87;
                                    u64 nl19 = t91;
                                    u64 nl20 = t90;
                                    u64 nl21 = t86;
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    l21 = nl21;
                                    continue;
                                } else {
                                    m169 = t91;
                                    m168 = t87;
                                    break;
                                }
                            }
                            m175 = m169;
                            m174 = m168;
                        }
                        u64 m191;
                        f32 m188;
                        if (t81 == m175) {
                            m191 = (u64)(u64)G_71019E9978;
                            m188 = f0;
                        } else {
                            u32 v47 = At<u32>((void*)m175, 0x0);
                            u64 m186;
                            f32 m183;
                            if (v43 >= v47) {
                                u64 v48 = At<u64>((void*)v7, 0x60);  // warm 1
                                u64 m182;  // warm 1
                                f32 m179;  // warm 1
                                if (v48 == 0) {  // warm 1
                                    m182 = (u64)(u64)G_71019E9978;  // warm 1
                                    m179 = f0;  // warm 1
                                } else {
                                    u64 t92 = (u64)(m175 - v44);  // warm 1
                                    u64 t93 = (u64)((s64)t92 >> 2);  // warm 1
                                    u64 t94 = (u64)(t93 * 0x3333333333333338ull);  // warm 1
                                    u64 t95 = (u64)((u8*)v48) + t94;  // warm 1
                                    f32 v49 = At<f32>((void*)t95, 0x0);  // warm 1
                                    u64 t96 = (u64)((v49 > 0.0f) ? (u64)(u64)G_71019E99DC : (u64)(u64)G_71019E9978);  // warm 1
                                    m182 = t96;  // warm 1
                                    m179 = v49;  // warm 1
                                }
                                m186 = m182;  // warm 1
                                m183 = m179;  // warm 1
                            } else {
                                m186 = (u64)(u64)G_71019E9978;
                                m183 = f0;
                            }
                            m191 = m186;
                            m188 = m183;
                        }
                        m201 = m191;
                        m193 = m188;
                        m194 = m174;
                    }
                    m212 = m201;
                    m203 = m193;
                    m204 = m194;
                }
                m223 = m212;
                m214 = m203;
                m215 = m204;
            }
            m234 = m223;
            m225 = m214;
            m226 = m215;
            m227 = m37;
            m232 = m39;
            m233 = m40;
        }
        u32 v50 = At<u32>((void*)m234, 0x0);
        At<u64>(frame, 0x40) = 0x0;
        At<void*>(frame, 0x48) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v51 = self->mUnk10;
        u64 v52 = (u64)(s32)At<u32>((void*)v51, 0x30);
        u64 m256;
        u64 m255;
        if ((u32)v52 == 0) {
            m256 = (u64)(u64)m227;
            m255 = m226;
        } else {
            u64 v53 = At<u64>((void*)v51, 0x38);
            u64 t101 = (u64)(v52 << 6);
            u64 m249;
            u64 m248;
            f32 l22 = m225;
            f32 l23 = f1;
            f32 l24 = f2;
            f32 l25 = f3;
            f32 l26 = f4;
            f32 l27 = f5;
            f32 l28 = f6;
            f32 l29 = f7;
            u64 l30 = m226;
            u64 l31 = (u64)(u64)m227;
            u64 l32 = m232;
            u64 l33 = v53;
            u64 l34 = t101;
            u64 l35 = m233;
            u64 l36 = a4;
            u64 l37 = a5;
            u64 l38 = a6;
            u64 l39 = a7;
            for (;;) {
                u32 v54 = At<u32>((void*)l33, 0x0);
                u64 m242;
                u64 m243;
                if (v54 == v50) {
                    Pair2 p0 = Fn_FireConnection(self, a1, l33, (frame + 0x40), (frame + 0x8));
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    m242 = r0;
                    m243 = y0;
                } else {
                    m242 = l30;
                    m243 = l31;
                }
                u64 t102 = (u64)(l34 - 0x40ull);
                if (l34 != 0x40ull) {
                    u64 nl30 = m242;
                    u64 nl31 = m243;
                    u64 nl33 = (u64)((u64)l33 + 0x40);
                    u64 nl34 = t102;
                    l30 = nl30;
                    l31 = nl31;
                    l33 = nl33;
                    l34 = nl34;
                    continue;
                } else {
                    m249 = m243;
                    m248 = m242;
                    break;
                }
            }
            m256 = m249;
            m255 = m248;
        }
        u64 v55 = At<u64>(frame, 0x48);
        u32 m258;
        u32 t104 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m258 = t104;
        u64 m263;
        if ((s32)m258 <= (s32)0x0u) {
            u64 v56 = At<u64>(frame, 0x48);  // warm 1
            u64 v57 = At<u64>((void*)v56, 0x0);  // warm 1
            u64 v58 = At<u64>((void*)v57, 0x8);  // warm 1
            u64 r1 = ((u64 (*)(u64, u64, u64, u64))v58)(v56, m256, 0x0, 0x0);  // warm 1
            m263 = r1;  // warm 1
        } else {
            m263 = m255;
        }
        m269 = m263;
    }
    return m269;
}
