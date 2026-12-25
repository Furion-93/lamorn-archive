// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_SortedU32Map_FindOrInsert(void*, void*, void*) __asm__("_ZN12SortedU32Map12FindOrInsertEPKjPKm");

struct Obj1CDB60 {
    u8 mData[1];
};

u64 Init1CDB60(Obj1CDB60* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001CDB60
u64 Init1CDB60(Obj1CDB60* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x78];
    u64 t0 = (u64)(self) + 0x6F0178ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x60);
    u64 m86;
    if ((u32)v1 == 0) {
        m86 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x68);
        u64 t1 = (u64)(v2 + (v1 << 4));
        u64 t2 = (u64)(v1 << 4);
        u64 m81;
        u64 l0 = v2;
        u64 l1 = t2;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x0);
            if (v3 == 0) {
                u64 t3 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m81 = (u64)(u64)self;
                    break;
                }
            } else {
                u64 v4 = At<u64>((void*)v3, 0x10);
                if (v4 != 0) {
                    At<void*>(loc8, 0x0) = (u8*)self + 0x570160;
                    At<void*>(loc8, 0x8) = (u8*)v3 + 0x10;
                    u64 m74;
                    f32 l2 = f0;
                    f32 l3 = f5;
                    f32 l4 = f6;
                    f32 l5 = f7;
                    u64 l6 = (u64)(u64)self;
                    u64 l7 = (u64)(u64)a1;
                    u64 l8 = (u64)(u64)a2;
                    u64 l9 = l0;
                    u64 l10 = v4;
                    u64 l11 = a3;
                    u64 l12 = a4;
                    u64 l13 = a5;
                    u64 l14 = a6;
                    u64 l15 = a7;
                    for (;;) {
                        u64 v5 = At<u64>(loc8, 0x8);
                        u64 rt1 = l10 + 0x40;
                        u64 t4 = (u64)((l10 != 0x0ull) ? rt1 : v5);
                        u64 v6 = At<u64>((void*)t4, 0x0);
                        u32 m4;
                        u64 m3;
                        u64 m5;
                        if (v6 == 0) {
                            u32 m1;
                            u64 m0;
                            u64 m2;
                            u64 l16 = l9;
                            for (;;) {
                                if ((u64)(u64)((u8*)l16 + 0x10) == t1) {
                                    m1 = 0x1;
                                    m0 = t1;
                                    m2 = 0x0;
                                    break;
                                } else {
                                    u64 v7 = At<u64>((void*)l16, 0x10);
                                    if (v7 == 0) {
                                        l16 = (u64)(u64)(u8*)l16 + 0x10;
                                        continue;
                                    } else {
                                        u64 v8 = At<u64>((void*)v7, 0x10);
                                        if (v8 == 0) {
                                            l16 = (u64)(u64)(u8*)l16 + 0x10;
                                            continue;
                                        } else {
                                            At<void*>(loc8, 0x8) = (u8*)v7 + 0x10;
                                            m1 = 0x0;
                                            m0 = (u64)(u64)(u8*)l16 + 0x10;
                                            m2 = v8;
                                            break;
                                        }
                                    }
                                }
                            }
                            m4 = m1;
                            m3 = m0;
                            m5 = m2;
                        } else {
                            m4 = 0x0;
                            m3 = l9;
                            m5 = v6;
                        }
                        u64 v9 = At<u64>((void*)l10, 0x20);
                        u64 rt0 = v9 + 0x18;
                        u64 t5 = (u64)((v9 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : rt0);
                        u32 v10 = At<u32>((void*)t5, 0x0);
                        u64 m70;
                        u64 m71;
                        if (v10 == (u32)a3) {
                            m70 = l6;
                            m71 = l7;
                        } else {
                            u32 v11 = (u32)At<u8>((void*)l10, 0x1C);
                            u32 t6 = (u32)(v11 & 0xF8u);
                            u64 m66;
                            u64 m67;
                            if (t6 != 0xD8u) {
                                m66 = l6;
                                m67 = l7;
                            } else {
                                u64 v12 = At<u64>((void*)v9, 0x38);
                                f32 v13 = At<f32>(a2, 0x0);
                                f32 v14 = At<f32>(a2, 0x4);
                                f32 v15 = At<f32>((void*)v12, 0x3C);
                                f32 v16 = At<f32>((void*)v12, 0x40);
                                f32 t7 = v16 - v14;
                                f32 v17 = At<f32>(a2, 0x8);
                                f32 t8 = v15 - v13;
                                f32 v18 = At<f32>((void*)v12, 0x44);
                                f32 t9 = t7 * t7;
                                f32 t10 = v18 - v17;
                                f32 t11 = __builtin_elementwise_fma(t8, t8, t9);
                                f32 t12 = __builtin_elementwise_fma(t10, t10, t11);
                                u64 m63;
                                u64 m64;
                                if (t12 > f0) {
                                    m63 = l6;
                                    m64 = l7;
                                } else {
                                    u64 v19 = At<u64>((void*)v9, 0xF0);
                                    u64 v20 = (u64)(s32)At<u32>((void*)v9, 0xE8);
                                    u64 m16;
                                    if ((u32)v20 == 0) {
                                        u64 t13 = (u64)(v19 + (v20 << 2));
                                        u64 m6;
                                        if (v19 == t13) {
                                            m6 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v21 = At<u64>((void*)v9, 0xB0);
                                            u64 t14 = (u64)(v19 - v19);
                                            u64 t15 = (u64)(v21 + t14);
                                            m6 = t15;
                                        }
                                        m16 = m6;
                                    } else {
                                        u64 t16 = (u64)(v20 << 2);
                                        u64 m12;
                                        u64 l17 = v19;
                                        u64 l18 = t16;
                                        for (;;) {
                                            u32 v22 = At<u32>((void*)l17, 0x0);
                                            if (v22 == 0x52BFD9ADu) {
                                                u64 t17 = (u64)&((f32*)(v19))[v20];
                                                if ((u8*)l17 == (u8*)t17) {
                                                    m12 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                } else {
                                                    u64 v23 = At<u64>((void*)v9, 0xB0);
                                                    u64 t18 = (u64)(l17 - v19);
                                                    u64 t19 = (u64)(v23 + t18);
                                                    m12 = t19;
                                                    break;
                                                }
                                            } else {
                                                u64 t20 = (u64)(l18 - 0x4ull);
                                                if (l18 != 0x4ull) {
                                                    u64 nl17 = (u64)(u64)(u8*)l17 + 0x4;
                                                    u64 nl18 = t20;
                                                    l17 = nl17;
                                                    l18 = nl18;
                                                    continue;
                                                } else {
                                                    m12 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m16 = m12;
                                    }
                                    u32 v24 = At<u32>((void*)m16, 0x0);
                                    u64 m60;
                                    u64 m61;
                                    if ((u32)(v24 + 0x1u) == 0) {
                                        u32 v25 = At<u32>(a1, 0x0);
                                        u32 v26 = At<u32>(a1, 0x4);
                                        u64 m19;
                                        u64 m20;
                                        if (v25 >= v26) {
                                            m19 = l6;
                                            m20 = l7;
                                        } else {
                                            u64 v27 = At<u64>((void*)l10, 0x20);
                                            void* m18;
                                            if (v27 != 0) {
                                                m18 = (u8*)v27 + 0x18;
                                            } else {
                                                m18 = G_71013CE3C0;
                                            }
                                            u32 v28 = At<u32>((void*)m18, 0x0);
                                            At<u32>(loc18, 0x0) = v28;
                                            At<u32>(loc18, 0x4) = 0x0;
                                            At<u32>(loc18, 0x14) = v28;
                                            Pair2 p0 = Fn_SortedU32Map_FindOrInsert(a1, (loc18 + 0x14), (loc18 + 0x0));
                                            u64 r0 = p0.x;
                                            u64 y0 = p0.y;
                                            m19 = r0;
                                            m20 = y0;
                                        }
                                        m60 = m19;
                                        m61 = m20;
                                    } else {
                                        u64 v29 = At<u64>(loc8, 0x0);
                                        u64 t21 = (u64)((u64)v24 & 0x1FFFFull);
                                        u64 t22 = (u64)(t21 << 4);
                                        u64 t23 = (u64)((u8*)v29) + t22;
                                        u64 v30 = At<u64>((void*)t23, 0x0);
                                        u64 m57;
                                        u64 m58;
                                        if (v30 == 0) {
                                            u32 v31 = At<u32>(a1, 0x0);
                                            u32 v32 = At<u32>(a1, 0x4);
                                            u64 m22;
                                            u64 m23;
                                            if (v31 >= v32) {
                                                m22 = l6;
                                                m23 = l7;
                                            } else {
                                                u64 v33 = At<u64>((void*)l10, 0x20);
                                                void* m21;
                                                if (v33 != 0) {
                                                    m21 = (u8*)v33 + 0x18;
                                                } else {
                                                    m21 = G_71013CE3C0;
                                                }
                                                u32 v34 = At<u32>((void*)m21, 0x0);
                                                At<u32>(loc18, 0x0) = v34;
                                                At<u32>(loc18, 0x4) = 0x0;
                                                At<u32>(loc18, 0x14) = v34;
                                                Pair2 p1 = Fn_SortedU32Map_FindOrInsert(a1, (loc18 + 0x14), (loc18 + 0x0));
                                                u64 r1 = p1.x;
                                                u64 y1 = p1.y;
                                                m22 = r1;
                                                m23 = y1;
                                            }
                                            m57 = m22;
                                            m58 = m23;
                                        } else {
                                            u32 v35 = At<u32>((void*)v30, 0x18);
                                            u64 m54;
                                            u64 m55;
                                            if (v35 != v24) {
                                                u32 v36 = At<u32>(a1, 0x0);
                                                u32 v37 = At<u32>(a1, 0x4);
                                                u64 m25;
                                                u64 m26;
                                                if (v36 >= v37) {
                                                    m25 = l6;
                                                    m26 = l7;
                                                } else {
                                                    u64 v38 = At<u64>((void*)l10, 0x20);
                                                    void* m24;
                                                    if (v38 != 0) {
                                                        m24 = (u8*)v38 + 0x18;
                                                    } else {
                                                        m24 = G_71013CE3C0;
                                                    }
                                                    u32 v39 = At<u32>((void*)m24, 0x0);
                                                    At<u32>(loc18, 0x0) = v39;
                                                    At<u32>(loc18, 0x4) = 0x0;
                                                    At<u32>(loc18, 0x14) = v39;
                                                    Pair2 p2 = Fn_SortedU32Map_FindOrInsert(a1, (loc18 + 0x14), (loc18 + 0x0));
                                                    u64 r2 = p2.x;
                                                    u64 y2 = p2.y;
                                                    m25 = r2;
                                                    m26 = y2;
                                                }
                                                m54 = m25;
                                                m55 = m26;
                                            } else {
                                                u32 v40 = (u32)At<u8>((void*)v30, 0x1C);
                                                u32 t24 = (u32)(v40 & 0x6u);
                                                u64 m51;
                                                u64 m52;
                                                if (t24 != 0x2u) {
                                                    u32 v41 = At<u32>(a1, 0x0);
                                                    u32 v42 = At<u32>(a1, 0x4);
                                                    u64 m28;
                                                    u64 m29;
                                                    if (v41 >= v42) {
                                                        m28 = l6;
                                                        m29 = l7;
                                                    } else {
                                                        u64 v43 = At<u64>((void*)l10, 0x20);
                                                        void* m27;
                                                        if (v43 != 0) {
                                                            m27 = (u8*)v43 + 0x18;
                                                        } else {
                                                            m27 = G_71013CE3C0;
                                                        }
                                                        u32 v44 = At<u32>((void*)m27, 0x0);
                                                        At<u32>(loc18, 0x0) = v44;
                                                        At<u32>(loc18, 0x4) = 0x0;
                                                        At<u32>(loc18, 0x14) = v44;
                                                        Pair2 p3 = Fn_SortedU32Map_FindOrInsert(a1, (loc18 + 0x14), (loc18 + 0x0));
                                                        u64 r3 = p3.x;
                                                        u64 y3 = p3.y;
                                                        m28 = r3;
                                                        m29 = y3;
                                                    }
                                                    m51 = m28;
                                                    m52 = m29;
                                                } else {
                                                    u64 v45 = At<u64>((void*)v30, 0x0);
                                                    u64 v46 = At<u64>((void*)v45, 0x10);
                                                    Pair2 p4 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32))v46)(v30, t12, t7, t10, v17, t9);
                                                    u64 r4 = p4.x;
                                                    u64 y4 = p4.y;
                                                    u64 m48;
                                                    u64 m49;
                                                    if ((u32)r4 != 0x52BFD9ADu) {
                                                        u32 v47 = At<u32>(a1, 0x0);
                                                        u32 v48 = At<u32>(a1, 0x4);
                                                        u64 m31;
                                                        u64 m32;
                                                        if (v47 >= v48) {
                                                            m31 = r4;
                                                            m32 = y4;
                                                        } else {
                                                            u64 v49 = At<u64>((void*)l10, 0x20);
                                                            void* m30;
                                                            if (v49 != 0) {
                                                                m30 = (u8*)v49 + 0x18;
                                                            } else {
                                                                m30 = G_71013CE3C0;
                                                            }
                                                            u32 v50 = At<u32>((void*)m30, 0x0);
                                                            At<u32>(loc18, 0x0) = v50;
                                                            At<u32>(loc18, 0x4) = 0x0;
                                                            At<u32>(loc18, 0x14) = v50;
                                                            Pair2 p5 = Fn_SortedU32Map_FindOrInsert(a1, (loc18 + 0x14), (loc18 + 0x0));
                                                            u64 r5 = p5.x;
                                                            u64 y5 = p5.y;
                                                            m31 = r5;
                                                            m32 = y5;
                                                        }
                                                        m48 = m31;
                                                        m49 = m32;
                                                    } else {
                                                        u64 v51 = At<u64>((void*)v30, 0x0);
                                                        u64 v52 = At<u64>((void*)v51, 0x10);
                                                        Pair2 p6 = ((Pair2 (*)(u64))v52)(v30);
                                                        u64 r6 = p6.x;
                                                        u64 y6 = p6.y;
                                                        u64 m45;
                                                        u64 m46;
                                                        if ((u32)r6 != 0x52BFD9ADu) {
                                                            u32 v53 = At<u32>(a1, 0x0);
                                                            u32 v54 = At<u32>(a1, 0x4);
                                                            u64 m34;
                                                            u64 m35;
                                                            if (v53 >= v54) {
                                                                m34 = r6;
                                                                m35 = y6;
                                                            } else {
                                                                u64 v55 = At<u64>((void*)l10, 0x20);
                                                                void* m33;
                                                                if (v55 != 0) {
                                                                    m33 = (u8*)v55 + 0x18;
                                                                } else {
                                                                    m33 = G_71013CE3C0;
                                                                }
                                                                u32 v56 = At<u32>((void*)m33, 0x0);
                                                                At<u32>(loc18, 0x0) = v56;
                                                                At<u32>(loc18, 0x4) = 0x0;
                                                                At<u32>(loc18, 0x14) = v56;
                                                                Pair2 p7 = Fn_SortedU32Map_FindOrInsert(a1, (loc18 + 0x14), (loc18 + 0x0));
                                                                u64 r7 = p7.x;
                                                                u64 y7 = p7.y;
                                                                m34 = r7;
                                                                m35 = y7;
                                                            }
                                                            m45 = m34;
                                                            m46 = m35;
                                                        } else {
                                                            u32 v57 = (u32)At<u8>((void*)v30, 0x75);
                                                            u64 m42;
                                                            u64 m43;
                                                            if (v57 != 0) {
                                                                m42 = r6;
                                                                m43 = y6;
                                                            } else {
                                                                u32 v58 = (u32)At<u8>((void*)v30, 0x76);
                                                                u64 m39;
                                                                u64 m40;
                                                                if (v58 != 0) {
                                                                    m39 = r6;
                                                                    m40 = y6;
                                                                } else {
                                                                    u32 v59 = At<u32>(a1, 0x0);
                                                                    u32 v60 = At<u32>(a1, 0x4);
                                                                    u64 m37;
                                                                    u64 m38;
                                                                    if (v59 >= v60) {
                                                                        m37 = r6;
                                                                        m38 = y6;
                                                                    } else {
                                                                        u64 v61 = At<u64>((void*)l10, 0x20);
                                                                        void* m36;
                                                                        if (v61 != 0) {
                                                                            m36 = (u8*)v61 + 0x18;
                                                                        } else {
                                                                            m36 = G_71013CE3C0;
                                                                        }
                                                                        u32 v62 = At<u32>((void*)m36, 0x0);
                                                                        At<u32>(loc18, 0x0) = v62;
                                                                        At<u32>(loc18, 0x4) = 0x0;
                                                                        At<u32>(loc18, 0x14) = v62;
                                                                        Pair2 p8 = Fn_SortedU32Map_FindOrInsert(a1, (loc18 + 0x14), (loc18 + 0x0));
                                                                        u64 r8 = p8.x;
                                                                        u64 y8 = p8.y;
                                                                        m37 = r8;
                                                                        m38 = y8;
                                                                    }
                                                                    m39 = m37;
                                                                    m40 = m38;
                                                                }
                                                                m42 = m39;
                                                                m43 = m40;
                                                            }
                                                            m45 = m42;
                                                            m46 = m43;
                                                        }
                                                        m48 = m45;
                                                        m49 = m46;
                                                    }
                                                    m51 = m48;
                                                    m52 = m49;
                                                }
                                                m54 = m51;
                                                m55 = m52;
                                            }
                                            m57 = m54;
                                            m58 = m55;
                                        }
                                        m60 = m57;
                                        m61 = m58;
                                    }
                                    m63 = m60;
                                    m64 = m61;
                                }
                                m66 = m63;
                                m67 = m64;
                            }
                            m70 = m66;
                            m71 = m67;
                        }
                        if (m4 == 0) {
                            u64 nl6 = m70;
                            u64 nl7 = m71;
                            u64 nl9 = m3;
                            u64 nl10 = m5;
                            l6 = nl6;
                            l7 = nl7;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m74 = m70;
                            break;
                        }
                    }
                    m81 = m74;
                    break;
                } else {
                    u64 t25 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t25;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m81 = (u64)(u64)self;
                        break;
                    }
                }
            }
        }
        m86 = m81;
    }
    return m86;
}
