// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));

struct ObjEF4378 {
    u8 mPad0[0x54];
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0x4];
    f32 mUnk64;  // 0x64
    u8 mPad68[0x32];
    u8 mUnk9A;  // 0x9A
    u8 mUnk9B;  // 0x9B
};

u32 GetEF4378(ObjEF4378* self, f32 f0);

// 0x7100EF4378
u32 GetEF4378(ObjEF4378* self, f32 f0) {
    f32 t0 = __builtin_fabsf(f0);
    f32 v0 = At<f32>(G_71013BEEAC, 0);
    u32 m68;
    f32 m64;
    f32 m65;
    f32 m66;
    if (t0 < v0) {
        m68 = 0x0;
        m64 = f0;
        m65 = t0;
        m66 = v0;
    } else {
        f32 v1 = self->mUnk64;
        u32 m63;
        f32 m60;
        f32 m61;
        f32 m62;
        if (v1 <= f0) {
            f32 v2 = self->mUnk54;
            u32 m27;
            f32 m24;
            f32 m25;
            f32 m26;
            if (v2 >= f0) {
                m27 = 0x1;
                m24 = f0;
                m25 = v2;
                m26 = v0;
            } else {
                f32 t1 = __builtin_fabsf(v2 - f0);
                f32 v3 = At<f32>(G_71013BEC88, 0);
                u32 m23;
                f32 m21;
                f32 m22;
                if (t1 < v3) {
                    m23 = 0x1;
                    m21 = f0;
                    m22 = t1;
                } else {
                    u32 v4 = (u32)self->mUnk9A;
                    u32 m20;
                    f32 m18;
                    f32 m19;
                    if (v4 == 0) {
                        u32 v5 = (u32)self->mUnk9B;
                        u32 m5;
                        f32 m3;
                        f32 m4;
                        if (v5 != 0) {
                            f32 v6 = self->mUnk5C;  // warm 1
                            u32 m2;  // warm 1
                            f32 m1;  // warm 1
                            if (v6 >= f0) {  // warm 1
                                m2 = 0x3;  // cold
                                m1 = f0;  // cold
                            } else {  // warm 1
                                f32 t2 = __builtin_fabsf(v6 - f0);  // cold
                                u32 m0;  // cold
                                if (t2 < v3) {  // cold
                                    m0 = 0x3;  // cold
                                } else {
                                    m0 = 0x4;  // cold
                                }
                                m2 = m0;  // cold
                                m1 = t2;  // cold
                            }
                            m5 = m2;  // warm 1
                            m3 = m1;  // warm 1
                            m4 = v6;  // warm 1
                        } else {
                            m5 = 0x4;
                            m3 = f0;
                            m4 = t1;
                        }
                        m20 = m5;
                        m18 = m3;
                        m19 = m4;
                    } else {
                        f32 v7 = self->mUnk58;
                        u32 m17;
                        f32 m15;
                        f32 m16;
                        if (v7 >= f0) {
                            m17 = 0x2;
                            m15 = f0;
                            m16 = v7;
                        } else {
                            f32 t3 = __builtin_fabsf(v7 - f0);
                            u32 m14;
                            f32 m12;
                            f32 m13;
                            if (t3 < v3) {
                                m14 = 0x2;
                                m12 = f0;
                                m13 = t3;
                            } else {
                                u32 v8 = (u32)self->mUnk9B;
                                u32 m11;
                                f32 m9;
                                f32 m10;
                                if (v8 != 0) {
                                    f32 v9 = self->mUnk5C;  // cold
                                    u32 m8;  // cold
                                    f32 m7;  // cold
                                    if (v9 >= f0) {  // cold
                                        m8 = 0x3;  // cold
                                        m7 = f0;  // cold
                                    } else {
                                        f32 t4 = __builtin_fabsf(v9 - f0);  // cold
                                        u32 m6;  // cold
                                        if (t4 < v3) {  // cold
                                            m6 = 0x3;  // cold
                                        } else {
                                            m6 = 0x4;  // cold
                                        }
                                        m8 = m6;  // cold
                                        m7 = t4;  // cold
                                    }
                                    m11 = m8;  // cold
                                    m9 = m7;  // cold
                                    m10 = v9;  // cold
                                } else {
                                    m11 = 0x4;
                                    m9 = f0;
                                    m10 = t3;
                                }
                                m14 = m11;
                                m12 = m9;
                                m13 = m10;
                            }
                            m17 = m14;
                            m15 = m12;
                            m16 = m13;
                        }
                        m20 = m17;
                        m18 = m15;
                        m19 = m16;
                    }
                    m23 = m20;
                    m21 = m18;
                    m22 = m19;
                }
                m27 = m23;
                m24 = m21;
                m25 = v3;
                m26 = m22;
            }
            m63 = m27;
            m60 = m24;
            m61 = m25;
            m62 = m26;
        } else {
            f32 t5 = __builtin_fabsf(v1 - f0);
            f32 v10 = At<f32>(G_71013BEF18, 0);
            u32 m59;
            f32 m56;
            f32 m57;
            f32 m58;
            if (!(t5 < v10)) {
                m59 = 0x0;
                m56 = f0;
                m57 = t5;
                m58 = v10;
            } else {
                f32 v11 = self->mUnk54;
                u32 m55;
                f32 m52;
                f32 m53;
                f32 m54;
                if (v11 >= f0) {
                    m55 = 0x1;
                    m52 = f0;
                    m53 = v11;
                    m54 = v10;
                } else {
                    f32 t6 = __builtin_fabsf(v11 - f0);
                    f32 v12 = At<f32>(G_71013BEC88, 0);
                    u32 m51;
                    f32 m49;
                    f32 m50;
                    if (t6 < v12) {
                        m51 = 0x1;
                        m49 = f0;
                        m50 = t6;
                    } else {
                        u32 v13 = (u32)self->mUnk9A;
                        u32 m48;
                        f32 m46;
                        f32 m47;
                        if (v13 == 0) {
                            u32 v14 = (u32)self->mUnk9B;
                            u32 m33;
                            f32 m31;
                            f32 m32;
                            if (v14 != 0) {
                                f32 v15 = self->mUnk5C;  // cold
                                u32 m30;  // cold
                                f32 m29;  // cold
                                if (v15 >= f0) {  // cold
                                    m30 = 0x3;  // cold
                                    m29 = f0;  // cold
                                } else {
                                    f32 t7 = __builtin_fabsf(v15 - f0);  // cold
                                    u32 m28;  // cold
                                    if (t7 < v12) {  // cold
                                        m28 = 0x3;  // cold
                                    } else {
                                        m28 = 0x4;  // cold
                                    }
                                    m30 = m28;  // cold
                                    m29 = t7;  // cold
                                }
                                m33 = m30;  // cold
                                m31 = m29;  // cold
                                m32 = v15;  // cold
                            } else {
                                m33 = 0x4;
                                m31 = f0;
                                m32 = t6;
                            }
                            m48 = m33;
                            m46 = m31;
                            m47 = m32;
                        } else {
                            f32 v16 = self->mUnk58;
                            u32 m45;
                            f32 m43;
                            f32 m44;
                            if (v16 >= f0) {
                                m45 = 0x2;
                                m43 = f0;
                                m44 = v16;
                            } else {
                                f32 t8 = __builtin_fabsf(v16 - f0);
                                u32 m42;
                                f32 m40;
                                f32 m41;
                                if (t8 < v12) {
                                    m42 = 0x2;
                                    m40 = f0;
                                    m41 = t8;
                                } else {
                                    u32 v17 = (u32)self->mUnk9B;
                                    u32 m39;
                                    f32 m37;
                                    f32 m38;
                                    if (v17 != 0) {
                                        f32 v18 = self->mUnk5C;  // cold
                                        u32 m36;  // cold
                                        f32 m35;  // cold
                                        if (v18 >= f0) {  // cold
                                            m36 = 0x3;  // cold
                                            m35 = f0;  // cold
                                        } else {
                                            f32 t9 = __builtin_fabsf(v18 - f0);  // cold
                                            u32 m34;  // cold
                                            if (t9 < v12) {  // cold
                                                m34 = 0x3;  // cold
                                            } else {
                                                m34 = 0x4;  // cold
                                            }
                                            m36 = m34;  // cold
                                            m35 = t9;  // cold
                                        }
                                        m39 = m36;  // cold
                                        m37 = m35;  // cold
                                        m38 = v18;  // cold
                                    } else {
                                        m39 = 0x4;
                                        m37 = f0;
                                        m38 = t8;
                                    }
                                    m42 = m39;
                                    m40 = m37;
                                    m41 = m38;
                                }
                                m45 = m42;
                                m43 = m40;
                                m44 = m41;
                            }
                            m48 = m45;
                            m46 = m43;
                            m47 = m44;
                        }
                        m51 = m48;
                        m49 = m46;
                        m50 = m47;
                    }
                    m55 = m51;
                    m52 = m49;
                    m53 = v12;
                    m54 = m50;
                }
                m59 = m55;
                m56 = m52;
                m57 = m53;
                m58 = m54;
            }
            m63 = m59;
            m60 = m56;
            m61 = m57;
            m62 = m58;
        }
        m68 = m63;
        m64 = m60;
        m65 = m61;
        m66 = m62;
    }
    return m68;
}
