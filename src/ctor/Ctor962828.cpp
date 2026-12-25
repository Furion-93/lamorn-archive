// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA84[] __asm__("g_71013BFA84");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100962B54(u64, void*) __asm__("Fn_7100962B54");

struct Obj962828 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
};

u64 Fn_7100962828(Obj962828* self, u8* a1, f32 f0) __asm__("Fn_7100962828");

// 0x7100962828
u64 Fn_7100962828(Obj962828* self, u8* a1, f32 f0) {
    u32 v0 = self->mUnk58;
    u64 m168;
    if (v0 != 0x2u) {
        m168 = (u64)(u64)self;
    } else {
        f32 v1 = self->mUnk60;
        f32 t0 = v1 + f0;
        u32 v2 = self->mUnk5C;
        self->mUnk60 = t0;
        u64 m162;
        if ((u32)(v2 + 0x1u) == 0) {
            m162 = (u64)(u64)self;
        } else {
            u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
            u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
            u64 v3 = At<u64>((void*)t3, 0x0);
            u64 m155;
            if (v3 == 0) {
                m155 = (u64)(u64)self;
            } else {
                u32 v4 = At<u32>((void*)v3, 0x18);
                u64 m148;
                if (v4 != v2) {
                    m148 = (u64)(u64)self;
                } else {
                    u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                    u32 t4 = (u32)(v5 & 0x6u);
                    u64 m141;
                    if (t4 != 0x2u) {
                        m141 = (u64)(u64)self;
                    } else {
                        u64 v6 = At<u64>((void*)v3, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x10);
                        u64 r0 = ((u64 (*)(u64, f32, f32))v7)(v3, t0, v1);
                        u64 m134;
                        if ((u32)r0 != 0xF15F355Cu) {
                            m134 = r0;
                        } else {
                            u64 v8 = At<u64>((void*)v3, 0x30);
                            f32 v9 = self->mUnk60;
                            f32 v10 = At<f32>((void*)v8, 0xC);
                            u64 m127;
                            if (v9 >= v10) {
                                self->mUnk58 = 0x3;  // cold
                                m127 = r0;  // cold
                            } else {
                                u64 v11 = self->mUnk20;
                                u64 v12 = At<u64>((void*)v11, 0xF0);
                                u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
                                u64 m11;
                                if ((u32)v13 == 0) {
                                    u64 t5 = (u64)(v12 + (v13 << 2));
                                    u64 m0;
                                    if ((u8*)v12 == (u8*)t5) {
                                        m0 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v14 = At<u64>((void*)v11, 0xB0);
                                        u64 t6 = (u64)(v12 - v12);
                                        u64 t7 = (u64)(v14 + t6);
                                        m0 = t7;
                                    }
                                    m11 = m0;
                                } else {
                                    u64 t8 = (u64)(v13 << 2);
                                    u64 m4;
                                    u64 l0 = v12;
                                    u64 l1 = t8;
                                    for (;;) {
                                        u32 v15 = At<u32>((void*)l0, 0x0);
                                        if (v15 == 0xF29B7124u) {
                                            u64 t9 = (u64)(v12 + (v13 << 2));
                                            if ((u8*)l0 == (u8*)t9) {
                                                m4 = (u64)(u64)G_71013CE3C0;  // cold
                                                break;
                                            } else {
                                                u64 v16 = At<u64>((void*)v11, 0xB0);
                                                u64 t10 = (u64)(l0 - v12);
                                                u64 t11 = (u64)(v16 + t10);
                                                m4 = t11;
                                                break;
                                            }
                                        } else {
                                            u64 t12 = (u64)(l1 - 0x4ull);
                                            if (l1 != 0x4ull) {
                                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                                u64 nl1 = t12;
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
                                u32 v17 = At<u32>((void*)m11, 0x0);
                                u64 m119;
                                if ((u32)(v17 + 0x1u) == 0) {
                                    m119 = r0;
                                } else {
                                    u64 t13 = (u64)((u64)v17 & 0x1FFFFull);
                                    u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                                    u64 v18 = At<u64>((void*)t15, 0x0);
                                    u64 m111;
                                    if (v18 == 0) {
                                        m111 = r0;
                                    } else {
                                        u32 v19 = At<u32>((void*)v18, 0x18);
                                        u64 m103;
                                        if (v19 != v17) {
                                            m103 = r0;
                                        } else {
                                            u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                            u32 t16 = (u32)(v20 & 0x6u);
                                            u64 m95;
                                            if (t16 != 0x2u) {
                                                m95 = r0;
                                            } else {
                                                u64 v21 = At<u64>((void*)v18, 0x0);
                                                u64 v22 = At<u64>((void*)v21, 0x10);
                                                u64 r1 = ((u64 (*)(u64, f32, f32))v22)(v18, v9, v10);
                                                u64 m87;
                                                if ((u32)r1 != 0xF29B7124u) {
                                                    m87 = r1;
                                                } else {
                                                    u64 v23 = At<u64>((void*)v18, 0x0);
                                                    u64 v24 = At<u64>((void*)v23, 0x10);
                                                    u64 r2 = ((u64 (*)(u64))v24)(v18);
                                                    u64 m79;
                                                    if ((u32)r2 != 0xF29B7124u) {
                                                        m79 = r2;
                                                    } else {
                                                        u64 v25 = self->mUnk20;
                                                        u64 v26 = At<u64>((void*)v25, 0xF0);
                                                        u64 v27 = (u64)(s32)At<u32>((void*)v25, 0xE8);
                                                        u64 m26;
                                                        if ((u32)v27 == 0) {
                                                            u64 t17 = (u64)(v26 + (v27 << 2));
                                                            u64 m15;
                                                            if ((u8*)v26 == (u8*)t17) {
                                                                m15 = (u64)(u64)G_71013CE3C0;  // cold
                                                            } else {
                                                                u64 v28 = At<u64>((void*)v25, 0xB0);
                                                                u64 t18 = (u64)(v26 - v26);
                                                                u64 t19 = (u64)(v28 + t18);
                                                                m15 = t19;
                                                            }
                                                            m26 = m15;
                                                        } else {
                                                            u64 t20 = (u64)(v27 << 2);
                                                            u64 m19;
                                                            u64 l2 = v26;
                                                            u64 l3 = t20;
                                                            for (;;) {
                                                                u32 v29 = At<u32>((void*)l2, 0x0);
                                                                if (v29 == 0x97EE0FEAu) {
                                                                    u64 t21 = (u64)(v26 + (v27 << 2));
                                                                    if ((u8*)l2 == (u8*)t21) {
                                                                        m19 = (u64)(u64)G_71013CE3C0;  // cold
                                                                        break;
                                                                    } else {
                                                                        u64 v30 = At<u64>((void*)v25, 0xB0);
                                                                        u64 t22 = (u64)(l2 - v26);
                                                                        u64 t23 = (u64)(v30 + t22);
                                                                        m19 = t23;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t24 = (u64)(l3 - 0x4ull);
                                                                    if (l3 != 0x4ull) {
                                                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                                                        u64 nl3 = t24;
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
                                                        u32 v31 = At<u32>((void*)m26, 0x0);
                                                        u64 m65;
                                                        u64 m63;
                                                        if ((u32)(v31 + 0x1u) == 0) {
                                                            m65 = 0x0;  // cold
                                                            m63 = r2;  // cold
                                                        } else {
                                                            u64 t25 = (u64)((u64)v31 & 0x1FFFFull);
                                                            u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
                                                            u64 v32 = At<u64>((void*)t27, 0x0);
                                                            u64 m58;
                                                            u64 m56;
                                                            if (v32 == 0) {
                                                                m58 = 0x0;  // cold
                                                                m56 = r2;  // cold
                                                            } else {
                                                                u32 v33 = At<u32>((void*)v32, 0x18);
                                                                u64 m51;
                                                                u64 m49;
                                                                if (v33 != v31) {
                                                                    m51 = 0x0;  // cold
                                                                    m49 = r2;  // cold
                                                                } else {
                                                                    u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                                                                    u32 t28 = (u32)(v34 & 0x6u);
                                                                    u64 m44;
                                                                    u64 m42;
                                                                    if (t28 != 0x2u) {
                                                                        m44 = 0x0;  // cold
                                                                        m42 = r2;  // cold
                                                                    } else {
                                                                        u64 v35 = At<u64>((void*)v32, 0x0);
                                                                        u64 v36 = At<u64>((void*)v35, 0x10);
                                                                        u64 r3 = ((u64 (*)(u64))v36)(v32);
                                                                        u64 m37;
                                                                        u64 m35;
                                                                        if ((u32)r3 != 0x97EE0FEAu) {
                                                                            m37 = 0x0;  // cold
                                                                            m35 = r3;  // cold
                                                                        } else {
                                                                            u64 v37 = At<u64>((void*)v32, 0x0);
                                                                            u64 v38 = At<u64>((void*)v37, 0x10);
                                                                            u64 r4 = ((u64 (*)(u64))v38)(v32);
                                                                            u64 m30;
                                                                            if ((u32)r4 != 0x97EE0FEAu) {
                                                                                m30 = 0x0;  // cold
                                                                            } else {
                                                                                m30 = v32;
                                                                            }
                                                                            m37 = m30;
                                                                            m35 = r4;
                                                                        }
                                                                        m44 = m37;
                                                                        m42 = m35;
                                                                    }
                                                                    m51 = m44;
                                                                    m49 = m42;
                                                                }
                                                                m58 = m51;
                                                                m56 = m49;
                                                            }
                                                            m65 = m58;
                                                            m63 = m56;
                                                        }
                                                        u64 t29 = (u64)((m65 == 0x0ull) ? (u64)(u64)G_71013BFA7C : (u64)((u64)m65 + 0x67C));
                                                        f32 v39 = At<f32>((void*)t29, 0x0);
                                                        u64 v40 = At<u64>((void*)v3, 0x20);
                                                        u64 v41 = At<u64>((void*)v40, 0x38);
                                                        u64 t30 = (u64)((m65 == 0x0ull) ? (u64)(u64)G_71013BFA84 : (u64)((u64)m65 + 0x684));
                                                        f32 v42 = At<f32>((void*)t30, 0x0);
                                                        u64 v43 = self->mUnk20;
                                                        u64 v44 = At<u64>((void*)v43, 0x38);
                                                        f32 v45 = At<f32>((void*)v41, 0x3C);
                                                        f32 v46 = At<f32>((void*)v44, 0x3C);
                                                        f32 v47 = At<f32>((void*)v44, 0x44);
                                                        f32 t31 = v45 - v46;
                                                        f32 v48 = At<f32>((void*)v41, 0x44);
                                                        f32 t32 = v48 - v47;
                                                        f32 t33 = v42 * t32;
                                                        f32 t34 = __builtin_elementwise_fma(v39, t31, t33);
                                                        u64 m72;
                                                        if (t34 > 0.0f) {
                                                            u64 r5 = Fn_7100962B54(v18, a1);  // cold
                                                            u64 v49 = At<u64>((void*)v3, 0x20);  // cold
                                                            f32 v50 = At<f32>((void*)r5, 0xC);  // cold
                                                            f32 v51 = At<f32>((void*)r5, 0x1C);  // cold
                                                            u64 v52 = At<u64>((void*)v49, 0x38);  // cold
                                                            f32 v53 = At<f32>((void*)v52, 0x3C);  // cold
                                                            f32 v54 = At<f32>((void*)v52, 0x40);  // cold
                                                            f32 t35 = v54 - v51;  // cold
                                                            f32 v55 = At<f32>((void*)v52, 0x44);  // cold
                                                            u64 v56 = At<u64>((void*)v3, 0x30);  // cold
                                                            f32 t36 = v53 - v50;  // cold
                                                            f32 v57 = At<f32>((void*)r5, 0x2C);  // cold
                                                            f32 t37 = t35 * t35;  // cold
                                                            f32 v58 = At<f32>((void*)v56, 0x14);  // cold
                                                            f32 t38 = v55 - v57;  // cold
                                                            f32 t39 = __builtin_elementwise_fma(t36, t36, t37);  // cold
                                                            f32 t40 = v58 * v58;  // cold
                                                            f32 t41 = __builtin_elementwise_fma(t38, t38, t39);  // cold
                                                            if (!(!(t41 <= t40))) {  // cold
                                                                self->mUnk58 = 0x3;  // cold
                                                            }
                                                            m72 = r5;  // cold
                                                        } else {
                                                            m72 = m63;
                                                        }
                                                        m79 = m72;
                                                    }
                                                    m87 = m79;
                                                }
                                                m95 = m87;
                                            }
                                            m103 = m95;
                                        }
                                        m111 = m103;
                                    }
                                    m119 = m111;
                                }
                                m127 = m119;
                            }
                            m134 = m127;
                        }
                        m141 = m134;
                    }
                    m148 = m141;
                }
                m155 = m148;
            }
            m162 = m155;
        }
        m168 = m162;
    }
    return m168;
}
