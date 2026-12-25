// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71019518A4 __asm__("g_71019518A4");
extern u8 G_7101953000[] __asm__("g_7101953000");
void Fn_71002F9AE8(u64, u64, void*, u64) __asm__("Fn_71002F9AE8");
u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
Pair2 Fn_FireConnection(u64, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Init2F9980(u64, u64) __asm__("_Z10Init2F9980P9Obj2F9980Ph");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj2F9500 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

void Init2F9500(Obj2F9500* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002F9500
void Init2F9500(Obj2F9500* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x90];
    u32 v0 = At<u32>(a2, 0x40);
    void* m80;
    if (v0 != 0x753F0964u) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                Fn_ActivateObject3C29A0(self, a1);
                return;
            } else {
                if (v0 == 0x41435456u) {
                    Fn_7100507A34(self, a1);
                    return;
                } else {
                    if (v0 != 0x49434D50u) {
                        goto tail1;
                    } else {
                        Fn_Node55868C_ClearPending(self, a1);
                        return;
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    goto tail1;
                } else {
                    Fn_71005072C4(self, a1);
                    return;
                }
            } else {
                m80 = self;
                goto tail0;
            }
        }
        tail1:;
        {
            Fn_710042FD18(self, a1);
            return;
        }
    } else {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        if (t0 != 0xD8u) {
            m80 = self;
            goto tail0;
        } else {
            u64 v2 = At<u64>(a2, 0x48);
            u64 t1 = (u64)(a1) + 0x6F0178ull;
            u64 v3 = At<u64>((void*)t1, 0x0);
            u64 v4 = (u64)(s32)At<u32>((void*)v3, 0xB0);
            u64 m79;
            u64 m78;
            if ((u32)v4 == 0) {
                m79 = (u64)(u64)a1;
                m78 = v2;
            } else {
                u64 v5 = At<u64>((void*)v3, 0xB8);
                u64 t2 = (u64)(v5 + (v4 << 4));
                u64 t3 = (u64)(v4 << 4);
                u64 m71;
                u64 m70;
                u64 l0 = v5;
                u64 l1 = t3;
                for (;;) {
                    u64 v6 = At<u64>((void*)l0, 0x0);
                    if (v6 == 0) {
                        goto tail3;
                    } else {
                        u64 v7 = At<u64>((void*)v6, 0x10);
                        if (v7 != 0) {
                            At<u64>(frame, 0x10) = v2;
                            At<void*>(frame, 0x18) = a1;
                            f32 l2 = f0;
                            f32 l3 = f1;
                            f32 l4 = f2;
                            f32 l5 = f3;
                            f32 l6 = f4;
                            f32 l7 = f5;
                            f32 l8 = f6;
                            f32 l9 = f7;
                            u64 l10 = (u64)(u64)self;
                            u64 l11 = v2;
                            u64 l12 = t2;
                            u64 l13 = (u64)((u64)a2 + 0x8);
                            u64 l14 = (u64)(u64)G_7101953000;
                            u64 l15 = (u64)(u64)G_7101825338;
                            u64 l16 = (u64)(u64)a2;
                            u64 l17 = v7;
                            u64 l18 = l0;
                            u64 l19 = a3;
                            u64 l20 = a4;
                            u64 l21 = a5;
                            u64 l22 = a6;
                            u64 l23 = a7;
                            for (;;) {
                            cont1:;
                                u64 v8 = At<u64>((void*)l17, 0x3B8);
                                u64 m1;
                                u64 m2;
                                if (v8 == 0) {
                                    u64 l24 = l18;
                                    for (;;) {
                                        if ((u64)((u64)l24 + 0x10) == l12) {
                                            goto brk1;
                                        } else {
                                            u64 v9 = At<u64>((void*)l24, 0x10);
                                            if (v9 == 0) {
                                                l24 = (u64)((u64)l24 + 0x10);
                                                continue;
                                            } else {
                                                u64 v10 = At<u64>((void*)v9, 0x10);
                                                if (v10 == 0) {
                                                    l24 = (u64)((u64)l24 + 0x10);
                                                    continue;
                                                } else {
                                                    m1 = v10;
                                                    m2 = (u64)((u64)l24 + 0x10);
                                                    goto tail4;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    m1 = v8;
                                    m2 = l18;
                                    goto tail4;
                                }
                                tail4:;
                                {
                                    u32 v11 = (u32)At<u8>((void*)l17, 0x1C);
                                    u32 t4 = (u32)(v11 & 0xF8u);
                                    if (t4 != 0xD8u) {
                                        u64 nl17 = m1;
                                        u64 nl18 = m2;
                                        l17 = nl17;
                                        l18 = nl18;
                                        continue;
                                    } else {
                                        u64 v12 = At<u64>((void*)l17, 0x10);
                                        u32 v13 = At<u32>((void*)l14, 0x550);
                                        u32 v14 = At<u32>((void*)v12, 0x30);
                                        u64 v15 = At<u64>((void*)v12, 0x38);
                                        u64 t5 = (u64)(s32)v14;
                                        u64 t6 = (u64)(v15 + (t5 << 6));
                                        u32 m43;
                                        u64 m42;
                                        u64 m36;
                                        u64 m37;
                                        u64 m38;
                                        u64 m39;
                                        u64 m40;
                                        u64 m41;
                                        if (v13 == 0) {
                                            At<u64>(frame, 0x0) = l13;
                                            u32 m26;
                                            u64 m25;
                                            u64 m22;
                                            u64 m23;
                                            u64 m24;
                                            if (v14 == 0) {
                                                m26 = v14;
                                                m25 = v15;
                                                m22 = l10;
                                                m23 = l11;
                                                m24 = v15;
                                            } else {
                                                u64 t7 = (u64)(t5 << 6);
                                                At<u64>(frame, 0x8) = t7;
                                                u64 m13;
                                                u64 m14;
                                                u64 m15;
                                                f32 l25 = l2;
                                                f32 l26 = l3;
                                                f32 l27 = l4;
                                                f32 l28 = l5;
                                                f32 l29 = l6;
                                                f32 l30 = l7;
                                                f32 l31 = l8;
                                                f32 l32 = l9;
                                                u64 l33 = l10;
                                                u64 l34 = l11;
                                                u64 l35 = t5;
                                                u64 l36 = l16;
                                                u64 l37 = v15;
                                                u64 l38 = l19;
                                                u64 l39 = l20;
                                                u64 l40 = l21;
                                                u64 l41 = l22;
                                                u64 l42 = l23;
                                                for (;;) {
                                                    u64 v16 = At<u64>((void*)l37, 0x20);
                                                    u64 m7;
                                                    u64 m8;
                                                    if (v16 == 0) {
                                                        m7 = v16;
                                                        m8 = l34;
                                                        goto tail6;
                                                    } else {
                                                        u64 v17 = At<u64>((void*)v16, 0x0);
                                                        u64 v18 = At<u64>((void*)v17, 0x10);
                                                        Pair2 p5 = ((Pair2 (*)(u64, u64))v18)(v16, l34);
                                                        u64 r5 = p5.x;
                                                        u64 y5 = p5.y;
                                                        if ((u32)r5 != 0xA62A133Du) {
                                                            m7 = r5;
                                                            m8 = y5;
                                                            goto tail6;
                                                        } else {
                                                            m13 = r5;
                                                            m14 = y5;
                                                            m15 = l37;
                                                            break;
                                                        }
                                                    }
                                                    tail6:;
                                                    {
                                                        u64 v19 = At<u64>(frame, 0x8);
                                                        u64 t8 = (u64)(v19 - 0x40ull);
                                                        At<u64>(frame, 0x8) = t8;
                                                        if (v19 != 0x40ull) {
                                                            u64 nl33 = m7;
                                                            u64 nl34 = m8;
                                                            u64 nl37 = (u64)((u64)l37 + 0x40);
                                                            l33 = nl33;
                                                            l34 = nl34;
                                                            l37 = nl37;
                                                            continue;
                                                        } else {
                                                            m13 = m7;
                                                            m14 = m8;
                                                            m15 = t6;
                                                            break;
                                                        }
                                                    }
                                                }
                                                u64 v20 = At<u64>((void*)v12, 0x38);
                                                u32 v21 = At<u32>((void*)v12, 0x30);
                                                m26 = v21;
                                                m25 = v20;
                                                m22 = m13;
                                                m23 = m14;
                                                m24 = m15;
                                            }
                                            u64 v22 = At<u64>(frame, 0x0);
                                            u64 v23 = G_7101822E08;
                                            m43 = m26;
                                            m42 = m25;
                                            m36 = m22;
                                            m37 = m23;
                                            m38 = v22;
                                            m39 = (u64)(u64)G_7101953000;
                                            m40 = v23;
                                            m41 = m24;
                                        } else {
                                            u64 m31;
                                            if (v14 == 0) {
                                                m31 = v15;
                                            } else {
                                                u64 t9 = (u64)(t5 << 6);
                                                u64 m28;
                                                u64 l43 = 0x0;
                                                for (;;) {
                                                    u64 t10 = (u64)((u8*)v15) + l43;
                                                    u32 v24 = At<u32>((void*)t10, 0x0);
                                                    if (v13 == v24) {
                                                        u64 t11 = (u64)(v15 + l43);
                                                        m28 = t11;
                                                        break;
                                                    } else {
                                                        if (t9 != (u64)((u64)l43 + 0x40)) {
                                                            l43 = (u64)((u64)l43 + 0x40);
                                                            continue;
                                                        } else {
                                                            m28 = t6;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m31 = m28;
                                            }
                                            m43 = v14;
                                            m42 = v15;
                                            m36 = l10;
                                            m37 = l11;
                                            m38 = l13;
                                            m39 = l14;
                                            m40 = l15;
                                            m41 = m31;
                                        }
                                        u64 t12 = (u64)(s32)m43;
                                        u64 t13 = (u64)(m42 + (t12 << 6));
                                        u64 l44 = m36;
                                        u64 l45 = m37;
                                        u64 l46 = l12;
                                        u64 l47 = m38;
                                        u64 l48 = m39;
                                        u64 l49 = m40;
                                        u64 l50 = m41;
                                        for (;;) {
                                        cont5:;
                                            if (l50 == t13) {
                                                u64 nl10 = l44;
                                                u64 nl11 = l45;
                                                u64 nl12 = l46;
                                                u64 nl13 = l47;
                                                u64 nl14 = l48;
                                                u64 nl15 = l49;
                                                u64 nl17 = m1;
                                                u64 nl18 = m2;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                l15 = nl15;
                                                l17 = nl17;
                                                l18 = nl18;
                                                goto cont1;
                                            } else {
                                                u64 v25 = At<u64>((void*)l50, 0x20);
                                                u32 v26 = At<u32>((void*)v2, 0x8);
                                                u32 v27 = At<u32>((void*)v25, 0x8);
                                                u64 m53;
                                                u64 m51;
                                                u64 m52;
                                                u64 m54;
                                                u64 m55;
                                                if (v26 == v27) {
                                                    At<u64>(frame, 0x8) = l46;
                                                    At<u64>(frame, 0x20) = 0x0;
                                                    At<u64>(frame, 0x28) = l49;
                                                    for (;;) {
                                                        u32 t14 = __atomic_load_n((u32*)((u8*)l49 + 0x8), __ATOMIC_ACQUIRE);
                                                        u32 t15 = (u32)(t14 + 0x1u);
                                                        u32 t16 = t14;
                                                        u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l49 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t17 != 0) {
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v28 = At<u64>(frame, 0x18);
                                                    Pair2 p6 = Fn_FireConnection(l17, v28, l50, (frame + 0x20), l47);
                                                    u64 r6 = p6.x;
                                                    u64 y6 = p6.y;
                                                    u64 v29 = At<u64>(frame, 0x28);
                                                    u32 m47;
                                                    for (;;) {
                                                        u32 t18 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                                        u32 t19 = (u32)(t18 - 0x1u);
                                                        u32 t20 = t18;
                                                        u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t21 != 0) {
                                                            continue;
                                                        } else {
                                                            m47 = t19;
                                                            break;
                                                        }
                                                    }
                                                    u64 v30 = At<u64>(frame, 0x8);
                                                    u64 m50;
                                                    u64 m48;
                                                    u64 m49;
                                                    if ((s32)m47 <= (s32)0x0u) {
                                                        u64 v31 = At<u64>(frame, 0x28);
                                                        u64 v32 = At<u64>((void*)v31, 0x0);
                                                        u64 v33 = At<u64>((void*)v32, 0x8);
                                                        Pair2 p7 = ((Pair2 (*)(u64))v33)(v31);
                                                        u64 r7 = p7.x;
                                                        u64 y7 = p7.y;
                                                        u64 v34 = At<u64>(frame, 0x8);
                                                        m50 = v34;
                                                        m48 = r7;
                                                        m49 = y7;
                                                    } else {
                                                        m50 = v30;
                                                        m48 = r6;
                                                        m49 = y6;
                                                    }
                                                    m53 = m50;
                                                    m51 = m48;
                                                    m52 = m49;
                                                    m54 = (u64)(u64)G_7101953000;
                                                    m55 = (u64)(u64)G_7101825338;
                                                } else {
                                                    m53 = l46;
                                                    m51 = l44;
                                                    m52 = l45;
                                                    m54 = l48;
                                                    m55 = l49;
                                                }
                                                u64 v35 = At<u64>((void*)v12, 0x38);
                                                u64 v36 = (u64)(s32)At<u32>((void*)v12, 0x30);
                                                u64 t22 = (u64)(v35 + (v36 << 6));
                                                u32 v37 = G_71019518A4;
                                                if (v13 == v37) {
                                                    At<u64>(frame, 0x0) = l47;
                                                    At<u64>(frame, 0x8) = m53;
                                                    u64 m61;
                                                    u64 m62;
                                                    u64 m63;
                                                    if ((u64)((u64)l50 + 0x40) == t22) {
                                                        m61 = m51;
                                                        m62 = m52;
                                                        m63 = (u64)((u64)l50 + 0x40);
                                                    } else {
                                                        u64 m58;
                                                        u64 m59;
                                                        u64 m60;
                                                        u64 l51 = m51;
                                                        u64 l52 = m52;
                                                        u64 l53 = (u64)((u64)l50 + 0x40);
                                                        for (;;) {
                                                            u64 v38 = At<u64>((void*)l53, 0x20);
                                                            u64 m56;
                                                            u64 m57;
                                                            if (v38 == 0) {
                                                                m56 = v38;
                                                                m57 = l52;
                                                                goto tail8;
                                                            } else {
                                                                u64 v39 = At<u64>((void*)v38, 0x0);
                                                                u64 v40 = At<u64>((void*)v39, 0x10);
                                                                Pair2 p8 = ((Pair2 (*)(u64, u64))v40)(v38, l52);
                                                                u64 r8 = p8.x;
                                                                u64 y8 = p8.y;
                                                                if ((u32)r8 != 0xA62A133Du) {
                                                                    m56 = r8;
                                                                    m57 = y8;
                                                                    goto tail8;
                                                                } else {
                                                                    m58 = r8;
                                                                    m59 = y8;
                                                                    m60 = l53;
                                                                    break;
                                                                }
                                                            }
                                                            tail8:;
                                                            {
                                                                if ((u64)((u64)l53 + 0x40) != t22) {
                                                                    u64 nl51 = m56;
                                                                    u64 nl52 = m57;
                                                                    u64 nl53 = (u64)((u64)l53 + 0x40);
                                                                    l51 = nl51;
                                                                    l52 = nl52;
                                                                    l53 = nl53;
                                                                    continue;
                                                                } else {
                                                                    m58 = m56;
                                                                    m59 = m57;
                                                                    m60 = t22;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m61 = m58;
                                                        m62 = m59;
                                                        m63 = m60;
                                                    }
                                                    u64 v41 = At<u64>(frame, 0x0);
                                                    u64 v42 = At<u64>(frame, 0x8);
                                                    u64 v43 = G_7101822E08;
                                                    u64 nl44 = m61;
                                                    u64 nl45 = m62;
                                                    u64 nl46 = v42;
                                                    u64 nl47 = v41;
                                                    u64 nl48 = (u64)(u64)G_7101953000;
                                                    u64 nl49 = v43;
                                                    u64 nl50 = m63;
                                                    l44 = nl44;
                                                    l45 = nl45;
                                                    l46 = nl46;
                                                    l47 = nl47;
                                                    l48 = nl48;
                                                    l49 = nl49;
                                                    l50 = nl50;
                                                    continue;
                                                } else {
                                                    if ((u64)((u64)l50 + 0x40) == t22) {
                                                        u64 nl44 = m51;
                                                        u64 nl45 = m52;
                                                        u64 nl46 = m53;
                                                        u64 nl48 = m54;
                                                        u64 nl49 = m55;
                                                        u64 nl50 = (u64)((u64)l50 + 0x40);
                                                        l44 = nl44;
                                                        l45 = nl45;
                                                        l46 = nl46;
                                                        l48 = nl48;
                                                        l49 = nl49;
                                                        l50 = nl50;
                                                        continue;
                                                    } else {
                                                        u64 l54 = (u64)((u64)l50 + 0x40);
                                                        for (;;) {
                                                            u32 v44 = At<u32>((void*)l54, 0x0);
                                                            if (v13 == v44) {
                                                                u64 nl44 = m51;
                                                                u64 nl45 = m52;
                                                                u64 nl46 = m53;
                                                                u64 nl48 = m54;
                                                                u64 nl49 = m55;
                                                                u64 nl50 = l54;
                                                                l44 = nl44;
                                                                l45 = nl45;
                                                                l46 = nl46;
                                                                l48 = nl48;
                                                                l49 = nl49;
                                                                l50 = nl50;
                                                                goto cont5;
                                                            } else {
                                                                if ((u64)((u64)l54 + 0x40) != t22) {
                                                                    l54 = (u64)((u64)l54 + 0x40);
                                                                    continue;
                                                                } else {
                                                                    u64 nl44 = m51;
                                                                    u64 nl45 = m52;
                                                                    u64 nl46 = m53;
                                                                    u64 nl48 = m54;
                                                                    u64 nl49 = m55;
                                                                    u64 nl50 = t22;
                                                                    l44 = nl44;
                                                                    l45 = nl45;
                                                                    l46 = nl46;
                                                                    l48 = nl48;
                                                                    l49 = nl49;
                                                                    l50 = nl50;
                                                                    goto cont5;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            brk1:;
                            u64 v45 = At<u64>(frame, 0x18);
                            Fn_71002F9AE8(l17, v45, (u8*)v2 + 0x8, l13);
                            u64 v46 = At<u64>(frame, 0x10);
                            m71 = v45;
                            m70 = v46;
                            break;
                        } else {
                            goto tail3;
                        }
                    }
                    tail3:;
                    {
                        u64 t23 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = t23;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m71 = (u64)(u64)a1;
                            m70 = v2;
                            break;
                        }
                    }
                }
                m79 = m71;
                m78 = m70;
            }
            Fn_Init2F9980(m79, m78);
            return;
        }
    }
    tail0:;
    {
        return;
    }
}
