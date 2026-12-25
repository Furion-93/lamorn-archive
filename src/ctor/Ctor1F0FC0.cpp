// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71018C7178[] __asm__("g_71018C7178") __attribute__((aligned(8)));
u64 Fn_7100293274(u64, void*) __asm__("Fn_7100293274");
u64 Fn_71004EA490(u64, void*) __asm__("Fn_71004EA490");
u64 Fn_NodeOwner7524DC_AnyFound(u64, u64) __asm__("_ZNK15NodeOwner7524DC8AnyFoundEj");

struct Obj1F0FC0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xA4];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x10];
    u8 mUnkD8;  // 0xD8
    u8 mPadD9[0x13];
    u32 mUnkEC;  // 0xEC
    u8 mPadF0[0x8];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0xE];
    u8 mUnk10A;  // 0x10A
    u8 mPad10B[0x1];
    u8 mUnk10C;  // 0x10C
};

u64 Fn_71001F0FC0(Obj1F0FC0* self, u64 a1, u64 a2) __asm__("Fn_71001F0FC0");

// 0x71001F0FC0
u64 Fn_71001F0FC0(Obj1F0FC0* self, u64 a1, u64 a2) {
    alignas(4) u8 loc4[0x4C];
    u32 v0 = (u32)self->mUnk10A;
    u32 t0 = (u32)((u32)a2 & 0x1u);
    u64 m169;
    if (v0 != t0) {
        u64 v1 = self->mUnk18;
        u32 v2 = (u32)At<u8>((void*)v1, 0x7E);
        u64 m167;
        if (v2 == 0) {
            u32 v3 = self->mUnkF8;
            u64 m5;
            if ((u32)(v3 + 0x1u) == 0) {
                self->mUnk10A = 0x0;
                m5 = (u64)(u64)self;
            } else {
                u64 v4 = self->mUnk08;
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                u64 m2;
                if ((((u32)a2 >> 0) & 1) == 0) {
                    At<u32>(loc4, 0x0) = v3;  // count 400
                    At<u16>(loc4, 0x4) = 0x1;  // count 400
                    u64 r0 = Fn_71004EA490(v6, (loc4 + 0x0));  // count 400
                    self->mUnk10C = 0x0;  // count 400
                    self->mUnk10A = 0x0;  // count 400
                    self->mUnkD8 = 0x0;  // count 400
                    self->mUnkC4 = 0x7F7FFFFF;  // count 400
                    m2 = r0;  // count 400
                } else {
                    At<u64>(loc4, 0x44) = v6;
                    u64 r1 = Fn_NodeOwner7524DC_AnyFound(v6, (u64)v3);
                    if ((((u32)r1 >> 0) & 1) != 0) {
                        u32 v7 = self->mUnkF8;
                        At<u32>(loc4, 0x0) = v7;
                        u64 v8 = At<u64>(loc4, 0x44);
                        At<u16>(loc4, 0x4) = 0x101;
                        Fn_71004EA490(v8, (loc4 + 0x0));
                    }
                    u32 v9 = self->mUnkF8;
                    u64 v10 = At<u64>(loc4, 0x44);
                    At<u64>(loc4, 0x4) = 0x3F8000003F800000;
                    At<u64>(loc4, 0xC) = 0x0;
                    At<u64>(loc4, 0x14) = 0x0;
                    At<u32>(loc4, 0x0) = v9;
                    At<u64>(loc4, 0x1C) = 0x0;
                    At<u64>(loc4, 0x24) = 0xFFFFFFFF00000000;
                    At<u8>(loc4, 0x15) = 0x1;
                    u64 r3 = Fn_7100293274(v10, (loc4 + 0x0));
                    u32 t1 = (u32)(((u32)((u32)r3 + 0x1u) != 0) ? 1 : 0);
                    self->mUnk10A = (u8)t1;
                    m2 = r3;
                }
                m5 = m2;
            }
            m167 = m5;
        } else {
            self->mUnk10A = (u8)t0;
            u64 v11 = self->mUnk10;
            u32 v12 = At<u32>((void*)v11, 0xF8);
            u64 m165;
            if (v12 == 0) {
                u64 v13 = At<u64>((void*)v11, 0xD0);
                u64 v14 = (u64)(s32)At<u32>((void*)v11, 0xC8);
                u64 m19;
                if ((u32)v14 == 0) {
                    u64 t2 = (u64)(v13 + (v14 << 2));
                    u64 m8;
                    if (v13 != t2) {
                        u64 v15 = At<u64>((void*)v11, 0xB0);
                        u64 t3 = (u64)(v13 - v13);
                        u64 t4 = (u64)(v15 + t3);
                        m8 = t4;
                    } else {
                        m8 = (u64)(u64)G_71013CE3C0;
                    }
                    m19 = m8;
                } else {
                    u64 t5 = (u64)(v14 << 2);
                    u64 m12;
                    u64 l0 = v13;
                    u64 l1 = t5;
                    for (;;) {
                        u32 v16 = At<u32>((void*)l0, 0x0);
                        if (v16 == 0xDF31EC16u) {
                            u64 t6 = (u64)&((f32*)(v13))[v14];
                            if (l0 != t6) {
                                u64 v17 = At<u64>((void*)v11, 0xB0);
                                u64 t7 = (u64)(l0 - v13);
                                u64 t8 = (u64)(v17 + t7);
                                m12 = t8;
                                break;
                            } else {
                                m12 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 t9 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t9;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m12 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m19 = m12;
                }
                u32 v18 = At<u32>((void*)m19, 0x0);
                u64 m72;
                u64 m66;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v18);
                if (!ent0) {
                    m66 = (u64)(u64)self;
                } else {
                    u64 m60;
                    u64 m54;
                    u64 v19 = (u64)ent0;
                    u64 v22 = At<u64>((void*)v19, 0x0);
                    At<u64>(loc4, 0x44) = v19;
                    u64 v23 = At<u64>((void*)v22, 0x10);
                    u64 r4 = ((u64 (*)(u64))v23)(v19);
                    u64 v24 = At<u64>(loc4, 0x44);
                    u64 m48;
                    if ((u32)r4 != 0xDF31EC16u) {
                        m48 = r4;
                    } else {
                        u64 v25 = At<u64>((void*)v24, 0x148);
                        u64 m42;
                        if (v25 != 0) {
                            u64 v26 = At<u64>((void*)v25, 0x0);
                            u64 v27 = At<u64>((void*)v26, 0x90);
                            u64 r5 = ((u64 (*)(u64))v27)(v25);
                            if (!(r5 == 0)) {
                                u32 v28 = self->mUnkEC;
                                if ((u32)(v28 + 0x1u) != 0) {
                                    if (!((u32)(0x7FFFFFFFu & (u32)~v28) == 0)) {
                                        u32 v29 = (u32)At<u16>((void*)r5, 0x16);
                                        u32 t14 = (u32)((v28 >> 21) & 0x7);
                                        u64 t15 = (u64)(r5 + (u64)v29);
                                        u64 t16 = (u64)&((u64*)(t15))[(u64)(u32)t14];
                                        u64 v30 = At<u64>((void*)t16, 0x30);
                                        if (!(v30 == 0)) {
                                            u32 t17 = (u32)(v28 & 0x3Fu);
                                            u32 t18 = (u32)(v28 >> 6);
                                            u32 v31 = (u32)self->mUnk10A;
                                            u64 t19 = (u64)((u8*)v30) + ((u64)(u32)t17 << 3);
                                            u64 v32 = At<u64>((void*)t19, 0x0);
                                            u32 t20 = (u32)((v28 >> 11) & 0x1F);
                                            u32 t21 = (u32)(0x1u << (t18 & 31));
                                            u64 t22 = (u64)(v32 + ((u64)(u32)t20 << 2));
                                            u32 t23 = (u32)(v31 << (t18 & 31));
                                            u32 v33 = At<u32>((void*)t22, 0x4);
                                            u32 t24 = (u32)(v33 & ~ t21);
                                            u32 t25 = (u32)(t24 | t23);
                                            At<u32>((void*)t22, 0x4) = t25;
                                        }
                                    }
                                } else {
                                    u64 v34 = At<u64>((void*)r5, 0x8);
                                    u64 v35 = At<u64>((void*)v34, 0x28);
                                    if (!(v35 == 0)) {
                                        u64 v36 = At<u64>((void*)v35, 0x8);
                                        u64 v37 = At<u64>((void*)v36, 0x8);
                                        u32 v38 = (u32)At<u16>((void*)v37, 0x0);
                                        if (!((u64)v38 == 0)) {
                                            u32 v39 = At<u32>(G_71018C7178, 0);
                                            u64 l2 = (u64)((u64)v36 + 0x10);
                                            u64 l3 = (u64)((u64)v37 + 0x8);
                                            u64 l4 = (u64)v38;
                                            for (;;) {
                                                u32 v40 = At<u32>((void*)l3, 0x0);
                                                if (v40 == v39) {
                                                    u32 v41 = At<u32>((void*)l2, 0x0);
                                                    if ((u32)(0x7FFFFFFFu & (u32)~v41) == 0) {
                                                        break;
                                                    } else {
                                                        u32 v42 = (u32)At<u16>((void*)r5, 0x16);
                                                        u32 t26 = (u32)((v41 >> 21) & 0x7);
                                                        u64 t27 = (u64)(r5 + (u64)v42);
                                                        u64 t28 = (u64)(t27 + ((u64)(u32)t26 << 3));
                                                        u64 v43 = At<u64>((void*)t28, 0x30);
                                                        if (v43 == 0) {
                                                            break;
                                                        } else {
                                                            u32 t29 = (u32)(v41 & 0x3Fu);
                                                            u32 t30 = (u32)(v41 >> 6);
                                                            u32 v44 = (u32)self->mUnk10A;
                                                            u64 t31 = (u64)((u8*)v43) + ((u64)(u32)t29 << 3);
                                                            u64 v45 = At<u64>((void*)t31, 0x0);
                                                            u32 t32 = (u32)((v41 >> 11) & 0x1F);
                                                            u32 t33 = (u32)(0x1u << (t30 & 31));
                                                            u64 t34 = (u64)(v45 + ((u64)(u32)t32 << 2));
                                                            u32 t35 = (u32)(v44 << (t30 & 31));
                                                            u32 v46 = At<u32>((void*)t34, 0x4);
                                                            u32 t36 = (u32)(v46 & ~ t33);
                                                            u32 t37 = (u32)(t36 | t35);
                                                            At<u32>((void*)t34, 0x4) = t37;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u64 t38 = (u64)(l4 - 0x1ull);
                                                    if (l4 != 0x1ull) {
                                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                                        u64 nl3 = (u64)((u64)l3 + 0x4);
                                                        u64 nl4 = t38;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        l4 = nl4;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            m42 = r5;
                        } else {
                            m42 = v25;
                        }
                        m48 = m42;
                    }
                    m54 = m48;
                    m60 = m54;
                    m66 = m60;
                }
                m72 = m66;
                m165 = m72;
            } else {
                u64 v47 = At<u64>((void*)v11, 0x120);
                u64 v48 = At<u64>((void*)v47, 0x0);
                u64 m159;
                if (v48 == 0) {
                    u64 v49 = At<u64>((void*)v11, 0xD0);
                    u64 v50 = (u64)(s32)At<u32>((void*)v11, 0xC8);
                    u64 m85;
                    if ((u32)v50 == 0) {
                        u64 t39 = (u64)(v49 + (v50 << 2));
                        u64 m74;
                        if (v49 != t39) {
                            u64 v51 = At<u64>((void*)v11, 0xB0);
                            u64 t40 = (u64)(v49 - v49);
                            u64 t41 = (u64)(v51 + t40);
                            m74 = t41;
                        } else {
                            m74 = (u64)(u64)G_71013CE3C0;
                        }
                        m85 = m74;
                    } else {
                        u64 t42 = (u64)(v50 << 2);
                        u64 m78;
                        u64 l5 = v49;
                        u64 l6 = t42;
                        for (;;) {
                            u32 v52 = At<u32>((void*)l5, 0x0);
                            if (v52 == 0xDF31EC16u) {
                                u64 t43 = (u64)(v49 + (v50 << 2));
                                if (l5 != t43) {
                                    u64 v53 = At<u64>((void*)v11, 0xB0);
                                    u64 t44 = (u64)(l5 - v49);
                                    u64 t45 = (u64)(v53 + t44);
                                    m78 = t45;
                                    break;
                                } else {
                                    m78 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            } else {
                                u64 t46 = (u64)(l6 - 0x4ull);
                                if (l6 != 0x4ull) {
                                    u64 nl5 = (u64)((u64)l5 + 0x4);
                                    u64 nl6 = t46;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m78 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m85 = m78;
                    }
                    u32 v54 = At<u32>((void*)m85, 0x0);
                    u64 m138;
                    u64 m132;
                    EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v54);
                    if (!ent1) {
                        m132 = v48;
                    } else {
                        u64 m126;
                        u64 m120;
                        u64 v55 = (u64)ent1;
                        u64 v58 = At<u64>((void*)v55, 0x0);
                        At<u64>(loc4, 0x44) = v55;
                        u64 v59 = At<u64>((void*)v58, 0x10);
                        u64 r6 = ((u64 (*)(u64))v59)(v55);
                        u64 v60 = At<u64>(loc4, 0x44);
                        u64 m114;
                        if ((u32)r6 != 0xDF31EC16u) {
                            m114 = r6;
                        } else {
                            u64 v61 = At<u64>((void*)v60, 0x148);
                            u64 m108;
                            if (v61 != 0) {
                                u64 v62 = At<u64>((void*)v61, 0x0);
                                u64 v63 = At<u64>((void*)v62, 0x90);
                                u64 r7 = ((u64 (*)(u64))v63)(v61);
                                if (!(r7 == 0)) {
                                    u32 v64 = self->mUnkEC;
                                    if ((u32)(v64 + 0x1u) != 0) {
                                        if (!((u32)(0x7FFFFFFFu & (u32)~v64) == 0)) {
                                            u32 v65 = (u32)At<u16>((void*)r7, 0x16);
                                            u32 t51 = (u32)((v64 >> 21) & 0x7);
                                            u64 t52 = (u64)(r7 + (u64)v65);
                                            u64 t53 = (u64)(t52 + ((u64)(u32)t51 << 3));
                                            u64 v66 = At<u64>((void*)t53, 0x30);
                                            if (!(v66 == 0)) {
                                                u32 t54 = (u32)(v64 & 0x3Fu);
                                                u32 t55 = (u32)(v64 >> 6);
                                                u32 v67 = (u32)self->mUnk10A;
                                                u64 t56 = (u64)((u8*)v66) + ((u64)(u32)t54 << 3);
                                                u64 v68 = At<u64>((void*)t56, 0x0);
                                                u32 t57 = (u32)((v64 >> 11) & 0x1F);
                                                u32 t58 = (u32)(0x1u << (t55 & 31));
                                                u64 t59 = (u64)(v68 + ((u64)(u32)t57 << 2));
                                                u32 t60 = (u32)(v67 << (t55 & 31));
                                                u32 v69 = At<u32>((void*)t59, 0x4);
                                                u32 t61 = (u32)(v69 & ~ t58);
                                                u32 t62 = (u32)(t61 | t60);
                                                At<u32>((void*)t59, 0x4) = t62;
                                            }
                                        }
                                    } else {
                                        u64 v70 = At<u64>((void*)r7, 0x8);
                                        u64 v71 = At<u64>((void*)v70, 0x28);
                                        if (!(v71 == 0)) {
                                            u64 v72 = At<u64>((void*)v71, 0x8);
                                            u64 v73 = At<u64>((void*)v72, 0x8);
                                            u32 v74 = (u32)At<u16>((void*)v73, 0x0);
                                            if (!((u64)v74 == 0)) {
                                                u32 v75 = At<u32>(G_71018C7178, 0);
                                                u64 l7 = (u64)((u64)v72 + 0x10);
                                                u64 l8 = (u64)((u64)v73 + 0x8);
                                                u64 l9 = (u64)v74;
                                                for (;;) {
                                                    u32 v76 = At<u32>((void*)l8, 0x0);
                                                    if (v76 == v75) {
                                                        u32 v77 = At<u32>((void*)l7, 0x0);
                                                        if ((u32)(0x7FFFFFFFu & (u32)~v77) == 0) {
                                                            break;
                                                        } else {
                                                            u32 v78 = (u32)At<u16>((void*)r7, 0x16);
                                                            u32 t63 = (u32)((v77 >> 21) & 0x7);
                                                            u64 t64 = (u64)(r7 + (u64)v78);
                                                            u64 t65 = (u64)(t64 + ((u64)(u32)t63 << 3));
                                                            u64 v79 = At<u64>((void*)t65, 0x30);
                                                            if (v79 == 0) {
                                                                break;
                                                            } else {
                                                                u32 t66 = (u32)(v77 & 0x3Fu);
                                                                u32 t67 = (u32)(v77 >> 6);
                                                                u32 v80 = (u32)self->mUnk10A;
                                                                u64 t68 = (u64)((u8*)v79) + ((u64)(u32)t66 << 3);
                                                                u64 v81 = At<u64>((void*)t68, 0x0);
                                                                u32 t69 = (u32)((v77 >> 11) & 0x1F);
                                                                u32 t70 = (u32)(0x1u << (t67 & 31));
                                                                u64 t71 = (u64)(v81 + ((u64)(u32)t69 << 2));
                                                                u32 t72 = (u32)(v80 << (t67 & 31));
                                                                u32 v82 = At<u32>((void*)t71, 0x4);
                                                                u32 t73 = (u32)(v82 & ~ t70);
                                                                u32 t74 = (u32)(t73 | t72);
                                                                At<u32>((void*)t71, 0x4) = t74;
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        u64 t75 = (u64)(l9 - 0x1ull);
                                                        if (l9 != 0x1ull) {
                                                            u64 nl7 = (u64)((u64)l7 + 0x4);
                                                            u64 nl8 = (u64)((u64)l8 + 0x4);
                                                            u64 nl9 = t75;
                                                            l7 = nl7;
                                                            l8 = nl8;
                                                            l9 = nl9;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                m108 = r7;
                            } else {
                                m108 = v61;
                            }
                            m114 = m108;
                        }
                        m120 = m114;
                        m126 = m120;
                        m132 = m126;
                    }
                    m138 = m132;
                    m159 = m138;
                } else {
                    u64 v83 = At<u64>((void*)v48, 0x0);
                    u64 v84 = At<u64>((void*)v83, 0x90);
                    u64 r8 = ((u64 (*)(u64))v84)(v48);
                    if (!(r8 == 0)) {
                        u32 v85 = self->mUnkEC;
                        if ((u32)(v85 + 0x1u) != 0) {
                            if (!((u32)(0x7FFFFFFFu & (u32)~v85) == 0)) {
                                u32 v86 = (u32)At<u16>((void*)r8, 0x16);
                                u32 t76 = (u32)((v85 >> 21) & 0x7);
                                u64 t77 = (u64)(r8 + (u64)v86);
                                u64 t78 = (u64)(t77 + ((u64)(u32)t76 << 3));
                                u64 v87 = At<u64>((void*)t78, 0x30);
                                if (!(v87 == 0)) {
                                    u32 t79 = (u32)(v85 & 0x3Fu);
                                    u32 t80 = (u32)(v85 >> 6);
                                    u32 v88 = (u32)self->mUnk10A;
                                    u64 t81 = (u64)((u8*)v87) + ((u64)(u32)t79 << 3);
                                    u64 v89 = At<u64>((void*)t81, 0x0);
                                    u32 t82 = (u32)((v85 >> 11) & 0x1F);
                                    u32 t83 = (u32)(0x1u << (t80 & 31));
                                    u64 t84 = (u64)(v89 + ((u64)(u32)t82 << 2));
                                    u32 t85 = (u32)(v88 << (t80 & 31));
                                    u32 v90 = At<u32>((void*)t84, 0x4);
                                    u32 t86 = (u32)(v90 & ~ t83);
                                    u32 t87 = (u32)(t86 | t85);
                                    At<u32>((void*)t84, 0x4) = t87;
                                }
                            }
                        } else {
                            u64 v91 = At<u64>((void*)r8, 0x8);
                            u64 v92 = At<u64>((void*)v91, 0x28);
                            if (!(v92 == 0)) {
                                u64 v93 = At<u64>((void*)v92, 0x8);
                                u64 v94 = At<u64>((void*)v93, 0x8);
                                u32 v95 = (u32)At<u16>((void*)v94, 0x0);
                                if (!((u64)v95 == 0)) {
                                    u32 v96 = At<u32>(G_71018C7178, 0);
                                    u64 l10 = (u64)((u64)v93 + 0x10);
                                    u64 l11 = (u64)((u64)v94 + 0x8);
                                    u64 l12 = (u64)v95;
                                    for (;;) {
                                        u32 v97 = At<u32>((void*)l11, 0x0);
                                        if (v97 == v96) {
                                            u32 v98 = At<u32>((void*)l10, 0x0);
                                            if ((u32)(0x7FFFFFFFu & (u32)~v98) == 0) {
                                                break;
                                            } else {
                                                u32 v99 = (u32)At<u16>((void*)r8, 0x16);
                                                u32 t88 = (u32)((v98 >> 21) & 0x7);
                                                u64 t89 = (u64)(r8 + (u64)v99);
                                                u64 t90 = (u64)(t89 + ((u64)(u32)t88 << 3));
                                                u64 v100 = At<u64>((void*)t90, 0x30);
                                                if (v100 == 0) {
                                                    break;
                                                } else {
                                                    u32 t91 = (u32)(v98 & 0x3Fu);
                                                    u32 t92 = (u32)(v98 >> 6);
                                                    u32 v101 = (u32)self->mUnk10A;
                                                    u64 t93 = (u64)((u8*)v100) + ((u64)(u32)t91 << 3);
                                                    u64 v102 = At<u64>((void*)t93, 0x0);
                                                    u32 t94 = (u32)((v98 >> 11) & 0x1F);
                                                    u32 t95 = (u32)(0x1u << (t92 & 31));
                                                    u64 t96 = (u64)(v102 + ((u64)(u32)t94 << 2));
                                                    u32 t97 = (u32)(v101 << (t92 & 31));
                                                    u32 v103 = At<u32>((void*)t96, 0x4);
                                                    u32 t98 = (u32)(v103 & ~ t95);
                                                    u32 t99 = (u32)(t98 | t97);
                                                    At<u32>((void*)t96, 0x4) = t99;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u64 t100 = (u64)(l12 - 0x1ull);
                                            if (l12 != 0x1ull) {
                                                u64 nl10 = (u64)((u64)l10 + 0x4);
                                                u64 nl11 = (u64)((u64)l11 + 0x4);
                                                u64 nl12 = t100;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    m159 = r8;
                }
                m165 = m159;
            }
            m167 = m165;
        }
        m169 = m167;
    } else {
        m169 = (u64)(u64)self;
    }
    return m169;
}
