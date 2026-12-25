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

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_71007107D4(void*, void*, f32) __asm__("Fn_71007107D4");
u64 Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjD0B7E0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

u64 InitD0B7E0(ObjD0B7E0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100D0B7E0
u64 InitD0B7E0(ObjD0B7E0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u32 v0 = self->mUnk18;
    u32 t0 = (u32)(v0 + 0x1u);
    u64 v1 = self->mUnk08;
    self->mUnk18 = t0;
    u32 v2 = At<u32>((void*)v1, 0xA0);
    u64 v3 = At<u64>(a1, 0x0);
    if (t0 == v2) {
        u64 v4 = At<u64>((void*)v3, 0xA0);
        return ((u64 (*)(void*, void*, u64, u64, u64, u64, u64, u64))v4)(a1, a2, v4, a3, a4, a5, a6, a7);
    } else {
        u64 v5 = At<u64>((void*)v3, 0x70);
        u64 r1 = ((u64 (*)(void*))v5)(a1);
        u64 v6 = At<u64>(a2, 0x6F02B8);
        u64 m53;
        if (v6 == 0) {
            m53 = r1;
        } else {
            u32 v7 = At<u32>((void*)r1, 0x140);
            u64 m46;
            if ((u32)(v7 + 0x1u) == 0) {
                m46 = r1;
            } else {
                u64 t1 = (u64)((u64)v7 & 0x7FFull);
                u64 t2 = (u64)&((u64*)(v6))[t1];
                u64 v8 = At<u64>((void*)t2, 0x10);
                u64 m39;
                if (v8 == 0) {
                    m39 = r1;
                } else {
                    u32 v9 = At<u32>((void*)v8, 0x0);
                    u64 m32;
                    if (v9 != v7) {
                        m32 = r1;
                    } else {
                        u64 v10 = self->mUnk08;
                        At<u32>(loc8, 0x4) = 0x0;
                        f32 v11 = At<f32>((void*)v8, 0x78);
                        f32 v12 = At<f32>((void*)v8, 0x7C);
                        At<f32>(loc8, 0x0) = v11;
                        f32 v13 = At<f32>((void*)v10, 0x90);
                        f32 v14 = At<f32>((void*)v10, 0x94);
                        u64 v15 = At<u64>(a1, 0x0);
                        f32 v16 = At<f32>((void*)v8, 0x80);
                        At<f32>(loc8, 0x8) = v16;
                        u64 v17 = At<u64>((void*)v15, 0x120);
                        f32 t3 = v12 * v13;
                        f32 t4 = __builtin_fabsf(t3);
                        f32 r2 = ((f32 (*)(void*, f32, f32))v17)(a1, t3, v13);
                        f32 t5 = v14 - r2;
                        f32 m13;
                        f32 m16;
                        f32 m15;
                        if (!(t5 > 0.0f)) {
                            m13 = 0.0f;
                            m16 = v11;
                            m15 = v16;
                        } else {
                            u64 v18 = At<u64>(a2, 0x6F0268);
                            u64 v19 = At<u64>((void*)v18, 0x20);
                            f32 m5;
                            f32 m8;
                            f32 m7;
                            if (v19 == 0) {
                                m5 = 0.0f;
                                m8 = v11;
                                m7 = v16;
                            } else {
                                u64 v20 = At<u64>(a1, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0xC0);
                                u64 r3 = ((u64 (*)(void*))v21)(a1);
                                u64 v22 = At<u64>((void*)v19, 0x38);
                                f32 v23 = At<f32>((void*)r3, 0x0);
                                At<u32>(loc14, 0x4) = 0x0;
                                f32 v24 = At<f32>((void*)r3, 0x8);
                                f32 v25 = At<f32>((void*)v22, 0x3C);
                                f32 v26 = At<f32>((void*)v22, 0x44);
                                f32 t6 = v23 - v25;
                                At<f32>(loc14, 0x0) = t6;
                                f32 t7 = v24 - v26;
                                At<f32>(loc14, 0x8) = t7;
                                Floats3f r4 = Fn_SafeNormalized((loc14 + 0x0));
                                u64 v27 = self->mUnk08;
                                f64 v28 = At<f64>((void*)v8, 0x120);
                                f64 v29 = At<f64>((void*)v8, 0x130);
                                f32 v30 = At<f32>((void*)v27, 0x98);
                                f32 t8 = r4.f0 * v30;
                                f32 t9 = r4.f2 * v30;
                                f64 v31 = At<f64>((void*)v8, 0x28);
                                f64 t10 = v31 - v28;
                                f64 v32 = At<f64>((void*)v8, 0x38);
                                f32 t11 = v25 + t8;
                                f32 t12 = v26 + t9;
                                f64 t13 = v32 - v29;
                                f32 t14 = (f32)t10;
                                f32 t15 = (f32)t13;
                                f32 t16 = t11 - t14;
                                f32 t17 = t12 - t15;
                                f32 t18 = t16 * t16;
                                f32 t19 = __builtin_elementwise_fma(t17, t17, t18);
                                v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f32 m1;
                                if (!(t19 > 0.0f)) {
                                    m1 = 0.0f;
                                } else {
                                    f64 v33 = G_71013BF2E0;
                                    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t20, 0);
                                    v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                                    v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                                    v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                                    f32 t30 = t19 * vgetq_lane_f32(t29, 0);
                                    m1 = t30;
                                }
                                f32 t31 = v11 * v11;
                                f32 t32 = __builtin_elementwise_fma(v16, v16, t31);
                                f32 t33 = m1 / t5;
                                f32 m2;
                                if (!(t32 > 0.0f)) {
                                    m2 = 0.0f;
                                } else {
                                    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), t20, 0);
                                    f64 v34 = G_71013BF2E0;
                                    v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(t34, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t36 = vcombine_f32(vrsqrte_f32(vget_low_f32(t35)), vdup_n_f32(0));
                                    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                                    v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                                    v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t40)), vdup_n_f32(0));
                                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                                    f32 t43 = t32 * vgetq_lane_f32(t42, 0);
                                    m2 = t43;
                                }
                                f32 t44 = t33 - m2;
                                f32 t45 = (t44 >= 0.0f) ? m2 : t33;
                                Floats3f r5 = Fn_SafeNormalized((loc8 + 0x0));
                                f32 t46 = r5.f0 * t45;
                                f32 t47 = r5.f1 * t45;
                                f32 t48 = r5.f2 * t45;
                                m5 = t47;
                                m8 = t46;
                                m7 = t48;
                            }
                            m13 = m5;
                            m16 = m8;
                            m15 = m7;
                        }
                        f32 t49 = t4 * 0.0f;
                        f32 t50 = t4 + m13;
                        f32 t51 = t49 + m16;
                        At<f32>(loc14, 0x0) = t51;
                        At<f32>(loc14, 0x4) = t50;
                        f32 t52 = t49 + m15;
                        At<f32>(loc14, 0x8) = t52;
                        u64 r6 = Fn_DirtyVecHolder53E3D4_SetVec((u8*)v8 + 0x10, (loc14 + 0x0));
                        u64 m26;
                        if (!(t5 > 0.0f)) {
                            m26 = r6;
                        } else {
                            u64 v35 = self->mUnk08;
                            f32 v36 = At<f32>((void*)v35, 0x8C);
                            f32 v37 = G_71013BEF24;
                            f32 t53 = v36 * v37;
                            u64 r7 = Fn_71007107D4(a1, a2, t53);
                            m26 = r7;
                        }
                        m32 = m26;
                    }
                    m39 = m32;
                }
                m46 = m39;
            }
            m53 = m46;
        }
        return m53;
    }
}
