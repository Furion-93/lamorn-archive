// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
u64 Fn_7100793F3C(void*, void*, void*, f32, f32, f32) __asm__("Fn_7100793F3C");
void Fn_71009DAB68(void*, void*, void*, f32) __asm__("Fn_71009DAB68");
u64 Fn_71013101AC(void*, u64, void*, void*, void*) __asm__("Fn_71013101AC");
u64 Fn_FindEntityRecord2571E4(u64, u64) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");

struct Obj130FF94 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u32 mUnkC0;  // 0xC0
};

u64 Init130FF94(Obj130FF94* self, u64 a1, u8* a2);

// 0x710130FF94
u64 Init130FF94(Obj130FF94* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x138);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 v2 = self->mUnk30;
    f32 v3 = At<f32>((void*)v2, 0x45C);
    f32 v4 = At<f32>((void*)v2, 0x460);
    f32 v5 = G_71013BEEAC;
    f32 t0 = __builtin_fabsf(v3);
    u64 m24;
    if ((((u32)r0 >> 0) & 1) == 0) {
        u64 m7;
        if (t0 < v5) {
            m7 = r0;
        } else {
            u32 v6 = self->mUnkC0;
            u64 m6;
            if ((u32)(v6 + 0x1u) == 0) {
                m6 = r0;
            } else {
                u64 t1 = (u64)((u64)v6 & 0x1FFFFull);
                u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
                u64 t3 = (u64)(t2) + 0x570160ull;
                u64 v7 = At<u64>((void*)t3, 0x0);
                u64 m5;
                if (v7 == 0) {
                    m5 = r0;
                } else {
                    u32 v8 = At<u32>((void*)v7, 0x18);
                    u64 m4;
                    if (v8 != v6) {
                        m4 = r0;
                    } else {
                        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                        u32 t4 = (u32)(v9 & 0x6u);
                        u64 m3;
                        if (t4 != 0x2u) {
                            m3 = r0;
                        } else {
                            u64 v10 = At<u64>((void*)v7, 0x0);
                            u64 v11 = At<u64>((void*)v10, 0x10);
                            u64 r1 = ((u64 (*)(u64, f32))v11)(v7, v5);
                            u64 m2;
                            if ((u32)r1 != 0x7240E1B9u) {
                                m2 = r1;
                            } else {
                                u64 v12 = self->mUnk30;
                                f32 v13 = At<f32>((void*)v12, 0x450);
                                u64 v14 = At<u64>((void*)v7, 0x30);
                                f32 t5 = v13 * 0.5f;
                                f32 t6 = t5 * 0.0f;
                                At<f32>(loc8, 0x0) = t6;
                                At<f32>(loc8, 0x4) = t5;
                                f32 v15 = At<f32>((void*)v14, 0x5C);
                                At<f32>(loc8, 0x8) = t6;
                                u64 r2 = Fn_7100793F3C((loc8 + 0x38), (loc8 + 0x0), G_71013BFA88, v13, v15, t6);
                                u64 v16 = At<u64>(a2, 0x20);
                                u64 v17 = At<u64>((void*)v16, 0x38);
                                u64 v18 = At<u64>((void*)v17, 0x3C);
                                u32 v19 = At<u32>((void*)v17, 0x44);
                                At<u32>(loc8, 0x30) = v19;
                                At<u64>(loc8, 0x28) = v18;
                                f32 v20 = G_71013BEEAC;
                                u64 m0;
                                if (t0 < v20) {
                                    m0 = r2;
                                } else {
                                    u64 v21 = At<u64>(a2, 0x0);
                                    u64 v22 = At<u64>((void*)v21, 0x68);
                                    u64 r3 = ((u64 (*)(void*))v22)(a2);
                                    u64 r4 = Fn_FindEntityRecord2571E4(r3, a1);
                                    f64 v23 = At<f64>((void*)r4, 0x50);
                                    f64 v24 = At<f64>((void*)r4, 0x58);
                                    f64 v25 = At<f64>((void*)r4, 0x120);
                                    f64 v26 = At<f64>((void*)r4, 0x128);
                                    f64 t7 = v24 - v26;
                                    f64 v27 = At<f64>((void*)r4, 0x130);
                                    f64 t8 = v23 - v25;
                                    f64 v28 = At<f64>((void*)r4, 0x60);
                                    f32 t9 = (f32)t7;
                                    f64 t10 = v28 - v27;
                                    f32 t11 = (f32)t8;
                                    At<f32>(loc8, 0x1C) = t11;
                                    At<f32>(loc8, 0x20) = t9;
                                    f32 t12 = (f32)t10;
                                    At<f32>(loc8, 0x24) = t12;
                                    Fn_71009DAB68((loc8 + 0x0), (loc8 + 0x28), (loc8 + 0x1C), v3);
                                    u64 r6 = Fn_71013101AC(self, a1, a2, (loc8 + 0x38), (loc8 + 0x0));
                                    m0 = r6;
                                }
                                f32 t13 = __builtin_fabsf(v4);
                                u32 t14 = (u32)((!(t13 < v20)) ? 1 : 0);
                                u32 t15 = (u32)((u32)r0 & t14);
                                u64 m1;
                                if (t15 != 0x1u) {
                                    m1 = m0;
                                } else {
                                    Fn_71009DAB68((loc8 + 0x0), (loc8 + 0x28), (loc8 + 0x28), v4);
                                    u64 r8 = Fn_71013101AC(self, a1, a2, (loc8 + 0x38), (loc8 + 0x0));
                                    m1 = r8;
                                }
                                m2 = m1;
                            }
                            m3 = m2;
                        }
                        m4 = m3;
                    }
                    m5 = m4;
                }
                m6 = m5;
            }
            m7 = m6;
        }
        m24 = m7;
    } else {
        u64 m23;
        if (!(t0 < v5)) {
            u32 v29 = self->mUnkC0;
            u64 m14;
            if ((u32)(v29 + 0x1u) == 0) {
                m14 = r0;
            } else {
                u64 t16 = (u64)((u64)v29 & 0x1FFFFull);
                u64 t17 = (u64)((Stride<16>*)(u64)a1 + t16);
                u64 t18 = (u64)(t17) + 0x570160ull;
                u64 v30 = At<u64>((void*)t18, 0x0);
                u64 m13;
                if (v30 == 0) {
                    m13 = r0;
                } else {
                    u32 v31 = At<u32>((void*)v30, 0x18);
                    u64 m12;
                    if (v31 != v29) {
                        m12 = r0;
                    } else {
                        u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                        u32 t19 = (u32)(v32 & 0x6u);
                        u64 m11;
                        if (t19 != 0x2u) {
                            m11 = r0;
                        } else {
                            u64 v33 = At<u64>((void*)v30, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x10);
                            u64 r9 = ((u64 (*)(u64, f32))v34)(v30, v5);
                            u64 m10;
                            if ((u32)r9 != 0x7240E1B9u) {
                                m10 = r9;
                            } else {
                                u64 v35 = self->mUnk30;
                                f32 v36 = At<f32>((void*)v35, 0x450);
                                u64 v37 = At<u64>((void*)v30, 0x30);
                                f32 t20 = v36 * 0.5f;
                                f32 t21 = t20 * 0.0f;
                                At<f32>(loc8, 0x0) = t21;
                                At<f32>(loc8, 0x4) = t20;
                                f32 v38 = At<f32>((void*)v37, 0x5C);
                                At<f32>(loc8, 0x8) = t21;
                                u64 r10 = Fn_7100793F3C((loc8 + 0x38), (loc8 + 0x0), G_71013BFA88, v36, v38, t21);
                                u64 v39 = At<u64>(a2, 0x20);
                                u64 v40 = At<u64>((void*)v39, 0x38);
                                u64 v41 = At<u64>((void*)v40, 0x3C);
                                u32 v42 = At<u32>((void*)v40, 0x44);
                                At<u32>(loc8, 0x30) = v42;
                                At<u64>(loc8, 0x28) = v41;
                                f32 v43 = G_71013BEEAC;
                                u64 m8;
                                if (t0 < v43) {
                                    m8 = r10;
                                } else {
                                    u64 v44 = At<u64>(a2, 0x0);
                                    u64 v45 = At<u64>((void*)v44, 0x68);
                                    u64 r11 = ((u64 (*)(void*))v45)(a2);
                                    u64 r12 = Fn_FindEntityRecord2571E4(r11, a1);
                                    f64 v46 = At<f64>((void*)r12, 0x50);
                                    f64 v47 = At<f64>((void*)r12, 0x58);
                                    f64 v48 = At<f64>((void*)r12, 0x120);
                                    f64 v49 = At<f64>((void*)r12, 0x128);
                                    f64 t22 = v47 - v49;
                                    f64 v50 = At<f64>((void*)r12, 0x130);
                                    f64 t23 = v46 - v48;
                                    f64 v51 = At<f64>((void*)r12, 0x60);
                                    f32 t24 = (f32)t22;
                                    f64 t25 = v51 - v50;
                                    f32 t26 = (f32)t23;
                                    At<f32>(loc8, 0x1C) = t26;
                                    At<f32>(loc8, 0x20) = t24;
                                    f32 t27 = (f32)t25;
                                    At<f32>(loc8, 0x24) = t27;
                                    Fn_71009DAB68((loc8 + 0x0), (loc8 + 0x28), (loc8 + 0x1C), v3);
                                    u64 r14 = Fn_71013101AC(self, a1, a2, (loc8 + 0x38), (loc8 + 0x0));
                                    m8 = r14;
                                }
                                f32 t28 = __builtin_fabsf(v4);
                                u32 t29 = (u32)((!(t28 < v43)) ? 1 : 0);
                                u32 t30 = (u32)((u32)r0 & t29);
                                u64 m9;
                                if (t30 != 0x1u) {
                                    m9 = m8;
                                } else {
                                    Fn_71009DAB68((loc8 + 0x0), (loc8 + 0x28), (loc8 + 0x28), v4);
                                    u64 r16 = Fn_71013101AC(self, a1, a2, (loc8 + 0x38), (loc8 + 0x0));
                                    m9 = r16;
                                }
                                m10 = m9;
                            }
                            m11 = m10;
                        }
                        m12 = m11;
                    }
                    m13 = m12;
                }
                m14 = m13;
            }
            m23 = m14;
        } else {
            f32 t31 = __builtin_fabsf(v4);
            u64 m22;
            if (t31 < v5) {
                m22 = r0;
            } else {
                u32 v52 = self->mUnkC0;
                u64 m21;
                if ((u32)(v52 + 0x1u) == 0) {
                    m21 = r0;
                } else {
                    u64 t32 = (u64)((u64)v52 & 0x1FFFFull);
                    u64 t33 = (u64)((Stride<16>*)(u64)a1 + t32);
                    u64 t34 = (u64)(t33) + 0x570160ull;
                    u64 v53 = At<u64>((void*)t34, 0x0);
                    u64 m20;
                    if (v53 == 0) {
                        m20 = r0;
                    } else {
                        u32 v54 = At<u32>((void*)v53, 0x18);
                        u64 m19;
                        if (v54 != v52) {
                            m19 = r0;
                        } else {
                            u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                            u32 t35 = (u32)(v55 & 0x6u);
                            u64 m18;
                            if (t35 != 0x2u) {
                                m18 = r0;
                            } else {
                                u64 v56 = At<u64>((void*)v53, 0x0);
                                u64 v57 = At<u64>((void*)v56, 0x10);
                                u64 r17 = ((u64 (*)(u64, f32, f32))v57)(v53, v5, t31);
                                u64 m17;
                                if ((u32)r17 != 0x7240E1B9u) {
                                    m17 = r17;
                                } else {
                                    u64 v58 = self->mUnk30;
                                    f32 v59 = At<f32>((void*)v58, 0x450);
                                    u64 v60 = At<u64>((void*)v53, 0x30);
                                    f32 t36 = v59 * 0.5f;
                                    f32 t37 = t36 * 0.0f;
                                    At<f32>(loc8, 0x0) = t37;
                                    At<f32>(loc8, 0x4) = t36;
                                    f32 v61 = At<f32>((void*)v60, 0x5C);
                                    At<f32>(loc8, 0x8) = t37;
                                    u64 r18 = Fn_7100793F3C((loc8 + 0x38), (loc8 + 0x0), G_71013BFA88, v59, v61, t37);
                                    u64 v62 = At<u64>(a2, 0x20);
                                    u64 v63 = At<u64>((void*)v62, 0x38);
                                    u64 v64 = At<u64>((void*)v63, 0x3C);
                                    u32 v65 = At<u32>((void*)v63, 0x44);
                                    At<u32>(loc8, 0x30) = v65;
                                    At<u64>(loc8, 0x28) = v64;
                                    f32 v66 = G_71013BEEAC;
                                    u64 m15;
                                    if (t0 < v66) {
                                        m15 = r18;
                                    } else {
                                        u64 v67 = At<u64>(a2, 0x0);
                                        u64 v68 = At<u64>((void*)v67, 0x68);
                                        u64 r19 = ((u64 (*)(void*))v68)(a2);
                                        u64 r20 = Fn_FindEntityRecord2571E4(r19, a1);
                                        f64 v69 = At<f64>((void*)r20, 0x50);
                                        f64 v70 = At<f64>((void*)r20, 0x58);
                                        f64 v71 = At<f64>((void*)r20, 0x120);
                                        f64 v72 = At<f64>((void*)r20, 0x128);
                                        f64 t38 = v70 - v72;
                                        f64 v73 = At<f64>((void*)r20, 0x130);
                                        f64 t39 = v69 - v71;
                                        f64 v74 = At<f64>((void*)r20, 0x60);
                                        f32 t40 = (f32)t38;
                                        f64 t41 = v74 - v73;
                                        f32 t42 = (f32)t39;
                                        At<f32>(loc8, 0x1C) = t42;
                                        At<f32>(loc8, 0x20) = t40;
                                        f32 t43 = (f32)t41;
                                        At<f32>(loc8, 0x24) = t43;
                                        Fn_71009DAB68((loc8 + 0x0), (loc8 + 0x28), (loc8 + 0x1C), v3);
                                        u64 r22 = Fn_71013101AC(self, a1, a2, (loc8 + 0x38), (loc8 + 0x0));
                                        m15 = r22;
                                    }
                                    f32 t44 = __builtin_fabsf(v4);
                                    u32 t45 = (u32)((!(t44 < v66)) ? 1 : 0);
                                    u32 t46 = (u32)((u32)r0 & t45);
                                    u64 m16;
                                    if (t46 != 0x1u) {
                                        m16 = m15;
                                    } else {
                                        Fn_71009DAB68((loc8 + 0x0), (loc8 + 0x28), (loc8 + 0x28), v4);
                                        u64 r24 = Fn_71013101AC(self, a1, a2, (loc8 + 0x38), (loc8 + 0x0));
                                        m16 = r24;
                                    }
                                    m17 = m16;
                                }
                                m18 = m17;
                            }
                            m19 = m18;
                        }
                        m20 = m19;
                    }
                    m21 = m20;
                }
                m22 = m21;
            }
            m23 = m22;
        }
        m24 = m23;
    }
    return m24;
}
