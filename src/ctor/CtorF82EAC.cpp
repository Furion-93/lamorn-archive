// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F83148[] __asm__("g_7100F83148");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
void Fn_71007261CC(void*, void*, u64, void*, void*, void*) __asm__("Fn_71007261CC");
void Fn_7100EECE80(void*, u64) __asm__("Fn_7100EECE80");
u64 Fn_7100EECEB4(void*, void*) __asm__("Fn_7100EECEB4");

struct ObjF82EAC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x36C];
    f32 mUnk438;  // 0x438
    f32 mUnk43C;  // 0x43C
    f32 mUnk440;  // 0x440
    u8 mPad444[0x30];
    f32 mUnk474;  // 0x474
    f32 mUnk478;  // 0x478
    f32 mUnk47C;  // 0x47C
    u8 mUnk480;  // 0x480
    u8 mPad481[0xDB];
    u8 mUnk55C;  // 0x55C
    u8 mPad55D[0x4];
    u8 mUnk561;  // 0x561
    u8 mUnk562;  // 0x562
};

u64 InitF82EAC(ObjF82EAC* self, u8* a1, u8* a2);

// 0x7100F82EAC
u64 InitF82EAC(ObjF82EAC* self, u8* a1, u8* a2) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u32 v0 = At<u32>(a2, 0x0);
    At<u32>(loc38, 0x0) = 0x3F800000;
    At<u32>(loc38, 0x4) = 0x3F800000;
    self->mUnk55C = 0x0;
    Fn_71007261CC(self, a1, (u64)v0, (loc38 + 0x4), (loc38 + 0x0), (u8*)self + 0x55C);
    u32 v1 = self->mUnkC8;
    u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v2 = At<u64>((void*)t2, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x10);
    u64 r1 = ((u64 (*)(u64))v4)(v2);
    f32 v5 = At<f32>(loc38, 0x4);
    At<f32>((void*)v2, 0x334) = v5;
    At<f32>((void*)v2, 0x338) = v5;
    At<f32>((void*)v2, 0x33C) = v5;
    f32 v6 = At<f32>(loc38, 0x0);
    At<f32>((void*)v2, 0x340) = v6;
    self->mUnk480 = 0x0;
    u32 v7 = (u32)self->mUnk55C;
    u64 m86;
    if (v7 != 0) {
        m86 = r1;
    } else {
        u32 v8 = (u32)self->mUnk561;
        u64 m77;
        if (v8 != 0) {
            m77 = r1;
        } else {
            u32 v9 = (u32)self->mUnk562;
            u64 m68;
            if (v9 != 0) {
                m68 = r1;
            } else {
                u64 v10 = self->mUnk20;
                f32 v11 = self->mUnk438;
                u64 v12 = At<u64>((void*)v10, 0x38);
                f32 v13 = At<f32>((void*)v12, 0x4);
                f32 v14 = At<f32>((void*)v12, 0x14);
                f32 v15 = At<f32>((void*)v12, 0x24);
                f32 t3 = v14 * v14;
                f32 t4 = __builtin_elementwise_fma(v13, v13, t3);
                f32 v16 = At<f32>((void*)v12, 0x3C);
                f32 v17 = At<f32>((void*)v12, 0x40);
                f32 t5 = v11 - v16;
                f32 v18 = self->mUnk43C;
                f32 v19 = At<f32>((void*)v12, 0x44);
                f32 t6 = __builtin_elementwise_fma(v15, v15, t4);
                f32 t7 = v18 - v17;
                f32 v20 = self->mUnk440;
                f32 t8 = v20 - v19;
                u32 t9 = __builtin_bit_cast(u32, t6);
                u32 t10 = (u32)(t9 & 0x7F800000u);
                u32 t11 = (u32)(t9 & 0x7FFFFFu);
                f32 m1;
                f32 m0;
                f32 m2;
                if ((t10 == 0x0u) ? t11 == 0x0u : 0) {
                    m1 = 0.0f;
                    m0 = 0.0f;
                    m2 = 0.0f;
                } else {
                    f32 t12 = t7 * v14;
                    f32 t13 = __builtin_elementwise_fma(t5, v13, t12);
                    f32 t14 = __builtin_elementwise_fma(t8, v15, t13);
                    f32 t15 = t14 / t6;
                    f32 t16 = v13 * t15;
                    f32 t17 = v14 * t15;
                    f32 t18 = v15 * t15;
                    m1 = t16;
                    m0 = t17;
                    m2 = t18;
                }
                f32 t19 = t5 - m1;
                u32 t20 = __builtin_bit_cast(u32, t19);
                v4f m24;
                f32 m23;
                f32 m27;
                v4f m25;
                v4f m26;
                f32 m28;
                if ((u32)(0x7F800000u & (u32)~t20) == 0) {
                    m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m23 = 0.0f;  // cold
                    m27 = 0.0f;  // cold
                    m25 = vsetq_lane_f32(t7, vdupq_n_f32(0), 0);  // cold
                    m26 = vsetq_lane_f32(t19, vdupq_n_f32(0), 0);  // cold
                    m28 = v14;  // cold
                } else {
                    f32 t21 = t7 - m0;
                    u32 t22 = __builtin_bit_cast(u32, t21);
                    v4f m16;
                    f32 m15;
                    f32 m19;
                    v4f m17;
                    v4f m18;
                    f32 m20;
                    if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                        m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                        m15 = 0.0f;  // cold
                        m19 = 0.0f;  // cold
                        m17 = vsetq_lane_f32(t21, vdupq_n_f32(0), 0);  // cold
                        m18 = vsetq_lane_f32(t19, vdupq_n_f32(0), 0);  // cold
                        m20 = v14;  // cold
                    } else {
                        f32 t23 = t8 - m2;
                        u32 t24 = __builtin_bit_cast(u32, t23);
                        v4f m9;
                        f32 m8;
                        f32 m12;
                        v4f m10;
                        v4f m11;
                        f32 m13;
                        if ((u32)(0x7F800000u & (u32)~t24) == 0) {
                            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                            m8 = 0.0f;  // cold
                            m12 = 0.0f;  // cold
                            m10 = vsetq_lane_f32(t21, vdupq_n_f32(0), 0);  // cold
                            m11 = vsetq_lane_f32(t19, vdupq_n_f32(0), 0);  // cold
                            m13 = v14;  // cold
                        } else {
                            f32 t25 = t21 * t21;
                            f32 t26 = __builtin_elementwise_fma(t19, t19, t25);
                            f32 v21 = At<f32>(G_71013BE960, 0);
                            f32 t27 = __builtin_elementwise_fma(t23, t23, t26);
                            v4f m4;
                            f32 m3;
                            f32 m7;
                            v4f m5;
                            v4f m6;
                            if (!(t27 >= v21)) {
                                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m3 = 0.0f;
                                m7 = 0.0f;
                                m5 = vsetq_lane_f32(t21, vdupq_n_f32(0), 0);
                                m6 = vsetq_lane_f32(t19, vdupq_n_f32(0), 0);
                            } else {
                                v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 1);
                                f64 t29 = __builtin_bit_cast(f64, (u64)t24);
                                v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                                v4f t31 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t28), 1));
                                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t30)), vdup_n_f32(0));
                                v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                                v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
                                v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                                v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                                v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                                v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
                                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                                v4f t42 = vmulxq_laneq_f32(t31, t41, 0);
                                f32 t43 = vgetq_lane_f32(t42, 2);
                                f32 t44 = vgetq_lane_f32(t42, 1);
                                m4 = t42;
                                m3 = t44;
                                m7 = t43;
                                m5 = t38;
                                m6 = t39;
                            }
                            m9 = m4;
                            m8 = m3;
                            m12 = m7;
                            m10 = m5;
                            m11 = m6;
                            m13 = t26;
                        }
                        m16 = m9;
                        m15 = m8;
                        m19 = m12;
                        m17 = m10;
                        m18 = m11;
                        m20 = m13;
                    }
                    m24 = m16;
                    m23 = m15;
                    m27 = m19;
                    m25 = m17;
                    m26 = m18;
                    m28 = m20;
                }
                self->mUnk474 = vgetq_lane_f32(m24, 0);
                self->mUnk478 = m23;
                self->mUnk480 = 0x1;
                u32 v22 = self->mUnkC8;
                self->mUnk47C = m27;
                u64 m62;
                if ((u32)(v22 + 0x1u) == 0) {
                    m62 = 0x0;  // cold
                } else {
                    u64 t45 = (u64)((u64)v22 & 0x1FFFFull);
                    u64 t47 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t45];
                    u64 v23 = At<u64>((void*)t47, 0x0);
                    u64 m54;
                    if (v23 == 0) {
                        m54 = 0x0;  // cold
                    } else {
                        u32 v24 = At<u32>((void*)v23, 0x18);
                        u64 m46;
                        if (v24 != v22) {
                            m46 = 0x0;  // cold
                        } else {
                            u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                            u32 t48 = (u32)(v25 & 0x6u);
                            u64 m38;
                            if (t48 != 0x2u) {
                                m38 = 0x0;  // cold
                            } else {
                                u64 v26 = At<u64>((void*)v23, 0x0);
                                u64 v27 = At<u64>((void*)v26, 0x10);
                                u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v27)(v23, m23, vgetq_lane_f32(m24, 0), vgetq_lane_f32(m25, 0), vgetq_lane_f32(m26, 0), m27, m28, v15, m2);
                                u64 m31;
                                if ((u32)r2 != 0xBCA078F7u) {
                                    m31 = 0x0;  // cold
                                } else {
                                    m31 = v23;
                                }
                                m38 = m31;
                            }
                            m46 = m38;
                        }
                        m54 = m46;
                    }
                    m62 = m54;
                }
                At<void*>(loc0, 0x0) = self;
                At<void*>(loc0, 0x8) = G_7100F83148;
                At<u64>(loc0, 0x10) = 0x0;
                At<u64>(loc0, 0x18) = 0x0;
                Fn_7100EECE80((u8*)m62 + 0x3C8, 0x1);
                u64 r4 = Fn_7100EECEB4((u8*)m62 + 0x3C8, (loc0 + 0x0));
                m68 = r4;
            }
            m77 = m68;
        }
        m86 = m77;
    }
    return m86;
}
