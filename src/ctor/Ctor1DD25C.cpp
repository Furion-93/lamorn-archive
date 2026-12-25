// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats4f Fn_Init1DD63C(void*, void*) __asm__("_Z10Init1DD63CP9Obj1DD63CPh");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj1DD25C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0xDC];
    u64 mUnk158;  // 0x158
};

void Init1DD25C(Obj1DD25C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71001DD25C
void Init1DD25C(Obj1DD25C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xE7D5ED8Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    f32 m448;
    u64 m449;
    f32 m436;
    f32 m409;
    u64 m410;
    f32 m397;
    f32 m398;
    f32 m403;
    f32 m404;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v5);
    if (!ent0) {
        m409 = 0.0f;
        m410 = (u64)(u64)self;
        m397 = f0;
        m398 = f1;
        m403 = f2;
        m404 = f3;
    } else {
        f32 m370;
        u64 m371;
        f32 m358;
        f32 m359;
        f32 m364;
        f32 m365;
        f32 m331;
        u64 m332;
        f32 m319;
        f32 m320;
        f32 m325;
        f32 m326;
        u64 v6 = (u64)ent0;
        u64 t9 = (u64)(a1) + 0x6F0298ull;
        u64 v9 = At<u64>((void*)t9, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x8);
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r0 = ((u64 (*)(u64))v12)(v6);
        f32 m299;
        u64 m300;
        if ((u32)r0 != 0xE7D5ED8Bu) {
            m299 = 0.0f;
            m300 = r0;
        } else {
            u32 v13 = self->mUnk78;
            f32 m275;
            u64 m276;
            if ((s32)v13 >= (s32)0x1u) {
                u64 v14 = At<u64>((void*)v6, 0x208);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                f32 m252;
                u64 m253;
                f32 l2 = 0.0f;
                u64 l3 = 0x18;
                u64 l4 = v16;
                u64 l5 = 0x0;
                u64 l6 = 0xF80;
                for (;;) {
                    u64 v17 = self->mUnk158;
                    u64 t10 = (u64)(v17 + l5 * l3);
                    u64 v18 = At<u64>((void*)v10, 0x1A0);
                    u32 v19 = At<u32>((void*)t10, 0x0);
                    u64 m112;
                    u64 m108;
                    f32 m97;
                    f32 m99;
                    u64 m100;
                    u64 m111;
                    f32 m96;
                    if ((s32)v19 < (s32)0x1u) {
                        m112 = v18;
                        m108 = l3;
                        m97 = 0.0f;
                        m99 = 0.0f;
                        m100 = 0x0;
                        m111 = l6;
                        m96 = 0.0f;
                    } else {
                        u32 v20 = At<u32>((void*)v18, 0x70);
                        u64 m92;
                        f32 m79;
                        f32 m81;
                        u64 m82;
                        u64 m91;
                        f32 m78;
                        f32 l7 = 0.0f;
                        f32 l8 = 0.0f;
                        f32 l9 = 0.0f;
                        u64 l10 = 0x0;
                        u64 l11 = l6;
                        u64 l12 = v18;
                        u64 l13 = (u64)v20;
                        for (;;) {
                            f32 m45;
                            f32 m60;
                            f32 m43;
                            f32 m61;
                            f32 m63;
                            u64 m73;
                            u64 m56;
                            u64 m74;
                            u64 m57;
                            u64 m75;
                            u64 m46;
                            u64 m64;
                            if ((u32)l13 == 0) {
                                f32 t11 = (l8 < 1.0f) ? 1.0f : l8;
                                m45 = 1.0f;
                                m43 = t11;
                                m56 = l12;
                                m57 = l13;
                                m46 = 0x0;
                                goto tail2;
                            }
                            {
                                u64 v21 = At<u64>((void*)t10, 0x8);
                                u64 t12 = (u64)&((f32*)(v21))[l10];
                                u32 v22 = At<u32>((void*)t12, 0x0);
                                u64 t13 = (u64)((u64)((u64)l12 + 0x78) + (u64)(s64)(s32)(u32)l13 * (u64)(s64)(s32)(u32)l11);
                                f32 m22;
                                u64 m32;
                                u64 m31;
                                u64 m23;
                                u64 l14 = (u64)((u64)l12 + 0x78);
                                u64 l15 = (u64)((u64)l12 + 0x268);
                                for (;;) {
                                    u32 v23 = At<u32>((void*)l14, 0x8);
                                    if ((s32)v23 < (s32)0x1u) {
                                        goto tail3;
                                    } else {
                                        u64 l16 = (u64)v23;
                                        u64 l17 = l15;
                                        for (;;) {
                                            u32 v24 = At<u32>((void*)l17, 0x0);
                                            if (v24 == v22) {
                                                Floats4f r1 = Fn_Init1DD63C((u8*)l17 - 0x1E0, a1);
                                                u64 xj1_0 = JUNK_X(0);
                                                u64 v25 = At<u64>((void*)v10, 0x1A0);
                                                u32 v26 = At<u32>((void*)v25, 0x70);
                                                m22 = r1.f3;
                                                m32 = (u64)v26;
                                                m31 = v25;
                                                m23 = xj1_0;
                                                goto brk3;
                                            } else {
                                                u64 t14 = (u64)(l16 - 0x1ull);
                                                if (l16 != 0x1ull) {
                                                    u64 nl16 = t14;
                                                    u64 nl17 = (u64)((u64)l17 + 0x1E8);
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    continue;
                                                } else {
                                                    goto tail3;
                                                }
                                            }
                                        }
                                    }
                                    tail3:;
                                    {
                                        if ((u8*)((u64)l14 + 0xF80) != (u8*)t13) {
                                            u64 nl14 = (u64)((u64)l14 + 0xF80);
                                            u64 nl15 = (u64)((u64)l15 + 0xF80);
                                            l14 = nl14;
                                            l15 = nl15;
                                            continue;
                                        } else {
                                            m22 = 1.0f;
                                            m32 = l13;
                                            m31 = l12;
                                            m23 = 0x0;
                                            break;
                                        }
                                    }
                                }
                                brk3:;
                                f32 t15 = (l8 < m22) ? m22 : l8;
                                if ((u32)m32 == 0) {
                                    m45 = m22;
                                    m43 = t15;
                                    m56 = m31;
                                    m57 = m32;
                                    m46 = m23;
                                    goto tail2;
                                }
                                u64 t16 = (u64)((u64)((u64)m31 + 0x78) + (u64)(s64)(s32)(u32)m32 * (u64)(s64)(s32)(u32)l11);
                                f32 m36;
                                u64 l18 = (u64)((u64)m31 + 0x78);
                                u64 l19 = m31;
                                for (;;) {
                                    u64 v27 = (u64)(s32)At<u32>((void*)l18, 0x8);
                                    if ((u32)v27 == 0) {
                                        goto tail6;
                                    } else {
                                        u64 t17 = (u64)((u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x1E8u);
                                        u64 l20 = t17;
                                        u64 l21 = l19;
                                        for (;;) {
                                            u32 v28 = At<u32>((void*)l21, 0x268);
                                            if (v28 == v22) {
                                                u32 v29 = At<u32>((void*)l21, 0x8C);
                                                u32 t18 = (u32)(v29 & 0x40u);
                                                f32 t19 = ((l7 < m22) ? t18 == 0x0u : 0) ? m22 : l7;
                                                m36 = t19;
                                                goto brk5;
                                            } else {
                                                u64 t20 = (u64)(l20 - 0x1E8ull);
                                                if (l20 != 0x1E8ull) {
                                                    u64 nl20 = t20;
                                                    u64 nl21 = (u64)((u64)l21 + 0x1E8);
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                } else {
                                                    goto tail6;
                                                }
                                            }
                                        }
                                    }
                                    tail6:;
                                    {
                                        if ((u8*)((u64)l18 + 0xF80) != (u8*)t16) {
                                            u64 nl18 = (u64)((u64)l18 + 0xF80);
                                            u64 nl19 = (u64)((u64)l19 + 0xF80);
                                            l18 = nl18;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            m45 = m22;
                                            m43 = t15;
                                            m56 = m31;
                                            m57 = m32;
                                            m46 = m23;
                                            goto tail2;
                                        }
                                    }
                                }
                                brk5:;
                                m60 = m36;
                                m61 = t15;
                                m63 = m22;
                                m73 = l11;
                                m74 = m31;
                                m75 = m32;
                                m64 = m23;
                                goto tail8;
                            }
                            tail2:;
                            {
                                f32 t21 = (l7 < m45) ? m45 : l7;
                                m60 = t21;
                                m61 = m43;
                                m63 = m45;
                                m73 = 0xF80;
                                m74 = m56;
                                m75 = m57;
                                m64 = m46;
                            }
                            tail8:;
                            u64 v30 = (u64)(s32)At<u32>((void*)t10, 0x0);
                            if ((s64)(u64)((u64)l10 + 0x1) < (s64)v30) {
                                f32 nl7 = m60;
                                f32 nl8 = m61;
                                f32 nl9 = m63;
                                u64 nl10 = (u64)((u64)l10 + 0x1);
                                u64 nl11 = m73;
                                u64 nl12 = m74;
                                u64 nl13 = m75;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m92 = m74;
                                m79 = m61;
                                m81 = m63;
                                m82 = m64;
                                m91 = m73;
                                m78 = m60;
                                break;
                            }
                        }
                        m112 = m92;
                        m108 = 0x18;
                        m97 = m79;
                        m99 = m81;
                        m100 = m82;
                        m111 = m91;
                        m96 = m78;
                    }
                    f32 v31 = At<f32>((void*)m112, 0x1F98);
                    u64 t22 = (u64)(v17 + l5 * m108);
                    At<u32>(frame, 0xC) = 0x0;
                    f32 t23 = m97 * v31;
                    u32 v32 = At<u32>((void*)t22, 0x10);
                    f32 t24 = 0.0f - t23;
                    f32 t25 = (t24 >= 0.0f) ? 0.0f : t23;
                    f32 t26 = t25 + -1.0f;
                    f32 t27 = (t26 >= 0.0f) ? 1.0f : t25;
                    At<f32>(frame, 0x8) = t27;
                    f32 m223;
                    u64 m236;
                    u64 m238;
                    u64 m241;
                    u64 m228;
                    if (((v32 >> 31) & 1) != 0) {
                        m223 = v31;
                        m236 = m108;
                        m238 = l4;
                        m241 = m111;
                        m228 = m100;
                    } else {
                        u64 v33 = At<u64>((void*)l4, 0x8);
                        u32 v34 = (u32)At<u16>((void*)v33, 0x3C);
                        f32 m200;
                        u64 m213;
                        u64 m215;
                        u64 m218;
                        u64 m205;
                        if ((s32)v32 >= (s32)v34) {
                            m200 = v31;
                            m213 = m108;
                            m215 = l4;
                            m218 = m111;
                            m205 = m100;
                        } else {
                            u64 v35 = At<u64>((void*)v33, 0x48);
                            u64 t28 = (u64)&((u64*)(v35))[(u64)v32];
                            u64 v36 = At<u64>((void*)t28, 0x0);
                            f32 m178;
                            u64 m191;
                            u64 m193;
                            u64 m195;
                            u64 m183;
                            if (v36 == 0) {
                                m178 = v31;
                                m191 = m108;
                                m193 = l4;
                                m195 = m111;
                                m183 = m100;
                            } else {
                                u32 v37 = (u32)At<u16>((void*)v36, 0x11);
                                u32 t29 = (u32)(v37 & 0x107Fu);
                                f32 m156;
                                u64 m169;
                                u64 m171;
                                u64 m173;
                                u64 m161;
                                if (t29 != 0x1002u) {
                                    m156 = v31;
                                    m169 = m108;
                                    m171 = l4;
                                    m173 = m111;
                                    m161 = m100;
                                } else {
                                    u32 v38 = At<u32>((void*)v36, 0x2C);
                                    f32 m134;
                                    u64 m147;
                                    u64 m149;
                                    u64 m151;
                                    u64 m139;
                                    if ((s32)v38 < (s32)0x1u) {
                                        m134 = v31;
                                        m147 = m108;
                                        m149 = l4;
                                        m151 = m111;
                                        m139 = m100;
                                    } else {
                                        u32 v39 = (u32)At<u16>((void*)l4, 0x16);
                                        u64 t30 = (u64)(l4 + (u64)v39);
                                        u64 t31 = (u64)(t30 + 0x30ull);
                                        u64 m129;
                                        u64 m131;
                                        u64 m132;
                                        u64 m126;
                                        f32 l22 = v31;
                                        f32 l23 = m99;
                                        u64 l24 = m100;
                                        u64 l25 = m108;
                                        u64 l26 = l4;
                                        u64 l27 = 0x0;
                                        u64 l28 = m111;
                                        u64 l29 = t30;
                                        for (;;) {
                                            u64 t32 = (u64)&((f32*)(v36 + 0x30))[l27];
                                            u32 v40 = At<u32>((void*)t32, 0x0);
                                            u64 t33 = (u64)&((f32*)((frame + 0x8)))[l27];
                                            u32 v41 = At<u32>((void*)t33, 0x0);
                                            f32 m115;
                                            u64 m116;
                                            u64 m119;
                                            u64 m121;
                                            u64 m122;
                                            if (((v40 >> 31) & 1) != 0) {
                                                At<u64>(frame, 0x0) = l26;
                                                u64 r2 = Fn_RunOpsE56A68(l29, (u64)v40, (u64)v41);
                                                u64 v42 = At<u64>(frame, 0x0);
                                                m115 = 0.0f;
                                                m116 = r2;
                                                m119 = 0x18;
                                                m121 = v42;
                                                m122 = 0xF80;
                                            } else {
                                                u64 t34 = (u64)(((u64)v40 >> 21) & 0x7);
                                                u64 t35 = (u64)((u64)v40 & 0x3Full);
                                                u64 t36 = (u64)&((u64*)(t31))[t34];
                                                u64 v43 = At<u64>((void*)t36, 0x0);
                                                u64 t37 = (u64)&((u64*)(v43))[t35];
                                                u64 v44 = At<u64>((void*)t37, 0x0);
                                                u32 t38 = (u32)((v40 >> 6) & 0x3FF);
                                                u64 t39 = (u64)&((f32*)(v44))[(u64)(u32)t38];
                                                At<u32>((void*)t39, 0x4) = v41;
                                                m115 = l23;
                                                m116 = l24;
                                                m119 = l25;
                                                m121 = l26;
                                                m122 = l28;
                                            }
                                            u64 v45 = (u64)(s32)At<u32>((void*)v36, 0x2C);
                                            if ((s64)(u64)((u64)l27 + 0x1) < (s64)v45) {
                                                f32 nl23 = m115;
                                                u64 nl24 = m116;
                                                u64 nl25 = m119;
                                                u64 nl26 = m121;
                                                u64 nl27 = (u64)((u64)l27 + 0x1);
                                                u64 nl28 = m122;
                                                l23 = nl23;
                                                l24 = nl24;
                                                l25 = nl25;
                                                l26 = nl26;
                                                l27 = nl27;
                                                l28 = nl28;
                                                continue;
                                            } else {
                                                m129 = m119;
                                                m131 = m121;
                                                m132 = m122;
                                                m126 = m116;
                                                break;
                                            }
                                        }
                                        m134 = l22;
                                        m147 = m129;
                                        m149 = m131;
                                        m151 = m132;
                                        m139 = m126;
                                    }
                                    m156 = m134;
                                    m169 = m147;
                                    m171 = m149;
                                    m173 = m151;
                                    m161 = m139;
                                }
                                m178 = m156;
                                m191 = m169;
                                m193 = m171;
                                m195 = m173;
                                m183 = m161;
                            }
                            m200 = m178;
                            m213 = m191;
                            m215 = m193;
                            m218 = m195;
                            m205 = m183;
                        }
                        m223 = m200;
                        m236 = m213;
                        m238 = m215;
                        m241 = m218;
                        m228 = m205;
                    }
                    f32 t40 = m96 * m223;
                    u64 v46 = (u64)(s32)self->mUnk78;
                    f32 t41 = l2 - t40;
                    f32 t42 = (t41 >= 0.0f) ? l2 : t40;
                    if ((s64)(u64)((u64)l5 + 0x1) >= (s64)v46) {
                        m252 = t42;
                        m253 = m228;
                        break;
                    } else {
                        f32 nl2 = t42;
                        u64 nl3 = m236;
                        u64 nl4 = m238;
                        u64 nl5 = (u64)((u64)l5 + 0x1);
                        u64 nl6 = m241;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
                m275 = m252;
                m276 = m253;
            } else {
                m275 = 0.0f;
                m276 = r0;
            }
            m299 = m275;
            m300 = m276;
        }
        m331 = m299;
        m332 = m300;
        m319 = 0.0f;
        m320 = 0.0f;
        m325 = 0.0f;
        m326 = 0.0f;
        m370 = m331;
        m371 = m332;
        m358 = m319;
        m359 = m320;
        m364 = m325;
        m365 = m326;
        m409 = m370;
        m410 = m371;
        m397 = m358;
        m398 = m359;
        m403 = m364;
        m404 = m365;
    }
    m448 = m409;
    m449 = m410;
    m436 = m397;
    u32 v47 = (u32)self->mUnk70;
    f32 m475;
    if (v47 != 0) {
        self->mUnk68 = m448;
        self->mUnk6C = m448;
        f32 t43 = m448 * 0.0f;
        self->mUnk58 = t43;
        self->mUnk5C = m448;
        self->mUnk60 = t43;
        self->mUnk64 = t43;
        m475 = t43;
    } else {
        m475 = m436;
    }
    (void)m449;    // x0 at the end is what the last call left there: no caller reads it
}
