// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_710026D6C8(void*) __asm__("_ZN7HitHalfD2Ev");
Pair2 Fn_710073F3DC(u64, void*, void*, void*, void*, void*, void*, void*, void*, u64) __asm__("_ZN9HitDamage10DealToPartEP12StateContextRKjS3_S3_PK13OptionalPlaceS4_8DelegateIFvS1_RK12DamageSourceRK12HealthResultEES7_IFvS1_RK10DamageInfoSA_RK13DamageOutcomeEEi");
Result Fn_Get155118(u64, void*, u64, u64) __asm__("_Z9Get155118P9Obj155118mmm");
u64 Fn_b5_Object2FD6F4(u64) __asm__("_ZN2b512Object2FD6F4D1Ev");

struct Obj154BE0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100154BE0(Obj154BE0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100154BE0");

// 0x7100154BE0
u64 Fn_7100154BE0(Obj154BE0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc28[0xF68];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m458;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x1CD8u);
        At<u64>(loc18, 0x0) = t0;
        u64 m438;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = (u64)(u64)a2;
        u64 l11 = v1;
        u64 l12 = 0xBDE4AB05;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u32 v2 = At<u32>((void*)l11, 0x1CB8);
            u64 m377;
            u64 m374;
            u64 m375;
            if ((u32)(v2 + 0x1u) == 0) {
                At<void*>(loc18, 0x8) = (u8*)l11 + 0xE58;
                m377 = 0x0;
                m374 = l8;
                m375 = l9;
            } else {
                u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v3 = At<u64>((void*)t3, 0x0);
                u64 m372;
                u64 m369;
                u64 m370;
                if (v3 == 0) {
                    At<void*>(loc18, 0x8) = (u8*)l11 + 0xE58;
                    m372 = 0x0;
                    m369 = l8;
                    m370 = l9;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    u64 m367;
                    u64 m364;
                    u64 m365;
                    if (v4 != v2) {
                        At<void*>(loc18, 0x8) = (u8*)l11 + 0xE58;
                        m367 = 0x0;
                        m364 = l8;
                        m365 = l9;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t4 = (u32)(v5 & 0x6u);
                        u64 m362;
                        u64 m359;
                        u64 m360;
                        if (t4 != 0x2u) {
                            At<void*>(loc18, 0x8) = (u8*)l11 + 0xE58;
                            m362 = 0x0;
                            m359 = l8;
                            m360 = l9;
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x20);
                            At<void*>(loc18, 0x8) = (u8*)l11 + 0xE58;
                            u64 v7 = At<u64>((void*)l11, 0x1C38);
                            u64 m355;
                            u64 m356;
                            if ((v6 != 0x0ull) ? v7 == 0x1ull : 1) {
                                m355 = l8;
                                m356 = l9;
                            } else {
                                u64 v8 = At<u64>((void*)v6, 0xD0);
                                u64 v9 = (u64)(s32)At<u32>((void*)v6, 0xC8);
                                u64 m9;
                                if ((u32)v9 == 0) {
                                    u64 t5 = (u64)(v8 + (v9 << 2));
                                    u64 m1;
                                    if (v8 == t5) {
                                        m1 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v10 = At<u64>((void*)v6, 0xB0);
                                        u64 t6 = (u64)(v8 - v8);
                                        u64 t7 = (u64)(v10 + t6);
                                        m1 = t7;
                                    }
                                    m9 = m1;
                                } else {
                                    u64 t8 = (u64)(v9 << 2);
                                    u64 m6;
                                    u64 l18 = v8;
                                    u64 l19 = t8;
                                    for (;;) {
                                        u32 v11 = At<u32>((void*)l18, 0x0);
                                        if (v11 == (u32)l12) {
                                            u64 t9 = (u64)&((f32*)(v8))[v9];
                                            if ((u8*)l18 == (u8*)t9) {
                                                m6 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v12 = At<u64>((void*)v6, 0xB0);
                                                u64 t10 = (u64)(l18 - v8);
                                                u64 t11 = (u64)(v12 + t10);
                                                m6 = t11;
                                                break;
                                            }
                                        } else {
                                            u64 t12 = (u64)(l19 - 0x4ull);
                                            if (l19 != 0x4ull) {
                                                u64 nl18 = (u64)((u64)l18 + 0x4);
                                                u64 nl19 = t12;
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            } else {
                                                m6 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m9 = m6;
                                }
                                u32 v13 = At<u32>((void*)m9, 0x0);
                                u64 m38;
                                u64 m36;
                                u64 m37;
                                if ((u32)(v13 + 0x1u) == 0) {
                                    m38 = 0x0;
                                    m36 = l8;
                                    m37 = l9;
                                } else {
                                    u64 t13 = (u64)((u64)v13 & 0x1FFFFull);
                                    u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                                    u64 v14 = At<u64>((void*)t15, 0x0);
                                    u64 m31;
                                    u64 m29;
                                    u64 m30;
                                    if (v14 == 0) {
                                        m31 = 0x0;
                                        m29 = l8;
                                        m30 = l9;
                                    } else {
                                        u32 v15 = At<u32>((void*)v14, 0x18);
                                        u64 m24;
                                        u64 m22;
                                        u64 m23;
                                        if (v15 != v13) {
                                            m24 = 0x0;
                                            m22 = l8;
                                            m23 = l9;
                                        } else {
                                            u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                                            u32 t16 = (u32)(v16 & 0x6u);
                                            u64 m17;
                                            u64 m15;
                                            u64 m16;
                                            if (t16 != 0x2u) {
                                                m17 = 0x0;
                                                m15 = l8;
                                                m16 = l9;
                                            } else {
                                                u64 v17 = At<u64>((void*)v14, 0x0);
                                                u64 v18 = At<u64>((void*)v17, 0x10);
                                                Pair2 p0 = ((Pair2 (*)(u64))v18)(v14);
                                                u64 r0 = p0.x;
                                                u64 y0 = p0.y;
                                                u64 m10;
                                                if ((u32)r0 != (u32)l12) {
                                                    m10 = 0x0;
                                                } else {
                                                    m10 = v14;
                                                }
                                                m17 = m10;
                                                m15 = r0;
                                                m16 = y0;
                                            }
                                            m24 = m17;
                                            m22 = m15;
                                            m23 = m16;
                                        }
                                        m31 = m24;
                                        m29 = m22;
                                        m30 = m23;
                                    }
                                    m38 = m31;
                                    m36 = m29;
                                    m37 = m30;
                                }
                                u64 v19 = At<u64>((void*)v6, 0xD0);
                                u64 v20 = (u64)(s32)At<u32>((void*)v6, 0xC8);
                                u64 m48;
                                if ((u32)v20 == 0) {
                                    u64 t17 = (u64)(v19 + (v20 << 2));
                                    u64 m40;
                                    if (v19 == t17) {
                                        m40 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v21 = At<u64>((void*)v6, 0xB0);
                                        u64 t18 = (u64)(v19 - v19);
                                        u64 t19 = (u64)(v21 + t18);
                                        m40 = t19;
                                    }
                                    m48 = m40;
                                } else {
                                    u64 t20 = (u64)(v20 << 2);
                                    u64 m45;
                                    u64 l20 = v19;
                                    u64 l21 = t20;
                                    for (;;) {
                                        u32 v22 = At<u32>((void*)l20, 0x0);
                                        if (v22 == 0xE860F513u) {
                                            u64 t21 = (u64)(v19 + (v20 << 2));
                                            if (l20 == t21) {
                                                m45 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v23 = At<u64>((void*)v6, 0xB0);
                                                u64 t22 = (u64)(l20 - v19);
                                                u64 t23 = (u64)(v23 + t22);
                                                m45 = t23;
                                                break;
                                            }
                                        } else {
                                            u64 t24 = (u64)(l21 - 0x4ull);
                                            if (l21 != 0x4ull) {
                                                u64 nl20 = (u64)((u64)l20 + 0x4);
                                                u64 nl21 = t24;
                                                l20 = nl20;
                                                l21 = nl21;
                                                continue;
                                            } else {
                                                m45 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m48 = m45;
                                }
                                u32 v24 = At<u32>((void*)m48, 0x0);
                                u64 m350;
                                u64 m351;
                                if ((u32)(v24 + 0x1u) == 0) {
                                    u64 m101;
                                    u64 m102;
                                    if (m38 == 0) {
                                        m101 = m36;
                                        m102 = m37;
                                    } else {
                                        u64 v25 = At<u64>((void*)m38, 0x98);
                                        u64 m62;
                                        u64 m63;
                                        if (v25 == 0) {
                                            m62 = m36;
                                            m63 = m37;
                                        } else {
                                            u64 m55;
                                            u64 m56;
                                            u64 l22 = m36;
                                            u64 l23 = v25;
                                            for (;;) {
                                                u64 v26 = At<u64>((void*)l23, 0x18);
                                                u64 v27 = At<u64>((void*)l23, 0x20);
                                                u64 v28 = At<u64>((void*)l23, 0x28);
                                                u64 t25 = (u64)(v26 + (u64)((s64)v28 >> 1));
                                                u64 m49;
                                                if ((((u32)v28 >> 0) & 1) == 0) {
                                                    m49 = v27;
                                                } else {
                                                    u64 v29 = At<u64>((void*)t25, 0x0);
                                                    u64 t26 = (u64)((u8*)v29) + v27;
                                                    u64 v30 = At<u64>((void*)t26, 0x0);
                                                    m49 = v30;
                                                }
                                                u64 v31 = At<u64>(loc18, 0x8);
                                                u64 v32 = At<u64>((void*)l23, 0x10);
                                                Pair2 p1 = ((Pair2 (*)(u64, void*, u64, u64))m49)(t25, a1, v31, l11);
                                                u64 r1 = p1.x;
                                                u64 y1 = p1.y;
                                                if (v32 != 0) {
                                                    u64 nl22 = r1;
                                                    u64 nl23 = v32;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    m55 = r1;
                                                    m56 = y1;
                                                    break;
                                                }
                                            }
                                            m62 = m55;
                                            m63 = m56;
                                        }
                                        u64 v33 = At<u64>(a2, 0x0);
                                        u64 v34 = At<u64>(a2, 0x8);
                                        u64 v35 = At<u64>(a2, 0x10);
                                        u64 m95;
                                        u64 m96;
                                        if (v33 != 0) {
                                            u64 t27 = (u64)(v35 & 0x1ull);
                                            u64 t28 = (u64)(v33 + (u64)((s64)v35 >> 1));
                                            u64 m65;
                                            if (t27 == 0) {
                                                m65 = v34;
                                            } else {
                                                u64 v36 = At<u64>((void*)t28, 0x0);
                                                u64 t29 = (u64)((u8*)v36) + v34;
                                                u64 v37 = At<u64>((void*)t29, 0x0);
                                                m65 = v37;
                                            }
                                            Pair2 p2 = ((Pair2 (*)(u64, void*, u64))m65)(t28, a1, l11);
                                            u64 r2 = p2.x;
                                            u64 y2 = p2.y;
                                            m95 = r2;
                                            m96 = y2;
                                        } else {
                                            u64 t30 = (u64)(v35 & 0x1ull);
                                            u64 t31 = (u64)(t30 | v34);
                                            u32 t32 = (u32)(((v35 != 0x0ull) ? t31 == 0x0ull : 1) ? 1 : 0);
                                            u64 m89;
                                            u64 m90;
                                            if (v34 != 0) {
                                                u64 t33 = (u64)(v33 + (u64)((s64)v35 >> 1));
                                                u64 m67;
                                                if (t30 == 0) {
                                                    m67 = v34;
                                                } else {
                                                    u64 v38 = At<u64>((void*)t33, 0x0);
                                                    u64 t34 = (u64)((u8*)v38) + v34;
                                                    u64 v39 = At<u64>((void*)t34, 0x0);
                                                    m67 = v39;
                                                }
                                                Pair2 p3 = ((Pair2 (*)(u64, void*, u64))m67)(t33, a1, l11);
                                                u64 r3 = p3.x;
                                                u64 y3 = p3.y;
                                                m89 = r3;
                                                m90 = y3;
                                            } else {
                                                u64 m83;
                                                u64 m84;
                                                if (t32 == 0) {
                                                    u64 t35 = (u64)(v33 + (u64)((s64)v35 >> 1));
                                                    u64 m69;
                                                    if (t30 == 0) {
                                                        m69 = v34;
                                                    } else {
                                                        u64 v40 = At<u64>((void*)t35, 0x0);
                                                        u64 t36 = (u64)((u8*)v40) + v34;
                                                        u64 v41 = At<u64>((void*)t36, 0x0);
                                                        m69 = v41;
                                                    }
                                                    Pair2 p4 = ((Pair2 (*)(u64, void*, u64))m69)(t35, a1, l11);
                                                    u64 r4 = p4.x;
                                                    u64 y4 = p4.y;
                                                    m83 = r4;
                                                    m84 = y4;
                                                } else {
                                                    u64 v42 = At<u64>(a2, 0x18);
                                                    u64 m77;
                                                    u64 m78;
                                                    if (v42 == 0) {
                                                        m77 = m62;
                                                        m78 = m63;
                                                    } else {
                                                        u64 t37 = (u64)(v33 + (u64)((s64)v35 >> 1));
                                                        u64 m71;
                                                        if (t30 == 0) {
                                                            m71 = v34;
                                                        } else {
                                                            u64 v43 = At<u64>((void*)t37, 0x0);
                                                            u64 t38 = (u64)((u8*)v43) + v34;
                                                            u64 v44 = At<u64>((void*)t38, 0x0);
                                                            m71 = v44;
                                                        }
                                                        Pair2 p5 = ((Pair2 (*)(u64, void*, u64))m71)(t37, a1, l11);
                                                        u64 r5 = p5.x;
                                                        u64 y5 = p5.y;
                                                        m77 = r5;
                                                        m78 = y5;
                                                    }
                                                    m83 = m77;
                                                    m84 = m78;
                                                }
                                                m89 = m83;
                                                m90 = m84;
                                            }
                                            m95 = m89;
                                            m96 = m90;
                                        }
                                        m101 = m95;
                                        m102 = m96;
                                    }
                                    m350 = m101;
                                    m351 = m102;
                                } else {
                                    u64 t39 = (u64)((u64)v24 & 0x1FFFFull);
                                    u64 t41 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t39];
                                    u64 v45 = At<u64>((void*)t41, 0x0);
                                    u64 m346;
                                    u64 m347;
                                    if (v45 == 0) {
                                        u64 m157;
                                        u64 m158;
                                        if (m38 == 0) {
                                            m157 = m36;
                                            m158 = m37;
                                        } else {
                                            u64 v46 = At<u64>((void*)m38, 0x98);
                                            u64 m118;
                                            u64 m119;
                                            if (v46 == 0) {
                                                m118 = m36;
                                                m119 = m37;
                                            } else {
                                                u64 m111;
                                                u64 m112;
                                                u64 l24 = m36;
                                                u64 l25 = v46;
                                                for (;;) {
                                                    u64 v47 = At<u64>((void*)l25, 0x18);
                                                    u64 v48 = At<u64>((void*)l25, 0x20);
                                                    u64 v49 = At<u64>((void*)l25, 0x28);
                                                    u64 t42 = (u64)(v47 + (u64)((s64)v49 >> 1));
                                                    u64 m105;
                                                    if ((((u32)v49 >> 0) & 1) == 0) {
                                                        m105 = v48;
                                                    } else {
                                                        u64 v50 = At<u64>((void*)t42, 0x0);
                                                        u64 t43 = (u64)((u8*)v50) + v48;
                                                        u64 v51 = At<u64>((void*)t43, 0x0);
                                                        m105 = v51;
                                                    }
                                                    u64 v52 = At<u64>(loc18, 0x8);
                                                    u64 v53 = At<u64>((void*)l25, 0x10);
                                                    Pair2 p6 = ((Pair2 (*)(u64, void*, u64, u64))m105)(t42, a1, v52, l11);
                                                    u64 r6 = p6.x;
                                                    u64 y6 = p6.y;
                                                    if (v53 != 0) {
                                                        u64 nl24 = r6;
                                                        u64 nl25 = v53;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        continue;
                                                    } else {
                                                        m111 = r6;
                                                        m112 = y6;
                                                        break;
                                                    }
                                                }
                                                m118 = m111;
                                                m119 = m112;
                                            }
                                            u64 v54 = At<u64>(a2, 0x0);
                                            u64 v55 = At<u64>(a2, 0x8);
                                            u64 v56 = At<u64>(a2, 0x10);
                                            u64 m151;
                                            u64 m152;
                                            if (v54 != 0) {
                                                u64 t44 = (u64)(v56 & 0x1ull);
                                                u64 t45 = (u64)(v54 + (u64)((s64)v56 >> 1));
                                                u64 m121;
                                                if (t44 == 0) {
                                                    m121 = v55;
                                                } else {
                                                    u64 v57 = At<u64>((void*)t45, 0x0);
                                                    u64 t46 = (u64)((u8*)v57) + v55;
                                                    u64 v58 = At<u64>((void*)t46, 0x0);
                                                    m121 = v58;
                                                }
                                                Pair2 p7 = ((Pair2 (*)(u64, void*, u64))m121)(t45, a1, l11);
                                                u64 r7 = p7.x;
                                                u64 y7 = p7.y;
                                                m151 = r7;
                                                m152 = y7;
                                            } else {
                                                u64 t47 = (u64)(v56 & 0x1ull);
                                                u64 t48 = (u64)(t47 | v55);
                                                u32 t49 = (u32)(((v56 != 0x0ull) ? t48 == 0x0ull : 1) ? 1 : 0);
                                                u64 m145;
                                                u64 m146;
                                                if (v55 != 0) {
                                                    u64 t50 = (u64)(v54 + (u64)((s64)v56 >> 1));
                                                    u64 m123;
                                                    if (t47 == 0) {
                                                        m123 = v55;
                                                    } else {
                                                        u64 v59 = At<u64>((void*)t50, 0x0);
                                                        u64 t51 = (u64)((u8*)v59) + v55;
                                                        u64 v60 = At<u64>((void*)t51, 0x0);
                                                        m123 = v60;
                                                    }
                                                    Pair2 p8 = ((Pair2 (*)(u64, void*, u64))m123)(t50, a1, l11);
                                                    u64 r8 = p8.x;
                                                    u64 y8 = p8.y;
                                                    m145 = r8;
                                                    m146 = y8;
                                                } else {
                                                    u64 m139;
                                                    u64 m140;
                                                    if (t49 == 0) {
                                                        u64 t52 = (u64)(v54 + (u64)((s64)v56 >> 1));
                                                        u64 m125;
                                                        if (t47 == 0) {
                                                            m125 = v55;
                                                        } else {
                                                            u64 v61 = At<u64>((void*)t52, 0x0);
                                                            u64 t53 = (u64)((u8*)v61) + v55;
                                                            u64 v62 = At<u64>((void*)t53, 0x0);
                                                            m125 = v62;
                                                        }
                                                        Pair2 p9 = ((Pair2 (*)(u64, void*, u64))m125)(t52, a1, l11);
                                                        u64 r9 = p9.x;
                                                        u64 y9 = p9.y;
                                                        m139 = r9;
                                                        m140 = y9;
                                                    } else {
                                                        u64 v63 = At<u64>(a2, 0x18);
                                                        u64 m133;
                                                        u64 m134;
                                                        if (v63 == 0) {
                                                            m133 = m118;
                                                            m134 = m119;
                                                        } else {
                                                            u64 t54 = (u64)(v54 + (u64)((s64)v56 >> 1));
                                                            u64 m127;
                                                            if (t47 == 0) {
                                                                m127 = v55;
                                                            } else {
                                                                u64 v64 = At<u64>((void*)t54, 0x0);
                                                                u64 t55 = (u64)((u8*)v64) + v55;
                                                                u64 v65 = At<u64>((void*)t55, 0x0);
                                                                m127 = v65;
                                                            }
                                                            Pair2 p10 = ((Pair2 (*)(u64, void*, u64))m127)(t54, a1, l11);
                                                            u64 r10 = p10.x;
                                                            u64 y10 = p10.y;
                                                            m133 = r10;
                                                            m134 = y10;
                                                        }
                                                        m139 = m133;
                                                        m140 = m134;
                                                    }
                                                    m145 = m139;
                                                    m146 = m140;
                                                }
                                                m151 = m145;
                                                m152 = m146;
                                            }
                                            m157 = m151;
                                            m158 = m152;
                                        }
                                        m346 = m157;
                                        m347 = m158;
                                    } else {
                                        u32 v66 = At<u32>((void*)v45, 0x18);
                                        u64 m342;
                                        u64 m343;
                                        if (v66 != v24) {
                                            u64 m213;
                                            u64 m214;
                                            if (m38 == 0) {
                                                m213 = m36;
                                                m214 = m37;
                                            } else {
                                                u64 v67 = At<u64>((void*)m38, 0x98);
                                                u64 m174;
                                                u64 m175;
                                                if (v67 == 0) {
                                                    m174 = m36;
                                                    m175 = m37;
                                                } else {
                                                    u64 m167;
                                                    u64 m168;
                                                    u64 l26 = m36;
                                                    u64 l27 = v67;
                                                    for (;;) {
                                                        u64 v68 = At<u64>((void*)l27, 0x18);
                                                        u64 v69 = At<u64>((void*)l27, 0x20);
                                                        u64 v70 = At<u64>((void*)l27, 0x28);
                                                        u64 t56 = (u64)(v68 + (u64)((s64)v70 >> 1));
                                                        u64 m161;
                                                        if ((((u32)v70 >> 0) & 1) == 0) {
                                                            m161 = v69;
                                                        } else {
                                                            u64 v71 = At<u64>((void*)t56, 0x0);
                                                            u64 t57 = (u64)((u8*)v71) + v69;
                                                            u64 v72 = At<u64>((void*)t57, 0x0);
                                                            m161 = v72;
                                                        }
                                                        u64 v73 = At<u64>(loc18, 0x8);
                                                        u64 v74 = At<u64>((void*)l27, 0x10);
                                                        Pair2 p11 = ((Pair2 (*)(u64, void*, u64, u64))m161)(t56, a1, v73, l11);
                                                        u64 r11 = p11.x;
                                                        u64 y11 = p11.y;
                                                        if (v74 != 0) {
                                                            u64 nl26 = r11;
                                                            u64 nl27 = v74;
                                                            l26 = nl26;
                                                            l27 = nl27;
                                                            continue;
                                                        } else {
                                                            m167 = r11;
                                                            m168 = y11;
                                                            break;
                                                        }
                                                    }
                                                    m174 = m167;
                                                    m175 = m168;
                                                }
                                                u64 v75 = At<u64>(a2, 0x0);
                                                u64 v76 = At<u64>(a2, 0x8);
                                                u64 v77 = At<u64>(a2, 0x10);
                                                u64 m207;
                                                u64 m208;
                                                if (v75 != 0) {
                                                    u64 t58 = (u64)(v77 & 0x1ull);
                                                    u64 t59 = (u64)(v75 + (u64)((s64)v77 >> 1));
                                                    u64 m177;
                                                    if (t58 == 0) {
                                                        m177 = v76;
                                                    } else {
                                                        u64 v78 = At<u64>((void*)t59, 0x0);
                                                        u64 t60 = (u64)((u8*)v78) + v76;
                                                        u64 v79 = At<u64>((void*)t60, 0x0);
                                                        m177 = v79;
                                                    }
                                                    Pair2 p12 = ((Pair2 (*)(u64, void*, u64))m177)(t59, a1, l11);
                                                    u64 r12 = p12.x;
                                                    u64 y12 = p12.y;
                                                    m207 = r12;
                                                    m208 = y12;
                                                } else {
                                                    u64 t61 = (u64)(v77 & 0x1ull);
                                                    u64 t62 = (u64)(t61 | v76);
                                                    u32 t63 = (u32)(((v77 != 0x0ull) ? t62 == 0x0ull : 1) ? 1 : 0);
                                                    u64 m201;
                                                    u64 m202;
                                                    if (v76 != 0) {
                                                        u64 t64 = (u64)(v75 + (u64)((s64)v77 >> 1));
                                                        u64 m179;
                                                        if (t61 == 0) {
                                                            m179 = v76;
                                                        } else {
                                                            u64 v80 = At<u64>((void*)t64, 0x0);
                                                            u64 t65 = (u64)((u8*)v80) + v76;
                                                            u64 v81 = At<u64>((void*)t65, 0x0);
                                                            m179 = v81;
                                                        }
                                                        Pair2 p13 = ((Pair2 (*)(u64, void*, u64))m179)(t64, a1, l11);
                                                        u64 r13 = p13.x;
                                                        u64 y13 = p13.y;
                                                        m201 = r13;
                                                        m202 = y13;
                                                    } else {
                                                        u64 m195;
                                                        u64 m196;
                                                        if (t63 == 0) {
                                                            u64 t66 = (u64)(v75 + (u64)((s64)v77 >> 1));
                                                            u64 m181;
                                                            if (t61 == 0) {
                                                                m181 = v76;
                                                            } else {
                                                                u64 v82 = At<u64>((void*)t66, 0x0);
                                                                u64 t67 = (u64)((u8*)v82) + v76;
                                                                u64 v83 = At<u64>((void*)t67, 0x0);
                                                                m181 = v83;
                                                            }
                                                            Pair2 p14 = ((Pair2 (*)(u64, void*, u64))m181)(t66, a1, l11);
                                                            u64 r14 = p14.x;
                                                            u64 y14 = p14.y;
                                                            m195 = r14;
                                                            m196 = y14;
                                                        } else {
                                                            u64 v84 = At<u64>(a2, 0x18);
                                                            u64 m189;
                                                            u64 m190;
                                                            if (v84 == 0) {
                                                                m189 = m174;
                                                                m190 = m175;
                                                            } else {
                                                                u64 t68 = (u64)(v75 + (u64)((s64)v77 >> 1));
                                                                u64 m183;
                                                                if (t61 == 0) {
                                                                    m183 = v76;
                                                                } else {
                                                                    u64 v85 = At<u64>((void*)t68, 0x0);
                                                                    u64 t69 = (u64)((u8*)v85) + v76;
                                                                    u64 v86 = At<u64>((void*)t69, 0x0);
                                                                    m183 = v86;
                                                                }
                                                                Pair2 p15 = ((Pair2 (*)(u64, void*, u64))m183)(t68, a1, l11);
                                                                u64 r15 = p15.x;
                                                                u64 y15 = p15.y;
                                                                m189 = r15;
                                                                m190 = y15;
                                                            }
                                                            m195 = m189;
                                                            m196 = m190;
                                                        }
                                                        m201 = m195;
                                                        m202 = m196;
                                                    }
                                                    m207 = m201;
                                                    m208 = m202;
                                                }
                                                m213 = m207;
                                                m214 = m208;
                                            }
                                            m342 = m213;
                                            m343 = m214;
                                        } else {
                                            u32 v87 = (u32)At<u8>((void*)v45, 0x1C);
                                            u32 t70 = (u32)(v87 & 0x6u);
                                            u64 m338;
                                            u64 m339;
                                            if (t70 != 0x2u) {
                                                u64 m269;
                                                u64 m270;
                                                if (m38 == 0) {
                                                    m269 = m36;
                                                    m270 = m37;
                                                } else {
                                                    u64 v88 = At<u64>((void*)m38, 0x98);
                                                    u64 m230;
                                                    u64 m231;
                                                    if (v88 == 0) {
                                                        m230 = m36;
                                                        m231 = m37;
                                                    } else {
                                                        u64 m223;
                                                        u64 m224;
                                                        u64 l28 = m36;
                                                        u64 l29 = v88;
                                                        for (;;) {
                                                            u64 v89 = At<u64>((void*)l29, 0x18);
                                                            u64 v90 = At<u64>((void*)l29, 0x20);
                                                            u64 v91 = At<u64>((void*)l29, 0x28);
                                                            u64 t71 = (u64)(v89 + (u64)((s64)v91 >> 1));
                                                            u64 m217;
                                                            if ((((u32)v91 >> 0) & 1) == 0) {
                                                                m217 = v90;
                                                            } else {
                                                                u64 v92 = At<u64>((void*)t71, 0x0);
                                                                u64 t72 = (u64)((u8*)v92) + v90;
                                                                u64 v93 = At<u64>((void*)t72, 0x0);
                                                                m217 = v93;
                                                            }
                                                            u64 v94 = At<u64>(loc18, 0x8);
                                                            u64 v95 = At<u64>((void*)l29, 0x10);
                                                            Pair2 p16 = ((Pair2 (*)(u64, void*, u64, u64))m217)(t71, a1, v94, l11);
                                                            u64 r16 = p16.x;
                                                            u64 y16 = p16.y;
                                                            if (v95 != 0) {
                                                                u64 nl28 = r16;
                                                                u64 nl29 = v95;
                                                                l28 = nl28;
                                                                l29 = nl29;
                                                                continue;
                                                            } else {
                                                                m223 = r16;
                                                                m224 = y16;
                                                                break;
                                                            }
                                                        }
                                                        m230 = m223;
                                                        m231 = m224;
                                                    }
                                                    u64 v96 = At<u64>(a2, 0x0);
                                                    u64 v97 = At<u64>(a2, 0x8);
                                                    u64 v98 = At<u64>(a2, 0x10);
                                                    u64 m263;
                                                    u64 m264;
                                                    if (v96 != 0) {
                                                        u64 t73 = (u64)(v98 & 0x1ull);
                                                        u64 t74 = (u64)(v96 + (u64)((s64)v98 >> 1));
                                                        u64 m233;
                                                        if (t73 == 0) {
                                                            m233 = v97;
                                                        } else {
                                                            u64 v99 = At<u64>((void*)t74, 0x0);
                                                            u64 t75 = (u64)((u8*)v99) + v97;
                                                            u64 v100 = At<u64>((void*)t75, 0x0);
                                                            m233 = v100;
                                                        }
                                                        Pair2 p17 = ((Pair2 (*)(u64, void*, u64))m233)(t74, a1, l11);
                                                        u64 r17 = p17.x;
                                                        u64 y17 = p17.y;
                                                        m263 = r17;
                                                        m264 = y17;
                                                    } else {
                                                        u64 t76 = (u64)(v98 & 0x1ull);
                                                        u64 t77 = (u64)(t76 | v97);
                                                        u32 t78 = (u32)(((v98 != 0x0ull) ? t77 == 0x0ull : 1) ? 1 : 0);
                                                        u64 m257;
                                                        u64 m258;
                                                        if (v97 != 0) {
                                                            u64 t79 = (u64)(v96 + (u64)((s64)v98 >> 1));
                                                            u64 m235;
                                                            if (t76 == 0) {
                                                                m235 = v97;
                                                            } else {
                                                                u64 v101 = At<u64>((void*)t79, 0x0);
                                                                u64 t80 = (u64)((u8*)v101) + v97;
                                                                u64 v102 = At<u64>((void*)t80, 0x0);
                                                                m235 = v102;
                                                            }
                                                            Pair2 p18 = ((Pair2 (*)(u64, void*, u64))m235)(t79, a1, l11);
                                                            u64 r18 = p18.x;
                                                            u64 y18 = p18.y;
                                                            m257 = r18;
                                                            m258 = y18;
                                                        } else {
                                                            u64 m251;
                                                            u64 m252;
                                                            if (t78 == 0) {
                                                                u64 t81 = (u64)(v96 + (u64)((s64)v98 >> 1));
                                                                u64 m237;
                                                                if (t76 == 0) {
                                                                    m237 = v97;
                                                                } else {
                                                                    u64 v103 = At<u64>((void*)t81, 0x0);
                                                                    u64 t82 = (u64)((u8*)v103) + v97;
                                                                    u64 v104 = At<u64>((void*)t82, 0x0);
                                                                    m237 = v104;
                                                                }
                                                                Pair2 p19 = ((Pair2 (*)(u64, void*, u64))m237)(t81, a1, l11);
                                                                u64 r19 = p19.x;
                                                                u64 y19 = p19.y;
                                                                m251 = r19;
                                                                m252 = y19;
                                                            } else {
                                                                u64 v105 = At<u64>(a2, 0x18);
                                                                u64 m245;
                                                                u64 m246;
                                                                if (v105 == 0) {
                                                                    m245 = m230;
                                                                    m246 = m231;
                                                                } else {
                                                                    u64 t83 = (u64)(v96 + (u64)((s64)v98 >> 1));
                                                                    u64 m239;
                                                                    if (t76 == 0) {
                                                                        m239 = v97;
                                                                    } else {
                                                                        u64 v106 = At<u64>((void*)t83, 0x0);
                                                                        u64 t84 = (u64)((u8*)v106) + v97;
                                                                        u64 v107 = At<u64>((void*)t84, 0x0);
                                                                        m239 = v107;
                                                                    }
                                                                    Pair2 p20 = ((Pair2 (*)(u64, void*, u64))m239)(t83, a1, l11);
                                                                    u64 r20 = p20.x;
                                                                    u64 y20 = p20.y;
                                                                    m245 = r20;
                                                                    m246 = y20;
                                                                }
                                                                m251 = m245;
                                                                m252 = m246;
                                                            }
                                                            m257 = m251;
                                                            m258 = m252;
                                                        }
                                                        m263 = m257;
                                                        m264 = m258;
                                                    }
                                                    m269 = m263;
                                                    m270 = m264;
                                                }
                                                m338 = m269;
                                                m339 = m270;
                                            } else {
                                                u64 v108 = At<u64>((void*)v45, 0x0);
                                                u64 v109 = At<u64>((void*)v108, 0x10);
                                                Pair2 p21 = ((Pair2 (*)(u64))v109)(v45);
                                                u64 r21 = p21.x;
                                                u64 y21 = p21.y;
                                                u64 m334;
                                                u64 m335;
                                                if ((u32)r21 != 0xE860F513u) {
                                                    u64 m301;
                                                    u64 m302;
                                                    if (m38 == 0) {
                                                        m301 = r21;
                                                        m302 = y21;
                                                    } else {
                                                        u64 v110 = At<u64>((void*)m38, 0x98);
                                                        u64 m282;
                                                        u64 m283;
                                                        if (v110 == 0) {
                                                            m282 = r21;
                                                            m283 = y21;
                                                        } else {
                                                            u64 m279;
                                                            u64 m280;
                                                            u64 l30 = v110;
                                                            for (;;) {
                                                                u64 v111 = At<u64>((void*)l30, 0x18);
                                                                u64 v112 = At<u64>((void*)l30, 0x20);
                                                                u64 v113 = At<u64>((void*)l30, 0x28);
                                                                u64 t85 = (u64)(v111 + (u64)((s64)v113 >> 1));
                                                                u64 m273;
                                                                if ((((u32)v113 >> 0) & 1) == 0) {
                                                                    m273 = v112;
                                                                } else {
                                                                    u64 v114 = At<u64>((void*)t85, 0x0);
                                                                    u64 t86 = (u64)((u8*)v114) + v112;
                                                                    u64 v115 = At<u64>((void*)t86, 0x0);
                                                                    m273 = v115;
                                                                }
                                                                u64 v116 = At<u64>(loc18, 0x8);
                                                                u64 v117 = At<u64>((void*)l30, 0x10);
                                                                Pair2 p22 = ((Pair2 (*)(u64, void*, u64, u64))m273)(t85, a1, v116, l11);
                                                                u64 r22 = p22.x;
                                                                u64 y22 = p22.y;
                                                                if (v117 != 0) {
                                                                    l30 = v117;
                                                                    continue;
                                                                } else {
                                                                    m279 = r22;
                                                                    m280 = y22;
                                                                    break;
                                                                }
                                                            }
                                                            m282 = m279;
                                                            m283 = m280;
                                                        }
                                                        u64 v118 = At<u64>(a2, 0x0);
                                                        u64 v119 = At<u64>(a2, 0x8);
                                                        u64 v120 = At<u64>(a2, 0x10);
                                                        u64 m299;
                                                        u64 m300;
                                                        if (v118 != 0) {
                                                            u64 t87 = (u64)(v120 & 0x1ull);
                                                            u64 t88 = (u64)(v118 + (u64)((s64)v120 >> 1));
                                                            u64 m285;
                                                            if (t87 == 0) {
                                                                m285 = v119;
                                                            } else {
                                                                u64 v121 = At<u64>((void*)t88, 0x0);
                                                                u64 t89 = (u64)((u8*)v121) + v119;
                                                                u64 v122 = At<u64>((void*)t89, 0x0);
                                                                m285 = v122;
                                                            }
                                                            Pair2 p23 = ((Pair2 (*)(u64, void*, u64))m285)(t88, a1, l11);
                                                            u64 r23 = p23.x;
                                                            u64 y23 = p23.y;
                                                            m299 = r23;
                                                            m300 = y23;
                                                        } else {
                                                            u64 t90 = (u64)(v120 & 0x1ull);
                                                            u64 t91 = (u64)(t90 | v119);
                                                            u32 t92 = (u32)(((v120 != 0x0ull) ? t91 == 0x0ull : 1) ? 1 : 0);
                                                            u64 m297;
                                                            u64 m298;
                                                            if (v119 != 0) {
                                                                u64 t93 = (u64)(v118 + (u64)((s64)v120 >> 1));
                                                                u64 m287;
                                                                if (t90 == 0) {
                                                                    m287 = v119;
                                                                } else {
                                                                    u64 v123 = At<u64>((void*)t93, 0x0);
                                                                    u64 t94 = (u64)((u8*)v123) + v119;
                                                                    u64 v124 = At<u64>((void*)t94, 0x0);
                                                                    m287 = v124;
                                                                }
                                                                Pair2 p24 = ((Pair2 (*)(u64, void*, u64))m287)(t93, a1, l11);
                                                                u64 r24 = p24.x;
                                                                u64 y24 = p24.y;
                                                                m297 = r24;
                                                                m298 = y24;
                                                            } else {
                                                                u64 m295;
                                                                u64 m296;
                                                                if (t92 == 0) {
                                                                    u64 t95 = (u64)(v118 + (u64)((s64)v120 >> 1));
                                                                    u64 m289;
                                                                    if (t90 == 0) {
                                                                        m289 = v119;
                                                                    } else {
                                                                        u64 v125 = At<u64>((void*)t95, 0x0);
                                                                        u64 t96 = (u64)((u8*)v125) + v119;
                                                                        u64 v126 = At<u64>((void*)t96, 0x0);
                                                                        m289 = v126;
                                                                    }
                                                                    Pair2 p25 = ((Pair2 (*)(u64, void*, u64))m289)(t95, a1, l11);
                                                                    u64 r25 = p25.x;
                                                                    u64 y25 = p25.y;
                                                                    m295 = r25;
                                                                    m296 = y25;
                                                                } else {
                                                                    u64 v127 = At<u64>(a2, 0x18);
                                                                    u64 m293;
                                                                    u64 m294;
                                                                    if (v127 == 0) {
                                                                        m293 = m282;
                                                                        m294 = m283;
                                                                    } else {
                                                                        u64 t97 = (u64)(v118 + (u64)((s64)v120 >> 1));
                                                                        u64 m291;
                                                                        if (t90 == 0) {
                                                                            m291 = v119;
                                                                        } else {
                                                                            u64 v128 = At<u64>((void*)t97, 0x0);
                                                                            u64 t98 = (u64)((u8*)v128) + v119;
                                                                            u64 v129 = At<u64>((void*)t98, 0x0);
                                                                            m291 = v129;
                                                                        }
                                                                        Pair2 p26 = ((Pair2 (*)(u64, void*, u64))m291)(t97, a1, l11);
                                                                        u64 r26 = p26.x;
                                                                        u64 y26 = p26.y;
                                                                        m293 = r26;
                                                                        m294 = y26;
                                                                    }
                                                                    m295 = m293;
                                                                    m296 = m294;
                                                                }
                                                                m297 = m295;
                                                                m298 = m296;
                                                            }
                                                            m299 = m297;
                                                            m300 = m298;
                                                        }
                                                        m301 = m299;
                                                        m302 = m300;
                                                    }
                                                    m334 = m301;
                                                    m335 = m302;
                                                } else {
                                                    void* m305;
                                                    if (m38 != 0) {
                                                        m305 = (u8*)m38 + 0x98;
                                                    } else {
                                                        m305 = (u8*)v45 + 0x400;
                                                    }
                                                    u64 v130 = At<u64>((void*)m305, 0x0);
                                                    u64 m315;
                                                    u64 m316;
                                                    if (v130 == 0) {
                                                        m315 = r21;
                                                        m316 = y21;
                                                    } else {
                                                        u64 m312;
                                                        u64 m313;
                                                        u64 l31 = v130;
                                                        for (;;) {
                                                            u64 v131 = At<u64>((void*)l31, 0x18);
                                                            u64 v132 = At<u64>((void*)l31, 0x20);
                                                            u64 v133 = At<u64>((void*)l31, 0x28);
                                                            u64 t99 = (u64)(v131 + (u64)((s64)v133 >> 1));
                                                            u64 m306;
                                                            if ((((u32)v133 >> 0) & 1) == 0) {
                                                                m306 = v132;
                                                            } else {
                                                                u64 v134 = At<u64>((void*)t99, 0x0);
                                                                u64 t100 = (u64)((u8*)v134) + v132;
                                                                u64 v135 = At<u64>((void*)t100, 0x0);
                                                                m306 = v135;
                                                            }
                                                            u64 v136 = At<u64>(loc18, 0x8);
                                                            u64 v137 = At<u64>((void*)l31, 0x10);
                                                            Pair2 p27 = ((Pair2 (*)(u64, void*, u64, u64))m306)(t99, a1, v136, l11);
                                                            u64 r27 = p27.x;
                                                            u64 y27 = p27.y;
                                                            if (v137 != 0) {
                                                                l31 = v137;
                                                                continue;
                                                            } else {
                                                                m312 = r27;
                                                                m313 = y27;
                                                                break;
                                                            }
                                                        }
                                                        m315 = m312;
                                                        m316 = m313;
                                                    }
                                                    u64 v138 = At<u64>(a2, 0x0);
                                                    u64 v139 = At<u64>(a2, 0x8);
                                                    u64 v140 = At<u64>(a2, 0x10);
                                                    u64 m332;
                                                    u64 m333;
                                                    if (v138 != 0) {
                                                        u64 t101 = (u64)(v140 & 0x1ull);
                                                        u64 t102 = (u64)(v138 + (u64)((s64)v140 >> 1));
                                                        u64 m318;
                                                        if (t101 == 0) {
                                                            m318 = v139;
                                                        } else {
                                                            u64 v141 = At<u64>((void*)t102, 0x0);
                                                            u64 t103 = (u64)((u8*)v141) + v139;
                                                            u64 v142 = At<u64>((void*)t103, 0x0);
                                                            m318 = v142;
                                                        }
                                                        Pair2 p28 = ((Pair2 (*)(u64, void*, u64))m318)(t102, a1, l11);
                                                        u64 r28 = p28.x;
                                                        u64 y28 = p28.y;
                                                        m332 = r28;
                                                        m333 = y28;
                                                    } else {
                                                        u64 t104 = (u64)(v140 & 0x1ull);
                                                        u64 t105 = (u64)(t104 | v139);
                                                        u32 t106 = (u32)(((v140 != 0x0ull) ? t105 == 0x0ull : 1) ? 1 : 0);
                                                        u64 m330;
                                                        u64 m331;
                                                        if (v139 != 0) {
                                                            u64 t107 = (u64)(v138 + (u64)((s64)v140 >> 1));
                                                            u64 m320;
                                                            if (t104 == 0) {
                                                                m320 = v139;
                                                            } else {
                                                                u64 v143 = At<u64>((void*)t107, 0x0);
                                                                u64 t108 = (u64)((u8*)v143) + v139;
                                                                u64 v144 = At<u64>((void*)t108, 0x0);
                                                                m320 = v144;
                                                            }
                                                            Pair2 p29 = ((Pair2 (*)(u64, void*, u64))m320)(t107, a1, l11);
                                                            u64 r29 = p29.x;
                                                            u64 y29 = p29.y;
                                                            m330 = r29;
                                                            m331 = y29;
                                                        } else {
                                                            u64 m328;
                                                            u64 m329;
                                                            if (t106 == 0) {
                                                                u64 t109 = (u64)(v138 + (u64)((s64)v140 >> 1));
                                                                u64 m322;
                                                                if (t104 == 0) {
                                                                    m322 = v139;
                                                                } else {
                                                                    u64 v145 = At<u64>((void*)t109, 0x0);
                                                                    u64 t110 = (u64)((u8*)v145) + v139;
                                                                    u64 v146 = At<u64>((void*)t110, 0x0);
                                                                    m322 = v146;
                                                                }
                                                                Pair2 p30 = ((Pair2 (*)(u64, void*, u64))m322)(t109, a1, l11);
                                                                u64 r30 = p30.x;
                                                                u64 y30 = p30.y;
                                                                m328 = r30;
                                                                m329 = y30;
                                                            } else {
                                                                u64 v147 = At<u64>(a2, 0x18);
                                                                u64 m326;
                                                                u64 m327;
                                                                if (v147 == 0) {
                                                                    m326 = m315;
                                                                    m327 = m316;
                                                                } else {
                                                                    u64 t111 = (u64)(v138 + (u64)((s64)v140 >> 1));
                                                                    u64 m324;
                                                                    if (t104 == 0) {
                                                                        m324 = v139;
                                                                    } else {
                                                                        u64 v148 = At<u64>((void*)t111, 0x0);
                                                                        u64 t112 = (u64)((u8*)v148) + v139;
                                                                        u64 v149 = At<u64>((void*)t112, 0x0);
                                                                        m324 = v149;
                                                                    }
                                                                    Pair2 p31 = ((Pair2 (*)(u64, void*, u64))m324)(t111, a1, l11);
                                                                    u64 r31 = p31.x;
                                                                    u64 y31 = p31.y;
                                                                    m326 = r31;
                                                                    m327 = y31;
                                                                }
                                                                m328 = m326;
                                                                m329 = m327;
                                                            }
                                                            m330 = m328;
                                                            m331 = m329;
                                                        }
                                                        m332 = m330;
                                                        m333 = m331;
                                                    }
                                                    m334 = m332;
                                                    m335 = m333;
                                                }
                                                m338 = m334;
                                                m339 = m335;
                                            }
                                            m342 = m338;
                                            m343 = m339;
                                        }
                                        m346 = m342;
                                        m347 = m343;
                                    }
                                    m350 = m346;
                                    m351 = m347;
                                }
                                m355 = m350;
                                m356 = m351;
                            }
                            m362 = v6;
                            m359 = m355;
                            m360 = m356;
                        }
                        m367 = m362;
                        m364 = m359;
                        m365 = m360;
                    }
                    m372 = m367;
                    m369 = m364;
                    m370 = m365;
                }
                m377 = m372;
                m374 = m369;
                m375 = m370;
            }
            u32 v150 = At<u32>((void*)l11, 0x1CB4);
            u64 m435;
            u64 m436;
            if ((u32)(v150 + 0x1u) == 0) {
                m435 = m374;
                m436 = m375;
            } else {
                u64 t113 = (u64)((u64)v150 & 0x1FFFFull);
                u64 t115 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t113];
                u64 v151 = At<u64>((void*)t115, 0x0);
                u64 m432;
                u64 m433;
                if (v151 == 0) {
                    m432 = m374;
                    m433 = m375;
                } else {
                    u32 v152 = At<u32>((void*)v151, 0x18);
                    u64 m429;
                    u64 m430;
                    if (v152 != v150) {
                        m429 = m374;
                        m430 = m375;
                    } else {
                        u32 v153 = (u32)At<u8>((void*)v151, 0x1C);
                        u32 t116 = (u32)(v153 & 0x6u);
                        u64 m426;
                        u64 m427;
                        if (t116 != 0x2u) {
                            m426 = m374;
                            m427 = m375;
                        } else {
                            u64 v154 = At<u64>((void*)v151, 0x20);
                            u64 m424;
                            u64 m425;
                            if (v154 == 0) {
                                m424 = m374;
                                m425 = m375;
                            } else {
                                u64 v155 = At<u64>((void*)v154, 0xD0);
                                u64 v156 = (u64)(s32)At<u32>((void*)v154, 0xC8);
                                u64 m388;
                                if ((u32)v156 == 0) {
                                    u64 t117 = (u64)(v155 + (v156 << 2));
                                    u64 m380;
                                    if (v155 == t117) {
                                        m380 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v157 = At<u64>((void*)v154, 0xB0);
                                        u64 t118 = (u64)(v155 - v155);
                                        u64 t119 = (u64)(v157 + t118);
                                        m380 = t119;
                                    }
                                    m388 = m380;
                                } else {
                                    u64 t120 = (u64)(v156 << 2);
                                    u64 m385;
                                    u64 l32 = v155;
                                    u64 l33 = t120;
                                    for (;;) {
                                        u32 v158 = At<u32>((void*)l32, 0x0);
                                        if (v158 == 0xC7B43DA6u) {
                                            u64 t121 = (u64)(v155 + (v156 << 2));
                                            if (l32 == t121) {
                                                m385 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v159 = At<u64>((void*)v154, 0xB0);
                                                u64 t122 = (u64)(l32 - v155);
                                                u64 t123 = (u64)(v159 + t122);
                                                m385 = t123;
                                                break;
                                            }
                                        } else {
                                            u64 t124 = (u64)(l33 - 0x4ull);
                                            if (l33 != 0x4ull) {
                                                u64 nl32 = (u64)((u64)l32 + 0x4);
                                                u64 nl33 = t124;
                                                l32 = nl32;
                                                l33 = nl33;
                                                continue;
                                            } else {
                                                m385 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m388 = m385;
                                }
                                u32 v160 = At<u32>((void*)m388, 0x0);
                                u64 m401;
                                u64 m399;
                                u64 m400;
                                if ((u32)(v160 + 0x1u) == 0) {
                                    m401 = 0x0;
                                    m399 = m374;
                                    m400 = m375;
                                } else {
                                    u64 t125 = (u64)((u64)v160 & 0x1FFFFull);
                                    u64 t127 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t125];
                                    u64 v161 = At<u64>((void*)t127, 0x0);
                                    u64 m398;
                                    u64 m396;
                                    u64 m397;
                                    if (v161 == 0) {
                                        m398 = 0x0;
                                        m396 = m374;
                                        m397 = m375;
                                    } else {
                                        u32 v162 = At<u32>((void*)v161, 0x18);
                                        u64 m395;
                                        u64 m393;
                                        u64 m394;
                                        if (v162 != v160) {
                                            m395 = 0x0;
                                            m393 = m374;
                                            m394 = m375;
                                        } else {
                                            u32 v163 = (u32)At<u8>((void*)v161, 0x1C);
                                            u32 t128 = (u32)(v163 & 0x6u);
                                            u64 m392;
                                            u64 m390;
                                            u64 m391;
                                            if (t128 != 0x2u) {
                                                m392 = 0x0;
                                                m390 = m374;
                                                m391 = m375;
                                            } else {
                                                u64 v164 = At<u64>((void*)v161, 0x0);
                                                u64 v165 = At<u64>((void*)v164, 0x10);
                                                Pair2 p32 = ((Pair2 (*)(u64))v165)(v161);
                                                u64 r32 = p32.x;
                                                u64 y32 = p32.y;
                                                u64 m389;
                                                if ((u32)r32 != 0xC7B43DA6u) {
                                                    m389 = 0x0;
                                                } else {
                                                    m389 = v161;
                                                }
                                                m392 = m389;
                                                m390 = r32;
                                                m391 = y32;
                                            }
                                            m395 = m392;
                                            m393 = m390;
                                            m394 = m391;
                                        }
                                        m398 = m395;
                                        m396 = m393;
                                        m397 = m394;
                                    }
                                    m401 = m398;
                                    m399 = m396;
                                    m400 = m397;
                                }
                                u64 v166 = At<u64>((void*)l11, 0xDE0);
                                u64 m422;
                                u64 m423;
                                if (v166 == 0x1ull) {
                                    m422 = m399;
                                    m423 = m400;
                                } else {
                                    u64 v167 = At<u64>((void*)v154, 0xF0);
                                    u64 v168 = (u64)(s32)At<u32>((void*)v154, 0xE8);
                                    u64 m411;
                                    if ((u32)v168 == 0) {
                                        u64 t129 = (u64)(v167 + (v168 << 2));
                                        u64 m403;
                                        if (v167 == t129) {
                                            m403 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v169 = At<u64>((void*)v154, 0xB0);
                                            u64 t130 = (u64)(v167 - v167);
                                            u64 t131 = (u64)(v169 + t130);
                                            m403 = t131;
                                        }
                                        m411 = m403;
                                    } else {
                                        u64 t132 = (u64)(v168 << 2);
                                        u64 m408;
                                        u64 l34 = v167;
                                        u64 l35 = t132;
                                        for (;;) {
                                            u32 v170 = At<u32>((void*)l34, 0x0);
                                            if (v170 == 0xE860F513u) {
                                                u64 t133 = (u64)(v167 + (v168 << 2));
                                                if (l34 == t133) {
                                                    m408 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                } else {
                                                    u64 v171 = At<u64>((void*)v154, 0xB0);
                                                    u64 t134 = (u64)(l34 - v167);
                                                    u64 t135 = (u64)(v171 + t134);
                                                    m408 = t135;
                                                    break;
                                                }
                                            } else {
                                                u64 t136 = (u64)(l35 - 0x4ull);
                                                if (l35 != 0x4ull) {
                                                    u64 nl34 = (u64)((u64)l34 + 0x4);
                                                    u64 nl35 = t136;
                                                    l34 = nl34;
                                                    l35 = nl35;
                                                    continue;
                                                } else {
                                                    m408 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m411 = m408;
                                    }
                                    u64 m420;
                                    u64 m421;
                                    if ((u64)(v166 & 0x60040ull) == 0) {
                                        m420 = m399;
                                        m421 = m400;
                                    } else {
                                        u32 v172 = At<u32>((void*)m411, 0x0);
                                        u64 m418;
                                        u64 m419;
                                        if ((u32)(v172 + 0x1u) == 0) {
                                            u64 m416;
                                            u64 m417;
                                            if (m401 == 0) {
                                                At<u8>(loc28, 0xA4) = 0x0;
                                                At<u8>(loc28, 0x70) = 0x0;
                                                At<u64>(loc28, 0x30) = 0x0;
                                                At<u64>(loc28, 0x38) = 0x0;
                                                At<u64>(loc28, 0x20) = 0x0;
                                                At<u64>(loc28, 0x28) = 0x0;
                                                At<u64>(loc28, 0x10) = 0x0;
                                                At<u64>(loc28, 0x18) = 0x0;
                                                At<u64>(loc28, 0x0) = 0x0;
                                                At<u64>(loc28, 0x8) = 0x0;
                                                Pair2 p33 = Fn_710073F3DC(l11, a1, (u8*)m377 + 0x18, (u8*)v154 + 0x18, G_71013CE3C0, (loc28 + 0x74), (loc28 + 0x40), (loc28 + 0x20), (loc28 + 0x0), 0xFFFFFFFF);
                                                u64 r33 = p33.x;
                                                u64 y33 = p33.y;
                                                m416 = r33;
                                                m417 = y33;
                                            } else {
                                                u64 v173 = At<u64>(loc18, 0x8);
                                                new ((loc28 + 0xA8)) Result(Fn_Get155118(m401, a1, l11, v173));
                                                Pair2 p35 = Fn_710026D6C8((loc28 + 0xA8));
                                                u64 r35 = p35.x;
                                                u64 y35 = p35.y;
                                                m416 = r35;
                                                m417 = y35;
                                            }
                                            m418 = m416;
                                            m419 = m417;
                                        } else {
                                            m418 = m399;
                                            m419 = m400;
                                        }
                                        m420 = m418;
                                        m421 = m419;
                                    }
                                    m422 = m420;
                                    m423 = m421;
                                }
                                m424 = m422;
                                m425 = m423;
                            }
                            m426 = m424;
                            m427 = m425;
                        }
                        m429 = m426;
                        m430 = m427;
                    }
                    m432 = m429;
                    m433 = m430;
                }
                m435 = m432;
                m436 = m433;
            }
            u64 t137 = (u64)(l11 + 0x1CD8ull);
            u64 v174 = At<u64>(loc18, 0x0);
            if (t137 == v174) {
                m438 = m435;
                break;
            } else {
                u64 nl8 = m435;
                u64 nl9 = m436;
                u64 nl11 = t137;
                u64 nl12 = 0xBDE4AB05;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                continue;
            }
        }
        u64 v175 = (u64)(s32)self->mUnk00;
        u64 m452;
        if ((u32)v175 == 0) {
            m452 = m438;
        } else {
            u64 v176 = self->mUnk08;
            u64 t138 = (u64)((u64)(s64)(s32)(u32)v175 * (u64)(s64)(s32)0x1CD8u);
            u64 m448;
            u64 l36 = m438;
            u64 l37 = v176;
            u64 l38 = t138;
            for (;;) {
                u64 r36 = Fn_b5_Object2FD6F4(l37);
                u64 t139 = (u64)(l37 + 0x1CD8ull);
                u64 t140 = (u64)(l38 + 0xFFFFFFFFFFFFE328ull);
                if ((u64)(l38 + 0xFFFFFFFFFFFFE328ull) == 0) {
                    m448 = r36;
                    break;
                } else {
                    u64 nl36 = r36;
                    u64 nl37 = t139;
                    u64 nl38 = t140;
                    l36 = nl36;
                    l37 = nl37;
                    l38 = nl38;
                    continue;
                }
            }
            m452 = m448;
        }
        m458 = m452;
    } else {
        m458 = (u64)(u64)self;
    }
    self->mUnk00 = 0x0;
    return m458;
}
