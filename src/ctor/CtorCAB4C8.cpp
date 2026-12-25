// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_710022553C(u64, u64) __asm__("Fn_710022553C");

struct ObjCAB4C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x13C];
    u32 mUnk164;  // 0x164
    u8 mPad168[0x48];
    f32 mUnk1B0;  // 0x1B0
};

u32 Fn_7100CAB4C8(ObjCAB4C8* self, u64 a1) __asm__("Fn_7100CAB4C8");

// 0x7100CAB4C8
u32 Fn_7100CAB4C8(ObjCAB4C8* self, u64 a1) {
    f32 v0 = self->mUnk1B0;
    u32 v1 = self->mUnk164;
    if ((!(v0 > 0.0f)) ? (u32)(v1 + 0x1u) == 0 : 0) {
        return 0x0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v2, 0xF0);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m11;
        if ((u32)v4 == 0) {
            u64 t0 = (u64)(v3 + (v4 << 2));
            u64 m0;
            if (v3 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v2, 0xB0);
                u64 t1 = (u64)(v3 - v3);
                u64 t2 = (u64)(v5 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v4 << 2);
            u64 m4;
            u64 l0 = v3;
            u64 l1 = t3;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, 0x0);
                if (v6 == 0x5148C30Eu) {
                    u64 t4 = (u64)&((f32*)(v3))[v4];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v7 = At<u64>((void*)v2, 0xB0);
                        u64 t5 = (u64)(l0 - v3);
                        u64 t6 = (u64)(v7 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v8 = At<u32>((void*)m11, 0x0);
        u32 m76;
        if ((u32)(v8 + 0x1u) == 0) {
            m76 = 0x0;
        } else {
            u64 t8 = (u64)((u64)v8 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v9 = At<u64>((void*)t10, 0x0);
            u32 m70;
            if (v9 == 0) {
                m70 = 0x0;
            } else {
                u32 v10 = At<u32>((void*)v9, 0x18);
                u32 m64;
                if (v10 != v8) {
                    m64 = 0x0;
                } else {
                    u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                    u32 t11 = (u32)(v11 & 0x6u);
                    u32 m58;
                    if (t11 != 0x2u) {
                        m58 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v9, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r0 = ((u32 (*)(u64, f32))v13)(v9, v0);
                        u32 m52;
                        if (r0 != 0x5148C30Eu) {
                            m52 = 0x0;
                        } else {
                            u64 v14 = At<u64>((void*)v9, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            u32 r1 = ((u32 (*)(u64))v15)(v9);
                            u32 m46;
                            if (r1 != 0x5148C30Eu) {
                                m46 = 0x0;
                            } else {
                                Floats3f r2 = Fn_710022553C(v9, a1);
                                u32 t12 = __builtin_bit_cast(u32, r2.f0);
                                v4f m28;
                                f32 m26;
                                f32 m29;
                                if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                                    m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                    m26 = 0.0f;  // cold
                                    m29 = 0.0f;  // cold
                                } else {
                                    u32 t13 = __builtin_bit_cast(u32, r2.f2);
                                    v4f m23;
                                    f32 m21;
                                    f32 m24;
                                    if ((u32)(0x7F800000u & (u32)~t13) == 0) {
                                        m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m21 = 0.0f;
                                        m24 = 0.0f;
                                    } else {
                                        f32 t14 = __builtin_elementwise_fma(r2.f0, r2.f0, 0.0f);
                                        f32 v16 = At<f32>(G_71013BE960, 0);
                                        f32 t15 = __builtin_elementwise_fma(r2.f2, r2.f2, t14);
                                        v4f m18;
                                        f32 m16;
                                        f32 m19;
                                        if (!(t15 >= v16)) {
                                            m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m16 = 0.0f;
                                            m19 = 0.0f;
                                        } else {
                                            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r2.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            f64 t17 = __builtin_bit_cast(f64, (u64)t13);
                                            v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                                            v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t16), 1));
                                            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t18)), vdup_n_f32(0));
                                            v4f t22 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                            v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                                            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                                            v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                                            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                                            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                                            v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                                            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                                            v4f t30 = vmulxq_laneq_f32(t19, t29, 0);
                                            f32 t31 = vgetq_lane_f32(t30, 2);
                                            f32 t32 = vgetq_lane_f32(t30, 1);
                                            m18 = t30;
                                            m16 = t32;
                                            m19 = t31;
                                        }
                                        m23 = m18;
                                        m21 = m16;
                                        m24 = m19;
                                    }
                                    m28 = m23;
                                    m26 = m21;
                                    m29 = m24;
                                }
                                u32 t33 = __builtin_bit_cast(u32, vgetq_lane_f32(m28, 0));
                                u32 m40;
                                if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                                    m40 = 0x0;
                                } else {
                                    u32 t34 = __builtin_bit_cast(u32, m26);
                                    u32 m36;
                                    if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                                        m36 = 0x0;
                                    } else {
                                        u32 t35 = __builtin_bit_cast(u32, m29);
                                        u32 m33;
                                        if ((u32)(0x7F800000u & (u32)~t35) == 0) {
                                            m33 = 0x0;
                                        } else {
                                            f32 t36 = m26 * m26;
                                            f32 t37 = __builtin_elementwise_fma(vgetq_lane_f32(m28, 0), vgetq_lane_f32(m28, 0), t36);
                                            f32 v17 = At<f32>(G_71013BE960, 0);
                                            f32 t38 = __builtin_elementwise_fma(m29, m29, t37);
                                            u32 m30;
                                            if (t38 >= v17) {
                                                m30 = 0x1;
                                            } else {
                                                m30 = 0x0;
                                            }
                                            m33 = m30;
                                        }
                                        m36 = m33;
                                    }
                                    m40 = m36;
                                }
                                m46 = m40;
                            }
                            m52 = m46;
                        }
                        m58 = m52;
                    }
                    m64 = m58;
                }
                m70 = m64;
            }
            m76 = m70;
        }
        return m76;
    }
}
