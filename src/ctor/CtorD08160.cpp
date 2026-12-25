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

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
u64 Fn_7100485DE0(void*, u64, u64, f32) __asm__("Fn_7100485DE0");
Result Fn_DecomposeTransform(void*, f32, f32, f32, f32) __asm__("_Z18DecomposeTransformPK8Matrix34");
u64 Fn_ResolveParamsDF31EC16(u64, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjD08160 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x184];
    u32 mUnk1AC;  // 0x1AC
    u8 mPad1B0[0x28];
    f32 mUnk1D8;  // 0x1D8
    f32 mUnk1DC;  // 0x1DC
    f32 mUnk1E0;  // 0x1E0
    f32 mUnk1E4;  // 0x1E4
    u8 mUnk1E8;  // 0x1E8
    u8 mPad1E9[0x83];
    u8 mUnk26C;  // 0x26C
    u8 mPad26D[0xF];
    u8 mUnk27C;  // 0x27C
};

u64 Fn_7100D08160(ObjD08160* self, u64 a1, u64 a2) __asm__("Fn_7100D08160");

// 0x7100D08160
u64 Fn_7100D08160(ObjD08160* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u64 m82;
    if ((u32)a2 != 0x1u) {
        u64 m19;
        if ((u32)a2 == 0x2u) {
            self->mUnk26C = 0x0;
            self->mUnk27C = 0x0;
            m19 = (u64)(u64)self;
        } else {
            u64 m13;
            if ((u32)a2 != 0) {
                m13 = (u64)(u64)self;
            } else {
                u64 v0 = self->mUnk20;
                self->mUnk26C = 0x0;
                u64 r0 = Fn_ResolveParamsDF31EC16(a1, v0);
                if (!(r0 == 0)) {
                    u32 v1 = self->mUnk1AC;
                    u64 m3;
                    if ((u32)(v1 + 0x1u) == 0) {
                        m3 = (u64)(u64)G_71013C0168;
                    } else {
                        u32 t0 = (u32)(v1 & 0xE00000u);
                        u64 m0;
                        if (t0 != (0x600u << 12)) {
                            m0 = (u64)(u64)G_71013C0168;
                        } else {
                            u32 v2 = (u32)At<u16>((void*)r0, 0x16);
                            u64 t1 = (u64)((u64)v1 & 0x3Full);
                            u32 t2 = (u32)((v1 >> 6) & 0x3FF);
                            u64 t3 = (u64)(r0 + (u64)v2);
                            u64 v3 = At<u64>((void*)t3, 0x48);
                            u64 t4 = (u64)((u8*)v3) + (t1 << 3);
                            u64 v4 = At<u64>((void*)t4, 0x0);
                            u64 t5 = (u64)&((u64*)(v4))[(u64)(u32)t2];
                            u64 t6 = (u64)(t5 + 0x4ull);
                            m0 = t6;
                        }
                        m3 = m0;
                    }
                    Floats4f r1 = Fn_memcpy((frame + 0x18), m3, 0x30);
                    new ((frame + 0x48)) Result(Fn_DecomposeTransform((frame + 0x18), r1.f0, r1.f1, r1.f2, r1.f3));
                    u32 v5 = (u32)self->mUnk26C;
                    u64 v6 = At<u64>(frame, 0x48);
                    u64 v7 = At<u64>(frame, 0x50);
                    At<u64>(self, 0x25C) = v6;
                    At<u64>(self, 0x264) = v7;
                    if (!(v5 != 0)) {
                        self->mUnk26C = 0x1;
                    }
                }
                u64 v8 = self->mUnk20;
                u64 r3 = Fn_7100485DE0((frame + 0x18), a1, v8, 0.0f);
                u32 v9 = (u32)At<u8>(frame, 0x24);
                if (v9 == 0) {
                    self->mUnk27C = 0x0;
                } else {
                    u64 v10 = At<u64>(frame, 0x18);
                    At<u64>(self, 0x270) = v10;
                    u32 v11 = (u32)self->mUnk27C;
                    u32 v12 = At<u32>(frame, 0x20);
                    At<u32>(self, 0x278) = v12;
                    if (!(v11 != 0)) {
                        self->mUnk27C = 0x1;
                    }
                    f32 v13 = At<f32>(self, 0x270);
                    f32 v14 = At<f32>(self, 0x278);
                    At<u32>(self, 0x274) = 0x0;
                    f32 t7 = __builtin_elementwise_fma(v13, v13, 0.0f);
                    f32 t8 = __builtin_elementwise_fma(v14, v14, t7);
                    f32 v15 = G_71013BEEAC;
                    f32 t9 = __builtin_fabsf(t8);
                    if (!(!(t9 < v15))) {
                        self->mUnk27C = 0x0;
                    }
                }
                m13 = r3;
            }
            m19 = m13;
        }
        m82 = m19;
    } else {
        u32 v16 = (u32)self->mUnk26C;
        u64 m76;
        if (v16 == 0) {
            m76 = (u64)(u64)self;
        } else {
            u32 v17 = (u32)self->mUnk27C;
            u64 m69;
            if (v17 == 0) {
                m69 = (u64)(u64)self;
            } else {
                u64 v18 = self->mUnk20;
                u64 r4 = Fn_7100485DE0((frame + 0x18), a1, v18, 0.0f);
                u32 v19 = (u32)At<u8>(frame, 0x24);
                u64 m62;
                if (v19 == 0) {
                    m62 = r4;
                } else {
                    f32 v20 = At<f32>(frame, 0x18);
                    At<u32>(frame, 0x1C) = 0x0;
                    f32 v21 = At<f32>(frame, 0x20);
                    f32 t10 = __builtin_elementwise_fma(v20, v20, 0.0f);
                    f32 v22 = G_71013BEEAC;
                    f32 t11 = __builtin_elementwise_fma(v21, v21, t10);
                    f32 t12 = __builtin_fabsf(t11);
                    u64 m55;
                    if (t12 < v22) {
                        m55 = r4;
                    } else {
                        u32 t13 = __builtin_bit_cast(u32, v20);
                        u32 v23 = At<u32>(self, 0x270);
                        v4f m32;
                        f32 m31;
                        f32 m33;
                        if ((u32)(0x7F800000u & (u32)~v23) == 0) {
                            m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m31 = 0.0f;
                            m33 = 0.0f;
                        } else {
                            u32 v24 = At<u32>(self, 0x274);
                            v4f m29;
                            f32 m28;
                            f32 m30;
                            if ((u32)(0x7F800000u & (u32)~v24) == 0) {
                                m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m28 = 0.0f;
                                m30 = 0.0f;
                            } else {
                                u32 v25 = At<u32>(self, 0x278);
                                v4f m26;
                                f32 m25;
                                f32 m27;
                                if ((u32)(0x7F800000u & (u32)~v25) == 0) {
                                    m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m25 = 0.0f;
                                    m27 = 0.0f;
                                } else {
                                    f32 t14 = __builtin_bit_cast(f32, v23);
                                    f32 t15 = __builtin_bit_cast(f32, v24);
                                    f32 t16 = t15 * t15;
                                    f32 t17 = __builtin_bit_cast(f32, v25);
                                    f32 t18 = __builtin_elementwise_fma(t14, t14, t16);
                                    f32 v26 = G_71013BE960;
                                    f32 t19 = __builtin_elementwise_fma(t17, t17, t18);
                                    v4f m23;
                                    f32 m22;
                                    f32 m24;
                                    if (!(t19 >= v26)) {
                                        m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m22 = 0.0f;
                                        m24 = 0.0f;
                                    } else {
                                        f64 v27 = At<f64>(self, 0x270);
                                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        f64 t21 = __builtin_bit_cast(f64, (u64)v25);
                                        v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0))), 1));
                                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t20)), vdup_n_f32(0));
                                        v4f t25 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                                        v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
                                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                                        v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                                        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                                        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                                        v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
                                        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                                        v4f t33 = vmulxq_laneq_f32(t22, t32, 0);
                                        f32 t34 = vgetq_lane_f32(t33, 2);
                                        f32 t35 = vgetq_lane_f32(t33, 1);
                                        m23 = t33;
                                        m22 = t35;
                                        m24 = t34;
                                    }
                                    m26 = m23;
                                    m25 = m22;
                                    m27 = m24;
                                }
                                m29 = m26;
                                m28 = m25;
                                m30 = m27;
                            }
                            m32 = m29;
                            m31 = m28;
                            m33 = m30;
                        }
                        At<f32>(frame, 0x48) = vgetq_lane_f32(m32, 0);
                        At<f32>(frame, 0x4C) = m31;
                        At<f32>(frame, 0x50) = m33;
                        v4f m43;
                        f32 m42;
                        f32 m44;
                        if ((u32)(0x7F800000u & (u32)~t13) == 0) {
                            m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m42 = 0.0f;
                            m44 = 0.0f;
                        } else {
                            u32 t36 = __builtin_bit_cast(u32, v21);
                            u32 t37 = (u32)(t36 & 0x7F800000u);
                            v4f m39;
                            f32 m38;
                            f32 m40;
                            if (t37 == 0x7F800000u) {
                                m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m38 = 0.0f;
                                m40 = 0.0f;
                            } else {
                                f32 v28 = G_71013BE960;
                                v4f m35;
                                f32 m34;
                                f32 m36;
                                if (!(t11 >= v28)) {
                                    m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m34 = 0.0f;
                                    m36 = 0.0f;
                                } else {
                                    f64 v29 = At<f64>(frame, 0x18);
                                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    f64 t39 = __builtin_bit_cast(f64, (u64)t36);
                                    v4f t40 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), 1));
                                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t38)), vdup_n_f32(0));
                                    v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                    v4f t44 = vcombine_f32(vrsqrte_f32(vget_low_f32(t43)), vdup_n_f32(0));
                                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                                    v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                                    v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t43), vget_low_f32(t48)), vdup_n_f32(0));
                                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                                    v4f t51 = vmulxq_laneq_f32(t40, t50, 0);
                                    f32 t52 = vgetq_lane_f32(t51, 2);
                                    f32 t53 = vgetq_lane_f32(t51, 1);
                                    m35 = t51;
                                    m34 = t53;
                                    m36 = t52;
                                }
                                m39 = m35;
                                m38 = m34;
                                m40 = m36;
                            }
                            m43 = m39;
                            m42 = m38;
                            m44 = m40;
                        }
                        At<f32>(frame, 0xC) = vgetq_lane_f32(m43, 0);
                        At<f32>(frame, 0x10) = m42;
                        At<f32>(frame, 0x14) = m44;
                        Floats4f r5 = Fn_71001B8A40((frame + 0x48), (frame + 0xC));
                        u64 xj5_0 = JUNK_X(0);
                        f32 v30 = At<f32>(self, 0x260);
                        f32 v31 = At<f32>(self, 0x264);
                        f32 t54 = r5.f2 * v31;
                        f32 v32 = At<f32>(self, 0x268);
                        f32 t55 = __builtin_elementwise_fma(r5.f1, v30, t54);
                        f32 v33 = At<f32>(self, 0x25C);
                        f32 t56 = v33 * r5.f1;
                        f32 t57 = __builtin_elementwise_fma(r5.f0, v30, t56);
                        f32 t58 = v33 * r5.f2;
                        f32 t59 = __builtin_elementwise_fma(r5.f0, v31, t58);
                        u32 v34 = (u32)self->mUnk1E8;
                        f32 t60 = __builtin_elementwise_fma(r5.f3, v32, t55);
                        f32 t61 = __builtin_elementwise_fma(r5.f2, v32, t57);
                        f32 t62 = __builtin_elementwise_fma(r5.f3, v30, t59);
                        f32 t63 = __builtin_elementwise_fma(r5.f0, v33, -(t60));
                        f32 t64 = v33 * r5.f3;
                        f32 t65 = __builtin_elementwise_fma(r5.f0, v32, t64);
                        f32 t66 = __builtin_elementwise_fma(-(v31), r5.f3, t61);
                        f32 t67 = __builtin_elementwise_fma(r5.f1, v31, t65);
                        f32 t68 = __builtin_elementwise_fma(-(v32), r5.f1, t62);
                        f32 t69 = __builtin_elementwise_fma(-(v30), r5.f2, t67);
                        self->mUnk1D8 = t63;
                        self->mUnk1DC = t66;
                        self->mUnk1E0 = t68;
                        self->mUnk1E4 = t69;
                        if (!(v34 != 0)) {
                            self->mUnk1E8 = 0x1;
                        }
                        m55 = xj5_0;
                    }
                    m62 = m55;
                }
                m69 = m62;
            }
            m76 = m69;
        }
        m82 = m76;
    }
    return m82;
}
