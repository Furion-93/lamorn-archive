// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_71004173D0(void*) __asm__("Fn_71004173D0");
f32 Fn_71009192A8(void*, u64) __asm__("Fn_71009192A8");
Pair2 Fn_7100FE01D0(void*, u64) __asm__("Fn_7100FE01D0");
Pair2 Fn_List4174D8_Erase(void*, u64) __asm__("_ZN10List4174D85EraseEP10Node35E700");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj416F44 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x14];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x10];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x30];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x10];
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x10];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u8 mPad1C0[0x8];
    u64 mUnk1C8;  // 0x1C8
};

u64 Fn_7100416F44(Obj416F44* self, u64 a1, f32 f0) __asm__("Fn_7100416F44");

// 0x7100416F44
u64 Fn_7100416F44(Obj416F44* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk1C8;
    u64 m32;
    u64 m33;
    if (v0 != 0) {
        u64 l0 = v0;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v1 = At<u64>((void*)l0, 0x10);
            if (v1 != 0) {
                l0 = v1;
                continue;
            } else {
                break;
            }
        }
        u64 v2 = self->mUnk1C8;
        u64 m26;
        u64 m27;
        if (v2 == 0) {
            m26 = (u64)(u64)self;
            m27 = v2;
        } else {
            u64 m5;
            f32 l1 = f0;
            u64 l2 = (u64)(u64)self;
            u64 l3 = v2;
            for (;;) {
                u64 v3 = At<u64>((void*)l3, 0x10);
                f32 r0 = Fn_71009192A8((u8*)self + 0x1C8, l3);
                if (v3 != 0) {
                    f32 nl1 = r0;
                    u64 nl2 = 0x0;
                    u64 nl3 = v3;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m5 = 0x0;
                    break;
                }
            }
            u64 v4 = self->mUnk1C8;
            u64 m19;
            u64 m20;
            if (v4 == 0) {
                m19 = m5;
                m20 = v4;
            } else {
                u64 m12;
                u64 m13;
                u64 l4 = m5;
                u64 l5 = v4;
                for (;;) {
                    u64 v5 = At<u64>((void*)l5, 0x10);
                    u64 r1 = ((u64 (*)(void*, u64))Fn_71009192A8)((u8*)self + 0x1C8, l5);
                    if (v5 == 0) {
                        m12 = r1;
                        m13 = v5;
                        break;
                    } else {
                        u64 nl4 = r1;
                        u64 nl5 = v5;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                m19 = m12;
                m20 = m13;
            }
            m26 = m19;
            m27 = m20;
        }
        m32 = m26;
        m33 = m27;
    } else {
        m32 = (u64)(u64)self;
        m33 = a1;
    }
    u64 v6 = self->mUnk1B0;
    if (v6 != 0) {
        u64 l6 = v6;
        for (;;) {
            At<u64>((void*)l6, 0x38) = 0x0;
            u64 v7 = At<u64>((void*)l6, 0x10);
            if (v7 != 0) {
                l6 = v7;
                continue;
            } else {
                break;
            }
        }
        u64 v8 = self->mUnk1B0;
        if (!(v8 == 0)) {
            u64 l7 = v8;
            for (;;) {
                u64 v9 = self->mUnk1B0;
                u64 v10 = At<u64>((void*)l7, 0x10);
                if (!(v9 != l7)) {
                    self->mUnk1B0 = v10;
                }
                u64 v11 = self->mUnk1B8;
                if (!(v11 != l7)) {
                    u64 v12 = At<u64>((void*)l7, 0x8);
                    self->mUnk1B8 = v12;
                }
                u64 v13 = At<u64>(self, 0x1C0);
                At<void*>(self, 0x1C0) = (u8*)v13 - 0x1;
                u64 v14 = At<u64>((void*)l7, 0x8);
                if (v14 != 0) {
                    u64 v15 = At<u64>((void*)l7, 0x10);
                    At<u64>((void*)v14, 0x10) = v15;
                }
                u64 v16 = At<u64>((void*)l7, 0x10);
                if (v16 != 0) {
                    u64 v17 = At<u64>((void*)l7, 0x8);
                    At<u64>((void*)v16, 0x8) = v17;
                }
                At<u64>((void*)l7, 0x8) = 0x0;
                At<u64>((void*)l7, 0x10) = 0x0;
                if (v10 != 0) {
                    l7 = v10;
                    continue;
                } else {
                    break;
                }
            }
            u64 v18 = self->mUnk1B0;
            if (!(v18 == 0)) {
                u64 l8 = v18;
                for (;;) {
                    u64 v19 = self->mUnk1B0;
                    u64 v20 = At<u64>((void*)l8, 0x10);
                    if (!(v19 != l8)) {
                        self->mUnk1B0 = v20;
                    }
                    u64 v21 = self->mUnk1B8;
                    if (!(v21 != l8)) {
                        u64 v22 = At<u64>((void*)l8, 0x8);
                        self->mUnk1B8 = v22;
                    }
                    u64 v23 = At<u64>(self, 0x1C0);
                    At<void*>(self, 0x1C0) = (u8*)v23 - 0x1;
                    u64 v24 = At<u64>((void*)l8, 0x8);
                    if (v24 != 0) {
                        u64 v25 = At<u64>((void*)l8, 0x10);
                        At<u64>((void*)v24, 0x10) = v25;
                    }
                    u64 v26 = At<u64>((void*)l8, 0x10);
                    if (v26 != 0) {
                        u64 v27 = At<u64>((void*)l8, 0x8);
                        At<u64>((void*)v26, 0x8) = v27;
                    }
                    At<u64>((void*)l8, 0x8) = 0x0;
                    At<u64>((void*)l8, 0x10) = 0x0;
                    if (v20 == 0) {
                        break;
                    } else {
                        l8 = v20;
                        continue;
                    }
                }
            }
        }
    }
    u64 v28 = self->mUnk198;
    u64 m88;
    u64 m89;
    if (v28 != 0) {
        u64 l9 = v28;
        for (;;) {
            At<u64>((void*)l9, 0x38) = 0x0;
            u64 v29 = At<u64>((void*)l9, 0x10);
            if (v29 != 0) {
                l9 = v29;
                continue;
            } else {
                break;
            }
        }
        u64 v30 = self->mUnk198;
        u64 m81;
        u64 m82;
        if (v30 == 0) {
            m81 = m32;
            m82 = m33;
        } else {
            u64 m57;
            u64 m58;
            u64 l10 = m32;
            u64 l11 = v30;
            for (;;) {
                Pair2 p2 = Fn_7100FE01D0((u8*)self + 0x198, l11);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                if (r2 != 0) {
                    u64 nl10 = r2;
                    u64 nl11 = r2;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m57 = r2;
                    m58 = y2;
                    break;
                }
            }
            u64 v31 = self->mUnk198;
            u64 m73;
            u64 m74;
            if (v31 == 0) {
                m73 = m57;
                m74 = m58;
            } else {
                u64 m65;
                u64 m66;
                u64 l12 = m57;
                u64 l13 = v31;
                for (;;) {
                    Pair2 p3 = Fn_7100FE01D0((u8*)self + 0x198, l13);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    if (r3 == 0) {
                        m65 = r3;
                        m66 = y3;
                        break;
                    } else {
                        u64 nl12 = r3;
                        u64 nl13 = r3;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    }
                }
                m73 = m65;
                m74 = m66;
            }
            m81 = m73;
            m82 = m74;
        }
        m88 = m81;
        m89 = m82;
    } else {
        m88 = m32;
        m89 = m33;
    }
    u64 v32 = self->mUnk180;
    u64 m128;
    if (v32 != 0) {
        u64 l14 = v32;
        for (;;) {
            At<u64>((void*)l14, 0x38) = 0x0;
            u64 v33 = At<u64>((void*)l14, 0x10);
            if (v33 != 0) {
                l14 = v33;
                continue;
            } else {
                break;
            }
        }
        u64 v34 = self->mUnk180;
        u64 m121;
        if (v34 == 0) {
            m121 = m89;
        } else {
            u64 m96;
            u64 m97;
            u64 l15 = m88;
            u64 l16 = v34;
            for (;;) {
                Pair2 p4 = Fn_List4174D8_Erase((u8*)self + 0x180, l16);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                if (r4 != 0) {
                    u64 nl15 = r4;
                    u64 nl16 = r4;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    m96 = r4;
                    m97 = y4;
                    break;
                }
            }
            u64 v35 = self->mUnk180;
            u64 m113;
            if (v35 == 0) {
                m113 = m97;
            } else {
                u64 m105;
                u64 l17 = m96;
                u64 l18 = v35;
                for (;;) {
                    Pair2 p5 = Fn_List4174D8_Erase((u8*)self + 0x180, l18);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    if (r5 == 0) {
                        m105 = y5;
                        break;
                    } else {
                        u64 nl17 = r5;
                        u64 nl18 = r5;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    }
                }
                m113 = m105;
            }
            m121 = m113;
        }
        m128 = m121;
    } else {
        m128 = m89;
    }
    Fn_71004173D0((u8*)self + 0x168);
    u64 r7 = Fn_71004173D0((u8*)self + 0x150);
    u64 v36 = self->mUnk148;
    u64 m140;
    u64 m141;
    if (v36 != 0) {
        u64 v37 = At<u64>(G_710182C348, 0x10);
        u64 v38 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v36 - v38);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v37) + t2;
        u64 v39 = At<u64>((void*)t3, 0x0);
        u64 v40 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (u64)((v39 == 0x0ull) ? v40 : v39);
        u64 m134;
        u64 m135;
        if (t4 == 0) {
            m134 = t4;
            m135 = v36;
        } else {
            u64 v41 = At<u64>((void*)t4, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x30);
            Pair2 p8 = ((Pair2 (*)(u64, u64))v42)(t4, v36);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            m134 = r8;
            m135 = y8;
        }
        m140 = m134;
        m141 = m135;
    } else {
        m140 = r7;
        m141 = v36;
    }
    u64 v43 = self->mUnk130;
    u64 v44 = (u64)(s32)self->mUnk128;
    u64 m150;
    u64 m148;
    u64 m149;
    if ((u32)v44 == 0) {
        m150 = v43;
        m148 = m140;
        m149 = m141;
    } else {
        u64 t5 = (u64)(v43 + (v44 << 4));
        u64 m146;
        u64 m147;
        u64 l19 = m140;
        u64 l20 = m141;
        u64 l21 = v43;
        for (;;) {
            u64 v45 = At<u64>((void*)l21, 0x8);
            u32 m143;
            u32 t7 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m143 = t7;
            u64 m144;
            u64 m145;
            if ((s32)m143 <= (s32)0x0u) {
                u64 v46 = At<u64>((void*)l21, 0x8);
                u64 v47 = At<u64>((void*)v46, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x8);
                Pair2 p9 = ((Pair2 (*)(u64, u64))v48)(v46, l20);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                m144 = r9;
                m145 = y9;
            } else {
                m144 = l19;
                m145 = l20;
            }
            if ((u64)((u64)l21 + 0x10) != t5) {
                u64 nl19 = m144;
                u64 nl20 = m145;
                u64 nl21 = (u64)((u64)l21 + 0x10);
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                continue;
            } else {
                m146 = m144;
                m147 = m145;
                break;
            }
        }
        u64 v49 = self->mUnk130;
        m150 = v49;
        m148 = m146;
        m149 = m147;
    }
    u64 m153;
    u64 m154;
    if (m150 != 0) {
        u64 v50 = At<u64>(G_710182C348, 0x10);
        u64 v51 = At<u64>(G_710182C348, 0);
        u64 t10 = (u64)(m150 - v51);
        u64 t11 = (u64)(t10 >> 17);
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
        u64 t13 = (u64)((u8*)v50) + t12;
        u64 v52 = At<u64>((void*)t13, 0x0);
        u64 v53 = At<u64>(G_710182C348, 0x20);
        u64 t14 = (u64)((v52 == 0x0ull) ? v53 : v52);
        u64 m151;
        u64 m152;
        if (t14 == 0) {
            m151 = t14;
            m152 = m149;
        } else {
            u64 v54 = At<u64>((void*)t14, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x30);
            Pair2 p10 = ((Pair2 (*)(u64, u64))v55)(t14, m150);
            u64 r10 = p10.x;
            u64 y10 = p10.y;
            m151 = r10;
            m152 = y10;
        }
        m153 = m151;
        m154 = m152;
    } else {
        m153 = m148;
        m154 = m149;
    }
    u32 v56 = self->mUnk110;
    u64 m163;
    if ((s32)v56 >= (s32)0x1u) {
        u64 m160;
        u64 l22 = m153;
        u64 l23 = m154;
        u64 l24 = 0x0;
        u64 l25 = (u64)((u64)self + 0x118);
        for (;;) {
            u64 t15 = (u64)(l25 + (l24 << 4));
            u64 v57 = At<u64>((void*)t15, 0x8);
            u32 m155;
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m155 = t17;
            u64 m157;
            u64 m158;
            if ((s32)m155 <= (s32)0x0u) {
                u64 v58 = At<u64>((void*)t15, 0x8);
                u64 v59 = At<u64>((void*)v58, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x8);
                Pair2 p11 = ((Pair2 (*)(u64, u64))v60)(v58, l23);
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                m157 = r11;
                m158 = y11;
            } else {
                m157 = l22;
                m158 = l23;
            }
            u64 v61 = (u64)(s32)self->mUnk110;
            if ((s64)(u64)((u64)l24 + 0x1) >= (s64)v61) {
                m160 = m158;
                break;
            } else {
                u64 nl22 = m157;
                u64 nl23 = m158;
                u64 nl24 = (u64)((u64)l24 + 0x1);
                l22 = nl22;
                l23 = nl23;
                l24 = nl24;
                continue;
            }
        }
        m163 = m160;
    } else {
        m163 = m154;
    }
    u64 v62 = self->mUnk100;
    u64 m167;
    if (v62 != 0) {
        self->mUnk100 = 0x0;
        u64 v63 = At<u64>((void*)v62, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x8);
        Pair2 p12 = ((Pair2 (*)(u64, u64))v64)(v62, m163);
        u64 r12 = p12.x;
        u64 y12 = p12.y;
        m167 = y12;
    } else {
        m167 = m163;
    }
    u64 v65 = self->mUnkC8;
    u64 m169;
    if (v65 == 0) {
        m169 = m167;
    } else {
        u64 v66 = At<u64>((void*)v65, 0x0);
        u64 v67 = At<u64>((void*)v66, 0x8);
        Pair2 p13 = ((Pair2 (*)(u64, void*))v67)(v65, (u8*)self + 0xC0);
        u64 r13 = p13.x;
        u64 y13 = p13.y;
        m169 = y13;
    }
    u64 v68 = self->mUnk88;
    self->mUnkC8 = 0x0;
    u64 m171;
    u64 m170;
    if (v68 == 0) {
        m171 = m169;
        m170 = v68;
    } else {
        u64 v69 = At<u64>((void*)v68, 0x0);
        u64 v70 = At<u64>((void*)v69, 0x8);
        Pair2 p14 = ((Pair2 (*)(u64, void*))v70)(v68, (u8*)self + 0x80);
        u64 r14 = p14.x;
        u64 y14 = p14.y;
        m171 = y14;
        m170 = r14;
    }
    self->mUnk88 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v71 = (u32)self->mUnk28;
    u64 m174;
    u64 m175;
    if (v71 != 0) {
        u64 v72 = self->mUnk30;
        u64 m172;
        u64 m173;
        if (v72 == 0) {
            m172 = v72;
            m173 = m171;
        } else {
            u64 v73 = At<u64>((void*)v72, 0x0);
            u64 v74 = At<u64>((void*)v73, 0x8);
            Pair2 p15 = ((Pair2 (*)(u64, u64))v74)(v72, m171);
            u64 r15 = p15.x;
            u64 y15 = p15.y;
            m172 = r15;
            m173 = y15;
        }
        m174 = m172;
        m175 = m173;
    } else {
        m174 = m170;
        m175 = m171;
    }
    u32 v75 = (u32)self->mUnk08;
    if (v75 != 0) {
        u64 v76 = self->mUnk10;
        if (v76 == 0) {
            return m174;
        } else {
            Fn_SharedArrays_D1Ev(v76);
            u64 v77 = At<u64>(G_710182C348, 0x10);
            u64 v78 = At<u64>(G_710182C348, 0);
            u64 t20 = (u64)(v76 - v78);
            u64 t21 = (u64)(t20 >> 17);
            u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
            u64 t23 = (u64)((u8*)v77) + t22;
            u64 v79 = At<u64>((void*)t23, 0x0);
            u64 v80 = At<u64>(G_710182C348, 0x20);
            u64 t24 = (u64)((v79 == 0x0ull) ? v80 : v79);
            if (t24 == 0) {
                return t24;
            } else {
                u64 v81 = At<u64>((void*)t24, 0x0);
                u64 v82 = At<u64>((void*)v81, 0x30);
                return ((u64 (*)(u64, u64, u64))v82)(t24, v76, v82);
            }
        }
    } else {
        return m174;
    }
}
