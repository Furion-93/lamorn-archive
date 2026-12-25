// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_71004E50A4(u64, u64, u64) __asm__("Fn_71004E50A4");
Pair2 Fn_710091F384(void*, u64, u64) __asm__("Fn_710091F384");
u64 Fn_DetachAllNodes2F7254(void*, u64) __asm__("_Z20DetachAllNodes2F7254P9TListBaseI9OwnedNodeE");
void Fn_SharedArrays_D1Ev(u64, u64, u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjBCD018 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x38];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x38];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x38];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x38];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x38];
    u64 mUnk208;  // 0x208
    u8 mPad210[0x30];
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u8 mPad258[0x10];
    u64 mUnk268;  // 0x268
    u8 mPad270[0x78];
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0x28];
    u64 mUnk318;  // 0x318
    u8 mPad320[0x30];
    u32 mUnk350;  // 0x350
    u8 mPad354[0x4];
    u64 mUnk358;  // 0x358
    u8 mPad360[0x50];
    u64 mUnk3B0;  // 0x3B0
    u8 mPad3B8[0x8];
    u64 mUnk3C0;  // 0x3C0
    u8 mPad3C8[0x8];
    u64 mUnk3D0;  // 0x3D0
    u8 mPad3D8[0x8];
    u64 mUnk3E0;  // 0x3E0
    u64 mUnk3E8;  // 0x3E8
    u8 mPad3F0[0x70];
    u64 mUnk460;  // 0x460
    u8 mPad468[0x8];
    u64 mUnk470;  // 0x470
    u8 mPad478[0x48];
    u64 mUnk4C0;  // 0x4C0
};

u64 Fn_7100BCD018(ObjBCD018* self) __asm__("Fn_7100BCD018");

// 0x7100BCD018
u64 Fn_7100BCD018(ObjBCD018* self) {
    u64 v0 = self->mUnk4C0;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v1);
        u64 v2 = At<u64>(G_710182C348, 0x10);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v2) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = G_710182C368;
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        if (!(t4 == 0)) {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk470;
    if (v7 != 0) {
        u64 v8 = At<u64>(G_710182C348, 0);
        u64 t5 = (u64)(v7 - v8);
        u64 v9 = At<u64>(G_710182C348, 0x10);
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)v9) + t7;
        u64 v10 = At<u64>((void*)t8, 0x0);
        u64 v11 = G_710182C368;
        u64 t9 = (u64)((v10 == 0x0ull) ? v11 : v10);
        if (!(t9 == 0)) {
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            ((void (*)(u64, u64))v13)(t9, v7);
        }
    }
    u64 v14 = self->mUnk460;
    u64 m98;
    if (v14 != 0) {
        u64 v15 = At<u64>(G_710182C348, 0);
        u64 t10 = (u64)(v14 - v15);
        u64 v16 = At<u64>(G_710182C348, 0x10);
        u64 t11 = (u64)(t10 >> 17);
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
        u64 t13 = (u64)((u8*)v16) + t12;
        u64 v17 = At<u64>((void*)t13, 0x0);
        u64 v18 = G_710182C368;
        u64 t14 = (u64)((v17 == 0x0ull) ? v18 : v17);
        u64 m80;
        if (t14 == 0) {
            m80 = v14;
        } else {
            u64 v19 = At<u64>((void*)t14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v20)(t14, v14);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m80 = y2;
        }
        m98 = m80;
    } else {
        m98 = v14;
    }
    u64 r3 = Fn_DetachAllNodes2F7254((u8*)self + 0x440, m98);
    u64 v21 = self->mUnk3E8;
    u64 m146;
    u64 m144;
    if (v21 != 0) {
        u64 l0 = v21;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v22 = At<u64>((void*)l0, 0x10);
            if (v22 != 0) {
                l0 = v22;
                continue;
            } else {
                break;
            }
        }
        u64 v23 = self->mUnk3E8;
        u64 m138;
        u64 m136;
        if (v23 == 0) {
            m138 = 0x0;
            m136 = r3;
        } else {
            u64 m112;
            u64 m114;
            u64 l1 = v23;
            for (;;) {
                Pair2 p4 = Fn_710091F384((u8*)self + 0x3E8, l1, JUNK_X(2));
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                if (r4 != 0) {
                    l1 = r4;
                    continue;
                } else {
                    m112 = r4;
                    m114 = y4;
                    break;
                }
            }
            u64 v24 = self->mUnk3E8;
            u64 m130;
            u64 m128;
            if (v24 == 0) {
                m130 = m114;
                m128 = m112;
            } else {
                u64 m122;
                u64 m120;
                u64 l2 = m112;
                u64 l3 = v24;
                for (;;) {
                    Pair2 p5 = Fn_710091F384((u8*)self + 0x3E8, l3, JUNK_X(2));
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    if (r5 == 0) {
                        m122 = y5;
                        m120 = r5;
                        break;
                    } else {
                        u64 nl2 = r5;
                        u64 nl3 = r5;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
                m130 = m122;
                m128 = m120;
            }
            m138 = m130;
            m136 = m128;
        }
        m146 = m138;
        m144 = m136;
    } else {
        m146 = 0x0;
        m144 = r3;
    }
    u64 v25 = self->mUnk3E0;
    u64 m164;
    u64 m162;
    if (v25 != 0) {
        u64 v26 = At<u64>(G_710182C348, 0);
        u64 t15 = (u64)(v25 - v26);
        u64 v27 = At<u64>(G_710182C348, 0x10);
        u64 t16 = (u64)(t15 >> 17);
        u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
        u64 t18 = (u64)((u8*)v27) + t17;
        u64 v28 = At<u64>((void*)t18, 0x0);
        u64 v29 = G_710182C368;
        u64 t19 = (u64)((v28 == 0x0ull) ? v29 : v28);
        u64 m155;
        u64 m153;
        if (t19 == 0) {
            m155 = m146;
            m153 = t19;
        } else {
            u64 v30 = At<u64>((void*)t19, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x30);
            u64 r6 = ((u64 (*)(u64, u64, u64))v31)(t19, v25, m146);
            m155 = 0x0;
            m153 = r6;
        }
        m164 = m155;
        m162 = m153;
    } else {
        m164 = m146;
        m162 = m144;
    }
    u64 v32 = self->mUnk3D0;
    u64 m182;
    u64 m180;
    if (v32 != 0) {
        u64 v33 = At<u64>(G_710182C348, 0);
        u64 t20 = (u64)(v32 - v33);
        u64 v34 = At<u64>(G_710182C348, 0x10);
        u64 t21 = (u64)(t20 >> 17);
        u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
        u64 t23 = (u64)((u8*)v34) + t22;
        u64 v35 = At<u64>((void*)t23, 0x0);
        u64 v36 = G_710182C368;
        u64 t24 = (u64)((v35 == 0x0ull) ? v36 : v35);
        u64 m173;
        u64 m171;
        if (t24 == 0) {
            m173 = m164;
            m171 = t24;
        } else {
            u64 v37 = At<u64>((void*)t24, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x30);
            u64 r7 = ((u64 (*)(u64, u64, u64))v38)(t24, v32, m164);
            m173 = 0x0;
            m171 = r7;
        }
        m182 = m173;
        m180 = m171;
    } else {
        m182 = m164;
        m180 = m162;
    }
    u64 v39 = self->mUnk3C0;
    u64 m200;
    u64 m198;
    if (v39 != 0) {
        u64 v40 = At<u64>(G_710182C348, 0);
        u64 t25 = (u64)(v39 - v40);
        u64 v41 = At<u64>(G_710182C348, 0x10);
        u64 t26 = (u64)(t25 >> 17);
        u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
        u64 t28 = (u64)((u8*)v41) + t27;
        u64 v42 = At<u64>((void*)t28, 0x0);
        u64 v43 = G_710182C368;
        u64 t29 = (u64)((v42 == 0x0ull) ? v43 : v42);
        u64 m191;
        u64 m189;
        if (t29 == 0) {
            m191 = m182;
            m189 = t29;
        } else {
            u64 v44 = At<u64>((void*)t29, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x30);
            u64 r8 = ((u64 (*)(u64, u64, u64))v45)(t29, v39, m182);
            m191 = 0x0;
            m189 = r8;
        }
        m200 = m191;
        m198 = m189;
    } else {
        m200 = m182;
        m198 = m180;
    }
    u64 v46 = self->mUnk3B0;
    u64 m216;
    u64 m218;
    if (v46 != 0) {
        u64 v47 = At<u64>(G_710182C348, 0);
        u64 t30 = (u64)(v46 - v47);
        u64 v48 = At<u64>(G_710182C348, 0x10);
        u64 t31 = (u64)(t30 >> 17);
        u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
        u64 t33 = (u64)((u8*)v48) + t32;
        u64 v49 = At<u64>((void*)t33, 0x0);
        u64 v50 = G_710182C368;
        u64 t34 = (u64)((v49 == 0x0ull) ? v50 : v49);
        u64 m207;
        u64 m209;
        if (t34 == 0) {
            m207 = t34;
            m209 = m200;
        } else {
            u64 v51 = At<u64>((void*)t34, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x30);
            u64 r9 = ((u64 (*)(u64, u64, u64))v52)(t34, v46, m200);
            m207 = r9;
            m209 = 0x0;
        }
        m216 = m207;
        m218 = m209;
    } else {
        m216 = m198;
        m218 = m200;
    }
    u64 v53 = self->mUnk358;
    u64 v54 = (u64)(s32)self->mUnk350;
    u64 m251;
    u64 m252;
    u64 m250;
    if ((u32)v54 == 0) {
        m251 = v53;
        m252 = m218;
        m250 = m216;
    } else {
        u64 t35 = (u64)(v54 + (v54 << 2));
        u64 t36 = (u64)(t35 << 4);
        u64 m241;
        u64 l4 = m216;
        u8* l6 = (u8*)(v53);
        u8* e5 = (u8*)((u64)(l6 + (t36)));
        for (;;) {
            u64 v55 = At<u64>(l6, 0x40);
            u64 m233;
            if (v55 != 0) {
                u64 v56 = At<u64>(G_710182C348, 0);
                u64 t37 = (u64)(v55 - v56);
                u64 v57 = At<u64>(G_710182C348, 0x10);
                u64 t38 = (u64)(t37 >> 17);
                u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);
                u64 t40 = (u64)((u8*)v57) + t39;
                u64 v58 = At<u64>((void*)t40, 0x0);
                u64 v59 = G_710182C368;
                u64 t41 = (u64)((v58 == 0x0ull) ? v59 : v58);
                u64 m225;
                if (t41 == 0) {
                    m225 = t41;
                } else {
                    u64 v60 = At<u64>((void*)t41, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x30);
                    u64 r10 = ((u64 (*)(u64, u64, u64))v61)(t41, v55, JUNK_X(2));
                    m225 = r10;
                }
                m233 = m225;
            } else {
                m233 = l4;
            }
            u8* nl6 = l6 + 0x50;
            if (nl6 != e5) {
                u64 nl4 = m233;
                l4 = nl4;
                l6 = nl6;
                continue;
            } else {
                m241 = m233;
                break;
            }
        }
        u64 v62 = self->mUnk358;
        m251 = v62;
        m252 = 0x0;
        m250 = m241;
    }
    u64 m270;
    u64 m272;
    u64 m271;
    if (m251 != 0) {
        u64 v63 = At<u64>(G_710182C348, 0);
        u64 t43 = (u64)(m251 - v63);
        u64 v64 = At<u64>(G_710182C348, 0x10);
        u64 t44 = (u64)(t43 >> 17);
        u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
        u64 t46 = (u64)((u8*)v64) + t45;
        u64 v65 = At<u64>((void*)t46, 0x0);
        u64 v66 = G_710182C368;
        u64 t47 = (u64)((v65 == 0x0ull) ? v66 : v65);
        u64 m261;
        u64 m263;
        u64 m262;
        if (t47 == 0) {
            m261 = t47;
            m263 = m252;
            m262 = m251;
        } else {
            u64 v67 = At<u64>((void*)t47, 0x0);
            u64 v68 = At<u64>((void*)v67, 0x30);
            Pair2 p11 = ((Pair2 (*)(u64, u64, u64))v68)(t47, m251, m252);
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            m261 = r11;
            m263 = 0x0;
            m262 = y11;
        }
        m270 = m261;
        m272 = m263;
        m271 = m262;
    } else {
        m270 = m250;
        m272 = m252;
        m271 = m251;
    }
    u64 v69 = self->mUnk318;
    u64 m315;
    u64 m314;
    if (v69 != 0) {
        u64 l7 = v69;
        for (;;) {
            At<u64>((void*)l7, 0x38) = 0x0;
            u64 v70 = At<u64>((void*)l7, 0x10);
            if (v70 != 0) {
                l7 = v70;
                continue;
            } else {
                break;
            }
        }
        u64 v71 = self->mUnk318;
        u64 m306;
        u64 m305;
        if (v71 == 0) {
            m306 = m272;
            m305 = m271;
        } else {
            u64 m280;
            u64 m282;
            u64 m281;
            u64 l8 = m270;
            u64 l9 = v71;
            for (;;) {
                Pair2 p12 = Fn_710091F384((u8*)self + 0x318, l9, JUNK_X(2));
                u64 r12 = p12.x;
                u64 y12 = p12.y;
                if (r12 != 0) {
                    u64 nl8 = r12;
                    u64 nl9 = r12;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m280 = r12;
                    m282 = y12;
                    m281 = y12;
                    break;
                }
            }
            u64 v72 = self->mUnk318;
            u64 m298;
            u64 m297;
            if (v72 == 0) {
                m298 = m282;
                m297 = m281;
            } else {
                u64 m290;
                u64 m289;
                u64 l10 = m280;
                u64 l11 = v72;
                for (;;) {
                    Pair2 p13 = Fn_710091F384((u8*)self + 0x318, l11, JUNK_X(2));
                    u64 r13 = p13.x;
                    u64 y13 = p13.y;
                    if (r13 == 0) {
                        m290 = y13;
                        m289 = y13;
                        break;
                    } else {
                        u64 nl10 = r13;
                        u64 nl11 = r13;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    }
                }
                m298 = m290;
                m297 = m289;
            }
            m306 = m298;
            m305 = m297;
        }
        m315 = m306;
        m314 = m305;
    } else {
        m315 = m272;
        m314 = m271;
    }
    u64 v73 = self->mUnk2E8;
    u64 m382;
    u64 m384;
    if (v73 == 0) {
        m382 = m314;
        m384 = m315;
    } else {
        self->mUnk2E8 = 0x0;
        u64 v74 = At<u64>((void*)v73, 0x20);
        u64 m333;
        u64 m334;
        if (v74 != 0) {
            u64 v75 = At<u64>(G_710182C348, 0);
            u64 t48 = (u64)(v74 - v75);
            u64 v76 = At<u64>(G_710182C348, 0x10);
            u64 t49 = (u64)(t48 >> 17);
            u64 t50 = (u64)(t49 & 0x7FFFFFFFFFF8ull);
            u64 t51 = (u64)((u8*)v76) + t50;
            u64 v77 = At<u64>((void*)t51, 0x0);
            u64 v78 = G_710182C368;
            u64 t52 = (u64)((v77 == 0x0ull) ? v78 : v77);
            u64 m324;
            u64 m325;
            if (t52 == 0) {
                m324 = v74;
                m325 = m315;
            } else {
                u64 v79 = At<u64>((void*)t52, 0x0);
                u64 v80 = At<u64>((void*)v79, 0x30);
                Pair2 p14 = ((Pair2 (*)(u64, u64, u64))v80)(t52, v74, m315);
                u64 r14 = p14.x;
                u64 y14 = p14.y;
                m324 = y14;
                m325 = 0x0;
            }
            m333 = m324;
            m334 = m325;
        } else {
            m333 = v74;
            m334 = m315;
        }
        u64 v81 = At<u64>((void*)v73, 0x10);
        u32 m338;
        u32 t54 = __atomic_sub_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m338 = t54;
        u64 m344;
        u64 m346;
        if ((s32)m338 > (s32)0x0u) {
            m344 = m333;
            m346 = m334;
        } else {
            u64 v82 = At<u64>((void*)v73, 0x10);
            u64 v83 = At<u64>((void*)v82, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x8);
            Pair2 p15 = ((Pair2 (*)(u64, u64, u64))v84)(v82, m333, m334);
            u64 r15 = p15.x;
            u64 y15 = p15.y;
            m344 = y15;
            m346 = 0x0;
        }
        u64 v85 = At<u64>((void*)v73, 0x0);
        u64 m364;
        u64 m362;
        if (v85 == 0) {
            m364 = m346;
            m362 = m344;
        } else {
            At<u64>((void*)v73, 0x0) = 0x0;
            Pair2 p16 = Fn_71004E50A4(v85, m344, m346);
            u64 r16 = p16.x;
            u64 y16 = p16.y;
            u64 v86 = At<u64>(G_710182C348, 0);
            u64 t57 = (u64)(v85 - v86);
            u64 v87 = At<u64>(G_710182C348, 0x10);
            u64 t58 = (u64)(t57 >> 17);
            u64 t59 = (u64)(t58 & 0x7FFFFFFFFFF8ull);
            u64 t60 = (u64)((u8*)v87) + t59;
            u64 v88 = At<u64>((void*)t60, 0x0);
            u64 v89 = G_710182C368;
            u64 t61 = (u64)((v88 == 0x0ull) ? v89 : v88);
            u64 m354;
            if (t61 == 0) {
                m354 = y16;
            } else {
                u64 v90 = At<u64>((void*)t61, 0x0);
                u64 v91 = At<u64>((void*)v90, 0x30);
                Pair2 p17 = ((Pair2 (*)(u64, u64))v91)(t61, v85);
                u64 r17 = p17.x;
                u64 y17 = p17.y;
                m354 = y17;
            }
            m364 = 0x0;
            m362 = m354;
        }
        u64 v92 = At<u64>(G_710182C348, 0);
        u64 t62 = (u64)(v73 - v92);
        u64 v93 = At<u64>(G_710182C348, 0x10);
        u64 t63 = (u64)(t62 >> 17);
        u64 t64 = (u64)(t63 & 0x7FFFFFFFFFF8ull);
        u64 t65 = (u64)((u8*)v93) + t64;
        u64 v94 = At<u64>((void*)t65, 0x0);
        u64 v95 = G_710182C368;
        u64 t66 = (u64)((v94 == 0x0ull) ? v95 : v94);
        u64 m372;
        u64 m374;
        if (t66 == 0) {
            m372 = m362;
            m374 = m364;
        } else {
            u64 v96 = At<u64>((void*)t66, 0x0);
            u64 v97 = At<u64>((void*)v96, 0x30);
            Pair2 p18 = ((Pair2 (*)(u64, u64, u64))v97)(t66, v73, m364);
            u64 r18 = p18.x;
            u64 y18 = p18.y;
            m372 = y18;
            m374 = 0x0;
        }
        m382 = m372;
        m384 = m374;
    }
    u64 v98 = self->mUnk268;
    u32 m389;
    u32 t68 = __atomic_sub_fetch((u32*)((u8*)v98 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m389 = t68;
    u64 m395;
    u64 m397;
    if ((s32)m389 > (s32)0x0u) {
        m395 = m382;
        m397 = m384;
    } else {
        u64 v99 = self->mUnk268;
        u64 v100 = At<u64>((void*)v99, 0x0);
        u64 v101 = At<u64>((void*)v100, 0x8);
        Pair2 p19 = ((Pair2 (*)(u64, u64, u64))v101)(v99, m382, m384);
        u64 r19 = p19.x;
        u64 y19 = p19.y;
        m395 = y19;
        m397 = 0x0;
    }
    u64 v102 = self->mUnk250;
    u64 m405;
    u64 m407;
    if (v102 != 0) {
        self->mUnk250 = 0x0;
        u64 v103 = At<u64>((void*)v102, 0x0);
        u64 v104 = At<u64>((void*)v103, 0x8);
        Pair2 p20 = ((Pair2 (*)(u64, u64, u64))v104)(v102, m395, m397);
        u64 r20 = p20.x;
        u64 y20 = p20.y;
        m405 = y20;
        m407 = 0x0;
    } else {
        m405 = m395;
        m407 = m397;
    }
    u64 v105 = self->mUnk248;
    u64 m415;
    u64 m417;
    if (v105 != 0) {
        self->mUnk248 = 0x0;
        u64 v106 = At<u64>((void*)v105, 0x0);
        u64 v107 = At<u64>((void*)v106, 0x8);
        Pair2 p21 = ((Pair2 (*)(u64, u64, u64))v107)(v105, m405, m407);
        u64 r21 = p21.x;
        u64 y21 = p21.y;
        m415 = y21;
        m417 = 0x0;
    } else {
        m415 = m405;
        m417 = m407;
    }
    u64 v108 = self->mUnk240;
    u64 m427;
    u64 m425;
    if (v108 != 0) {
        self->mUnk240 = 0x0;
        u64 v109 = At<u64>((void*)v108, 0x0);
        u64 v110 = At<u64>((void*)v109, 0x8);
        Pair2 p22 = ((Pair2 (*)(u64, u64, u64))v110)(v108, m415, m417);
        u64 r22 = p22.x;
        u64 y22 = p22.y;
        m427 = 0x0;
        m425 = y22;
    } else {
        m427 = m417;
        m425 = m415;
    }
    u64 v111 = self->mUnk208;
    u64 m437;
    u64 m435;
    if (v111 == 0) {
        m437 = m427;
        m435 = m425;
    } else {
        u64 v112 = At<u64>((void*)v111, 0x0);
        u64 v113 = At<u64>((void*)v112, 0x8);
        Pair2 p23 = ((Pair2 (*)(u64, void*, u64))v113)(v111, (u8*)self + 0x200, m427);
        u64 r23 = p23.x;
        u64 y23 = p23.y;
        m437 = 0x0;
        m435 = y23;
    }
    u64 v114 = self->mUnk1C8;
    self->mUnk208 = 0x0;
    u64 m447;
    u64 m445;
    if (v114 == 0) {
        m447 = m437;
        m445 = m435;
    } else {
        u64 v115 = At<u64>((void*)v114, 0x0);
        u64 v116 = At<u64>((void*)v115, 0x8);
        Pair2 p24 = ((Pair2 (*)(u64, void*, u64))v116)(v114, (u8*)self + 0x1C0, m437);
        u64 r24 = p24.x;
        u64 y24 = p24.y;
        m447 = 0x0;
        m445 = y24;
    }
    u64 v117 = self->mUnk188;
    self->mUnk1C8 = 0x0;
    u64 m457;
    u64 m455;
    if (v117 == 0) {
        m457 = m447;
        m455 = m445;
    } else {
        u64 v118 = At<u64>((void*)v117, 0x0);
        u64 v119 = At<u64>((void*)v118, 0x8);
        Pair2 p25 = ((Pair2 (*)(u64, void*, u64))v119)(v117, (u8*)self + 0x180, m447);
        u64 r25 = p25.x;
        u64 y25 = p25.y;
        m457 = 0x0;
        m455 = y25;
    }
    u64 v120 = self->mUnk148;
    self->mUnk188 = 0x0;
    u64 m467;
    u64 m465;
    if (v120 == 0) {
        m467 = m457;
        m465 = m455;
    } else {
        u64 v121 = At<u64>((void*)v120, 0x0);
        u64 v122 = At<u64>((void*)v121, 0x8);
        Pair2 p26 = ((Pair2 (*)(u64, void*, u64))v122)(v120, (u8*)self + 0x140, m457);
        u64 r26 = p26.x;
        u64 y26 = p26.y;
        m467 = 0x0;
        m465 = y26;
    }
    u64 v123 = self->mUnk108;
    self->mUnk148 = 0x0;
    u64 m477;
    u64 m475;
    if (v123 == 0) {
        m477 = m467;
        m475 = m465;
    } else {
        u64 v124 = At<u64>((void*)v123, 0x0);
        u64 v125 = At<u64>((void*)v124, 0x8);
        Pair2 p27 = ((Pair2 (*)(u64, void*, u64))v125)(v123, (u8*)self + 0x100, m467);
        u64 r27 = p27.x;
        u64 y27 = p27.y;
        m477 = 0x0;
        m475 = y27;
    }
    u64 v126 = self->mUnkC8;
    self->mUnk108 = 0x0;
    u64 m487;
    u64 m485;
    if (v126 == 0) {
        m487 = m477;
        m485 = m475;
    } else {
        u64 v127 = At<u64>((void*)v126, 0x0);
        u64 v128 = At<u64>((void*)v127, 0x8);
        Pair2 p28 = ((Pair2 (*)(u64, void*, u64))v128)(v126, (u8*)self + 0xC0, m477);
        u64 r28 = p28.x;
        u64 y28 = p28.y;
        m487 = 0x0;
        m485 = y28;
    }
    u64 v129 = self->mUnk88;
    self->mUnkC8 = 0x0;
    u64 m497;
    u64 m495;
    if (v129 == 0) {
        m497 = m487;
        m495 = m485;
    } else {
        u64 v130 = At<u64>((void*)v129, 0x0);
        u64 v131 = At<u64>((void*)v130, 0x8);
        Pair2 p29 = ((Pair2 (*)(u64, void*, u64))v131)(v129, (u8*)self + 0x80, m487);
        u64 r29 = p29.x;
        u64 y29 = p29.y;
        m497 = 0x0;
        m495 = y29;
    }
    u64 v132 = self->mUnk48;
    self->mUnk88 = 0x0;
    u64 m505;
    u64 m507;
    u64 m504;
    if (v132 == 0) {
        m505 = m495;
        m507 = m497;
        m504 = v132;
    } else {
        u64 v133 = At<u64>((void*)v132, 0x0);
        u64 v134 = At<u64>((void*)v133, 0x8);
        Pair2 p30 = ((Pair2 (*)(u64, void*, u64))v134)(v132, (u8*)self + 0x40, m497);
        u64 r30 = p30.x;
        u64 y30 = p30.y;
        m505 = y30;
        m507 = 0x0;
        m504 = r30;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v135 = (u32)self->mUnk28;
    u64 m525;
    u64 m527;
    u64 m524;
    if (v135 != 0) {
        u64 v136 = self->mUnk30;
        u64 m515;
        u64 m517;
        u64 m514;
        if (v136 == 0) {
            m515 = m505;
            m517 = m507;
            m514 = v136;
        } else {
            u64 v137 = At<u64>((void*)v136, 0x0);
            u64 v138 = At<u64>((void*)v137, 0x8);
            Pair2 p31 = ((Pair2 (*)(u64, u64, u64))v138)(v136, m505, m507);
            u64 r31 = p31.x;
            u64 y31 = p31.y;
            m515 = y31;
            m517 = 0x0;
            m514 = r31;
        }
        m525 = m515;
        m527 = m517;
        m524 = m514;
    } else {
        m525 = m505;
        m527 = m507;
        m524 = m504;
    }
    u32 v139 = (u32)self->mUnk08;
    u64 m534;
    if (v139 != 0) {
        u64 v140 = self->mUnk10;
        if (v140 == 0) {
            m534 = m524;
            goto tail0;
        } else {
            Fn_SharedArrays_D1Ev(v140, m525, m527);
            u64 v141 = At<u64>(G_710182C348, 0);
            u64 t71 = (u64)(v140 - v141);
            u64 v142 = At<u64>(G_710182C348, 0x10);
            u64 t72 = (u64)(t71 >> 17);
            u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);
            u64 t74 = (u64)((u8*)v142) + t73;
            u64 v143 = At<u64>((void*)t74, 0x0);
            u64 v144 = G_710182C368;
            u64 t75 = (u64)((v143 == 0x0ull) ? v144 : v143);
            if (t75 == 0) {
                m534 = t75;
                goto tail0;
            } else {
                u64 v145 = At<u64>((void*)t75, 0x0);
                u64 v146 = At<u64>((void*)v145, 0x30);
                return ((u64 (*)(u64, u64, u64))v146)(t75, v140, v146);
            }
        }
    } else {
        m534 = m524;
        goto tail0;
    }
    tail0:;
    {
        return m534;
    }
}
