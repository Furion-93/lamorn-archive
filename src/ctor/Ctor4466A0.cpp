// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 3 to Fn_71001A15E4; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710019FF48(u64, void*, void*, u64, u64, u64, u64, u64, u32, u64) __asm__("Fn_710019FF48");
u64 Fn_71001A15E4(u64, void*, u64, u64, u64, u64, u64, u64, f32, u64, u64, u64) __asm__("Fn_71001A15E4");
bool Fn_Init1A2194(u64, void*, u32, u32, f32) __asm__("_Z10Init1A2194P9Obj1A2194mjjf");

struct Obj4466A0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0xBD0];
    u32 mUnkBE4;  // 0xBE4
    u8 mPadBE8[0x20];
    u32 mUnkC08;  // 0xC08
    u8 mPadC0C[0x107];
    u8 mUnkD13;  // 0xD13
};

u32 Fn_71004466A0(Obj4466A0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_71004466A0");

// 0x71004466A0
u32 Fn_71004466A0(Obj4466A0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x29C];
    u32 v0 = self->mUnk10;
    u32 m38;
    if ((u32)(v0 + 0x1u) == 0) {
        m38 = 0x1;
    } else {
        u64 v1 = self->mUnk00;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x0);
        u32 m35;
        u64 v3 = At<u64>((void*)v1, 0x8);
        u64 t0 = (u64)(v2 << 3);
        u8* e0 = (u8*)((u64)((u8*)v3 + (t0)));
        if ((u8*)v3 == e0) {
            m35 = 0x1;
        } else {
            u32 m29;
            u8* l1 = (u8*)(v3);
            for (;;) {
                u64 v4 = At<u64>(l1, 0x0);
                u64 t1 = (u64)(v4 + 0x235F0ull);
                u32 v5 = At<u32>((void*)t1, 0x34);
                if (v5 == v0) {
                    f32 v6 = At<f32>(a1, 0x0);
                    f32 v7 = At<f32>(a1, 0x4);
                    f32 v8 = At<f32>((void*)t1, 0x8);
                    f32 v9 = At<f32>((void*)t1, 0xC);
                    f32 t2 = v6 - v9;
                    f32 v10 = At<f32>(a1, 0x8);
                    f32 v11 = At<f32>((void*)t1, 0x18);
                    f32 v12 = At<f32>((void*)t1, 0x1C);
                    f32 v13 = At<f32>((void*)t1, 0x28);
                    f32 v14 = At<f32>((void*)t1, 0x2C);
                    f32 t3 = v7 - v12;
                    f32 v15 = At<f32>((void*)t1, 0x0);
                    f32 v16 = At<f32>((void*)t1, 0x4);
                    f32 t4 = v10 - v14;
                    f32 v17 = At<f32>((void*)t1, 0x10);
                    f32 v18 = At<f32>((void*)t1, 0x14);
                    u32 v19 = (u32)self->mUnkD13;
                    f32 t5 = t3 * v18;
                    f32 t6 = __builtin_elementwise_fma(v16, t2, t5);
                    f32 t7 = t3 * v17;
                    f32 t8 = __builtin_elementwise_fma(v15, t2, t7);
                    f32 t9 = t3 * v11;
                    f32 t10 = __builtin_elementwise_fma(v8, t2, t9);
                    f32 v20 = At<f32>((void*)t1, 0x20);
                    f32 v21 = At<f32>((void*)t1, 0x24);
                    f32 t11 = __builtin_elementwise_fma(v13, t4, t10);
                    f32 t12 = __builtin_elementwise_fma(v20, t4, t8);
                    f32 t13 = __builtin_elementwise_fma(v21, t4, t6);
                    At<f32>(loc18, 0x230) = t11;
                    At<f32>(loc18, 0x228) = t12;
                    At<f32>(loc18, 0x22C) = t13;
                    u32 m5;
                    u32 m2;
                    if ((!((u32)((u32)a3 & 0x6u) != 0)) || (v19 == 0)) {
                        f32 t15 = t13 + 2.0f;
                        At<f32>(loc18, 0x22C) = t15;
                        m5 = v19;
                    } else {
                        m2 = 0x1;
                        m5 = m2;
                    }
                    u32 v22 = self->mUnkBE4;
                    u32 v23 = self->mUnkC08;
                    u32 t16 = (u32)((m5 != 0x0u) ? 1 : 0);
                    At<u32>(loc18, 0x0) = 0x0;
                    At<u8>(loc18, 0x4) = 0x0;
                    At<u32>(loc18, 0x8) = 0x0;
                    At<u64>(loc18, 0x210) = 0x0;
                    At<u64>(loc18, 0x218) = 0x0;
                    At<void*>(loc18, 0x220) = (loc18 + 0x10);
                    u64 r0 = Fn_710019FF48(v4, (loc18 + 0x0), (loc18 + 0x228), (u64)(u32)a3, (u64)v22, (u64)t16, a4, a5, (u64)v23, 0x1);
                    u32 m24;
                    if ((s32)(u32)r0 < (s32)0x1u) {
                        u32 v24 = self->mUnkBE4;
                        u32 v25 = (u32)self->mUnkD13;
                        u32 v26 = self->mUnkC08;
                        At<u32>(loc0, 0x10) = 0x0;
                        At<u32>(loc0, 0x8) = 0x0;
                        At<u32>(loc0, 0x0) = 0x1;
                        u64 r1 = Fn_71001A15E4(v4, (loc18 + 0x228), (u64)(u32)a3, (u64)v24, (u64)v25, a4, a5, (u64)v26, f0, (u64)At<u32>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
                        u32 m14;
                        if (r1 == 0) {
                            m14 = 0x2;
                        } else {
                            f32 t17 = f0 * f0;
                            u32 v27 = (u32)self->mUnkD13;
                            bool r2 = Fn_Init1A2194(r1, (loc18 + 0x228), (u64)(u32)a3, (u64)v27, t17);
                            u32 m10;
                            if (!r2) {
                                m10 = 0x2;
                            } else {
                                u64 v28 = At<u64>((void*)r1, 0x150);
                                f32 v29 = At<f32>((void*)r1, 0x50);
                                f32 t18 = __builtin_fabsf(v29);
                                f64 v30 = At<f64>((void*)v28, 0x4);
                                f32 v31 = At<f32>((void*)v28, 0xC);
                                f32 v32 = G_71013BEEAC;
                                f32 m6;
                                if (t18 < v32) {
                                    f32 v33 = At<f32>((void*)r1, 0x64);
                                    m6 = v33;
                                } else {
                                    f32 t19 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)), 1);
                                    f32 v34 = At<f32>((void*)r1, 0x68);
                                    f32 t20 = v31 - v34;
                                    f32 v35 = At<f32>((void*)r1, 0x60);
                                    f32 v36 = At<f32>((void*)r1, 0x64);
                                    f32 t21 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v30)) - v35;
                                    f32 v37 = At<f32>((void*)r1, 0x4C);
                                    f32 t22 = t19 - v36;
                                    f32 t23 = v29 * t22;
                                    f32 v38 = At<f32>((void*)r1, 0x54);
                                    f32 t24 = __builtin_elementwise_fma(t21, v37, t23);
                                    f32 t25 = __builtin_elementwise_fma(t20, v38, t24);
                                    f32 t26 = t25 / v29;
                                    f32 t27 = t19 - t26;
                                    m6 = t27;
                                }
                                u64 v39 = At<u64>((void*)t1, 0x0);
                                u64 v40 = At<u64>((void*)t1, 0x8);
                                u64 v41 = At<u64>((void*)t1, 0x10);
                                u64 v42 = At<u64>((void*)t1, 0x18);
                                u64 v43 = At<u64>((void*)t1, 0x20);
                                u64 v44 = At<u64>((void*)t1, 0x28);
                                v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)), 1);
                                v4f t29 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t30 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t31 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))));
                                v4f t32 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))));
                                v4f t33 = vzip1q_f32(t31, t29);
                                v4f t34 = vzip2q_f32(t31, t29);
                                v4f t35 = vzip1q_f32(t32, t30);
                                v4f t36 = vzip2q_f32(t32, t30);
                                v4f t37 = vmulq_laneq_f32(t33, t28, 0);
                                v4f t38 = vfmaq_laneq_f32(t37, t34, t28, 1);
                                v4f t39 = vfmaq_laneq_f32(t38, t35, vsetq_lane_f32(v31, vdupq_n_f32(0), 0), 0);
                                v4f t40 = vaddq_f32(t36, t39);
                                At<f64>(a2, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0);
                                At<f32>(a2, 0x8) = vgetq_lane_f32(t40, 2);
                                m10 = 0x0;
                            }
                            m14 = m10;
                        }
                        m24 = m14;
                    } else {
                        u64 v45 = At<u64>(loc18, 0x220);
                        f32 v46 = G_71013BEEAC;
                        u64 v47 = At<u64>((void*)v45, 0x0);
                        f32 v48 = At<f32>((void*)v47, 0x50);
                        f32 t41 = __builtin_fabsf(v48);
                        u32 m20;
                        if (t41 < v46) {
                            f32 v49 = At<f32>((void*)v47, 0x64);
                            At<f32>(loc18, 0x22C) = v49;
                            u32 v50 = At<u32>(loc18, 0x230);
                            m20 = v50;
                        } else {
                            f32 v51 = At<f32>(loc18, 0x228);
                            f32 v52 = At<f32>(loc18, 0x22C);
                            f32 v53 = At<f32>((void*)v47, 0x68);
                            f32 v54 = At<f32>((void*)v47, 0x60);
                            f32 v55 = At<f32>((void*)v47, 0x64);
                            f32 t42 = v51 - v54;
                            f32 t43 = v52 - v55;
                            f32 v56 = At<f32>(loc18, 0x230);
                            f32 v57 = At<f32>((void*)v47, 0x4C);
                            f32 t44 = v56 - v53;
                            f32 t45 = v48 * t43;
                            f32 t46 = __builtin_elementwise_fma(t42, v57, t45);
                            f32 v58 = At<f32>((void*)v47, 0x54);
                            u32 t47 = __builtin_bit_cast(u32, v56);
                            f32 t48 = __builtin_elementwise_fma(t44, v58, t46);
                            f32 t49 = t48 / v48;
                            f32 t50 = v52 - t49;
                            At<f32>(loc18, 0x22C) = t50;
                            m20 = t47;
                        }
                        u64 v59 = At<u64>((void*)t1, 0x0);
                        u64 v60 = At<u64>((void*)t1, 0x8);
                        u64 v61 = At<u64>((void*)t1, 0x10);
                        u64 v62 = At<u64>((void*)t1, 0x18);
                        u64 v63 = At<u64>((void*)t1, 0x20);
                        u64 v64 = At<u64>((void*)t1, 0x28);
                        f64 v65 = At<f64>(loc18, 0x228);
                        v4f t51 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))));
                        v4f t52 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))));
                        f64 t53 = __builtin_bit_cast(f64, (u64)m20);
                        v4f t54 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t55 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t56 = vzip1q_f32(t51, t54);
                        v4f t57 = vzip2q_f32(t51, t54);
                        v4f t58 = vzip1q_f32(t52, t55);
                        v4f t59 = vzip2q_f32(t52, t55);
                        v4f t60 = vmulq_laneq_f32(t56, vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0)), 0);
                        v4f t61 = vfmaq_laneq_f32(t60, t57, vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0)), 1);
                        v4f t62 = vfmaq_laneq_f32(t61, t58, vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0)), 0);
                        v4f t63 = vaddq_f32(t59, t62);
                        At<f64>(a2, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t63), 0);
                        At<f32>(a2, 0x8) = vgetq_lane_f32(t63, 2);
                        m24 = 0x0;
                    }
                    u64 v66 = At<u64>(loc18, 0x218);
                    if (v66 != 0) {
                        u64 v67 = At<u64>(G_710182C348, 0x10);
                        u64 v68 = At<u64>(G_710182C348, 0);
                        u64 t64 = (u64)(v66 - v68);
                        u64 t65 = (u64)(t64 >> 17);
                        u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
                        u64 t67 = (u64)((u8*)v67) + t66;
                        u64 v69 = At<u64>((void*)t67, 0x0);
                        u64 v70 = G_710182C368;
                        u64 t68 = (u64)((v69 == 0x0ull) ? v70 : v69);
                        if (t68 == 0) {
                            m29 = m24;
                            break;
                        } else {
                            u64 v71 = At<u64>((void*)t68, 0x0);
                            u64 v72 = At<u64>((void*)v71, 0x30);
                            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v72)(t68, v66, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                            m29 = m24;
                            break;
                        }
                    } else {
                        m29 = m24;
                        break;
                    }
                } else {
                    u8* nl1 = l1 + 0x8;
                    if (nl1 != e0) {
                        l1 = nl1;
                        continue;
                    } else {
                        m29 = 0x1;
                        break;
                    }
                }
            }
            m35 = m29;
        }
        m38 = m35;
    }
    return m38;
}
