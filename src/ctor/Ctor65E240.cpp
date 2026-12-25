// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj65E240 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Fn_710065E240(Obj65E240* self, u64 a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_710065E240");

// 0x710065E240
u64 Fn_710065E240(Obj65E240* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    u64 v0 = self->mUnk08;
    u32 t0 = (u32)((u32)a2 & 0xFFu);
    u32 t1 = (u32)(((u32)a2 >> 8) & 0xFF);
    u64 v1 = (u64)(s32)self->mUnk00;
    u32 t2 = (u32)(((u32)a2 >> 16) & 0xFF);
    u64 t3 = (u64)(((u64)a2 >> 24) & 0xFF);
    u64 t4 = (u64)(((u64)a2 >> 32) & 0xFF);
    u64 t5 = (u64)(((u64)a2 >> 40) & 0xFF);
    u64 t6 = (u64)(((u64)a2 >> 48) & 0xFF);
    u64 t7 = (u64)((u64)a2 >> 56);
    u64 t8 = (u64)&((Stride<16>*)(v0))[v1];
    u64 t9 = (u64)(((u64)a1 >> 32) & 0xFFFF);
    u64 t10 = (u64)((u64)a1 >> 48);
    u64 m98;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m98 = v0;
    } else {
        u64 t11 = (u64)(v1 & 0xFFFFFFFFFFFFFFFull);
        u64 m93;
        u64 l0 = a4;
        u64 l1 = t11;
        u64 l2 = v0;
        for (;;) {
            u64 t12 = (u64)(l1 >> 1);
            u64 t13 = (u64)&((Stride<16>*)(l2))[t12];
            u32 v2 = At<u32>((void*)t13, 0x0);
            u64 m86;
            u64 m88;
            if (v2 != (u32)a1) {
                u64 m0;
                u64 m1;
                if (v2 >= (u32)a1) {
                    m0 = t12;
                    m1 = l2;
                } else {
                    u64 t14 = (u64)(~t12);
                    u64 t15 = (u64)(t13 + 0x10ull);
                    u64 t16 = (u64)(l1 + t14);
                    m0 = t16;
                    m1 = t15;
                }
                m86 = m0;
                m88 = m1;
            } else {
                u32 v3 = (u32)At<u16>((void*)t13, 0x4);
                u64 m83;
                u64 m85;
                if (v3 != (u32)t9) {
                    u64 m2;
                    u64 m3;
                    if (v3 >= (u32)t9) {
                        m2 = t12;
                        m3 = l2;
                    } else {
                        u64 t17 = (u64)(~t12);
                        u64 t18 = (u64)(t13 + 0x10ull);
                        u64 t19 = (u64)(l1 + t17);
                        m2 = t19;
                        m3 = t18;
                    }
                    m83 = m2;
                    m85 = m3;
                } else {
                    u32 v4 = (u32)At<u16>((void*)t13, 0x6);
                    u64 m80;
                    u64 m82;
                    if (v4 == (u32)t10) {
                        u32 v5 = (u32)At<u8>((void*)t13, 0x8);
                        u64 m75;
                        u64 m77;
                        if (v5 < t0) {
                            u64 m6;
                            u64 m7;
                            u64 m4;
                            u64 m5;
                            if ((0x1u == 0) || (!(0x1u != 0))) {
                                m6 = t12;
                                m7 = l2;
                            } else {
                                u64 t20 = (u64)(~t12);
                                u64 t21 = (u64)(t13 + 0x10ull);
                                u64 t22 = (u64)(l1 + t20);
                                m4 = t22;
                                m5 = t21;
                                m6 = m4;
                                m7 = m5;
                            }
                            m75 = m6;
                            m77 = m7;
                        } else {
                            u64 m72;
                            u64 m74;
                            if (v5 > t0) {
                                m72 = t12;
                                m74 = l2;
                            } else {
                                u32 v6 = (u32)At<u8>((void*)t13, 0x9);
                                u64 m69;
                                u64 m71;
                                if (v6 < t1) {
                                    u64 m10;
                                    u64 m11;
                                    u64 m8;
                                    u64 m9;
                                    if ((0x1u == 0) || (!(0x1u != 0))) {
                                        m10 = t12;
                                        m11 = l2;
                                    } else {
                                        u64 t23 = (u64)(~t12);
                                        u64 t24 = (u64)(t13 + 0x10ull);
                                        u64 t25 = (u64)(l1 + t23);
                                        m8 = t25;
                                        m9 = t24;
                                        m10 = m8;
                                        m11 = m9;
                                    }
                                    m69 = m10;
                                    m71 = m11;
                                } else {
                                    u64 m66;
                                    u64 m68;
                                    if (v6 > t1) {
                                        m66 = t12;
                                        m68 = l2;
                                    } else {
                                        u32 v7 = (u32)At<u8>((void*)t13, 0xA);
                                        u64 m63;
                                        u64 m65;
                                        if (v7 < t2) {
                                            u64 m14;
                                            u64 m15;
                                            u64 m12;
                                            u64 m13;
                                            if ((0x1u == 0) || (!(0x1u != 0))) {
                                                m14 = t12;
                                                m15 = l2;
                                            } else {
                                                u64 t26 = (u64)(~t12);
                                                u64 t27 = (u64)(t13 + 0x10ull);
                                                u64 t28 = (u64)(l1 + t26);
                                                m12 = t28;
                                                m13 = t27;
                                                m14 = m12;
                                                m15 = m13;
                                            }
                                            m63 = m14;
                                            m65 = m15;
                                        } else {
                                            u64 m60;
                                            u64 m62;
                                            if (v7 > t2) {
                                                m60 = t12;
                                                m62 = l2;
                                            } else {
                                                u32 v8 = (u32)At<u8>((void*)t13, 0xB);
                                                u64 m57;
                                                u64 m59;
                                                if (v8 < (u32)t3) {
                                                    u64 m18;
                                                    u64 m19;
                                                    u64 m16;
                                                    u64 m17;
                                                    if ((0x1u == 0) || (!(0x1u != 0))) {
                                                        m18 = t12;
                                                        m19 = l2;
                                                    } else {
                                                        u64 t29 = (u64)(~t12);
                                                        u64 t30 = (u64)(t13 + 0x10ull);
                                                        u64 t31 = (u64)(l1 + t29);
                                                        m16 = t31;
                                                        m17 = t30;
                                                        m18 = m16;
                                                        m19 = m17;
                                                    }
                                                    m57 = m18;
                                                    m59 = m19;
                                                } else {
                                                    u64 m54;
                                                    u64 m56;
                                                    if (v8 > (u32)t3) {
                                                        m54 = t12;
                                                        m56 = l2;
                                                    } else {
                                                        u32 v9 = (u32)At<u8>((void*)t13, 0xC);
                                                        u64 m51;
                                                        u64 m53;
                                                        if (v9 < (u32)t4) {
                                                            u64 m22;
                                                            u64 m23;
                                                            u64 m20;
                                                            u64 m21;
                                                            if ((0x1u == 0) || (!(0x1u != 0))) {
                                                                m22 = t12;
                                                                m23 = l2;
                                                            } else {
                                                                u64 t32 = (u64)(~t12);
                                                                u64 t33 = (u64)(t13 + 0x10ull);
                                                                u64 t34 = (u64)(l1 + t32);
                                                                m20 = t34;
                                                                m21 = t33;
                                                                m22 = m20;
                                                                m23 = m21;
                                                            }
                                                            m51 = m22;
                                                            m53 = m23;
                                                        } else {
                                                            u64 m48;
                                                            u64 m50;
                                                            if (v9 > (u32)t4) {
                                                                m48 = t12;
                                                                m50 = l2;
                                                            } else {
                                                                u32 v10 = (u32)At<u8>((void*)t13, 0xD);
                                                                u64 m45;
                                                                u64 m47;
                                                                if (v10 < (u32)t5) {
                                                                    u64 m26;
                                                                    u64 m27;
                                                                    u64 m24;
                                                                    u64 m25;
                                                                    if ((0x1u == 0) || (!(0x1u != 0))) {
                                                                        m26 = t12;
                                                                        m27 = l2;
                                                                    } else {
                                                                        u64 t35 = (u64)(~t12);
                                                                        u64 t36 = (u64)(t13 + 0x10ull);
                                                                        u64 t37 = (u64)(l1 + t35);
                                                                        m24 = t37;
                                                                        m25 = t36;
                                                                        m26 = m24;
                                                                        m27 = m25;
                                                                    }
                                                                    m45 = m26;
                                                                    m47 = m27;
                                                                } else {
                                                                    u64 m42;
                                                                    u64 m44;
                                                                    if (v10 > (u32)t5) {
                                                                        m42 = t12;
                                                                        m44 = l2;
                                                                    } else {
                                                                        u32 v11 = (u32)At<u8>((void*)t13, 0xE);
                                                                        u64 m39;
                                                                        u64 m41;
                                                                        if (v11 < (u32)t6) {
                                                                            u64 m30;
                                                                            u64 m31;
                                                                            u64 m28;
                                                                            u64 m29;
                                                                            if ((0x1u == 0) || (!(0x1u != 0))) {
                                                                                m30 = t12;
                                                                                m31 = l2;
                                                                            } else {
                                                                                u64 t38 = (u64)(~t12);
                                                                                u64 t39 = (u64)(t13 + 0x10ull);
                                                                                u64 t40 = (u64)(l1 + t38);
                                                                                m28 = t40;
                                                                                m29 = t39;
                                                                                m30 = m28;
                                                                                m31 = m29;
                                                                            }
                                                                            m39 = m30;
                                                                            m41 = m31;
                                                                        } else {
                                                                            u64 m36;
                                                                            u64 m38;
                                                                            if (v11 > (u32)t6) {
                                                                                m36 = t12;
                                                                                m38 = l2;
                                                                            } else {
                                                                                u32 v12 = (u32)At<u8>((void*)t13, 0xF);
                                                                                u32 t41 = (u32)((v12 < (u32)t7) ? 1 : 0);
                                                                                u32 t42 = (u32)((v12 != (u32)t7) ? 1 : 0);
                                                                                u64 m34;
                                                                                u64 m35;
                                                                                u64 m32;
                                                                                u64 m33;
                                                                                if ((t42 == 0) || (!(t41 != 0))) {
                                                                                    m34 = t12;
                                                                                    m35 = l2;
                                                                                } else {
                                                                                    u64 t43 = (u64)(~t12);
                                                                                    u64 t44 = (u64)(t13 + 0x10ull);
                                                                                    u64 t45 = (u64)(l1 + t43);
                                                                                    m32 = t45;
                                                                                    m33 = t44;
                                                                                    m34 = m32;
                                                                                    m35 = m33;
                                                                                }
                                                                                m36 = m34;
                                                                                m38 = m35;
                                                                            }
                                                                            m39 = m36;
                                                                            m41 = m38;
                                                                        }
                                                                        m42 = m39;
                                                                        m44 = m41;
                                                                    }
                                                                    m45 = m42;
                                                                    m47 = m44;
                                                                }
                                                                m48 = m45;
                                                                m50 = m47;
                                                            }
                                                            m51 = m48;
                                                            m53 = m50;
                                                        }
                                                        m54 = m51;
                                                        m56 = m53;
                                                    }
                                                    m57 = m54;
                                                    m59 = m56;
                                                }
                                                m60 = m57;
                                                m62 = m59;
                                            }
                                            m63 = m60;
                                            m65 = m62;
                                        }
                                        m66 = m63;
                                        m68 = m65;
                                    }
                                    m69 = m66;
                                    m71 = m68;
                                }
                                m72 = m69;
                                m74 = m71;
                            }
                            m75 = m72;
                            m77 = m74;
                        }
                        m80 = m75;
                        m82 = m77;
                    } else {
                        u64 m78;
                        u64 m79;
                        if (v4 >= (u32)t10) {
                            m78 = t12;
                            m79 = l2;
                        } else {
                            u64 t46 = (u64)(~t12);
                            u64 t47 = (u64)(t13 + 0x10ull);
                            u64 t48 = (u64)(l1 + t46);
                            m78 = t48;
                            m79 = t47;
                        }
                        m80 = m78;
                        m82 = m79;
                    }
                    m83 = m80;
                    m85 = m82;
                }
                m86 = m83;
                m88 = m85;
            }
            if ((s64)m86 > (s64)0x0ull) {
                u64 nl0 = m86;
                u64 nl1 = m86;
                u64 nl2 = m88;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m93 = m88;
                break;
            }
        }
        m98 = m93;
    }
    u64 m291;
    if (m98 != t8) {
        u32 v13 = At<u32>((void*)m98, 0x0);
        u64 m279;
        if (v13 != (u32)a1) {
            u64 m99;
            if (v13 > (u32)a1) {
                m99 = 0x0;
            } else {
                u64 t49 = (u64)(m98 - v0);
                u64 v14 = self->mUnk18;
                u64 t50 = (u64)(v14 + t49);
                m99 = t50;
            }
            m279 = m99;
        } else {
            u32 v15 = (u32)At<u16>((void*)m98, 0x4);
            u64 m267;
            if (v15 != (u32)t9) {
                u64 m102;
                if (v15 > (u32)t9) {
                    m102 = 0x0;
                } else {
                    u64 t51 = (u64)(m98 - v0);
                    u64 v16 = self->mUnk18;
                    u64 t52 = (u64)(v16 + t51);
                    m102 = t52;
                }
                m267 = m102;
            } else {
                u32 v17 = (u32)At<u16>((void*)m98, 0x6);
                u64 m256;
                if (v17 == (u32)t10) {
                    u32 v18 = (u32)At<u8>((void*)m98, 0x8);
                    u64 m243;
                    if (v18 > t0) {
                        u64 m108;
                        u64 m105;
                        if ((0x1u == 0) || (!(((0x1u >> 0) & 1) != 0))) {
                            u64 t53 = (u64)(m98 - v0);
                            u64 v19 = self->mUnk18;
                            u64 t54 = (u64)(v19 + t53);
                            m108 = t54;
                        } else {
                            m105 = 0x0;
                            m108 = m105;
                        }
                        m243 = m108;
                    } else {
                        u64 m233;
                        if (v18 < t0) {
                            u64 t57 = (u64)(m98 - v0);
                            u64 v21 = self->mUnk18;
                            u64 t58 = (u64)(v21 + t57);
                            m233 = t58;
                        } else {
                            u32 v22 = (u32)At<u8>((void*)m98, 0x9);
                            u64 m224;
                            if (v22 > t1) {
                                u64 m114;
                                u64 m111;
                                if ((0x1u == 0) || (!(((0x1u >> 0) & 1) != 0))) {
                                    u64 t59 = (u64)(m98 - v0);
                                    u64 v23 = self->mUnk18;
                                    u64 t60 = (u64)(v23 + t59);
                                    m114 = t60;
                                } else {
                                    m111 = 0x0;
                                    m114 = m111;
                                }
                                m224 = m114;
                            } else {
                                u64 m215;
                                if (v22 < t1) {
                                    u64 t63 = (u64)(m98 - v0);
                                    u64 v25 = self->mUnk18;
                                    u64 t64 = (u64)(v25 + t63);
                                    m215 = t64;
                                } else {
                                    u32 v26 = (u32)At<u8>((void*)m98, 0xA);
                                    u64 m207;
                                    if (v26 > t2) {
                                        u64 m120;
                                        u64 m117;
                                        if ((0x1u == 0) || (!(((0x1u >> 0) & 1) != 0))) {
                                            u64 t65 = (u64)(m98 - v0);
                                            u64 v27 = self->mUnk18;
                                            u64 t66 = (u64)(v27 + t65);
                                            m120 = t66;
                                        } else {
                                            m117 = 0x0;
                                            m120 = m117;
                                        }
                                        m207 = m120;
                                    } else {
                                        u64 m199;
                                        if (v26 < t2) {
                                            u64 t69 = (u64)(m98 - v0);
                                            u64 v29 = self->mUnk18;
                                            u64 t70 = (u64)(v29 + t69);
                                            m199 = t70;
                                        } else {
                                            u32 v30 = (u32)At<u8>((void*)m98, 0xB);
                                            u64 m192;
                                            if (v30 > (u32)t3) {
                                                u64 m126;
                                                u64 m123;
                                                if ((0x1u == 0) || (!(((0x1u >> 0) & 1) != 0))) {
                                                    u64 t71 = (u64)(m98 - v0);
                                                    u64 v31 = self->mUnk18;
                                                    u64 t72 = (u64)(v31 + t71);
                                                    m126 = t72;
                                                } else {
                                                    m123 = 0x0;
                                                    m126 = m123;
                                                }
                                                m192 = m126;
                                            } else {
                                                u64 m185;
                                                if (v30 < (u32)t3) {
                                                    u64 t75 = (u64)(m98 - v0);
                                                    u64 v33 = self->mUnk18;
                                                    u64 t76 = (u64)(v33 + t75);
                                                    m185 = t76;
                                                } else {
                                                    u32 v34 = (u32)At<u8>((void*)m98, 0xC);
                                                    u64 m179;
                                                    if (v34 > (u32)t4) {
                                                        u64 m132;
                                                        if (0x1u == 0) {
                                                            u64 t77 = (u64)(m98 - v0);
                                                            u64 v35 = self->mUnk18;
                                                            u64 t78 = (u64)(v35 + t77);
                                                            m132 = t78;
                                                        } else {
                                                            u64 m129;
                                                            if (((0x1u >> 0) & 1) != 0) {
                                                                m129 = 0x0;
                                                            } else {
                                                                u64 t79 = (u64)(m98 - v0);
                                                                u64 v36 = self->mUnk18;
                                                                u64 t80 = (u64)(v36 + t79);
                                                                m129 = t80;
                                                            }
                                                            m132 = m129;
                                                        }
                                                        m179 = m132;
                                                    } else {
                                                        u64 m173;
                                                        if (v34 < (u32)t4) {
                                                            u64 t81 = (u64)(m98 - v0);
                                                            u64 v37 = self->mUnk18;
                                                            u64 t82 = (u64)(v37 + t81);
                                                            m173 = t82;
                                                        } else {
                                                            u32 v38 = (u32)At<u8>((void*)m98, 0xD);
                                                            u64 m168;
                                                            if (v38 > (u32)t5) {
                                                                u64 m138;
                                                                if (0x1u == 0) {
                                                                    u64 t83 = (u64)(m98 - v0);
                                                                    u64 v39 = self->mUnk18;
                                                                    u64 t84 = (u64)(v39 + t83);
                                                                    m138 = t84;
                                                                } else {
                                                                    u64 m135;
                                                                    if (((0x1u >> 0) & 1) != 0) {
                                                                        m135 = 0x0;
                                                                    } else {
                                                                        u64 t85 = (u64)(m98 - v0);
                                                                        u64 v40 = self->mUnk18;
                                                                        u64 t86 = (u64)(v40 + t85);
                                                                        m135 = t86;
                                                                    }
                                                                    m138 = m135;
                                                                }
                                                                m168 = m138;
                                                            } else {
                                                                u64 m163;
                                                                if (v38 < (u32)t5) {
                                                                    u64 t87 = (u64)(m98 - v0);
                                                                    u64 v41 = self->mUnk18;
                                                                    u64 t88 = (u64)(v41 + t87);
                                                                    m163 = t88;
                                                                } else {
                                                                    u32 v42 = (u32)At<u8>((void*)m98, 0xE);
                                                                    u64 m158;
                                                                    if (v42 > (u32)t6) {
                                                                        u64 m144;
                                                                        if (0x1u == 0) {
                                                                            u64 t89 = (u64)(m98 - v0);
                                                                            u64 v43 = self->mUnk18;
                                                                            u64 t90 = (u64)(v43 + t89);
                                                                            m144 = t90;
                                                                        } else {
                                                                            u64 m141;
                                                                            if (((0x1u >> 0) & 1) != 0) {
                                                                                m141 = 0x0;
                                                                            } else {
                                                                                u64 t91 = (u64)(m98 - v0);
                                                                                u64 v44 = self->mUnk18;
                                                                                u64 t92 = (u64)(v44 + t91);
                                                                                m141 = t92;
                                                                            }
                                                                            m144 = m141;
                                                                        }
                                                                        m158 = m144;
                                                                    } else {
                                                                        u64 m153;
                                                                        if (v42 < (u32)t6) {
                                                                            u64 t93 = (u64)(m98 - v0);
                                                                            u64 v45 = self->mUnk18;
                                                                            u64 t94 = (u64)(v45 + t93);
                                                                            m153 = t94;
                                                                        } else {
                                                                            u32 v46 = (u32)At<u8>((void*)m98, 0xF);
                                                                            u32 t95 = (u32)((v46 > (u32)t7) ? 1 : 0);
                                                                            u32 t96 = (u32)((v46 != (u32)t7) ? 1 : 0);
                                                                            u64 m150;
                                                                            if (t96 == 0) {
                                                                                u64 t97 = (u64)(m98 - v0);
                                                                                u64 v47 = self->mUnk18;
                                                                                u64 t98 = (u64)(v47 + t97);
                                                                                m150 = t98;
                                                                            } else {
                                                                                u64 m147;
                                                                                if (((t95 >> 0) & 1) != 0) {
                                                                                    m147 = 0x0;
                                                                                } else {
                                                                                    u64 t99 = (u64)(m98 - v0);
                                                                                    u64 v48 = self->mUnk18;
                                                                                    u64 t100 = (u64)(v48 + t99);
                                                                                    m147 = t100;
                                                                                }
                                                                                m150 = m147;
                                                                            }
                                                                            m153 = m150;
                                                                        }
                                                                        m158 = m153;
                                                                    }
                                                                    m163 = m158;
                                                                }
                                                                m168 = m163;
                                                            }
                                                            m173 = m168;
                                                        }
                                                        m179 = m173;
                                                    }
                                                    m185 = m179;
                                                }
                                                m192 = m185;
                                            }
                                            m199 = m192;
                                        }
                                        m207 = m199;
                                    }
                                    m215 = m207;
                                }
                                m224 = m215;
                            }
                            m233 = m224;
                        }
                        m243 = m233;
                    }
                    m256 = m243;
                } else {
                    u64 m253;
                    if (v17 > (u32)t10) {
                        m253 = 0x0;
                    } else {
                        u64 t101 = (u64)(m98 - v0);
                        u64 v49 = self->mUnk18;
                        u64 t102 = (u64)(v49 + t101);
                        m253 = t102;
                    }
                    m256 = m253;
                }
                m267 = m256;
            }
            m279 = m267;
        }
        m291 = m279;
    } else {
        m291 = 0x0;
    }
    return m291;
}
