// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_71004EA578(u64, u64, void*, u64) __asm__("Fn_71004EA578");
u64 Fn_710085A3F0(void*, void*) __asm__("Fn_710085A3F0");
u64 Fn_710085A434(u64, u64) __asm__("Fn_710085A434");

struct Obj85A0C4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x48];
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0xD3];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
};

u64 Init85A0C4(Obj85A0C4* self, u64 a1, u64 a2);

// 0x710085A0C4
u64 Init85A0C4(Obj85A0C4* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk78;
    u64 m290;
    if ((s32)v0 < (s32)0x1u) {
        m290 = (u64)(u64)self;
    } else {
        u64 m281;
        u64 l0 = (u64)v0;
        u64 l1 = 0x0;
        for (;;) {
        cont0:;
            u64 v1 = self->mUnk158;
            u64 t0 = (u64)(v1 + l1 * 0x18ull);
            u32 v2 = At<u32>((void*)t0, 0x0);
            u32 t1 = (u32)(((s32)v2 > (s32)0x0u) ? 1 : 0);
            u32 t2 = (u32)(v2 - 0x1u);
            if ((s32)v2 < (s32)0x1u) {
                if (v2 != 0) {
                    u32 v3 = self->mUnk78;
                    if (((t1 >> 0) & 1) != 0) {
                        m281 = (u64)(u64)self;
                        break;
                    } else {
                        u64 t3 = (u64)(s32)v3;
                        if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)t3) {
                            u64 nl0 = (u64)v3;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m281 = (u64)(u64)self;
                            break;
                        }
                    }
                } else {
                    u64 v4 = self->mUnk20;
                    u64 v5 = At<u64>((void*)v4, 0xF0);
                    u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                    u64 m11;
                    if ((u32)v6 == 0) {
                        u64 t4 = (u64)(v5 + (v6 << 2));
                        u64 m0;
                        if (v5 == t4) {
                            m0 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v7 = At<u64>((void*)v4, 0xB0);
                            u64 t5 = (u64)(v5 - v5);
                            u64 t6 = (u64)(v7 + t5);
                            m0 = t6;
                        }
                        m11 = m0;
                    } else {
                        u64 t7 = (u64)(v6 << 2);
                        u64 m4;
                        u64 l2 = v5;
                        u64 l3 = t7;
                        for (;;) {
                            u32 v8 = At<u32>((void*)l2, 0x0);
                            if (v8 == 0xE7D5ED8Bu) {
                                u64 t8 = (u64)(v5 + (v6 << 2));
                                if (l2 == t8) {
                                    m4 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v9 = At<u64>((void*)v4, 0xB0);
                                    u64 t9 = (u64)(l2 - v5);
                                    u64 t10 = (u64)(v9 + t9);
                                    m4 = t10;
                                    break;
                                }
                            } else {
                                u64 t11 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                    u64 nl3 = t11;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m4 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m11 = m4;
                    }
                    u32 v10 = At<u32>((void*)m11, 0x0);
                    u64 m100;
                    if ((u32)(v10 + 0x1u) == 0) {
                        m100 = (u64)(u64)self;
                    } else {
                        u64 t12 = (u64)((u64)v10 & 0x1FFFFull);
                        u64 t13 = (u64)((Stride<16>*)(u64)a1 + t12);
                        u64 t14 = (u64)((u8*)t13) + 0x570160ull;
                        u64 v11 = At<u64>((void*)t14, 0x0);
                        u64 m91;
                        if (v11 == 0) {
                            m91 = (u64)(u64)self;
                        } else {
                            u32 v12 = At<u32>((void*)v11, 0x18);
                            u64 m82;
                            if (v12 != v10) {
                                m82 = (u64)(u64)self;
                            } else {
                                u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                u32 t15 = (u32)(v13 & 0x6u);
                                u64 m73;
                                if (t15 != 0x2u) {
                                    m73 = (u64)(u64)self;
                                } else {
                                    u64 v14 = At<u64>((void*)v11, 0x0);
                                    u64 v15 = At<u64>((void*)v14, 0x10);
                                    u64 r0 = ((u64 (*)(u64))v15)(v11);
                                    u64 m64;
                                    if ((u32)r0 != 0xE7D5ED8Bu) {
                                        m64 = r0;
                                    } else {
                                        u64 v16 = At<u64>((void*)v11, 0x208);
                                        u64 v17 = At<u64>((void*)v16, 0x0);
                                        u64 v18 = At<u64>((void*)v17, 0x8);
                                        u64 t16 = (u64)(v1 + l1 * 0x18ull);
                                        u32 v19 = At<u32>((void*)t16, 0x10);
                                        At<u16>(frame, 0x4) = 0x1;
                                        At<u32>(frame, 0x0) = v19;
                                        u64 m55;
                                        if (((v19 >> 31) & 1) != 0) {
                                            m55 = r0;
                                        } else {
                                            u64 v20 = At<u64>((void*)v18, 0x8);
                                            u32 v21 = (u32)At<u16>((void*)v20, 0x3C);
                                            u64 m45;
                                            if (v19 >= v21) {
                                                m45 = r0;
                                            } else {
                                                u64 v22 = At<u64>((void*)v20, 0x48);
                                                u64 t17 = (u64)((u8*)v22) + ((u64)v19 << 3);
                                                u64 v23 = At<u64>((void*)t17, 0x0);
                                                u64 m35;
                                                if (v23 == 0) {
                                                    m35 = r0;
                                                } else {
                                                    u32 v24 = (u32)At<u16>((void*)v18, 0x14);
                                                    u64 t18 = (u64)(v18 + (u64)v24);
                                                    At<u64>(frame, 0x8) = 0xFFFFFFFF00000000;
                                                    u32 v25 = At<u32>((void*)v23, 0x1C);
                                                    u64 m20;
                                                    if ((u32)(v25 + 0x1u) != 0) {
                                                        u64 r1 = Fn_710085A3F0((frame + 0x8), (u8*)v23 + 0x1C);
                                                        m20 = r1;
                                                    } else {
                                                        m20 = r0;
                                                    }
                                                    u64 m26;
                                                    u64 l4 = m20;
                                                    u64 l5 = (u64)v19;
                                                    for (;;) {
                                                        u64 r2 = Fn_71004EA578(t18, v18, (frame + 0x0), (u64)(u32)l5);
                                                        u32 v26 = (u32)(s16)At<u16>(frame, 0xA);
                                                        u32 v27 = (u32)(s16)At<u16>(frame, 0x8);
                                                        if ((s32)v26 < (s32)v27) {
                                                            u64 t19 = (u64)(s32)v26;
                                                            u32 t20 = (u32)((u32)t19 + 0x1u);
                                                            u64 t21 = (u64)((u64)(u64)((frame + 0x8)) + (t19 << 1));
                                                            At<u16>(frame, 0xA) = (u16)t20;
                                                            u32 v28 = (u32)(s16)At<u16>((void*)t21, 0x4);
                                                            u32 t22 = (u32)(v28 & 0xFFFFu);
                                                            if (((v28 >> 31) & 1) == 0) {
                                                                u64 nl4 = r2;
                                                                u64 nl5 = (u64)t22;
                                                                l4 = nl4;
                                                                l5 = nl5;
                                                                continue;
                                                            } else {
                                                                m26 = r2;
                                                                break;
                                                            }
                                                        } else {
                                                            m26 = r2;
                                                            break;
                                                        }
                                                    }
                                                    m35 = m26;
                                                }
                                                m45 = m35;
                                            }
                                            m55 = m45;
                                        }
                                        m64 = m55;
                                    }
                                    m73 = m64;
                                }
                                m82 = m73;
                            }
                            m91 = m82;
                        }
                        m100 = m91;
                    }
                    u32 v29 = self->mUnk78;
                    u64 m135;
                    u64 m133;
                    if (v29 == (u32)l1) {
                        m135 = l1;
                        m133 = m100;
                    } else {
                        u64 v30 = self->mUnk158;
                        u64 t23 = (u64)(s32)v29;
                        u64 t24 = (u64)(v30 + l1 * 0x18ull);
                        u64 t25 = (u64)(v30 + (u64)(s64)(s32)(u32)t23 * (u64)(s64)(s32)0x18u);
                        u64 t26 = (u64)(t24 + 0x18ull);
                        u32 m110;
                        u64 m108;
                        if (t26 != t25) {
                            u32 t27 = (u32)(v29 - 0x1u);
                            u64 t28 = (u64)(v30 + (u64)(s64)(s32)t27 * (u64)(s64)(s32)0x18u);
                            u64 r3 = Fn_710085A434(t24, t28);
                            u32 v31 = self->mUnk78;
                            m110 = v31;
                            m108 = r3;
                        } else {
                            m110 = v29;
                            m108 = t24;
                        }
                        u32 t29 = (u32)(m110 - 0x1u);
                        u32 v32 = (u32)self->mUnk7C;
                        self->mUnk78 = t29;
                        void* m111;
                        u64 m112;
                        if (v32 != 0) {
                            u64 v33 = self->mUnk150;
                            m111 = (u8*)self + 0x148;
                            m112 = v33;
                        } else {
                            m111 = (u8*)self + 0x80;
                            m112 = (u64)(u64)(u8*)self + 0x88;
                        }
                        u64 v34 = (u64)(s32)At<u32>((void*)m111, 0x0);
                        u64 t30 = (u64)(m112 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x18u);
                        u64 v35 = At<u64>((void*)t30, -0x10);
                        u64 m128;
                        u32 m127;
                        u64 m125;
                        if (v35 != 0) {
                            u64 v36 = At<u64>(G_710182C348, 0x10);
                            u64 v37 = At<u64>(G_710182C348, 0);
                            u64 t31 = (u64)(v35 - v37);
                            u64 t32 = (u64)(t31 >> 17);
                            u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
                            u64 t34 = (u64)((u8*)v36) + t33;
                            u64 v38 = At<u64>((void*)t34, 0x0);
                            u64 v39 = At<u64>(G_710182C348, 0x20);
                            u64 t35 = (u64)((v38 == 0x0ull) ? v39 : v38);
                            u64 m120;
                            u32 m119;
                            u64 m117;
                            if (t35 == 0) {
                                m120 = v34;
                                m119 = t29;
                                m117 = t35;
                            } else {
                                u64 v40 = At<u64>((void*)t35, 0x0);
                                u64 v41 = At<u64>((void*)v40, 0x30);
                                u64 r4 = ((u64 (*)(u64, u64))v41)(t35, v35);
                                u32 v42 = At<u32>((void*)m111, 0x0);
                                u32 v43 = self->mUnk78;
                                m120 = (u64)v42;
                                m119 = v43;
                                m117 = r4;
                            }
                            m128 = m120;
                            m127 = m119;
                            m125 = m117;
                        } else {
                            m128 = v34;
                            m127 = t29;
                            m125 = m108;
                        }
                        u32 t36 = (u32)((u32)m128 - 0x1u);
                        At<u32>((void*)m111, 0x0) = t36;
                        m135 = (u64)m127;
                        m133 = m125;
                    }
                    if ((u32)m135 != 0) {
                        m281 = m133;
                        break;
                    } else {
                        self->mUnk70 = 0x0;
                        m281 = m133;
                        break;
                    }
                }
            } else {
                u64 v44 = At<u64>((void*)t0, 0x8);
                u64 t37 = (u64)((u64)v2 << 2);
                u64 t38 = (u64)(t37 - 0x4ull);
                u64 l6 = 0x0;
                u64 l7 = t38;
                for (;;) {
                    u64 t39 = (u64)&((f32*)(v44))[l6];
                    u32 v45 = At<u32>((void*)t39, 0x0);
                    if (v45 == (u32)a2) {
                        if (v2 == (u32)l6) {
                            m281 = (u64)(u64)self;
                            goto brk0;
                        } else {
                            u32 m138;
                            if (l7 != 0) {
                                u64 t40 = (u64)((u8*)v44) + ((u64)(u32)t2 << 2);
                                u32 v46 = At<u32>((void*)t40, 0x0);
                                u64 t41 = (u64)((u8*)v44) + (l6 << 2);
                                At<u32>((void*)t41, 0x0) = v46;
                                u32 v47 = At<u32>((void*)t0, 0x0);
                                m138 = v47;
                            } else {
                                m138 = v2;
                            }
                            u32 t42 = (u32)(m138 - 0x1u);
                            At<u32>((void*)t0, 0x0) = t42;
                            if (t42 != 0) {
                                u32 v48 = self->mUnk78;
                                if (((t1 >> 0) & 1) != 0) {
                                    m281 = (u64)(u64)self;
                                    goto brk0;
                                } else {
                                    u64 t43 = (u64)(s32)v48;
                                    if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)t43) {
                                        u64 nl0 = (u64)v48;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                        l0 = nl0;
                                        l1 = nl1;
                                        goto cont0;
                                    } else {
                                        m281 = (u64)(u64)self;
                                        goto brk0;
                                    }
                                }
                            } else {
                                u64 v49 = self->mUnk20;
                                u64 v50 = At<u64>((void*)v49, 0xF0);
                                u64 v51 = (u64)(s32)At<u32>((void*)v49, 0xE8);
                                u64 m150;
                                if ((u32)v51 == 0) {
                                    u64 t44 = (u64)(v50 + (v51 << 2));
                                    u64 m139;
                                    if (v50 == t44) {
                                        m139 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v52 = At<u64>((void*)v49, 0xB0);
                                        u64 t45 = (u64)(v50 - v50);
                                        u64 t46 = (u64)(v52 + t45);
                                        m139 = t46;
                                    }
                                    m150 = m139;
                                } else {
                                    u64 t47 = (u64)(v51 << 2);
                                    u64 m143;
                                    u64 l8 = v50;
                                    u64 l9 = t47;
                                    for (;;) {
                                        u32 v53 = At<u32>((void*)l8, 0x0);
                                        if (v53 == 0xE7D5ED8Bu) {
                                            u64 t48 = (u64)(v50 + (v51 << 2));
                                            if (l8 == t48) {
                                                m143 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v54 = At<u64>((void*)v49, 0xB0);
                                                u64 t49 = (u64)(l8 - v50);
                                                u64 t50 = (u64)(v54 + t49);
                                                m143 = t50;
                                                break;
                                            }
                                        } else {
                                            u64 t51 = (u64)(l9 - 0x4ull);
                                            if (l9 != 0x4ull) {
                                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                                u64 nl9 = t51;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                m143 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m150 = m143;
                                }
                                u32 v55 = At<u32>((void*)m150, 0x0);
                                u64 m240;
                                if ((u32)(v55 + 0x1u) == 0) {
                                    m240 = (u64)(u64)self;
                                } else {
                                    u64 t52 = (u64)((u64)v55 & 0x1FFFFull);
                                    u64 t53 = (u64)((Stride<16>*)(u64)a1 + t52);
                                    u64 t54 = (u64)((u8*)t53) + 0x570160ull;
                                    u64 v56 = At<u64>((void*)t54, 0x0);
                                    u64 m231;
                                    if (v56 == 0) {
                                        m231 = (u64)(u64)self;
                                    } else {
                                        u32 v57 = At<u32>((void*)v56, 0x18);
                                        u64 m222;
                                        if (v57 != v55) {
                                            m222 = (u64)(u64)self;
                                        } else {
                                            u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
                                            u32 t55 = (u32)(v58 & 0x6u);
                                            u64 m213;
                                            if (t55 != 0x2u) {
                                                m213 = (u64)(u64)self;
                                            } else {
                                                u64 v59 = At<u64>((void*)v56, 0x0);
                                                u64 v60 = At<u64>((void*)v59, 0x10);
                                                u64 r5 = ((u64 (*)(u64))v60)(v56);
                                                u64 m204;
                                                if ((u32)r5 != 0xE7D5ED8Bu) {
                                                    m204 = r5;
                                                } else {
                                                    u64 v61 = At<u64>((void*)v56, 0x208);
                                                    u64 v62 = At<u64>((void*)v61, 0x0);
                                                    u64 v63 = At<u64>((void*)v62, 0x8);
                                                    u64 t56 = (u64)(v1 + l1 * 0x18ull);
                                                    u32 v64 = At<u32>((void*)t56, 0x10);
                                                    At<u16>(frame, 0x4) = 0x1;
                                                    At<u32>(frame, 0x0) = v64;
                                                    u64 m195;
                                                    if (((v64 >> 31) & 1) != 0) {
                                                        m195 = r5;
                                                    } else {
                                                        u64 v65 = At<u64>((void*)v63, 0x8);
                                                        u32 v66 = (u32)At<u16>((void*)v65, 0x3C);
                                                        u64 m185;
                                                        if (v64 >= v66) {
                                                            m185 = r5;
                                                        } else {
                                                            u64 v67 = At<u64>((void*)v65, 0x48);
                                                            u64 t57 = (u64)((u8*)v67) + ((u64)v64 << 3);
                                                            u64 v68 = At<u64>((void*)t57, 0x0);
                                                            u64 m175;
                                                            if (v68 == 0) {
                                                                m175 = r5;
                                                            } else {
                                                                u32 v69 = (u32)At<u16>((void*)v63, 0x14);
                                                                u64 t58 = (u64)(v63 + (u64)v69);
                                                                At<u64>(frame, 0x8) = 0xFFFFFFFF00000000;
                                                                u32 v70 = At<u32>((void*)v68, 0x1C);
                                                                u64 m160;
                                                                if ((u32)(v70 + 0x1u) != 0) {
                                                                    u64 r6 = Fn_710085A3F0((frame + 0x8), (u8*)v68 + 0x1C);
                                                                    m160 = r6;
                                                                } else {
                                                                    m160 = r5;
                                                                }
                                                                u64 m166;
                                                                u64 l10 = m160;
                                                                u64 l11 = (u64)v64;
                                                                for (;;) {
                                                                    u64 r7 = Fn_71004EA578(t58, v63, (frame + 0x0), (u64)(u32)l11);
                                                                    u32 v71 = (u32)(s16)At<u16>(frame, 0xA);
                                                                    u32 v72 = (u32)(s16)At<u16>(frame, 0x8);
                                                                    if ((s32)v71 < (s32)v72) {
                                                                        u64 t59 = (u64)(s32)v71;
                                                                        u32 t60 = (u32)((u32)t59 + 0x1u);
                                                                        u64 t61 = (u64)((u64)(u64)((frame + 0x8)) + (t59 << 1));
                                                                        At<u16>(frame, 0xA) = (u16)t60;
                                                                        u32 v73 = (u32)(s16)At<u16>((void*)t61, 0x4);
                                                                        u32 t62 = (u32)(v73 & 0xFFFFu);
                                                                        if (((v73 >> 31) & 1) == 0) {
                                                                            u64 nl10 = r7;
                                                                            u64 nl11 = (u64)t62;
                                                                            l10 = nl10;
                                                                            l11 = nl11;
                                                                            continue;
                                                                        } else {
                                                                            m166 = r7;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        m166 = r7;
                                                                        break;
                                                                    }
                                                                }
                                                                m175 = m166;
                                                            }
                                                            m185 = m175;
                                                        }
                                                        m195 = m185;
                                                    }
                                                    m204 = m195;
                                                }
                                                m213 = m204;
                                            }
                                            m222 = m213;
                                        }
                                        m231 = m222;
                                    }
                                    m240 = m231;
                                }
                                u32 v74 = self->mUnk78;
                                u64 m275;
                                u64 m273;
                                if (v74 == (u32)l1) {
                                    m275 = l1;
                                    m273 = m240;
                                } else {
                                    u64 v75 = self->mUnk158;
                                    u64 t63 = (u64)(s32)v74;
                                    u64 t64 = (u64)(v75 + l1 * 0x18ull);
                                    u64 t65 = (u64)(v75 + (u64)(s64)(s32)(u32)t63 * (u64)(s64)(s32)0x18u);
                                    u64 t66 = (u64)(t64 + 0x18ull);
                                    u32 m250;
                                    u64 m248;
                                    if (t66 != t65) {
                                        u32 t67 = (u32)(v74 - 0x1u);
                                        u64 t68 = (u64)(v75 + (u64)(s64)(s32)t67 * (u64)(s64)(s32)0x18u);
                                        u64 r8 = Fn_710085A434(t64, t68);
                                        u32 v76 = self->mUnk78;
                                        m250 = v76;
                                        m248 = r8;
                                    } else {
                                        m250 = v74;
                                        m248 = t64;
                                    }
                                    u32 t69 = (u32)(m250 - 0x1u);
                                    u32 v77 = (u32)self->mUnk7C;
                                    self->mUnk78 = t69;
                                    void* m251;
                                    u64 m252;
                                    if (v77 != 0) {
                                        u64 v78 = self->mUnk150;
                                        m251 = (u8*)self + 0x148;
                                        m252 = v78;
                                    } else {
                                        m251 = (u8*)self + 0x80;
                                        m252 = (u64)(u64)(u8*)self + 0x88;
                                    }
                                    u64 v79 = (u64)(s32)At<u32>((void*)m251, 0x0);
                                    u64 t70 = (u64)(m252 + (u64)(s64)(s32)(u32)v79 * (u64)(s64)(s32)0x18u);
                                    u64 v80 = At<u64>((void*)t70, -0x10);
                                    u64 m268;
                                    u32 m267;
                                    u64 m265;
                                    if (v80 != 0) {
                                        u64 v81 = At<u64>(G_710182C348, 0x10);
                                        u64 v82 = At<u64>(G_710182C348, 0);
                                        u64 t71 = (u64)(v80 - v82);
                                        u64 t72 = (u64)(t71 >> 17);
                                        u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);
                                        u64 t74 = (u64)((u8*)v81) + t73;
                                        u64 v83 = At<u64>((void*)t74, 0x0);
                                        u64 v84 = At<u64>(G_710182C348, 0x20);
                                        u64 t75 = (u64)((v83 == 0x0ull) ? v84 : v83);
                                        u64 m260;
                                        u32 m259;
                                        u64 m257;
                                        if (t75 == 0) {
                                            m260 = v79;
                                            m259 = t69;
                                            m257 = t75;
                                        } else {
                                            u64 v85 = At<u64>((void*)t75, 0x0);
                                            u64 v86 = At<u64>((void*)v85, 0x30);
                                            u64 r9 = ((u64 (*)(u64, u64))v86)(t75, v80);
                                            u32 v87 = At<u32>((void*)m251, 0x0);
                                            u32 v88 = self->mUnk78;
                                            m260 = (u64)v87;
                                            m259 = v88;
                                            m257 = r9;
                                        }
                                        m268 = m260;
                                        m267 = m259;
                                        m265 = m257;
                                    } else {
                                        m268 = v79;
                                        m267 = t69;
                                        m265 = m248;
                                    }
                                    u32 t76 = (u32)((u32)m268 - 0x1u);
                                    At<u32>((void*)m251, 0x0) = t76;
                                    m275 = (u64)m267;
                                    m273 = m265;
                                }
                                if ((u32)m275 != 0) {
                                    m281 = m273;
                                    goto brk0;
                                } else {
                                    self->mUnk70 = 0x0;
                                    m281 = m273;
                                    goto brk0;
                                }
                            }
                        }
                    } else {
                        if ((u64)v2 != (u64)(u64)((u8*)l6 + 0x1)) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                            u64 nl7 = (u64)(u64)(u8*)l7 - 0x4;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            if (((0x0u >> 0) & 1) != 0) {
                                m281 = (u64)(u64)self;
                                goto brk0;
                            } else {
                                u64 t77 = (u64)(s32)(u32)l0;
                                if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)t77) {
                                    l1 = (u64)(u64)(u8*)l1 + 0x1;
                                    goto cont0;
                                } else {
                                    m281 = (u64)(u64)self;
                                    goto brk0;
                                }
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m290 = m281;
    }
    return m290;
}
