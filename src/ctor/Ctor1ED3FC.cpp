// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
u32 Fn_Classifier1ED510_Classify(void*, void*, u64, f32) __asm__("_ZNK16Classifier1ED5108ClassifyEfPK11Range1ED510");

struct Obj1ED3FC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x14];
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0x4];
    f32 mUnk64;  // 0x64
    u8 mPad68[0x32];
    u8 mUnk9A;  // 0x9A
    u8 mUnk9B;  // 0x9B
    u8 mPad9C[0x2];
    u8 mUnk9E;  // 0x9E
};

u32 Fn_71001ED3FC(Obj1ED3FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) __asm__("Fn_71001ED3FC");

// 0x71001ED3FC
u32 Fn_71001ED3FC(Obj1ED3FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk28;
    u64 v2 = self->mUnk30;
    if (v0 != 0) {
        u64 t0 = (u64)(v2 & 0x1ull);
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m0;
        if (t0 == 0) {
            m0 = v1;
        } else {
            u64 v3 = At<u64>((void*)t1, 0x0);
            u64 t2 = (u64)((u8*)v3) + v1;
            u64 v4 = At<u64>((void*)t2, 0x0);
            m0 = v4;
        }
        return ((u32 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m0)(t1, a1, m0, a3, a4, a5, a6, a7);
    } else {
        u64 t3 = (u64)(v2 & 0x1ull);
        u64 t4 = (u64)(t3 | v1);
        u32 t5 = (u32)(((v2 != 0x0ull) ? t4 == 0x0ull : 1) ? 1 : 0);
        if (v1 != 0) {
            u64 t6 = (u64)(v0 + (u64)((s64)v2 >> 1));
            u64 m2;
            if (t3 == 0) {
                m2 = v1;
            } else {
                u64 v5 = At<u64>((void*)t6, 0x0);
                u64 t7 = (u64)((u8*)v5) + v1;
                u64 v6 = At<u64>((void*)t7, 0x0);
                m2 = v6;
            }
            return ((u32 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m2)(t6, a1, m2, a3, a4, a5, a6, a7);
        } else {
            u64 v7 = self->mUnk38;
            if ((t5 != 0x0u) ? v7 != 0x0ull : 1) {
                u64 t8 = (u64)(v0 + (u64)((s64)v2 >> 1));
                u64 m4;
                if (t3 == 0) {
                    m4 = v1;
                } else {
                    u64 v8 = At<u64>((void*)t8, 0x0);
                    u64 t9 = (u64)((u8*)v8) + v1;
                    u64 v9 = At<u64>((void*)t9, 0x0);
                    m4 = v9;
                }
                return ((u32 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m4)(t8, a1, m4, a3, a4, a5, a6, a7);
            } else {
                u32 v10 = (u32)self->mUnk9E;
                if (v10 == 0) {
                    f32 t10 = __builtin_fabsf(f0);
                    f32 v11 = G_71013BEEAC;
                    u32 m77;
                    f32 m74;
                    f32 m75;
                    f32 m76;
                    if (t10 < v11) {
                        m77 = 0x0;
                        m74 = f0;
                        m75 = t10;
                        m76 = v11;
                    } else {
                        f32 v12 = self->mUnk64;
                        u32 m72;
                        f32 m69;
                        f32 m70;
                        f32 m71;
                        if (v12 <= f0) {
                            f32 v13 = self->mUnk54;
                            u32 m33;
                            f32 m30;
                            f32 m31;
                            f32 m32;
                            if (v13 >= f0) {
                                m33 = 0x1;
                                m30 = f0;
                                m31 = v13;
                                m32 = v11;
                            } else {
                                f32 t11 = __builtin_fabsf(v13 - f0);
                                f32 v14 = G_71013BEC88;
                                u32 m29;
                                f32 m27;
                                f32 m28;
                                if (t11 < v14) {
                                    m29 = 0x1;
                                    m27 = f0;
                                    m28 = t11;
                                } else {
                                    u32 v15 = (u32)self->mUnk9A;
                                    u32 m26;
                                    f32 m24;
                                    f32 m25;
                                    if (v15 == 0) {
                                        u32 v16 = (u32)self->mUnk9B;
                                        u32 m11;
                                        f32 m9;
                                        f32 m10;
                                        if (v16 != 0) {
                                            f32 v17 = self->mUnk5C;
                                            u32 m8;
                                            f32 m7;
                                            if (v17 >= f0) {
                                                m8 = 0x3;
                                                m7 = f0;
                                            } else {
                                                f32 t12 = __builtin_fabsf(v17 - f0);
                                                u32 m6;
                                                if (t12 < v14) {
                                                    m6 = 0x3;
                                                } else {
                                                    m6 = 0x4;
                                                }
                                                m8 = m6;
                                                m7 = t12;
                                            }
                                            m11 = m8;
                                            m9 = m7;
                                            m10 = v17;
                                        } else {
                                            m11 = 0x4;
                                            m9 = f0;
                                            m10 = t11;
                                        }
                                        m26 = m11;
                                        m24 = m9;
                                        m25 = m10;
                                    } else {
                                        f32 v18 = self->mUnk58;
                                        u32 m23;
                                        f32 m21;
                                        f32 m22;
                                        if (v18 >= f0) {
                                            m23 = 0x2;
                                            m21 = f0;
                                            m22 = v18;
                                        } else {
                                            f32 t13 = __builtin_fabsf(v18 - f0);
                                            u32 m20;
                                            f32 m18;
                                            f32 m19;
                                            if (t13 < v14) {
                                                m20 = 0x2;
                                                m18 = f0;
                                                m19 = t13;
                                            } else {
                                                u32 v19 = (u32)self->mUnk9B;
                                                u32 m17;
                                                f32 m15;
                                                f32 m16;
                                                if (v19 != 0) {
                                                    f32 v20 = self->mUnk5C;
                                                    u32 m14;
                                                    f32 m13;
                                                    if (v20 >= f0) {
                                                        m14 = 0x3;
                                                        m13 = f0;
                                                    } else {
                                                        f32 t14 = __builtin_fabsf(v20 - f0);
                                                        u32 m12;
                                                        if (t14 < v14) {
                                                            m12 = 0x3;
                                                        } else {
                                                            m12 = 0x4;
                                                        }
                                                        m14 = m12;
                                                        m13 = t14;
                                                    }
                                                    m17 = m14;
                                                    m15 = m13;
                                                    m16 = v20;
                                                } else {
                                                    m17 = 0x4;
                                                    m15 = f0;
                                                    m16 = t13;
                                                }
                                                m20 = m17;
                                                m18 = m15;
                                                m19 = m16;
                                            }
                                            m23 = m20;
                                            m21 = m18;
                                            m22 = m19;
                                        }
                                        m26 = m23;
                                        m24 = m21;
                                        m25 = m22;
                                    }
                                    m29 = m26;
                                    m27 = m24;
                                    m28 = m25;
                                }
                                m33 = m29;
                                m30 = m27;
                                m31 = v14;
                                m32 = m28;
                            }
                            m72 = m33;
                            m69 = m30;
                            m70 = m31;
                            m71 = m32;
                        } else {
                            f32 t15 = __builtin_fabsf(v12 - f0);
                            f32 v21 = G_71013BEF18;
                            u32 m67;
                            f32 m64;
                            f32 m65;
                            f32 m66;
                            if (!(t15 < v21)) {
                                m67 = 0x0;
                                m64 = f0;
                                m65 = t15;
                                m66 = v21;
                            } else {
                                f32 v22 = self->mUnk54;
                                u32 m62;
                                f32 m59;
                                f32 m60;
                                f32 m61;
                                if (v22 >= f0) {
                                    m62 = 0x1;
                                    m59 = f0;
                                    m60 = v22;
                                    m61 = v21;
                                } else {
                                    f32 t16 = __builtin_fabsf(v22 - f0);
                                    f32 v23 = G_71013BEC88;
                                    u32 m58;
                                    f32 m56;
                                    f32 m57;
                                    if (t16 < v23) {
                                        m58 = 0x1;
                                        m56 = f0;
                                        m57 = t16;
                                    } else {
                                        u32 v24 = (u32)self->mUnk9A;
                                        u32 m55;
                                        f32 m53;
                                        f32 m54;
                                        if (v24 == 0) {
                                            u32 v25 = (u32)self->mUnk9B;
                                            u32 m40;
                                            f32 m38;
                                            f32 m39;
                                            if (v25 != 0) {
                                                f32 v26 = self->mUnk5C;
                                                u32 m37;
                                                f32 m36;
                                                if (v26 >= f0) {
                                                    m37 = 0x3;
                                                    m36 = f0;
                                                } else {
                                                    f32 t17 = __builtin_fabsf(v26 - f0);
                                                    u32 m35;
                                                    if (t17 < v23) {
                                                        m35 = 0x3;
                                                    } else {
                                                        m35 = 0x4;
                                                    }
                                                    m37 = m35;
                                                    m36 = t17;
                                                }
                                                m40 = m37;
                                                m38 = m36;
                                                m39 = v26;
                                            } else {
                                                m40 = 0x4;
                                                m38 = f0;
                                                m39 = t16;
                                            }
                                            m55 = m40;
                                            m53 = m38;
                                            m54 = m39;
                                        } else {
                                            f32 v27 = self->mUnk58;
                                            u32 m52;
                                            f32 m50;
                                            f32 m51;
                                            if (v27 >= f0) {
                                                m52 = 0x2;
                                                m50 = f0;
                                                m51 = v27;
                                            } else {
                                                f32 t18 = __builtin_fabsf(v27 - f0);
                                                u32 m49;
                                                f32 m47;
                                                f32 m48;
                                                if (t18 < v23) {
                                                    m49 = 0x2;
                                                    m47 = f0;
                                                    m48 = t18;
                                                } else {
                                                    u32 v28 = (u32)self->mUnk9B;
                                                    u32 m46;
                                                    f32 m44;
                                                    f32 m45;
                                                    if (v28 != 0) {
                                                        f32 v29 = self->mUnk5C;
                                                        u32 m43;
                                                        f32 m42;
                                                        if (v29 >= f0) {
                                                            m43 = 0x3;
                                                            m42 = f0;
                                                        } else {
                                                            f32 t19 = __builtin_fabsf(v29 - f0);
                                                            u32 m41;
                                                            if (t19 < v23) {
                                                                m41 = 0x3;
                                                            } else {
                                                                m41 = 0x4;
                                                            }
                                                            m43 = m41;
                                                            m42 = t19;
                                                        }
                                                        m46 = m43;
                                                        m44 = m42;
                                                        m45 = v29;
                                                    } else {
                                                        m46 = 0x4;
                                                        m44 = f0;
                                                        m45 = t18;
                                                    }
                                                    m49 = m46;
                                                    m47 = m44;
                                                    m48 = m45;
                                                }
                                                m52 = m49;
                                                m50 = m47;
                                                m51 = m48;
                                            }
                                            m55 = m52;
                                            m53 = m50;
                                            m54 = m51;
                                        }
                                        m58 = m55;
                                        m56 = m53;
                                        m57 = m54;
                                    }
                                    m62 = m58;
                                    m59 = m56;
                                    m60 = v23;
                                    m61 = m57;
                                }
                                m67 = m62;
                                m64 = m59;
                                m65 = m60;
                                m66 = m61;
                            }
                            m72 = m67;
                            m69 = m64;
                            m70 = m65;
                            m71 = m66;
                        }
                        m77 = m72;
                        m74 = m69;
                        m75 = m70;
                        m76 = m71;
                    }
                    return (u64)m77;
                } else {
                    return Fn_Classifier1ED510_Classify(self, self, v1, f0);
                }
            }
        }
    }
}
