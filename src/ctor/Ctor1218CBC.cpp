// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BED0C __asm__("g_71013BED0C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_710187C9A0 __asm__("g_710187C9A0");
f32 Fn_7100B4E708(u64, void*) __asm__("Fn_7100B4E708");

struct Obj1218CBC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x62C];
    u8 mUnk664;  // 0x664
};

u64 Init1218CBC(Obj1218CBC* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x7101218CBC
u64 Init1218CBC(Obj1218CBC* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u64 v0 = At<u64>(a2, 0x1A0);
    u64 m208;
    f32 m204;
    f32 m205;
    f32 m206;
    if (v0 == 0) {
        m208 = (u64)(u64)self;
        m204 = f0;
        m205 = f1;
        m206 = f2;
    } else {
        u32 v1 = (u32)self->mUnk664;
        u32 v2 = At<u32>((void*)v0, 0x98);
        u32 t0 = (u32)(v2 & 0x8u);
        u32 t1 = (u32)((v1 != 0x0u) ? 1 : 0);
        u64 m21;
        if (t1 != (t0 >> 3)) {
            u64 v3 = At<u64>((void*)v0, 0x80);
            u32 t2 = (u32)(v2 & 0xFFFFFFF7u);
            u32 t3 = (u32)(t2 | (v1 << 3));
            At<u32>((void*)v0, 0x98) = t3;
            u32 m16;
            u64 m13;
            if (v3 == 0) {
                m16 = t3;
                m13 = (u64)(u64)self;
            } else {
                u64 m6;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = v3;
                for (;;) {
                    u64 v4 = At<u64>((void*)l2, 0x18);
                    u64 v5 = At<u64>((void*)l2, 0x20);
                    u64 v6 = At<u64>((void*)l2, 0x28);
                    u64 t4 = (u64)(v4 + (u64)((s64)v6 >> 1));
                    u64 m0;
                    if ((((u32)v6 >> 0) & 1) == 0) {
                        m0 = v5;
                    } else {
                        u64 v7 = At<u64>((void*)t4, 0x0);
                        u64 t5 = (u64)((u8*)v7) + v5;
                        u64 v8 = At<u64>((void*)t5, 0x0);
                        m0 = v8;
                    }
                    u64 v9 = At<u64>((void*)l2, 0x10);
                    u32 t6 = (u32)((v1 != 0x0u) ? 1 : 0);
                    f32 r0 = ((f32 (*)(u64, void*, u32, u32))m0)(t4, a1, 0x3, (u64)t6);
                    u64 xj0_0 = JUNK_X(0);
                    if (v9 != 0) {
                        f32 nl0 = r0;
                        u64 nl1 = xj0_0;
                        u64 nl2 = v9;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m6 = xj0_0;
                        break;
                    }
                }
                u32 v10 = At<u32>((void*)v0, 0x98);
                m16 = v10;
                m13 = m6;
            }
            u64 v11 = G_710187C9A0;
            if (!(v11 == 0)) {
                At<u32>((void*)v11, 0x2E4) = m16;
            }
            m21 = m13;
        } else {
            m21 = (u64)(u64)self;
        }
        u64 v12 = self->mUnk20;
        u64 v13 = At<u64>((void*)v12, 0xF0);
        u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
        u64 m36;
        if ((u32)v14 == 0) {
            u64 t7 = (u64)&((f32*)(v13))[v14];
            u64 m25;
            if ((u8*)v13 == (u8*)t7) {
                m25 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v15 = At<u64>((void*)v12, 0xB0);
                u64 t8 = (u64)(v13 - v13);
                u64 t9 = (u64)(v15 + t8);
                m25 = t9;
            }
            m36 = m25;
        } else {
            u64 t10 = (u64)(v14 << 2);
            u64 m29;
            u64 l3 = v13;
            u64 l4 = t10;
            for (;;) {
                u32 v16 = At<u32>((void*)l3, 0x0);
                if (v16 == 0x11BFAF34u) {
                    u64 t11 = (u64)&((f32*)(v13))[v14];
                    if ((u8*)l3 == (u8*)t11) {
                        m29 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v17 = At<u64>((void*)v12, 0xB0);
                        u64 t12 = (u64)(l3 - v13);
                        u64 t13 = (u64)(v17 + t12);
                        m29 = t13;
                        break;
                    }
                } else {
                    u64 t14 = (u64)(l4 - 0x4ull);
                    if (l4 != 0x4ull) {
                        u64 nl3 = (u64)((u64)l3 + 0x4);
                        u64 nl4 = t14;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m29 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m36 = m29;
        }
        u32 v18 = At<u32>((void*)m36, 0x0);
        void* m152;
        u64 m150;
        u64 m155;
        f32 m149;
        if ((u32)(v18 + 0x1u) == 0) {
            m152 = a1;
            m150 = m21;
            m155 = 0x0;
            m149 = 0.0f;
        } else {
            u64 t15 = (u64)((u64)v18 & 0x1FFFFull);
            u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
            u64 t17 = (u64)((u8*)t16) + 0x570160ull;
            u64 v19 = At<u64>((void*)t17, 0x0);
            void* m142;
            u64 m140;
            u64 m144;
            f32 m139;
            if (v19 == 0) {
                m142 = a1;
                m140 = m21;
                m144 = 0x0;
                m139 = 0.0f;
            } else {
                u32 v20 = At<u32>((void*)v19, 0x18);
                void* m132;
                u64 m130;
                u64 m134;
                f32 m129;
                if (v20 != v18) {
                    m132 = a1;
                    m130 = m21;
                    m134 = 0x0;
                    m129 = 0.0f;
                } else {
                    u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                    u32 t18 = (u32)(v21 & 0x6u);
                    void* m122;
                    u64 m120;
                    u64 m124;
                    f32 m119;
                    if (t18 != 0x2u) {
                        m122 = a1;
                        m120 = m21;
                        m124 = 0x0;
                        m119 = 0.0f;
                    } else {
                        u64 v22 = At<u64>((void*)v19, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        u64 r1 = ((u64 (*)(u64))v23)(v19);
                        void* m112;
                        u64 m110;
                        u64 m114;
                        f32 m109;
                        if ((u32)r1 != 0x11BFAF34u) {
                            m112 = a1;
                            m110 = r1;
                            m114 = 0x0;
                            m109 = 0.0f;
                        } else {
                            u64 v24 = At<u64>((void*)v19, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x10);
                            u64 r2 = ((u64 (*)(u64))v25)(v19);
                            void* m102;
                            u64 m100;
                            u64 m104;
                            f32 m99;
                            if ((u32)r2 != 0x11BFAF34u) {
                                m102 = a1;
                                m100 = r2;
                                m104 = 0x0;
                                m99 = 0.0f;
                            } else {
                                u64 v26 = At<u64>((void*)v19, 0x30);
                                u32 v27 = At<u32>((void*)v26, 0x174);
                                void* m92;
                                u64 m90;
                                u64 m94;
                                f32 m89;
                                if (v27 == 0x1344B4AAu) {
                                    m92 = a1;
                                    m90 = r2;
                                    m94 = 0x0;
                                    m89 = 0.0f;
                                } else {
                                    u64 v28 = At<u64>(a1, 0x10);
                                    u64 v29 = At<u64>((void*)v28, 0x8);
                                    u64 t19 = (u64)((u8*)v29) + 0x7F5F0ull;
                                    u64 v30 = At<u64>((void*)t19, 0x0);
                                    u64 v31 = At<u64>((void*)v30, 0x50);
                                    u64 v32 = (u64)(s32)At<u32>((void*)v30, 0x48);
                                    u64 t20 = (u64)(v31 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0x14u);
                                    u64 m46;
                                    if ((s32)(u32)v32 < (s32)0x1u) {
                                        m46 = v31;
                                    } else {
                                        u64 t21 = (u64)&((f32*)(v32))[v32];
                                        u64 t22 = (u64)(t21 << 2);
                                        u64 t23 = (u64)(((unsigned __int128)(u64)t22 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t24 = (u64)(t23 >> 4);
                                        u64 m40;
                                        u64 l5 = v31;
                                        u64 l6 = t24;
                                        for (;;) {
                                            u64 t25 = (u64)(l6 >> 1);
                                            u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                                            u64 t27 = (u64)(l6 + t26);
                                            u64 t28 = (u64)(l5 + t25 * 0x14ull);
                                            u32 v33 = At<u32>((void*)t28, 0x0);
                                            u64 t29 = (u64)((v33 < v27) ? t27 : t25);
                                            u64 t30 = (u64)((v33 < v27) ? (u64)((u64)t28 + 0x14) : l5);
                                            if ((s64)t29 > (s64)0x0ull) {
                                                u64 nl5 = t30;
                                                u64 nl6 = t29;
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                m40 = t30;
                                                break;
                                            }
                                        }
                                        m46 = m40;
                                    }
                                    u64 m81;
                                    u64 m84;
                                    f32 m80;
                                    if ((u8*)t20 == (u8*)m46) {
                                        m81 = r2;
                                        m84 = 0x0;
                                        m80 = 0.0f;
                                    } else {
                                        u32 v34 = At<u32>((void*)m46, 0x0);
                                        u64 m72;
                                        u64 m75;
                                        f32 m71;
                                        if (v27 >= v34) {
                                            u64 v35 = At<u64>((void*)v30, 0x60);
                                            u64 m63;
                                            u64 m66;
                                            f32 m62;
                                            if (v35 == 0) {
                                                m63 = r2;
                                                m66 = v35;
                                                m62 = 0.0f;
                                            } else {
                                                u64 t31 = (u64)(m46 - v31);
                                                u64 t32 = (u64)((s64)t31 >> 2);
                                                u64 t33 = (u64)(t32 * 0x3333333333333338ull);
                                                u64 t34 = (u64)((u8*)v35) + t33;
                                                f32 v36 = At<f32>((void*)t34, 0x0);
                                                u32 v37 = (u32)At<u8>((void*)v19, 0x238);
                                                u64 m54;
                                                u32 m57;
                                                f32 m53;
                                                if ((v36 > 0.0f) ? v37 == 0x0u : 1) {
                                                    m54 = r2;
                                                    m57 = 0x0;
                                                    m53 = 0.0f;
                                                } else {
                                                    u32 v38 = (u32)At<u8>((void*)v19, 0x22E);
                                                    u32 m47;
                                                    if (v38 != 0) {
                                                        m47 = 0x1;
                                                    } else {
                                                        u32 v39 = (u32)At<u8>((void*)v19, 0x22C);
                                                        u32 t35 = (u32)((v39 != 0x0u) ? 1 : 0);
                                                        m47 = t35;
                                                    }
                                                    f32 r3 = Fn_7100B4E708(v19, a1);
                                                    u64 xj3_0 = JUNK_X(0);
                                                    f32 v40 = G_71013BED0C;
                                                    f32 t36 = r3 * v40;
                                                    m54 = xj3_0;
                                                    m57 = m47;
                                                    m53 = t36;
                                                }
                                                m63 = m54;
                                                m66 = (u64)m57;
                                                m62 = m53;
                                            }
                                            m72 = m63;
                                            m75 = m66;
                                            m71 = m62;
                                        } else {
                                            m72 = r2;
                                            m75 = 0x0;
                                            m71 = 0.0f;
                                        }
                                        m81 = m72;
                                        m84 = m75;
                                        m80 = m71;
                                    }
                                    m92 = a1;
                                    m90 = m81;
                                    m94 = m84;
                                    m89 = m80;
                                }
                                m102 = m92;
                                m100 = m90;
                                m104 = m94;
                                m99 = m89;
                            }
                            m112 = m102;
                            m110 = m100;
                            m114 = m104;
                            m109 = m99;
                        }
                        m122 = m112;
                        m120 = m110;
                        m124 = m114;
                        m119 = m109;
                    }
                    m132 = m122;
                    m130 = m120;
                    m134 = m124;
                    m129 = m119;
                }
                m142 = m132;
                m140 = m130;
                m144 = m134;
                m139 = m129;
            }
            m152 = m142;
            m150 = m140;
            m155 = m144;
            m149 = m139;
        }
        u64 v41 = At<u64>((void*)m152, 0x10);
        u64 v42 = self->mUnk30;
        u64 v43 = At<u64>((void*)v41, 0x8);
        u64 t37 = (u64)((u8*)v43) + 0x7F5F0ull;
        u64 v44 = At<u64>((void*)t37, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x50);
        u64 v46 = (u64)(s32)At<u32>((void*)v44, 0x48);
        u64 t38 = (u64)(v45 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x14u);
        u64 t39 = (u64)&((f32*)(v46))[v46];
        u64 m164;
        u64 m162;
        if ((s32)(u32)v46 < (s32)0x1u) {
            m164 = v45;
            m162 = m150;
        } else {
            u64 t40 = (u64)(t39 << 2);
            u32 v47 = At<u32>((void*)v42, 0xB8);
            u64 t41 = (u64)(((unsigned __int128)(u64)t40 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t42 = (u64)(t41 >> 4);
            u64 m158;
            u64 m156;
            u64 l7 = m150;
            u64 l8 = v45;
            u64 l9 = t42;
            for (;;) {
                u64 t43 = (u64)(l9 >> 1);
                u64 t44 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                u64 t45 = (u64)(l9 + t44);
                u64 t46 = (u64)(l8 + t43 * 0x14ull);
                u32 v48 = At<u32>((void*)t46, 0x0);
                u64 t47 = (u64)((v48 < v47) ? t45 : t43);
                u64 t48 = (u64)((v48 < v47) ? (u64)((u64)t46 + 0x14) : l8);
                if ((s64)t47 > (s64)0x0ull) {
                    u64 nl7 = t43;
                    u64 nl8 = t48;
                    u64 nl9 = t47;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m158 = t48;
                    m156 = t43;
                    break;
                }
            }
            m164 = m158;
            m162 = m156;
        }
        f32 m172;
        if ((u8*)t38 == (u8*)m164) {
            m172 = 0.0f;
        } else {
            u32 v49 = At<u32>((void*)v42, 0xB8);
            u32 v50 = At<u32>((void*)m164, 0x0);
            f32 m168;
            if (v49 >= v50) {
                u64 v51 = At<u64>((void*)v44, 0x60);
                f32 m165;
                if (v51 == 0) {
                    m165 = 0.0f;
                } else {
                    u64 t49 = (u64)(m164 - v45);
                    u64 t50 = (u64)((s64)t49 >> 2);
                    u64 t51 = (u64)(t50 * 0x3333333333333338ull);
                    u64 t52 = (u64)((u8*)v51) + t51;
                    f32 v52 = At<f32>((void*)t52, 0x0);
                    m165 = v52;
                }
                m168 = m165;
            } else {
                m168 = 0.0f;
            }
            m172 = m168;
        }
        u64 m182;
        u64 m180;
        if ((s32)(u32)v46 < (s32)0x1u) {
            m182 = v45;
            m180 = m162;
        } else {
            u64 t53 = (u64)(t39 << 2);
            u32 v53 = At<u32>((void*)v42, 0xB8);
            u64 t54 = (u64)(((unsigned __int128)(u64)t53 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t55 = (u64)(t54 >> 4);
            u64 m176;
            u32 m174;
            u64 l10 = m162;
            u64 l11 = v45;
            u64 l12 = t55;
            for (;;) {
                u64 t56 = (u64)(l12 >> 1);
                u64 t57 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                u64 t58 = (u64)(l12 + t57);
                u64 t59 = (u64)(l11 + t56 * 0x14ull);
                u32 v54 = At<u32>((void*)t59, 0x0);
                u64 t60 = (u64)((v54 < v53) ? t58 : t56);
                u64 t61 = (u64)((v54 < v53) ? (u64)((u64)t59 + 0x14) : l11);
                if ((s64)t60 > (s64)0x0ull) {
                    u64 nl10 = (u64)v54;
                    u64 nl11 = t61;
                    u64 nl12 = t60;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m176 = t61;
                    m174 = v54;
                    break;
                }
            }
            m182 = m176;
            m180 = (u64)m174;
        }
        f32 m192;
        if ((u8*)t38 == (u8*)m182) {
            m192 = 0.0f;
        } else {
            u32 v55 = At<u32>((void*)v42, 0xB8);
            u32 v56 = At<u32>((void*)m182, 0x0);
            f32 m188;
            if (v55 >= v56) {
                u64 v57 = At<u64>((void*)v44, 0x60);
                f32 m185;
                if (v57 == 0) {
                    m185 = 0.0f;
                } else {
                    u64 t62 = (u64)(m182 - v45);
                    u64 t63 = (u64)((s64)t62 >> 2);
                    u64 t64 = (u64)(v57 + t63 * 0x3333333333333338ull);
                    f32 v58 = At<f32>((void*)t64, 0xC);
                    m185 = v58;
                }
                m188 = m185;
            } else {
                m188 = 0.0f;
            }
            m192 = m188;
        }
        f32 m200;
        if ((u32)m155 != 0) {
            f32 v59 = G_71013BED0C;
            f32 m197;
            if (!(m172 >= v59)) {
                m197 = m172;
            } else {
                f32 t65 = m172 - m149;
                f32 t66 = 0.0f - t65;
                f32 t67 = (t66 >= 0.0f) ? 0.0f : t65;
                m197 = t67;
            }
            m200 = m197;
        } else {
            m200 = m172;
        }
        f32 t68 = (m192 > 0.0f) ? m192 : 1.0f;
        f32 t69 = m200 / t68;
        At<f32>((void*)v0, 0x2134) = t69;
        m208 = m180;
        m204 = t69;
        m205 = t68;
        m206 = 1.0f;
    }
    return m208;
}
