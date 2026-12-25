// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj132C3D8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Get132C3D8(Obj132C3D8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x710132C3D8
u64 Get132C3D8(Obj132C3D8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (v1 << 4));
    u64 m101;
    void* m94;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m101 = v0;
        m94 = a1;
    } else {
        u32 v2 = At<u32>(a1, 0x0);
        u64 t1 = (u64)(v1 & 0xFFFFFFFFFFFFFFFull);
        u32 v3 = (u32)At<u16>(a1, 0x4);
        u32 v4 = (u32)At<u16>(a1, 0x6);
        u32 v5 = (u32)At<u8>(a1, 0x8);
        u32 v6 = (u32)At<u8>(a1, 0x9);
        u32 v7 = (u32)At<u8>(a1, 0xA);
        u32 v8 = (u32)At<u8>(a1, 0xB);
        u32 v9 = (u32)At<u8>(a1, 0xC);
        u32 v10 = (u32)At<u8>(a1, 0xD);
        u32 v11 = (u32)At<u8>(a1, 0xE);
        u32 v12 = (u32)At<u8>(a1, 0xF);
        u64 m93;
        u64 l0 = a5;
        u64 l1 = t1;
        u64 l2 = v0;
        for (;;) {
            u64 t2 = (u64)(l1 >> 1);
            u64 t3 = (u64)(l2 + (t2 << 4));
            u32 v13 = At<u32>((void*)t3, 0x0);
            u64 m87;
            u64 m88;
            if (v13 != v2) {
                u64 m0;
                u64 m1;
                if (v13 >= v2) {
                    m0 = t2;
                    m1 = l2;
                } else {
                    u64 t4 = (u64)(~t2);
                    u64 t5 = (u64)(t3 + 0x10ull);
                    u64 t6 = (u64)(l1 + t4);
                    m0 = t6;
                    m1 = t5;
                }
                m87 = m0;
                m88 = m1;
            } else {
                u32 v14 = (u32)At<u16>((void*)t3, 0x4);
                u64 m84;
                u64 m85;
                if (v14 != v3) {
                    u64 m2;
                    u64 m3;
                    if (v14 >= v3) {
                        m2 = t2;
                        m3 = l2;
                    } else {
                        u64 t7 = (u64)(~t2);
                        u64 t8 = (u64)(t3 + 0x10ull);
                        u64 t9 = (u64)(l1 + t7);
                        m2 = t9;
                        m3 = t8;
                    }
                    m84 = m2;
                    m85 = m3;
                } else {
                    u32 v15 = (u32)At<u16>((void*)t3, 0x6);
                    u64 m81;
                    u64 m82;
                    if (v15 == v4) {
                        u32 v16 = (u32)At<u8>((void*)t3, 0x8);
                        u64 m76;
                        u64 m77;
                        if (v16 < v5) {
                            u64 m6;
                            u64 m7;
                            if (0x1u == 0) {
                                m6 = t2;
                                m7 = l2;
                            } else {
                                u64 m4;
                                u64 m5;
                                if (0x1u != 0) {
                                    u64 t10 = (u64)(~t2);
                                    u64 t11 = (u64)(t3 + 0x10ull);
                                    u64 t12 = (u64)(l1 + t10);
                                    m4 = t12;
                                    m5 = t11;
                                } else {
                                    m4 = t2;
                                    m5 = l2;
                                }
                                m6 = m4;
                                m7 = m5;
                            }
                            m76 = m6;
                            m77 = m7;
                        } else {
                            u64 m73;
                            u64 m74;
                            if (v16 > v5) {
                                m73 = t2;
                                m74 = l2;
                            } else {
                                u32 v17 = (u32)At<u8>((void*)t3, 0x9);
                                u64 m70;
                                u64 m71;
                                if (v17 < v6) {
                                    u64 m10;
                                    u64 m11;
                                    if (0x1u == 0) {
                                        m10 = t2;
                                        m11 = l2;
                                    } else {
                                        u64 m8;
                                        u64 m9;
                                        if (0x1u != 0) {
                                            u64 t13 = (u64)(~t2);
                                            u64 t14 = (u64)(t3 + 0x10ull);
                                            u64 t15 = (u64)(l1 + t13);
                                            m8 = t15;
                                            m9 = t14;
                                        } else {
                                            m8 = t2;
                                            m9 = l2;
                                        }
                                        m10 = m8;
                                        m11 = m9;
                                    }
                                    m70 = m10;
                                    m71 = m11;
                                } else {
                                    u64 m67;
                                    u64 m68;
                                    if (v17 > v6) {
                                        m67 = t2;
                                        m68 = l2;
                                    } else {
                                        u32 v18 = (u32)At<u8>((void*)t3, 0xA);
                                        u64 m64;
                                        u64 m65;
                                        if (v18 < v7) {
                                            u64 m14;
                                            u64 m15;
                                            if (0x1u == 0) {
                                                m14 = t2;
                                                m15 = l2;
                                            } else {
                                                u64 m12;
                                                u64 m13;
                                                if (0x1u != 0) {
                                                    u64 t16 = (u64)(~t2);
                                                    u64 t17 = (u64)(t3 + 0x10ull);
                                                    u64 t18 = (u64)(l1 + t16);
                                                    m12 = t18;
                                                    m13 = t17;
                                                } else {
                                                    m12 = t2;
                                                    m13 = l2;
                                                }
                                                m14 = m12;
                                                m15 = m13;
                                            }
                                            m64 = m14;
                                            m65 = m15;
                                        } else {
                                            u64 m61;
                                            u64 m62;
                                            if (v18 > v7) {
                                                m61 = t2;
                                                m62 = l2;
                                            } else {
                                                u32 v19 = (u32)At<u8>((void*)t3, 0xB);
                                                u64 m58;
                                                u64 m59;
                                                if (v19 < v8) {
                                                    u64 m18;
                                                    u64 m19;
                                                    if (0x1u == 0) {
                                                        m18 = t2;
                                                        m19 = l2;
                                                    } else {
                                                        u64 m16;
                                                        u64 m17;
                                                        if (0x1u != 0) {
                                                            u64 t19 = (u64)(~t2);
                                                            u64 t20 = (u64)(t3 + 0x10ull);
                                                            u64 t21 = (u64)(l1 + t19);
                                                            m16 = t21;
                                                            m17 = t20;
                                                        } else {
                                                            m16 = t2;
                                                            m17 = l2;
                                                        }
                                                        m18 = m16;
                                                        m19 = m17;
                                                    }
                                                    m58 = m18;
                                                    m59 = m19;
                                                } else {
                                                    u64 m55;
                                                    u64 m56;
                                                    if (v19 > v8) {
                                                        m55 = t2;
                                                        m56 = l2;
                                                    } else {
                                                        u32 v20 = (u32)At<u8>((void*)t3, 0xC);
                                                        u64 m52;
                                                        u64 m53;
                                                        if (v20 < v9) {
                                                            u64 m22;
                                                            u64 m23;
                                                            if (0x1u == 0) {
                                                                m22 = t2;
                                                                m23 = l2;
                                                            } else {
                                                                u64 m20;
                                                                u64 m21;
                                                                if (0x1u != 0) {
                                                                    u64 t22 = (u64)(~t2);
                                                                    u64 t23 = (u64)(t3 + 0x10ull);
                                                                    u64 t24 = (u64)(l1 + t22);
                                                                    m20 = t24;
                                                                    m21 = t23;
                                                                } else {
                                                                    m20 = t2;
                                                                    m21 = l2;
                                                                }
                                                                m22 = m20;
                                                                m23 = m21;
                                                            }
                                                            m52 = m22;
                                                            m53 = m23;
                                                        } else {
                                                            u64 m49;
                                                            u64 m50;
                                                            if (v20 > v9) {
                                                                m49 = t2;
                                                                m50 = l2;
                                                            } else {
                                                                u32 v21 = (u32)At<u8>((void*)t3, 0xD);
                                                                u64 m46;
                                                                u64 m47;
                                                                if (v21 < v10) {
                                                                    u64 m26;
                                                                    u64 m27;
                                                                    if (0x1u == 0) {
                                                                        m26 = t2;
                                                                        m27 = l2;
                                                                    } else {
                                                                        u64 m24;
                                                                        u64 m25;
                                                                        if (0x1u != 0) {
                                                                            u64 t25 = (u64)(~t2);
                                                                            u64 t26 = (u64)(t3 + 0x10ull);
                                                                            u64 t27 = (u64)(l1 + t25);
                                                                            m24 = t27;
                                                                            m25 = t26;
                                                                        } else {
                                                                            m24 = t2;
                                                                            m25 = l2;
                                                                        }
                                                                        m26 = m24;
                                                                        m27 = m25;
                                                                    }
                                                                    m46 = m26;
                                                                    m47 = m27;
                                                                } else {
                                                                    u64 m43;
                                                                    u64 m44;
                                                                    if (v21 > v10) {
                                                                        m43 = t2;
                                                                        m44 = l2;
                                                                    } else {
                                                                        u32 v22 = (u32)At<u8>((void*)t3, 0xE);
                                                                        u64 m40;
                                                                        u64 m41;
                                                                        if (v22 < v11) {
                                                                            u64 m30;
                                                                            u64 m31;
                                                                            if (0x1u == 0) {
                                                                                m30 = t2;
                                                                                m31 = l2;
                                                                            } else {
                                                                                u64 m28;
                                                                                u64 m29;
                                                                                if (0x1u != 0) {
                                                                                    u64 t28 = (u64)(~t2);
                                                                                    u64 t29 = (u64)(t3 + 0x10ull);
                                                                                    u64 t30 = (u64)(l1 + t28);
                                                                                    m28 = t30;
                                                                                    m29 = t29;
                                                                                } else {
                                                                                    m28 = t2;
                                                                                    m29 = l2;
                                                                                }
                                                                                m30 = m28;
                                                                                m31 = m29;
                                                                            }
                                                                            m40 = m30;
                                                                            m41 = m31;
                                                                        } else {
                                                                            u64 m37;
                                                                            u64 m38;
                                                                            if (v22 > v11) {
                                                                                m37 = t2;
                                                                                m38 = l2;
                                                                            } else {
                                                                                u32 v23 = (u32)At<u8>((void*)t3, 0xF);
                                                                                u32 t31 = (u32)((v23 < v12) ? 1 : 0);
                                                                                u32 t32 = (u32)((v23 != v12) ? 1 : 0);
                                                                                u64 m34;
                                                                                u64 m35;
                                                                                if (t32 == 0) {
                                                                                    m34 = t2;
                                                                                    m35 = l2;
                                                                                } else {
                                                                                    u64 m32;
                                                                                    u64 m33;
                                                                                    if (t31 != 0) {
                                                                                        u64 t33 = (u64)(~t2);
                                                                                        u64 t34 = (u64)(t3 + 0x10ull);
                                                                                        u64 t35 = (u64)(l1 + t33);
                                                                                        m32 = t35;
                                                                                        m33 = t34;
                                                                                    } else {
                                                                                        m32 = t2;
                                                                                        m33 = l2;
                                                                                    }
                                                                                    m34 = m32;
                                                                                    m35 = m33;
                                                                                }
                                                                                m37 = m34;
                                                                                m38 = m35;
                                                                            }
                                                                            m40 = m37;
                                                                            m41 = m38;
                                                                        }
                                                                        m43 = m40;
                                                                        m44 = m41;
                                                                    }
                                                                    m46 = m43;
                                                                    m47 = m44;
                                                                }
                                                                m49 = m46;
                                                                m50 = m47;
                                                            }
                                                            m52 = m49;
                                                            m53 = m50;
                                                        }
                                                        m55 = m52;
                                                        m56 = m53;
                                                    }
                                                    m58 = m55;
                                                    m59 = m56;
                                                }
                                                m61 = m58;
                                                m62 = m59;
                                            }
                                            m64 = m61;
                                            m65 = m62;
                                        }
                                        m67 = m64;
                                        m68 = m65;
                                    }
                                    m70 = m67;
                                    m71 = m68;
                                }
                                m73 = m70;
                                m74 = m71;
                            }
                            m76 = m73;
                            m77 = m74;
                        }
                        m81 = m76;
                        m82 = m77;
                    } else {
                        u64 m78;
                        u64 m79;
                        if (v15 >= v4) {
                            m78 = t2;
                            m79 = l2;
                        } else {
                            u64 t36 = (u64)(~t2);
                            u64 t37 = (u64)(t3 + 0x10ull);
                            u64 t38 = (u64)(l1 + t36);
                            m78 = t38;
                            m79 = t37;
                        }
                        m81 = m78;
                        m82 = m79;
                    }
                    m84 = m81;
                    m85 = m82;
                }
                m87 = m84;
                m88 = m85;
            }
            if ((s64)m87 > (s64)0x0ull) {
                u64 nl0 = m87;
                u64 nl1 = m87;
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
        m101 = m93;
        m94 = a1;
    }
    u64 m244;
    if (m101 == t0) {
        m244 = 0x0;
    } else {
        u32 v24 = At<u32>((void*)m94, 0x0);
        u32 v25 = At<u32>((void*)m101, 0x0);
        u64 m239;
        if (v24 != v25) {
            u64 m102;
            if (v24 >= v25) {
                u64 t39 = (u64)(m101 - v0);
                u64 v26 = self->mUnk18;
                u64 t40 = (u64)(v26 + (u64)((s64)t39 >> 2));
                m102 = t40;
            } else {
                m102 = 0x0;
            }
            m239 = m102;
        } else {
            u32 v27 = (u32)At<u16>((void*)m94, 0x4);
            u32 v28 = (u32)At<u16>((void*)m101, 0x4);
            u64 m234;
            if (v27 != v28) {
                u64 m105;
                if (v27 >= v28) {
                    u64 t41 = (u64)(m101 - v0);
                    u64 v29 = self->mUnk18;
                    u64 t42 = (u64)(v29 + (u64)((s64)t41 >> 2));
                    m105 = t42;
                } else {
                    m105 = 0x0;
                }
                m234 = m105;
            } else {
                u32 v30 = (u32)At<u16>((void*)m94, 0x6);
                u32 v31 = (u32)At<u16>((void*)m101, 0x6);
                u64 m229;
                if (v30 == v31) {
                    u32 v32 = (u32)At<u8>((void*)m94, 0x8);
                    u32 v33 = (u32)At<u8>((void*)m101, 0x8);
                    u64 m221;
                    if (v32 < v33) {
                        u64 m111;
                        if (0x1u == 0) {
                            u64 t43 = (u64)(m101 - v0);
                            u64 v34 = self->mUnk18;
                            u64 t44 = (u64)(v34 + (u64)((s64)t43 >> 2));
                            m111 = t44;
                        } else {
                            u64 m108;
                            if (((0x1u >> 0) & 1) != 0) {
                                m108 = 0x0;
                            } else {
                                u64 t45 = (u64)(m101 - v0);
                                u64 v35 = self->mUnk18;
                                u64 t46 = (u64)(v35 + (u64)((s64)t45 >> 2));
                                m108 = t46;
                            }
                            m111 = m108;
                        }
                        m221 = m111;
                    } else {
                        u64 m216;
                        if (v32 > v33) {
                            u64 t47 = (u64)(m101 - v0);
                            u64 v36 = self->mUnk18;
                            u64 t48 = (u64)(v36 + (u64)((s64)t47 >> 2));
                            m216 = t48;
                        } else {
                            u32 v37 = (u32)At<u8>((void*)m94, 0x9);
                            u32 v38 = (u32)At<u8>((void*)m101, 0x9);
                            u64 m211;
                            if (v37 < v38) {
                                u64 m117;
                                if (0x1u == 0) {
                                    u64 t49 = (u64)(m101 - v0);
                                    u64 v39 = self->mUnk18;
                                    u64 t50 = (u64)(v39 + (u64)((s64)t49 >> 2));
                                    m117 = t50;
                                } else {
                                    u64 m114;
                                    if (((0x1u >> 0) & 1) != 0) {
                                        m114 = 0x0;
                                    } else {
                                        u64 t51 = (u64)(m101 - v0);
                                        u64 v40 = self->mUnk18;
                                        u64 t52 = (u64)(v40 + (u64)((s64)t51 >> 2));
                                        m114 = t52;
                                    }
                                    m117 = m114;
                                }
                                m211 = m117;
                            } else {
                                u64 m206;
                                if (v37 > v38) {
                                    u64 t53 = (u64)(m101 - v0);
                                    u64 v41 = self->mUnk18;
                                    u64 t54 = (u64)(v41 + (u64)((s64)t53 >> 2));
                                    m206 = t54;
                                } else {
                                    u32 v42 = (u32)At<u8>((void*)m94, 0xA);
                                    u32 v43 = (u32)At<u8>((void*)m101, 0xA);
                                    u64 m201;
                                    if (v42 < v43) {
                                        u64 m123;
                                        if (0x1u == 0) {
                                            u64 t55 = (u64)(m101 - v0);
                                            u64 v44 = self->mUnk18;
                                            u64 t56 = (u64)(v44 + (u64)((s64)t55 >> 2));
                                            m123 = t56;
                                        } else {
                                            u64 m120;
                                            if (((0x1u >> 0) & 1) != 0) {
                                                m120 = 0x0;
                                            } else {
                                                u64 t57 = (u64)(m101 - v0);
                                                u64 v45 = self->mUnk18;
                                                u64 t58 = (u64)(v45 + (u64)((s64)t57 >> 2));
                                                m120 = t58;
                                            }
                                            m123 = m120;
                                        }
                                        m201 = m123;
                                    } else {
                                        u64 m196;
                                        if (v42 > v43) {
                                            u64 t59 = (u64)(m101 - v0);
                                            u64 v46 = self->mUnk18;
                                            u64 t60 = (u64)(v46 + (u64)((s64)t59 >> 2));
                                            m196 = t60;
                                        } else {
                                            u32 v47 = (u32)At<u8>((void*)m94, 0xB);
                                            u32 v48 = (u32)At<u8>((void*)m101, 0xB);
                                            u64 m191;
                                            if (v47 < v48) {
                                                u64 m129;
                                                if (0x1u == 0) {
                                                    u64 t61 = (u64)(m101 - v0);
                                                    u64 v49 = self->mUnk18;
                                                    u64 t62 = (u64)(v49 + (u64)((s64)t61 >> 2));
                                                    m129 = t62;
                                                } else {
                                                    u64 m126;
                                                    if (((0x1u >> 0) & 1) != 0) {
                                                        m126 = 0x0;
                                                    } else {
                                                        u64 t63 = (u64)(m101 - v0);
                                                        u64 v50 = self->mUnk18;
                                                        u64 t64 = (u64)(v50 + (u64)((s64)t63 >> 2));
                                                        m126 = t64;
                                                    }
                                                    m129 = m126;
                                                }
                                                m191 = m129;
                                            } else {
                                                u64 m186;
                                                if (v47 > v48) {
                                                    u64 t65 = (u64)(m101 - v0);
                                                    u64 v51 = self->mUnk18;
                                                    u64 t66 = (u64)(v51 + (u64)((s64)t65 >> 2));
                                                    m186 = t66;
                                                } else {
                                                    u32 v52 = (u32)At<u8>((void*)m94, 0xC);
                                                    u32 v53 = (u32)At<u8>((void*)m101, 0xC);
                                                    u64 m181;
                                                    if (v52 < v53) {
                                                        u64 m135;
                                                        if (0x1u == 0) {
                                                            u64 t67 = (u64)(m101 - v0);
                                                            u64 v54 = self->mUnk18;
                                                            u64 t68 = (u64)(v54 + (u64)((s64)t67 >> 2));
                                                            m135 = t68;
                                                        } else {
                                                            u64 m132;
                                                            if (((0x1u >> 0) & 1) != 0) {
                                                                m132 = 0x0;
                                                            } else {
                                                                u64 t69 = (u64)(m101 - v0);
                                                                u64 v55 = self->mUnk18;
                                                                u64 t70 = (u64)(v55 + (u64)((s64)t69 >> 2));
                                                                m132 = t70;
                                                            }
                                                            m135 = m132;
                                                        }
                                                        m181 = m135;
                                                    } else {
                                                        u64 m176;
                                                        if (v52 > v53) {
                                                            u64 t71 = (u64)(m101 - v0);
                                                            u64 v56 = self->mUnk18;
                                                            u64 t72 = (u64)(v56 + (u64)((s64)t71 >> 2));
                                                            m176 = t72;
                                                        } else {
                                                            u32 v57 = (u32)At<u8>((void*)m94, 0xD);
                                                            u32 v58 = (u32)At<u8>((void*)m101, 0xD);
                                                            u64 m171;
                                                            if (v57 < v58) {
                                                                u64 m141;
                                                                if (0x1u == 0) {
                                                                    u64 t73 = (u64)(m101 - v0);
                                                                    u64 v59 = self->mUnk18;
                                                                    u64 t74 = (u64)(v59 + (u64)((s64)t73 >> 2));
                                                                    m141 = t74;
                                                                } else {
                                                                    u64 m138;
                                                                    if (((0x1u >> 0) & 1) != 0) {
                                                                        m138 = 0x0;
                                                                    } else {
                                                                        u64 t75 = (u64)(m101 - v0);
                                                                        u64 v60 = self->mUnk18;
                                                                        u64 t76 = (u64)(v60 + (u64)((s64)t75 >> 2));
                                                                        m138 = t76;
                                                                    }
                                                                    m141 = m138;
                                                                }
                                                                m171 = m141;
                                                            } else {
                                                                u64 m166;
                                                                if (v57 > v58) {
                                                                    u64 t77 = (u64)(m101 - v0);
                                                                    u64 v61 = self->mUnk18;
                                                                    u64 t78 = (u64)(v61 + (u64)((s64)t77 >> 2));
                                                                    m166 = t78;
                                                                } else {
                                                                    u32 v62 = (u32)At<u8>((void*)m94, 0xE);
                                                                    u32 v63 = (u32)At<u8>((void*)m101, 0xE);
                                                                    u64 m161;
                                                                    if (v62 < v63) {
                                                                        u64 m147;
                                                                        if (0x1u == 0) {
                                                                            u64 t79 = (u64)(m101 - v0);
                                                                            u64 v64 = self->mUnk18;
                                                                            u64 t80 = (u64)(v64 + (u64)((s64)t79 >> 2));
                                                                            m147 = t80;
                                                                        } else {
                                                                            u64 m144;
                                                                            if (((0x1u >> 0) & 1) != 0) {
                                                                                m144 = 0x0;
                                                                            } else {
                                                                                u64 t81 = (u64)(m101 - v0);
                                                                                u64 v65 = self->mUnk18;
                                                                                u64 t82 = (u64)(v65 + (u64)((s64)t81 >> 2));
                                                                                m144 = t82;
                                                                            }
                                                                            m147 = m144;
                                                                        }
                                                                        m161 = m147;
                                                                    } else {
                                                                        u64 m156;
                                                                        if (v62 > v63) {
                                                                            u64 t83 = (u64)(m101 - v0);
                                                                            u64 v66 = self->mUnk18;
                                                                            u64 t84 = (u64)(v66 + (u64)((s64)t83 >> 2));
                                                                            m156 = t84;
                                                                        } else {
                                                                            u32 v67 = (u32)At<u8>((void*)m94, 0xF);
                                                                            u32 v68 = (u32)At<u8>((void*)m101, 0xF);
                                                                            u32 t85 = (u32)((v67 < v68) ? 1 : 0);
                                                                            u32 t86 = (u32)((v67 != v68) ? 1 : 0);
                                                                            u64 m153;
                                                                            if (t86 == 0) {
                                                                                u64 t87 = (u64)(m101 - v0);
                                                                                u64 v69 = self->mUnk18;
                                                                                u64 t88 = (u64)(v69 + (u64)((s64)t87 >> 2));
                                                                                m153 = t88;
                                                                            } else {
                                                                                u64 m150;
                                                                                if (((t85 >> 0) & 1) != 0) {
                                                                                    m150 = 0x0;
                                                                                } else {
                                                                                    u64 t89 = (u64)(m101 - v0);
                                                                                    u64 v70 = self->mUnk18;
                                                                                    u64 t90 = (u64)(v70 + (u64)((s64)t89 >> 2));
                                                                                    m150 = t90;
                                                                                }
                                                                                m153 = m150;
                                                                            }
                                                                            m156 = m153;
                                                                        }
                                                                        m161 = m156;
                                                                    }
                                                                    m166 = m161;
                                                                }
                                                                m171 = m166;
                                                            }
                                                            m176 = m171;
                                                        }
                                                        m181 = m176;
                                                    }
                                                    m186 = m181;
                                                }
                                                m191 = m186;
                                            }
                                            m196 = m191;
                                        }
                                        m201 = m196;
                                    }
                                    m206 = m201;
                                }
                                m211 = m206;
                            }
                            m216 = m211;
                        }
                        m221 = m216;
                    }
                    m229 = m221;
                } else {
                    u64 m226;
                    if (v30 >= v31) {
                        u64 t91 = (u64)(m101 - v0);
                        u64 v71 = self->mUnk18;
                        u64 t92 = (u64)(v71 + (u64)((s64)t91 >> 2));
                        m226 = t92;
                    } else {
                        m226 = 0x0;
                    }
                    m229 = m226;
                }
                m234 = m229;
            }
            m239 = m234;
        }
        m244 = m239;
    }
    return m244;
}
