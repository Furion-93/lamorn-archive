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
extern u8 G_7101823D28[] __asm__("g_7101823D28") __attribute__((aligned(8)));
u64 Fn_71005FD2B0(void*, u64, void*, u64, f32, f32) __asm__("Fn_71005FD2B0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj1240664 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD0];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x4];
    u32 mUnk104;  // 0x104
};

u64 Get1240664(Obj1240664* self, u8* a1, u64 a2, f32 f0);

// 0x7101240664
u64 Get1240664(Obj1240664* self, u8* a1, u64 a2, f32 f0) {
    u32 v0 = self->mUnk104;
    u64 v1 = self->mUnk20;
    void* m377;
    f32 m374;
    if ((s32)v0 > (s32)0x0u) {
        m377 = a1;
        m374 = 1.0f;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m3;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x21C57D2Bu) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v7 = At<u32>((void*)m9, 0x0);
        void* m368;
        f32 m365;
        if ((u32)(v7 + 0x1u) == 0) {
            m368 = a1;
            m365 = 1.0f;
        } else {
            u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
            u64 v8 = At<u64>((void*)t10, 0x0);
            f32 m356;
            if (v8 == 0) {
                m356 = 1.0f;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                f32 m347;
                if (v9 != v7) {
                    m347 = 1.0f;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t11 = (u32)(v10 & 0x6u);
                    f32 m338;
                    if (t11 != 0x2u) {
                        m338 = 1.0f;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r0 = ((u32 (*)(u64))v12)(v8);
                        f32 m329;
                        if (r0 != 0x21C57D2Bu) {
                            m329 = 1.0f;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u32 r1 = ((u32 (*)(u64))v14)(v8);
                            f32 m320;
                            if (r1 != 0x21C57D2Bu) {
                                m320 = 1.0f;
                            } else {
                                u64 v15 = self->mUnk20;
                                u32 v16 = At<u32>((void*)v15, 0xF8);
                                f32 m311;
                                if (v16 == 0) {
                                    u64 v17 = At<u64>((void*)v15, 0xD0);  // warm 1
                                    u64 v18 = (u64)(s32)At<u32>((void*)v15, 0xC8);  // warm 1
                                    u64 m24;  // warm 1
                                    if ((u32)v18 == 0) {  // warm 1
                                        u64 t12 = (u64)(v17 + (v18 << 2));  // warm 1
                                        u64 m13;  // warm 1
                                        if (v17 != t12) {  // warm 1
                                            u64 v19 = At<u64>((void*)v15, 0xB0);  // warm 1
                                            u64 t13 = (u64)(v17 - v17);  // warm 1
                                            u64 t14 = (u64)(v19 + t13);  // warm 1
                                            m13 = t14;  // warm 1
                                        } else {
                                            m13 = (u64)(u64)G_71013CE3C0;  // warm 1
                                        }
                                        m24 = m13;  // warm 1
                                    } else {
                                        u64 t15 = (u64)(v18 << 2);  // warm 1
                                        u64 m17;  // warm 1
                                        u64 l2 = v17;  // warm 1
                                        u64 l3 = t15;  // warm 1
                                        for (;;) {  // warm 1
                                            u32 v20 = At<u32>((void*)l2, 0x0);  // warm 1
                                            if (v20 == 0xDF31EC16u) {  // warm 1
                                                u64 t16 = (u64)(v17 + (v18 << 2));  // warm 1
                                                if (l2 != t16) {  // warm 1
                                                    u64 v21 = At<u64>((void*)v15, 0xB0);  // warm 1
                                                    u64 t17 = (u64)(l2 - v17);  // warm 1
                                                    u64 t18 = (u64)(v21 + t17);  // warm 1
                                                    m17 = t18;  // warm 1
                                                    break;
                                                } else {
                                                    m17 = (u64)(u64)G_71013CE3C0;  // warm 1
                                                    break;
                                                }
                                            } else {
                                                u64 t19 = (u64)(l3 - 0x4ull);  // warm 1
                                                if (l3 != 0x4ull) {  // warm 1
                                                    u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 1
                                                    u64 nl3 = t19;  // warm 1
                                                    l2 = nl2;  // warm 1
                                                    l3 = nl3;  // warm 1
                                                    continue;
                                                } else {
                                                    m17 = (u64)(u64)G_71013CE3C0;  // warm 1
                                                    break;
                                                }
                                            }
                                        }
                                        m24 = m17;  // warm 1
                                    }
                                    u32 v22 = At<u32>((void*)m24, 0x0);  // warm 1
                                    f32 m125;  // warm 1
                                    if ((u32)(v22 + 0x1u) == 0) {  // warm 1
                                        m125 = 1.0f;  // warm 1
                                    } else {
                                        u64 t20 = (u64)((u64)v22 & 0x1FFFFull);  // warm 1
                                        u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];  // warm 1
                                        u64 v23 = At<u64>((void*)t22, 0x0);  // warm 1
                                        f32 m117;  // warm 1
                                        if (v23 == 0) {  // warm 1
                                            m117 = 1.0f;  // warm 1
                                        } else {
                                            u32 v24 = At<u32>((void*)v23, 0x18);  // warm 1
                                            f32 m109;  // warm 1
                                            if (v24 != v22) {  // warm 1
                                                m109 = 1.0f;  // warm 1
                                            } else {
                                                u32 v25 = (u32)At<u8>((void*)v23, 0x1C);  // warm 1
                                                u32 t23 = (u32)(v25 & 0x6u);  // warm 1
                                                f32 m101;  // warm 1
                                                if (t23 != 0x2u) {  // warm 1
                                                    m101 = 1.0f;  // warm 1
                                                } else {
                                                    u64 v26 = At<u64>((void*)v23, 0x0);  // warm 1
                                                    u64 v27 = At<u64>((void*)v26, 0x10);  // warm 1
                                                    u32 r2 = ((u32 (*)(u64))v27)(v23);  // warm 1
                                                    f32 m93;  // warm 1
                                                    if (r2 != 0xDF31EC16u) {  // warm 1
                                                        m93 = 1.0f;  // warm 1
                                                    } else {
                                                        u64 v28 = At<u64>((void*)v23, 0x148);  // warm 1
                                                        f32 m85;  // warm 1
                                                        if (v28 != 0) {  // warm 1
                                                            u64 v29 = At<u64>((void*)v28, 0x0);  // warm 1
                                                            u64 v30 = At<u64>((void*)v29, 0x90);  // warm 1
                                                            u64 r3 = ((u64 (*)(u64))v30)(v28);  // warm 1
                                                            f32 m77;  // warm 1
                                                            if (r3 == 0) {  // warm 1
                                                                m77 = 1.0f;  // warm 1
                                                            } else {
                                                                u32 v31 = (u32)At<u16>((void*)r3, 0x14);  // warm 1
                                                                u64 t24 = (u64)(r3 + (u64)v31);  // warm 1
                                                                u32 v32 = (u32)(s16)At<u16>((void*)t24, 0x1E);  // warm 1
                                                                f32 m46;  // warm 1
                                                                if ((s32)v32 < (s32)0x1u) {  // warm 1
                                                                    m46 = 0.0f;  // warm 1
                                                                } else {
                                                                    u64 v33 = At<u64>((void*)t24, 0x28);  // warm 1
                                                                    u64 v34 = At<u64>((void*)v33, 0x0);  // warm 1
                                                                    f32 m39;  // warm 1
                                                                    if (v34 == 0) {  // warm 1
                                                                        m39 = 0.0f;  // warm 1
                                                                    } else {
                                                                        u32 v35 = At<u32>((void*)v34, 0x18);  // warm 1
                                                                        u64 v36 = At<u64>(G_7101823D28, 0);  // warm 1
                                                                        u64 t25 = (u64)((u64)v35 & 0xFull);  // warm 1
                                                                        u64 t26 = (u64)((u8*)v36) + (t25 << 3);  // warm 1
                                                                        u64 v37 = At<u64>((void*)t26, 0x0);  // warm 1
                                                                        u64 v38 = At<u64>((void*)v37, 0x0);  // warm 1
                                                                        u64 v39 = At<u64>((void*)v38, 0x8);  // warm 1
                                                                        u64 r4 = ((u64 (*)(u64, u64, u64))v39)(v37, v34, 0x1);  // warm 1
                                                                        f32 m32;  // warm 1
                                                                        if (r4 == 0) {  // warm 1
                                                                            m32 = 0.0f;  // warm 1
                                                                        } else {
                                                                            u64 v40 = At<u64>((void*)r4, 0x0);  // warm 1
                                                                            u64 v41 = At<u64>((void*)v40, 0xD0);  // warm 1
                                                                            f32 r5 = ((f32 (*)(u64, u64, u64))v41)(r4, r3, 0x0);  // warm 1
                                                                            m32 = r5;  // warm 1
                                                                        }
                                                                        m39 = m32;  // warm 1
                                                                    }
                                                                    m46 = m39;  // warm 1
                                                                }
                                                                u64 v42 = self->mUnkF8;  // warm 1
                                                                f32 r6 = Fn_EvaluateCurveRaw((u8*)v42 + 0xE8, 0x0, m46);  // warm 1
                                                                u32 v43 = (u32)(s8)At<u8>((void*)v42, 0x112);  // warm 1
                                                                f32 m71;  // warm 1
                                                                if (v43 == 0x1u) {  // warm 1
                                                                    f32 v44 = At<f32>((void*)v42, 0x108);  // warm 1
                                                                    f32 t27 = v44 - r6;  // warm 1
                                                                    f32 v45 = At<f32>((void*)v42, 0x10C);  // warm 1
                                                                    f32 t28 = (t27 >= 0.0f) ? v44 : r6;  // warm 1
                                                                    f32 t29 = t28 - v45;  // warm 1
                                                                    f32 t30 = (t29 >= 0.0f) ? v45 : t28;  // warm 1
                                                                    m71 = t30;  // warm 1
                                                                } else {
                                                                    f32 m65;  // warm 1
                                                                    if (v43 == 0x2u) {  // warm 1
                                                                        f32 v46 = At<f32>((void*)v42, 0x10C);  // warm 1
                                                                        f32 v47 = At<f32>((void*)v42, 0x108);  // warm 1
                                                                        f32 t31 = v46 - v47;  // warm 1
                                                                        f32 m59;  // warm 1
                                                                        if (!(t31 > 0.0f)) {  // warm 1
                                                                            m59 = v47;  // warm 1
                                                                        } else {
                                                                            f32 t32 = v46 + 1.1920928955078125e-07f;  // warm 1
                                                                            f32 m54;  // warm 1
                                                                            if (r6 > t32) {  // warm 1
                                                                                f32 t33 = r6 - v46;  // warm 1
                                                                                f32 t34 = t33 / t31;  // warm 1
                                                                                u32 t35 = (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34);  // warm 1
                                                                                u32 t36 = (u32)(t35 + 0x1u);  // warm 1
                                                                                f32 t37 = (f32)(s32)t36;  // warm 1
                                                                                f32 t38 = __builtin_elementwise_fma(-(t31), t37, r6);  // warm 1
                                                                                m54 = t38;  // warm 1
                                                                            } else {
                                                                                f32 t39 = v47 + -1.1920928955078125e-07f;  // warm 1
                                                                                f32 m50;  // warm 1
                                                                                if (!(r6 < t39)) {  // warm 1
                                                                                    m50 = r6;  // warm 1
                                                                                } else {
                                                                                    f32 t40 = r6 - v47;  // warm 1
                                                                                    f32 t41 = t40 / t31;  // warm 1
                                                                                    u32 t42 = (u32)(t41 != t41 ? 0 : t41 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t41 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t41);  // warm 1
                                                                                    u32 t43 = (u32)(((s32)(t42 - 0x0u) < 0) ? -t42 : t42);  // warm 1
                                                                                    u32 t44 = (u32)(t43 + 0x1u);  // warm 1
                                                                                    f32 t45 = (f32)(s32)t44;  // warm 1
                                                                                    f32 t46 = __builtin_elementwise_fma(t31, t45, r6);  // warm 1
                                                                                    m50 = t46;  // warm 1
                                                                                }
                                                                                m54 = m50;  // warm 1
                                                                            }
                                                                            m59 = m54;  // warm 1
                                                                        }
                                                                        m65 = m59;  // warm 1
                                                                    } else {
                                                                        m65 = r6;  // warm 1
                                                                    }
                                                                    m71 = m65;  // warm 1
                                                                }
                                                                m77 = m71;  // warm 1
                                                            }
                                                            m85 = m77;  // warm 1
                                                        } else {
                                                            m85 = 1.0f;  // warm 1
                                                        }
                                                        m93 = m85;  // warm 1
                                                    }
                                                    m101 = m93;  // warm 1
                                                }
                                                m109 = m101;  // warm 1
                                            }
                                            m117 = m109;  // warm 1
                                        }
                                        m125 = m117;  // warm 1
                                    }
                                    m311 = m125;  // warm 1
                                } else {
                                    u64 v48 = At<u64>((void*)v15, 0x120);
                                    u64 v49 = At<u64>((void*)v48, 0x0);
                                    f32 m302;
                                    if (v49 == 0) {
                                        u64 v50 = At<u64>((void*)v15, 0xD0);  // warm 1
                                        u64 v51 = (u64)(s32)At<u32>((void*)v15, 0xC8);  // warm 1
                                        u64 m140;  // warm 1
                                        if ((u32)v51 == 0) {  // warm 1
                                            u64 t47 = (u64)(v50 + (v51 << 2));  // warm 1
                                            u64 m129;  // warm 1
                                            if (v50 != t47) {  // warm 1
                                                u64 v52 = At<u64>((void*)v15, 0xB0);  // warm 1
                                                u64 t48 = (u64)(v50 - v50);  // warm 1
                                                u64 t49 = (u64)(v52 + t48);  // warm 1
                                                m129 = t49;  // warm 1
                                            } else {
                                                m129 = (u64)(u64)G_71013CE3C0;  // warm 1
                                            }
                                            m140 = m129;  // warm 1
                                        } else {
                                            u64 t50 = (u64)(v51 << 2);  // warm 1
                                            u64 m133;  // warm 1
                                            u64 l4 = v50;  // warm 1
                                            u64 l5 = t50;  // warm 1
                                            for (;;) {  // warm 1
                                                u32 v53 = At<u32>((void*)l4, 0x0);  // warm 1
                                                if (v53 == 0xDF31EC16u) {  // warm 1
                                                    u64 t51 = (u64)(v50 + (v51 << 2));  // warm 1
                                                    if (l4 != t51) {  // warm 1
                                                        u64 v54 = At<u64>((void*)v15, 0xB0);  // warm 1
                                                        u64 t52 = (u64)(l4 - v50);  // warm 1
                                                        u64 t53 = (u64)(v54 + t52);  // warm 1
                                                        m133 = t53;  // warm 1
                                                        break;
                                                    } else {
                                                        m133 = (u64)(u64)G_71013CE3C0;  // warm 1
                                                        break;
                                                    }
                                                } else {
                                                    u64 t54 = (u64)(l5 - 0x4ull);  // warm 1
                                                    if (l5 != 0x4ull) {  // warm 1
                                                        u64 nl4 = (u64)((u64)l4 + 0x4);  // warm 1
                                                        u64 nl5 = t54;  // warm 1
                                                        l4 = nl4;  // warm 1
                                                        l5 = nl5;  // warm 1
                                                        continue;
                                                    } else {
                                                        m133 = (u64)(u64)G_71013CE3C0;  // warm 1
                                                        break;
                                                    }
                                                }
                                            }
                                            m140 = m133;  // warm 1
                                        }
                                        u32 v55 = At<u32>((void*)m140, 0x0);  // warm 1
                                        f32 m241;  // warm 1
                                        if ((u32)(v55 + 0x1u) == 0) {  // warm 1
                                            m241 = 1.0f;  // warm 1
                                        } else {
                                            u64 t55 = (u64)((u64)v55 & 0x1FFFFull);  // warm 1
                                            u64 t57 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t55];  // warm 1
                                            u64 v56 = At<u64>((void*)t57, 0x0);  // warm 1
                                            f32 m233;  // warm 1
                                            if (v56 == 0) {  // warm 1
                                                m233 = 1.0f;  // warm 1
                                            } else {
                                                u32 v57 = At<u32>((void*)v56, 0x18);  // warm 1
                                                f32 m225;  // warm 1
                                                if (v57 != v55) {  // warm 1
                                                    m225 = 1.0f;  // warm 1
                                                } else {
                                                    u32 v58 = (u32)At<u8>((void*)v56, 0x1C);  // warm 1
                                                    u32 t58 = (u32)(v58 & 0x6u);  // warm 1
                                                    f32 m217;  // warm 1
                                                    if (t58 != 0x2u) {  // warm 1
                                                        m217 = 1.0f;  // warm 1
                                                    } else {
                                                        u64 v59 = At<u64>((void*)v56, 0x0);  // warm 1
                                                        u64 v60 = At<u64>((void*)v59, 0x10);  // warm 1
                                                        u32 r7 = ((u32 (*)(u64))v60)(v56);  // warm 1
                                                        f32 m209;  // warm 1
                                                        if (r7 != 0xDF31EC16u) {  // warm 1
                                                            m209 = 1.0f;  // warm 1
                                                        } else {
                                                            u64 v61 = At<u64>((void*)v56, 0x148);  // warm 1
                                                            f32 m201;  // warm 1
                                                            if (v61 != 0) {  // warm 1
                                                                u64 v62 = At<u64>((void*)v61, 0x0);  // warm 1
                                                                u64 v63 = At<u64>((void*)v62, 0x90);  // warm 1
                                                                u64 r8 = ((u64 (*)(u64))v63)(v61);  // warm 1
                                                                f32 m193;  // warm 1
                                                                if (r8 == 0) {  // warm 1
                                                                    m193 = 1.0f;  // warm 1
                                                                } else {
                                                                    u32 v64 = (u32)At<u16>((void*)r8, 0x14);  // warm 1
                                                                    u64 t59 = (u64)(r8 + (u64)v64);  // warm 1
                                                                    u32 v65 = (u32)(s16)At<u16>((void*)t59, 0x1E);  // warm 1
                                                                    f32 m162;  // warm 1
                                                                    if ((s32)v65 < (s32)0x1u) {  // warm 1
                                                                        m162 = 0.0f;  // warm 1
                                                                    } else {
                                                                        u64 v66 = At<u64>((void*)t59, 0x28);  // warm 1
                                                                        u64 v67 = At<u64>((void*)v66, 0x0);  // warm 1
                                                                        f32 m155;  // warm 1
                                                                        if (v67 == 0) {  // warm 1
                                                                            m155 = 0.0f;  // warm 1
                                                                        } else {
                                                                            u32 v68 = At<u32>((void*)v67, 0x18);  // warm 1
                                                                            u64 v69 = At<u64>(G_7101823D28, 0);  // warm 1
                                                                            u64 t60 = (u64)((u64)v68 & 0xFull);  // warm 1
                                                                            u64 t61 = (u64)((u8*)v69) + (t60 << 3);  // warm 1
                                                                            u64 v70 = At<u64>((void*)t61, 0x0);  // warm 1
                                                                            u64 v71 = At<u64>((void*)v70, 0x0);  // warm 1
                                                                            u64 v72 = At<u64>((void*)v71, 0x8);  // warm 1
                                                                            u64 r9 = ((u64 (*)(u64, u64, u64))v72)(v70, v67, 0x1);  // warm 1
                                                                            f32 m148;  // warm 1
                                                                            if (r9 == 0) {  // warm 1
                                                                                m148 = 0.0f;  // warm 1
                                                                            } else {
                                                                                u64 v73 = At<u64>((void*)r9, 0x0);  // warm 1
                                                                                u64 v74 = At<u64>((void*)v73, 0xD0);  // warm 1
                                                                                f32 r10 = ((f32 (*)(u64, u64, u64))v74)(r9, r8, 0x0);  // warm 1
                                                                                m148 = r10;  // warm 1
                                                                            }
                                                                            m155 = m148;  // warm 1
                                                                        }
                                                                        m162 = m155;  // warm 1
                                                                    }
                                                                    u64 v75 = self->mUnkF8;  // warm 1
                                                                    f32 r11 = Fn_EvaluateCurveRaw((u8*)v75 + 0xE8, 0x0, m162);  // warm 1
                                                                    u32 v76 = (u32)(s8)At<u8>((void*)v75, 0x112);  // warm 1
                                                                    f32 m187;  // warm 1
                                                                    if (v76 == 0x1u) {  // warm 1
                                                                        f32 v77 = At<f32>((void*)v75, 0x108);  // warm 1
                                                                        f32 t62 = v77 - r11;  // warm 1
                                                                        f32 v78 = At<f32>((void*)v75, 0x10C);  // warm 1
                                                                        f32 t63 = (t62 >= 0.0f) ? v77 : r11;  // warm 1
                                                                        f32 t64 = t63 - v78;  // warm 1
                                                                        f32 t65 = (t64 >= 0.0f) ? v78 : t63;  // warm 1
                                                                        m187 = t65;  // warm 1
                                                                    } else {
                                                                        f32 m181;  // warm 1
                                                                        if (v76 == 0x2u) {  // warm 1
                                                                            f32 v79 = At<f32>((void*)v75, 0x10C);  // warm 1
                                                                            f32 v80 = At<f32>((void*)v75, 0x108);  // warm 1
                                                                            f32 t66 = v79 - v80;  // warm 1
                                                                            f32 m175;  // warm 1
                                                                            if (!(t66 > 0.0f)) {  // warm 1
                                                                                m175 = v80;  // warm 1
                                                                            } else {
                                                                                f32 t67 = v79 + 1.1920928955078125e-07f;  // warm 1
                                                                                f32 m170;  // warm 1
                                                                                if (r11 > t67) {  // warm 1
                                                                                    f32 t68 = r11 - v79;  // warm 1
                                                                                    f32 t69 = t68 / t66;  // warm 1
                                                                                    u32 t70 = (u32)(t69 != t69 ? 0 : t69 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t69 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t69);  // warm 1
                                                                                    u32 t71 = (u32)(t70 + 0x1u);  // warm 1
                                                                                    f32 t72 = (f32)(s32)t71;  // warm 1
                                                                                    f32 t73 = __builtin_elementwise_fma(-(t66), t72, r11);  // warm 1
                                                                                    m170 = t73;  // warm 1
                                                                                } else {
                                                                                    f32 t74 = v80 + -1.1920928955078125e-07f;  // warm 1
                                                                                    f32 m166;  // warm 1
                                                                                    if (!(r11 < t74)) {  // warm 1
                                                                                        m166 = r11;  // warm 1
                                                                                    } else {
                                                                                        f32 t75 = r11 - v80;  // warm 1
                                                                                        f32 t76 = t75 / t66;  // warm 1
                                                                                        u32 t77 = (u32)(t76 != t76 ? 0 : t76 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t76 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t76);  // warm 1
                                                                                        u32 t78 = (u32)(((s32)(t77 - 0x0u) < 0) ? -t77 : t77);  // warm 1
                                                                                        u32 t79 = (u32)(t78 + 0x1u);  // warm 1
                                                                                        f32 t80 = (f32)(s32)t79;  // warm 1
                                                                                        f32 t81 = __builtin_elementwise_fma(t66, t80, r11);  // warm 1
                                                                                        m166 = t81;  // warm 1
                                                                                    }
                                                                                    m170 = m166;  // warm 1
                                                                                }
                                                                                m175 = m170;  // warm 1
                                                                            }
                                                                            m181 = m175;  // warm 1
                                                                        } else {
                                                                            m181 = r11;  // warm 1
                                                                        }
                                                                        m187 = m181;  // warm 1
                                                                    }
                                                                    m193 = m187;  // warm 1
                                                                }
                                                                m201 = m193;  // warm 1
                                                            } else {
                                                                m201 = 1.0f;  // warm 1
                                                            }
                                                            m209 = m201;  // warm 1
                                                        }
                                                        m217 = m209;  // warm 1
                                                    }
                                                    m225 = m217;  // warm 1
                                                }
                                                m233 = m225;  // warm 1
                                            }
                                            m241 = m233;  // warm 1
                                        }
                                        m302 = m241;  // warm 1
                                    } else {
                                        u64 v81 = At<u64>((void*)v49, 0x0);
                                        u64 v82 = At<u64>((void*)v81, 0x90);
                                        u64 r12 = ((u64 (*)(u64))v82)(v49);
                                        f32 m294;
                                        if (r12 == 0) {
                                            m294 = 1.0f;
                                        } else {
                                            u32 v83 = (u32)At<u16>((void*)r12, 0x14);
                                            u64 t82 = (u64)(r12 + (u64)v83);
                                            u32 v84 = (u32)(s16)At<u16>((void*)t82, 0x1E);
                                            f32 m263;
                                            if ((s32)v84 < (s32)0x1u) {
                                                m263 = 0.0f;
                                            } else {
                                                u64 v85 = At<u64>((void*)t82, 0x28);
                                                u64 v86 = At<u64>((void*)v85, 0x0);
                                                f32 m256;
                                                if (v86 == 0) {
                                                    m256 = 0.0f;
                                                } else {
                                                    u32 v87 = At<u32>((void*)v86, 0x18);
                                                    u64 v88 = At<u64>(G_7101823D28, 0);
                                                    u64 t83 = (u64)((u64)v87 & 0xFull);
                                                    u64 t84 = (u64)((u8*)v88) + (t83 << 3);
                                                    u64 v89 = At<u64>((void*)t84, 0x0);
                                                    u64 v90 = At<u64>((void*)v89, 0x0);
                                                    u64 v91 = At<u64>((void*)v90, 0x8);
                                                    u64 r13 = ((u64 (*)(u64, u64, u64))v91)(v89, v86, 0x1);
                                                    f32 m249;
                                                    if (r13 == 0) {
                                                        m249 = 0.0f;
                                                    } else {
                                                        u64 v92 = At<u64>((void*)r13, 0x0);
                                                        u64 v93 = At<u64>((void*)v92, 0xD0);
                                                        f32 r14 = ((f32 (*)(u64, u64, u64))v93)(r13, r12, 0x0);
                                                        m249 = r14;
                                                    }
                                                    m256 = m249;
                                                }
                                                m263 = m256;
                                            }
                                            u64 v94 = self->mUnkF8;
                                            f32 r15 = Fn_EvaluateCurveRaw((u8*)v94 + 0xE8, 0x0, m263);
                                            u32 v95 = (u32)(s8)At<u8>((void*)v94, 0x112);
                                            f32 m288;
                                            if (v95 == 0x1u) {
                                                f32 v96 = At<f32>((void*)v94, 0x108);  // warm 1
                                                f32 t85 = v96 - r15;  // warm 1
                                                f32 v97 = At<f32>((void*)v94, 0x10C);  // warm 1
                                                f32 t86 = (t85 >= 0.0f) ? v96 : r15;  // warm 1
                                                f32 t87 = t86 - v97;  // warm 1
                                                f32 t88 = (t87 >= 0.0f) ? v97 : t86;  // warm 1
                                                m288 = t88;  // warm 1
                                            } else {
                                                f32 m282;
                                                if (v95 == 0x2u) {
                                                    f32 v98 = At<f32>((void*)v94, 0x10C);  // warm 1
                                                    f32 v99 = At<f32>((void*)v94, 0x108);  // warm 1
                                                    f32 t89 = v98 - v99;  // warm 1
                                                    f32 m276;  // warm 1
                                                    if (!(t89 > 0.0f)) {  // warm 1
                                                        m276 = v99;  // warm 1
                                                    } else {
                                                        f32 t90 = v98 + 1.1920928955078125e-07f;  // warm 1
                                                        f32 m271;  // warm 1
                                                        if (r15 > t90) {  // warm 1
                                                            f32 t91 = r15 - v98;  // warm 1
                                                            f32 t92 = t91 / t89;  // warm 1
                                                            u32 t93 = (u32)(t92 != t92 ? 0 : t92 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t92 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t92);  // warm 1
                                                            u32 t94 = (u32)(t93 + 0x1u);  // warm 1
                                                            f32 t95 = (f32)(s32)t94;  // warm 1
                                                            f32 t96 = __builtin_elementwise_fma(-(t89), t95, r15);  // warm 1
                                                            m271 = t96;  // warm 1
                                                        } else {
                                                            f32 t97 = v99 + -1.1920928955078125e-07f;  // warm 1
                                                            f32 m267;  // warm 1
                                                            if (!(r15 < t97)) {  // warm 1
                                                                m267 = r15;  // warm 1
                                                            } else {
                                                                f32 t98 = r15 - v99;  // warm 1
                                                                f32 t99 = t98 / t89;  // warm 1
                                                                u32 t100 = (u32)(t99 != t99 ? 0 : t99 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t99 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t99);  // warm 1
                                                                u32 t101 = (u32)(((s32)(t100 - 0x0u) < 0) ? -t100 : t100);  // warm 1
                                                                u32 t102 = (u32)(t101 + 0x1u);  // warm 1
                                                                f32 t103 = (f32)(s32)t102;  // warm 1
                                                                f32 t104 = __builtin_elementwise_fma(t89, t103, r15);  // warm 1
                                                                m267 = t104;  // warm 1
                                                            }
                                                            m271 = m267;  // warm 1
                                                        }
                                                        m276 = m271;  // warm 1
                                                    }
                                                    m282 = m276;  // warm 1
                                                } else {
                                                    m282 = r15;
                                                }
                                                m288 = m282;
                                            }
                                            m294 = m288;
                                        }
                                        m302 = m294;
                                    }
                                    m311 = m302;
                                }
                                m320 = m311;
                            }
                            m329 = m320;
                        }
                        m338 = m329;
                    }
                    m347 = m338;
                }
                m356 = m347;
            }
            m368 = a1;
            m365 = m356;
        }
        m377 = m368;
        m374 = m365;
    }
    u64 v100 = self->mUnkF8;
    return Fn_71005FD2B0(m377, v1, (u8*)v100 + 0x18, a2, f0, m374);
}
