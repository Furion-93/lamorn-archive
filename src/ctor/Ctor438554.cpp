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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_71001B9490(u64, u64) __asm__("Fn_71001B9490");
Floats3f Fn_Get438930(u64, u64) __asm__("_Z9Get438930P9Obj438930Ph");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
f32 Fn_ParamSize2A1930(u64, u64, s32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
Floats3f Fn_Segment438B88_Project(void*, void*) __asm__("_ZNK13Segment438B887ProjectERK11Vec3_438B88");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj438554 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get438554(Obj438554* self, u64 a1, u8* a2, u8* a3);

// 0x7100438554
u32 Get438554(Obj438554* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc34[0x9C];
    alignas(16) u8 loc10[0x24];
    alignas(4) u8 loc4[0xC];
    if ((u64)a3 == 0) {
        return 0x0;  // cold
    } else {
        u64 v0 = At<u64>(a2, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x10);
        u64 r0 = ((u64 (*)(void*))v1)(a2);
        Floats3f r1 = Fn_Get438930(a1, r0);
        f32 t0 = __builtin_fabsf(r1.f0);
        f32 t1 = __builtin_fabsf(r1.f1);
        f32 t2 = __builtin_fabsf(r1.f2);
        u32 m116;
        if (((t0 < 0.0625f) ? t1 < 0.0625f : 0) ? t2 < 0.0625f : 0) {
            goto tail0;
        }
        {
            u64 v2 = At<u64>(a3, 0x8);
            Floats3f r2 = Fn_Get438930(a1, v2);
            At<f32>(loc34, 0x0) = r2.f0;
            At<f32>(loc34, 0x4) = r2.f1;
            f32 t3 = __builtin_fabsf(r2.f0);
            At<f32>(loc34, 0x8) = r2.f2;
            f32 m0;
            if (!(t3 < 0.0625f)) {
                m0 = t3;
                goto tail1;
            } else {
                f32 t4 = __builtin_fabsf(r2.f1);
                if (!(t4 < 0.0625f)) {
                    m0 = t4;
                    goto tail1;
                } else {
                    f32 t5 = __builtin_fabsf(r2.f2);
                    if (t5 < 0.0625f) {
                        goto tail0;
                    } else {
                        m0 = t5;
                        goto tail1;
                    }
                }
            }
            tail1:;
            {
                u64 v3 = At<u64>(a2, 0x0);
                At<f32>(loc34, 0x68) = r1.f0;
                u64 v4 = At<u64>((void*)v3, 0x10);
                u64 r3 = ((u64 (*)(void*, f32, f32))v4)(a2, m0, 0.0625f);
                u64 v5 = At<u64>((void*)r3, 0x38);
                u32 v6 = (u32)At<u8>(a3, 0x40);
                u64 m1;
                if (v6 != 0) {
                    m1 = (u64)((u64)a3 + 0x10);
                } else {
                    u64 v7 = At<u64>(a3, 0x8);
                    u64 v8 = At<u64>((void*)v7, 0x38);
                    m1 = v8;
                }
                f32 v9 = At<f32>((void*)m1, 0xC);
                f32 v10 = At<f32>((void*)v5, 0x3C);
                f32 t6 = v9 - v10;
                f32 v11 = At<f32>((void*)m1, 0x2C);
                u64 v12 = At<u64>(a2, 0x0);
                f32 v13 = At<f32>((void*)v5, 0x44);
                u64 v14 = At<u64>((void*)v12, 0x10);
                f32 t7 = v11 - v13;
                u64 r4 = ((u64 (*)(void*, f32, f32, f32))v14)(a2, v13, v11, v10);
                f32 r5 = Fn_ParamSize2A1930(a1, r4, 0x0);
                u64 v15 = At<u64>(a3, 0x8);
                f32 r6 = Fn_ParamSize2A1930(a1, v15, 0x0);
                u64 v16 = self->mUnk08;
                f32 t8 = r5 + r6;
                f32 v17 = At<f32>((void*)v16, 0xC);
                f32 t9 = t8 + v17;
                f32 t10 = __builtin_elementwise_fma(t6, t6, 0.0f);
                f32 t11 = t9 * t9;
                f32 t12 = __builtin_elementwise_fma(t7, t7, t10);
                f32 t13 = t12 - t11;
                if (t13 <= 0.0f) {
                    goto tail0;
                }
                f32 v18 = At<f32>(loc34, 0x68);
                f32 t14 = r2.f1 - r1.f1;
                f32 t15 = r2.f2 - r1.f2;
                f32 t16 = r2.f0 - v18;
                f32 t17 = t14 * 0.0f;
                f32 t18 = t14 * t14;
                f32 t19 = __builtin_elementwise_fma(t16, t6, t17);
                f32 t20 = __builtin_elementwise_fma(t16, t16, t18);
                f32 t21 = __builtin_elementwise_fma(t15, t7, t19);
                f32 t22 = __builtin_elementwise_fma(t15, t15, t20);
                f32 t23 = t21 + t21;
                if (!(t22 > 0.0f)) {
                    goto tail4;  // cold
                } else {
                    if (!(t23 >= 0.0f)) {
                        goto tail4;  // cold
                    } else {
                        goto tail0;
                    }
                }
                tail4:;
                {
                    f32 t24 = __builtin_fabsf(t22);
                    f32 m8;
                    f32 m9;
                    if (t24 < 1.1920928955078125e-07f) {
                        f32 t25 = __builtin_fabsf(t23);
                        if (t25 < 1.1920928955078125e-07f) {
                            goto tail0;
                        } else {
                            f32 t26 = -(t13);
                            f32 t27 = t26 / t23;
                            m8 = t27;
                            m9 = 0.0f;
                            goto tail6;
                        }
                    } else {
                        f32 t28 = t22 * -4.0f;
                        f32 t29 = t13 * t28;
                        f32 t30 = __builtin_elementwise_fma(t23, t23, t29);
                        if (!(t30 >= 0.0f)) {
                            goto tail0;
                        } else {
                            f32 m2;
                            if (!(t30 > 0.0f)) {
                                m2 = 0.0f;
                            } else {
                                v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v19 = G_71013BF2E0;
                                v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t31, 0);
                                v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
                                v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                                v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                                v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                                v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
                                v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                                f32 t41 = t30 * vgetq_lane_f32(t40, 0);
                                m2 = t41;
                            }
                            f32 t42 = 0.5f / t22;
                            f32 t43 = -(t23);
                            f32 t44 = m2 - t23;
                            f32 t45 = t43 - m2;
                            f32 t46 = t42 * t45;
                            f32 t47 = t42 * t44;
                            m8 = t46;
                            m9 = t47;
                            goto tail6;
                        }
                    }
                    tail6:;
                    {
                        f32 m14;
                        if (!(m8 > 0.0f)) {
                            m14 = m9;
                        } else {
                            m14 = m8;
                        }
                        if (m14 < 0.0f) {
                            goto tail0;
                        }
                        f32 v20 = At<f32>((void*)v16, 0x8);
                        if (m14 > v20) {
                            goto tail0;
                        }
                        f32 v21 = At<f32>((void*)v16, 0x10);
                        f32 t48 = __builtin_fabsf(v21);
                        f32 v22 = G_71013BEEAC;
                        if (t48 < v22) {
                            goto tail8;
                        } else {
                            u32 v23 = (u32)At<u8>(a3, 0x40);
                            u64 m15;
                            if (v23 != 0) {
                                m15 = (u64)((u64)a3 + 0x10);
                            } else {
                                u64 v24 = At<u64>(a3, 0x8);
                                u64 v25 = At<u64>((void*)v24, 0x38);
                                m15 = v25;
                            }
                            f32 v26 = At<f32>((void*)m15, 0xC);
                            f32 v27 = At<f32>((void*)m15, 0x1C);
                            f32 v28 = At<f32>((void*)m15, 0x2C);
                            Fn_NormalizedSafe((loc4 + 0x0), (loc34 + 0x0));
                            u64 v29 = At<u64>(loc4, 0x0);
                            f32 v30 = At<f32>(loc4, 0x0);
                            f32 v31 = At<f32>(loc4, 0x4);
                            At<f32>(loc10, 0x0) = v26;
                            At<f32>(loc10, 0x4) = v27;
                            f32 v32 = At<f32>(loc4, 0x8);
                            At<f32>(loc10, 0x8) = v28;
                            At<u64>(loc10, 0xC) = v29;
                            u32 v33 = At<u32>(loc4, 0x8);
                            At<u32>(loc10, 0x14) = v33;
                            f32 t49 = v30 * 100.0f;
                            f32 t50 = v31 * 100.0f;
                            f32 t51 = v32 * 100.0f;
                            f32 t52 = v26 + t49;
                            f32 t53 = v27 + t50;
                            f32 t54 = v28 + t51;
                            At<f32>(loc10, 0x18) = t52;
                            At<f32>(loc10, 0x1C) = t53;
                            At<f32>(loc10, 0x20) = t54;
                            Floats3f r8 = Fn_Segment438B88_Project((loc10 + 0x0), (u8*)v5 + 0x3C);
                            f32 v34 = At<f32>((void*)v5, 0x3C);
                            f32 v35 = At<f32>((void*)v5, 0x40);
                            f32 t55 = r8.f1 - v35;
                            u64 v36 = self->mUnk08;
                            f32 t56 = r8.f0 - v34;
                            f32 v37 = At<f32>((void*)v5, 0x44);
                            f32 t57 = t55 * t55;
                            f32 t58 = r8.f2 - v37;
                            f32 t59 = __builtin_elementwise_fma(t56, t56, t57);
                            f32 v38 = At<f32>((void*)v36, 0x10);
                            f32 t60 = __builtin_elementwise_fma(t58, t58, t59);
                            f32 t61 = v38 * v38;
                            if (!(t60 < t61)) {
                                goto tail8;
                            } else {
                                u64 v39 = At<u64>(a2, 0x0);
                                u64 v40 = At<u64>((void*)v39, 0x10);
                                u64 r9 = ((u64 (*)(void*, f32, f32, f32, f32, f32))v40)(a2, t61, v38, t58, t60, v35);
                                Floats3f r10 = Fn_71001B9490(a1, r9);
                                At<f32>(loc4, 0x0) = r10.f0;
                                At<u32>(loc4, 0x4) = 0x0;
                                At<f32>(loc4, 0x8) = r10.f2;
                                f32 r11 = Fn_Vec3Length((loc4 + 0x0));
                                if (r11 > 1.5f) {
                                    goto tail0;
                                } else {
                                    goto tail8;
                                }
                            }
                        }
                        tail8:;
                        {
                        }
                    }
                }
            }
            m116 = 0x1;
            goto tail11;
        }
        tail0:;
        {
            m116 = 0x0;
        }
        tail11:;
        return m116;
    }
}
