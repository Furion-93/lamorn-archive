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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_7100BB9F78(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100BB9F78");
void Fn_7100EC9884(u64, void*) __asm__("Fn_7100EC9884");
void Fn_7100EC98E8(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100EC98E8");
u64 Fn_7100EC994C(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100EC994C");
Pair2 Fn_ReserveArenaPod32_205214(u64, u64) __asm__("_Z24ReserveArenaPod32_205214P22ArenaPodArray32_205340m");
void Fn_ReserveArenaPod32_205340(void*, u64) __asm__("_Z24ReserveArenaPod32_205340P22ArenaPodArray32_205340m");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj2E06AC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x8];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
};

void Init2E06AC(Obj2E06AC* self, u8* a1, u8* a2);

// 0x71002E06AC
void Init2E06AC(Obj2E06AC* self, u8* a1, u8* a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk30;
    u32 m0;
    if (v0 == 0) {
        m0 = 0x0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x50);
        m0 = v1;
    }
    u64 v2 = self->mUnk10;
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x50);
    u64 m8;
    if ((u32)v3 == 0) {
        m8 = (u64)m0;
    } else {
        u64 v4 = At<u64>((void*)v2, 0x58);
        u64 t0 = (u64)(v3 + (v3 << 1));
        u64 t1 = (u64)(t0 << 4);
        u64 m5;
        u64 l1 = (u64)m0;
        u8* l2 = (u8*)(v4);
        u8* e0 = (u8*)((u64)(l2 + (t1)));
        for (;;) {
            u32 v5 = At<u32>(l2, 0x0);
            u64 m2;
            if (v5 == 0x434F4D50u) {
                u32 v6 = (u32)At<u8>(l2, 0x28);
                u32 t2 = (u32)((v6 >> 1) & 0x1);
                u32 t3 = (u32)((u32)l1 + t2);
                m2 = (u64)t3;
            } else {
                m2 = l1;
            }
            u8* nl2 = l2 + 0x30;
            if ((u8*)nl2 != (u8*)e0) {
                u64 nl1 = m2;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m5 = m2;
                break;
            }
        }
        m8 = m5;
    }
    self->mUnkA8 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkE8 = 0x0;
    if (!((u32)m8 == 0)) {
        At<void*>(loc0, 0x0) = (u8*)self + 0x98;
        u64 v7 = (u64)(s32)self->mUnkAC;
        u64 t5 = (u64)((u64)(u32)m8 << 2);
        u64 m110;
        if (v7 >= (u64)(u32)(u32)m8) {
            m110 = (u64)(u64)a1;
        } else {
            u64 v8 = self->mUnkA0;
            u64 m27;
            if (v8 != 0) {
                goto tail0;
            }
            {
                u64 v9 = At<u64>(loc0, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x0);
                if (v10 == 0) {
                    goto tail0;
                }
                u64 v11 = At<u64>((void*)v10, 0x10);
                u64 v12 = At<u64>((void*)v10, 0x18);
                u64 t6 = (u64)(v11 - v12);
                if (t6 < t5) {
                    goto tail0;
                }
                u64 v13 = At<u64>((void*)v10, 0x8);
                u64 t7 = (u64)(v13 + v12);
                u64 t8 = (u64)(t7 + 0x3ull);
                u64 t9 = (u64)(v12 - t7);
                u64 t10 = (u64)(t8 & 0xFFFFFFFFFFFFFFFCull);
                u64 t11 = (u64)(t9 + t5);
                u64 t12 = (u64)(t11 + t10);
                At<u64>((void*)v10, 0x18) = t12;
                self->mUnkA0 = t10;
                m27 = t10;
                goto tail2;
            }
            tail0:;
            {
                u64 r0 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
                m27 = r0;
            }
            tail2:;
            u64 v14 = self->mUnkB0;
            u64 v15 = (u64)(s32)self->mUnkA8;
            u64 m37;
            if ((u32)v15 != 0) {
                u64 t13 = (u64)(v15 << 2);
                u64 l3 = v14;
                u64 l4 = t13;
                u64 l5 = m27;
                for (;;) {
                    u32 v16 = At<u32>((void*)l3, 0x0);
                    u64 t14 = (u64)(l4 - 0x4ull);
                    At<u32>((void*)l5, 0x0) = v16;
                    if (l4 != 0x4ull) {
                        u64 nl3 = (u64)((u64)l3 + 0x4);
                        u64 nl4 = t14;
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v17 = self->mUnkB0;
                m37 = v17;
            } else {
                m37 = v14;
            }
            u64 v18 = self->mUnkA0;
            u64 m90;
            if ((u8*)v18 != (u8*)m37) {
                u64 m70;
                if (m37 == 0) {
                    m70 = m37;
                } else {
                    u64 v19 = At<u64>(G_710182C348, 0x10);
                    u64 v20 = At<u64>(G_710182C348, 0);
                    u64 t15 = (u64)(m37 - v20);
                    u64 t16 = (u64)(t15 >> 17);
                    u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
                    u64 t18 = (u64)((u8*)v19) + t17;
                    u64 v21 = At<u64>((void*)t18, 0x0);
                    u64 v22 = At<u64>(G_710182C368, 0);
                    u64 t19 = (u64)((v21 == 0x0ull) ? v22 : v21);
                    u64 m50;
                    if (t19 == 0) {
                        m50 = m37;
                    } else {
                        u64 v23 = At<u64>((void*)t19, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x30);
                        Pair2 p1 = ((Pair2 (*)(u64, u64))v24)(t19, m37);
                        u64 y1 = p1.y;
                        m50 = y1;
                    }
                    m70 = m50;
                }
                m90 = m70;
            } else {
                u64 v25 = At<u64>(loc0, 0x0);
                self->mUnkA0 = v25;
                m90 = m37;
            }
            self->mUnkB0 = m27;
            self->mUnkAC = (u32)m8;
            m110 = m90;
        }
        u64 v26 = (u64)(s32)self->mUnkCC;
        u64 m221;
        if (v26 >= (u64)(u32)m8) {
            m221 = m110;
        } else {
            u64 v27 = At<u64>(self, 0xC0);
            u64 m138;
            if (v27 != 0) {
                goto tail3;
            }
            {
                u64 v28 = self->mUnkB8;
                if (v28 == 0) {
                    goto tail3;
                }
                u64 v29 = At<u64>((void*)v28, 0x10);
                u64 v30 = At<u64>((void*)v28, 0x18);
                u64 t20 = (u64)(v29 - v30);
                if (t20 < t5) {
                    goto tail3;
                }
                u64 v31 = At<u64>((void*)v28, 0x8);
                u64 t21 = (u64)(v31 + v30);
                u64 t22 = (u64)(t21 + 0x3ull);
                u64 t23 = (u64)(v30 - t21);
                u64 t24 = (u64)(t22 & 0xFFFFFFFFFFFFFFFCull);
                u64 t25 = (u64)(t23 + t5);
                u64 t26 = (u64)(t25 + t24);
                At<u64>((void*)v28, 0x18) = t26;
                At<u64>(self, 0xC0) = t24;
                m138 = t24;
                goto tail5;
            }
            tail3:;
            {
                u64 r2 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
                m138 = r2;
            }
            tail5:;
            u64 v32 = self->mUnkD0;
            u64 v33 = (u64)(s32)self->mUnkC8;
            u64 m148;
            if ((u32)v33 != 0) {
                u64 t27 = (u64)(v33 << 2);
                u64 l6 = v32;
                u64 l7 = t27;
                u64 l8 = m138;
                for (;;) {
                    u32 v34 = At<u32>((void*)l6, 0x0);
                    u64 t28 = (u64)(l7 - 0x4ull);
                    At<u32>((void*)l8, 0x0) = v34;
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t28;
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v35 = self->mUnkD0;
                m148 = v35;
            } else {
                m148 = v32;
            }
            u64 v36 = At<u64>(self, 0xC0);
            u64 m201;
            if ((u8*)v36 != (u8*)m148) {
                u64 m181;
                if (m148 == 0) {
                    m181 = m148;
                } else {
                    u64 v37 = At<u64>(G_710182C348, 0x10);
                    u64 v38 = At<u64>(G_710182C348, 0);
                    u64 t29 = (u64)(m148 - v38);
                    u64 t30 = (u64)(t29 >> 17);
                    u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);
                    u64 t32 = (u64)((u8*)v37) + t31;
                    u64 v39 = At<u64>((void*)t32, 0x0);
                    u64 v40 = At<u64>(G_710182C368, 0);
                    u64 t33 = (u64)((v39 == 0x0ull) ? v40 : v39);
                    u64 m161;
                    if (t33 == 0) {
                        m161 = m148;
                    } else {
                        u64 v41 = At<u64>((void*)t33, 0x0);
                        u64 v42 = At<u64>((void*)v41, 0x30);
                        Pair2 p3 = ((Pair2 (*)(u64, u64))v42)(t33, m148);
                        u64 y3 = p3.y;
                        m161 = y3;
                    }
                    m181 = m161;
                }
                m201 = m181;
            } else {
                At<void*>(self, 0xC0) = (u8*)self + 0xB8;
                m201 = m148;
            }
            self->mUnkD0 = m138;
            self->mUnkCC = (u32)m8;
            m221 = m201;
        }
        u64 v43 = (u64)(s32)self->mUnkEC;
        u64 m332;
        if (v43 >= (u64)(u32)m8) {
            m332 = m221;
        } else {
            u64 v44 = At<u64>(self, 0xE0);
            u64 m249;
            if (v44 != 0) {
                goto tail6;
            }
            {
                u64 v45 = self->mUnkD8;
                if (v45 == 0) {
                    goto tail6;
                }
                u64 v46 = At<u64>((void*)v45, 0x10);
                u64 v47 = At<u64>((void*)v45, 0x18);
                u64 t34 = (u64)(v46 - v47);
                if (t34 < t5) {
                    goto tail6;
                }
                u64 v48 = At<u64>((void*)v45, 0x8);
                u64 t35 = (u64)(v48 + v47);
                u64 t36 = (u64)(t35 + 0x3ull);
                u64 t37 = (u64)(v47 - t35);
                u64 t38 = (u64)(t36 & 0xFFFFFFFFFFFFFFFCull);
                u64 t39 = (u64)(t37 + t5);
                u64 t40 = (u64)(t39 + t38);
                At<u64>((void*)v45, 0x18) = t40;
                At<u64>(self, 0xE0) = t38;
                m249 = t38;
                goto tail8;
            }
            tail6:;
            {
                u64 r4 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
                m249 = r4;
            }
            tail8:;
            u64 v49 = self->mUnkF0;
            u64 v50 = (u64)(s32)self->mUnkE8;
            u64 m259;
            if ((u32)v50 != 0) {
                u64 t41 = (u64)(v50 << 2);
                u64 l9 = v49;
                u64 l10 = t41;
                u64 l11 = m249;
                for (;;) {
                    u32 v51 = At<u32>((void*)l9, 0x0);
                    u64 t42 = (u64)(l10 - 0x4ull);
                    At<u32>((void*)l11, 0x0) = v51;
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = t42;
                        u64 nl11 = (u64)((u64)l11 + 0x4);
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v52 = self->mUnkF0;
                m259 = v52;
            } else {
                m259 = v49;
            }
            u64 v53 = At<u64>(self, 0xE0);
            u64 m312;
            if ((u8*)v53 != (u8*)m259) {
                u64 m292;
                if (m259 == 0) {
                    m292 = m259;
                } else {
                    u64 v54 = At<u64>(G_710182C348, 0x10);
                    u64 v55 = At<u64>(G_710182C348, 0);
                    u64 t43 = (u64)(m259 - v55);
                    u64 t44 = (u64)(t43 >> 17);
                    u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                    u64 t46 = (u64)((u8*)v54) + t45;
                    u64 v56 = At<u64>((void*)t46, 0x0);
                    u64 v57 = At<u64>(G_710182C368, 0);
                    u64 t47 = (u64)((v56 == 0x0ull) ? v57 : v56);
                    u64 m272;
                    if (t47 == 0) {
                        m272 = m259;
                    } else {
                        u64 v58 = At<u64>((void*)t47, 0x0);
                        u64 v59 = At<u64>((void*)v58, 0x30);
                        Pair2 p5 = ((Pair2 (*)(u64, u64))v59)(t47, m259);
                        u64 y5 = p5.y;
                        m272 = y5;
                    }
                    m292 = m272;
                }
                m312 = m292;
            } else {
                At<void*>(self, 0xE0) = (u8*)self + 0xD8;
                m312 = m259;
            }
            self->mUnkF0 = m249;
            self->mUnkEC = (u32)m8;
            m332 = m312;
        }
        void* m470;
        if (v0 == 0) {
            m470 = a1;
        } else {
            u64 v60 = (u64)(s32)At<u32>((void*)v0, 0x50);
            void* m441;
            if ((u32)v60 == 0) {
                m441 = a1;
            } else {
                u64 v61 = At<u64>((void*)v0, 0x58);
                u64 t48 = (u64)(v61 + (v60 << 4));
                void* m421;
                u64 l13 = m332;
                u64 l15 = v61;
                for (;;) {
                    u64 v62 = At<u64>(a2, 0x0);
                    u64 v63 = At<u64>(a2, 0x8);
                    u64 m349;
                    u64 m403;
                    void* m409;
                    if (v63 == 0) {
                        m349 = v62;
                        goto tail9;
                    }
                    {
                        u64 v64 = At<u64>((void*)l15, 0x0);
                        u64 t49 = (u64)(v63 << 4);
                        u64 l16 = v62;
                        u64 l17 = t49;
                        for (;;) {
                            u64 v65 = At<u64>((void*)l16, 0x0);
                            if ((u8*)v65 == (u8*)v64) {
                                u64 v66 = At<u64>((void*)l16, 0x8);
                                u64 v67 = At<u64>((void*)l15, 0x8);
                                if ((u8*)v66 != (u8*)v67) {
                                    goto tail10;
                                } else {
                                    m349 = l16;
                                    goto tail9;
                                }
                            } else {
                                goto tail10;
                            }
                            tail10:;
                            {
                                u64 t50 = (u64)(l17 - 0x10ull);
                                if (l17 != 0x10ull) {
                                    u64 nl16 = (u64)((u64)l16 + 0x10);
                                    u64 nl17 = t50;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m403 = l13;
                        m409 = a1;
                        goto tail12;
                    }
                    tail9:;
                    {
                        u64 t51 = (u64)(v62 + (v63 << 4));
                        u64 m391;
                        void* m397;
                        if ((u8*)m349 == (u8*)t51) {
                            m391 = l13;
                            m397 = a1;
                        } else {
                            u64 v68 = At<u64>(a1, 0xA0);
                            u64 t52 = (u64)(m349 - v62);
                            u64 t53 = (u64)((s64)t52 >> 1);
                            u64 t54 = (u64)((u8*)v68) + t53;
                            u64 v69 = At<u64>((void*)t54, 0x0);
                            u64 m380;
                            if (v69 == 0) {
                                m380 = l13;
                            } else {
                                u32 v70 = self->mUnkA8;
                                u32 v71 = self->mUnkAC;
                                u32 m365;
                                u64 m359;
                                if ((s32)v70 >= (s32)v71) {
                                    u64 v72 = At<u64>(loc0, 0x0);
                                    u32 t55 = (u32)(v71 << 1);
                                    u32 t56 = (u32)((v71 == 0x0u) ? 0x4u : t55);
                                    u64 t57 = (u64)(s32)t56;
                                    Pair2 p6 = Fn_ReserveArenaPod32_205214(v72, t57);
                                    u64 y6 = p6.y;
                                    u32 v73 = self->mUnkA8;
                                    m365 = v73;
                                    m359 = y6;
                                } else {
                                    m365 = v70;
                                    m359 = l13;
                                }
                                u32 t58 = (u32)(m365 + 0x1u);
                                u64 v74 = self->mUnkB0;
                                self->mUnkA8 = t58;
                                u32 v75 = At<u32>((void*)v69, 0x18);
                                u64 t59 = (u64)((u8*)v74) + ((u64)(s32)m365 << 2);
                                At<u32>((void*)t59, 0x0) = v75;
                                u64 v76 = At<u64>((void*)v69, 0x0);
                                u64 v77 = At<u64>((void*)v76, 0x18);
                                u64 r7 = ((u64 (*)(u64, u64))v77)(v69, m359);
                                u32 v78 = self->mUnkC8;
                                u32 v79 = self->mUnkCC;
                                u32 m373;
                                if ((s32)v78 >= (s32)v79) {
                                    u32 t60 = (u32)(v79 << 1);
                                    u32 t61 = (u32)((v79 == 0x0u) ? 0x4u : t60);
                                    u64 t62 = (u64)(s32)t61;
                                    Fn_ReserveArenaPod32_205340((u8*)self + 0xB8, t62);
                                    u32 v80 = self->mUnkC8;
                                    m373 = v80;
                                } else {
                                    m373 = v78;
                                }
                                u64 v81 = self->mUnkD0;
                                u32 t63 = (u32)(m373 + 0x1u);
                                self->mUnkC8 = t63;
                                u64 t64 = (u64)((u8*)v81) + ((u64)(s32)m373 << 2);
                                At<u32>((void*)t64, 0x0) = (u32)r7;
                                u64 v82 = At<u64>((void*)v69, 0x0);
                                u64 v83 = At<u64>((void*)v82, 0x10);
                                Pair2 p9 = ((Pair2 (*)(u64))v83)(v69);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                u32 v84 = self->mUnkE8;
                                u32 v85 = self->mUnkEC;
                                u32 m377;
                                u64 m376;
                                if ((s32)v84 >= (s32)v85) {
                                    u32 t65 = (u32)(v85 << 1);
                                    u32 t66 = (u32)((v85 == 0x0u) ? 0x4u : t65);
                                    u64 t67 = (u64)(s32)t66;
                                    Pair2 p10 = Fn_7100BB9F78((u8*)self + 0xD8, t67, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                    u64 y10 = p10.y;
                                    u32 v86 = self->mUnkE8;
                                    m377 = v86;
                                    m376 = y10;
                                } else {
                                    m377 = v84;
                                    m376 = y9;
                                }
                                u32 t68 = (u32)(m377 + 0x1u);
                                self->mUnkE8 = t68;
                                u64 v87 = self->mUnkF0;
                                u64 t69 = (u64)((u8*)v87) + ((u64)(s32)m377 << 2);
                                At<u32>((void*)t69, 0x0) = (u32)r9;
                                m380 = m376;
                            }
                            m391 = m380;
                            m397 = a1;
                        }
                        m403 = m391;
                        m409 = m397;
                    }
                    tail12:;
                    if ((u8*)((u64)l15 + 0x10) != (u8*)t48) {
                        u64 nl13 = m403;
                        u64 nl15 = (u64)((u64)l15 + 0x10);
                        l13 = nl13;
                        l15 = nl15;
                        continue;
                    } else {
                        m421 = m409;
                        break;
                    }
                }
                m441 = m421;
            }
            m470 = m441;
        }
        u64 v88 = self->mUnk10;
        u64 v89 = (u64)(s32)At<u32>((void*)v88, 0x50);
        if (!((u32)v89 == 0)) {
            u64 v90 = At<u64>((void*)v88, 0x58);
            u64 t70 = (u64)(v90 + (u64)(s64)(s32)(u32)v89 * (u64)(s64)(s32)0x30u);
            u64 l19 = v90;
            for (;;) {
                u32 v91 = At<u32>((void*)l19, 0x0);
                if (v91 == 0x434F4D50u) {
                    u32 v92 = (u32)At<u8>((void*)l19, 0x28);
                    if (!(((v92 >> 1) & 1) == 0)) {
                        u64 v93 = (u64)(s32)At<u32>((void*)m470, 0x0);
                        if (!((u32)v93 == 0)) {
                            u64 v94 = At<u64>((void*)m470, 0xA0);
                            u64 t71 = (u64)(v93 << 3);
                            u32 v95 = At<u32>((void*)l19, 0x14);
                            u64 l20 = v94;
                            u64 l21 = t71;
                            for (;;) {
                                u64 v96 = At<u64>((void*)l20, 0x0);
                                u32 v97 = At<u32>((void*)v96, 0x18);
                                if (v97 == v95) {
                                    u64 v98 = At<u64>(loc0, 0x0);
                                    Fn_7100EC9884(v98, (u8*)v96 + 0x18);
                                    u64 v99 = At<u64>((void*)v96, 0x0);
                                    u64 v100 = At<u64>((void*)v99, 0x18);
                                    u64 r12 = ((u64 (*)(u64))v100)(v96);
                                    At<u32>(loc8, 0x4) = (u32)r12;
                                    Fn_7100EC98E8((u8*)self + 0xB8, (loc8 + 0x4), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                    u64 v101 = At<u64>((void*)v96, 0x0);
                                    u64 v102 = At<u64>((void*)v101, 0x10);
                                    u64 r14 = ((u64 (*)(u64))v102)(v96);
                                    At<u32>(loc8, 0x0) = (u32)r14;
                                    Fn_7100EC994C((u8*)self + 0xD8, (loc8 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                    break;
                                } else {
                                    u64 t72 = (u64)(l21 - 0x8ull);
                                    if (l21 != 0x8ull) {
                                        u64 nl20 = (u64)((u64)l20 + 0x8);
                                        u64 nl21 = t72;
                                        l20 = nl20;
                                        l21 = nl21;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                if ((u8*)((u64)l19 + 0x30) != (u8*)t70) {
                    u64 nl19 = (u64)((u64)l19 + 0x30);
                    l19 = nl19;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
