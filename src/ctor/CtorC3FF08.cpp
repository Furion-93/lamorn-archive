// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C40200[] __asm__("g_7100C40200");
extern u8 G_7100C40260[] __asm__("g_7100C40260");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_7100266970(u64, void*, u64, void*, void*, void*, void*, void*) __asm__("Fn_7100266970");
u64 Fn_71003ECE4C(void*, void*, u64) __asm__("Fn_71003ECE4C");

struct ObjC3FF08 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x740];
    u32 mUnk758;  // 0x758
    u8 mPad75C[0x9C];
    u64 mUnk7F8;  // 0x7F8
    u8 mPad800[0x40];
    u64 mUnk840;  // 0x840
    u64 mUnk848;  // 0x848
    u64 mUnk850;  // 0x850
    u64 mUnk858;  // 0x858
    u8 mPad860[0x39];
    u8 mUnk899;  // 0x899
    u8 mUnk89A;  // 0x89A
    u8 mPad89B[0x109];
    f32 mUnk9A4;  // 0x9A4
};

u64 InitC3FF08(ObjC3FF08* self, u8* a1, u64 a2, u8* a3);

// 0x7100C3FF08
u64 InitC3FF08(ObjC3FF08* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x150];
    u32 v0 = (u32)self->mUnk899;
    u32 v1 = (u32)self->mUnk89A;
    u32 t0 = (u32)(v0 | v1);
    u64 m112;
    if (t0 == 0) {
        u64 v2 = At<u64>(a3, 0x20);
        u64 t1 = (u64)((v2 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v2 + 0x18));
        u32 v3 = At<u32>((void*)t1, 0x0);
        u64 r0 = Fn_71003ECE4C(self, a1, (u64)v3);
        u64 m109;
        if ((((u32)r0 >> 0) & 1) != 0) {
            m109 = r0;
        } else {
            f32 v4 = self->mUnk9A4;
            u64 m106;
            if (v4 > 0.0f) {
                m106 = r0;
            } else {
                u64 v5 = self->mUnk840;
                u64 m103;
                if (v5 != 0) {
                    u64 v6 = At<u64>(a3, 0x20);
                    void* m0;
                    if (v6 != 0) {
                        m0 = (u8*)v6 + 0x18;
                    } else {
                        m0 = G_71013CE3C0;
                    }
                    u64 v7 = self->mUnk850;
                    u64 t2 = (u64)(v5 + (u64)((s64)v7 >> 1));
                    u32 v8 = At<u32>((void*)m0, 0x0);
                    u64 v9 = self->mUnk848;
                    u64 m2;
                    if ((((u32)v7 >> 0) & 1) == 0) {
                        m2 = v9;
                    } else {
                        u64 v10 = At<u64>((void*)t2, 0x0);
                        u64 t3 = (u64)((u8*)v10) + v9;
                        u64 v11 = At<u64>((void*)t3, 0x0);
                        m2 = v11;
                    }
                    u64 r1 = ((u64 (*)(u64, void*, u64, f32))m2)(t2, a1, (u64)v8, v4);
                    u64 m17;
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        u64 v12 = self->mUnk10;
                        At<u32>(frame, 0xF0) = 0x2E27E320;
                        At<void*>(frame, 0x78) = (frame + 0xD0);
                        At<u64>(frame, 0xF8) = 0x0;
                        At<u64>(frame, 0x108) = 0x0;
                        u64 v13 = At<u64>((void*)v12, 0x58);
                        u64 v14 = (u64)(s32)At<u32>((void*)v12, 0x50);
                        At<void*>(frame, 0xD0) = (u8*)a1 + 0x38;
                        At<void*>(frame, 0xD8) = (u8*)v12 + 0x40;
                        At<u8>(frame, 0x98) = 0x0;
                        u64 t4 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x30u);
                        At<u32>(frame, 0x100) = 0x3175DF36;
                        At<void*>(frame, 0xE0) = self;
                        At<void*>(frame, 0xE8) = (u8*)a1 + 0x38;
                        At<u32>(frame, 0xA0) = 0xFFFFFFFF;
                        At<u32>(frame, 0xC8) = 0xFFFFFFFF;
                        At<u64>(frame, 0xA8) = 0x0;
                        At<u64>(frame, 0xB0) = 0x0;
                        At<u64>(frame, 0xB8) = 0x0;
                        At<u64>(frame, 0xC0) = 0x0;
                        At<u64>(frame, 0x68) = v13;
                        At<u64>(frame, 0x70) = t4;
                        u64 m15;
                        if ((u32)v14 == 0) {
                            m15 = r1;
                        } else {
                            u64 r2 = Fn_7100085A70((frame + 0xD0), (frame + 0x68), t4, (frame + 0x80));
                            u64 v15 = At<u64>(frame, 0x68);
                            u64 v16 = At<u64>(frame, 0x70);
                            u64 m13;
                            if (v15 == v16) {
                                m13 = r2;
                            } else {
                                u32 v17 = At<u32>(frame, 0xC8);
                                u64 m11;
                                if ((u32)(v17 + 0x1u) == 0) {
                                    m11 = r2;
                                } else {
                                    u64 t5 = (u64)((u64)v17 & 0x1FFFFull);
                                    u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));
                                    u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                                    u64 v18 = At<u64>((void*)t7, 0x0);
                                    u64 m9;
                                    if (v18 == 0) {
                                        m9 = r2;
                                    } else {
                                        u32 v19 = At<u32>((void*)v18, 0x18);
                                        u64 m7;
                                        if (v19 != v17) {
                                            m7 = r2;
                                        } else {
                                            u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                            u32 t8 = (u32)(v20 & 0x6u);
                                            u64 m5;
                                            if (t8 != 0x2u) {
                                                m5 = r2;
                                            } else {
                                                u64 v21 = At<u64>((void*)v18, 0x0);
                                                u64 v22 = At<u64>((void*)v21, 0x10);
                                                u64 r3 = ((u64 (*)(u64))v22)(v18);
                                                u64 m3;
                                                if ((u32)r3 != 0x3175DF36u) {
                                                    m3 = r3;
                                                } else {
                                                    u64 v23 = self->mUnk7F8;
                                                    u64 v24 = (u64)(s32)self->mUnk758;
                                                    u32 v25 = At<u32>(a3, 0x18);
                                                    At<u8>(frame, 0x98) = 0x0;
                                                    At<u64>(frame, 0x58) = v23;
                                                    At<u64>(frame, 0x60) = v24;
                                                    At<u8>(frame, 0x54) = 0x0;
                                                    At<void*>(frame, 0xD0) = self;
                                                    At<void*>(frame, 0xD8) = G_7100C40200;
                                                    At<u64>(frame, 0xE0) = 0x0;
                                                    At<u64>(frame, 0xE8) = 0x0;
                                                    At<void*>(frame, 0x0) = self;
                                                    At<void*>(frame, 0x8) = G_7100C40260;
                                                    At<u64>(frame, 0x10) = 0x0;
                                                    At<u64>(frame, 0x18) = 0x0;
                                                    u64 r4 = Fn_7100266970(v18, a1, (u64)v25, (frame + 0x58), (frame + 0x68), (frame + 0x24), (frame + 0xD0), (frame + 0x0));
                                                    m3 = r4;
                                                }
                                                m5 = m3;
                                            }
                                            m7 = m5;
                                        }
                                        m9 = m7;
                                    }
                                    m11 = m9;
                                }
                                m13 = m11;
                            }
                            m15 = m13;
                        }
                        m17 = m15;
                    } else {
                        m17 = r1;
                    }
                    m103 = m17;
                } else {
                    u64 v26 = self->mUnk850;
                    u64 v27 = self->mUnk848;
                    u64 t9 = (u64)(v26 & 0x1ull);
                    u64 t10 = (u64)(t9 | v27);
                    u32 t11 = (u32)(((v26 != 0x0ull) ? t10 == 0x0ull : 1) ? 1 : 0);
                    u64 m100;
                    if (v27 != 0) {
                        u64 v28 = At<u64>(a3, 0x20);
                        void* m20;
                        if (v28 != 0) {
                            m20 = (u8*)v28 + 0x18;
                        } else {
                            m20 = G_71013CE3C0;
                        }
                        u64 v29 = self->mUnk850;
                        u64 t12 = (u64)(v5 + (u64)((s64)v29 >> 1));
                        u32 v30 = At<u32>((void*)m20, 0x0);
                        u64 v31 = self->mUnk848;
                        u64 m22;
                        if ((((u32)v29 >> 0) & 1) == 0) {
                            m22 = v31;
                        } else {
                            u64 v32 = At<u64>((void*)t12, 0x0);
                            u64 t13 = (u64)((u8*)v32) + v31;
                            u64 v33 = At<u64>((void*)t13, 0x0);
                            m22 = v33;
                        }
                        u64 r5 = ((u64 (*)(u64, void*, u64, f32))m22)(t12, a1, (u64)v30, v4);
                        u64 m37;
                        if ((((u32)r5 >> 0) & 1) == 0) {
                            u64 v34 = self->mUnk10;
                            At<u32>(frame, 0xF0) = 0x2E27E320;
                            At<void*>(frame, 0x78) = (frame + 0xD0);
                            At<u64>(frame, 0xF8) = 0x0;
                            At<u64>(frame, 0x108) = 0x0;
                            u64 v35 = At<u64>((void*)v34, 0x58);
                            u64 v36 = (u64)(s32)At<u32>((void*)v34, 0x50);
                            At<void*>(frame, 0xD0) = (u8*)a1 + 0x38;
                            At<void*>(frame, 0xD8) = (u8*)v34 + 0x40;
                            At<u8>(frame, 0x98) = 0x0;
                            u64 t14 = (u64)(v35 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x30u);
                            At<u32>(frame, 0x100) = 0x3175DF36;
                            At<void*>(frame, 0xE0) = self;
                            At<void*>(frame, 0xE8) = (u8*)a1 + 0x38;
                            At<u32>(frame, 0xA0) = 0xFFFFFFFF;
                            At<u32>(frame, 0xC8) = 0xFFFFFFFF;
                            At<u64>(frame, 0xA8) = 0x0;
                            At<u64>(frame, 0xB0) = 0x0;
                            At<u64>(frame, 0xB8) = 0x0;
                            At<u64>(frame, 0xC0) = 0x0;
                            At<u64>(frame, 0x68) = v35;
                            At<u64>(frame, 0x70) = t14;
                            u64 m35;
                            if ((u32)v36 == 0) {
                                m35 = r5;
                            } else {
                                u64 r6 = Fn_7100085A70((frame + 0xD0), (frame + 0x68), t14, (frame + 0x80));
                                u64 v37 = At<u64>(frame, 0x68);
                                u64 v38 = At<u64>(frame, 0x70);
                                u64 m33;
                                if (v37 == v38) {
                                    m33 = r6;
                                } else {
                                    u32 v39 = At<u32>(frame, 0xC8);
                                    u64 m31;
                                    if ((u32)(v39 + 0x1u) == 0) {
                                        m31 = r6;
                                    } else {
                                        u64 t15 = (u64)((u64)v39 & 0x1FFFFull);
                                        u64 t16 = (u64)((u64)(u64)a1 + (t15 << 4));
                                        u64 t17 = (u64)((u8*)t16) + 0x570160ull;
                                        u64 v40 = At<u64>((void*)t17, 0x0);
                                        u64 m29;
                                        if (v40 == 0) {
                                            m29 = r6;
                                        } else {
                                            u32 v41 = At<u32>((void*)v40, 0x18);
                                            u64 m27;
                                            if (v41 != v39) {
                                                m27 = r6;
                                            } else {
                                                u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                                                u32 t18 = (u32)(v42 & 0x6u);
                                                u64 m25;
                                                if (t18 != 0x2u) {
                                                    m25 = r6;
                                                } else {
                                                    u64 v43 = At<u64>((void*)v40, 0x0);
                                                    u64 v44 = At<u64>((void*)v43, 0x10);
                                                    u64 r7 = ((u64 (*)(u64))v44)(v40);
                                                    u64 m23;
                                                    if ((u32)r7 != 0x3175DF36u) {
                                                        m23 = r7;
                                                    } else {
                                                        u64 v45 = self->mUnk7F8;
                                                        u64 v46 = (u64)(s32)self->mUnk758;
                                                        u32 v47 = At<u32>(a3, 0x18);
                                                        At<u8>(frame, 0x98) = 0x0;
                                                        At<u64>(frame, 0x58) = v45;
                                                        At<u64>(frame, 0x60) = v46;
                                                        At<u8>(frame, 0x54) = 0x0;
                                                        At<void*>(frame, 0xD0) = self;
                                                        At<void*>(frame, 0xD8) = G_7100C40200;
                                                        At<u64>(frame, 0xE0) = 0x0;
                                                        At<u64>(frame, 0xE8) = 0x0;
                                                        At<void*>(frame, 0x0) = self;
                                                        At<void*>(frame, 0x8) = G_7100C40260;
                                                        At<u64>(frame, 0x10) = 0x0;
                                                        At<u64>(frame, 0x18) = 0x0;
                                                        u64 r8 = Fn_7100266970(v40, a1, (u64)v47, (frame + 0x58), (frame + 0x68), (frame + 0x24), (frame + 0xD0), (frame + 0x0));
                                                        m23 = r8;
                                                    }
                                                    m25 = m23;
                                                }
                                                m27 = m25;
                                            }
                                            m29 = m27;
                                        }
                                        m31 = m29;
                                    }
                                    m33 = m31;
                                }
                                m35 = m33;
                            }
                            m37 = m35;
                        } else {
                            m37 = r5;
                        }
                        m100 = m37;
                    } else {
                        u64 m97;
                        if (t11 == 0) {
                            u64 v48 = At<u64>(a3, 0x20);
                            void* m40;
                            if (v48 != 0) {
                                m40 = (u8*)v48 + 0x18;
                            } else {
                                m40 = G_71013CE3C0;
                            }
                            u64 v49 = self->mUnk850;
                            u64 t19 = (u64)(v5 + (u64)((s64)v49 >> 1));
                            u32 v50 = At<u32>((void*)m40, 0x0);
                            u64 v51 = self->mUnk848;
                            u64 m42;
                            if ((((u32)v49 >> 0) & 1) == 0) {
                                m42 = v51;
                            } else {
                                u64 v52 = At<u64>((void*)t19, 0x0);
                                u64 t20 = (u64)((u8*)v52) + v51;
                                u64 v53 = At<u64>((void*)t20, 0x0);
                                m42 = v53;
                            }
                            u64 r9 = ((u64 (*)(u64, void*, u32, f32))m42)(t19, a1, (u64)v50, v4);
                            u64 m57;
                            if ((((u32)r9 >> 0) & 1) == 0) {
                                u64 v54 = self->mUnk10;
                                At<u32>(frame, 0xF0) = 0x2E27E320;
                                At<void*>(frame, 0x78) = (frame + 0xD0);
                                At<u64>(frame, 0xF8) = 0x0;
                                At<u64>(frame, 0x108) = 0x0;
                                u64 v55 = At<u64>((void*)v54, 0x58);
                                u64 v56 = (u64)(s32)At<u32>((void*)v54, 0x50);
                                At<void*>(frame, 0xD0) = (u8*)a1 + 0x38;
                                At<void*>(frame, 0xD8) = (u8*)v54 + 0x40;
                                At<u8>(frame, 0x98) = 0x0;
                                u64 t21 = (u64)(v55 + (u64)(s64)(s32)(u32)v56 * (u64)(s64)(s32)0x30u);
                                At<u32>(frame, 0x100) = 0x3175DF36;
                                At<void*>(frame, 0xE0) = self;
                                At<void*>(frame, 0xE8) = (u8*)a1 + 0x38;
                                At<u32>(frame, 0xA0) = 0xFFFFFFFF;
                                At<u32>(frame, 0xC8) = 0xFFFFFFFF;
                                At<u64>(frame, 0xA8) = 0x0;
                                At<u64>(frame, 0xB0) = 0x0;
                                At<u64>(frame, 0xB8) = 0x0;
                                At<u64>(frame, 0xC0) = 0x0;
                                At<u64>(frame, 0x68) = v55;
                                At<u64>(frame, 0x70) = t21;
                                u64 m55;
                                if ((u32)v56 == 0) {
                                    m55 = r9;
                                } else {
                                    u64 r10 = Fn_7100085A70((frame + 0xD0), (frame + 0x68), t21, (frame + 0x80));
                                    u64 v57 = At<u64>(frame, 0x68);
                                    u64 v58 = At<u64>(frame, 0x70);
                                    u64 m53;
                                    if (v57 == v58) {
                                        m53 = r10;
                                    } else {
                                        u32 v59 = At<u32>(frame, 0xC8);
                                        u64 m51;
                                        if ((u32)(v59 + 0x1u) == 0) {
                                            m51 = r10;
                                        } else {
                                            u64 t22 = (u64)((u64)v59 & 0x1FFFFull);
                                            u64 t23 = (u64)((u64)(u64)a1 + (t22 << 4));
                                            u64 t24 = (u64)((u8*)t23) + 0x570160ull;
                                            u64 v60 = At<u64>((void*)t24, 0x0);
                                            u64 m49;
                                            if (v60 == 0) {
                                                m49 = r10;
                                            } else {
                                                u32 v61 = At<u32>((void*)v60, 0x18);
                                                u64 m47;
                                                if (v61 != v59) {
                                                    m47 = r10;
                                                } else {
                                                    u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                                                    u32 t25 = (u32)(v62 & 0x6u);
                                                    u64 m45;
                                                    if (t25 != 0x2u) {
                                                        m45 = r10;
                                                    } else {
                                                        u64 v63 = At<u64>((void*)v60, 0x0);
                                                        u64 v64 = At<u64>((void*)v63, 0x10);
                                                        u64 r11 = ((u64 (*)(u64))v64)(v60);
                                                        u64 m43;
                                                        if ((u32)r11 != 0x3175DF36u) {
                                                            m43 = r11;
                                                        } else {
                                                            u64 v65 = self->mUnk7F8;
                                                            u64 v66 = (u64)(s32)self->mUnk758;
                                                            u32 v67 = At<u32>(a3, 0x18);
                                                            At<u8>(frame, 0x98) = 0x0;
                                                            At<u64>(frame, 0x58) = v65;
                                                            At<u64>(frame, 0x60) = v66;
                                                            At<u8>(frame, 0x54) = 0x0;
                                                            At<void*>(frame, 0xD0) = self;
                                                            At<void*>(frame, 0xD8) = G_7100C40200;
                                                            At<u64>(frame, 0xE0) = 0x0;
                                                            At<u64>(frame, 0xE8) = 0x0;
                                                            At<void*>(frame, 0x0) = self;
                                                            At<void*>(frame, 0x8) = G_7100C40260;
                                                            At<u64>(frame, 0x10) = 0x0;
                                                            At<u64>(frame, 0x18) = 0x0;
                                                            u64 r12 = Fn_7100266970(v60, a1, (u64)v67, (frame + 0x58), (frame + 0x68), (frame + 0x24), (frame + 0xD0), (frame + 0x0));
                                                            m43 = r12;
                                                        }
                                                        m45 = m43;
                                                    }
                                                    m47 = m45;
                                                }
                                                m49 = m47;
                                            }
                                            m51 = m49;
                                        }
                                        m53 = m51;
                                    }
                                    m55 = m53;
                                }
                                m57 = m55;
                            } else {
                                m57 = r9;
                            }
                            m97 = m57;
                        } else {
                            u64 v68 = self->mUnk858;
                            u64 m94;
                            if (v68 != 0) {
                                u64 v69 = At<u64>(a3, 0x20);
                                void* m60;
                                if (v69 != 0) {
                                    m60 = (u8*)v69 + 0x18;
                                } else {
                                    m60 = G_71013CE3C0;
                                }
                                u64 v70 = self->mUnk850;
                                u64 t26 = (u64)(v5 + (u64)((s64)v70 >> 1));
                                u32 v71 = At<u32>((void*)m60, 0x0);
                                u64 v72 = self->mUnk848;
                                u64 m62;
                                if ((((u32)v70 >> 0) & 1) == 0) {
                                    m62 = v72;
                                } else {
                                    u64 v73 = At<u64>((void*)t26, 0x0);
                                    u64 t27 = (u64)((u8*)v73) + v72;
                                    u64 v74 = At<u64>((void*)t27, 0x0);
                                    m62 = v74;
                                }
                                u64 r13 = ((u64 (*)(u64, void*, u64, f32))m62)(t26, a1, (u64)v71, v4);
                                u64 m77;
                                if ((((u32)r13 >> 0) & 1) == 0) {
                                    u64 v75 = self->mUnk10;
                                    At<u32>(frame, 0xF0) = 0x2E27E320;
                                    At<void*>(frame, 0x78) = (frame + 0xD0);
                                    At<u64>(frame, 0xF8) = 0x0;
                                    At<u64>(frame, 0x108) = 0x0;
                                    u64 v76 = At<u64>((void*)v75, 0x58);
                                    u64 v77 = (u64)(s32)At<u32>((void*)v75, 0x50);
                                    At<void*>(frame, 0xD0) = (u8*)a1 + 0x38;
                                    At<void*>(frame, 0xD8) = (u8*)v75 + 0x40;
                                    At<u8>(frame, 0x98) = 0x0;
                                    u64 t28 = (u64)(v76 + (u64)(s64)(s32)(u32)v77 * (u64)(s64)(s32)0x30u);
                                    At<u32>(frame, 0x100) = 0x3175DF36;
                                    At<void*>(frame, 0xE0) = self;
                                    At<void*>(frame, 0xE8) = (u8*)a1 + 0x38;
                                    At<u32>(frame, 0xA0) = 0xFFFFFFFF;
                                    At<u32>(frame, 0xC8) = 0xFFFFFFFF;
                                    At<u64>(frame, 0xA8) = 0x0;
                                    At<u64>(frame, 0xB0) = 0x0;
                                    At<u64>(frame, 0xB8) = 0x0;
                                    At<u64>(frame, 0xC0) = 0x0;
                                    At<u64>(frame, 0x68) = v76;
                                    At<u64>(frame, 0x70) = t28;
                                    u64 m75;
                                    if ((u32)v77 == 0) {
                                        m75 = r13;
                                    } else {
                                        u64 r14 = Fn_7100085A70((frame + 0xD0), (frame + 0x68), t28, (frame + 0x80));
                                        u64 v78 = At<u64>(frame, 0x68);
                                        u64 v79 = At<u64>(frame, 0x70);
                                        u64 m73;
                                        if (v78 == v79) {
                                            m73 = r14;
                                        } else {
                                            u32 v80 = At<u32>(frame, 0xC8);
                                            u64 m71;
                                            if ((u32)(v80 + 0x1u) == 0) {
                                                m71 = r14;
                                            } else {
                                                u64 t29 = (u64)((u64)v80 & 0x1FFFFull);
                                                u64 t30 = (u64)((u64)(u64)a1 + (t29 << 4));
                                                u64 t31 = (u64)((u8*)t30) + 0x570160ull;
                                                u64 v81 = At<u64>((void*)t31, 0x0);
                                                u64 m69;
                                                if (v81 == 0) {
                                                    m69 = r14;
                                                } else {
                                                    u32 v82 = At<u32>((void*)v81, 0x18);
                                                    u64 m67;
                                                    if (v82 != v80) {
                                                        m67 = r14;
                                                    } else {
                                                        u32 v83 = (u32)At<u8>((void*)v81, 0x1C);
                                                        u32 t32 = (u32)(v83 & 0x6u);
                                                        u64 m65;
                                                        if (t32 != 0x2u) {
                                                            m65 = r14;
                                                        } else {
                                                            u64 v84 = At<u64>((void*)v81, 0x0);
                                                            u64 v85 = At<u64>((void*)v84, 0x10);
                                                            u64 r15 = ((u64 (*)(u64))v85)(v81);
                                                            u64 m63;
                                                            if ((u32)r15 != 0x3175DF36u) {
                                                                m63 = r15;
                                                            } else {
                                                                u64 v86 = self->mUnk7F8;
                                                                u64 v87 = (u64)(s32)self->mUnk758;
                                                                u32 v88 = At<u32>(a3, 0x18);
                                                                At<u8>(frame, 0x98) = 0x0;
                                                                At<u64>(frame, 0x58) = v86;
                                                                At<u64>(frame, 0x60) = v87;
                                                                At<u8>(frame, 0x54) = 0x0;
                                                                At<void*>(frame, 0xD0) = self;
                                                                At<void*>(frame, 0xD8) = G_7100C40200;
                                                                At<u64>(frame, 0xE0) = 0x0;
                                                                At<u64>(frame, 0xE8) = 0x0;
                                                                At<void*>(frame, 0x0) = self;
                                                                At<void*>(frame, 0x8) = G_7100C40260;
                                                                At<u64>(frame, 0x10) = 0x0;
                                                                At<u64>(frame, 0x18) = 0x0;
                                                                u64 r16 = Fn_7100266970(v81, a1, (u64)v88, (frame + 0x58), (frame + 0x68), (frame + 0x24), (frame + 0xD0), (frame + 0x0));
                                                                m63 = r16;
                                                            }
                                                            m65 = m63;
                                                        }
                                                        m67 = m65;
                                                    }
                                                    m69 = m67;
                                                }
                                                m71 = m69;
                                            }
                                            m73 = m71;
                                        }
                                        m75 = m73;
                                    }
                                    m77 = m75;
                                } else {
                                    m77 = r13;
                                }
                                m94 = m77;
                            } else {
                                u64 v89 = self->mUnk10;
                                At<u32>(frame, 0xF0) = 0x2E27E320;
                                At<void*>(frame, 0x78) = (frame + 0xD0);
                                At<u64>(frame, 0xF8) = 0x0;
                                At<u64>(frame, 0x108) = 0x0;
                                u64 v90 = At<u64>((void*)v89, 0x58);
                                u64 v91 = (u64)(s32)At<u32>((void*)v89, 0x50);
                                At<void*>(frame, 0xD0) = (u8*)a1 + 0x38;
                                At<void*>(frame, 0xD8) = (u8*)v89 + 0x40;
                                At<u8>(frame, 0x98) = 0x0;
                                u64 t33 = (u64)(v90 + (u64)(s64)(s32)(u32)v91 * (u64)(s64)(s32)0x30u);
                                At<u32>(frame, 0x100) = 0x3175DF36;
                                At<void*>(frame, 0xE0) = self;
                                At<void*>(frame, 0xE8) = (u8*)a1 + 0x38;
                                At<u32>(frame, 0xA0) = 0xFFFFFFFF;
                                At<u32>(frame, 0xC8) = 0xFFFFFFFF;
                                At<u64>(frame, 0xA8) = 0x0;
                                At<u64>(frame, 0xB0) = 0x0;
                                At<u64>(frame, 0xB8) = 0x0;
                                At<u64>(frame, 0xC0) = 0x0;
                                At<u64>(frame, 0x68) = v90;
                                At<u64>(frame, 0x70) = t33;
                                u64 m92;
                                if ((u32)v91 == 0) {
                                    m92 = r0;
                                } else {
                                    u64 r17 = Fn_7100085A70((frame + 0xD0), (frame + 0x68), t33, (frame + 0x80));
                                    u64 v92 = At<u64>(frame, 0x68);
                                    u64 v93 = At<u64>(frame, 0x70);
                                    u64 m90;
                                    if (v92 == v93) {
                                        m90 = r17;
                                    } else {
                                        u32 v94 = At<u32>(frame, 0xC8);
                                        u64 m88;
                                        if ((u32)(v94 + 0x1u) == 0) {
                                            m88 = r17;
                                        } else {
                                            u64 t34 = (u64)((u64)v94 & 0x1FFFFull);
                                            u64 t35 = (u64)((u64)(u64)a1 + (t34 << 4));
                                            u64 t36 = (u64)((u8*)t35) + 0x570160ull;
                                            u64 v95 = At<u64>((void*)t36, 0x0);
                                            u64 m86;
                                            if (v95 == 0) {
                                                m86 = r17;
                                            } else {
                                                u32 v96 = At<u32>((void*)v95, 0x18);
                                                u64 m84;
                                                if (v96 != v94) {
                                                    m84 = r17;
                                                } else {
                                                    u32 v97 = (u32)At<u8>((void*)v95, 0x1C);
                                                    u32 t37 = (u32)(v97 & 0x6u);
                                                    u64 m82;
                                                    if (t37 != 0x2u) {
                                                        m82 = r17;
                                                    } else {
                                                        u64 v98 = At<u64>((void*)v95, 0x0);
                                                        u64 v99 = At<u64>((void*)v98, 0x10);
                                                        u64 r18 = ((u64 (*)(u64))v99)(v95);
                                                        u64 m80;
                                                        if ((u32)r18 != 0x3175DF36u) {
                                                            m80 = r18;
                                                        } else {
                                                            u64 v100 = self->mUnk7F8;
                                                            u64 v101 = (u64)(s32)self->mUnk758;
                                                            u32 v102 = At<u32>(a3, 0x18);
                                                            At<u8>(frame, 0x98) = 0x0;
                                                            At<u64>(frame, 0x58) = v100;
                                                            At<u64>(frame, 0x60) = v101;
                                                            At<u8>(frame, 0x54) = 0x0;
                                                            At<void*>(frame, 0xD0) = self;
                                                            At<void*>(frame, 0xD8) = G_7100C40200;
                                                            At<u64>(frame, 0xE0) = 0x0;
                                                            At<u64>(frame, 0xE8) = 0x0;
                                                            At<void*>(frame, 0x0) = self;
                                                            At<void*>(frame, 0x8) = G_7100C40260;
                                                            At<u64>(frame, 0x10) = 0x0;
                                                            At<u64>(frame, 0x18) = 0x0;
                                                            u64 r19 = Fn_7100266970(v95, a1, (u64)v102, (frame + 0x58), (frame + 0x68), (frame + 0x24), (frame + 0xD0), (frame + 0x0));
                                                            m80 = r19;
                                                        }
                                                        m82 = m80;
                                                    }
                                                    m84 = m82;
                                                }
                                                m86 = m84;
                                            }
                                            m88 = m86;
                                        }
                                        m90 = m88;
                                    }
                                    m92 = m90;
                                }
                                m94 = m92;
                            }
                            m97 = m94;
                        }
                        m100 = m97;
                    }
                    m103 = m100;
                }
                m106 = m103;
            }
            m109 = m106;
        }
        m112 = m109;
    } else {
        m112 = (u64)(u64)self;
    }
    return m112;
}
