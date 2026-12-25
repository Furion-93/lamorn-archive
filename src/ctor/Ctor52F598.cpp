// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710017316C(void*) __asm__("Fn_710017316C");

struct Obj52F598 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_710052F598(Obj52F598* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710052F598");

// 0x710052F598
u64 Fn_710052F598(Obj52F598* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 t0 = (u32)((u32)a2 & 0xFFu);
    u64 m136;
    if (t0 == 0xFFu) {
        u64 v0 = (u64)(s32)self->mUnk10;
        u64 m56;
        if ((u32)v0 == 0) {
            m56 = (u64)(u64)self;
        } else {
            u64 m51;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = (u64)(u64)a1;
            u64 l10 = 0x28;
            u64 l11 = a2;
            u64 l12 = 0x0;
            u64 l13 = (u64)(u64)a3;
            u64 l14 = a4;
            u64 l15 = a5;
            u64 l16 = a6;
            u64 l17 = a7;
            for (;;) {
                u64 v1 = self->mUnk18;
                u64 t1 = (u64)((u8*)v1) + (l12 << 3);
                u64 v2 = At<u64>((void*)t1, 0x0);
                u32 v3 = At<u32>((void*)v2, 0x1578);
                u64 m46;
                u64 m47;
                u64 m48;
                if (v3 == 0x1u) {
                    m46 = l8;
                    m47 = l9;
                    m48 = l10;
                } else {
                    u64 v4 = At<u64>(a1, 0x6F02B8);
                    u64 m6;
                    u64 m4;
                    u64 m5;
                    if (v4 == 0) {
                        Pair2 p0 = Fn_710017316C(a1);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        u64 v5 = At<u64>(a1, 0x6F02B8);
                        m6 = v5;
                        m4 = r0;
                        m5 = y0;
                    } else {
                        m6 = v4;
                        m4 = l8;
                        m5 = l9;
                    }
                    u64 v6 = (u64)(s32)At<u32>((void*)v2, 0x0);
                    u64 m41;
                    u64 m42;
                    u64 m43;
                    if ((u32)v6 == 0) {
                        m41 = m4;
                        m42 = m5;
                        m43 = l10;
                    } else {
                        u64 v7 = At<u64>((void*)v2, 0x8);
                        u64 t2 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)(u32)l10);
                        u64 m36;
                        u64 m37;
                        u64 m38;
                        u64 l18 = m4;
                        u64 l19 = m5;
                        u64 l20 = l10;
                        u64 l21 = v7;
                        for (;;) {
                            u32 v8 = At<u32>((void*)l21, 0x0);
                            u64 m31;
                            u64 m32;
                            u64 m33;
                            if ((u32)(v8 + 0x1u) == 0) {
                                m31 = l18;
                                m32 = l19;
                                m33 = l20;
                            } else {
                                u64 t3 = (u64)((u64)v8 & 0x7FFull);
                                u64 t4 = (u64)((u8*)m6 + 0x10) + (t3 << 3);
                                u64 v9 = At<u64>((void*)t4, 0x0);
                                u64 m25;
                                u64 m26;
                                u64 m27;
                                if (v9 == 0) {
                                    m25 = l18;
                                    m26 = l19;
                                    m27 = l20;
                                } else {
                                    u32 v10 = At<u32>((void*)v9, 0x0);
                                    u64 m19;
                                    u64 m20;
                                    u64 m21;
                                    if (v10 != v8) {
                                        m19 = l18;
                                        m20 = l19;
                                        m21 = l20;
                                    } else {
                                        u64 v11 = At<u64>((void*)v9, 0x198);
                                        u64 v12 = At<u64>(a3, 0x0);
                                        u64 m14;
                                        u64 m15;
                                        u64 m16;
                                        if (v11 != v12) {
                                            u64 v13 = At<u64>((void*)v9, 0x1A0);
                                            u32 m8;
                                            for (;;) {
                                                u32 t5 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t6 = (u32)(t5 - 0x1u);
                                                u32 t7 = t5;
                                                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t8 != 0) {
                                                    continue;
                                                } else {
                                                    m8 = t6;
                                                    break;
                                                }
                                            }
                                            u64 m9;
                                            u64 m10;
                                            u64 m11;
                                            if ((s32)m8 <= (s32)0x0u) {
                                                u64 v14 = At<u64>((void*)v9, 0x1A0);
                                                u64 v15 = At<u64>((void*)v14, 0x0);
                                                u64 v16 = At<u64>((void*)v15, 0x8);
                                                Pair2 p1 = ((Pair2 (*)(u64))v16)(v14);
                                                u64 r1 = p1.x;
                                                u64 y1 = p1.y;
                                                m9 = r1;
                                                m10 = y1;
                                                m11 = 0x28;
                                            } else {
                                                m9 = l18;
                                                m10 = l19;
                                                m11 = l20;
                                            }
                                            u64 v17 = At<u64>(a3, 0x0);
                                            At<u64>((void*)v9, 0x198) = v17;
                                            u64 v18 = At<u64>(a3, 0x8);
                                            At<u64>((void*)v9, 0x1A0) = v18;
                                            for (;;) {
                                                u32 t9 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t10 = (u32)(t9 + 0x1u);
                                                u32 t11 = t9;
                                                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t12 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m14 = m9;
                                            m15 = m10;
                                            m16 = m11;
                                        } else {
                                            m14 = l18;
                                            m15 = l19;
                                            m16 = l20;
                                        }
                                        u64 v19 = At<u64>((void*)v9, 0x18);
                                        u64 t13 = (u64)(v19 | 0x100000000ull);
                                        At<u64>((void*)v9, 0x18) = t13;
                                        m19 = m14;
                                        m20 = m15;
                                        m21 = m16;
                                    }
                                    m25 = m19;
                                    m26 = m20;
                                    m27 = m21;
                                }
                                m31 = m25;
                                m32 = m26;
                                m33 = m27;
                            }
                            if ((u64)(u64)((u8*)l21 + 0x28) != t2) {
                                u64 nl18 = m31;
                                u64 nl19 = m32;
                                u64 nl20 = m33;
                                u64 nl21 = (u64)(u64)(u8*)l21 + 0x28;
                                l18 = nl18;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                continue;
                            } else {
                                m36 = m31;
                                m37 = m32;
                                m38 = m33;
                                break;
                            }
                        }
                        m41 = m36;
                        m42 = m37;
                        m43 = m38;
                    }
                    m46 = m41;
                    m47 = m42;
                    m48 = m43;
                }
                if ((u64)(u64)((u8*)l12 + 0x1) != v0) {
                    u64 nl8 = m46;
                    u64 nl9 = m47;
                    u64 nl10 = m48;
                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x1;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l12 = nl12;
                    continue;
                } else {
                    m51 = m46;
                    break;
                }
            }
            m56 = m51;
        }
        m136 = m56;
    } else {
        u64 v20 = self->mUnk18;
        u64 v21 = (u64)(s32)self->mUnk10;
        u64 t14 = (u64)(v20 + (v21 << 3));
        u64 m67;
        if ((s32)(u32)v21 < (s32)0x1u) {
            m67 = v20;
        } else {
            u64 t15 = (u64)(v21 & 0x1FFFFFFFFFFFFFFFull);
            u64 m61;
            u64 l22 = v20;
            u64 l23 = t15;
            for (;;) {
                u64 t16 = (u64)(l23 >> 1);
                u64 t17 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l23 >> 1));
                u64 t18 = (u64)(l23 + t17);
                u64 t19 = (u64)(l22 + (t16 << 3));
                u64 v22 = At<u64>((void*)t19, 0x0);
                u64 t20 = (u64)((u8*)v22) + 0x1598ull;
                u32 v23 = (u32)At<u8>((void*)t20, 0x0);
                u64 t21 = (u64)((v23 < t0) ? t18 : t16);
                u64 t22 = (u64)((v23 < t0) ? (u64)(u64)((u8*)t19 + 0x8) : l22);
                if ((s64)t21 > (s64)0x0ull) {
                    u64 nl22 = t22;
                    u64 nl23 = t21;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                } else {
                    m61 = t22;
                    break;
                }
            }
            m67 = m61;
        }
        u64 m130;
        if ((u8*)m67 == (u8*)t14) {
            m130 = (u64)(u64)self;
        } else {
            u64 v24 = At<u64>((void*)m67, 0x0);
            u64 t23 = (u64)((u8*)v24) + 0x1598ull;
            u32 v25 = (u32)At<u8>((void*)t23, 0x0);
            u64 m124;
            if (v25 <= t0) {
                u64 t24 = (u64)(m67 - v20);
                u64 t25 = (u64)((s64)t24 >> 3);
                u64 t26 = (u64)(t25 + 0x1ull);
                u64 m119;
                f32 l24 = f0;
                f32 l25 = f1;
                f32 l26 = f2;
                f32 l27 = f3;
                f32 l28 = f4;
                f32 l29 = f5;
                f32 l30 = f6;
                f32 l31 = f7;
                u64 l32 = (u64)(u64)self;
                u64 l33 = (u64)(u64)a1;
                u64 l34 = 0x28;
                u64 l35 = a2;
                u64 l36 = t25;
                u64 l37 = (u64)(u64)a3;
                u64 l38 = a4;
                u64 l39 = a5;
                u64 l40 = a6;
                u64 l41 = a7;
                for (;;) {
                    u64 v26 = self->mUnk18;
                    u64 t27 = (u64)((u8*)v26) + (l36 << 3);
                    u64 v27 = At<u64>((void*)t27, 0x0);
                    u32 v28 = At<u32>((void*)v27, 0x1578);
                    u64 m114;
                    u64 m115;
                    u64 m116;
                    if (v28 == 0x1u) {
                        m114 = l32;
                        m115 = l33;
                        m116 = l34;
                    } else {
                        u64 v29 = At<u64>(a1, 0x6F02B8);
                        u64 m74;
                        u64 m72;
                        u64 m73;
                        if (v29 == 0) {
                            Pair2 p2 = Fn_710017316C(a1);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u64 v30 = At<u64>(a1, 0x6F02B8);
                            m74 = v30;
                            m72 = r2;
                            m73 = y2;
                        } else {
                            m74 = v29;
                            m72 = l32;
                            m73 = l33;
                        }
                        u64 v31 = (u64)(s32)At<u32>((void*)v27, 0x0);
                        u64 m109;
                        u64 m110;
                        u64 m111;
                        if ((u32)v31 == 0) {
                            m109 = m72;
                            m110 = m73;
                            m111 = l34;
                        } else {
                            u64 v32 = At<u64>((void*)v27, 0x8);
                            u64 t28 = (u64)(v32 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)(u32)l34);
                            u64 m104;
                            u64 m105;
                            u64 m106;
                            u64 l42 = m72;
                            u64 l43 = m73;
                            u64 l44 = l34;
                            u64 l45 = v32;
                            for (;;) {
                                u32 v33 = At<u32>((void*)l45, 0x0);
                                u64 m99;
                                u64 m100;
                                u64 m101;
                                if ((u32)(v33 + 0x1u) == 0) {
                                    m99 = l42;
                                    m100 = l43;
                                    m101 = l44;
                                } else {
                                    u64 t29 = (u64)((u64)v33 & 0x7FFull);
                                    u64 t30 = (u64)((u8*)m74 + 0x10) + (t29 << 3);
                                    u64 v34 = At<u64>((void*)t30, 0x0);
                                    u64 m93;
                                    u64 m94;
                                    u64 m95;
                                    if (v34 == 0) {
                                        m93 = l42;
                                        m94 = l43;
                                        m95 = l44;
                                    } else {
                                        u32 v35 = At<u32>((void*)v34, 0x0);
                                        u64 m87;
                                        u64 m88;
                                        u64 m89;
                                        if (v35 != v33) {
                                            m87 = l42;
                                            m88 = l43;
                                            m89 = l44;
                                        } else {
                                            u64 v36 = At<u64>((void*)v34, 0x198);
                                            u64 v37 = At<u64>(a3, 0x0);
                                            u64 m82;
                                            u64 m83;
                                            u64 m84;
                                            if (v36 != v37) {
                                                u64 v38 = At<u64>((void*)v34, 0x1A0);
                                                u32 m76;
                                                for (;;) {
                                                    u32 t31 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t32 = (u32)(t31 - 0x1u);
                                                    u32 t33 = t31;
                                                    u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t34 != 0) {
                                                        continue;
                                                    } else {
                                                        m76 = t32;
                                                        break;
                                                    }
                                                }
                                                u64 m77;
                                                u64 m78;
                                                u64 m79;
                                                if ((s32)m76 <= (s32)0x0u) {
                                                    u64 v39 = At<u64>((void*)v34, 0x1A0);
                                                    u64 v40 = At<u64>((void*)v39, 0x0);
                                                    u64 v41 = At<u64>((void*)v40, 0x8);
                                                    Pair2 p3 = ((Pair2 (*)(u64))v41)(v39);
                                                    u64 r3 = p3.x;
                                                    u64 y3 = p3.y;
                                                    m77 = r3;
                                                    m78 = y3;
                                                    m79 = 0x28;
                                                } else {
                                                    m77 = l42;
                                                    m78 = l43;
                                                    m79 = l44;
                                                }
                                                u64 v42 = At<u64>(a3, 0x0);
                                                At<u64>((void*)v34, 0x198) = v42;
                                                u64 v43 = At<u64>(a3, 0x8);
                                                At<u64>((void*)v34, 0x1A0) = v43;
                                                for (;;) {
                                                    u32 t35 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t36 = (u32)(t35 + 0x1u);
                                                    u32 t37 = t35;
                                                    u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t38 != 0) {
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                m82 = m77;
                                                m83 = m78;
                                                m84 = m79;
                                            } else {
                                                m82 = l42;
                                                m83 = l43;
                                                m84 = l44;
                                            }
                                            u64 v44 = At<u64>((void*)v34, 0x18);
                                            u64 t39 = (u64)(v44 | 0x100000000ull);
                                            At<u64>((void*)v34, 0x18) = t39;
                                            m87 = m82;
                                            m88 = m83;
                                            m89 = m84;
                                        }
                                        m93 = m87;
                                        m94 = m88;
                                        m95 = m89;
                                    }
                                    m99 = m93;
                                    m100 = m94;
                                    m101 = m95;
                                }
                                if ((u64)(u64)((u8*)l45 + 0x28) != t28) {
                                    u64 nl42 = m99;
                                    u64 nl43 = m100;
                                    u64 nl44 = m101;
                                    u64 nl45 = (u64)(u64)(u8*)l45 + 0x28;
                                    l42 = nl42;
                                    l43 = nl43;
                                    l44 = nl44;
                                    l45 = nl45;
                                    continue;
                                } else {
                                    m104 = m99;
                                    m105 = m100;
                                    m106 = m101;
                                    break;
                                }
                            }
                            m109 = m104;
                            m110 = m105;
                            m111 = m106;
                        }
                        m114 = m109;
                        m115 = m110;
                        m116 = m111;
                    }
                    if ((u64)(u64)((u8*)l36 + 0x1) != t26) {
                        u64 nl32 = m114;
                        u64 nl33 = m115;
                        u64 nl34 = m116;
                        u64 nl36 = (u64)(u64)(u8*)l36 + 0x1;
                        l32 = nl32;
                        l33 = nl33;
                        l34 = nl34;
                        l36 = nl36;
                        continue;
                    } else {
                        m119 = m114;
                        break;
                    }
                }
                m124 = m119;
            } else {
                m124 = (u64)(u64)self;
            }
            m130 = m124;
        }
        m136 = m130;
    }
    return m136;
}
