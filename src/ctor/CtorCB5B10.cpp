// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE978[] __asm__("g_71013BE978");
extern u8 G_7101827000[] __asm__("g_7101827000");
extern u8 G_71019C3000[] __asm__("g_71019C3000");
void Fn_710017316C(void*, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_710017316C");

struct ObjCB5B10 {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x2C];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x3];
    u8 mUnk84;  // 0x84
};

u64 InitCB5B10(ObjCB5B10* self, u8* a1, u8* a2, u8* a3);

// 0x7100CB5B10
u64 InitCB5B10(ObjCB5B10* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0xE0];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x80);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m364;
    if (r0 == 0) {
        m364 = r0;
    } else {
        u64 v2 = (u64)(s32)At<u32>(a3, 0x48);
        u64 m357;
        if ((u32)v2 == 0) {
            m357 = r0;
        } else {
            u32 v3 = At<u32>((void*)r0, 0x0);
            u64 t0 = (u64)(v2 + (v2 << 3));
            f32 v4 = At<f32>(G_71013BE978, 0);
            u64 v5 = At<u64>(a3, 0x968);
            u64 t1 = (u64)(t0 << 4);
            u64 m335;
            f32 l0 = v4;
            f32 l1 = 0.0f;
            u64 l2 = 0xC;
            u64 l3 = (u64)(u64)G_71019C3000;
            u64 l4 = (u64)(u64)(u8*)self + 0x68;
            u64 l5 = (u64)(u64)(u8*)self + 0x74;
            u64 l6 = v5;
            u64 l7 = (u64)(u64)(u8*)a1 + 0x6F02B8;
            u64 l8 = (u64)(u64)(u8*)a1 + 0x570160;
            u64 l9 = t1;
            u64 l10 = 0xFFFFFFFF;
            u64 l11 = (u64)(u64)G_71019C3000;
            u64 l12 = (u64)(u64)G_71019C3000;
            u64 l13 = 0x1;
            u64 l14 = (u64)(u64)G_7101827000;
            u64 l15 = 0x0;
            u64 l16 = (u64)v3;
            u64 l17 = (u64)(u64)(u8*)self + 0x54;
            for (;;) {
                u32 v6 = At<u32>((void*)l6, 0x30);
                u64 m1;
                u32 m0;
                if ((u64)v6 == l16) {
                    u32 v7 = At<u32>((void*)l6, 0x78);
                    m1 = (u64)(u64)(u8*)l6 + 0x48;
                    m0 = v7;
                } else {
                    m1 = l6;
                    m0 = v6;
                }
                u64 v8 = At<u64>((void*)l7, 0x0);
                u64 m17;
                u64 m16;
                u64 m10;
                u64 m14;
                u64 m8;
                u64 m15;
                u64 m18;
                f32 m3;
                u64 m4;
                u64 m19;
                u64 m6;
                u64 m7;
                f32 m2;
                u64 m9;
                u64 m5;
                u64 m13;
                u64 m11;
                u64 m12;
                if (v8 == 0) {
                    At<u64>(frame, 0x28) = l17;
                    At<u64>(frame, 0x30) = l4;
                    At<u64>(frame, 0x50) = l6;
                    At<u64>(frame, 0x48) = l8;
                    At<f32>(frame, 0x44) = l0;
                    At<u64>(frame, 0x38) = m1;
                    At<u32>(frame, 0x8) = (u32)l15;
                    At<f32>(frame, 0x14) = l1;
                    At<u64>(frame, 0x18) = (u64)m0;
                    At<u64>(frame, 0x20) = l9;
                    Fn_710017316C(a1, l3, l13, l14, (u64)m0, m1, l15, 0x0);
                    f32 v9 = At<f32>(frame, 0x14);
                    f32 v10 = At<f32>(frame, 0x44);
                    u32 v11 = At<u32>(frame, 0x8);
                    u64 v12 = At<u64>(frame, 0x30);
                    u64 v13 = At<u64>(frame, 0x38);
                    u64 v14 = At<u64>(frame, 0x18);
                    u64 v15 = At<u64>(frame, 0x20);
                    u64 v16 = At<u64>(frame, 0x48);
                    u64 v17 = At<u64>(frame, 0x50);
                    u64 v18 = At<u64>(frame, 0x28);
                    u64 v19 = At<u64>((void*)l7, 0x0);
                    m17 = v13;
                    m16 = v14;
                    m10 = 0xFFFFFFFF;
                    m14 = v19;
                    m8 = v16;
                    m15 = (u64)(u64)G_7101827000;
                    m18 = (u64)v11;
                    m3 = v9;
                    m4 = 0xC;
                    m19 = v18;
                    m6 = v12;
                    m7 = v17;
                    m2 = v10;
                    m9 = v15;
                    m5 = (u64)(u64)G_71019C3000;
                    m13 = 0x1;
                    m11 = (u64)(u64)G_71019C3000;
                    m12 = (u64)(u64)G_71019C3000;
                } else {
                    m17 = m1;
                    m16 = (u64)m0;
                    m10 = l10;
                    m14 = v8;
                    m8 = l8;
                    m15 = l14;
                    m18 = l15;
                    m3 = l1;
                    m4 = l2;
                    m19 = l17;
                    m6 = l4;
                    m7 = l6;
                    m2 = l0;
                    m9 = l9;
                    m5 = l3;
                    m13 = l13;
                    m11 = l11;
                    m12 = l12;
                }
                u64 m316;
                u64 m319;
                f32 m311;
                f32 m312;
                u64 m313;
                u64 m314;
                u64 m315;
                u64 m317;
                u64 m318;
                u64 m320;
                u64 m321;
                u64 m322;
                u64 m323;
                u64 m327;
                u64 m330;
                u64 m332;
                if (m16 == m10) {
                    goto tail0;
                }
                {
                    u64 t2 = (u64)(m16 & 0x7FFull);
                    u64 t3 = (u64)&((u64*)(m14))[t2];
                    u64 v20 = At<u64>((void*)t3, 0x10);
                    if (v20 == 0) {
                        goto tail0;
                    }
                    u32 v21 = At<u32>((void*)v20, 0x0);
                    if ((u64)v21 != m16) {
                        goto tail0;
                    }
                    u32 v22 = At<u32>((void*)v20, 0x4);
                    if ((u32)(v22 + 0x1u) == 0) {
                        goto tail0;
                    }
                    u64 t4 = (u64)((u64)v22 & 0x1FFFFull);
                    u64 t5 = (u64)(t4 << 4);
                    u64 t6 = (u64)((u8*)m8) + t5;
                    u64 v23 = At<u64>((void*)t6, 0x0);
                    if (v23 == 0) {
                        goto tail0;
                    }
                    u32 v24 = At<u32>((void*)v23, 0x18);
                    if (v24 != v22) {
                        goto tail0;
                    }
                    u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                    u32 t7 = (u32)(v25 & 0x6u);
                    if (t7 != 0x2u) {
                        goto tail0;
                    }
                    u64 v26 = At<u64>((void*)v23, 0x20);
                    if (v26 == 0) {
                        goto tail0;
                    }
                    u32 v27 = At<u32>((void*)m15, 0x64C);
                    u32 v28 = At<u32>((void*)m17, 0x28);
                    u64 m107;
                    u64 m110;
                    f32 m102;
                    f32 m103;
                    u64 m104;
                    u64 m105;
                    u64 m106;
                    u64 m108;
                    u64 m109;
                    u64 m111;
                    u64 m112;
                    u64 m113;
                    u64 m114;
                    u64 m119;
                    u64 m122;
                    u64 m124;
                    if ((u32)(v28 & v27) == 0) {
                        goto tail0;
                    } else {
                        goto tail8;
                    }
                    tail8:;
                    {
                        u64 m84;
                        u64 m87;
                        f32 m79;
                        f32 m80;
                        u64 m81;
                        u64 m82;
                        u64 m83;
                        u64 m85;
                        u64 m86;
                        u64 m88;
                        u64 m89;
                        u64 m90;
                        u64 m91;
                        u64 m96;
                        u64 m99;
                        u64 m101;
                        if ((((u32)m18 >> 0) & 1) != 0) {
                            m84 = m7;
                            m87 = m9;
                            m79 = m2;
                            m80 = m3;
                            m81 = m4;
                            m82 = m5;
                            m83 = m6;
                            m85 = l7;
                            m86 = m8;
                            m88 = m10;
                            m89 = m11;
                            m90 = m12;
                            m91 = m13;
                            m96 = m15;
                            m99 = 0x1;
                            m101 = m19;
                        } else {
                            f32 v29 = At<f32>((void*)m17, 0xC);
                            u64 m62;
                            u64 m65;
                            f32 m56;
                            f32 m57;
                            u64 m59;
                            u64 m60;
                            u64 m61;
                            u64 m63;
                            u64 m64;
                            u64 m66;
                            u64 m67;
                            u64 m68;
                            u64 m69;
                            u64 m73;
                            u64 m76;
                            u64 m78;
                            if (v29 > m3) {
                                u64 v30 = (u64)(s16)At<u16>((void*)m17, 0x4);
                                u64 v31 = At<u64>(a3, 0xBD0);
                                u64 t8 = (u64)(v31 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)(u32)m4);
                                u32 v32 = At<u32>((void*)m17, 0x2C);
                                At<u32>(frame, 0x88) = v32;
                                u64 v33 = At<u64>((void*)m17, 0x1C);
                                u64 v34 = At<u64>((void*)m17, 0x24);
                                At<u64>(frame, 0x78) = v33;
                                At<u64>(frame, 0x80) = v34;
                                u32 v35 = At<u32>((void*)t8, 0x8);
                                u64 v36 = At<u64>((void*)t8, 0x0);
                                At<u32>(frame, 0x70) = v35;
                                At<u64>(frame, 0x68) = v36;
                                u64 v37 = At<u64>((void*)m17, 0x8);
                                u32 v38 = At<u32>((void*)m17, 0x10);
                                At<u32>(frame, 0x60) = v38;
                                At<u64>(frame, 0x58) = v37;
                                u64 m37;
                                u64 m30;
                                u64 m34;
                                u64 m28;
                                u64 m36;
                                u64 m38;
                                u64 m39;
                                u64 m31;
                                u64 m32;
                                u64 m24;
                                f32 m20;
                                u64 m40;
                                u64 m25;
                                u64 m33;
                                f32 m22;
                                u64 m26;
                                u64 m29;
                                u64 m23;
                                u64 m27;
                                if (m14 == 0) {
                                    At<u64>(frame, 0x28) = m19;
                                    At<u64>(frame, 0x30) = m6;
                                    At<u64>(frame, 0x50) = m7;
                                    At<u64>(frame, 0x48) = m8;
                                    At<f32>(frame, 0x44) = m2;
                                    At<u64>(frame, 0x38) = m17;
                                    At<f32>(frame, 0x14) = v29;
                                    At<void*>(frame, 0x0) = (u8*)m17 + 0x1C;
                                    At<u64>(frame, 0x8) = l7;
                                    At<u64>(frame, 0x18) = m16;
                                    At<u64>(frame, 0x20) = m9;
                                    Fn_710017316C(a1, m5, m13, m15, m16, m17, (u64)v38, (u64)(u64)(u8*)m17 + 0x1C);
                                    u64 v39 = At<u64>(frame, 0x0);
                                    u64 v40 = At<u64>(frame, 0x8);
                                    f32 v41 = At<f32>(frame, 0x14);
                                    f32 v42 = At<f32>(frame, 0x44);
                                    u64 v43 = At<u64>(frame, 0x30);
                                    u64 v44 = At<u64>(frame, 0x38);
                                    u64 v45 = At<u64>(frame, 0x18);
                                    u64 v46 = At<u64>(frame, 0x20);
                                    u64 v47 = At<u64>(frame, 0x48);
                                    u64 v48 = At<u64>(frame, 0x50);
                                    u64 v49 = At<u64>(frame, 0x28);
                                    u64 v50 = At<u64>((void*)v40, 0x0);
                                    m37 = v45;
                                    m30 = 0xFFFFFFFF;
                                    m34 = v50;
                                    m28 = v47;
                                    m36 = (u64)(u64)G_7101827000;
                                    m38 = v44;
                                    m39 = v39;
                                    m31 = (u64)(u64)G_71019C3000;
                                    m32 = (u64)(u64)G_71019C3000;
                                    m24 = (u64)(u64)G_71019C3000;
                                    m20 = v42;
                                    m40 = v49;
                                    m25 = v43;
                                    m33 = 0x1;
                                    m22 = v41;
                                    m26 = v48;
                                    m29 = v46;
                                    m23 = 0xC;
                                    m27 = v40;
                                } else {
                                    m37 = m16;
                                    m30 = m10;
                                    m34 = m14;
                                    m28 = m8;
                                    m36 = m15;
                                    m38 = m17;
                                    m39 = (u64)(u64)(u8*)m17 + 0x1C;
                                    m31 = m11;
                                    m32 = m12;
                                    m24 = m5;
                                    m20 = m2;
                                    m40 = m19;
                                    m25 = m6;
                                    m33 = m13;
                                    m22 = v29;
                                    m26 = m7;
                                    m29 = m9;
                                    m23 = m4;
                                    m27 = l7;
                                }
                                u32 m54;
                                if (m37 == m30) {
                                    goto tail10;
                                }
                                {
                                    u64 t9 = (u64)(m37 & 0x7FFull);
                                    u64 t10 = (u64)(m34 + (t9 << 3));
                                    u64 v51 = At<u64>((void*)t10, 0x10);
                                    if (v51 == 0) {
                                        goto tail10;
                                    }
                                    u32 v52 = At<u32>((void*)v51, 0x0);
                                    if ((u64)v52 != m37) {
                                        goto tail10;
                                    }
                                    u32 v53 = At<u32>((void*)v51, 0x4);
                                    if ((u32)(v53 + 0x1u) == 0) {
                                        goto tail10;
                                    }
                                    u64 t11 = (u64)((u64)v53 & 0x1FFFFull);
                                    u64 t12 = (u64)(t11 << 4);
                                    u64 t13 = (u64)((u8*)m28) + t12;
                                    u64 v54 = At<u64>((void*)t13, 0x0);
                                    if (v54 == 0) {
                                        goto tail10;
                                    }
                                    u32 v55 = At<u32>((void*)v54, 0x18);
                                    if (v55 != v53) {
                                        goto tail10;
                                    }
                                    u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                                    u32 t14 = (u32)(v56 & 0x6u);
                                    if (t14 != 0x2u) {
                                        goto tail10;
                                    }
                                    u64 v57 = At<u64>((void*)v54, 0x20);
                                    if (v57 == 0) {
                                        goto tail10;
                                    }
                                    u32 v58 = At<u32>((void*)m36, 0x64C);
                                    u32 v59 = At<u32>((void*)m38, 0x28);
                                    if ((u32)(v59 & v58) == 0) {
                                        goto tail10;
                                    }
                                    m54 = 0x0;
                                    goto tail18;
                                }
                                tail10:;
                                {
                                    u32 v60 = At<u32>((void*)m39, 0x0);
                                    u32 v61 = At<u32>((void*)m31, 0x43C);
                                    u32 m50;
                                    if (v60 != v61) {
                                        u32 v62 = At<u32>((void*)m32, 0x464);
                                        u32 m47;
                                        if (v60 == v62) {
                                            m47 = 0x0;
                                        } else {
                                            u32 v63 = At<u32>((void*)m24, 0x450);
                                            u32 m44;
                                            if (v60 == v63) {
                                                m44 = 0x0;
                                            } else {
                                                f32 v64 = At<f32>((void*)m38, 0xC);
                                                u32 t15 = (u32)((v64 > m20) ? 1 : 0);
                                                m44 = t15;
                                            }
                                            m47 = m44;
                                        }
                                        m50 = m47;
                                    } else {
                                        m50 = 0x1;
                                    }
                                    m54 = m50;
                                }
                                tail18:;
                                self->mUnk50 = (u32)m37;
                                u64 v65 = At<u64>(frame, 0x78);
                                u64 v66 = At<u64>(frame, 0x80);
                                self->mUnk80 = (u8)m54;
                                At<u64>((void*)m40, 0x0) = v65;
                                At<u64>((void*)m40, 0x8) = v66;
                                u32 v67 = At<u32>(frame, 0x88);
                                u32 v68 = At<u32>(frame, 0x70);
                                At<u32>((void*)m40, 0x10) = v67;
                                u64 v69 = At<u64>(frame, 0x68);
                                At<u32>((void*)m25, 0x8) = v68;
                                At<u64>((void*)m25, 0x0) = v69;
                                u64 v70 = At<u64>(frame, 0x58);
                                At<u64>((void*)l5, 0x0) = v70;
                                u32 v71 = At<u32>(frame, 0x60);
                                At<u32>((void*)l5, 0x8) = v71;
                                u32 v72 = (u32)self->mUnk84;
                                if (!(v72 != 0)) {
                                    self->mUnk84 = (u8)(u32)m33;
                                }
                                m62 = m26;
                                m65 = m29;
                                m56 = m20;
                                m57 = m22;
                                m59 = m23;
                                m60 = m24;
                                m61 = m25;
                                m63 = m27;
                                m64 = m28;
                                m66 = m30;
                                m67 = m31;
                                m68 = m32;
                                m69 = m33;
                                m73 = m36;
                                m76 = 0x0;
                                m78 = m40;
                            } else {
                                m62 = m7;
                                m65 = m9;
                                m56 = m2;
                                m57 = m3;
                                m59 = m4;
                                m60 = m5;
                                m61 = m6;
                                m63 = l7;
                                m64 = m8;
                                m66 = m10;
                                m67 = m11;
                                m68 = m12;
                                m69 = m13;
                                m73 = m15;
                                m76 = m18;
                                m78 = m19;
                            }
                            m84 = m62;
                            m87 = m65;
                            m79 = m56;
                            m80 = m57;
                            m81 = m59;
                            m82 = m60;
                            m83 = m61;
                            m85 = m63;
                            m86 = m64;
                            m88 = m66;
                            m89 = m67;
                            m90 = m68;
                            m91 = m69;
                            m96 = m73;
                            m99 = m76;
                            m101 = m78;
                        }
                        m107 = m84;
                        m110 = m87;
                        m102 = m79;
                        m103 = m80;
                        m104 = m81;
                        m105 = m82;
                        m106 = m83;
                        m108 = m85;
                        m109 = m86;
                        m111 = m88;
                        m112 = m89;
                        m113 = m90;
                        m114 = m91;
                        m119 = m96;
                        m122 = m99;
                        m124 = m101;
                    }
                    m316 = m107;
                    m319 = m110;
                    m311 = m102;
                    m312 = m103;
                    m313 = m104;
                    m314 = m105;
                    m315 = m106;
                    m317 = m108;
                    m318 = m109;
                    m320 = m111;
                    m321 = m112;
                    m322 = m113;
                    m323 = m114;
                    m327 = m119;
                    m330 = m122;
                    m332 = m124;
                    goto tail19;
                }
                tail0:;
                {
                    u32 v73 = At<u32>((void*)m17, 0x1C);
                    u32 v74 = At<u32>((void*)m11, 0x43C);
                    u32 m228;
                    u64 m294;
                    u64 m297;
                    f32 m289;
                    f32 m290;
                    u64 m291;
                    u64 m292;
                    u64 m293;
                    u64 m295;
                    u64 m296;
                    u64 m298;
                    u64 m299;
                    u64 m300;
                    u64 m301;
                    u64 m305;
                    u64 m308;
                    u64 m310;
                    if (!(v73 != v74)) {
                        m228 = 0x1;
                        goto tail20;
                    }
                    {
                        u32 v75 = At<u32>((void*)m12, 0x464);
                        u64 m211;
                        u64 m214;
                        f32 m206;
                        f32 m207;
                        u64 m208;
                        u64 m209;
                        u64 m210;
                        u64 m212;
                        u64 m213;
                        u64 m215;
                        u64 m216;
                        u64 m217;
                        u64 m218;
                        u64 m222;
                        u64 m225;
                        u64 m227;
                        if (v73 == v75) {
                            goto tail21;
                        } else {
                            u32 v76 = At<u32>((void*)m5, 0x450);
                            if (v73 != v76) {
                                f32 v77 = At<f32>((void*)m17, 0xC);
                                u32 t16 = (u32)((v77 > m2) ? 1 : 0);
                                m228 = t16;
                                goto tail20;
                            } else {
                                goto tail21;
                            }
                        }
                        tail21:;
                        {
                            u64 m189;
                            u64 m192;
                            f32 m184;
                            f32 m185;
                            u64 m186;
                            u64 m187;
                            u64 m188;
                            u64 m190;
                            u64 m191;
                            u64 m193;
                            u64 m194;
                            u64 m195;
                            u64 m196;
                            u64 m200;
                            u64 m203;
                            u64 m205;
                            if ((((u32)m18 >> 0) & 1) != 0) {
                                m189 = m7;
                                m192 = m9;
                                m184 = m2;
                                m185 = m3;
                                m186 = m4;
                                m187 = m5;
                                m188 = m6;
                                m190 = l7;
                                m191 = m8;
                                m193 = m10;
                                m194 = m11;
                                m195 = m12;
                                m196 = m13;
                                m200 = m15;
                                m203 = 0x1;
                                m205 = m19;
                            } else {
                                f32 v78 = At<f32>((void*)m17, 0xC);
                                u64 m168;
                                u64 m171;
                                f32 m162;
                                f32 m163;
                                u64 m165;
                                u64 m166;
                                u64 m167;
                                u64 m169;
                                u64 m170;
                                u64 m172;
                                u64 m173;
                                u64 m174;
                                u64 m175;
                                u64 m178;
                                u64 m181;
                                u64 m183;
                                if (v78 > m3) {
                                    u64 v79 = (u64)(s16)At<u16>((void*)m17, 0x4);
                                    u64 v80 = At<u64>(a3, 0xBD0);
                                    u64 t17 = (u64)(v80 + (u64)(s64)(s32)(u32)v79 * (u64)(s64)(s32)(u32)m4);
                                    u32 v81 = At<u32>((void*)m17, 0x2C);
                                    At<u32>(frame, 0x88) = v81;
                                    u64 v82 = At<u64>((void*)m17, 0x1C);
                                    u64 v83 = At<u64>((void*)m17, 0x24);
                                    At<u64>(frame, 0x78) = v82;
                                    At<u64>(frame, 0x80) = v83;
                                    u32 v84 = At<u32>((void*)t17, 0x8);
                                    u64 v85 = At<u64>((void*)t17, 0x0);
                                    At<u32>(frame, 0x70) = v84;
                                    At<u64>(frame, 0x68) = v85;
                                    u64 v86 = At<u64>((void*)m17, 0x8);
                                    u32 v87 = At<u32>((void*)m17, 0x10);
                                    At<u32>(frame, 0x60) = v87;
                                    At<u64>(frame, 0x58) = v86;
                                    u64 m143;
                                    u64 m136;
                                    u64 m140;
                                    u64 m134;
                                    u64 m142;
                                    u64 m144;
                                    u64 m145;
                                    u64 m137;
                                    u64 m138;
                                    u64 m130;
                                    f32 m126;
                                    u64 m146;
                                    u64 m131;
                                    u64 m139;
                                    f32 m128;
                                    u64 m132;
                                    u64 m135;
                                    u64 m129;
                                    u64 m133;
                                    if (m14 == 0) {
                                        At<u64>(frame, 0x28) = m19;
                                        At<u64>(frame, 0x30) = m6;
                                        At<u64>(frame, 0x50) = m7;
                                        At<u64>(frame, 0x48) = m8;
                                        At<f32>(frame, 0x44) = m2;
                                        At<u64>(frame, 0x38) = m17;
                                        At<f32>(frame, 0x14) = v78;
                                        At<void*>(frame, 0x0) = (u8*)m17 + 0x1C;
                                        At<u64>(frame, 0x8) = l7;
                                        At<u64>(frame, 0x18) = m16;
                                        At<u64>(frame, 0x20) = m9;
                                        Fn_710017316C(a1, m5, m13, m15, m16, m17, (u64)v87, (u64)(u64)(u8*)m17 + 0x1C);
                                        u64 v88 = At<u64>(frame, 0x0);
                                        u64 v89 = At<u64>(frame, 0x8);
                                        f32 v90 = At<f32>(frame, 0x14);
                                        f32 v91 = At<f32>(frame, 0x44);
                                        u64 v92 = At<u64>(frame, 0x30);
                                        u64 v93 = At<u64>(frame, 0x38);
                                        u64 v94 = At<u64>(frame, 0x18);
                                        u64 v95 = At<u64>(frame, 0x20);
                                        u64 v96 = At<u64>(frame, 0x48);
                                        u64 v97 = At<u64>(frame, 0x50);
                                        u64 v98 = At<u64>(frame, 0x28);
                                        u64 v99 = At<u64>((void*)v89, 0x0);
                                        m143 = v94;
                                        m136 = 0xFFFFFFFF;
                                        m140 = v99;
                                        m134 = v96;
                                        m142 = (u64)(u64)G_7101827000;
                                        m144 = v93;
                                        m145 = v88;
                                        m137 = (u64)(u64)G_71019C3000;
                                        m138 = (u64)(u64)G_71019C3000;
                                        m130 = (u64)(u64)G_71019C3000;
                                        m126 = v91;
                                        m146 = v98;
                                        m131 = v92;
                                        m139 = 0x1;
                                        m128 = v90;
                                        m132 = v97;
                                        m135 = v95;
                                        m129 = 0xC;
                                        m133 = v89;
                                    } else {
                                        m143 = m16;
                                        m136 = m10;
                                        m140 = m14;
                                        m134 = m8;
                                        m142 = m15;
                                        m144 = m17;
                                        m145 = (u64)(u64)(u8*)m17 + 0x1C;
                                        m137 = m11;
                                        m138 = m12;
                                        m130 = m5;
                                        m126 = m2;
                                        m146 = m19;
                                        m131 = m6;
                                        m139 = m13;
                                        m128 = v78;
                                        m132 = m7;
                                        m135 = m9;
                                        m129 = m4;
                                        m133 = l7;
                                    }
                                    u32 m160;
                                    if (m143 == m136) {
                                        goto tail24;
                                    }
                                    {
                                        u64 t18 = (u64)(m143 & 0x7FFull);
                                        u64 t19 = (u64)(m140 + (t18 << 3));
                                        u64 v100 = At<u64>((void*)t19, 0x10);
                                        if (v100 == 0) {
                                            goto tail24;
                                        }
                                        u32 v101 = At<u32>((void*)v100, 0x0);
                                        if ((u64)v101 != m143) {
                                            goto tail24;
                                        }
                                        u32 v102 = At<u32>((void*)v100, 0x4);
                                        if ((u32)(v102 + 0x1u) == 0) {
                                            goto tail24;
                                        }
                                        u64 t20 = (u64)((u64)v102 & 0x1FFFFull);
                                        u64 t21 = (u64)(t20 << 4);
                                        u64 t22 = (u64)((u8*)m134) + t21;
                                        u64 v103 = At<u64>((void*)t22, 0x0);
                                        if (v103 == 0) {
                                            goto tail24;
                                        }
                                        u32 v104 = At<u32>((void*)v103, 0x18);
                                        if (v104 != v102) {
                                            goto tail24;
                                        }
                                        u32 v105 = (u32)At<u8>((void*)v103, 0x1C);
                                        u32 t23 = (u32)(v105 & 0x6u);
                                        if (t23 != 0x2u) {
                                            goto tail24;
                                        }
                                        u64 v106 = At<u64>((void*)v103, 0x20);
                                        if (v106 == 0) {
                                            goto tail24;
                                        }
                                        u32 v107 = At<u32>((void*)m142, 0x64C);
                                        u32 v108 = At<u32>((void*)m144, 0x28);
                                        if ((u32)(v108 & v107) == 0) {
                                            goto tail24;
                                        }
                                        m160 = 0x0;
                                        goto tail32;
                                    }
                                    tail24:;
                                    {
                                        u32 v109 = At<u32>((void*)m145, 0x0);
                                        u32 v110 = At<u32>((void*)m137, 0x43C);
                                        u32 m156;
                                        if (v109 != v110) {
                                            u32 v111 = At<u32>((void*)m138, 0x464);
                                            u32 m153;
                                            if (v109 == v111) {
                                                m153 = 0x0;
                                            } else {
                                                u32 v112 = At<u32>((void*)m130, 0x450);
                                                u32 m150;
                                                if (v109 == v112) {
                                                    m150 = 0x0;
                                                } else {
                                                    f32 v113 = At<f32>((void*)m144, 0xC);
                                                    u32 t24 = (u32)((v113 > m126) ? 1 : 0);
                                                    m150 = t24;
                                                }
                                                m153 = m150;
                                            }
                                            m156 = m153;
                                        } else {
                                            m156 = 0x1;
                                        }
                                        m160 = m156;
                                    }
                                    tail32:;
                                    self->mUnk50 = (u32)m143;
                                    u64 v114 = At<u64>(frame, 0x78);
                                    u64 v115 = At<u64>(frame, 0x80);
                                    self->mUnk80 = (u8)m160;
                                    At<u64>((void*)m146, 0x0) = v114;
                                    At<u64>((void*)m146, 0x8) = v115;
                                    u32 v116 = At<u32>(frame, 0x88);
                                    u32 v117 = At<u32>(frame, 0x70);
                                    At<u32>((void*)m146, 0x10) = v116;
                                    u64 v118 = At<u64>(frame, 0x68);
                                    At<u32>((void*)m131, 0x8) = v117;
                                    At<u64>((void*)m131, 0x0) = v118;
                                    u64 v119 = At<u64>(frame, 0x58);
                                    At<u64>((void*)l5, 0x0) = v119;
                                    u32 v120 = At<u32>(frame, 0x60);
                                    At<u32>((void*)l5, 0x8) = v120;
                                    u32 v121 = (u32)self->mUnk84;
                                    if (!(v121 != 0)) {
                                        self->mUnk84 = (u8)(u32)m139;
                                    }
                                    m168 = m132;
                                    m171 = m135;
                                    m162 = m126;
                                    m163 = m128;
                                    m165 = m129;
                                    m166 = m130;
                                    m167 = m131;
                                    m169 = m133;
                                    m170 = m134;
                                    m172 = m136;
                                    m173 = m137;
                                    m174 = m138;
                                    m175 = m139;
                                    m178 = m142;
                                    m181 = 0x0;
                                    m183 = m146;
                                } else {
                                    m168 = m7;
                                    m171 = m9;
                                    m162 = m2;
                                    m163 = m3;
                                    m165 = m4;
                                    m166 = m5;
                                    m167 = m6;
                                    m169 = l7;
                                    m170 = m8;
                                    m172 = m10;
                                    m173 = m11;
                                    m174 = m12;
                                    m175 = m13;
                                    m178 = m15;
                                    m181 = m18;
                                    m183 = m19;
                                }
                                m189 = m168;
                                m192 = m171;
                                m184 = m162;
                                m185 = m163;
                                m186 = m165;
                                m187 = m166;
                                m188 = m167;
                                m190 = m169;
                                m191 = m170;
                                m193 = m172;
                                m194 = m173;
                                m195 = m174;
                                m196 = m175;
                                m200 = m178;
                                m203 = m181;
                                m205 = m183;
                            }
                            m211 = m189;
                            m214 = m192;
                            m206 = m184;
                            m207 = m185;
                            m208 = m186;
                            m209 = m187;
                            m210 = m188;
                            m212 = m190;
                            m213 = m191;
                            m215 = m193;
                            m216 = m194;
                            m217 = m195;
                            m218 = m196;
                            m222 = m200;
                            m225 = m203;
                            m227 = m205;
                        }
                        m294 = m211;
                        m297 = m214;
                        m289 = m206;
                        m290 = m207;
                        m291 = m208;
                        m292 = m209;
                        m293 = m210;
                        m295 = m212;
                        m296 = m213;
                        m298 = m215;
                        m299 = m216;
                        m300 = m217;
                        m301 = m218;
                        m305 = m222;
                        m308 = m225;
                        m310 = m227;
                        goto tail33;
                    }
                    tail20:;
                    {
                        u32 t25 = (u32)((u32)m18 | ~ m228);
                        f32 m230;
                        u64 m273;
                        u64 m276;
                        f32 m268;
                        f32 m269;
                        u64 m270;
                        u64 m271;
                        u64 m272;
                        u64 m274;
                        u64 m275;
                        u64 m277;
                        u64 m278;
                        u64 m279;
                        u64 m280;
                        u64 m283;
                        u64 m286;
                        u64 m288;
                        if (!(((t25 >> 0) & 1) != 0)) {
                            f32 v123 = At<f32>((void*)m17, 0xC);
                            m230 = v123;
                            goto tail34;
                        }
                        {
                            u32 t26 = (u32)((u32)m18 ^ m228);
                            if (((t26 >> 0) & 1) == 0) {
                                f32 v122 = At<f32>((void*)m17, 0xC);
                                if (v122 > m3) {
                                    m230 = v122;
                                    goto tail34;
                                }
                            }
                            m273 = m7;
                            m276 = m9;
                            m268 = m2;
                            m269 = m3;
                            m270 = m4;
                            m271 = m5;
                            m272 = m6;
                            m274 = l7;
                            m275 = m8;
                            m277 = m10;
                            m278 = m11;
                            m279 = m12;
                            m280 = m13;
                            m283 = m15;
                            m286 = m18;
                            m288 = m19;
                            goto tail35;
                        }
                        tail34:;
                        {
                            u64 v124 = (u64)(s16)At<u16>((void*)m17, 0x4);
                            u64 v125 = At<u64>(a3, 0xBD0);
                            u64 t27 = (u64)(v125 + (u64)(s64)(s32)(u32)v124 * (u64)(s64)(s32)(u32)m4);
                            u32 v126 = At<u32>((void*)m17, 0x2C);
                            At<u32>(frame, 0x88) = v126;
                            u64 v127 = At<u64>((void*)m17, 0x1C);
                            u64 v128 = At<u64>((void*)m17, 0x24);
                            At<u64>(frame, 0x78) = v127;
                            At<u64>(frame, 0x80) = v128;
                            u32 v129 = At<u32>((void*)t27, 0x8);
                            u64 v130 = At<u64>((void*)t27, 0x0);
                            At<u32>(frame, 0x70) = v129;
                            At<u64>(frame, 0x68) = v130;
                            u64 v131 = At<u64>((void*)m17, 0x8);
                            u32 v132 = At<u32>((void*)m17, 0x10);
                            At<u32>(frame, 0x60) = v132;
                            At<u64>(frame, 0x58) = v131;
                            u64 m249;
                            u64 m242;
                            u64 m246;
                            u64 m240;
                            u64 m248;
                            u64 m250;
                            u64 m251;
                            u64 m243;
                            u64 m244;
                            u64 m236;
                            f32 m232;
                            u64 m252;
                            u64 m237;
                            u64 m245;
                            f32 m234;
                            u64 m238;
                            u64 m241;
                            u64 m235;
                            u64 m239;
                            if (m14 == 0) {
                                At<u64>(frame, 0x28) = m19;
                                At<u64>(frame, 0x30) = m6;
                                At<u64>(frame, 0x50) = m7;
                                At<u64>(frame, 0x48) = m8;
                                At<f32>(frame, 0x44) = m2;
                                At<u64>(frame, 0x38) = m17;
                                At<f32>(frame, 0x14) = m230;
                                At<void*>(frame, 0x0) = (u8*)m17 + 0x1C;
                                At<u64>(frame, 0x8) = l7;
                                At<u64>(frame, 0x18) = m16;
                                At<u64>(frame, 0x20) = m9;
                                Fn_710017316C(a1, m5, m13, m15, m16, m17, (u64)v132, (u64)(u64)(u8*)m17 + 0x1C);
                                u64 v133 = At<u64>(frame, 0x0);
                                u64 v134 = At<u64>(frame, 0x8);
                                f32 v135 = At<f32>(frame, 0x14);
                                f32 v136 = At<f32>(frame, 0x44);
                                u64 v137 = At<u64>(frame, 0x30);
                                u64 v138 = At<u64>(frame, 0x38);
                                u64 v139 = At<u64>(frame, 0x18);
                                u64 v140 = At<u64>(frame, 0x20);
                                u64 v141 = At<u64>(frame, 0x48);
                                u64 v142 = At<u64>(frame, 0x50);
                                u64 v143 = At<u64>(frame, 0x28);
                                u64 v144 = At<u64>((void*)v134, 0x0);
                                m249 = v139;
                                m242 = 0xFFFFFFFF;
                                m246 = v144;
                                m240 = v141;
                                m248 = (u64)(u64)G_7101827000;
                                m250 = v138;
                                m251 = v133;
                                m243 = (u64)(u64)G_71019C3000;
                                m244 = (u64)(u64)G_71019C3000;
                                m236 = (u64)(u64)G_71019C3000;
                                m232 = v136;
                                m252 = v143;
                                m237 = v137;
                                m245 = 0x1;
                                m234 = v135;
                                m238 = v142;
                                m241 = v140;
                                m235 = 0xC;
                                m239 = v134;
                            } else {
                                m249 = m16;
                                m242 = m10;
                                m246 = m14;
                                m240 = m8;
                                m248 = m15;
                                m250 = m17;
                                m251 = (u64)(u64)(u8*)m17 + 0x1C;
                                m243 = m11;
                                m244 = m12;
                                m236 = m5;
                                m232 = m2;
                                m252 = m19;
                                m237 = m6;
                                m245 = m13;
                                m234 = m230;
                                m238 = m7;
                                m241 = m9;
                                m235 = m4;
                                m239 = l7;
                            }
                            u32 m266;
                            if (m249 == m242) {
                                goto tail36;
                            }
                            {
                                u64 t28 = (u64)(m249 & 0x7FFull);
                                u64 t29 = (u64)&((u64*)(m246))[t28];
                                u64 v145 = At<u64>((void*)t29, 0x10);
                                if (v145 == 0) {
                                    goto tail36;
                                }
                                u32 v146 = At<u32>((void*)v145, 0x0);
                                if ((u64)v146 != m249) {
                                    goto tail36;
                                }
                                u32 v147 = At<u32>((void*)v145, 0x4);
                                if ((u32)(v147 + 0x1u) == 0) {
                                    goto tail36;
                                }
                                u64 t30 = (u64)((u64)v147 & 0x1FFFFull);
                                u64 t31 = (u64)(t30 << 4);
                                u64 t32 = (u64)((u8*)m240) + t31;
                                u64 v148 = At<u64>((void*)t32, 0x0);
                                if (v148 == 0) {
                                    goto tail36;
                                }
                                u32 v149 = At<u32>((void*)v148, 0x18);
                                if (v149 != v147) {
                                    goto tail36;
                                }
                                u32 v150 = (u32)At<u8>((void*)v148, 0x1C);
                                u32 t33 = (u32)(v150 & 0x6u);
                                if (t33 != 0x2u) {
                                    goto tail36;
                                }
                                u64 v151 = At<u64>((void*)v148, 0x20);
                                if (v151 == 0) {
                                    goto tail36;
                                }
                                u32 v152 = At<u32>((void*)m248, 0x64C);
                                u32 v153 = At<u32>((void*)m250, 0x28);
                                if ((u32)(v153 & v152) == 0) {
                                    goto tail36;
                                }
                                m266 = 0x0;
                                goto tail44;
                            }
                            tail36:;
                            {
                                u32 v154 = At<u32>((void*)m251, 0x0);
                                u32 v155 = At<u32>((void*)m243, 0x43C);
                                u32 m262;
                                if (v154 != v155) {
                                    u32 v156 = At<u32>((void*)m244, 0x464);
                                    u32 m259;
                                    if (v154 == v156) {
                                        m259 = 0x0;
                                    } else {
                                        u32 v157 = At<u32>((void*)m236, 0x450);
                                        u32 m256;
                                        if (v154 == v157) {
                                            m256 = 0x0;
                                        } else {
                                            f32 v158 = At<f32>((void*)m250, 0xC);
                                            u32 t34 = (u32)((v158 > m232) ? 1 : 0);
                                            m256 = t34;
                                        }
                                        m259 = m256;
                                    }
                                    m262 = m259;
                                } else {
                                    m262 = 0x1;
                                }
                                m266 = m262;
                            }
                            tail44:;
                            self->mUnk50 = (u32)m249;
                            u64 v159 = At<u64>(frame, 0x78);
                            u64 v160 = At<u64>(frame, 0x80);
                            self->mUnk80 = (u8)m266;
                            At<u64>((void*)m252, 0x0) = v159;
                            At<u64>((void*)m252, 0x8) = v160;
                            u32 v161 = At<u32>(frame, 0x88);
                            u32 v162 = At<u32>(frame, 0x70);
                            At<u32>((void*)m252, 0x10) = v161;
                            u64 v163 = At<u64>(frame, 0x68);
                            At<u32>((void*)m237, 0x8) = v162;
                            At<u64>((void*)m237, 0x0) = v163;
                            u64 v164 = At<u64>(frame, 0x58);
                            At<u64>((void*)l5, 0x0) = v164;
                            u32 v165 = At<u32>(frame, 0x60);
                            At<u32>((void*)l5, 0x8) = v165;
                            u32 v166 = (u32)self->mUnk84;
                            if (!(v166 != 0)) {
                                self->mUnk84 = (u8)(u32)m245;
                            }
                            m273 = m238;
                            m276 = m241;
                            m268 = m232;
                            m269 = m234;
                            m270 = m235;
                            m271 = m236;
                            m272 = m237;
                            m274 = m239;
                            m275 = m240;
                            m277 = m242;
                            m278 = m243;
                            m279 = m244;
                            m280 = m245;
                            m283 = m248;
                            m286 = (u64)m228;
                            m288 = m252;
                        }
                        tail35:;
                        m294 = m273;
                        m297 = m276;
                        m289 = m268;
                        m290 = m269;
                        m291 = m270;
                        m292 = m271;
                        m293 = m272;
                        m295 = m274;
                        m296 = m275;
                        m298 = m277;
                        m299 = m278;
                        m300 = m279;
                        m301 = m280;
                        m305 = m283;
                        m308 = m286;
                        m310 = m288;
                    }
                    tail33:;
                    m316 = m294;
                    m319 = m297;
                    m311 = m289;
                    m312 = m290;
                    m313 = m291;
                    m314 = m292;
                    m315 = m293;
                    m317 = m295;
                    m318 = m296;
                    m320 = m298;
                    m321 = m299;
                    m322 = m300;
                    m323 = m301;
                    m327 = m305;
                    m330 = m308;
                    m332 = m310;
                }
                tail19:;
                u64 t35 = (u64)(m319 - 0x90ull);
                if (m319 != 0x90ull) {
                    f32 nl0 = m311;
                    f32 nl1 = m312;
                    u64 nl2 = m313;
                    u64 nl3 = m314;
                    u64 nl4 = m315;
                    u64 nl6 = (u64)(u64)(u8*)m316 + 0x90;
                    u64 nl7 = m317;
                    u64 nl8 = m318;
                    u64 nl9 = t35;
                    u64 nl10 = m320;
                    u64 nl11 = m321;
                    u64 nl12 = m322;
                    u64 nl13 = m323;
                    u64 nl14 = m327;
                    u64 nl15 = m330;
                    u64 nl17 = m332;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l17 = nl17;
                    continue;
                } else {
                    m335 = m313;
                    break;
                }
            }
            m357 = m335;
        }
        m364 = m357;
    }
    return m364;
}
