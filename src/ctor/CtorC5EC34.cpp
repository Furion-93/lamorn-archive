// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern ENGINE_API u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
Floats3f Fn_71001B9490(u64, u64) __asm__("Fn_71001B9490");

struct ObjC5EC34 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 GetC5EC34(ObjC5EC34* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100C5EC34
u32 GetC5EC34(ObjC5EC34* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x8);
    u32 m108;
    f32 m104;
    f32 m107;
    if (v1 == 0) {
        u32 v2 = (u32)At<u8>((void*)v0, 0x9);  // cold
        u32 m16;  // cold
        f32 m12;  // cold
        f32 m15;  // cold
        if (v2 != 0) {  // cold
            u32 m8;  // cold
            f32 m4;  // cold
            f32 m7;  // cold
            if ((u64)a3 == 0) {  // cold
                m8 = 0x1;  // cold
                m4 = f0;  // cold
                m7 = f3;  // cold
            } else {  // cold
                u64 v3 = At<u64>(a3, 0x8);  // cold
                Floats3f r0 = Fn_71001B9490(a1, v3);  // cold
                f32 t0 = __builtin_fabsf(r0.f0);  // cold
                f32 v4 = At<f32>(G_71013BEE0C, 0);  // cold
                u32 m3;  // cold
                if (!(t0 < v4)) {  // cold
                    m3 = 0x1;  // cold
                } else {  // cold
                    f32 t1 = __builtin_fabsf(r0.f1);
                    u32 m1;
                    if (!(t1 < v4)) {
                        m1 = 0x1;  // cold
                    } else {
                        f32 t2 = __builtin_fabsf(r0.f2);  // cold
                        u32 t3 = (u32)((!(t2 < v4)) ? 1 : 0);  // cold
                        m1 = t3;  // cold
                    }
                    m3 = m1;
                }
                m8 = m3;  // cold
                m4 = v4;  // cold
                m7 = t0;  // cold
            }
            m16 = m8;  // cold
            m12 = m4;  // cold
            m15 = m7;  // cold
        } else {  // cold
            m16 = 0x1;  // cold
            m12 = f0;  // cold
            m15 = f3;  // cold
        }
        m108 = m16;  // cold
        m104 = m12;  // cold
        m107 = m15;  // cold
    } else {
        u64 v5 = At<u64>(a2, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        u64 r1 = ((u64 (*)(void*))v6)(a2);
        Floats3f r2 = Fn_71001B9490(a1, r1);
        f32 t4 = __builtin_fabsf(r2.f0);
        f32 v7 = At<f32>(G_71013BEE0C, 0);
        u32 m100;
        f32 m96;
        f32 m99;
        if (!(t4 < v7)) {
            u64 v8 = self->mUnk08;
            u32 v9 = (u32)At<u8>((void*)v8, 0x9);
            u32 m36;
            f32 m32;
            f32 m35;
            if (v9 != 0) {
                u32 m28;
                f32 m24;
                f32 m27;
                if ((u64)(u64)a3 == 0) {
                    m28 = 0x1;
                    m24 = v7;
                    m27 = t4;
                } else {
                    u64 v10 = At<u64>(a3, 0x8);
                    Floats3f r3 = Fn_71001B9490(a1, v10);
                    f32 t5 = __builtin_fabsf(r3.f0);
                    f32 v11 = At<f32>(G_71013BEE0C, 0);
                    u32 m23;
                    if (!(t5 < v11)) {
                        m23 = 0x1;
                    } else {
                        f32 t6 = __builtin_fabsf(r3.f1);
                        u32 m21;
                        if (!(t6 < v11)) {
                            m21 = 0x1;
                        } else {
                            f32 t7 = __builtin_fabsf(r3.f2);
                            u32 t8 = (u32)((!(t7 < v11)) ? 1 : 0);
                            m21 = t8;
                        }
                        m23 = m21;
                    }
                    m28 = m23;
                    m24 = v11;
                    m27 = t5;
                }
                m36 = m28;
                m32 = m24;
                m35 = m27;
            } else {
                m36 = 0x1;
                m32 = v7;
                m35 = t4;
            }
            m100 = m36;
            m96 = m32;
            m99 = m35;
        } else {
            f32 t9 = __builtin_fabsf(r2.f1);
            u32 m92;
            f32 m88;
            f32 m91;
            if (!(t9 < v7)) {
                u64 v12 = self->mUnk08;
                u32 v13 = (u32)At<u8>((void*)v12, 0x9);
                u32 m56;
                f32 m52;
                f32 m55;
                if (v13 != 0) {
                    u32 m48;
                    f32 m44;
                    f32 m47;
                    if ((u64)(u64)a3 == 0) {
                        m48 = 0x1;
                        m44 = v7;
                        m47 = t4;
                    } else {
                        u64 v14 = At<u64>(a3, 0x8);
                        Floats3f r4 = Fn_71001B9490(a1, v14);
                        f32 t10 = __builtin_fabsf(r4.f0);
                        f32 v15 = At<f32>(G_71013BEE0C, 0);
                        u32 m43;
                        if (!(t10 < v15)) {
                            m43 = 0x1;
                        } else {
                            f32 t11 = __builtin_fabsf(r4.f1);
                            u32 m41;
                            if (!(t11 < v15)) {
                                m41 = 0x1;
                            } else {
                                f32 t12 = __builtin_fabsf(r4.f2);
                                u32 t13 = (u32)((!(t12 < v15)) ? 1 : 0);
                                m41 = t13;
                            }
                            m43 = m41;
                        }
                        m48 = m43;
                        m44 = v15;
                        m47 = t10;
                    }
                    m56 = m48;
                    m52 = m44;
                    m55 = m47;
                } else {
                    m56 = 0x1;
                    m52 = v7;
                    m55 = t4;
                }
                m92 = m56;
                m88 = m52;
                m91 = m55;
            } else {
                f32 t14 = __builtin_fabsf(r2.f2);
                u32 m84;
                f32 m80;
                f32 m83;
                if (t14 < v7) {
                    m84 = 0x0;
                    m80 = v7;
                    m83 = t4;
                } else {
                    u64 v16 = self->mUnk08;
                    u32 v17 = (u32)At<u8>((void*)v16, 0x9);
                    u32 m76;
                    f32 m72;
                    f32 m75;
                    if (v17 != 0) {
                        u32 m68;
                        f32 m64;
                        f32 m67;
                        if ((u64)(u64)a3 == 0) {
                            m68 = 0x1;
                            m64 = v7;
                            m67 = t4;
                        } else {
                            u64 v18 = At<u64>(a3, 0x8);
                            Floats3f r5 = Fn_71001B9490(a1, v18);
                            f32 t15 = __builtin_fabsf(r5.f0);
                            f32 v19 = At<f32>(G_71013BEE0C, 0);
                            u32 m63;
                            if (!(t15 < v19)) {
                                m63 = 0x1;
                            } else {
                                f32 t16 = __builtin_fabsf(r5.f1);
                                u32 m61;
                                if (!(t16 < v19)) {
                                    m61 = 0x1;
                                } else {
                                    f32 t17 = __builtin_fabsf(r5.f2);
                                    u32 t18 = (u32)((!(t17 < v19)) ? 1 : 0);
                                    m61 = t18;
                                }
                                m63 = m61;
                            }
                            m68 = m63;
                            m64 = v19;
                            m67 = t15;
                        }
                        m76 = m68;
                        m72 = m64;
                        m75 = m67;
                    } else {
                        m76 = 0x1;
                        m72 = v7;
                        m75 = t4;
                    }
                    m84 = m76;
                    m80 = m72;
                    m83 = m75;
                }
                m92 = m84;
                m88 = m80;
                m91 = m83;
            }
            m100 = m92;
            m96 = m88;
            m99 = m91;
        }
        m108 = m100;
        m104 = m96;
        m107 = m99;
    }
    return m108;
}
