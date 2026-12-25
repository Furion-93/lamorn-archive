// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_710034AC44(void*, f32) __asm__("Fn_710034AC44");
u64 Fn_71003D6628(void*, u64) __asm__("Fn_71003D6628");
u64 Fn_7100C449E4(void*, u64) __asm__("Fn_7100C449E4");
u64 Fn_71010152F4(void*) __asm__("Fn_71010152F4");
void Fn_7101015380(void*) __asm__("Fn_7101015380");

struct Obj1015184 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x210];
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    f32 mUnk254;  // 0x254
    f32 mUnk258;  // 0x258
};

u64 Get1015184(Obj1015184* self, u64 a1);

// 0x7101015184
u64 Get1015184(Obj1015184* self, u64 a1) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x104);
    u64 m109;
    u64 m111;
    if (v1 == 0) {
        u32 v2 = (u32)At<u8>((void*)v0, 0x105);
        u64 m14;
        u64 m16;
        if (v2 == 0) {
            m14 = (u64)(u64)self;
            m16 = (u64)v2;
        } else {
            u32 v3 = self->mUnk250;
            u64 m11;
            u64 m13;
            if ((u32)(v3 + 0x1u) == 0) {
                m11 = (u64)(u64)self;
                m13 = 0x0;
            } else {
                u64 t0 = (u64)((u64)v3 & 0x7Full);
                u64 t1 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x3B8u);
                u32 v4 = At<u32>((void*)t1, 0x8);
                u64 m8;
                u64 m10;
                if (v4 != v3) {
                    m8 = (u64)(u64)self;
                    m10 = 0x0;
                } else {
                    u64 t2 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x3B8u);
                    u32 v5 = (u32)At<u16>((void*)t2, 0x62);
                    u64 m5;
                    u64 m7;
                    if (((v5 >> 4) & 1) != 0) {
                        m5 = (u64)(u64)self;
                        m7 = 0x0;
                    } else {
                        u64 v6 = self->mUnk248;
                        u64 m2;
                        u64 m4;
                        if (v6 == 0) {
                            m2 = (u64)(u64)self;
                            m4 = v6;
                        } else {
                            u64 r0 = Fn_71010152F4(self);
                            u64 v7 = self->mUnk248;
                            u64 m0;
                            if (v7 != 0) {
                                m0 = r0;
                            } else {
                                u64 r1 = Fn_7100C449E4(self, a1);
                                m0 = r1;
                            }
                            m2 = m0;
                            m4 = 0x1;
                        }
                        m5 = m2;
                        m7 = m4;
                    }
                    m8 = m5;
                    m10 = m7;
                }
                m11 = m8;
                m13 = m10;
            }
            m14 = m11;
            m16 = m13;
        }
        m109 = m14;
        m111 = m16;
    } else {
        u32 v8 = self->mUnk250;
        u64 m106;
        u64 m108;
        if ((u32)(v8 + 0x1u) == 0) {
            u64 v9 = self->mUnk248;
            u64 m36;
            u64 m38;
            if (v9 == 0) {
                u64 r2 = Fn_71010152F4(self);
                u64 v10 = self->mUnk248;
                u64 m17;
                if (v10 == 0) {
                    m17 = r2;
                } else {
                    u64 r3 = Fn_71003D6628(self, a1);
                    m17 = r3;
                }
                m36 = m17;
                m38 = 0x1;
            } else {
                u32 v11 = (u32)At<u8>((void*)v0, 0x105);
                u64 m33;
                u64 m35;
                if (v11 == 0) {
                    m33 = (u64)(u64)self;
                    m35 = (u64)v11;
                } else {
                    u32 v12 = self->mUnk250;
                    u64 m30;
                    u64 m32;
                    if ((u32)(v12 + 0x1u) == 0) {
                        m30 = (u64)(u64)self;
                        m32 = 0x0;
                    } else {
                        u64 t3 = (u64)((u64)v12 & 0x7Full);
                        u64 t4 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t3 * (u64)(u64)(u32)0x3B8u);
                        u32 v13 = At<u32>((void*)t4, 0x8);
                        u64 m27;
                        u64 m29;
                        if (v13 != v12) {
                            m27 = (u64)(u64)self;
                            m29 = 0x0;
                        } else {
                            u64 t5 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t3 * (u64)(u64)(u32)0x3B8u);
                            u32 v14 = (u32)At<u16>((void*)t5, 0x62);
                            u64 m24;
                            u64 m26;
                            if (((v14 >> 4) & 1) != 0) {
                                m24 = (u64)(u64)self;
                                m26 = 0x0;
                            } else {
                                u64 v15 = self->mUnk248;
                                u64 m21;
                                u64 m23;
                                if (v15 == 0) {
                                    m21 = (u64)(u64)self;
                                    m23 = v15;
                                } else {
                                    u64 r4 = Fn_71010152F4(self);
                                    u64 v16 = self->mUnk248;
                                    u64 m19;
                                    if (v16 != 0) {
                                        m19 = r4;
                                    } else {
                                        u64 r5 = Fn_7100C449E4(self, a1);
                                        m19 = r5;
                                    }
                                    m21 = m19;
                                    m23 = 0x1;
                                }
                                m24 = m21;
                                m26 = m23;
                            }
                            m27 = m24;
                            m29 = m26;
                        }
                        m30 = m27;
                        m32 = m29;
                    }
                    m33 = m30;
                    m35 = m32;
                }
                m36 = m33;
                m38 = m35;
            }
            m106 = m36;
            m108 = m38;
        } else {
            u64 t6 = (u64)((u64)v8 & 0x7Full);
            u64 t7 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t6 * (u64)(u64)(u32)0x3B8u);
            u32 v17 = At<u32>((void*)t7, 0x8);
            u64 m103;
            u64 m105;
            if (v17 != v8) {
                u64 v18 = self->mUnk248;
                u64 m58;
                u64 m60;
                if (v18 == 0) {
                    u64 r6 = Fn_71010152F4(self);
                    u64 v19 = self->mUnk248;
                    u64 m39;
                    if (v19 == 0) {
                        m39 = r6;
                    } else {
                        u64 r7 = Fn_71003D6628(self, a1);
                        m39 = r7;
                    }
                    m58 = m39;
                    m60 = 0x1;
                } else {
                    u32 v20 = (u32)At<u8>((void*)v0, 0x105);
                    u64 m55;
                    u64 m57;
                    if (v20 == 0) {
                        m55 = (u64)(u64)self;
                        m57 = (u64)v20;
                    } else {
                        u32 v21 = self->mUnk250;
                        u64 m52;
                        u64 m54;
                        if ((u32)(v21 + 0x1u) == 0) {
                            m52 = (u64)(u64)self;
                            m54 = 0x0;
                        } else {
                            u64 t8 = (u64)((u64)v21 & 0x7Full);
                            u64 t9 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t8 * (u64)(u64)(u32)0x3B8u);
                            u32 v22 = At<u32>((void*)t9, 0x8);
                            u64 m49;
                            u64 m51;
                            if (v22 != v21) {
                                m49 = (u64)(u64)self;
                                m51 = 0x0;
                            } else {
                                u64 t10 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t8 * (u64)(u64)(u32)0x3B8u);
                                u32 v23 = (u32)At<u16>((void*)t10, 0x62);
                                u64 m46;
                                u64 m48;
                                if (((v23 >> 4) & 1) != 0) {
                                    m46 = (u64)(u64)self;
                                    m48 = 0x0;
                                } else {
                                    u64 v24 = self->mUnk248;
                                    u64 m43;
                                    u64 m45;
                                    if (v24 == 0) {
                                        m43 = (u64)(u64)self;
                                        m45 = v24;
                                    } else {
                                        u64 r8 = Fn_71010152F4(self);
                                        u64 v25 = self->mUnk248;
                                        u64 m41;
                                        if (v25 != 0) {
                                            m41 = r8;
                                        } else {
                                            u64 r9 = Fn_7100C449E4(self, a1);
                                            m41 = r9;
                                        }
                                        m43 = m41;
                                        m45 = 0x1;
                                    }
                                    m46 = m43;
                                    m48 = m45;
                                }
                                m49 = m46;
                                m51 = m48;
                            }
                            m52 = m49;
                            m54 = m51;
                        }
                        m55 = m52;
                        m57 = m54;
                    }
                    m58 = m55;
                    m60 = m57;
                }
                m103 = m58;
                m105 = m60;
            } else {
                u64 t11 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t6 * (u64)(u64)(u32)0x3B8u);
                u32 v26 = (u32)At<u16>((void*)t11, 0x62);
                u64 m100;
                u64 m102;
                if (((v26 >> 4) & 1) == 0) {
                    u32 v27 = (u32)At<u8>((void*)v0, 0x105);
                    u64 m75;
                    u64 m77;
                    if (v27 == 0) {
                        m75 = (u64)(u64)self;
                        m77 = (u64)v27;
                    } else {
                        u32 v28 = self->mUnk250;
                        u64 m72;
                        u64 m74;
                        if ((u32)(v28 + 0x1u) == 0) {
                            m72 = (u64)(u64)self;
                            m74 = 0x0;
                        } else {
                            u64 t12 = (u64)((u64)v28 & 0x7Full);
                            u64 t13 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t12 * (u64)(u64)(u32)0x3B8u);
                            u32 v29 = At<u32>((void*)t13, 0x8);
                            u64 m69;
                            u64 m71;
                            if (v29 != v28) {
                                m69 = (u64)(u64)self;
                                m71 = 0x0;
                            } else {
                                u64 t14 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t12 * (u64)(u64)(u32)0x3B8u);
                                u32 v30 = (u32)At<u16>((void*)t14, 0x62);
                                u64 m66;
                                u64 m68;
                                if (((v30 >> 4) & 1) != 0) {
                                    m66 = (u64)(u64)self;
                                    m68 = 0x0;
                                } else {
                                    u64 v31 = self->mUnk248;
                                    u64 m63;
                                    u64 m65;
                                    if (v31 == 0) {
                                        m63 = (u64)(u64)self;
                                        m65 = v31;
                                    } else {
                                        u64 r10 = Fn_71010152F4(self);
                                        u64 v32 = self->mUnk248;
                                        u64 m61;
                                        if (v32 != 0) {
                                            m61 = r10;
                                        } else {
                                            u64 r11 = Fn_7100C449E4(self, a1);
                                            m61 = r11;
                                        }
                                        m63 = m61;
                                        m65 = 0x1;
                                    }
                                    m66 = m63;
                                    m68 = m65;
                                }
                                m69 = m66;
                                m71 = m68;
                            }
                            m72 = m69;
                            m74 = m71;
                        }
                        m75 = m72;
                        m77 = m74;
                    }
                    m100 = m75;
                    m102 = m77;
                } else {
                    u64 v33 = self->mUnk248;
                    u64 m97;
                    u64 m99;
                    if (v33 == 0) {
                        u64 r12 = Fn_71010152F4(self);
                        u64 v34 = self->mUnk248;
                        u64 m78;
                        if (v34 == 0) {
                            m78 = r12;
                        } else {
                            u64 r13 = Fn_71003D6628(self, a1);
                            m78 = r13;
                        }
                        m97 = m78;
                        m99 = 0x1;
                    } else {
                        u32 v35 = (u32)At<u8>((void*)v0, 0x105);
                        u64 m94;
                        u64 m96;
                        if (v35 == 0) {
                            m94 = (u64)(u64)self;
                            m96 = (u64)v35;
                        } else {
                            u32 v36 = self->mUnk250;
                            u64 m91;
                            u64 m93;
                            if ((u32)(v36 + 0x1u) == 0) {
                                m91 = (u64)(u64)self;
                                m93 = 0x0;
                            } else {
                                u64 t15 = (u64)((u64)v36 & 0x7Full);
                                u64 t16 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t15 * (u64)(u64)(u32)0x3B8u);
                                u32 v37 = At<u32>((void*)t16, 0x8);
                                u64 m88;
                                u64 m90;
                                if (v37 != v36) {
                                    m88 = (u64)(u64)self;
                                    m90 = 0x0;
                                } else {
                                    u64 t17 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t15 * (u64)(u64)(u32)0x3B8u);
                                    u32 v38 = (u32)At<u16>((void*)t17, 0x62);
                                    u64 m85;
                                    u64 m87;
                                    if (((v38 >> 4) & 1) != 0) {
                                        m85 = (u64)(u64)self;
                                        m87 = 0x0;
                                    } else {
                                        u64 v39 = self->mUnk248;
                                        u64 m82;
                                        u64 m84;
                                        if (v39 == 0) {
                                            m82 = (u64)(u64)self;
                                            m84 = v39;
                                        } else {
                                            u64 r14 = Fn_71010152F4(self);
                                            u64 v40 = self->mUnk248;
                                            u64 m80;
                                            if (v40 != 0) {
                                                m80 = r14;
                                            } else {
                                                u64 r15 = Fn_7100C449E4(self, a1);
                                                m80 = r15;
                                            }
                                            m82 = m80;
                                            m84 = 0x1;
                                        }
                                        m85 = m82;
                                        m87 = m84;
                                    }
                                    m88 = m85;
                                    m90 = m87;
                                }
                                m91 = m88;
                                m93 = m90;
                            }
                            m94 = m91;
                            m96 = m93;
                        }
                        m97 = m94;
                        m99 = m96;
                    }
                    m100 = m97;
                    m102 = m99;
                }
                m103 = m100;
                m105 = m102;
            }
            m106 = m103;
            m108 = m105;
        }
        m109 = m106;
        m111 = m108;
    }
    u32 v41 = self->mUnk250;
    if ((u32)(v41 + 0x1u) == 0) {
        return m109;
    } else {
        u64 t18 = (u64)((u64)v41 & 0x7Full);
        u64 t19 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t18 * (u64)(u64)(u32)0x3B8u);
        u32 v42 = At<u32>((void*)t19, 0x8);
        if (v42 != v41) {
            return m109;
        } else {
            u64 t20 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t18 * (u64)(u64)(u32)0x3B8u);
            u32 v43 = (u32)At<u16>((void*)t20, 0x62);
            if (((v43 >> 4) & 1) != 0) {
                return m109;
            } else {
                if (!((((u32)m111 >> 0) & 1) != 0)) {
                    Fn_71010152F4(self);
                }
                Fn_7101015380(self);
                f32 v44 = self->mUnk254;
                f32 v45 = self->mUnk258;
                f32 t21 = v44 * v45;
                return Fn_710034AC44((u8*)self + 0x250, t21);
            }
        }
    }
}
