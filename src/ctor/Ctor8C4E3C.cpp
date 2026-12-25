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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
Floats3f Fn_ProjectOnPlane(void*, void*) __asm__("_Z14ProjectOnPlanePK6Plane4PK9PlaneVec3");

struct Obj8C4E3C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0xC];
    u8 mUnk3C;  // 0x3C
};

u32 Init8C4E3C(Obj8C4E3C* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x71008C4E3C
u32 Init8C4E3C(Obj8C4E3C* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 loc10[0x50];
    alignas(16) u8 loc0[0x10];
    u64 v0 = At<u64>(G_71013BFA88, 0);
    u32 v1 = At<u32>(G_71013BFA88, 0x8);
    u64 v2 = self->mUnk18;
    At<u64>(loc10, 0x0) = v0;
    At<u32>(loc10, 0x8) = v1;
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x30);
    ((void (*)(u64, u64, u32, void*))v4)(v2, a1, 0x0, (loc10 + 0x0));
    f32 v5 = At<f32>(loc10, 0x0);
    f32 v6 = At<f32>(loc10, 0x4);
    f32 v7 = At<f32>(self, 0x30);
    f32 v8 = At<f32>(self, 0x34);
    f32 t0 = v6 * v8;
    u64 v9 = At<u64>(self, 0x30);
    f32 v10 = At<f32>(loc10, 0x8);
    At<u64>(loc0, 0x0) = v9;
    u32 v11 = At<u32>(self, 0x38);
    f32 t1 = __builtin_elementwise_fma(v5, v7, t0);
    f32 v12 = At<f32>(self, 0x38);
    At<u32>(loc0, 0x8) = v11;
    f32 v13 = At<f32>(loc0, 0x0);
    f32 v14 = At<f32>(loc0, 0x4);
    f32 v15 = At<f32>(loc0, 0x8);
    f32 t2 = __builtin_elementwise_fma(v10, v12, t1);
    f32 v16 = At<f32>(a4, 0x8);
    f32 v17 = At<f32>(a4, 0x0);
    f32 v18 = At<f32>(a4, 0x4);
    f32 t3 = v14 * v18;
    f32 t4 = __builtin_elementwise_fma(v13, v17, t3);
    f32 t5 = __builtin_elementwise_fma(v15, v16, t4);
    At<f32>(loc0, 0xC) = t2;
    f32 t6 = t5 - t2;
    u32 m69;
    f32 m61;
    f32 m62;
    f32 m63;
    f32 m64;
    if (!(t6 > 0.0f)) {
        u32 v19 = (u32)self->mUnk3C;
        u32 m58;
        f32 m50;
        f32 m51;
        f32 m52;
        f32 m53;
        if (v19 != 0) {
            m58 = 0x1;
            m50 = v17;
            m51 = v18;
            m52 = v16;
            m53 = v13;
        } else {
            f32 v20 = At<f32>(a3, 0x0);
            f32 v21 = At<f32>(a3, 0x4);
            f32 t7 = v14 * v21;
            f32 t8 = __builtin_elementwise_fma(v13, v20, t7);
            f32 v22 = At<f32>(a3, 0x8);
            f32 t9 = __builtin_elementwise_fma(v15, v22, t8);
            u32 m48;
            f32 m40;
            f32 m41;
            f32 m42;
            f32 m43;
            if (!(t9 < 0.0f)) {
                m48 = 0x0;
                m40 = v17;
                m41 = v18;
                m42 = v16;
                m43 = v22;
            } else {
                u32 m38;
                f32 m30;
                f32 m31;
                f32 m32;
                f32 m33;
                if (t6 >= -2.384185791015625e-07f) {
                    f32 t10 = -(v20);
                    f32 t11 = -(v21);
                    At<f32>(a3, 0x0) = t10;
                    At<f32>(a3, 0x4) = t11;
                    f32 t12 = -(v22);
                    At<f32>(a3, 0x8) = t12;
                    m38 = 0x0;
                    m30 = t12;
                    m31 = t11;
                    m32 = v16;
                    m33 = v22;
                } else {
                    u32 m28;
                    f32 m20;
                    f32 m21;
                    f32 m22;
                    f32 m23;
                    if (!(t9 < -2.384185791015625e-07f)) {
                        Floats3f r1 = Fn_ProjectOnPlane((loc0 + 0x0), a4);
                        At<f32>(a4, 0x0) = r1.f0;
                        At<f32>(a4, 0x4) = r1.f1;
                        At<f32>(a4, 0x8) = r1.f2;
                        u64 v23 = self->mUnk28;
                        At<u32>(loc10, 0x2C) = 0x0;
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x28);
                        ((void (*)(u64, u64, u64, void*))v25)(v23, a1, (u64)(u32)a2, (loc10 + 0x2C));
                        f32 v26 = At<f32>(loc10, 0x2C);
                        f32 v27 = At<f32>(a3, 0x0);
                        f32 v28 = At<f32>(a3, 0x4);
                        f32 v29 = At<f32>(a3, 0x8);
                        At<u32>(loc10, 0x28) = 0x0;
                        f32 t13 = v26 * v27;
                        f32 t14 = v26 * v28;
                        f32 t15 = v26 * v29;
                        f32 t16 = v27 - t13;
                        f32 t17 = v28 - t14;
                        f32 t18 = v29 - t15;
                        At<f32>(a3, 0x0) = t16;
                        At<f32>(a3, 0x4) = t17;
                        At<f32>(a3, 0x8) = t18;
                        u64 v30 = self->mUnk20;
                        u64 v31 = At<u64>((void*)v30, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x28);
                        ((void (*)(u64, u64, u64, void*, f32, f32, f32, f32, f32, f32))v32)(v30, a1, (u64)(u32)a2, (loc10 + 0x28), t18, t16, t17, t13, t14, v29);
                        f32 v33 = At<f32>(loc0, 0x0);
                        f32 v34 = At<f32>(loc0, 0x4);
                        f32 v35 = At<f32>(a3, 0x0);
                        f32 v36 = At<f32>(a3, 0x4);
                        f32 v37 = At<f32>(loc10, 0x28);
                        f32 t19 = v37 + 1.0f;
                        f32 v38 = At<f32>(loc0, 0x8);
                        f32 v39 = At<f32>(a3, 0x8);
                        f32 t20 = v34 * v36;
                        f32 t21 = __builtin_elementwise_fma(v33, v35, t20);
                        f32 t22 = __builtin_elementwise_fma(v38, v39, t21);
                        f32 t23 = t19 * t22;
                        f32 t24 = v33 * t23;
                        f32 t25 = v34 * t23;
                        f32 t26 = v38 * t23;
                        f32 t27 = v35 - t24;
                        f32 t28 = v36 - t25;
                        At<f32>(a3, 0x0) = t27;
                        At<f32>(a3, 0x4) = t28;
                        f32 t29 = v39 - t26;
                        At<f32>(a3, 0x8) = t29;
                        m28 = 0x0;
                        m20 = t29;
                        m21 = t28;
                        m22 = v35;
                        m23 = v36;
                    } else {
                        v4f t30 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t30, 0);
                        v4f t32 = vcombine_f32(vrecpe_f32(vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vrecps_f32(vget_low_f32(t32), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vrecps_f32(vget_low_f32(t34), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t35)), vdup_n_f32(0));
                        f32 t37 = t6 * vgetq_lane_f32(t36, 0);
                        f32 t38 = v20 * t37;
                        f32 t39 = __builtin_fabsf(t38);
                        u32 m18;
                        f32 m10;
                        f32 m11;
                        f32 m12;
                        f32 m13;
                        if (!(t39 > 500.0f)) {
                            f32 t40 = v21 * t37;
                            f32 t41 = v22 * t37;
                            f32 t42 = __builtin_fabsf(t40);
                            f32 t43 = __builtin_fabsf(t41);
                            u32 m8;
                            f32 m0;
                            f32 m1;
                            f32 m2;
                            f32 m3;
                            if ((!(t42 > 500.0f)) ? t43 > 500.0f : 1) {
                                m8 = 0x1;
                                m0 = v17;
                                m1 = v18;
                                m2 = v16;
                                m3 = t41;
                            } else {
                                f32 t44 = v17 - t38;
                                f32 t45 = v18 - t40;
                                f32 t46 = v16 - t41;
                                At<f32>(a4, 0x0) = t44;
                                At<f32>(a4, 0x4) = t45;
                                At<f32>(a4, 0x8) = t46;
                                u64 v40 = self->mUnk28;
                                At<u32>(loc10, 0x2C) = 0x0;
                                u64 v41 = At<u64>((void*)v40, 0x0);
                                u64 v42 = At<u64>((void*)v41, 0x28);
                                ((void (*)(u64, u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v42)(v40, a1, (u64)(u32)a2, (loc10 + 0x2C), t44, t45, t46, t41, t38, t40, 500.0f, t43);
                                f32 v43 = At<f32>(loc10, 0x2C);
                                f32 v44 = At<f32>(a3, 0x0);
                                f32 v45 = At<f32>(a3, 0x4);
                                f32 v46 = At<f32>(a3, 0x8);
                                At<u32>(loc10, 0x28) = 0x0;
                                f32 t47 = v43 * v44;
                                f32 t48 = v43 * v45;
                                f32 t49 = v43 * v46;
                                f32 t50 = v44 - t47;
                                f32 t51 = v45 - t48;
                                f32 t52 = v46 - t49;
                                At<f32>(a3, 0x0) = t50;
                                At<f32>(a3, 0x4) = t51;
                                At<f32>(a3, 0x8) = t52;
                                u64 v47 = self->mUnk20;
                                u64 v48 = At<u64>((void*)v47, 0x0);
                                u64 v49 = At<u64>((void*)v48, 0x28);
                                ((void (*)(u64, u64, u64, void*, f32, f32, f32, f32, f32, f32))v49)(v47, a1, (u64)(u32)a2, (loc10 + 0x28), t52, t50, t51, t47, t48, v46);
                                f32 v50 = At<f32>(loc0, 0x0);
                                f32 v51 = At<f32>(loc0, 0x4);
                                f32 v52 = At<f32>(a3, 0x0);
                                f32 v53 = At<f32>(a3, 0x4);
                                f32 v54 = At<f32>(loc10, 0x28);
                                f32 t53 = v54 + 1.0f;
                                f32 v55 = At<f32>(loc0, 0x8);
                                f32 v56 = At<f32>(a3, 0x8);
                                f32 t54 = v51 * v53;
                                f32 t55 = __builtin_elementwise_fma(v50, v52, t54);
                                f32 t56 = __builtin_elementwise_fma(v55, v56, t55);
                                f32 t57 = t53 * t56;
                                f32 t58 = v50 * t57;
                                f32 t59 = v51 * t57;
                                f32 t60 = v55 * t57;
                                f32 t61 = v52 - t58;
                                f32 t62 = v53 - t59;
                                At<f32>(a3, 0x0) = t61;
                                At<f32>(a3, 0x4) = t62;
                                f32 t63 = v56 - t60;
                                At<f32>(a3, 0x8) = t63;
                                m8 = 0x0;
                                m0 = t63;
                                m1 = t62;
                                m2 = v52;
                                m3 = v53;
                            }
                            m18 = m8;
                            m10 = m0;
                            m11 = m1;
                            m12 = m2;
                            m13 = m3;
                        } else {
                            m18 = 0x1;
                            m10 = v17;
                            m11 = v18;
                            m12 = v16;
                            m13 = v22;
                        }
                        m28 = m18;
                        m20 = m10;
                        m21 = m11;
                        m22 = m12;
                        m23 = m13;
                    }
                    m38 = m28;
                    m30 = m20;
                    m31 = m21;
                    m32 = m22;
                    m33 = m23;
                }
                m48 = m38;
                m40 = m30;
                m41 = m31;
                m42 = m32;
                m43 = m33;
            }
            m58 = m48;
            m50 = m40;
            m51 = m41;
            m52 = m42;
            m53 = m43;
        }
        m69 = m58;
        m61 = m50;
        m62 = m51;
        m63 = m52;
        m64 = m53;
    } else {
        m69 = 0x0;
        m61 = v17;
        m62 = v18;
        m63 = v16;
        m64 = v13;
    }
    return m69;
}
