// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_71019F0FF0 __asm__("g_71019F0FF0");
extern u8 G_71019F2CB4[] __asm__("g_71019F2CB4");
Floats2f Fn_71000EA2A4(void*, u64, u32) __asm__("Fn_71000EA2A4");
u64 Fn_7100290498(void*, u64) __asm__("Fn_7100290498");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;

struct ObjE9AF0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x70];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x27];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u8 mUnk100;  // 0x100
    u8 mPad101[0x7];
    f32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u8 mUnk110;  // 0x110
    u8 mPad111[0x27];
    u32 mUnk138;  // 0x138
    u8 mUnk13C;  // 0x13C
    u8 mUnk13D;  // 0x13D
};

u64 InitE9AF0(ObjE9AF0* self, u64 a1);

// 0x71000E9AF0
u64 InitE9AF0(ObjE9AF0* self, u64 a1) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    u64 t3 = (u64)(v2 << 2);
    u8* e1 = (u8*)((u64)((u8*)v1 + (t3)));
    if ((u8*)v1 == e1) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 m4;
        u8* l0 = (u8*)(v1);
        for (;;) {
            u32 v4 = At<u32>(l0, 0x0);
            if (v4 == 0x97EE0FEAu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if ((u64)l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)((u64)l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    l0 = nl0;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m36;
    if ((u32)(v6 + 0x1u) == 0) {
        m36 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m33;
        if (v7 == 0) {
            m33 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m30;
            if (v8 != v6) {
                m30 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m27;
                if (t11 != 0x2u) {
                    m27 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m24;
                    if ((u32)r0 != 0x97EE0FEAu) {
                        m24 = r0;
                    } else {
                        u32 v12 = self->mUnk138;
                        u32 v13 = (u32)self->mUnk13D;
                        u64 m21;
                        if ((s32)v12 >= (s32)0x1u) {
                            u64 r1 = Fn_7100290498(self, a1);
                            if (v13 != 0) {
                                u64 v14 = self->mUnk30;
                                u32 v15 = At<u32>((void*)v14, 0xE4);
                                At<u32>((void*)v7, 0x5F8) = v15;
                                At<u64>((void*)v7, 0x5FC) = 0x0;
                                At<u64>((void*)v7, 0x604) = 0x0;
                            } else {
                                if ((((u32)r1 >> 0) & 1) == 0) {
                                    u64 v16 = At<u64>((void*)v7, 0x30);
                                    u32 v17 = At<u32>((void*)v16, 0x8);
                                    At<u32>((void*)v7, 0x5F8) = v17;
                                    At<u64>((void*)v7, 0x5FC) = 0x0;
                                    At<u64>((void*)v7, 0x604) = 0x0;
                                } else {
                                    u32 v18 = (u32)self->mUnkC0;
                                    if (v18 == 0) {
                                        u32 v19 = (u32)self->mUnk100;
                                        if (v19 != 0) {
                                            u64 v20 = self->mUnkE8;
                                            u64 v21 = self->mUnkF0;
                                            u32 v22 = self->mUnkF8;
                                            At<u32>((void*)v7, 0x608) = v22;
                                            At<u64>((void*)v7, 0x600) = v21;
                                            At<u64>((void*)v7, 0x5F8) = v20;
                                        } else {
                                            u64 v23 = At<u64>((void*)v7, 0x30);
                                            u32 v24 = At<u32>((void*)v23, 0x8);
                                            At<u32>((void*)v7, 0x5F8) = v24;
                                            At<u64>((void*)v7, 0x5FC) = 0x0;
                                            At<u64>((void*)v7, 0x604) = 0x0;
                                        }
                                    } else {
                                        u32 v25 = (u32)self->mUnkBC;
                                        void* m16;
                                        if (v25 != 0) {
                                            m16 = (u8*)self + 0x84;
                                        } else {
                                            m16 = (u8*)self + 0xC4;
                                        }
                                        u64 v26 = At<u64>((void*)m16, 0x24);
                                        u64 v27 = At<u64>((void*)m16, 0x2C);
                                        u32 v28 = At<u32>((void*)m16, 0x34);
                                        At<u32>((void*)v7, 0x608) = v28;
                                        At<u64>((void*)v7, 0x600) = v27;
                                        At<u64>((void*)v7, 0x5F8) = v26;
                                    }
                                }
                            }
                            m21 = r1;
                        } else {
                            u32 m20;
                            if (v13 != 0) {
                                u64 v29 = self->mUnk30;
                                u32 v30 = At<u32>((void*)v29, 0xE4);
                                m20 = v30;
                            } else {
                                u64 v31 = At<u64>((void*)v7, 0x30);
                                u32 v32 = At<u32>((void*)v31, 0x8);
                                m20 = v32;
                            }
                            At<u32>((void*)v7, 0x5F8) = m20;
                            At<u64>((void*)v7, 0x5FC) = 0x0;
                            At<u64>((void*)v7, 0x604) = 0x0;
                            m21 = r0;
                        }
                        m24 = m21;
                    }
                    m27 = m24;
                }
                m30 = m27;
            }
            m33 = m30;
        }
        m36 = m33;
    }
    u32 v33 = (u32)self->mUnk110;
    u32 m41;
    u64 m39;
    if (v33 == 0) {
        m41 = v33;
        m39 = m36;
    } else {
        u32 v34 = (u32)self->mUnk13C;
        f32 t12 = (v34 == 0x0u) ? 2.5f : 3.0f;
        Floats2f r2 = Fn_71000EA2A4(self, a1, 0x1);
        Floats2f r3 = Fn_71000EA2A4(self, a1, 0x0);
        u64 xj3_0 = JUNK_X(0);
        f32 t13 = (r2.f1 < r3.f1) ? r2.f1 : r3.f1;
        f32 v35 = self->mUnk108;
        f32 t14 = t13 - v35;
        u32 t15 = (u32)((t14 <= t12) ? 1 : 0);
        m41 = t15;
        m39 = xj3_0;
    }
    u32 v36 = (u32)self->mUnk13C;
    u64 m90;
    if (v36 != m41) {
        u64 v37 = self->mUnk10;
        self->mUnk13C = (u8)m41;
        u64 t16 = (u64)((m41 != 0x0u) ? (u64)(u64)G_71019F2CB4 : (u64)(u64)(G_71019F2CB4 + 0x4));
        u32 v38 = At<u32>((void*)t16, 0x0);
        u32 v39 = At<u32>((void*)v37, 0x30);
        u64 v40 = At<u64>((void*)v37, 0x38);
        u64 t17 = (u64)(s32)v39;
        u64 t18 = (u64)(v40 + (t17 << 6));
        u32 m59;
        u64 m58;
        u64 m57;
        u64 m56;
        if (v38 == 0) {
            u32 m49;
            u64 m48;
            u64 m47;
            u64 m46;
            if (v39 == 0) {
                m49 = v39;
                m48 = v40;
                m47 = v40;
                m46 = m39;
            } else {
                u64 t19 = (u64)(t17 << 6);
                u64 m43;
                u64 m42;
                u64 l2 = m39;
                u64 l3 = v40;
                u64 l4 = t19;
                for (;;) {
                    u64 v41 = At<u64>((void*)l3, 0x20);
                    if (v41 == 0) {
                        u64 t20 = (u64)(l4 - 0x40ull);
                        if (l4 != 0x40ull) {
                            u64 nl2 = v41;
                            u64 nl3 = (u64)((u64)l3 + 0x40);
                            u64 nl4 = t20;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m43 = t18;
                            m42 = v41;
                            break;
                        }
                    } else {
                        u64 v42 = At<u64>((void*)v41, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x10);
                        u64 r4 = ((u64 (*)(u64, f32, f32))v43)(v41, JUNK_S(0), JUNK_S(1));
                        if ((u32)r4 != 0xA62A133Du) {
                            u64 t21 = (u64)(l4 - 0x40ull);
                            if (l4 != 0x40ull) {
                                u64 nl2 = r4;
                                u64 nl3 = (u64)((u64)l3 + 0x40);
                                u64 nl4 = t21;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m43 = t18;
                                m42 = r4;
                                break;
                            }
                        } else {
                            m43 = l3;
                            m42 = r4;
                            break;
                        }
                    }
                }
                u64 v44 = At<u64>((void*)v37, 0x38);
                u32 v45 = At<u32>((void*)v37, 0x30);
                m49 = v45;
                m48 = v44;
                m47 = m43;
                m46 = m42;
            }
            m59 = m49;
            m58 = m48;
            m57 = m47;
            m56 = m46;
        } else {
            u64 m54;
            if (v39 == 0) {
                m54 = v40;
            } else {
                u64 t22 = (u64)(t17 << 6);
                u64 m51;
                u64 l5 = 0x0;
                for (;;) {
                    u64 t23 = (u64)((u8*)v40) + l5;
                    u32 v46 = At<u32>((void*)t23, 0x0);
                    if (v38 == v46) {
                        u64 t24 = (u64)(v40 + l5);
                        m51 = t24;
                        break;
                    } else {
                        if (t22 != (u64)((u64)l5 + 0x40)) {
                            l5 = (u64)((u64)l5 + 0x40);
                            continue;
                        } else {
                            m51 = t18;
                            break;
                        }
                    }
                }
                m54 = m51;
            }
            m59 = v39;
            m58 = v40;
            m57 = m54;
            m56 = m39;
        }
        u64 t25 = (u64)(s32)m59;
        u64 t26 = (u64)(m58 + (t25 << 6));
        u64 m87;
        if (m57 == t26) {
            m87 = m56;
        } else {
            u64 v47 = G_7101822E08;
            u64 m84;
            u64 l6 = m56;
            u64 l7 = m57;
            for (;;) {
                u64 v48 = At<u64>((void*)l7, 0x20);
                u32 v49 = self->mUnk48;
                u32 v50 = At<u32>((void*)v48, 0x8);
                u64 m70;
                if (v50 != v49) {
                    m70 = l6;
                } else {
                    u64 v51 = self->mUnk20;
                    At<u64>(loc8, 0x0) = 0x0;
                    At<u64>(loc8, 0x8) = v47;
                    u32 v52 = At<u32>((void*)v51, 0x18);
                    At<u8>(loc8, 0x44) = 0x0;
                    At<u32>(loc8, 0x10) = v52;
                    for (;;) {
                        u32 t27 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t28 = (u32)(t27 + 0x1u);
                        u32 t29 = t27;
                        u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t30 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r5 = Fn_FireConnection(self, a1, l7, (loc8 + 0x0), (loc8 + 0x10));
                    u64 v53 = At<u64>(loc8, 0x8);
                    u32 m63;
                    for (;;) {
                        u32 t31 = __atomic_load_n((u32*)((u8*)v53 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t32 = (u32)(t31 - 0x1u);
                        u32 t33 = t31;
                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v53 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t34 != 0) {
                            continue;
                        } else {
                            m63 = t32;
                            break;
                        }
                    }
                    u64 m68;
                    if ((s32)m63 <= (s32)0x0u) {
                        u64 v54 = At<u64>(loc8, 0x8);
                        u64 v55 = At<u64>((void*)v54, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x8);
                        u64 r6 = ((u64 (*)(u64))v56)(v54);
                        m68 = r6;
                    } else {
                        m68 = r5;
                    }
                    m70 = m68;
                }
                u64 v57 = At<u64>((void*)v37, 0x38);
                u64 v58 = (u64)(s32)At<u32>((void*)v37, 0x30);
                u64 t35 = (u64)(v57 + (v58 << 6));
                u32 v59 = G_71019F0FF0;
                u64 m82;
                u64 m81;
                if (v38 == v59) {
                    At<u64>(loc0, 0x0) = t35;
                    u64 m75;
                    u64 m74;
                    if ((u64)((u64)l7 + 0x40) == t35) {
                        m75 = (u64)((u64)l7 + 0x40);
                        m74 = m70;
                    } else {
                        u64 m72;
                        u64 m71;
                        u64 l8 = m70;
                        u64 l9 = (u64)((u64)l7 + 0x40);
                        for (;;) {
                            u64 v60 = At<u64>((void*)l9, 0x20);
                            if (v60 == 0) {
                                u64 v61 = At<u64>(loc0, 0x0);
                                if ((u64)((u64)l9 + 0x40) != v61) {
                                    u64 nl8 = v60;
                                    u64 nl9 = (u64)((u64)l9 + 0x40);
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    u64 v62 = At<u64>(loc0, 0x0);
                                    m72 = v62;
                                    m71 = v60;
                                    break;
                                }
                            } else {
                                u64 v63 = At<u64>((void*)v60, 0x0);
                                u64 v64 = At<u64>((void*)v63, 0x10);
                                u64 r7 = ((u64 (*)(u64, f32, f32))v64)(v60, JUNK_S(0), JUNK_S(1));
                                if ((u32)r7 == 0xA62A133Du) {
                                    m72 = l9;
                                    m71 = r7;
                                    break;
                                } else {
                                    u64 v65 = At<u64>(loc0, 0x0);
                                    if ((u64)((u64)l9 + 0x40) != v65) {
                                        u64 nl8 = r7;
                                        u64 nl9 = (u64)((u64)l9 + 0x40);
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        u64 v66 = At<u64>(loc0, 0x0);
                                        m72 = v66;
                                        m71 = r7;
                                        break;
                                    }
                                }
                            }
                        }
                        m75 = m72;
                        m74 = m71;
                    }
                    m82 = m75;
                    m81 = m74;
                } else {
                    u64 m79;
                    if ((u64)((u64)l7 + 0x40) == t35) {
                        m79 = (u64)((u64)l7 + 0x40);
                    } else {
                        u64 m77;
                        u64 l10 = (u64)((u64)l7 + 0x40);
                        for (;;) {
                            u32 v67 = At<u32>((void*)l10, 0x0);
                            if (v38 == v67) {
                                m77 = l10;
                                break;
                            } else {
                                if ((u64)((u64)l10 + 0x40) != t35) {
                                    l10 = (u64)((u64)l10 + 0x40);
                                    continue;
                                } else {
                                    m77 = t35;
                                    break;
                                }
                            }
                        }
                        m79 = m77;
                    }
                    m82 = m79;
                    m81 = m70;
                }
                if (m82 != t26) {
                    u64 nl6 = m81;
                    u64 nl7 = m82;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m84 = m81;
                    break;
                }
            }
            m87 = m84;
        }
        m90 = m87;
    } else {
        m90 = m39;
    }
    return m90;
}
