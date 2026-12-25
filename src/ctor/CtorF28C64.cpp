// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001BB654(void*, u64, u32, u32, u32) __asm__("Fn_71001BB654");
u64 Fn_71004A2338(void*, u64, u32) __asm__("Fn_71004A2338");
u64 Fn_71004A34AC(void*, u64) __asm__("Fn_71004A34AC");
u64 Fn_71004A3598(void*, u64) __asm__("Fn_71004A3598");
u64 Fn_7100831E04(void*, u64, f32) __asm__("Fn_7100831E04");
u64 Fn_710083CAA8(void*, u64) __asm__("Fn_710083CAA8");
u64 Fn_710090F1B8(void*, u64) __asm__("Fn_710090F1B8");
void Fn_7100AD0A48(void*, u64) __asm__("Fn_7100AD0A48");
u64 Fn_7100BDC3A8(void*, u64) __asm__("Fn_7100BDC3A8");
u64 Fn_7100BDD5E4(void*, u64) __asm__("Fn_7100BDD5E4");
u64 Fn_7100F29A40(void*, u64) __asm__("Fn_7100F29A40");
u64 Fn_7100F29EF4(void*, u64, u32, f32) __asm__("Fn_7100F29EF4");

struct ObjF28C64 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x48];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x8];
    u32 mUnkE8;  // 0xE8
};

u64 InitF28C64(ObjF28C64* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100F28C64
u64 InitF28C64(ObjF28C64* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x32177A67u) {
        if ((s32)v0 <= (s32)0xD590667Cu) {
            if ((s32)v0 > (s32)0xA882D6DDu) {
                if (v0 == 0xA882D6DEu) {
                    return Fn_71001BB654(self, a1, 0x6, 0x1, 0x0);
                } else {
                    if (v0 != 0xB54F0D48u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_71001BB654(self, a1, 0x0, 0x1, 0x0);
                    }
                }
            } else {
                if (v0 == 0x8769FE58u) {
                    return Fn_710083CAA8(self, a1);
                } else {
                    if (v0 != 0x9B134890u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_71001BB654(self, a1, 0x3, 0x1, 0x0);
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0xE9B398B8u) {
                if (v0 == 0xD590667Du) {
                    return Fn_71001BB654(self, a1, 0xA, 0x1, 0x0);
                } else {
                    if (v0 != 0xDC7E20F3u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7100BDC3A8(self, a1);
                    }
                }
            } else {
                if (v0 == 0xE9B398B9u) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v2 = self->mUnkD8;
                        u32 t1 = (u32)(v2 + 0x1u);
                        self->mUnkD8 = t1;
                        if (t1 > 0x1u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_71004A34AC(self, a1);
                        }
                    }
                } else {
                    if (v0 == 0x5BB9D86u) {
                        u32 v3 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v3 & 0xF8u);
                        if (t2 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v4 = self->mUnkE8;
                            return Fn_71004A2338(self, a1, (u64)v4);
                        }
                    } else {
                        if (v0 != 0x12E0F2CEu) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_710090F1B8(self, a1);
                        }
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x5844454Bu) {
            if ((s32)v0 <= (s32)0x6BF188FFu) {
                if (v0 == 0x5844454Cu) {
                    Fn_7100AD0A48(self, a1);
                    u64 v5 = self->mUnk20;
                    u64 v6 = At<u64>((void*)v5, 0x90);
                    u64 v7 = At<u64>((void*)v6, 0x88);
                    u64 v8 = At<u64>((void*)v7, 0x38);
                    u64 v9 = At<u64>((void*)v8, 0x180);
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x38);
                    ((void (*)(u64, void*))v11)(v9, self);
                    u64 v12 = self->mUnk48;
                    if (!(v12 == 0)) {
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x8);
                        ((void (*)(u64, void*))v14)(v12, (u8*)self + 0x40);
                    }
                    u64 v15 = self->mUnk88;
                    self->mUnk48 = 0x0;
                    u64 m1;
                    if (v15 == 0) {
                        m1 = v15;
                    } else {
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x8);
                        u64 r12 = ((u64 (*)(u64, void*))v17)(v15, (u8*)self + 0x80);
                        m1 = r12;
                    }
                    self->mUnk88 = 0x0;
                    return m1;
                } else {
                    if (v0 != 0x5D01F305u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v18 = (u32)self->mUnk1C;
                        u32 t3 = (u32)(v18 & 0xF8u);
                        if (t3 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100831E04(self, a1, 0.0f);
                        }
                    }
                }
            } else {
                if (v0 == 0x6BF18900u) {
                    u32 v19 = (u32)self->mUnk1C;
                    u32 t4 = (u32)(v19 & 0xF8u);
                    if (t4 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v20 = self->mUnkE8;
                        if (v20 == 0x7u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100F29EF4(self, a1, 0x1, 0.0f);
                        }
                    }
                } else {
                    if (v0 == 0x7ECD5C0Fu) {
                        u32 v21 = (u32)self->mUnk1C;
                        u32 t5 = (u32)(v21 & 0xF8u);
                        if (t5 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100BDD5E4(self, a1);
                        }
                    } else {
                        if (v0 != 0x7FD49CB0u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v22 = (u32)self->mUnk1C;
                            u32 t6 = (u32)(v22 & 0xF8u);
                            if (t6 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                u32 v23 = self->mUnkDC;
                                u32 t7 = (u32)(v23 + 0x1u);
                                self->mUnkDC = t7;
                                if (t7 > 0x1u) {
                                    return (u64)(u64)self;
                                } else {
                                    return Fn_71004A3598(self, a1);
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0x41435455u) {
                if (v0 == 0x32177A68u) {
                    u32 v24 = (u32)self->mUnk1C;
                    u32 t8 = (u32)(v24 & 0xF8u);
                    if (t8 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7100F29A40(self, a1);
                    }
                } else {
                    if (v0 != 0x41434D50u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v25 = (u32)self->mUnk1C;
                        u32 t9 = (u32)(v25 & 0xF8u);
                        u64 v26 = self->mUnk20;
                        u32 t10 = (u32)(v25 | 0x8u);
                        self->mUnk1C = (u8)t10;
                        u32 m2;
                        if (v26 != (u64)(u64)self) {
                            m2 = t10;
                        } else {
                            u32 t11 = (u32)(v25 | 0x18u);
                            self->mUnk1C = (u8)t11;
                            m2 = t11;
                        }
                        u32 t12 = (u32)(m2 & 0xF8u);
                        u32 t13 = (u32)((t9 == 0xD8u) ? 1 : 0);
                        u32 t14 = (u32)((t12 == 0xD8u) ? 1 : 0);
                        if (t13 != t14) {
                            u64 v27 = self->mUnk00;
                            u64 v28 = At<u64>((void*)v27, 0x38);
                            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v28)(self, a1, a2, v28, a4, a5, a6, a7);
                        } else {
                            return (u64)(u64)self;
                        }
                    }
                }
            } else {
                if (v0 == 0x41435456u) {
                    u64 v29 = self->mUnk00;
                    u64 v30 = At<u64>((void*)v29, 0x38);
                    return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v30)(self, a1, a2, v30, a4, a5, a6, a7);
                } else {
                    if (v0 == 0x49434D50u) {
                        u32 v31 = (u32)self->mUnk1C;
                        u32 t15 = (u32)(v31 & 0xFFFFFFF7u);
                        u32 t16 = (u32)(v31 & 0xF8u);
                        self->mUnk1C = (u8)t15;
                        u64 v32 = self->mUnk20;
                        if (!(v32 != (u64)(u64)self)) {
                            u32 t17 = (u32)(v31 & 0xFFFFFFE7u);
                            self->mUnk1C = (u8)t17;
                        }
                        if (t16 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v33 = self->mUnk00;
                            u64 v34 = At<u64>((void*)v33, 0x38);
                            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v34)(self, a1, a2, v34, a4, a5, a6, a7);
                        }
                    } else {
                        if (v0 == 0x49435456u) {
                            u64 v35 = self->mUnk00;
                            u64 v36 = At<u64>((void*)v35, 0x38);
                            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v36)(self, a1, a2, v36, a4, a5, a6, a7);
                        } else {
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        }
    }
}
