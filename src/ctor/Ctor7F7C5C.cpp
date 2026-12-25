// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710040B850(void*, void*, u64, u32, u64) __asm__("Fn_710040B850");
u64 Fn_71005457C0(void*, void*, void*, u64, void*, u32) __asm__("Fn_71005457C0");
u64 _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u64, void*, void*, u32, f32) __asm__("_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf");
u64 Fn_71006BAB18(void*, void*, u32) __asm__("Fn_71006BAB18");
void Fn_71007F83A0(void*, void*, void*, u32) __asm__("Fn_71007F83A0");
Pair2 Fn_71007F8604(void*, void*, void*, u64) __asm__("Fn_71007F8604");
u64 Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FlaggedKeyTable_IsFlagged(void*, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
u64 Fn_Init7F8468(void*, void*, void*) __asm__("_Z10Init7F8468P9Obj7F8468mPh");
u64 Fn_KeyFlagSet1CD6D4_Overlaps(void*, u64) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");
Pair2 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj7F7C5C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x1148];
    u64 mUnk11E8;  // 0x11E8
    u8 mPad11F0[0x10];
    u64 mUnk1200;  // 0x1200
    u8 mPad1208[0x10];
    u64 mUnk1218;  // 0x1218
    u8 mPad1220[0x20];
    u32 mUnk1240;  // 0x1240
    u32 mUnk1244;  // 0x1244
    u8 mPad1248[0x20];
    u32 mUnk1268;  // 0x1268
    u32 mUnk126C;  // 0x126C
    u8 mPad1270[0x34];
    u32 mUnk12A4;  // 0x12A4
};

u64 Fn_71007F7C5C(Obj7F7C5C* self, u8* a1, u8* a2, u64 a3, u8* a4) __asm__("Fn_71007F7C5C");

// 0x71007F7C5C
u64 Fn_71007F7C5C(Obj7F7C5C* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    alignas(4) u8 locC[0xE4];
    self->mUnk1268 = (u32)a3;
    u32 v0 = At<u32>(a2, 0x0);
    u64 t0 = (u64)((u64)(u64)self + 0x1264ull);
    u64 t1 = (u64)((u64)(u64)self + 0x126Cull);
    self->mUnk126C = v0;
    u64 m10;
    u64 m11;
    if (t1 == (u64)(u64)a2) {
        m10 = (u64)(u64)self;
        m11 = (u64)(u64)a1;
    } else {
        u32 v1 = (u32)At<u8>(a2, 0x34);
        u64 m4;
        u64 m5;
        if (v1 != 0) {
            u32 v2 = (u32)At<u8>((void*)t0, 0x3C);
            u64 t2 = (u64)((u64)(u64)self + 0x1270ull);
            Pair2 p0 = Fn_memcpy(t2, (u64)(u64)(u8*)a2 + 0x4, 0x30);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            if (!(v2 != 0)) {
                At<u8>((void*)t0, 0x3C) = 0x1;
            }
            m4 = r0;
            m5 = y0;
        } else {
            At<u8>((void*)t0, 0x3C) = (u8)v1;
            m4 = (u64)(u64)self;
            m5 = (u64)(u64)a1;
        }
        m10 = m4;
        m11 = m5;
    }
    u64 v3 = self->mUnk30;
    u32 v4 = At<u32>(a4, 0x0);
    u32 v5 = At<u32>((void*)v3, 0x90);
    if (v4 == v5) {
        u64 v6 = (u64)(s32)At<u32>((void*)v3, 0x18);
        u64 m40;
        if ((u32)v6 == 0) {
            m40 = m10;
        } else {
            u64 v7 = At<u64>((void*)v3, 0x20);
            u64 t3 = (u64)(v6 << 9);
            u64 m36;
            if ((u32)a3 != 0) {
                u64 t4 = (u64)(t3 - (v6 << 4));
                u64 m14;
                u64 l0 = m10;
                u64 l1 = m11;
                u64 l2 = v7;
                u64 l3 = t4;
                for (;;) {
                    u32 v8 = (u32)At<u8>((void*)l2, 0x1E8);
                    u64 m12;
                    u64 m13;
                    if (v8 != 0) {
                        Pair2 p1 = Fn_71007F8604(self, a1, a2, l2);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m12 = r1;
                        m13 = y1;
                    } else {
                        m12 = l0;
                        m13 = l1;
                    }
                    u64 t5 = (u64)(l3 - 0x1F0ull);
                    if (l3 != 0x1F0ull) {
                        u64 nl0 = m12;
                        u64 nl1 = m13;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x1F0;
                        u64 nl3 = t5;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m14 = m12;
                        break;
                    }
                }
                m36 = m14;
            } else {
                u64 t6 = (u64)(t3 - (v6 << 4));
                u64 m33;
                u64 l4 = m10;
                u64 l5 = v7;
                u64 l6 = t6;
                for (;;) {
                    u32 v9 = (u32)At<u8>((void*)l5, 0x1E8);
                    u64 m27;
                    if (v9 != 0) {
                        u64 r2 = ((u64 (*)(void*, void*, void*, u64))Fn_71007F8604)(self, a1, a2, l5);
                        m27 = r2;
                    } else {
                        u64 r3 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)self + 0xB0, l5);
                        u64 m21;
                        if ((((u32)r3 >> 0) & 1) != 0) {
                            u64 r4 = ((u64 (*)(void*, void*, void*, u64))Fn_71007F8604)(self, a1, a2, l5);
                            m21 = r4;
                        } else {
                            m21 = r3;
                        }
                        m27 = m21;
                    }
                    u64 t7 = (u64)(l6 - 0x1F0ull);
                    if (l6 != 0x1F0ull) {
                        u64 nl4 = m27;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x1F0;
                        u64 nl6 = t7;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m33 = m27;
                        break;
                    }
                }
                m36 = m33;
            }
            m40 = m36;
        }
        u64 v10 = self->mUnk11E8;
        u64 m52;
        if (v10 != 0) {
            u64 m49;
            u64 l7 = m40;
            u64 l8 = v10;
            for (;;) {
                u64 v11 = At<u64>((void*)l8, 0x18);
                u64 v12 = At<u64>((void*)l8, 0x20);
                u64 v13 = At<u64>((void*)l8, 0x28);
                u64 t8 = (u64)(v11 + (u64)((s64)v13 >> 1));
                u64 m43;
                if ((((u32)v13 >> 0) & 1) == 0) {
                    m43 = v12;
                } else {
                    u64 v14 = At<u64>((void*)t8, 0x0);
                    u64 t9 = (u64)((u8*)v14) + v12;
                    u64 v15 = At<u64>((void*)t9, 0x0);
                    m43 = v15;
                }
                u64 v16 = At<u64>((void*)l8, 0x10);
                u64 r5 = ((u64 (*)(u64, void*, u64))m43)(t8, a1, (u64)(u32)a3);
                if (v16 == 0) {
                    m49 = r5;
                    break;
                } else {
                    u64 nl7 = r5;
                    u64 nl8 = v16;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                }
            }
            m52 = m49;
        } else {
            m52 = m40;
        }
        u64 v17 = self->mUnk30;
        u64 v18 = At<u64>((void*)v17, 0x50);
        u64 m91;
        if (v18 != 0) {
            u32 v19 = (u32)At<u8>((void*)t0, 0x0);
            u64 m88;
            if (v19 == 0) {
                u32 v20 = self->mUnk1244;
                u64 m67;
                if ((u32)(v20 + 0x1u) == 0) {
                    m67 = m52;
                } else {
                    u64 t10 = (u64)((u64)v20 & 0x1FFFFull);
                    u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
                    u64 t12 = (u64)((u8*)t11) + 0x570160ull;
                    u64 v21 = At<u64>((void*)t12, 0x0);
                    u64 m65;
                    if (v21 == 0) {
                        m65 = m52;
                    } else {
                        u32 v22 = At<u32>((void*)v21, 0x18);
                        u64 m63;
                        if (v22 != v20) {
                            m63 = m52;
                        } else {
                            u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                            u32 t13 = (u32)(v23 & 0x6u);
                            u64 m61;
                            if (t13 != 0x2u) {
                                m61 = m52;
                            } else {
                                u64 v24 = At<u64>((void*)v21, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x10);
                                u64 r6 = ((u64 (*)(u64))v25)(v21);
                                u64 m59;
                                if ((u32)r6 != 0xBCA078F7u) {
                                    m59 = r6;
                                } else {
                                    At<u32>(locC, 0x0) = 0xFFFFFFFE;
                                    u64 v26 = self->mUnk30;
                                    u64 v27 = At<u64>((void*)v21, 0x2E8);
                                    u64 v28 = At<u64>((void*)v27, 0x0);
                                    u64 v29 = At<u64>((void*)v28, 0x8);
                                    u64 r7 = Fn_710040B850((locC + 0x0), (u8*)v26 + 0x40, v29, 0x1, 0x0);
                                    m59 = r7;
                                }
                                m61 = m59;
                            }
                            m63 = m61;
                        }
                        m65 = m63;
                    }
                    m67 = m65;
                }
                m88 = m67;
            } else {
                u32 v30 = (u32)At<u8>((void*)t0, 0x1);
                u64 m85;
                if (v30 == 0) {
                    m85 = m52;
                } else {
                    u32 v31 = self->mUnk1244;
                    u64 m82;
                    if ((u32)(v31 + 0x1u) == 0) {
                        m82 = m52;
                    } else {
                        u64 t14 = (u64)((u64)v31 & 0x1FFFFull);
                        u64 t15 = (u64)((Stride<16>*)(u64)a1 + t14);
                        u64 t16 = (u64)((u8*)t15) + 0x570160ull;
                        u64 v32 = At<u64>((void*)t16, 0x0);
                        u64 m80;
                        if (v32 == 0) {
                            m80 = m52;
                        } else {
                            u32 v33 = At<u32>((void*)v32, 0x18);
                            u64 m78;
                            if (v33 != v31) {
                                m78 = m52;
                            } else {
                                u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                                u32 t17 = (u32)(v34 & 0x6u);
                                u64 m76;
                                if (t17 != 0x2u) {
                                    m76 = m52;
                                } else {
                                    u64 v35 = At<u64>((void*)v32, 0x0);
                                    u64 v36 = At<u64>((void*)v35, 0x10);
                                    u64 r8 = ((u64 (*)(u64))v36)(v32);
                                    u64 m74;
                                    if ((u32)r8 != 0xBCA078F7u) {
                                        m74 = r8;
                                    } else {
                                        At<u32>(locC, 0x0) = 0xFFFFFFFE;
                                        u64 v37 = self->mUnk30;
                                        u64 v38 = At<u64>((void*)v32, 0x2E8);
                                        u64 v39 = At<u64>((void*)v38, 0x0);
                                        u64 v40 = At<u64>((void*)v39, 0x8);
                                        u64 r9 = Fn_710040B850((locC + 0x0), (u8*)v37 + 0x40, v40, 0x1, 0x0);
                                        m74 = r9;
                                    }
                                    m76 = m74;
                                }
                                m78 = m76;
                            }
                            m80 = m78;
                        }
                        m82 = m80;
                    }
                    m85 = m82;
                }
                m88 = m85;
            }
            m91 = m88;
        } else {
            m91 = m52;
        }
        u64 v41 = self->mUnk20;
        u64 v42 = At<u64>((void*)v41, 0xF0);
        u64 v43 = (u64)(s32)At<u32>((void*)v41, 0xE8);
        u64 m105;
        if ((u32)v43 == 0) {
            u64 t18 = (u64)(v42 + (v43 << 2));
            u64 m94;
            if (v42 == t18) {
                m94 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v44 = At<u64>((void*)v41, 0xB0);
                u64 t19 = (u64)(v42 - v42);
                u64 t20 = (u64)(v44 + t19);
                m94 = t20;
            }
            m105 = m94;
        } else {
            u64 t21 = (u64)(v43 << 2);
            u64 m98;
            u64 l9 = v42;
            u64 l10 = t21;
            for (;;) {
                u32 v45 = At<u32>((void*)l9, 0x0);
                if (v45 == 0x91E6BDC4u) {
                    u64 t22 = (u64)&((f32*)(v42))[v43];
                    if (l9 == t22) {
                        m98 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v46 = At<u64>((void*)v41, 0xB0);
                        u64 t23 = (u64)(l9 - v42);
                        u64 t24 = (u64)(v46 + t23);
                        m98 = t24;
                        break;
                    }
                } else {
                    u64 t25 = (u64)(l10 - 0x4ull);
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                        u64 nl10 = t25;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m98 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m105 = m98;
        }
        u32 v47 = At<u32>((void*)m105, 0x0);
        u64 m140;
        if ((u32)(v47 + 0x1u) == 0) {
            m140 = m91;
        } else {
            u64 t26 = (u64)((u64)v47 & 0x1FFFFull);
            u64 t27 = (u64)((Stride<16>*)(u64)a1 + t26);
            u64 t28 = (u64)((u8*)t27) + 0x570160ull;
            u64 v48 = At<u64>((void*)t28, 0x0);
            u64 m135;
            if (v48 == 0) {
                m135 = m91;
            } else {
                u32 v49 = At<u32>((void*)v48, 0x18);
                u64 m130;
                if (v49 != v47) {
                    m130 = m91;
                } else {
                    u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                    u32 t29 = (u32)(v50 & 0x6u);
                    u64 m125;
                    if (t29 != 0x2u) {
                        m125 = m91;
                    } else {
                        u64 v51 = At<u64>((void*)v48, 0x0);
                        u64 v52 = At<u64>((void*)v51, 0x10);
                        u64 r10 = ((u64 (*)(u64))v52)(v48);
                        u64 m120;
                        if ((u32)r10 != 0x91E6BDC4u) {
                            m120 = r10;
                        } else {
                            u64 v53 = self->mUnk20;
                            u32 v54 = At<u32>(a2, 0x0);
                            u32 v55 = (u32)At<u8>(a2, 0x34);
                            u32 m115;
                            if (v55 == 0) {
                                m115 = 0x0;
                            } else {
                                Fn_memcpy((u64)(u64)(locC + 0x8), (u64)(u64)(u8*)a2 + 0x4, 0x30);
                                Fn_memcpy((u64)(u64)(locC + 0x40), (u64)(u64)(u8*)a2 + 0x4, 0x30);
                                m115 = 0x1;
                            }
                            u32 v56 = At<u32>((void*)v53, 0x18);
                            u64 v57 = At<u64>((void*)v53, 0x38);
                            At<u8>(locC, 0x70) = (u8)m115;
                            At<u8>(locC, 0x38) = (u8)v55;
                            At<u32>(locC, 0x3C) = v54;
                            At<u32>(locC, 0x0) = 0x3;
                            At<u32>(locC, 0x4) = v54;
                            At<u8>(locC, 0xA8) = 0x1;
                            At<u32>(locC, 0x74) = v56;
                            Fn_memcpy((u64)(u64)(locC + 0x78), v57, 0x30);
                            u64 r14 = _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(v48, a1, (locC + 0x0), 0x0, 0.0f);
                            m120 = r14;
                        }
                        m125 = m120;
                    }
                    m130 = m125;
                }
                m135 = m130;
            }
            m140 = m135;
        }
        return m140;
    } else {
        u32 v58 = At<u32>((void*)v3, 0xA4);
        if (v4 != v58) {
            return m10;
        } else {
            u32 v59 = (u32)At<u8>((void*)v3, 0x10D);
            u64 m185;
            if (v59 == 0) {
                u64 r15 = Fn_Init7F8468(self, a1, a2);
                m185 = r15;
            } else {
                u64 v60 = self->mUnk88;
                u64 v61 = (u64)(s32)self->mUnk80;
                u64 t30 = (u64)(v60 + (u64)(s64)(s32)(u32)v61 * (u64)(s64)(s32)0x14u);
                u64 m152;
                if ((s32)(u32)v61 < (s32)0x1u) {
                    m152 = v60;
                } else {
                    u64 t31 = (u64)&((f32*)(v61))[v61];
                    u64 t32 = (u64)(t31 << 2);
                    u64 t33 = (u64)(((unsigned __int128)(u64)t32 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t34 = (u64)(t33 >> 4);
                    u64 m146;
                    u64 l11 = v60;
                    u64 l12 = t34;
                    for (;;) {
                        u64 t35 = (u64)(l12 >> 1);
                        u64 t36 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                        u64 t37 = (u64)(l12 + t36);
                        u64 t38 = (u64)(l11 + t35 * 0x14ull);
                        u32 v62 = At<u32>((void*)t38, 0x0);
                        u64 rt1 = t38 + 0x14;
                        u64 t39 = (u64)((v62 < v5) ? t37 : t35);
                        u64 t40 = (u64)((v62 < v5) ? rt1 : l11);
                        if ((s64)t39 > (s64)0x0ull) {
                            u64 nl11 = t40;
                            u64 nl12 = t39;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m146 = t40;
                            break;
                        }
                    }
                    m152 = m146;
                }
                u64 m180;
                if ((u8*)m152 == (u8*)t30) {
                    Fn_71005457C0(self, a1, a2, (u64)(u32)a3, (u8*)v3 + 0xCC, 0x1);
                    Fn_71007F83A0(self, a1, a2, (u64)(u32)a3);
                    Fn_Init7F8468(self, a1, a2);
                    u64 v63 = self->mUnk30;
                    m180 = v63;
                } else {
                    u32 v64 = At<u32>((void*)m152, 0x0);
                    u64 m173;
                    if (v5 >= v64) {
                        u64 v65 = self->mUnk98;
                        u64 m166;
                        if (v65 == 0) {
                            Fn_71005457C0(self, a1, a2, (u64)(u32)a3, (u8*)v3 + 0xCC, 0x1);
                            Fn_71007F83A0(self, a1, a2, (u64)(u32)a3);
                            Fn_Init7F8468(self, a1, a2);
                            u64 v66 = self->mUnk30;
                            m166 = v66;
                        } else {
                            u64 t41 = (u64)(m152 - v60);
                            u64 t42 = (u64)((s64)t41 >> 2);
                            u64 t43 = (u64)(t42 * 0xCCCCCCCCCCCCCCCDull);
                            u64 t44 = (u64)((u8*)v65) + t43;
                            u32 v67 = (u32)At<u8>((void*)t44, 0x0);
                            u64 m159;
                            if (v67 != 0) {
                                m159 = v3;
                            } else {
                                Fn_71005457C0(self, a1, a2, (u64)(u32)a3, (u8*)v3 + 0xCC, 0x1);
                                Fn_71007F83A0(self, a1, a2, (u64)(u32)a3);
                                Fn_Init7F8468(self, a1, a2);
                                u64 v68 = self->mUnk30;
                                m159 = v68;
                            }
                            m166 = m159;
                        }
                        m173 = m166;
                    } else {
                        Fn_71005457C0(self, a1, a2, (u64)(u32)a3, (u8*)v3 + 0xCC, 0x1);
                        Fn_71007F83A0(self, a1, a2, (u64)(u32)a3);
                        Fn_Init7F8468(self, a1, a2);
                        u64 v69 = self->mUnk30;
                        m173 = v69;
                    }
                    m180 = m173;
                }
                u64 r28 = Fn_71005457C0(self, a1, a2, (u64)(u32)a3, (u8*)m180 + 0x90, 0x0);
                m185 = r28;
            }
            u64 v70 = self->mUnk1200;
            u64 m200;
            if (v70 != 0) {
                u64 m193;
                u64 l13 = m185;
                u64 l14 = v70;
                for (;;) {
                    u64 v71 = At<u64>((void*)l14, 0x18);
                    u64 v72 = At<u64>((void*)l14, 0x20);
                    u64 v73 = At<u64>((void*)l14, 0x28);
                    u64 t45 = (u64)(v71 + (u64)((s64)v73 >> 1));
                    u64 m187;
                    if ((((u32)v73 >> 0) & 1) == 0) {
                        m187 = v72;
                    } else {
                        u64 v74 = At<u64>((void*)t45, 0x0);
                        u64 t46 = (u64)((u8*)v74) + v72;
                        u64 v75 = At<u64>((void*)t46, 0x0);
                        m187 = v75;
                    }
                    u64 v76 = At<u64>((void*)l14, 0x10);
                    u64 r29 = ((u64 (*)(u64, void*, u64))m187)(t45, a1, (u64)(u32)a3);
                    if (v76 == 0) {
                        m193 = r29;
                        break;
                    } else {
                        u64 nl13 = r29;
                        u64 nl14 = v76;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    }
                }
                m200 = m193;
            } else {
                m200 = m185;
            }
            u64 v77 = self->mUnk88;
            u64 v78 = (u64)(s32)self->mUnk80;
            u64 t47 = (u64)(v77 + (u64)(s64)(s32)(u32)v78 * (u64)(s64)(s32)0x14u);
            u64 v79 = self->mUnk30;
            u64 m209;
            if ((s32)(u32)v78 < (s32)0x1u) {
                m209 = v77;
            } else {
                u64 t48 = (u64)&((f32*)(v78))[v78];
                u64 t49 = (u64)(t48 << 2);
                u64 t50 = (u64)(((unsigned __int128)(u64)t49 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u32 v80 = At<u32>((void*)v79, 0xE0);
                u64 t51 = (u64)(t50 >> 4);
                u64 m203;
                u64 l15 = v77;
                u64 l16 = t51;
                for (;;) {
                    u64 t52 = (u64)(l16 >> 1);
                    u64 t53 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                    u64 t54 = (u64)(l16 + t53);
                    u64 t55 = (u64)(l15 + t52 * 0x14ull);
                    u32 v81 = At<u32>((void*)t55, 0x0);
                    u64 rt0 = t55 + 0x14;
                    u64 t56 = (u64)((v81 < v80) ? t54 : t52);
                    u64 t57 = (u64)((v81 < v80) ? rt0 : l15);
                    if ((s64)t56 > (s64)0x0ull) {
                        u64 nl15 = t57;
                        u64 nl16 = t56;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        m203 = t57;
                        break;
                    }
                }
                m209 = m203;
            }
            u64 m623;
            if (t47 == m209) {
                u64 r30 = Fn_FlaggedKeyTable_IsFlagged(self, (u8*)v79 + 0xCC);
                u64 m304;
                if ((((u32)r30 >> 0) & 1) != 0) {
                    m304 = r30;
                } else {
                    u32 v82 = (u32)At<u8>((void*)t0, 0x0);
                    u64 m297;
                    if (v82 == 0) {
                        u64 r31 = Fn_CEntityComponent_SendState(self, 0xDF328C38, a1);
                        u64 v83 = self->mUnk30;
                        u64 v84 = At<u64>((void*)v83, 0x68);
                        u64 m245;
                        if (v84 == 0) {
                            m245 = r31;
                        } else {
                            u32 v85 = self->mUnk1244;
                            u64 m238;
                            if ((u32)(v85 + 0x1u) == 0) {
                                m238 = r31;
                            } else {
                                u64 t58 = (u64)((u64)v85 & 0x1FFFFull);
                                u64 t59 = (u64)((Stride<16>*)(u64)a1 + t58);
                                u64 t60 = (u64)((u8*)t59) + 0x570160ull;
                                u64 v86 = At<u64>((void*)t60, 0x0);
                                u64 m232;
                                if (v86 == 0) {
                                    m232 = r31;
                                } else {
                                    u32 v87 = At<u32>((void*)v86, 0x18);
                                    u64 m226;
                                    if (v87 != v85) {
                                        m226 = r31;
                                    } else {
                                        u32 v88 = (u32)At<u8>((void*)v86, 0x1C);
                                        u32 t61 = (u32)(v88 & 0x6u);
                                        u64 m220;
                                        if (t61 != 0x2u) {
                                            m220 = r31;
                                        } else {
                                            u64 v89 = At<u64>((void*)v86, 0x0);
                                            u64 v90 = At<u64>((void*)v89, 0x10);
                                            u64 r32 = ((u64 (*)(u64))v90)(v86);
                                            u64 m214;
                                            if ((u32)r32 != 0xBCA078F7u) {
                                                m214 = r32;
                                            } else {
                                                At<u32>(locC, 0x0) = 0xFFFFFFFE;
                                                u64 v91 = self->mUnk30;
                                                u64 v92 = At<u64>((void*)v86, 0x2E8);
                                                u64 v93 = At<u64>((void*)v92, 0x0);
                                                u64 v94 = At<u64>((void*)v93, 0x8);
                                                u64 r33 = Fn_710040B850((locC + 0x0), (u8*)v91 + 0x58, v94, 0x1, 0x0);
                                                m214 = r33;
                                            }
                                            m220 = m214;
                                        }
                                        m226 = m220;
                                    }
                                    m232 = m226;
                                }
                                m238 = m232;
                            }
                            m245 = m238;
                        }
                        m297 = m245;
                    } else {
                        u32 v95 = (u32)At<u8>((void*)t0, 0x1);
                        u64 m290;
                        if (v95 == 0) {
                            m290 = r30;
                        } else {
                            u64 r34 = Fn_CEntityComponent_SendState(self, 0xDF328C38, a1);
                            u64 v96 = self->mUnk30;
                            u64 v97 = At<u64>((void*)v96, 0x68);
                            u64 m283;
                            if (v97 == 0) {
                                m283 = r34;
                            } else {
                                u32 v98 = self->mUnk1244;
                                u64 m276;
                                if ((u32)(v98 + 0x1u) == 0) {
                                    m276 = r34;
                                } else {
                                    u64 t62 = (u64)((u64)v98 & 0x1FFFFull);
                                    u64 t63 = (u64)((Stride<16>*)(u64)a1 + t62);
                                    u64 t64 = (u64)((u8*)t63) + 0x570160ull;
                                    u64 v99 = At<u64>((void*)t64, 0x0);
                                    u64 m270;
                                    if (v99 == 0) {
                                        m270 = r34;
                                    } else {
                                        u32 v100 = At<u32>((void*)v99, 0x18);
                                        u64 m264;
                                        if (v100 != v98) {
                                            m264 = r34;
                                        } else {
                                            u32 v101 = (u32)At<u8>((void*)v99, 0x1C);
                                            u32 t65 = (u32)(v101 & 0x6u);
                                            u64 m258;
                                            if (t65 != 0x2u) {
                                                m258 = r34;
                                            } else {
                                                u64 v102 = At<u64>((void*)v99, 0x0);
                                                u64 v103 = At<u64>((void*)v102, 0x10);
                                                u64 r35 = ((u64 (*)(u64))v103)(v99);
                                                u64 m252;
                                                if ((u32)r35 != 0xBCA078F7u) {
                                                    m252 = r35;
                                                } else {
                                                    At<u32>(locC, 0x0) = 0xFFFFFFFE;
                                                    u64 v104 = self->mUnk30;
                                                    u64 v105 = At<u64>((void*)v99, 0x2E8);
                                                    u64 v106 = At<u64>((void*)v105, 0x0);
                                                    u64 v107 = At<u64>((void*)v106, 0x8);
                                                    u64 r36 = Fn_710040B850((locC + 0x0), (u8*)v104 + 0x58, v107, 0x1, 0x0);
                                                    m252 = r36;
                                                }
                                                m258 = m252;
                                            }
                                            m264 = m258;
                                        }
                                        m270 = m264;
                                    }
                                    m276 = m270;
                                }
                                m283 = m276;
                            }
                            m290 = m283;
                        }
                        m297 = m290;
                    }
                    m304 = m297;
                }
                m623 = m304;
            } else {
                u32 v108 = At<u32>((void*)v79, 0xE0);
                u32 v109 = At<u32>((void*)m209, 0x0);
                u64 m616;
                if (v108 >= v109) {
                    u64 v110 = self->mUnk98;
                    u64 m512;
                    if (v110 == 0) {
                        u64 r37 = Fn_FlaggedKeyTable_IsFlagged(self, (u8*)v79 + 0xCC);
                        u64 m401;
                        if ((((u32)r37 >> 0) & 1) != 0) {
                            m401 = r37;
                        } else {
                            u32 v111 = (u32)At<u8>((void*)t0, 0x0);
                            u64 m394;
                            if (v111 == 0) {
                                u64 r38 = Fn_CEntityComponent_SendState(self, 0xDF328C38, a1);
                                u64 v112 = self->mUnk30;
                                u64 v113 = At<u64>((void*)v112, 0x68);
                                u64 m342;
                                if (v113 == 0) {
                                    m342 = r38;
                                } else {
                                    u32 v114 = self->mUnk1244;
                                    u64 m335;
                                    if ((u32)(v114 + 0x1u) == 0) {
                                        m335 = r38;
                                    } else {
                                        u64 t66 = (u64)((u64)v114 & 0x1FFFFull);
                                        u64 t67 = (u64)((Stride<16>*)(u64)a1 + t66);
                                        u64 t68 = (u64)((u8*)t67) + 0x570160ull;
                                        u64 v115 = At<u64>((void*)t68, 0x0);
                                        u64 m329;
                                        if (v115 == 0) {
                                            m329 = r38;
                                        } else {
                                            u32 v116 = At<u32>((void*)v115, 0x18);
                                            u64 m323;
                                            if (v116 != v114) {
                                                m323 = r38;
                                            } else {
                                                u32 v117 = (u32)At<u8>((void*)v115, 0x1C);
                                                u32 t69 = (u32)(v117 & 0x6u);
                                                u64 m317;
                                                if (t69 != 0x2u) {
                                                    m317 = r38;
                                                } else {
                                                    u64 v118 = At<u64>((void*)v115, 0x0);
                                                    u64 v119 = At<u64>((void*)v118, 0x10);
                                                    u64 r39 = ((u64 (*)(u64))v119)(v115);
                                                    u64 m311;
                                                    if ((u32)r39 != 0xBCA078F7u) {
                                                        m311 = r39;
                                                    } else {
                                                        At<u32>(locC, 0x0) = 0xFFFFFFFE;
                                                        u64 v120 = self->mUnk30;
                                                        u64 v121 = At<u64>((void*)v115, 0x2E8);
                                                        u64 v122 = At<u64>((void*)v121, 0x0);
                                                        u64 v123 = At<u64>((void*)v122, 0x8);
                                                        u64 r40 = Fn_710040B850((locC + 0x0), (u8*)v120 + 0x58, v123, 0x1, 0x0);
                                                        m311 = r40;
                                                    }
                                                    m317 = m311;
                                                }
                                                m323 = m317;
                                            }
                                            m329 = m323;
                                        }
                                        m335 = m329;
                                    }
                                    m342 = m335;
                                }
                                m394 = m342;
                            } else {
                                u32 v124 = (u32)At<u8>((void*)t0, 0x1);
                                u64 m387;
                                if (v124 == 0) {
                                    m387 = r37;
                                } else {
                                    u64 r41 = Fn_CEntityComponent_SendState(self, 0xDF328C38, a1);
                                    u64 v125 = self->mUnk30;
                                    u64 v126 = At<u64>((void*)v125, 0x68);
                                    u64 m380;
                                    if (v126 == 0) {
                                        m380 = r41;
                                    } else {
                                        u32 v127 = self->mUnk1244;
                                        u64 m373;
                                        if ((u32)(v127 + 0x1u) == 0) {
                                            m373 = r41;
                                        } else {
                                            u64 t70 = (u64)((u64)v127 & 0x1FFFFull);
                                            u64 t71 = (u64)((Stride<16>*)(u64)a1 + t70);
                                            u64 t72 = (u64)((u8*)t71) + 0x570160ull;
                                            u64 v128 = At<u64>((void*)t72, 0x0);
                                            u64 m367;
                                            if (v128 == 0) {
                                                m367 = r41;
                                            } else {
                                                u32 v129 = At<u32>((void*)v128, 0x18);
                                                u64 m361;
                                                if (v129 != v127) {
                                                    m361 = r41;
                                                } else {
                                                    u32 v130 = (u32)At<u8>((void*)v128, 0x1C);
                                                    u32 t73 = (u32)(v130 & 0x6u);
                                                    u64 m355;
                                                    if (t73 != 0x2u) {
                                                        m355 = r41;
                                                    } else {
                                                        u64 v131 = At<u64>((void*)v128, 0x0);
                                                        u64 v132 = At<u64>((void*)v131, 0x10);
                                                        u64 r42 = ((u64 (*)(u64))v132)(v128);
                                                        u64 m349;
                                                        if ((u32)r42 != 0xBCA078F7u) {
                                                            m349 = r42;
                                                        } else {
                                                            At<u32>(locC, 0x0) = 0xFFFFFFFE;
                                                            u64 v133 = self->mUnk30;
                                                            u64 v134 = At<u64>((void*)v128, 0x2E8);
                                                            u64 v135 = At<u64>((void*)v134, 0x0);
                                                            u64 v136 = At<u64>((void*)v135, 0x8);
                                                            u64 r43 = Fn_710040B850((locC + 0x0), (u8*)v133 + 0x58, v136, 0x1, 0x0);
                                                            m349 = r43;
                                                        }
                                                        m355 = m349;
                                                    }
                                                    m361 = m355;
                                                }
                                                m367 = m361;
                                            }
                                            m373 = m367;
                                        }
                                        m380 = m373;
                                    }
                                    m387 = m380;
                                }
                                m394 = m387;
                            }
                            m401 = m394;
                        }
                        m512 = m401;
                    } else {
                        u64 t74 = (u64)(m209 - v77);
                        u64 t75 = (u64)((s64)t74 >> 2);
                        u64 t76 = (u64)(t75 * 0xCCCCCCCCCCCCCCCDull);
                        u64 t77 = (u64)((u8*)v110) + t76;
                        u32 v137 = (u32)At<u8>((void*)t77, 0x0);
                        u64 m505;
                        if (v137 != 0) {
                            m505 = m200;
                        } else {
                            u64 r44 = Fn_FlaggedKeyTable_IsFlagged(self, (u8*)v79 + 0xCC);
                            u64 m498;
                            if ((((u32)r44 >> 0) & 1) != 0) {
                                m498 = r44;
                            } else {
                                u32 v138 = (u32)At<u8>((void*)t0, 0x0);
                                u64 m491;
                                if (v138 == 0) {
                                    u64 r45 = Fn_CEntityComponent_SendState(self, 0xDF328C38, a1);
                                    u64 v139 = self->mUnk30;
                                    u64 v140 = At<u64>((void*)v139, 0x68);
                                    u64 m439;
                                    if (v140 == 0) {
                                        m439 = r45;
                                    } else {
                                        u32 v141 = self->mUnk1244;
                                        u64 m432;
                                        if ((u32)(v141 + 0x1u) == 0) {
                                            m432 = r45;
                                        } else {
                                            u64 t78 = (u64)((u64)v141 & 0x1FFFFull);
                                            u64 t79 = (u64)((Stride<16>*)(u64)a1 + t78);
                                            u64 t80 = (u64)((u8*)t79) + 0x570160ull;
                                            u64 v142 = At<u64>((void*)t80, 0x0);
                                            u64 m426;
                                            if (v142 == 0) {
                                                m426 = r45;
                                            } else {
                                                u32 v143 = At<u32>((void*)v142, 0x18);
                                                u64 m420;
                                                if (v143 != v141) {
                                                    m420 = r45;
                                                } else {
                                                    u32 v144 = (u32)At<u8>((void*)v142, 0x1C);
                                                    u32 t81 = (u32)(v144 & 0x6u);
                                                    u64 m414;
                                                    if (t81 != 0x2u) {
                                                        m414 = r45;
                                                    } else {
                                                        u64 v145 = At<u64>((void*)v142, 0x0);
                                                        u64 v146 = At<u64>((void*)v145, 0x10);
                                                        u64 r46 = ((u64 (*)(u64))v146)(v142);
                                                        u64 m408;
                                                        if ((u32)r46 != 0xBCA078F7u) {
                                                            m408 = r46;
                                                        } else {
                                                            At<u32>(locC, 0x0) = 0xFFFFFFFE;
                                                            u64 v147 = self->mUnk30;
                                                            u64 v148 = At<u64>((void*)v142, 0x2E8);
                                                            u64 v149 = At<u64>((void*)v148, 0x0);
                                                            u64 v150 = At<u64>((void*)v149, 0x8);
                                                            u64 r47 = Fn_710040B850((locC + 0x0), (u8*)v147 + 0x58, v150, 0x1, 0x0);
                                                            m408 = r47;
                                                        }
                                                        m414 = m408;
                                                    }
                                                    m420 = m414;
                                                }
                                                m426 = m420;
                                            }
                                            m432 = m426;
                                        }
                                        m439 = m432;
                                    }
                                    m491 = m439;
                                } else {
                                    u32 v151 = (u32)At<u8>((void*)t0, 0x1);
                                    u64 m484;
                                    if (v151 == 0) {
                                        m484 = r44;
                                    } else {
                                        u64 r48 = Fn_CEntityComponent_SendState(self, 0xDF328C38, a1);
                                        u64 v152 = self->mUnk30;
                                        u64 v153 = At<u64>((void*)v152, 0x68);
                                        u64 m477;
                                        if (v153 == 0) {
                                            m477 = r48;
                                        } else {
                                            u32 v154 = self->mUnk1244;
                                            u64 m470;
                                            if ((u32)(v154 + 0x1u) == 0) {
                                                m470 = r48;
                                            } else {
                                                u64 t82 = (u64)((u64)v154 & 0x1FFFFull);
                                                u64 t83 = (u64)((Stride<16>*)(u64)a1 + t82);
                                                u64 t84 = (u64)((u8*)t83) + 0x570160ull;
                                                u64 v155 = At<u64>((void*)t84, 0x0);
                                                u64 m464;
                                                if (v155 == 0) {
                                                    m464 = r48;
                                                } else {
                                                    u32 v156 = At<u32>((void*)v155, 0x18);
                                                    u64 m458;
                                                    if (v156 != v154) {
                                                        m458 = r48;
                                                    } else {
                                                        u32 v157 = (u32)At<u8>((void*)v155, 0x1C);
                                                        u32 t85 = (u32)(v157 & 0x6u);
                                                        u64 m452;
                                                        if (t85 != 0x2u) {
                                                            m452 = r48;
                                                        } else {
                                                            u64 v158 = At<u64>((void*)v155, 0x0);
                                                            u64 v159 = At<u64>((void*)v158, 0x10);
                                                            u64 r49 = ((u64 (*)(u64))v159)(v155);
                                                            u64 m446;
                                                            if ((u32)r49 != 0xBCA078F7u) {
                                                                m446 = r49;
                                                            } else {
                                                                At<u32>(locC, 0x0) = 0xFFFFFFFE;
                                                                u64 v160 = self->mUnk30;
                                                                u64 v161 = At<u64>((void*)v155, 0x2E8);
                                                                u64 v162 = At<u64>((void*)v161, 0x0);
                                                                u64 v163 = At<u64>((void*)v162, 0x8);
                                                                u64 r50 = Fn_710040B850((locC + 0x0), (u8*)v160 + 0x58, v163, 0x1, 0x0);
                                                                m446 = r50;
                                                            }
                                                            m452 = m446;
                                                        }
                                                        m458 = m452;
                                                    }
                                                    m464 = m458;
                                                }
                                                m470 = m464;
                                            }
                                            m477 = m470;
                                        }
                                        m484 = m477;
                                    }
                                    m491 = m484;
                                }
                                m498 = m491;
                            }
                            m505 = m498;
                        }
                        m512 = m505;
                    }
                    m616 = m512;
                } else {
                    u64 r51 = Fn_FlaggedKeyTable_IsFlagged(self, (u8*)v79 + 0xCC);
                    u64 m609;
                    if ((((u32)r51 >> 0) & 1) != 0) {
                        m609 = r51;
                    } else {
                        u32 v164 = (u32)At<u8>((void*)t0, 0x0);
                        u64 m602;
                        if (v164 == 0) {
                            u64 r52 = Fn_CEntityComponent_SendState(self, 0xDF328C38, a1);
                            u64 v165 = self->mUnk30;
                            u64 v166 = At<u64>((void*)v165, 0x68);
                            u64 m550;
                            if (v166 == 0) {
                                m550 = r52;
                            } else {
                                u32 v167 = self->mUnk1244;
                                u64 m543;
                                if ((u32)(v167 + 0x1u) == 0) {
                                    m543 = r52;
                                } else {
                                    u64 t86 = (u64)((u64)v167 & 0x1FFFFull);
                                    u64 t87 = (u64)((Stride<16>*)(u64)a1 + t86);
                                    u64 t88 = (u64)((u8*)t87) + 0x570160ull;
                                    u64 v168 = At<u64>((void*)t88, 0x0);
                                    u64 m537;
                                    if (v168 == 0) {
                                        m537 = r52;
                                    } else {
                                        u32 v169 = At<u32>((void*)v168, 0x18);
                                        u64 m531;
                                        if (v169 != v167) {
                                            m531 = r52;
                                        } else {
                                            u32 v170 = (u32)At<u8>((void*)v168, 0x1C);
                                            u32 t89 = (u32)(v170 & 0x6u);
                                            u64 m525;
                                            if (t89 != 0x2u) {
                                                m525 = r52;
                                            } else {
                                                u64 v171 = At<u64>((void*)v168, 0x0);
                                                u64 v172 = At<u64>((void*)v171, 0x10);
                                                u64 r53 = ((u64 (*)(u64))v172)(v168);
                                                u64 m519;
                                                if ((u32)r53 != 0xBCA078F7u) {
                                                    m519 = r53;
                                                } else {
                                                    At<u32>(locC, 0x0) = 0xFFFFFFFE;
                                                    u64 v173 = self->mUnk30;
                                                    u64 v174 = At<u64>((void*)v168, 0x2E8);
                                                    u64 v175 = At<u64>((void*)v174, 0x0);
                                                    u64 v176 = At<u64>((void*)v175, 0x8);
                                                    u64 r54 = Fn_710040B850((locC + 0x0), (u8*)v173 + 0x58, v176, 0x1, 0x0);
                                                    m519 = r54;
                                                }
                                                m525 = m519;
                                            }
                                            m531 = m525;
                                        }
                                        m537 = m531;
                                    }
                                    m543 = m537;
                                }
                                m550 = m543;
                            }
                            m602 = m550;
                        } else {
                            u32 v177 = (u32)At<u8>((void*)t0, 0x1);
                            u64 m595;
                            if (v177 == 0) {
                                m595 = r51;
                            } else {
                                u64 r55 = Fn_CEntityComponent_SendState(self, 0xDF328C38, a1);
                                u64 v178 = self->mUnk30;
                                u64 v179 = At<u64>((void*)v178, 0x68);
                                u64 m588;
                                if (v179 == 0) {
                                    m588 = r55;
                                } else {
                                    u32 v180 = self->mUnk1244;
                                    u64 m581;
                                    if ((u32)(v180 + 0x1u) == 0) {
                                        m581 = r55;
                                    } else {
                                        u64 t90 = (u64)((u64)v180 & 0x1FFFFull);
                                        u64 t91 = (u64)((Stride<16>*)(u64)a1 + t90);
                                        u64 t92 = (u64)((u8*)t91) + 0x570160ull;
                                        u64 v181 = At<u64>((void*)t92, 0x0);
                                        u64 m575;
                                        if (v181 == 0) {
                                            m575 = r55;
                                        } else {
                                            u32 v182 = At<u32>((void*)v181, 0x18);
                                            u64 m569;
                                            if (v182 != v180) {
                                                m569 = r55;
                                            } else {
                                                u32 v183 = (u32)At<u8>((void*)v181, 0x1C);
                                                u32 t93 = (u32)(v183 & 0x6u);
                                                u64 m563;
                                                if (t93 != 0x2u) {
                                                    m563 = r55;
                                                } else {
                                                    u64 v184 = At<u64>((void*)v181, 0x0);
                                                    u64 v185 = At<u64>((void*)v184, 0x10);
                                                    u64 r56 = ((u64 (*)(u64))v185)(v181);
                                                    u64 m557;
                                                    if ((u32)r56 != 0xBCA078F7u) {
                                                        m557 = r56;
                                                    } else {
                                                        At<u32>(locC, 0x0) = 0xFFFFFFFE;
                                                        u64 v186 = self->mUnk30;
                                                        u64 v187 = At<u64>((void*)v181, 0x2E8);
                                                        u64 v188 = At<u64>((void*)v187, 0x0);
                                                        u64 v189 = At<u64>((void*)v188, 0x8);
                                                        u64 r57 = Fn_710040B850((locC + 0x0), (u8*)v186 + 0x58, v189, 0x1, 0x0);
                                                        m557 = r57;
                                                    }
                                                    m563 = m557;
                                                }
                                                m569 = m563;
                                            }
                                            m575 = m569;
                                        }
                                        m581 = m575;
                                    }
                                    m588 = m581;
                                }
                                m595 = m588;
                            }
                            m602 = m595;
                        }
                        m609 = m602;
                    }
                    m616 = m609;
                }
                m623 = m616;
            }
            u64 v190 = self->mUnk1218;
            u64 l17 = m623;
            u64 l18 = v190;
            for (;;) {
                if (l18 == 0) {
                    u64 v191 = self->mUnk30;
                    u32 v192 = (u32)At<u8>((void*)v191, 0x10C);
                    if (v192 != 0) {
                        self->mUnk12A4 = 0x3C888889;
                        u64 v193 = self->mUnk48;
                        if (v193 == 0) {
                            return v193;
                        } else {
                            u64 v194 = At<u64>((void*)v193, 0x0);
                            u64 v195 = At<u64>((void*)v194, 0x10);
                            return ((u64 (*)(u64, void*, u32, u64))v195)(v193, (u8*)self + 0x40, 0x1, v195);
                        }
                    } else {
                        u32 v196 = self->mUnk1240;
                        if (v196 != 0x1u) {
                            return l17;
                        } else {
                            return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
                        }
                    }
                } else {
                    u64 v197 = At<u64>((void*)l18, 0x18);
                    u64 v198 = At<u64>((void*)l18, 0x20);
                    u64 v199 = At<u64>((void*)l18, 0x28);
                    u64 t94 = (u64)(v197 + (u64)((s64)v199 >> 1));
                    u64 m626;
                    if ((((u32)v199 >> 0) & 1) == 0) {
                        m626 = v198;
                    } else {
                        u64 v200 = At<u64>((void*)t94, 0x0);
                        u64 t95 = (u64)((u8*)v200) + v198;
                        u64 v201 = At<u64>((void*)t95, 0x0);
                        m626 = v201;
                    }
                    u64 v202 = At<u64>((void*)l18, 0x10);
                    u64 r60 = ((u64 (*)(u64, void*))m626)(t94, a1);
                    if ((((u32)r60 >> 0) & 1) == 0) {
                        u64 nl17 = r60;
                        u64 nl18 = v202;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        f32 v203 = At<f32>(self, 0x12A8);
                        if (!(!(v203 <= 0.0f))) {
                            At<u32>(self, 0x12A8) = 0x40A00000;
                        }
                        u64 v204 = self->mUnk30;
                        u32 v205 = (u32)At<u8>((void*)v204, 0x10C);
                        if (!(v205 == 0)) {
                            self->mUnk12A4 = 0x3C888889;
                        }
                        u64 v206 = self->mUnk48;
                        if (v206 == 0) {
                            return v206;
                        } else {
                            u64 v207 = At<u64>((void*)v206, 0x0);
                            u64 v208 = At<u64>((void*)v207, 0x10);
                            return ((u64 (*)(u64, void*, u32, u64, f32))v208)(v206, (u8*)self + 0x40, 0x1, v208, v203);
                        }
                    }
                }
            }
        }
    }
}
