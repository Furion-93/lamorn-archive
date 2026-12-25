// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_IdRegistry_Find(u64, u64) __asm__("_ZN10IdRegistry4FindEi");

struct ObjFF0CB8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x10];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xB0];
    u8 mUnk164;  // 0x164
    u8 mPad165[0x6F];
    u32 mUnk1D4;  // 0x1D4
};

u64 InitFF0CB8(ObjFF0CB8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100FF0CB8
u64 InitFF0CB8(ObjFF0CB8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49435455u) {
        if ((s32)v0 <= (s32)0x53A9E5C2u) {
            if (v0 == 0x49435456u) {
                u64 v1 = self->mUnk00;
                u64 v2 = At<u64>((void*)v1, 0x38);
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v2)(self, a1, a2, v2, a4, a5, a6, a7);
            } else {
                void* m7;
                if (v0 == 0x4D226D53u) {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v3 & 0xF8u);
                    if (!(t0 != 0xD8u)) {
                        u32 v4 = self->mUnk1D4;
                        u32 t1 = (u32)(v4 + 0x1u);
                        self->mUnk1D4 = t1;
                    }
                    m7 = self;
                } else {
                    void* m3;
                    if (v0 != 0x51B5E64Eu) {
                        m3 = self;
                    } else {
                        u32 v5 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v5 & 0xF8u);
                        if (!(t2 != 0xD8u)) {
                            u64 v6 = self->mUnk30;
                            u64 v7 = self->mUnkA8;
                            u32 v8 = (u32)At<u8>((void*)v6, 0x12);
                            u32 v9 = (u32)At<u8>((void*)v6, 0x13);
                            u32 v10 = (u32)At<u8>((void*)v6, 0x14);
                            u32 t3 = (u32)(v8 | 0x2u);
                            u32 v11 = (u32)At<u8>((void*)v6, 0x15);
                            u32 v12 = (u32)At<u8>((void*)v6, 0x16);
                            u32 v13 = (u32)At<u8>((void*)v6, 0x17);
                            u32 v14 = (u32)At<u8>((void*)v6, 0x18);
                            u32 t4 = (u32)((v9 == 0x0u) ? v8 : t3);
                            u32 v15 = (u32)At<u8>((void*)v6, 0x19);
                            u32 t5 = (u32)(t4 | 0x4u);
                            u32 t6 = (u32)((v10 == 0x0u) ? t4 : t5);
                            u32 t7 = (u32)(t6 | 0x8u);
                            u32 t8 = (u32)((v11 == 0x0u) ? t6 : t7);
                            u32 t9 = (u32)(t8 | 0x10u);
                            u32 t10 = (u32)((v12 == 0x0u) ? t8 : t9);
                            u32 t11 = (u32)(t10 | 0x20u);
                            u32 t12 = (u32)((v13 == 0x0u) ? t10 : t11);
                            u32 t13 = (u32)(t12 | 0x40u);
                            u32 t14 = (u32)((v14 == 0x0u) ? t12 : t13);
                            u32 t15 = (u32)(t14 | 0x80u);
                            u32 t16 = (u32)((v15 == 0x0u) ? t14 : t15);
                            At<u32>((void*)v7, 0xBE4) = t16;
                        }
                        m3 = self;
                    }
                    m7 = m3;
                }
                return (u64)(u64)m7;
            }
        } else {
            u64 m79;
            if ((s32)v0 > (s32)0x635CF061u) {
                void* m19;
                if (v0 == 0x635CF062u) {
                    u32 v16 = (u32)self->mUnk1C;
                    u32 t17 = (u32)(v16 & 0xF8u);
                    if (!(t17 != 0xD8u)) {
                        u64 v17 = At<u64>(a2, 0x48);
                        f32 v18 = At<f32>((void*)v17, 0x8);
                        if (!(!(v18 > 0.0f))) {
                            u64 v19 = self->mUnkA8;
                            At<f32>((void*)v19, 0xBAC) = v18;
                        }
                    }
                    m19 = self;
                } else {
                    void* m15;
                    if (v0 != 0x78180C29u) {
                        m15 = self;
                    } else {
                        u32 v20 = (u32)self->mUnk1C;
                        u32 t18 = (u32)(v20 & 0xF8u);
                        if (!(t18 != 0xD8u)) {
                            u64 v21 = self->mUnkA8;
                            At<u8>((void*)v21, 0xD14) = 0x0;
                        }
                        m15 = self;
                    }
                    m19 = m15;
                }
                m79 = (u64)(u64)m19;
            } else {
                u64 m76;
                if (v0 == 0x53A9E5C3u) {
                    u32 v22 = (u32)self->mUnk1C;
                    u32 t19 = (u32)(v22 & 0xF8u);
                    if (!(t19 != 0xD8u)) {
                        u32 v23 = self->mUnk1D4;
                        if (!(v23 == 0)) {
                            u32 t20 = (u32)(v23 - 0x1u);
                            self->mUnk1D4 = t20;
                        }
                    }
                    m76 = (u64)(u64)self;
                } else {
                    u64 m73;
                    if (v0 != 0x5844454Cu) {
                        m73 = (u64)(u64)self;
                    } else {
                        u64 v24 = self->mUnk90;
                        if (!(v24 == 0)) {
                            f32 l0 = f0;
                            f32 l1 = f1;
                            f32 l2 = f2;
                            f32 l3 = f3;
                            f32 l4 = f4;
                            f32 l5 = f5;
                            f32 l6 = f6;
                            f32 l7 = f7;
                            u64 l8 = (u64)(u64)self;
                            u64 l9 = (u64)(u64)a2;
                            u64 l10 = v24;
                            u64 l11 = a3;
                            u64 l12 = a4;
                            u64 l13 = a5;
                            u64 l14 = a6;
                            u64 l15 = a7;
                            for (;;) {
                                u64 v25 = At<u64>((void*)l10, 0x18);
                                u64 v26 = At<u64>((void*)l10, 0x20);
                                u64 v27 = At<u64>((void*)l10, 0x28);
                                u64 t21 = (u64)(v25 + (u64)((s64)v27 >> 1));
                                u64 m25;
                                if ((((u32)v27 >> 0) & 1) == 0) {
                                    m25 = v26;
                                } else {
                                    u64 v28 = At<u64>((void*)t21, 0x0);
                                    u64 t22 = (u64)((u8*)v28) + v26;
                                    u64 v29 = At<u64>((void*)t22, 0x0);
                                    m25 = v29;
                                }
                                u64 v30 = At<u64>((void*)l10, 0x10);
                                Floats4f r1 = ((Floats4f (*)(u64, u64))m25)(t21, a1);
                                if (v30 != 0) {
                                    f32 nl0 = r1.f0;
                                    f32 nl1 = r1.f1;
                                    f32 nl2 = r1.f2;
                                    f32 nl3 = r1.f3;
                                    u64 nl8 = 0x0;
                                    u64 nl10 = v30;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l8 = nl8;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v31 = self->mUnk48;
                        if (!(v31 == 0)) {
                            u64 v32 = At<u64>((void*)v31, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x8);
                            ((void (*)(u64, void*))v33)(v31, (u8*)self + 0x40);
                        }
                        u64 v34 = self->mUnk80;
                        self->mUnk48 = 0x0;
                        if (v34 != 0) {
                            self->mUnk80 = 0x0;
                            u64 v35 = At<u64>((void*)v34, 0x0);
                            u64 v36 = At<u64>((void*)v35, 0x8);
                            ((void (*)(u64))v36)(v34);
                        }
                        u64 v37 = self->mUnk88;
                        u64 m57;
                        if (v37 != 0) {
                            self->mUnk88 = 0x0;
                            u64 v38 = At<u64>((void*)v37, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x8);
                            u64 r4 = ((u64 (*)(u64))v39)(v37);
                            m57 = r4;
                        } else {
                            m57 = v37;
                        }
                        u32 v40 = (u32)self->mUnk164;
                        u64 m70;
                        if (v40 != 0) {
                            u32 v41 = self->mUnkB0;
                            u64 m67;
                            if ((s32)v41 < (s32)0x1u) {
                                m67 = m57;
                            } else {
                                u64 v42 = self->mUnkA8;
                                u64 v43 = At<u64>((void*)v42, 0x0);
                                u64 m65;
                                u64 l16 = m57;
                                u64 l17 = 0x0;
                                u64 l18 = (u64)v41;
                                u64 l19 = v42;
                                for (;;) {
                                    u64 t23 = (u64)(l17 << 3);
                                    u64 t24 = (u64)((u8*)self + 0xB4) + t23;
                                    u32 v44 = At<u32>((void*)t24, 0x0);
                                    u64 m64;
                                    u64 m63;
                                    if ((u32)(v44 + 0x1u) == 0) {
                                        m64 = l18;
                                        m63 = l16;
                                    } else {
                                        u64 v45 = (u64)(s32)At<u32>((void*)v43, 0x0);
                                        u64 m62;
                                        u64 m61;
                                        if ((u32)v45 == 0) {
                                            m62 = l18;
                                            m61 = l16;
                                        } else {
                                            u64 v46 = At<u64>((void*)v43, 0x8);
                                            u64 t25 = (u64)(v45 << 3);
                                            u64 m60;
                                            u64 m59;
                                            u64 l20 = l16;
                                            u64 l21 = t25;
                                            u64 l22 = v46;
                                            for (;;) {
                                                u64 v47 = At<u64>((void*)l22, 0x0);
                                                u64 t26 = (u64)((u8*)v47) + 0x23624ull;
                                                u32 v48 = At<u32>((void*)t26, 0x0);
                                                if (v48 == v44) {
                                                    u64 t27 = (u64)((u64)(u64)((u8*)self + 0xB4) + (l17 << 3));
                                                    u32 v49 = At<u32>((void*)t27, 0x4);
                                                    if (((v49 >> 31) & 1) != 0) {
                                                        m60 = l18;
                                                        m59 = v47;
                                                        break;
                                                    } else {
                                                        u64 t28 = (u64)(v47 + 0x14AD0ull);
                                                        u32 v50 = At<u32>((void*)t28, 0x0);
                                                        if ((s32)v49 >= (s32)v50) {
                                                            m60 = l18;
                                                            m59 = v47;
                                                            break;
                                                        } else {
                                                            u64 r5 = Fn_IdRegistry_Find(v47, (u64)v49);
                                                            if (r5 == 0) {
                                                                m60 = l18;
                                                                m59 = r5;
                                                                break;
                                                            } else {
                                                                u64 v51 = At<u64>((void*)r5, 0x150);
                                                                u32 v52 = At<u32>((void*)v51, 0x54);
                                                                u32 t29 = (u32)(v52 & 0xFFFFFF7Fu);
                                                                At<u32>((void*)v51, 0x54) = t29;
                                                                u32 v53 = self->mUnkB0;
                                                                m60 = (u64)v53;
                                                                m59 = r5;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    u64 t30 = (u64)(l21 - 0x8ull);
                                                    if (l21 != 0x8ull) {
                                                        u64 nl20 = v47;
                                                        u64 nl21 = t30;
                                                        u64 nl22 = (u64)(u64)(u8*)l22 + 0x8;
                                                        l20 = nl20;
                                                        l21 = nl21;
                                                        l22 = nl22;
                                                        continue;
                                                    } else {
                                                        m60 = l18;
                                                        m59 = v47;
                                                        break;
                                                    }
                                                }
                                            }
                                            m62 = m60;
                                            m61 = m59;
                                        }
                                        m64 = m62;
                                        m63 = m61;
                                    }
                                    if ((s64)(u64)(u64)((u8*)l17 + 0x1) < (s64)(u64)(s32)(u32)m64) {
                                        u64 nl16 = m63;
                                        u64 nl17 = (u64)(u64)(u8*)l17 + 0x1;
                                        u64 nl18 = m64;
                                        l16 = nl16;
                                        l17 = nl17;
                                        l18 = nl18;
                                        continue;
                                    } else {
                                        m65 = m63;
                                        break;
                                    }
                                }
                                m67 = m65;
                            }
                            self->mUnkB0 = 0x0;
                            m70 = m67;
                        } else {
                            m70 = m57;
                        }
                        self->mUnk164 = 0x0;
                        m73 = m70;
                    }
                    m76 = m73;
                }
                m79 = m76;
            }
            return m79;
        }
    } else {
        if ((s32)v0 <= (s32)0x40B87E15u) {
            void* m98;
            f32 m97;
            if (v0 == 0x31AD8406u) {
                u32 v54 = (u32)self->mUnk1C;
                u32 t31 = (u32)(v54 & 0xF8u);
                f32 m82;
                if (t31 != 0xD8u) {
                    m82 = f0;
                } else {
                    u64 v55 = self->mUnk30;
                    u64 v56 = self->mUnkA8;
                    f32 v57 = At<f32>((void*)v55, 0x34);
                    At<f32>((void*)v56, 0xBAC) = v57;
                    m82 = v57;
                }
                m98 = self;
                m97 = m82;
            } else {
                void* m93;
                if (v0 == 0x35DC3B60u) {
                    u32 v58 = (u32)self->mUnk1C;
                    u32 t32 = (u32)(v58 & 0xF8u);
                    if (!(t32 != 0xD8u)) {
                        u64 v59 = At<u64>(a2, 0x48);
                        u32 v60 = At<u32>((void*)v59, 0x8);
                        u32 t33 = (u32)(0x1u << (v60 & 31));
                        u64 v61 = self->mUnkA8;
                        u32 v62 = At<u32>((void*)v61, 0xBE4);
                        u32 t34 = (u32)(v62 & ~ t33);
                        At<u32>((void*)v61, 0xBE4) = t34;
                    }
                    m93 = self;
                } else {
                    void* m89;
                    if (v0 != 0x405CC6E0u) {
                        m89 = self;
                    } else {
                        u32 v63 = (u32)self->mUnk1C;
                        u32 t35 = (u32)(v63 & 0xF8u);
                        if (!(t35 != 0xD8u)) {
                            u64 v64 = At<u64>(a2, 0x48);
                            u32 v65 = At<u32>((void*)v64, 0x8);
                            u32 t36 = (u32)(0x1u << (v65 & 31));
                            u64 v66 = self->mUnkA8;
                            u32 v67 = At<u32>((void*)v66, 0xBE4);
                            u32 t37 = (u32)(v67 | t36);
                            At<u32>((void*)v66, 0xBE4) = t37;
                        }
                        m89 = self;
                    }
                    m93 = m89;
                }
                m98 = m93;
                m97 = f0;
            }
            return (u64)(u64)m98;
        } else {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 == 0x41435456u) {
                    u64 v68 = self->mUnk00;
                    u64 v69 = At<u64>((void*)v68, 0x38);
                    return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v69)(self, a1, a2, v69, a4, a5, a6, a7);
                } else {
                    if (v0 != 0x49434D50u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v70 = (u32)self->mUnk1C;
                        u32 t38 = (u32)(v70 & 0xFFFFFFF7u);
                        u32 t39 = (u32)(v70 & 0xF8u);
                        self->mUnk1C = (u8)t38;
                        u64 v71 = self->mUnk20;
                        if (!(v71 != (u64)(u64)self)) {
                            u32 t40 = (u32)(v70 & 0xFFFFFFE7u);
                            self->mUnk1C = (u8)t40;
                        }
                        if (t39 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v72 = self->mUnk00;
                            u64 v73 = At<u64>((void*)v72, 0x38);
                            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v73)(self, a1, a2, v73, a4, a5, a6, a7);
                        }
                    }
                }
            } else {
                if (v0 == 0x40B87E16u) {
                    u32 v74 = (u32)self->mUnk1C;
                    u32 t41 = (u32)(v74 & 0xF8u);
                    if (!(t41 != 0xD8u)) {
                        u64 v75 = self->mUnkA8;
                        At<u8>((void*)v75, 0xD14) = 0x1;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 != 0x41434D50u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v76 = (u32)self->mUnk1C;
                        u32 t42 = (u32)(v76 & 0xF8u);
                        u64 v77 = self->mUnk20;
                        u32 t43 = (u32)(v76 | 0x8u);
                        self->mUnk1C = (u8)t43;
                        u32 m105;
                        if (v77 != (u64)(u64)self) {
                            m105 = t43;
                        } else {
                            u32 t44 = (u32)(v76 | 0x18u);
                            self->mUnk1C = (u8)t44;
                            m105 = t44;
                        }
                        u32 t45 = (u32)(m105 & 0xF8u);
                        u32 t46 = (u32)((t42 == 0xD8u) ? 1 : 0);
                        u32 t47 = (u32)((t45 == 0xD8u) ? 1 : 0);
                        if (t46 != t47) {
                            u64 v78 = self->mUnk00;
                            u64 v79 = At<u64>((void*)v78, 0x38);
                            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v79)(self, a1, a2, v79, a4, a5, a6, a7);
                        } else {
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        }
    }
}
