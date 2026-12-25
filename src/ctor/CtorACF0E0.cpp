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
extern u8 G_71017D7DC8[] __asm__("g_71017D7DC8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_RemoveNode0ACF580(void*, u64) __asm__("_Z17RemoveNode0ACF580P8LinkListI9LinkNode0EPS0_");
void Fn_SharedArrays_D1Ev(u64, u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjACF0E0 {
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
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x30];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x140];
    u64 mUnk290;  // 0x290
    u8 mPad298[0x10];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x8];
    u32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x14];
    u32 mUnk2D0;  // 0x2D0
    u8 mPad2D4[0x4];
    u64 mUnk2D8;  // 0x2D8
    u8 mPad2E0[0x60];
    void* mUnk340;  // 0x340
    u8 mPad348[0x40];
    u64 mUnk388;  // 0x388
    u8 mPad390[0x38];
    u64 mUnk3C8;  // 0x3C8
    u8 mPad3D0[0x8];
    u64 mUnk3D8;  // 0x3D8
    u64 mUnk3E0;  // 0x3E0
    u64 mUnk3E8;  // 0x3E8
    u8 mPad3F0[0x10];
    u32 mUnk400;  // 0x400
    u8 mPad404[0x44];
    u64 mUnk448;  // 0x448
};

u64 Fn_7100ACF0E0(ObjACF0E0* self, u64 a1) __asm__("Fn_7100ACF0E0");

// 0x7100ACF0E0
u64 Fn_7100ACF0E0(ObjACF0E0* self, u64 a1) {
    u64 v0 = self->mUnk448;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        m4 = v0;
        m5 = a1;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        Pair2 p0 = ((Pair2 (*)(u64, void*))v2)(v0, (u8*)self + 0x440);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m4 = r0;
        m5 = y0;
    }
    u32 v3 = self->mUnk400;
    self->mUnk448 = 0x0;
    self->mUnk340 = G_71017D7DC8;
    if (v3 != 0) {
        u64 v4 = self->mUnk3C8;
        u32 t0 = (u32)(v3 - 0x1u);
        u64 v5 = At<u64>(self, 0x3D0);
        u64 v6 = self->mUnk3D8;
        u64 v7 = self->mUnk3E0;
        u64 l0 = v5;
        u64 l1 = v6;
        u64 l2 = (u64)t0;
        u64 l3 = v7;
        u64 l4 = v4;
        for (;;) {
            self->mUnk400 = (u32)l2;
            u64 m14;
            u64 m15;
            u64 m16;
            u64 m17;
            if ((u8*)l4 != (u8*)l1) {
                At<void*>(self, 0x3D0) = (u8*)l0 + 0x1;
                u64 m6;
                u64 m7;
                if ((u64)((u64)l0 + 0x1) != 0x20ull) {
                    m6 = (u64)((u64)l0 + 0x1);
                    m7 = l4;
                } else {
                    u64 v8 = At<u64>((void*)l4, 0x8);
                    At<u64>(self, 0x3D0) = 0x0;
                    self->mUnk3C8 = v8;
                    m6 = 0x0;
                    m7 = v8;
                }
                m14 = m6;
                m15 = l1;
                m16 = l3;
                m17 = m7;
            } else {
                u64 m10;
                u64 m11;
                u64 m12;
                u64 m13;
                if ((u8*)l0 != (u8*)l3) {
                    At<void*>(self, 0x3D0) = (u8*)l0 + 0x1;
                    u64 m8;
                    u64 m9;
                    if ((u64)((u64)l0 + 0x1) != 0x20ull) {
                        m8 = (u64)((u64)l0 + 0x1);
                        m9 = l4;
                    } else {
                        u64 v9 = At<u64>((void*)l4, 0x8);
                        At<u64>(self, 0x3D0) = 0x0;
                        self->mUnk3C8 = v9;
                        m8 = 0x0;
                        m9 = v9;
                    }
                    m10 = m8;
                    m11 = l1;
                    m12 = l3;
                    m13 = m9;
                } else {
                    self->mUnk3D8 = 0x0;
                    self->mUnk3E0 = 0x0;
                    self->mUnk3C8 = 0x0;
                    At<u64>(self, 0x3D0) = 0x0;
                    m10 = 0x0;
                    m11 = 0x0;
                    m12 = 0x0;
                    m13 = 0x0;
                }
                m14 = m10;
                m15 = m11;
                m16 = m12;
                m17 = m13;
            }
            u32 t1 = (u32)((u32)l2 - 0x1u);
            if ((u32)(t1 + 0x1u) == 0) {
                break;
            } else {
                u64 nl0 = m14;
                u64 nl1 = m15;
                u64 nl2 = (u64)t1;
                u64 nl3 = m16;
                u64 nl4 = m17;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
    }
    u64 v10 = self->mUnk3E8;
    u64 m43;
    if (v10 != 0) {
        u64 m36;
        u64 l5 = m4;
        u64 l6 = v10;
        for (;;) {
            Pair2 p1 = Fn_RemoveNode0ACF580((u8*)self + 0x3E8, l6);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 v11 = At<u64>(G_710182C348, 0);
            u64 t2 = (u64)(l6 - v11);
            u64 v12 = At<u64>(G_710182C348, 0x10);
            u64 t3 = (u64)(t2 >> 17);
            u64 t4 = (u64)(t3 & 0x7FFFFFFFFFF8ull);
            u64 t5 = (u64)((u8*)v12) + t4;
            u64 v13 = At<u64>((void*)t5, 0x0);
            u64 v14 = At<u64>(G_710182C368, 0);
            u64 t6 = (u64)((v13 == 0x0ull) ? v14 : v13);
            u64 m29;
            u64 m30;
            if (t6 == 0) {
                m29 = t6;
                m30 = y1;
            } else {
                u64 v15 = At<u64>((void*)t6, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x30);
                Pair2 p2 = ((Pair2 (*)(u64, u64))v16)(t6, l6);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m29 = r2;
                m30 = y2;
            }
            u64 v17 = self->mUnk3E8;
            if (v17 == 0) {
                m36 = m30;
                break;
            } else {
                u64 nl5 = m29;
                u64 nl6 = v17;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
        m43 = m36;
    } else {
        m43 = m5;
    }
    u64 v18 = self->mUnk388;
    u64 m49;
    u64 m50;
    if (v18 == 0) {
        m49 = v18;
        m50 = m43;
    } else {
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64, void*))v20)(v18, (u8*)self + 0x380);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        m49 = r3;
        m50 = y3;
    }
    u64 v21 = self->mUnk2D8;
    self->mUnk388 = 0x0;
    u64 v22 = (u64)(s32)self->mUnk2D0;
    u64 m59;
    u64 m57;
    u64 m58;
    if ((u32)v22 == 0) {
        m59 = v21;
        m57 = m49;
        m58 = m50;
    } else {
        u64 t7 = (u64)(v21 + (v22 << 4));
        u64 m55;
        u64 m56;
        u64 l7 = m49;
        u64 l8 = m50;
        u64 l9 = v21;
        for (;;) {
            u64 v23 = At<u64>((void*)l9, 0x8);
            u32 m52;
            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m52 = t9;
            u64 m53;
            u64 m54;
            if ((s32)m52 <= (s32)0x0u) {
                u64 v24 = At<u64>((void*)l9, 0x8);
                u64 v25 = At<u64>((void*)v24, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x8);
                Pair2 p4 = ((Pair2 (*)(u64))v26)(v24);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                m53 = r4;
                m54 = y4;
            } else {
                m53 = l7;
                m54 = l8;
            }
            if ((u8*)((u64)l9 + 0x10) != (u8*)t7) {
                u64 nl7 = m53;
                u64 nl8 = m54;
                u64 nl9 = (u64)((u64)l9 + 0x10);
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m55 = m53;
                m56 = m54;
                break;
            }
        }
        u64 v27 = self->mUnk2D8;
        m59 = v27;
        m57 = m55;
        m58 = m56;
    }
    u64 m63;
    u64 m64;
    if (m59 != 0) {
        u64 v28 = At<u64>(G_710182C348, 0x10);
        u64 v29 = At<u64>(G_710182C348, 0);
        u64 t12 = (u64)(m59 - v29);
        u64 t13 = (u64)(t12 >> 17);
        u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
        u64 t15 = (u64)((u8*)v28) + t14;
        u64 v30 = At<u64>((void*)t15, 0x0);
        u64 v31 = At<u64>(G_710182C368, 0);
        u64 t16 = (u64)((v30 == 0x0ull) ? v31 : v30);
        u64 m61;
        u64 m62;
        if (t16 == 0) {
            m61 = t16;
            m62 = m58;
        } else {
            u64 v32 = At<u64>((void*)t16, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x30);
            Pair2 p5 = ((Pair2 (*)(u64, u64))v33)(t16, m59);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            m61 = r5;
            m62 = y5;
        }
        m63 = m61;
        m64 = m62;
    } else {
        m63 = m57;
        m64 = m58;
    }
    u32 v34 = self->mUnk2B8;
    if ((s32)v34 >= (s32)0x1u) {
        u64 l10 = m63;
        u64 l11 = m64;
        u64 l12 = 0x0;
        for (;;) {
            u64 t17 = (u64)((u64)((u64)self + 0x2C0) + (l12 << 4));
            u64 v35 = At<u64>((void*)t17, 0x8);
            u32 m65;
            u32 t19 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m65 = t19;
            u64 m67;
            u64 m68;
            if ((s32)m65 <= (s32)0x0u) {
                u64 v36 = At<u64>((void*)t17, 0x8);
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x8);
                Pair2 p6 = ((Pair2 (*)(u64))v38)(v36);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                m67 = r6;
                m68 = y6;
            } else {
                m67 = l10;
                m68 = l11;
            }
            u64 v39 = (u64)(s32)self->mUnk2B8;
            if ((s64)(u64)((u64)l12 + 0x1) >= (s64)v39) {
                break;
            } else {
                u64 nl10 = m67;
                u64 nl11 = m68;
                u64 nl12 = (u64)((u64)l12 + 0x1);
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
            }
        }
    }
    u64 v40 = self->mUnk2A8;
    if (v40 != 0) {
        u64 v41 = At<u64>(G_710182C348, 0x10);
        u64 v42 = At<u64>(G_710182C348, 0);
        u64 t22 = (u64)(v40 - v42);
        u64 t23 = (u64)(t22 >> 17);
        u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
        u64 t25 = (u64)((u8*)v41) + t24;
        u64 v43 = At<u64>((void*)t25, 0x0);
        u64 v44 = At<u64>(G_710182C368, 0);
        u64 t26 = (u64)((v43 == 0x0ull) ? v44 : v43);
        if (!(t26 == 0)) {
            u64 v45 = At<u64>((void*)t26, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x30);
            ((void (*)(u64, u64))v46)(t26, v40);
        }
    }
    u64 v47 = self->mUnk290;
    u64 m84;
    if (v47 != 0) {
        u64 v48 = At<u64>(G_710182C348, 0x10);
        u64 v49 = At<u64>(G_710182C348, 0);
        u64 t27 = (u64)(v47 - v49);
        u64 t28 = (u64)(t27 >> 17);
        u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
        u64 t30 = (u64)((u8*)v48) + t29;
        u64 v50 = At<u64>((void*)t30, 0x0);
        u64 v51 = At<u64>(G_710182C368, 0);
        u64 t31 = (u64)((v50 == 0x0ull) ? v51 : v50);
        u64 m82;
        if (t31 == 0) {
            m82 = v47;
        } else {
            u64 v52 = At<u64>((void*)t31, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x30);
            Pair2 p8 = ((Pair2 (*)(u64, u64))v53)(t31, v47);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            m82 = y8;
        }
        m84 = m82;
    } else {
        m84 = v47;
    }
    u64 v54 = self->mUnk148;
    u64 m85;
    u64 m86;
    if (v54 == 0) {
        m85 = v54;
        m86 = m84;
    } else {
        u64 v55 = At<u64>((void*)v54, 0x0);
        u64 v56 = At<u64>((void*)v55, 0x8);
        Pair2 p9 = ((Pair2 (*)(u64, void*))v56)(v54, (u8*)self + 0x140);
        u64 r9 = p9.x;
        u64 y9 = p9.y;
        m85 = r9;
        m86 = y9;
    }
    u64 v57 = self->mUnk110;
    self->mUnk148 = 0x0;
    u64 v58 = (u64)(s32)self->mUnk108;
    u64 m94;
    u64 m93;
    u64 t32 = (u64)(v58 << 3);
    u8* e16 = (u8*)((u64)((u8*)v57 + (t32)));
    if ((u8*)v57 != e16) {
        u64 m90;
        u64 l13 = m85;
        u64 l14 = m86;
        u8* l15 = (u8*)(v57);
        for (;;) {
            u64 v59 = At<u64>(l15, 0x0);
            u64 m87;
            u64 m88;
            if (v59 != 0) {
                At<u64>(l15, 0x0) = 0x0;
                u64 v60 = At<u64>((void*)v59, 0x0);
                u64 v61 = At<u64>((void*)v60, 0x8);
                Pair2 p10 = ((Pair2 (*)(u64, u64))v61)(v59, l14);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                m87 = r10;
                m88 = y10;
            } else {
                m87 = v59;
                m88 = l14;
            }
            u8* nl15 = l15 + 0x8;
            if ((u8*)nl15 != (u8*)e16) {
                u64 nl13 = m87;
                u64 nl14 = m88;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                continue;
            } else {
                m90 = m88;
                break;
            }
        }
        u64 v62 = self->mUnk110;
        m94 = v62;
        m93 = m90;
    } else {
        m94 = v57;
        m93 = m86;
    }
    u64 m99;
    if (m94 != 0) {
        u64 v63 = At<u64>(G_710182C348, 0x10);
        u64 v64 = At<u64>(G_710182C348, 0);
        u64 t34 = (u64)(m94 - v64);
        u64 t35 = (u64)(t34 >> 17);
        u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
        u64 t37 = (u64)((u8*)v63) + t36;
        u64 v65 = At<u64>((void*)t37, 0x0);
        u64 v66 = At<u64>(G_710182C368, 0);
        u64 t38 = (u64)((v65 == 0x0ull) ? v66 : v65);
        u64 m97;
        if (t38 == 0) {
            m97 = m93;
        } else {
            u64 v67 = At<u64>((void*)t38, 0x0);
            u64 v68 = At<u64>((void*)v67, 0x30);
            Pair2 p11 = ((Pair2 (*)(u64, u64))v68)(t38, m94);
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            m97 = y11;
        }
        m99 = m97;
    } else {
        m99 = m93;
    }
    u64 v69 = self->mUnk100;
    u64 m101;
    if (v69 != 0) {
        self->mUnk100 = 0x0;
        u64 v70 = At<u64>((void*)v69, 0x0);
        u64 v71 = At<u64>((void*)v70, 0x8);
        Pair2 p12 = ((Pair2 (*)(u64, u64))v71)(v69, m99);
        u64 r12 = p12.x;
        u64 y12 = p12.y;
        m101 = y12;
    } else {
        m101 = m99;
    }
    u64 v72 = self->mUnkC8;
    u64 m103;
    if (v72 == 0) {
        m103 = m101;
    } else {
        u64 v73 = At<u64>((void*)v72, 0x0);
        u64 v74 = At<u64>((void*)v73, 0x8);
        Pair2 p13 = ((Pair2 (*)(u64, void*))v74)(v72, (u8*)self + 0xC0);
        u64 r13 = p13.x;
        u64 y13 = p13.y;
        m103 = y13;
    }
    u64 v75 = self->mUnk88;
    self->mUnkC8 = 0x0;
    u64 m105;
    if (v75 == 0) {
        m105 = m103;
    } else {
        u64 v76 = At<u64>((void*)v75, 0x0);
        u64 v77 = At<u64>((void*)v76, 0x8);
        Pair2 p14 = ((Pair2 (*)(u64, void*))v77)(v75, (u8*)self + 0x80);
        u64 r14 = p14.x;
        u64 y14 = p14.y;
        m105 = y14;
    }
    u64 v78 = self->mUnk48;
    self->mUnk88 = 0x0;
    u64 m107;
    u64 m106;
    if (v78 == 0) {
        m107 = m105;
        m106 = v78;
    } else {
        u64 v79 = At<u64>((void*)v78, 0x0);
        u64 v80 = At<u64>((void*)v79, 0x8);
        Pair2 p15 = ((Pair2 (*)(u64, void*))v80)(v78, (u8*)self + 0x40);
        u64 r15 = p15.x;
        u64 y15 = p15.y;
        m107 = y15;
        m106 = r15;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v81 = (u32)self->mUnk28;
    u64 m110;
    u64 m111;
    if (v81 != 0) {
        u64 v82 = self->mUnk30;
        u64 m108;
        u64 m109;
        if (v82 == 0) {
            m108 = v82;
            m109 = m107;
        } else {
            u64 v83 = At<u64>((void*)v82, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x8);
            Pair2 p16 = ((Pair2 (*)(u64, u64))v84)(v82, m107);
            u64 r16 = p16.x;
            u64 y16 = p16.y;
            m108 = r16;
            m109 = y16;
        }
        m110 = m108;
        m111 = m109;
    } else {
        m110 = m106;
        m111 = m107;
    }
    u32 v85 = (u32)self->mUnk08;
    if (v85 != 0) {
        u64 v86 = self->mUnk10;
        if (v86 == 0) {
            return m110;
        } else {
            Fn_SharedArrays_D1Ev(v86, m111);
            u64 v87 = At<u64>(G_710182C348, 0x10);
            u64 v88 = At<u64>(G_710182C348, 0);
            u64 t39 = (u64)(v86 - v88);
            u64 t40 = (u64)(t39 >> 17);
            u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
            u64 t42 = (u64)((u8*)v87) + t41;
            u64 v89 = At<u64>((void*)t42, 0x0);
            u64 v90 = At<u64>(G_710182C368, 0);
            u64 t43 = (u64)((v89 == 0x0ull) ? v90 : v89);
            if (t43 == 0) {
                return t43;
            } else {
                u64 v91 = At<u64>((void*)t43, 0x0);
                u64 v92 = At<u64>((void*)v91, 0x30);
                return ((u64 (*)(u64, u64, u64))v92)(t43, v86, v92);
            }
        }
    } else {
        return m110;
    }
}
