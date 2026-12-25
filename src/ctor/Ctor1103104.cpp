// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");

struct Obj1103104 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get1103104(Obj1103104* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101103104
u32 Get1103104(Obj1103104* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = At<u64>(a2, 0x20);
    u64 v1 = At<u64>((void*)v0, 0xD0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xC8);
    u64 t0 = (u64)(v1 + (v2 << 2));
    u64 t1 = (u64)(v2 << 2);
    u64 m6;
    if ((u32)v2 == 0) {
        u64 m0;
        if (v1 != t0) {
            u64 t2 = (u64)(v1 - v1);
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(v3 + t2);
            m0 = t3;
        } else {
            m0 = (u64)(u64)G_71013CE3C0;
        }
        m6 = m0;
    } else {
        u64 m2;
        u64 l0 = v1;
        u64 l1 = t1;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xAFD50F72u) {
                if (l0 != t0) {
                    u64 t4 = (u64)(l0 - v1);
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(v5 + t4);
                    m2 = t5;
                    break;
                } else {
                    m2 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            } else {
                u64 t6 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);  // cold
                    u64 nl1 = t6;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    m2 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m6 = m2;
    }
    u32 v6 = At<u32>((void*)m6, 0x0);
    u32 m184;
    if ((u32)(v6 + 0x1u) == 0) {
        m184 = 0xFFFFFFFF;
    } else {
        u64 v7 = self->mUnk08;
        u32 v8 = (u32)At<u8>((void*)v7, 0x30);
        u32 m179;
        if (v8 == 0) {
            u32 v9 = (u32)At<u8>((void*)v7, 0x31);
            u32 m78;
            if (v9 != 0) {
                u64 v10 = (u64)(s32)At<u32>((void*)v7, 0x20);
                u32 m69;
                if ((u32)v10 == 0) {
                    m69 = 0xFFFFFFFF;
                } else {
                    u64 v11 = At<u64>((void*)v7, 0x28);
                    u64 t7 = (u64)(v11 + (v10 << 3));
                    u32 m59;
                    f32 l2 = f0;
                    f32 l3 = f1;
                    f32 l4 = f2;
                    f32 l5 = f3;
                    f32 l6 = f4;
                    f32 l7 = f5;
                    f32 l8 = f6;
                    f32 l9 = f7;
                    u64 l10 = (u64)(u64)self;
                    u64 l11 = (u64)(u64)a1;
                    u64 l12 = v2;
                    u64 l13 = (u64)(u64)a2;
                    u64 l14 = v11;
                    u64 l15 = a3;
                    u64 l16 = a4;
                    u64 l17 = a5;
                    u64 l18 = a6;
                    u64 l19 = a7;
                    for (;;) {
                        u64 v12 = At<u64>((void*)v0, 0xD0);
                        u64 v13 = (u64)(s32)At<u32>((void*)v0, 0xC8);
                        u64 m18;
                        if ((u32)v13 == 0) {
                            u64 t8 = (u64)(v12 + (v13 << 2));
                            u64 m9;
                            if ((u8*)v12 == (u8*)t8) {
                                m9 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v14 = At<u64>((void*)v0, 0xB0);
                                u64 t9 = (u64)(v12 - v12);
                                u64 t10 = (u64)(v14 + t9);
                                m9 = t10;
                            }
                            m18 = m9;
                        } else {
                            u64 t11 = (u64)(v13 << 2);
                            u64 m14;
                            u64 l20 = v12;
                            u64 l21 = t11;
                            for (;;) {
                                u32 v15 = At<u32>((void*)l20, 0x0);
                                if (v15 == 0xAFD50F72u) {
                                    u64 t12 = (u64)(v12 + (v13 << 2));
                                    if (l20 == t12) {
                                        m14 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v16 = At<u64>((void*)v0, 0xB0);
                                        u64 t13 = (u64)(l20 - v12);
                                        u64 t14 = (u64)(v16 + t13);
                                        m14 = t14;
                                        break;
                                    }
                                } else {
                                    u64 t15 = (u64)(l21 - 0x4ull);
                                    if (l21 != 0x4ull) {
                                        u64 nl20 = (u64)((u64)l20 + 0x4);
                                        u64 nl21 = t15;
                                        l20 = nl20;
                                        l21 = nl21;
                                        continue;
                                    } else {
                                        m14 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m18 = m14;
                        }
                        u32 v17 = At<u32>((void*)m18, 0x0);
                        u32 v18 = At<u32>((void*)l14, 0x4);
                        u32 m52;
                        u64 m50;
                        u64 m51;
                        u32 m45;
                        u64 m43;
                        u64 m44;
                        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v17);
                        if (!ent0) {
                            m45 = 0x2;
                            m43 = l10;
                            m44 = l11;
                        } else {
                            u32 m38;
                            u64 m36;
                            u64 m37;
                            u32 m31;
                            u64 m29;
                            u64 m30;
                            u64 v19 = (u64)ent0;
                            u64 v22 = At<u64>((void*)v19, 0x0);
                            u32 v23 = At<u32>((void*)l14, 0x0);
                            u64 v24 = At<u64>((void*)v22, 0x10);
                            Pair2 p0 = ((Pair2 (*)(u64))v24)(v19);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            u32 m24;
                            if ((u32)r0 != 0xAFD50F72u) {
                                m24 = 0x2;
                            } else {
                                u64 v25 = (u64)(s32)At<u32>((void*)v19, 0x40);
                                u32 m22;
                                if ((u32)v25 == 0) {
                                    m22 = 0x2;
                                } else {
                                    u64 v26 = At<u64>((void*)v19, 0x48);
                                    u64 t20 = (u64)(v25 << 3);
                                    u32 m20;
                                    u64 l22 = (u64)((u64)v26 + 0x4);
                                    u64 l23 = t20;
                                    for (;;) {
                                        u32 v27 = At<u32>((void*)l22, -0x4);
                                        if (v27 == v23) {
                                            u32 v28 = At<u32>((void*)l22, 0x0);
                                            m20 = v28;
                                            break;
                                        } else {
                                            u64 t21 = (u64)(l23 - 0x8ull);
                                            if (l23 != 0x8ull) {
                                                u64 nl22 = (u64)((u64)l22 + 0x8);
                                                u64 nl23 = t21;
                                                l22 = nl22;
                                                l23 = nl23;
                                                continue;
                                            } else {
                                                m20 = 0x2;
                                                break;
                                            }
                                        }
                                    }
                                    m22 = m20;
                                }
                                m24 = m22;
                            }
                            m31 = m24;
                            m29 = r0;
                            m30 = y0;
                            m38 = m31;
                            m36 = m29;
                            m37 = m30;
                            m45 = m38;
                            m43 = m36;
                            m44 = m37;
                        }
                        m52 = m45;
                        m50 = m43;
                        m51 = m44;
                        if (v18 == m52) {
                            m59 = 0x0;
                            break;
                        } else {
                            if ((u64)((u64)l14 + 0x8) != t7) {
                                u64 nl10 = m50;
                                u64 nl11 = m51;
                                u64 nl14 = (u64)((u64)l14 + 0x8);
                                l10 = nl10;
                                l11 = nl11;
                                l14 = nl14;
                                continue;
                            } else {
                                m59 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                    m69 = m59;
                }
                m78 = m69;
            } else {
                m78 = 0xFFFFFFFF;
            }
            m179 = m78;
        } else {
            u64 m91;
            if ((u32)v2 == 0) {
                u64 m81;
                if (v1 != t0) {
                    u64 v29 = At<u64>((void*)v0, 0xB0);
                    u64 t22 = (u64)(v1 - v1);
                    u64 t23 = (u64)(v29 + t22);
                    m81 = t23;
                } else {
                    m81 = (u64)(u64)G_71013CE3C0;
                }
                m91 = m81;
            } else {
                u64 m85;
                u64 l24 = t1;
                u64 l25 = v1;
                for (;;) {
                    u32 v30 = At<u32>((void*)l25, 0x0);
                    if (v30 == 0xAFD50F72u) {
                        if (l25 != t0) {
                            u64 v31 = At<u64>((void*)v0, 0xB0);
                            u64 t24 = (u64)(l25 - v1);
                            u64 t25 = (u64)(v31 + t24);
                            m85 = t25;
                            break;
                        } else {
                            m85 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t26 = (u64)(l24 - 0x4ull);
                        if (l24 != 0x4ull) {
                            u64 nl24 = t26;
                            u64 nl25 = (u64)((u64)l25 + 0x4);
                            l24 = nl24;
                            l25 = nl25;
                            continue;
                        } else {
                            m85 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m91 = m85;
            }
            u32 v32 = At<u32>((void*)m91, 0x0);
            u64 m124;
            u64 m122;
            u64 m123;
            if ((u32)(v32 + 0x1u) == 0) {
                m124 = 0x0;
                m122 = (u64)(u64)self;
                m123 = (u64)(u64)a1;
            } else {
                u64 t27 = (u64)((u64)v32 & 0x1FFFFull);
                u64 t28 = (u64)((u64)(u64)a1 + (t27 << 4));
                u64 t29 = (u64)((u8*)t28) + 0x570160ull;
                u64 v33 = At<u64>((void*)t29, 0x0);
                u64 m117;
                u64 m115;
                u64 m116;
                if (v33 == 0) {
                    m117 = 0x0;
                    m115 = (u64)(u64)self;
                    m116 = (u64)(u64)a1;
                } else {
                    u32 v34 = At<u32>((void*)v33, 0x18);
                    u64 m110;
                    u64 m108;
                    u64 m109;
                    if (v34 != v32) {
                        m110 = 0x0;
                        m108 = (u64)(u64)self;
                        m109 = (u64)(u64)a1;
                    } else {
                        u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                        u32 t30 = (u32)(v35 & 0x6u);
                        u64 m103;
                        u64 m101;
                        u64 m102;
                        if (t30 != 0x2u) {
                            m103 = 0x0;
                            m101 = (u64)(u64)self;
                            m102 = (u64)(u64)a1;
                        } else {
                            u64 v36 = At<u64>((void*)v33, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x10);
                            Pair2 p1 = ((Pair2 (*)(u64))v37)(v33);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 m96;
                            if ((u32)r1 != 0xAFD50F72u) {
                                m96 = 0x0;
                            } else {
                                m96 = v33;
                            }
                            m103 = m96;
                            m101 = r1;
                            m102 = y1;
                        }
                        m110 = m103;
                        m108 = m101;
                        m109 = m102;
                    }
                    m117 = m110;
                    m115 = m108;
                    m116 = m109;
                }
                m124 = m117;
                m122 = m115;
                m123 = m116;
            }
            u64 t31 = (u64)((m124 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m124 + 0x38));
            u32 v38 = At<u32>((void*)v7, 0x8);
            u32 v39 = At<u32>((void*)t31, 0x0);
            u32 m173;
            if ((u32)(v38 & v39) != 0) {
                m173 = 0x0;
            } else {
                u64 v40 = self->mUnk08;
                u32 v41 = (u32)At<u8>((void*)v40, 0x31);
                u32 m167;
                if (v41 != 0) {
                    u64 v42 = (u64)(s32)At<u32>((void*)v40, 0x20);
                    u32 m161;
                    if ((u32)v42 == 0) {
                        m161 = 0xFFFFFFFF;
                    } else {
                        u64 v43 = At<u64>((void*)v40, 0x28);
                        u64 t32 = (u64)(v43 + (v42 << 3));
                        u32 m155;
                        u64 l26 = m122;
                        u64 l27 = m123;
                        u64 l28 = v43;
                        for (;;) {
                            u64 v44 = At<u64>((void*)v0, 0xD0);
                            u64 v45 = (u64)(s32)At<u32>((void*)v0, 0xC8);
                            u64 m134;
                            if ((u32)v45 == 0) {
                                u64 t33 = (u64)(v44 + (v45 << 2));
                                u64 m126;
                                if (v44 == t33) {
                                    m126 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v46 = At<u64>((void*)v0, 0xB0);
                                    u64 t34 = (u64)(v44 - v44);
                                    u64 t35 = (u64)(v46 + t34);
                                    m126 = t35;
                                }
                                m134 = m126;
                            } else {
                                u64 t36 = (u64)(v45 << 2);
                                u64 m131;
                                u64 l29 = v44;
                                u64 l30 = t36;
                                for (;;) {
                                    u32 v47 = At<u32>((void*)l29, 0x0);
                                    if (v47 == 0xAFD50F72u) {
                                        u64 t37 = (u64)(v44 + (v45 << 2));
                                        if (l29 == t37) {
                                            m131 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v48 = At<u64>((void*)v0, 0xB0);
                                            u64 t38 = (u64)(l29 - v44);
                                            u64 t39 = (u64)(v48 + t38);
                                            m131 = t39;
                                            break;
                                        }
                                    } else {
                                        u64 t40 = (u64)(l30 - 0x4ull);
                                        if (l30 != 0x4ull) {
                                            u64 nl29 = (u64)((u64)l29 + 0x4);
                                            u64 nl30 = t40;
                                            l29 = nl29;
                                            l30 = nl30;
                                            continue;
                                        } else {
                                            m131 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m134 = m131;
                            }
                            u32 v49 = At<u32>((void*)m134, 0x0);
                            u32 v50 = At<u32>((void*)l28, 0x4);
                            u32 m152;
                            u64 m150;
                            u64 m151;
                            if ((u32)(v49 + 0x1u) == 0) {
                                m152 = 0x2;
                                m150 = l26;
                                m151 = l27;
                            } else {
                                u64 t41 = (u64)((u64)v49 & 0x1FFFFull);
                                u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
                                u64 v51 = At<u64>((void*)t43, 0x0);
                                u32 m149;
                                u64 m147;
                                u64 m148;
                                if (v51 == 0) {
                                    m149 = 0x2;
                                    m147 = l26;
                                    m148 = l27;
                                } else {
                                    u32 v52 = At<u32>((void*)v51, 0x18);
                                    u32 m146;
                                    u64 m144;
                                    u64 m145;
                                    if (v52 != v49) {
                                        m146 = 0x2;
                                        m144 = l26;
                                        m145 = l27;
                                    } else {
                                        u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
                                        u32 t44 = (u32)(v53 & 0x6u);
                                        u32 m143;
                                        u64 m141;
                                        u64 m142;
                                        if (t44 != 0x2u) {
                                            m143 = 0x2;
                                            m141 = l26;
                                            m142 = l27;
                                        } else {
                                            u64 v54 = At<u64>((void*)v51, 0x0);
                                            u32 v55 = At<u32>((void*)l28, 0x0);
                                            u64 v56 = At<u64>((void*)v54, 0x10);
                                            Pair2 p2 = ((Pair2 (*)(u64))v56)(v51);
                                            u64 r2 = p2.x;
                                            u64 y2 = p2.y;
                                            u32 m140;
                                            if ((u32)r2 != 0xAFD50F72u) {
                                                m140 = 0x2;
                                            } else {
                                                u64 v57 = (u64)(s32)At<u32>((void*)v51, 0x40);
                                                u32 m138;
                                                if ((u32)v57 == 0) {
                                                    m138 = 0x2;
                                                } else {
                                                    u64 v58 = At<u64>((void*)v51, 0x48);
                                                    u64 t45 = (u64)(v57 << 3);
                                                    u32 m136;
                                                    u64 l31 = (u64)((u64)v58 + 0x4);
                                                    u64 l32 = t45;
                                                    for (;;) {
                                                        u32 v59 = At<u32>((void*)l31, -0x4);
                                                        if (v59 == v55) {
                                                            u32 v60 = At<u32>((void*)l31, 0x0);
                                                            m136 = v60;
                                                            break;
                                                        } else {
                                                            u64 t46 = (u64)(l32 - 0x8ull);
                                                            if (l32 != 0x8ull) {
                                                                u64 nl31 = (u64)((u64)l31 + 0x8);
                                                                u64 nl32 = t46;
                                                                l31 = nl31;
                                                                l32 = nl32;
                                                                continue;
                                                            } else {
                                                                m136 = 0x2;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m138 = m136;
                                                }
                                                m140 = m138;
                                            }
                                            m143 = m140;
                                            m141 = r2;
                                            m142 = y2;
                                        }
                                        m146 = m143;
                                        m144 = m141;
                                        m145 = m142;
                                    }
                                    m149 = m146;
                                    m147 = m144;
                                    m148 = m145;
                                }
                                m152 = m149;
                                m150 = m147;
                                m151 = m148;
                            }
                            if (v50 == m152) {
                                m155 = 0x0;
                                break;
                            } else {
                                if ((u64)((u64)l28 + 0x8) != t32) {
                                    u64 nl26 = m150;
                                    u64 nl27 = m151;
                                    u64 nl28 = (u64)((u64)l28 + 0x8);
                                    l26 = nl26;
                                    l27 = nl27;
                                    l28 = nl28;
                                    continue;
                                } else {
                                    m155 = 0xFFFFFFFF;
                                    break;
                                }
                            }
                        }
                        m161 = m155;
                    }
                    m167 = m161;
                } else {
                    m167 = 0xFFFFFFFF;
                }
                m173 = m167;
            }
            m179 = m173;
        }
        m184 = m179;
    }
    return m184;
}
