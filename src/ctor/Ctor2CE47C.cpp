// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002CDEC0(u64) __asm__("Fn_71002CDEC0");
void Fn_COutputStream_Write(u64, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj2CE47C {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
};

void Fn_71002CE47C(Obj2CE47C* self, u64 a1) __asm__("Fn_71002CE47C");

// 0x71002CE47C
void Fn_71002CE47C(Obj2CE47C* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    u64 r0 = Fn_71002CDEC0(a1);
    u64 v0 = (u64)(s32)self->mUnk48;
    u32 m2;
    if ((u32)v0 == 0) {
        m2 = 0x0;
    } else {
        u64 v1 = self->mUnk60;
        u32 m1;
        u64 l0 = 0x0;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        for (;;) {
            u64 t0 = (u64)(v1 + l0 * 0x18ull);
            u32 v2 = At<u32>((void*)t0, 0x14);
            u32 t1 = (u32)(v2 & 0xFFFFFFFEu);
            u32 t2 = (u32)((t1 == 0x2u) ? (u32)l2 + 1 : (u32)l2);
            u32 t3 = (u32)((u32)l1 + 0x1u);
            if (v0 > (u64)(u32)(u32)l1) {
                u64 nl0 = (u64)(u32)l1;
                u64 nl1 = (u64)t3;
                u64 nl2 = (u64)t2;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m1 = t2;
                break;
            }
        }
        m2 = m1;
    }
    u32 v3 = At<u32>((void*)r0, 0x30);
    u32 m3;
    if (v3 == 0) {
        u32 t4 = (u32)__builtin_bswap32(m2);
        m3 = t4;
    } else {
        m3 = m2;
    }
    At<u32>(frame, 0xC) = m3;
    Fn_COutputStream_Write(r0, (frame + 0xC), 0x4);
    u32 v4 = self->mUnk48;
    if (!(v4 == 0)) {
        u64 l3 = (u64)(u64)(frame + 0xC);
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        u64 l6 = (u64)v4;
        for (;;) {
            u64 v5 = self->mUnk60;
            u64 t5 = (u64)(v5 + l5 * 0x18ull);
            u32 v6 = At<u32>((void*)t5, 0x14);
            u32 t6 = (u32)(v6 & 0xFFFFFFFEu);
            u64 m59;
            u64 m57;
            if (t6 != 0x2u) {
                m59 = l6;
                m57 = l3;
            } else {
                u64 t7 = (u64)(l5 * 0x14ull);
                u64 v7 = self->mUnk50;
                u64 t8 = (u64)((u8*)v7) + t7;
                u32 v8 = At<u32>((void*)t8, 0x0);
                u32 v9 = At<u32>((void*)r0, 0x30);
                u32 m4;
                if (v9 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(v8);
                    m4 = t9;
                } else {
                    m4 = v8;
                }
                u64 v10 = At<u64>((void*)r0, 0x28);
                At<u32>(frame, 0xC) = m4;
                At<void*>((void*)r0, 0x28) = (u8*)v10 + 0x4;
                u64 v11 = At<u64>((void*)r0, 0x8);
                u64 v12 = At<u64>((void*)r0, 0x10);
                u64 m14;
                u64 m15;
                if ((u64)((u64)v11 + 0x4) > v12) {
                    u64 m11;
                    u64 l7 = v11;
                    u64 l8 = 0x4;
                    u64 l9 = v11;
                    for (;;) {
                        u64 v13 = At<u64>((void*)r0, 0x10);
                        u64 t10 = (u64)(v13 - l9);
                        u64 t11 = (u64)((l8 < t10) ? l8 : t10);
                        u64 m9;
                        u64 m8;
                        u64 m10;
                        if (t11 == 0) {
                            u64 m6;
                            u64 m7;
                            if (l9 == 0) {
                                m6 = l7;
                                m7 = l9;
                            } else {
                                u64 v14 = At<u64>((void*)r0, 0x0);
                                u64 v15 = At<u64>((void*)r0, 0x20);
                                u64 v16 = At<u64>((void*)v14, 0x10);
                                ((void (*)(u64, u64, u64))v16)(r0, v15, l9);
                                u32 v17 = (u32)At<u8>((void*)r0, 0x34);
                                if (v17 != 0) {
                                    u64 v18 = At<u64>((void*)r0, 0x20);
                                    u64 v19 = At<u64>((void*)r0, 0x8);
                                    u64 v20 = At<u64>((void*)r0, 0x10);
                                    u64 t12 = (u64)(v18 + v19);
                                    At<u64>((void*)r0, 0x20) = t12;
                                    u64 t13 = (u64)(v20 - v19);
                                    u64 t14 = (u64)((v20 < v19) ? 0x0ull : t13);
                                    At<u64>((void*)r0, 0x10) = t14;
                                }
                                At<u64>((void*)r0, 0x8) = 0x0;
                                m6 = 0x0;
                                m7 = 0x0;
                            }
                            m9 = l8;
                            m8 = m6;
                            m10 = m7;
                        } else {
                            u64 v21 = At<u64>((void*)r0, 0x20);
                            u64 t15 = (u64)((u64)(u64)((frame + 0x10)) - l8);
                            u64 t16 = (u64)(v21 + l9);
                            Fn_memcpy(t16, t15, t11);
                            u64 v22 = At<u64>((void*)r0, 0x8);
                            u64 t17 = (u64)(l8 - t11);
                            u64 t18 = (u64)(v22 + t11);
                            At<u64>((void*)r0, 0x8) = t18;
                            m9 = t17;
                            m8 = t18;
                            m10 = t18;
                        }
                        if (m9 != 0) {
                            u64 nl7 = m8;
                            u64 nl8 = m9;
                            u64 nl9 = m10;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m11 = m8;
                            break;
                        }
                    }
                    m14 = m11;
                    m15 = (u64)(u64)(frame + 0xC);
                } else {
                    u64 v23 = At<u64>((void*)r0, 0x20);
                    u64 t19 = (u64)((u8*)v23) + v11;
                    At<u32>((void*)t19, 0x0) = m4;
                    u64 v24 = At<u64>((void*)r0, 0x8);
                    At<void*>((void*)r0, 0x8) = (u8*)v24 + 0x4;
                    m14 = (u64)((u64)v24 + 0x4);
                    m15 = l3;
                }
                u64 t20 = (u64)(v5 + l5 * 0x18ull);
                u32 v25 = At<u32>((void*)r0, 0x30);
                u32 v26 = At<u32>((void*)t20, 0x8);
                u32 m17;
                if (v25 == 0) {
                    u32 t21 = (u32)__builtin_bswap32(v26);
                    m17 = t21;
                } else {
                    m17 = v26;
                }
                u64 v27 = At<u64>((void*)r0, 0x28);
                At<u32>(frame, 0xC) = m17;
                u64 v28 = At<u64>((void*)r0, 0x10);
                At<void*>((void*)r0, 0x28) = (u8*)v27 + 0x4;
                u64 m27;
                u64 m28;
                if ((u64)((u64)m14 + 0x4) > v28) {
                    At<void*>(frame, 0x0) = (u8*)m15 + 0x4;
                    u64 m24;
                    u64 l10 = m14;
                    u64 l11 = 0x4;
                    u64 l12 = m14;
                    for (;;) {
                        u64 v29 = At<u64>((void*)r0, 0x10);
                        u64 t22 = (u64)(v29 - l12);
                        u64 t23 = (u64)((l11 < t22) ? l11 : t22);
                        u64 m22;
                        u64 m21;
                        u64 m23;
                        if (t23 == 0) {
                            u64 m19;
                            u64 m20;
                            if (l12 == 0) {
                                m19 = l10;
                                m20 = l12;
                            } else {
                                u64 v30 = At<u64>((void*)r0, 0x0);
                                u64 v31 = At<u64>((void*)r0, 0x20);
                                u64 v32 = At<u64>((void*)v30, 0x10);
                                ((void (*)(u64, u64, u64))v32)(r0, v31, l12);
                                u32 v33 = (u32)At<u8>((void*)r0, 0x34);
                                if (v33 != 0) {
                                    u64 v34 = At<u64>((void*)r0, 0x20);
                                    u64 v35 = At<u64>((void*)r0, 0x8);
                                    u64 v36 = At<u64>((void*)r0, 0x10);
                                    u64 t24 = (u64)(v34 + v35);
                                    At<u64>((void*)r0, 0x20) = t24;
                                    u64 t25 = (u64)(v36 - v35);
                                    u64 t26 = (u64)((v36 < v35) ? 0x0ull : t25);
                                    At<u64>((void*)r0, 0x10) = t26;
                                }
                                At<u64>((void*)r0, 0x8) = 0x0;
                                m19 = 0x0;
                                m20 = 0x0;
                            }
                            m22 = l11;
                            m21 = m19;
                            m23 = m20;
                        } else {
                            u64 v37 = At<u64>((void*)r0, 0x20);
                            u64 t27 = (u64)(v37 + l12);
                            u64 v38 = At<u64>(frame, 0x0);
                            u64 t28 = (u64)(v38 - l11);
                            Fn_memcpy(t27, t28, t23);
                            u64 v39 = At<u64>((void*)r0, 0x8);
                            u64 t29 = (u64)(l11 - t23);
                            u64 t30 = (u64)(v39 + t23);
                            At<u64>((void*)r0, 0x8) = t30;
                            m22 = t29;
                            m21 = t30;
                            m23 = t30;
                        }
                        if (m22 != 0) {
                            u64 nl10 = m21;
                            u64 nl11 = m22;
                            u64 nl12 = m23;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m24 = m21;
                            break;
                        }
                    }
                    m27 = m24;
                    m28 = (u64)(u64)(frame + 0xC);
                } else {
                    u64 v40 = At<u64>((void*)r0, 0x20);
                    u64 t31 = (u64)((u8*)v40) + m14;
                    At<u32>((void*)t31, 0x0) = m17;
                    u64 v41 = At<u64>((void*)r0, 0x8);
                    At<void*>((void*)r0, 0x8) = (u8*)v41 + 0x4;
                    m27 = (u64)((u64)v41 + 0x4);
                    m28 = m15;
                }
                u64 t32 = (u64)(v5 + l5 * 0x18ull);
                u32 v42 = At<u32>((void*)r0, 0x30);
                u32 v43 = At<u32>((void*)t32, 0xC);
                u32 m30;
                if (v42 == 0) {
                    u32 t33 = (u32)__builtin_bswap32(v43);
                    m30 = t33;
                } else {
                    m30 = v43;
                }
                u64 v44 = At<u64>((void*)r0, 0x28);
                At<u32>(frame, 0xC) = m30;
                u64 v45 = At<u64>((void*)r0, 0x10);
                At<void*>((void*)r0, 0x28) = (u8*)v44 + 0x4;
                u64 m40;
                u64 m41;
                if ((u64)((u64)m27 + 0x4) > v45) {
                    At<void*>(frame, 0x0) = (u8*)m28 + 0x4;
                    u64 m37;
                    u64 l13 = m27;
                    u64 l14 = 0x4;
                    u64 l15 = m27;
                    for (;;) {
                        u64 v46 = At<u64>((void*)r0, 0x10);
                        u64 t34 = (u64)(v46 - l15);
                        u64 t35 = (u64)((l14 < t34) ? l14 : t34);
                        u64 m35;
                        u64 m34;
                        u64 m36;
                        if (t35 == 0) {
                            u64 m32;
                            u64 m33;
                            if (l15 == 0) {
                                m32 = l13;
                                m33 = l15;
                            } else {
                                u64 v47 = At<u64>((void*)r0, 0x0);
                                u64 v48 = At<u64>((void*)r0, 0x20);
                                u64 v49 = At<u64>((void*)v47, 0x10);
                                ((void (*)(u64, u64, u64))v49)(r0, v48, l15);
                                u32 v50 = (u32)At<u8>((void*)r0, 0x34);
                                if (v50 != 0) {
                                    u64 v51 = At<u64>((void*)r0, 0x20);
                                    u64 v52 = At<u64>((void*)r0, 0x8);
                                    u64 v53 = At<u64>((void*)r0, 0x10);
                                    u64 t36 = (u64)(v51 + v52);
                                    At<u64>((void*)r0, 0x20) = t36;
                                    u64 t37 = (u64)(v53 - v52);
                                    u64 t38 = (u64)((v53 < v52) ? 0x0ull : t37);
                                    At<u64>((void*)r0, 0x10) = t38;
                                }
                                At<u64>((void*)r0, 0x8) = 0x0;
                                m32 = 0x0;
                                m33 = 0x0;
                            }
                            m35 = l14;
                            m34 = m32;
                            m36 = m33;
                        } else {
                            u64 v54 = At<u64>((void*)r0, 0x20);
                            u64 t39 = (u64)(v54 + l15);
                            u64 v55 = At<u64>(frame, 0x0);
                            u64 t40 = (u64)(v55 - l14);
                            Fn_memcpy(t39, t40, t35);
                            u64 v56 = At<u64>((void*)r0, 0x8);
                            u64 t41 = (u64)(l14 - t35);
                            u64 t42 = (u64)(v56 + t35);
                            At<u64>((void*)r0, 0x8) = t42;
                            m35 = t41;
                            m34 = t42;
                            m36 = t42;
                        }
                        if (m35 != 0) {
                            u64 nl13 = m34;
                            u64 nl14 = m35;
                            u64 nl15 = m36;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m37 = m34;
                            break;
                        }
                    }
                    m40 = m37;
                    m41 = (u64)(u64)(frame + 0xC);
                } else {
                    u64 v57 = At<u64>((void*)r0, 0x20);
                    u64 t43 = (u64)((u8*)v57) + m27;
                    At<u32>((void*)t43, 0x0) = m30;
                    u64 v58 = At<u64>((void*)r0, 0x8);
                    At<void*>((void*)r0, 0x8) = (u8*)v58 + 0x4;
                    m40 = (u64)((u64)v58 + 0x4);
                    m41 = m28;
                }
                u64 t44 = (u64)(v5 + l5 * 0x18ull);
                u32 v59 = At<u32>((void*)r0, 0x30);
                u32 v60 = At<u32>((void*)t44, 0x10);
                u32 m43;
                if (v59 == 0) {
                    u32 t45 = (u32)__builtin_bswap32(v60);
                    m43 = t45;
                } else {
                    m43 = v60;
                }
                u64 v61 = At<u64>((void*)r0, 0x28);
                At<u32>(frame, 0xC) = m43;
                u64 v62 = At<u64>((void*)r0, 0x10);
                At<void*>((void*)r0, 0x28) = (u8*)v61 + 0x4;
                u64 m54;
                if ((u64)((u64)m40 + 0x4) > v62) {
                    u64 l16 = m40;
                    u64 l17 = 0x4;
                    u64 l18 = (u64)((u64)m40 + 0x4);
                    for (;;) {
                        u64 v63 = At<u64>((void*)r0, 0x10);
                        u64 t46 = (u64)(v63 - l16);
                        u64 t47 = (u64)((l17 < t46) ? l17 : t46);
                        u64 m48;
                        u64 m47;
                        if (t47 == 0) {
                            u64 m45;
                            if (l16 == 0) {
                                m45 = l16;
                            } else {
                                u64 v64 = At<u64>((void*)r0, 0x0);
                                u64 v65 = At<u64>((void*)r0, 0x20);
                                u64 v66 = At<u64>((void*)v64, 0x10);
                                ((void (*)(u64, u64, u64))v66)(r0, v65, l16);
                                u32 v67 = (u32)At<u8>((void*)r0, 0x34);
                                if (v67 != 0) {
                                    u64 v68 = At<u64>((void*)r0, 0x20);
                                    u64 v69 = At<u64>((void*)r0, 0x8);
                                    u64 v70 = At<u64>((void*)r0, 0x10);
                                    u64 t48 = (u64)(v68 + v69);
                                    At<u64>((void*)r0, 0x20) = t48;
                                    u64 t49 = (u64)(v70 - v69);
                                    u64 t50 = (u64)((v70 < v69) ? 0x0ull : t49);
                                    At<u64>((void*)r0, 0x10) = t50;
                                }
                                At<u64>((void*)r0, 0x8) = 0x0;
                                m45 = 0x0;
                            }
                            m48 = l17;
                            m47 = m45;
                        } else {
                            u64 v71 = At<u64>((void*)r0, 0x20);
                            u64 t51 = (u64)((u64)((u64)m41 + 0x4) - l17);
                            u64 t52 = (u64)(v71 + l16);
                            Fn_memcpy(t52, t51, t47);
                            u64 v72 = At<u64>((void*)r0, 0x8);
                            u64 t53 = (u64)(l17 - t47);
                            u64 t54 = (u64)(v72 + t47);
                            At<u64>((void*)r0, 0x8) = t54;
                            m48 = t53;
                            m47 = t54;
                        }
                        if (m48 != 0) {
                            u64 nl16 = m47;
                            u64 nl17 = m48;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m54 = (u64)(u64)(frame + 0xC);
                } else {
                    u64 v73 = At<u64>((void*)r0, 0x20);
                    u64 t55 = (u64)((u8*)v73) + m40;
                    At<u32>((void*)t55, 0x0) = m43;
                    u64 v74 = At<u64>((void*)r0, 0x8);
                    At<void*>((void*)r0, 0x8) = (u8*)v74 + 0x4;
                    m54 = m41;
                }
                u32 v75 = self->mUnk48;
                m59 = (u64)v75;
                m57 = m54;
            }
            u32 t56 = (u32)((u32)l4 + 0x1u);
            u64 t57 = (u64)(s32)(u32)m59;
            if (t57 > (u64)t56) {
                u64 nl3 = m57;
                u64 nl4 = (u64)t56;
                u64 nl5 = (u64)t56;
                u64 nl6 = m59;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
}
