// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B0A78[] __asm__("g_71017B0A78");
extern ENGINE_API u8 Got_7101822E90[];  // GOT entry 0x7101822E90
extern ENGINE_API u8 Got_71018231F8[];  // GOT entry 0x71018231F8
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100057A40(u64, u64) __asm__("Fn_7100057A40");
Pair2 Fn_71002A6D10(void*) __asm__("Fn_71002A6D10");
u64 Fn_7100B3900C(void*, u64) __asm__("Fn_7100B3900C");
f32 Fn_7100E2FD18(void*, u64) __asm__("Fn_7100E2FD18");

struct Obj45E240 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x58];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x18];
    void* mUnk98;  // 0x98
    u8 mPadA0[0x18];
    void* mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x98];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x4];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x8];
    u64 mUnk190;  // 0x190
    u8 mPad198[0x10];
    u64 mUnk1A8;  // 0x1A8
};

u64 Fn_710045E240(Obj45E240* self, f32 f0) __asm__("Fn_710045E240");

// 0x710045E240
u64 Fn_710045E240(Obj45E240* self, f32 f0) {
    self->mUnk00 = G_71017B0A78;
    u64 v0 = self->mUnk1A8;
    u64 m32;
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
        u64 v2 = self->mUnk1A8;
        u64 m26;
        if (v2 == 0) {
            m26 = (u64)(u64)self;
        } else {
            u64 m5;
            f32 l1 = f0;
            u64 l2 = (u64)(u64)self;
            u64 l3 = v2;
            for (;;) {
                u64 v3 = At<u64>((void*)l3, 0x10);
                f32 r0 = Fn_7100E2FD18((u8*)self + 0x1A8, l3);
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
            u64 v4 = self->mUnk1A8;
            u64 m19;
            if (v4 == 0) {
                m19 = m5;
            } else {
                u64 m12;
                u64 l4 = m5;
                u64 l5 = v4;
                for (;;) {
                    u64 v5 = At<u64>((void*)l5, 0x10);
                    u64 r1 = ((u64 (*)(void*, u64))Fn_7100E2FD18)((u8*)self + 0x1A8, l5);
                    if (v5 == 0) {
                        m12 = r1;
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
            }
            m26 = m19;
        }
        m32 = m26;
    } else {
        m32 = (u64)(u64)self;
    }
    u64 v6 = self->mUnk190;
    u64 m66;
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
        u64 v8 = self->mUnk190;
        u64 m60;
        if (v8 == 0) {
            m60 = m32;
        } else {
            u64 m39;
            u64 l7 = m32;
            u64 l8 = v8;
            for (;;) {
                u64 v9 = At<u64>((void*)l8, 0x10);
                u64 r2 = Fn_7100B3900C((u8*)self + 0x190, l8);
                if (v9 != 0) {
                    u64 nl7 = r2;
                    u64 nl8 = v9;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m39 = r2;
                    break;
                }
            }
            u64 v10 = self->mUnk190;
            u64 m53;
            if (v10 == 0) {
                m53 = m39;
            } else {
                u64 m46;
                u64 l9 = m39;
                u64 l10 = v10;
                for (;;) {
                    u64 v11 = At<u64>((void*)l10, 0x10);
                    u64 r3 = Fn_7100B3900C((u8*)self + 0x190, l10);
                    if (v11 == 0) {
                        m46 = r3;
                        break;
                    } else {
                        u64 nl9 = r3;
                        u64 nl10 = v11;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    }
                }
                m53 = m46;
            }
            m60 = m53;
        }
        m66 = m60;
    } else {
        m66 = m32;
    }
    u64 v12 = self->mUnk180;
    u64 v13 = (u64)(s32)self->mUnk178;
    u64 m94;
    if ((u32)v13 != 0) {
        u64 t0 = (u64)(v13 + (v13 << 3));
        u64 t1 = (u64)(t0 << 3);
        u64 l11 = m66;
        u64 l12 = v12;
        u64 l13 = (u64)(u64)(u8*)v12 + 0x30;
        u64 l14 = t1;
        for (;;) {
            u64 v14 = At<u64>((void*)l13, 0x0);
            u64 m68;
            if (v14 == 0) {
                m68 = v14;
            } else {
                At<u64>((void*)l13, 0x0) = 0x0;
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                u64 r4 = ((u64 (*)(u64, u64))v16)(v14, l12);
                m68 = r4;
            }
            u64 v17 = At<u64>((void*)l13, -0x18);
            u64 m72;
            u64 m73;
            if (v17 != 0) {
                u64 v18 = At<u64>(G_710182C348, 0);
                u64 t2 = (u64)(v17 - v18);
                u64 v19 = At<u64>(G_710182C348, 0x10);
                u64 t3 = (u64)(t2 >> 17);
                u64 t4 = (u64)(t3 & 0x7FFFFFFFFFF8ull);
                u64 t5 = (u64)((u8*)v19) + t4;
                u64 v20 = At<u64>((void*)t5, 0x0);
                u64 v21 = At<u64>(G_710182C348, 0x20);
                u64 t6 = (u64)((v20 == 0x0ull) ? v21 : v20);
                u64 m70;
                u64 m71;
                if (t6 == 0) {
                    m70 = t6;
                    m71 = v17;
                } else {
                    u64 v22 = At<u64>((void*)t6, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x30);
                    Pair2 p5 = ((Pair2 (*)(u64, u64))v23)(t6, v17);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    m70 = r5;
                    m71 = y5;
                }
                m72 = m70;
                m73 = m71;
            } else {
                m72 = m68;
                m73 = v17;
            }
            u64 t7 = (u64)(l14 - 0x48ull);
            if (l14 == 0x48ull) {
                break;
            } else {
                u64 nl11 = m72;
                u64 nl12 = m73;
                u64 nl13 = (u64)(u64)(u8*)l13 + 0x48;
                u64 nl14 = t7;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                continue;
            }
        }
        u64 v24 = self->mUnk180;
        u64 m80;
        if (v24 == 0) {
            m80 = v24;
        } else {
            u64 v25 = At<u64>(G_710182C348, 0x10);
            u64 v26 = At<u64>(G_710182C348, 0);
            u64 t8 = (u64)(v24 - v26);
            u64 t9 = (u64)(t8 >> 17);
            u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
            u64 t11 = (u64)((u8*)v25) + t10;
            u64 v27 = At<u64>((void*)t11, 0x0);
            u64 v28 = At<u64>(G_710182C348, 0x20);
            u64 t12 = (u64)((v27 == 0x0ull) ? v28 : v27);
            u64 m78;
            if (t12 == 0) {
                m78 = v24;
            } else {
                u64 v29 = At<u64>((void*)t12, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x30);
                Pair2 p6 = ((Pair2 (*)(u64, u64))v30)(t12, v24);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                m78 = y6;
            }
            m80 = m78;
        }
        m94 = m80;
    } else {
        u64 m92;
        if (v12 == 0) {
            m92 = v12;
        } else {
            u64 v31 = At<u64>(G_710182C348, 0x10);
            u64 v32 = At<u64>(G_710182C348, 0);
            u64 t13 = (u64)(v12 - v32);
            u64 t14 = (u64)(t13 >> 17);
            u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
            u64 t16 = (u64)((u8*)v31) + t15;
            u64 v33 = At<u64>((void*)t16, 0x0);
            u64 v34 = At<u64>(G_710182C348, 0x20);
            u64 t17 = (u64)((v33 == 0x0ull) ? v34 : v33);
            u64 m86;
            if (t17 == 0) {
                m86 = v12;
            } else {
                u64 v35 = At<u64>((void*)t17, 0x0);
                u64 v36 = At<u64>((void*)v35, 0x30);
                Pair2 p7 = ((Pair2 (*)(u64, u64))v36)(t17, v12);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                m86 = y7;
            }
            m92 = m86;
        }
        m94 = m92;
    }
    Pair2 p8 = Fn_71002A6D10((u8*)self + 0x100);
    u64 r8 = p8.x;
    u64 y8 = p8.y;
    u64 v37 = self->mUnkD8;
    u64 m109;
    if (v37 == 0) {
        m109 = v37;
    } else {
        u32 m98;
        for (;;) {
            u32 t18 = __atomic_load_n((u32*)((u8*)v37 + 0x38), __ATOMIC_ACQUIRE);
            u32 t19 = (u32)(t18 - 0x1u);
            u32 t20 = t18;
            u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x38), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t21 != 0) {
                continue;
            } else {
                m98 = (u32)(t18 != 0x1u);
                break;
            }
        }
        u64 m103;
        if (m98 != 0) {
            m103 = v37;
        } else {
            u64 r9 = Fn_7100057A40(v37, y8);
            m103 = r9;
        }
        m109 = m103;
    }
    u64 v38 = (u64)Got_7101822E90;
    u64 v39 = (u64)Got_71018231F8;
    self->mUnk98 = (u8*)v38 + 0x10;
    u64 v40 = self->mUnkD0;
    self->mUnkB8 = (u8*)v39 + 0x10;
    u32 m112;
    for (;;) {
        u32 t22 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
        u32 t23 = (u32)(t22 - 0x1u);
        u32 t24 = t22;
        u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t25 != 0) {
            continue;
        } else {
            m112 = t23;
            break;
        }
    }
    u64 m117;
    if ((s32)m112 <= (s32)0x0u) {
        u64 v41 = self->mUnkD0;
        u64 v42 = At<u64>((void*)v41, 0x0);
        u64 v43 = At<u64>((void*)v42, 0x8);
        u64 r10 = ((u64 (*)(u64))v43)(v41);
        m117 = r10;
    } else {
        m117 = m109;
    }
    u64 v44 = self->mUnk78;
    u64 m129;
    u64 m130;
    if (v44 != 0) {
        u64 v45 = At<u64>(G_710182C348, 0x10);
        u64 v46 = At<u64>(G_710182C348, 0);
        u64 t26 = (u64)(v44 - v46);
        u64 t27 = (u64)(t26 >> 17);
        u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
        u64 t29 = (u64)((u8*)v45) + t28;
        u64 v47 = At<u64>((void*)t29, 0x0);
        u64 v48 = At<u64>(G_710182C348, 0x20);
        u64 t30 = (u64)((v47 == 0x0ull) ? v48 : v47);
        u64 m123;
        u64 m124;
        if (t30 == 0) {
            m123 = t30;
            m124 = v44;
        } else {
            u64 v49 = At<u64>((void*)t30, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x30);
            Pair2 p11 = ((Pair2 (*)(u64, u64))v50)(t30, v44);
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            m123 = r11;
            m124 = y11;
        }
        m129 = m123;
        m130 = m124;
    } else {
        m129 = m117;
        m130 = v44;
    }
    u64 v51 = self->mUnk68;
    u64 v52 = (u64)(s32)self->mUnk60;
    u64 m160;
    if ((u32)v52 != 0) {
        u64 t31 = (u64)(v51 + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x60u);
        u64 m141;
        u64 l15 = m129;
        u64 l16 = m130;
        u64 l17 = v51;
        u64 l18 = (u64)(u64)(u8*)v51 + 0x8;
        for (;;) {
            u32 v53 = At<u32>((void*)l17, 0x0);
            u64 m137;
            u64 m138;
            if ((s32)v53 < (s32)0x1u) {
                m137 = l15;
                m138 = l16;
            } else {
                u64 m135;
                u64 l19 = l18;
                u64 l20 = l16;
                u64 l21 = 0x0;
                u64 l22 = l18;
                for (;;) {
                    u64 v54 = At<u64>((void*)l22, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x0);
                    Pair2 p12 = ((Pair2 (*)(u64, u64))v55)(l19, l20);
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    u64 v56 = (u64)(s32)At<u32>((void*)l17, 0x0);
                    if ((s64)(u64)(u64)((u8*)l21 + 0x1) < (s64)v56) {
                        u64 nl19 = (u64)(u64)(u8*)l22 + 0x28;
                        u64 nl20 = y12;
                        u64 nl21 = (u64)(u64)(u8*)l21 + 0x1;
                        u64 nl22 = (u64)(u64)(u8*)l22 + 0x28;
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        l22 = nl22;
                        continue;
                    } else {
                        m135 = y12;
                        break;
                    }
                }
                m137 = (u64)(u64)(u8*)l22 + 0x28;
                m138 = m135;
            }
            if ((u64)(u64)((u8*)l17 + 0x60) != t31) {
                u64 nl15 = m137;
                u64 nl16 = m138;
                u64 nl17 = (u64)(u64)(u8*)l17 + 0x60;
                u64 nl18 = (u64)(u64)(u8*)l18 + 0x60;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                continue;
            } else {
                m141 = m138;
                break;
            }
        }
        u64 v57 = self->mUnk68;
        u64 m146;
        if (v57 == 0) {
            m146 = m141;
        } else {
            u64 v58 = At<u64>(G_710182C348, 0x10);
            u64 v59 = At<u64>(G_710182C348, 0);
            u64 t32 = (u64)(v57 - v59);
            u64 t33 = (u64)(t32 >> 17);
            u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);
            u64 t35 = (u64)((u8*)v58) + t34;
            u64 v60 = At<u64>((void*)t35, 0x0);
            u64 v61 = At<u64>(G_710182C348, 0x20);
            u64 t36 = (u64)((v60 == 0x0ull) ? v61 : v60);
            u64 m144;
            if (t36 == 0) {
                m144 = m141;
            } else {
                u64 v62 = At<u64>((void*)t36, 0x0);
                u64 v63 = At<u64>((void*)v62, 0x30);
                Pair2 p13 = ((Pair2 (*)(u64, u64))v63)(t36, v57);
                u64 r13 = p13.x;
                u64 y13 = p13.y;
                m144 = y13;
            }
            m146 = m144;
        }
        m160 = m146;
    } else {
        u64 m158;
        if (v51 != 0) {
            u64 v64 = At<u64>(G_710182C348, 0x10);
            u64 v65 = At<u64>(G_710182C348, 0);
            u64 t37 = (u64)(v51 - v65);
            u64 t38 = (u64)(t37 >> 17);
            u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);
            u64 t40 = (u64)((u8*)v64) + t39;
            u64 v66 = At<u64>((void*)t40, 0x0);
            u64 v67 = At<u64>(G_710182C348, 0x20);
            u64 t41 = (u64)((v66 == 0x0ull) ? v67 : v66);
            u64 m152;
            if (t41 == 0) {
                m152 = m130;
            } else {
                u64 v68 = At<u64>((void*)t41, 0x0);
                u64 v69 = At<u64>((void*)v68, 0x30);
                Pair2 p14 = ((Pair2 (*)(u64, u64))v69)(t41, v51);
                u64 r14 = p14.x;
                u64 y14 = p14.y;
                m152 = y14;
            }
            m158 = m152;
        } else {
            m158 = m130;
        }
        m160 = m158;
    }
    return Fn_7100019F00((u8*)self + 0x48);
}
