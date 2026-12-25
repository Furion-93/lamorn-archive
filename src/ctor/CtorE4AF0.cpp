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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_710179F380[] __asm__("g_710179F380");
void Fn_71000E5070(void*, void*, void*, void*, void*) __asm__("Fn_71000E5070");

struct ObjE4AF0 {
    u32 mUnk00;  // 0x00
};

void Fn_71000E4AF0(ObjE4AF0* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) __asm__("Fn_71000E4AF0");

// 0x71000E4AF0
void Fn_71000E4AF0(ObjE4AF0* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    alignas(8) u8 frame[0x70];
    At<u32>(a4, 0x0) = 0x0;
    Fn_71000E5070((u8*)self + 0x1A008, a1, a2, a3, a4);
    u64 v0 = At<u64>(a1, 0x0);
    f64 v1 = At<f64>(a1, 0xC);
    At<u64>(frame, 0x50) = v0;
    At<u64>(frame, 0x5C) = v0;
    f64 t0 = __builtin_bit_cast(f64, v0);
    u32 v2 = At<u32>(a1, 0x14);
    u32 v3 = At<u32>(a1, 0x8);
    At<u32>(frame, 0x58) = v3;
    v4f t1 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t0, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t2 = __builtin_bit_cast(f64, (u64)v2);
    u64 t3 = (u64)((u64)(u64)((frame + 0x50)) | 0x8ull);
    v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0))), 1));
    u64 v4 = At<u64>(frame, 0x50);
    u64 v5 = At<u64>(frame, 0x58);
    At<f64>(frame, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t1), 0);
    v4f t5 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), t4);
    At<f64>(frame, 0x50) = vgetq_lane_f64(vreinterpretq_f64_f32(t5), 0);
    At<f32>((void*)t3, 0x0) = vgetq_lane_f32(t5, 2);
    f32 v6 = At<f32>(a1, 0x24);
    f32 v7 = At<f32>(a1, 0x28);
    f32 v8 = At<f32>(G_71013BEEAC, 0);
    u64 v9 = (u64)(s32)self->mUnk00;
    f32 t6 = __builtin_fabsf(v6);
    f32 t7 = 1.0f / v6;
    f32 t8 = (t6 < v8) ? 0.0f : t7;
    f32 t9 = __builtin_fabsf(v7);
    f32 t10 = 1.0f / v7;
    f32 v10 = At<f32>(a1, 0x2C);
    f32 t11 = (t9 < v8) ? 0.0f : t10;
    f32 t12 = __builtin_fabsf(v10);
    f32 t13 = 1.0f / v10;
    f32 t14 = (t12 < v8) ? 0.0f : t13;
    if (!((u32)v9 == 0)) {
        f64 t15 = __builtin_bit_cast(f64, (u64)v3);
        f32 t16 = __builtin_fabsf(t8);
        f32 t17 = __builtin_fabsf(t11);
        f32 t18 = __builtin_fabsf(t14);
        v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t0, vdupq_n_f64(0), 0))), 1));
        v4f t20 = vmaxq_f32(t19, t4);
        u32 t21 = __builtin_bit_cast(u32, vgetq_lane_f32(t20, 2));
        f64 t22 = __builtin_bit_cast(f64, (u64)t21);
        u64 t23 = (u64)((u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x34u);
        v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1), 1));
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 1);
        f64 l0 = t22;
        v4f l1 = t24;
        u64 l2 = 0x0;
        for (;;) {
            u64 t25 = (u64)((u64)(u64)self + l2);
            u32 v11 = At<u32>(a2, 0x0);
            u32 v12 = At<u32>((void*)t25, 0x4);
            v4f m45;
            if (v12 == v11) {
                m45 = l1;
            } else {
                u64 v13 = At<u64>(frame, 0x50);
                u64 v14 = At<u64>(frame, 0x58);
                u64 v15 = At<u64>((void*)t25, 0xC);
                u64 v16 = At<u64>((void*)t25, 0x14);
                u32 v17 = At<u32>((void*)t25, 0x20);
                f64 v18 = At<f64>((void*)t25, 0x18);
                f64 t26 = __builtin_bit_cast(f64, (u64)v17);
                v4f t27 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0))), 1));
                v4f t28 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), l1));
                v4f t29 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t27));
                v4f t30 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t29), vreinterpretq_u32_f32(t28)));
                v4f t31 = vsetq_lane_f32(0.0f, t30, 3);
                v4f t32 = vextq_f32(t31, t31, 2);
                v4f t33 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t32), vreinterpretq_u32_f32(t30)))), vdup_n_f32(0));
                v4f t34 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t33)), vget_low_u32(vreinterpretq_u32_f32(t33))), vdup_n_u32(0)));
                u32 t35 = __builtin_bit_cast(u32, vgetq_lane_f32(t34, 0));
                v4f m41;
                if (t35 != 0) {
                    m41 = l1;
                } else {
                    f32 v19 = At<f32>(a1, 0x30);
                    f32 v20 = At<f32>(a1, 0x0);
                    f32 m2;
                    f32 m1;
                    v4f m36;
                    if (!(t16 < v8)) {
                        f32 t36 = __builtin_bit_cast(f32, (u32)v15) - v20;
                        f32 t37 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v18)) - v20;
                        f32 t38 = t8 * t36;
                        f32 t39 = t8 * t37;
                        f32 t40 = 0.0f - t38;
                        f32 t41 = v19 - t39;
                        f32 t42 = 0.0f - t39;
                        f32 t43 = (t40 >= 0.0f) ? 0.0f : t38;
                        f32 t44 = (t41 >= 0.0f) ? t39 : v19;
                        f32 t45 = v19 - t38;
                        f32 t46 = (t42 >= 0.0f) ? 0.0f : t39;
                        f32 t47 = (t45 >= 0.0f) ? t38 : v19;
                        f32 t48 = t47;
                        if ((!(t8 < 0.0f)))  // cold
                            t48 = t44;  // cold
                        f32 t49 = t46;
                        if ((!(t8 < 0.0f)))  // cold
                            t49 = t43;  // cold
                        m2 = t49;
                        m1 = t48;
                        goto tail0;
                    }
                    {
                        if (!(v20 < __builtin_bit_cast(f32, (u32)v15))) {
                            if (!(v20 > __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v18)))) {
                                m2 = 0.0f;
                                m1 = v19;
                                goto tail0;
                            }
                        }
                        m36 = l1;
                        goto tail1;
                    }
                    tail0:;
                    {
                        f32 t50 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)), 1);
                        f32 t51 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 1);
                        f32 v21 = At<f32>(a1, 0x4);
                        f32 m5;
                        f32 m4;
                        f32 m8;
                        v4f m30;
                        if (!(t17 < v8)) {
                            f32 t52 = t50 - v21;
                            f32 t53 = t51 - v21;
                            f32 t54 = t11 * t52;
                            f32 t55 = t11 * t53;
                            f32 t56 = m2 - t54;
                            f32 t57 = m1 - t55;
                            f32 t58 = m2 - t55;
                            f32 t59 = (t56 >= 0.0f) ? m2 : t54;
                            f32 t60 = (t57 >= 0.0f) ? t55 : m1;
                            f32 t61 = (t58 >= 0.0f) ? m2 : t55;
                            f32 t62 = m1 - t54;
                            f32 t63 = (t62 >= 0.0f) ? t54 : m1;
                            f32 t64 = (t11 < 0.0f) ? t60 : t63;
                            f32 t65 = (t11 < 0.0f) ? t59 : t61;
                            m5 = t65;
                            m4 = t64;
                            m8 = t60;
                            goto tail2;
                        }
                        {
                            if (!(v21 < t51)) {
                                if (!(v21 > t50)) {
                                    m5 = m2;
                                    m4 = m1;
                                    m8 = t51;
                                    goto tail2;
                                }
                            }
                            m30 = l1;
                            goto tail3;
                        }
                        tail2:;
                        {
                            f32 t66 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 2);
                            f32 t67 = __builtin_bit_cast(f32, v17);
                            f32 v22 = At<f32>(a1, 0x8);
                            f32 m9;
                            f32 m11;
                            f32 m10;
                            f32 m12;
                            f32 m13;
                            f32 m14;
                            v4f m24;
                            if (!(t18 < v8)) {
                                f32 t68 = t67 - v22;
                                f32 t69 = t66 - v22;
                                f32 t70 = t14 * t68;
                                f32 t71 = t14 * t69;
                                f32 t72 = m5 - t70;
                                f32 t73 = m4 - t71;
                                f32 t74 = m5 - t71;
                                f32 t75 = (t72 >= 0.0f) ? m5 : t70;
                                f32 t76 = (t73 >= 0.0f) ? t71 : m4;
                                f32 t77 = (t74 >= 0.0f) ? m5 : t71;
                                f32 t78 = m4 - t70;
                                f32 t79 = (t78 >= 0.0f) ? t70 : m4;
                                f32 t80 = (t14 < 0.0f) ? t76 : t79;
                                f32 t81 = (t14 < 0.0f) ? t75 : t77;
                                m9 = t80;
                                m11 = t81;
                                m10 = t77;
                                m12 = t76;
                                m13 = t70;
                                m14 = t75;
                                goto tail4;
                            }
                            {
                                if (!(v22 < t66)) {
                                    if (!(v22 > t67)) {
                                        m9 = m4;
                                        m11 = m5;
                                        m10 = v22;
                                        m12 = t66;
                                        m13 = t67;
                                        m14 = m8;
                                        goto tail4;
                                    }
                                }
                                m24 = l1;
                                goto tail5;
                            }
                            tail4:;
                            {
                                v4f m18;
                                if ((!(m9 <= 0.0f)) ? m9 < m11 : 1) {
                                    m18 = l1;
                                } else {
                                    u64 v23 = At<u64>((void*)t25, 0x24);
                                    u64 v24 = At<u64>((void*)t25, 0x2C);
                                    u32 v25 = At<u32>((void*)t25, 0x8);
                                    At<u64>(frame, 0x20) = v23;
                                    At<u64>(frame, 0x28) = v24;
                                    u32 v26 = At<u32>((void*)t25, 0x34);
                                    At<u32>(frame, 0x18) = v12;
                                    At<u32>(frame, 0x1C) = v25;
                                    At<u32>(frame, 0x30) = v26;
                                    At<void*>(frame, 0x10) = G_710179F380;
                                    u64 v27 = At<u64>((void*)t25, 0x1C);
                                    At<u64>(frame, 0x44) = v27;
                                    u64 v28 = At<u64>((void*)t25, 0xC);
                                    u64 v29 = At<u64>((void*)t25, 0x14);
                                    At<u64>(frame, 0x34) = v28;
                                    At<u64>(frame, 0x3C) = v29;
                                    u64 v30 = At<u64>(a3, 0x0);
                                    u64 v31 = At<u64>((void*)v30, 0x10);
                                    u64 r1 = ((u64 (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v31)(a3, (frame + 0x10), (u8*)t25 + 0x24, m9, m10, m11, m12, m13, m14, JUNK_S(6), JUNK_S(7));
                                    if (!((((u32)r1 >> 0) & 1) == 0)) {
                                        u64 v32 = (u64)(s32)At<u32>(a4, 0x0);
                                        if (!((s32)(u32)v32 > (s32)0x7Fu)) {
                                            u32 v33 = At<u32>((void*)t25, 0x4);
                                            u64 t82 = (u64)((u64)(u64)a4 + (v32 << 2));
                                            At<u32>((void*)t82, 0x4) = v33;
                                            u32 v34 = At<u32>(a4, 0x0);
                                            u32 t83 = (u32)(v34 + 0x1u);
                                            At<u32>(a4, 0x0) = t83;
                                        }
                                    }
                                    u64 v35 = At<u64>(frame, 0x0);
                                    u64 v36 = At<u64>(frame, 0x8);
                                    m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36)));
                                }
                                m24 = m18;
                            }
                            tail5:;
                            m30 = m24;
                        }
                        tail3:;
                        m36 = m30;
                    }
                    tail1:;
                    m41 = m36;
                }
                m45 = m41;
            }
            if (t23 == (u64)((u64)l2 + 0x34)) {
                break;
            } else {
                v4f nl1 = m45;
                u64 nl2 = (u64)((u64)l2 + 0x34);
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
    }
}
