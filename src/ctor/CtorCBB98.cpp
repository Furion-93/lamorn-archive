// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101832000[] __asm__("g_7101832000");
extern u64 G_7101832A28 __asm__("g_7101832A28");
extern u8 G_7101832A34[] __asm__("g_7101832A34");
Floats4f Fn_71000CC37C(u64, void*) __asm__("Fn_71000CC37C");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjCBB98 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x180];
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x4];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x18];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x4];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0xF8];
    u8 mUnk2D8;  // 0x2D8
    u8 mPad2D9[0x7];
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0x180];
    u32 mUnk478;  // 0x478
    u8 mPad47C[0x4];
    u64 mUnk480;  // 0x480
    u8 mPad488[0x18];
    u32 mUnk4A0;  // 0x4A0
    u8 mPad4A4[0x4];
    u64 mUnk4A8;  // 0x4A8
    u64 mUnk4B0;  // 0x4B0
    u64 mUnk4B8;  // 0x4B8
    u8 mPad4C0[0xF8];
    u8 mUnk5B8;  // 0x5B8
};

u64 Fn_71000CBB98(ObjCBB98* self, u64 a1) __asm__("Fn_71000CBB98");

// 0x71000CBB98
u64 Fn_71000CBB98(ObjCBB98* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk2D8;
    u64 m45;
    if (v0 == 0) {
        m45 = (u64)(u64)self;
    } else {
        Floats4f r0 = Fn_71000CC37C(a1, (u8*)self + 0x18);
        u32 v1 = (u32)self->mUnk2D8;
        u64 m43;
        if (v1 != 0) {
            u64 v2 = self->mUnk1D0;
            if (!(v2 == 0)) {
                u64 v3 = (u64)(s32)self->mUnk1C0;
                if ((u32)v3 != 0) {
                    u64 v4 = self->mUnk1C8;
                    u64 t0 = (u64)(v3 << 3);
                    u64 l0 = v4;
                    u64 l1 = t0;
                    for (;;) {
                        u64 v5 = At<u64>((void*)l0, 0x0);
                        if (!(v5 == 0)) {
                            u64 v6 = self->mUnk1D0;
                            u64 v7 = At<u64>((void*)v6, 0x8);
                            At<u64>((void*)v5, 0x28) = v7;
                            At<u64>((void*)v5, 0x30) = 0x0;
                            if (!(v7 == 0)) {
                                At<u64>((void*)v7, 0x30) = v5;
                            }
                            u64 v8 = At<u64>((void*)v6, 0x10);
                            At<void*>((void*)v6, 0x10) = (u8*)v8 + 0x1;
                            u64 v9 = At<u64>((void*)v6, 0x0);
                            if (v9 == 0) {
                                At<u64>((void*)v6, 0x0) = v5;
                            }
                            u64 v10 = At<u64>((void*)v6, 0x8);
                            if (!(v10 != v7)) {
                                At<u64>((void*)v6, 0x8) = v5;
                            }
                        }
                        u64 t1 = (u64)(l1 - 0x8ull);
                        if (l1 == 0x8ull) {
                            break;
                        } else {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    }
                }
                u64 v11 = self->mUnk1D8;
                if (v11 != 0) {
                    u64 v12 = self->mUnk1D0;
                    u64 v13 = At<u64>((void*)v12, 0x20);
                    At<u64>((void*)v11, 0x30) = v13;
                    At<u64>((void*)v11, 0x38) = 0x0;
                    if (!(v13 == 0)) {
                        At<u64>((void*)v13, 0x38) = v11;
                    }
                    u64 v14 = At<u64>((void*)v12, 0x28);
                    At<void*>((void*)v12, 0x28) = (u8*)v14 + 0x1;
                    u64 v15 = At<u64>((void*)v12, 0x18);
                    if (v15 == 0) {
                        At<u64>((void*)v12, 0x18) = v11;
                    }
                    u64 v16 = At<u64>((void*)v12, 0x20);
                    if (!(v16 != v13)) {
                        At<u64>((void*)v12, 0x20) = v11;
                    }
                }
            }
            u64 v17 = (u64)(s32)self->mUnk198;
            u64 m23;
            if ((u32)v17 == 0) {
                m23 = 0x0;
            } else {
                u64 v18 = self->mUnk1A0;
                u64 t2 = (u64)(v17 << 6);
                u64 m16;
                f32 l2 = r0.f0;
                f32 l3 = r0.f1;
                f32 l4 = r0.f2;
                f32 l5 = r0.f3;
                u64 l6 = 0x0;
                u64 l7 = t2;
                u64 l8 = (u64)((u64)v18 + 0x30);
                for (;;) {
                    u64 v19 = At<u64>((void*)l8, 0x0);
                    u64 m11;
                    u64 m10;
                    if (v19 == 0) {
                        m11 = l6;
                        m10 = v19;
                    } else {
                        At<u64>((void*)l8, 0x0) = 0x0;
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        Pair2 p1 = ((Pair2 (*)(u64))v21)(v19);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m11 = y1;
                        m10 = r1;
                    }
                    u64 t3 = (u64)(l7 - 0x40ull);
                    if (l7 != 0x40ull) {
                        u64 nl6 = m11;
                        u64 nl7 = t3;
                        u64 nl8 = (u64)((u64)l8 + 0x40);
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m16 = m10;
                        break;
                    }
                }
                m23 = m16;
            }
            u64 v22 = self->mUnk00;
            u64 m41;
            if (v22 != 0) {
                u64 m38;
                u64 l9 = m23;
                u64 l10 = (u64)(u64)G_7101832A34;
                u64 l11 = 0x1;
                u64 l12 = v22;
                for (;;) {
                    u64 v23 = G_7101832A28;
                    u64 v24 = At<u64>((void*)l12, 0x0);
                    u64 m37;
                    u64 m35;
                    u64 m36;
                    if ((v23 <= l12) ? (u64)((u64)v23 + 0x200000) <= l12 : 1) {
                        At<u64>(frame, 0x8) = v24;
                        u64 r2 = Fn_Free(l12);
                        u64 v25 = At<u64>(frame, 0x8);
                        m37 = v25;
                        m35 = r2;
                        m36 = 0x1;
                    } else {
                        u32 t4 = __atomic_load_n((u32*)((u8*)l10), __ATOMIC_ACQUIRE);
                        u64 t5 = (u64)(l12 - v23);
                        u64 t6 = (u64)(t5 >> 16);
                        u32 t7 = __atomic_load_n((u32*)((u8*)l10), __ATOMIC_ACQUIRE);
                        u64 t8 = (u64)(l11 << (t6 & 63));
                        bool m26;
                        if (t7 != t4) {
                            m26 = 0x0;
                        } else {
                            u64 t9 = (u64)((u64)t4 | t8);
                            u32 t10 = t7;
                            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l10), &t10, (u32)t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            bool m25;
                            if (t11 != 0) {
                                m25 = 0x0;
                            } else {
                                m25 = 0x1;
                            }
                            m26 = m25;
                        }
                        if (!(m26)) {
                            u64 l13 = (u64)t7;
                            for (;;) {
                                u32 t12 = __atomic_load_n((u32*)((u8*)l10), __ATOMIC_ACQUIRE);
                                bool m29;
                                if (t12 != (u32)l13) {
                                    m29 = 0x0;
                                } else {
                                    u32 t13 = (u32)((u32)l13 | (u32)t8);
                                    u32 t14 = t12;
                                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l10), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    bool m27;
                                    if (t15 != 0) {
                                        m27 = 0x0;
                                    } else {
                                        m27 = 0x1;
                                    }
                                    m29 = m27;
                                }
                                if (!m29) {
                                    l13 = (u64)t12;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m37 = v24;
                        m35 = l12;
                        m36 = l11;
                    }
                    if (m37 == 0) {
                        m38 = m35;
                        break;
                    } else {
                        u64 nl9 = m35;
                        u64 nl11 = m36;
                        u64 nl12 = m37;
                        l9 = nl9;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    }
                }
                m41 = m38;
            } else {
                m41 = m23;
            }
            u64 v26 = self->mUnk08;
            self->mUnk00 = 0x0;
            self->mUnk10 = v26;
            m43 = m41;
        } else {
            m43 = 0x0;
        }
        self->mUnk2D8 = 0x0;
        m45 = m43;
    }
    u32 v27 = (u32)self->mUnk5B8;
    u64 m93;
    if (v27 == 0) {
        m93 = m45;
    } else {
        Floats4f r3 = Fn_71000CC37C(a1, (u8*)self + 0x2F8);
        u32 v28 = (u32)self->mUnk5B8;
        u64 m90;
        if (v28 != 0) {
            u64 v29 = self->mUnk4B0;
            if (!(v29 == 0)) {
                u64 v30 = (u64)(s32)self->mUnk4A0;
                if ((u32)v30 != 0) {
                    u64 v31 = self->mUnk4A8;
                    u64 t16 = (u64)(v30 << 3);
                    u64 l14 = v31;
                    u64 l15 = t16;
                    for (;;) {
                        u64 v32 = At<u64>((void*)l14, 0x0);
                        if (!(v32 == 0)) {
                            u64 v33 = self->mUnk4B0;
                            u64 v34 = At<u64>((void*)v33, 0x8);
                            At<u64>((void*)v32, 0x28) = v34;
                            At<u64>((void*)v32, 0x30) = 0x0;
                            if (!(v34 == 0)) {
                                At<u64>((void*)v34, 0x30) = v32;
                            }
                            u64 v35 = At<u64>((void*)v33, 0x10);
                            At<void*>((void*)v33, 0x10) = (u8*)v35 + 0x1;
                            u64 v36 = At<u64>((void*)v33, 0x0);
                            if (v36 == 0) {
                                At<u64>((void*)v33, 0x0) = v32;
                            }
                            u64 v37 = At<u64>((void*)v33, 0x8);
                            if (!(v37 != v34)) {
                                At<u64>((void*)v33, 0x8) = v32;
                            }
                        }
                        u64 t17 = (u64)(l15 - 0x8ull);
                        if (l15 == 0x8ull) {
                            break;
                        } else {
                            u64 nl14 = (u64)((u64)l14 + 0x8);
                            u64 nl15 = t17;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        }
                    }
                }
                u64 v38 = self->mUnk4B8;
                if (v38 != 0) {
                    u64 v39 = self->mUnk4B0;
                    u64 v40 = At<u64>((void*)v39, 0x20);
                    At<u64>((void*)v38, 0x30) = v40;
                    At<u64>((void*)v38, 0x38) = 0x0;
                    if (!(v40 == 0)) {
                        At<u64>((void*)v40, 0x38) = v38;
                    }
                    u64 v41 = At<u64>((void*)v39, 0x28);
                    At<void*>((void*)v39, 0x28) = (u8*)v41 + 0x1;
                    u64 v42 = At<u64>((void*)v39, 0x18);
                    if (v42 == 0) {
                        At<u64>((void*)v39, 0x18) = v38;
                    }
                    u64 v43 = At<u64>((void*)v39, 0x20);
                    if (!(v43 != v40)) {
                        At<u64>((void*)v39, 0x20) = v38;
                    }
                }
            }
            u64 v44 = (u64)(s32)self->mUnk478;
            u64 m70;
            if ((u32)v44 == 0) {
                m70 = 0x0;
            } else {
                u64 v45 = self->mUnk480;
                u64 t18 = (u64)(v44 << 6);
                u64 m63;
                f32 l16 = r3.f0;
                f32 l17 = r3.f1;
                f32 l18 = r3.f2;
                f32 l19 = r3.f3;
                u64 l20 = 0x0;
                u64 l21 = t18;
                u64 l22 = (u64)((u64)v45 + 0x30);
                for (;;) {
                    u64 v46 = At<u64>((void*)l22, 0x0);
                    u64 m58;
                    u64 m57;
                    if (v46 == 0) {
                        m58 = l20;
                        m57 = v46;
                    } else {
                        At<u64>((void*)l22, 0x0) = 0x0;
                        u64 v47 = At<u64>((void*)v46, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x0);
                        Pair2 p4 = ((Pair2 (*)(u64))v48)(v46);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m58 = y4;
                        m57 = r4;
                    }
                    u64 t19 = (u64)(l21 - 0x40ull);
                    if (l21 != 0x40ull) {
                        u64 nl20 = m58;
                        u64 nl21 = t19;
                        u64 nl22 = (u64)((u64)l22 + 0x40);
                        l20 = nl20;
                        l21 = nl21;
                        l22 = nl22;
                        continue;
                    } else {
                        m63 = m57;
                        break;
                    }
                }
                m70 = m63;
            }
            u64 v49 = self->mUnk2E0;
            u64 m88;
            if (v49 != 0) {
                u64 m85;
                u64 l23 = m70;
                u64 l24 = 0x1;
                u64 l25 = v49;
                u64 l26 = (u64)(u64)G_7101832000;
                u64 l27 = (u64)(u64)G_7101832A34;
                for (;;) {
                    u64 v50 = At<u64>((void*)l26, 0xA28);
                    u64 v51 = At<u64>((void*)l25, 0x0);
                    u64 m83;
                    u64 m84;
                    if ((v50 <= l25) ? (u64)((u64)v50 + 0x200000) <= l25 : 1) {
                        u64 r5 = Fn_Free(l25);
                        m83 = r5;
                        m84 = 0x1;
                    } else {
                        u32 t20 = __atomic_load_n((u32*)((u8*)l27), __ATOMIC_ACQUIRE);
                        u64 t21 = (u64)(l25 - v50);
                        u64 t22 = (u64)(t21 >> 16);
                        u32 t23 = __atomic_load_n((u32*)((u8*)l27), __ATOMIC_ACQUIRE);
                        u64 t24 = (u64)(l24 << (t22 & 63));
                        bool m74;
                        if (t23 != t20) {
                            m74 = 0x0;
                        } else {
                            u64 t25 = (u64)((u64)t20 | t24);
                            u32 t26 = t23;
                            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l27), &t26, (u32)t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            bool m73;
                            if (t27 != 0) {
                                m73 = 0x0;
                            } else {
                                m73 = 0x1;
                            }
                            m74 = m73;
                        }
                        if (!(m74)) {
                            u64 l28 = (u64)t23;
                            for (;;) {
                                u32 t28 = __atomic_load_n((u32*)((u8*)l27), __ATOMIC_ACQUIRE);
                                bool m77;
                                if (t28 != (u32)l28) {
                                    m77 = 0x0;
                                } else {
                                    u32 t29 = (u32)((u32)l28 | (u32)t24);
                                    u32 t30 = t28;
                                    u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l27), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    bool m75;
                                    if (t31 != 0) {
                                        m75 = 0x0;
                                    } else {
                                        m75 = 0x1;
                                    }
                                    m77 = m75;
                                }
                                if (!m77) {
                                    l28 = (u64)t28;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m83 = l25;
                        m84 = l24;
                    }
                    if (v51 == 0) {
                        m85 = m83;
                        break;
                    } else {
                        u64 nl23 = m83;
                        u64 nl24 = m84;
                        u64 nl25 = v51;
                        l23 = nl23;
                        l24 = nl24;
                        l25 = nl25;
                        continue;
                    }
                }
                m88 = m85;
            } else {
                m88 = m70;
            }
            u64 v52 = self->mUnk2E8;
            self->mUnk2E0 = 0x0;
            self->mUnk2F0 = v52;
            m90 = m88;
        } else {
            m90 = 0x0;
        }
        self->mUnk5B8 = 0x0;
        m93 = m90;
    }
    return m93;
}
