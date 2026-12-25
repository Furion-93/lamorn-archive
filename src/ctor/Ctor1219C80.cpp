// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1219C80 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Init1219C80(Obj1219C80* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7101219C80
u64 Init1219C80(Obj1219C80* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = At<u64>(a2, 0x1A0);
    u64 m409;
    f32 m403;
    f32 m404;
    f32 m405;
    f32 m406;
    if (v0 == 0) {
        m409 = (u64)(u64)self;
        m403 = f0;
        m404 = f1;
        m405 = f2;
        m406 = f3;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xA6893ABu) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        f32 m398;
        f32 m396;
        f32 m397;
        u64 m399;
        if ((u32)(v7 + 0x1u) == 0) {
            u64 v8 = self->mUnk20;
            u64 v9 = At<u64>((void*)v8, 0xF0);
            u64 v10 = (u64)(s32)At<u32>((void*)v8, 0xE8);
            u64 m26;
            if ((u32)v10 == 0) {
                u64 t8 = (u64)(v9 + (v10 << 2));
                u64 m15;
                if (v9 == t8) {
                    m15 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v11 = At<u64>((void*)v8, 0xB0);
                    u64 t9 = (u64)(v9 - v9);
                    u64 t10 = (u64)(v11 + t9);
                    m15 = t10;
                }
                m26 = m15;
            } else {
                u64 t11 = (u64)(v10 << 2);
                u64 m19;
                u64 l2 = v9;
                u64 l3 = t11;
                for (;;) {
                    u32 v12 = At<u32>((void*)l2, 0x0);
                    if (v12 == 0x97EE0FEAu) {
                        u64 t12 = (u64)&((f32*)(v9))[v10];
                        if (l2 == t12) {
                            m19 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0xB0);
                            u64 t13 = (u64)(l2 - v9);
                            u64 t14 = (u64)(v13 + t13);
                            m19 = t14;
                            break;
                        }
                    } else {
                        u64 t15 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t15;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m19 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m26 = m19;
            }
            u32 v14 = At<u32>((void*)m26, 0x0);
            f32 m55;
            f32 m53;
            f32 m54;
            u64 m56;
            if ((u32)(v14 + 0x1u) == 0) {
                m55 = 0.0f;
                m53 = 0.0f;
                m54 = 0.0f;
                m56 = (u64)(u64)self;
            } else {
                u64 t16 = (u64)((u64)v14 & 0x1FFFFull);
                u64 t17 = (u64)((Stride<16>*)(u64)a1 + t16);
                u64 t18 = (u64)((u8*)t17) + 0x570160ull;
                u64 v15 = At<u64>((void*)t18, 0x0);
                f32 m50;
                f32 m48;
                f32 m49;
                u64 m51;
                if (v15 == 0) {
                    m50 = 0.0f;
                    m48 = 0.0f;
                    m49 = 0.0f;
                    m51 = (u64)(u64)self;
                } else {
                    u32 v16 = At<u32>((void*)v15, 0x18);
                    f32 m45;
                    f32 m43;
                    f32 m44;
                    u64 m46;
                    if (v16 != v14) {
                        m45 = 0.0f;
                        m43 = 0.0f;
                        m44 = 0.0f;
                        m46 = (u64)(u64)self;
                    } else {
                        u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                        u32 t19 = (u32)(v17 & 0x6u);
                        f32 m40;
                        f32 m38;
                        f32 m39;
                        u64 m41;
                        if (t19 != 0x2u) {
                            m40 = 0.0f;
                            m38 = 0.0f;
                            m39 = 0.0f;
                            m41 = (u64)(u64)self;
                        } else {
                            u64 v18 = At<u64>((void*)v15, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x10);
                            u64 r0 = ((u64 (*)(u64))v19)(v15);
                            f32 m35;
                            f32 m33;
                            f32 m34;
                            u64 m36;
                            if ((u32)r0 != 0x97EE0FEAu) {
                                m35 = 0.0f;
                                m33 = 0.0f;
                                m34 = 0.0f;
                                m36 = r0;
                            } else {
                                u64 v20 = At<u64>((void*)v15, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x10);
                                u64 r1 = ((u64 (*)(u64))v21)(v15);
                                f32 m32;
                                f32 m30;
                                f32 m31;
                                if ((u32)r1 != 0x97EE0FEAu) {
                                    m32 = 0.0f;
                                    m30 = 0.0f;
                                    m31 = 0.0f;
                                } else {
                                    f32 v22 = At<f32>((void*)v15, 0x6A0);
                                    f32 v23 = At<f32>((void*)v15, 0x6A4);
                                    f32 v24 = At<f32>((void*)v15, 0x6A8);
                                    m32 = v23;
                                    m30 = v22;
                                    m31 = v24;
                                }
                                m35 = m32;
                                m33 = m30;
                                m34 = m31;
                                m36 = r1;
                            }
                            m40 = m35;
                            m38 = m33;
                            m39 = m34;
                            m41 = m36;
                        }
                        m45 = m40;
                        m43 = m38;
                        m44 = m39;
                        m46 = m41;
                    }
                    m50 = m45;
                    m48 = m43;
                    m49 = m44;
                    m51 = m46;
                }
                m55 = m50;
                m53 = m48;
                m54 = m49;
                m56 = m51;
            }
            m398 = m55;
            m396 = m53;
            m397 = m54;
            m399 = m56;
        } else {
            u64 t20 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t21 = (u64)(t20 << 4);
            u64 t22 = (u64)((u8*)a1 + 0x570160) + t21;
            u64 v25 = At<u64>((void*)t22, 0x0);
            f32 m391;
            f32 m389;
            f32 m390;
            u64 m392;
            if (v25 == 0) {
                u64 v26 = self->mUnk20;
                u64 v27 = At<u64>((void*)v26, 0xF0);
                u64 v28 = (u64)(s32)At<u32>((void*)v26, 0xE8);
                u64 m70;
                if ((u32)v28 == 0) {
                    u64 t23 = (u64)(v27 + (v28 << 2));
                    u64 m59;
                    if (v27 == t23) {
                        m59 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v29 = At<u64>((void*)v26, 0xB0);
                        u64 t24 = (u64)(v27 - v27);
                        u64 t25 = (u64)(v29 + t24);
                        m59 = t25;
                    }
                    m70 = m59;
                } else {
                    u64 t26 = (u64)(v28 << 2);
                    u64 m63;
                    u64 l4 = v27;
                    u64 l5 = t26;
                    for (;;) {
                        u32 v30 = At<u32>((void*)l4, 0x0);
                        if (v30 == 0x97EE0FEAu) {
                            u64 t27 = (u64)(v27 + (v28 << 2));
                            if (l4 == t27) {
                                m63 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v31 = At<u64>((void*)v26, 0xB0);
                                u64 t28 = (u64)(l4 - v27);
                                u64 t29 = (u64)(v31 + t28);
                                m63 = t29;
                                break;
                            }
                        } else {
                            u64 t30 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                u64 nl5 = t30;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m63 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m70 = m63;
                }
                u32 v32 = At<u32>((void*)m70, 0x0);
                f32 m99;
                f32 m97;
                f32 m98;
                u64 m100;
                if ((u32)(v32 + 0x1u) == 0) {
                    m99 = 0.0f;
                    m97 = 0.0f;
                    m98 = 0.0f;
                    m100 = (u64)(u64)self;
                } else {
                    u64 t31 = (u64)((u64)v32 & 0x1FFFFull);
                    u64 t32 = (u64)((u64)(u64)a1 + (t31 << 4));
                    u64 t33 = (u64)((u8*)t32) + 0x570160ull;
                    u64 v33 = At<u64>((void*)t33, 0x0);
                    f32 m94;
                    f32 m92;
                    f32 m93;
                    u64 m95;
                    if (v33 == 0) {
                        m94 = 0.0f;
                        m92 = 0.0f;
                        m93 = 0.0f;
                        m95 = (u64)(u64)self;
                    } else {
                        u32 v34 = At<u32>((void*)v33, 0x18);
                        f32 m89;
                        f32 m87;
                        f32 m88;
                        u64 m90;
                        if (v34 != v32) {
                            m89 = 0.0f;
                            m87 = 0.0f;
                            m88 = 0.0f;
                            m90 = (u64)(u64)self;
                        } else {
                            u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                            u32 t34 = (u32)(v35 & 0x6u);
                            f32 m84;
                            f32 m82;
                            f32 m83;
                            u64 m85;
                            if (t34 != 0x2u) {
                                m84 = 0.0f;
                                m82 = 0.0f;
                                m83 = 0.0f;
                                m85 = (u64)(u64)self;
                            } else {
                                u64 v36 = At<u64>((void*)v33, 0x0);
                                u64 v37 = At<u64>((void*)v36, 0x10);
                                u64 r2 = ((u64 (*)(u64))v37)(v33);
                                f32 m79;
                                f32 m77;
                                f32 m78;
                                u64 m80;
                                if ((u32)r2 != 0x97EE0FEAu) {
                                    m79 = 0.0f;
                                    m77 = 0.0f;
                                    m78 = 0.0f;
                                    m80 = r2;
                                } else {
                                    u64 v38 = At<u64>((void*)v33, 0x0);
                                    u64 v39 = At<u64>((void*)v38, 0x10);
                                    u64 r3 = ((u64 (*)(u64))v39)(v33);
                                    f32 m76;
                                    f32 m74;
                                    f32 m75;
                                    if ((u32)r3 != 0x97EE0FEAu) {
                                        m76 = 0.0f;
                                        m74 = 0.0f;
                                        m75 = 0.0f;
                                    } else {
                                        f32 v40 = At<f32>((void*)v33, 0x6A0);
                                        f32 v41 = At<f32>((void*)v33, 0x6A4);
                                        f32 v42 = At<f32>((void*)v33, 0x6A8);
                                        m76 = v41;
                                        m74 = v40;
                                        m75 = v42;
                                    }
                                    m79 = m76;
                                    m77 = m74;
                                    m78 = m75;
                                    m80 = r3;
                                }
                                m84 = m79;
                                m82 = m77;
                                m83 = m78;
                                m85 = m80;
                            }
                            m89 = m84;
                            m87 = m82;
                            m88 = m83;
                            m90 = m85;
                        }
                        m94 = m89;
                        m92 = m87;
                        m93 = m88;
                        m95 = m90;
                    }
                    m99 = m94;
                    m97 = m92;
                    m98 = m93;
                    m100 = m95;
                }
                m391 = m99;
                m389 = m97;
                m390 = m98;
                m392 = m100;
            } else {
                u32 v43 = At<u32>((void*)v25, 0x18);
                f32 m384;
                f32 m382;
                f32 m383;
                u64 m385;
                if (v43 != v7) {
                    u64 v44 = self->mUnk20;
                    u64 v45 = At<u64>((void*)v44, 0xF0);
                    u64 v46 = (u64)(s32)At<u32>((void*)v44, 0xE8);
                    u64 m114;
                    if ((u32)v46 == 0) {
                        u64 t35 = (u64)(v45 + (v46 << 2));
                        u64 m103;
                        if (v45 == t35) {
                            m103 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v47 = At<u64>((void*)v44, 0xB0);
                            u64 t36 = (u64)(v45 - v45);
                            u64 t37 = (u64)(v47 + t36);
                            m103 = t37;
                        }
                        m114 = m103;
                    } else {
                        u64 t38 = (u64)(v46 << 2);
                        u64 m107;
                        u64 l6 = v45;
                        u64 l7 = t38;
                        for (;;) {
                            u32 v48 = At<u32>((void*)l6, 0x0);
                            if (v48 == 0x97EE0FEAu) {
                                u64 t39 = (u64)(v45 + (v46 << 2));
                                if (l6 == t39) {
                                    m107 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v49 = At<u64>((void*)v44, 0xB0);
                                    u64 t40 = (u64)(l6 - v45);
                                    u64 t41 = (u64)(v49 + t40);
                                    m107 = t41;
                                    break;
                                }
                            } else {
                                u64 t42 = (u64)(l7 - 0x4ull);
                                if (l7 != 0x4ull) {
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                    u64 nl7 = t42;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m107 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m114 = m107;
                    }
                    u32 v50 = At<u32>((void*)m114, 0x0);
                    f32 m143;
                    f32 m141;
                    f32 m142;
                    u64 m144;
                    if ((u32)(v50 + 0x1u) == 0) {
                        m143 = 0.0f;
                        m141 = 0.0f;
                        m142 = 0.0f;
                        m144 = (u64)(u64)self;
                    } else {
                        u64 t43 = (u64)((u64)v50 & 0x1FFFFull);
                        u64 t44 = (u64)((u64)(u64)a1 + (t43 << 4));
                        u64 t45 = (u64)((u8*)t44) + 0x570160ull;
                        u64 v51 = At<u64>((void*)t45, 0x0);
                        f32 m138;
                        f32 m136;
                        f32 m137;
                        u64 m139;
                        if (v51 == 0) {
                            m138 = 0.0f;
                            m136 = 0.0f;
                            m137 = 0.0f;
                            m139 = (u64)(u64)self;
                        } else {
                            u32 v52 = At<u32>((void*)v51, 0x18);
                            f32 m133;
                            f32 m131;
                            f32 m132;
                            u64 m134;
                            if (v52 != v50) {
                                m133 = 0.0f;
                                m131 = 0.0f;
                                m132 = 0.0f;
                                m134 = (u64)(u64)self;
                            } else {
                                u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
                                u32 t46 = (u32)(v53 & 0x6u);
                                f32 m128;
                                f32 m126;
                                f32 m127;
                                u64 m129;
                                if (t46 != 0x2u) {
                                    m128 = 0.0f;
                                    m126 = 0.0f;
                                    m127 = 0.0f;
                                    m129 = (u64)(u64)self;
                                } else {
                                    u64 v54 = At<u64>((void*)v51, 0x0);
                                    u64 v55 = At<u64>((void*)v54, 0x10);
                                    u64 r4 = ((u64 (*)(u64))v55)(v51);
                                    f32 m123;
                                    f32 m121;
                                    f32 m122;
                                    u64 m124;
                                    if ((u32)r4 != 0x97EE0FEAu) {
                                        m123 = 0.0f;
                                        m121 = 0.0f;
                                        m122 = 0.0f;
                                        m124 = r4;
                                    } else {
                                        u64 v56 = At<u64>((void*)v51, 0x0);
                                        u64 v57 = At<u64>((void*)v56, 0x10);
                                        u64 r5 = ((u64 (*)(u64))v57)(v51);
                                        f32 m120;
                                        f32 m118;
                                        f32 m119;
                                        if ((u32)r5 != 0x97EE0FEAu) {
                                            m120 = 0.0f;
                                            m118 = 0.0f;
                                            m119 = 0.0f;
                                        } else {
                                            f32 v58 = At<f32>((void*)v51, 0x6A0);
                                            f32 v59 = At<f32>((void*)v51, 0x6A4);
                                            f32 v60 = At<f32>((void*)v51, 0x6A8);
                                            m120 = v59;
                                            m118 = v58;
                                            m119 = v60;
                                        }
                                        m123 = m120;
                                        m121 = m118;
                                        m122 = m119;
                                        m124 = r5;
                                    }
                                    m128 = m123;
                                    m126 = m121;
                                    m127 = m122;
                                    m129 = m124;
                                }
                                m133 = m128;
                                m131 = m126;
                                m132 = m127;
                                m134 = m129;
                            }
                            m138 = m133;
                            m136 = m131;
                            m137 = m132;
                            m139 = m134;
                        }
                        m143 = m138;
                        m141 = m136;
                        m142 = m137;
                        m144 = m139;
                    }
                    m384 = m143;
                    m382 = m141;
                    m383 = m142;
                    m385 = m144;
                } else {
                    u32 v61 = (u32)At<u8>((void*)v25, 0x1C);
                    u32 t47 = (u32)(v61 & 0x6u);
                    f32 m377;
                    f32 m375;
                    f32 m376;
                    u64 m378;
                    if (t47 != 0x2u) {
                        u64 v62 = self->mUnk20;
                        u64 v63 = At<u64>((void*)v62, 0xF0);
                        u64 v64 = (u64)(s32)At<u32>((void*)v62, 0xE8);
                        u64 m158;
                        if ((u32)v64 == 0) {
                            u64 t48 = (u64)(v63 + (v64 << 2));
                            u64 m147;
                            if (v63 == t48) {
                                m147 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v65 = At<u64>((void*)v62, 0xB0);
                                u64 t49 = (u64)(v63 - v63);
                                u64 t50 = (u64)(v65 + t49);
                                m147 = t50;
                            }
                            m158 = m147;
                        } else {
                            u64 t51 = (u64)(v64 << 2);
                            u64 m151;
                            u64 l8 = v63;
                            u64 l9 = t51;
                            for (;;) {
                                u32 v66 = At<u32>((void*)l8, 0x0);
                                if (v66 == 0x97EE0FEAu) {
                                    u64 t52 = (u64)(v63 + (v64 << 2));
                                    if (l8 == t52) {
                                        m151 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v67 = At<u64>((void*)v62, 0xB0);
                                        u64 t53 = (u64)(l8 - v63);
                                        u64 t54 = (u64)(v67 + t53);
                                        m151 = t54;
                                        break;
                                    }
                                } else {
                                    u64 t55 = (u64)(l9 - 0x4ull);
                                    if (l9 != 0x4ull) {
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                        u64 nl9 = t55;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m151 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m158 = m151;
                        }
                        u32 v68 = At<u32>((void*)m158, 0x0);
                        f32 m187;
                        f32 m185;
                        f32 m186;
                        u64 m188;
                        if ((u32)(v68 + 0x1u) == 0) {
                            m187 = 0.0f;
                            m185 = 0.0f;
                            m186 = 0.0f;
                            m188 = (u64)(u64)self;
                        } else {
                            u64 t56 = (u64)((u64)v68 & 0x1FFFFull);
                            u64 t57 = (u64)((u64)(u64)a1 + (t56 << 4));
                            u64 t58 = (u64)((u8*)t57) + 0x570160ull;
                            u64 v69 = At<u64>((void*)t58, 0x0);
                            f32 m182;
                            f32 m180;
                            f32 m181;
                            u64 m183;
                            if (v69 == 0) {
                                m182 = 0.0f;
                                m180 = 0.0f;
                                m181 = 0.0f;
                                m183 = (u64)(u64)self;
                            } else {
                                u32 v70 = At<u32>((void*)v69, 0x18);
                                f32 m177;
                                f32 m175;
                                f32 m176;
                                u64 m178;
                                if (v70 != v68) {
                                    m177 = 0.0f;
                                    m175 = 0.0f;
                                    m176 = 0.0f;
                                    m178 = (u64)(u64)self;
                                } else {
                                    u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
                                    u32 t59 = (u32)(v71 & 0x6u);
                                    f32 m172;
                                    f32 m170;
                                    f32 m171;
                                    u64 m173;
                                    if (t59 != 0x2u) {
                                        m172 = 0.0f;
                                        m170 = 0.0f;
                                        m171 = 0.0f;
                                        m173 = (u64)(u64)self;
                                    } else {
                                        u64 v72 = At<u64>((void*)v69, 0x0);
                                        u64 v73 = At<u64>((void*)v72, 0x10);
                                        u64 r6 = ((u64 (*)(u64))v73)(v69);
                                        f32 m167;
                                        f32 m165;
                                        f32 m166;
                                        u64 m168;
                                        if ((u32)r6 != 0x97EE0FEAu) {
                                            m167 = 0.0f;
                                            m165 = 0.0f;
                                            m166 = 0.0f;
                                            m168 = r6;
                                        } else {
                                            u64 v74 = At<u64>((void*)v69, 0x0);
                                            u64 v75 = At<u64>((void*)v74, 0x10);
                                            u64 r7 = ((u64 (*)(u64))v75)(v69);
                                            f32 m164;
                                            f32 m162;
                                            f32 m163;
                                            if ((u32)r7 != 0x97EE0FEAu) {
                                                m164 = 0.0f;
                                                m162 = 0.0f;
                                                m163 = 0.0f;
                                            } else {
                                                f32 v76 = At<f32>((void*)v69, 0x6A0);
                                                f32 v77 = At<f32>((void*)v69, 0x6A4);
                                                f32 v78 = At<f32>((void*)v69, 0x6A8);
                                                m164 = v77;
                                                m162 = v76;
                                                m163 = v78;
                                            }
                                            m167 = m164;
                                            m165 = m162;
                                            m166 = m163;
                                            m168 = r7;
                                        }
                                        m172 = m167;
                                        m170 = m165;
                                        m171 = m166;
                                        m173 = m168;
                                    }
                                    m177 = m172;
                                    m175 = m170;
                                    m176 = m171;
                                    m178 = m173;
                                }
                                m182 = m177;
                                m180 = m175;
                                m181 = m176;
                                m183 = m178;
                            }
                            m187 = m182;
                            m185 = m180;
                            m186 = m181;
                            m188 = m183;
                        }
                        m377 = m187;
                        m375 = m185;
                        m376 = m186;
                        m378 = m188;
                    } else {
                        u64 v79 = At<u64>((void*)v25, 0x0);
                        u64 v80 = At<u64>((void*)v79, 0x10);
                        u64 r8 = ((u64 (*)(u64))v80)(v25);
                        f32 m370;
                        f32 m368;
                        f32 m369;
                        u64 m371;
                        if ((u32)r8 != 0xA6893ABu) {
                            u64 v81 = self->mUnk20;
                            u64 v82 = At<u64>((void*)v81, 0xF0);
                            u64 v83 = (u64)(s32)At<u32>((void*)v81, 0xE8);
                            u64 m202;
                            if ((u32)v83 == 0) {
                                u64 t60 = (u64)(v82 + (v83 << 2));
                                u64 m191;
                                if (v82 == t60) {
                                    m191 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v84 = At<u64>((void*)v81, 0xB0);
                                    u64 t61 = (u64)(v82 - v82);
                                    u64 t62 = (u64)(v84 + t61);
                                    m191 = t62;
                                }
                                m202 = m191;
                            } else {
                                u64 t63 = (u64)(v83 << 2);
                                u64 m195;
                                u64 l10 = v82;
                                u64 l11 = t63;
                                for (;;) {
                                    u32 v85 = At<u32>((void*)l10, 0x0);
                                    if (v85 == 0x97EE0FEAu) {
                                        u64 t64 = (u64)(v82 + (v83 << 2));
                                        if (l10 == t64) {
                                            m195 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v86 = At<u64>((void*)v81, 0xB0);
                                            u64 t65 = (u64)(l10 - v82);
                                            u64 t66 = (u64)(v86 + t65);
                                            m195 = t66;
                                            break;
                                        }
                                    } else {
                                        u64 t67 = (u64)(l11 - 0x4ull);
                                        if (l11 != 0x4ull) {
                                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                            u64 nl11 = t67;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            m195 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m202 = m195;
                            }
                            u32 v87 = At<u32>((void*)m202, 0x0);
                            f32 m231;
                            f32 m229;
                            f32 m230;
                            u64 m232;
                            if ((u32)(v87 + 0x1u) == 0) {
                                m231 = 0.0f;
                                m229 = 0.0f;
                                m230 = 0.0f;
                                m232 = r8;
                            } else {
                                u64 t68 = (u64)((u64)v87 & 0x1FFFFull);
                                u64 t69 = (u64)((u64)(u64)a1 + (t68 << 4));
                                u64 t70 = (u64)((u8*)t69) + 0x570160ull;
                                u64 v88 = At<u64>((void*)t70, 0x0);
                                f32 m226;
                                f32 m224;
                                f32 m225;
                                u64 m227;
                                if (v88 == 0) {
                                    m226 = 0.0f;
                                    m224 = 0.0f;
                                    m225 = 0.0f;
                                    m227 = r8;
                                } else {
                                    u32 v89 = At<u32>((void*)v88, 0x18);
                                    f32 m221;
                                    f32 m219;
                                    f32 m220;
                                    u64 m222;
                                    if (v89 != v87) {
                                        m221 = 0.0f;
                                        m219 = 0.0f;
                                        m220 = 0.0f;
                                        m222 = r8;
                                    } else {
                                        u32 v90 = (u32)At<u8>((void*)v88, 0x1C);
                                        u32 t71 = (u32)(v90 & 0x6u);
                                        f32 m216;
                                        f32 m214;
                                        f32 m215;
                                        u64 m217;
                                        if (t71 != 0x2u) {
                                            m216 = 0.0f;
                                            m214 = 0.0f;
                                            m215 = 0.0f;
                                            m217 = r8;
                                        } else {
                                            u64 v91 = At<u64>((void*)v88, 0x0);
                                            u64 v92 = At<u64>((void*)v91, 0x10);
                                            u64 r9 = ((u64 (*)(u64))v92)(v88);
                                            f32 m211;
                                            f32 m209;
                                            f32 m210;
                                            u64 m212;
                                            if ((u32)r9 != 0x97EE0FEAu) {
                                                m211 = 0.0f;
                                                m209 = 0.0f;
                                                m210 = 0.0f;
                                                m212 = r9;
                                            } else {
                                                u64 v93 = At<u64>((void*)v88, 0x0);
                                                u64 v94 = At<u64>((void*)v93, 0x10);
                                                u64 r10 = ((u64 (*)(u64))v94)(v88);
                                                f32 m208;
                                                f32 m206;
                                                f32 m207;
                                                if ((u32)r10 != 0x97EE0FEAu) {
                                                    m208 = 0.0f;
                                                    m206 = 0.0f;
                                                    m207 = 0.0f;
                                                } else {
                                                    f32 v95 = At<f32>((void*)v88, 0x6A0);
                                                    f32 v96 = At<f32>((void*)v88, 0x6A4);
                                                    f32 v97 = At<f32>((void*)v88, 0x6A8);
                                                    m208 = v96;
                                                    m206 = v95;
                                                    m207 = v97;
                                                }
                                                m211 = m208;
                                                m209 = m206;
                                                m210 = m207;
                                                m212 = r10;
                                            }
                                            m216 = m211;
                                            m214 = m209;
                                            m215 = m210;
                                            m217 = m212;
                                        }
                                        m221 = m216;
                                        m219 = m214;
                                        m220 = m215;
                                        m222 = m217;
                                    }
                                    m226 = m221;
                                    m224 = m219;
                                    m225 = m220;
                                    m227 = m222;
                                }
                                m231 = m226;
                                m229 = m224;
                                m230 = m225;
                                m232 = m227;
                            }
                            m370 = m231;
                            m368 = m229;
                            m369 = m230;
                            m371 = m232;
                        } else {
                            u64 v98 = At<u64>((void*)v25, 0x0);
                            u64 v99 = At<u64>((void*)v98, 0x10);
                            u64 r11 = ((u64 (*)(u64))v99)(v25);
                            f32 m363;
                            f32 m361;
                            f32 m362;
                            u64 m364;
                            if ((u32)r11 != 0xA6893ABu) {
                                u64 v100 = self->mUnk20;
                                u64 v101 = At<u64>((void*)v100, 0xF0);
                                u64 v102 = (u64)(s32)At<u32>((void*)v100, 0xE8);
                                u64 m246;
                                if ((u32)v102 == 0) {
                                    u64 t72 = (u64)(v101 + (v102 << 2));
                                    u64 m235;
                                    if (v101 == t72) {
                                        m235 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v103 = At<u64>((void*)v100, 0xB0);
                                        u64 t73 = (u64)(v101 - v101);
                                        u64 t74 = (u64)(v103 + t73);
                                        m235 = t74;
                                    }
                                    m246 = m235;
                                } else {
                                    u64 t75 = (u64)(v102 << 2);
                                    u64 m239;
                                    u64 l12 = v101;
                                    u64 l13 = t75;
                                    for (;;) {
                                        u32 v104 = At<u32>((void*)l12, 0x0);
                                        if (v104 == 0x97EE0FEAu) {
                                            u64 t76 = (u64)(v101 + (v102 << 2));
                                            if (l12 == t76) {
                                                m239 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v105 = At<u64>((void*)v100, 0xB0);
                                                u64 t77 = (u64)(l12 - v101);
                                                u64 t78 = (u64)(v105 + t77);
                                                m239 = t78;
                                                break;
                                            }
                                        } else {
                                            u64 t79 = (u64)(l13 - 0x4ull);
                                            if (l13 != 0x4ull) {
                                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;
                                                u64 nl13 = t79;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            } else {
                                                m239 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m246 = m239;
                                }
                                u32 v106 = At<u32>((void*)m246, 0x0);
                                f32 m275;
                                f32 m273;
                                f32 m274;
                                u64 m276;
                                if ((u32)(v106 + 0x1u) == 0) {
                                    m275 = 0.0f;
                                    m273 = 0.0f;
                                    m274 = 0.0f;
                                    m276 = r11;
                                } else {
                                    u64 t80 = (u64)((u64)v106 & 0x1FFFFull);
                                    u64 t81 = (u64)((u64)(u64)a1 + (t80 << 4));
                                    u64 t82 = (u64)((u8*)t81) + 0x570160ull;
                                    u64 v107 = At<u64>((void*)t82, 0x0);
                                    f32 m270;
                                    f32 m268;
                                    f32 m269;
                                    u64 m271;
                                    if (v107 == 0) {
                                        m270 = 0.0f;
                                        m268 = 0.0f;
                                        m269 = 0.0f;
                                        m271 = r11;
                                    } else {
                                        u32 v108 = At<u32>((void*)v107, 0x18);
                                        f32 m265;
                                        f32 m263;
                                        f32 m264;
                                        u64 m266;
                                        if (v108 != v106) {
                                            m265 = 0.0f;
                                            m263 = 0.0f;
                                            m264 = 0.0f;
                                            m266 = r11;
                                        } else {
                                            u32 v109 = (u32)At<u8>((void*)v107, 0x1C);
                                            u32 t83 = (u32)(v109 & 0x6u);
                                            f32 m260;
                                            f32 m258;
                                            f32 m259;
                                            u64 m261;
                                            if (t83 != 0x2u) {
                                                m260 = 0.0f;
                                                m258 = 0.0f;
                                                m259 = 0.0f;
                                                m261 = r11;
                                            } else {
                                                u64 v110 = At<u64>((void*)v107, 0x0);
                                                u64 v111 = At<u64>((void*)v110, 0x10);
                                                u64 r12 = ((u64 (*)(u64))v111)(v107);
                                                f32 m255;
                                                f32 m253;
                                                f32 m254;
                                                u64 m256;
                                                if ((u32)r12 != 0x97EE0FEAu) {
                                                    m255 = 0.0f;
                                                    m253 = 0.0f;
                                                    m254 = 0.0f;
                                                    m256 = r12;
                                                } else {
                                                    u64 v112 = At<u64>((void*)v107, 0x0);
                                                    u64 v113 = At<u64>((void*)v112, 0x10);
                                                    u64 r13 = ((u64 (*)(u64))v113)(v107);
                                                    f32 m252;
                                                    f32 m250;
                                                    f32 m251;
                                                    if ((u32)r13 != 0x97EE0FEAu) {
                                                        m252 = 0.0f;
                                                        m250 = 0.0f;
                                                        m251 = 0.0f;
                                                    } else {
                                                        f32 v114 = At<f32>((void*)v107, 0x6A0);
                                                        f32 v115 = At<f32>((void*)v107, 0x6A4);
                                                        f32 v116 = At<f32>((void*)v107, 0x6A8);
                                                        m252 = v115;
                                                        m250 = v114;
                                                        m251 = v116;
                                                    }
                                                    m255 = m252;
                                                    m253 = m250;
                                                    m254 = m251;
                                                    m256 = r13;
                                                }
                                                m260 = m255;
                                                m258 = m253;
                                                m259 = m254;
                                                m261 = m256;
                                            }
                                            m265 = m260;
                                            m263 = m258;
                                            m264 = m259;
                                            m266 = m261;
                                        }
                                        m270 = m265;
                                        m268 = m263;
                                        m269 = m264;
                                        m271 = m266;
                                    }
                                    m275 = m270;
                                    m273 = m268;
                                    m274 = m269;
                                    m276 = m271;
                                }
                                m363 = m275;
                                m361 = m273;
                                m362 = m274;
                                m364 = m276;
                            } else {
                                u32 v117 = (u32)At<u8>((void*)v25, 0x5BC);
                                f32 m356;
                                f32 m354;
                                f32 m355;
                                u64 m357;
                                if (v117 != 0) {
                                    u64 v118 = self->mUnk20;
                                    u64 v119 = At<u64>((void*)v118, 0xF0);
                                    u64 v120 = (u64)(s32)At<u32>((void*)v118, 0xE8);
                                    u64 m290;
                                    if ((u32)v120 == 0) {
                                        u64 t84 = (u64)(v119 + (v120 << 2));
                                        u64 m279;
                                        if (v119 == t84) {
                                            m279 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v121 = At<u64>((void*)v118, 0xB0);
                                            u64 t85 = (u64)(v119 - v119);
                                            u64 t86 = (u64)(v121 + t85);
                                            m279 = t86;
                                        }
                                        m290 = m279;
                                    } else {
                                        u64 t87 = (u64)(v120 << 2);
                                        u64 m283;
                                        u64 l14 = v119;
                                        u64 l15 = t87;
                                        for (;;) {
                                            u32 v122 = At<u32>((void*)l14, 0x0);
                                            if (v122 == 0xA6893ABu) {
                                                u64 t88 = (u64)(v119 + (v120 << 2));
                                                if (l14 == t88) {
                                                    m283 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                } else {
                                                    u64 v123 = At<u64>((void*)v118, 0xB0);
                                                    u64 t89 = (u64)(l14 - v119);
                                                    u64 t90 = (u64)(v123 + t89);
                                                    m283 = t90;
                                                    break;
                                                }
                                            } else {
                                                u64 t91 = (u64)(l15 - 0x4ull);
                                                if (l15 != 0x4ull) {
                                                    u64 nl14 = (u64)(u64)(u8*)l14 + 0x4;
                                                    u64 nl15 = t91;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    continue;
                                                } else {
                                                    m283 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m290 = m283;
                                    }
                                    u32 v124 = At<u32>((void*)m290, 0x0);
                                    u64 m309;
                                    u64 m307;
                                    if ((u32)(v124 + 0x1u) == 0) {
                                        m309 = 0x0;
                                        m307 = r11;
                                    } else {
                                        u64 t92 = (u64)((u64)v124 & 0x1FFFFull);
                                        u64 t93 = (u64)(t92 << 4);
                                        u64 t94 = (u64)((u8*)a1 + 0x570160) + t93;
                                        u64 v125 = At<u64>((void*)t94, 0x0);
                                        u64 m306;
                                        u64 m304;
                                        if (v125 == 0) {
                                            m306 = 0x0;
                                            m304 = r11;
                                        } else {
                                            u32 v126 = At<u32>((void*)v125, 0x18);
                                            u64 m303;
                                            u64 m301;
                                            if (v126 != v124) {
                                                m303 = 0x0;
                                                m301 = r11;
                                            } else {
                                                u32 v127 = (u32)At<u8>((void*)v125, 0x1C);
                                                u32 t95 = (u32)(v127 & 0x6u);
                                                u64 m300;
                                                u64 m298;
                                                if (t95 != 0x2u) {
                                                    m300 = 0x0;
                                                    m298 = r11;
                                                } else {
                                                    u64 v128 = At<u64>((void*)v125, 0x0);
                                                    u64 v129 = At<u64>((void*)v128, 0x10);
                                                    u64 r14 = ((u64 (*)(u64))v129)(v125);
                                                    u64 m297;
                                                    u64 m295;
                                                    if ((u32)r14 != 0xA6893ABu) {
                                                        m297 = 0x0;
                                                        m295 = r14;
                                                    } else {
                                                        u64 v130 = At<u64>((void*)v125, 0x0);
                                                        u64 v131 = At<u64>((void*)v130, 0x10);
                                                        u64 r15 = ((u64 (*)(u64))v131)(v125);
                                                        u64 m294;
                                                        if ((u32)r15 != 0xA6893ABu) {
                                                            m294 = 0x0;
                                                        } else {
                                                            m294 = v125;
                                                        }
                                                        m297 = m294;
                                                        m295 = r15;
                                                    }
                                                    m300 = m297;
                                                    m298 = m295;
                                                }
                                                m303 = m300;
                                                m301 = m298;
                                            }
                                            m306 = m303;
                                            m304 = m301;
                                        }
                                        m309 = m306;
                                        m307 = m304;
                                    }
                                    u64 t96 = (u64)((m309 == 0x0ull) ? (u64)(u64)G_71013BFA7C : (u64)(u64)((u8*)m309 + 0x578));
                                    u64 t97 = (u64)(t96 + 0x4ull);
                                    u64 t98 = (u64)(t96 + 0x8ull);
                                    f32 v132 = At<f32>((void*)t96, 0x0);
                                    f32 v133 = At<f32>((void*)t97, 0x0);
                                    f32 v134 = At<f32>((void*)t98, 0x0);
                                    m356 = v133;
                                    m354 = v132;
                                    m355 = v134;
                                    m357 = m307;
                                } else {
                                    u64 v135 = self->mUnk20;
                                    u64 v136 = At<u64>((void*)v135, 0xF0);
                                    u64 v137 = (u64)(s32)At<u32>((void*)v135, 0xE8);
                                    u64 m321;
                                    if ((u32)v137 == 0) {
                                        u64 t99 = (u64)(v136 + (v137 << 2));
                                        u64 m310;
                                        if (v136 == t99) {
                                            m310 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v138 = At<u64>((void*)v135, 0xB0);
                                            u64 t100 = (u64)(v136 - v136);
                                            u64 t101 = (u64)(v138 + t100);
                                            m310 = t101;
                                        }
                                        m321 = m310;
                                    } else {
                                        u64 t102 = (u64)(v137 << 2);
                                        u64 m314;
                                        u64 l16 = v136;
                                        u64 l17 = t102;
                                        for (;;) {
                                            u32 v139 = At<u32>((void*)l16, 0x0);
                                            if (v139 == 0x97EE0FEAu) {
                                                u64 t103 = (u64)(v136 + (v137 << 2));
                                                if (l16 == t103) {
                                                    m314 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                } else {
                                                    u64 v140 = At<u64>((void*)v135, 0xB0);
                                                    u64 t104 = (u64)(l16 - v136);
                                                    u64 t105 = (u64)(v140 + t104);
                                                    m314 = t105;
                                                    break;
                                                }
                                            } else {
                                                u64 t106 = (u64)(l17 - 0x4ull);
                                                if (l17 != 0x4ull) {
                                                    u64 nl16 = (u64)(u64)(u8*)l16 + 0x4;
                                                    u64 nl17 = t106;
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    continue;
                                                } else {
                                                    m314 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m321 = m314;
                                    }
                                    u32 v141 = At<u32>((void*)m321, 0x0);
                                    f32 m350;
                                    f32 m348;
                                    f32 m349;
                                    u64 m351;
                                    if ((u32)(v141 + 0x1u) == 0) {
                                        m350 = 0.0f;
                                        m348 = 0.0f;
                                        m349 = 0.0f;
                                        m351 = r11;
                                    } else {
                                        u64 t107 = (u64)((u64)v141 & 0x1FFFFull);
                                        u64 t108 = (u64)((u64)(u64)a1 + (t107 << 4));
                                        u64 t109 = (u64)((u8*)t108) + 0x570160ull;
                                        u64 v142 = At<u64>((void*)t109, 0x0);
                                        f32 m345;
                                        f32 m343;
                                        f32 m344;
                                        u64 m346;
                                        if (v142 == 0) {
                                            m345 = 0.0f;
                                            m343 = 0.0f;
                                            m344 = 0.0f;
                                            m346 = r11;
                                        } else {
                                            u32 v143 = At<u32>((void*)v142, 0x18);
                                            f32 m340;
                                            f32 m338;
                                            f32 m339;
                                            u64 m341;
                                            if (v143 != v141) {
                                                m340 = 0.0f;
                                                m338 = 0.0f;
                                                m339 = 0.0f;
                                                m341 = r11;
                                            } else {
                                                u32 v144 = (u32)At<u8>((void*)v142, 0x1C);
                                                u32 t110 = (u32)(v144 & 0x6u);
                                                f32 m335;
                                                f32 m333;
                                                f32 m334;
                                                u64 m336;
                                                if (t110 != 0x2u) {
                                                    m335 = 0.0f;
                                                    m333 = 0.0f;
                                                    m334 = 0.0f;
                                                    m336 = r11;
                                                } else {
                                                    u64 v145 = At<u64>((void*)v142, 0x0);
                                                    u64 v146 = At<u64>((void*)v145, 0x10);
                                                    u64 r16 = ((u64 (*)(u64))v146)(v142);
                                                    f32 m330;
                                                    f32 m328;
                                                    f32 m329;
                                                    u64 m331;
                                                    if ((u32)r16 != 0x97EE0FEAu) {
                                                        m330 = 0.0f;
                                                        m328 = 0.0f;
                                                        m329 = 0.0f;
                                                        m331 = r16;
                                                    } else {
                                                        u64 v147 = At<u64>((void*)v142, 0x0);
                                                        u64 v148 = At<u64>((void*)v147, 0x10);
                                                        u64 r17 = ((u64 (*)(u64))v148)(v142);
                                                        f32 m327;
                                                        f32 m325;
                                                        f32 m326;
                                                        if ((u32)r17 != 0x97EE0FEAu) {
                                                            m327 = 0.0f;
                                                            m325 = 0.0f;
                                                            m326 = 0.0f;
                                                        } else {
                                                            f32 v149 = At<f32>((void*)v142, 0x6A0);
                                                            f32 v150 = At<f32>((void*)v142, 0x6A4);
                                                            f32 v151 = At<f32>((void*)v142, 0x6A8);
                                                            m327 = v150;
                                                            m325 = v149;
                                                            m326 = v151;
                                                        }
                                                        m330 = m327;
                                                        m328 = m325;
                                                        m329 = m326;
                                                        m331 = r17;
                                                    }
                                                    m335 = m330;
                                                    m333 = m328;
                                                    m334 = m329;
                                                    m336 = m331;
                                                }
                                                m340 = m335;
                                                m338 = m333;
                                                m339 = m334;
                                                m341 = m336;
                                            }
                                            m345 = m340;
                                            m343 = m338;
                                            m344 = m339;
                                            m346 = m341;
                                        }
                                        m350 = m345;
                                        m348 = m343;
                                        m349 = m344;
                                        m351 = m346;
                                    }
                                    m356 = m350;
                                    m354 = m348;
                                    m355 = m349;
                                    m357 = m351;
                                }
                                m363 = m356;
                                m361 = m354;
                                m362 = m355;
                                m364 = m357;
                            }
                            m370 = m363;
                            m368 = m361;
                            m369 = m362;
                            m371 = m364;
                        }
                        m377 = m370;
                        m375 = m368;
                        m376 = m369;
                        m378 = m371;
                    }
                    m384 = m377;
                    m382 = m375;
                    m383 = m376;
                    m385 = m378;
                }
                m391 = m384;
                m389 = m382;
                m390 = m383;
                m392 = m385;
            }
            m398 = m391;
            m396 = m389;
            m397 = m390;
            m399 = m392;
        }
        u64 v152 = self->mUnk20;
        u64 v153 = At<u64>((void*)v152, 0x38);
        f32 v154 = At<f32>((void*)v153, 0x8);
        f32 v155 = At<f32>((void*)v153, 0x18);
        f32 v156 = At<f32>((void*)v153, 0x28);
        [[gnu::nodebug]] f32 t111 = m398 * v155;
        f32 t112 = __builtin_elementwise_fma(m396, v154, t111);
        f32 t113 = __builtin_elementwise_fma(m397, v156, t112);
        f32 t114 = __builtin_fabsf(t113);
        f32 t115 = t114 * 10.0f;
        At<f32>((void*)v0, 0x212C) = t115;
        u64 v157 = self->mUnk30;
        f32 v158 = At<f32>((void*)v157, 0x5D8);
        f32 t116 = v158 * 10.0f;
        At<f32>((void*)v0, 0x2130) = t116;
        m409 = m399;
        m403 = t116;
        m404 = 10.0f;
        m405 = v154;
        m406 = v155;
    }
    return m409;
}
