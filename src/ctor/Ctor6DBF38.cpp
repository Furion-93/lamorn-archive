// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C5108[] __asm__("g_71017C5108");
Pair2 Fn_7100C47014(void*, u64) __asm__("Fn_7100C47014");
void Fn_Record3DB598_C1ERKS_(void*, void*) __asm__("_ZN12Record3DB598C1ERKS_");
void Fn_Record68431C_C2EP12So(void*, u64) __asm__("_ZN12Record68431CC2EP12Source68431C");
u64 Fn__ZnamPKcPv(u64, u64, u64) __asm__("_ZnamPKcPv");

struct Obj6DBF38 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x280];
    u64 mUnk2A8;  // 0x2A8
};

void Init6DBF38(Obj6DBF38* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x71006DBF38
void Init6DBF38(Obj6DBF38* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(8) u8 loc8[0x168];
    u64 v0 = self->mUnk2A8;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x0);
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x8);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
        u64 l3 = (u64)(u64)(loc8 + 0x78);
        u64 l4 = (u64)(u64)G_71017C5108;
        u64 l5 = (u64)(u64)G_71013B3A56;
        u64 l6 = v2;
        for (;;) {
            u64 v3 = At<u64>((void*)l6, 0x0);
            u32 v4 = (u32)At<u8>((void*)v3, 0x198);
            u64 m116;
            u64 m117;
            if (v4 != 0) {
                u64 v5 = At<u64>((void*)l6, 0x10);
                u64 m39;
                if (v5 != 0) {
                    u64 v6 = self->mUnk20;
                    Fn_Record68431C_C2EP12So((loc8 + 0x0), v6);
                    At<u64>(loc8, 0x78) = l4;
                    At<void*>(loc8, 0x80) = self;
                    Fn_Record3DB598_C1ERKS_((u8*)l3 + 0x10, (loc8 + 0x0));
                    u64 v7 = At<u64>((void*)l6, 0x10);
                    u64 v8 = At<u64>((void*)v7, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x20);
                    Pair2 p2 = ((Pair2 (*)(u64, u64, void*))v9)(v7, a1, (loc8 + 0x78));
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    u64 m19;
                    if ((((u32)r2 >> 0) & 1) == 0) {
                        m19 = l4;
                    } else {
                        u32 v10 = At<u32>(a2, 0x0);
                        u32 v11 = At<u32>(a2, 0x4);
                        u32 t1 = (u32)(v10 + 0x1u);
                        u32 m12;
                        u32 m10;
                        if (v11 >= t1) {
                            m12 = v10;
                            m10 = v11;
                        } else {
                            u64 t2 = (u64)((u64)((s64)(u64)((u64)t1 << 32) >> 32) << 3);
                            u64 r3 = Fn__ZnamPKcPv(t2, (u64)(u64)G_71013B3A56, 0x0);
                            u64 v12 = At<u64>(a2, 0x8);
                            u64 v13 = (u64)(s32)At<u32>(a2, 0x0);
                            u64 m2;
                            if ((u32)v13 != 0) {
                                u64 t3 = (u64)(v13 << 3);
                                u64 l7 = v12;
                                u64 l8 = t3;
                                u64 l9 = r3;
                                for (;;) {
                                    u64 v14 = At<u64>((void*)l7, 0x0);
                                    u64 t4 = (u64)(l8 - 0x8ull);
                                    At<u64>((void*)l9, 0x0) = v14;
                                    if (l8 != 0x8ull) {
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                                        u64 nl8 = t4;
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v15 = At<u64>(a2, 0x8);
                                m2 = v15;
                            } else {
                                m2 = v12;
                            }
                            if (m2 != 0) {
                                HeapFree((void*)m2);
                            }
                            u32 v22 = At<u32>(a2, 0x0);
                            At<u64>(a2, 0x8) = r3;
                            At<u32>(a2, 0x4) = t1;
                            m12 = v22;
                            m10 = t1;
                        }
                        u32 m15;
                        if ((s32)m12 >= (s32)m10) {
                            u32 t10 = (u32)(m10 << 1);
                            u32 t11 = (u32)((m10 == 0x0u) ? 0x4u : t10);
                            u64 t12 = (u64)(s32)t11;
                            Pair2 p5 = Fn_7100C47014(a2, t12);
                            u64 y5 = p5.y;
                            u32 v23 = At<u32>(a2, 0x0);
                            m15 = v23;
                        } else {
                            m15 = m12;
                        }
                        u32 t13 = (u32)(m15 + 0x1u);
                        u64 v24 = At<u64>(a2, 0x8);
                        At<u32>(a2, 0x0) = t13;
                        u64 v25 = At<u64>((void*)l6, 0x0);
                        u64 t14 = (u64)&((u64*)(v24))[(u64)(s32)m15];
                        At<u64>((void*)t14, 0x0) = v25;
                        m19 = (u64)(u64)G_71017C5108;
                    }
                    m39 = m19;
                } else {
                    u32 v26 = At<u32>(a2, 0x0);
                    u32 v27 = At<u32>(a2, 0x4);
                    u32 t15 = (u32)(v26 + 0x1u);
                    u32 m32;
                    u32 m30;
                    if (v27 >= t15) {
                        m32 = v26;
                        m30 = v27;
                    } else {
                        u64 t16 = (u64)((u64)((s64)(u64)((u64)t15 << 32) >> 32) << 3);
                        u64 r6 = Fn__ZnamPKcPv(t16, l5, 0x0);
                        u64 v28 = At<u64>(a2, 0x8);
                        u64 v29 = (u64)(s32)At<u32>(a2, 0x0);
                        u64 m22;
                        if ((u32)v29 != 0) {
                            u64 t17 = (u64)(v29 << 3);
                            u64 l10 = v28;
                            u64 l11 = t17;
                            u64 l12 = r6;
                            for (;;) {
                                u64 v30 = At<u64>((void*)l10, 0x0);
                                u64 t18 = (u64)(l11 - 0x8ull);
                                At<u64>((void*)l12, 0x0) = v30;
                                if (l11 != 0x8ull) {
                                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                                    u64 nl11 = t18;
                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x8;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v31 = At<u64>(a2, 0x8);
                            m22 = v31;
                        } else {
                            m22 = v28;
                        }
                        if (m22 != 0) {
                            HeapFree((void*)m22);
                        }
                        u32 v38 = At<u32>(a2, 0x0);
                        At<u64>(a2, 0x8) = r6;
                        At<u32>(a2, 0x4) = t15;
                        m32 = v38;
                        m30 = t15;
                    }
                    u32 m35;
                    if ((s32)m32 >= (s32)m30) {
                        u32 t24 = (u32)(m30 << 1);
                        u32 t25 = (u32)((m30 == 0x0u) ? 0x4u : t24);
                        u64 t26 = (u64)(s32)t25;
                        Pair2 p8 = Fn_7100C47014(a2, t26);
                        u64 y8 = p8.y;
                        u32 v39 = At<u32>(a2, 0x0);
                        m35 = v39;
                    } else {
                        m35 = m32;
                    }
                    u32 t27 = (u32)(m35 + 0x1u);
                    u64 v40 = At<u64>(a2, 0x8);
                    At<u32>(a2, 0x0) = t27;
                    u64 v41 = At<u64>((void*)l6, 0x0);
                    u64 t28 = (u64)((u8*)v40) + ((u64)(s32)m35 << 3);
                    At<u64>((void*)t28, 0x0) = v41;
                    m39 = (u64)(u64)G_71017C5108;
                }
                m116 = m39;
                m117 = (u64)(u64)G_71013B3A56;
            } else {
                u32 v42 = At<u32>(a3, 0x0);
                u64 m110;
                u64 m111;
                if (v42 == 0x1344B4AAu) {
                    m110 = l4;
                    m111 = l5;
                } else {
                    u64 v43 = (u64)(s32)At<u32>((void*)v3, 0x0);
                    u64 v44 = At<u64>((void*)v3, 0xA0);
                    u64 m46;
                    if ((s32)(u32)v43 < (s32)0x1u) {
                        m46 = v44;
                    } else {
                        u64 t29 = (u64)(v43 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m40;
                        u64 l13 = v44;
                        u64 l14 = t29;
                        for (;;) {
                            u64 t30 = (u64)(l14 >> 1);
                            u64 t31 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
                            u64 t32 = (u64)(l14 + t31);
                            u64 t33 = (u64)&((f32*)(l13))[t30];
                            u32 v45 = At<u32>((void*)t33, 0x0);
                            u64 t34 = (u64)((v45 < v42) ? t32 : t30);
                            u64 t35 = (u64)((v45 < v42) ? (u64)(u64)((u8*)t33 + 0x4) : l13);
                            if ((s64)t34 > (s64)0x0ull) {
                                u64 nl13 = t35;
                                u64 nl14 = t34;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            } else {
                                m40 = t35;
                                break;
                            }
                        }
                        m46 = m40;
                    }
                    u64 t36 = (u64)(v44 + (v43 << 2));
                    u64 m105;
                    u64 m106;
                    if ((u8*)t36 == (u8*)m46) {
                        m105 = l4;
                        m106 = l5;
                    } else {
                        u32 v46 = At<u32>((void*)m46, 0x0);
                        u64 m100;
                        u64 m101;
                        if (v46 <= v42) {
                            u64 v47 = At<u64>((void*)v3, 0xE8);
                            u64 m95;
                            u64 m96;
                            if (v47 == 0) {
                                m95 = l4;
                                m96 = l5;
                            } else {
                                u64 t37 = (u64)(m46 - v44);
                                u64 t38 = (u64)((s64)t37 >> 2);
                                u64 t39 = (u64)((u8*)v47) + t38;
                                u32 v48 = (u32)At<u8>((void*)t39, 0x0);
                                u64 m90;
                                u64 m91;
                                if (v48 != 0) {
                                    u64 v49 = At<u64>((void*)l6, 0x10);
                                    u64 m86;
                                    if (v49 != 0) {
                                        u64 v50 = self->mUnk20;
                                        Fn_Record68431C_C2EP12So((loc8 + 0x0), v50);
                                        At<u64>(loc8, 0x78) = l4;
                                        At<void*>(loc8, 0x80) = self;
                                        Fn_Record3DB598_C1ERKS_((u8*)l3 + 0x10, (loc8 + 0x0));
                                        u64 v51 = At<u64>((void*)l6, 0x10);
                                        u64 v52 = At<u64>((void*)v51, 0x0);
                                        u64 v53 = At<u64>((void*)v52, 0x20);
                                        Pair2 p11 = ((Pair2 (*)(u64, u64, void*))v53)(v51, a1, (loc8 + 0x78));
                                        u64 r11 = p11.x;
                                        u64 y11 = p11.y;
                                        u64 m66;
                                        if ((((u32)r11 >> 0) & 1) == 0) {
                                            m66 = l4;
                                        } else {
                                            u32 v54 = At<u32>(a2, 0x0);
                                            u32 v55 = At<u32>(a2, 0x4);
                                            u32 t40 = (u32)(v54 + 0x1u);
                                            u32 m59;
                                            u32 m57;
                                            if (v55 >= t40) {
                                                m59 = v54;
                                                m57 = v55;
                                            } else {
                                                u64 t41 = (u64)((u64)((s64)(u64)((u64)t40 << 32) >> 32) << 3);
                                                u64 r12 = Fn__ZnamPKcPv(t41, (u64)(u64)G_71013B3A56, 0x0);
                                                u64 v56 = At<u64>(a2, 0x8);
                                                u64 v57 = (u64)(s32)At<u32>(a2, 0x0);
                                                u64 m49;
                                                if ((u32)v57 != 0) {
                                                    u64 t42 = (u64)(v57 << 3);
                                                    u64 l15 = v56;
                                                    u64 l16 = t42;
                                                    u64 l17 = r12;
                                                    for (;;) {
                                                        u64 v58 = At<u64>((void*)l15, 0x0);
                                                        u64 t43 = (u64)(l16 - 0x8ull);
                                                        At<u64>((void*)l17, 0x0) = v58;
                                                        if (l16 != 0x8ull) {
                                                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x8;
                                                            u64 nl16 = t43;
                                                            u64 nl17 = (u64)(u64)(u8*)l17 + 0x8;
                                                            l15 = nl15;
                                                            l16 = nl16;
                                                            l17 = nl17;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v59 = At<u64>(a2, 0x8);
                                                    m49 = v59;
                                                } else {
                                                    m49 = v56;
                                                }
                                                if (m49 != 0) {
                                                    HeapFree((void*)m49);
                                                }
                                                u32 v66 = At<u32>(a2, 0x0);
                                                At<u64>(a2, 0x8) = r12;
                                                At<u32>(a2, 0x4) = t40;
                                                m59 = v66;
                                                m57 = t40;
                                            }
                                            u32 m62;
                                            if ((s32)m59 >= (s32)m57) {
                                                u32 t49 = (u32)(m57 << 1);
                                                u32 t50 = (u32)((m57 == 0x0u) ? 0x4u : t49);
                                                u64 t51 = (u64)(s32)t50;
                                                Pair2 p14 = Fn_7100C47014(a2, t51);
                                                u64 y14 = p14.y;
                                                u32 v67 = At<u32>(a2, 0x0);
                                                m62 = v67;
                                            } else {
                                                m62 = m59;
                                            }
                                            u32 t52 = (u32)(m62 + 0x1u);
                                            u64 v68 = At<u64>(a2, 0x8);
                                            At<u32>(a2, 0x0) = t52;
                                            u64 v69 = At<u64>((void*)l6, 0x0);
                                            u64 t53 = (u64)((u8*)v68) + ((u64)(s32)m62 << 3);
                                            At<u64>((void*)t53, 0x0) = v69;
                                            m66 = (u64)(u64)G_71017C5108;
                                        }
                                        m86 = m66;
                                    } else {
                                        u32 v70 = At<u32>(a2, 0x0);
                                        u32 v71 = At<u32>(a2, 0x4);
                                        u32 t54 = (u32)(v70 + 0x1u);
                                        u32 m79;
                                        u32 m77;
                                        if (v71 >= t54) {
                                            m79 = v70;
                                            m77 = v71;
                                        } else {
                                            u64 t55 = (u64)((u64)((s64)(u64)((u64)t54 << 32) >> 32) << 3);
                                            u64 r15 = Fn__ZnamPKcPv(t55, l5, 0x0);
                                            u64 v72 = At<u64>(a2, 0x8);
                                            u64 v73 = (u64)(s32)At<u32>(a2, 0x0);
                                            u64 m69;
                                            if ((u32)v73 != 0) {
                                                u64 t56 = (u64)(v73 << 3);
                                                u64 l18 = v72;
                                                u64 l19 = t56;
                                                u64 l20 = r15;
                                                for (;;) {
                                                    u64 v74 = At<u64>((void*)l18, 0x0);
                                                    u64 t57 = (u64)(l19 - 0x8ull);
                                                    At<u64>((void*)l20, 0x0) = v74;
                                                    if (l19 != 0x8ull) {
                                                        u64 nl18 = (u64)(u64)(u8*)l18 + 0x8;
                                                        u64 nl19 = t57;
                                                        u64 nl20 = (u64)(u64)(u8*)l20 + 0x8;
                                                        l18 = nl18;
                                                        l19 = nl19;
                                                        l20 = nl20;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 v75 = At<u64>(a2, 0x8);
                                                m69 = v75;
                                            } else {
                                                m69 = v72;
                                            }
                                            if (m69 != 0) {
                                                HeapFree((void*)m69);
                                            }
                                            u32 v82 = At<u32>(a2, 0x0);
                                            At<u64>(a2, 0x8) = r15;
                                            At<u32>(a2, 0x4) = t54;
                                            m79 = v82;
                                            m77 = t54;
                                        }
                                        u32 m82;
                                        if ((s32)m79 >= (s32)m77) {
                                            u32 t63 = (u32)(m77 << 1);
                                            u32 t64 = (u32)((m77 == 0x0u) ? 0x4u : t63);
                                            u64 t65 = (u64)(s32)t64;
                                            Pair2 p17 = Fn_7100C47014(a2, t65);
                                            u64 y17 = p17.y;
                                            u32 v83 = At<u32>(a2, 0x0);
                                            m82 = v83;
                                        } else {
                                            m82 = m79;
                                        }
                                        u32 t66 = (u32)(m82 + 0x1u);
                                        u64 v84 = At<u64>(a2, 0x8);
                                        At<u32>(a2, 0x0) = t66;
                                        u64 v85 = At<u64>((void*)l6, 0x0);
                                        u64 t67 = (u64)((u8*)v84) + ((u64)(s32)m82 << 3);
                                        At<u64>((void*)t67, 0x0) = v85;
                                        m86 = (u64)(u64)G_71017C5108;
                                    }
                                    m90 = m86;
                                    m91 = (u64)(u64)G_71013B3A56;
                                } else {
                                    m90 = l4;
                                    m91 = l5;
                                }
                                m95 = m90;
                                m96 = m91;
                            }
                            m100 = m95;
                            m101 = m96;
                        } else {
                            m100 = l4;
                            m101 = l5;
                        }
                        m105 = m100;
                        m106 = m101;
                    }
                    m110 = m105;
                    m111 = m106;
                }
                m116 = m110;
                m117 = m111;
            }
            if ((u8*)((u8*)l6 + 0x18) == (u8*)t0) {
                break;
            } else {
                u64 nl4 = m116;
                u64 nl5 = m117;
                u64 nl6 = (u64)(u64)(u8*)l6 + 0x18;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
    }
}
