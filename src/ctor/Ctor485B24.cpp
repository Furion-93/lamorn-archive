// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100485DE0(void*, u64, u64, f32) __asm__("Fn_7100485DE0");
u64 Fn_71007B5458(u64, u64) __asm__("Fn_71007B5458");
u64 Fn_Component4110E8_Start(u64, u64, f32) __asm__("_ZN15Component4110E85StartEP11EntityWorldf");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_LinkedValueOwner_UpdateLinkedValue(u64, u64) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");

struct Obj485B24 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100485B24(Obj485B24* self, u64 a1, u64 a2) __asm__("Fn_7100485B24");

// 0x7100485B24
u64 Fn_7100485B24(Obj485B24* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    if ((u32)a2 >= 0x2u) {
        if ((u32)a2 != 0x2u) {  // cold
            return (u64)(u64)self;  // cold
        } else {
            u64 v0 = self->mUnk20;
            u64 r0 = Fn_71007B5458(v0, a1);
            if (r0 == 0) {
                return r0;  // warm 1
            } else {
                return Fn_LinkedValueOwner_UpdateLinkedValue(r0, a1);  // warm 1
            }
        }
    } else {
        u64 v1 = self->mUnk20;
        u64 r2 = Fn_7100485DE0((frame + 0x0), a1, v1, 0.0f);
        u32 v2 = (u32)At<u8>(frame, 0xC);
        u64 m79;
        if (v2 == 0) {
            m79 = r2;
        } else {
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>((void*)v3, 0xF0);
            u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
            u64 m11;
            if ((u32)v5 == 0) {
                u64 t0 = (u64)(v4 + (v5 << 2));
                u64 m0;
                if (v4 == t0) {
                    m0 = (u64)(u64)G_71013CE3C0;  // warm 1
                } else {
                    u64 v6 = At<u64>((void*)v3, 0xB0);
                    u64 t1 = (u64)(v4 - v4);
                    u64 t2 = (u64)(v6 + t1);
                    m0 = t2;
                }
                m11 = m0;
            } else {
                u64 t3 = (u64)(v5 << 2);
                u64 m4;
                u64 l0 = v4;
                u64 l1 = t3;
                for (;;) {
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0x228A335Du) {
                        u64 t4 = (u64)&((f32*)(v4))[v5];
                        if (l0 == t4) {
                            m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                            break;
                        } else {
                            u64 v8 = At<u64>((void*)v3, 0xB0);
                            u64 t5 = (u64)(l0 - v4);
                            u64 t6 = (u64)(v8 + t5);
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
            u32 v9 = At<u32>((void*)m11, 0x0);
            u64 m72;
            if ((u32)(v9 + 0x1u) == 0) {
                m72 = r2;
            } else {
                u64 t8 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                u64 v10 = At<u64>((void*)t10, 0x0);
                u64 m65;
                if (v10 == 0) {
                    m65 = r2;
                } else {
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    u64 m58;
                    if (v11 != v9) {
                        m58 = r2;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                        u32 t11 = (u32)(v12 & 0x6u);
                        u64 m51;
                        if (t11 != 0x2u) {
                            m51 = r2;
                        } else {
                            u64 v13 = At<u64>((void*)v10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u64 r3 = ((u64 (*)(u64))v14)(v10);
                            u64 m44;
                            if ((u32)r3 != 0x228A335Du) {
                                m44 = r3;
                            } else {
                                Fn_LinkedValueOwner_UpdateLinkedValue(v10, a1);
                                f32 v15 = At<f32>(frame, 0x0);
                                f32 v16 = At<f32>(frame, 0x4);
                                f32 t12 = v15 * v15;
                                f32 t13 = __builtin_elementwise_fma(v16, v16, t12);
                                f32 v17 = At<f32>(frame, 0x8);
                                f32 t14 = __builtin_elementwise_fma(v17, v17, t13);
                                v4f m15;
                                f32 m18;
                                if (!(t14 > 0.0f)) {
                                    m15 = vsetq_lane_f32(v17, vdupq_n_f32(0), 0);  // warm 1
                                    m18 = 0.0f;  // warm 1
                                } else {
                                    v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v18 = At<f64>(G_71013BF2E0, 0);
                                    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
                                    v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                                    v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                    f32 t25 = t14 * vgetq_lane_f32(t24, 0);
                                    m15 = t24;
                                    m18 = t25;
                                }
                                u64 v19 = (u64)(s32)At<u32>((void*)v10, 0x100);
                                u64 v20 = At<u64>((void*)v10, 0xF8);
                                u64 t27 = (u64)&((Elem10*)((u8*)v20))[v19];
                                u64 v21 = At<u64>((void*)t27, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x0);
                                u64 v23 = At<u64>((void*)v22, 0x60);
                                Floats3f r5 = ((Floats3f (*)(u64, u64, f32, f32))v23)(v21, a1, t14, vgetq_lane_f32(m15, 0));
                                u64 v24 = self->mUnk30;
                                f32 r6 = Fn_EvaluateCurveRaw((u8*)v24 + 0x1A0, 0x0, m18);
                                u32 v25 = (u32)(s8)At<u8>((void*)v24, 0x1CA);
                                f32 m35;
                                if (v25 == 0x1u) {
                                    f32 v26 = At<f32>((void*)v24, 0x1C0);  // warm 1
                                    f32 t28 = v26 - r6;  // warm 1
                                    f32 v27 = At<f32>((void*)v24, 0x1C4);  // warm 1
                                    f32 t29 = (t28 >= 0.0f) ? v26 : r6;  // warm 1
                                    f32 t30 = t29 - v27;  // warm 1
                                    f32 t31 = (t30 >= 0.0f) ? v27 : t29;  // warm 1
                                    m35 = t31;  // warm 1
                                } else {
                                    f32 m30;
                                    if (v25 == 0x2u) {
                                        f32 v28 = At<f32>((void*)v24, 0x1C4);  // warm 1
                                        f32 v29 = At<f32>((void*)v24, 0x1C0);  // warm 1
                                        f32 t32 = v28 - v29;  // warm 1
                                        f32 m26;  // warm 1
                                        if (!(t32 > 0.0f)) {  // warm 1
                                            m26 = v29;  // warm 1
                                        } else {
                                            f32 t33 = v28 + 1.1920928955078125e-07f;  // warm 1
                                            f32 m22;  // warm 1
                                            if (r6 > t33) {  // warm 1
                                                f32 t34 = r6 - v28;  // warm 1
                                                f32 t35 = t34 / t32;  // warm 1
                                                u32 t36 = (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35);  // warm 1
                                                u32 t37 = (u32)(t36 + 0x1u);  // warm 1
                                                f32 t38 = (f32)(s32)t37;  // warm 1
                                                f32 t39 = __builtin_elementwise_fma(-(t32), t38, r6);  // warm 1
                                                m22 = t39;  // warm 1
                                            } else {
                                                f32 t40 = v29 + -1.1920928955078125e-07f;  // warm 1
                                                f32 m19;  // warm 1
                                                if (!(r6 < t40)) {  // warm 1
                                                    m19 = r6;  // warm 1
                                                } else {
                                                    f32 t41 = r6 - v29;  // warm 1
                                                    f32 t42 = t41 / t32;  // warm 1
                                                    u32 t43 = (u32)(t42 != t42 ? 0 : t42 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t42 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t42);  // warm 1
                                                    u32 t44 = (u32)(((s32)(t43 - 0x0u) < 0) ? -t43 : t43);  // warm 1
                                                    u32 t45 = (u32)(t44 + 0x1u);  // warm 1
                                                    f32 t46 = (f32)(s32)t45;  // warm 1
                                                    f32 t47 = __builtin_elementwise_fma(t32, t46, r6);  // warm 1
                                                    m19 = t47;  // warm 1
                                                }
                                                m22 = m19;  // warm 1
                                            }
                                            m26 = m22;  // warm 1
                                        }
                                        m30 = m26;  // warm 1
                                    } else {
                                        m30 = r6;
                                    }
                                    m35 = m30;
                                }
                                f32 t48 = r5.f0 * m35;
                                u64 r7 = Fn_Component4110E8_Start(v10, a1, t48);
                                m44 = r7;
                            }
                            m51 = m44;
                        }
                        m58 = m51;
                    }
                    m65 = m58;
                }
                m72 = m65;
            }
            m79 = m72;
        }
        return m79;
    }
}
