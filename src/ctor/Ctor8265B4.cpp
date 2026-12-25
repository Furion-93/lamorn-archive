// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C36B0[] __asm__("g_71017C36B0");

struct Obj8265B4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA4];
    u32 mUnkCC;  // 0xCC
};

u64 Fn_71008265B4(Obj8265B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71008265B4");

// 0x71008265B4
u64 Fn_71008265B4(Obj8265B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkCC;
    if ((u32)(v0 + 0x1u) == 0) {
        u64 v1 = self->mUnk20;
        At<void*>(frame, 0x8) = G_71017C36B0;
        u32 v2 = At<u32>((void*)v1, 0xE8);
        u64 m9;
        void* m7;
        if ((s32)v2 < (s32)0x1u) {
            m9 = (u64)(u64)G_71013CE3C0;  // cold
            m7 = a1;  // cold
        } else {
            u64 m2;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = (u64)(u64)a1;
            u64 l10 = a2;
            u64 l11 = 0x0;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            u64 l17 = (u64)v2;
            for (;;) {
                u64 v3 = At<u64>((void*)v1, 0xF0);
                u64 t0 = (u64)((u8*)v3) + (l11 << 2);
                u32 v4 = At<u32>((void*)t0, 0x0);
                if (v4 == 0xDF31EC16u) {
                    u64 v5 = At<u64>((void*)v1, 0xB0);
                    u64 t1 = (u64)((u8*)v5) + (l11 << 2);
                    u32 v6 = At<u32>((void*)t1, 0x0);
                    u64 v7 = At<u64>(frame, 0x8);
                    u64 v8 = At<u64>((void*)v7, 0x10);
                    Pair2 p0 = ((Pair2 (*)(void*, void*, u64))v8)((frame + 0x8), (u8*)a1 + 0x38, (u64)v6);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    if ((((u32)r0 >> 0) & 1) == 0) {
                        u32 v9 = At<u32>((void*)v1, 0xE8);
                        if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)v9) {
                            f32 nl0 = 0.0f;
                            f32 nl1 = 0.0f;
                            f32 nl2 = 0.0f;
                            f32 nl3 = 0.0f;
                            u64 nl8 = r0;
                            u64 nl9 = y0;
                            u64 nl11 = (u64)((u64)l11 + 0x1);
                            u64 nl17 = (u64)v9;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l8 = nl8;
                            l9 = nl9;
                            l11 = nl11;
                            l17 = nl17;
                            continue;
                        } else {
                            m2 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 v10 = At<u64>((void*)v1, 0xB0);
                        u64 t2 = (u64)(v10 + (l11 << 2));
                        m2 = t2;
                        break;
                    }
                } else {
                    if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)(u32)l17) {
                        l11 = (u64)((u64)l11 + 0x1);
                        continue;
                    } else {
                        m2 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m2;
            m7 = a1;
        }
        u32 v11 = At<u32>((void*)m9, 0x0);
        u64 m35;
        u64 m33;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)m7, v11, 0xDF31EC16u);
        if (!ent0) {
            m33 = 0x0;
        } else {
            u64 m31;
            u64 m29;
            u64 m27;
            u64 m21;
            u64 v12 = (u64)ent0;
            u64 v19 = At<u64>((void*)v12, 0x148);
            u64 m15;
            if (v19 == 0) {
                m15 = v19;
            } else {
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x138);
                u64 r3 = ((u64 (*)(u64))v21)(v19);
                m15 = r3;
            }
            m21 = m15;
            m27 = m21;
            m29 = m27;
            m31 = m29;
            m33 = m31;
        }
        m35 = m33;
        return m35;
    } else {
        u64 t7 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t8 = (u64)((u64)(u64)a1 + (t7 << 4));
        u64 t9 = (u64)((u8*)t8) + 0x570160ull;
        u64 v22 = At<u64>((void*)t9, 0x0);
        if (v22 == 0) {
            u64 v23 = self->mUnk20;
            At<void*>(frame, 0x8) = G_71017C36B0;
            u32 v24 = At<u32>((void*)v23, 0xE8);
            u64 m47;
            void* m45;
            if ((s32)v24 < (s32)0x1u) {
                m47 = (u64)(u64)G_71013CE3C0;
                m45 = a1;
            } else {
                u64 m40;
                f32 l18 = f0;
                f32 l19 = f1;
                f32 l20 = f2;
                f32 l21 = f3;
                f32 l22 = f4;
                f32 l23 = f5;
                f32 l24 = f6;
                f32 l25 = f7;
                u64 l26 = (u64)(u64)self;
                u64 l27 = (u64)(u64)a1;
                u64 l28 = a2;
                u64 l29 = 0x0;
                u64 l30 = a3;
                u64 l31 = a4;
                u64 l32 = a5;
                u64 l33 = a6;
                u64 l34 = a7;
                u64 l35 = (u64)v24;
                for (;;) {
                    u64 v25 = At<u64>((void*)v23, 0xF0);
                    u64 t10 = (u64)((u8*)v25) + (l29 << 2);
                    u32 v26 = At<u32>((void*)t10, 0x0);
                    if (v26 == 0xDF31EC16u) {
                        u64 v27 = At<u64>((void*)v23, 0xB0);
                        u64 t11 = (u64)((u8*)v27) + (l29 << 2);
                        u32 v28 = At<u32>((void*)t11, 0x0);
                        u64 v29 = At<u64>(frame, 0x8);
                        u64 v30 = At<u64>((void*)v29, 0x10);
                        Pair2 p4 = ((Pair2 (*)(void*, void*, u64))v30)((frame + 0x8), (u8*)a1 + 0x38, (u64)v28);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        if ((((u32)r4 >> 0) & 1) == 0) {
                            u32 v31 = At<u32>((void*)v23, 0xE8);
                            if ((s64)(u64)((u64)l29 + 0x1) < (s64)(u64)(s32)v31) {
                                f32 nl18 = 0.0f;
                                f32 nl19 = 0.0f;
                                f32 nl20 = 0.0f;
                                f32 nl21 = 0.0f;
                                u64 nl26 = r4;
                                u64 nl27 = y4;
                                u64 nl29 = (u64)((u64)l29 + 0x1);
                                u64 nl35 = (u64)v31;
                                l18 = nl18;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                l26 = nl26;
                                l27 = nl27;
                                l29 = nl29;
                                l35 = nl35;
                                continue;
                            } else {
                                m40 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 v32 = At<u64>((void*)v23, 0xB0);
                            u64 t12 = (u64)(v32 + (l29 << 2));
                            m40 = t12;
                            break;
                        }
                    } else {
                        if ((s64)(u64)((u64)l29 + 0x1) < (s64)(u64)(s32)(u32)l35) {
                            l29 = (u64)((u64)l29 + 0x1);
                            continue;
                        } else {
                            m40 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m47 = m40;
                m45 = a1;
            }
            u32 v33 = At<u32>((void*)m47, 0x0);
            u64 m73;
            u64 m71;
            EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)m45, v33, 0xDF31EC16u);
            if (!ent1) {
                m71 = 0x0;
            } else {
                u64 m69;
                u64 m67;
                u64 m65;
                u64 m59;
                u64 v34 = (u64)ent1;
                u64 v41 = At<u64>((void*)v34, 0x148);
                u64 m53;
                if (v41 == 0) {
                    m53 = v41;
                } else {
                    u64 v42 = At<u64>((void*)v41, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x138);
                    u64 r7 = ((u64 (*)(u64))v43)(v41);
                    m53 = r7;
                }
                m59 = m53;
                m65 = m59;
                m67 = m65;
                m69 = m67;
                m71 = m69;
            }
            m73 = m71;
            return m73;
        } else {
            u32 v44 = At<u32>((void*)v22, 0x18);
            if (v44 != v0) {
                u64 v45 = self->mUnk20;
                At<void*>(frame, 0x8) = G_71017C36B0;
                u32 v46 = At<u32>((void*)v45, 0xE8);
                u64 m85;
                void* m83;
                if ((s32)v46 < (s32)0x1u) {
                    m85 = (u64)(u64)G_71013CE3C0;
                    m83 = a1;
                } else {
                    u64 m78;
                    f32 l36 = f0;
                    f32 l37 = f1;
                    f32 l38 = f2;
                    f32 l39 = f3;
                    f32 l40 = f4;
                    f32 l41 = f5;
                    f32 l42 = f6;
                    f32 l43 = f7;
                    u64 l44 = (u64)(u64)self;
                    u64 l45 = (u64)(u64)a1;
                    u64 l46 = a2;
                    u64 l47 = 0x0;
                    u64 l48 = a3;
                    u64 l49 = a4;
                    u64 l50 = a5;
                    u64 l51 = a6;
                    u64 l52 = a7;
                    u64 l53 = (u64)v46;
                    for (;;) {
                        u64 v47 = At<u64>((void*)v45, 0xF0);
                        u64 t17 = (u64)((u8*)v47) + (l47 << 2);
                        u32 v48 = At<u32>((void*)t17, 0x0);
                        if (v48 == 0xDF31EC16u) {
                            u64 v49 = At<u64>((void*)v45, 0xB0);
                            u64 t18 = (u64)((u8*)v49) + (l47 << 2);
                            u32 v50 = At<u32>((void*)t18, 0x0);
                            u64 v51 = At<u64>(frame, 0x8);
                            u64 v52 = At<u64>((void*)v51, 0x10);
                            Pair2 p8 = ((Pair2 (*)(void*, void*, u64))v52)((frame + 0x8), (u8*)a1 + 0x38, (u64)v50);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            if ((((u32)r8 >> 0) & 1) == 0) {
                                u32 v53 = At<u32>((void*)v45, 0xE8);
                                if ((s64)(u64)((u64)l47 + 0x1) < (s64)(u64)(s32)v53) {
                                    f32 nl36 = 0.0f;
                                    f32 nl37 = 0.0f;
                                    f32 nl38 = 0.0f;
                                    f32 nl39 = 0.0f;
                                    u64 nl44 = r8;
                                    u64 nl45 = y8;
                                    u64 nl47 = (u64)((u64)l47 + 0x1);
                                    u64 nl53 = (u64)v53;
                                    l36 = nl36;
                                    l37 = nl37;
                                    l38 = nl38;
                                    l39 = nl39;
                                    l44 = nl44;
                                    l45 = nl45;
                                    l47 = nl47;
                                    l53 = nl53;
                                    continue;
                                } else {
                                    m78 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            } else {
                                u64 v54 = At<u64>((void*)v45, 0xB0);
                                u64 t19 = (u64)(v54 + (l47 << 2));
                                m78 = t19;
                                break;
                            }
                        } else {
                            if ((s64)(u64)((u64)l47 + 0x1) < (s64)(u64)(s32)(u32)l53) {
                                l47 = (u64)((u64)l47 + 0x1);
                                continue;
                            } else {
                                m78 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m85 = m78;
                    m83 = a1;
                }
                u32 v55 = At<u32>((void*)m85, 0x0);
                u64 m111;
                u64 m109;
                EntityBase* ent2 = FindTypedEntityTwiceOnce((EntityWorld*)m83, v55, 0xDF31EC16u);
                if (!ent2) {
                    m109 = 0x0;
                } else {
                    u64 m107;
                    u64 m105;
                    u64 m103;
                    u64 m97;
                    u64 v56 = (u64)ent2;
                    u64 v63 = At<u64>((void*)v56, 0x148);
                    u64 m91;
                    if (v63 == 0) {
                        m91 = v63;
                    } else {
                        u64 v64 = At<u64>((void*)v63, 0x0);
                        u64 v65 = At<u64>((void*)v64, 0x138);
                        u64 r11 = ((u64 (*)(u64))v65)(v63);
                        m91 = r11;
                    }
                    m97 = m91;
                    m103 = m97;
                    m105 = m103;
                    m107 = m105;
                    m109 = m107;
                }
                m111 = m109;
                return m111;
            } else {
                u32 v66 = (u32)At<u8>((void*)v22, 0x1C);
                u32 t24 = (u32)(v66 & 0x6u);
                if (t24 != 0x2u) {
                    u64 v67 = self->mUnk20;
                    At<void*>(frame, 0x8) = G_71017C36B0;
                    u32 v68 = At<u32>((void*)v67, 0xE8);
                    u64 m123;
                    void* m121;
                    if ((s32)v68 < (s32)0x1u) {
                        m123 = (u64)(u64)G_71013CE3C0;
                        m121 = a1;
                    } else {
                        u64 m116;
                        f32 l54 = f0;
                        f32 l55 = f1;
                        f32 l56 = f2;
                        f32 l57 = f3;
                        f32 l58 = f4;
                        f32 l59 = f5;
                        f32 l60 = f6;
                        f32 l61 = f7;
                        u64 l62 = (u64)(u64)self;
                        u64 l63 = (u64)(u64)a1;
                        u64 l64 = a2;
                        u64 l65 = 0x0;
                        u64 l66 = a3;
                        u64 l67 = a4;
                        u64 l68 = a5;
                        u64 l69 = a6;
                        u64 l70 = a7;
                        u64 l71 = (u64)v68;
                        for (;;) {
                            u64 v69 = At<u64>((void*)v67, 0xF0);
                            u64 t25 = (u64)((u8*)v69) + (l65 << 2);
                            u32 v70 = At<u32>((void*)t25, 0x0);
                            if (v70 == 0xDF31EC16u) {
                                u64 v71 = At<u64>((void*)v67, 0xB0);
                                u64 t26 = (u64)((u8*)v71) + (l65 << 2);
                                u32 v72 = At<u32>((void*)t26, 0x0);
                                u64 v73 = At<u64>(frame, 0x8);
                                u64 v74 = At<u64>((void*)v73, 0x10);
                                Pair2 p12 = ((Pair2 (*)(void*, void*, u64))v74)((frame + 0x8), (u8*)a1 + 0x38, (u64)v72);
                                u64 r12 = p12.x;
                                u64 y12 = p12.y;
                                if ((((u32)r12 >> 0) & 1) == 0) {
                                    u32 v75 = At<u32>((void*)v67, 0xE8);
                                    if ((s64)(u64)((u64)l65 + 0x1) < (s64)(u64)(s32)v75) {
                                        f32 nl54 = 0.0f;
                                        f32 nl55 = 0.0f;
                                        f32 nl56 = 0.0f;
                                        f32 nl57 = 0.0f;
                                        u64 nl62 = r12;
                                        u64 nl63 = y12;
                                        u64 nl65 = (u64)((u64)l65 + 0x1);
                                        u64 nl71 = (u64)v75;
                                        l54 = nl54;
                                        l55 = nl55;
                                        l56 = nl56;
                                        l57 = nl57;
                                        l62 = nl62;
                                        l63 = nl63;
                                        l65 = nl65;
                                        l71 = nl71;
                                        continue;
                                    } else {
                                        m116 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                } else {
                                    u64 v76 = At<u64>((void*)v67, 0xB0);
                                    u64 t27 = (u64)(v76 + (l65 << 2));
                                    m116 = t27;
                                    break;
                                }
                            } else {
                                if ((s64)(u64)((u64)l65 + 0x1) < (s64)(u64)(s32)(u32)l71) {
                                    l65 = (u64)((u64)l65 + 0x1);
                                    continue;
                                } else {
                                    m116 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m123 = m116;
                        m121 = a1;
                    }
                    u32 v77 = At<u32>((void*)m123, 0x0);
                    u64 m149;
                    u64 m147;
                    EntityBase* ent3 = FindTypedEntityTwiceOnce((EntityWorld*)m121, v77, 0xDF31EC16u);
                    if (!ent3) {
                        m147 = 0x0;
                    } else {
                        u64 m145;
                        u64 m143;
                        u64 m141;
                        u64 m135;
                        u64 v78 = (u64)ent3;
                        u64 v85 = At<u64>((void*)v78, 0x148);
                        u64 m129;
                        if (v85 == 0) {
                            m129 = v85;
                        } else {
                            u64 v86 = At<u64>((void*)v85, 0x0);
                            u64 v87 = At<u64>((void*)v86, 0x138);
                            u64 r15 = ((u64 (*)(u64))v87)(v85);
                            m129 = r15;
                        }
                        m135 = m129;
                        m141 = m135;
                        m143 = m141;
                        m145 = m143;
                        m147 = m145;
                    }
                    m149 = m147;
                    return m149;
                } else {
                    u64 v88 = At<u64>((void*)v22, 0x0);
                    u64 v89 = At<u64>((void*)v88, 0x10);
                    Pair2 p16 = ((Pair2 (*)(u64))v89)(v22);
                    u64 r16 = p16.x;
                    u64 y16 = p16.y;
                    if ((u32)r16 == 0xDF31EC16u) {
                        u64 v90 = At<u64>((void*)v22, 0x148);
                        if (v90 == 0) {
                            return v90;
                        } else {
                            u64 v91 = At<u64>((void*)v90, 0x0);
                            u64 v92 = At<u64>((void*)v91, 0x138);
                            return ((u64 (*)(u64, u64))v92)(v90, v92);
                        }
                    } else {
                        u64 v93 = self->mUnk20;
                        At<void*>(frame, 0x8) = G_71017C36B0;
                        u32 v94 = At<u32>((void*)v93, 0xE8);
                        u64 m159;
                        void* m157;
                        if ((s32)v94 < (s32)0x1u) {
                            m159 = (u64)(u64)G_71013CE3C0;
                            m157 = a1;
                        } else {
                            u64 m153;
                            u64 l72 = y16;
                            u64 l73 = 0x0;
                            u64 l74 = (u64)v94;
                            for (;;) {
                                u64 v95 = At<u64>((void*)v93, 0xF0);
                                u64 t32 = (u64)((u8*)v95) + (l73 << 2);
                                u32 v96 = At<u32>((void*)t32, 0x0);
                                if (v96 == 0xDF31EC16u) {
                                    u64 v97 = At<u64>((void*)v93, 0xB0);
                                    u64 t33 = (u64)((u8*)v97) + (l73 << 2);
                                    u32 v98 = At<u32>((void*)t33, 0x0);
                                    u64 v99 = At<u64>(frame, 0x8);
                                    u64 v100 = At<u64>((void*)v99, 0x10);
                                    Pair2 p18 = ((Pair2 (*)(void*, void*, u64))v100)((frame + 0x8), (u8*)a1 + 0x38, (u64)v98);
                                    u64 r18 = p18.x;
                                    u64 y18 = p18.y;
                                    if ((((u32)r18 >> 0) & 1) == 0) {
                                        u32 v101 = At<u32>((void*)v93, 0xE8);
                                        if ((s64)(u64)((u64)l73 + 0x1) < (s64)(u64)(s32)v101) {
                                            u64 nl72 = y18;
                                            u64 nl73 = (u64)((u64)l73 + 0x1);
                                            u64 nl74 = (u64)v101;
                                            l72 = nl72;
                                            l73 = nl73;
                                            l74 = nl74;
                                            continue;
                                        } else {
                                            m153 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    } else {
                                        u64 v102 = At<u64>((void*)v93, 0xB0);
                                        u64 t34 = (u64)(v102 + (l73 << 2));
                                        m153 = t34;
                                        break;
                                    }
                                } else {
                                    if ((s64)(u64)((u64)l73 + 0x1) < (s64)(u64)(s32)(u32)l74) {
                                        l73 = (u64)((u64)l73 + 0x1);
                                        continue;
                                    } else {
                                        m153 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m159 = m153;
                            m157 = a1;
                        }
                        u32 v103 = At<u32>((void*)m159, 0x0);
                        u64 m185;
                        u64 m183;
                        EntityBase* ent4 = FindTypedEntityTwiceOnce((EntityWorld*)m157, v103, 0xDF31EC16u);
                        if (!ent4) {
                            m183 = 0x0;
                        } else {
                            u64 m181;
                            u64 m179;
                            u64 m177;
                            u64 m171;
                            u64 v104 = (u64)ent4;
                            u64 v111 = At<u64>((void*)v104, 0x148);
                            u64 m165;
                            if (v111 == 0) {
                                m165 = v111;
                            } else {
                                u64 v112 = At<u64>((void*)v111, 0x0);
                                u64 v113 = At<u64>((void*)v112, 0x138);
                                u64 r21 = ((u64 (*)(u64))v113)(v111);
                                m165 = r21;
                            }
                            m171 = m165;
                            m177 = m171;
                            m179 = m177;
                            m181 = m179;
                            m183 = m181;
                        }
                        m185 = m183;
                        return m185;
                    }
                }
            }
        }
    }
}
