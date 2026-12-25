// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100698330(void*, u64) __asm__("Fn_7100698330");
u64 Fn_7100A42738(u64, u64, u64) __asm__("Fn_7100A42738");
u64 Fn_7100B3ABBC(void*, u64) __asm__("Fn_7100B3ABBC");
u64 Fn_7100B3AC70(void*, u64) __asm__("Fn_7100B3AC70");
u64 Fn_7100B424F4(void*, u64) __asm__("Fn_7100B424F4");
u64 Fn_7100B53CB4(u64, u64) __asm__("Fn_7100B53CB4");
u64 Fn_7100B62504(void*, u64) __asm__("Fn_7100B62504");
u64 Fn_7100B66534(void*, u64) __asm__("Fn_7100B66534");
u64 Fn_7100D2940C(void*, u64) __asm__("Fn_7100D2940C");
u64 Fn_7101360CA8(void*, u64) __asm__("Fn_7101360CA8");
u64 Fn_7101360DBC(void*, u64) __asm__("Fn_7101360DBC");
u64 Fn_7101360E5C(void*, u64) __asm__("Fn_7101360E5C");
u64 Fn_7101360EFC(void*, u64) __asm__("Fn_7101360EFC");
u64 Fn_7101360F9C(void*, u64) __asm__("Fn_7101360F9C");
u64 Fn_710136103C(void*, u64, void*) __asm__("Fn_710136103C");
u64 Fn_7101361108(void*, u64, void*) __asm__("Fn_7101361108");
u64 Fn_71013611D4(void*, u64) __asm__("Fn_71013611D4");

struct Obj136080C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
};

u64 Init136080C(Obj136080C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x710136080C
u64 Init136080C(Obj136080C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x40A3EA06u) {
        if ((s32)v0 > (s32)0xEC3D65DBu) {
            if ((s32)v0 <= (s32)0xC0F939Du) {
                if (v0 == 0xEC3D65DCu) {
                    return Fn_710136103C(self, a1, a2);
                } else {
                    if (v0 != 0xEFC981E6u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7100B66534(self, a1);
                    }
                }
            } else {
                if (v0 == 0xC0F939Eu) {
                    return Fn_7100B424F4(self, a1);  // cold
                } else {
                    if (v0 == 0x1FF4996Eu) {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (t0 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v2 = self->mUnk80;
                            if ((u32)(v2 + 0x1u) == 0) {
                                return (u64)(u64)self;
                            } else {
                                u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
                                u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
                                u64 t3 = (u64)(t2) + 0x570160ull;
                                u64 v3 = At<u64>((void*)t3, 0x0);
                                if (v3 == 0) {
                                    return (u64)(u64)self;
                                } else {
                                    u32 v4 = At<u32>((void*)v3, 0x18);
                                    if (v4 != v2) {
                                        return (u64)(u64)self;
                                    } else {
                                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                                        u32 t4 = (u32)(v5 & 0x6u);
                                        if (t4 != 0x2u) {
                                            return (u64)(u64)self;
                                        } else {
                                            u64 v6 = At<u64>((void*)v3, 0x0);
                                            u64 v7 = At<u64>((void*)v6, 0x10);
                                            u64 r3 = ((u64 (*)(u64))v7)(v3);
                                            if ((u32)r3 != 0xA1C91362u) {
                                                return r3;
                                            } else {
                                                u32 v8 = (u32)At<u8>((void*)v3, 0x29C);
                                                if (v8 != 0) {
                                                    return r3;
                                                } else {
                                                    u32 v9 = (u32)At<u8>((void*)v3, 0x2A1);
                                                    if (v9 != 0xDu) {
                                                        return r3;
                                                    } else {
                                                        return Fn_7100A42738(v3, a1, 0xC);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (v0 != 0x20AFBF17u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100D2940C(self, a1);
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0xA888B227u) {
                if (v0 == 0x819A7F56u) {
                    return Fn_7101361108(self, a1, a2);
                } else {
                    if (v0 != 0xA4F33E82u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7100B62504(self, a1);
                    }
                }
            } else {
                if (v0 == 0xA888B228u) {
                    u32 v10 = (u32)self->mUnk1C;
                    u32 t5 = (u32)(v10 & 0xF8u);
                    u64 m7;
                    if (t5 != 0xD8u) {
                        m7 = (u64)(u64)self;
                    } else {
                        u32 v11 = self->mUnk80;
                        u64 m6;
                        if ((u32)(v11 + 0x1u) == 0) {
                            m6 = (u64)(u64)self;
                        } else {
                            u64 t6 = (u64)((u64)v11 & 0x1FFFFull);
                            u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
                            u64 t8 = (u64)(t7) + 0x570160ull;
                            u64 v12 = At<u64>((void*)t8, 0x0);
                            u64 m5;
                            if (v12 == 0) {
                                m5 = (u64)(u64)self;
                            } else {
                                u32 v13 = At<u32>((void*)v12, 0x18);
                                u64 m4;
                                if (v13 != v11) {
                                    m4 = (u64)(u64)self;
                                } else {
                                    u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                    u32 t9 = (u32)(v14 & 0x6u);
                                    u64 m3;
                                    if (t9 != 0x2u) {
                                        m3 = (u64)(u64)self;
                                    } else {
                                        u64 v15 = At<u64>((void*)v12, 0x0);
                                        u64 v16 = At<u64>((void*)v15, 0x10);
                                        u64 r8 = ((u64 (*)(u64))v16)(v12);
                                        u64 m2;
                                        if ((u32)r8 != 0xA1C91362u) {
                                            m2 = r8;
                                        } else {
                                            u32 v17 = (u32)At<u8>((void*)v12, 0x29C);
                                            u64 m1;
                                            if (v17 != 0) {
                                                m1 = r8;
                                            } else {
                                                u32 v18 = (u32)At<u8>((void*)v12, 0x2A1);
                                                u64 m0;
                                                if (v18 == 0xDu) {
                                                    m0 = r8;
                                                } else {
                                                    At<u8>((void*)v12, 0x2A2) = (u8)v18;
                                                    At<u8>((void*)v12, 0x2A1) = 0xD;
                                                    u64 r9 = Fn_7100B53CB4(v12, a1);
                                                    At<u8>((void*)v12, 0x298) = 0x0;
                                                    m0 = r9;
                                                }
                                                m1 = m0;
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
                    return m7;
                } else {
                    if (v0 == 0xC51CC879u) {
                        return Fn_7100B3ABBC(self, a1);
                    } else {
                        if (v0 != 0xDED8EB4Eu) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7101360F9C(self, a1);
                        }
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x4D0457F8u) {
            if ((s32)v0 <= (s32)0x41435455u) {
                if (v0 == 0x40A3EA07u) {
                    return Fn_7100B3AC70(self, a1);
                } else {
                    if (v0 != 0x41434D50u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v19 = (u32)self->mUnk1C;
                        u32 t10 = (u32)(v19 & 0xF8u);
                        u64 v20 = self->mUnk20;
                        u32 t11 = (u32)(v19 | 0x8u);
                        self->mUnk1C = (u8)t11;
                        u32 m8;
                        if ((u8*)v20 != (u8*)self) {
                            m8 = t11;
                        } else {
                            u32 t12 = (u32)(v19 | 0x18u);
                            self->mUnk1C = (u8)t12;
                            m8 = t12;
                        }
                        u32 t13 = (u32)(m8 & 0xF8u);
                        u32 t14 = (u32)((t10 == 0xD8u) ? 1 : 0);
                        u32 t15 = (u32)((t13 == 0xD8u) ? 1 : 0);
                        if (t14 != t15) {
                            u64 v21 = self->mUnk00;
                            u64 v22 = At<u64>((void*)v21, 0x38);
                            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v22)(self, a1, a2, v22, a4, a5, a6, a7);
                        } else {
                            return (u64)(u64)self;
                        }
                    }
                }
            } else {
                if (v0 == 0x41435456u) {
                    u64 v23 = self->mUnk00;
                    u64 v24 = At<u64>((void*)v23, 0x38);
                    return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v24)(self, a1, a2, v24, a4, a5, a6, a7);
                } else {
                    if (v0 == 0x49434D50u) {
                        u32 v25 = (u32)self->mUnk1C;
                        u32 t16 = (u32)(v25 & 0xFFFFFFF7u);
                        u32 t17 = (u32)(v25 & 0xF8u);
                        self->mUnk1C = (u8)t16;
                        u64 v26 = self->mUnk20;
                        if (!((u8*)v26 != (u8*)self)) {
                            u32 t18 = (u32)(v25 & 0xFFFFFFE7u);
                            self->mUnk1C = (u8)t18;
                        }
                        if (t17 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v27 = self->mUnk00;
                            u64 v28 = At<u64>((void*)v27, 0x38);
                            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v28)(self, a1, a2, v28, a4, a5, a6, a7);
                        }
                    } else {
                        if (v0 == 0x49435456u) {
                            u64 v29 = self->mUnk00;
                            u64 v30 = At<u64>((void*)v29, 0x38);
                            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v30)(self, a1, a2, v30, a4, a5, a6, a7);
                        } else {
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x6C6FEA85u) {
                if (v0 == 0x6C6FEA86u) {
                    return Fn_7101360CA8(self, a1);
                } else {
                    if (v0 == 0x72E46FB9u) {
                        return Fn_7101360E5C(self, a1);
                    } else {
                        if (v0 != 0x7BC07A9Bu) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_71013611D4(self, a1);
                        }
                    }
                }
            } else {
                if (v0 == 0x4D0457F9u) {
                    return Fn_7101360DBC(self, a1);
                } else {
                    if (v0 == 0x5844454Cu) {
                        return Fn_7100698330(self, a1);
                    } else {
                        if (v0 != 0x66406FFCu) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7101360EFC(self, a1);
                        }
                    }
                }
            }
        }
    }
}
