// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11FED58 {
    u8 mPad0[0xA0];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x8];
    u64 mUnkB8;  // 0xB8
};

u32 Get11FED58(Obj11FED58* self, u8* a1);

// 0x71011FED58
u32 Get11FED58(Obj11FED58* self, u8* a1) {
    u64 v0 = self->mUnkA8;
    u64 v1 = (u64)(s32)self->mUnkA0;
    u64 t0 = (u64)(v0 + (v1 << 4));
    u64 m109;
    void* m108;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m109 = v0;
        m108 = a1;
    } else {
        u32 v2 = At<u32>(a1, 0x0);
        u64 t1 = (u64)(v1 & 0xFFFFFFFFFFFFFFFull);
        u32 v3 = (u32)At<u16>(a1, 0x4);
        u32 v4 = (u32)At<u16>(a1, 0x6);
        u64 m107;
        u64 l0 = t1;
        u64 l1 = v0;
        for (;;) {
            u64 t2 = (u64)(l0 >> 1);
            u64 t3 = (u64)(l1 + (t2 << 4));
            u32 v5 = At<u32>((void*)t3, 0x0);
            u64 m100;
            u64 m102;
            if (v5 != v2) {
                u64 m0;
                u64 m1;
                if (v5 < v2) {
                    u64 t4 = (u64)(~t2);
                    u64 t5 = (u64)(t3 + 0x10ull);
                    u64 t6 = (u64)(l0 + t4);
                    m0 = t6;
                    m1 = t5;
                } else {
                    m0 = t2;
                    m1 = l1;
                }
                m100 = m0;
                m102 = m1;
            } else {
                u32 v6 = (u32)At<u16>((void*)t3, 0x4);
                u64 m97;
                u64 m99;
                if (v6 != v3) {
                    u64 m2;
                    u64 m3;
                    if (v6 < v3) {
                        u64 t7 = (u64)(~t2);
                        u64 t8 = (u64)(t3 + 0x10ull);
                        u64 t9 = (u64)(l0 + t7);
                        m2 = t9;
                        m3 = t8;
                    } else {
                        m2 = t2;
                        m3 = l1;
                    }
                    m97 = m2;
                    m99 = m3;
                } else {
                    u32 v7 = (u32)At<u16>((void*)t3, 0x6);
                    u64 m94;
                    u64 m96;
                    if (v7 != v4) {
                        u64 m4;
                        u64 m5;
                        if (v7 < v4) {
                            u64 t10 = (u64)(~t2);
                            u64 t11 = (u64)(t3 + 0x10ull);
                            u64 t12 = (u64)(l0 + t10);
                            m4 = t12;
                            m5 = t11;
                        } else {
                            m4 = t2;
                            m5 = l1;
                        }
                        m94 = m4;
                        m96 = m5;
                    } else {
                        u32 v8 = (u32)At<u8>(a1, 0x8);
                        u32 v9 = (u32)At<u8>((void*)t3, 0x8);
                        u64 m90;
                        u64 m93;
                        if (v9 < v8) {
                            u64 m8;
                            u64 m9;
                            if (0x1u == 0) {
                                m8 = t2;
                                m9 = l1;
                            } else {
                                u64 m6;
                                u64 m7;
                                if (0x1u == 0) {
                                    m6 = t2;
                                    m7 = l1;
                                } else {
                                    u64 t13 = (u64)(~t2);
                                    u64 t14 = (u64)(t3 + 0x10ull);
                                    u64 t15 = (u64)(l0 + t13);
                                    m6 = t15;
                                    m7 = t14;
                                }
                                m8 = m6;
                                m9 = m7;
                            }
                            m90 = m8;
                            m93 = m9;
                        } else {
                            u64 m86;
                            u64 m89;
                            if (v9 > v8) {
                                m86 = t2;
                                m89 = l1;
                            } else {
                                u32 v10 = (u32)At<u8>(a1, 0x9);
                                u32 v11 = (u32)At<u8>((void*)t3, 0x9);
                                u64 m82;
                                u64 m85;
                                if (v11 < v10) {
                                    u64 m12;
                                    u64 m13;
                                    if (0x1u == 0) {
                                        m12 = t2;
                                        m13 = l1;
                                    } else {
                                        u64 m10;
                                        u64 m11;
                                        if (0x1u == 0) {
                                            m10 = t2;
                                            m11 = l1;
                                        } else {
                                            u64 t16 = (u64)(~t2);
                                            u64 t17 = (u64)(t3 + 0x10ull);
                                            u64 t18 = (u64)(l0 + t16);
                                            m10 = t18;
                                            m11 = t17;
                                        }
                                        m12 = m10;
                                        m13 = m11;
                                    }
                                    m82 = m12;
                                    m85 = m13;
                                } else {
                                    u64 m78;
                                    u64 m81;
                                    if (v11 > v10) {
                                        m78 = t2;
                                        m81 = l1;
                                    } else {
                                        u32 v12 = (u32)At<u8>(a1, 0xA);
                                        u32 v13 = (u32)At<u8>((void*)t3, 0xA);
                                        u64 m74;
                                        u64 m77;
                                        if (v13 < v12) {
                                            u64 m16;
                                            u64 m17;
                                            if (0x1u == 0) {
                                                m16 = t2;
                                                m17 = l1;
                                            } else {
                                                u64 m14;
                                                u64 m15;
                                                if (0x1u == 0) {
                                                    m14 = t2;
                                                    m15 = l1;
                                                } else {
                                                    u64 t19 = (u64)(~t2);
                                                    u64 t20 = (u64)(t3 + 0x10ull);
                                                    u64 t21 = (u64)(l0 + t19);
                                                    m14 = t21;
                                                    m15 = t20;
                                                }
                                                m16 = m14;
                                                m17 = m15;
                                            }
                                            m74 = m16;
                                            m77 = m17;
                                        } else {
                                            u64 m70;
                                            u64 m73;
                                            if (v13 > v12) {
                                                m70 = t2;
                                                m73 = l1;
                                            } else {
                                                u32 v14 = (u32)At<u8>(a1, 0xB);
                                                u32 v15 = (u32)At<u8>((void*)t3, 0xB);
                                                u64 m66;
                                                u64 m69;
                                                if (v15 < v14) {
                                                    u64 m20;
                                                    u64 m21;
                                                    if (0x1u == 0) {
                                                        m20 = t2;
                                                        m21 = l1;
                                                    } else {
                                                        u64 m18;
                                                        u64 m19;
                                                        if (0x1u == 0) {
                                                            m18 = t2;
                                                            m19 = l1;
                                                        } else {
                                                            u64 t22 = (u64)(~t2);
                                                            u64 t23 = (u64)(t3 + 0x10ull);
                                                            u64 t24 = (u64)(l0 + t22);
                                                            m18 = t24;
                                                            m19 = t23;
                                                        }
                                                        m20 = m18;
                                                        m21 = m19;
                                                    }
                                                    m66 = m20;
                                                    m69 = m21;
                                                } else {
                                                    u64 m62;
                                                    u64 m65;
                                                    if (v15 > v14) {
                                                        m62 = t2;
                                                        m65 = l1;
                                                    } else {
                                                        u32 v16 = (u32)At<u8>(a1, 0xC);
                                                        u32 v17 = (u32)At<u8>((void*)t3, 0xC);
                                                        u64 m58;
                                                        u64 m61;
                                                        if (v17 < v16) {
                                                            u64 m24;
                                                            u64 m25;
                                                            if (0x1u == 0) {
                                                                m24 = t2;
                                                                m25 = l1;
                                                            } else {
                                                                u64 m22;
                                                                u64 m23;
                                                                if (0x1u == 0) {
                                                                    m22 = t2;
                                                                    m23 = l1;
                                                                } else {
                                                                    u64 t25 = (u64)(~t2);
                                                                    u64 t26 = (u64)(t3 + 0x10ull);
                                                                    u64 t27 = (u64)(l0 + t25);
                                                                    m22 = t27;
                                                                    m23 = t26;
                                                                }
                                                                m24 = m22;
                                                                m25 = m23;
                                                            }
                                                            m58 = m24;
                                                            m61 = m25;
                                                        } else {
                                                            u64 m54;
                                                            u64 m57;
                                                            if (v17 > v16) {
                                                                m54 = t2;
                                                                m57 = l1;
                                                            } else {
                                                                u32 v18 = (u32)At<u8>(a1, 0xD);
                                                                u32 v19 = (u32)At<u8>((void*)t3, 0xD);
                                                                u64 m50;
                                                                u64 m53;
                                                                if (v19 < v18) {
                                                                    u64 m28;
                                                                    u64 m29;
                                                                    if (0x1u == 0) {
                                                                        m28 = t2;
                                                                        m29 = l1;
                                                                    } else {
                                                                        u64 m26;
                                                                        u64 m27;
                                                                        if (0x1u == 0) {
                                                                            m26 = t2;
                                                                            m27 = l1;
                                                                        } else {
                                                                            u64 t28 = (u64)(~t2);
                                                                            u64 t29 = (u64)(t3 + 0x10ull);
                                                                            u64 t30 = (u64)(l0 + t28);
                                                                            m26 = t30;
                                                                            m27 = t29;
                                                                        }
                                                                        m28 = m26;
                                                                        m29 = m27;
                                                                    }
                                                                    m50 = m28;
                                                                    m53 = m29;
                                                                } else {
                                                                    u64 m46;
                                                                    u64 m49;
                                                                    if (v19 > v18) {
                                                                        m46 = t2;
                                                                        m49 = l1;
                                                                    } else {
                                                                        u32 v20 = (u32)At<u8>(a1, 0xE);
                                                                        u32 v21 = (u32)At<u8>((void*)t3, 0xE);
                                                                        u64 m42;
                                                                        u64 m45;
                                                                        if (v21 < v20) {
                                                                            u64 m32;
                                                                            u64 m33;
                                                                            if (0x1u == 0) {
                                                                                m32 = t2;
                                                                                m33 = l1;
                                                                            } else {
                                                                                u64 m30;
                                                                                u64 m31;
                                                                                if (0x1u == 0) {
                                                                                    m30 = t2;
                                                                                    m31 = l1;
                                                                                } else {
                                                                                    u64 t31 = (u64)(~t2);
                                                                                    u64 t32 = (u64)(t3 + 0x10ull);
                                                                                    u64 t33 = (u64)(l0 + t31);
                                                                                    m30 = t33;
                                                                                    m31 = t32;
                                                                                }
                                                                                m32 = m30;
                                                                                m33 = m31;
                                                                            }
                                                                            m42 = m32;
                                                                            m45 = m33;
                                                                        } else {
                                                                            u64 m38;
                                                                            u64 m41;
                                                                            if (v21 > v20) {
                                                                                m38 = t2;
                                                                                m41 = l1;
                                                                            } else {
                                                                                u32 v22 = (u32)At<u8>(a1, 0xF);
                                                                                u32 v23 = (u32)At<u8>((void*)t3, 0xF);
                                                                                u32 t34 = (u32)((v23 < v22) ? 1 : 0);
                                                                                u32 t35 = (u32)((v23 != v22) ? 1 : 0);
                                                                                u64 m36;
                                                                                u64 m37;
                                                                                if (t35 == 0) {
                                                                                    m36 = t2;
                                                                                    m37 = l1;
                                                                                } else {
                                                                                    u64 m34;
                                                                                    u64 m35;
                                                                                    if (t34 == 0) {
                                                                                        m34 = t2;
                                                                                        m35 = l1;
                                                                                    } else {
                                                                                        u64 t36 = (u64)(~t2);
                                                                                        u64 t37 = (u64)(t3 + 0x10ull);
                                                                                        u64 t38 = (u64)(l0 + t36);
                                                                                        m34 = t38;
                                                                                        m35 = t37;
                                                                                    }
                                                                                    m36 = m34;
                                                                                    m37 = m35;
                                                                                }
                                                                                m38 = m36;
                                                                                m41 = m37;
                                                                            }
                                                                            m42 = m38;
                                                                            m45 = m41;
                                                                        }
                                                                        m46 = m42;
                                                                        m49 = m45;
                                                                    }
                                                                    m50 = m46;
                                                                    m53 = m49;
                                                                }
                                                                m54 = m50;
                                                                m57 = m53;
                                                            }
                                                            m58 = m54;
                                                            m61 = m57;
                                                        }
                                                        m62 = m58;
                                                        m65 = m61;
                                                    }
                                                    m66 = m62;
                                                    m69 = m65;
                                                }
                                                m70 = m66;
                                                m73 = m69;
                                            }
                                            m74 = m70;
                                            m77 = m73;
                                        }
                                        m78 = m74;
                                        m81 = m77;
                                    }
                                    m82 = m78;
                                    m85 = m81;
                                }
                                m86 = m82;
                                m89 = m85;
                            }
                            m90 = m86;
                            m93 = m89;
                        }
                        m94 = m90;
                        m96 = m93;
                    }
                    m97 = m94;
                    m99 = m96;
                }
                m100 = m97;
                m102 = m99;
            }
            if ((s64)m100 <= (s64)0x0ull) {
                m107 = m102;
                break;
            } else {
                u64 nl0 = m100;
                u64 nl1 = m102;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m109 = m107;
        m108 = a1;
    }
    if (m109 != t0) {
        u32 v24 = At<u32>((void*)m108, 0x0);
        u32 v25 = At<u32>((void*)m109, 0x0);
        if (v24 != v25) {
            if (v24 < v25) {
                return 0x0;
            } else {
                u64 v26 = self->mUnkB8;
                if (v26 == 0) {
                    return 0x0;
                } else {
                    u64 t39 = (u64)(m109 - v0);
                    u64 t40 = (u64)((s64)t39 >> 4);
                    u64 t41 = (u64)((u8*)v26) + t40;
                    u32 v27 = (u32)At<u8>((void*)t41, 0x0);
                    u32 t42 = (u32)((v27 != 0x0u) ? 1 : 0);
                    return t42;
                }
            }
        } else {
            u32 v28 = (u32)At<u16>((void*)m108, 0x4);
            u32 v29 = (u32)At<u16>((void*)m109, 0x4);
            if (v28 != v29) {
                if (v28 < v29) {
                    return 0x0;
                } else {
                    u64 v30 = self->mUnkB8;
                    if (v30 == 0) {
                        return 0x0;
                    } else {
                        u64 t43 = (u64)(m109 - v0);
                        u64 t44 = (u64)((s64)t43 >> 4);
                        u64 t45 = (u64)((u8*)v30) + t44;
                        u32 v31 = (u32)At<u8>((void*)t45, 0x0);
                        u32 t46 = (u32)((v31 != 0x0u) ? 1 : 0);
                        return t46;
                    }
                }
            } else {
                u32 v32 = (u32)At<u16>((void*)m108, 0x6);
                u32 v33 = (u32)At<u16>((void*)m109, 0x6);
                if (v32 == v33) {
                    u32 v34 = (u32)At<u8>((void*)m108, 0x8);
                    u32 v35 = (u32)At<u8>((void*)m109, 0x8);
                    if (v34 < v35) {
                        if (0x1u == 0) {
                            u64 v36 = self->mUnkB8;
                            if (v36 == 0) {
                                return 0x0;
                            } else {
                                u64 t47 = (u64)(m109 - v0);
                                u64 t48 = (u64)((s64)t47 >> 4);
                                u64 t49 = (u64)((u8*)v36) + t48;
                                u32 v37 = (u32)At<u8>((void*)t49, 0x0);
                                u32 t50 = (u32)((v37 != 0x0u) ? 1 : 0);
                                return t50;
                            }
                        } else {
                            if (((0x1u >> 0) & 1) != 0) {
                                return 0x0;
                            } else {
                                u64 v38 = self->mUnkB8;
                                if (v38 == 0) {
                                    return 0x0;
                                } else {
                                    u64 t51 = (u64)(m109 - v0);
                                    u64 t52 = (u64)((s64)t51 >> 4);
                                    u64 t53 = (u64)((u8*)v38) + t52;
                                    u32 v39 = (u32)At<u8>((void*)t53, 0x0);
                                    u32 t54 = (u32)((v39 != 0x0u) ? 1 : 0);
                                    return t54;
                                }
                            }
                        }
                    } else {
                        if (v34 > v35) {
                            u64 v40 = self->mUnkB8;
                            if (v40 == 0) {
                                return 0x0;
                            } else {
                                u64 t55 = (u64)(m109 - v0);
                                u64 t56 = (u64)((s64)t55 >> 4);
                                u64 t57 = (u64)((u8*)v40) + t56;
                                u32 v41 = (u32)At<u8>((void*)t57, 0x0);
                                u32 t58 = (u32)((v41 != 0x0u) ? 1 : 0);
                                return t58;
                            }
                        } else {
                            u32 v42 = (u32)At<u8>((void*)m108, 0x9);
                            u32 v43 = (u32)At<u8>((void*)m109, 0x9);
                            if (v42 < v43) {
                                if (0x1u == 0) {
                                    u64 v44 = self->mUnkB8;
                                    if (v44 == 0) {
                                        return 0x0;
                                    } else {
                                        u64 t59 = (u64)(m109 - v0);
                                        u64 t60 = (u64)((s64)t59 >> 4);
                                        u64 t61 = (u64)((u8*)v44) + t60;
                                        u32 v45 = (u32)At<u8>((void*)t61, 0x0);
                                        u32 t62 = (u32)((v45 != 0x0u) ? 1 : 0);
                                        return t62;
                                    }
                                } else {
                                    if (((0x1u >> 0) & 1) != 0) {
                                        return 0x0;
                                    } else {
                                        u64 v46 = self->mUnkB8;
                                        if (v46 == 0) {
                                            return 0x0;
                                        } else {
                                            u64 t63 = (u64)(m109 - v0);
                                            u64 t64 = (u64)((s64)t63 >> 4);
                                            u64 t65 = (u64)((u8*)v46) + t64;
                                            u32 v47 = (u32)At<u8>((void*)t65, 0x0);
                                            u32 t66 = (u32)((v47 != 0x0u) ? 1 : 0);
                                            return t66;
                                        }
                                    }
                                }
                            } else {
                                if (v42 > v43) {
                                    u64 v48 = self->mUnkB8;
                                    if (v48 == 0) {
                                        return 0x0;
                                    } else {
                                        u64 t67 = (u64)(m109 - v0);
                                        u64 t68 = (u64)((s64)t67 >> 4);
                                        u64 t69 = (u64)((u8*)v48) + t68;
                                        u32 v49 = (u32)At<u8>((void*)t69, 0x0);
                                        u32 t70 = (u32)((v49 != 0x0u) ? 1 : 0);
                                        return t70;
                                    }
                                } else {
                                    u32 v50 = (u32)At<u8>((void*)m108, 0xA);
                                    u32 v51 = (u32)At<u8>((void*)m109, 0xA);
                                    if (v50 < v51) {
                                        if (0x1u == 0) {
                                            u64 v52 = self->mUnkB8;
                                            if (v52 == 0) {
                                                return 0x0;
                                            } else {
                                                u64 t71 = (u64)(m109 - v0);
                                                u64 t72 = (u64)((s64)t71 >> 4);
                                                u64 t73 = (u64)((u8*)v52) + t72;
                                                u32 v53 = (u32)At<u8>((void*)t73, 0x0);
                                                u32 t74 = (u32)((v53 != 0x0u) ? 1 : 0);
                                                return t74;
                                            }
                                        } else {
                                            if (((0x1u >> 0) & 1) != 0) {
                                                return 0x0;
                                            } else {
                                                u64 v54 = self->mUnkB8;
                                                if (v54 == 0) {
                                                    return 0x0;
                                                } else {
                                                    u64 t75 = (u64)(m109 - v0);
                                                    u64 t76 = (u64)((s64)t75 >> 4);
                                                    u64 t77 = (u64)((u8*)v54) + t76;
                                                    u32 v55 = (u32)At<u8>((void*)t77, 0x0);
                                                    u32 t78 = (u32)((v55 != 0x0u) ? 1 : 0);
                                                    return t78;
                                                }
                                            }
                                        }
                                    } else {
                                        if (v50 > v51) {
                                            u64 v56 = self->mUnkB8;
                                            if (v56 == 0) {
                                                return 0x0;
                                            } else {
                                                u64 t79 = (u64)(m109 - v0);
                                                u64 t80 = (u64)((s64)t79 >> 4);
                                                u64 t81 = (u64)((u8*)v56) + t80;
                                                u32 v57 = (u32)At<u8>((void*)t81, 0x0);
                                                u32 t82 = (u32)((v57 != 0x0u) ? 1 : 0);
                                                return t82;
                                            }
                                        } else {
                                            u32 v58 = (u32)At<u8>((void*)m108, 0xB);
                                            u32 v59 = (u32)At<u8>((void*)m109, 0xB);
                                            if (v58 < v59) {
                                                if (0x1u == 0) {
                                                    u64 v60 = self->mUnkB8;
                                                    if (v60 == 0) {
                                                        return 0x0;
                                                    } else {
                                                        u64 t83 = (u64)(m109 - v0);
                                                        u64 t84 = (u64)((s64)t83 >> 4);
                                                        u64 t85 = (u64)((u8*)v60) + t84;
                                                        u32 v61 = (u32)At<u8>((void*)t85, 0x0);
                                                        u32 t86 = (u32)((v61 != 0x0u) ? 1 : 0);
                                                        return t86;
                                                    }
                                                } else {
                                                    if (((0x1u >> 0) & 1) != 0) {
                                                        return 0x0;
                                                    } else {
                                                        u64 v62 = self->mUnkB8;
                                                        if (v62 == 0) {
                                                            return 0x0;
                                                        } else {
                                                            u64 t87 = (u64)(m109 - v0);
                                                            u64 t88 = (u64)((s64)t87 >> 4);
                                                            u64 t89 = (u64)((u8*)v62) + t88;
                                                            u32 v63 = (u32)At<u8>((void*)t89, 0x0);
                                                            u32 t90 = (u32)((v63 != 0x0u) ? 1 : 0);
                                                            return t90;
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (v58 > v59) {
                                                    u64 v64 = self->mUnkB8;
                                                    if (v64 == 0) {
                                                        return 0x0;
                                                    } else {
                                                        u64 t91 = (u64)(m109 - v0);
                                                        u64 t92 = (u64)((s64)t91 >> 4);
                                                        u64 t93 = (u64)((u8*)v64) + t92;
                                                        u32 v65 = (u32)At<u8>((void*)t93, 0x0);
                                                        u32 t94 = (u32)((v65 != 0x0u) ? 1 : 0);
                                                        return t94;
                                                    }
                                                } else {
                                                    u32 v66 = (u32)At<u8>((void*)m108, 0xC);
                                                    u32 v67 = (u32)At<u8>((void*)m109, 0xC);
                                                    if (v66 < v67) {
                                                        if (0x1u == 0) {
                                                            u64 v68 = self->mUnkB8;
                                                            if (v68 == 0) {
                                                                return 0x0;
                                                            } else {
                                                                u64 t95 = (u64)(m109 - v0);
                                                                u64 t96 = (u64)((s64)t95 >> 4);
                                                                u64 t97 = (u64)((u8*)v68) + t96;
                                                                u32 v69 = (u32)At<u8>((void*)t97, 0x0);
                                                                u32 t98 = (u32)((v69 != 0x0u) ? 1 : 0);
                                                                return t98;
                                                            }
                                                        } else {
                                                            if (((0x1u >> 0) & 1) != 0) {
                                                                return 0x0;
                                                            } else {
                                                                u64 v70 = self->mUnkB8;
                                                                if (v70 == 0) {
                                                                    return 0x0;
                                                                } else {
                                                                    u64 t99 = (u64)(m109 - v0);
                                                                    u64 t100 = (u64)((s64)t99 >> 4);
                                                                    u64 t101 = (u64)((u8*)v70) + t100;
                                                                    u32 v71 = (u32)At<u8>((void*)t101, 0x0);
                                                                    u32 t102 = (u32)((v71 != 0x0u) ? 1 : 0);
                                                                    return t102;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        if (v66 > v67) {
                                                            u64 v72 = self->mUnkB8;
                                                            if (v72 == 0) {
                                                                return 0x0;
                                                            } else {
                                                                u64 t103 = (u64)(m109 - v0);
                                                                u64 t104 = (u64)((s64)t103 >> 4);
                                                                u64 t105 = (u64)((u8*)v72) + t104;
                                                                u32 v73 = (u32)At<u8>((void*)t105, 0x0);
                                                                u32 t106 = (u32)((v73 != 0x0u) ? 1 : 0);
                                                                return t106;
                                                            }
                                                        } else {
                                                            u32 v74 = (u32)At<u8>((void*)m108, 0xD);
                                                            u32 v75 = (u32)At<u8>((void*)m109, 0xD);
                                                            if (v74 < v75) {
                                                                if (0x1u == 0) {
                                                                    u64 v76 = self->mUnkB8;
                                                                    if (v76 == 0) {
                                                                        return 0x0;
                                                                    } else {
                                                                        u64 t107 = (u64)(m109 - v0);
                                                                        u64 t108 = (u64)((s64)t107 >> 4);
                                                                        u64 t109 = (u64)((u8*)v76) + t108;
                                                                        u32 v77 = (u32)At<u8>((void*)t109, 0x0);
                                                                        u32 t110 = (u32)((v77 != 0x0u) ? 1 : 0);
                                                                        return t110;
                                                                    }
                                                                } else {
                                                                    if (((0x1u >> 0) & 1) != 0) {
                                                                        return 0x0;
                                                                    } else {
                                                                        u64 v78 = self->mUnkB8;
                                                                        if (v78 == 0) {
                                                                            return 0x0;
                                                                        } else {
                                                                            u64 t111 = (u64)(m109 - v0);
                                                                            u64 t112 = (u64)((s64)t111 >> 4);
                                                                            u64 t113 = (u64)((u8*)v78) + t112;
                                                                            u32 v79 = (u32)At<u8>((void*)t113, 0x0);
                                                                            u32 t114 = (u32)((v79 != 0x0u) ? 1 : 0);
                                                                            return t114;
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                if (v74 > v75) {
                                                                    u64 v80 = self->mUnkB8;
                                                                    if (v80 == 0) {
                                                                        return 0x0;
                                                                    } else {
                                                                        u64 t115 = (u64)(m109 - v0);
                                                                        u64 t116 = (u64)((s64)t115 >> 4);
                                                                        u64 t117 = (u64)((u8*)v80) + t116;
                                                                        u32 v81 = (u32)At<u8>((void*)t117, 0x0);
                                                                        u32 t118 = (u32)((v81 != 0x0u) ? 1 : 0);
                                                                        return t118;
                                                                    }
                                                                } else {
                                                                    u32 v82 = (u32)At<u8>((void*)m108, 0xE);
                                                                    u32 v83 = (u32)At<u8>((void*)m109, 0xE);
                                                                    if (v82 < v83) {
                                                                        if (0x1u == 0) {
                                                                            u64 v84 = self->mUnkB8;
                                                                            if (v84 == 0) {
                                                                                return 0x0;
                                                                            } else {
                                                                                u64 t119 = (u64)(m109 - v0);
                                                                                u64 t120 = (u64)((s64)t119 >> 4);
                                                                                u64 t121 = (u64)((u8*)v84) + t120;
                                                                                u32 v85 = (u32)At<u8>((void*)t121, 0x0);
                                                                                u32 t122 = (u32)((v85 != 0x0u) ? 1 : 0);
                                                                                return t122;
                                                                            }
                                                                        } else {
                                                                            if (((0x1u >> 0) & 1) != 0) {
                                                                                return 0x0;
                                                                            } else {
                                                                                u64 v86 = self->mUnkB8;
                                                                                if (v86 == 0) {
                                                                                    return 0x0;
                                                                                } else {
                                                                                    u64 t123 = (u64)(m109 - v0);
                                                                                    u64 t124 = (u64)((s64)t123 >> 4);
                                                                                    u64 t125 = (u64)((u8*)v86) + t124;
                                                                                    u32 v87 = (u32)At<u8>((void*)t125, 0x0);
                                                                                    u32 t126 = (u32)((v87 != 0x0u) ? 1 : 0);
                                                                                    return t126;
                                                                                }
                                                                            }
                                                                        }
                                                                    } else {
                                                                        if (v82 > v83) {
                                                                            u64 v88 = self->mUnkB8;
                                                                            if (v88 == 0) {
                                                                                return 0x0;
                                                                            } else {
                                                                                u64 t127 = (u64)(m109 - v0);
                                                                                u64 t128 = (u64)((s64)t127 >> 4);
                                                                                u64 t129 = (u64)((u8*)v88) + t128;
                                                                                u32 v89 = (u32)At<u8>((void*)t129, 0x0);
                                                                                u32 t130 = (u32)((v89 != 0x0u) ? 1 : 0);
                                                                                return t130;
                                                                            }
                                                                        } else {
                                                                            u32 v90 = (u32)At<u8>((void*)m108, 0xF);
                                                                            u32 v91 = (u32)At<u8>((void*)m109, 0xF);
                                                                            u32 t131 = (u32)((v90 < v91) ? 1 : 0);
                                                                            u32 t132 = (u32)((v90 != v91) ? 1 : 0);
                                                                            if (t132 == 0) {
                                                                                u64 v92 = self->mUnkB8;
                                                                                if (v92 == 0) {
                                                                                    return 0x0;
                                                                                } else {
                                                                                    u64 t133 = (u64)(m109 - v0);
                                                                                    u64 t134 = (u64)((s64)t133 >> 4);
                                                                                    u64 t135 = (u64)((u8*)v92) + t134;
                                                                                    u32 v93 = (u32)At<u8>((void*)t135, 0x0);
                                                                                    u32 t136 = (u32)((v93 != 0x0u) ? 1 : 0);
                                                                                    return t136;
                                                                                }
                                                                            } else {
                                                                                if (((t131 >> 0) & 1) != 0) {
                                                                                    return 0x0;
                                                                                } else {
                                                                                    u64 v94 = self->mUnkB8;
                                                                                    if (v94 == 0) {
                                                                                        return 0x0;
                                                                                    } else {
                                                                                        u64 t137 = (u64)(m109 - v0);
                                                                                        u64 t138 = (u64)((s64)t137 >> 4);
                                                                                        u64 t139 = (u64)((u8*)v94) + t138;
                                                                                        u32 v95 = (u32)At<u8>((void*)t139, 0x0);
                                                                                        u32 t140 = (u32)((v95 != 0x0u) ? 1 : 0);
                                                                                        return t140;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (v32 < v33) {
                        return 0x0;
                    } else {
                        u64 v96 = self->mUnkB8;
                        if (v96 == 0) {
                            return 0x0;
                        } else {
                            u64 t141 = (u64)(m109 - v0);
                            u64 t142 = (u64)((s64)t141 >> 4);
                            u64 t143 = (u64)((u8*)v96) + t142;
                            u32 v97 = (u32)At<u8>((void*)t143, 0x0);
                            u32 t144 = (u32)((v97 != 0x0u) ? 1 : 0);
                            return t144;
                        }
                    }
                }
            }
        }
    } else {
        return 0x0;
    }
}
