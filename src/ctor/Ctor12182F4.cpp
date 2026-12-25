// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101875218[] __asm__("g_7101875218");
extern u32 G_71019EF1C8 __asm__("g_71019EF1C8");
void Fn_710027F1E8(u64, void*, f32) __asm__("_ZN17GameVariableTable8SetValueERK15GameVariableReff");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_LinkChecker_IsLinkReady(u64, void*) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");
Result Fn_TransformAabb(void*, u64) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj12182F4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x628];
    f32 mUnk660;  // 0x660
    u8 mUnk664;  // 0x664
    u8 mUnk665;  // 0x665
    u8 mUnk666;  // 0x666
    u8 mUnk667;  // 0x667
    u8 mUnk668;  // 0x668
    u8 mUnk669;  // 0x669
    u8 mPad66A[0x2];
    f32 mUnk66C;  // 0x66C
    f32 mUnk670;  // 0x670
    f32 mUnk674;  // 0x674
    f32 mUnk678;  // 0x678
};

void Init12182F4(Obj12182F4* self, u8* a1, f32 f0);

// 0x71012182F4
void Init12182F4(Obj12182F4* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk664;
    if (v0 == 0) {
        u32 v1 = (u32)self->mUnk667;
        if (!(v1 == 0)) {
            self->mUnk667 = 0x0;
            u64 v2 = At<u64>(a1, 0x6F0268);
            u64 v3 = At<u64>((void*)v2, 0x20);
            if (!(v3 == 0)) {
                u32 v4 = At<u32>((void*)v3, 0x18);
                u64 v5 = At<u64>((void*)v3, 0x38);
                u32 v6 = G_71019EF1C8;
                At<u8>(frame, 0x3C) = 0x1;
                At<u32>(frame, 0x8) = v4;
                Floats4f r0 = Fn_memcpy((frame + 0xC), v5, 0x30);
                At<u64>(frame, 0x40) = 0x0;
                At<void*>(frame, 0x48) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v7 = self->mUnk10;
                u64 v8 = (u64)(s32)At<u32>((void*)v7, 0x30);
                if (!((u32)v8 == 0)) {
                    u64 v9 = At<u64>((void*)v7, 0x38);
                    u64 t4 = (u64)(v8 << 6);
                    f32 l0 = r0.f0;
                    f32 l1 = r0.f1;
                    f32 l2 = r0.f2;
                    f32 l3 = r0.f3;
                    u64 l4 = 0x0;
                    u64 l5 = v9;
                    u64 l6 = t4;
                    for (;;) {
                        u32 v10 = At<u32>((void*)l5, 0x0);
                        u64 m6;
                        if (v10 != v6) {
                            m6 = l4;
                        } else {
                            Pair2 p1 = Fn_FireConnection(self, a1, l5, (frame + 0x40), (frame + 0x8));
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            m6 = y1;
                        }
                        u64 t5 = (u64)(l6 - 0x40ull);
                        if (l6 != 0x40ull) {
                            u64 nl4 = m6;
                            u64 nl5 = (u64)((u64)l5 + 0x40);
                            u64 nl6 = t5;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v11 = At<u64>(frame, 0x48);
                u32 m19;
                u32 t7 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m19 = t7;
                if ((s32)m19 <= (s32)0x0u) {
                    u64 v12 = At<u64>(frame, 0x48);
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    ((void (*)(u64))v14)(v12);
                }
            }
        }
        u64 v15 = self->mUnk20;
        At<u32>(self, 0x65C) = 0x0;
        self->mUnk665 = 0x0;
        u64 v16 = At<u64>((void*)v15, 0xF0);
        u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
        u64 m48;
        if ((u32)v17 == 0) {
            u64 t10 = (u64)&((f32*)(v16))[v17];
            u64 m37;
            if ((u8*)v16 == (u8*)t10) {
                m37 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v18 = At<u64>((void*)v15, 0xB0);
                u64 t11 = (u64)(v16 - v16);
                u64 t12 = (u64)(v18 + t11);
                m37 = t12;
            }
            m48 = m37;
        } else {
            u64 t13 = (u64)(v17 << 2);
            u64 m41;
            u64 l7 = v16;
            u64 l8 = t13;
            for (;;) {
                u32 v19 = At<u32>((void*)l7, 0x0);
                if (v19 == 0x11BFAF34u) {
                    u64 t14 = (u64)&((f32*)(v16))[v17];
                    if (l7 == t14) {
                        m41 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v20 = At<u64>((void*)v15, 0xB0);
                        u64 t15 = (u64)(l7 - v16);
                        u64 t16 = (u64)(v20 + t15);
                        m41 = t16;
                        break;
                    }
                } else {
                    u64 t17 = (u64)(l8 - 0x4ull);
                    if (l8 != 0x4ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        u64 nl8 = t17;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m41 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m48 = m41;
        }
        u32 v21 = At<u32>((void*)m48, 0x0);
        if ((u32)(v21 + 0x1u) == 0) {
            f32 v22 = self->mUnk660;
            u64 v23 = At<u64>(a1, 0x10);
            f32 t18 = v22 - f0;
            u64 v24 = At<u64>((void*)v23, 0x8);
            u64 v25 = self->mUnk30;
            f32 t19 = 0.0f - t18;
            u64 t20 = (u64)((u8*)v24) + 0x7F5F0ull;
            u64 v26 = At<u64>((void*)t20, 0x0);
            f32 t21 = (t19 >= 0.0f) ? 0.0f : t18;
            self->mUnk660 = t21;
            u64 v27 = At<u64>((void*)v26, 0x50);
            u64 v28 = (u64)(s32)At<u32>((void*)v26, 0x48);
            u64 t22 = (u64)(v27 + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x14u);
            u64 t23 = (u64)&((f32*)(v28))[v28];
            u64 m58;
            if ((s32)(u32)v28 < (s32)0x1u) {
                m58 = v27;
            } else {
                u64 t24 = (u64)(t23 << 2);
                u32 v29 = At<u32>((void*)v25, 0xB8);
                u64 t25 = (u64)(((unsigned __int128)(u64)t24 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t26 = (u64)(t25 >> 4);
                u64 m53;
                u64 l9 = v27;
                u64 l10 = t26;
                for (;;) {
                    u64 t27 = (u64)(l10 >> 1);
                    u64 t28 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                    u64 t29 = (u64)(l10 + t28);
                    u64 t30 = (u64)(l9 + t27 * 0x14ull);
                    u32 v30 = At<u32>((void*)t30, 0x0);
                    u64 t31 = (u64)((v30 < v29) ? t29 : t27);
                    u64 t32 = (u64)((v30 < v29) ? (u64)((u64)t30 + 0x14) : l9);
                    if ((s64)t31 > (s64)0x0ull) {
                        u64 nl9 = t32;
                        u64 nl10 = t31;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m53 = t32;
                        break;
                    }
                }
                m58 = m53;
            }
            f32 t33 = f0 - v22;
            f32 m66;
            if (t22 == m58) {
                m66 = 0.0f;
            } else {
                u32 v31 = At<u32>((void*)v25, 0xB8);
                u32 v32 = At<u32>((void*)m58, 0x0);
                f32 m62;
                if (v31 >= v32) {
                    u64 v33 = At<u64>((void*)v26, 0x60);  // cold
                    f32 m59;  // cold
                    if (v33 == 0) {  // cold
                        m59 = 0.0f;  // cold
                    } else {
                        u64 t34 = (u64)(m58 - v27);  // cold
                        u64 t35 = (u64)((s64)t34 >> 2);  // cold
                        u64 t36 = (u64)(t35 * 0x3333333333333338ull);  // cold
                        u64 t37 = (u64)((u8*)v33) + t36;  // cold
                        f32 v34 = At<f32>((void*)t37, 0x0);  // cold
                        m59 = v34;  // cold
                    }
                    m62 = m59;  // cold
                } else {
                    m62 = 0.0f;
                }
                m66 = m62;
            }
            if (!(!(t33 > 0.0f))) {
                u64 m74;
                if ((s32)(u32)v28 < (s32)0x1u) {
                    m74 = v27;
                } else {
                    u64 t38 = (u64)(t23 << 2);
                    u32 v35 = At<u32>((void*)v25, 0xB8);
                    u64 t39 = (u64)(((unsigned __int128)(u64)t38 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t40 = (u64)(t39 >> 4);
                    u64 m68;
                    u64 l11 = v27;
                    u64 l12 = t40;
                    for (;;) {
                        u64 t41 = (u64)(l12 >> 1);
                        u64 t42 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                        u64 t43 = (u64)(l12 + t42);
                        u64 t44 = (u64)(l11 + t41 * 0x14ull);
                        u32 v36 = At<u32>((void*)t44, 0x0);
                        u64 t45 = (u64)((v36 < v35) ? t43 : t41);
                        u64 t46 = (u64)((v36 < v35) ? (u64)((u64)t44 + 0x14) : l11);
                        if ((s64)t45 > (s64)0x0ull) {
                            u64 nl11 = t46;
                            u64 nl12 = t45;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m68 = t46;
                            break;
                        }
                    }
                    m74 = m68;
                }
                f32 m84;
                if (t22 == m74) {
                    m84 = 0.0f;
                } else {
                    u32 v37 = At<u32>((void*)v25, 0xB8);
                    u32 v38 = At<u32>((void*)m74, 0x0);
                    f32 m80;
                    if (v37 >= v38) {
                        u64 v39 = At<u64>((void*)v26, 0x60);  // cold
                        f32 m77;  // cold
                        if (v39 == 0) {  // cold
                            m77 = 0.0f;  // cold
                        } else {
                            u64 t47 = (u64)(m74 - v27);  // cold
                            u64 t48 = (u64)((s64)t47 >> 2);  // cold
                            u64 t49 = (u64)(v39 + t48 * 0x3333333333333338ull);  // cold
                            f32 v40 = At<f32>((void*)t49, 0x10);  // cold
                            m77 = v40;  // cold
                        }
                        m80 = m77;  // cold
                    } else {
                        m80 = 0.0f;
                    }
                    m84 = m80;
                }
                if (!(!(m66 < m84))) {
                    f32 r3 = Fn_EvaluateCurveRaw((u8*)v25 + 0x88, 0x0, m66);
                    u32 v41 = (u32)(s8)At<u8>((void*)v25, 0xB2);
                    f32 m105;
                    if (v41 == 0x1u) {
                        f32 v42 = At<f32>((void*)v25, 0xA8);  // cold
                        f32 v43 = At<f32>((void*)v25, 0xAC);  // cold
                        f32 t50 = v42 - r3;  // cold
                        f32 t51 = (t50 >= 0.0f) ? v42 : r3;  // cold
                        f32 t52 = t51 - v43;  // cold
                        f32 t53 = (t52 >= 0.0f) ? v43 : t51;  // cold
                        m105 = t53;  // cold
                    } else {
                        f32 m100;
                        if (v41 == 0x2u) {
                            f32 v44 = At<f32>((void*)v25, 0xA8);  // cold
                            f32 v45 = At<f32>((void*)v25, 0xAC);  // cold
                            f32 t54 = v45 - v44;  // cold
                            f32 m96;  // cold
                            if (!(t54 > 0.0f)) {  // cold
                                m96 = v44;  // cold
                            } else {
                                f32 t55 = v45 + 1.1920928955078125e-07f;  // cold
                                f32 m92;  // cold
                                if (r3 > t55) {  // cold
                                    f32 t56 = r3 - v45;  // cold
                                    f32 t57 = t56 / t54;  // cold
                                    u32 t58 = (u32)(t57 != t57 ? 0 : t57 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t57 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t57);  // cold
                                    u32 t59 = (u32)(t58 + 0x1u);  // cold
                                    f32 t60 = (f32)(s32)t59;  // cold
                                    f32 t61 = __builtin_elementwise_fma(-(t54), t60, r3);  // cold
                                    m92 = t61;  // cold
                                } else {
                                    f32 t62 = v44 + -1.1920928955078125e-07f;  // cold
                                    f32 m89;  // cold
                                    if (!(r3 < t62)) {  // cold
                                        m89 = r3;  // cold
                                    } else {
                                        f32 t63 = r3 - v44;  // cold
                                        f32 t64 = t63 / t54;  // cold
                                        u32 t65 = (u32)(t64 != t64 ? 0 : t64 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t64 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t64);  // cold
                                        u32 t66 = (u32)(((s32)(t65 - 0x0u) < 0) ? -t65 : t65);  // cold
                                        u32 t67 = (u32)(t66 + 0x1u);  // cold
                                        f32 t68 = (f32)(s32)t67;  // cold
                                        f32 t69 = __builtin_elementwise_fma(t54, t68, r3);  // cold
                                        m89 = t69;  // cold
                                    }
                                    m92 = m89;  // cold
                                }
                                m96 = m92;  // cold
                            }
                            m100 = m96;  // cold
                        } else {
                            m100 = r3;
                        }
                        m105 = m100;
                    }
                    f32 t70 = t33 * m105;
                    u64 v46 = self->mUnk30;
                    f32 t71 = m66 + t70;
                    Fn_710027F1E8(v26, (u8*)v46 + 0xB8, t71);
                }
            }
        } else {
            u64 t72 = (u64)((u64)v21 & 0x1FFFFull);
            u64 t73 = (u64)((u64)(u64)a1 + (t72 << 4));
            u64 t74 = (u64)((u8*)t73) + 0x570160ull;
            u64 v47 = At<u64>((void*)t74, 0x0);
            if (v47 == 0) {
                f32 v48 = self->mUnk660;
                u64 v49 = At<u64>(a1, 0x10);
                f32 t75 = v48 - f0;
                u64 v50 = At<u64>((void*)v49, 0x8);
                u64 v51 = self->mUnk30;
                f32 t76 = 0.0f - t75;
                u64 t77 = (u64)((u8*)v50) + 0x7F5F0ull;
                u64 v52 = At<u64>((void*)t77, 0x0);
                f32 t78 = (t76 >= 0.0f) ? 0.0f : t75;
                self->mUnk660 = t78;
                u64 v53 = At<u64>((void*)v52, 0x50);
                u64 v54 = (u64)(s32)At<u32>((void*)v52, 0x48);
                u64 t79 = (u64)(v53 + (u64)(s64)(s32)(u32)v54 * (u64)(s64)(s32)0x14u);
                u64 t80 = (u64)&((f32*)(v54))[v54];
                u64 m126;
                if ((s32)(u32)v54 < (s32)0x1u) {
                    m126 = v53;
                } else {
                    u64 t81 = (u64)(t80 << 2);
                    u32 v55 = At<u32>((void*)v51, 0xB8);
                    u64 t82 = (u64)(((unsigned __int128)(u64)t81 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t83 = (u64)(t82 >> 4);
                    u64 m121;
                    u64 l13 = v53;
                    u64 l14 = t83;
                    for (;;) {
                        u64 t84 = (u64)(l14 >> 1);
                        u64 t85 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
                        u64 t86 = (u64)(l14 + t85);
                        u64 t87 = (u64)(l13 + t84 * 0x14ull);
                        u32 v56 = At<u32>((void*)t87, 0x0);
                        u64 t88 = (u64)((v56 < v55) ? t86 : t84);
                        u64 t89 = (u64)((v56 < v55) ? (u64)((u64)t87 + 0x14) : l13);
                        if ((s64)t88 > (s64)0x0ull) {
                            u64 nl13 = t89;
                            u64 nl14 = t88;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m121 = t89;
                            break;
                        }
                    }
                    m126 = m121;
                }
                f32 t90 = f0 - v48;
                f32 m134;
                if (t79 == m126) {
                    m134 = 0.0f;
                } else {
                    u32 v57 = At<u32>((void*)v51, 0xB8);
                    u32 v58 = At<u32>((void*)m126, 0x0);
                    f32 m130;
                    if (v57 >= v58) {
                        u64 v59 = At<u64>((void*)v52, 0x60);  // cold
                        f32 m127;  // cold
                        if (v59 == 0) {  // cold
                            m127 = 0.0f;  // cold
                        } else {
                            u64 t91 = (u64)(m126 - v53);  // cold
                            u64 t92 = (u64)((s64)t91 >> 2);  // cold
                            u64 t93 = (u64)(t92 * 0x3333333333333338ull);  // cold
                            u64 t94 = (u64)((u8*)v59) + t93;  // cold
                            f32 v60 = At<f32>((void*)t94, 0x0);  // cold
                            m127 = v60;  // cold
                        }
                        m130 = m127;  // cold
                    } else {
                        m130 = 0.0f;
                    }
                    m134 = m130;
                }
                if (!(!(t90 > 0.0f))) {
                    u64 m142;
                    if ((s32)(u32)v54 < (s32)0x1u) {
                        m142 = v53;
                    } else {
                        u64 t95 = (u64)(t80 << 2);
                        u32 v61 = At<u32>((void*)v51, 0xB8);
                        u64 t96 = (u64)(((unsigned __int128)(u64)t95 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t97 = (u64)(t96 >> 4);
                        u64 m136;
                        u64 l15 = v53;
                        u64 l16 = t97;
                        for (;;) {
                            u64 t98 = (u64)(l16 >> 1);
                            u64 t99 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                            u64 t100 = (u64)(l16 + t99);
                            u64 t101 = (u64)(l15 + t98 * 0x14ull);
                            u32 v62 = At<u32>((void*)t101, 0x0);
                            u64 t102 = (u64)((v62 < v61) ? t100 : t98);
                            u64 t103 = (u64)((v62 < v61) ? (u64)((u64)t101 + 0x14) : l15);
                            if ((s64)t102 > (s64)0x0ull) {
                                u64 nl15 = t103;
                                u64 nl16 = t102;
                                l15 = nl15;
                                l16 = nl16;
                                continue;
                            } else {
                                m136 = t103;
                                break;
                            }
                        }
                        m142 = m136;
                    }
                    f32 m152;
                    if (t79 == m142) {
                        m152 = 0.0f;
                    } else {
                        u32 v63 = At<u32>((void*)v51, 0xB8);
                        u32 v64 = At<u32>((void*)m142, 0x0);
                        f32 m148;
                        if (v63 >= v64) {
                            u64 v65 = At<u64>((void*)v52, 0x60);  // cold
                            f32 m145;  // cold
                            if (v65 == 0) {  // cold
                                m145 = 0.0f;  // cold
                            } else {
                                u64 t104 = (u64)(m142 - v53);  // cold
                                u64 t105 = (u64)((s64)t104 >> 2);  // cold
                                u64 t106 = (u64)(v65 + t105 * 0x3333333333333338ull);  // cold
                                f32 v66 = At<f32>((void*)t106, 0x10);  // cold
                                m145 = v66;  // cold
                            }
                            m148 = m145;  // cold
                        } else {
                            m148 = 0.0f;
                        }
                        m152 = m148;
                    }
                    if (!(!(m134 < m152))) {
                        f32 r5 = Fn_EvaluateCurveRaw((u8*)v51 + 0x88, 0x0, m134);
                        u32 v67 = (u32)(s8)At<u8>((void*)v51, 0xB2);
                        f32 m173;
                        if (v67 == 0x1u) {
                            f32 v68 = At<f32>((void*)v51, 0xA8);  // cold
                            f32 v69 = At<f32>((void*)v51, 0xAC);  // cold
                            f32 t107 = v68 - r5;  // cold
                            f32 t108 = (t107 >= 0.0f) ? v68 : r5;  // cold
                            f32 t109 = t108 - v69;  // cold
                            f32 t110 = (t109 >= 0.0f) ? v69 : t108;  // cold
                            m173 = t110;  // cold
                        } else {
                            f32 m168;
                            if (v67 == 0x2u) {
                                f32 v70 = At<f32>((void*)v51, 0xA8);  // cold
                                f32 v71 = At<f32>((void*)v51, 0xAC);  // cold
                                f32 t111 = v71 - v70;  // cold
                                f32 m164;  // cold
                                if (!(t111 > 0.0f)) {  // cold
                                    m164 = v70;  // cold
                                } else {
                                    f32 t112 = v71 + 1.1920928955078125e-07f;  // cold
                                    f32 m160;  // cold
                                    if (r5 > t112) {  // cold
                                        f32 t113 = r5 - v71;  // cold
                                        f32 t114 = t113 / t111;  // cold
                                        u32 t115 = (u32)(t114 != t114 ? 0 : t114 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t114 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t114);  // cold
                                        u32 t116 = (u32)(t115 + 0x1u);  // cold
                                        f32 t117 = (f32)(s32)t116;  // cold
                                        f32 t118 = __builtin_elementwise_fma(-(t111), t117, r5);  // cold
                                        m160 = t118;  // cold
                                    } else {
                                        f32 t119 = v70 + -1.1920928955078125e-07f;  // cold
                                        f32 m157;  // cold
                                        if (!(r5 < t119)) {  // cold
                                            m157 = r5;  // cold
                                        } else {
                                            f32 t120 = r5 - v70;  // cold
                                            f32 t121 = t120 / t111;  // cold
                                            u32 t122 = (u32)(t121 != t121 ? 0 : t121 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t121 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t121);  // cold
                                            u32 t123 = (u32)(((s32)(t122 - 0x0u) < 0) ? -t122 : t122);  // cold
                                            u32 t124 = (u32)(t123 + 0x1u);  // cold
                                            f32 t125 = (f32)(s32)t124;  // cold
                                            f32 t126 = __builtin_elementwise_fma(t111, t125, r5);  // cold
                                            m157 = t126;  // cold
                                        }
                                        m160 = m157;  // cold
                                    }
                                    m164 = m160;  // cold
                                }
                                m168 = m164;  // cold
                            } else {
                                m168 = r5;
                            }
                            m173 = m168;
                        }
                        f32 t127 = t90 * m173;
                        u64 v72 = self->mUnk30;
                        f32 t128 = m134 + t127;
                        Fn_710027F1E8(v52, (u8*)v72 + 0xB8, t128);
                    }
                }
            } else {
                u32 v73 = At<u32>((void*)v47, 0x18);
                if (v73 != v21) {
                    f32 v74 = self->mUnk660;
                    u64 v75 = At<u64>(a1, 0x10);
                    f32 t129 = v74 - f0;
                    u64 v76 = At<u64>((void*)v75, 0x8);
                    u64 v77 = self->mUnk30;
                    f32 t130 = 0.0f - t129;
                    u64 t131 = (u64)((u8*)v76) + 0x7F5F0ull;
                    u64 v78 = At<u64>((void*)t131, 0x0);
                    f32 t132 = (t130 >= 0.0f) ? 0.0f : t129;
                    self->mUnk660 = t132;
                    u64 v79 = At<u64>((void*)v78, 0x50);
                    u64 v80 = (u64)(s32)At<u32>((void*)v78, 0x48);
                    u64 t133 = (u64)(v79 + (u64)(s64)(s32)(u32)v80 * (u64)(s64)(s32)0x14u);
                    u64 t134 = (u64)&((f32*)(v80))[v80];
                    u64 m194;
                    if ((s32)(u32)v80 < (s32)0x1u) {
                        m194 = v79;
                    } else {
                        u64 t135 = (u64)(t134 << 2);
                        u32 v81 = At<u32>((void*)v77, 0xB8);
                        u64 t136 = (u64)(((unsigned __int128)(u64)t135 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t137 = (u64)(t136 >> 4);
                        u64 m189;
                        u64 l17 = v79;
                        u64 l18 = t137;
                        for (;;) {
                            u64 t138 = (u64)(l18 >> 1);
                            u64 t139 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l18 >> 1));
                            u64 t140 = (u64)(l18 + t139);
                            u64 t141 = (u64)(l17 + t138 * 0x14ull);
                            u32 v82 = At<u32>((void*)t141, 0x0);
                            u64 t142 = (u64)((v82 < v81) ? t140 : t138);
                            u64 t143 = (u64)((v82 < v81) ? (u64)((u64)t141 + 0x14) : l17);
                            if ((s64)t142 > (s64)0x0ull) {
                                u64 nl17 = t143;
                                u64 nl18 = t142;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                m189 = t143;
                                break;
                            }
                        }
                        m194 = m189;
                    }
                    f32 t144 = f0 - v74;
                    f32 m202;
                    if (t133 == m194) {
                        m202 = 0.0f;
                    } else {
                        u32 v83 = At<u32>((void*)v77, 0xB8);
                        u32 v84 = At<u32>((void*)m194, 0x0);
                        f32 m198;
                        if (v83 >= v84) {
                            u64 v85 = At<u64>((void*)v78, 0x60);  // cold
                            f32 m195;  // cold
                            if (v85 == 0) {  // cold
                                m195 = 0.0f;  // cold
                            } else {
                                u64 t145 = (u64)(m194 - v79);  // cold
                                u64 t146 = (u64)((s64)t145 >> 2);  // cold
                                u64 t147 = (u64)(t146 * 0x3333333333333338ull);  // cold
                                u64 t148 = (u64)((u8*)v85) + t147;  // cold
                                f32 v86 = At<f32>((void*)t148, 0x0);  // cold
                                m195 = v86;  // cold
                            }
                            m198 = m195;  // cold
                        } else {
                            m198 = 0.0f;
                        }
                        m202 = m198;
                    }
                    if (!(!(t144 > 0.0f))) {
                        u64 m210;
                        if ((s32)(u32)v80 < (s32)0x1u) {
                            m210 = v79;
                        } else {
                            u64 t149 = (u64)(t134 << 2);
                            u32 v87 = At<u32>((void*)v77, 0xB8);
                            u64 t150 = (u64)(((unsigned __int128)(u64)t149 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t151 = (u64)(t150 >> 4);
                            u64 m204;
                            u64 l19 = v79;
                            u64 l20 = t151;
                            for (;;) {
                                u64 t152 = (u64)(l20 >> 1);
                                u64 t153 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l20 >> 1));
                                u64 t154 = (u64)(l20 + t153);
                                u64 t155 = (u64)(l19 + t152 * 0x14ull);
                                u32 v88 = At<u32>((void*)t155, 0x0);
                                u64 t156 = (u64)((v88 < v87) ? t154 : t152);
                                u64 t157 = (u64)((v88 < v87) ? (u64)((u64)t155 + 0x14) : l19);
                                if ((s64)t156 > (s64)0x0ull) {
                                    u64 nl19 = t157;
                                    u64 nl20 = t156;
                                    l19 = nl19;
                                    l20 = nl20;
                                    continue;
                                } else {
                                    m204 = t157;
                                    break;
                                }
                            }
                            m210 = m204;
                        }
                        f32 m220;
                        if (t133 == m210) {
                            m220 = 0.0f;
                        } else {
                            u32 v89 = At<u32>((void*)v77, 0xB8);
                            u32 v90 = At<u32>((void*)m210, 0x0);
                            f32 m216;
                            if (v89 >= v90) {
                                u64 v91 = At<u64>((void*)v78, 0x60);  // cold
                                f32 m213;  // cold
                                if (v91 == 0) {  // cold
                                    m213 = 0.0f;  // cold
                                } else {
                                    u64 t158 = (u64)(m210 - v79);  // cold
                                    u64 t159 = (u64)((s64)t158 >> 2);  // cold
                                    u64 t160 = (u64)(v91 + t159 * 0x3333333333333338ull);  // cold
                                    f32 v92 = At<f32>((void*)t160, 0x10);  // cold
                                    m213 = v92;  // cold
                                }
                                m216 = m213;  // cold
                            } else {
                                m216 = 0.0f;
                            }
                            m220 = m216;
                        }
                        if (!(!(m202 < m220))) {
                            f32 r7 = Fn_EvaluateCurveRaw((u8*)v77 + 0x88, 0x0, m202);
                            u32 v93 = (u32)(s8)At<u8>((void*)v77, 0xB2);
                            f32 m241;
                            if (v93 == 0x1u) {
                                f32 v94 = At<f32>((void*)v77, 0xA8);  // cold
                                f32 v95 = At<f32>((void*)v77, 0xAC);  // cold
                                f32 t161 = v94 - r7;  // cold
                                f32 t162 = (t161 >= 0.0f) ? v94 : r7;  // cold
                                f32 t163 = t162 - v95;  // cold
                                f32 t164 = (t163 >= 0.0f) ? v95 : t162;  // cold
                                m241 = t164;  // cold
                            } else {
                                f32 m236;
                                if (v93 == 0x2u) {
                                    f32 v96 = At<f32>((void*)v77, 0xA8);  // cold
                                    f32 v97 = At<f32>((void*)v77, 0xAC);  // cold
                                    f32 t165 = v97 - v96;  // cold
                                    f32 m232;  // cold
                                    if (!(t165 > 0.0f)) {  // cold
                                        m232 = v96;  // cold
                                    } else {
                                        f32 t166 = v97 + 1.1920928955078125e-07f;  // cold
                                        f32 m228;  // cold
                                        if (r7 > t166) {  // cold
                                            f32 t167 = r7 - v97;  // cold
                                            f32 t168 = t167 / t165;  // cold
                                            u32 t169 = (u32)(t168 != t168 ? 0 : t168 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t168 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t168);  // cold
                                            u32 t170 = (u32)(t169 + 0x1u);  // cold
                                            f32 t171 = (f32)(s32)t170;  // cold
                                            f32 t172 = __builtin_elementwise_fma(-(t165), t171, r7);  // cold
                                            m228 = t172;  // cold
                                        } else {
                                            f32 t173 = v96 + -1.1920928955078125e-07f;  // cold
                                            f32 m225;  // cold
                                            if (!(r7 < t173)) {  // cold
                                                m225 = r7;  // cold
                                            } else {
                                                f32 t174 = r7 - v96;  // cold
                                                f32 t175 = t174 / t165;  // cold
                                                u32 t176 = (u32)(t175 != t175 ? 0 : t175 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t175 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t175);  // cold
                                                u32 t177 = (u32)(((s32)(t176 - 0x0u) < 0) ? -t176 : t176);  // cold
                                                u32 t178 = (u32)(t177 + 0x1u);  // cold
                                                f32 t179 = (f32)(s32)t178;  // cold
                                                f32 t180 = __builtin_elementwise_fma(t165, t179, r7);  // cold
                                                m225 = t180;  // cold
                                            }
                                            m228 = m225;  // cold
                                        }
                                        m232 = m228;  // cold
                                    }
                                    m236 = m232;  // cold
                                } else {
                                    m236 = r7;
                                }
                                m241 = m236;
                            }
                            f32 t181 = t144 * m241;
                            u64 v98 = self->mUnk30;
                            f32 t182 = m202 + t181;
                            Fn_710027F1E8(v78, (u8*)v98 + 0xB8, t182);
                        }
                    }
                } else {
                    u32 v99 = (u32)At<u8>((void*)v47, 0x1C);
                    u32 t183 = (u32)(v99 & 0x6u);
                    if (t183 != 0x2u) {
                        f32 v100 = self->mUnk660;
                        u64 v101 = At<u64>(a1, 0x10);
                        f32 t184 = v100 - f0;
                        u64 v102 = At<u64>((void*)v101, 0x8);
                        u64 v103 = self->mUnk30;
                        f32 t185 = 0.0f - t184;
                        u64 t186 = (u64)((u8*)v102) + 0x7F5F0ull;
                        u64 v104 = At<u64>((void*)t186, 0x0);
                        f32 t187 = (t185 >= 0.0f) ? 0.0f : t184;
                        self->mUnk660 = t187;
                        u64 v105 = At<u64>((void*)v104, 0x50);
                        u64 v106 = (u64)(s32)At<u32>((void*)v104, 0x48);
                        u64 t188 = (u64)(v105 + (u64)(s64)(s32)(u32)v106 * (u64)(s64)(s32)0x14u);
                        u64 t189 = (u64)&((f32*)(v106))[v106];
                        u64 m262;
                        if ((s32)(u32)v106 < (s32)0x1u) {
                            m262 = v105;
                        } else {
                            u64 t190 = (u64)(t189 << 2);
                            u32 v107 = At<u32>((void*)v103, 0xB8);
                            u64 t191 = (u64)(((unsigned __int128)(u64)t190 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t192 = (u64)(t191 >> 4);
                            u64 m257;
                            u64 l21 = v105;
                            u64 l22 = t192;
                            for (;;) {
                                u64 t193 = (u64)(l22 >> 1);
                                u64 t194 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l22 >> 1));
                                u64 t195 = (u64)(l22 + t194);
                                u64 t196 = (u64)(l21 + t193 * 0x14ull);
                                u32 v108 = At<u32>((void*)t196, 0x0);
                                u64 t197 = (u64)((v108 < v107) ? t195 : t193);
                                u64 t198 = (u64)((v108 < v107) ? (u64)((u64)t196 + 0x14) : l21);
                                if ((s64)t197 > (s64)0x0ull) {
                                    u64 nl21 = t198;
                                    u64 nl22 = t197;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    m257 = t198;
                                    break;
                                }
                            }
                            m262 = m257;
                        }
                        f32 t199 = f0 - v100;
                        f32 m270;
                        if (t188 == m262) {
                            m270 = 0.0f;
                        } else {
                            u32 v109 = At<u32>((void*)v103, 0xB8);
                            u32 v110 = At<u32>((void*)m262, 0x0);
                            f32 m266;
                            if (v109 >= v110) {
                                u64 v111 = At<u64>((void*)v104, 0x60);  // cold
                                f32 m263;  // cold
                                if (v111 == 0) {  // cold
                                    m263 = 0.0f;  // cold
                                } else {
                                    u64 t200 = (u64)(m262 - v105);  // cold
                                    u64 t201 = (u64)((s64)t200 >> 2);  // cold
                                    u64 t202 = (u64)(t201 * 0x3333333333333338ull);  // cold
                                    u64 t203 = (u64)((u8*)v111) + t202;  // cold
                                    f32 v112 = At<f32>((void*)t203, 0x0);  // cold
                                    m263 = v112;  // cold
                                }
                                m266 = m263;  // cold
                            } else {
                                m266 = 0.0f;
                            }
                            m270 = m266;
                        }
                        if (!(!(t199 > 0.0f))) {
                            u64 m278;
                            if ((s32)(u32)v106 < (s32)0x1u) {
                                m278 = v105;
                            } else {
                                u64 t204 = (u64)(t189 << 2);
                                u32 v113 = At<u32>((void*)v103, 0xB8);
                                u64 t205 = (u64)(((unsigned __int128)(u64)t204 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                u64 t206 = (u64)(t205 >> 4);
                                u64 m272;
                                u64 l23 = v105;
                                u64 l24 = t206;
                                for (;;) {
                                    u64 t207 = (u64)(l24 >> 1);
                                    u64 t208 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l24 >> 1));
                                    u64 t209 = (u64)(l24 + t208);
                                    u64 t210 = (u64)(l23 + t207 * 0x14ull);
                                    u32 v114 = At<u32>((void*)t210, 0x0);
                                    u64 t211 = (u64)((v114 < v113) ? t209 : t207);
                                    u64 t212 = (u64)((v114 < v113) ? (u64)((u64)t210 + 0x14) : l23);
                                    if ((s64)t211 > (s64)0x0ull) {
                                        u64 nl23 = t212;
                                        u64 nl24 = t211;
                                        l23 = nl23;
                                        l24 = nl24;
                                        continue;
                                    } else {
                                        m272 = t212;
                                        break;
                                    }
                                }
                                m278 = m272;
                            }
                            f32 m288;
                            if (t188 == m278) {
                                m288 = 0.0f;
                            } else {
                                u32 v115 = At<u32>((void*)v103, 0xB8);
                                u32 v116 = At<u32>((void*)m278, 0x0);
                                f32 m284;
                                if (v115 >= v116) {
                                    u64 v117 = At<u64>((void*)v104, 0x60);  // cold
                                    f32 m281;  // cold
                                    if (v117 == 0) {  // cold
                                        m281 = 0.0f;  // cold
                                    } else {
                                        u64 t213 = (u64)(m278 - v105);  // cold
                                        u64 t214 = (u64)((s64)t213 >> 2);  // cold
                                        u64 t215 = (u64)(v117 + t214 * 0x3333333333333338ull);  // cold
                                        f32 v118 = At<f32>((void*)t215, 0x10);  // cold
                                        m281 = v118;  // cold
                                    }
                                    m284 = m281;  // cold
                                } else {
                                    m284 = 0.0f;
                                }
                                m288 = m284;
                            }
                            if (!(!(m270 < m288))) {
                                f32 r9 = Fn_EvaluateCurveRaw((u8*)v103 + 0x88, 0x0, m270);
                                u32 v119 = (u32)(s8)At<u8>((void*)v103, 0xB2);
                                f32 m309;
                                if (v119 == 0x1u) {
                                    f32 v120 = At<f32>((void*)v103, 0xA8);  // cold
                                    f32 v121 = At<f32>((void*)v103, 0xAC);  // cold
                                    f32 t216 = v120 - r9;  // cold
                                    f32 t217 = (t216 >= 0.0f) ? v120 : r9;  // cold
                                    f32 t218 = t217 - v121;  // cold
                                    f32 t219 = (t218 >= 0.0f) ? v121 : t217;  // cold
                                    m309 = t219;  // cold
                                } else {
                                    f32 m304;
                                    if (v119 == 0x2u) {
                                        f32 v122 = At<f32>((void*)v103, 0xA8);  // cold
                                        f32 v123 = At<f32>((void*)v103, 0xAC);  // cold
                                        f32 t220 = v123 - v122;  // cold
                                        f32 m300;  // cold
                                        if (!(t220 > 0.0f)) {  // cold
                                            m300 = v122;  // cold
                                        } else {
                                            f32 t221 = v123 + 1.1920928955078125e-07f;  // cold
                                            f32 m296;  // cold
                                            if (r9 > t221) {  // cold
                                                f32 t222 = r9 - v123;  // cold
                                                f32 t223 = t222 / t220;  // cold
                                                u32 t224 = (u32)(t223 != t223 ? 0 : t223 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t223 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t223);  // cold
                                                u32 t225 = (u32)(t224 + 0x1u);  // cold
                                                f32 t226 = (f32)(s32)t225;  // cold
                                                f32 t227 = __builtin_elementwise_fma(-(t220), t226, r9);  // cold
                                                m296 = t227;  // cold
                                            } else {
                                                f32 t228 = v122 + -1.1920928955078125e-07f;  // cold
                                                f32 m293;  // cold
                                                if (!(r9 < t228)) {  // cold
                                                    m293 = r9;  // cold
                                                } else {
                                                    f32 t229 = r9 - v122;  // cold
                                                    f32 t230 = t229 / t220;  // cold
                                                    u32 t231 = (u32)(t230 != t230 ? 0 : t230 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t230 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t230);  // cold
                                                    u32 t232 = (u32)(((s32)(t231 - 0x0u) < 0) ? -t231 : t231);  // cold
                                                    u32 t233 = (u32)(t232 + 0x1u);  // cold
                                                    f32 t234 = (f32)(s32)t233;  // cold
                                                    f32 t235 = __builtin_elementwise_fma(t220, t234, r9);  // cold
                                                    m293 = t235;  // cold
                                                }
                                                m296 = m293;  // cold
                                            }
                                            m300 = m296;  // cold
                                        }
                                        m304 = m300;  // cold
                                    } else {
                                        m304 = r9;
                                    }
                                    m309 = m304;
                                }
                                f32 t236 = t199 * m309;
                                u64 v124 = self->mUnk30;
                                f32 t237 = m270 + t236;
                                Fn_710027F1E8(v104, (u8*)v124 + 0xB8, t237);
                            }
                        }
                    } else {
                        u64 v125 = At<u64>((void*)v47, 0x0);
                        u64 v126 = At<u64>((void*)v125, 0x10);
                        u32 r11 = ((u32 (*)(u64))v126)(v47);
                        if (r11 != 0x11BFAF34u) {
                            f32 v127 = self->mUnk660;
                            u64 v128 = At<u64>(a1, 0x10);
                            f32 t238 = v127 - f0;
                            u64 v129 = At<u64>((void*)v128, 0x8);
                            u64 v130 = self->mUnk30;
                            f32 t239 = 0.0f - t238;
                            u64 t240 = (u64)((u8*)v129) + 0x7F5F0ull;
                            u64 v131 = At<u64>((void*)t240, 0x0);
                            f32 t241 = (t239 >= 0.0f) ? 0.0f : t238;
                            self->mUnk660 = t241;
                            u64 v132 = At<u64>((void*)v131, 0x50);
                            u64 v133 = (u64)(s32)At<u32>((void*)v131, 0x48);
                            u64 t242 = (u64)(v132 + (u64)(s64)(s32)(u32)v133 * (u64)(s64)(s32)0x14u);
                            u64 t243 = (u64)&((f32*)(v133))[v133];
                            u64 m331;
                            if ((s32)(u32)v133 < (s32)0x1u) {
                                m331 = v132;
                            } else {
                                u64 t244 = (u64)(t243 << 2);
                                u32 v134 = At<u32>((void*)v130, 0xB8);
                                u64 t245 = (u64)(((unsigned __int128)(u64)t244 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                u64 t246 = (u64)(t245 >> 4);
                                u64 m325;
                                u64 l25 = v132;
                                u64 l26 = t246;
                                for (;;) {
                                    u64 t247 = (u64)(l26 >> 1);
                                    u64 t248 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l26 >> 1));
                                    u64 t249 = (u64)(l26 + t248);
                                    u64 t250 = (u64)(l25 + t247 * 0x14ull);
                                    u32 v135 = At<u32>((void*)t250, 0x0);
                                    u64 t251 = (u64)((v135 < v134) ? t249 : t247);
                                    u64 t252 = (u64)((v135 < v134) ? (u64)((u64)t250 + 0x14) : l25);
                                    if ((s64)t251 > (s64)0x0ull) {
                                        u64 nl25 = t252;
                                        u64 nl26 = t251;
                                        l25 = nl25;
                                        l26 = nl26;
                                        continue;
                                    } else {
                                        m325 = t252;
                                        break;
                                    }
                                }
                                m331 = m325;
                            }
                            f32 t253 = f0 - v127;
                            f32 m339;
                            if (t242 == m331) {
                                m339 = 0.0f;
                            } else {
                                u32 v136 = At<u32>((void*)v130, 0xB8);
                                u32 v137 = At<u32>((void*)m331, 0x0);
                                f32 m335;
                                if (v136 >= v137) {
                                    u64 v138 = At<u64>((void*)v131, 0x60);  // cold
                                    f32 m332;  // cold
                                    if (v138 == 0) {  // cold
                                        m332 = 0.0f;  // cold
                                    } else {
                                        u64 t254 = (u64)(m331 - v132);  // cold
                                        u64 t255 = (u64)((s64)t254 >> 2);  // cold
                                        u64 t256 = (u64)(t255 * 0x3333333333333338ull);  // cold
                                        u64 t257 = (u64)((u8*)v138) + t256;  // cold
                                        f32 v139 = At<f32>((void*)t257, 0x0);  // cold
                                        m332 = v139;  // cold
                                    }
                                    m335 = m332;  // cold
                                } else {
                                    m335 = 0.0f;
                                }
                                m339 = m335;
                            }
                            if (!(!(t253 > 0.0f))) {
                                u64 m347;
                                if ((s32)(u32)v133 < (s32)0x1u) {
                                    m347 = v132;
                                } else {
                                    u64 t258 = (u64)(t243 << 2);
                                    u32 v140 = At<u32>((void*)v130, 0xB8);
                                    u64 t259 = (u64)(((unsigned __int128)(u64)t258 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                    u64 t260 = (u64)(t259 >> 4);
                                    u64 m341;
                                    u64 l27 = v132;
                                    u64 l28 = t260;
                                    for (;;) {
                                        u64 t261 = (u64)(l28 >> 1);
                                        u64 t262 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l28 >> 1));
                                        u64 t263 = (u64)(l28 + t262);
                                        u64 t264 = (u64)(l27 + t261 * 0x14ull);
                                        u32 v141 = At<u32>((void*)t264, 0x0);
                                        u64 t265 = (u64)((v141 < v140) ? t263 : t261);
                                        u64 t266 = (u64)((v141 < v140) ? (u64)((u64)t264 + 0x14) : l27);
                                        if ((s64)t265 > (s64)0x0ull) {
                                            u64 nl27 = t266;
                                            u64 nl28 = t265;
                                            l27 = nl27;
                                            l28 = nl28;
                                            continue;
                                        } else {
                                            m341 = t266;
                                            break;
                                        }
                                    }
                                    m347 = m341;
                                }
                                f32 m357;
                                if (t242 == m347) {
                                    m357 = 0.0f;
                                } else {
                                    u32 v142 = At<u32>((void*)v130, 0xB8);
                                    u32 v143 = At<u32>((void*)m347, 0x0);
                                    f32 m353;
                                    if (v142 >= v143) {
                                        u64 v144 = At<u64>((void*)v131, 0x60);  // cold
                                        f32 m350;  // cold
                                        if (v144 == 0) {  // cold
                                            m350 = 0.0f;  // cold
                                        } else {
                                            u64 t267 = (u64)(m347 - v132);  // cold
                                            u64 t268 = (u64)((s64)t267 >> 2);  // cold
                                            u64 t269 = (u64)(v144 + t268 * 0x3333333333333338ull);  // cold
                                            f32 v145 = At<f32>((void*)t269, 0x10);  // cold
                                            m350 = v145;  // cold
                                        }
                                        m353 = m350;  // cold
                                    } else {
                                        m353 = 0.0f;
                                    }
                                    m357 = m353;
                                }
                                if (!(!(m339 < m357))) {
                                    f32 r12 = Fn_EvaluateCurveRaw((u8*)v130 + 0x88, 0x0, m339);
                                    u32 v146 = (u32)(s8)At<u8>((void*)v130, 0xB2);
                                    f32 m378;
                                    if (v146 == 0x1u) {
                                        f32 v147 = At<f32>((void*)v130, 0xA8);  // cold
                                        f32 v148 = At<f32>((void*)v130, 0xAC);  // cold
                                        f32 t270 = v147 - r12;  // cold
                                        f32 t271 = (t270 >= 0.0f) ? v147 : r12;  // cold
                                        f32 t272 = t271 - v148;  // cold
                                        f32 t273 = (t272 >= 0.0f) ? v148 : t271;  // cold
                                        m378 = t273;  // cold
                                    } else {
                                        f32 m373;
                                        if (v146 == 0x2u) {
                                            f32 v149 = At<f32>((void*)v130, 0xA8);  // cold
                                            f32 v150 = At<f32>((void*)v130, 0xAC);  // cold
                                            f32 t274 = v150 - v149;  // cold
                                            f32 m369;  // cold
                                            if (!(t274 > 0.0f)) {  // cold
                                                m369 = v149;  // cold
                                            } else {
                                                f32 t275 = v150 + 1.1920928955078125e-07f;  // cold
                                                f32 m365;  // cold
                                                if (r12 > t275) {  // cold
                                                    f32 t276 = r12 - v150;  // cold
                                                    f32 t277 = t276 / t274;  // cold
                                                    u32 t278 = (u32)(t277 != t277 ? 0 : t277 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t277 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t277);  // cold
                                                    u32 t279 = (u32)(t278 + 0x1u);  // cold
                                                    f32 t280 = (f32)(s32)t279;  // cold
                                                    f32 t281 = __builtin_elementwise_fma(-(t274), t280, r12);  // cold
                                                    m365 = t281;  // cold
                                                } else {
                                                    f32 t282 = v149 + -1.1920928955078125e-07f;  // cold
                                                    f32 m362;  // cold
                                                    if (!(r12 < t282)) {  // cold
                                                        m362 = r12;  // cold
                                                    } else {
                                                        f32 t283 = r12 - v149;  // cold
                                                        f32 t284 = t283 / t274;  // cold
                                                        u32 t285 = (u32)(t284 != t284 ? 0 : t284 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t284 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t284);  // cold
                                                        u32 t286 = (u32)(((s32)(t285 - 0x0u) < 0) ? -t285 : t285);  // cold
                                                        u32 t287 = (u32)(t286 + 0x1u);  // cold
                                                        f32 t288 = (f32)(s32)t287;  // cold
                                                        f32 t289 = __builtin_elementwise_fma(t274, t288, r12);  // cold
                                                        m362 = t289;  // cold
                                                    }
                                                    m365 = m362;  // cold
                                                }
                                                m369 = m365;  // cold
                                            }
                                            m373 = m369;  // cold
                                        } else {
                                            m373 = r12;
                                        }
                                        m378 = m373;
                                    }
                                    f32 t290 = t253 * m378;
                                    u64 v151 = self->mUnk30;
                                    f32 t291 = m339 + t290;
                                    Fn_710027F1E8(v131, (u8*)v151 + 0xB8, t291);
                                }
                            }
                        } else {
                            u64 v152 = At<u64>((void*)v47, 0x0);
                            u64 v153 = At<u64>((void*)v152, 0x10);
                            u32 r14 = ((u32 (*)(u64))v153)(v47);
                            if (r14 != 0x11BFAF34u) {
                                f32 v154 = self->mUnk660;
                                u64 v155 = At<u64>(a1, 0x10);
                                f32 t292 = v154 - f0;
                                u64 v156 = At<u64>((void*)v155, 0x8);
                                u64 v157 = self->mUnk30;
                                f32 t293 = 0.0f - t292;
                                u64 t294 = (u64)((u8*)v156) + 0x7F5F0ull;
                                u64 v158 = At<u64>((void*)t294, 0x0);
                                f32 t295 = (t293 >= 0.0f) ? 0.0f : t292;
                                self->mUnk660 = t295;
                                u64 v159 = At<u64>((void*)v158, 0x50);
                                u64 v160 = (u64)(s32)At<u32>((void*)v158, 0x48);
                                u64 t296 = (u64)(v159 + (u64)(s64)(s32)(u32)v160 * (u64)(s64)(s32)0x14u);
                                u64 t297 = (u64)&((f32*)(v160))[v160];
                                u64 m402;
                                if ((s32)(u32)v160 < (s32)0x1u) {
                                    m402 = v159;
                                } else {
                                    u64 t298 = (u64)(t297 << 2);
                                    u32 v161 = At<u32>((void*)v157, 0xB8);
                                    u64 t299 = (u64)(((unsigned __int128)(u64)t298 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                    u64 t300 = (u64)(t299 >> 4);
                                    u64 m396;
                                    u64 l29 = v159;
                                    u64 l30 = t300;
                                    for (;;) {
                                        u64 t301 = (u64)(l30 >> 1);
                                        u64 t302 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l30 >> 1));
                                        u64 t303 = (u64)(l30 + t302);
                                        u64 t304 = (u64)(l29 + t301 * 0x14ull);
                                        u32 v162 = At<u32>((void*)t304, 0x0);
                                        u64 t305 = (u64)((v162 < v161) ? t303 : t301);
                                        u64 t306 = (u64)((v162 < v161) ? (u64)((u64)t304 + 0x14) : l29);
                                        if ((s64)t305 > (s64)0x0ull) {
                                            u64 nl29 = t306;
                                            u64 nl30 = t305;
                                            l29 = nl29;
                                            l30 = nl30;
                                            continue;
                                        } else {
                                            m396 = t306;
                                            break;
                                        }
                                    }
                                    m402 = m396;
                                }
                                f32 t307 = f0 - v154;
                                f32 m410;
                                if (t296 == m402) {
                                    m410 = 0.0f;
                                } else {
                                    u32 v163 = At<u32>((void*)v157, 0xB8);
                                    u32 v164 = At<u32>((void*)m402, 0x0);
                                    f32 m406;
                                    if (v163 >= v164) {
                                        u64 v165 = At<u64>((void*)v158, 0x60);  // cold
                                        f32 m403;  // cold
                                        if (v165 == 0) {  // cold
                                            m403 = 0.0f;  // cold
                                        } else {
                                            u64 t308 = (u64)(m402 - v159);  // cold
                                            u64 t309 = (u64)((s64)t308 >> 2);  // cold
                                            u64 t310 = (u64)(t309 * 0x3333333333333338ull);  // cold
                                            u64 t311 = (u64)((u8*)v165) + t310;  // cold
                                            f32 v166 = At<f32>((void*)t311, 0x0);  // cold
                                            m403 = v166;  // cold
                                        }
                                        m406 = m403;  // cold
                                    } else {
                                        m406 = 0.0f;
                                    }
                                    m410 = m406;
                                }
                                if (!(!(t307 > 0.0f))) {
                                    u64 m418;
                                    if ((s32)(u32)v160 < (s32)0x1u) {
                                        m418 = v159;
                                    } else {
                                        u64 t312 = (u64)(t297 << 2);
                                        u32 v167 = At<u32>((void*)v157, 0xB8);
                                        u64 t313 = (u64)(((unsigned __int128)(u64)t312 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t314 = (u64)(t313 >> 4);
                                        u64 m412;
                                        u64 l31 = v159;
                                        u64 l32 = t314;
                                        for (;;) {
                                            u64 t315 = (u64)(l32 >> 1);
                                            u64 t316 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l32 >> 1));
                                            u64 t317 = (u64)(l32 + t316);
                                            u64 t318 = (u64)(l31 + t315 * 0x14ull);
                                            u32 v168 = At<u32>((void*)t318, 0x0);
                                            u64 t319 = (u64)((v168 < v167) ? t317 : t315);
                                            u64 t320 = (u64)((v168 < v167) ? (u64)((u64)t318 + 0x14) : l31);
                                            if ((s64)t319 > (s64)0x0ull) {
                                                u64 nl31 = t320;
                                                u64 nl32 = t319;
                                                l31 = nl31;
                                                l32 = nl32;
                                                continue;
                                            } else {
                                                m412 = t320;
                                                break;
                                            }
                                        }
                                        m418 = m412;
                                    }
                                    f32 m428;
                                    if (t296 == m418) {
                                        m428 = 0.0f;
                                    } else {
                                        u32 v169 = At<u32>((void*)v157, 0xB8);
                                        u32 v170 = At<u32>((void*)m418, 0x0);
                                        f32 m424;
                                        if (v169 >= v170) {
                                            u64 v171 = At<u64>((void*)v158, 0x60);  // cold
                                            f32 m421;  // cold
                                            if (v171 == 0) {  // cold
                                                m421 = 0.0f;  // cold
                                            } else {
                                                u64 t321 = (u64)(m418 - v159);  // cold
                                                u64 t322 = (u64)((s64)t321 >> 2);  // cold
                                                u64 t323 = (u64)(v171 + t322 * 0x3333333333333338ull);  // cold
                                                f32 v172 = At<f32>((void*)t323, 0x10);  // cold
                                                m421 = v172;  // cold
                                            }
                                            m424 = m421;  // cold
                                        } else {
                                            m424 = 0.0f;
                                        }
                                        m428 = m424;
                                    }
                                    if (!(!(m410 < m428))) {
                                        f32 r15 = Fn_EvaluateCurveRaw((u8*)v157 + 0x88, 0x0, m410);
                                        u32 v173 = (u32)(s8)At<u8>((void*)v157, 0xB2);
                                        f32 m449;
                                        if (v173 == 0x1u) {
                                            f32 v174 = At<f32>((void*)v157, 0xA8);  // cold
                                            f32 v175 = At<f32>((void*)v157, 0xAC);  // cold
                                            f32 t324 = v174 - r15;  // cold
                                            f32 t325 = (t324 >= 0.0f) ? v174 : r15;  // cold
                                            f32 t326 = t325 - v175;  // cold
                                            f32 t327 = (t326 >= 0.0f) ? v175 : t325;  // cold
                                            m449 = t327;  // cold
                                        } else {
                                            f32 m444;
                                            if (v173 == 0x2u) {
                                                f32 v176 = At<f32>((void*)v157, 0xA8);  // cold
                                                f32 v177 = At<f32>((void*)v157, 0xAC);  // cold
                                                f32 t328 = v177 - v176;  // cold
                                                f32 m440;  // cold
                                                if (!(t328 > 0.0f)) {  // cold
                                                    m440 = v176;  // cold
                                                } else {
                                                    f32 t329 = v177 + 1.1920928955078125e-07f;  // cold
                                                    f32 m436;  // cold
                                                    if (r15 > t329) {  // cold
                                                        f32 t330 = r15 - v177;  // cold
                                                        f32 t331 = t330 / t328;  // cold
                                                        u32 t332 = (u32)(t331 != t331 ? 0 : t331 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t331 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t331);  // cold
                                                        u32 t333 = (u32)(t332 + 0x1u);  // cold
                                                        f32 t334 = (f32)(s32)t333;  // cold
                                                        f32 t335 = __builtin_elementwise_fma(-(t328), t334, r15);  // cold
                                                        m436 = t335;  // cold
                                                    } else {
                                                        f32 t336 = v176 + -1.1920928955078125e-07f;  // cold
                                                        f32 m433;  // cold
                                                        if (!(r15 < t336)) {  // cold
                                                            m433 = r15;  // cold
                                                        } else {
                                                            f32 t337 = r15 - v176;  // cold
                                                            f32 t338 = t337 / t328;  // cold
                                                            u32 t339 = (u32)(t338 != t338 ? 0 : t338 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t338 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t338);  // cold
                                                            u32 t340 = (u32)(((s32)(t339 - 0x0u) < 0) ? -t339 : t339);  // cold
                                                            u32 t341 = (u32)(t340 + 0x1u);  // cold
                                                            f32 t342 = (f32)(s32)t341;  // cold
                                                            f32 t343 = __builtin_elementwise_fma(t328, t342, r15);  // cold
                                                            m433 = t343;  // cold
                                                        }
                                                        m436 = m433;  // cold
                                                    }
                                                    m440 = m436;  // cold
                                                }
                                                m444 = m440;  // cold
                                            } else {
                                                m444 = r15;
                                            }
                                            m449 = m444;
                                        }
                                        f32 t344 = t307 * m449;
                                        u64 v178 = self->mUnk30;
                                        f32 t345 = m410 + t344;
                                        Fn_710027F1E8(v158, (u8*)v178 + 0xB8, t345);
                                    }
                                }
                            } else {
                                u64 v179 = At<u64>((void*)v47, 0x30);
                                u32 v180 = At<u32>((void*)v179, 0x174);
                                if (v180 == 0x1344B4AAu) {
                                    f32 v181 = self->mUnk660;
                                    u64 v182 = At<u64>(a1, 0x10);
                                    f32 t346 = v181 - f0;
                                    u64 v183 = At<u64>((void*)v182, 0x8);
                                    u64 v184 = self->mUnk30;
                                    f32 t347 = 0.0f - t346;
                                    u64 t348 = (u64)((u8*)v183) + 0x7F5F0ull;
                                    u64 v185 = At<u64>((void*)t348, 0x0);
                                    f32 t349 = (t347 >= 0.0f) ? 0.0f : t346;
                                    self->mUnk660 = t349;
                                    u64 v186 = At<u64>((void*)v185, 0x50);
                                    u64 v187 = (u64)(s32)At<u32>((void*)v185, 0x48);
                                    u64 t350 = (u64)(v186 + (u64)(s64)(s32)(u32)v187 * (u64)(s64)(s32)0x14u);
                                    u64 t351 = (u64)&((f32*)(v187))[v187];
                                    u64 m473;
                                    if ((s32)(u32)v187 < (s32)0x1u) {
                                        m473 = v186;
                                    } else {
                                        u64 t352 = (u64)(t351 << 2);
                                        u32 v188 = At<u32>((void*)v184, 0xB8);
                                        u64 t353 = (u64)(((unsigned __int128)(u64)t352 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t354 = (u64)(t353 >> 4);
                                        u64 m467;
                                        u64 l33 = v186;
                                        u64 l34 = t354;
                                        for (;;) {
                                            u64 t355 = (u64)(l34 >> 1);
                                            u64 t356 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l34 >> 1));
                                            u64 t357 = (u64)(l34 + t356);
                                            u64 t358 = (u64)(l33 + t355 * 0x14ull);
                                            u32 v189 = At<u32>((void*)t358, 0x0);
                                            u64 t359 = (u64)((v189 < v188) ? t357 : t355);
                                            u64 t360 = (u64)((v189 < v188) ? (u64)((u64)t358 + 0x14) : l33);
                                            if ((s64)t359 > (s64)0x0ull) {
                                                u64 nl33 = t360;
                                                u64 nl34 = t359;
                                                l33 = nl33;
                                                l34 = nl34;
                                                continue;
                                            } else {
                                                m467 = t360;
                                                break;
                                            }
                                        }
                                        m473 = m467;
                                    }
                                    f32 t361 = f0 - v181;
                                    f32 m481;
                                    if (t350 == m473) {
                                        m481 = 0.0f;
                                    } else {
                                        u32 v190 = At<u32>((void*)v184, 0xB8);
                                        u32 v191 = At<u32>((void*)m473, 0x0);
                                        f32 m477;
                                        if (v190 >= v191) {
                                            u64 v192 = At<u64>((void*)v185, 0x60);  // cold
                                            f32 m474;  // cold
                                            if (v192 == 0) {  // cold
                                                m474 = 0.0f;  // cold
                                            } else {
                                                u64 t362 = (u64)(m473 - v186);  // cold
                                                u64 t363 = (u64)((s64)t362 >> 2);  // cold
                                                u64 t364 = (u64)(t363 * 0x3333333333333338ull);  // cold
                                                u64 t365 = (u64)((u8*)v192) + t364;  // cold
                                                f32 v193 = At<f32>((void*)t365, 0x0);  // cold
                                                m474 = v193;  // cold
                                            }
                                            m477 = m474;  // cold
                                        } else {
                                            m477 = 0.0f;
                                        }
                                        m481 = m477;
                                    }
                                    if (!(!(t361 > 0.0f))) {
                                        u64 m489;
                                        if ((s32)(u32)v187 < (s32)0x1u) {
                                            m489 = v186;
                                        } else {
                                            u64 t366 = (u64)(t351 << 2);
                                            u32 v194 = At<u32>((void*)v184, 0xB8);
                                            u64 t367 = (u64)(((unsigned __int128)(u64)t366 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                            u64 t368 = (u64)(t367 >> 4);
                                            u64 m483;
                                            u64 l35 = v186;
                                            u64 l36 = t368;
                                            for (;;) {
                                                u64 t369 = (u64)(l36 >> 1);
                                                u64 t370 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l36 >> 1));
                                                u64 t371 = (u64)(l36 + t370);
                                                u64 t372 = (u64)(l35 + t369 * 0x14ull);
                                                u32 v195 = At<u32>((void*)t372, 0x0);
                                                u64 t373 = (u64)((v195 < v194) ? t371 : t369);
                                                u64 t374 = (u64)((v195 < v194) ? (u64)((u64)t372 + 0x14) : l35);
                                                if ((s64)t373 > (s64)0x0ull) {
                                                    u64 nl35 = t374;
                                                    u64 nl36 = t373;
                                                    l35 = nl35;
                                                    l36 = nl36;
                                                    continue;
                                                } else {
                                                    m483 = t374;
                                                    break;
                                                }
                                            }
                                            m489 = m483;
                                        }
                                        f32 m499;
                                        if (t350 == m489) {
                                            m499 = 0.0f;
                                        } else {
                                            u32 v196 = At<u32>((void*)v184, 0xB8);
                                            u32 v197 = At<u32>((void*)m489, 0x0);
                                            f32 m495;
                                            if (v196 >= v197) {
                                                u64 v198 = At<u64>((void*)v185, 0x60);  // cold
                                                f32 m492;  // cold
                                                if (v198 == 0) {  // cold
                                                    m492 = 0.0f;  // cold
                                                } else {
                                                    u64 t375 = (u64)(m489 - v186);  // cold
                                                    u64 t376 = (u64)((s64)t375 >> 2);  // cold
                                                    u64 t377 = (u64)(v198 + t376 * 0x3333333333333338ull);  // cold
                                                    f32 v199 = At<f32>((void*)t377, 0x10);  // cold
                                                    m492 = v199;  // cold
                                                }
                                                m495 = m492;  // cold
                                            } else {
                                                m495 = 0.0f;
                                            }
                                            m499 = m495;
                                        }
                                        if (!(!(m481 < m499))) {
                                            f32 r17 = Fn_EvaluateCurveRaw((u8*)v184 + 0x88, 0x0, m481);
                                            u32 v200 = (u32)(s8)At<u8>((void*)v184, 0xB2);
                                            f32 m520;
                                            if (v200 == 0x1u) {
                                                f32 v201 = At<f32>((void*)v184, 0xA8);  // cold
                                                f32 v202 = At<f32>((void*)v184, 0xAC);  // cold
                                                f32 t378 = v201 - r17;  // cold
                                                f32 t379 = (t378 >= 0.0f) ? v201 : r17;  // cold
                                                f32 t380 = t379 - v202;  // cold
                                                f32 t381 = (t380 >= 0.0f) ? v202 : t379;  // cold
                                                m520 = t381;  // cold
                                            } else {
                                                f32 m515;
                                                if (v200 == 0x2u) {
                                                    f32 v203 = At<f32>((void*)v184, 0xA8);  // cold
                                                    f32 v204 = At<f32>((void*)v184, 0xAC);  // cold
                                                    f32 t382 = v204 - v203;  // cold
                                                    f32 m511;  // cold
                                                    if (!(t382 > 0.0f)) {  // cold
                                                        m511 = v203;  // cold
                                                    } else {
                                                        f32 t383 = v204 + 1.1920928955078125e-07f;  // cold
                                                        f32 m507;  // cold
                                                        if (r17 > t383) {  // cold
                                                            f32 t384 = r17 - v204;  // cold
                                                            f32 t385 = t384 / t382;  // cold
                                                            u32 t386 = (u32)(t385 != t385 ? 0 : t385 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t385 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t385);  // cold
                                                            u32 t387 = (u32)(t386 + 0x1u);  // cold
                                                            f32 t388 = (f32)(s32)t387;  // cold
                                                            f32 t389 = __builtin_elementwise_fma(-(t382), t388, r17);  // cold
                                                            m507 = t389;  // cold
                                                        } else {
                                                            f32 t390 = v203 + -1.1920928955078125e-07f;  // cold
                                                            f32 m504;  // cold
                                                            if (!(r17 < t390)) {  // cold
                                                                m504 = r17;  // cold
                                                            } else {
                                                                f32 t391 = r17 - v203;  // cold
                                                                f32 t392 = t391 / t382;  // cold
                                                                u32 t393 = (u32)(t392 != t392 ? 0 : t392 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t392 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t392);  // cold
                                                                u32 t394 = (u32)(((s32)(t393 - 0x0u) < 0) ? -t393 : t393);  // cold
                                                                u32 t395 = (u32)(t394 + 0x1u);  // cold
                                                                f32 t396 = (f32)(s32)t395;  // cold
                                                                f32 t397 = __builtin_elementwise_fma(t382, t396, r17);  // cold
                                                                m504 = t397;  // cold
                                                            }
                                                            m507 = m504;  // cold
                                                        }
                                                        m511 = m507;  // cold
                                                    }
                                                    m515 = m511;  // cold
                                                } else {
                                                    m515 = r17;
                                                }
                                                m520 = m515;
                                            }
                                            f32 t398 = t361 * m520;
                                            u64 v205 = self->mUnk30;
                                            f32 t399 = m481 + t398;
                                            Fn_710027F1E8(v185, (u8*)v205 + 0xB8, t399);
                                        }
                                    }
                                } else {
                                    u64 v206 = At<u64>(a1, 0x10);
                                    u64 v207 = At<u64>((void*)v206, 0x8);
                                    u64 t400 = (u64)((u8*)v207) + 0x7F5F0ull;
                                    u64 v208 = At<u64>((void*)t400, 0x0);
                                    u64 v209 = At<u64>((void*)v208, 0x50);
                                    u64 v210 = (u64)(s32)At<u32>((void*)v208, 0x48);
                                    u64 t401 = (u64)(v209 + (u64)(s64)(s32)(u32)v210 * (u64)(s64)(s32)0x14u);
                                    u64 m543;
                                    if ((s32)(u32)v210 < (s32)0x1u) {
                                        m543 = v209;
                                    } else {
                                        u64 t402 = (u64)&((f32*)(v210))[v210];
                                        u64 t403 = (u64)(t402 << 2);
                                        u64 t404 = (u64)(((unsigned __int128)(u64)t403 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t405 = (u64)(t404 >> 4);
                                        u64 m537;
                                        u64 l37 = v209;
                                        u64 l38 = t405;
                                        for (;;) {
                                            u64 t406 = (u64)(l38 >> 1);
                                            u64 t407 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l38 >> 1));
                                            u64 t408 = (u64)(l38 + t407);
                                            u64 t409 = (u64)(l37 + t406 * 0x14ull);
                                            u32 v211 = At<u32>((void*)t409, 0x0);
                                            u64 t410 = (u64)((v211 < v180) ? t408 : t406);
                                            u64 t411 = (u64)((v211 < v180) ? (u64)((u64)t409 + 0x14) : l37);
                                            if ((s64)t410 > (s64)0x0ull) {
                                                u64 nl37 = t411;
                                                u64 nl38 = t410;
                                                l37 = nl37;
                                                l38 = nl38;
                                                continue;
                                            } else {
                                                m537 = t411;
                                                break;
                                            }
                                        }
                                        m543 = m537;
                                    }
                                    if (t401 == m543) {
                                        f32 v212 = self->mUnk660;
                                        u64 v213 = At<u64>(a1, 0x10);
                                        f32 t412 = v212 - f0;
                                        u64 v214 = At<u64>((void*)v213, 0x8);
                                        u64 v215 = self->mUnk30;
                                        f32 t413 = 0.0f - t412;
                                        u64 t414 = (u64)((u8*)v214) + 0x7F5F0ull;
                                        u64 v216 = At<u64>((void*)t414, 0x0);
                                        f32 t415 = (t413 >= 0.0f) ? 0.0f : t412;
                                        self->mUnk660 = t415;
                                        u64 v217 = At<u64>((void*)v216, 0x50);
                                        u64 v218 = (u64)(s32)At<u32>((void*)v216, 0x48);
                                        u64 t416 = (u64)(v217 + (u64)(s64)(s32)(u32)v218 * (u64)(s64)(s32)0x14u);
                                        u64 t417 = (u64)&((f32*)(v218))[v218];
                                        u64 m551;
                                        if ((s32)(u32)v218 < (s32)0x1u) {
                                            m551 = v217;
                                        } else {
                                            u64 t418 = (u64)(t417 << 2);
                                            u32 v219 = At<u32>((void*)v215, 0xB8);
                                            u64 t419 = (u64)(((unsigned __int128)(u64)t418 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                            u64 t420 = (u64)(t419 >> 4);
                                            u64 m545;
                                            u64 l39 = v217;
                                            u64 l40 = t420;
                                            for (;;) {
                                                u64 t421 = (u64)(l40 >> 1);
                                                u64 t422 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l40 >> 1));
                                                u64 t423 = (u64)(l40 + t422);
                                                u64 t424 = (u64)(l39 + t421 * 0x14ull);
                                                u32 v220 = At<u32>((void*)t424, 0x0);
                                                u64 t425 = (u64)((v220 < v219) ? t423 : t421);
                                                u64 t426 = (u64)((v220 < v219) ? (u64)((u64)t424 + 0x14) : l39);
                                                if ((s64)t425 > (s64)0x0ull) {
                                                    u64 nl39 = t426;
                                                    u64 nl40 = t425;
                                                    l39 = nl39;
                                                    l40 = nl40;
                                                    continue;
                                                } else {
                                                    m545 = t426;
                                                    break;
                                                }
                                            }
                                            m551 = m545;
                                        }
                                        f32 t427 = f0 - v212;
                                        f32 m559;
                                        if (t416 == m551) {
                                            m559 = 0.0f;
                                        } else {
                                            u32 v221 = At<u32>((void*)v215, 0xB8);
                                            u32 v222 = At<u32>((void*)m551, 0x0);
                                            f32 m555;
                                            if (v221 >= v222) {
                                                u64 v223 = At<u64>((void*)v216, 0x60);  // cold
                                                f32 m552;  // cold
                                                if (v223 == 0) {  // cold
                                                    m552 = 0.0f;  // cold
                                                } else {
                                                    u64 t428 = (u64)(m551 - v217);  // cold
                                                    u64 t429 = (u64)((s64)t428 >> 2);  // cold
                                                    u64 t430 = (u64)(t429 * 0x3333333333333338ull);  // cold
                                                    u64 t431 = (u64)((u8*)v223) + t430;  // cold
                                                    f32 v224 = At<f32>((void*)t431, 0x0);  // cold
                                                    m552 = v224;  // cold
                                                }
                                                m555 = m552;  // cold
                                            } else {
                                                m555 = 0.0f;
                                            }
                                            m559 = m555;
                                        }
                                        if (!(!(t427 > 0.0f))) {
                                            u64 m567;
                                            if ((s32)(u32)v218 < (s32)0x1u) {
                                                m567 = v217;
                                            } else {
                                                u64 t432 = (u64)(t417 << 2);
                                                u32 v225 = At<u32>((void*)v215, 0xB8);
                                                u64 t433 = (u64)(((unsigned __int128)(u64)t432 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                u64 t434 = (u64)(t433 >> 4);
                                                u64 m561;
                                                u64 l41 = v217;
                                                u64 l42 = t434;
                                                for (;;) {
                                                    u64 t435 = (u64)(l42 >> 1);
                                                    u64 t436 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l42 >> 1));
                                                    u64 t437 = (u64)(l42 + t436);
                                                    u64 t438 = (u64)(l41 + t435 * 0x14ull);
                                                    u32 v226 = At<u32>((void*)t438, 0x0);
                                                    u64 t439 = (u64)((v226 < v225) ? t437 : t435);
                                                    u64 t440 = (u64)((v226 < v225) ? (u64)((u64)t438 + 0x14) : l41);
                                                    if ((s64)t439 > (s64)0x0ull) {
                                                        u64 nl41 = t440;
                                                        u64 nl42 = t439;
                                                        l41 = nl41;
                                                        l42 = nl42;
                                                        continue;
                                                    } else {
                                                        m561 = t440;
                                                        break;
                                                    }
                                                }
                                                m567 = m561;
                                            }
                                            f32 m577;
                                            if (t416 == m567) {
                                                m577 = 0.0f;
                                            } else {
                                                u32 v227 = At<u32>((void*)v215, 0xB8);
                                                u32 v228 = At<u32>((void*)m567, 0x0);
                                                f32 m573;
                                                if (v227 >= v228) {
                                                    u64 v229 = At<u64>((void*)v216, 0x60);  // cold
                                                    f32 m570;  // cold
                                                    if (v229 == 0) {  // cold
                                                        m570 = 0.0f;  // cold
                                                    } else {
                                                        u64 t441 = (u64)(m567 - v217);  // cold
                                                        u64 t442 = (u64)((s64)t441 >> 2);  // cold
                                                        u64 t443 = (u64)(v229 + t442 * 0x3333333333333338ull);  // cold
                                                        f32 v230 = At<f32>((void*)t443, 0x10);  // cold
                                                        m570 = v230;  // cold
                                                    }
                                                    m573 = m570;  // cold
                                                } else {
                                                    m573 = 0.0f;
                                                }
                                                m577 = m573;
                                            }
                                            if (!(!(m559 < m577))) {
                                                f32 r19 = Fn_EvaluateCurveRaw((u8*)v215 + 0x88, 0x0, m559);
                                                u32 v231 = (u32)(s8)At<u8>((void*)v215, 0xB2);
                                                f32 m598;
                                                if (v231 == 0x1u) {
                                                    f32 v232 = At<f32>((void*)v215, 0xA8);  // cold
                                                    f32 v233 = At<f32>((void*)v215, 0xAC);  // cold
                                                    f32 t444 = v232 - r19;  // cold
                                                    f32 t445 = (t444 >= 0.0f) ? v232 : r19;  // cold
                                                    f32 t446 = t445 - v233;  // cold
                                                    f32 t447 = (t446 >= 0.0f) ? v233 : t445;  // cold
                                                    m598 = t447;  // cold
                                                } else {
                                                    f32 m593;
                                                    if (v231 == 0x2u) {
                                                        f32 v234 = At<f32>((void*)v215, 0xA8);  // cold
                                                        f32 v235 = At<f32>((void*)v215, 0xAC);  // cold
                                                        f32 t448 = v235 - v234;  // cold
                                                        f32 m589;  // cold
                                                        if (!(t448 > 0.0f)) {  // cold
                                                            m589 = v234;  // cold
                                                        } else {
                                                            f32 t449 = v235 + 1.1920928955078125e-07f;  // cold
                                                            f32 m585;  // cold
                                                            if (r19 > t449) {  // cold
                                                                f32 t450 = r19 - v235;  // cold
                                                                f32 t451 = t450 / t448;  // cold
                                                                u32 t452 = (u32)(t451 != t451 ? 0 : t451 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t451 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t451);  // cold
                                                                u32 t453 = (u32)(t452 + 0x1u);  // cold
                                                                f32 t454 = (f32)(s32)t453;  // cold
                                                                f32 t455 = __builtin_elementwise_fma(-(t448), t454, r19);  // cold
                                                                m585 = t455;  // cold
                                                            } else {
                                                                f32 t456 = v234 + -1.1920928955078125e-07f;  // cold
                                                                f32 m582;  // cold
                                                                if (!(r19 < t456)) {  // cold
                                                                    m582 = r19;  // cold
                                                                } else {
                                                                    f32 t457 = r19 - v234;  // cold
                                                                    f32 t458 = t457 / t448;  // cold
                                                                    u32 t459 = (u32)(t458 != t458 ? 0 : t458 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t458 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t458);  // cold
                                                                    u32 t460 = (u32)(((s32)(t459 - 0x0u) < 0) ? -t459 : t459);  // cold
                                                                    u32 t461 = (u32)(t460 + 0x1u);  // cold
                                                                    f32 t462 = (f32)(s32)t461;  // cold
                                                                    f32 t463 = __builtin_elementwise_fma(t448, t462, r19);  // cold
                                                                    m582 = t463;  // cold
                                                                }
                                                                m585 = m582;  // cold
                                                            }
                                                            m589 = m585;  // cold
                                                        }
                                                        m593 = m589;  // cold
                                                    } else {
                                                        m593 = r19;
                                                    }
                                                    m598 = m593;
                                                }
                                                f32 t464 = t427 * m598;
                                                u64 v236 = self->mUnk30;
                                                f32 t465 = m559 + t464;
                                                Fn_710027F1E8(v216, (u8*)v236 + 0xB8, t465);
                                            }
                                        }
                                    } else {
                                        u32 v237 = At<u32>((void*)m543, 0x0);
                                        if (v180 >= v237) {
                                            u64 v238 = At<u64>((void*)v208, 0x60);  // cold
                                            if (v238 == 0) {  // cold
                                                f32 v239 = self->mUnk660;  // cold
                                                u64 v240 = At<u64>(a1, 0x10);  // cold
                                                f32 t466 = v239 - f0;  // cold
                                                u64 v241 = At<u64>((void*)v240, 0x8);  // cold
                                                u64 v242 = self->mUnk30;  // cold
                                                f32 t467 = 0.0f - t466;  // cold
                                                u64 t468 = (u64)((u8*)v241) + 0x7F5F0ull;  // cold
                                                u64 v243 = At<u64>((void*)t468, 0x0);  // cold
                                                f32 t469 = (t467 >= 0.0f) ? 0.0f : t466;  // cold
                                                self->mUnk660 = t469;  // cold
                                                u64 v244 = At<u64>((void*)v243, 0x50);  // cold
                                                u64 v245 = (u64)(s32)At<u32>((void*)v243, 0x48);  // cold
                                                u64 t470 = (u64)(v244 + (u64)(s64)(s32)(u32)v245 * (u64)(s64)(s32)0x14u);  // cold
                                                u64 t471 = (u64)&((f32*)(v245))[v245];  // cold
                                                u64 m622;  // cold
                                                if ((s32)(u32)v245 < (s32)0x1u) {  // cold
                                                    m622 = v244;  // cold
                                                } else {
                                                    u64 t472 = (u64)(t471 << 2);  // cold
                                                    u32 v246 = At<u32>((void*)v242, 0xB8);  // cold
                                                    u64 t473 = (u64)(((unsigned __int128)(u64)t472 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // cold
                                                    u64 t474 = (u64)(t473 >> 4);  // cold
                                                    u64 m616;  // cold
                                                    u64 l43 = v244;  // cold
                                                    u64 l44 = t474;  // cold
                                                    for (;;) {  // cold
                                                        u64 t475 = (u64)(l44 >> 1);  // cold
                                                        u64 t476 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l44 >> 1));  // cold
                                                        u64 t477 = (u64)(l44 + t476);  // cold
                                                        u64 t478 = (u64)(l43 + t475 * 0x14ull);  // cold
                                                        u32 v247 = At<u32>((void*)t478, 0x0);  // cold
                                                        u64 t479 = (u64)((v247 < v246) ? t477 : t475);  // cold
                                                        u64 t480 = (u64)((v247 < v246) ? (u64)((u64)t478 + 0x14) : l43);  // cold
                                                        if ((s64)t479 > (s64)0x0ull) {  // cold
                                                            u64 nl43 = t480;  // cold
                                                            u64 nl44 = t479;  // cold
                                                            l43 = nl43;  // cold
                                                            l44 = nl44;  // cold
                                                            continue;
                                                        } else {
                                                            m616 = t480;  // cold
                                                            break;
                                                        }
                                                    }
                                                    m622 = m616;  // cold
                                                }
                                                f32 t481 = f0 - v239;  // cold
                                                f32 m630;  // cold
                                                if (t470 == m622) {  // cold
                                                    m630 = 0.0f;  // cold
                                                } else {
                                                    u32 v248 = At<u32>((void*)v242, 0xB8);  // cold
                                                    u32 v249 = At<u32>((void*)m622, 0x0);  // cold
                                                    f32 m626;  // cold
                                                    if (v248 >= v249) {  // cold
                                                        u64 v250 = At<u64>((void*)v243, 0x60);  // cold
                                                        f32 m623;  // cold
                                                        if (v250 == 0) {  // cold
                                                            m623 = 0.0f;  // cold
                                                        } else {
                                                            u64 t482 = (u64)(m622 - v244);  // cold
                                                            u64 t483 = (u64)((s64)t482 >> 2);  // cold
                                                            u64 t484 = (u64)(t483 * 0x3333333333333338ull);  // cold
                                                            u64 t485 = (u64)((u8*)v250) + t484;  // cold
                                                            f32 v251 = At<f32>((void*)t485, 0x0);  // cold
                                                            m623 = v251;  // cold
                                                        }
                                                        m626 = m623;  // cold
                                                    } else {
                                                        m626 = 0.0f;  // cold
                                                    }
                                                    m630 = m626;  // cold
                                                }
                                                if (!(!(t481 > 0.0f))) {  // cold
                                                    u64 m638;  // cold
                                                    if ((s32)(u32)v245 < (s32)0x1u) {  // cold
                                                        m638 = v244;  // cold
                                                    } else {
                                                        u64 t486 = (u64)(t471 << 2);  // cold
                                                        u32 v252 = At<u32>((void*)v242, 0xB8);  // cold
                                                        u64 t487 = (u64)(((unsigned __int128)(u64)t486 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // cold
                                                        u64 t488 = (u64)(t487 >> 4);  // cold
                                                        u64 m632;  // cold
                                                        u64 l45 = v244;  // cold
                                                        u64 l46 = t488;  // cold
                                                        for (;;) {  // cold
                                                            u64 t489 = (u64)(l46 >> 1);  // cold
                                                            u64 t490 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l46 >> 1));  // cold
                                                            u64 t491 = (u64)(l46 + t490);  // cold
                                                            u64 t492 = (u64)(l45 + t489 * 0x14ull);  // cold
                                                            u32 v253 = At<u32>((void*)t492, 0x0);  // cold
                                                            u64 t493 = (u64)((v253 < v252) ? t491 : t489);  // cold
                                                            u64 t494 = (u64)((v253 < v252) ? (u64)((u64)t492 + 0x14) : l45);  // cold
                                                            if ((s64)t493 > (s64)0x0ull) {  // cold
                                                                u64 nl45 = t494;  // cold
                                                                u64 nl46 = t493;  // cold
                                                                l45 = nl45;  // cold
                                                                l46 = nl46;  // cold
                                                                continue;
                                                            } else {
                                                                m632 = t494;  // cold
                                                                break;
                                                            }
                                                        }
                                                        m638 = m632;  // cold
                                                    }
                                                    f32 m648;  // cold
                                                    if (t470 == m638) {  // cold
                                                        m648 = 0.0f;  // cold
                                                    } else {
                                                        u32 v254 = At<u32>((void*)v242, 0xB8);  // cold
                                                        u32 v255 = At<u32>((void*)m638, 0x0);  // cold
                                                        f32 m644;  // cold
                                                        if (v254 >= v255) {  // cold
                                                            u64 v256 = At<u64>((void*)v243, 0x60);  // cold
                                                            f32 m641;  // cold
                                                            if (v256 == 0) {  // cold
                                                                m641 = 0.0f;  // cold
                                                            } else {
                                                                u64 t495 = (u64)(m638 - v244);  // cold
                                                                u64 t496 = (u64)((s64)t495 >> 2);  // cold
                                                                u64 t497 = (u64)(v256 + t496 * 0x3333333333333338ull);  // cold
                                                                f32 v257 = At<f32>((void*)t497, 0x10);  // cold
                                                                m641 = v257;  // cold
                                                            }
                                                            m644 = m641;  // cold
                                                        } else {
                                                            m644 = 0.0f;  // cold
                                                        }
                                                        m648 = m644;  // cold
                                                    }
                                                    if (!(!(m630 < m648))) {  // cold
                                                        f32 r21 = Fn_EvaluateCurveRaw((u8*)v242 + 0x88, 0x0, m630);  // cold
                                                        u32 v258 = (u32)(s8)At<u8>((void*)v242, 0xB2);  // cold
                                                        f32 m669;  // cold
                                                        if (v258 == 0x1u) {  // cold
                                                            f32 v259 = At<f32>((void*)v242, 0xA8);  // cold
                                                            f32 v260 = At<f32>((void*)v242, 0xAC);  // cold
                                                            f32 t498 = v259 - r21;  // cold
                                                            f32 t499 = (t498 >= 0.0f) ? v259 : r21;  // cold
                                                            f32 t500 = t499 - v260;  // cold
                                                            f32 t501 = (t500 >= 0.0f) ? v260 : t499;  // cold
                                                            m669 = t501;  // cold
                                                        } else {
                                                            f32 m664;  // cold
                                                            if (v258 == 0x2u) {  // cold
                                                                f32 v261 = At<f32>((void*)v242, 0xA8);  // cold
                                                                f32 v262 = At<f32>((void*)v242, 0xAC);  // cold
                                                                f32 t502 = v262 - v261;  // cold
                                                                f32 m660;  // cold
                                                                if (!(t502 > 0.0f)) {  // cold
                                                                    m660 = v261;  // cold
                                                                } else {
                                                                    f32 t503 = v262 + 1.1920928955078125e-07f;  // cold
                                                                    f32 m656;  // cold
                                                                    if (r21 > t503) {  // cold
                                                                        f32 t504 = r21 - v262;  // cold
                                                                        f32 t505 = t504 / t502;  // cold
                                                                        u32 t506 = (u32)(t505 != t505 ? 0 : t505 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t505 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t505);  // cold
                                                                        u32 t507 = (u32)(t506 + 0x1u);  // cold
                                                                        f32 t508 = (f32)(s32)t507;  // cold
                                                                        f32 t509 = __builtin_elementwise_fma(-(t502), t508, r21);  // cold
                                                                        m656 = t509;  // cold
                                                                    } else {
                                                                        f32 t510 = v261 + -1.1920928955078125e-07f;  // cold
                                                                        f32 m653;  // cold
                                                                        if (!(r21 < t510)) {  // cold
                                                                            m653 = r21;  // cold
                                                                        } else {
                                                                            f32 t511 = r21 - v261;  // cold
                                                                            f32 t512 = t511 / t502;  // cold
                                                                            u32 t513 = (u32)(t512 != t512 ? 0 : t512 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t512 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t512);  // cold
                                                                            u32 t514 = (u32)(((s32)(t513 - 0x0u) < 0) ? -t513 : t513);  // cold
                                                                            u32 t515 = (u32)(t514 + 0x1u);  // cold
                                                                            f32 t516 = (f32)(s32)t515;  // cold
                                                                            f32 t517 = __builtin_elementwise_fma(t502, t516, r21);  // cold
                                                                            m653 = t517;  // cold
                                                                        }
                                                                        m656 = m653;  // cold
                                                                    }
                                                                    m660 = m656;  // cold
                                                                }
                                                                m664 = m660;  // cold
                                                            } else {
                                                                m664 = r21;  // cold
                                                            }
                                                            m669 = m664;  // cold
                                                        }
                                                        f32 t518 = t481 * m669;  // cold
                                                        u64 v263 = self->mUnk30;  // cold
                                                        f32 t519 = m630 + t518;  // cold
                                                        Fn_710027F1E8(v243, (u8*)v263 + 0xB8, t519);  // cold
                                                    }
                                                }
                                            } else {
                                                u64 t520 = (u64)(m543 - v209);  // cold
                                                u64 t521 = (u64)((s64)t520 >> 2);  // cold
                                                u64 t522 = (u64)(t521 * 0x3333333333333338ull);  // cold
                                                u64 t523 = (u64)((u8*)v238) + t522;  // cold
                                                f32 v264 = At<f32>((void*)t523, 0x0);  // cold
                                                u32 v265 = (u32)At<u8>((void*)v47, 0x238);  // cold
                                                if ((v264 > 0.0f) ? v265 == 0x0u : 1) {  // cold
                                                    f32 v266 = self->mUnk660;  // cold
                                                    u64 v267 = At<u64>(a1, 0x10);  // cold
                                                    f32 t524 = v266 - f0;  // cold
                                                    u64 v268 = At<u64>((void*)v267, 0x8);  // cold
                                                    u64 v269 = self->mUnk30;  // cold
                                                    f32 t525 = 0.0f - t524;  // cold
                                                    u64 t526 = (u64)((u8*)v268) + 0x7F5F0ull;  // cold
                                                    u64 v270 = At<u64>((void*)t526, 0x0);  // cold
                                                    f32 t527 = (t525 >= 0.0f) ? 0.0f : t524;  // cold
                                                    self->mUnk660 = t527;  // cold
                                                    u64 v271 = At<u64>((void*)v270, 0x50);  // cold
                                                    u64 v272 = (u64)(s32)At<u32>((void*)v270, 0x48);  // cold
                                                    u64 t528 = (u64)(v271 + (u64)(s64)(s32)(u32)v272 * (u64)(s64)(s32)0x14u);  // cold
                                                    u64 t529 = (u64)&((f32*)(v272))[v272];  // cold
                                                    u64 m693;  // cold
                                                    if ((s32)(u32)v272 < (s32)0x1u) {  // cold
                                                        m693 = v271;  // cold
                                                    } else {
                                                        u64 t530 = (u64)(t529 << 2);  // cold
                                                        u32 v273 = At<u32>((void*)v269, 0xB8);  // cold
                                                        u64 t531 = (u64)(((unsigned __int128)(u64)t530 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // cold
                                                        u64 t532 = (u64)(t531 >> 4);  // cold
                                                        u64 m687;  // cold
                                                        u64 l47 = v271;  // cold
                                                        u64 l48 = t532;  // cold
                                                        for (;;) {  // cold
                                                            u64 t533 = (u64)(l48 >> 1);  // cold
                                                            u64 t534 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l48 >> 1));  // cold
                                                            u64 t535 = (u64)(l48 + t534);  // cold
                                                            u64 t536 = (u64)(l47 + t533 * 0x14ull);  // cold
                                                            u32 v274 = At<u32>((void*)t536, 0x0);  // cold
                                                            u64 t537 = (u64)((v274 < v273) ? t535 : t533);  // cold
                                                            u64 t538 = (u64)((v274 < v273) ? (u64)((u64)t536 + 0x14) : l47);  // cold
                                                            if ((s64)t537 > (s64)0x0ull) {  // cold
                                                                u64 nl47 = t538;  // cold
                                                                u64 nl48 = t537;  // cold
                                                                l47 = nl47;  // cold
                                                                l48 = nl48;  // cold
                                                                continue;
                                                            } else {
                                                                m687 = t538;  // cold
                                                                break;
                                                            }
                                                        }
                                                        m693 = m687;  // cold
                                                    }
                                                    f32 t539 = f0 - v266;  // cold
                                                    f32 m701;  // cold
                                                    if (t528 == m693) {  // cold
                                                        m701 = 0.0f;  // cold
                                                    } else {
                                                        u32 v275 = At<u32>((void*)v269, 0xB8);  // cold
                                                        u32 v276 = At<u32>((void*)m693, 0x0);  // cold
                                                        f32 m697;  // cold
                                                        if (v275 >= v276) {  // cold
                                                            u64 v277 = At<u64>((void*)v270, 0x60);  // cold
                                                            f32 m694;  // cold
                                                            if (v277 == 0) {  // cold
                                                                m694 = 0.0f;  // cold
                                                            } else {
                                                                u64 t540 = (u64)(m693 - v271);  // cold
                                                                u64 t541 = (u64)((s64)t540 >> 2);  // cold
                                                                u64 t542 = (u64)(t541 * 0x3333333333333338ull);  // cold
                                                                u64 t543 = (u64)((u8*)v277) + t542;  // cold
                                                                f32 v278 = At<f32>((void*)t543, 0x0);  // cold
                                                                m694 = v278;  // cold
                                                            }
                                                            m697 = m694;  // cold
                                                        } else {
                                                            m697 = 0.0f;  // cold
                                                        }
                                                        m701 = m697;  // cold
                                                    }
                                                    if (!(!(t539 > 0.0f))) {  // cold
                                                        u64 m709;  // cold
                                                        if ((s32)(u32)v272 < (s32)0x1u) {  // cold
                                                            m709 = v271;  // cold
                                                        } else {
                                                            u64 t544 = (u64)(t529 << 2);  // cold
                                                            u32 v279 = At<u32>((void*)v269, 0xB8);  // cold
                                                            u64 t545 = (u64)(((unsigned __int128)(u64)t544 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // cold
                                                            u64 t546 = (u64)(t545 >> 4);  // cold
                                                            u64 m703;  // cold
                                                            u64 l49 = v271;  // cold
                                                            u64 l50 = t546;  // cold
                                                            for (;;) {  // cold
                                                                u64 t547 = (u64)(l50 >> 1);  // cold
                                                                u64 t548 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l50 >> 1));  // cold
                                                                u64 t549 = (u64)(l50 + t548);  // cold
                                                                u64 t550 = (u64)(l49 + t547 * 0x14ull);  // cold
                                                                u32 v280 = At<u32>((void*)t550, 0x0);  // cold
                                                                u64 t551 = (u64)((v280 < v279) ? t549 : t547);  // cold
                                                                u64 t552 = (u64)((v280 < v279) ? (u64)((u64)t550 + 0x14) : l49);  // cold
                                                                if ((s64)t551 > (s64)0x0ull) {  // cold
                                                                    u64 nl49 = t552;  // cold
                                                                    u64 nl50 = t551;  // cold
                                                                    l49 = nl49;  // cold
                                                                    l50 = nl50;  // cold
                                                                    continue;
                                                                } else {
                                                                    m703 = t552;  // cold
                                                                    break;
                                                                }
                                                            }
                                                            m709 = m703;  // cold
                                                        }
                                                        f32 m719;  // cold
                                                        if (t528 == m709) {  // cold
                                                            m719 = 0.0f;  // cold
                                                        } else {
                                                            u32 v281 = At<u32>((void*)v269, 0xB8);  // cold
                                                            u32 v282 = At<u32>((void*)m709, 0x0);  // cold
                                                            f32 m715;  // cold
                                                            if (v281 >= v282) {  // cold
                                                                u64 v283 = At<u64>((void*)v270, 0x60);  // cold
                                                                f32 m712;  // cold
                                                                if (v283 == 0) {  // cold
                                                                    m712 = 0.0f;  // cold
                                                                } else {
                                                                    u64 t553 = (u64)(m709 - v271);  // cold
                                                                    u64 t554 = (u64)((s64)t553 >> 2);  // cold
                                                                    u64 t555 = (u64)(v283 + t554 * 0x3333333333333338ull);  // cold
                                                                    f32 v284 = At<f32>((void*)t555, 0x10);  // cold
                                                                    m712 = v284;  // cold
                                                                }
                                                                m715 = m712;  // cold
                                                            } else {
                                                                m715 = 0.0f;  // cold
                                                            }
                                                            m719 = m715;  // cold
                                                        }
                                                        if (!(!(m701 < m719))) {  // cold
                                                            f32 r23 = Fn_EvaluateCurveRaw((u8*)v269 + 0x88, 0x0, m701);  // cold
                                                            u32 v285 = (u32)(s8)At<u8>((void*)v269, 0xB2);  // cold
                                                            f32 m740;  // cold
                                                            if (v285 == 0x1u) {  // cold
                                                                f32 v286 = At<f32>((void*)v269, 0xA8);  // cold
                                                                f32 v287 = At<f32>((void*)v269, 0xAC);  // cold
                                                                f32 t556 = v286 - r23;  // cold
                                                                f32 t557 = (t556 >= 0.0f) ? v286 : r23;  // cold
                                                                f32 t558 = t557 - v287;  // cold
                                                                f32 t559 = (t558 >= 0.0f) ? v287 : t557;  // cold
                                                                m740 = t559;  // cold
                                                            } else {
                                                                f32 m735;  // cold
                                                                if (v285 == 0x2u) {  // cold
                                                                    f32 v288 = At<f32>((void*)v269, 0xA8);  // cold
                                                                    f32 v289 = At<f32>((void*)v269, 0xAC);  // cold
                                                                    f32 t560 = v289 - v288;  // cold
                                                                    f32 m731;  // cold
                                                                    if (!(t560 > 0.0f)) {  // cold
                                                                        m731 = v288;  // cold
                                                                    } else {
                                                                        f32 t561 = v289 + 1.1920928955078125e-07f;  // cold
                                                                        f32 m727;  // cold
                                                                        if (r23 > t561) {  // cold
                                                                            f32 t562 = r23 - v289;  // cold
                                                                            f32 t563 = t562 / t560;  // cold
                                                                            u32 t564 = (u32)(t563 != t563 ? 0 : t563 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t563 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t563);  // cold
                                                                            u32 t565 = (u32)(t564 + 0x1u);  // cold
                                                                            f32 t566 = (f32)(s32)t565;  // cold
                                                                            f32 t567 = __builtin_elementwise_fma(-(t560), t566, r23);  // cold
                                                                            m727 = t567;  // cold
                                                                        } else {
                                                                            f32 t568 = v288 + -1.1920928955078125e-07f;  // cold
                                                                            f32 m724;  // cold
                                                                            if (!(r23 < t568)) {  // cold
                                                                                m724 = r23;  // cold
                                                                            } else {
                                                                                f32 t569 = r23 - v288;  // cold
                                                                                f32 t570 = t569 / t560;  // cold
                                                                                u32 t571 = (u32)(t570 != t570 ? 0 : t570 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t570 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t570);  // cold
                                                                                u32 t572 = (u32)(((s32)(t571 - 0x0u) < 0) ? -t571 : t571);  // cold
                                                                                u32 t573 = (u32)(t572 + 0x1u);  // cold
                                                                                f32 t574 = (f32)(s32)t573;  // cold
                                                                                f32 t575 = __builtin_elementwise_fma(t560, t574, r23);  // cold
                                                                                m724 = t575;  // cold
                                                                            }
                                                                            m727 = m724;  // cold
                                                                        }
                                                                        m731 = m727;  // cold
                                                                    }
                                                                    m735 = m731;  // cold
                                                                } else {
                                                                    m735 = r23;  // cold
                                                                }
                                                                m740 = m735;  // cold
                                                            }
                                                            f32 t576 = t539 * m740;  // cold
                                                            u64 v290 = self->mUnk30;  // cold
                                                            f32 t577 = m701 + t576;  // cold
                                                            Fn_710027F1E8(v270, (u8*)v290 + 0xB8, t577);  // cold
                                                        }
                                                    }
                                                } else {
                                                    u32 v291 = (u32)At<u8>((void*)v47, 0x22E);  // cold
                                                    if (!(v291 != 0)) {  // cold
                                                        u32 v292 = (u32)At<u8>((void*)v47, 0x22C);  // cold
                                                        if (v292 == 0) {  // cold
                                                            f32 v293 = self->mUnk660;  // cold
                                                            u64 v294 = At<u64>(a1, 0x10);  // cold
                                                            f32 t578 = v293 - f0;  // cold
                                                            u64 v295 = At<u64>((void*)v294, 0x8);  // cold
                                                            u64 v296 = self->mUnk30;  // cold
                                                            f32 t579 = 0.0f - t578;  // cold
                                                            u64 t580 = (u64)((u8*)v295) + 0x7F5F0ull;  // cold
                                                            u64 v297 = At<u64>((void*)t580, 0x0);  // cold
                                                            f32 t581 = (t579 >= 0.0f) ? 0.0f : t578;  // cold
                                                            self->mUnk660 = t581;  // cold
                                                            u64 v298 = At<u64>((void*)v297, 0x50);  // cold
                                                            u64 v299 = (u64)(s32)At<u32>((void*)v297, 0x48);  // cold
                                                            u64 t582 = (u64)(v298 + (u64)(s64)(s32)(u32)v299 * (u64)(s64)(s32)0x14u);  // cold
                                                            u64 t583 = (u64)&((f32*)(v299))[v299];  // cold
                                                            u64 m764;  // cold
                                                            if ((s32)(u32)v299 < (s32)0x1u) {  // cold
                                                                m764 = v298;  // cold
                                                            } else {
                                                                u64 t584 = (u64)(t583 << 2);  // cold
                                                                u32 v300 = At<u32>((void*)v296, 0xB8);  // cold
                                                                u64 t585 = (u64)(((unsigned __int128)(u64)t584 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // cold
                                                                u64 t586 = (u64)(t585 >> 4);  // cold
                                                                u64 m758;  // cold
                                                                u64 l51 = v298;  // cold
                                                                u64 l52 = t586;  // cold
                                                                for (;;) {  // cold
                                                                    u64 t587 = (u64)(l52 >> 1);  // cold
                                                                    u64 t588 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l52 >> 1));  // cold
                                                                    u64 t589 = (u64)(l52 + t588);  // cold
                                                                    u64 t590 = (u64)(l51 + t587 * 0x14ull);  // cold
                                                                    u32 v301 = At<u32>((void*)t590, 0x0);  // cold
                                                                    u64 t591 = (u64)((v301 < v300) ? t589 : t587);  // cold
                                                                    u64 t592 = (u64)((v301 < v300) ? (u64)((u64)t590 + 0x14) : l51);  // cold
                                                                    if ((s64)t591 > (s64)0x0ull) {  // cold
                                                                        u64 nl51 = t592;  // cold
                                                                        u64 nl52 = t591;  // cold
                                                                        l51 = nl51;  // cold
                                                                        l52 = nl52;  // cold
                                                                        continue;
                                                                    } else {
                                                                        m758 = t592;  // cold
                                                                        break;
                                                                    }
                                                                }
                                                                m764 = m758;  // cold
                                                            }
                                                            f32 t593 = f0 - v293;  // cold
                                                            f32 m772;  // cold
                                                            if (t582 == m764) {  // cold
                                                                m772 = 0.0f;  // cold
                                                            } else {
                                                                u32 v302 = At<u32>((void*)v296, 0xB8);  // cold
                                                                u32 v303 = At<u32>((void*)m764, 0x0);  // cold
                                                                f32 m768;  // cold
                                                                if (v302 >= v303) {  // cold
                                                                    u64 v304 = At<u64>((void*)v297, 0x60);  // cold
                                                                    f32 m765;  // cold
                                                                    if (v304 == 0) {  // cold
                                                                        m765 = 0.0f;  // cold
                                                                    } else {
                                                                        u64 t594 = (u64)(m764 - v298);  // cold
                                                                        u64 t595 = (u64)((s64)t594 >> 2);  // cold
                                                                        u64 t596 = (u64)(t595 * 0x3333333333333338ull);  // cold
                                                                        u64 t597 = (u64)((u8*)v304) + t596;  // cold
                                                                        f32 v305 = At<f32>((void*)t597, 0x0);  // cold
                                                                        m765 = v305;  // cold
                                                                    }
                                                                    m768 = m765;  // cold
                                                                } else {
                                                                    m768 = 0.0f;  // cold
                                                                }
                                                                m772 = m768;  // cold
                                                            }
                                                            if (!(!(t593 > 0.0f))) {  // cold
                                                                u64 m780;  // cold
                                                                if ((s32)(u32)v299 < (s32)0x1u) {  // cold
                                                                    m780 = v298;  // cold
                                                                } else {
                                                                    u64 t598 = (u64)(t583 << 2);  // cold
                                                                    u32 v306 = At<u32>((void*)v296, 0xB8);  // cold
                                                                    u64 t599 = (u64)(((unsigned __int128)(u64)t598 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // cold
                                                                    u64 t600 = (u64)(t599 >> 4);  // cold
                                                                    u64 m774;  // cold
                                                                    u64 l53 = v298;  // cold
                                                                    u64 l54 = t600;  // cold
                                                                    for (;;) {  // cold
                                                                        u64 t601 = (u64)(l54 >> 1);  // cold
                                                                        u64 t602 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l54 >> 1));  // cold
                                                                        u64 t603 = (u64)(l54 + t602);  // cold
                                                                        u64 t604 = (u64)(l53 + t601 * 0x14ull);  // cold
                                                                        u32 v307 = At<u32>((void*)t604, 0x0);  // cold
                                                                        u64 t605 = (u64)((v307 < v306) ? t603 : t601);  // cold
                                                                        u64 t606 = (u64)((v307 < v306) ? (u64)((u64)t604 + 0x14) : l53);  // cold
                                                                        if ((s64)t605 > (s64)0x0ull) {  // cold
                                                                            u64 nl53 = t606;  // cold
                                                                            u64 nl54 = t605;  // cold
                                                                            l53 = nl53;  // cold
                                                                            l54 = nl54;  // cold
                                                                            continue;
                                                                        } else {
                                                                            m774 = t606;  // cold
                                                                            break;
                                                                        }
                                                                    }
                                                                    m780 = m774;  // cold
                                                                }
                                                                f32 m790;  // cold
                                                                if (t582 == m780) {  // cold
                                                                    m790 = 0.0f;  // cold
                                                                } else {
                                                                    u32 v308 = At<u32>((void*)v296, 0xB8);  // cold
                                                                    u32 v309 = At<u32>((void*)m780, 0x0);  // cold
                                                                    f32 m786;  // cold
                                                                    if (v308 >= v309) {  // cold
                                                                        u64 v310 = At<u64>((void*)v297, 0x60);  // cold
                                                                        f32 m783;  // cold
                                                                        if (v310 == 0) {  // cold
                                                                            m783 = 0.0f;  // cold
                                                                        } else {
                                                                            u64 t607 = (u64)(m780 - v298);  // cold
                                                                            u64 t608 = (u64)((s64)t607 >> 2);  // cold
                                                                            u64 t609 = (u64)(v310 + t608 * 0x3333333333333338ull);  // cold
                                                                            f32 v311 = At<f32>((void*)t609, 0x10);  // cold
                                                                            m783 = v311;  // cold
                                                                        }
                                                                        m786 = m783;  // cold
                                                                    } else {
                                                                        m786 = 0.0f;  // cold
                                                                    }
                                                                    m790 = m786;  // cold
                                                                }
                                                                if (!(!(m772 < m790))) {  // cold
                                                                    f32 r25 = Fn_EvaluateCurveRaw((u8*)v296 + 0x88, 0x0, m772);  // cold
                                                                    u32 v312 = (u32)(s8)At<u8>((void*)v296, 0xB2);  // cold
                                                                    f32 m811;  // cold
                                                                    if (v312 == 0x1u) {  // cold
                                                                        f32 v313 = At<f32>((void*)v296, 0xA8);  // cold
                                                                        f32 v314 = At<f32>((void*)v296, 0xAC);  // cold
                                                                        f32 t610 = v313 - r25;  // cold
                                                                        f32 t611 = (t610 >= 0.0f) ? v313 : r25;  // cold
                                                                        f32 t612 = t611 - v314;  // cold
                                                                        f32 t613 = (t612 >= 0.0f) ? v314 : t611;  // cold
                                                                        m811 = t613;  // cold
                                                                    } else {
                                                                        f32 m806;  // cold
                                                                        if (v312 == 0x2u) {  // cold
                                                                            f32 v315 = At<f32>((void*)v296, 0xA8);  // cold
                                                                            f32 v316 = At<f32>((void*)v296, 0xAC);  // cold
                                                                            f32 t614 = v316 - v315;  // cold
                                                                            f32 m802;  // cold
                                                                            if (!(t614 > 0.0f)) {  // cold
                                                                                m802 = v315;  // cold
                                                                            } else {
                                                                                f32 t615 = v316 + 1.1920928955078125e-07f;  // cold
                                                                                f32 m798;  // cold
                                                                                if (r25 > t615) {  // cold
                                                                                    f32 t616 = r25 - v316;  // cold
                                                                                    f32 t617 = t616 / t614;  // cold
                                                                                    u32 t618 = (u32)(t617 != t617 ? 0 : t617 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t617 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t617);  // cold
                                                                                    u32 t619 = (u32)(t618 + 0x1u);  // cold
                                                                                    f32 t620 = (f32)(s32)t619;  // cold
                                                                                    f32 t621 = __builtin_elementwise_fma(-(t614), t620, r25);  // cold
                                                                                    m798 = t621;  // cold
                                                                                } else {
                                                                                    f32 t622 = v315 + -1.1920928955078125e-07f;  // cold
                                                                                    f32 m795;  // cold
                                                                                    if (!(r25 < t622)) {  // cold
                                                                                        m795 = r25;  // cold
                                                                                    } else {
                                                                                        f32 t623 = r25 - v315;  // cold
                                                                                        f32 t624 = t623 / t614;  // cold
                                                                                        u32 t625 = (u32)(t624 != t624 ? 0 : t624 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t624 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t624);  // cold
                                                                                        u32 t626 = (u32)(((s32)(t625 - 0x0u) < 0) ? -t625 : t625);  // cold
                                                                                        u32 t627 = (u32)(t626 + 0x1u);  // cold
                                                                                        f32 t628 = (f32)(s32)t627;  // cold
                                                                                        f32 t629 = __builtin_elementwise_fma(t614, t628, r25);  // cold
                                                                                        m795 = t629;  // cold
                                                                                    }
                                                                                    m798 = m795;  // cold
                                                                                }
                                                                                m802 = m798;  // cold
                                                                            }
                                                                            m806 = m802;  // cold
                                                                        } else {
                                                                            m806 = r25;  // cold
                                                                        }
                                                                        m811 = m806;  // cold
                                                                    }
                                                                    f32 t630 = t593 * m811;  // cold
                                                                    u64 v317 = self->mUnk30;  // cold
                                                                    f32 t631 = m772 + t630;  // cold
                                                                    Fn_710027F1E8(v297, (u8*)v317 + 0xB8, t631);  // cold
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            f32 v318 = self->mUnk660;
                                            u64 v319 = At<u64>(a1, 0x10);
                                            f32 t632 = v318 - f0;
                                            u64 v320 = At<u64>((void*)v319, 0x8);
                                            u64 v321 = self->mUnk30;
                                            f32 t633 = 0.0f - t632;
                                            u64 t634 = (u64)((u8*)v320) + 0x7F5F0ull;
                                            u64 v322 = At<u64>((void*)t634, 0x0);
                                            f32 t635 = (t633 >= 0.0f) ? 0.0f : t632;
                                            self->mUnk660 = t635;
                                            u64 v323 = At<u64>((void*)v322, 0x50);
                                            u64 v324 = (u64)(s32)At<u32>((void*)v322, 0x48);
                                            u64 t636 = (u64)(v323 + (u64)(s64)(s32)(u32)v324 * (u64)(s64)(s32)0x14u);
                                            u64 t637 = (u64)&((f32*)(v324))[v324];
                                            u64 m871;
                                            if ((s32)(u32)v324 < (s32)0x1u) {
                                                m871 = v323;
                                            } else {
                                                u64 t638 = (u64)(t637 << 2);
                                                u32 v325 = At<u32>((void*)v321, 0xB8);
                                                u64 t639 = (u64)(((unsigned __int128)(u64)t638 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                u64 t640 = (u64)(t639 >> 4);
                                                u64 m865;
                                                u64 l55 = v323;
                                                u64 l56 = t640;
                                                for (;;) {
                                                    u64 t641 = (u64)(l56 >> 1);
                                                    u64 t642 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l56 >> 1));
                                                    u64 t643 = (u64)(l56 + t642);
                                                    u64 t644 = (u64)(l55 + t641 * 0x14ull);
                                                    u32 v326 = At<u32>((void*)t644, 0x0);
                                                    u64 t645 = (u64)((v326 < v325) ? t643 : t641);
                                                    u64 t646 = (u64)((v326 < v325) ? (u64)((u64)t644 + 0x14) : l55);
                                                    if ((s64)t645 > (s64)0x0ull) {
                                                        u64 nl55 = t646;
                                                        u64 nl56 = t645;
                                                        l55 = nl55;
                                                        l56 = nl56;
                                                        continue;
                                                    } else {
                                                        m865 = t646;
                                                        break;
                                                    }
                                                }
                                                m871 = m865;
                                            }
                                            f32 t647 = f0 - v318;
                                            f32 m879;
                                            if (t636 == m871) {
                                                m879 = 0.0f;
                                            } else {
                                                u32 v327 = At<u32>((void*)v321, 0xB8);
                                                u32 v328 = At<u32>((void*)m871, 0x0);
                                                f32 m875;
                                                if (v327 >= v328) {
                                                    u64 v329 = At<u64>((void*)v322, 0x60);  // cold
                                                    f32 m872;  // cold
                                                    if (v329 == 0) {  // cold
                                                        m872 = 0.0f;  // cold
                                                    } else {
                                                        u64 t648 = (u64)(m871 - v323);  // cold
                                                        u64 t649 = (u64)((s64)t648 >> 2);  // cold
                                                        u64 t650 = (u64)(t649 * 0x3333333333333338ull);  // cold
                                                        u64 t651 = (u64)((u8*)v329) + t650;  // cold
                                                        f32 v330 = At<f32>((void*)t651, 0x0);  // cold
                                                        m872 = v330;  // cold
                                                    }
                                                    m875 = m872;  // cold
                                                } else {
                                                    m875 = 0.0f;
                                                }
                                                m879 = m875;
                                            }
                                            if (!(!(t647 > 0.0f))) {
                                                u64 m887;
                                                if ((s32)(u32)v324 < (s32)0x1u) {
                                                    m887 = v323;
                                                } else {
                                                    u64 t652 = (u64)(t637 << 2);
                                                    u32 v331 = At<u32>((void*)v321, 0xB8);
                                                    u64 t653 = (u64)(((unsigned __int128)(u64)t652 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                    u64 t654 = (u64)(t653 >> 4);
                                                    u64 m881;
                                                    u64 l57 = v323;
                                                    u64 l58 = t654;
                                                    for (;;) {
                                                        u64 t655 = (u64)(l58 >> 1);
                                                        u64 t656 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l58 >> 1));
                                                        u64 t657 = (u64)(l58 + t656);
                                                        u64 t658 = (u64)(l57 + t655 * 0x14ull);
                                                        u32 v332 = At<u32>((void*)t658, 0x0);
                                                        u64 t659 = (u64)((v332 < v331) ? t657 : t655);
                                                        u64 t660 = (u64)((v332 < v331) ? (u64)((u64)t658 + 0x14) : l57);
                                                        if ((s64)t659 > (s64)0x0ull) {
                                                            u64 nl57 = t660;
                                                            u64 nl58 = t659;
                                                            l57 = nl57;
                                                            l58 = nl58;
                                                            continue;
                                                        } else {
                                                            m881 = t660;
                                                            break;
                                                        }
                                                    }
                                                    m887 = m881;
                                                }
                                                f32 m897;
                                                if (t636 == m887) {
                                                    m897 = 0.0f;
                                                } else {
                                                    u32 v333 = At<u32>((void*)v321, 0xB8);
                                                    u32 v334 = At<u32>((void*)m887, 0x0);
                                                    f32 m893;
                                                    if (v333 >= v334) {
                                                        u64 v335 = At<u64>((void*)v322, 0x60);  // cold
                                                        f32 m890;  // cold
                                                        if (v335 == 0) {  // cold
                                                            m890 = 0.0f;  // cold
                                                        } else {
                                                            u64 t661 = (u64)(m887 - v323);  // cold
                                                            u64 t662 = (u64)((s64)t661 >> 2);  // cold
                                                            u64 t663 = (u64)(v335 + t662 * 0x3333333333333338ull);  // cold
                                                            f32 v336 = At<f32>((void*)t663, 0x10);  // cold
                                                            m890 = v336;  // cold
                                                        }
                                                        m893 = m890;  // cold
                                                    } else {
                                                        m893 = 0.0f;
                                                    }
                                                    m897 = m893;
                                                }
                                                if (!(!(m879 < m897))) {
                                                    f32 r27 = Fn_EvaluateCurveRaw((u8*)v321 + 0x88, 0x0, m879);
                                                    u32 v337 = (u32)(s8)At<u8>((void*)v321, 0xB2);
                                                    f32 m918;
                                                    if (v337 == 0x1u) {
                                                        f32 v338 = At<f32>((void*)v321, 0xA8);  // cold
                                                        f32 v339 = At<f32>((void*)v321, 0xAC);  // cold
                                                        f32 t664 = v338 - r27;  // cold
                                                        f32 t665 = (t664 >= 0.0f) ? v338 : r27;  // cold
                                                        f32 t666 = t665 - v339;  // cold
                                                        f32 t667 = (t666 >= 0.0f) ? v339 : t665;  // cold
                                                        m918 = t667;  // cold
                                                    } else {
                                                        f32 m913;
                                                        if (v337 == 0x2u) {
                                                            f32 v340 = At<f32>((void*)v321, 0xA8);  // cold
                                                            f32 v341 = At<f32>((void*)v321, 0xAC);  // cold
                                                            f32 t668 = v341 - v340;  // cold
                                                            f32 m909;  // cold
                                                            if (!(t668 > 0.0f)) {  // cold
                                                                m909 = v340;  // cold
                                                            } else {
                                                                f32 t669 = v341 + 1.1920928955078125e-07f;  // cold
                                                                f32 m905;  // cold
                                                                if (r27 > t669) {  // cold
                                                                    f32 t670 = r27 - v341;  // cold
                                                                    f32 t671 = t670 / t668;  // cold
                                                                    u32 t672 = (u32)(t671 != t671 ? 0 : t671 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t671 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t671);  // cold
                                                                    u32 t673 = (u32)(t672 + 0x1u);  // cold
                                                                    f32 t674 = (f32)(s32)t673;  // cold
                                                                    f32 t675 = __builtin_elementwise_fma(-(t668), t674, r27);  // cold
                                                                    m905 = t675;  // cold
                                                                } else {
                                                                    f32 t676 = v340 + -1.1920928955078125e-07f;  // cold
                                                                    f32 m902;  // cold
                                                                    if (!(r27 < t676)) {  // cold
                                                                        m902 = r27;  // cold
                                                                    } else {
                                                                        f32 t677 = r27 - v340;  // cold
                                                                        f32 t678 = t677 / t668;  // cold
                                                                        u32 t679 = (u32)(t678 != t678 ? 0 : t678 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t678 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t678);  // cold
                                                                        u32 t680 = (u32)(((s32)(t679 - 0x0u) < 0) ? -t679 : t679);  // cold
                                                                        u32 t681 = (u32)(t680 + 0x1u);  // cold
                                                                        f32 t682 = (f32)(s32)t681;  // cold
                                                                        f32 t683 = __builtin_elementwise_fma(t668, t682, r27);  // cold
                                                                        m902 = t683;  // cold
                                                                    }
                                                                    m905 = m902;  // cold
                                                                }
                                                                m909 = m905;  // cold
                                                            }
                                                            m913 = m909;  // cold
                                                        } else {
                                                            m913 = r27;
                                                        }
                                                        m918 = m913;
                                                    }
                                                    f32 t684 = t647 * m918;
                                                    u64 v342 = self->mUnk30;
                                                    f32 t685 = m879 + t684;
                                                    Fn_710027F1E8(v322, (u8*)v342 + 0xB8, t685);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 v343 = At<u64>(a1, 0x6F02E0);
        f32 v344 = At<f32>(self, 0x65C);
        f32 v345 = At<f32>((void*)v343, 0x4);
        u32 v346 = (u32)self->mUnk665;
        f32 t686 = v345 + v344;
        At<f32>(self, 0x65C) = t686;
        if (!(v346 != 0)) {
            u64 v347 = self->mUnk20;
            u64 v348 = At<u64>((void*)v347, 0xF0);
            u64 v349 = (u64)(s32)At<u32>((void*)v347, 0xE8);
            u64 m1023;
            if ((u32)v349 == 0) {
                u64 t687 = (u64)&((f32*)(v348))[v349];
                u64 m1012;
                if (v348 == t687) {
                    m1012 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v350 = At<u64>((void*)v347, 0xB0);
                    u64 t688 = (u64)(v348 - v348);
                    u64 t689 = (u64)(v350 + t688);
                    m1012 = t689;
                }
                m1023 = m1012;
            } else {
                u64 t690 = (u64)(v349 << 2);
                u64 m1016;
                u64 l59 = v348;
                u64 l60 = t690;
                for (;;) {
                    u32 v351 = At<u32>((void*)l59, 0x0);
                    if (v351 == 0xE7D5ED8Bu) {
                        u64 t691 = (u64)&((f32*)(v348))[v349];
                        if (l59 == t691) {
                            m1016 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v352 = At<u64>((void*)v347, 0xB0);
                            u64 t692 = (u64)(l59 - v348);
                            u64 t693 = (u64)(v352 + t692);
                            m1016 = t693;
                            break;
                        }
                    } else {
                        u64 t694 = (u64)(l60 - 0x4ull);
                        if (l60 != 0x4ull) {
                            u64 nl59 = (u64)((u64)l59 + 0x4);
                            u64 nl60 = t694;
                            l59 = nl59;
                            l60 = nl60;
                            continue;
                        } else {
                            m1016 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m1023 = m1016;
            }
            u32 v353 = At<u32>((void*)m1023, 0x0);
            if (!((u32)(v353 + 0x1u) == 0)) {
                u64 t695 = (u64)((u64)v353 & 0x1FFFFull);
                u64 t696 = (u64)((u64)(u64)a1 + (t695 << 4));
                u64 t697 = (u64)((u8*)t696) + 0x570160ull;
                u64 v354 = At<u64>((void*)t697, 0x0);
                if (!(v354 == 0)) {
                    u32 v355 = At<u32>((void*)v354, 0x18);
                    if (!(v355 != v353)) {
                        u32 v356 = (u32)At<u8>((void*)v354, 0x1C);
                        u32 t698 = (u32)(v356 & 0x6u);
                        if (!(t698 != 0x2u)) {
                            u64 v357 = At<u64>((void*)v354, 0x0);
                            u64 v358 = At<u64>((void*)v357, 0x10);
                            u32 r29 = ((u32 (*)(u64, f32, f32))v358)(v354, t686, v344);
                            if (!(r29 != 0xE7D5ED8Bu)) {
                                u64 v359 = At<u64>((void*)v354, 0x0);
                                u64 v360 = At<u64>((void*)v359, 0x10);
                                u32 r30 = ((u32 (*)(u64))v360)(v354);
                                if (!(r30 != 0xE7D5ED8Bu)) {
                                    u64 v361 = At<u64>((void*)v354, 0x1A0);
                                    u64 v362 = At<u64>((void*)v361, 0x0);
                                    u64 v363 = At<u64>((void*)v362, 0x118);
                                    u64 r31 = ((u64 (*)(u64))v363)(v361);
                                    u64 v364 = At<u64>((void*)r31, 0xF8);
                                    if (v364 == 0) {
                                        u64 v365 = At<u64>((void*)r31, 0xB8);  // cold
                                        u64 v366 = At<u64>((void*)r31, 0xC0);  // cold
                                        At<u64>(frame, 0x8) = v365;  // cold
                                        At<u64>(frame, 0x10) = v366;  // cold
                                        u64 v367 = At<u64>((void*)r31, 0xC8);  // cold
                                        At<u64>(frame, 0x18) = v367;  // cold
                                    } else {
                                        u32 v368 = (u32)At<u16>((void*)v364, 0x1A);
                                        u64 m1029;
                                        if ((u64)v368 == 0) {
                                            m1029 = (u64)(u64)G_7101875218;  // cold
                                        } else {
                                            u64 t699 = (u64)(v364 + (u64)v368);
                                            u32 v369 = (u32)(s8)At<u8>((void*)t699, 0x1);
                                            u64 m1027;
                                            if (((v369 >> 31) & 1) != 0) {
                                                m1027 = (u64)(u64)G_7101875218;  // cold
                                            } else {
                                                u32 v370 = (u32)At<u16>((void*)t699, 0x4);
                                                u64 t700 = (u64)((u64)v369 & 0xFFull);
                                                u64 t701 = (u64)(t699 + (u64)v370);
                                                u64 t702 = (u64)&((Stride<16>*)(t701))[t700];
                                                m1027 = t702;
                                            }
                                            m1029 = m1027;
                                        }
                                        u64 v371 = At<u64>((void*)m1029, 0x0);
                                        if (v371 == 0) {
                                            u64 v372 = At<u64>((void*)r31, 0xB8);  // cold
                                            u64 v373 = At<u64>((void*)r31, 0xC0);  // cold
                                            At<u64>(frame, 0x8) = v372;  // cold
                                            At<u64>(frame, 0x10) = v373;  // cold
                                            u64 v374 = At<u64>((void*)r31, 0xC8);  // cold
                                            At<u64>(frame, 0x18) = v374;  // cold
                                        } else {
                                            u64 v375 = At<u64>((void*)v371, 0xA8);
                                            if (v375 == 0) {
                                                u64 v376 = At<u64>((void*)r31, 0xB8);  // cold
                                                u64 v377 = At<u64>((void*)r31, 0xC0);  // cold
                                                At<u64>(frame, 0x8) = v376;  // cold
                                                At<u64>(frame, 0x10) = v377;  // cold
                                                u64 v378 = At<u64>((void*)r31, 0xC8);  // cold
                                                At<u64>(frame, 0x18) = v378;  // cold
                                            } else {
                                                u32 v379 = (u32)At<u8>((void*)v371, 0x174);
                                                if (v379 != 0x1u) {
                                                    if (v379 != 0) {  // cold
                                                        u64 v380 = At<u64>((void*)r31, 0xB8);  // cold
                                                        u64 v381 = At<u64>((void*)r31, 0xC0);  // cold
                                                        At<u64>(frame, 0x8) = v380;  // cold
                                                        At<u64>(frame, 0x10) = v381;  // cold
                                                        u64 v382 = At<u64>((void*)r31, 0xC8);  // cold
                                                        At<u64>(frame, 0x18) = v382;  // cold
                                                    } else {
                                                        u64 v383 = self->mUnk20;  // cold
                                                        u64 v384 = At<u64>((void*)v383, 0x38);  // cold
                                                        new ((frame + 0x8)) Result(Fn_TransformAabb((u8*)v371 + 0xB0, v384));  // cold
                                                    }
                                                } else {
                                                    u64 v385 = At<u64>((void*)v371, 0xB0);
                                                    u64 v386 = At<u64>((void*)v371, 0xB8);
                                                    u64 v387 = At<u64>((void*)v371, 0xC0);
                                                    At<u64>(frame, 0x8) = v385;
                                                    At<u64>(frame, 0x10) = v386;
                                                    At<u64>(frame, 0x18) = v387;
                                                }
                                            }
                                        }
                                    }
                                    u64 v388 = At<u64>(a1, 0x6F0298);
                                    u32 v389 = At<u32>((void*)v388, 0x18);
                                    if (!(v389 == 0)) {
                                        f32 v390 = At<f32>(frame, 0x8);
                                        f32 v391 = At<f32>(frame, 0xC);
                                        f32 v392 = At<f32>(frame, 0x10);
                                        f32 v393 = At<f32>(frame, 0x14);
                                        f32 v394 = At<f32>(frame, 0x18);
                                        f32 v395 = At<f32>(frame, 0x1C);
                                        u32 v396 = (u32)At<u8>((void*)v388, 0xE0);
                                        u64 m1031;
                                        u64 l61 = 0x0;
                                        u64 l62 = (u64)((u64)v388 + 0x28);
                                        u64 l63 = (u64)v396;
                                        u64 l64 = 0x0;
                                        for (;;) {
                                            if ((((u32)l63 >> 0) & 1) == 0) {
                                                u32 t703 = (u32)((u32)l63 >> 1);
                                                u32 t704 = (u32)(((u64)((u64)l64 + 0x1) >= (u64)v389) ? 1 : 0);
                                                if ((u64)v389 != (u64)((u64)l64 + 0x1)) {
                                                    u64 nl61 = (u64)t704;
                                                    u64 nl62 = (u64)((u64)l62 + 0x10);
                                                    u64 nl63 = (u64)t703;
                                                    u64 nl64 = (u64)((u64)l64 + 0x1);
                                                    l61 = nl61;
                                                    l62 = nl62;
                                                    l63 = nl63;
                                                    l64 = nl64;
                                                    continue;
                                                } else {
                                                    m1031 = (u64)t704;
                                                    break;
                                                }
                                            } else {
                                                f32 v397 = At<f32>((void*)l62, -0xC);
                                                f32 v398 = At<f32>((void*)l62, -0x8);
                                                f32 v399 = At<f32>((void*)l62, -0x4);
                                                f32 t705 = (v397 >= 0.0f) ? v390 : v393;
                                                f32 t706 = (v398 >= 0.0f) ? v391 : v394;
                                                f32 t707 = v398 * t706;
                                                f32 t708 = __builtin_elementwise_fma(v397, t705, t707);
                                                f32 t709 = (v399 >= 0.0f) ? v392 : v395;
                                                f32 v400 = At<f32>((void*)l62, 0x0);
                                                f32 t710 = __builtin_elementwise_fma(v399, t709, t708);
                                                if (t710 >= v400) {
                                                    m1031 = l61;
                                                    break;
                                                } else {
                                                    u32 t711 = (u32)((u32)l63 >> 1);
                                                    u32 t712 = (u32)(((u64)((u64)l64 + 0x1) >= (u64)v389) ? 1 : 0);
                                                    if ((u64)v389 != (u64)((u64)l64 + 0x1)) {
                                                        u64 nl61 = (u64)t712;
                                                        u64 nl62 = (u64)((u64)l62 + 0x10);
                                                        u64 nl63 = (u64)t711;
                                                        u64 nl64 = (u64)((u64)l64 + 0x1);
                                                        l61 = nl61;
                                                        l62 = nl62;
                                                        l63 = nl63;
                                                        l64 = nl64;
                                                        continue;
                                                    } else {
                                                        m1031 = (u64)t712;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        if (!((((u32)m1031 >> 0) & 1) != 0)) {
                                            self->mUnk665 = 0x1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        u32 v401 = (u32)self->mUnk666;
        if (!(v401 != 0)) {
            u64 v402 = At<u64>(a1, 0x6F0298);
            u64 v403 = At<u64>((void*)v402, 0x8);
            u32 v404 = At<u32>((void*)v403, 0x8);
            u64 t713 = (u64)((u64)v404 & 0x1FFFFull);
            u64 t714 = (u64)((u64)(u64)a1 + (t713 << 4));
            u64 t715 = (u64)((u8*)t714) + 0x570160ull;
            u64 v405 = At<u64>((void*)t715, 0x0);
            u64 v406 = (u64)(s32)At<u32>((void*)v405, 0x1D0);
            if (!((u32)v406 == 0)) {
                u64 v407 = At<u64>((void*)v405, 0x1D8);
                u64 t716 = (u64)(v406 << 4);
                u64 l65 = v407;
                u64 l66 = t716;
                for (;;) {
                    u64 v408 = At<u64>((void*)l65, 0x0);
                    u32 v409 = At<u32>((void*)v408, 0x8);
                    if (v409 == 0x4Bu) {
                        u32 v410 = (u32)At<u8>((void*)v408, 0xA0);
                        self->mUnk666 = (u8)v410;
                        break;
                    } else {
                        u64 t717 = (u64)(l66 - 0x10ull);
                        if (l66 != 0x10ull) {
                            u64 nl65 = (u64)((u64)l65 + 0x10);
                            u64 nl66 = t717;
                            l65 = nl65;
                            l66 = nl66;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
        u64 v411 = self->mUnk20;
        u64 v412 = At<u64>((void*)v411, 0xF0);
        u64 v413 = (u64)(s32)At<u32>((void*)v411, 0xE8);
        u64 m1056;
        if ((u32)v413 == 0) {
            u64 t718 = (u64)&((f32*)(v412))[v413];
            u64 m1045;
            if (v412 == t718) {
                m1045 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v414 = At<u64>((void*)v411, 0xB0);
                u64 t719 = (u64)(v412 - v412);
                u64 t720 = (u64)(v414 + t719);
                m1045 = t720;
            }
            m1056 = m1045;
        } else {
            u64 t721 = (u64)(v413 << 2);
            u64 m1049;
            u64 l67 = v412;
            u64 l68 = t721;
            for (;;) {
                u32 v415 = At<u32>((void*)l67, 0x0);
                if (v415 == 0x97EE0FEAu) {
                    u64 t722 = (u64)&((f32*)(v412))[v413];
                    if (l67 == t722) {
                        m1049 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v416 = At<u64>((void*)v411, 0xB0);
                        u64 t723 = (u64)(l67 - v412);
                        u64 t724 = (u64)(v416 + t723);
                        m1049 = t724;
                        break;
                    }
                } else {
                    u64 t725 = (u64)(l68 - 0x4ull);
                    if (l68 != 0x4ull) {
                        u64 nl67 = (u64)((u64)l67 + 0x4);
                        u64 nl68 = t725;
                        l67 = nl67;
                        l68 = nl68;
                        continue;
                    } else {
                        m1049 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m1056 = m1049;
        }
        u32 v417 = At<u32>((void*)m1056, 0x0);
        if (!((u32)(v417 + 0x1u) == 0)) {
            u64 t726 = (u64)((u64)v417 & 0x1FFFFull);
            u64 t728 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t726];
            u64 v418 = At<u64>((void*)t728, 0x0);
            if (!(v418 == 0)) {
                u32 v419 = At<u32>((void*)v418, 0x18);
                if (!(v419 != v417)) {
                    u32 v420 = (u32)At<u8>((void*)v418, 0x1C);
                    u32 t729 = (u32)(v420 & 0x6u);
                    if (!(t729 != 0x2u)) {
                        u64 v421 = At<u64>((void*)v418, 0x0);
                        u64 v422 = At<u64>((void*)v421, 0x10);
                        u32 r33 = ((u32 (*)(u64))v422)(v418);
                        if (!(r33 != 0x97EE0FEAu)) {
                            u64 v423 = At<u64>((void*)v418, 0x0);
                            u64 v424 = At<u64>((void*)v423, 0x10);
                            u32 r34 = ((u32 (*)(u64))v424)(v418);
                            if (!(r34 != 0x97EE0FEAu)) {
                                f32 v425 = self->mUnk66C;
                                f32 m1060;
                                if (!(v425 < 2.5f)) {
                                    m1060 = v425;
                                } else {
                                    u64 v426 = At<u64>(a1, 0x6F02E0);
                                    f32 v427 = At<f32>((void*)v426, 0x4);
                                    f32 t730 = v425 + v427;
                                    self->mUnk66C = t730;
                                    m1060 = t730;
                                }
                                u64 v428 = At<u64>(a1, 0x6F0298);
                                f32 v429 = self->mUnk674;
                                f32 v430 = self->mUnk670;
                                u32 v431 = (u32)self->mUnk669;
                                u64 v432 = At<u64>((void*)v428, 0x8);
                                u32 v433 = At<u32>((void*)v432, 0x8);
                                u64 t731 = (u64)((u64)v433 & 0x1FFFFull);
                                u64 t733 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t731];
                                u64 v434 = At<u64>((void*)t733, 0x0);
                                u64 v435 = At<u64>((void*)v434, 0x38);
                                f32 v436 = At<f32>((void*)v435, 0x18);
                                f32 v437 = At<f32>((void*)v435, 0x8);
                                f32 v438 = At<f32>((void*)v435, 0x28);
                                u32 v439 = (u32)self->mUnk666;
                                f32 t734 = v436 * v429;
                                f32 v440 = self->mUnk678;
                                f32 t735 = __builtin_elementwise_fma(v430, v437, t734);
                                f32 t736 = __builtin_elementwise_fma(v440, v438, t735);
                                u32 t737 = (u32)(((t736 < 0.0f) ? v439 != 0x0u : 0) ? 1 : 0);
                                self->mUnk668 = (u8)t737;
                                if (!(v431 != 0)) {
                                    u32 t738 = (u32)((!(m1060 >= 2.5f)) ? t737 : 0x0u + 1);
                                    u64 m1062;
                                    if (t738 != 0x1u) {
                                        m1062 = 0x0;
                                    } else {
                                        u64 r35 = Fn_LinkChecker_IsLinkReady(v418, a1);
                                        m1062 = r35;
                                    }
                                    u32 t739 = (u32)((u32)m1062 & 0x1u);
                                    self->mUnk669 = (u8)t739;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
