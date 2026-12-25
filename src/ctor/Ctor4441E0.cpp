// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats3f Fn_71000CEA94(void*, u64, f32) __asm__("Fn_71000CEA94");
Floats3f Fn_710042FD18(void*) __asm__("Fn_710042FD18");
Floats3f Fn_7100444888(void*, u64, u64) __asm__("Fn_7100444888");
Floats3f Fn_71004449C4(void*) __asm__("Fn_71004449C4");
Floats3f Fn_7100444A08(void*, u64, u64) __asm__("Fn_7100444A08");
Floats3f Fn_7100444A40(void*, u64, u64) __asm__("Fn_7100444A40");
Floats3f Fn_71005072C4(void*) __asm__("Fn_71005072C4");
Floats3f Fn_7100507A34(void*) __asm__("Fn_7100507A34");
Floats3f Fn_ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
Floats3f Fn_Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj4441E0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    u8 mPadA0[0x20];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x3];
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x7];
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    u8 mUnkE4;  // 0xE4
};

Floats3f Fn_71004441E0(Obj4441E0* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2) __asm__("Fn_71004441E0");

// 0x71004441E0
Floats3f Fn_71004441E0(Obj4441E0* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a2, 0x40);
    f32 m190;
    f32 m194;
    f32 m191;
    f32 m192;
    if ((s32)v0 <= (s32)0xD03FB6E1u) {
        u64 m35;
        u32 m44;
        if ((s32)v0 > (s32)0xB612D3C0u) {
            f32 m6;
            f32 m7;
            f32 m8;
            u64 m14;
            if (v0 != 0xB612D3C1u) {
                if (v0 != 0xB89F256Bu) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    f32 m0;
                    f32 m1;
                    f32 m2;
                    if (t0 != 0xD8u) {
                        m0 = f0;
                        m1 = f1;
                        m2 = f2;
                    } else {
                        u64 v2 = At<u64>(a2, 0x48);
                        f32 v3 = self->mUnkE0;
                        u64 v4 = At<u64>((void*)v2, 0x8);
                        u64 v5 = At<u64>((void*)v2, 0x10);
                        At<u64>(self, 0xB0) = v4;
                        At<u64>(self, 0xB8) = v5;
                        f32 v6 = At<f32>(self, 0xB0);
                        f32 v7 = At<f32>(self, 0xB4);
                        f32 t1 = v3 * v7;
                        f32 t2 = v3 * v6;
                        self->mUnk94 = t1;
                        self->mUnk90 = t2;
                        f32 v8 = At<f32>(self, 0xB8);
                        f32 v9 = At<f32>(self, 0xBC);
                        self->mUnk9C = v9;
                        f32 t3 = v3 * v8;
                        self->mUnk98 = t3;
                        m0 = t3;
                        m1 = v8;
                        m2 = t1;
                    }
                    m6 = m0;
                    m7 = m1;
                    m8 = m2;
                    m14 = (u64)(u64)self;
                    goto tail2;
                }
            } else {
                u32 v10 = (u32)self->mUnk1C;
                u32 t4 = (u32)(v10 & 0xF8u);
                if (t4 != 0xD8u) {
                    m6 = f0;
                    m7 = f1;
                    m8 = f2;
                    m14 = (u64)(u64)self;
                    goto tail2;
                } else {
                    Floats3f r1 = Fn_71000CEA94(self, a1, 0.0f);
                    u32 v11 = (u32)self->mUnkD4;
                    u32 t5 = (u32)(v11 & 0x80u);
                    u64 v12 = self->mUnk48;
                    u32 t6 = (u32)(t5 | 0x41u);
                    self->mUnkD4 = (u8)t6;
                    if (v12 == 0) {
                        m6 = r1.f0;
                        m7 = r1.f1;
                        m8 = r1.f2;
                        m14 = v12;
                        goto tail2;
                    } else {
                        u32 v13 = (u32)self->mUnk1C;
                        u32 t7 = (u32)(v13 & 0xF8u);
                        u32 v14 = (u32)self->mUnkE4;
                        m35 = v12;
                        m44 = (u32)((t7 == 0xD8u) ? v14 == 0x0u : 0);
                        goto tail1;
                    }
                }
            }
            tail2:;
            {
                return Floats3f{m6, m7, m8};
            }
        } else {
            u64 m24;
            if (v0 != 0x9CF5F95Bu) {
                if (v0 != 0x8F393533u) {
                    if (v0 != 0x869EBBACu) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v15 = (u32)self->mUnk1C;
                        u32 t8 = (u32)(v15 & 0xF8u);
                        if (!(t8 != 0xD8u)) {
                            u64 v16 = At<u64>(a2, 0x48);
                            f32 v17 = At<f32>(self, 0xA0);
                            f32 v18 = At<f32>(self, 0xA4);
                            f32 v19 = At<f32>(self, 0xA8);
                            f32 v20 = At<f32>(self, 0xAC);
                            f32 v21 = At<f32>((void*)v16, 0x8);
                            f32 t9 = v21 * v17;
                            f32 t10 = v21 * v18;
                            self->mUnkDC = v21;
                            self->mUnk80 = t9;
                            self->mUnk84 = t10;
                            f32 t11 = v21 * v19;
                            m190 = t11;
                            m194 = v20;
                            m191 = t10;
                            m192 = v21;
                            goto tail0;
                        }
                        m24 = (u64)(u64)self;
                        goto tail5;
                    }
                } else {
                    u64 v22 = At<u64>(a2, 0x48);
                    return Fn_7100444A40(self, a1, v22);
                }
            } else {
                u32 v23 = (u32)self->mUnk1C;
                u32 t12 = (u32)(v23 & 0xF8u);
                if (t12 != 0xD8u) {
                    m24 = (u64)(u64)self;
                    goto tail5;
                } else {
                    u32 v24 = (u32)self->mUnkD4;
                    u32 t13 = (u32)(v24 | 0x40u);
                    u64 v25 = self->mUnk48;
                    self->mUnkD4 = (u8)t13;
                    if (v25 == 0) {
                        m24 = v25;
                        goto tail5;
                    } else {
                        u32 v26 = (u32)self->mUnkE4;
                        m35 = v25;
                        m44 = (u32)(v26 == 0x0u);
                        goto tail1;
                    }
                }
            }
            tail5:;
            {
                return Floats3f{f0, f1, f2};
            }
        }
        tail1:;
        {
            u64 v27 = At<u64>((void*)m35, 0x0);
            u32 t14 = (u32)((m44 != 0) ? 1 : 0);
            u64 v28 = At<u64>((void*)v27, 0x10);
            return ((Floats3f (*)(u64, void*, u32, u64))v28)(m35, (u8*)self + 0x40, (u64)t14, v28);
        }
    } else {
        u32 m188;
        f32 m172;
        f32 m173;
        f32 m174;
        u64 m180;
        if ((s32)v0 > (s32)0xE8D4C0B2u) {
            if ((s32)v0 > (s32)0x28585B3Au) {
                f32 m105;
                f32 m106;
                f32 m107;
                if ((s32)v0 > (s32)0x3915EF46u) {
                    f32 m69;
                    f32 m70;
                    f32 m71;
                    u64 m77;
                    if ((s32)v0 <= (s32)0x49435455u) {
                        if ((s32)v0 <= (s32)0x46767618u) {
                            if (v0 == 0x3915EF47u) {
                                u32 v29 = (u32)self->mUnk1C;
                                u32 t15 = (u32)(v29 & 0xF8u);
                                f32 m45;
                                f32 m46;
                                f32 m47;
                                if (t15 != 0xD8u) {
                                    m45 = f0;
                                    m46 = f1;
                                    m47 = f2;
                                } else {
                                    u64 v30 = At<u64>(a2, 0x48);
                                    f32 v31 = At<f32>(self, 0xB0);
                                    f32 v32 = At<f32>(self, 0xB4);
                                    f32 v33 = At<f32>(self, 0xB8);
                                    f32 v34 = At<f32>(self, 0xBC);
                                    f32 v35 = At<f32>((void*)v30, 0x8);
                                    f32 t16 = v35 * v31;
                                    f32 t17 = v35 * v32;
                                    self->mUnkE0 = v35;
                                    self->mUnk90 = t16;
                                    self->mUnk94 = t17;
                                    f32 t18 = v35 * v33;
                                    self->mUnk98 = t18;
                                    self->mUnk9C = v34;
                                    m45 = t18;
                                    m46 = t17;
                                    m47 = v35;
                                }
                                m69 = m45;
                                m70 = m46;
                                m71 = m47;
                                m77 = (u64)(u64)self;
                                goto tail12;
                            } else {
                                if (v0 == 0x41434D50u) {
                                    return Fn_ActivateObject3C29A0(self, a1, a2);
                                } else {
                                    if (v0 != 0x41435456u) {
                                        return Fn_710042FD18(self);
                                    } else {
                                        return Fn_7100507A34(self);
                                    }
                                }
                            }
                        } else {
                            if (v0 == 0x46767619u) {
                                u32 v36 = (u32)self->mUnk1C;
                                u32 t19 = (u32)(v36 & 0xF8u);
                                if (t19 == 0xD8u) {
                                    u32 v37 = (u32)self->mUnkD4;
                                    u32 t20 = (u32)(v37 & 0xFFFFFFBFu);
                                    u64 v38 = self->mUnk48;
                                    self->mUnkD4 = (u8)t20;
                                    if (v38 == 0) {
                                        m69 = f0;
                                        m70 = f1;
                                        m71 = f2;
                                        m77 = v38;
                                        goto tail12;
                                    } else {
                                        u64 v39 = At<u64>((void*)v38, 0x0);
                                        u64 v40 = At<u64>((void*)v39, 0x10);
                                        return ((Floats3f (*)(u64, void*, u32, u64, u64, u64, u64, u64))v40)(v38, (u8*)self + 0x40, 0x0, v40, a4, a5, a6, a7);
                                    }
                                } else {
                                    m69 = f0;
                                    m70 = f1;
                                    m71 = f2;
                                    m77 = (u64)(u64)self;
                                    goto tail12;
                                }
                            } else {
                                if (v0 != 0x49434D50u) {
                                    return Fn_710042FD18(self);
                                } else {
                                    return Fn_Node55868C_ClearPending(self, a1, a2);
                                }
                            }
                        }
                    } else {
                        if (v0 != 0x5844454Cu) {
                            if (v0 != 0x735302E3u) {
                                if (v0 != 0x49435456u) {
                                    return Fn_710042FD18(self);
                                } else {
                                    return Fn_71005072C4(self);
                                }
                            } else {
                                u32 v41 = (u32)self->mUnk1C;
                                u32 t21 = (u32)(v41 & 0xF8u);
                                if (!(t21 != 0xD8u)) {
                                    u64 v42 = self->mUnk30;
                                    u64 v43 = At<u64>((void*)v42, 0x8);
                                    u64 v44 = At<u64>((void*)v42, 0x10);
                                    At<u64>(self, 0xA0) = v43;
                                    At<u64>(self, 0xA8) = v44;
                                    f32 v45 = At<f32>((void*)v42, 0x138);
                                    f32 v46 = At<f32>(self, 0xA0);
                                    f32 v47 = At<f32>(self, 0xA4);
                                    self->mUnkDC = v45;
                                    m105 = v45;
                                    m106 = v46;
                                    m107 = v47;
                                    goto tail11;
                                }
                                m69 = f0;
                                m70 = f1;
                                m71 = f2;
                                m77 = (u64)(u64)self;
                                goto tail12;
                            }
                        } else {
                            u64 v48 = self->mUnk48;
                            f32 m51;
                            f32 m52;
                            f32 m53;
                            u64 m59;
                            if (v48 == 0) {
                                m51 = f0;
                                m52 = f1;
                                m53 = f2;
                                m59 = v48;
                            } else {
                                u64 v49 = At<u64>((void*)v48, 0x0);
                                u64 v50 = At<u64>((void*)v49, 0x8);
                                Floats3f r13 = ((Floats3f (*)(u64, void*))v50)(v48, (u8*)self + 0x40);
                                u64 xj13_0 = JUNK_X(0);
                                m51 = r13.f0;
                                m52 = r13.f1;
                                m53 = r13.f2;
                                m59 = xj13_0;
                            }
                            self->mUnk48 = 0x0;
                            m69 = m51;
                            m70 = m52;
                            m71 = m53;
                            m77 = m59;
                            goto tail12;
                        }
                    }
                    tail12:;
                    {
                        return Floats3f{m69, m70, m71};
                    }
                } else {
                    f32 m87;
                    f32 m88;
                    f32 m89;
                    u64 m95;
                    if ((s32)v0 <= (s32)0x342D28A9u) {
                        if (v0 != 0x291D1B70u) {
                            if (v0 != 0x33F000C2u) {
                                if (v0 != 0x28585B3Bu) {
                                    return Fn_710042FD18(self);
                                } else {
                                    u64 v51 = At<u64>(a2, 0x48);
                                    return Fn_7100444888(self, a1, v51);
                                }
                            } else {
                                u64 v52 = At<u64>(a2, 0x48);
                                return Fn_7100444A08(self, a1, v52);
                            }
                        } else {
                            u32 v53 = (u32)self->mUnk1C;
                            u32 t22 = (u32)(v53 & 0xF8u);
                            if (!(t22 != 0xD8u)) {
                                u64 v54 = At<u64>(a2, 0x48);
                                f32 v55 = self->mUnkDC;
                                u64 v56 = At<u64>((void*)v54, 0x8);
                                u64 v57 = At<u64>((void*)v54, 0x10);
                                At<u64>(self, 0xA0) = v56;
                                At<u64>(self, 0xA8) = v57;
                                f32 v58 = At<f32>(self, 0xA0);
                                f32 v59 = At<f32>(self, 0xA4);
                                m105 = v55;
                                m106 = v58;
                                m107 = v59;
                                goto tail11;
                            }
                            m87 = f0;
                            m88 = f1;
                            m89 = f2;
                            m95 = (u64)(u64)self;
                            goto tail17;
                        }
                    } else {
                        if (v0 != 0x342D28AAu) {
                            return Fn_710042FD18(self);
                        } else {
                            u32 v60 = (u32)self->mUnk1C;
                            u32 t23 = (u32)(v60 & 0xF8u);
                            if (t23 != 0xD8u) {
                                m87 = f0;
                                m88 = f1;
                                m89 = f2;
                                m95 = (u64)(u64)self;
                                goto tail17;
                            } else {
                                u64 v61 = self->mUnk30;
                                u32 v62 = At<u32>((void*)v61, 0x100);
                                if (v62 == 0) {
                                    goto tail10;
                                }
                                u32 t24 = (u32)(v62 - 0x1u);
                                u64 v63 = At<u64>((void*)v61, 0x108);
                                u64 t25 = (u64)((u64)(s64)(s32)t24 * (u64)(s64)(s32)0x1Cu);
                                u64 t26 = (u64)((u8*)v63) + t25;
                                f32 v64 = At<f32>((void*)t26, 0x0);
                                Floats3f r18 = Fn_71000CEA94(self, a1, v64);
                                u32 v65 = (u32)self->mUnkD4;
                                u32 t27 = (u32)(v65 & 0xFFFFFFBFu);
                                u64 v66 = self->mUnk48;
                                self->mUnkD4 = (u8)t27;
                                if (v66 == 0) {
                                    m87 = r18.f0;
                                    m88 = r18.f1;
                                    m89 = r18.f2;
                                    m95 = v66;
                                    goto tail17;
                                } else {
                                    u64 v67 = At<u64>((void*)v66, 0x0);
                                    u64 v68 = At<u64>((void*)v67, 0x10);
                                    return ((Floats3f (*)(u64, void*, u32, u64))v68)(v66, (u8*)self + 0x40, 0x0, v68);
                                }
                            }
                        }
                    }
                    tail17:;
                    {
                        return Floats3f{m87, m88, m89};
                    }
                }
                tail11:;
                {
                    f32 v69 = At<f32>(self, 0xA8);
                    f32 v70 = At<f32>(self, 0xAC);
                    f32 t28 = m105 * m106;
                    f32 t29 = m105 * m107;
                    self->mUnk80 = t28;
                    self->mUnk84 = t29;
                    f32 t30 = m105 * v69;
                    m190 = t30;
                    m194 = v70;
                    m191 = t28;
                    m192 = t29;
                    goto tail0;
                }
            } else {
                f32 m140;
                f32 m141;
                f32 m142;
                u64 m148;
                if ((s32)v0 > (s32)0xFD95CBA6u) {
                    if (v0 != 0xFD95CBA7u) {
                        if (v0 != 0x1F651F7Cu) {
                            return Fn_710042FD18(self);
                        } else {
                            u32 v71 = (u32)self->mUnk1C;
                            u32 t31 = (u32)(v71 & 0xF8u);
                            if (!(t31 != 0xD8u)) {
                                m140 = f0;
                                m141 = f1;
                                m142 = f2;
                                m148 = (u64)(u64)self;
                                goto tail21;
                            }
                            goto tail22;
                        }
                    } else {
                        u32 v72 = (u32)self->mUnk1C;
                        u32 t32 = (u32)(v72 & 0xF8u);
                        if (t32 != 0xD8u) {
                            goto tail22;
                        } else {
                            goto tail10;
                        }
                    }
                    tail22:;
                    {
                        return Floats3f{f0, f1, f2};
                    }
                } else {
                    f32 m121;
                    f32 m122;
                    f32 m123;
                    u64 m129;
                    if (v0 != 0xE8D4C0B3u) {
                        if (v0 != 0xEFEA363Bu) {
                            if (v0 != 0xF61DAF1Eu) {
                                return Fn_710042FD18(self);
                            } else {
                                u32 v73 = (u32)self->mUnk1C;
                                u32 t33 = (u32)(v73 & 0xF8u);
                                f32 m113;
                                f32 m114;
                                f32 m115;
                                if (t33 != 0xD8u) {
                                    m113 = f0;
                                    m114 = f1;
                                    m115 = f2;
                                } else {
                                    u64 v74 = self->mUnk30;
                                    u64 v75 = At<u64>((void*)v74, 0x18);
                                    u64 v76 = At<u64>((void*)v74, 0x20);
                                    At<u64>(self, 0xB0) = v75;
                                    At<u64>(self, 0xB8) = v76;
                                    f32 v77 = At<f32>((void*)v74, 0x13C);
                                    f32 v78 = At<f32>(self, 0xB0);
                                    f32 v79 = At<f32>(self, 0xB4);
                                    f32 t34 = v77 * v78;
                                    f32 v80 = At<f32>(self, 0xB8);
                                    f32 v81 = At<f32>(self, 0xBC);
                                    f32 t35 = v77 * v79;
                                    self->mUnkE0 = v77;
                                    f32 t36 = v77 * v80;
                                    self->mUnk90 = t34;
                                    self->mUnk94 = t35;
                                    self->mUnk98 = t36;
                                    self->mUnk9C = v81;
                                    m113 = t36;
                                    m114 = t34;
                                    m115 = t35;
                                }
                                m121 = m113;
                                m122 = m114;
                                m123 = m115;
                                m129 = (u64)(u64)self;
                                goto tail25;
                            }
                        } else {
                            u32 v82 = (u32)self->mUnk1C;
                            u32 t37 = (u32)(v82 & 0xF8u);
                            if (!(t37 != 0xD8u)) {
                                Floats3f r22 = Fn_71000CEA94(self, a1, 0.0f);
                                u64 xj22_0 = JUNK_X(0);
                                m140 = r22.f0;
                                m141 = r22.f1;
                                m142 = r22.f2;
                                m148 = xj22_0;
                                goto tail21;
                            }
                            m121 = f0;
                            m122 = f1;
                            m123 = f2;
                            m129 = (u64)(u64)self;
                            goto tail25;
                        }
                    } else {
                        u32 v83 = (u32)self->mUnk1C;
                        u32 t38 = (u32)(v83 & 0xF8u);
                        if (t38 != 0xD8u) {
                            m121 = f0;
                            m122 = f1;
                            m123 = f2;
                            m129 = (u64)(u64)self;
                            goto tail25;
                        } else {
                            u64 v84 = At<u64>(a2, 0x48);
                            Floats3f r23 = Fn_7100444888(self, a1, v84);
                            u64 xj23_0 = JUNK_X(0);
                            u32 v85 = (u32)self->mUnk1C;
                            u32 t39 = (u32)(v85 & 0xF8u);
                            if (t39 == 0xD8u) {
                                u32 v86 = (u32)self->mUnkD4;
                                u32 t40 = (u32)(v86 & 0xFFFFFFBFu);
                                u64 v87 = self->mUnk48;
                                self->mUnkD4 = (u8)t40;
                                if (v87 == 0) {
                                    m121 = r23.f0;
                                    m122 = r23.f1;
                                    m123 = r23.f2;
                                    m129 = v87;
                                    goto tail25;
                                } else {
                                    u64 v88 = At<u64>((void*)v87, 0x0);
                                    u64 v89 = At<u64>((void*)v88, 0x10);
                                    return ((Floats3f (*)(u64, void*, u32, u64))v89)(v87, (u8*)self + 0x40, 0x0, v89);
                                }
                            } else {
                                m121 = r23.f0;
                                m122 = r23.f1;
                                m123 = r23.f2;
                                m129 = xj23_0;
                                goto tail25;
                            }
                        }
                    }
                    tail25:;
                    {
                        return Floats3f{m121, m122, m123};
                    }
                }
                tail21:;
                {
                    u32 v90 = (u32)self->mUnkD4;
                    u32 t41 = (u32)(v90 & 0xC0u);
                    u32 t42 = (u32)(t41 | 0x1u);
                    m188 = t42;
                    m172 = m140;
                    m173 = m141;
                    m174 = m142;
                    m180 = m148;
                    goto tail9;
                }
            }
            tail10:;
            {
                Floats3f r25 = Fn_71000CEA94(self, a1, 0.0f);
                u32 v91 = (u32)self->mUnkD4;
                u32 t43 = (u32)(v91 & 0xFFFFFFBFu);
                u64 v92 = self->mUnk48;
                self->mUnkD4 = (u8)t43;
                if (v92 == 0) {
                    return Floats3f{r25.f0, r25.f1, r25.f2};
                } else {
                    u64 v93 = At<u64>((void*)v92, 0x0);
                    u64 v94 = At<u64>((void*)v93, 0x10);
                    return ((Floats3f (*)(u64, void*, u32, u64))v94)(v92, (u8*)self + 0x40, 0x0, v94);
                }
            }
        } else {
            f32 m166;
            f32 m167;
            f32 m168;
            if (v0 != 0xD03FB6E2u) {
                if (v0 != 0xE0660EC3u) {
                    if (v0 != 0xD677E62Cu) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v95 = (u32)self->mUnk1C;
                        u32 t44 = (u32)(v95 & 0xF8u);
                        if (!(t44 != 0xD8u)) {
                            u32 v96 = (u32)self->mUnkD4;
                            u32 t45 = (u32)(v96 & 0x3Fu);
                            u32 t46 = (u32)(v96 & 0xC0u);
                            u32 t47 = (u32)((t45 != 0x1u) ? 1 : 0);
                            u32 t48 = (u32)(t46 | t47);
                            m188 = t48;
                            m172 = f0;
                            m173 = f1;
                            m174 = f2;
                            m180 = (u64)(u64)self;
                            goto tail9;
                        }
                        m166 = f0;
                        m167 = f1;
                        m168 = f2;
                        goto tail32;
                    }
                } else {
                    u32 v97 = (u32)self->mUnk1C;
                    u32 t49 = (u32)(v97 & 0xF8u);
                    if (t49 != 0xD8u) {
                        m166 = f0;
                        m167 = f1;
                        m168 = f2;
                        goto tail32;
                    } else {
                        u64 v98 = At<u64>(a2, 0x48);
                        f32 v99 = self->mUnkC0;
                        f32 v100 = At<f32>((void*)v98, 0x8);
                        f32 v101 = G_71013BEEAC;
                        f32 t50 = __builtin_fabsf(v99 - v100);
                        if (t50 < v101) {
                            m166 = v99;
                            m167 = v100;
                            m168 = v101;
                            goto tail32;
                        } else {
                            f32 t51 = __builtin_fabsf(v100 - v99);
                            if (!(t51 < v101)) {
                                f32 v102 = self->mUnkC4;
                                f32 v103 = self->mUnkC8;
                                f32 t52 = v102 - v100;
                                u32 v104 = (u32)self->mUnkD4;
                                u32 t53 = (u32)(v104 & 0xC0u);
                                f32 t54 = (t52 >= 0.0f) ? v102 : v100;
                                f32 t55 = t54 - v103;
                                f32 t56 = (t55 >= 0.0f) ? v103 : t54;
                                self->mUnkCC = t56;
                                u32 t57 = (u32)((t56 >= v99) ? 1 : 0);
                                u32 t58 = (u32)(t53 | t57);
                                self->mUnkD4 = (u8)t58;
                                self->mUnkD0 = 0x1;
                            }
                            return Fn_71004449C4(self);
                        }
                    }
                }
            } else {
                u32 v105 = (u32)self->mUnk1C;
                u32 t59 = (u32)(v105 & 0xF8u);
                if (!(t59 != 0xD8u)) {
                    u32 v106 = (u32)self->mUnkD4;
                    u32 t60 = (u32)(v106 & 0xC0u);
                    m188 = t60;
                    m172 = f0;
                    m173 = f1;
                    m174 = f2;
                    m180 = (u64)(u64)self;
                    goto tail9;
                }
                m166 = f0;
                m167 = f1;
                m168 = f2;
                goto tail32;
            }
            tail32:;
            {
                return Floats3f{m166, m167, m168};
            }
        }
        tail9:;
        {
            self->mUnkD4 = (u8)m188;
            return Floats3f{m172, m173, m174};
        }
    }
    tail0:;
    {
        self->mUnk88 = m190;
        self->mUnk8C = m194;
        return Floats3f{m190, m191, m192};
    }
}
