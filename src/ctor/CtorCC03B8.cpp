// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_71002F8B58(void*, u64, u64) __asm__("Fn_71002F8B58");
Floats4f Fn_7100540DC0(u64, u64, void*, f32) __asm__("Fn_7100540DC0");
u64 Fn_7100540F30(void*, u64, void*, f32) __asm__("Fn_7100540F30");
u64 Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
f32 Fn_EvaluateCurveAt(u64, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindLinkedRecord666548(void*, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");

struct ObjCC03B8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x2664];
    f32 mUnk269C;  // 0x269C
    f32 mUnk26A0;  // 0x26A0
};

u64 InitCC03B8(ObjCC03B8* self, u64 a1, u8* a2, f32 f0);

// 0x7100CC03B8
u64 InitCC03B8(ObjCC03B8* self, u64 a1, u8* a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    u64 t0 = (u64)((u64)(u64)self + 0x2695ull);
    Floats4f r0 = Fn_7100540DC0(a1, v0, a2, f0);
    u64 r1 = Fn_7100540F30(self, a1, a2, f0);
    u32 v1 = (u32)At<u8>((void*)t0, 0x0);
    u64 m104;
    if (v1 != 0) {
        u64 r2 = Fn_FindLinkedRecord666548(self, a1);
        u64 m86;
        if (r2 == 0) {
            u32 v2 = (u32)At<u8>((void*)t0, 0x0);
            if (!(v2 != 0)) {
                f32 v3 = self->mUnk26A0;
                if (!(v3 >= 0.0f)) {
                    f32 t1 = __builtin_fabsf(0.0f - v3);
                    f32 v4 = G_71013BEEAC;
                    if (!(t1 < v4)) {
                        u32 v5 = (u32)At<u8>(a2, 0x58);
                        At<u64>(a2, 0x4C) = 0x0;
                        At<u32>(a2, 0x54) = 0x0;
                        if (!(v5 != 0)) {
                            At<u8>(a2, 0x58) = 0x1;
                        }
                        f32 v6 = At<f32>(a2, 0x0);
                        At<u32>(a2, 0x4) = 0x0;
                        f32 t2 = v6 * 0.75f;
                        At<f32>(a2, 0x0) = t2;
                        f32 v7 = At<f32>(a2, 0x8);
                        [[gnu::nodebug]] f32 t3 = v7 * 0.75f;
                        At<f32>(a2, 0x8) = t3;
                        f32 v8 = self->mUnk26A0;
                        f32 t4 = v8 + f0;
                        self->mUnk26A0 = t4;
                    }
                }
            }
            m86 = r2;
        } else {
            u32 v9 = (u32)At<u8>((void*)t0, 0x1);
            u64 v10 = self->mUnk30;
            void* m16;
            if (v9 != 0) {
                m16 = (u8*)v10 + 0xD08;
            } else {
                m16 = (u8*)v10 + 0xCB0;
            }
            f32 r3 = Fn_71002F8B58(self, a1, (u64)(u64)m16);
            u64 xj3_0 = JUNK_X(0);
            u32 v11 = (u32)At<u8>((void*)t0, 0x2);
            u64 m38;
            if (v11 == 0) {
                At<u8>((void*)t0, 0x2) = 0x1;
                u64 t5 = (u64)((v9 == 0x0u) ? (u64)((u64)v10 + 0xCDC) : (u64)((u64)v10 + 0xD34));
                f32 r4 = Fn_71002F8B58(self, a1, t5);
                u64 xj4_0 = JUNK_X(0);
                f32 t6 = r4 + r4;
                v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t8 = t6 / r3;
                f32 m17;
                if (!(t8 > 0.0f)) {
                    m17 = 0.0f;
                } else {
                    f64 v12 = G_71013BF2E0;
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t7, 0);
                    v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                    f32 t18 = t8 * vgetq_lane_f32(t17, 0);
                    m17 = t18;
                }
                f32 v13 = self->mUnk269C;
                u64 m32;
                if (v13 >= m17) {
                    m32 = xj4_0;
                } else {
                    f32 t19 = __builtin_fabsf(m17 - v13);
                    f32 v14 = G_71013BEEAC;
                    u64 m26;
                    if (t19 < v14) {
                        m26 = xj4_0;
                    } else {
                        f32 t20 = r3 + r3;
                        f32 t21 = t20 * r4;
                        v4f m19;
                        f32 m18;
                        if (!(t21 > 0.0f)) {
                            m19 = t7;
                            m18 = 0.0f;
                        } else {
                            v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t7, 0);
                            f64 v15 = G_71013BF2E0;
                            v4f t23 = vcombine_f32(vget_low_f32(vmaxq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                            v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t28)), vdup_n_f32(0));
                            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                            f32 t31 = t21 * vgetq_lane_f32(t30, 0);
                            m19 = t30;
                            m18 = t31;
                        }
                        u64 t32 = (u64)((v9 == 0x0u) ? (u64)((u64)v10 + 0xC50) : (u64)((u64)v10 + 0xC80));
                        f32 r5 = Fn_EvaluateCurveAt(t32, 0x0, v13);
                        f32 t33 = __builtin_elementwise_fma(-(r3), r5, m18);
                        f32 v16 = At<f32>((void*)r2, 0x84);
                        At<f32>(loc4, 0x0) = v16;
                        At<f32>(loc4, 0x4) = t33;
                        f32 v17 = At<f32>((void*)r2, 0x8C);
                        At<f32>(loc4, 0x8) = v17;
                        u64 r6 = Fn_DirtyVecHolder53E3D4_SetVec((u8*)r2 + 0x10, (loc4 + 0x0));
                        m26 = r6;
                    }
                    m32 = m26;
                }
                m38 = m32;
            } else {
                m38 = xj3_0;
            }
            f32 v18 = At<f32>((void*)r2, 0x88);
            if (v18 <= 0.0f) {
                At<u8>((void*)t0, 0x0) = 0x0;
                f32 v19 = self->mUnk26A0;
                if (!(v19 >= 0.0f)) {
                    f32 t34 = __builtin_fabsf(0.0f - v19);
                    f32 v20 = G_71013BEEAC;
                    if (!(t34 < v20)) {
                        u32 v21 = (u32)At<u8>(a2, 0x58);
                        At<u64>(a2, 0x4C) = 0x0;
                        At<u32>(a2, 0x54) = 0x0;
                        if (!(v21 != 0)) {
                            At<u8>(a2, 0x58) = 0x1;
                        }
                        f32 v22 = At<f32>(a2, 0x0);
                        At<u32>(a2, 0x4) = 0x0;
                        f32 t35 = v22 * 0.75f;
                        At<f32>(a2, 0x0) = t35;
                        f32 v23 = At<f32>(a2, 0x8);
                        [[gnu::nodebug]] f32 t36 = v23 * 0.75f;
                        At<f32>(a2, 0x8) = t36;
                        f32 v24 = self->mUnk26A0;
                        f32 t37 = v24 + f0;
                        self->mUnk26A0 = t37;
                    }
                }
            } else {
                f32 t38 = __builtin_fabsf(0.0f - v18);
                f32 v25 = G_71013BEEAC;
                if (t38 < v25) {
                    At<u8>((void*)t0, 0x0) = 0x0;
                    f32 v26 = self->mUnk26A0;
                    if (!(v26 >= 0.0f)) {
                        f32 t39 = __builtin_fabsf(0.0f - v26);
                        f32 v27 = G_71013BEEAC;
                        if (!(t39 < v27)) {
                            u32 v28 = (u32)At<u8>(a2, 0x58);
                            At<u64>(a2, 0x4C) = 0x0;
                            At<u32>(a2, 0x54) = 0x0;
                            if (!(v28 != 0)) {
                                At<u8>(a2, 0x58) = 0x1;
                            }
                            f32 v29 = At<f32>(a2, 0x0);
                            At<u32>(a2, 0x4) = 0x0;
                            f32 t40 = v29 * 0.75f;
                            At<f32>(a2, 0x0) = t40;
                            f32 v30 = At<f32>(a2, 0x8);
                            [[gnu::nodebug]] f32 t41 = v30 * 0.75f;
                            At<f32>(a2, 0x8) = t41;
                            f32 v31 = self->mUnk26A0;
                            f32 t42 = v31 + f0;
                            self->mUnk26A0 = t42;
                        }
                    }
                } else {
                    At<u32>(a2, 0x4C) = 0x0;
                    u32 v32 = (u32)At<u8>(a2, 0x58);
                    At<u32>(a2, 0x54) = 0x0;
                    f32 t43 = r3 * -100.0f;
                    At<f32>(a2, 0x50) = t43;
                    if (!(v32 != 0)) {
                        At<u8>(a2, 0x58) = 0x1;
                    }
                    At<u32>(a2, 0x4) = 0x0;
                    u32 v33 = (u32)At<u8>((void*)t0, 0x0);
                    if (!(v33 != 0)) {
                        f32 v34 = self->mUnk26A0;
                        if (!(v34 >= 0.0f)) {
                            f32 t44 = __builtin_fabsf(0.0f - v34);
                            f32 v35 = G_71013BEEAC;
                            if (!(t44 < v35)) {
                                u32 v36 = (u32)At<u8>(a2, 0x58);
                                At<u64>(a2, 0x4C) = 0x0;
                                At<u32>(a2, 0x54) = 0x0;
                                if (!(v36 != 0)) {
                                    At<u8>(a2, 0x58) = 0x1;
                                }
                                f32 v37 = At<f32>(a2, 0x0);
                                At<u32>(a2, 0x4) = 0x0;
                                f32 t45 = v37 * 0.75f;
                                At<f32>(a2, 0x0) = t45;
                                f32 v38 = At<f32>(a2, 0x8);
                                [[gnu::nodebug]] f32 t46 = v38 * 0.75f;
                                At<f32>(a2, 0x8) = t46;
                                f32 v39 = self->mUnk26A0;
                                f32 t47 = v39 + f0;
                                self->mUnk26A0 = t47;
                            }
                        }
                    }
                }
            }
            m86 = m38;
        }
        m104 = m86;
    } else {
        f32 v40 = self->mUnk26A0;
        if (!(v40 >= 0.0f)) {
            f32 t48 = __builtin_fabsf(0.0f - v40);
            f32 v41 = G_71013BEEAC;
            if (!(t48 < v41)) {
                u32 v42 = (u32)At<u8>(a2, 0x58);
                At<u64>(a2, 0x4C) = 0x0;
                At<u32>(a2, 0x54) = 0x0;
                if (!(v42 != 0)) {
                    At<u8>(a2, 0x58) = 0x1;
                }
                f32 v43 = At<f32>(a2, 0x0);
                At<u32>(a2, 0x4) = 0x0;
                f32 t49 = v43 * 0.75f;
                At<f32>(a2, 0x0) = t49;
                f32 v44 = At<f32>(a2, 0x8);
                [[gnu::nodebug]] f32 t50 = v44 * 0.75f;
                At<f32>(a2, 0x8) = t50;
                f32 v45 = self->mUnk26A0;
                f32 t51 = v45 + f0;
                self->mUnk26A0 = t51;
            }
        }
        m104 = r1;
    }
    return m104;
}
