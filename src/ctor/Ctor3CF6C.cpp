// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj3CF6C {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
};

void Fn_710003CF6C(Obj3CF6C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710003CF6C");

// 0x710003CF6C
void Fn_710003CF6C(Obj3CF6C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0xB8];
    u64 v0 = (u64)(s32)self->mUnk98;
    u64 v1 = (u64)Got_7101822E08;
    void* m62;
    if ((u32)v0 == 0) {
        m62 = a1;
    } else {
        u64 v2 = self->mUnkA0;
        u64 t0 = (u64)(v2 + (v0 << 2));
        u64 l11 = v2;
        for (;;) {
            u32 v3 = At<u32>((void*)l11, 0x0);
            if (!((u32)(v3 + 0x1u) == 0)) {
                u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v4 = At<u64>((void*)t3, 0x0);
                if (!(v4 == 0)) {
                    u32 v5 = At<u32>((void*)v4, 0x18);
                    if (!(v5 != v3)) {
                        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                        u32 t4 = (u32)(v6 & 0x6u);
                        if (!(t4 != 0x2u)) {
                            u64 v7 = At<u64>((void*)v4, 0x20);
                            if (!(v7 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                At<u32>(loc28, 0x0) = 0xFFFFFFFF;
                                At<u32>(loc28, 0x4) = v3;
                                At<u32>(loc28, 0x8) = 0xFFFFFFFF;
                                At<u8>(loc28, 0x3C) = 0x0;
                                At<u32>(loc28, 0x40) = 0x4C414354;
                                At<u32>(loc28, 0x44) = 0x0;
                                At<u64>(loc28, 0x48) = 0x0;
                                At<u64>(loc28, 0x50) = v1;
                                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                ReleaseRefWarm1((void*)v1);
                                u64 v10 = At<u64>((void*)v7, 0x0);
                                u64 v11 = At<u64>((void*)v10, 0x38);
                                Pair2 p1 = ((Pair2 (*)(u64, void*, void*))v11)(v7, a1, (loc28 + 0x0));
                                u64 y1 = p1.y;
                                u64 v12 = At<u64>(loc28, 0x50);
                                u32 m13;
                                u32 t18 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m13 = t18;
                                if ((s32)m13 <= (s32)0x0u) {
                                    u64 v13 = At<u64>(loc28, 0x50);
                                    u64 v14 = At<u64>((void*)v13, 0x0);
                                    u64 v15 = At<u64>((void*)v14, 0x8);
                                    Pair2 p2 = ((Pair2 (*)(u64))v15)(v13);
                                    u64 y2 = p2.y;
                                }
                            }
                        }
                    }
                }
            }
            if ((u64)((u64)l11 + 0x4) != t0) {
                u64 nl11 = (u64)((u64)l11 + 0x4);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        m62 = a1;
    }
    u64 v16 = (u64)(s32)self->mUnk40;
    if (!((u32)v16 == 0)) {
        u64 v17 = self->mUnk48;
        u64 t21 = (u64)(v17 + (v16 << 4));
        At<void*>(loc8, 0x10) = (u8*)m62 + 0x90060;
        At<void*>(loc8, 0x18) = (u8*)m62 + 0x4B0080;
        At<void*>(loc8, 0x0) = (u8*)m62 + 0x570160;
        At<u64>(loc8, 0x8) = t21;
        u64 l19 = (u64)((u64)m62 + 0x4B0080);
        u64 l20 = (u64)((u64)m62 + 0x90060);
        u64 l21 = t21;
        u64 l22 = (u64)((u64)m62 + 0x570160);
        u64 l23 = v17;
        for (;;) {
            u64 v18 = At<u64>((void*)l23, 0x0);
            u64 m210;
            u64 m208;
            u64 m209;
            u64 m211;
            if (v18 == 0) {
                u64 v19 = At<u64>((void*)l23, 0x8);
                u64 m135;
                u64 m133;
                u64 m134;
                u64 m136;
                if (v19 != 0) {
                    u64 v20 = (u64)(s32)At<u32>((void*)l19, 0x0);
                    u64 t22 = (u64)(s32)(u32)v18;
                    u64 t23 = (u64)((u64)((u64)v20 - 0x1) == 0 ? 0 : t22 / (u64)((u64)v20 - 0x1));
                    u64 t24 = (u64)(t22 - t23 * (u64)((u64)v20 - 0x1));
                    u64 t25 = (u64)((u64)((u64)m62 + 0x4B0088) + (t24 << 3));
                    u64 v21 = At<u64>((void*)t25, 0x0);
                    u64 v22 = At<u64>((void*)t25, 0x8);
                    u64 m127;
                    u64 m125;
                    u64 m126;
                    u64 m128;
                    if ((u8*)v21 == (u8*)v22) {
                        m127 = l21;
                        m125 = l19;
                        m126 = l20;
                        m128 = l22;
                    } else {
                        u64 m119;
                        u64 m117;
                        u64 m118;
                        u64 m120;
                        u64 l25 = v21;
                        for (;;) {
                            u64 v23 = At<u64>((void*)l25, 0x10);
                            if (v18 == v23) {
                                u64 v24 = At<u64>((void*)l23, 0x8);
                                u64 v25 = At<u64>((void*)l25, 0x18);
                                if (v24 != v25) {
                                    u64 v26 = At<u64>((void*)l25, 0x8);
                                    if (v26 != v22) {
                                        l25 = v26;
                                        continue;
                                    } else {
                                        m119 = l21;
                                        m117 = l19;
                                        m118 = l20;
                                        m120 = l22;
                                        break;
                                    }
                                } else {
                                    u64 v27 = At<u64>((void*)l20, 0x0);
                                    if (l25 == v27) {
                                        m119 = l21;
                                        m117 = l19;
                                        m118 = l20;
                                        m120 = l22;
                                        break;
                                    } else {
                                        u64 m64;
                                        u64 l26 = l25;
                                        for (;;) {
                                            u64 v28 = At<u64>((void*)l26, 0x10);
                                            if (v28 == v18) {
                                                u64 v29 = At<u64>((void*)l26, 0x18);
                                                if (v29 != v24) {
                                                    m64 = l26;
                                                    break;
                                                } else {
                                                    u64 v30 = At<u64>((void*)l26, 0x8);
                                                    if (v30 != v27) {
                                                        l26 = v30;
                                                        continue;
                                                    } else {
                                                        m64 = v27;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                m64 = l26;
                                                break;
                                            }
                                        }
                                        u64 l29 = l19;
                                        u64 l30 = l20;
                                        u64 l31 = l21;
                                        u64 l32 = l22;
                                        u64 l33 = l25;
                                        for (;;) {
                                            if (l33 == m64) {
                                                break;
                                            } else {
                                                u32 v31 = At<u32>((void*)l33, 0x20);
                                                u64 m111;
                                                u64 m112;
                                                u64 m113;
                                                u64 m114;
                                                if ((u32)(v31 + 0x1u) == 0) {
                                                    m111 = l29;
                                                    m112 = l30;
                                                    m113 = l31;
                                                    m114 = l32;
                                                } else {
                                                    u64 t26 = (u64)((u64)v31 & 0x1FFFFull);
                                                    u64 t28 = (u64)&((Elem10*)((u8*)l32))[t26];
                                                    u64 v32 = At<u64>((void*)t28, 0x0);
                                                    u64 m105;
                                                    u64 m106;
                                                    u64 m107;
                                                    u64 m108;
                                                    if (v32 == 0) {
                                                        m105 = l29;
                                                        m106 = l30;
                                                        m107 = l31;
                                                        m108 = l32;
                                                    } else {
                                                        u32 v33 = At<u32>((void*)v32, 0x18);
                                                        u64 m99;
                                                        u64 m100;
                                                        u64 m101;
                                                        u64 m102;
                                                        if (v33 != v31) {
                                                            m99 = l29;
                                                            m100 = l30;
                                                            m101 = l31;
                                                            m102 = l32;
                                                        } else {
                                                            u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                                                            u32 t29 = (u32)(v34 & 0x6u);
                                                            u64 m93;
                                                            u64 m94;
                                                            u64 m95;
                                                            u64 m96;
                                                            if (t29 != 0x2u) {
                                                                m93 = l29;
                                                                m94 = l30;
                                                                m95 = l31;
                                                                m96 = l32;
                                                            } else {
                                                                u64 v35 = At<u64>((void*)v32, 0x20);
                                                                u64 m87;
                                                                u64 m88;
                                                                u64 m89;
                                                                u64 m90;
                                                                if (v35 != 0) {
                                                                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    At<u32>(loc28, 0x0) = 0xFFFFFFFF;
                                                                    At<u32>(loc28, 0x4) = v31;
                                                                    At<u32>(loc28, 0x8) = 0xFFFFFFFF;
                                                                    At<u8>(loc28, 0x3C) = 0x0;
                                                                    At<u32>(loc28, 0x40) = 0x4C414354;
                                                                    At<u32>(loc28, 0x44) = 0x0;
                                                                    At<u64>(loc28, 0x48) = 0x0;
                                                                    At<u64>(loc28, 0x50) = v1;
                                                                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    ReleaseRefWarm1((void*)v1);
                                                                    u64 v38 = At<u64>((void*)v35, 0x0);
                                                                    u64 v39 = At<u64>((void*)v38, 0x38);
                                                                    Pair2 p4 = ((Pair2 (*)(u64, void*, void*))v39)(v35, m62, (loc28 + 0x0));
                                                                    u64 y4 = p4.y;
                                                                    u64 v40 = At<u64>(loc28, 0x50);
                                                                    u32 m74;
                                                                    u32 t43 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m74 = t43;
                                                                    u64 v41 = At<u64>(loc8, 0x10);
                                                                    u64 v42 = At<u64>(loc8, 0x18);
                                                                    u64 v43 = At<u64>(loc8, 0x0);
                                                                    u64 v44 = At<u64>(loc8, 0x8);
                                                                    u64 m81;
                                                                    u64 m82;
                                                                    u64 m83;
                                                                    u64 m84;
                                                                    if ((s32)m74 > (s32)0x0u) {
                                                                        m81 = v42;
                                                                        m82 = v41;
                                                                        m83 = v44;
                                                                        m84 = v43;
                                                                    } else {
                                                                        u64 v45 = At<u64>(loc28, 0x50);
                                                                        u64 v46 = At<u64>((void*)v45, 0x0);
                                                                        u64 v47 = At<u64>((void*)v46, 0x8);
                                                                        Pair2 p5 = ((Pair2 (*)(u64))v47)(v45);
                                                                        u64 y5 = p5.y;
                                                                        u64 v48 = At<u64>(loc8, 0x0);
                                                                        u64 v49 = At<u64>(loc8, 0x8);
                                                                        u64 v50 = At<u64>(loc8, 0x10);
                                                                        u64 v51 = At<u64>(loc8, 0x18);
                                                                        m81 = v51;
                                                                        m82 = v50;
                                                                        m83 = v49;
                                                                        m84 = v48;
                                                                    }
                                                                    m87 = m81;
                                                                    m88 = m82;
                                                                    m89 = m83;
                                                                    m90 = m84;
                                                                } else {
                                                                    m87 = l29;
                                                                    m88 = l30;
                                                                    m89 = l31;
                                                                    m90 = l32;
                                                                }
                                                                m93 = m87;
                                                                m94 = m88;
                                                                m95 = m89;
                                                                m96 = m90;
                                                            }
                                                            m99 = m93;
                                                            m100 = m94;
                                                            m101 = m95;
                                                            m102 = m96;
                                                        }
                                                        m105 = m99;
                                                        m106 = m100;
                                                        m107 = m101;
                                                        m108 = m102;
                                                    }
                                                    m111 = m105;
                                                    m112 = m106;
                                                    m113 = m107;
                                                    m114 = m108;
                                                }
                                                u64 v52 = At<u64>((void*)l33, 0x8);
                                                u64 nl29 = m111;
                                                u64 nl30 = m112;
                                                u64 nl31 = m113;
                                                u64 nl32 = m114;
                                                u64 nl33 = v52;
                                                l29 = nl29;
                                                l30 = nl30;
                                                l31 = nl31;
                                                l32 = nl32;
                                                l33 = nl33;
                                                continue;
                                            }
                                        }
                                        m119 = l31;
                                        m117 = l29;
                                        m118 = l30;
                                        m120 = l32;
                                        break;
                                    }
                                }
                            } else {
                                u64 v53 = At<u64>((void*)l25, 0x8);
                                if (v53 != v22) {
                                    l25 = v53;
                                    continue;
                                } else {
                                    m119 = l21;
                                    m117 = l19;
                                    m118 = l20;
                                    m120 = l22;
                                    break;
                                }
                            }
                        }
                        m127 = m119;
                        m125 = m117;
                        m126 = m118;
                        m128 = m120;
                    }
                    m135 = m127;
                    m133 = m125;
                    m134 = m126;
                    m136 = m128;
                } else {
                    m135 = l21;
                    m133 = l19;
                    m134 = l20;
                    m136 = l22;
                }
                m210 = m135;
                m208 = m133;
                m209 = m134;
                m211 = m136;
            } else {
                u64 v54 = (u64)(s32)At<u32>((void*)l19, 0x0);
                u64 t46 = (u64)(s32)(u32)v18;
                u64 t47 = (u64)((u64)((u64)v54 - 0x1) == 0 ? 0 : t46 / (u64)((u64)v54 - 0x1));
                u64 t48 = (u64)(t46 - t47 * (u64)((u64)v54 - 0x1));
                u64 t49 = (u64)((u64)((u64)m62 + 0x4B0088) + (t48 << 3));
                u64 v55 = At<u64>((void*)t49, 0x0);
                u64 v56 = At<u64>((void*)t49, 0x8);
                u64 m202;
                u64 m200;
                u64 m201;
                u64 m203;
                if (v56 == v55) {
                    m202 = l21;
                    m200 = l19;
                    m201 = l20;
                    m203 = l22;
                } else {
                    u64 m194;
                    u64 m192;
                    u64 m193;
                    u64 m195;
                    u64 l35 = v55;
                    for (;;) {
                        u64 v57 = At<u64>((void*)l35, 0x10);
                        if (v18 == v57) {
                            u64 v58 = At<u64>((void*)l23, 0x8);
                            u64 v59 = At<u64>((void*)l35, 0x18);
                            if (v58 != v59) {
                                u64 v60 = At<u64>((void*)l35, 0x8);
                                if (v60 != v56) {
                                    l35 = v60;
                                    continue;
                                } else {
                                    m194 = l21;
                                    m192 = l19;
                                    m193 = l20;
                                    m195 = l22;
                                    break;
                                }
                            } else {
                                u64 v61 = At<u64>((void*)l20, 0x0);
                                if (l35 == v61) {
                                    m194 = l21;
                                    m192 = l19;
                                    m193 = l20;
                                    m195 = l22;
                                    break;
                                } else {
                                    u64 m139;
                                    u64 l36 = l35;
                                    for (;;) {
                                        u64 v62 = At<u64>((void*)l36, 0x10);
                                        if (v62 == v18) {
                                            u64 v63 = At<u64>((void*)l36, 0x18);
                                            if (v63 != v58) {
                                                m139 = l36;
                                                break;
                                            } else {
                                                u64 v64 = At<u64>((void*)l36, 0x8);
                                                if (v64 != v61) {
                                                    l36 = v64;
                                                    continue;
                                                } else {
                                                    m139 = v61;
                                                    break;
                                                }
                                            }
                                        } else {
                                            m139 = l36;
                                            break;
                                        }
                                    }
                                    u64 l39 = l19;
                                    u64 l40 = l20;
                                    u64 l41 = l21;
                                    u64 l42 = l22;
                                    u64 l43 = l35;
                                    for (;;) {
                                        if (l43 == m139) {
                                            break;
                                        } else {
                                            u32 v65 = At<u32>((void*)l43, 0x20);
                                            u64 m186;
                                            u64 m187;
                                            u64 m188;
                                            u64 m189;
                                            if ((u32)(v65 + 0x1u) == 0) {
                                                m186 = l39;
                                                m187 = l40;
                                                m188 = l41;
                                                m189 = l42;
                                            } else {
                                                u64 t50 = (u64)((u64)v65 & 0x1FFFFull);
                                                u64 t52 = (u64)&((Elem10*)((u8*)l42))[t50];
                                                u64 v66 = At<u64>((void*)t52, 0x0);
                                                u64 m180;
                                                u64 m181;
                                                u64 m182;
                                                u64 m183;
                                                if (v66 == 0) {
                                                    m180 = l39;
                                                    m181 = l40;
                                                    m182 = l41;
                                                    m183 = l42;
                                                } else {
                                                    u32 v67 = At<u32>((void*)v66, 0x18);
                                                    u64 m174;
                                                    u64 m175;
                                                    u64 m176;
                                                    u64 m177;
                                                    if (v67 != v65) {
                                                        m174 = l39;
                                                        m175 = l40;
                                                        m176 = l41;
                                                        m177 = l42;
                                                    } else {
                                                        u32 v68 = (u32)At<u8>((void*)v66, 0x1C);
                                                        u32 t53 = (u32)(v68 & 0x6u);
                                                        u64 m168;
                                                        u64 m169;
                                                        u64 m170;
                                                        u64 m171;
                                                        if (t53 != 0x2u) {
                                                            m168 = l39;
                                                            m169 = l40;
                                                            m170 = l41;
                                                            m171 = l42;
                                                        } else {
                                                            u64 v69 = At<u64>((void*)v66, 0x20);
                                                            u64 m162;
                                                            u64 m163;
                                                            u64 m164;
                                                            u64 m165;
                                                            if (v69 != 0) {
                                                                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                At<u32>(loc28, 0x0) = 0xFFFFFFFF;
                                                                At<u32>(loc28, 0x4) = v65;
                                                                At<u32>(loc28, 0x8) = 0xFFFFFFFF;
                                                                At<u8>(loc28, 0x3C) = 0x0;
                                                                At<u32>(loc28, 0x40) = 0x4C414354;
                                                                At<u32>(loc28, 0x44) = 0x0;
                                                                At<u64>(loc28, 0x48) = 0x0;
                                                                At<u64>(loc28, 0x50) = v1;
                                                                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                ReleaseRefWarm1((void*)v1);
                                                                u64 v72 = At<u64>((void*)v69, 0x0);
                                                                u64 v73 = At<u64>((void*)v72, 0x38);
                                                                Pair2 p7 = ((Pair2 (*)(u64, void*, void*))v73)(v69, m62, (loc28 + 0x0));
                                                                u64 y7 = p7.y;
                                                                u64 v74 = At<u64>(loc28, 0x50);
                                                                u32 m149;
                                                                u32 t67 = __atomic_sub_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m149 = t67;
                                                                u64 v75 = At<u64>(loc8, 0x10);
                                                                u64 v76 = At<u64>(loc8, 0x18);
                                                                u64 v77 = At<u64>(loc8, 0x0);
                                                                u64 v78 = At<u64>(loc8, 0x8);
                                                                u64 m156;
                                                                u64 m157;
                                                                u64 m158;
                                                                u64 m159;
                                                                if ((s32)m149 > (s32)0x0u) {
                                                                    m156 = v76;
                                                                    m157 = v75;
                                                                    m158 = v78;
                                                                    m159 = v77;
                                                                } else {
                                                                    u64 v79 = At<u64>(loc28, 0x50);
                                                                    u64 v80 = At<u64>((void*)v79, 0x0);
                                                                    u64 v81 = At<u64>((void*)v80, 0x8);
                                                                    Pair2 p8 = ((Pair2 (*)(u64))v81)(v79);
                                                                    u64 y8 = p8.y;
                                                                    u64 v82 = At<u64>(loc8, 0x0);
                                                                    u64 v83 = At<u64>(loc8, 0x8);
                                                                    u64 v84 = At<u64>(loc8, 0x10);
                                                                    u64 v85 = At<u64>(loc8, 0x18);
                                                                    m156 = v85;
                                                                    m157 = v84;
                                                                    m158 = v83;
                                                                    m159 = v82;
                                                                }
                                                                m162 = m156;
                                                                m163 = m157;
                                                                m164 = m158;
                                                                m165 = m159;
                                                            } else {
                                                                m162 = l39;
                                                                m163 = l40;
                                                                m164 = l41;
                                                                m165 = l42;
                                                            }
                                                            m168 = m162;
                                                            m169 = m163;
                                                            m170 = m164;
                                                            m171 = m165;
                                                        }
                                                        m174 = m168;
                                                        m175 = m169;
                                                        m176 = m170;
                                                        m177 = m171;
                                                    }
                                                    m180 = m174;
                                                    m181 = m175;
                                                    m182 = m176;
                                                    m183 = m177;
                                                }
                                                m186 = m180;
                                                m187 = m181;
                                                m188 = m182;
                                                m189 = m183;
                                            }
                                            u64 v86 = At<u64>((void*)l43, 0x8);
                                            u64 nl39 = m186;
                                            u64 nl40 = m187;
                                            u64 nl41 = m188;
                                            u64 nl42 = m189;
                                            u64 nl43 = v86;
                                            l39 = nl39;
                                            l40 = nl40;
                                            l41 = nl41;
                                            l42 = nl42;
                                            l43 = nl43;
                                            continue;
                                        }
                                    }
                                    m194 = l41;
                                    m192 = l39;
                                    m193 = l40;
                                    m195 = l42;
                                    break;
                                }
                            }
                        } else {
                            u64 v87 = At<u64>((void*)l35, 0x8);
                            if (v87 != v56) {
                                l35 = v87;
                                continue;
                            } else {
                                m194 = l21;
                                m192 = l19;
                                m193 = l20;
                                m195 = l22;
                                break;
                            }
                        }
                    }
                    m202 = m194;
                    m200 = m192;
                    m201 = m193;
                    m203 = m195;
                }
                m210 = m202;
                m208 = m200;
                m209 = m201;
                m211 = m203;
            }
            if ((u64)((u64)l23 + 0x10) != m210) {
                u64 nl19 = m208;
                u64 nl20 = m209;
                u64 nl21 = m210;
                u64 nl22 = m211;
                u64 nl23 = (u64)((u64)l23 + 0x10);
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                l22 = nl22;
                l23 = nl23;
                continue;
            } else {
                break;
            }
        }
    }
}
