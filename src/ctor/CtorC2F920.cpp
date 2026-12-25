// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC2F920 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x2];
    u8 mUnk92;  // 0x92
};

u64 InitC2F920(ObjC2F920* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C2F920
u64 InitC2F920(ObjC2F920* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m5;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = v2;  // cold
        u64 l10 = a2;  // cold
        u64 l11 = a3;  // cold
        u64 l12 = a4;  // cold
        u64 l13 = a5;  // cold
        u64 l14 = a6;  // cold
        u64 l15 = a7;  // cold
        u64 l16 = (u64)v1;  // cold
        u64 l17 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l9, (u8*)l9 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m2 = (u64)v5;  // cold
                m3 = v4;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
            } else {
                m2 = l16;  // cold
                m3 = l17;  // cold
                m1 = (u64)((u64)l9 + 0x30);  // cold
                m0 = l8;  // cold
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // cold
            if (m1 == t0) {  // cold
                m5 = m1;  // cold
                break;
            } else {
                u64 nl8 = m0;  // cold
                u64 nl9 = m1;  // cold
                u64 nl16 = m2;  // cold
                u64 nl17 = m3;  // cold
                l8 = nl8;  // cold
                l9 = nl9;  // cold
                l16 = nl16;  // cold
                l17 = nl17;  // cold
                continue;
            }
        }
        m10 = m5;  // cold
    } else {
        m10 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk20;
    At<void*>(loc0, 0x0) = a1;
    u64 v7 = At<u64>(a1, 0x6F0260);
    u64 v8 = At<u64>((void*)v6, 0x90);
    u64 v9 = At<u64>((void*)v8, 0x78);
    u64 t1 = (u64)(v8 + 0x3CD0ull);
    u64 v10 = At<u64>((void*)v7, 0x30);
    u64 v11 = At<u64>((void*)v7, 0x38);
    u64 v12 = (u64)Got_7101822E08;
    u64 t2 = (u64)((v9 != 0x0ull) ? (u64)((u64)v9 + 0xC8) : t1);
    void* m21;
    u64 m17;
    u64 m20;
    if (v10 == v11) {
        m21 = (u8*)v12 + 0x8;
        m17 = v12;
        m20 = 0x0;
    } else {
        u64 v13 = At<u64>((void*)t2, 0x0);
        void* m15;
        u64 m12;
        u64 m14;
        u64 l18 = v10;
        for (;;) {
            u64 v14 = At<u64>((void*)l18, 0x10);
            u64 v15 = At<u64>((void*)v14, 0x10);
            if (v15 == v13) {
                u64 v16 = At<u64>((void*)v14, 0x18);
                u64 v17 = At<u64>((void*)t2, 0x8);
                if (v16 != v17) {
                    u64 v18 = At<u64>((void*)l18, 0x8);
                    if (v18 != v11) {
                        l18 = v18;
                        continue;
                    } else {
                        m15 = (u8*)v12 + 0x8;
                        m12 = v12;
                        m14 = 0x0;
                        break;
                    }
                } else {
                    u64 v19 = At<u64>((void*)l18, 0x18);
                    m15 = (u8*)v19 + 0x8;
                    m12 = v19;
                    m14 = v14;
                    break;
                }
            } else {
                u64 v20 = At<u64>((void*)l18, 0x8);
                if (v20 != v11) {
                    l18 = v20;
                    continue;
                } else {
                    m15 = (u8*)v12 + 0x8;
                    m12 = v12;
                    m14 = 0x0;
                    break;
                }
            }
        }
        m21 = m15;
        m17 = m12;
        m20 = m14;
    }
    __atomic_add_fetch((u32*)((u8*)m21), 0x1u, __ATOMIC_ACQ_REL);
    u32 m26;
    u32 t8 = __atomic_sub_fetch((u32*)((u8*)m17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m26 = t8;
    u64 m27;
    u64 m28;
    if ((s32)m26 <= (s32)0x0u) {
        u64 v21 = At<u64>((void*)m17, 0x0);  // cold
        u64 v22 = At<u64>((void*)v21, 0x8);  // cold
        Pair2 p1 = ((Pair2 (*)(u64, u64))v22)(m17, m10);  // cold
        u64 r1 = p1.x;  // cold
        u64 y1 = p1.y;  // cold
        m27 = r1;  // cold
        m28 = y1;  // cold
    } else {
        m27 = m17;
        m28 = m10;
    }
    u64 m207;
    if (m20 == 0) {
        m207 = m27;
    } else {
        u64 m202;
        u64 l19 = m27;
        u64 l20 = m28;
        u64 l21 = m20;
        for (;;) {
        cont4:;
            u64 t11 = (u64)((u8*)l21) + 0x1B30ull;
            u32 v23 = (u32)At<u8>((void*)t11, 0x0);
            if (v23 == 0) {
                u64 v24 = At<u64>((void*)l21, 0x78);
                u64 t12 = (u64)(l21 + 0x3CD0ull);
                u64 v25 = At<u64>(a1, 0x6F0260);
                u64 t13 = (u64)((v24 != 0x0ull) ? (u64)((u64)v24 + 0xC8) : t12);
                u64 v26 = At<u64>((void*)v25, 0x30);
                u64 v27 = At<u64>((void*)v25, 0x38);
                void* m37;
                u64 m34;
                u64 m36;
                if (v26 == v27) {
                    m37 = (u8*)v12 + 0x8;
                    m34 = v12;
                    m36 = 0x0;
                } else {
                    u64 v28 = At<u64>((void*)t13, 0x0);
                    void* m32;
                    u64 m29;
                    u64 m31;
                    u64 l22 = v26;
                    for (;;) {
                        u64 v29 = At<u64>((void*)l22, 0x10);
                        u64 v30 = At<u64>((void*)v29, 0x10);
                        if (v30 == v28) {
                            u64 v31 = At<u64>((void*)v29, 0x18);
                            u64 v32 = At<u64>((void*)t13, 0x8);
                            if (v31 != v32) {
                                u64 v33 = At<u64>((void*)l22, 0x8);
                                if (v33 != v27) {
                                    l22 = v33;
                                    continue;
                                } else {
                                    m32 = (u8*)v12 + 0x8;
                                    m29 = v12;
                                    m31 = 0x0;
                                    break;
                                }
                            } else {
                                u64 v34 = At<u64>((void*)l22, 0x18);
                                m32 = (u8*)v34 + 0x8;
                                m29 = v34;
                                m31 = v29;
                                break;
                            }
                        } else {
                            u64 v35 = At<u64>((void*)l22, 0x8);
                            if (v35 != v27) {
                                l22 = v35;
                                continue;
                            } else {
                                m32 = (u8*)v12 + 0x8;
                                m29 = v12;
                                m31 = 0x0;
                                break;
                            }
                        }
                    }
                    m37 = m32;
                    m34 = m29;
                    m36 = m31;
                }
                __atomic_add_fetch((u32*)((u8*)m37), 0x1u, __ATOMIC_ACQ_REL);
                u32 m42;
                u32 t19 = __atomic_sub_fetch((u32*)((u8*)m34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m42 = t19;
                u64 m43;
                u64 m44;
                if ((s32)m42 <= (s32)0x0u) {
                    u64 v36 = At<u64>((void*)m34, 0x0);  // cold
                    u64 v37 = At<u64>((void*)v36, 0x8);  // cold
                    Pair2 p2 = ((Pair2 (*)(u64, u64))v37)(m34, l20);  // cold
                    u64 r2 = p2.x;  // cold
                    u64 y2 = p2.y;  // cold
                    m43 = r2;  // cold
                    m44 = y2;  // cold
                } else {
                    m43 = m34;
                    m44 = l20;
                }
                if (m36 != 0) {
                    u64 nl19 = m43;
                    u64 nl20 = m44;
                    u64 nl21 = m36;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    m202 = m43;
                    break;
                }
            } else {
                u64 v38 = At<u64>((void*)v6, 0x10);
                u64 t22 = (u64)(l21 + 0x1B20ull);
                Fn_AssetRef_C1ERKS_((loc8 + 0x0), t22);
                u64 r4 = Fn_AssetRef_Get((loc8 + 0x0));
                u64 v39 = At<u64>((void*)r4, 0x8);
                At<u64>(loc8, 0x10) = v39;
                u64 v40 = (u64)(s32)At<u32>((void*)v39, 0x108);
                if ((u32)v40 == 0) {
                    Pair2 p5 = Fn_7100019F00((loc8 + 0x0));
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 v41 = At<u64>((void*)l21, 0x78);
                    u64 t23 = (u64)(l21 + 0x3CD0ull);
                    u64 v42 = At<u64>(a1, 0x6F0260);
                    u64 t24 = (u64)((v41 != 0x0ull) ? (u64)((u64)v41 + 0xC8) : t23);
                    u64 v43 = At<u64>((void*)v42, 0x30);
                    u64 v44 = At<u64>((void*)v42, 0x38);
                    void* m53;
                    u64 m50;
                    u64 m52;
                    if (v43 == v44) {
                        m53 = (u8*)v12 + 0x8;
                        m50 = v12;
                        m52 = 0x0;
                    } else {
                        u64 v45 = At<u64>((void*)t24, 0x0);
                        void* m48;
                        u64 m45;
                        u64 m47;
                        u64 l23 = v43;
                        for (;;) {
                            u64 v46 = At<u64>((void*)l23, 0x10);
                            u64 v47 = At<u64>((void*)v46, 0x10);
                            if (v47 == v45) {
                                u64 v48 = At<u64>((void*)v46, 0x18);
                                u64 v49 = At<u64>((void*)t24, 0x8);
                                if (v48 != v49) {
                                    u64 v50 = At<u64>((void*)l23, 0x8);
                                    if (v50 != v44) {
                                        l23 = v50;
                                        continue;
                                    } else {
                                        m48 = (u8*)v12 + 0x8;
                                        m45 = v12;
                                        m47 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 v51 = At<u64>((void*)l23, 0x18);
                                    m48 = (u8*)v51 + 0x8;
                                    m45 = v51;
                                    m47 = v46;
                                    break;
                                }
                            } else {
                                u64 v52 = At<u64>((void*)l23, 0x8);
                                if (v52 != v44) {
                                    l23 = v52;
                                    continue;
                                } else {
                                    m48 = (u8*)v12 + 0x8;
                                    m45 = v12;
                                    m47 = 0x0;
                                    break;
                                }
                            }
                        }
                        m53 = m48;
                        m50 = m45;
                        m52 = m47;
                    }
                    __atomic_add_fetch((u32*)((u8*)m53), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m58;
                    u32 t30 = __atomic_sub_fetch((u32*)((u8*)m50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m58 = t30;
                    u64 m63;
                    u64 m64;
                    if ((s32)m58 <= (s32)0x0u) {
                        u64 v53 = At<u64>((void*)m50, 0x0);  // cold
                        u64 v54 = At<u64>((void*)v53, 0x8);  // cold
                        Pair2 p6 = ((Pair2 (*)(u64))v54)(m50);  // cold
                        u64 r6 = p6.x;  // cold
                        u64 y6 = p6.y;  // cold
                        m63 = r6;  // cold
                        m64 = y6;  // cold
                    } else {
                        m63 = m50;
                        m64 = y5;
                    }
                    if (m52 != 0) {
                        u64 nl19 = m63;
                        u64 nl20 = m64;
                        u64 nl21 = m52;
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        m202 = m63;
                        break;
                    }
                } else {
                    u64 v55 = At<u64>((void*)v39, 0x110);
                    u64 t33 = (u64)(v55 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x4Cu);
                    u64 v56 = At<u64>((void*)v38, 0x10);
                    u64 l24 = v55;
                    for (;;) {
                        u64 v57 = At<u64>((void*)l24, 0x0);
                        if (v57 == v56) {
                            u64 v58 = At<u64>((void*)l24, 0x8);
                            u64 v59 = At<u64>((void*)v38, 0x18);
                            if (v58 != v59) {
                                u64 v60 = At<u64>((void*)l24, 0x20);
                                if (v60 == v56) {
                                    u64 v61 = At<u64>((void*)l24, 0x28);
                                    u64 v62 = At<u64>((void*)v38, 0x18);
                                    if (v61 != v62) {
                                        if ((u64)((u64)l24 + 0x4C) != t33) {
                                            l24 = (u64)((u64)l24 + 0x4C);
                                            continue;
                                        } else {
                                            Pair2 p7 = Fn_7100019F00((loc8 + 0x0));
                                            u64 r7 = p7.x;
                                            u64 y7 = p7.y;
                                            u64 v63 = At<u64>((void*)l21, 0x78);
                                            u64 t34 = (u64)(l21 + 0x3CD0ull);
                                            u64 v64 = At<u64>(a1, 0x6F0260);
                                            u64 t35 = (u64)((v63 != 0x0ull) ? (u64)((u64)v63 + 0xC8) : t34);
                                            u64 v65 = At<u64>((void*)v64, 0x30);
                                            u64 v66 = At<u64>((void*)v64, 0x38);
                                            void* m73;
                                            u64 m70;
                                            u64 m72;
                                            if (v65 == v66) {
                                                m73 = (u8*)v12 + 0x8;
                                                m70 = v12;
                                                m72 = 0x0;
                                            } else {
                                                u64 v67 = At<u64>((void*)t35, 0x0);
                                                void* m68;
                                                u64 m65;
                                                u64 m67;
                                                u64 l25 = v65;
                                                for (;;) {
                                                    u64 v68 = At<u64>((void*)l25, 0x10);
                                                    u64 v69 = At<u64>((void*)v68, 0x10);
                                                    if (v69 == v67) {
                                                        u64 v70 = At<u64>((void*)v68, 0x18);
                                                        u64 v71 = At<u64>((void*)t35, 0x8);
                                                        if (v70 != v71) {
                                                            u64 v72 = At<u64>((void*)l25, 0x8);
                                                            if (v72 != v66) {
                                                                l25 = v72;
                                                                continue;
                                                            } else {
                                                                m68 = (u8*)v12 + 0x8;
                                                                m65 = v12;
                                                                m67 = 0x0;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 v73 = At<u64>((void*)l25, 0x18);
                                                            m68 = (u8*)v73 + 0x8;
                                                            m65 = v73;
                                                            m67 = v68;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v74 = At<u64>((void*)l25, 0x8);
                                                        if (v74 != v66) {
                                                            l25 = v74;
                                                            continue;
                                                        } else {
                                                            m68 = (u8*)v12 + 0x8;
                                                            m65 = v12;
                                                            m67 = 0x0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m73 = m68;
                                                m70 = m65;
                                                m72 = m67;
                                            }
                                            __atomic_add_fetch((u32*)((u8*)m73), 0x1u, __ATOMIC_ACQ_REL);
                                            u32 m78;
                                            u32 t41 = __atomic_sub_fetch((u32*)((u8*)m70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m78 = t41;
                                            u64 m83;
                                            u64 m84;
                                            if ((s32)m78 <= (s32)0x0u) {
                                                u64 v75 = At<u64>((void*)m70, 0x0);  // cold
                                                u64 v76 = At<u64>((void*)v75, 0x8);  // cold
                                                Pair2 p8 = ((Pair2 (*)(u64))v76)(m70);  // cold
                                                u64 r8 = p8.x;  // cold
                                                u64 y8 = p8.y;  // cold
                                                m83 = r8;  // cold
                                                m84 = y8;  // cold
                                            } else {
                                                m83 = m70;
                                                m84 = y7;
                                            }
                                            if (m72 != 0) {
                                                u64 nl19 = m83;
                                                u64 nl20 = m84;
                                                u64 nl21 = m72;
                                                l19 = nl19;
                                                l20 = nl20;
                                                l21 = nl21;
                                                goto cont4;
                                            } else {
                                                m202 = m83;
                                                goto brk4;
                                            }
                                        }
                                    } else {
                                        Fn_7100019F00((loc8 + 0x0));
                                        u64 v77 = At<u64>((void*)v6, 0x10);
                                        Fn_AssetRef_C1ERKS_((loc8 + 0x0), t22);
                                        u64 r11 = Fn_AssetRef_Get((loc8 + 0x0));
                                        u64 v78 = At<u64>((void*)r11, 0x8);
                                        At<u64>(loc8, 0x10) = v78;
                                        u64 v79 = (u64)(s32)At<u32>((void*)v78, 0x108);
                                        if ((u32)v79 == 0) {
                                            Fn_7100019F00((loc8 + 0x0));  // cold
                                        } else {
                                            u64 v80 = At<u64>((void*)v78, 0x110);
                                            u64 v81 = At<u64>((void*)v77, 0x10);
                                            u64 t44 = (u64)((u64)(s64)(s32)(u32)v79 * (u64)(s64)(s32)0x4Cu);
                                            u64 l26 = (u64)((u64)v80 + 0x20);
                                            u64 l27 = t44;
                                            for (;;) {
                                                u64 v82 = At<u64>((void*)l26, -0x20);
                                                if (v82 == v81) {
                                                    u64 v83 = At<u64>((void*)l26, -0x18);
                                                    u64 v84 = At<u64>((void*)v77, 0x18);
                                                    if (v83 != v84) {
                                                        u64 v85 = At<u64>((void*)l26, 0x0);
                                                        if (v85 == v81) {
                                                            u64 v86 = At<u64>((void*)l26, 0x8);
                                                            u64 v87 = At<u64>((void*)v77, 0x18);
                                                            if (v86 != v87) {
                                                                u64 t45 = (u64)(l27 - 0x4Cull);
                                                                if (l27 != 0x4Cull) {
                                                                    u64 nl26 = (u64)((u64)l26 + 0x4C);
                                                                    u64 nl27 = t45;
                                                                    l26 = nl26;
                                                                    l27 = nl27;
                                                                    continue;
                                                                } else {
                                                                    Fn_7100019F00((loc8 + 0x0));
                                                                    break;
                                                                }
                                                            } else {
                                                                Fn_7100019F00((loc8 + 0x0));
                                                                u64 v88 = At<u64>((void*)l26, -0x20);
                                                                u64 v89 = At<u64>((void*)l26, -0x18);
                                                                self->mUnk80 = v88;
                                                                self->mUnk88 = v89;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t46 = (u64)(l27 - 0x4Cull);
                                                            if (l27 != 0x4Cull) {
                                                                u64 nl26 = (u64)((u64)l26 + 0x4C);
                                                                u64 nl27 = t46;
                                                                l26 = nl26;
                                                                l27 = nl27;
                                                                continue;
                                                            } else {
                                                                Fn_7100019F00((loc8 + 0x0));
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        Fn_7100019F00((loc8 + 0x0));
                                                        u64 v90 = At<u64>((void*)l26, 0x0);
                                                        u64 v91 = At<u64>((void*)l26, 0x8);
                                                        self->mUnk80 = v90;
                                                        self->mUnk88 = v91;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v92 = At<u64>((void*)l26, 0x0);
                                                    if (v92 == v81) {
                                                        u64 v93 = At<u64>((void*)l26, 0x8);
                                                        u64 v94 = At<u64>((void*)v77, 0x18);
                                                        if (v93 != v94) {
                                                            u64 t47 = (u64)(l27 - 0x4Cull);
                                                            if (l27 != 0x4Cull) {
                                                                u64 nl26 = (u64)((u64)l26 + 0x4C);
                                                                u64 nl27 = t47;
                                                                l26 = nl26;
                                                                l27 = nl27;
                                                                continue;
                                                            } else {
                                                                Fn_7100019F00((loc8 + 0x0));
                                                                break;
                                                            }
                                                        } else {
                                                            Fn_7100019F00((loc8 + 0x0));
                                                            u64 v95 = At<u64>((void*)l26, -0x20);
                                                            u64 v96 = At<u64>((void*)l26, -0x18);
                                                            self->mUnk80 = v95;
                                                            self->mUnk88 = v96;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t48 = (u64)(l27 - 0x4Cull);
                                                        if (l27 != 0x4Cull) {
                                                            u64 nl26 = (u64)((u64)l26 + 0x4C);
                                                            u64 nl27 = t48;
                                                            l26 = nl26;
                                                            l27 = nl27;
                                                            continue;
                                                        } else {
                                                            Fn_7100019F00((loc8 + 0x0));
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u64 v97 = At<u64>((void*)v6, 0x10);
                                        Fn_AssetRef_C1ERKS_((loc8 + 0x0), t22);
                                        u64 r21 = Fn_AssetRef_Get((loc8 + 0x0));
                                        u64 v98 = At<u64>((void*)r21, 0x8);
                                        At<u64>(loc8, 0x10) = v98;
                                        u64 v99 = (u64)(s32)At<u32>((void*)v98, 0x108);
                                        u32 m102;
                                        u64 m103;
                                        if ((u32)v99 == 0) {
                                            m102 = 0x0;  // cold
                                            m103 = v99;  // cold
                                        } else {
                                            u64 v100 = At<u64>((void*)v98, 0x110);
                                            u64 t49 = (u64)(v100 + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x4Cu);
                                            u64 v101 = At<u64>((void*)v97, 0x10);
                                            u32 m100;
                                            u64 m101;
                                            u64 l28 = v100;
                                            for (;;) {
                                                u64 v102 = At<u64>((void*)l28, 0x0);
                                                if (v102 == v101) {
                                                    u64 v103 = At<u64>((void*)l28, 0x8);
                                                    u64 v104 = At<u64>((void*)v97, 0x18);
                                                    if (v103 != v104) {
                                                        u64 v105 = At<u64>((void*)l28, 0x20);
                                                        if (v105 == v101) {
                                                            u64 v106 = At<u64>((void*)l28, 0x28);
                                                            u64 v107 = At<u64>((void*)v97, 0x18);
                                                            if (v106 != v107) {
                                                                if ((u64)((u64)l28 + 0x4C) != t49) {
                                                                    l28 = (u64)((u64)l28 + 0x4C);
                                                                    continue;
                                                                } else {
                                                                    m100 = 0x0;
                                                                    m101 = t49;
                                                                    break;
                                                                }
                                                            } else {
                                                                u32 v108 = (u32)At<u8>((void*)l28, 0x48);
                                                                u32 t50 = (u32)((v108 != 0x0u) ? 1 : 0);
                                                                m100 = 0x1;
                                                                m101 = (u64)t50;
                                                                break;
                                                            }
                                                        } else {
                                                            if ((u64)((u64)l28 + 0x4C) != t49) {
                                                                l28 = (u64)((u64)l28 + 0x4C);
                                                                continue;
                                                            } else {
                                                                m100 = 0x0;
                                                                m101 = t49;
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        u32 v109 = (u32)At<u8>((void*)l28, 0x48);
                                                        u32 t51 = (u32)((v109 != 0x0u) ? 1 : 0);
                                                        m100 = 0x1;
                                                        m101 = (u64)t51;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v110 = At<u64>((void*)l28, 0x20);
                                                    if (v110 == v101) {
                                                        u64 v111 = At<u64>((void*)l28, 0x28);
                                                        u64 v112 = At<u64>((void*)v97, 0x18);
                                                        if (v111 != v112) {
                                                            if ((u64)((u64)l28 + 0x4C) != t49) {
                                                                l28 = (u64)((u64)l28 + 0x4C);
                                                                continue;
                                                            } else {
                                                                m100 = 0x0;
                                                                m101 = t49;
                                                                break;
                                                            }
                                                        } else {
                                                            u32 v113 = (u32)At<u8>((void*)l28, 0x48);
                                                            u32 t52 = (u32)((v113 != 0x0u) ? 1 : 0);
                                                            m100 = 0x1;
                                                            m101 = (u64)t52;
                                                            break;
                                                        }
                                                    } else {
                                                        if ((u64)((u64)l28 + 0x4C) != t49) {
                                                            l28 = (u64)((u64)l28 + 0x4C);
                                                            continue;
                                                        } else {
                                                            m100 = 0x0;
                                                            m101 = t49;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m102 = m100;
                                            m103 = m101;
                                        }
                                        u32 t53 = (u32)(m102 & (u32)m103);
                                        u64 r22 = ((u64 (*)(void*))Fn_7100019F00)((loc8 + 0x0));
                                        self->mUnk92 = (u8)t53;
                                        m202 = r22;
                                        goto brk4;
                                    }
                                } else {
                                    if ((u64)((u64)l24 + 0x4C) != t33) {
                                        l24 = (u64)((u64)l24 + 0x4C);
                                        continue;
                                    } else {
                                        Pair2 p23 = Fn_7100019F00((loc8 + 0x0));
                                        u64 r23 = p23.x;
                                        u64 y23 = p23.y;
                                        u64 v114 = At<u64>((void*)l21, 0x78);
                                        u64 t54 = (u64)(l21 + 0x3CD0ull);
                                        u64 v115 = At<u64>(a1, 0x6F0260);
                                        u64 t55 = (u64)((v114 != 0x0ull) ? (u64)((u64)v114 + 0xC8) : t54);
                                        u64 v116 = At<u64>((void*)v115, 0x30);
                                        u64 v117 = At<u64>((void*)v115, 0x38);
                                        void* m112;
                                        u64 m109;
                                        u64 m111;
                                        if (v116 == v117) {
                                            m112 = (u8*)v12 + 0x8;
                                            m109 = v12;
                                            m111 = 0x0;
                                        } else {
                                            u64 v118 = At<u64>((void*)t55, 0x0);
                                            void* m107;
                                            u64 m104;
                                            u64 m106;
                                            u64 l29 = v116;
                                            for (;;) {
                                                u64 v119 = At<u64>((void*)l29, 0x10);
                                                u64 v120 = At<u64>((void*)v119, 0x10);
                                                if (v120 == v118) {
                                                    u64 v121 = At<u64>((void*)v119, 0x18);
                                                    u64 v122 = At<u64>((void*)t55, 0x8);
                                                    if (v121 != v122) {
                                                        u64 v123 = At<u64>((void*)l29, 0x8);
                                                        if (v123 != v117) {
                                                            l29 = v123;
                                                            continue;
                                                        } else {
                                                            m107 = (u8*)v12 + 0x8;
                                                            m104 = v12;
                                                            m106 = 0x0;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v124 = At<u64>((void*)l29, 0x18);
                                                        m107 = (u8*)v124 + 0x8;
                                                        m104 = v124;
                                                        m106 = v119;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v125 = At<u64>((void*)l29, 0x8);
                                                    if (v125 != v117) {
                                                        l29 = v125;
                                                        continue;
                                                    } else {
                                                        m107 = (u8*)v12 + 0x8;
                                                        m104 = v12;
                                                        m106 = 0x0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m112 = m107;
                                            m109 = m104;
                                            m111 = m106;
                                        }
                                        __atomic_add_fetch((u32*)((u8*)m112), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 m117;
                                        u32 t61 = __atomic_sub_fetch((u32*)((u8*)m109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m117 = t61;
                                        u64 m122;
                                        u64 m123;
                                        if ((s32)m117 <= (s32)0x0u) {
                                            u64 v126 = At<u64>((void*)m109, 0x0);  // cold
                                            u64 v127 = At<u64>((void*)v126, 0x8);  // cold
                                            Pair2 p24 = ((Pair2 (*)(u64))v127)(m109);  // cold
                                            u64 r24 = p24.x;  // cold
                                            u64 y24 = p24.y;  // cold
                                            m122 = r24;  // cold
                                            m123 = y24;  // cold
                                        } else {
                                            m122 = m109;
                                            m123 = y23;
                                        }
                                        if (m111 != 0) {
                                            u64 nl19 = m122;
                                            u64 nl20 = m123;
                                            u64 nl21 = m111;
                                            l19 = nl19;
                                            l20 = nl20;
                                            l21 = nl21;
                                            goto cont4;
                                        } else {
                                            m202 = m122;
                                            goto brk4;
                                        }
                                    }
                                }
                            } else {
                                Fn_7100019F00((loc8 + 0x0));
                                u64 v128 = At<u64>((void*)v6, 0x10);
                                Fn_AssetRef_C1ERKS_((loc8 + 0x0), t22);
                                u64 r27 = Fn_AssetRef_Get((loc8 + 0x0));
                                u64 v129 = At<u64>((void*)r27, 0x8);
                                At<u64>(loc8, 0x10) = v129;
                                u64 v130 = (u64)(s32)At<u32>((void*)v129, 0x108);
                                if ((u32)v130 == 0) {
                                    Fn_7100019F00((loc8 + 0x0));  // cold
                                } else {
                                    u64 v131 = At<u64>((void*)v129, 0x110);
                                    u64 v132 = At<u64>((void*)v128, 0x10);
                                    u64 t64 = (u64)((u64)(s64)(s32)(u32)v130 * (u64)(s64)(s32)0x4Cu);
                                    u64 l30 = (u64)((u64)v131 + 0x20);
                                    u64 l31 = t64;
                                    for (;;) {
                                        u64 v133 = At<u64>((void*)l30, -0x20);
                                        if (v133 == v132) {
                                            u64 v134 = At<u64>((void*)l30, -0x18);
                                            u64 v135 = At<u64>((void*)v128, 0x18);
                                            if (v134 != v135) {
                                                u64 v136 = At<u64>((void*)l30, 0x0);
                                                if (v136 == v132) {
                                                    u64 v137 = At<u64>((void*)l30, 0x8);
                                                    u64 v138 = At<u64>((void*)v128, 0x18);
                                                    if (v137 != v138) {
                                                        u64 t65 = (u64)(l31 - 0x4Cull);
                                                        if (l31 != 0x4Cull) {
                                                            u64 nl30 = (u64)((u64)l30 + 0x4C);
                                                            u64 nl31 = t65;
                                                            l30 = nl30;
                                                            l31 = nl31;
                                                            continue;
                                                        } else {
                                                            Fn_7100019F00((loc8 + 0x0));
                                                            break;
                                                        }
                                                    } else {
                                                        Fn_7100019F00((loc8 + 0x0));
                                                        u64 v139 = At<u64>((void*)l30, -0x20);
                                                        u64 v140 = At<u64>((void*)l30, -0x18);
                                                        self->mUnk80 = v139;
                                                        self->mUnk88 = v140;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t66 = (u64)(l31 - 0x4Cull);
                                                    if (l31 != 0x4Cull) {
                                                        u64 nl30 = (u64)((u64)l30 + 0x4C);
                                                        u64 nl31 = t66;
                                                        l30 = nl30;
                                                        l31 = nl31;
                                                        continue;
                                                    } else {
                                                        Fn_7100019F00((loc8 + 0x0));
                                                        break;
                                                    }
                                                }
                                            } else {
                                                Fn_7100019F00((loc8 + 0x0));
                                                u64 v141 = At<u64>((void*)l30, 0x0);
                                                u64 v142 = At<u64>((void*)l30, 0x8);
                                                self->mUnk80 = v141;
                                                self->mUnk88 = v142;
                                                break;
                                            }
                                        } else {
                                            u64 v143 = At<u64>((void*)l30, 0x0);
                                            if (v143 == v132) {
                                                u64 v144 = At<u64>((void*)l30, 0x8);
                                                u64 v145 = At<u64>((void*)v128, 0x18);
                                                if (v144 != v145) {
                                                    u64 t67 = (u64)(l31 - 0x4Cull);
                                                    if (l31 != 0x4Cull) {
                                                        u64 nl30 = (u64)((u64)l30 + 0x4C);
                                                        u64 nl31 = t67;
                                                        l30 = nl30;
                                                        l31 = nl31;
                                                        continue;
                                                    } else {
                                                        Fn_7100019F00((loc8 + 0x0));
                                                        break;
                                                    }
                                                } else {
                                                    Fn_7100019F00((loc8 + 0x0));
                                                    u64 v146 = At<u64>((void*)l30, -0x20);
                                                    u64 v147 = At<u64>((void*)l30, -0x18);
                                                    self->mUnk80 = v146;
                                                    self->mUnk88 = v147;
                                                    break;
                                                }
                                            } else {
                                                u64 t68 = (u64)(l31 - 0x4Cull);
                                                if (l31 != 0x4Cull) {
                                                    u64 nl30 = (u64)((u64)l30 + 0x4C);
                                                    u64 nl31 = t68;
                                                    l30 = nl30;
                                                    l31 = nl31;
                                                    continue;
                                                } else {
                                                    Fn_7100019F00((loc8 + 0x0));
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                u64 v148 = At<u64>((void*)v6, 0x10);
                                Fn_AssetRef_C1ERKS_((loc8 + 0x0), t22);
                                u64 r37 = Fn_AssetRef_Get((loc8 + 0x0));
                                u64 v149 = At<u64>((void*)r37, 0x8);
                                At<u64>(loc8, 0x10) = v149;
                                u64 v150 = (u64)(s32)At<u32>((void*)v149, 0x108);
                                u32 m141;
                                u64 m142;
                                if ((u32)v150 == 0) {
                                    m141 = 0x0;  // cold
                                    m142 = v150;  // cold
                                } else {
                                    u64 v151 = At<u64>((void*)v149, 0x110);
                                    u64 t69 = (u64)(v151 + (u64)(s64)(s32)(u32)v150 * (u64)(s64)(s32)0x4Cu);
                                    u64 v152 = At<u64>((void*)v148, 0x10);
                                    u32 m139;
                                    u64 m140;
                                    u64 l32 = v151;
                                    for (;;) {
                                        u64 v153 = At<u64>((void*)l32, 0x0);
                                        if (v153 == v152) {
                                            u64 v154 = At<u64>((void*)l32, 0x8);
                                            u64 v155 = At<u64>((void*)v148, 0x18);
                                            if (v154 != v155) {
                                                u64 v156 = At<u64>((void*)l32, 0x20);
                                                if (v156 == v152) {
                                                    u64 v157 = At<u64>((void*)l32, 0x28);
                                                    u64 v158 = At<u64>((void*)v148, 0x18);
                                                    if (v157 != v158) {
                                                        if ((u64)((u64)l32 + 0x4C) != t69) {
                                                            l32 = (u64)((u64)l32 + 0x4C);
                                                            continue;
                                                        } else {
                                                            m139 = 0x0;
                                                            m140 = t69;
                                                            break;
                                                        }
                                                    } else {
                                                        u32 v159 = (u32)At<u8>((void*)l32, 0x48);
                                                        u32 t70 = (u32)((v159 != 0x0u) ? 1 : 0);
                                                        m139 = 0x1;
                                                        m140 = (u64)t70;
                                                        break;
                                                    }
                                                } else {
                                                    if ((u64)((u64)l32 + 0x4C) != t69) {
                                                        l32 = (u64)((u64)l32 + 0x4C);
                                                        continue;
                                                    } else {
                                                        m139 = 0x0;
                                                        m140 = t69;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                u32 v160 = (u32)At<u8>((void*)l32, 0x48);
                                                u32 t71 = (u32)((v160 != 0x0u) ? 1 : 0);
                                                m139 = 0x1;
                                                m140 = (u64)t71;
                                                break;
                                            }
                                        } else {
                                            u64 v161 = At<u64>((void*)l32, 0x20);
                                            if (v161 == v152) {
                                                u64 v162 = At<u64>((void*)l32, 0x28);
                                                u64 v163 = At<u64>((void*)v148, 0x18);
                                                if (v162 != v163) {
                                                    if ((u64)((u64)l32 + 0x4C) != t69) {
                                                        l32 = (u64)((u64)l32 + 0x4C);
                                                        continue;
                                                    } else {
                                                        m139 = 0x0;
                                                        m140 = t69;
                                                        break;
                                                    }
                                                } else {
                                                    u32 v164 = (u32)At<u8>((void*)l32, 0x48);
                                                    u32 t72 = (u32)((v164 != 0x0u) ? 1 : 0);
                                                    m139 = 0x1;
                                                    m140 = (u64)t72;
                                                    break;
                                                }
                                            } else {
                                                if ((u64)((u64)l32 + 0x4C) != t69) {
                                                    l32 = (u64)((u64)l32 + 0x4C);
                                                    continue;
                                                } else {
                                                    m139 = 0x0;
                                                    m140 = t69;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m141 = m139;
                                    m142 = m140;
                                }
                                u32 t73 = (u32)(m141 & (u32)m142);
                                u64 r38 = ((u64 (*)(void*))Fn_7100019F00)((loc8 + 0x0));
                                self->mUnk92 = (u8)t73;
                                m202 = r38;
                                goto brk4;
                            }
                        } else {
                            u64 v165 = At<u64>((void*)l24, 0x20);
                            if (v165 == v56) {
                                u64 v166 = At<u64>((void*)l24, 0x28);
                                u64 v167 = At<u64>((void*)v38, 0x18);
                                if (v166 != v167) {
                                    if ((u64)((u64)l24 + 0x4C) != t33) {
                                        l24 = (u64)((u64)l24 + 0x4C);
                                        continue;
                                    } else {
                                        Pair2 p39 = Fn_7100019F00((loc8 + 0x0));
                                        u64 r39 = p39.x;
                                        u64 y39 = p39.y;
                                        u64 v168 = At<u64>((void*)l21, 0x78);
                                        u64 t74 = (u64)(l21 + 0x3CD0ull);
                                        u64 v169 = At<u64>(a1, 0x6F0260);
                                        u64 t75 = (u64)((v168 != 0x0ull) ? (u64)((u64)v168 + 0xC8) : t74);
                                        u64 v170 = At<u64>((void*)v169, 0x30);
                                        u64 v171 = At<u64>((void*)v169, 0x38);
                                        void* m151;
                                        u64 m148;
                                        u64 m150;
                                        if (v170 == v171) {
                                            m151 = (u8*)v12 + 0x8;
                                            m148 = v12;
                                            m150 = 0x0;
                                        } else {
                                            u64 v172 = At<u64>((void*)t75, 0x0);
                                            void* m146;
                                            u64 m143;
                                            u64 m145;
                                            u64 l33 = v170;
                                            for (;;) {
                                                u64 v173 = At<u64>((void*)l33, 0x10);
                                                u64 v174 = At<u64>((void*)v173, 0x10);
                                                if (v174 == v172) {
                                                    u64 v175 = At<u64>((void*)v173, 0x18);
                                                    u64 v176 = At<u64>((void*)t75, 0x8);
                                                    if (v175 != v176) {
                                                        u64 v177 = At<u64>((void*)l33, 0x8);
                                                        if (v177 != v171) {
                                                            l33 = v177;
                                                            continue;
                                                        } else {
                                                            m146 = (u8*)v12 + 0x8;
                                                            m143 = v12;
                                                            m145 = 0x0;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v178 = At<u64>((void*)l33, 0x18);
                                                        m146 = (u8*)v178 + 0x8;
                                                        m143 = v178;
                                                        m145 = v173;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v179 = At<u64>((void*)l33, 0x8);
                                                    if (v179 != v171) {
                                                        l33 = v179;
                                                        continue;
                                                    } else {
                                                        m146 = (u8*)v12 + 0x8;
                                                        m143 = v12;
                                                        m145 = 0x0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m151 = m146;
                                            m148 = m143;
                                            m150 = m145;
                                        }
                                        __atomic_add_fetch((u32*)((u8*)m151), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 m156;
                                        u32 t81 = __atomic_sub_fetch((u32*)((u8*)m148 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m156 = t81;
                                        u64 m161;
                                        u64 m162;
                                        if ((s32)m156 <= (s32)0x0u) {
                                            u64 v180 = At<u64>((void*)m148, 0x0);  // cold
                                            u64 v181 = At<u64>((void*)v180, 0x8);  // cold
                                            Pair2 p40 = ((Pair2 (*)(u64))v181)(m148);  // cold
                                            u64 r40 = p40.x;  // cold
                                            u64 y40 = p40.y;  // cold
                                            m161 = r40;  // cold
                                            m162 = y40;  // cold
                                        } else {
                                            m161 = m148;
                                            m162 = y39;
                                        }
                                        if (m150 != 0) {
                                            u64 nl19 = m161;
                                            u64 nl20 = m162;
                                            u64 nl21 = m150;
                                            l19 = nl19;
                                            l20 = nl20;
                                            l21 = nl21;
                                            goto cont4;
                                        } else {
                                            m202 = m161;
                                            goto brk4;
                                        }
                                    }
                                } else {
                                    Fn_7100019F00((loc8 + 0x0));
                                    u64 v182 = At<u64>((void*)v6, 0x10);
                                    Fn_AssetRef_C1ERKS_((loc8 + 0x0), t22);
                                    u64 r43 = Fn_AssetRef_Get((loc8 + 0x0));
                                    u64 v183 = At<u64>((void*)r43, 0x8);
                                    At<u64>(loc8, 0x10) = v183;
                                    u64 v184 = (u64)(s32)At<u32>((void*)v183, 0x108);
                                    if ((u32)v184 == 0) {
                                        Fn_7100019F00((loc8 + 0x0));  // cold
                                    } else {
                                        u64 v185 = At<u64>((void*)v183, 0x110);
                                        u64 v186 = At<u64>((void*)v182, 0x10);
                                        u64 t84 = (u64)((u64)(s64)(s32)(u32)v184 * (u64)(s64)(s32)0x4Cu);
                                        u64 l34 = (u64)((u64)v185 + 0x20);
                                        u64 l35 = t84;
                                        for (;;) {
                                            u64 v187 = At<u64>((void*)l34, -0x20);
                                            if (v187 == v186) {
                                                u64 v188 = At<u64>((void*)l34, -0x18);
                                                u64 v189 = At<u64>((void*)v182, 0x18);
                                                if (v188 != v189) {
                                                    u64 v190 = At<u64>((void*)l34, 0x0);
                                                    if (v190 == v186) {
                                                        u64 v191 = At<u64>((void*)l34, 0x8);
                                                        u64 v192 = At<u64>((void*)v182, 0x18);
                                                        if (v191 != v192) {
                                                            u64 t85 = (u64)(l35 - 0x4Cull);
                                                            if (l35 != 0x4Cull) {
                                                                u64 nl34 = (u64)((u64)l34 + 0x4C);
                                                                u64 nl35 = t85;
                                                                l34 = nl34;
                                                                l35 = nl35;
                                                                continue;
                                                            } else {
                                                                Fn_7100019F00((loc8 + 0x0));
                                                                break;
                                                            }
                                                        } else {
                                                            Fn_7100019F00((loc8 + 0x0));
                                                            u64 v193 = At<u64>((void*)l34, -0x20);
                                                            u64 v194 = At<u64>((void*)l34, -0x18);
                                                            self->mUnk80 = v193;
                                                            self->mUnk88 = v194;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t86 = (u64)(l35 - 0x4Cull);
                                                        if (l35 != 0x4Cull) {
                                                            u64 nl34 = (u64)((u64)l34 + 0x4C);
                                                            u64 nl35 = t86;
                                                            l34 = nl34;
                                                            l35 = nl35;
                                                            continue;
                                                        } else {
                                                            Fn_7100019F00((loc8 + 0x0));
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    Fn_7100019F00((loc8 + 0x0));
                                                    u64 v195 = At<u64>((void*)l34, 0x0);
                                                    u64 v196 = At<u64>((void*)l34, 0x8);
                                                    self->mUnk80 = v195;
                                                    self->mUnk88 = v196;
                                                    break;
                                                }
                                            } else {
                                                u64 v197 = At<u64>((void*)l34, 0x0);
                                                if (v197 == v186) {
                                                    u64 v198 = At<u64>((void*)l34, 0x8);
                                                    u64 v199 = At<u64>((void*)v182, 0x18);
                                                    if (v198 != v199) {
                                                        u64 t87 = (u64)(l35 - 0x4Cull);
                                                        if (l35 != 0x4Cull) {
                                                            u64 nl34 = (u64)((u64)l34 + 0x4C);
                                                            u64 nl35 = t87;
                                                            l34 = nl34;
                                                            l35 = nl35;
                                                            continue;
                                                        } else {
                                                            Fn_7100019F00((loc8 + 0x0));
                                                            break;
                                                        }
                                                    } else {
                                                        Fn_7100019F00((loc8 + 0x0));
                                                        u64 v200 = At<u64>((void*)l34, -0x20);
                                                        u64 v201 = At<u64>((void*)l34, -0x18);
                                                        self->mUnk80 = v200;
                                                        self->mUnk88 = v201;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t88 = (u64)(l35 - 0x4Cull);
                                                    if (l35 != 0x4Cull) {
                                                        u64 nl34 = (u64)((u64)l34 + 0x4C);
                                                        u64 nl35 = t88;
                                                        l34 = nl34;
                                                        l35 = nl35;
                                                        continue;
                                                    } else {
                                                        Fn_7100019F00((loc8 + 0x0));
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    u64 v202 = At<u64>((void*)v6, 0x10);
                                    Fn_AssetRef_C1ERKS_((loc8 + 0x0), t22);
                                    u64 r53 = Fn_AssetRef_Get((loc8 + 0x0));
                                    u64 v203 = At<u64>((void*)r53, 0x8);
                                    At<u64>(loc8, 0x10) = v203;
                                    u64 v204 = (u64)(s32)At<u32>((void*)v203, 0x108);
                                    u32 m180;
                                    u64 m181;
                                    if ((u32)v204 == 0) {
                                        m180 = 0x0;  // cold
                                        m181 = v204;  // cold
                                    } else {
                                        u64 v205 = At<u64>((void*)v203, 0x110);
                                        u64 t89 = (u64)(v205 + (u64)(s64)(s32)(u32)v204 * (u64)(s64)(s32)0x4Cu);
                                        u64 v206 = At<u64>((void*)v202, 0x10);
                                        u32 m178;
                                        u64 m179;
                                        u64 l36 = v205;
                                        for (;;) {
                                            u64 v207 = At<u64>((void*)l36, 0x0);
                                            if (v207 == v206) {
                                                u64 v208 = At<u64>((void*)l36, 0x8);
                                                u64 v209 = At<u64>((void*)v202, 0x18);
                                                if (v208 != v209) {
                                                    u64 v210 = At<u64>((void*)l36, 0x20);
                                                    if (v210 == v206) {
                                                        u64 v211 = At<u64>((void*)l36, 0x28);
                                                        u64 v212 = At<u64>((void*)v202, 0x18);
                                                        if (v211 != v212) {
                                                            if ((u64)((u64)l36 + 0x4C) != t89) {
                                                                l36 = (u64)((u64)l36 + 0x4C);
                                                                continue;
                                                            } else {
                                                                m178 = 0x0;
                                                                m179 = t89;
                                                                break;
                                                            }
                                                        } else {
                                                            u32 v213 = (u32)At<u8>((void*)l36, 0x48);
                                                            u32 t90 = (u32)((v213 != 0x0u) ? 1 : 0);
                                                            m178 = 0x1;
                                                            m179 = (u64)t90;
                                                            break;
                                                        }
                                                    } else {
                                                        if ((u64)((u64)l36 + 0x4C) != t89) {
                                                            l36 = (u64)((u64)l36 + 0x4C);
                                                            continue;
                                                        } else {
                                                            m178 = 0x0;
                                                            m179 = t89;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u32 v214 = (u32)At<u8>((void*)l36, 0x48);
                                                    u32 t91 = (u32)((v214 != 0x0u) ? 1 : 0);
                                                    m178 = 0x1;
                                                    m179 = (u64)t91;
                                                    break;
                                                }
                                            } else {
                                                u64 v215 = At<u64>((void*)l36, 0x20);
                                                if (v215 == v206) {
                                                    u64 v216 = At<u64>((void*)l36, 0x28);
                                                    u64 v217 = At<u64>((void*)v202, 0x18);
                                                    if (v216 != v217) {
                                                        if ((u64)((u64)l36 + 0x4C) != t89) {
                                                            l36 = (u64)((u64)l36 + 0x4C);
                                                            continue;
                                                        } else {
                                                            m178 = 0x0;
                                                            m179 = t89;
                                                            break;
                                                        }
                                                    } else {
                                                        u32 v218 = (u32)At<u8>((void*)l36, 0x48);
                                                        u32 t92 = (u32)((v218 != 0x0u) ? 1 : 0);
                                                        m178 = 0x1;
                                                        m179 = (u64)t92;
                                                        break;
                                                    }
                                                } else {
                                                    if ((u64)((u64)l36 + 0x4C) != t89) {
                                                        l36 = (u64)((u64)l36 + 0x4C);
                                                        continue;
                                                    } else {
                                                        m178 = 0x0;
                                                        m179 = t89;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m180 = m178;
                                        m181 = m179;
                                    }
                                    u32 t93 = (u32)(m180 & (u32)m181);
                                    u64 r54 = ((u64 (*)(void*))Fn_7100019F00)((loc8 + 0x0));
                                    self->mUnk92 = (u8)t93;
                                    m202 = r54;
                                    goto brk4;
                                }
                            } else {
                                if ((u64)((u64)l24 + 0x4C) != t33) {
                                    l24 = (u64)((u64)l24 + 0x4C);
                                    continue;
                                } else {
                                    Pair2 p55 = Fn_7100019F00((loc8 + 0x0));
                                    u64 r55 = p55.x;
                                    u64 y55 = p55.y;
                                    u64 v219 = At<u64>((void*)l21, 0x78);
                                    u64 t94 = (u64)(l21 + 0x3CD0ull);
                                    u64 v220 = At<u64>(a1, 0x6F0260);
                                    u64 t95 = (u64)((v219 != 0x0ull) ? (u64)((u64)v219 + 0xC8) : t94);
                                    u64 v221 = At<u64>((void*)v220, 0x30);
                                    u64 v222 = At<u64>((void*)v220, 0x38);
                                    void* m190;
                                    u64 m187;
                                    u64 m189;
                                    if (v221 == v222) {
                                        m190 = (u8*)v12 + 0x8;
                                        m187 = v12;
                                        m189 = 0x0;
                                    } else {
                                        u64 v223 = At<u64>((void*)t95, 0x0);
                                        void* m185;
                                        u64 m182;
                                        u64 m184;
                                        u64 l37 = v221;
                                        for (;;) {
                                            u64 v224 = At<u64>((void*)l37, 0x10);
                                            u64 v225 = At<u64>((void*)v224, 0x10);
                                            if (v225 == v223) {
                                                u64 v226 = At<u64>((void*)v224, 0x18);
                                                u64 v227 = At<u64>((void*)t95, 0x8);
                                                if (v226 != v227) {
                                                    u64 v228 = At<u64>((void*)l37, 0x8);
                                                    if (v228 != v222) {
                                                        l37 = v228;
                                                        continue;
                                                    } else {
                                                        m185 = (u8*)v12 + 0x8;
                                                        m182 = v12;
                                                        m184 = 0x0;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v229 = At<u64>((void*)l37, 0x18);
                                                    m185 = (u8*)v229 + 0x8;
                                                    m182 = v229;
                                                    m184 = v224;
                                                    break;
                                                }
                                            } else {
                                                u64 v230 = At<u64>((void*)l37, 0x8);
                                                if (v230 != v222) {
                                                    l37 = v230;
                                                    continue;
                                                } else {
                                                    m185 = (u8*)v12 + 0x8;
                                                    m182 = v12;
                                                    m184 = 0x0;
                                                    break;
                                                }
                                            }
                                        }
                                        m190 = m185;
                                        m187 = m182;
                                        m189 = m184;
                                    }
                                    __atomic_add_fetch((u32*)((u8*)m190), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m195;
                                    u32 t101 = __atomic_sub_fetch((u32*)((u8*)m187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m195 = t101;
                                    u64 m200;
                                    u64 m201;
                                    if ((s32)m195 <= (s32)0x0u) {
                                        u64 v231 = At<u64>((void*)m187, 0x0);  // cold
                                        u64 v232 = At<u64>((void*)v231, 0x8);  // cold
                                        Pair2 p56 = ((Pair2 (*)(u64))v232)(m187);  // cold
                                        u64 r56 = p56.x;  // cold
                                        u64 y56 = p56.y;  // cold
                                        m200 = r56;  // cold
                                        m201 = y56;  // cold
                                    } else {
                                        m200 = m187;
                                        m201 = y55;
                                    }
                                    if (m189 != 0) {
                                        u64 nl19 = m200;
                                        u64 nl20 = m201;
                                        u64 nl21 = m189;
                                        l19 = nl19;
                                        l20 = nl20;
                                        l21 = nl21;
                                        goto cont4;
                                    } else {
                                        m202 = m200;
                                        goto brk4;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        brk4:;
        m207 = m202;
    }
    u32 v233 = (u32)self->mUnk1C;
    u32 t104 = (u32)(v233 & 0xF8u);
    if (t104 != 0xD8u) {
        return m207;  // cold
    } else {
        u64 v234 = self->mUnk20;
        u64 v235 = At<u64>((void*)v234, 0x90);
        u64 v236 = At<u64>((void*)v235, 0x88);
        u64 v237 = At<u64>((void*)v236, 0x38);
        u64 v238 = At<u64>((void*)v237, 0x160);
        u64 v239 = At<u64>(loc0, 0x0);
        u64 v240 = At<u64>((void*)v238, 0x0);
        u64 v241 = At<u64>((void*)v240, 0x30);
        return ((u64 (*)(u64, void*, void*, u32, u64))v241)(v238, (u8*)v239 + 0x38, self, 0x0, v241);
    }
}
