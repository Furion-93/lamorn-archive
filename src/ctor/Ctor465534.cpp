// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_71002CEEA0(u64, u64, void*, u64) __asm__("Fn_71002CEEA0");
u64 Fn_71004F0108(u64, u64, void*, void*, u64, void*, f32) __asm__("Fn_71004F0108");

struct Obj465534 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
    u32 mUnk28;  // 0x28
};

u64 Init465534(Obj465534* self, u64 a1, u8* a2);

// 0x7100465534
u64 Init465534(Obj465534* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)self->mUnk24;
    u32 v2 = (u32)At<u8>((void*)v0, 0xD1);
    u64 m25;
    u64 m24;
    u64 m23;
    if ((v2 != 0x0u) ? v1 == 0x0u : 1) {
        m25 = v0;
        m24 = a1;
        m23 = (u64)(u64)self;
    } else {
        u32 v3 = self->mUnk28;
        u64 m12;
        u64 m11;
        u64 m10;
        u64 m9;
        u64 m8;
        u64 m7;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v3);
        if (!ent0) {
            m9 = 0x0;  // cold
            m8 = a1;  // cold
            m7 = (u64)(u64)self;  // cold
        } else {
            u64 m6;
            u64 m5;
            u64 m4;
            u64 m3;
            u64 m2;
            u64 m1;
            u64 v4 = (u64)ent0;
            u64 v7 = At<u64>((void*)v4, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x10);
            Pair2 p0 = ((Pair2 (*)(u64))v8)(v4);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 m0;
            if ((u32)r0 != 0xD5DCB013u) {
                m0 = 0x0;
            } else {
                m0 = v4;
            }
            m3 = m0;
            m2 = y0;
            m1 = r0;
            m6 = m3;
            m5 = m2;
            m4 = m1;
            m9 = m6;
            m8 = m5;
            m7 = m4;
        }
        m12 = m9;
        m11 = m8;
        m10 = m7;
        u32 v9 = At<u32>((void*)m12, 0xBC);
        u64 m22;
        u64 m21;
        if ((u32)(v9 + 0x1u) == 0) {
            m22 = m11;
            m21 = m10;
        } else {
            u64 t4 = (u64)((u64)v9 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v10 = At<u64>((void*)t6, 0x0);
            u64 m20;
            u64 m19;
            if (v10 == 0) {
                m20 = m11;
                m19 = m10;
            } else {
                u32 v11 = At<u32>((void*)v10, 0x18);
                u64 m18;
                u64 m17;
                if (v11 != v9) {
                    m18 = m11;
                    m17 = m10;
                } else {
                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t7 = (u32)(v12 & 0x6u);
                    u64 m16;
                    u64 m15;
                    if (t7 != 0x2u) {
                        m16 = m11;
                        m15 = m10;
                    } else {
                        u64 v13 = At<u64>((void*)v10, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        Pair2 p1 = ((Pair2 (*)(u64))v14)(v10);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        u64 m14;
                        u64 m13;
                        if ((u32)r1 != 0x5BA03233u) {
                            m14 = y1;
                            m13 = r1;
                        } else {
                            u32 v15 = At<u32>((void*)m12, 0x18);
                            Pair2 p2 = Fn_71002CEEA0(v10, a1, (u8*)self + 0x18, (u64)v15);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            m14 = y2;
                            m13 = r2;
                        }
                        m16 = m14;
                        m15 = m13;
                    }
                    m18 = m16;
                    m17 = m15;
                }
                m20 = m18;
                m19 = m17;
            }
            m22 = m20;
            m21 = m19;
        }
        u64 v16 = self->mUnk08;
        m25 = v16;
        m24 = m22;
        m23 = m21;
    }
    self->mUnk24 = 0x0;
    u32 v17 = (u32)At<u8>((void*)m25, 0xD1);
    u64 m152;
    if (v17 == 0) {
        u64 v18 = At<u64>(a2, 0x0);
        u32 v19 = At<u32>(a2, 0x8);
        self->mUnk20 = v19;
        self->mUnk18 = v18;
        self->mUnk24 = 0x1;
        m152 = m23;
    } else {
        u32 v20 = self->mUnk28;
        At<u32>(loc4, 0x0) = 0x0;
        u64 m38;
        u64 m37;
        if ((u32)(v20 + 0x1u) == 0) {
            m38 = 0x0;
            m37 = m24;
        } else {
            u64 t8 = (u64)((u64)v20 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v21 = At<u64>((void*)t10, 0x0);
            u64 m35;
            u64 m34;
            if (v21 == 0) {
                m35 = 0x0;
                m34 = m24;
            } else {
                u32 v22 = At<u32>((void*)v21, 0x18);
                u64 m32;
                u64 m31;
                if (v22 != v20) {
                    m32 = 0x0;
                    m31 = m24;
                } else {
                    u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                    u32 t11 = (u32)(v23 & 0x6u);
                    u64 m29;
                    u64 m28;
                    if (t11 != 0x2u) {
                        m29 = 0x0;
                        m28 = m24;
                    } else {
                        u64 v24 = At<u64>((void*)v21, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x10);
                        Pair2 p3 = ((Pair2 (*)(u64))v25)(v21);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u64 m26;
                        if ((u32)r3 != 0xD5DCB013u) {
                            m26 = 0x0;
                        } else {
                            m26 = v21;
                        }
                        m29 = m26;
                        m28 = y3;
                    }
                    m32 = m29;
                    m31 = m28;
                }
                m35 = m32;
                m34 = m31;
            }
            m38 = m35;
            m37 = m34;
        }
        u32 v26 = At<u32>((void*)m38, 0x204);
        u64 m125;
        if ((u32)(v26 + 0x1u) != 0) {
            u32 t12 = (u32)(v26 & 0x1FFFFu);
            u64 t13 = (u64)((u64)a1 + ((u64)(u32)t12 << 4));
            u64 t14 = (u64)((u8*)t13) + 0x570160ull;
            u64 v27 = At<u64>((void*)t14, 0x0);
            if (!(v27 == 0)) {
                u32 v28 = At<u32>((void*)v27, 0x18);
                if (!(v28 != v26)) {
                    u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                    u32 t15 = (u32)(v29 & 0x6u);
                    if (!(t15 != 0x2u)) {
                        u64 v30 = At<u64>((void*)v27, 0x20);
                        if (!(v30 == 0)) {
                            u64 v31 = At<u64>((void*)v30, 0xF0);
                            u64 v32 = (u64)(s32)At<u32>((void*)v30, 0xE8);
                            u64 m50;
                            if ((u32)v32 == 0) {
                                u64 t16 = (u64)&((f32*)(v31))[v32];
                                u64 m39;
                                if (v31 == t16) {
                                    m39 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v33 = At<u64>((void*)v30, 0xB0);
                                    u64 t17 = (u64)(v31 - v31);
                                    u64 t18 = (u64)(v33 + t17);
                                    m39 = t18;
                                }
                                m50 = m39;
                            } else {
                                u64 t19 = (u64)(v32 << 2);
                                u64 m43;
                                u64 l0 = v31;
                                u64 l1 = t19;
                                for (;;) {
                                    u32 v34 = At<u32>((void*)l0, 0x0);
                                    if (v34 == 0xD5DCB013u) {
                                        u64 t20 = (u64)&((f32*)(v31))[v32];
                                        if (l0 == t20) {
                                            m43 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v35 = At<u64>((void*)v30, 0xB0);
                                            u64 t21 = (u64)(l0 - v31);
                                            u64 t22 = (u64)(v35 + t21);
                                            m43 = t22;
                                            break;
                                        }
                                    } else {
                                        u64 t23 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                            u64 nl1 = t23;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m43 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m50 = m43;
                            }
                            u32 v36 = At<u32>((void*)m50, 0x0);
                            if ((u32)(v36 + 0x1u) != 0) {
                                At<u32>(loc4, 0x0) = 0x1;
                                At<u32>(loc4, 0x4) = v36;
                            }
                        }
                    }
                }
            }
            m125 = (u64)v26;
        } else {
            u64 v37 = (u64)(s32)At<u32>((void*)m38, 0x108);
            u64 m122;
            if ((u32)v37 != 0) {
                u64 v38 = At<u64>((void*)m38, 0x1C8);
                u64 t24 = (u64)(v38 + (v37 << 5));
                u64 m95;
                u64 l2 = (u64)v26;
                u64 l3 = m37;
                u64 l4 = t24;
                for (;;) {
                    u64 v39 = At<u64>((void*)m38, 0x1C8);
                    if (l4 == v39) {
                        u32 v40 = At<u32>((void*)m38, 0xC0);
                        u64 t25 = (u64)((u64)v40 & 0x1FFFFull);
                        u64 t26 = (u64)((Stride<16>*)(u64)a1 + t25);
                        u64 t27 = (u64)((u8*)t26) + 0x570160ull;
                        u64 v41 = At<u64>((void*)t27, 0x0);
                        u64 v42 = At<u64>((void*)v41, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x10);
                        ((void (*)(u64))v43)(v41);
                        u32 v44 = At<u32>((void*)v41, 0x120);
                        if ((u32)(v44 + 0x1u) == 0) {
                            m95 = (u64)v44;
                            break;
                        } else {
                            u32 t28 = (u32)(v44 & 0x1FFFFu);
                            u64 t29 = (u64)((u64)a1 + ((u64)(u32)t28 << 4));
                            u64 t30 = (u64)((u8*)t29) + 0x570160ull;
                            u64 v45 = At<u64>((void*)t30, 0x0);
                            if (v45 == 0) {
                                m95 = (u64)v44;
                                break;
                            } else {
                                u32 v46 = At<u32>((void*)v45, 0x18);
                                if (v46 != v44) {
                                    m95 = (u64)v44;
                                    break;
                                } else {
                                    u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                                    u32 t31 = (u32)(v47 & 0x6u);
                                    if (t31 != 0x2u) {
                                        m95 = (u64)v44;
                                        break;
                                    } else {
                                        u64 v48 = At<u64>((void*)v45, 0x20);
                                        if (v48 == 0) {
                                            m95 = (u64)v44;
                                            break;
                                        } else {
                                            u64 v49 = At<u64>((void*)v48, 0xF0);
                                            u64 v50 = (u64)(s32)At<u32>((void*)v48, 0xE8);
                                            u64 m74;
                                            if ((u32)v50 == 0) {
                                                u64 t32 = (u64)&((f32*)(v49))[v50];
                                                u64 m63;
                                                if (v49 == t32) {
                                                    m63 = (u64)(u64)G_71013CE3C0;
                                                } else {
                                                    u64 v51 = At<u64>((void*)v48, 0xB0);
                                                    u64 t33 = (u64)(v49 - v49);
                                                    u64 t34 = (u64)(v51 + t33);
                                                    m63 = t34;
                                                }
                                                m74 = m63;
                                            } else {
                                                u64 t35 = (u64)(v50 << 2);
                                                u64 m67;
                                                u64 l5 = v49;
                                                u64 l6 = t35;
                                                for (;;) {
                                                    u32 v52 = At<u32>((void*)l5, 0x0);
                                                    if (v52 == 0xD5DCB013u) {
                                                        u64 t36 = (u64)&((f32*)(v49))[v50];
                                                        if (l5 == t36) {
                                                            m67 = (u64)(u64)G_71013CE3C0;
                                                            break;
                                                        } else {
                                                            u64 v53 = At<u64>((void*)v48, 0xB0);
                                                            u64 t37 = (u64)(l5 - v49);
                                                            u64 t38 = (u64)(v53 + t37);
                                                            m67 = t38;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t39 = (u64)(l6 - 0x4ull);
                                                        if (l6 != 0x4ull) {
                                                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                                            u64 nl6 = t39;
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            continue;
                                                        } else {
                                                            m67 = (u64)(u64)G_71013CE3C0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m74 = m67;
                                            }
                                            u32 v54 = At<u32>((void*)m74, 0x0);
                                            if ((u32)(v54 + 0x1u) != 0) {
                                                At<u32>(loc4, 0x0) = 0x1;
                                                At<u32>(loc4, 0x4) = v54;
                                                m95 = (u64)v44;
                                                break;
                                            } else {
                                                m95 = (u64)v44;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v55 = At<u64>((void*)l4, -0x20);
                        u64 v56 = At<u64>((void*)l4, -0x18);
                        u64 v57 = At<u64>((void*)l4, -0x10);
                        u64 t40 = (u64)(v55 + (u64)((s64)v57 >> 1));
                        u64 m78;
                        if ((((u32)v57 >> 0) & 1) == 0) {
                            m78 = v56;
                        } else {
                            u64 v58 = At<u64>((void*)t40, 0x0);
                            u64 t41 = (u64)((u8*)v58) + v56;
                            u64 v59 = At<u64>((void*)t41, 0x0);
                            m78 = v59;
                        }
                        Pair2 p5 = ((Pair2 (*)(u64, u64))m78)(t40, a1);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        if ((u32)((u32)r5 + 0x1u) != 0) {
                            u32 t42 = (u32)((u32)r5 & 0x1FFFFu);
                            u64 t43 = (u64)((u64)a1 + ((u64)(u32)t42 << 4));
                            u64 t44 = (u64)((u8*)t43) + 0x570160ull;
                            u64 v60 = At<u64>((void*)t44, 0x0);
                            if (v60 == 0) {
                                m95 = r5;
                                break;
                            } else {
                                u32 v61 = At<u32>((void*)v60, 0x18);
                                if (v61 != (u32)r5) {
                                    m95 = r5;
                                    break;
                                } else {
                                    u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                                    u32 t45 = (u32)(v62 & 0x6u);
                                    if (t45 != 0x2u) {
                                        m95 = r5;
                                        break;
                                    } else {
                                        u64 v63 = At<u64>((void*)v60, 0x20);
                                        if (v63 == 0) {
                                            m95 = r5;
                                            break;
                                        } else {
                                            u64 v64 = At<u64>((void*)v63, 0xF0);
                                            u64 v65 = (u64)(s32)At<u32>((void*)v63, 0xE8);
                                            u64 m91;
                                            if ((u32)v65 == 0) {
                                                u64 t46 = (u64)&((f32*)(v64))[v65];
                                                u64 m80;
                                                if (v64 == t46) {
                                                    m80 = (u64)(u64)G_71013CE3C0;
                                                } else {
                                                    u64 v66 = At<u64>((void*)v63, 0xB0);
                                                    u64 t47 = (u64)(v64 - v64);
                                                    u64 t48 = (u64)(v66 + t47);
                                                    m80 = t48;
                                                }
                                                m91 = m80;
                                            } else {
                                                u64 t49 = (u64)(v65 << 2);
                                                u64 m84;
                                                u64 l7 = v64;
                                                u64 l8 = t49;
                                                for (;;) {
                                                    u32 v67 = At<u32>((void*)l7, 0x0);
                                                    if (v67 == 0xD5DCB013u) {
                                                        u64 t50 = (u64)&((f32*)(v64))[v65];
                                                        if (l7 == t50) {
                                                            m84 = (u64)(u64)G_71013CE3C0;
                                                            break;
                                                        } else {
                                                            u64 v68 = At<u64>((void*)v63, 0xB0);
                                                            u64 t51 = (u64)(l7 - v64);
                                                            u64 t52 = (u64)(v68 + t51);
                                                            m84 = t52;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t53 = (u64)(l8 - 0x4ull);
                                                        if (l8 != 0x4ull) {
                                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                                            u64 nl8 = t53;
                                                            l7 = nl7;
                                                            l8 = nl8;
                                                            continue;
                                                        } else {
                                                            m84 = (u64)(u64)G_71013CE3C0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m91 = m84;
                                            }
                                            u32 v69 = At<u32>((void*)m91, 0x0);
                                            if ((u32)(v69 + 0x1u) != 0) {
                                                At<u32>(loc4, 0x0) = 0x1;
                                                At<u32>(loc4, 0x4) = v69;
                                                m95 = r5;
                                                break;
                                            } else {
                                                m95 = r5;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 nl2 = r5;
                            u64 nl3 = y5;
                            u64 nl4 = (u64)(u64)(u8*)l4 - 0x20;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        }
                    }
                }
                m122 = m95;
            } else {
                u32 v70 = At<u32>((void*)m38, 0xC0);
                u64 t54 = (u64)((u64)v70 & 0x1FFFFull);
                u64 t55 = (u64)((Stride<16>*)(u64)a1 + t54);
                u64 t56 = (u64)((u8*)t55) + 0x570160ull;
                u64 v71 = At<u64>((void*)t56, 0x0);
                u64 v72 = At<u64>((void*)v71, 0x0);
                u64 v73 = At<u64>((void*)v72, 0x10);
                ((void (*)(u64))v73)(v71);
                u32 v74 = At<u32>((void*)v71, 0x120);
                if (!((u32)(v74 + 0x1u) == 0)) {
                    u32 t57 = (u32)(v74 & 0x1FFFFu);
                    u64 t58 = (u64)((u64)a1 + ((u64)(u32)t57 << 4));
                    u64 t59 = (u64)((u8*)t58) + 0x570160ull;
                    u64 v75 = At<u64>((void*)t59, 0x0);
                    if (!(v75 == 0)) {
                        u32 v76 = At<u32>((void*)v75, 0x18);
                        if (!(v76 != v74)) {
                            u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
                            u32 t60 = (u32)(v77 & 0x6u);
                            if (!(t60 != 0x2u)) {
                                u64 v78 = At<u64>((void*)v75, 0x20);
                                if (!(v78 == 0)) {
                                    u64 v79 = At<u64>((void*)v78, 0xF0);
                                    u64 v80 = (u64)(s32)At<u32>((void*)v78, 0xE8);
                                    u64 m109;
                                    if ((u32)v80 == 0) {
                                        u64 t61 = (u64)&((f32*)(v79))[v80];
                                        u64 m98;
                                        if (v79 == t61) {
                                            m98 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v81 = At<u64>((void*)v78, 0xB0);
                                            u64 t62 = (u64)(v79 - v79);
                                            u64 t63 = (u64)(v81 + t62);
                                            m98 = t63;
                                        }
                                        m109 = m98;
                                    } else {
                                        u64 t64 = (u64)(v80 << 2);
                                        u64 m102;
                                        u64 l9 = v79;
                                        u64 l10 = t64;
                                        for (;;) {
                                            u32 v82 = At<u32>((void*)l9, 0x0);
                                            if (v82 == 0xD5DCB013u) {
                                                u64 t65 = (u64)&((f32*)(v79))[v80];
                                                if (l9 == t65) {
                                                    m102 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                } else {
                                                    u64 v83 = At<u64>((void*)v78, 0xB0);
                                                    u64 t66 = (u64)(l9 - v79);
                                                    u64 t67 = (u64)(v83 + t66);
                                                    m102 = t67;
                                                    break;
                                                }
                                            } else {
                                                u64 t68 = (u64)(l10 - 0x4ull);
                                                if (l10 != 0x4ull) {
                                                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                                    u64 nl10 = t68;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    continue;
                                                } else {
                                                    m102 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m109 = m102;
                                    }
                                    u32 v84 = At<u32>((void*)m109, 0x0);
                                    if ((u32)(v84 + 0x1u) != 0) {
                                        At<u32>(loc4, 0x0) = 0x1;
                                        At<u32>(loc4, 0x4) = v84;
                                    }
                                }
                            }
                        }
                    }
                }
                m122 = (u64)v74;
            }
            m125 = m122;
        }
        u32 v85 = At<u32>((void*)m38, 0xBC);
        u32 m145;
        u64 m142;
        if ((u32)(v85 + 0x1u) == 0) {
            m145 = 0x0;
            m142 = m125;
        } else {
            u64 t69 = (u64)((u64)v85 & 0x1FFFFull);
            u64 t70 = (u64)((Stride<16>*)(u64)a1 + t69);
            u64 t71 = (u64)((u8*)t70) + 0x570160ull;
            u64 v86 = At<u64>((void*)t71, 0x0);
            u32 m141;
            u64 m138;
            if (v86 == 0) {
                m141 = 0x0;
                m138 = m125;
            } else {
                u32 v87 = At<u32>((void*)v86, 0x18);
                u32 m137;
                u64 m134;
                if (v87 != v85) {
                    m137 = 0x0;
                    m134 = m125;
                } else {
                    u32 v88 = (u32)At<u8>((void*)v86, 0x1C);
                    u32 t72 = (u32)(v88 & 0x6u);
                    u32 m133;
                    u64 m130;
                    if (t72 != 0x2u) {
                        m133 = 0x0;
                        m130 = m125;
                    } else {
                        u64 v89 = self->mUnk08;
                        u64 v90 = At<u64>((void*)v86, 0x0);
                        f32 v91 = At<f32>((void*)v89, 0xC4);
                        u64 v92 = At<u64>((void*)v90, 0x10);
                        u64 r7 = ((u64 (*)(u64))v92)(v86);
                        u32 m129;
                        u64 m127;
                        if ((u32)r7 != 0x5BA03233u) {
                            m129 = 0x0;
                            m127 = r7;
                        } else {
                            u32 v93 = At<u32>((void*)m38, 0x18);
                            u64 r8 = Fn_71004F0108(v86, a1, a2, (u8*)v89 + 0x1C, (u64)v93, (loc4 + 0x0), v91);
                            m129 = 0x1;
                            m127 = r8;
                        }
                        m133 = m129;
                        m130 = m127;
                    }
                    m137 = m133;
                    m134 = m130;
                }
                m141 = m137;
                m138 = m134;
            }
            m145 = m141;
            m142 = m138;
        }
        u32 t73 = (u32)(m145 & (u32)m142);
        if (((t73 >> 0) & 1) != 0) {
            u64 v94 = At<u64>(a2, 0x0);
            u32 v95 = At<u32>(a2, 0x8);
            self->mUnk18 = v94;
            u32 v96 = (u32)self->mUnk24;
            self->mUnk20 = v95;
            if (!(v96 != 0)) {
                self->mUnk24 = 0x1;
            }
        } else {
            u64 v97 = self->mUnk08;
            u32 v98 = (u32)At<u8>((void*)v97, 0xD2);
            if (!(v98 != 0)) {
                u64 v99 = At<u64>(a2, 0x0);
                u32 v100 = At<u32>(a2, 0x8);
                self->mUnk18 = v99;
                u32 v101 = (u32)self->mUnk24;
                self->mUnk20 = v100;
                if (!(v101 != 0)) {
                    self->mUnk24 = 0x1;
                }
            }
        }
        m152 = m142;
    }
    return m152;
}
