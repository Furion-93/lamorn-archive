// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_acosf(f32) __asm__("acosf");

struct Obj121D794 {
    u8 mPad0[0x88];
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x10];
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    u8 mPadA8[0x15];
    u8 mUnkBD;  // 0xBD
    u8 mPadBE[0x2];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x7];
    f32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    u8 mPadE8[0x15];
    u8 mUnkFD;  // 0xFD
    u8 mPadFE[0x2];
    u8 mUnk100;  // 0x100
    u8 mPad101[0x7];
    f32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u8 mUnk110;  // 0x110
};

Floats3f Get121D794(Obj121D794* self, f32 f0, f32 f1, f32 f2);

// 0x710121D794
Floats3f Get121D794(Obj121D794* self, f32 f0, f32 f1, f32 f2) {
    u32 v0 = (u32)self->mUnk110;
    f32 v1 = self->mUnk108;
    u32 v2 = (u32)self->mUnkBD;
    u32 v3 = (u32)self->mUnkC0;
    f32 t0 = (v0 == 0x0u) ? -3.4028234663852886e+38f : v1;
    f32 m84;
    f32 m81;
    f32 m82;
    u64 m85;
    if ((v3 != 0x0u) ? v2 == 0x0u : 0) {
        f32 v4 = self->mUnkA0;
        u32 v5 = (u32)self->mUnk100;
        f32 m67;
        f32 m64;
        f32 m65;
        u64 m68;
        if (v5 == 0) {
            f32 m0;
            if (!(v4 > 0.4999999701976776f)) {
                m0 = t0;
            } else {
                f32 v6 = self->mUnk88;
                m0 = v6;
            }
            m67 = m0;
            m64 = 0.4999999701976776f;
            m65 = f2;
            m68 = (u64)(u64)self;
        } else {
            u32 v7 = (u32)self->mUnkFD;
            f32 m59;
            f32 m56;
            f32 m57;
            u64 m60;
            if (v7 != 0) {
                f32 m1;
                if (!(v4 > 0.4999999701976776f)) {
                    m1 = t0;
                } else {
                    f32 v8 = self->mUnk88;
                    m1 = v8;
                }
                m59 = m1;
                m56 = 0.4999999701976776f;
                m57 = f2;
                m60 = (u64)(u64)self;
            } else {
                f32 v9 = self->mUnkE0;
                f32 m51;
                f32 m48;
                f32 m49;
                u64 m52;
                if (!(v4 > 0.4999999701976776f)) {
                    f32 m4;
                    if (v4 > 0.4999999701976776f) {
                        f32 v10 = self->mUnk88;
                        m4 = v10;
                    } else {
                        f32 m2;
                        if (v9 > 0.4999999701976776f) {
                            f32 v11 = self->mUnkC8;
                            m2 = v11;
                        } else {
                            m2 = t0;
                        }
                        m4 = m2;
                    }
                    m51 = m4;
                    m48 = v9;
                    m49 = 0.4999999701976776f;
                    m52 = (u64)(u64)self;
                } else {
                    f32 m43;
                    f32 m40;
                    f32 m41;
                    u64 m44;
                    if (!(v9 > 0.4999999701976776f)) {
                        f32 m7;
                        if (v4 > 0.4999999701976776f) {
                            f32 v12 = self->mUnk88;
                            m7 = v12;
                        } else {
                            f32 m5;
                            if (v9 > 0.4999999701976776f) {
                                f32 v13 = self->mUnkC8;
                                m5 = v13;
                            } else {
                                m5 = t0;
                            }
                            m7 = m5;
                        }
                        m43 = m7;
                        m40 = v9;
                        m41 = 0.4999999701976776f;
                        m44 = (u64)(u64)self;
                    } else {
                        f32 v14 = self->mUnk9C;
                        f32 t1 = v14 * v14;
                        f32 t2 = __builtin_elementwise_fma(v4, v4, t1);
                        f32 v15 = self->mUnkA4;
                        f32 t3 = __builtin_elementwise_fma(v15, v15, t2);
                        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 m8;
                        if (!(t3 > 0.0f)) {
                            m8 = 0.0f;
                        } else {
                            f64 v16 = G_71013BF2E0;
                            v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
                            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t7 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t6)), vdup_n_f32(0));
                            v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(t7, t7)), vdup_n_f32(0));
                            v4f t9 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t6, t8)), vdup_n_f32(0));
                            v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t7, t9)), vdup_n_f32(0));
                            v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t10)), vdup_n_f32(0));
                            v4f t12 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t6, t11)), vdup_n_f32(0));
                            v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t12)), vdup_n_f32(0));
                            f32 t14 = t3 * vgetq_lane_f32(t13, 0);
                            m8 = t14;
                        }
                        f32 v17 = self->mUnkDC;
                        f32 t15 = v17 * v17;
                        f32 t16 = __builtin_elementwise_fma(v9, v9, t15);
                        f32 v18 = self->mUnkE4;
                        f32 v19 = self->mUnk88;
                        f32 t17 = __builtin_elementwise_fma(v18, v18, t16);
                        f32 m35;
                        f32 m32;
                        f32 m33;
                        u64 m36;
                        if (!(t17 > 0.0f)) {
                            m35 = v19;
                            m32 = v9;
                            m33 = v14;
                            m36 = (u64)(u64)self;
                        } else {
                            f32 m27;
                            f32 m24;
                            f32 m25;
                            u64 m28;
                            if (!(m8 > 1.1920928955078125e-07f)) {
                                m27 = v19;
                                m24 = v9;
                                m25 = v14;
                                m28 = (u64)(u64)self;
                            } else {
                                v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t4, 0);
                                f64 v20 = G_71013BF2E0;
                                v4f t19 = vcombine_f32(vget_low_f32(vmaxq_f32(t18, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t20 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t19)), vdup_n_f32(0));
                                v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
                                v4f t22 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t19, t21)), vdup_n_f32(0));
                                v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t22)), vdup_n_f32(0));
                                v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t23)), vdup_n_f32(0));
                                v4f t25 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t19, t24)), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t25)), vdup_n_f32(0));
                                f32 t27 = t17 * vgetq_lane_f32(t26, 0);
                                f32 m19;
                                f32 m16;
                                f32 m17;
                                u64 m20;
                                if (!(t27 > 1.1920928955078125e-07f)) {
                                    m19 = v19;
                                    m16 = v9;
                                    m17 = v14;
                                    m20 = (u64)(u64)self;
                                } else {
                                    f32 t28 = v4 * v9;
                                    f32 t29 = __builtin_elementwise_fma(v14, v17, t28);
                                    f32 t30 = m8 * t27;
                                    f32 t31 = __builtin_elementwise_fma(v15, v18, t29);
                                    f32 t32 = t31 / t30;
                                    f32 t33 = -1.0f - t32;
                                    f32 t34 = (t33 >= 0.0f) ? -1.0f : t32;
                                    f32 t35 = t34 + -1.0f;
                                    f32 t36 = (t35 >= 0.0f) ? 1.0f : t34;
                                    Floats3f r0 = Fn_acosf(t36);
                                    f32 v21 = G_71013BE4D4;
                                    [[gnu::nodebug]] f32 t37 = r0.f0 * v21;
                                    f32 m14;
                                    f32 m13;
                                    if (!(t37 > 90.0f)) {
                                        m14 = v19;
                                        m13 = 90.0f;
                                    } else {
                                        f32 v22 = self->mUnkA0;
                                        f32 v23 = self->mUnkE0;
                                        f32 m11;
                                        if (!(v22 > v23)) {
                                            f32 v24 = self->mUnkC8;
                                            m11 = v24;
                                        } else {
                                            f32 v25 = self->mUnk88;
                                            m11 = v25;
                                        }
                                        m14 = m11;
                                        m13 = v23;
                                    }
                                    m19 = m14;
                                    m16 = m13;
                                    m17 = r0.f2;
                                    m20 = 0x0;
                                }
                                m27 = m19;
                                m24 = m16;
                                m25 = m17;
                                m28 = m20;
                            }
                            m35 = m27;
                            m32 = m24;
                            m33 = m25;
                            m36 = m28;
                        }
                        m43 = m35;
                        m40 = m32;
                        m41 = m33;
                        m44 = m36;
                    }
                    m51 = m43;
                    m48 = m40;
                    m49 = m41;
                    m52 = m44;
                }
                m59 = m51;
                m56 = m48;
                m57 = m49;
                m60 = m52;
            }
            m67 = m59;
            m64 = m56;
            m65 = m57;
            m68 = m60;
        }
        m84 = m67;
        m81 = m64;
        m82 = m65;
        m85 = m68;
    } else {
        u32 v26 = (u32)self->mUnk100;
        f32 m78;
        f32 m77;
        if (v26 == 0) {
            m78 = t0;
            m77 = -3.4028234663852886e+38f;
        } else {
            u32 v27 = (u32)self->mUnkFD;
            f32 m74;
            f32 m73;
            if (v27 != 0) {
                m74 = t0;
                m73 = -3.4028234663852886e+38f;
            } else {
                f32 v28 = self->mUnkE0;
                f32 m71;
                if (!(v28 > 0.4999999701976776f)) {
                    m71 = t0;
                } else {
                    f32 v29 = self->mUnkC8;
                    m71 = v29;
                }
                m74 = m71;
                m73 = 0.4999999701976776f;
            }
            m78 = m74;
            m77 = m73;
        }
        m84 = m78;
        m81 = m77;
        m82 = f2;
        m85 = (u64)(u64)self;
    }
    f32 v30 = G_71013BECC4;
    f32 t38 = m84 + v30;
    return {t38, m81, m82};
}
