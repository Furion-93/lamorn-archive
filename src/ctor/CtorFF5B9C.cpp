// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_710194D000[] __asm__("g_710194D000");
extern u32 G_710194DE5C __asm__("g_710194DE5C");
u64 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(u64, u64, u64, u64, u64, u64, u64) __asm__("memcpy");

struct ObjFF5B9C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 InitFF5B9C(ObjFF5B9C* self, u8* a1, u64 a2, u32 a3);

// 0x7100FF5B9C
u64 InitFF5B9C(ObjFF5B9C* self, u8* a1, u64 a2, u32 a3) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x78];
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0xB0);
    u64 r0 = ((u64 (*)(u64, u64))v2)(v0, (u64)(u32)a3);
    u32 v3 = At<u32>((void*)r0, 0x0);
    u32 v4 = G_710194DE5C;
    u64 v5 = self->mUnk10;
    u32 v6 = At<u32>((void*)v5, 0x30);
    u64 v7 = At<u64>((void*)v5, 0x38);
    u64 t1 = (u64)(s32)v6;
    u64 t2 = (u64)(v7 + (t1 << 6));
    u32 m49;
    u64 m48;
    u64 m47;
    u64 m44;
    u32 m46;
    u64 m55;
    u64 m56;
    u32 m57;
    if (v4 == 0) {
        At<u64>(loc0, 0x10) = v7;
        At<u64>(loc0, 0x20) = v5;
        At<u32>(loc0, 0x18) = v3;
        At<u32>(loc0, 0x1C) = v4;
        At<u64>(loc0, 0x0) = t2;
        u32 m26;
        u64 m25;
        u64 m24;
        u64 m21;
        u64 m30;
        u64 m31;
        if (v6 == 0) {
            u64 v8 = At<u64>(loc0, 0x10);
            u64 v9 = At<u64>(loc0, 0x20);
            m26 = v6;
            m25 = v8;
            m24 = v8;
            m21 = r0;
            m30 = 0x0;
            m31 = v9;
        } else {
            u64 t3 = (u64)(t1 << 6);
            u64 m12;
            u64 m15;
            u64 l0 = t3;
            u64 l1 = 0x0;
            for (;;) {
                u64 v10 = At<u64>(loc0, 0x10);
                u64 v11 = At<u64>((void*)v10, 0x20);
                u64 m6;
                u64 m4;
                if (v11 == 0) {
                    m6 = l1;
                    m4 = v11;
                    goto tail0;
                } else {
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    u64 r1 = ((u64 (*)(u64))v13)(v11);
                    if ((u32)r1 != 0x3671AA68u) {
                        m6 = 0x0;
                        m4 = r1;
                        goto tail0;
                    } else {
                        u64 v14 = At<u64>(loc0, 0x10);
                        At<u64>(loc0, 0x0) = v14;
                        m12 = r1;
                        m15 = 0x0;
                        break;
                    }
                }
                tail0:;
                {
                    u64 v15 = At<u64>(loc0, 0x10);
                    u64 t4 = (u64)(l0 - 0x40ull);
                    At<void*>(loc0, 0x10) = (u8*)v15 + 0x40;
                    if (l0 != 0x40ull) {
                        u64 nl0 = t4;
                        u64 nl1 = m6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m12 = m4;
                        m15 = m6;
                        break;
                    }
                }
            }
            u64 v16 = At<u64>(loc0, 0x20);
            u64 v17 = At<u64>(loc0, 0x0);
            u64 v18 = At<u64>((void*)v16, 0x38);
            u32 v19 = At<u32>((void*)v16, 0x30);
            m26 = v19;
            m25 = v18;
            m24 = v17;
            m21 = m12;
            m30 = m15;
            m31 = v16;
        }
        u32 v20 = At<u32>(loc0, 0x18);
        u32 v21 = At<u32>(loc0, 0x1C);
        m49 = m26;
        m48 = m25;
        m47 = m24;
        m44 = m21;
        m46 = v21;
        m55 = m30;
        m56 = m31;
        m57 = v20;
    } else {
        u64 m36;
        if (v6 == 0) {
            m36 = v7;
        } else {
            u64 t5 = (u64)(t1 << 6);
            u64 m33;
            u64 l2 = 0x0;
            for (;;) {
                u64 t6 = (u64)((u8*)v7) + l2;
                u32 v22 = At<u32>((void*)t6, 0x0);
                if (v4 == v22) {
                    u64 t7 = (u64)(v7 + l2);
                    m33 = t7;
                    break;
                } else {
                    if (t5 != (u64)((u64)l2 + 0x40)) {
                        l2 = (u64)((u64)l2 + 0x40);
                        continue;
                    } else {
                        m33 = t2;
                        break;
                    }
                }
            }
            m36 = m33;
        }
        m49 = v6;
        m48 = v7;
        m47 = m36;
        m44 = r0;
        m46 = v4;
        m55 = 0x0;
        m56 = v5;
        m57 = v3;
    }
    u64 t8 = (u64)(s32)m49;
    u64 t9 = (u64)(m48 + (t8 << 6));
    u64 m291;
    if (m47 == t9) {
        m291 = m44;
    } else {
        u64 v23 = G_7101822E08;
        u64 m267;
        u64 l3 = m44;
        u64 l4 = (u64)m46;
        u64 l5 = m47;
        u64 l6 = t9;
        u64 l7 = (u64)(u64)(loc28 + 0x4);
        u64 l8 = 0xFFFFFFFFFFFFFFFF;
        u64 l9 = v23;
        u64 l10 = (u64)(u64)G_710194D000;
        u64 l11 = m55;
        u64 l12 = m56;
        u64 l13 = (u64)m57;
        for (;;) {
            u64 v24 = At<u64>((void*)l5, 0x20);
            u64 v25 = (u64)(s32)At<u32>((void*)v24, 0x8);
            u64 v26 = At<u64>((void*)v24, 0xA8);
            u64 m64;
            u64 m66;
            u64 m67;
            u64 m68;
            u64 m69;
            if ((s32)(u32)v25 < (s32)0x1u) {
                m64 = v26;
                m66 = l11;
                m67 = 0x0;
                m68 = 0x0;
                m69 = 0x0;
            } else {
                u64 t10 = (u64)(v25 & 0x3FFFFFFFFFFFFFFFull);
                u64 m58;
                u64 m60;
                void* m61;
                u32 m62;
                u64 m63;
                u64 l14 = v26;
                u64 l15 = t10;
                u64 l16 = l11;
                for (;;) {
                    u64 t11 = (u64)(l15 >> 1);
                    u64 t12 = (u64)(l8 ^ (l15 >> 1));
                    u64 t13 = (u64)(l15 + t12);
                    u64 t14 = (u64)(l14 + (t11 << 2));
                    u32 v27 = At<u32>((void*)t14, 0x0);
                    u64 t15 = (u64)((v27 < (u32)l13) ? t13 : t11);
                    u64 t16 = (u64)((v27 < (u32)l13) ? (u64)((u64)t14 + 0x4) : l14);
                    if ((s64)t15 > (s64)0x0ull) {
                        u64 nl14 = t16;
                        u64 nl15 = t15;
                        u64 nl16 = t11;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        m58 = t16;
                        m60 = t11;
                        m61 = (u8*)t14 + 0x4;
                        m62 = v27;
                        m63 = t12;
                        break;
                    }
                }
                m64 = m58;
                m66 = m60;
                m67 = (u64)(u64)m61;
                m68 = (u64)m62;
                m69 = m63;
            }
            u64 t17 = (u64)(v26 + (v25 << 2));
            u64 m170;
            u64 m157;
            u64 m162;
            u64 m156;
            u64 m158;
            u64 m159;
            u64 m171;
            u64 m154;
            u64 m166;
            u64 m160;
            u64 m161;
            if (t17 == m64) {
                m170 = l12;
                m157 = l5;
                m162 = l10;
                m156 = l4;
                m158 = l6;
                m159 = l7;
                m171 = l13;
                m154 = v24;
                m166 = m66;
                m160 = l8;
                m161 = l9;
            } else {
                u32 v28 = At<u32>((void*)m64, 0x0);
                u64 m148;
                u64 m135;
                u64 m140;
                u64 m134;
                u64 m136;
                u64 m137;
                u64 m149;
                u64 m132;
                u64 m144;
                u64 m138;
                u64 m139;
                if (v28 <= (u32)l13) {
                    u64 v29 = At<u64>((void*)v24, 0xF0);
                    u64 m126;
                    u64 m113;
                    u64 m118;
                    u64 m112;
                    u64 m114;
                    u64 m115;
                    u64 m127;
                    u64 m110;
                    u64 m122;
                    u64 m116;
                    u64 m117;
                    if (v29 == 0) {
                        m126 = l12;
                        m113 = l5;
                        m118 = l10;
                        m112 = l4;
                        m114 = l6;
                        m115 = l7;
                        m127 = l13;
                        m110 = v24;
                        m122 = m66;
                        m116 = l8;
                        m117 = l9;
                    } else {
                        u64 t18 = (u64)(m64 - v26);
                        u64 t19 = (u64)((s64)t18 >> 2);
                        u64 t20 = (u64)((u8*)v29) + t19;
                        u32 v30 = (u32)At<u8>((void*)t20, 0x0);
                        u64 m104;
                        u64 m91;
                        u64 m96;
                        u64 m90;
                        u64 m92;
                        u64 m93;
                        u64 m105;
                        u64 m88;
                        u64 m100;
                        u64 m94;
                        u64 m95;
                        if (v30 == 0) {
                            m104 = l12;
                            m91 = l5;
                            m96 = l10;
                            m90 = l4;
                            m92 = l6;
                            m93 = l7;
                            m105 = l13;
                            m88 = v24;
                            m100 = m66;
                            m94 = l8;
                            m95 = l9;
                        } else {
                            At<u64>(loc0, 0x8) = l6;
                            At<u64>(loc0, 0x10) = l7;
                            At<u64>(loc0, 0x20) = l12;
                            At<u32>(loc0, 0x18) = (u32)l13;
                            At<u32>(loc0, 0x1C) = (u32)l4;
                            At<u64>(loc0, 0x0) = l5;
                            At<u64>(loc28, 0x38) = 0x0;
                            At<u64>(loc28, 0x40) = l9;
                            for (;;) {
                                u64 v31 = G_7101822E08;
                                u32 t21 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t22 = (u32)(t21 + 0x1u);
                                u32 t23 = t21;
                                u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t24 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v32 = self->mUnk20;
                            At<u8>(loc28, 0x34) = 0x1;
                            u32 v33 = self->mUnk18;
                            At<u32>(loc28, 0x0) = v33;
                            u64 v34 = At<u64>((void*)v32, 0x38);
                            u64 v35 = At<u64>(loc0, 0x10);
                            Fn_memcpy(v35, v34, 0x30, m66, m67, m68, m69);
                            u64 v36 = At<u64>(loc0, 0x0);
                            u64 r3 = Fn_FireConnection(self, a1, v36, (loc28 + 0x38), (loc28 + 0x0));
                            u64 v37 = At<u64>(loc28, 0x40);
                            u32 m74;
                            u32 t26 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m74 = t26;
                            u64 m79;
                            if ((s32)m74 <= (s32)0x0u) {
                                u64 v38 = At<u64>(loc28, 0x40);
                                u64 v39 = At<u64>((void*)v38, 0x0);
                                u64 v40 = At<u64>((void*)v39, 0x8);
                                u64 r4 = ((u64 (*)(u64))v40)(v38);
                                m79 = r4;
                            } else {
                                m79 = r3;
                            }
                            u64 v41 = At<u64>(loc0, 0x0);
                            u64 v42 = At<u64>(loc0, 0x8);
                            u64 v43 = At<u64>(loc0, 0x10);
                            u32 v44 = At<u32>(loc0, 0x18);
                            u32 v45 = At<u32>(loc0, 0x1C);
                            u64 v46 = At<u64>(loc0, 0x20);
                            u64 v47 = G_7101822E08;
                            m104 = v46;
                            m91 = v41;
                            m96 = (u64)(u64)G_710194D000;
                            m90 = (u64)v45;
                            m92 = v42;
                            m93 = v43;
                            m105 = (u64)v44;
                            m88 = m79;
                            m100 = 0x0;
                            m94 = 0xFFFFFFFFFFFFFFFF;
                            m95 = v47;
                        }
                        m126 = m104;
                        m113 = m91;
                        m118 = m96;
                        m112 = m90;
                        m114 = m92;
                        m115 = m93;
                        m127 = m105;
                        m110 = m88;
                        m122 = m100;
                        m116 = m94;
                        m117 = m95;
                    }
                    m148 = m126;
                    m135 = m113;
                    m140 = m118;
                    m134 = m112;
                    m136 = m114;
                    m137 = m115;
                    m149 = m127;
                    m132 = m110;
                    m144 = m122;
                    m138 = m116;
                    m139 = m117;
                } else {
                    m148 = l12;
                    m135 = l5;
                    m140 = l10;
                    m134 = l4;
                    m136 = l6;
                    m137 = l7;
                    m149 = l13;
                    m132 = v24;
                    m144 = m66;
                    m138 = l8;
                    m139 = l9;
                }
                m170 = m148;
                m157 = m135;
                m162 = m140;
                m156 = m134;
                m158 = m136;
                m159 = m137;
                m171 = m149;
                m154 = m132;
                m166 = m144;
                m160 = m138;
                m161 = m139;
            }
            u64 v48 = At<u64>((void*)m170, 0x38);
            u64 v49 = (u64)(s32)At<u32>((void*)m170, 0x30);
            u64 t29 = (u64)(v48 + (v49 << 6));
            u32 v50 = At<u32>((void*)m162, 0xDC8);
            u64 m246;
            u64 m247;
            u64 m243;
            u64 m245;
            u64 m248;
            u64 m249;
            u64 m250;
            u64 m251;
            u64 m257;
            u64 m261;
            u64 m262;
            if ((u32)m156 == v50) {
                At<u64>(loc0, 0x20) = m170;
                At<u64>(loc0, 0x8) = m158;
                At<u64>(loc0, 0x10) = m159;
                At<u32>(loc0, 0x18) = (u32)m171;
                At<u32>(loc0, 0x1C) = (u32)m156;
                u64 m203;
                u64 m218;
                u64 m191;
                u64 m215;
                u64 m205;
                u64 m229;
                if ((u64)((u64)m157 + 0x40) == t29) {
                    m203 = (u64)((u64)m157 + 0x40);
                    m191 = m154;
                    m205 = m166;
                    goto tail2;
                }
                {
                    u64 m184;
                    u64 m186;
                    u64 l17 = m154;
                    u64 l18 = (u64)((u64)m157 + 0x40);
                    u64 l19 = m166;
                    for (;;) {
                        u64 v51 = At<u64>((void*)l18, 0x20);
                        u64 m176;
                        u64 m178;
                        if (v51 == 0) {
                            m176 = v51;
                            m178 = l19;
                            goto tail3;
                        } else {
                            u64 v52 = At<u64>((void*)v51, 0x0);
                            u64 v53 = At<u64>((void*)v52, 0x10);
                            u64 r5 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v53)(v51, JUNK_X(1), JUNK_X(2), l19, JUNK_X(4), JUNK_X(5), JUNK_X(6));
                            if ((u32)r5 != 0x3671AA68u) {
                                m176 = r5;
                                m178 = 0x0;
                                goto tail3;
                            } else {
                                m203 = l18;
                                m191 = r5;
                                m205 = 0x0;
                                goto tail2;
                            }
                        }
                        tail3:;
                        {
                            if ((u64)((u64)l18 + 0x40) != t29) {
                                u64 nl17 = m176;
                                u64 nl18 = (u64)((u64)l18 + 0x40);
                                u64 nl19 = m178;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                m184 = m176;
                                m186 = m178;
                                break;
                            }
                        }
                    }
                    m218 = t29;
                    m215 = m184;
                    m229 = m186;
                    goto tail5;
                }
                tail2:;
                {
                    m218 = m203;
                    m215 = m191;
                    m229 = m205;
                }
                tail5:;
                u64 v54 = At<u64>(loc0, 0x8);
                u64 v55 = At<u64>(loc0, 0x10);
                u32 v56 = At<u32>(loc0, 0x18);
                u32 v57 = At<u32>(loc0, 0x1C);
                u64 v58 = At<u64>(loc0, 0x20);
                u64 v59 = G_7101822E08;
                m246 = m218;
                m247 = v54;
                m243 = m215;
                m245 = (u64)v57;
                m248 = v55;
                m249 = 0xFFFFFFFFFFFFFFFF;
                m250 = v59;
                m251 = (u64)(u64)G_710194D000;
                m257 = m229;
                m261 = v58;
                m262 = (u64)v56;
            } else {
                u64 m237;
                if ((u64)((u64)m157 + 0x40) == t29) {
                    m237 = (u64)((u64)m157 + 0x40);
                } else {
                    u64 m235;
                    u64 l20 = (u64)((u64)m157 + 0x40);
                    for (;;) {
                        u32 v60 = At<u32>((void*)l20, 0x0);
                        if ((u32)m156 == v60) {
                            m235 = l20;
                            break;
                        } else {
                            if ((u64)((u64)l20 + 0x40) != t29) {
                                l20 = (u64)((u64)l20 + 0x40);
                                continue;
                            } else {
                                m235 = t29;
                                break;
                            }
                        }
                    }
                    m237 = m235;
                }
                m246 = m237;
                m247 = m158;
                m243 = m154;
                m245 = m156;
                m248 = m159;
                m249 = m160;
                m250 = m161;
                m251 = m162;
                m257 = m166;
                m261 = m170;
                m262 = m171;
            }
            if (m246 != m247) {
                u64 nl3 = m243;
                u64 nl4 = m245;
                u64 nl5 = m246;
                u64 nl6 = m247;
                u64 nl7 = m248;
                u64 nl8 = m249;
                u64 nl9 = m250;
                u64 nl10 = m251;
                u64 nl11 = m257;
                u64 nl12 = m261;
                u64 nl13 = m262;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m267 = m243;
                break;
            }
        }
        m291 = m267;
    }
    return m291;
}
