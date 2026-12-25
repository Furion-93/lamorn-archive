// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71006786A8[] __asm__("g_71006786A8");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C1878[] __asm__("g_71017C1878");
void _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(void*, void*, u64, void*) __asm__("_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent");
void _ZN10DamageInfoaSEOS_(void*, void*) __asm__("_ZN10DamageInfoaSEOS_");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjBD77B0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x968];
    u32 mUnk9A8;  // 0x9A8
};

u64 InitBD77B0(ObjBD77B0* self, u8* a1, f32 f0);

// 0x7100BD77B0
u64 InitBD77B0(ObjBD77B0* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x4E8];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m7;
            u64 m8;
            u64 m5;
            u64 m4;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m7 = (u64)v5;
                m8 = v4;
                m5 = r0;
                m4 = r0;
            } else {
                m7 = l3;
                m8 = l4;
                m5 = (u64)(u64)(u8*)l2 + 0x30;
                m4 = l1;
            }
            u64 t0 = (u64)(m8 + (u64)(s64)(s32)(u32)m7 * (u64)(s64)(s32)0x30u);
            if (m5 == t0) {
                break;
            } else {
                u64 nl1 = m4;
                u64 nl2 = m5;
                u64 nl3 = m7;
                u64 nl4 = m8;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
    }
    u64 v6 = self->mUnk30;
    u64 t1 = (u64)(a1) + 0x6F0288ull;
    u64 v7 = At<u64>((void*)t1, 0x0);
    _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent((loc8 + 0x0), (u8*)v6 + 0x8, v7, self);
    _ZN10DamageInfoaSEOS_((u8*)self + 0x40, (loc8 + 0x0));
    Fn_b5_Object301C94((loc8 + 0x0));
    u64 t2 = (u64)(a1) + 0x6F0288ull;
    u64 v8 = At<u64>((void*)t2, 0x0);
    _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent((loc8 + 0x0), (u8*)v6 + 0x378, v8, self);
    _ZN10DamageInfoaSEOS_((u8*)self + 0x4E8, (loc8 + 0x0));
    u64 r6 = Fn_b5_Object301C94((loc8 + 0x0));
    u64 v9 = self->mUnk20;
    u64 v10 = At<u64>((void*)v9, 0xF0);
    u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
    u64 m50;
    if ((u32)v11 == 0) {
        u64 t3 = (u64)(v10 + (v11 << 2));
        u64 m39;
        if (v10 == t3) {
            m39 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v12 = At<u64>((void*)v9, 0xB0);
            u64 t4 = (u64)(v10 - v10);
            u64 t5 = (u64)(v12 + t4);
            m39 = t5;
        }
        m50 = m39;
    } else {
        u64 t6 = (u64)(v11 << 2);
        u64 m43;
        u64 l5 = v10;
        u64 l6 = t6;
        for (;;) {
            u32 v13 = At<u32>((void*)l5, 0x0);
            if (v13 == 0xE860F513u) {
                u64 t7 = (u64)&((f32*)(v10))[v11];
                if ((u8*)l5 == (u8*)t7) {
                    m43 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v14 = At<u64>((void*)v9, 0xB0);
                    u64 t8 = (u64)(l5 - v10);
                    u64 t9 = (u64)(v14 + t8);
                    m43 = t9;
                    break;
                }
            } else {
                u64 t10 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                    u64 nl6 = t10;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m43 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m50 = m43;
    }
    u32 v15 = At<u32>((void*)m50, 0x0);
    u64 m127;
    if ((u32)(v15 + 0x1u) == 0) {
        m127 = r6;
    } else {
        u64 t11 = (u64)((u64)v15 & 0x1FFFFull);
        u64 t12 = (u64)((u64)(u64)a1 + (t11 << 4));
        u64 t13 = (u64)((u8*)t12) + 0x570160ull;
        u64 v16 = At<u64>((void*)t13, 0x0);
        u64 m113;
        if (v16 == 0) {
            m113 = r6;
        } else {
            u32 v17 = At<u32>((void*)v16, 0x18);
            u64 m99;
            if (v17 != v15) {
                m99 = r6;
            } else {
                u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                u32 t14 = (u32)(v18 & 0x6u);
                u64 m85;
                if (t14 != 0x2u) {
                    m85 = r6;
                } else {
                    u64 v19 = At<u64>((void*)v16, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x10);
                    u64 r7 = ((u64 (*)(u64))v20)(v16);
                    u64 m76;
                    if ((u32)r7 != 0xE860F513u) {
                        m76 = r7;
                    } else {
                        u64 r8 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r8, 0x0) = G_71017C1878;
                        At<u64>((void*)r8, 0x8) = 0x0;
                        At<u64>((void*)r8, 0x10) = 0x0;
                        At<void*>((void*)r8, 0x18) = self;
                        At<void*>((void*)r8, 0x20) = G_71006786A8;
                        At<u64>((void*)r8, 0x28) = 0x0;
                        At<u64>((void*)r8, 0x30) = 0x0;
                        At<void*>((void*)r8, 0x38) = (u8*)v16 + 0x8B0;
                        u64 v21 = At<u64>((void*)v16, 0x8B8);
                        At<u64>((void*)r8, 0x8) = v21;
                        At<u64>((void*)r8, 0x10) = 0x0;
                        if (v21 != 0) {
                            At<u64>((void*)v21, 0x10) = r8;
                        }
                        u64 v22 = At<u64>((void*)v16, 0x8C0);
                        At<void*>((void*)v16, 0x8C0) = (u8*)v22 + 0x1;
                        u64 v23 = At<u64>((void*)v16, 0x8B0);
                        if (!(v23 != 0)) {
                            At<u64>((void*)v16, 0x8B0) = r8;
                        }
                        u64 v24 = At<u64>((void*)v16, 0x8B8);
                        if (!(v24 != v21)) {
                            At<u64>((void*)v16, 0x8B8) = r8;
                        }
                        u64 v25 = self->mUnk38;
                        u64 m68;
                        if (v25 != r8) {
                            self->mUnk38 = r8;
                            u64 m60;
                            if (v25 == 0) {
                                m60 = r8;
                            } else {
                                u64 v26 = At<u64>((void*)v25, 0x0);
                                u64 v27 = At<u64>((void*)v26, 0x8);
                                u64 r9 = ((u64 (*)(u64))v27)(v25);
                                m60 = r9;
                            }
                            m68 = m60;
                        } else {
                            m68 = r8;
                        }
                        m76 = m68;
                    }
                    m85 = m76;
                }
                m99 = m85;
            }
            m113 = m99;
        }
        m127 = m113;
    }
    u64 v28 = self->mUnk20;
    u64 v29 = At<u64>((void*)v28, 0xF0);
    u64 v30 = (u64)(s32)At<u32>((void*)v28, 0xE8);
    u64 m149;
    if ((u32)v30 == 0) {
        u64 t15 = (u64)(v29 + (v30 << 2));
        u64 m138;
        if (v29 == t15) {
            m138 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v31 = At<u64>((void*)v28, 0xB0);
            u64 t16 = (u64)(v29 - v29);
            u64 t17 = (u64)(v31 + t16);
            m138 = t17;
        }
        m149 = m138;
    } else {
        u64 t18 = (u64)(v30 << 2);
        u64 m142;
        u64 l7 = v29;
        u64 l8 = t18;
        for (;;) {
            u32 v32 = At<u32>((void*)l7, 0x0);
            if (v32 == 0xBCA078F7u) {
                u64 t19 = (u64)&((f32*)(v29))[v30];
                if (l7 == t19) {
                    m142 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v33 = At<u64>((void*)v28, 0xB0);
                    u64 t20 = (u64)(l7 - v29);
                    u64 t21 = (u64)(v33 + t20);
                    m142 = t21;
                    break;
                }
            } else {
                u64 t22 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                    u64 nl8 = t22;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m142 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m149 = m142;
    }
    u32 v34 = At<u32>((void*)m149, 0x0);
    u64 m233;
    if ((u32)(v34 + 0x1u) == 0) {
        m233 = m127;
    } else {
        u64 t23 = (u64)((u64)v34 & 0x1FFFFull);
        u64 t24 = (u64)((u64)(u64)a1 + (t23 << 4));
        u64 t25 = (u64)((u8*)t24) + 0x570160ull;
        u64 v35 = At<u64>((void*)t25, 0x0);
        u64 m220;
        if (v35 == 0) {
            m220 = m127;
        } else {
            u32 v36 = At<u32>((void*)v35, 0x18);
            u64 m207;
            if (v36 != v34) {
                m207 = m127;
            } else {
                u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                u32 t26 = (u32)(v37 & 0x6u);
                u64 m194;
                if (t26 != 0x2u) {
                    m194 = m127;
                } else {
                    u64 v38 = At<u64>((void*)v35, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x10);
                    u64 r10 = ((u64 (*)(u64))v39)(v35);
                    u64 m182;
                    if ((u32)r10 != 0xBCA078F7u) {
                        m182 = r10;
                    } else {
                        u64 v40 = At<u64>((void*)v35, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x10);
                        u64 r11 = ((u64 (*)(u64))v41)(v35);
                        if (!((u32)r11 != 0xBCA078F7u)) {
                            u64 v42 = At<u64>((void*)v35, 0x260);
                            u32 v43 = At<u32>((void*)v6, 0x760);
                            u64 v44 = At<u64>((void*)v42, 0xF8);
                            u32 m162;
                            if ((s32)v43 < (s32)0x1u) {
                                m162 = 0x811C9DC5;
                            } else {
                                u64 v45 = At<u64>((void*)v6, 0x750);
                                u32 m157;
                                u64 l9 = (u64)v43;
                                u64 l10 = v45;
                                u64 l11 = 0x811C9DC5;
                                for (;;) {
                                    u32 v46 = (u32)At<u8>((void*)l10, 0x0);
                                    u32 t27 = (u32)((u32)l9 - 0x1u);
                                    u32 t28 = (u32)((u32)l11 ^ v46);
                                    u32 t29 = (u32)(t28 * 0x1000193u);
                                    if ((u32)l9 != 0x1u) {
                                        u64 nl9 = (u64)t27;
                                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                                        u64 nl11 = (u64)t29;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        m157 = t29;
                                        break;
                                    }
                                }
                                m162 = m157;
                            }
                            u64 v47 = At<u64>((void*)v44, 0x8);
                            u64 v48 = At<u64>((void*)v47, 0x18);
                            u64 v49 = At<u64>((void*)v48, 0x18);
                            u64 v50 = At<u64>((void*)v49, 0x8);
                            u32 v51 = (u32)At<u16>((void*)v50, 0x0);
                            u32 m171;
                            if ((u64)v51 == 0) {
                                m171 = 0xFFFFFFFF;
                            } else {
                                u32 m166;
                                u64 l12 = (u64)(u64)(u8*)v50 + 0x8;
                                u64 l13 = (u64)v51;
                                u64 l14 = (u64)(u64)(u8*)v49 + 0x10;
                                for (;;) {
                                    u32 v52 = At<u32>((void*)l12, 0x0);
                                    if (v52 == m162) {
                                        u32 v53 = At<u32>((void*)l14, 0x0);
                                        m166 = v53;
                                        break;
                                    } else {
                                        u64 t30 = (u64)(l13 - 0x1ull);
                                        if (l13 != 0x1ull) {
                                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;
                                            u64 nl13 = t30;
                                            u64 nl14 = (u64)(u64)(u8*)l14 + 0x4;
                                            l12 = nl12;
                                            l13 = nl13;
                                            l14 = nl14;
                                            continue;
                                        } else {
                                            m166 = 0xFFFFFFFF;
                                            break;
                                        }
                                    }
                                }
                                m171 = m166;
                            }
                            self->mUnk9A8 = m171;
                        }
                        m182 = r11;
                    }
                    m194 = m182;
                }
                m207 = m194;
            }
            m220 = m207;
        }
        m233 = m220;
    }
    return m233;
}
