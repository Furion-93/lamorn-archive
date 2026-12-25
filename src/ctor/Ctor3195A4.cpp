// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj3195A4 {
    u8 mPad0[0x2C];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x170];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x14];
    u32 mUnk1BC;  // 0x1BC
    u8 mPad1C0[0x2E0];
    u64 mUnk4A0;  // 0x4A0
    u8 mPad4A8[0x60];
    u64 mUnk508;  // 0x508
};

u64 Init3195A4(Obj3195A4* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x71003195A4
u64 Init3195A4(Obj3195A4* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = At<u64>(a1, 0x8);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u32 v1 = At<u32>(a2, 0x8);
    u32 v2 = At<u32>(a2, 0xC);
    f32 v3 = At<f32>(a1, 0x58);
    u64 v4 = At<u64>((void*)v0, 0x18);
    u32 t1 = (u32)(v2 - v1);
    f32 t2 = (f32)(s32)t1;
    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
    u32 v5 = At<u32>((void*)v4, 0x8);
    u32 v6 = self->mUnk2C;
    At<u64>(a1, 0x40) = 0x0;
    f32 t3 = (v5 == 0x1u) ? 0.0f : v3;
    At<f32>(a1, 0x84) = t2;
    u32 t4 = (u32)(v6 - v1);
    At<u32>(a1, 0x7C) = t4;
    At<u32>(a1, 0x80) = t1;
    f32 m1;
    f32 m3;
    v4f m4;
    v4f m5;
    if (t1 == 0x1000000u) {
        At<u32>(a1, 0x8C) = 0x0;
        m1 = 0.0f;
        m3 = t2;
        m4 = t0;
        m5 = vsetq_lane_f32(f4, vdupq_n_f32(0), 0);
    } else {
        f32 m0;
        if (t1 == 0) {
            m0 = 1.0f;
        } else {
            m0 = t2;
        }
        u64 v7 = At<u64>(frame, 0x10);
        u64 v8 = At<u64>(frame, 0x18);
        f32 t5 = (f32)(s32)t4;
        f32 t6 = t3 + t5;
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 0);
        v4f t8 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t6 * vgetq_lane_f32(t12, 0);
        f32 t14 = 0.0f - t13;
        f32 t15 = (t14 >= 0.0f) ? 0.0f : t13;
        f32 t16 = t15 + -1.0f;
        f32 t17 = (t16 >= 0.0f) ? 1.0f : t15;
        At<f32>(a1, 0x8C) = t17;
        f32 t18 = t17 * 100.0f;
        m1 = t18;
        m3 = t16;
        m4 = vsetq_lane_f32(t14, vdupq_n_f32(0), 0);
        m5 = t7;
    }
    f32 t19 = __builtin_bit_cast(f32, (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1));
    u32 t20 = (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1);
    f32 t21 = (f32)__builtin_bit_cast(s32, t19);
    At<u32>(a1, 0x88) = t20;
    f32 t22 = m1 - t21;
    At<f32>(a1, 0x90) = t22;
    u32 v9 = At<u32>(a2, 0x0);
    u64 v10 = self->mUnk4A0;
    u64 t23 = (u64)(v10 + ((u64)v9 << 4));
    u64 v11 = At<u64>((void*)t23, 0x8);
    u64 v12 = self->mUnk1A0;
    u64 v13 = At<u64>((void*)v12, 0x150);
    u64 m11;
    if (v13 == 0) {
        m11 = v13;
    } else {
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x48);
        u64 r0 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v15)(v13, a1, (u64)t4, (u8*)v11 + 0x38, t22, t21, m3, vgetq_lane_f32(m4, 0), vgetq_lane_f32(m5, 0));
        m11 = r0;
    }
    u64 v16 = At<u64>((void*)v11, 0x8);
    At<u64>(frame, 0x8) = v16;
    u32 v17 = At<u32>((void*)v11, 0x0);
    u32 t24 = (u32)(v17 - 0x1u);
    f32 t25 = (f32)(s32)t24;
    At<u32>(a1, 0x94) = 0x0;
    At<u32>(a1, 0x98) = t24;
    At<f32>(a1, 0x9C) = t25;
    f32 m14;
    if (v17 == 0x1000001u) {
        At<u32>(a1, 0xA4) = 0x0;
        m14 = 0.0f;
    } else {
        f32 m13;
        if (v17 == 0x1u) {
            m13 = 1.0f;
        } else {
            m13 = t25;
        }
        u64 v18 = At<u64>(frame, 0x10);
        u64 v19 = At<u64>(frame, 0x18);
        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m13, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0);
        v4f t27 = vcombine_f32(vrecpe_f32(vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vrecps_f32(vget_low_f32(t27), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vrecps_f32(vget_low_f32(t29), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t30)), vdup_n_f32(0));
        f32 t32 = 0.0f * vgetq_lane_f32(t31, 0);
        f32 t33 = 0.0f - t32;
        f32 t34 = (t33 >= 0.0f) ? 0.0f : t32;
        f32 t35 = t34 + -1.0f;
        f32 t36 = (t35 >= 0.0f) ? 1.0f : t34;
        At<f32>(a1, 0xA4) = t36;
        f32 t37 = t36 * 100.0f;
        m14 = t37;
    }
    f32 t38 = __builtin_bit_cast(f32, (u32)(m14 != m14 ? 0 : m14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m14));
    u32 t39 = (u32)(m14 != m14 ? 0 : m14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m14);
    f32 t40 = (f32)__builtin_bit_cast(s32, t38);
    At<u32>(a1, 0xA0) = t39;
    f32 t41 = m14 - t40;
    At<f32>(a1, 0xA8) = t41;
    u64 v20 = self->mUnk1A0;
    u64 v21 = At<u64>((void*)v20, 0x2A0);
    u32 m79;
    u64 m76;
    u64 m78;
    if (v21 == 0) {
        u32 v22 = At<u32>((void*)v11, 0x0);
        At<u64>(frame, 0x28) = 0x0;
        m79 = v22;
        m76 = m11;
        m78 = 0x0;
    } else {
        u64 v23 = (u64)(s32)At<u32>((void*)v21, 0x2C);
        At<u64>(frame, 0x28) = v23;
        u32 v24 = self->mUnk1BC;
        u32 v25 = At<u32>(a2, 0x0);
        u32 t42 = (u32)(v24 * (u32)v23);
        u64 v26 = self->mUnk508;
        u32 t43 = (u32)(t42 * v25);
        u64 t44 = (u64)(v26 + ((u64)(s32)t43 << 2));
        u32 v27 = At<u32>((void*)v11, 0x0);
        u32 m73;
        u64 m71;
        if ((((u32)a3 >> 0) & 1) != 0) {
            u32 m43;
            u64 m41;
            if ((s32)v27 < (s32)0x1u) {
                m43 = v27;
                m41 = m11;
            } else {
                u32 m38;
                u64 m35;
                f32 l0 = t41;
                u64 l1 = m11;
                u64 l2 = t44;
                u64 l3 = 0x0;
                for (;;) {
                    u32 v28 = At<u32>(a1, 0x98);
                    f32 m20;
                    if (v28 == 0x1000000u) {
                        At<u32>(a1, 0xA4) = 0x0;
                        m20 = 0.0f;
                    } else {
                        f32 m19;
                        if (v28 == 0) {
                            m19 = 1.0f;
                        } else {
                            f32 v29 = At<f32>(a1, 0x9C);
                            m19 = v29;
                        }
                        u64 v30 = At<u64>(frame, 0x10);
                        u64 v31 = At<u64>(frame, 0x18);
                        f32 t45 = (f32)(s32)(u32)l3;
                        v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0);
                        v4f t47 = vcombine_f32(vrecpe_f32(vget_low_f32(t46)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vrecps_f32(vget_low_f32(t47), vget_low_f32(t46)), vdup_n_f32(0));
                        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t48)), vdup_n_f32(0));
                        v4f t50 = vcombine_f32(vrecps_f32(vget_low_f32(t49), vget_low_f32(t46)), vdup_n_f32(0));
                        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t50)), vdup_n_f32(0));
                        f32 t52 = t45 * vgetq_lane_f32(t51, 0);
                        f32 t53 = 0.0f - t52;
                        f32 t54 = (t53 >= 0.0f) ? 0.0f : t52;
                        f32 t55 = t54 + -1.0f;
                        f32 t56 = (t55 >= 0.0f) ? 1.0f : t54;
                        At<f32>(a1, 0xA4) = t56;
                        f32 t57 = t56 * 100.0f;
                        m20 = t57;
                    }
                    f32 t58 = __builtin_bit_cast(f32, (u32)(m20 != m20 ? 0 : m20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m20));
                    u32 t59 = (u32)(m20 != m20 ? 0 : m20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m20);
                    At<u64>(a1, 0x38) = l2;
                    f32 t60 = (f32)__builtin_bit_cast(s32, t58);
                    At<u32>(a1, 0xA0) = t59;
                    f32 t61 = m20 - t60;
                    At<f32>(a1, 0xA8) = t61;
                    u32 v32 = (u32)(s16)At<u16>((void*)v21, 0x28);
                    u64 m31;
                    if ((s32)v32 < (s32)0x1u) {
                        m31 = l1;
                    } else {
                        u64 m26;
                        f32 l4 = t61;
                        f32 l5 = t60;
                        u64 l6 = l1;
                        u64 l7 = 0x0;
                        u64 l8 = 0x0;
                        for (;;) {
                            u64 v33 = At<u64>((void*)v21, 0x18);
                            u64 t62 = (u64)(v33 + l7);
                            u64 v34 = At<u64>((void*)t62, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x10);
                            Floats2f r1 = ((Floats2f (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v35)(t62, a1, (u64)t4, l2, l4, l5, JUNK_S(2), JUNK_S(3), JUNK_S(4));
                            u64 xj1_0 = JUNK_X(0);
                            u64 v36 = (u64)(s16)At<u16>((void*)v21, 0x28);
                            if ((s64)(u64)((u64)l8 + 0x1) < (s64)v36) {
                                f32 nl4 = r1.f0;
                                f32 nl5 = r1.f1;
                                u64 nl6 = xj1_0;
                                u64 nl7 = (u64)((u64)l7 + 0x18);
                                u64 nl8 = (u64)((u64)l8 + 0x1);
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m26 = xj1_0;
                                break;
                            }
                        }
                        m31 = m26;
                    }
                    u64 v37 = At<u64>(frame, 0x28);
                    u32 t63 = (u32)((u32)l3 + 0x1u);
                    u64 t64 = (u64)(l2 + (v37 << 2));
                    u32 v38 = At<u32>((void*)v11, 0x0);
                    if ((s32)t63 < (s32)v38) {
                        u64 nl1 = m31;
                        u64 nl2 = t64;
                        u64 nl3 = (u64)t63;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m38 = v38;
                        m35 = m31;
                        break;
                    }
                }
                m43 = m38;
                m41 = m35;
            }
            m73 = m43;
            m71 = m41;
        } else {
            u32 m68;
            u64 m66;
            if ((s32)v27 < (s32)0x1u) {
                m68 = v27;
                m66 = m11;
            } else {
                u32 m63;
                u64 m60;
                f32 l9 = t41;
                u64 l10 = m11;
                u64 l11 = t44;
                u64 l12 = 0x0;
                for (;;) {
                    u32 v39 = At<u32>(a1, 0x98);
                    f32 m45;
                    if (v39 == 0x1000000u) {
                        At<u32>(a1, 0xA4) = 0x0;
                        m45 = 0.0f;
                    } else {
                        f32 m44;
                        if (v39 == 0) {
                            m44 = 1.0f;
                        } else {
                            f32 v40 = At<f32>(a1, 0x9C);
                            m44 = v40;
                        }
                        u64 v41 = At<u64>(frame, 0x10);
                        u64 v42 = At<u64>(frame, 0x18);
                        f32 t65 = (f32)(s32)(u32)l12;
                        v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m44, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 0);
                        v4f t67 = vcombine_f32(vrecpe_f32(vget_low_f32(t66)), vdup_n_f32(0));
                        v4f t68 = vcombine_f32(vrecps_f32(vget_low_f32(t67), vget_low_f32(t66)), vdup_n_f32(0));
                        v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t68)), vdup_n_f32(0));
                        v4f t70 = vcombine_f32(vrecps_f32(vget_low_f32(t69), vget_low_f32(t66)), vdup_n_f32(0));
                        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t70)), vdup_n_f32(0));
                        f32 t72 = t65 * vgetq_lane_f32(t71, 0);
                        f32 t73 = 0.0f - t72;
                        f32 t74 = (t73 >= 0.0f) ? 0.0f : t72;
                        f32 t75 = t74 + -1.0f;
                        f32 t76 = (t75 >= 0.0f) ? 1.0f : t74;
                        At<f32>(a1, 0xA4) = t76;
                        f32 t77 = t76 * 100.0f;
                        m45 = t77;
                    }
                    f32 t78 = __builtin_bit_cast(f32, (u32)(m45 != m45 ? 0 : m45 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m45 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m45));
                    u32 t79 = (u32)(m45 != m45 ? 0 : m45 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m45 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m45);
                    At<u64>(a1, 0x38) = l11;
                    f32 t80 = (f32)__builtin_bit_cast(s32, t78);
                    At<u32>(a1, 0xA0) = t79;
                    f32 t81 = m45 - t80;
                    At<f32>(a1, 0xA8) = t81;
                    u32 v43 = (u32)(s16)At<u16>((void*)v21, 0x2A);
                    u64 m56;
                    if ((s32)v43 < (s32)0x1u) {
                        m56 = l10;
                    } else {
                        u64 m51;
                        f32 l13 = t81;
                        f32 l14 = t80;
                        u64 l15 = l10;
                        u64 l16 = 0x0;
                        u64 l17 = 0x0;
                        for (;;) {
                            u64 v44 = At<u64>((void*)v21, 0x20);
                            u64 t82 = (u64)(v44 + l16);
                            u64 v45 = At<u64>((void*)t82, 0x0);
                            u64 v46 = At<u64>((void*)v45, 0x10);
                            Floats2f r2 = ((Floats2f (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v46)(t82, a1, (u64)t4, l11, l13, l14, JUNK_S(2), JUNK_S(3), JUNK_S(4));
                            u64 xj2_0 = JUNK_X(0);
                            u64 v47 = (u64)(s16)At<u16>((void*)v21, 0x2A);
                            if ((s64)(u64)((u64)l17 + 0x1) < (s64)v47) {
                                f32 nl13 = r2.f0;
                                f32 nl14 = r2.f1;
                                u64 nl15 = xj2_0;
                                u64 nl16 = (u64)((u64)l16 + 0x18);
                                u64 nl17 = (u64)((u64)l17 + 0x1);
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                m51 = xj2_0;
                                break;
                            }
                        }
                        m56 = m51;
                    }
                    u64 v48 = At<u64>(frame, 0x28);
                    u32 t83 = (u32)((u32)l12 + 0x1u);
                    u64 t84 = (u64)(l11 + (v48 << 2));
                    u32 v49 = At<u32>((void*)v11, 0x0);
                    if ((s32)t83 < (s32)v49) {
                        u64 nl10 = m56;
                        u64 nl11 = t84;
                        u64 nl12 = (u64)t83;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m63 = v49;
                        m60 = m56;
                        break;
                    }
                }
                m68 = m63;
                m66 = m60;
            }
            m73 = m68;
            m71 = m66;
        }
        m79 = m73;
        m76 = m71;
        m78 = t44;
    }
    u64 m107;
    if ((s32)m79 < (s32)0x1u) {
        m107 = m76;
    } else {
        u64 v50 = At<u64>(frame, 0x8);
        u64 v51 = At<u64>(frame, 0x28);
        u64 t85 = (u64)(v51 << 2);
        u64 m101;
        u64 l18 = m76;
        u64 l19 = (u64)((u64)v50 + 0x34);
        u64 l20 = m78;
        u64 l21 = 0x0;
        for (;;) {
            u32 v52 = At<u32>(a1, 0x98);
            f32 m81;
            if (v52 == 0x1000000u) {
                At<u32>(a1, 0xA4) = 0x0;
                m81 = 0.0f;
            } else {
                f32 m80;
                if (v52 == 0) {
                    m80 = 1.0f;
                } else {
                    f32 v53 = At<f32>(a1, 0x9C);
                    m80 = v53;
                }
                u64 v54 = At<u64>(frame, 0x10);
                u64 v55 = At<u64>(frame, 0x18);
                f32 t86 = (f32)(s32)(u32)l21;
                v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m80, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0);
                v4f t88 = vcombine_f32(vrecpe_f32(vget_low_f32(t87)), vdup_n_f32(0));
                v4f t89 = vcombine_f32(vrecps_f32(vget_low_f32(t88), vget_low_f32(t87)), vdup_n_f32(0));
                v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t89)), vdup_n_f32(0));
                v4f t91 = vcombine_f32(vrecps_f32(vget_low_f32(t90), vget_low_f32(t87)), vdup_n_f32(0));
                v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t91)), vdup_n_f32(0));
                f32 t93 = t86 * vgetq_lane_f32(t92, 0);
                f32 t94 = 0.0f - t93;
                f32 t95 = (t94 >= 0.0f) ? 0.0f : t93;
                f32 t96 = t95 + -1.0f;
                f32 t97 = (t96 >= 0.0f) ? 1.0f : t95;
                At<f32>(a1, 0xA4) = t97;
                f32 t98 = t97 * 100.0f;
                m81 = t98;
            }
            f32 t99 = __builtin_bit_cast(f32, (u32)(m81 != m81 ? 0 : m81 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m81 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m81));
            u32 t100 = (u32)(m81 != m81 ? 0 : m81 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m81 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m81);
            At<u64>(a1, 0x38) = l20;
            f32 t101 = (f32)__builtin_bit_cast(s32, t99);
            At<u32>(a1, 0xA0) = t100;
            f32 t102 = m81 - t101;
            At<f32>(a1, 0xA8) = t102;
            u64 v56 = self->mUnk1A0;
            u64 v57 = At<u64>((void*)v56, 0x138);
            u64 m87;
            if (v57 == 0) {
                m87 = v56;
            } else {
                u64 v58 = At<u64>((void*)v57, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x28);
                ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v59)(v57, a1, (u64)t4, (u8*)l19 - 0x4, t102, t101, JUNK_S(2), JUNK_S(3), JUNK_S(4));
                u64 v60 = self->mUnk1A0;
                u32 v61 = (u32)At<u8>((void*)v60, 0x293);
                u64 m83;
                if (v61 == 0) {
                    m83 = v60;
                } else {
                    f32 v62 = At<f32>((void*)l19, -0x4);
                    At<f32>((void*)l19, 0x0) = v62;
                    u64 v63 = self->mUnk1A0;
                    m83 = v63;
                }
                m87 = m83;
            }
            u64 v64 = At<u64>((void*)m87, 0x140);
            u64 m91;
            if (v64 != 0) {
                u64 v65 = At<u64>((void*)v64, 0x0);  // cold
                u64 v66 = At<u64>((void*)v65, 0x28);  // cold
                ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v66)(v64, a1, (u64)t4, l19, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));  // cold
                u64 v67 = self->mUnk1A0;  // cold
                m91 = v67;  // cold
            } else {
                m91 = m87;
            }
            u64 v68 = At<u64>((void*)m91, 0x148);
            u64 m95;
            if (v68 != 0) {
                u64 v69 = At<u64>((void*)v68, 0x0);
                u64 v70 = At<u64>((void*)v69, 0x28);
                ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v70)(v68, a1, (u64)t4, (u8*)l19 - 0x18, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                u64 v71 = self->mUnk1A0;
                m95 = v71;
            } else {
                m95 = m91;
            }
            u64 v72 = At<u64>((void*)m95, 0x158);
            u64 m98;
            if (v72 == 0) {
                m98 = v72;
            } else {
                u64 v73 = At<u64>((void*)v72, 0x0);
                u64 v74 = At<u64>((void*)v73, 0x48);
                u64 r6 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v74)(v72, a1, (u64)t4, (u8*)l19 - 0x14, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                m98 = r6;
            }
            u32 v75 = At<u32>((void*)v11, 0x0);
            u32 t103 = (u32)((u32)l21 + 0x1u);
            u64 t104 = (u64)(l20 + t85);
            if ((s32)t103 < (s32)v75) {
                u64 nl18 = m98;
                u64 nl19 = (u64)((u64)l19 + 0x44);
                u64 nl20 = t104;
                u64 nl21 = (u64)t103;
                l18 = nl18;
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                continue;
            } else {
                m101 = m98;
                break;
            }
        }
        m107 = m101;
    }
    return m107;
}
