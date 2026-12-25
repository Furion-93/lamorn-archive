// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE848 __asm__("g_71013BE848");
extern const f32 G_71013BEC44 __asm__("g_71013BEC44");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");

struct ObjE06128 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100E06128(ObjE06128* self, u64 a1) __asm__("Fn_7100E06128");

// 0x7100E06128
u64 Fn_7100E06128(ObjE06128* self, u64 a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E70, 0x8);
    u32 v2 = At<u32>(G_71013C2E70, 0x10);
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    At<u32>(frame, 0x10) = v2;
    u64 v3 = (u64)(s32)self->mUnk00;
    u64 m42;
    if ((u32)v3 == 0) {
        m42 = (u64)(u64)self;
    } else {
        v4f t0 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
        f32 v4 = G_71013BEC44;
        f32 v5 = G_71013BE848;
        u64 t1 = (u64)(v3 << 3);
        u64 t2 = (u64)((u64)(u64)((frame + 0x0)) | 0x8ull);
        f32 m9;
        f32 m12;
        f32 m10;
        f32 m13;
        f32 m11;
        v4f l0 = t0;
        f32 l1 = v5;
        f32 l2 = v4;
        f32 l3 = v5;
        f32 l4 = v4;
        f32 l5 = v5;
        u64 l6 = 0x0;
        for (;;) {
            u64 t3 = (u64)((u64)(u64)self + l6);
            u64 v6 = At<u64>((void*)t3, 0x8);
            u32 v7 = At<u32>((void*)v6, 0xC);
            v4f m0;
            f32 m1;
            f32 m2;
            f32 m3;
            f32 m4;
            f32 m5;
            if (v7 == 0x2u) {
                m0 = l0;
                m1 = l1;
                m2 = l2;
                m3 = l3;
                m4 = l4;
                m5 = l5;
            } else {
                f64 v8 = At<f64>((void*)v6, 0xDF0);
                f64 v9 = At<f64>((void*)v6, 0xDF8);
                At<u64>((void*)v6, 0xEF8) = 0x0;
                At<u64>((void*)v6, 0xEF0) = 0x0;
                At<u64>((void*)v6, 0xEE8) = 0x0;
                v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t5 = (f32)v8;
                f32 t6 = (f32)v9;
                v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);
                v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(l0, t8)), vdup_n_f32(0));
                v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0), vreinterpretq_u64_f32(l0), 1));
                f64 v10 = At<f64>((void*)v6, 0xE00);
                v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t7, 1);
                f32 t12 = (f32)v10;
                v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t11, 2);
                u64 v11 = At<u64>(frame, 0x0);
                u64 v12 = At<u64>(frame, 0x8);
                At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t9), 0);
                v4f t14 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), t13);
                v4f t15 = vmaxq_f32(t10, t13);
                u64 t16 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0));
                u64 t17 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t15), 0));
                f32 t18 = vgetq_lane_f32(t14, 2);
                f32 t19 = vgetq_lane_f32(t15, 2);
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0);
                At<f32>((void*)t2, 0x0) = vgetq_lane_f32(t14, 2);
                u64 t20 = (u64)(t16 >> 32);
                f32 t21 = __builtin_bit_cast(f32, (u32)t17);
                f32 t22 = __builtin_bit_cast(f32, (u32)t20);
                u64 t23 = (u64)(t17 >> 32);
                f32 t24 = __builtin_bit_cast(f32, (u32)t23);
                m0 = t9;
                m1 = t19;
                m2 = t22;
                m3 = t21;
                m4 = t18;
                m5 = t24;
            }
            if (t1 != (u64)((u64)l6 + 0x8)) {
                v4f nl0 = m0;
                f32 nl1 = m1;
                f32 nl2 = m2;
                f32 nl3 = m3;
                f32 nl4 = m4;
                f32 nl5 = m5;
                u64 nl6 = (u64)((u64)l6 + 0x8);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m9 = m1;
                m12 = m4;
                m10 = m2;
                m13 = m5;
                m11 = m3;
                break;
            }
        }
        u64 v13 = (u64)(s32)self->mUnk00;
        u64 m39;
        if ((u32)v13 == 0) {
            m39 = (u64)(u64)self;
        } else {
            f32 t25 = m9 + m12;
            u64 t26 = (u64)(v13 << 3);
            f32 t27 = t25 * 0.5f;
            f32 t28 = m10 + m13;
            f32 t29 = t28 * 0.5f;
            f32 v14 = At<f32>(frame, 0x0);
            f64 t30 = (f64)t27;
            f32 t31 = v14 + m11;
            f32 t32 = t31 * 0.5f;
            f64 t33 = (f64)t29;
            f64 t34 = (f64)t32;
            u64 l7 = 0x0;
            for (;;) {
                u64 t35 = (u64)((u64)(u64)self + l7);
                u64 v15 = At<u64>((void*)t35, 0x8);
                u32 v16 = At<u32>((void*)v15, 0xC);
                if (!(v16 == 0x2u)) {
                    At<f64>((void*)v15, 0xEE8) = t34;
                    At<f64>((void*)v15, 0xEF0) = t33;
                    At<f64>((void*)v15, 0xEF8) = t30;
                }
                if (t26 != (u64)((u64)l7 + 0x8)) {
                    l7 = (u64)((u64)l7 + 0x8);
                    continue;
                } else {
                    break;
                }
            }
            u64 v17 = (u64)(s32)self->mUnk00;
            u64 m36;
            if ((u32)v17 == 0) {
                m36 = (u64)(u64)self;
            } else {
                u64 t36 = (u64)(v17 << 3);
                u64 m21;
                f64 l8 = t34;
                f64 l9 = t33;
                f64 l10 = t30;
                f32 l11 = t29;
                f32 l12 = m10;
                f32 l13 = m11;
                f32 l14 = m13;
                u64 l15 = (u64)(u64)self;
                u64 l16 = 0x0;
                for (;;) {
                    u64 t37 = (u64)((u64)(u64)self + l16);
                    u64 v18 = At<u64>((void*)t37, 0x8);
                    u32 v19 = At<u32>((void*)v18, 0xC);
                    u64 m19;
                    if (v19 != 0x1u) {
                        m19 = l15;
                    } else {
                        u64 v20 = At<u64>((void*)v18, 0xF50);
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x10);
                        u64 r0 = ((u64 (*)(u64, u64, u64, f64, f64, f64, f32, f32, f32, f32, f32))v22)(v20, a1, v18, l8, l9, l10, l11, l12, l13, JUNK_S(6), l14);
                        m19 = r0;
                    }
                    if (t36 != (u64)((u64)l16 + 0x8)) {
                        u64 nl15 = m19;
                        u64 nl16 = (u64)((u64)l16 + 0x8);
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        m21 = m19;
                        break;
                    }
                }
                u64 v23 = (u64)(s32)self->mUnk00;
                u64 m31;
                if ((u32)v23 == 0) {
                    m31 = m21;
                } else {
                    u64 t38 = (u64)(v23 << 3);
                    u64 m23;
                    u64 l17 = m21;
                    u64 l18 = 0x0;
                    for (;;) {
                        u64 t39 = (u64)((u64)(u64)self + l18);
                        u64 v24 = At<u64>((void*)t39, 0x8);
                        u32 v25 = At<u32>((void*)v24, 0xC);
                        u64 m22;
                        if ((v25 != 0x0u) ? v25 == 0x3u : 1) {
                            u64 v26 = At<u64>((void*)v24, 0xF50);
                            u64 v27 = At<u64>((void*)v26, 0x0);
                            u64 v28 = At<u64>((void*)v27, 0x10);
                            u64 r1 = ((u64 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v28)(v26, a1, v24, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                            m22 = r1;
                        } else {
                            m22 = l17;
                        }
                        if (t38 != (u64)((u64)l18 + 0x8)) {
                            u64 nl17 = m22;
                            u64 nl18 = (u64)((u64)l18 + 0x8);
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            m23 = m22;
                            break;
                        }
                    }
                    u64 v29 = (u64)(s32)self->mUnk00;
                    if (!((u32)v29 == 0)) {
                        u64 t40 = (u64)((u64)((u64)self + 0x8) + (v29 << 3));
                        u64 l19 = (u64)((u64)self + 0x8);
                        for (;;) {
                            u64 v30 = At<u64>((void*)l19, 0x0);
                            u64 v31 = (u64)(s32)At<u32>((void*)v30, 0x1910);
                            if ((u32)v31 != 0) {
                                f64 v32 = At<f64>((void*)v30, 0xEE8);
                                f32 t41 = (f32)v32;
                                f64 v33 = At<f64>((void*)v30, 0xEF0);
                                f64 v34 = At<f64>((void*)v30, 0xEF8);
                                u64 v35 = At<u64>((void*)v30, 0x1B70);
                                f32 t42 = (f32)v33;
                                f32 t43 = (f32)v34;
                                u64 t44 = (u64)(v35 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0xCu);
                                u64 l20 = v35;
                                for (;;) {
                                    f32 v36 = At<f32>((void*)l20, 0x0);
                                    f32 v37 = At<f32>((void*)l20, 0x4);
                                    f32 t45 = v37 + t42;
                                    f32 t46 = v36 + t41;
                                    At<f32>((void*)l20, 0x0) = t46;
                                    At<f32>((void*)l20, 0x4) = t45;
                                    f32 v38 = At<f32>((void*)l20, 0x8);
                                    f32 t47 = v38 + t43;
                                    At<f32>((void*)l20, 0x8) = t47;
                                    if ((u8*)((u64)l20 + 0xC) == (u8*)t44) {
                                        break;
                                    } else {
                                        l20 = (u64)((u64)l20 + 0xC);
                                        continue;
                                    }
                                }
                            }
                            At<u64>((void*)v30, 0xEE8) = 0x0;
                            At<u64>((void*)v30, 0xEF0) = 0x0;
                            At<u64>((void*)v30, 0xEF8) = 0x0;
                            if ((u8*)((u64)l19 + 0x8) != (u8*)t40) {
                                l19 = (u64)((u64)l19 + 0x8);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m31 = m23;
                }
                m36 = m31;
            }
            m39 = m36;
        }
        m42 = m39;
    }
    return m42;
}
