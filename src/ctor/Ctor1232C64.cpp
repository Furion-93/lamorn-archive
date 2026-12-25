// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71003B48DC(u64, u64, void*) __asm__("Fn_71003B48DC");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1232C64 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x25EC];
    f32 mUnk2614;  // 0x2614
    f32 mUnk2618;  // 0x2618
    f32 mUnk261C;  // 0x261C
};

u64 Fn_7101232C64(Obj1232C64* self, u64 a1) __asm__("Fn_7101232C64");

// 0x7101232C64
u64 Fn_7101232C64(Obj1232C64* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)(u64)self + 0x2620ull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    u64 m151;
    if (v0 == 0) {
        m151 = (u64)(u64)self;
    } else {
        f32 v1 = self->mUnk2614;
        f32 v2 = At<f32>(G_71013BEE0C, 0);
        f32 t1 = __builtin_fabsf(v1);
        f32 v3 = self->mUnk2618;
        f32 v4 = self->mUnk261C;
        u64 m145;
        if (!(t1 < v2)) {
            u64 v5 = self->mUnk20;
            u64 v6 = At<u64>((void*)v5, 0xF0);
            u64 v7 = (u64)(s32)At<u32>((void*)v5, 0xE8);
            u64 m9;
            if ((u32)v7 == 0) {
                u64 t2 = (u64)(v6 + (v7 << 2));
                u64 m0;
                if (v6 == t2) {
                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v8 = At<u64>((void*)v5, 0xB0);
                    u64 t3 = (u64)(v6 - v6);
                    u64 t4 = (u64)(v8 + t3);
                    m0 = t4;
                }
                m9 = m0;
            } else {
                u64 t5 = (u64)(v7 << 2);
                u64 m3;
                u64 l0 = v6;
                u64 l1 = t5;
                for (;;) {
                    u32 v9 = At<u32>((void*)l0, 0x0);
                    if (v9 == 0x97EE0FEAu) {
                        u64 t6 = (u64)&((f32*)(v6))[v7];
                        if (l0 == t6) {
                            m3 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v10 = At<u64>((void*)v5, 0xB0);
                            u64 t7 = (u64)(l0 - v6);
                            u64 t8 = (u64)(v10 + t7);
                            m3 = t8;
                            break;
                        }
                    } else {
                        u64 t9 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t9;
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
            u32 v11 = At<u32>((void*)m9, 0x0);
            u64 m41;
            if ((u32)(v11 + 0x1u) == 0) {
                m41 = (u64)(u64)self;
            } else {
                u64 t10 = (u64)((u64)v11 & 0x1FFFFull);
                u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
                u64 t12 = (u64)((u8*)t11) + 0x570160ull;
                u64 v12 = At<u64>((void*)t12, 0x0);
                u64 m35;
                if (v12 == 0) {
                    m35 = (u64)(u64)self;
                } else {
                    u32 v13 = At<u32>((void*)v12, 0x18);
                    u64 m29;
                    if (v13 != v11) {
                        m29 = (u64)(u64)self;
                    } else {
                        u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                        u32 t13 = (u32)(v14 & 0x6u);
                        u64 m23;
                        if (t13 != 0x2u) {
                            m23 = (u64)(u64)self;
                        } else {
                            u64 v15 = At<u64>((void*)v12, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x10);
                            u64 r0 = ((u64 (*)(u64, f32, f32))v16)(v12, v2, t1);
                            u64 m17;
                            if ((u32)r0 != 0x97EE0FEAu) {
                                m17 = r0;
                            } else {
                                u64 v17 = At<u64>((void*)v5, 0x38);
                                Fn_memcpy((frame + 0x0), v17, 0x30);
                                f32 v18 = At<f32>(frame, 0xC);
                                f32 v19 = At<f32>(frame, 0x1C);
                                f32 t14 = v1 + v18;
                                f32 t15 = v3 + v19;
                                At<f32>(frame, 0xC) = t14;
                                f32 v20 = At<f32>(frame, 0x2C);
                                At<f32>(frame, 0x1C) = t15;
                                f32 t16 = v4 + v20;
                                At<f32>(frame, 0x2C) = t16;
                                u64 r2 = Fn_71003B48DC(v12, a1, (frame + 0x0));
                                m17 = r2;
                            }
                            m23 = m17;
                        }
                        m29 = m23;
                    }
                    m35 = m29;
                }
                m41 = m35;
            }
            m145 = m41;
        } else {
            f32 t17 = __builtin_fabsf(v3);
            u64 m139;
            if (!(t17 < v2)) {
                u64 v21 = self->mUnk20;
                u64 v22 = At<u64>((void*)v21, 0xF0);
                u64 v23 = (u64)(s32)At<u32>((void*)v21, 0xE8);
                u64 m52;
                if ((u32)v23 == 0) {
                    u64 t18 = (u64)&((f32*)(v22))[v23];
                    u64 m43;
                    if (v22 == t18) {
                        m43 = (u64)(u64)G_71013CE3C0;  // cold
                    } else {
                        u64 v24 = At<u64>((void*)v21, 0xB0);
                        u64 t19 = (u64)(v22 - v22);
                        u64 t20 = (u64)(v24 + t19);
                        m43 = t20;
                    }
                    m52 = m43;
                } else {
                    u64 t21 = (u64)(v23 << 2);
                    u64 m46;
                    u64 l2 = v22;
                    u64 l3 = t21;
                    for (;;) {
                        u32 v25 = At<u32>((void*)l2, 0x0);
                        if (v25 == 0x97EE0FEAu) {
                            u64 t22 = (u64)(v22 + (v23 << 2));
                            if (l2 == t22) {
                                m46 = (u64)(u64)G_71013CE3C0;  // cold
                                break;
                            } else {
                                u64 v26 = At<u64>((void*)v21, 0xB0);
                                u64 t23 = (u64)(l2 - v22);
                                u64 t24 = (u64)(v26 + t23);
                                m46 = t24;
                                break;
                            }
                        } else {
                            u64 t25 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t25;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m46 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m52 = m46;
                }
                u32 v27 = At<u32>((void*)m52, 0x0);
                u64 m84;
                if ((u32)(v27 + 0x1u) == 0) {
                    m84 = (u64)(u64)self;
                } else {
                    u64 t26 = (u64)((u64)v27 & 0x1FFFFull);
                    u64 t27 = (u64)((Stride<16>*)(u64)a1 + t26);
                    u64 t28 = (u64)((u8*)t27) + 0x570160ull;
                    u64 v28 = At<u64>((void*)t28, 0x0);
                    u64 m78;
                    if (v28 == 0) {
                        m78 = (u64)(u64)self;
                    } else {
                        u32 v29 = At<u32>((void*)v28, 0x18);
                        u64 m72;
                        if (v29 != v27) {
                            m72 = (u64)(u64)self;
                        } else {
                            u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                            u32 t29 = (u32)(v30 & 0x6u);
                            u64 m66;
                            if (t29 != 0x2u) {
                                m66 = (u64)(u64)self;
                            } else {
                                u64 v31 = At<u64>((void*)v28, 0x0);
                                u64 v32 = At<u64>((void*)v31, 0x10);
                                u64 r3 = ((u64 (*)(u64, f32, f32))v32)(v28, v2, t17);
                                u64 m60;
                                if ((u32)r3 != 0x97EE0FEAu) {
                                    m60 = r3;
                                } else {
                                    u64 v33 = At<u64>((void*)v21, 0x38);
                                    Fn_memcpy((frame + 0x0), v33, 0x30);
                                    f32 v34 = At<f32>(frame, 0xC);
                                    f32 v35 = At<f32>(frame, 0x1C);
                                    f32 t30 = v1 + v34;
                                    f32 t31 = v3 + v35;
                                    At<f32>(frame, 0xC) = t30;
                                    f32 v36 = At<f32>(frame, 0x2C);
                                    At<f32>(frame, 0x1C) = t31;
                                    f32 t32 = v4 + v36;
                                    At<f32>(frame, 0x2C) = t32;
                                    u64 r5 = Fn_71003B48DC(v28, a1, (frame + 0x0));
                                    m60 = r5;
                                }
                                m66 = m60;
                            }
                            m72 = m66;
                        }
                        m78 = m72;
                    }
                    m84 = m78;
                }
                m139 = m84;
            } else {
                f32 t33 = __builtin_fabsf(v4);
                u64 m133;
                if (t33 < v2) {
                    m133 = (u64)(u64)self;
                } else {
                    u64 v37 = self->mUnk20;
                    u64 v38 = At<u64>((void*)v37, 0xF0);
                    u64 v39 = (u64)(s32)At<u32>((void*)v37, 0xE8);
                    u64 m95;
                    if ((u32)v39 == 0) {
                        u64 t34 = (u64)(v38 + (v39 << 2));
                        u64 m86;
                        if (v38 == t34) {
                            m86 = (u64)(u64)G_71013CE3C0;  // cold
                        } else {
                            u64 v40 = At<u64>((void*)v37, 0xB0);
                            u64 t35 = (u64)(v38 - v38);
                            u64 t36 = (u64)(v40 + t35);
                            m86 = t36;
                        }
                        m95 = m86;
                    } else {
                        u64 t37 = (u64)(v39 << 2);
                        u64 m89;
                        u64 l4 = v38;
                        u64 l5 = t37;
                        for (;;) {
                            u32 v41 = At<u32>((void*)l4, 0x0);
                            if (v41 == 0x97EE0FEAu) {
                                u64 t38 = (u64)(v38 + (v39 << 2));
                                if (l4 == t38) {
                                    m89 = (u64)(u64)G_71013CE3C0;  // cold
                                    break;
                                } else {
                                    u64 v42 = At<u64>((void*)v37, 0xB0);
                                    u64 t39 = (u64)(l4 - v38);
                                    u64 t40 = (u64)(v42 + t39);
                                    m89 = t40;
                                    break;
                                }
                            } else {
                                u64 t41 = (u64)(l5 - 0x4ull);
                                if (l5 != 0x4ull) {
                                    u64 nl4 = (u64)((u64)l4 + 0x4);
                                    u64 nl5 = t41;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m89 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m95 = m89;
                    }
                    u32 v43 = At<u32>((void*)m95, 0x0);
                    u64 m127;
                    if ((u32)(v43 + 0x1u) == 0) {
                        m127 = (u64)(u64)self;
                    } else {
                        u64 t42 = (u64)((u64)v43 & 0x1FFFFull);
                        u64 t43 = (u64)((Stride<16>*)(u64)a1 + t42);
                        u64 t44 = (u64)((u8*)t43) + 0x570160ull;
                        u64 v44 = At<u64>((void*)t44, 0x0);
                        u64 m121;
                        if (v44 == 0) {
                            m121 = (u64)(u64)self;
                        } else {
                            u32 v45 = At<u32>((void*)v44, 0x18);
                            u64 m115;
                            if (v45 != v43) {
                                m115 = (u64)(u64)self;
                            } else {
                                u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                                u32 t45 = (u32)(v46 & 0x6u);
                                u64 m109;
                                if (t45 != 0x2u) {
                                    m109 = (u64)(u64)self;
                                } else {
                                    u64 v47 = At<u64>((void*)v44, 0x0);
                                    u64 v48 = At<u64>((void*)v47, 0x10);
                                    u64 r6 = ((u64 (*)(u64, f32, f32))v48)(v44, v2, t33);
                                    u64 m103;
                                    if ((u32)r6 != 0x97EE0FEAu) {
                                        m103 = r6;
                                    } else {
                                        u64 v49 = At<u64>((void*)v37, 0x38);
                                        Fn_memcpy((frame + 0x0), v49, 0x30);
                                        f32 v50 = At<f32>(frame, 0xC);
                                        f32 v51 = At<f32>(frame, 0x1C);
                                        f32 t46 = v1 + v50;
                                        f32 t47 = v3 + v51;
                                        At<f32>(frame, 0xC) = t46;
                                        f32 v52 = At<f32>(frame, 0x2C);
                                        At<f32>(frame, 0x1C) = t47;
                                        f32 t48 = v4 + v52;
                                        At<f32>(frame, 0x2C) = t48;
                                        u64 r8 = Fn_71003B48DC(v44, a1, (frame + 0x0));
                                        m103 = r8;
                                    }
                                    m109 = m103;
                                }
                                m115 = m109;
                            }
                            m121 = m115;
                        }
                        m127 = m121;
                    }
                    m133 = m127;
                }
                m139 = m133;
            }
            m145 = m139;
        }
        At<u8>((void*)t0, 0x0) = 0x0;
        m151 = m145;
    }
    return m151;
}
