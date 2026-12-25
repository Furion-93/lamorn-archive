// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710120EF58[] __asm__("g_710120EF58");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71019D3D80[] __asm__("g_71019D3D80") __attribute__((aligned(8)));
extern u8 G_71019E7000[] __asm__("g_71019E7000");
extern u8 G_71019E7C80[] __asm__("g_71019E7C80") __attribute__((aligned(8)));
extern u8 G_71019E7C90[] __asm__("g_71019E7C90") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u32 Fn_71000591E0(void*) __asm__("Fn_71000591E0");
u64 Fn_71008FBEA4(void*, u64) __asm__("Fn_71008FBEA4");
u64 Fn_GetCAEFA0(void*, void*) __asm__("_Z9GetCAEFA0P9ObjCAEFA0Ph");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj120CCD0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF0];
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mPad124[0x25C];
    u32 mUnk380;  // 0x380
    u32 mUnk384;  // 0x384
    u8 mPad388[0x55];
    u8 mUnk3DD;  // 0x3DD
};

u64 Init120CCD0(Obj120CCD0* self, u8* a1, u8* a2);

// 0x710120CCD0
u64 Init120CCD0(Obj120CCD0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u64 v0 = At<u64>(a2, 0x1A0);
    u64 m255;
    if (v0 == 0) {
        m255 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)(v0 + 0x2143ull);
        u32 r0 = Fn_71000591E0(a1);
        void* m164;
        void* m163;
        if ((u32)(r0 & 0xFFu) == 0) {
            m164 = self;
            m163 = a1;
        } else {
            u64 v1 = At<u64>(a1, 0x6F0268);
            u64 v2 = At<u64>((void*)v1, 0x20);
            bool m37;
            if (v2 == 0) {
                m37 = 0x0;
            } else {
                u64 v3 = At<u64>((void*)v2, 0xF0);
                u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
                u64 m11;
                if ((u32)v4 == 0) {
                    u64 t1 = (u64)(v3 + (v4 << 2));
                    u64 m0;
                    if (v3 == t1) {
                        m0 = (u64)(u64)G_71013CE3C0;  // cold
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0xB0);
                        u64 t2 = (u64)(v3 - v3);
                        u64 t3 = (u64)(v5 + t2);
                        m0 = t3;
                    }
                    m11 = m0;
                } else {
                    u64 t4 = (u64)(v4 << 2);
                    u64 m4;
                    u64 l0 = v3;
                    u64 l1 = t4;
                    for (;;) {
                        u32 v6 = At<u32>((void*)l0, 0x0);
                        if (v6 == 0x387CD84Eu) {
                            u64 t5 = (u64)&((f32*)(v3))[v4];
                            if (l0 == t5) {
                                m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                                break;
                            } else {
                                u64 v7 = At<u64>((void*)v2, 0xB0);
                                u64 t6 = (u64)(l0 - v3);
                                u64 t7 = (u64)(v7 + t6);
                                m4 = t7;
                                break;
                            }
                        } else {
                            u64 t8 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t8;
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
                u32 v8 = At<u32>((void*)m11, 0x0);
                bool m34;
                if ((u32)(v8 + 0x1u) == 0) {
                    m34 = 0x0;
                } else {
                    u64 t9 = (u64)((u64)v8 & 0x1FFFFull);
                    u64 t10 = (u64)((u64)(u64)a1 + (t9 << 4));
                    u64 t11 = (u64)((u8*)t10) + 0x570160ull;
                    u64 v9 = At<u64>((void*)t11, 0x0);
                    bool m31;
                    if (v9 == 0) {
                        m31 = 0x0;
                    } else {
                        u32 v10 = At<u32>((void*)v9, 0x18);
                        bool m28;
                        if (v10 != v8) {
                            m28 = 0x0;
                        } else {
                            u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                            u32 t12 = (u32)(v11 & 0x6u);
                            bool m25;
                            if (t12 != 0x2u) {
                                m25 = 0x0;
                            } else {
                                u64 v12 = At<u64>((void*)v9, 0x0);
                                u64 v13 = At<u64>((void*)v12, 0x10);
                                u32 r1 = ((u32 (*)(u64))v13)(v9);
                                bool m22;
                                if (r1 != 0x387CD84Eu) {
                                    m22 = 0x0;
                                } else {
                                    u64 v14 = At<u64>((void*)v9, 0x0);
                                    u64 v15 = At<u64>((void*)v14, 0x10);
                                    u32 r2 = ((u32 (*)(u64))v15)(v9);
                                    bool m15;
                                    if (r2 != 0x387CD84Eu) {
                                        m15 = 0x0;
                                    } else {
                                        u32 v16 = At<u32>((void*)v9, 0x1B0);
                                        bool t13 = (v16 == 0x3u);
                                        m15 = t13;
                                    }
                                    m22 = m15;
                                }
                                m25 = m22;
                            }
                            m28 = m25;
                        }
                        m31 = m28;
                    }
                    m34 = m31;
                }
                m37 = m34;
            }
            u64 v17 = self->mUnk20;
            u64 v18 = At<u64>((void*)v17, 0xF0);
            u64 v19 = (u64)(s32)At<u32>((void*)v17, 0xE8);
            u64 m49;
            if ((u32)v19 == 0) {
                u64 t14 = (u64)(v18 + (v19 << 2));
                u64 m38;
                if (v18 == t14) {
                    m38 = (u64)(u64)G_71013CE3C0;  // warm 1
                } else {
                    u64 v20 = At<u64>((void*)v17, 0xB0);
                    u64 t15 = (u64)(v18 - v18);
                    u64 t16 = (u64)(v20 + t15);
                    m38 = t16;
                }
                m49 = m38;
            } else {
                u64 t17 = (u64)(v19 << 2);
                u64 m42;
                u64 l2 = v18;
                u64 l3 = t17;
                for (;;) {
                    u32 v21 = At<u32>((void*)l2, 0x0);
                    if (v21 == 0x9007569Fu) {
                        u64 t18 = (u64)&((f32*)(v18))[v19];
                        if (l2 == t18) {
                            m42 = (u64)(u64)G_71013CE3C0;  // warm 1
                            break;
                        } else {
                            u64 v22 = At<u64>((void*)v17, 0xB0);
                            u64 t19 = (u64)(l2 - v18);
                            u64 t20 = (u64)(v22 + t19);
                            m42 = t20;
                            break;
                        }
                    } else {
                        u64 t21 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t21;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m42 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m49 = m42;
            }
            u32 v23 = At<u32>((void*)m49, 0x0);
            bool m72;
            if ((u32)(v23 + 0x1u) == 0) {
                m72 = 0x0;  // warm 1
            } else {
                u64 t22 = (u64)((u64)v23 & 0x1FFFFull);
                u64 t23 = (u64)((u64)(u64)a1 + (t22 << 4));
                u64 t24 = (u64)((u8*)t23) + 0x570160ull;
                u64 v24 = At<u64>((void*)t24, 0x0);
                bool m69;
                if (v24 == 0) {
                    m69 = 0x0;  // warm 1
                } else {
                    u32 v25 = At<u32>((void*)v24, 0x18);
                    bool m66;
                    if (v25 != v23) {
                        m66 = 0x0;  // warm 1
                    } else {
                        u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                        u32 t25 = (u32)(v26 & 0x6u);
                        bool m63;
                        if (t25 != 0x2u) {
                            m63 = 0x0;  // warm 1
                        } else {
                            u64 v27 = At<u64>((void*)v24, 0x0);
                            u64 v28 = At<u64>((void*)v27, 0x10);
                            u32 r3 = ((u32 (*)(u64))v28)(v24);
                            bool m60;
                            if (r3 != 0x9007569Fu) {
                                m60 = 0x0;  // warm 1
                            } else {
                                u64 v29 = At<u64>((void*)v24, 0x0);
                                u64 v30 = At<u64>((void*)v29, 0x10);
                                u32 r4 = ((u32 (*)(u64))v30)(v24);
                                bool m53;
                                if (r4 != 0x9007569Fu) {
                                    m53 = 0x0;  // warm 1
                                } else {
                                    u32 v31 = At<u32>((void*)v24, 0xF50);
                                    u32 t26 = (u32)(v31 - 0x1u);
                                    u64 t27 = (u64)((u8*)v24) + 0x266Cull;
                                    u32 v32 = (u32)At<u8>((void*)t27, 0x0);
                                    bool t28 = ((v32 != 0x0u) ? t26 < 0x2u : 0);
                                    m53 = t28;
                                }
                                m60 = m53;
                            }
                            m63 = m60;
                        }
                        m66 = m63;
                    }
                    m69 = m66;
                }
                m72 = m69;
            }
            u64 v33 = At<u64>(a1, 0x6F0268);
            u64 v34 = At<u64>((void*)v33, 0x20);
            if (v34 == 0) {
                bool t29 = !m37;
                bool t30 = m72 | t29;
                if (t30) {
                    At<u8>((void*)v0, 0xA4) = 0x0;
                    At<u8>((void*)v0, 0x154) = 0x0;
                    At<u8>((void*)v0, 0x144) = 0x0;
                } else {
                    u32 v35 = (u32)self->mUnk3DD;
                    if (v35 == 0) {
                        At<u8>((void*)v0, 0xA4) = 0x0;
                    } else {
                        u32 v36 = self->mUnk384;
                        u32 t31 = (u32)(v36 ^ 0x80000000u);
                        u32 v37 = self->mUnk380;
                        u64 t32 = (u64)((u64)v37 | ((u64)t31 << 32));
                        u32 v38 = (u32)At<u8>((void*)v0, 0xA4);
                        if (!(v38 != 0)) {
                            At<u8>((void*)v0, 0xA4) = 0x1;
                        }
                        At<u64>((void*)v0, 0x9C) = t32;
                    }
                    u64 v39 = self->mUnk118;
                    At<u64>(frame, 0x0) = v39;
                    u32 v40 = self->mUnk120;
                    At<u64>((void*)v0, 0x148) = v39;
                    u32 v41 = (u32)At<u8>((void*)v0, 0x154);
                    At<u32>(frame, 0x8) = v40;
                    At<u32>((void*)v0, 0x150) = v40;
                    if (!(v41 != 0)) {
                        At<u8>((void*)v0, 0x154) = 0x1;
                    }
                    u64 v42 = At<u64>(frame, 0x0);
                    At<u64>((void*)v0, 0x138) = v42;
                    u32 v43 = (u32)At<u8>((void*)v0, 0x144);
                    u32 v44 = At<u32>(frame, 0x8);
                    At<u32>((void*)v0, 0x140) = v44;
                    if (!(v43 != 0)) {
                        At<u8>((void*)v0, 0x144) = 0x1;
                    }
                }
            } else {
                u64 v45 = At<u64>((void*)v34, 0xF0);
                u64 v46 = (u64)(s32)At<u32>((void*)v34, 0xE8);
                u64 m89;
                if ((u32)v46 == 0) {
                    u64 t33 = (u64)&((f32*)(v45))[v46];
                    u64 m78;
                    if (v45 == t33) {
                        m78 = (u64)(u64)G_71013CE3C0;  // warm 1
                    } else {
                        u64 v47 = At<u64>((void*)v34, 0xB0);
                        u64 t34 = (u64)(v45 - v45);
                        u64 t35 = (u64)(v47 + t34);
                        m78 = t35;
                    }
                    m89 = m78;
                } else {
                    u64 t36 = (u64)(v46 << 2);
                    u64 m82;
                    u64 l4 = v45;
                    u64 l5 = t36;
                    for (;;) {
                        u32 v48 = At<u32>((void*)l4, 0x0);
                        if (v48 == 0x7BC4824Bu) {
                            u64 t37 = (u64)(v45 + (v46 << 2));
                            if (l4 == t37) {
                                m82 = (u64)(u64)G_71013CE3C0;  // warm 1
                                break;
                            } else {
                                u64 v49 = At<u64>((void*)v34, 0xB0);
                                u64 t38 = (u64)(l4 - v45);
                                u64 t39 = (u64)(v49 + t38);
                                m82 = t39;
                                break;
                            }
                        } else {
                            u64 t40 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t40;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m82 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m89 = m82;
                }
                u32 v50 = At<u32>((void*)m89, 0x0);
                if ((u32)(v50 + 0x1u) == 0) {
                    bool t41 = !m37;
                    bool t42 = m72 | t41;
                    if (t42) {
                        At<u8>((void*)v0, 0xA4) = 0x0;
                        At<u8>((void*)v0, 0x154) = 0x0;
                        At<u8>((void*)v0, 0x144) = 0x0;
                    } else {
                        u32 v51 = (u32)self->mUnk3DD;
                        if (v51 == 0) {
                            At<u8>((void*)v0, 0xA4) = 0x0;
                        } else {
                            u32 v52 = self->mUnk384;
                            u32 t43 = (u32)(v52 ^ 0x80000000u);
                            u32 v53 = self->mUnk380;
                            u64 t44 = (u64)((u64)v53 | ((u64)t43 << 32));
                            u32 v54 = (u32)At<u8>((void*)v0, 0xA4);
                            if (!(v54 != 0)) {
                                At<u8>((void*)v0, 0xA4) = 0x1;
                            }
                            At<u64>((void*)v0, 0x9C) = t44;
                        }
                        u64 v55 = self->mUnk118;
                        At<u64>(frame, 0x0) = v55;
                        u32 v56 = self->mUnk120;
                        At<u64>((void*)v0, 0x148) = v55;
                        u32 v57 = (u32)At<u8>((void*)v0, 0x154);
                        At<u32>(frame, 0x8) = v56;
                        At<u32>((void*)v0, 0x150) = v56;
                        if (!(v57 != 0)) {
                            At<u8>((void*)v0, 0x154) = 0x1;
                        }
                        u64 v58 = At<u64>(frame, 0x0);
                        At<u64>((void*)v0, 0x138) = v58;
                        u32 v59 = (u32)At<u8>((void*)v0, 0x144);
                        u32 v60 = At<u32>(frame, 0x8);
                        At<u32>((void*)v0, 0x140) = v60;
                        if (!(v59 != 0)) {
                            At<u8>((void*)v0, 0x144) = 0x1;
                        }
                    }
                } else {
                    u64 t45 = (u64)((u64)v50 & 0x1FFFFull);
                    u64 t46 = (u64)((u64)(u64)a1 + (t45 << 4));
                    u64 t47 = (u64)((u8*)t46) + 0x570160ull;
                    u64 v61 = At<u64>((void*)t47, 0x0);
                    if (v61 == 0) {
                        bool t48 = !m37;
                        bool t49 = m72 | t48;
                        if (t49) {
                            At<u8>((void*)v0, 0xA4) = 0x0;
                            At<u8>((void*)v0, 0x154) = 0x0;
                            At<u8>((void*)v0, 0x144) = 0x0;
                        } else {
                            u32 v62 = (u32)self->mUnk3DD;
                            if (v62 == 0) {
                                At<u8>((void*)v0, 0xA4) = 0x0;
                            } else {
                                u32 v63 = self->mUnk384;
                                u32 t50 = (u32)(v63 ^ 0x80000000u);
                                u32 v64 = self->mUnk380;
                                u64 t51 = (u64)((u64)v64 | ((u64)t50 << 32));
                                u32 v65 = (u32)At<u8>((void*)v0, 0xA4);
                                if (!(v65 != 0)) {
                                    At<u8>((void*)v0, 0xA4) = 0x1;
                                }
                                At<u64>((void*)v0, 0x9C) = t51;
                            }
                            u64 v66 = self->mUnk118;
                            At<u64>(frame, 0x0) = v66;
                            u32 v67 = self->mUnk120;
                            At<u64>((void*)v0, 0x148) = v66;
                            u32 v68 = (u32)At<u8>((void*)v0, 0x154);
                            At<u32>(frame, 0x8) = v67;
                            At<u32>((void*)v0, 0x150) = v67;
                            if (!(v68 != 0)) {
                                At<u8>((void*)v0, 0x154) = 0x1;
                            }
                            u64 v69 = At<u64>(frame, 0x0);
                            At<u64>((void*)v0, 0x138) = v69;
                            u32 v70 = (u32)At<u8>((void*)v0, 0x144);
                            u32 v71 = At<u32>(frame, 0x8);
                            At<u32>((void*)v0, 0x140) = v71;
                            if (!(v70 != 0)) {
                                At<u8>((void*)v0, 0x144) = 0x1;
                            }
                        }
                    } else {
                        u32 v72 = At<u32>((void*)v61, 0x18);
                        if (v72 != v50) {
                            bool t52 = !m37;
                            bool t53 = m72 | t52;
                            if (t53) {
                                At<u8>((void*)v0, 0xA4) = 0x0;
                                At<u8>((void*)v0, 0x154) = 0x0;
                                At<u8>((void*)v0, 0x144) = 0x0;
                            } else {
                                u32 v73 = (u32)self->mUnk3DD;
                                if (v73 == 0) {
                                    At<u8>((void*)v0, 0xA4) = 0x0;
                                } else {
                                    u32 v74 = self->mUnk384;
                                    u32 t54 = (u32)(v74 ^ 0x80000000u);
                                    u32 v75 = self->mUnk380;
                                    u64 t55 = (u64)((u64)v75 | ((u64)t54 << 32));
                                    u32 v76 = (u32)At<u8>((void*)v0, 0xA4);
                                    if (!(v76 != 0)) {
                                        At<u8>((void*)v0, 0xA4) = 0x1;
                                    }
                                    At<u64>((void*)v0, 0x9C) = t55;
                                }
                                u64 v77 = self->mUnk118;
                                At<u64>(frame, 0x0) = v77;
                                u32 v78 = self->mUnk120;
                                At<u64>((void*)v0, 0x148) = v77;
                                u32 v79 = (u32)At<u8>((void*)v0, 0x154);
                                At<u32>(frame, 0x8) = v78;
                                At<u32>((void*)v0, 0x150) = v78;
                                if (!(v79 != 0)) {
                                    At<u8>((void*)v0, 0x154) = 0x1;
                                }
                                u64 v80 = At<u64>(frame, 0x0);
                                At<u64>((void*)v0, 0x138) = v80;
                                u32 v81 = (u32)At<u8>((void*)v0, 0x144);
                                u32 v82 = At<u32>(frame, 0x8);
                                At<u32>((void*)v0, 0x140) = v82;
                                if (!(v81 != 0)) {
                                    At<u8>((void*)v0, 0x144) = 0x1;
                                }
                            }
                        } else {
                            u32 v83 = (u32)At<u8>((void*)v61, 0x1C);
                            u32 t56 = (u32)(v83 & 0x6u);
                            if (t56 != 0x2u) {
                                bool t57 = !m37;
                                bool t58 = m72 | t57;
                                if (t58) {
                                    At<u8>((void*)v0, 0xA4) = 0x0;
                                    At<u8>((void*)v0, 0x154) = 0x0;
                                    At<u8>((void*)v0, 0x144) = 0x0;
                                } else {
                                    u32 v84 = (u32)self->mUnk3DD;
                                    if (v84 == 0) {
                                        At<u8>((void*)v0, 0xA4) = 0x0;
                                    } else {
                                        u32 v85 = self->mUnk384;
                                        u32 t59 = (u32)(v85 ^ 0x80000000u);
                                        u32 v86 = self->mUnk380;
                                        u64 t60 = (u64)((u64)v86 | ((u64)t59 << 32));
                                        u32 v87 = (u32)At<u8>((void*)v0, 0xA4);
                                        if (!(v87 != 0)) {
                                            At<u8>((void*)v0, 0xA4) = 0x1;
                                        }
                                        At<u64>((void*)v0, 0x9C) = t60;
                                    }
                                    u64 v88 = self->mUnk118;
                                    At<u64>(frame, 0x0) = v88;
                                    u32 v89 = self->mUnk120;
                                    At<u64>((void*)v0, 0x148) = v88;
                                    u32 v90 = (u32)At<u8>((void*)v0, 0x154);
                                    At<u32>(frame, 0x8) = v89;
                                    At<u32>((void*)v0, 0x150) = v89;
                                    if (!(v90 != 0)) {
                                        At<u8>((void*)v0, 0x154) = 0x1;
                                    }
                                    u64 v91 = At<u64>(frame, 0x0);
                                    At<u64>((void*)v0, 0x138) = v91;
                                    u32 v92 = (u32)At<u8>((void*)v0, 0x144);
                                    u32 v93 = At<u32>(frame, 0x8);
                                    At<u32>((void*)v0, 0x140) = v93;
                                    if (!(v92 != 0)) {
                                        At<u8>((void*)v0, 0x144) = 0x1;
                                    }
                                }
                            } else {
                                u64 v94 = At<u64>((void*)v61, 0x0);
                                u64 v95 = At<u64>((void*)v94, 0x10);
                                u32 r5 = ((u32 (*)(u64))v95)(v61);
                                if (r5 != 0x7BC4824Bu) {
                                    bool t61 = !m37;
                                    bool t62 = m72 | t61;
                                    if (t62) {
                                        At<u8>((void*)v0, 0xA4) = 0x0;
                                        At<u8>((void*)v0, 0x154) = 0x0;
                                        At<u8>((void*)v0, 0x144) = 0x0;
                                    } else {
                                        u32 v96 = (u32)self->mUnk3DD;
                                        if (v96 == 0) {
                                            At<u8>((void*)v0, 0xA4) = 0x0;
                                        } else {
                                            u32 v97 = self->mUnk384;
                                            u32 t63 = (u32)(v97 ^ 0x80000000u);
                                            u32 v98 = self->mUnk380;
                                            u64 t64 = (u64)((u64)v98 | ((u64)t63 << 32));
                                            u32 v99 = (u32)At<u8>((void*)v0, 0xA4);
                                            if (!(v99 != 0)) {
                                                At<u8>((void*)v0, 0xA4) = 0x1;
                                            }
                                            At<u64>((void*)v0, 0x9C) = t64;
                                        }
                                        u64 v100 = self->mUnk118;
                                        At<u64>(frame, 0x0) = v100;
                                        u32 v101 = self->mUnk120;
                                        At<u64>((void*)v0, 0x148) = v100;
                                        u32 v102 = (u32)At<u8>((void*)v0, 0x154);
                                        At<u32>(frame, 0x8) = v101;
                                        At<u32>((void*)v0, 0x150) = v101;
                                        if (!(v102 != 0)) {
                                            At<u8>((void*)v0, 0x154) = 0x1;
                                        }
                                        u64 v103 = At<u64>(frame, 0x0);
                                        At<u64>((void*)v0, 0x138) = v103;
                                        u32 v104 = (u32)At<u8>((void*)v0, 0x144);
                                        u32 v105 = At<u32>(frame, 0x8);
                                        At<u32>((void*)v0, 0x140) = v105;
                                        if (!(v104 != 0)) {
                                            At<u8>((void*)v0, 0x144) = 0x1;
                                        }
                                    }
                                } else {
                                    u64 v106 = At<u64>((void*)v61, 0x0);
                                    u64 v107 = At<u64>((void*)v106, 0x10);
                                    u32 r6 = ((u32 (*)(u64))v107)(v61);
                                    if (r6 != 0x7BC4824Bu) {
                                        bool t65 = !m37;
                                        bool t66 = m72 | t65;
                                        if (t66) {
                                            At<u8>((void*)v0, 0xA4) = 0x0;
                                            At<u8>((void*)v0, 0x154) = 0x0;
                                            At<u8>((void*)v0, 0x144) = 0x0;
                                        } else {
                                            u32 v108 = (u32)self->mUnk3DD;
                                            if (v108 == 0) {
                                                At<u8>((void*)v0, 0xA4) = 0x0;
                                            } else {
                                                u32 v109 = self->mUnk384;
                                                u32 t67 = (u32)(v109 ^ 0x80000000u);
                                                u32 v110 = self->mUnk380;
                                                u64 t68 = (u64)((u64)v110 | ((u64)t67 << 32));
                                                u32 v111 = (u32)At<u8>((void*)v0, 0xA4);
                                                if (!(v111 != 0)) {
                                                    At<u8>((void*)v0, 0xA4) = 0x1;
                                                }
                                                At<u64>((void*)v0, 0x9C) = t68;
                                            }
                                            u64 v112 = self->mUnk118;
                                            At<u64>(frame, 0x0) = v112;
                                            u32 v113 = self->mUnk120;
                                            At<u64>((void*)v0, 0x148) = v112;
                                            u32 v114 = (u32)At<u8>((void*)v0, 0x154);
                                            At<u32>(frame, 0x8) = v113;
                                            At<u32>((void*)v0, 0x150) = v113;
                                            if (!(v114 != 0)) {
                                                At<u8>((void*)v0, 0x154) = 0x1;
                                            }
                                            u64 v115 = At<u64>(frame, 0x0);
                                            At<u64>((void*)v0, 0x138) = v115;
                                            u32 v116 = (u32)At<u8>((void*)v0, 0x144);
                                            u32 v117 = At<u32>(frame, 0x8);
                                            At<u32>((void*)v0, 0x140) = v117;
                                            if (!(v116 != 0)) {
                                                At<u8>((void*)v0, 0x144) = 0x1;
                                            }
                                        }
                                    } else {
                                        u32 v118 = (u32)At<u8>((void*)v61, 0x664);
                                        if (v118 != 0) {
                                            At<u8>((void*)v0, 0xA4) = 0x0;
                                            At<u8>((void*)v0, 0x154) = 0x0;
                                            At<u8>((void*)v0, 0x144) = 0x0;
                                        } else {
                                            bool t69 = !m37;
                                            bool t70 = m72 | t69;
                                            if (t70) {
                                                At<u8>((void*)v0, 0xA4) = 0x0;
                                                At<u8>((void*)v0, 0x154) = 0x0;
                                                At<u8>((void*)v0, 0x144) = 0x0;
                                            } else {
                                                u32 v119 = (u32)self->mUnk3DD;
                                                if (v119 == 0) {
                                                    At<u8>((void*)v0, 0xA4) = 0x0;
                                                } else {
                                                    u32 v120 = self->mUnk384;
                                                    u32 t71 = (u32)(v120 ^ 0x80000000u);
                                                    u32 v121 = self->mUnk380;
                                                    u64 t72 = (u64)((u64)v121 | ((u64)t71 << 32));
                                                    u32 v122 = (u32)At<u8>((void*)v0, 0xA4);
                                                    if (!(v122 != 0)) {
                                                        At<u8>((void*)v0, 0xA4) = 0x1;
                                                    }
                                                    At<u64>((void*)v0, 0x9C) = t72;
                                                }
                                                u64 v123 = self->mUnk118;
                                                At<u64>(frame, 0x0) = v123;
                                                u32 v124 = self->mUnk120;
                                                At<u64>((void*)v0, 0x148) = v123;
                                                u32 v125 = (u32)At<u8>((void*)v0, 0x154);
                                                At<u32>(frame, 0x8) = v124;
                                                At<u32>((void*)v0, 0x150) = v124;
                                                if (!(v125 != 0)) {
                                                    At<u8>((void*)v0, 0x154) = 0x1;
                                                }
                                                u64 v126 = At<u64>(frame, 0x0);
                                                At<u64>((void*)v0, 0x138) = v126;
                                                u32 v127 = (u32)At<u8>((void*)v0, 0x144);
                                                u32 v128 = At<u32>(frame, 0x8);
                                                At<u32>((void*)v0, 0x140) = v128;
                                                if (!(v127 != 0)) {
                                                    At<u8>((void*)v0, 0x144) = 0x1;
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
            m164 = self;
            m163 = a1;
        }
        u32 v129 = At<u32>((void*)m164, 0x3E8);
        At<u32>((void*)v0, 0x130) = v129;
        u32 v130 = At<u32>((void*)m164, 0x3EC);
        At<u32>((void*)v0, 0x134) = v130;
        u64 r7 = Fn_GetCAEFA0(m164, m163);
        u32 v131 = (u32)At<u8>((void*)m164, 0x3E1);
        u32 t73 = (u32)((v131 != 0x0u) ? 1 : 0);
        u32 t74 = (u32)((u32)r7 & t73);
        u32 t75 = (u32)((u32)r7 & 0x1u);
        At<u8>((void*)t0, 0x2) = (u8)t75;
        At<u8>((void*)t0, 0x0) = (u8)t74;
        u64 v132 = At<u64>(G_71019D3D80, 0);
        if (v132 == 0) {
            if (t74 == 0) {  // warm 1
                At<u8>((void*)t0, 0x1) = 0x0;  // warm 1
            } else {
                u32 v133 = (u32)At<u8>((void*)m164, 0x3E2);  // warm 1
                At<u8>((void*)t0, 0x1) = (u8)v133;  // warm 1
            }
        } else {
            u32 v134 = At<u32>((void*)v132, 0x14);
            u32 m167;
            if (((t74 >> 0) & 1) != 0) {
                u32 t76 = (u32)(v134 | 0x1u);
                At<u32>((void*)v132, 0x14) = t76;
                u32 v135 = (u32)At<u8>((void*)m164, 0x3E2);
                At<u8>((void*)t0, 0x1) = (u8)v135;
                u32 m166;
                if (v135 == 0) {
                    u32 v136 = At<u32>((void*)v132, 0x14);
                    u32 t77 = (u32)(v136 & 0xFFFFFFFDu);
                    m166 = t77;
                } else {
                    u32 v137 = At<u32>((void*)v132, 0x14);
                    u32 t78 = (u32)(v137 | 0x2u);
                    m166 = t78;
                }
                m167 = m166;
            } else {
                u32 t79 = (u32)(v134 & 0xFFFFFFFEu);
                At<u32>((void*)v132, 0x14) = t79;
                At<u8>((void*)t0, 0x1) = 0x0;
                u32 v138 = At<u32>((void*)v132, 0x14);
                u32 t80 = (u32)(v138 & 0xFFFFFFFDu);
                m167 = t80;
            }
            At<u32>((void*)v132, 0x14) = m167;
        }
        u64 v139 = At<u64>((void*)m164, 0x20);
        u64 v140 = At<u64>((void*)v139, 0xF0);
        u64 v141 = (u64)(s32)At<u32>((void*)v139, 0xE8);
        u64 m181;
        if ((u32)v141 == 0) {
            u64 t81 = (u64)&((f32*)(v140))[v141];
            u64 m170;
            if (v140 == t81) {
                m170 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v142 = At<u64>((void*)v139, 0xB0);
                u64 t82 = (u64)(v140 - v140);
                u64 t83 = (u64)(v142 + t82);
                m170 = t83;
            }
            m181 = m170;
        } else {
            u64 t84 = (u64)(v141 << 2);
            u64 m174;
            u64 l6 = v140;
            u64 l7 = t84;
            for (;;) {
                u32 v143 = At<u32>((void*)l6, 0x0);
                if (v143 == 0xF29B7124u) {
                    u64 t85 = (u64)(v140 + (v141 << 2));
                    if (l6 == t85) {
                        m174 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v144 = At<u64>((void*)v139, 0xB0);
                        u64 t86 = (u64)(l6 - v140);
                        u64 t87 = (u64)(v144 + t86);
                        m174 = t87;
                        break;
                    }
                } else {
                    u64 t88 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t88;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m174 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m181 = m174;
        }
        u32 v145 = At<u32>((void*)m181, 0x0);
        u64 m227;
        if ((u32)(v145 + 0x1u) == 0) {
            m227 = r7;
        } else {
            u64 t89 = (u64)((u64)v145 & 0x1FFFFull);
            u64 t91 = (u64)&((Elem10*)((u8*)m163 + 0x570160))[t89];
            u64 v146 = At<u64>((void*)t91, 0x0);
            u64 m225;
            if (v146 == 0) {
                m225 = r7;
            } else {
                u32 v147 = At<u32>((void*)v146, 0x18);
                u64 m223;
                if (v147 != v145) {
                    m223 = r7;
                } else {
                    u32 v148 = (u32)At<u8>((void*)v146, 0x1C);
                    u32 t92 = (u32)(v148 & 0x6u);
                    u64 m221;
                    if (t92 != 0x2u) {
                        m221 = r7;
                    } else {
                        u64 v149 = At<u64>((void*)v146, 0x0);
                        u64 v150 = At<u64>((void*)v149, 0x10);
                        u64 r8 = ((u64 (*)(u64))v150)(v146);
                        u64 m219;
                        if ((u32)r8 != 0xF29B7124u) {
                            m219 = r8;
                        } else {
                            u64 v151 = At<u64>((void*)v146, 0x0);
                            u64 v152 = At<u64>((void*)v151, 0x10);
                            u64 r9 = ((u64 (*)(u64))v152)(v146);
                            u64 m213;
                            if ((u32)r9 != 0xF29B7124u) {
                                m213 = r9;
                            } else {
                                u32 v153 = At<u32>((void*)v146, 0x178);
                                u64 m207;
                                if ((u32)(v153 + 0x1u) == 0) {
                                    m207 = r9;
                                } else {
                                    u64 t93 = (u64)((u64)v153 & 0x1FFFFull);
                                    u64 t95 = (u64)&((Elem10*)((u8*)m163 + 0x570160))[t93];
                                    u64 v154 = At<u64>((void*)t95, 0x0);
                                    u64 m201;
                                    if (v154 == 0) {
                                        m201 = v154;
                                    } else {
                                        u32 v155 = At<u32>((void*)v154, 0x18);
                                        u64 m195;
                                        if (v155 != v153) {
                                            m195 = v154;
                                        } else {
                                            u32 v156 = (u32)At<u8>((void*)v154, 0x1C);
                                            u32 t96 = (u32)(v156 & 0x6u);
                                            u64 m189;
                                            if (t96 != 0x2u) {
                                                m189 = v154;
                                            } else {
                                                u64 v157 = At<u64>((void*)v154, 0x0);
                                                u64 v158 = At<u64>((void*)v157, 0x10);
                                                u64 r10 = ((u64 (*)(u64))v158)(v154);
                                                m189 = r10;
                                            }
                                            m195 = m189;
                                        }
                                        m201 = m195;
                                    }
                                    m207 = m201;
                                }
                                m213 = m207;
                            }
                            m219 = m213;
                        }
                        m221 = m219;
                    }
                    m223 = m221;
                }
                m225 = m223;
            }
            m227 = m225;
        }
        u8 t97 = __atomic_load_n((u8*)(G_71019E7C90), __ATOMIC_ACQUIRE);
        u64 m237;
        if ((((u32)t97 >> 0) & 1) == 0) {
            u64 r11 = Fn___cxa_guard_acquire(G_71019E7C90);  // warm 1
            u64 m235;  // warm 1
            if ((u32)r11 == 0) {  // warm 1
                m235 = r11;  // warm 1
            } else {
                At<u64>(G_71019E7C80, 0) = 0x0;  // warm 1
                At<u64>(G_71019E7C80, 0x8) = 0x0;  // warm 1
                Fn_7100015B50(G_710120EF58, G_71019E7C80, G_71017725E0);  // warm 1
                u64 r13 = Fn___cxa_guard_release(G_71019E7C90);  // warm 1
                m235 = r13;  // warm 1
            }
            m237 = m235;  // warm 1
        } else {
            m237 = m227;
        }
        u64 m252;
        if ((u64)((u64)v0 + 0x118) == (u64)(u64)G_71019E7C80) {
            m252 = m237;
        } else {
            At<u32>((void*)v0, 0x118) = 0x0;
            u64 v159 = (u64)(s32)At<u32>(G_71019E7C80, 0);
            u64 m250;
            if ((u32)v159 != 0) {
                u64 r14 = Fn_71008FBEA4((u8*)v0 + 0x118, v159);  // warm 1
                u64 v160 = (u64)(s32)At<u32>(G_71019E7C80, 0);  // warm 1
                u32 m244;  // warm 1
                if ((u32)v160 == 0) {  // warm 1
                    m244 = 0x0;  // warm 1
                } else {
                    u64 v161 = At<u64>(G_71019E7C80, 0x8);  // warm 1
                    u64 t98 = (u64)(v160 << 4);  // warm 1
                    u64 v162 = At<u64>((void*)v0, 0x120);  // warm 1
                    u64 l8 = (u64)((u64)v161 + 0xC);  // warm 1
                    u64 l9 = v162;  // warm 1
                    u64 l10 = t98;  // warm 1
                    for (;;) {  // warm 1
                        u32 v163 = (u32)At<u8>((void*)l8, 0x0);  // warm 1
                        At<u8>((void*)l9, 0xC) = (u8)v163;  // warm 1
                        u32 v164 = (u32)At<u8>((void*)l8, 0x0);  // warm 1
                        if (!(v164 == 0)) {  // warm 1
                            u64 v165 = At<u64>((void*)l8, -0xC);  // warm 1
                            u32 v166 = At<u32>((void*)l8, -0x4);  // warm 1
                            At<u32>((void*)l9, 0x8) = v166;  // warm 1
                            At<u64>((void*)l9, 0x0) = v165;  // warm 1
                        }
                        u64 t99 = (u64)(l10 - 0x10ull);  // warm 1
                        if (l10 != 0x10ull) {  // warm 1
                            u64 nl8 = (u64)((u64)l8 + 0x10);  // warm 1
                            u64 nl9 = (u64)((u64)l9 + 0x10);  // warm 1
                            u64 nl10 = t99;  // warm 1
                            l8 = nl8;  // warm 1
                            l9 = nl9;  // warm 1
                            l10 = nl10;  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v167 = At<u32>(G_71019E7C80, 0);  // warm 1
                    m244 = v167;  // warm 1
                }
                At<u32>((void*)v0, 0x118) = m244;  // warm 1
                m250 = r14;  // warm 1
            } else {
                u64 v168 = At<u64>((void*)v0, 0x120);
                u64 m248;
                if (v168 != 0) {
                    u64 v169 = At<u64>(G_710182C348, 0x10);  // warm 1
                    u64 v170 = At<u64>(G_710182C348, 0);  // warm 1
                    u64 t100 = (u64)(v168 - v170);  // warm 1
                    u64 t101 = (u64)(t100 >> 17);  // warm 1
                    u64 t102 = (u64)(t101 & 0x7FFFFFFFFFF8ull);  // warm 1
                    u64 t103 = (u64)((u8*)v169) + t102;  // warm 1
                    u64 v171 = At<u64>((void*)t103, 0x0);  // warm 1
                    u64 v172 = At<u64>(G_710182C348, 0x20);  // warm 1
                    u64 t104 = (u64)((v171 == 0x0ull) ? v172 : v171);  // warm 1
                    u64 m246;  // warm 1
                    if (t104 == 0) {  // warm 1
                        m246 = t104;  // warm 1
                    } else {
                        u64 v173 = At<u64>((void*)t104, 0x0);  // warm 1
                        u64 v174 = At<u64>((void*)v173, 0x30);  // warm 1
                        u64 r15 = ((u64 (*)(u64, u64))v174)(t104, v168);  // warm 1
                        m246 = r15;  // warm 1
                    }
                    m248 = m246;  // warm 1
                } else {
                    m248 = m237;
                }
                At<u64>((void*)v0, 0x118) = 0x0;
                At<u64>((void*)v0, 0x120) = 0x0;
                m250 = m248;
            }
            m252 = m250;
        }
        m255 = m252;
    }
    return m255;
}
