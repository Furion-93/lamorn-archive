// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D2784[] __asm__("g_71013D2784");
extern u8 G_71013D27AC[] __asm__("g_71013D27AC");
u64 Fn_71005BA474(u64, void*, u64) __asm__("Fn_71005BA474");
u64 Fn_71005D836C(u64, void*, u64) __asm__("Fn_71005D836C");
u64 Fn_710072B8C0(void*) __asm__("Fn_710072B8C0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj9899F4 {
    u8 mPad0[0x108];
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u8 mUnk120;  // 0x120
    u8 mUnk121;  // 0x121
    u8 mUnk122;  // 0x122
    u8 mUnk123;  // 0x123
    u8 mUnk124;  // 0x124
    u8 mUnk125;  // 0x125
    u8 mUnk126;  // 0x126
    u8 mUnk127;  // 0x127
    u8 mUnk128;  // 0x128
    u8 mUnk129;  // 0x129
    u8 mUnk12A;  // 0x12A
};

u64 Fn_71009899F4(Obj9899F4* self, u8* a1, u64 a2) __asm__("Fn_71009899F4");

// 0x71009899F4
u64 Fn_71009899F4(Obj9899F4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x10) = a2;
    At<u16>(frame, 0x1C) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x1C);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m165;
    if (t2 == 0) {
        m165 = m4;
    } else {
        At<void*>(frame, 0x0) = (u8*)self + 0x8;
        At<void*>(frame, 0x8) = (u8*)self + 0x88;
        u64 m162;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x1C) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x1C);
                m8 = v8;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x1C) = 0x0;
            u32 m14;
            u32 m13;
            u64 m12;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x1C);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m14 = m10;
                m13 = v16;
                m12 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m11;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v19;
                }
                m14 = m11;
                m13 = v13;
                m12 = m7;
            }
            u64 m160;
            if ((s32)m9 <= (s32)0xD336B60Du) {
                u64 m77;
                if ((s32)m9 <= (s32)0xBC03DE93u) {
                    u64 m42;
                    if ((s32)m9 > (s32)0x9633CA86u) {
                        u64 m29;
                        if (m9 == 0x9633CA87u) {
                            u32 v21 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x1C) = 0x0;
                            u32 m16;
                            u64 m15;
                            if (v21 == 0) {
                                u64 r3 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                                u32 v22 = (u32)At<u8>(frame, 0x1C);
                                m16 = v22;
                                m15 = r3;
                            } else {
                                u64 v23 = At<u64>(a1, 0x20);
                                u64 v24 = At<u64>(a1, 0x8);
                                u64 t8 = (u64)((u8*)v23) + v24;
                                u32 v25 = (u32)At<u8>((void*)t8, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                                u64 v26 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                                m16 = v25;
                                m15 = m12;
                            }
                            u32 t9 = (u32)((m16 != 0x0u) ? 1 : 0);
                            self->mUnk12A = (u8)t9;
                            m29 = m15;
                        } else {
                            u64 m27;
                            if (m9 != 0xAEDE6EE5u) {
                                u64 v27 = At<u64>(a1, 0x8);
                                u64 m20;
                                if (m14 == 0) {
                                    u64 v28 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v27;
                                    u64 t10 = (u64)(v28 + (u64)m14);
                                    At<u64>(a1, 0x30) = t10;
                                    m20 = m12;
                                } else {
                                    u64 v29 = At<u64>(a1, 0x10);
                                    u64 m17;
                                    u64 l2 = (u64)m14;
                                    u64 l3 = v27;
                                    for (;;) {
                                        u64 t11 = (u64)(v29 - l3);
                                        u64 t12 = (u64)((l2 < t11) ? l2 : t11);
                                        if (t12 == 0) {
                                            u64 v30 = At<u64>(a1, 0x0);
                                            u64 v31 = At<u64>((void*)v30, 0x20);
                                            u64 r4 = ((u64 (*)(void*, u64))v31)(a1, l2);
                                            if ((((u32)r4 >> 0) & 1) != 0) {
                                                u64 v32 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l3;
                                                u64 t13 = (u64)(v32 + (u64)m14);
                                                At<u64>(a1, 0x30) = t13;
                                                m17 = r4;
                                                break;
                                            } else {
                                                m17 = r4;
                                                break;
                                            }
                                        } else {
                                            u64 t14 = (u64)(t12 + l3);
                                            u64 t15 = (u64)(l2 - t12);
                                            if ((u8*)l2 != (u8*)t12) {
                                                u64 nl2 = t15;
                                                u64 nl3 = t14;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                u64 v33 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t14;
                                                u64 t16 = (u64)(v33 + (u64)m14);
                                                At<u64>(a1, 0x30) = t16;
                                                m17 = m12;
                                                break;
                                            }
                                        }
                                    }
                                    m20 = m17;
                                }
                                m27 = m20;
                            } else {
                                u32 v34 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x1C) = 0x0;
                                u32 m26;
                                u64 m24;
                                if (v34 == 0) {
                                    u64 r5 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                                    u32 v35 = At<u32>(frame, 0x1C);
                                    u32 v36 = At<u32>(a1, 0x38);
                                    u32 m22;
                                    if (v36 != 0) {
                                        m22 = v35;
                                    } else {
                                        u32 t17 = (u32)__builtin_bswap32(v35);
                                        m22 = t17;
                                    }
                                    m26 = m22;
                                    m24 = r5;
                                } else {
                                    u64 v37 = At<u64>(a1, 0x20);
                                    u64 v38 = At<u64>(a1, 0x8);
                                    u64 t18 = (u64)((u8*)v37) + v38;
                                    u32 v39 = At<u32>((void*)t18, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                                    u64 v40 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
                                    u32 m23;
                                    if (m13 == 0) {
                                        u32 t19 = (u32)__builtin_bswap32(v39);
                                        m23 = t19;
                                    } else {
                                        m23 = v39;
                                    }
                                    m26 = m23;
                                    m24 = m12;
                                }
                                self->mUnk108 = m26;
                                m27 = m24;
                            }
                            m29 = m27;
                        }
                        m42 = m29;
                    } else {
                        u64 m40;
                        if (m9 == 0x8091EF98u) {
                            u32 v41 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x1C) = 0x0;
                            u32 m32;
                            u64 m31;
                            if (v41 == 0) {
                                u64 r6 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                                u32 v42 = (u32)At<u8>(frame, 0x1C);
                                m32 = v42;
                                m31 = r6;
                            } else {
                                u64 v43 = At<u64>(a1, 0x20);
                                u64 v44 = At<u64>(a1, 0x8);
                                u64 t20 = (u64)((u8*)v43) + v44;
                                u32 v45 = (u32)At<u8>((void*)t20, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v44 + 0x1;
                                u64 v46 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v46 + 0x1;
                                m32 = v45;
                                m31 = m12;
                            }
                            u32 t21 = (u32)((m32 != 0x0u) ? 1 : 0);
                            self->mUnk124 = (u8)t21;
                            m40 = m31;
                        } else {
                            u64 m38;
                            if (m9 != 0x8138DDDAu) {
                                u64 v47 = At<u64>(a1, 0x8);
                                u64 m36;
                                if (m14 == 0) {
                                    u64 v48 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v47;
                                    u64 t22 = (u64)(v48 + (u64)m14);
                                    At<u64>(a1, 0x30) = t22;
                                    m36 = m12;
                                } else {
                                    u64 v49 = At<u64>(a1, 0x10);
                                    u64 m33;
                                    u64 l4 = (u64)m14;
                                    u64 l5 = v47;
                                    for (;;) {
                                        u64 t23 = (u64)(v49 - l5);
                                        u64 t24 = (u64)((l4 < t23) ? l4 : t23);
                                        if (t24 == 0) {
                                            u64 v50 = At<u64>(a1, 0x0);
                                            u64 v51 = At<u64>((void*)v50, 0x20);
                                            u64 r7 = ((u64 (*)(void*, u64))v51)(a1, l4);
                                            if ((((u32)r7 >> 0) & 1) != 0) {
                                                u64 v52 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l5;
                                                u64 t25 = (u64)(v52 + (u64)m14);
                                                At<u64>(a1, 0x30) = t25;
                                                m33 = r7;
                                                break;
                                            } else {
                                                m33 = r7;
                                                break;
                                            }
                                        } else {
                                            u64 t26 = (u64)(t24 + l5);
                                            u64 t27 = (u64)(l4 - t24);
                                            if (l4 != t24) {
                                                u64 nl4 = t27;
                                                u64 nl5 = t26;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                u64 v53 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t26;
                                                u64 t28 = (u64)(v53 + (u64)m14);
                                                At<u64>(a1, 0x30) = t28;
                                                m33 = m12;
                                                break;
                                            }
                                        }
                                    }
                                    m36 = m33;
                                }
                                m38 = m36;
                            } else {
                                u64 v54 = At<u64>(frame, 0x0);
                                u64 v55 = At<u64>(frame, 0x10);
                                u64 r8 = Fn_71005D836C(v54, a1, v55);
                                m38 = r8;
                            }
                            m40 = m38;
                        }
                        m42 = m40;
                    }
                    m77 = m42;
                } else {
                    u64 m75;
                    if ((s32)m9 <= (s32)0xC01F04E8u) {
                        u64 m56;
                        if (m9 == 0xBC03DE94u) {
                            u32 v56 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x1C) = 0x0;
                            u32 m48;
                            u64 m46;
                            if (v56 == 0) {
                                u64 r9 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                                u32 v57 = At<u32>(frame, 0x1C);
                                u32 v58 = At<u32>(a1, 0x38);
                                u32 m44;
                                if (v58 != 0) {
                                    m44 = v57;
                                } else {
                                    u32 t29 = (u32)__builtin_bswap32(v57);
                                    m44 = t29;
                                }
                                m48 = m44;
                                m46 = r9;
                            } else {
                                u64 v59 = At<u64>(a1, 0x20);
                                u64 v60 = At<u64>(a1, 0x8);
                                u64 t30 = (u64)((u8*)v59) + v60;
                                u32 v61 = At<u32>((void*)t30, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v60 + 0x4;
                                u64 v62 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v62 + 0x4;
                                u32 m45;
                                if (m13 == 0) {
                                    u32 t31 = (u32)__builtin_bswap32(v61);
                                    m45 = t31;
                                } else {
                                    m45 = v61;
                                }
                                m48 = m45;
                                m46 = m12;
                            }
                            self->mUnk110 = m48;
                            m56 = m46;
                        } else {
                            u64 m54;
                            if (m9 != 0xBFE926FAu) {
                                u64 v63 = At<u64>(a1, 0x8);
                                u64 m52;
                                if (m14 == 0) {
                                    u64 v64 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v63;
                                    u64 t32 = (u64)(v64 + (u64)m14);
                                    At<u64>(a1, 0x30) = t32;
                                    m52 = m12;
                                } else {
                                    u64 v65 = At<u64>(a1, 0x10);
                                    u64 m49;
                                    u64 l6 = (u64)m14;
                                    u64 l7 = v63;
                                    for (;;) {
                                        u64 t33 = (u64)(v65 - l7);
                                        u64 t34 = (u64)((l6 < t33) ? l6 : t33);
                                        if (t34 == 0) {
                                            u64 v66 = At<u64>(a1, 0x0);
                                            u64 v67 = At<u64>((void*)v66, 0x20);
                                            u64 r10 = ((u64 (*)(void*, u64))v67)(a1, l6);
                                            if ((((u32)r10 >> 0) & 1) != 0) {
                                                u64 v68 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l7;
                                                u64 t35 = (u64)(v68 + (u64)m14);
                                                At<u64>(a1, 0x30) = t35;
                                                m49 = r10;
                                                break;
                                            } else {
                                                m49 = r10;
                                                break;
                                            }
                                        } else {
                                            u64 t36 = (u64)(t34 + l7);
                                            u64 t37 = (u64)(l6 - t34);
                                            if (l6 != t34) {
                                                u64 nl6 = t37;
                                                u64 nl7 = t36;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                u64 v69 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t36;
                                                u64 t38 = (u64)(v69 + (u64)m14);
                                                At<u64>(a1, 0x30) = t38;
                                                m49 = m12;
                                                break;
                                            }
                                        }
                                    }
                                    m52 = m49;
                                }
                                m54 = m52;
                            } else {
                                u64 r11 = Fn_710072B8C0(a1);
                                self->mUnk10C = (u32)r11;
                                m54 = r11;
                            }
                            m56 = m54;
                        }
                        m75 = m56;
                    } else {
                        u64 m73;
                        if (m9 == 0xC01F04E9u) {
                            u32 v70 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x1C) = 0x0;
                            u32 m59;
                            u64 m58;
                            if (v70 == 0) {
                                u64 r12 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                                u32 v71 = (u32)At<u8>(frame, 0x1C);
                                m59 = v71;
                                m58 = r12;
                            } else {
                                u64 v72 = At<u64>(a1, 0x20);
                                u64 v73 = At<u64>(a1, 0x8);
                                u64 t39 = (u64)((u8*)v72) + v73;
                                u32 v74 = (u32)At<u8>((void*)t39, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v73 + 0x1;
                                u64 v75 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v75 + 0x1;
                                m59 = v74;
                                m58 = m12;
                            }
                            u32 t40 = (u32)((m59 != 0x0u) ? 1 : 0);
                            self->mUnk125 = (u8)t40;
                            m73 = m58;
                        } else {
                            u64 m71;
                            if (m9 == 0xC7CBDB25u) {
                                u32 v76 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x1C) = 0x0;
                                u32 m61;
                                u64 m60;
                                if (v76 == 0) {
                                    u64 r13 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                                    u32 v77 = (u32)At<u8>(frame, 0x1C);
                                    m61 = v77;
                                    m60 = r13;
                                } else {
                                    u64 v78 = At<u64>(a1, 0x20);
                                    u64 v79 = At<u64>(a1, 0x8);
                                    u64 t41 = (u64)((u8*)v78) + v79;
                                    u32 v80 = (u32)At<u8>((void*)t41, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v79 + 0x1;
                                    u64 v81 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v81 + 0x1;
                                    m61 = v80;
                                    m60 = m12;
                                }
                                u32 t42 = (u32)((m61 != 0x0u) ? 1 : 0);
                                self->mUnk128 = (u8)t42;
                                m71 = m60;
                            } else {
                                u64 m69;
                                if (m9 != 0xCABD7A13u) {
                                    u64 v82 = At<u64>(a1, 0x8);
                                    u64 m65;
                                    if (m14 == 0) {
                                        u64 v83 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v82;
                                        u64 t43 = (u64)(v83 + (u64)m14);
                                        At<u64>(a1, 0x30) = t43;
                                        m65 = m12;
                                    } else {
                                        u64 v84 = At<u64>(a1, 0x10);
                                        u64 m62;
                                        u64 l8 = (u64)m14;
                                        u64 l9 = v82;
                                        for (;;) {
                                            u64 t44 = (u64)(v84 - l9);
                                            u64 t45 = (u64)((l8 < t44) ? l8 : t44);
                                            if (t45 == 0) {
                                                u64 v85 = At<u64>(a1, 0x0);
                                                u64 v86 = At<u64>((void*)v85, 0x20);
                                                u64 r14 = ((u64 (*)(void*, u64))v86)(a1, l8);
                                                if ((((u32)r14 >> 0) & 1) != 0) {
                                                    u64 v87 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l9;
                                                    u64 t46 = (u64)(v87 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t46;
                                                    m62 = r14;
                                                    break;
                                                } else {
                                                    m62 = r14;
                                                    break;
                                                }
                                            } else {
                                                u64 t47 = (u64)(t45 + l9);
                                                u64 t48 = (u64)(l8 - t45);
                                                if (l8 != t45) {
                                                    u64 nl8 = t48;
                                                    u64 nl9 = t47;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    u64 v88 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t47;
                                                    u64 t49 = (u64)(v88 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t49;
                                                    m62 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m65 = m62;
                                    }
                                    m69 = m65;
                                } else {
                                    u32 v89 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x1C) = 0x0;
                                    u32 m68;
                                    u64 m67;
                                    if (v89 == 0) {
                                        u64 r15 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                                        u32 v90 = (u32)At<u8>(frame, 0x1C);
                                        m68 = v90;
                                        m67 = r15;
                                    } else {
                                        u64 v91 = At<u64>(a1, 0x20);
                                        u64 v92 = At<u64>(a1, 0x8);
                                        u64 t50 = (u64)((u8*)v91) + v92;
                                        u32 v93 = (u32)At<u8>((void*)t50, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v92 + 0x1;
                                        u64 v94 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v94 + 0x1;
                                        m68 = v93;
                                        m67 = m12;
                                    }
                                    u32 t51 = (u32)((m68 != 0x0u) ? 1 : 0);
                                    self->mUnk121 = (u8)t51;
                                    m69 = m67;
                                }
                                m71 = m69;
                            }
                            m73 = m71;
                        }
                        m75 = m73;
                    }
                    m77 = m75;
                }
                m160 = m77;
            } else {
                u64 m158;
                if ((s32)m9 > (s32)0x1FC8BD96u) {
                    u64 m121;
                    if ((s32)m9 <= (s32)0x5B7F567Du) {
                        u64 m88;
                        if (m9 == 0x1FC8BD97u) {
                            u32 v95 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x1C) = 0x0;
                            u32 m80;
                            u64 m79;
                            if (v95 == 0) {
                                u64 r16 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                                u32 v96 = (u32)At<u8>(frame, 0x1C);
                                m80 = v96;
                                m79 = r16;
                            } else {
                                u64 v97 = At<u64>(a1, 0x20);
                                u64 v98 = At<u64>(a1, 0x8);
                                u64 t52 = (u64)((u8*)v97) + v98;
                                u32 v99 = (u32)At<u8>((void*)t52, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v98 + 0x1;
                                u64 v100 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v100 + 0x1;
                                m80 = v99;
                                m79 = m12;
                            }
                            u32 t53 = (u32)((m80 != 0x0u) ? 1 : 0);
                            self->mUnk122 = (u8)t53;
                            m88 = m79;
                        } else {
                            u64 m86;
                            if (m9 != 0x244CE1EBu) {
                                u64 v101 = At<u64>(a1, 0x8);
                                u64 m84;
                                if (m14 == 0) {
                                    u64 v102 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v101;
                                    u64 t54 = (u64)(v102 + (u64)m14);
                                    At<u64>(a1, 0x30) = t54;
                                    m84 = m12;
                                } else {
                                    u64 v103 = At<u64>(a1, 0x10);
                                    u64 m81;
                                    u64 l10 = (u64)m14;
                                    u64 l11 = v101;
                                    for (;;) {
                                        u64 t55 = (u64)(v103 - l11);
                                        u64 t56 = (u64)((l10 < t55) ? l10 : t55);
                                        if (t56 == 0) {
                                            u64 v104 = At<u64>(a1, 0x0);
                                            u64 v105 = At<u64>((void*)v104, 0x20);
                                            u64 r17 = ((u64 (*)(void*, u64))v105)(a1, l10);
                                            if ((((u32)r17 >> 0) & 1) != 0) {
                                                u64 v106 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l11;
                                                u64 t57 = (u64)(v106 + (u64)m14);
                                                At<u64>(a1, 0x30) = t57;
                                                m81 = r17;
                                                break;
                                            } else {
                                                m81 = r17;
                                                break;
                                            }
                                        } else {
                                            u64 t58 = (u64)(t56 + l11);
                                            u64 t59 = (u64)(l10 - t56);
                                            if (l10 != t56) {
                                                u64 nl10 = t59;
                                                u64 nl11 = t58;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                u64 v107 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t58;
                                                u64 t60 = (u64)(v107 + (u64)m14);
                                                At<u64>(a1, 0x30) = t60;
                                                m81 = m12;
                                                break;
                                            }
                                        }
                                    }
                                    m84 = m81;
                                }
                                m86 = m84;
                            } else {
                                u64 v108 = At<u64>(frame, 0x8);
                                u64 v109 = At<u64>(frame, 0x10);
                                u64 r18 = Fn_71005BA474(v108, a1, v109);
                                m86 = r18;
                            }
                            m88 = m86;
                        }
                        m121 = m88;
                    } else {
                        u64 m119;
                        if (m9 == 0x5B7F567Eu) {
                            u32 v110 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x1C) = 0x0;
                            u32 m91;
                            u64 m90;
                            if (v110 == 0) {
                                u64 r19 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                                u32 v111 = (u32)At<u8>(frame, 0x1C);
                                m91 = v111;
                                m90 = r19;
                            } else {
                                u64 v112 = At<u64>(a1, 0x20);
                                u64 v113 = At<u64>(a1, 0x8);
                                u64 t61 = (u64)((u8*)v112) + v113;
                                u32 v114 = (u32)At<u8>((void*)t61, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v113 + 0x1;
                                u64 v115 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v115 + 0x1;
                                m91 = v114;
                                m90 = m12;
                            }
                            u32 t62 = (u32)((m91 != 0x0u) ? 1 : 0);
                            self->mUnk123 = (u8)t62;
                            m119 = m90;
                        } else {
                            u64 m117;
                            if (m9 == 0x62F0D1B6u) {
                                u32 v116 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x1C) = 0x0;
                                u32 m96;
                                u64 m94;
                                if (v116 == 0) {
                                    u64 r20 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                                    u32 v117 = At<u32>(frame, 0x1C);
                                    u32 v118 = At<u32>(a1, 0x38);
                                    u32 m92;
                                    if (v118 != 0) {
                                        m92 = v117;
                                    } else {
                                        u32 t63 = (u32)__builtin_bswap32(v117);
                                        m92 = t63;
                                    }
                                    m96 = m92;
                                    m94 = r20;
                                } else {
                                    u64 v119 = At<u64>(a1, 0x20);
                                    u64 v120 = At<u64>(a1, 0x8);
                                    u64 t64 = (u64)((u8*)v119) + v120;
                                    u32 v121 = At<u32>((void*)t64, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v120 + 0x4;
                                    u64 v122 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v122 + 0x4;
                                    u32 m93;
                                    if (m13 == 0) {
                                        u32 t65 = (u32)__builtin_bswap32(v121);
                                        m93 = t65;
                                    } else {
                                        m93 = v121;
                                    }
                                    m96 = m93;
                                    m94 = m12;
                                }
                                self->mUnk114 = m96;
                                m117 = m94;
                            } else {
                                u64 m115;
                                if (m9 != 0x79676594u) {
                                    u64 v123 = At<u64>(a1, 0x8);
                                    u64 m100;
                                    if (m14 == 0) {
                                        u64 v124 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v123;
                                        u64 t66 = (u64)(v124 + (u64)m14);
                                        At<u64>(a1, 0x30) = t66;
                                        m100 = m12;
                                    } else {
                                        u64 v125 = At<u64>(a1, 0x10);
                                        u64 m97;
                                        u64 l12 = (u64)m14;
                                        u64 l13 = v123;
                                        for (;;) {
                                            u64 t67 = (u64)(v125 - l13);
                                            u64 t68 = (u64)((l12 < t67) ? l12 : t67);
                                            if (t68 == 0) {
                                                u64 v126 = At<u64>(a1, 0x0);
                                                u64 v127 = At<u64>((void*)v126, 0x20);
                                                u64 r21 = ((u64 (*)(void*, u64))v127)(a1, l12);
                                                if ((((u32)r21 >> 0) & 1) != 0) {
                                                    u64 v128 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l13;
                                                    u64 t69 = (u64)(v128 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t69;
                                                    m97 = r21;
                                                    break;
                                                } else {
                                                    m97 = r21;
                                                    break;
                                                }
                                            } else {
                                                u64 t70 = (u64)(t68 + l13);
                                                u64 t71 = (u64)(l12 - t68);
                                                if (l12 != t68) {
                                                    u64 nl12 = t71;
                                                    u64 nl13 = t70;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    u64 v129 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t70;
                                                    u64 t72 = (u64)(v129 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t72;
                                                    m97 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m100 = m97;
                                    }
                                    m115 = m100;
                                } else {
                                    u32 v130 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x1C) = 0x0;
                                    u32 m103;
                                    u32 m104;
                                    u64 m102;
                                    if (v130 == 0) {
                                        u64 r22 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                                        u32 v131 = At<u32>(frame, 0x1C);
                                        u32 v132 = At<u32>(a1, 0x38);
                                        m103 = v132;
                                        m104 = v131;
                                        m102 = r22;
                                    } else {
                                        u64 v133 = At<u64>(a1, 0x20);
                                        u64 v134 = At<u64>(a1, 0x8);
                                        u64 t73 = (u64)((u8*)v133) + v134;
                                        u32 v135 = At<u32>((void*)t73, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v134 + 0x4;
                                        u64 v136 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v136 + 0x4;
                                        m103 = m13;
                                        m104 = v135;
                                        m102 = m12;
                                    }
                                    u32 m105;
                                    if (m103 == 0) {
                                        u32 t74 = (u32)__builtin_bswap32(m104);
                                        m105 = t74;
                                    } else {
                                        m105 = m104;
                                    }
                                    u64 m111;
                                    u64 l14 = 0x5;
                                    u64 l15 = (u64)(u64)G_71013D2784;
                                    for (;;) {
                                        u64 t75 = (u64)(l14 >> 1);
                                        u64 t76 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
                                        u64 t77 = (u64)(l14 + t76);
                                        u64 t78 = (u64)&((u64*)(l15))[t75];
                                        u32 v137 = At<u32>((void*)t78, 0x0);
                                        u64 t79 = (u64)((v137 < m105) ? t77 : t75);
                                        u64 t80 = (u64)((v137 < m105) ? (u64)((u64)t78 + 0x8) : l15);
                                        if ((s64)t79 > (s64)0x0ull) {
                                            u64 nl14 = t79;
                                            u64 nl15 = t80;
                                            l14 = nl14;
                                            l15 = nl15;
                                            continue;
                                        } else {
                                            m111 = t80;
                                            break;
                                        }
                                    }
                                    u32 m114;
                                    if (m111 == (u64)(u64)G_71013D27AC) {
                                        m114 = 0x0;
                                    } else {
                                        u32 v138 = At<u32>((void*)m111, 0x0);
                                        u32 m112;
                                        if (v138 > m105) {
                                            m112 = 0x0;
                                        } else {
                                            u32 v139 = At<u32>((void*)m111, 0x4);
                                            m112 = v139;
                                        }
                                        m114 = m112;
                                    }
                                    self->mUnk11C = m114;
                                    m115 = m102;
                                }
                                m117 = m115;
                            }
                            m119 = m117;
                        }
                        m121 = m119;
                    }
                    m158 = m121;
                } else {
                    u64 m156;
                    if ((s32)m9 <= (s32)0xE7C5B5FEu) {
                        u64 m134;
                        if (m9 == 0xD336B60Eu) {
                            u32 v140 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x1C) = 0x0;
                            u32 m124;
                            u64 m123;
                            if (v140 == 0) {
                                u64 r23 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                                u32 v141 = (u32)At<u8>(frame, 0x1C);
                                m124 = v141;
                                m123 = r23;
                            } else {
                                u64 v142 = At<u64>(a1, 0x20);
                                u64 v143 = At<u64>(a1, 0x8);
                                u64 t81 = (u64)((u8*)v142) + v143;
                                u32 v144 = (u32)At<u8>((void*)t81, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v143 + 0x1;
                                u64 v145 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v145 + 0x1;
                                m124 = v144;
                                m123 = m12;
                            }
                            u32 t82 = (u32)((m124 != 0x0u) ? 1 : 0);
                            self->mUnk127 = (u8)t82;
                            m134 = m123;
                        } else {
                            u64 m132;
                            if (m9 != 0xDA6623ECu) {
                                u64 v146 = At<u64>(a1, 0x8);
                                u64 m128;
                                if (m14 == 0) {
                                    u64 v147 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v146;
                                    u64 t83 = (u64)(v147 + (u64)m14);
                                    At<u64>(a1, 0x30) = t83;
                                    m128 = m12;
                                } else {
                                    u64 v148 = At<u64>(a1, 0x10);
                                    u64 m125;
                                    u64 l16 = (u64)m14;
                                    u64 l17 = v146;
                                    for (;;) {
                                        u64 t84 = (u64)(v148 - l17);
                                        u64 t85 = (u64)((l16 < t84) ? l16 : t84);
                                        if (t85 == 0) {
                                            u64 v149 = At<u64>(a1, 0x0);
                                            u64 v150 = At<u64>((void*)v149, 0x20);
                                            u64 r24 = ((u64 (*)(void*, u64))v150)(a1, l16);
                                            if ((((u32)r24 >> 0) & 1) != 0) {
                                                u64 v151 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l17;
                                                u64 t86 = (u64)(v151 + (u64)m14);
                                                At<u64>(a1, 0x30) = t86;
                                                m125 = r24;
                                                break;
                                            } else {
                                                m125 = r24;
                                                break;
                                            }
                                        } else {
                                            u64 t87 = (u64)(t85 + l17);
                                            u64 t88 = (u64)(l16 - t85);
                                            if (l16 != t85) {
                                                u64 nl16 = t88;
                                                u64 nl17 = t87;
                                                l16 = nl16;
                                                l17 = nl17;
                                                continue;
                                            } else {
                                                u64 v152 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t87;
                                                u64 t89 = (u64)(v152 + (u64)m14);
                                                At<u64>(a1, 0x30) = t89;
                                                m125 = m12;
                                                break;
                                            }
                                        }
                                    }
                                    m128 = m125;
                                }
                                m132 = m128;
                            } else {
                                u32 v153 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x1C) = 0x0;
                                u32 m131;
                                u64 m130;
                                if (v153 == 0) {
                                    u64 r25 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                                    u32 v154 = (u32)At<u8>(frame, 0x1C);
                                    m131 = v154;
                                    m130 = r25;
                                } else {
                                    u64 v155 = At<u64>(a1, 0x20);
                                    u64 v156 = At<u64>(a1, 0x8);
                                    u64 t90 = (u64)((u8*)v155) + v156;
                                    u32 v157 = (u32)At<u8>((void*)t90, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v156 + 0x1;
                                    u64 v158 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v158 + 0x1;
                                    m131 = v157;
                                    m130 = m12;
                                }
                                u32 t91 = (u32)((m131 != 0x0u) ? 1 : 0);
                                self->mUnk126 = (u8)t91;
                                m132 = m130;
                            }
                            m134 = m132;
                        }
                        m156 = m134;
                    } else {
                        u64 m154;
                        if (m9 == 0xE7C5B5FFu) {
                            u32 v159 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x1C) = 0x0;
                            u32 m137;
                            u64 m136;
                            if (v159 == 0) {
                                u64 r26 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                                u32 v160 = (u32)At<u8>(frame, 0x1C);
                                m137 = v160;
                                m136 = r26;
                            } else {
                                u64 v161 = At<u64>(a1, 0x20);
                                u64 v162 = At<u64>(a1, 0x8);
                                u64 t92 = (u64)((u8*)v161) + v162;
                                u32 v163 = (u32)At<u8>((void*)t92, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v162 + 0x1;
                                u64 v164 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v164 + 0x1;
                                m137 = v163;
                                m136 = m12;
                            }
                            u32 t93 = (u32)((m137 != 0x0u) ? 1 : 0);
                            self->mUnk120 = (u8)t93;
                            m154 = m136;
                        } else {
                            u64 m152;
                            if (m9 == 0x1209F564u) {
                                u32 v165 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x1C) = 0x0;
                                u32 m139;
                                u64 m138;
                                if (v165 == 0) {
                                    u64 r27 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x1, 0x0);
                                    u32 v166 = (u32)At<u8>(frame, 0x1C);
                                    m139 = v166;
                                    m138 = r27;
                                } else {
                                    u64 v167 = At<u64>(a1, 0x20);
                                    u64 v168 = At<u64>(a1, 0x8);
                                    u64 t94 = (u64)((u8*)v167) + v168;
                                    u32 v169 = (u32)At<u8>((void*)t94, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v168 + 0x1;
                                    u64 v170 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v170 + 0x1;
                                    m139 = v169;
                                    m138 = m12;
                                }
                                u32 t95 = (u32)((m139 != 0x0u) ? 1 : 0);
                                self->mUnk129 = (u8)t95;
                                m152 = m138;
                            } else {
                                u64 m150;
                                if (m9 != 0x1D877694u) {
                                    u64 v171 = At<u64>(a1, 0x8);
                                    u64 m143;
                                    if (m14 == 0) {
                                        u64 v172 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v171;
                                        u64 t96 = (u64)(v172 + (u64)m14);
                                        At<u64>(a1, 0x30) = t96;
                                        m143 = m12;
                                    } else {
                                        u64 v173 = At<u64>(a1, 0x10);
                                        u64 m140;
                                        u64 l18 = (u64)m14;
                                        u64 l19 = v171;
                                        for (;;) {
                                            u64 t97 = (u64)(v173 - l19);
                                            u64 t98 = (u64)((l18 < t97) ? l18 : t97);
                                            if (t98 == 0) {
                                                u64 v174 = At<u64>(a1, 0x0);
                                                u64 v175 = At<u64>((void*)v174, 0x20);
                                                u64 r28 = ((u64 (*)(void*, u64))v175)(a1, l18);
                                                if ((((u32)r28 >> 0) & 1) != 0) {
                                                    u64 v176 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l19;
                                                    u64 t99 = (u64)(v176 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t99;
                                                    m140 = r28;
                                                    break;
                                                } else {
                                                    m140 = r28;
                                                    break;
                                                }
                                            } else {
                                                u64 t100 = (u64)(t98 + l19);
                                                u64 t101 = (u64)(l18 - t98);
                                                if (l18 != t98) {
                                                    u64 nl18 = t101;
                                                    u64 nl19 = t100;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                } else {
                                                    u64 v177 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t100;
                                                    u64 t102 = (u64)(v177 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t102;
                                                    m140 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m143 = m140;
                                    }
                                    m150 = m143;
                                } else {
                                    u32 v178 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x1C) = 0x0;
                                    u32 m149;
                                    u64 m147;
                                    if (v178 == 0) {
                                        u64 r29 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                                        u32 v179 = At<u32>(frame, 0x1C);
                                        u32 v180 = At<u32>(a1, 0x38);
                                        u32 m145;
                                        if (v180 != 0) {
                                            m145 = v179;
                                        } else {
                                            u32 t103 = (u32)__builtin_bswap32(v179);
                                            m145 = t103;
                                        }
                                        m149 = m145;
                                        m147 = r29;
                                    } else {
                                        u64 v181 = At<u64>(a1, 0x20);
                                        u64 v182 = At<u64>(a1, 0x8);
                                        u64 t104 = (u64)((u8*)v181) + v182;
                                        u32 v183 = At<u32>((void*)t104, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v182 + 0x4;
                                        u64 v184 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v184 + 0x4;
                                        u32 m146;
                                        if (m13 == 0) {
                                            u32 t105 = (u32)__builtin_bswap32(v183);
                                            m146 = t105;
                                        } else {
                                            m146 = v183;
                                        }
                                        m149 = m146;
                                        m147 = m12;
                                    }
                                    self->mUnk118 = m149;
                                    m150 = m147;
                                }
                                m152 = m150;
                            }
                            m154 = m152;
                        }
                        m156 = m154;
                    }
                    m158 = m156;
                }
                m160 = m158;
            }
            u32 t106 = (u32)((u32)l1 + 0x1u);
            if (t106 != t2) {
                u64 nl0 = m160;
                u64 nl1 = (u64)t106;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m162 = m160;
                break;
            }
        }
        m165 = m162;
    }
    return m165;
}
