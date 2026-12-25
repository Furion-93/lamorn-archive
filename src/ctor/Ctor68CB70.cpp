// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_710018AE34(void*, u64, void*, void*) __asm__("Fn_710018AE34");
u64 Fn_710023F814(void*, u64) __asm__("Fn_710023F814");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710068D224(void*, u64, u64) __asm__("Fn_710068D224");
bool Fn_710068D514(void*, void*) __asm__("Fn_710068D514");
u64 Fn_710068D6A0(void*, u64) __asm__("Fn_710068D6A0");
u64 Fn_710068D994(void*, u64, u64) __asm__("Fn_710068D994");
u64 Fn_ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init68D72C(void*, u64) __asm__("_Z10Init68D72CP9Obj68D72Cm");
u64 Fn_NotifyActive18B3F4(void*, u64) __asm__("_Z18NotifyActive18B3F4P11Owner18B3F4b");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj68CB70 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x1B8];
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u32 mUnk2E0;  // 0x2E0
    u32 mUnk2E4;  // 0x2E4
    u32 mUnk2E8;  // 0x2E8
    u8 mPad2EC[0xC];
    u32 mUnk2F8;  // 0x2F8
    u8 mPad2FC[0x38];
    u8 mUnk334;  // 0x334
    u8 mPad335[0x3];
    u64 mUnk338;  // 0x338
    u8 mUnk340;  // 0x340
};

void Init68CB70(Obj68CB70* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x710068CB70
void Init68CB70(Obj68CB70* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc8[0x1D8];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49435455u) {
        if ((s32)v0 > (s32)0xC8C524AFu) {
            if ((s32)v0 <= (s32)0x41434D4Fu) {
                if ((s32)v0 > (s32)0xE9BAEBA4u) {
                    if (v0 == 0xE1417B2u) {
                        return (void)Fn_Init68D72C(self, a1);
                        return;
                    } else {
                        if (v0 != 0x2507B9F2u) {
                            if (v0 != 0xE9BAEBA5u) {
                                goto tail2;
                            } else {
                                u64 v1 = At<u64>(a2, 0x48);
                                return (void)Fn_710068D994(self, a1, v1);
                                return;
                            }
                        } else {
                            return (void)Fn_710068D6A0(self, a1);
                            return;
                        }
                    }
                } else {
                    if (v0 != 0xC8C524B0u) {
                        goto tail2;
                    } else {
                        u64 v2 = At<u64>(a2, 0x48);
                        u32 v3 = self->mUnk2F8;
                        u32 t0 = (u32)(v3 & 0xFFFFFFFEu);
                        u32 v4 = (u32)At<u8>((void*)v2, 0x80);
                        u32 t1 = (u32)(t0 | v4);
                        self->mUnk2F8 = t1;
                        u32 t2 = (u32)(t1 & 0xFFFFFFFDu);
                        u32 v5 = (u32)At<u8>((void*)v2, 0x81);
                        u32 t3 = (u32)(t2 | (v5 << 1));
                        self->mUnk2F8 = t3;
                        u32 t4 = (u32)(t3 & 0xFFF7FFFFu);
                        u32 v6 = (u32)At<u8>((void*)v2, 0x82);
                        u32 t5 = (u32)(t4 | (v6 << 19));
                        self->mUnk2F8 = t5;
                        u32 t6 = (u32)(t5 & 0xFFEFFFFFu);
                        u32 v7 = (u32)At<u8>((void*)v2, 0x83);
                        u32 t7 = (u32)(t6 | (v7 << 20));
                        self->mUnk2F8 = t7;
                        u32 v8 = (u32)At<u8>((void*)v2, 0x84);
                        self->mUnk334 = (u8)v8;
                        u32 v9 = (u32)At<u8>((void*)v2, 0x85);
                        if (!(v9 == 0)) {
                            u64 v10 = At<u64>((void*)v2, 0x8);
                            u64 v11 = At<u64>((void*)v2, 0x10);
                            self->mUnk288 = v11;
                            self->mUnk280 = v10;
                        }
                        u32 v12 = (u32)At<u8>((void*)v2, 0x86);
                        u32 m6;
                        if (v12 != 0) {
                            u32 v13 = (u32)At<u8>((void*)v2, 0x87);
                            u32 t8 = (u32)(t7 & 0xFFFFFBFFu);
                            u32 t9 = (u32)(t8 | (v13 << 10));
                            self->mUnk2F8 = t9;
                            u32 v14 = (u32)At<u8>((void*)v2, 0x87);
                            if (!(v14 == 0)) {
                                u64 v15 = At<u64>((void*)v2, 0x18);
                                u64 v16 = At<u64>((void*)v2, 0x20);
                                self->mUnk2A8 = v16;
                                self->mUnk2A0 = v15;
                            }
                            m6 = t9;
                        } else {
                            m6 = t7;
                        }
                        u32 v17 = (u32)At<u8>((void*)v2, 0x88);
                        u32 m11;
                        if (v17 != 0) {
                            u32 v18 = (u32)At<u8>((void*)v2, 0x89);
                            u32 t10 = (u32)(m6 & 0xFFFFF7FFu);
                            u32 t11 = (u32)(t10 | (v18 << 11));
                            self->mUnk2F8 = t11;
                            u32 v19 = (u32)At<u8>((void*)v2, 0x89);
                            if (!(v19 == 0)) {
                                u64 v20 = At<u64>((void*)v2, 0x28);
                                u64 v21 = At<u64>((void*)v2, 0x30);
                                self->mUnk298 = v21;
                                self->mUnk290 = v20;
                                u32 v22 = At<u32>((void*)v2, 0x74);
                                self->mUnk2E0 = v22;
                            }
                            m11 = t11;
                        } else {
                            m11 = m6;
                        }
                        u32 v23 = (u32)At<u8>((void*)v2, 0x8A);
                        u32 m16;
                        if (v23 != 0) {
                            u32 v24 = (u32)At<u8>((void*)v2, 0x8B);
                            u32 t12 = (u32)(m11 & 0xFFFFDFFFu);
                            u32 t13 = (u32)(t12 | (v24 << 13));
                            self->mUnk2F8 = t13;
                            u32 v25 = (u32)At<u8>((void*)v2, 0x8B);
                            if (!(v25 == 0)) {
                                u64 v26 = At<u64>((void*)v2, 0x38);
                                u64 v27 = At<u64>((void*)v2, 0x40);
                                self->mUnk2B8 = v27;
                                self->mUnk2B0 = v26;
                            }
                            m16 = t13;
                        } else {
                            m16 = m11;
                        }
                        u32 v28 = (u32)At<u8>((void*)v2, 0x8C);
                        u32 m21;
                        if (v28 != 0) {
                            u32 v29 = (u32)At<u8>((void*)v2, 0x8D);
                            u32 t14 = (u32)(m16 & 0xFFFFBFFFu);
                            u32 t15 = (u32)(t14 | (v29 << 14));
                            self->mUnk2F8 = t15;
                            u32 v30 = (u32)At<u8>((void*)v2, 0x8D);
                            if (!(v30 == 0)) {
                                u64 v31 = At<u64>((void*)v2, 0x48);
                                u64 v32 = At<u64>((void*)v2, 0x50);
                                self->mUnk2C8 = v32;
                                self->mUnk2C0 = v31;
                                u32 v33 = At<u32>((void*)v2, 0x78);
                                self->mUnk2E4 = v33;
                                u32 v34 = At<u32>((void*)v2, 0x7C);
                                self->mUnk2E8 = v34;
                                u32 v35 = At<u32>((void*)v2, 0x60);
                                u64 v36 = At<u64>((void*)v2, 0x58);
                                At<u32>(self, 0x2F4) = v35;
                                At<u64>(self, 0x2EC) = v36;
                            }
                            m21 = t15;
                        } else {
                            m21 = m16;
                        }
                        u32 v37 = (u32)At<u8>((void*)v2, 0x8E);
                        if (!(v37 == 0)) {
                            u64 v38 = At<u64>((void*)v2, 0x64);
                            u64 v39 = At<u64>((void*)v2, 0x6C);
                            self->mUnk2D8 = v39;
                            self->mUnk2D0 = v38;
                        }
                        u64 v40 = self->mUnkC0;
                        if (!(v40 == 0)) {
                            u64 v41 = At<u64>((void*)v40, 0x0);
                            if (!(v41 == 0)) {
                                u32 v42 = At<u32>((void*)v41, 0xC0);
                                u64 m24;
                                if (v42 != m21) {
                                    u32 v43 = (u32)At<u16>((void*)v41, 0x9A);
                                    At<u32>((void*)v41, 0xC0) = m21;
                                    u32 t16 = (u32)(v43 | 0x2u);
                                    At<u16>((void*)v41, 0x9A) = (u16)t16;
                                    u64 v44 = self->mUnkC0;
                                    u64 v45 = At<u64>((void*)v44, 0x0);
                                    m24 = v45;
                                } else {
                                    m24 = v41;
                                }
                                bool r3 = Fn_710068D514((u8*)m24 + 0xD4, (u8*)self + 0x280);
                                if (!r3) {
                                    Fn_memcpy((u8*)m24 + 0xD4, (u8*)self + 0x280, 0x60);
                                    u32 v46 = (u32)At<u16>((void*)m24, 0x9A);
                                    u32 t17 = (u32)(v46 | 0x8u);
                                    At<u16>((void*)m24, 0x9A) = (u16)t17;
                                }
                                u64 v47 = self->mUnkC0;
                                u32 v48 = self->mUnk2E0;
                                u64 v49 = At<u64>((void*)v47, 0x0);
                                u32 v50 = At<u32>((void*)v49, 0x134);
                                u64 m33;
                                if (v50 != v48) {
                                    At<u32>((void*)v49, 0x134) = v48;
                                    u32 v51 = (u32)At<u16>((void*)v49, 0x9A);
                                    u32 t18 = (u32)(v51 | 0x10u);
                                    At<u16>((void*)v49, 0x9A) = (u16)t18;
                                    u64 v52 = self->mUnkC0;
                                    u64 v53 = At<u64>((void*)v52, 0x0);
                                    m33 = v53;
                                } else {
                                    m33 = v49;
                                }
                                u32 v54 = self->mUnk2E4;
                                u32 v55 = At<u32>((void*)m33, 0x138);
                                u32 v56 = self->mUnk2E8;
                                if (v55 != v54) {
                                    goto tail4;
                                }
                                {
                                    u32 v57 = At<u32>((void*)m33, 0x13C);
                                    if (v57 != v56) {
                                        goto tail4;
                                    }
                                    f32 v58 = At<f32>((void*)m33, 0x140);
                                    f32 v59 = At<f32>(self, 0x2EC);
                                    if (!(v58 == v59)) {
                                        goto tail4;
                                    }
                                    f32 v60 = At<f32>((void*)m33, 0x144);
                                    f32 v61 = At<f32>(self, 0x2F0);
                                    if (!(v60 == v61)) {
                                        goto tail4;
                                    }
                                    f32 v62 = At<f32>((void*)m33, 0x148);
                                    f32 v63 = At<f32>(self, 0x2F4);
                                    if (!(v62 == v63)) {
                                        goto tail4;
                                    }
                                    goto tail8;
                                }
                                tail4:;
                                {
                                    At<u32>((void*)m33, 0x138) = v54;
                                    At<u32>((void*)m33, 0x13C) = v56;
                                    u64 v64 = At<u64>(self, 0x2EC);
                                    u32 v65 = At<u32>(self, 0x2F4);
                                    At<u32>((void*)m33, 0x148) = v65;
                                    u32 v66 = (u32)At<u16>((void*)m33, 0x9A);
                                    At<u64>((void*)m33, 0x140) = v64;
                                    u32 t19 = (u32)(v66 | 0x20u);
                                    At<u16>((void*)m33, 0x9A) = (u16)t19;
                                }
                                tail8:;
                            }
                        }
                        u32 v67 = (u32)self->mUnk1C;
                        u32 t20 = (u32)(v67 & 0xF8u);
                        u32 t21 = (u32)((t20 == 0xD8u) ? 1 : 0);
                        return (void)Fn_NotifyActive18B3F4(self, (u64)t21);
                        return;
                    }
                }
            } else {
                if (v0 != 0x49434D50u) {
                    if (v0 == 0x41434D50u) {
                        return (void)Fn_ActivateObject3C29A0(self, a1, a2);
                        return;
                    } else {
                        if (v0 != 0x41435456u) {
                            goto tail2;
                        } else {
                            return (void)Fn_7100507A34(self);
                            return;
                        }
                    }
                } else {
                    u32 v68 = (u32)self->mUnk1C;
                    u32 t22 = (u32)(v68 & 0xFFFFFFF7u);
                    u32 t23 = (u32)(v68 & 0xF8u);
                    self->mUnk1C = (u8)t22;
                    u64 v69 = self->mUnk20;
                    if (!(v69 != (u64)(u64)self)) {
                        u32 t24 = (u32)(v68 & 0xFFFFFFE7u);
                        self->mUnk1C = (u8)t24;
                    }
                    if (t23 != 0xD8u) {
                        goto tail0;
                    } else {
                        u64 v70 = self->mUnk00;
                        u64 v71 = At<u64>((void*)v70, 0x38);
                        return (void)((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v71)(self, a1, a2, v71, a4, a5, a6, a7);
                        return;
                    }
                }
            }
            tail2:;
            {
                return (void)Fn_710042FD18(self);
                return;
            }
        } else {
            if (v0 == 0x9E91CD67u) {
                u64 v72 = At<u64>(a2, 0x48);
                At<u32>(loc8, 0x0) = 0x0;
                Fn_710018AE34(self, a1, (u8*)v72 + 0x8, (loc8 + 0x0));
                u32 v73 = At<u32>(loc8, 0x0);
                if (!((s32)v73 < (s32)0x1u)) {
                    u64 l0 = 0x0;
                    for (;;) {
                        u64 t25 = (u64)((u64)(u64)((loc8 + 0x8)) + (l0 << 6));
                        u32 v74 = (u32)At<u8>((void*)t25, 0x38);
                        if (v74 != 0) {
                            u64 v75 = At<u64>((void*)t25, 0x28);
                            if (!(v75 == 0)) {
                                u32 m95;
                                u32 t26 = __atomic_fetch_sub((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m95 = (u32)(t26 != 0x1u);
                                if (!(m95 != 0)) {
                                    u64 v76 = At<u64>((void*)t25, 0x28);
                                    Fn_Free(v76);
                                }
                            }
                        }
                        u64 v77 = (u64)(s32)At<u32>(loc8, 0x0);
                        if ((s64)(u64)((u64)l0 + 0x1) >= (s64)v77) {
                            break;
                        } else {
                            l0 = (u64)((u64)l0 + 0x1);
                            continue;
                        }
                    }
                }
                goto tail0;
            } else {
                if (v0 != 0xBEDDC24Au) {
                    if (v0 != 0xA1F829A3u) {
                        return (void)Fn_710042FD18(self);
                        return;
                    } else {
                        return (void)Fn_710023F814(self, a1);
                        return;
                    }
                } else {
                    self->mUnk340 = 0x0;
                    self->mUnk338 = 0x0;
                    u32 v78 = (u32)self->mUnk1C;
                    u32 t30 = (u32)(v78 & 0xF8u);
                    u32 t31 = (u32)((t30 == 0xD8u) ? 1 : 0);
                    return (void)Fn_NotifyActive18B3F4(self, (u64)t31);
                    return;
                }
            }
        }
    } else {
        if (v0 != 0x51DE2135u) {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    return (void)Fn_710042FD18(self);
                    return;
                } else {
                    return (void)Fn_71005072C4(self);
                    return;
                }
            } else {
                u64 v79 = At<u64>(self, 0xC8);
                u32 m144;
                u32 t33 = __atomic_sub_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m144 = t33;
                if (!((s32)m144 > (s32)0x0u)) {
                    u64 v80 = At<u64>(self, 0xC8);
                    u64 v81 = At<u64>((void*)v80, 0x0);
                    u64 v82 = At<u64>((void*)v81, 0x8);
                    ((void (*)(u64))v82)(v80);
                }
                self->mUnkC0 = 0x0;
                At<void*>(self, 0xC8) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v83 = self->mUnk48;
                if (!(v83 == 0)) {
                    u64 v84 = At<u64>((void*)v83, 0x0);
                    u64 v85 = At<u64>((void*)v84, 0x8);
                    ((void (*)(u64, void*))v85)(v83, (u8*)self + 0x40);
                }
                u64 v86 = self->mUnk88;
                self->mUnk48 = 0x0;
                if (!(v86 == 0)) {
                    u64 v87 = At<u64>((void*)v86, 0x0);
                    u64 v88 = At<u64>((void*)v87, 0x8);
                    ((void (*)(u64, void*))v88)(v86, (u8*)self + 0x80);
                }
                self->mUnk88 = 0x0;
                goto tail0;
            }
        } else {
            u64 v89 = self->mUnkC0;
            u32 m215;
            if (v89 == 0) {
                goto tail10;
            }
            {
                u64 v90 = At<u64>((void*)v89, 0x0);
                if (v90 == 0) {
                    goto tail10;
                }
                u64 v91 = At<u64>(a2, 0x48);
                u32 v92 = At<u32>((void*)v91, 0x8);
                u32 m206;
                if ((u32)(v92 + 0x1u) == 0) {
                    u32 v93 = At<u32>((void*)v90, 0x160);
                    m206 = v93;
                } else {
                    m206 = v92;
                }
                u32 v94 = (u32)At<u16>((void*)v90, 0x9A);
                u32 m210;
                if ((u32)(v94 & 0x1003u) != 0) {
                    m210 = 0x0;
                } else {
                    u32 v95 = At<u32>((void*)v90, 0x180);
                    u32 m207;
                    if (v95 <= m206) {
                        m207 = 0x0;
                    } else {
                        u64 v96 = At<u64>((void*)v90, 0x188);
                        u64 t40 = (u64)((u8*)v96) + ((u64)(u32)m206 << 2);
                        u32 v97 = At<u32>((void*)t40, 0x0);
                        m207 = v97;
                    }
                    m210 = m207;
                }
                m215 = m210;
                goto tail11;
            }
            tail10:;
            {
                m215 = 0x0;
            }
            tail11:;
            return (void)Fn_710068D224(self, a1, (u64)m215);
            return;
        }
    }
    tail0:;
    {
        return;
    }
}
