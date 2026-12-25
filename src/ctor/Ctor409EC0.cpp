// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100409CD8(void*, u64, u64) __asm__("Fn_7100409CD8");
Pair2 Fn_7100409DCC(void*, u64, u64) __asm__("Fn_7100409DCC");
u64 Fn_710040A3C8(void*, u64, u64) __asm__("Fn_710040A3C8");

struct Obj409EC0 {
    u8 mPad0[0x48];
    u16 mUnk48;  // 0x48
    u8 mPad4A[0x6];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
};

u64 Fn_7100409EC0(Obj409EC0* self, u8* a1) __asm__("Fn_7100409EC0");

// 0x7100409EC0
u64 Fn_7100409EC0(Obj409EC0* self, u8* a1) {
    u32 v0 = (u32)self->mUnk48;
    u64 t0 = (u64)(((s64)(u64)(u64)a1 < (s64)0x0ull) ? (u64)((u64)a1 + 0x7) : (u64)(u64)a1);
    u64 t1 = (u64)((s64)t0 >> 3);
    u64 t2 = (u64)(((u32)(v0 & 0x2u) == 0) ? t1 : (u64)(u64)a1);
    u64 v1 = self->mUnk98;
    u64 v2 = self->mUnkA8;
    u64 t3 = (u64)((s64)t2 >> 1);
    u64 t4 = (u64)(v1 >> 1);
    u64 t5 = (u64)(((s64)t3 < (s64)(v1 >> 1)) ? t3 : t4);
    u64 t6 = (u64)(((s64)v1 > (s64)0x0ull) ? t5 : t3);
    u64 m10;
    if (v2 == 0) {
        m10 = v2;
    } else {
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x90);
        u64 r0 = ((u64 (*)(u64))v4)(v2);
        u64 m4;
        if ((((u32)r0 >> 0) & 1) != 0) {
            m4 = r0;
        } else {
            u64 v5 = self->mUnkA8;
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x88);
            u64 r1 = ((u64 (*)(u64))v7)(v5);
            m4 = r1;
        }
        m10 = m4;
    }
    u64 m12;
    u64 l0 = m10;
    for (;;) {
        u64 v8 = self->mUnk58;
        u64 v9 = self->mUnk68;
        u64 t7 = (u64)(v9 + v8);
        u64 v10 = self->mUnk78;
        u64 v11 = self->mUnk88;
        u64 t8 = (u64)(v10 + v11);
        u64 t9 = (u64)(t7 + t8);
        u64 r2 = Fn_710040A3C8(self, t9, t6);
        if ((((u32)r2 >> 0) & 1) != 0) {
            l0 = r2;
            continue;
        } else {
            m12 = r2;
            break;
        }
    }
    u64 m14;
    u64 m15;
    u64 l1 = m12;
    for (;;) {
        u64 v12 = self->mUnk68;
        u64 v13 = self->mUnk78;
        u64 t10 = (u64)(v13 + v12);
        u64 v14 = self->mUnk88;
        u64 t11 = (u64)(t10 + v14);
        Pair2 p3 = Fn_7100409DCC(self, t11, t6);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        if ((((u32)r3 >> 0) & 1) != 0) {
            l1 = r3;
            continue;
        } else {
            m14 = r3;
            m15 = y3;
            break;
        }
    }
    u64 m18;
    u64 l2 = m14;
    u64 l3 = m15;
    for (;;) {
        u64 v15 = self->mUnkB8;
        if (v15 == 0) {
            m18 = v15;
            break;
        } else {
            u64 v16 = self->mUnk78;
            u64 v17 = self->mUnk88;
            u64 v18 = self->mUnk90;
            u64 v19 = self->mUnkC0;
            u64 m16;
            if (v19 == 0) {
                m16 = v15;
            } else {
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x10);
                ((void (*)(u64))v21)(v19);
                u64 v22 = self->mUnkB8;
                m16 = v22;
            }
            u64 v23 = At<u64>((void*)m16, 0x0);
            u64 t12 = (u64)(v17 + v16);
            u64 t13 = (u64)(v18 + t6);
            u64 v24 = At<u64>((void*)v23, 0x20);
            Pair2 p5 = ((Pair2 (*)(u64, u64, u64, u64))v24)(m16, t12, t13, v18);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            if ((((u32)r5 >> 0) & 1) != 0) {
                u64 nl2 = r5;
                u64 nl3 = y5;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m18 = r5;
                break;
            }
        }
    }
    u64 m20;
    u64 m21;
    u64 l4 = m18;
    for (;;) {
        u64 v25 = self->mUnk68;
        u64 v26 = self->mUnk78;
        u64 t14 = (u64)(v26 + v25);
        u64 v27 = self->mUnk88;
        u64 t15 = (u64)(t14 + v27);
        Pair2 p6 = Fn_7100409CD8(self, t15, t6);
        u64 r6 = p6.x;
        u64 y6 = p6.y;
        if ((((u32)r6 >> 0) & 1) != 0) {
            l4 = r6;
            continue;
        } else {
            m20 = r6;
            m21 = y6;
            break;
        }
    }
    u64 m26;
    u64 m25;
    u64 l5 = m20;
    u64 l6 = m21;
    for (;;) {
        u64 v28 = self->mUnk88;
        u64 v29 = self->mUnkD0;
        if (v29 == 0) {
            m26 = v28;
            m25 = l6;
            break;
        } else {
            u64 v30 = self->mUnk78;
            u64 v31 = self->mUnk98;
            u64 v32 = self->mUnkD8;
            u64 m22;
            if (v32 == 0) {
                m22 = v29;
            } else {
                u64 v33 = At<u64>((void*)v32, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x10);
                ((void (*)(u64))v34)(v32);
                u64 v35 = self->mUnkD0;
                m22 = v35;
            }
            u64 v36 = At<u64>((void*)m22, 0x0);
            u64 t16 = (u64)(v28 + v30);
            u64 v37 = At<u64>((void*)v36, 0x20);
            Pair2 p8 = ((Pair2 (*)(u64, u64, u64, u64))v37)(m22, t16, t6, v31);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            if ((((u32)r8 >> 0) & 1) != 0) {
                u64 nl5 = r8;
                u64 nl6 = y8;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                u64 v38 = self->mUnk88;
                m26 = v38;
                m25 = y8;
                break;
            }
        }
    }
    u64 v39 = self->mUnk80;
    u64 t17 = (u64)(m26 + (u64)(u64)a1);
    self->mUnk50 = t6;
    self->mUnk88 = t17;
    u64 m347;
    if ((s64)t17 >= (s64)(u64)((u64)v39 + 0xF4240)) {
        u64 v40 = self->mUnkA8;
        u64 m65;
        if (v40 == 0) {
            m65 = m25;
        } else {
            u64 v41 = At<u64>((void*)v40, 0x0);
            u64 v42 = At<u64>((void*)v41, 0xA0);
            ((void (*)(u64))v42)(v40);
            u64 v43 = self->mUnkA8;
            u64 v44 = At<u64>((void*)v43, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x20);
            Pair2 p10 = ((Pair2 (*)(u64))v45)(v43);
            u64 r10 = p10.x;
            u64 y10 = p10.y;
            u64 m60;
            if ((u32)r10 == 0) {
                m60 = y10;
            } else {
                u64 m57;
                u64 l7 = 0x0;
                for (;;) {
                    u64 v46 = self->mUnkA8;
                    u64 v47 = At<u64>((void*)v46, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x78);
                    Pair2 p11 = ((Pair2 (*)(u64, u64))v48)(v46, (u64)(u32)l7);
                    u64 r11 = p11.x;
                    u64 y11 = p11.y;
                    u64 m55;
                    if (r11 == 0) {
                        m55 = y11;
                    } else {
                        u64 m52;
                        u64 l8 = r11;
                        for (;;) {
                            u64 v49 = self->mUnkA8;
                            u64 v50 = At<u64>((void*)v49, 0x0);
                            u64 v51 = At<u64>((void*)v50, 0x30);
                            u64 r12 = ((u64 (*)(u64, u64))v51)(v49, (u64)(u32)l7);
                            u32 t18 = (u32)((u32)r12 - 0x2u);
                            if (t18 >= 0x3u) {
                                if ((u32)r12 < 0x2u) {
                                    u64 v52 = self->mUnkB0;
                                    if (!(v52 == 0)) {
                                        u64 v53 = At<u64>((void*)v52, 0x0);
                                        u64 v54 = At<u64>((void*)v53, 0x38);
                                        ((void (*)(u64, u64))v54)(v52, l8);
                                    }
                                }
                            } else {
                                u64 v55 = self->mUnkC8;
                                if (!(v55 == 0)) {
                                    u64 v56 = At<u64>((void*)v55, 0x0);
                                    u64 v57 = At<u64>((void*)v56, 0x38);
                                    ((void (*)(u64, u64))v57)(v55, l8);
                                }
                            }
                            u64 v58 = self->mUnkA8;
                            u64 v59 = At<u64>((void*)v58, 0x0);
                            u64 v60 = At<u64>((void*)v59, 0x78);
                            Pair2 p15 = ((Pair2 (*)(u64, u64))v60)(v58, (u64)(u32)l7);
                            u64 r15 = p15.x;
                            u64 y15 = p15.y;
                            if (r15 != 0) {
                                l8 = r15;
                                continue;
                            } else {
                                m52 = y15;
                                break;
                            }
                        }
                        m55 = m52;
                    }
                    u32 t19 = (u32)((u32)l7 + 0x1u);
                    if (t19 != (u32)r10) {
                        l7 = (u64)t19;
                        continue;
                    } else {
                        m57 = m55;
                        break;
                    }
                }
                m60 = m57;
            }
            m65 = m60;
        }
        u64 v61 = self->mUnkB0;
        u64 m76;
        if (v61 == 0) {
            m76 = m65;
        } else {
            u64 v62 = At<u64>((void*)v61, 0x0);
            u64 v63 = At<u64>((void*)v62, 0x88);
            Pair2 p16 = ((Pair2 (*)(u64))v63)(v61);
            u64 r16 = p16.x;
            u64 y16 = p16.y;
            u64 v64 = self->mUnkB8;
            u64 m74;
            if (v64 == 0) {
                m74 = y16;
            } else {
                u64 v65 = self->mUnkB0;
                u64 v66 = At<u64>((void*)v65, 0x0);
                u64 v67 = At<u64>((void*)v66, 0x60);
                Pair2 p17 = ((Pair2 (*)(u64))v67)(v65);
                u64 r17 = p17.x;
                u64 y17 = p17.y;
                u64 m72;
                if (r17 == 0) {
                    m72 = y17;
                } else {
                    u64 m70;
                    u64 l9 = r17;
                    for (;;) {
                        u64 v68 = self->mUnkB8;
                        u64 v69 = At<u64>((void*)v68, 0x0);
                        u64 v70 = At<u64>((void*)v69, 0x18);
                        ((void (*)(u64, u64))v70)(v68, l9);
                        u64 v71 = self->mUnkB0;
                        u64 v72 = At<u64>((void*)v71, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x60);
                        u64 r19 = ((u64 (*)(u64))v73)(v71);
                        if (r19 != 0) {
                            l9 = r19;
                            continue;
                        } else {
                            m70 = r19;
                            break;
                        }
                    }
                    m72 = m70;
                }
                m74 = m72;
            }
            m76 = m74;
        }
        u64 v74 = self->mUnkC8;
        u64 m83;
        if (v74 == 0) {
            m83 = v74;
        } else {
            u64 v75 = At<u64>((void*)v74, 0x0);
            u64 v76 = At<u64>((void*)v75, 0x88);
            ((void (*)(u64, u64))v76)(v74, m76);
            u64 v77 = self->mUnkD0;
            u64 m81;
            if (v77 == 0) {
                m81 = 0x0;
            } else {
                u64 v78 = self->mUnkC8;
                u64 v79 = At<u64>((void*)v78, 0x0);
                u64 v80 = At<u64>((void*)v79, 0x60);
                u64 r21 = ((u64 (*)(u64))v80)(v78);
                u64 m79;
                if (r21 == 0) {
                    m79 = r21;
                } else {
                    u64 m77;
                    u64 l10 = r21;
                    for (;;) {
                        u64 v81 = self->mUnkD0;
                        u64 v82 = At<u64>((void*)v81, 0x0);
                        u64 v83 = At<u64>((void*)v82, 0x18);
                        ((void (*)(u64, u64))v83)(v81, l10);
                        u64 v84 = self->mUnkC8;
                        u64 v85 = At<u64>((void*)v84, 0x0);
                        u64 v86 = At<u64>((void*)v85, 0x60);
                        u64 r23 = ((u64 (*)(u64))v86)(v84);
                        if (r23 != 0) {
                            l10 = r23;
                            continue;
                        } else {
                            m77 = r23;
                            break;
                        }
                    }
                    m79 = m77;
                }
                m81 = m79;
            }
            m83 = m81;
        }
        m347 = m83;
    } else {
        u64 v87 = self->mUnkB8;
        u64 m342;
        if (v87 != 0) {
            u64 v88 = At<u64>((void*)v87, 0x0);
            u64 v89 = At<u64>((void*)v88, 0x48);
            Pair2 p24 = ((Pair2 (*)(u64))v89)(v87);
            u64 r24 = p24.x;
            u64 y24 = p24.y;
            u64 m211;
            if ((((u32)r24 >> 0) & 1) != 0) {
                u64 v90 = self->mUnkD0;
                u64 m206;
                if (v90 == 0) {
                    u64 v91 = self->mUnkA8;
                    u64 m123;
                    if (v91 == 0) {
                        m123 = y24;
                    } else {
                        u64 v92 = At<u64>((void*)v91, 0x0);
                        u64 v93 = At<u64>((void*)v92, 0xA0);
                        ((void (*)(u64))v93)(v91);
                        u64 v94 = self->mUnkA8;
                        u64 v95 = At<u64>((void*)v94, 0x0);
                        u64 v96 = At<u64>((void*)v95, 0x20);
                        Pair2 p26 = ((Pair2 (*)(u64))v96)(v94);
                        u64 r26 = p26.x;
                        u64 y26 = p26.y;
                        u64 m118;
                        if ((u32)r26 == 0) {
                            m118 = y26;
                        } else {
                            u64 m115;
                            u64 l11 = 0x0;
                            for (;;) {
                                u64 v97 = self->mUnkA8;
                                u64 v98 = At<u64>((void*)v97, 0x0);
                                u64 v99 = At<u64>((void*)v98, 0x78);
                                Pair2 p27 = ((Pair2 (*)(u64, u64))v99)(v97, (u64)(u32)l11);
                                u64 r27 = p27.x;
                                u64 y27 = p27.y;
                                u64 m113;
                                if (r27 == 0) {
                                    m113 = y27;
                                } else {
                                    u64 m110;
                                    u64 l12 = r27;
                                    for (;;) {
                                        u64 v100 = self->mUnkA8;
                                        u64 v101 = At<u64>((void*)v100, 0x0);
                                        u64 v102 = At<u64>((void*)v101, 0x30);
                                        u64 r28 = ((u64 (*)(u64, u64))v102)(v100, (u64)(u32)l11);
                                        u32 t20 = (u32)((u32)r28 - 0x2u);
                                        if (t20 >= 0x3u) {
                                            if ((u32)r28 < 0x2u) {
                                                u64 v103 = self->mUnkB0;
                                                if (!(v103 == 0)) {
                                                    u64 v104 = At<u64>((void*)v103, 0x0);
                                                    u64 v105 = At<u64>((void*)v104, 0x38);
                                                    ((void (*)(u64, u64))v105)(v103, l12);
                                                }
                                            }
                                        } else {
                                            u64 v106 = self->mUnkC8;
                                            if (!(v106 == 0)) {
                                                u64 v107 = At<u64>((void*)v106, 0x0);
                                                u64 v108 = At<u64>((void*)v107, 0x38);
                                                ((void (*)(u64, u64))v108)(v106, l12);
                                            }
                                        }
                                        u64 v109 = self->mUnkA8;
                                        u64 v110 = At<u64>((void*)v109, 0x0);
                                        u64 v111 = At<u64>((void*)v110, 0x78);
                                        Pair2 p31 = ((Pair2 (*)(u64, u64))v111)(v109, (u64)(u32)l11);
                                        u64 r31 = p31.x;
                                        u64 y31 = p31.y;
                                        if (r31 != 0) {
                                            l12 = r31;
                                            continue;
                                        } else {
                                            m110 = y31;
                                            break;
                                        }
                                    }
                                    m113 = m110;
                                }
                                u32 t21 = (u32)((u32)l11 + 0x1u);
                                if (t21 != (u32)r26) {
                                    l11 = (u64)t21;
                                    continue;
                                } else {
                                    m115 = m113;
                                    break;
                                }
                            }
                            m118 = m115;
                        }
                        m123 = m118;
                    }
                    u64 v112 = self->mUnkB0;
                    u64 m134;
                    if (v112 == 0) {
                        m134 = m123;
                    } else {
                        u64 v113 = At<u64>((void*)v112, 0x0);
                        u64 v114 = At<u64>((void*)v113, 0x88);
                        Pair2 p32 = ((Pair2 (*)(u64))v114)(v112);
                        u64 r32 = p32.x;
                        u64 y32 = p32.y;
                        u64 v115 = self->mUnkB8;
                        u64 m132;
                        if (v115 == 0) {
                            m132 = y32;
                        } else {
                            u64 v116 = self->mUnkB0;
                            u64 v117 = At<u64>((void*)v116, 0x0);
                            u64 v118 = At<u64>((void*)v117, 0x60);
                            Pair2 p33 = ((Pair2 (*)(u64))v118)(v116);
                            u64 r33 = p33.x;
                            u64 y33 = p33.y;
                            u64 m130;
                            if (r33 == 0) {
                                m130 = y33;
                            } else {
                                u64 m128;
                                u64 l13 = r33;
                                for (;;) {
                                    u64 v119 = self->mUnkB8;
                                    u64 v120 = At<u64>((void*)v119, 0x0);
                                    u64 v121 = At<u64>((void*)v120, 0x18);
                                    ((void (*)(u64, u64))v121)(v119, l13);
                                    u64 v122 = self->mUnkB0;
                                    u64 v123 = At<u64>((void*)v122, 0x0);
                                    u64 v124 = At<u64>((void*)v123, 0x60);
                                    u64 r35 = ((u64 (*)(u64))v124)(v122);
                                    if (r35 != 0) {
                                        l13 = r35;
                                        continue;
                                    } else {
                                        m128 = r35;
                                        break;
                                    }
                                }
                                m130 = m128;
                            }
                            m132 = m130;
                        }
                        m134 = m132;
                    }
                    u64 v125 = self->mUnkC8;
                    u64 m141;
                    if (v125 == 0) {
                        m141 = v125;
                    } else {
                        u64 v126 = At<u64>((void*)v125, 0x0);
                        u64 v127 = At<u64>((void*)v126, 0x88);
                        ((void (*)(u64, u64))v127)(v125, m134);
                        u64 v128 = self->mUnkD0;
                        u64 m139;
                        if (v128 == 0) {
                            m139 = 0x0;
                        } else {
                            u64 v129 = self->mUnkC8;
                            u64 v130 = At<u64>((void*)v129, 0x0);
                            u64 v131 = At<u64>((void*)v130, 0x60);
                            u64 r37 = ((u64 (*)(u64))v131)(v129);
                            u64 m137;
                            if (r37 == 0) {
                                m137 = r37;
                            } else {
                                u64 m135;
                                u64 l14 = r37;
                                for (;;) {
                                    u64 v132 = self->mUnkD0;
                                    u64 v133 = At<u64>((void*)v132, 0x0);
                                    u64 v134 = At<u64>((void*)v133, 0x18);
                                    ((void (*)(u64, u64))v134)(v132, l14);
                                    u64 v135 = self->mUnkC8;
                                    u64 v136 = At<u64>((void*)v135, 0x0);
                                    u64 v137 = At<u64>((void*)v136, 0x60);
                                    u64 r39 = ((u64 (*)(u64))v137)(v135);
                                    if (r39 != 0) {
                                        l14 = r39;
                                        continue;
                                    } else {
                                        m135 = r39;
                                        break;
                                    }
                                }
                                m137 = m135;
                            }
                            m139 = m137;
                        }
                        m141 = m139;
                    }
                    m206 = m141;
                } else {
                    u64 v138 = At<u64>((void*)v90, 0x0);
                    u64 v139 = At<u64>((void*)v138, 0x48);
                    Pair2 p40 = ((Pair2 (*)(u64))v139)(v90);
                    u64 r40 = p40.x;
                    u64 y40 = p40.y;
                    u64 m201;
                    if ((((u32)r40 >> 0) & 1) == 0) {
                        m201 = 0x1;
                    } else {
                        u64 v140 = self->mUnkA8;
                        u64 m181;
                        if (v140 == 0) {
                            m181 = y40;
                        } else {
                            u64 v141 = At<u64>((void*)v140, 0x0);
                            u64 v142 = At<u64>((void*)v141, 0xA0);
                            ((void (*)(u64))v142)(v140);
                            u64 v143 = self->mUnkA8;
                            u64 v144 = At<u64>((void*)v143, 0x0);
                            u64 v145 = At<u64>((void*)v144, 0x20);
                            Pair2 p42 = ((Pair2 (*)(u64))v145)(v143);
                            u64 r42 = p42.x;
                            u64 y42 = p42.y;
                            u64 m176;
                            if ((u32)r42 == 0) {
                                m176 = y42;
                            } else {
                                u64 m173;
                                u64 l15 = 0x0;
                                for (;;) {
                                    u64 v146 = self->mUnkA8;
                                    u64 v147 = At<u64>((void*)v146, 0x0);
                                    u64 v148 = At<u64>((void*)v147, 0x78);
                                    Pair2 p43 = ((Pair2 (*)(u64, u64))v148)(v146, (u64)(u32)l15);
                                    u64 r43 = p43.x;
                                    u64 y43 = p43.y;
                                    u64 m171;
                                    if (r43 == 0) {
                                        m171 = y43;
                                    } else {
                                        u64 m168;
                                        u64 l16 = r43;
                                        for (;;) {
                                            u64 v149 = self->mUnkA8;
                                            u64 v150 = At<u64>((void*)v149, 0x0);
                                            u64 v151 = At<u64>((void*)v150, 0x30);
                                            u64 r44 = ((u64 (*)(u64, u64))v151)(v149, (u64)(u32)l15);
                                            u32 t22 = (u32)((u32)r44 - 0x2u);
                                            if (t22 >= 0x3u) {
                                                if ((u32)r44 < 0x2u) {
                                                    u64 v152 = self->mUnkB0;
                                                    if (!(v152 == 0)) {
                                                        u64 v153 = At<u64>((void*)v152, 0x0);
                                                        u64 v154 = At<u64>((void*)v153, 0x38);
                                                        ((void (*)(u64, u64))v154)(v152, l16);
                                                    }
                                                }
                                            } else {
                                                u64 v155 = self->mUnkC8;
                                                if (!(v155 == 0)) {
                                                    u64 v156 = At<u64>((void*)v155, 0x0);
                                                    u64 v157 = At<u64>((void*)v156, 0x38);
                                                    ((void (*)(u64, u64))v157)(v155, l16);
                                                }
                                            }
                                            u64 v158 = self->mUnkA8;
                                            u64 v159 = At<u64>((void*)v158, 0x0);
                                            u64 v160 = At<u64>((void*)v159, 0x78);
                                            Pair2 p47 = ((Pair2 (*)(u64, u64))v160)(v158, (u64)(u32)l15);
                                            u64 r47 = p47.x;
                                            u64 y47 = p47.y;
                                            if (r47 != 0) {
                                                l16 = r47;
                                                continue;
                                            } else {
                                                m168 = y47;
                                                break;
                                            }
                                        }
                                        m171 = m168;
                                    }
                                    u32 t23 = (u32)((u32)l15 + 0x1u);
                                    if (t23 != (u32)r42) {
                                        l15 = (u64)t23;
                                        continue;
                                    } else {
                                        m173 = m171;
                                        break;
                                    }
                                }
                                m176 = m173;
                            }
                            m181 = m176;
                        }
                        u64 v161 = self->mUnkB0;
                        u64 m192;
                        if (v161 == 0) {
                            m192 = m181;
                        } else {
                            u64 v162 = At<u64>((void*)v161, 0x0);
                            u64 v163 = At<u64>((void*)v162, 0x88);
                            Pair2 p48 = ((Pair2 (*)(u64))v163)(v161);
                            u64 r48 = p48.x;
                            u64 y48 = p48.y;
                            u64 v164 = self->mUnkB8;
                            u64 m190;
                            if (v164 == 0) {
                                m190 = y48;
                            } else {
                                u64 v165 = self->mUnkB0;
                                u64 v166 = At<u64>((void*)v165, 0x0);
                                u64 v167 = At<u64>((void*)v166, 0x60);
                                Pair2 p49 = ((Pair2 (*)(u64))v167)(v165);
                                u64 r49 = p49.x;
                                u64 y49 = p49.y;
                                u64 m188;
                                if (r49 == 0) {
                                    m188 = y49;
                                } else {
                                    u64 m186;
                                    u64 l17 = r49;
                                    for (;;) {
                                        u64 v168 = self->mUnkB8;
                                        u64 v169 = At<u64>((void*)v168, 0x0);
                                        u64 v170 = At<u64>((void*)v169, 0x18);
                                        ((void (*)(u64, u64))v170)(v168, l17);
                                        u64 v171 = self->mUnkB0;
                                        u64 v172 = At<u64>((void*)v171, 0x0);
                                        u64 v173 = At<u64>((void*)v172, 0x60);
                                        u64 r51 = ((u64 (*)(u64))v173)(v171);
                                        if (r51 != 0) {
                                            l17 = r51;
                                            continue;
                                        } else {
                                            m186 = r51;
                                            break;
                                        }
                                    }
                                    m188 = m186;
                                }
                                m190 = m188;
                            }
                            m192 = m190;
                        }
                        u64 v174 = self->mUnkC8;
                        u64 m199;
                        if (v174 == 0) {
                            m199 = v174;
                        } else {
                            u64 v175 = At<u64>((void*)v174, 0x0);
                            u64 v176 = At<u64>((void*)v175, 0x88);
                            ((void (*)(u64, u64))v176)(v174, m192);
                            u64 v177 = self->mUnkD0;
                            u64 m197;
                            if (v177 == 0) {
                                m197 = 0x0;
                            } else {
                                u64 v178 = self->mUnkC8;
                                u64 v179 = At<u64>((void*)v178, 0x0);
                                u64 v180 = At<u64>((void*)v179, 0x60);
                                u64 r53 = ((u64 (*)(u64))v180)(v178);
                                u64 m195;
                                if (r53 == 0) {
                                    m195 = r53;
                                } else {
                                    u64 m193;
                                    u64 l18 = r53;
                                    for (;;) {
                                        u64 v181 = self->mUnkD0;
                                        u64 v182 = At<u64>((void*)v181, 0x0);
                                        u64 v183 = At<u64>((void*)v182, 0x18);
                                        ((void (*)(u64, u64))v183)(v181, l18);
                                        u64 v184 = self->mUnkC8;
                                        u64 v185 = At<u64>((void*)v184, 0x0);
                                        u64 v186 = At<u64>((void*)v185, 0x60);
                                        u64 r55 = ((u64 (*)(u64))v186)(v184);
                                        if (r55 != 0) {
                                            l18 = r55;
                                            continue;
                                        } else {
                                            m193 = r55;
                                            break;
                                        }
                                    }
                                    m195 = m193;
                                }
                                m197 = m195;
                            }
                            m199 = m197;
                        }
                        m201 = m199;
                    }
                    m206 = m201;
                }
                m211 = m206;
            } else {
                m211 = 0x1;
            }
            m342 = m211;
        } else {
            u64 v187 = self->mUnkD0;
            u64 m337;
            if (v187 == 0) {
                u64 v188 = self->mUnkA8;
                u64 m254;
                if (v188 == 0) {
                    m254 = m25;
                } else {
                    u64 v189 = At<u64>((void*)v188, 0x0);
                    u64 v190 = At<u64>((void*)v189, 0xA0);
                    ((void (*)(u64))v190)(v188);
                    u64 v191 = self->mUnkA8;
                    u64 v192 = At<u64>((void*)v191, 0x0);
                    u64 v193 = At<u64>((void*)v192, 0x20);
                    Pair2 p57 = ((Pair2 (*)(u64))v193)(v191);
                    u64 r57 = p57.x;
                    u64 y57 = p57.y;
                    u64 m249;
                    if ((u32)r57 == 0) {
                        m249 = y57;
                    } else {
                        u64 m246;
                        u64 l19 = 0x0;
                        for (;;) {
                            u64 v194 = self->mUnkA8;
                            u64 v195 = At<u64>((void*)v194, 0x0);
                            u64 v196 = At<u64>((void*)v195, 0x78);
                            Pair2 p58 = ((Pair2 (*)(u64, u64))v196)(v194, (u64)(u32)l19);
                            u64 r58 = p58.x;
                            u64 y58 = p58.y;
                            u64 m244;
                            if (r58 == 0) {
                                m244 = y58;
                            } else {
                                u64 m241;
                                u64 l20 = r58;
                                for (;;) {
                                    u64 v197 = self->mUnkA8;
                                    u64 v198 = At<u64>((void*)v197, 0x0);
                                    u64 v199 = At<u64>((void*)v198, 0x30);
                                    u64 r59 = ((u64 (*)(u64, u64))v199)(v197, (u64)(u32)l19);
                                    u32 t24 = (u32)((u32)r59 - 0x2u);
                                    if (t24 >= 0x3u) {
                                        if ((u32)r59 < 0x2u) {
                                            u64 v200 = self->mUnkB0;
                                            if (!(v200 == 0)) {
                                                u64 v201 = At<u64>((void*)v200, 0x0);
                                                u64 v202 = At<u64>((void*)v201, 0x38);
                                                ((void (*)(u64, u64))v202)(v200, l20);
                                            }
                                        }
                                    } else {
                                        u64 v203 = self->mUnkC8;
                                        if (!(v203 == 0)) {
                                            u64 v204 = At<u64>((void*)v203, 0x0);
                                            u64 v205 = At<u64>((void*)v204, 0x38);
                                            ((void (*)(u64, u64))v205)(v203, l20);
                                        }
                                    }
                                    u64 v206 = self->mUnkA8;
                                    u64 v207 = At<u64>((void*)v206, 0x0);
                                    u64 v208 = At<u64>((void*)v207, 0x78);
                                    Pair2 p62 = ((Pair2 (*)(u64, u64))v208)(v206, (u64)(u32)l19);
                                    u64 r62 = p62.x;
                                    u64 y62 = p62.y;
                                    if (r62 != 0) {
                                        l20 = r62;
                                        continue;
                                    } else {
                                        m241 = y62;
                                        break;
                                    }
                                }
                                m244 = m241;
                            }
                            u32 t25 = (u32)((u32)l19 + 0x1u);
                            if (t25 != (u32)r57) {
                                l19 = (u64)t25;
                                continue;
                            } else {
                                m246 = m244;
                                break;
                            }
                        }
                        m249 = m246;
                    }
                    m254 = m249;
                }
                u64 v209 = self->mUnkB0;
                u64 m265;
                if (v209 == 0) {
                    m265 = m254;
                } else {
                    u64 v210 = At<u64>((void*)v209, 0x0);
                    u64 v211 = At<u64>((void*)v210, 0x88);
                    Pair2 p63 = ((Pair2 (*)(u64))v211)(v209);
                    u64 r63 = p63.x;
                    u64 y63 = p63.y;
                    u64 v212 = self->mUnkB8;
                    u64 m263;
                    if (v212 == 0) {
                        m263 = y63;
                    } else {
                        u64 v213 = self->mUnkB0;
                        u64 v214 = At<u64>((void*)v213, 0x0);
                        u64 v215 = At<u64>((void*)v214, 0x60);
                        Pair2 p64 = ((Pair2 (*)(u64))v215)(v213);
                        u64 r64 = p64.x;
                        u64 y64 = p64.y;
                        u64 m261;
                        if (r64 == 0) {
                            m261 = y64;
                        } else {
                            u64 m259;
                            u64 l21 = r64;
                            for (;;) {
                                u64 v216 = self->mUnkB8;
                                u64 v217 = At<u64>((void*)v216, 0x0);
                                u64 v218 = At<u64>((void*)v217, 0x18);
                                ((void (*)(u64, u64))v218)(v216, l21);
                                u64 v219 = self->mUnkB0;
                                u64 v220 = At<u64>((void*)v219, 0x0);
                                u64 v221 = At<u64>((void*)v220, 0x60);
                                u64 r66 = ((u64 (*)(u64))v221)(v219);
                                if (r66 != 0) {
                                    l21 = r66;
                                    continue;
                                } else {
                                    m259 = r66;
                                    break;
                                }
                            }
                            m261 = m259;
                        }
                        m263 = m261;
                    }
                    m265 = m263;
                }
                u64 v222 = self->mUnkC8;
                u64 m272;
                if (v222 == 0) {
                    m272 = v222;
                } else {
                    u64 v223 = At<u64>((void*)v222, 0x0);
                    u64 v224 = At<u64>((void*)v223, 0x88);
                    ((void (*)(u64, u64))v224)(v222, m265);
                    u64 v225 = self->mUnkD0;
                    u64 m270;
                    if (v225 == 0) {
                        m270 = 0x0;
                    } else {
                        u64 v226 = self->mUnkC8;
                        u64 v227 = At<u64>((void*)v226, 0x0);
                        u64 v228 = At<u64>((void*)v227, 0x60);
                        u64 r68 = ((u64 (*)(u64))v228)(v226);
                        u64 m268;
                        if (r68 == 0) {
                            m268 = r68;
                        } else {
                            u64 m266;
                            u64 l22 = r68;
                            for (;;) {
                                u64 v229 = self->mUnkD0;
                                u64 v230 = At<u64>((void*)v229, 0x0);
                                u64 v231 = At<u64>((void*)v230, 0x18);
                                ((void (*)(u64, u64))v231)(v229, l22);
                                u64 v232 = self->mUnkC8;
                                u64 v233 = At<u64>((void*)v232, 0x0);
                                u64 v234 = At<u64>((void*)v233, 0x60);
                                u64 r70 = ((u64 (*)(u64))v234)(v232);
                                if (r70 != 0) {
                                    l22 = r70;
                                    continue;
                                } else {
                                    m266 = r70;
                                    break;
                                }
                            }
                            m268 = m266;
                        }
                        m270 = m268;
                    }
                    m272 = m270;
                }
                m337 = m272;
            } else {
                u64 v235 = At<u64>((void*)v187, 0x0);
                u64 v236 = At<u64>((void*)v235, 0x48);
                Pair2 p71 = ((Pair2 (*)(u64))v236)(v187);
                u64 r71 = p71.x;
                u64 y71 = p71.y;
                u64 m332;
                if ((((u32)r71 >> 0) & 1) == 0) {
                    m332 = 0x1;
                } else {
                    u64 v237 = self->mUnkA8;
                    u64 m312;
                    if (v237 == 0) {
                        m312 = y71;
                    } else {
                        u64 v238 = At<u64>((void*)v237, 0x0);
                        u64 v239 = At<u64>((void*)v238, 0xA0);
                        ((void (*)(u64))v239)(v237);
                        u64 v240 = self->mUnkA8;
                        u64 v241 = At<u64>((void*)v240, 0x0);
                        u64 v242 = At<u64>((void*)v241, 0x20);
                        Pair2 p73 = ((Pair2 (*)(u64))v242)(v240);
                        u64 r73 = p73.x;
                        u64 y73 = p73.y;
                        u64 m307;
                        if ((u32)r73 == 0) {
                            m307 = y73;
                        } else {
                            u64 m304;
                            u64 l23 = 0x0;
                            for (;;) {
                                u64 v243 = self->mUnkA8;
                                u64 v244 = At<u64>((void*)v243, 0x0);
                                u64 v245 = At<u64>((void*)v244, 0x78);
                                Pair2 p74 = ((Pair2 (*)(u64, u64))v245)(v243, (u64)(u32)l23);
                                u64 r74 = p74.x;
                                u64 y74 = p74.y;
                                u64 m302;
                                if (r74 == 0) {
                                    m302 = y74;
                                } else {
                                    u64 m299;
                                    u64 l24 = r74;
                                    for (;;) {
                                        u64 v246 = self->mUnkA8;
                                        u64 v247 = At<u64>((void*)v246, 0x0);
                                        u64 v248 = At<u64>((void*)v247, 0x30);
                                        u64 r75 = ((u64 (*)(u64, u64))v248)(v246, (u64)(u32)l23);
                                        u32 t26 = (u32)((u32)r75 - 0x2u);
                                        if (t26 >= 0x3u) {
                                            if ((u32)r75 < 0x2u) {
                                                u64 v249 = self->mUnkB0;
                                                if (!(v249 == 0)) {
                                                    u64 v250 = At<u64>((void*)v249, 0x0);
                                                    u64 v251 = At<u64>((void*)v250, 0x38);
                                                    ((void (*)(u64, u64))v251)(v249, l24);
                                                }
                                            }
                                        } else {
                                            u64 v252 = self->mUnkC8;
                                            if (!(v252 == 0)) {
                                                u64 v253 = At<u64>((void*)v252, 0x0);
                                                u64 v254 = At<u64>((void*)v253, 0x38);
                                                ((void (*)(u64, u64))v254)(v252, l24);
                                            }
                                        }
                                        u64 v255 = self->mUnkA8;
                                        u64 v256 = At<u64>((void*)v255, 0x0);
                                        u64 v257 = At<u64>((void*)v256, 0x78);
                                        Pair2 p78 = ((Pair2 (*)(u64, u64))v257)(v255, (u64)(u32)l23);
                                        u64 r78 = p78.x;
                                        u64 y78 = p78.y;
                                        if (r78 != 0) {
                                            l24 = r78;
                                            continue;
                                        } else {
                                            m299 = y78;
                                            break;
                                        }
                                    }
                                    m302 = m299;
                                }
                                u32 t27 = (u32)((u32)l23 + 0x1u);
                                if (t27 != (u32)r73) {
                                    l23 = (u64)t27;
                                    continue;
                                } else {
                                    m304 = m302;
                                    break;
                                }
                            }
                            m307 = m304;
                        }
                        m312 = m307;
                    }
                    u64 v258 = self->mUnkB0;
                    u64 m323;
                    if (v258 == 0) {
                        m323 = m312;
                    } else {
                        u64 v259 = At<u64>((void*)v258, 0x0);
                        u64 v260 = At<u64>((void*)v259, 0x88);
                        Pair2 p79 = ((Pair2 (*)(u64))v260)(v258);
                        u64 r79 = p79.x;
                        u64 y79 = p79.y;
                        u64 v261 = self->mUnkB8;
                        u64 m321;
                        if (v261 == 0) {
                            m321 = y79;
                        } else {
                            u64 v262 = self->mUnkB0;
                            u64 v263 = At<u64>((void*)v262, 0x0);
                            u64 v264 = At<u64>((void*)v263, 0x60);
                            Pair2 p80 = ((Pair2 (*)(u64))v264)(v262);
                            u64 r80 = p80.x;
                            u64 y80 = p80.y;
                            u64 m319;
                            if (r80 == 0) {
                                m319 = y80;
                            } else {
                                u64 m317;
                                u64 l25 = r80;
                                for (;;) {
                                    u64 v265 = self->mUnkB8;
                                    u64 v266 = At<u64>((void*)v265, 0x0);
                                    u64 v267 = At<u64>((void*)v266, 0x18);
                                    ((void (*)(u64, u64))v267)(v265, l25);
                                    u64 v268 = self->mUnkB0;
                                    u64 v269 = At<u64>((void*)v268, 0x0);
                                    u64 v270 = At<u64>((void*)v269, 0x60);
                                    u64 r82 = ((u64 (*)(u64))v270)(v268);
                                    if (r82 != 0) {
                                        l25 = r82;
                                        continue;
                                    } else {
                                        m317 = r82;
                                        break;
                                    }
                                }
                                m319 = m317;
                            }
                            m321 = m319;
                        }
                        m323 = m321;
                    }
                    u64 v271 = self->mUnkC8;
                    u64 m330;
                    if (v271 == 0) {
                        m330 = v271;
                    } else {
                        u64 v272 = At<u64>((void*)v271, 0x0);
                        u64 v273 = At<u64>((void*)v272, 0x88);
                        ((void (*)(u64, u64))v273)(v271, m323);
                        u64 v274 = self->mUnkD0;
                        u64 m328;
                        if (v274 == 0) {
                            m328 = 0x0;
                        } else {
                            u64 v275 = self->mUnkC8;
                            u64 v276 = At<u64>((void*)v275, 0x0);
                            u64 v277 = At<u64>((void*)v276, 0x60);
                            u64 r84 = ((u64 (*)(u64))v277)(v275);
                            u64 m326;
                            if (r84 == 0) {
                                m326 = r84;
                            } else {
                                u64 m324;
                                u64 l26 = r84;
                                for (;;) {
                                    u64 v278 = self->mUnkD0;
                                    u64 v279 = At<u64>((void*)v278, 0x0);
                                    u64 v280 = At<u64>((void*)v279, 0x18);
                                    ((void (*)(u64, u64))v280)(v278, l26);
                                    u64 v281 = self->mUnkC8;
                                    u64 v282 = At<u64>((void*)v281, 0x0);
                                    u64 v283 = At<u64>((void*)v282, 0x60);
                                    u64 r86 = ((u64 (*)(u64))v283)(v281);
                                    if (r86 != 0) {
                                        l26 = r86;
                                        continue;
                                    } else {
                                        m324 = r86;
                                        break;
                                    }
                                }
                                m326 = m324;
                            }
                            m328 = m326;
                        }
                        m330 = m328;
                    }
                    m332 = m330;
                }
                m337 = m332;
            }
            m342 = m337;
        }
        m347 = m342;
    }
    return m347;
}
