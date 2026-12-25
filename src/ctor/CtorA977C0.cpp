// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100886874(void*, void*) __asm__("Fn_7100886874");

struct ObjA977C0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x94];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x28];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x8];
    f32 mUnk10C;  // 0x10C
    u8 mUnk110;  // 0x110
    u8 mUnk111;  // 0x111
    u8 mPad112[0x1];
    u8 mUnk113;  // 0x113
};

u64 Fn_7100A977C0(ObjA977C0* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100A977C0");

// 0x7100A977C0
u64 Fn_7100A977C0(ObjA977C0* self, u8* a1, u8* a2, f32 f0) {
    u32 v0 = self->mUnk100;
    if ((s32)v0 <= (s32)0x0u) {
        u64 v1 = self->mUnk30;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x50);
        u64 v3 = At<u64>((void*)v1, 0x58);
        u64 m298;
        f32 m294;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x118u);
            u64 m143;
            f32 m139;
            if (v3 == t0) {
                m143 = (u64)(u64)self;
                m139 = f0;
            } else {
                self->mUnkF8 = v3;
                u64 r0 = Fn_7100886874(self, a1);
                u32 t1 = (u32)((u32)r0 & 0x1u);
                self->mUnk110 = (u8)t1;
                self->mUnkCC = 0x1;
                self->mUnk111 = 0x1;
                u64 v4 = self->mUnk20;
                u64 v5 = At<u64>((void*)v4, 0xF0);
                u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                u64 m11;
                if ((u32)v6 == 0) {
                    u64 t2 = (u64)(v5 + (v6 << 2));
                    u64 m0;
                    if (v5 == t2) {
                        m0 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v7 = At<u64>((void*)v4, 0xB0);
                        u64 t3 = (u64)(v5 - v5);
                        u64 t4 = (u64)(v7 + t3);
                        m0 = t4;
                    }
                    m11 = m0;
                } else {
                    u64 t5 = (u64)(v6 << 2);
                    u64 m4;
                    u64 l0 = v5;
                    u64 l1 = t5;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l0, 0x0);
                        if (v8 == 0x48DC4314u) {
                            u64 t6 = (u64)(v5 + (v6 << 2));
                            if (l0 == t6) {
                                m4 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v9 = At<u64>((void*)v4, 0xB0);
                                u64 t7 = (u64)(l0 - v5);
                                u64 t8 = (u64)(v9 + t7);
                                m4 = t8;
                                break;
                            }
                        } else {
                            u64 t9 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t9;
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
                u32 v10 = At<u32>((void*)m11, 0x0);
                u32 m138;
                u64 m135;
                if ((u32)(v10 + 0x1u) == 0) {
                    m138 = 0x0;
                    m135 = r0;
                } else {
                    u64 t10 = (u64)((u64)v10 & 0x1FFFFull);
                    u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
                    u64 v11 = At<u64>((void*)t12, 0x0);
                    u32 m130;
                    u64 m126;
                    if (v11 == 0) {
                        m130 = 0x0;
                        m126 = r0;
                    } else {
                        u32 v12 = At<u32>((void*)v11, 0x18);
                        u32 m121;
                        u64 m117;
                        if (v12 != v10) {
                            m121 = 0x0;
                            m117 = r0;
                        } else {
                            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                            u32 t13 = (u32)(v13 & 0x6u);
                            u32 m112;
                            u64 m108;
                            if (t13 != 0x2u) {
                                m112 = 0x0;
                                m108 = r0;
                            } else {
                                u64 v14 = At<u64>((void*)v11, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x10);
                                u64 r1 = ((u64 (*)(u64))v15)(v11);
                                u32 m103;
                                u64 m99;
                                if ((u32)r1 != 0x48DC4314u) {
                                    m103 = 0x0;
                                    m99 = r1;
                                } else {
                                    u64 v16 = At<u64>((void*)v11, 0x0);
                                    u64 v17 = At<u64>((void*)v16, 0x10);
                                    u64 r2 = ((u64 (*)(u64))v17)(v11);
                                    u32 m94;
                                    u64 m90;
                                    if ((u32)r2 != 0x48DC4314u) {
                                        m94 = 0x0;
                                        m90 = r2;
                                    } else {
                                        u32 v18 = (u32)At<u8>((void*)v11, 0x3D7);
                                        u32 m85;
                                        u64 m81;
                                        if (v18 == 0) {
                                            m85 = v18;
                                            m81 = r2;
                                        } else {
                                            u64 t14 = (u64)(a1) + 0x6F0268ull;
                                            u64 v19 = At<u64>((void*)t14, 0x0);
                                            u64 v20 = At<u64>((void*)v19, 0x20);
                                            u32 m76;
                                            u64 m72;
                                            if (v20 == 0) {
                                                m76 = 0x1;
                                                m72 = r2;
                                            } else {
                                                u64 v21 = At<u64>((void*)v20, 0xF0);
                                                u64 v22 = (u64)(s32)At<u32>((void*)v20, 0xE8);
                                                u64 m26;
                                                if ((u32)v22 == 0) {
                                                    u64 t15 = (u64)(v21 + (v22 << 2));
                                                    u64 m15;
                                                    if (v21 == t15) {
                                                        m15 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 v23 = At<u64>((void*)v20, 0xB0);
                                                        u64 t16 = (u64)(v21 - v21);
                                                        u64 t17 = (u64)(v23 + t16);
                                                        m15 = t17;
                                                    }
                                                    m26 = m15;
                                                } else {
                                                    u64 t18 = (u64)(v22 << 2);
                                                    u64 m19;
                                                    u64 l2 = v21;
                                                    u64 l3 = t18;
                                                    for (;;) {
                                                        u32 v24 = At<u32>((void*)l2, 0x0);
                                                        if (v24 == 0x11BFAF34u) {
                                                            u64 t19 = (u64)(v21 + (v22 << 2));
                                                            if (l2 == t19) {
                                                                m19 = (u64)(u64)G_71013CE3C0;
                                                                break;
                                                            } else {
                                                                u64 v25 = At<u64>((void*)v20, 0xB0);
                                                                u64 t20 = (u64)(l2 - v21);
                                                                u64 t21 = (u64)(v25 + t20);
                                                                m19 = t21;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t22 = (u64)(l3 - 0x4ull);
                                                            if (l3 != 0x4ull) {
                                                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                                                u64 nl3 = t22;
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
                                                u32 v26 = At<u32>((void*)m26, 0x0);
                                                u32 m67;
                                                u64 m64;
                                                if ((u32)(v26 + 0x1u) == 0) {
                                                    m67 = 0x1;
                                                    m64 = r2;
                                                } else {
                                                    u64 t23 = (u64)((u64)v26 & 0x1FFFFull);
                                                    u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
                                                    u64 v27 = At<u64>((void*)t25, 0x0);
                                                    u32 m59;
                                                    u64 m57;
                                                    if (v27 == 0) {
                                                        m59 = 0x1;
                                                        m57 = r2;
                                                    } else {
                                                        u32 v28 = At<u32>((void*)v27, 0x18);
                                                        u32 m52;
                                                        u64 m50;
                                                        if (v28 != v26) {
                                                            m52 = 0x1;
                                                            m50 = r2;
                                                        } else {
                                                            u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                                            u32 t26 = (u32)(v29 & 0x6u);
                                                            u32 m45;
                                                            u64 m43;
                                                            if (t26 != 0x2u) {
                                                                m45 = 0x1;
                                                                m43 = r2;
                                                            } else {
                                                                u64 v30 = At<u64>((void*)v27, 0x0);
                                                                u64 v31 = At<u64>((void*)v30, 0x10);
                                                                u64 r3 = ((u64 (*)(u64))v31)(v27);
                                                                u32 m38;
                                                                u64 m36;
                                                                if ((u32)r3 != 0x11BFAF34u) {
                                                                    m38 = 0x1;
                                                                    m36 = r3;
                                                                } else {
                                                                    u64 v32 = At<u64>((void*)v27, 0x0);
                                                                    u64 v33 = At<u64>((void*)v32, 0x10);
                                                                    u64 r4 = ((u64 (*)(u64))v33)(v27);
                                                                    u32 m31;
                                                                    if ((u32)r4 != 0x11BFAF34u) {
                                                                        m31 = 0x1;
                                                                    } else {
                                                                        u32 v34 = (u32)At<u8>((void*)v27, 0x230);
                                                                        u32 m30;
                                                                        if (v34 != 0) {
                                                                            m30 = 0x0;
                                                                        } else {
                                                                            m30 = 0x1;
                                                                        }
                                                                        m31 = m30;
                                                                    }
                                                                    m38 = m31;
                                                                    m36 = r4;
                                                                }
                                                                m45 = m38;
                                                                m43 = m36;
                                                            }
                                                            m52 = m45;
                                                            m50 = m43;
                                                        }
                                                        m59 = m52;
                                                        m57 = m50;
                                                    }
                                                    m67 = m59;
                                                    m64 = m57;
                                                }
                                                m76 = m67;
                                                m72 = m64;
                                            }
                                            m85 = m76;
                                            m81 = m72;
                                        }
                                        m94 = m85;
                                        m90 = m81;
                                    }
                                    m103 = m94;
                                    m99 = m90;
                                }
                                m112 = m103;
                                m108 = m99;
                            }
                            m121 = m112;
                            m117 = m108;
                        }
                        m130 = m121;
                        m126 = m117;
                    }
                    m138 = m130;
                    m135 = m126;
                }
                self->mUnk113 = (u8)m138;
                u64 v35 = self->mUnk30;
                f32 v36 = At<f32>((void*)v35, 0x80);
                self->mUnk10C = v36;
                m143 = m135;
                m139 = v36;
            }
            m298 = m143;
            m294 = m139;
        } else {
            u32 v37 = At<u32>(a2, 0x0);
            u64 t27 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x118u);
            u64 m290;
            f32 m286;
            u64 l4 = v3;
            u64 l5 = t27;
            for (;;) {
                u32 v38 = At<u32>((void*)l4, 0x0);
                if (v38 == v37) {
                    u64 t28 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x118u);
                    if (l4 == t28) {
                        m290 = (u64)(u64)self;
                        m286 = f0;
                        break;
                    } else {
                        self->mUnkF8 = l4;
                        u64 r5 = Fn_7100886874(self, a1);
                        u32 t29 = (u32)((u32)r5 & 0x1u);
                        self->mUnk110 = (u8)t29;
                        self->mUnkCC = 0x1;
                        self->mUnk111 = 0x1;
                        u64 v39 = self->mUnk20;
                        u64 v40 = At<u64>((void*)v39, 0xF0);
                        u64 v41 = (u64)(s32)At<u32>((void*)v39, 0xE8);
                        u64 m158;
                        if ((u32)v41 == 0) {
                            u64 t30 = (u64)(v40 + (v41 << 2));
                            u64 m147;
                            if (v40 == t30) {
                                m147 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v42 = At<u64>((void*)v39, 0xB0);
                                u64 t31 = (u64)(v40 - v40);
                                u64 t32 = (u64)(v42 + t31);
                                m147 = t32;
                            }
                            m158 = m147;
                        } else {
                            u64 t33 = (u64)(v41 << 2);
                            u64 m151;
                            u64 l6 = v40;
                            u64 l7 = t33;
                            for (;;) {
                                u32 v43 = At<u32>((void*)l6, 0x0);
                                if (v43 == 0x48DC4314u) {
                                    u64 t34 = (u64)(v40 + (v41 << 2));
                                    if (l6 == t34) {
                                        m151 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v44 = At<u64>((void*)v39, 0xB0);
                                        u64 t35 = (u64)(l6 - v40);
                                        u64 t36 = (u64)(v44 + t35);
                                        m151 = t36;
                                        break;
                                    }
                                } else {
                                    u64 t37 = (u64)(l7 - 0x4ull);
                                    if (l7 != 0x4ull) {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                        u64 nl7 = t37;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m151 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m158 = m151;
                        }
                        u32 v45 = At<u32>((void*)m158, 0x0);
                        u32 m285;
                        u64 m282;
                        if ((u32)(v45 + 0x1u) == 0) {
                            m285 = 0x0;
                            m282 = r5;
                        } else {
                            u64 t38 = (u64)((u64)v45 & 0x1FFFFull);
                            u64 t40 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t38];
                            u64 v46 = At<u64>((void*)t40, 0x0);
                            u32 m277;
                            u64 m273;
                            if (v46 == 0) {
                                m277 = 0x0;
                                m273 = r5;
                            } else {
                                u32 v47 = At<u32>((void*)v46, 0x18);
                                u32 m268;
                                u64 m264;
                                if (v47 != v45) {
                                    m268 = 0x0;
                                    m264 = r5;
                                } else {
                                    u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                                    u32 t41 = (u32)(v48 & 0x6u);
                                    u32 m259;
                                    u64 m255;
                                    if (t41 != 0x2u) {
                                        m259 = 0x0;
                                        m255 = r5;
                                    } else {
                                        u64 v49 = At<u64>((void*)v46, 0x0);
                                        u64 v50 = At<u64>((void*)v49, 0x10);
                                        u64 r6 = ((u64 (*)(u64))v50)(v46);
                                        u32 m250;
                                        u64 m246;
                                        if ((u32)r6 != 0x48DC4314u) {
                                            m250 = 0x0;
                                            m246 = r6;
                                        } else {
                                            u64 v51 = At<u64>((void*)v46, 0x0);
                                            u64 v52 = At<u64>((void*)v51, 0x10);
                                            u64 r7 = ((u64 (*)(u64))v52)(v46);
                                            u32 m241;
                                            u64 m237;
                                            if ((u32)r7 != 0x48DC4314u) {
                                                m241 = 0x0;
                                                m237 = r7;
                                            } else {
                                                u32 v53 = (u32)At<u8>((void*)v46, 0x3D7);
                                                u32 m232;
                                                u64 m228;
                                                if (v53 == 0) {
                                                    m232 = v53;
                                                    m228 = r7;
                                                } else {
                                                    u64 t42 = (u64)(a1) + 0x6F0268ull;
                                                    u64 v54 = At<u64>((void*)t42, 0x0);
                                                    u64 v55 = At<u64>((void*)v54, 0x20);
                                                    u32 m223;
                                                    u64 m219;
                                                    if (v55 == 0) {
                                                        m223 = 0x1;
                                                        m219 = r7;
                                                    } else {
                                                        u64 v56 = At<u64>((void*)v55, 0xF0);
                                                        u64 v57 = (u64)(s32)At<u32>((void*)v55, 0xE8);
                                                        u64 m173;
                                                        if ((u32)v57 == 0) {
                                                            u64 t43 = (u64)(v56 + (v57 << 2));
                                                            u64 m162;
                                                            if (v56 == t43) {
                                                                m162 = (u64)(u64)G_71013CE3C0;
                                                            } else {
                                                                u64 v58 = At<u64>((void*)v55, 0xB0);
                                                                u64 t44 = (u64)(v56 - v56);
                                                                u64 t45 = (u64)(v58 + t44);
                                                                m162 = t45;
                                                            }
                                                            m173 = m162;
                                                        } else {
                                                            u64 t46 = (u64)(v57 << 2);
                                                            u64 m166;
                                                            u64 l8 = v56;
                                                            u64 l9 = t46;
                                                            for (;;) {
                                                                u32 v59 = At<u32>((void*)l8, 0x0);
                                                                if (v59 == 0x11BFAF34u) {
                                                                    u64 t47 = (u64)(v56 + (v57 << 2));
                                                                    if (l8 == t47) {
                                                                        m166 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    } else {
                                                                        u64 v60 = At<u64>((void*)v55, 0xB0);
                                                                        u64 t48 = (u64)(l8 - v56);
                                                                        u64 t49 = (u64)(v60 + t48);
                                                                        m166 = t49;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t50 = (u64)(l9 - 0x4ull);
                                                                    if (l9 != 0x4ull) {
                                                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                                                        u64 nl9 = t50;
                                                                        l8 = nl8;
                                                                        l9 = nl9;
                                                                        continue;
                                                                    } else {
                                                                        m166 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m173 = m166;
                                                        }
                                                        u32 v61 = At<u32>((void*)m173, 0x0);
                                                        u32 m214;
                                                        u64 m211;
                                                        if ((u32)(v61 + 0x1u) == 0) {
                                                            m214 = 0x1;
                                                            m211 = r7;
                                                        } else {
                                                            u64 t51 = (u64)((u64)v61 & 0x1FFFFull);
                                                            u64 t53 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t51];
                                                            u64 v62 = At<u64>((void*)t53, 0x0);
                                                            u32 m206;
                                                            u64 m204;
                                                            if (v62 == 0) {
                                                                m206 = 0x1;
                                                                m204 = r7;
                                                            } else {
                                                                u32 v63 = At<u32>((void*)v62, 0x18);
                                                                u32 m199;
                                                                u64 m197;
                                                                if (v63 != v61) {
                                                                    m199 = 0x1;
                                                                    m197 = r7;
                                                                } else {
                                                                    u32 v64 = (u32)At<u8>((void*)v62, 0x1C);
                                                                    u32 t54 = (u32)(v64 & 0x6u);
                                                                    u32 m192;
                                                                    u64 m190;
                                                                    if (t54 != 0x2u) {
                                                                        m192 = 0x1;
                                                                        m190 = r7;
                                                                    } else {
                                                                        u64 v65 = At<u64>((void*)v62, 0x0);
                                                                        u64 v66 = At<u64>((void*)v65, 0x10);
                                                                        u64 r8 = ((u64 (*)(u64))v66)(v62);
                                                                        u32 m185;
                                                                        u64 m183;
                                                                        if ((u32)r8 != 0x11BFAF34u) {
                                                                            m185 = 0x1;
                                                                            m183 = r8;
                                                                        } else {
                                                                            u64 v67 = At<u64>((void*)v62, 0x0);
                                                                            u64 v68 = At<u64>((void*)v67, 0x10);
                                                                            u64 r9 = ((u64 (*)(u64))v68)(v62);
                                                                            u32 m178;
                                                                            if ((u32)r9 != 0x11BFAF34u) {
                                                                                m178 = 0x1;
                                                                            } else {
                                                                                u32 v69 = (u32)At<u8>((void*)v62, 0x230);
                                                                                u32 m177;
                                                                                if (v69 != 0) {
                                                                                    m177 = 0x0;
                                                                                } else {
                                                                                    m177 = 0x1;
                                                                                }
                                                                                m178 = m177;
                                                                            }
                                                                            m185 = m178;
                                                                            m183 = r9;
                                                                        }
                                                                        m192 = m185;
                                                                        m190 = m183;
                                                                    }
                                                                    m199 = m192;
                                                                    m197 = m190;
                                                                }
                                                                m206 = m199;
                                                                m204 = m197;
                                                            }
                                                            m214 = m206;
                                                            m211 = m204;
                                                        }
                                                        m223 = m214;
                                                        m219 = m211;
                                                    }
                                                    m232 = m223;
                                                    m228 = m219;
                                                }
                                                m241 = m232;
                                                m237 = m228;
                                            }
                                            m250 = m241;
                                            m246 = m237;
                                        }
                                        m259 = m250;
                                        m255 = m246;
                                    }
                                    m268 = m259;
                                    m264 = m255;
                                }
                                m277 = m268;
                                m273 = m264;
                            }
                            m285 = m277;
                            m282 = m273;
                        }
                        self->mUnk113 = (u8)m285;
                        u64 v70 = self->mUnk30;
                        f32 v71 = At<f32>((void*)v70, 0x80);
                        self->mUnk10C = v71;
                        m290 = m282;
                        m286 = v71;
                        break;
                    }
                } else {
                    u64 t55 = (u64)(l5 - 0x118ull);
                    if (l5 != 0x118ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x118;
                        u64 nl5 = t55;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m290 = (u64)(u64)self;
                        m286 = f0;
                        break;
                    }
                }
            }
            m298 = m290;
            m294 = m286;
        }
        return m298;
    } else {
        return (u64)(u64)self;
    }
}
