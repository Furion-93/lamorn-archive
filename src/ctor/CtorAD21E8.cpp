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
extern u8 G_71013CB16C[] __asm__("g_71013CB16C") __attribute__((aligned(4)));
extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101941148[] __asm__("g_7101941148") __attribute__((aligned(8)));
void Fn_71001451E4(void*, u64) __asm__("Fn_71001451E4");
void Fn_710023128C(u64, void*, void*) __asm__("Fn_710023128C");
void Fn_710038A00C(void*, u32, void*, void*, u64, u64, void*, void*, void*) __asm__("Fn_710038A00C");
Pair2 Fn_7100414208(void*, void*, u64, u64, u64, u64) __asm__("Fn_7100414208");
void Fn_710082A844(u64, void*) __asm__("Fn_710082A844");
void Fn_71008C6208(u64) __asm__("Fn_71008C6208");
u64 Fn_IndexPool199FB0_Take(void*) __asm__("_ZN15IndexPool199FB04TakeEv");
void Fn_RegisterObject2111F8(void*, u64) __asm__("_Z20RegisterObject2111F8P11World2111F8P9Obj2111F8");
Pair2 Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjAD21E8 {
    u8 mData[1];
};

u32 Fn_7100AD21E8(ObjAD21E8* self, u64 a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7100AD21E8");

// 0x7100AD21E8
u32 Fn_7100AD21E8(ObjAD21E8* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(8) u8 loc8[0x1E8];
    u64 t0 = (u64)(self) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 v3 = (u64)Got_7101822E08;
    u64 m24;
    void* m26;
    u64 m25;
    if ((u8*)v1 == (u8*)v2) {
        u64 v4 = At<u64>((void*)v0, 0x570);
        u64 v5 = At<u64>((void*)v0, 0x568);
        u64 m5;
        void* m7;
        u64 m6;
        u64 l0 = v5;
        for (;;) {
            if ((u8*)v4 == (u8*)l0) {
                u64 v6 = At<u64>((void*)v0, 0xAA8);
                u64 v7 = At<u64>((void*)v0, 0xAA0);
                if (v7 == v6) {
                    m5 = v3;
                    m7 = (u8*)v3 + 0x8;
                    m6 = 0x0;
                    break;
                } else {
                    u64 m0;
                    void* m2;
                    u64 m1;
                    u64 l1 = v7;
                    for (;;) {
                        u64 v8 = At<u64>((void*)l1, 0x10);
                        u32 v9 = At<u32>((void*)v8, 0xC);
                        if (v9 == (u32)a1) {
                            u64 v10 = At<u64>((void*)l1, 0x18);
                            m0 = v10;
                            m2 = (u8*)v10 + 0x8;
                            m1 = v8;
                            break;
                        } else {
                            u64 v11 = At<u64>((void*)l1, 0x8);
                            if (v11 != v6) {
                                l1 = v11;
                                continue;
                            } else {
                                m0 = v3;
                                m2 = (u8*)v3 + 0x8;
                                m1 = 0x0;
                                break;
                            }
                        }
                    }
                    m5 = m0;
                    m7 = m2;
                    m6 = m1;
                    break;
                }
            } else {
                u64 v12 = At<u64>((void*)l0, 0x10);
                u32 v13 = At<u32>((void*)v12, 0xC);
                if (v13 == (u32)a1) {
                    u64 v14 = At<u64>((void*)l0, 0x18);
                    m5 = v14;
                    m7 = (u8*)v14 + 0x8;
                    m6 = v12;
                    break;
                } else {
                    u64 v15 = At<u64>((void*)l0, 0x8);
                    l0 = v15;
                    continue;
                }
            }
        }
        m24 = m5;
        m26 = m7;
        m25 = m6;
    } else {
        u64 m19;
        void* m21;
        u64 m20;
        u64 l2 = v1;
        for (;;) {
            u64 v16 = At<u64>((void*)l2, 0x10);
            u32 v17 = At<u32>((void*)v16, 0xC);
            if (v17 == (u32)a1) {
                u64 v18 = At<u64>((void*)l2, 0x18);
                m19 = v18;
                m21 = (u8*)v18 + 0x8;
                m20 = v16;
                break;
            } else {
                u64 v19 = At<u64>((void*)l2, 0x8);
                if (v19 != v2) {
                    l2 = v19;
                    continue;
                } else {
                    u64 v20 = At<u64>((void*)v0, 0x570);
                    u64 v21 = At<u64>((void*)v0, 0x568);
                    u64 m14;
                    void* m16;
                    u64 m15;
                    u64 l3 = v21;
                    for (;;) {
                        if (l3 == v20) {
                            u64 v22 = At<u64>((void*)v0, 0xAA8);
                            u64 v23 = At<u64>((void*)v0, 0xAA0);
                            if (v23 == v22) {
                                m14 = v3;
                                m16 = (u8*)v3 + 0x8;
                                m15 = 0x0;
                                break;
                            } else {
                                u64 m9;
                                void* m11;
                                u64 m10;
                                u64 l4 = v23;
                                for (;;) {
                                    u64 v24 = At<u64>((void*)l4, 0x10);
                                    u32 v25 = At<u32>((void*)v24, 0xC);
                                    if (v25 == (u32)a1) {
                                        u64 v26 = At<u64>((void*)l4, 0x18);
                                        m9 = v26;
                                        m11 = (u8*)v26 + 0x8;
                                        m10 = v24;
                                        break;
                                    } else {
                                        u64 v27 = At<u64>((void*)l4, 0x8);
                                        if (v27 != v22) {
                                            l4 = v27;
                                            continue;
                                        } else {
                                            m9 = v3;
                                            m11 = (u8*)v3 + 0x8;
                                            m10 = 0x0;
                                            break;
                                        }
                                    }
                                }
                                m14 = m9;
                                m16 = m11;
                                m15 = m10;
                                break;
                            }
                        } else {
                            u64 v28 = At<u64>((void*)l3, 0x10);
                            u32 v29 = At<u32>((void*)v28, 0xC);
                            if (v29 == (u32)a1) {
                                u64 v30 = At<u64>((void*)l3, 0x18);
                                m14 = v30;
                                m16 = (u8*)v30 + 0x8;
                                m15 = v28;
                                break;
                            } else {
                                u64 v31 = At<u64>((void*)l3, 0x8);
                                l3 = v31;
                                continue;
                            }
                        }
                    }
                    m19 = m14;
                    m21 = m16;
                    m20 = m15;
                    break;
                }
            }
        }
        m24 = m19;
        m26 = m21;
        m25 = m20;
    }
    At<u64>(loc8, 0x180) = m24;
    __atomic_add_fetch((u32*)((u8*)m26), 0x1u, __ATOMIC_ACQ_REL);
    u64 r0 = Fn_IndexPool199FB0_Take((u8*)self + 0x38);
    At<u64>(loc8, 0x160) = 0x0;
    At<u64>(loc8, 0x168) = 0x0;
    At<u64>(loc8, 0x150) = 0x0;
    At<u64>(loc8, 0x158) = 0x0;
    At<u64>(loc8, 0x140) = 0x0;
    At<u64>(loc8, 0x148) = 0x0;
    At<u64>(loc8, 0x130) = 0x0;
    At<u64>(loc8, 0x138) = 0x0;
    u64 r1 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
    Fn_71008C6208(r1);
    At<u32>((void*)r1, 0x4C) = 0x0;
    At<u8>(loc8, 0x50) = 0x1;
    At<f32>((void*)r1, 0x58) = f0;
    At<u64>(loc8, 0x58) = r1;
    Fn_710038A00C((loc8 + 0xD0), (u64)(u32)r0, G_71013CE3B0, (u8*)m25 + 0x10, a2, 0x1, (loc8 + 0x150), (loc8 + 0x130), (loc8 + 0x50));
    u32 v32 = (u32)At<u8>(loc8, 0x50);
    if (v32 != 0) {
        u64 v33 = At<u64>(loc8, 0x58);
        if (!(v33 == 0)) {
            u64 v34 = At<u64>((void*)v33, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x8);
            ((void (*)(u64))v35)(v33);
        }
    }
    u64 r5 = Fn__ZnwmPKcPv(0xC0, G_71013B3A56, 0x0);
    Fn_710082A844(r5, (loc8 + 0xD0));
    Fn_RegisterObject2111F8((u8*)self + 0x38, r5);
    At<u64>(loc8, 0xC0) = 0x0;
    At<u64>(loc8, 0xC8) = 0x0;
    At<u64>(loc8, 0xB0) = 0x0;
    At<u64>(loc8, 0xB8) = 0x0;
    Fn_71001451E4((loc8 + 0xB0), 0x1);
    u32 v36 = At<u32>(G_7101941148, 0);
    u64 v37 = At<u64>((void*)r5, 0x10);
    u32 v38 = At<u32>((void*)r5, 0x18);
    u64 v39 = At<u64>((void*)v37, 0x10);
    u64 v40 = At<u64>((void*)v37, 0x18);
    At<u64>(loc8, 0x50) = v39;
    At<u64>(loc8, 0x58) = v40;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v41 = At<u32>(loc8, 0xC0);
    u32 v42 = At<u32>(loc8, 0xC4);
    u32 m50;
    if ((s32)v41 >= (s32)v42) {
        u32 t9 = (u32)(v42 << 1);
        u32 t10 = (u32)((v42 == 0x0u) ? 0x4u : t9);
        u64 t11 = (u64)(s32)t10;
        Fn_71001451E4((loc8 + 0xB0), t11);
        u32 v43 = At<u32>(loc8, 0xC0);
        m50 = v43;
    } else {
        m50 = v41;
    }
    u64 v44 = At<u64>(loc8, 0xC8);
    u64 t12 = (u64)(v44 + (u64)(s64)(s32)m50 * (u64)(s64)(s32)0x30u);
    u32 t13 = (u32)(m50 + 0x1u);
    At<u32>(loc8, 0xC0) = t13;
    At<u32>((void*)t12, 0x0) = v36;
    u64 v45 = At<u64>(loc8, 0x50);
    At<u64>((void*)t12, 0x4) = v45;
    u64 t14 = (u64)(s32)m50;
    u64 v46 = At<u64>(loc8, 0x58);
    At<u32>((void*)t12, 0x14) = v38;
    At<u64>((void*)t12, 0xC) = v46;
    At<u64>((void*)t12, 0x18) = 0x0;
    At<u64>((void*)t12, 0x20) = v3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 t19 = (u64)(v44 + (u64)(s64)(s32)(u32)t14 * (u64)(s64)(s32)0x30u);
    At<u8>((void*)t19, 0x28) = 0x2;
    u32 m54;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m54 = t21;
    if ((s32)m54 <= (s32)0x0u) {
        u64 v47 = At<u64>((void*)v3, 0x0);
        u64 v48 = At<u64>((void*)v47, 0x8);
        ((void (*)(u64))v48)(v3);
    }
    u64 r11 = Fn_IndexPool199FB0_Take((u8*)self + 0x38);
    At<u8>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x8) = 0x0;
    Fn_710038A00C((loc8 + 0x50), (u64)(u32)r11, G_71013CE3B0, (u8*)m25 + 0x10, a2, 0x1, (loc8 + 0x150), (loc8 + 0xB0), (loc8 + 0x0));
    u32 v49 = (u32)At<u8>(loc8, 0x0);
    if (v49 != 0) {
        u64 v50 = At<u64>(loc8, 0x8);
        if (!(v50 == 0)) {
            u64 v51 = At<u64>((void*)v50, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x8);
            ((void (*)(u64))v52)(v50);
        }
    }
    f32 v53 = At<f32>(a3, 0x0);
    f32 v54 = At<f32>(a3, 0x4);
    At<u64>(loc8, 0x0) = 0x3F800000;
    f32 v55 = At<f32>(a3, 0x8);
    At<u32>(loc8, 0x28) = 0x3F800000;
    At<u64>(loc8, 0x10) = 0x3F80000000000000;
    u64 v56 = At<u64>(G_71013CB16C, 0);
    u32 v57 = At<u32>(G_71013CB16C, 0x8);
    At<u32>(loc8, 0x8) = 0x0;
    At<u32>(loc8, 0x18) = 0x0;
    At<f32>(loc8, 0xC) = v53;
    At<f32>(loc8, 0x1C) = v54;
    At<u64>(loc8, 0x20) = 0x0;
    At<f32>(loc8, 0x2C) = v55;
    At<u64>(loc8, 0x30) = v56;
    At<u32>(loc8, 0x38) = v57;
    At<f32>(loc8, 0x3C) = v53;
    At<f32>(loc8, 0x40) = v54;
    At<f32>(loc8, 0x44) = v55;
    At<u32>(loc8, 0x48) = 0x0;
    u64 r14 = Fn__ZnwmPKcPv(0x1C0, G_71013B3A56, 0x0);
    Fn_710023128C(r14, (loc8 + 0x50), (loc8 + 0x0));
    Pair2 p16 = Fn_7100414208((u8*)self + 0x38, self, m25, r14, 0xFFFFFFFF, 0x0);
    u64 y16 = p16.y;
    u32 v58 = (u32)At<u8>(loc8, 0xA0);
    if (v58 != 0) {
        u64 v59 = At<u64>(loc8, 0xA8);
        if (!(v59 == 0)) {
            u64 v60 = At<u64>((void*)v59, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x8);
            Pair2 p17 = ((Pair2 (*)(u64))v61)(v59);
            u64 y17 = p17.y;
        }
    }
    u32 v62 = (u32)At<u8>(loc8, 0x90);
    if (v62 != 0) {
        u64 v63 = At<u64>(loc8, 0x98);
        if (!(v63 == 0)) {
            Pair2 p18 = Fn_SharedArrays_D1Ev(v63);
            u64 y18 = p18.y;
            HeapFree((void*)v63);
        }
    }
    u64 v70 = At<u64>(loc8, 0x58);
    u32 m105;
    u32 t30 = __atomic_sub_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m105 = t30;
    if ((s32)m105 <= (s32)0x0u) {
        u64 v71 = At<u64>(loc8, 0x58);
        u64 v72 = At<u64>((void*)v71, 0x0);
        u64 v73 = At<u64>((void*)v72, 0x8);
        Pair2 p20 = ((Pair2 (*)(u64))v73)(v71);
        u64 y20 = p20.y;
    }
    u64 v74 = At<u64>(loc8, 0xC8);
    u64 v75 = (u64)(s32)At<u32>(loc8, 0xC0);
    if ((u32)v75 != 0) {
        u64 t33 = (u64)(v74 + (u64)(s64)(s32)(u32)v75 * (u64)(s64)(s32)0x30u);
        u64 l7 = v74;
        for (;;) {
            u64 v76 = At<u64>((void*)l7, 0x20);
            u32 m113;
            u32 t35 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m113 = t35;
            if ((s32)m113 <= (s32)0x0u) {
                u64 v77 = At<u64>((void*)l7, 0x20);
                u64 v78 = At<u64>((void*)v77, 0x0);
                u64 v79 = At<u64>((void*)v78, 0x8);
                Pair2 p21 = ((Pair2 (*)(u64))v79)(v77);
                u64 y21 = p21.y;
            }
            if ((u64)((u64)l7 + 0x30) == t33) {
                break;
            } else {
                u64 nl7 = (u64)((u64)l7 + 0x30);
                l7 = nl7;
                continue;
            }
        }
        u64 v80 = At<u64>(loc8, 0xC8);
        if (!(v80 == 0)) {
            u64 v81 = At<u64>(loc8, 0xB8);
            if (v81 != v80) {
                HeapFree((void*)v80);
            }
        }
    } else {
        if (v74 != 0) {
            u64 v88 = At<u64>(loc8, 0xB8);
            if (v88 != v74) {
                HeapFree((void*)v74);
            }
        }
    }
    u32 v95 = (u32)At<u8>(loc8, 0x120);
    if (v95 != 0) {
        u64 v96 = At<u64>(loc8, 0x128);
        if (!(v96 == 0)) {
            u64 v97 = At<u64>((void*)v96, 0x0);
            u64 v98 = At<u64>((void*)v97, 0x8);
            Pair2 p24 = ((Pair2 (*)(u64))v98)(v96);
            u64 y24 = p24.y;
        }
    }
    u32 v99 = (u32)At<u8>(loc8, 0x110);
    if (v99 != 0) {
        u64 v100 = At<u64>(loc8, 0x118);
        if (!(v100 == 0)) {
            Pair2 p25 = Fn_SharedArrays_D1Ev(v100);
            u64 y25 = p25.y;
            HeapFree((void*)v100);
        }
    }
    u64 v107 = At<u64>(loc8, 0xD8);
    u32 m162;
    u32 t54 = __atomic_sub_fetch((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m162 = t54;
    if ((s32)m162 <= (s32)0x0u) {
        u64 v108 = At<u64>(loc8, 0xD8);
        u64 v109 = At<u64>((void*)v108, 0x0);
        u64 v110 = At<u64>((void*)v109, 0x8);
        Pair2 p27 = ((Pair2 (*)(u64))v110)(v108);
        u64 y27 = p27.y;
    }
    u64 v111 = At<u64>(loc8, 0x148);
    u64 v112 = (u64)(s32)At<u32>(loc8, 0x140);
    if ((u32)v112 != 0) {
        u64 t57 = (u64)(v111 + (u64)(s64)(s32)(u32)v112 * (u64)(s64)(s32)0x30u);
        u64 l10 = v111;
        for (;;) {
            u64 v113 = At<u64>((void*)l10, 0x20);
            u32 m166;
            u32 t59 = __atomic_sub_fetch((u32*)((u8*)v113 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m166 = t59;
            if ((s32)m166 <= (s32)0x0u) {
                u64 v114 = At<u64>((void*)l10, 0x20);
                u64 v115 = At<u64>((void*)v114, 0x0);
                u64 v116 = At<u64>((void*)v115, 0x8);
                Pair2 p28 = ((Pair2 (*)(u64))v116)(v114);
                u64 y28 = p28.y;
            }
            if ((u64)((u64)l10 + 0x30) == t57) {
                break;
            } else {
                u64 nl10 = (u64)((u64)l10 + 0x30);
                l10 = nl10;
                continue;
            }
        }
        u64 v117 = At<u64>(loc8, 0x148);
        if (!(v117 == 0)) {
            u64 v118 = At<u64>(loc8, 0x138);
            if (v118 != v117) {
                HeapFree((void*)v117);
            }
        }
    } else {
        if (v111 != 0) {
            u64 v125 = At<u64>(loc8, 0x138);
            if (v125 != v111) {
                HeapFree((void*)v111);
            }
        }
    }
    u64 v132 = At<u64>(loc8, 0x168);
    u64 v133 = (u64)(s32)At<u32>(loc8, 0x160);
    if ((u32)v133 != 0) {
        u64 t72 = (u64)(v132 + (v133 << 6));
        u64 l13 = v132;
        for (;;) {
            u64 v134 = At<u64>((void*)l13, 0x38);
            u32 m188;
            u32 t74 = __atomic_sub_fetch((u32*)((u8*)v134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m188 = t74;
            if ((s32)m188 <= (s32)0x0u) {
                u64 v135 = At<u64>((void*)l13, 0x38);
                u64 v136 = At<u64>((void*)v135, 0x0);
                u64 v137 = At<u64>((void*)v136, 0x8);
                Pair2 p31 = ((Pair2 (*)(u64))v137)(v135);
                u64 y31 = p31.y;
            }
            u64 v138 = At<u64>((void*)l13, 0x28);
            u32 m192;
            u32 t78 = __atomic_sub_fetch((u32*)((u8*)v138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m192 = t78;
            if ((s32)m192 <= (s32)0x0u) {
                u64 v139 = At<u64>((void*)l13, 0x28);
                u64 v140 = At<u64>((void*)v139, 0x0);
                u64 v141 = At<u64>((void*)v140, 0x8);
                Pair2 p32 = ((Pair2 (*)(u64))v141)(v139);
                u64 y32 = p32.y;
            }
            if ((u64)((u64)l13 + 0x40) == t72) {
                break;
            } else {
                u64 nl13 = (u64)((u64)l13 + 0x40);
                l13 = nl13;
                continue;
            }
        }
        u64 v142 = At<u64>(loc8, 0x168);
        if (!(v142 == 0)) {
            u64 v143 = At<u64>(loc8, 0x158);
            if (v143 != v142) {
                HeapFree((void*)v142);
            }
        }
    } else {
        if (v132 != 0) {
            u64 v150 = At<u64>(loc8, 0x158);
            if (v150 != v132) {
                HeapFree((void*)v132);
            }
        }
    }
    u64 v157 = At<u64>(loc8, 0x180);
    u32 m214;
    u32 t92 = __atomic_sub_fetch((u32*)((u8*)v157 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m214 = t92;
    if ((s32)m214 <= (s32)0x0u) {
        u64 v158 = At<u64>((void*)v157, 0x0);
        u64 v159 = At<u64>((void*)v158, 0x8);
        ((void (*)(u64))v159)(v157);
    }
    return (u32)r0;
}
