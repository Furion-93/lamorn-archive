// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveTargetDF31EC16(void*, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct Obj369D08 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Floats4f Fn_7100369D08(Obj369D08* self, u8* a1, u64 a2) __asm__("Fn_7100369D08");

// 0x7100369D08
Floats4f Fn_7100369D08(Obj369D08* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 t0 = (u32)((u32)a2 - 0x1u);
    f32 m56;
    f32 m57;
    f32 m58;
    f32 m59;
    if (t0 < 0x2u) {
        u64 v0 = self->mUnk20;
        u32 v1 = At<u32>((void*)v0, 0x18);
        u64 r0 = Fn_ResolveTargetDF31EC16(a1, (u64)v1);
        f32 m14;
        f32 m15;
        f32 m16;
        f32 m17;
        if (r0 == 0) {
            u64 v2 = self->mUnk20;
            u64 v3 = self->mUnk30;
            u64 v4 = At<u64>((void*)v2, 0x38);
            f32 v5 = At<f32>((void*)v3, 0x8);
            f32 v6 = At<f32>((void*)v3, 0xC);
            f32 v7 = At<f32>((void*)v4, 0x3C);
            f32 v8 = At<f32>((void*)v4, 0x40);
            f32 t1 = v8 + v6;
            f32 v9 = At<f32>((void*)v3, 0x10);
            f32 t2 = v7 + v5;
            f32 v10 = At<f32>((void*)v4, 0x44);
            f32 t3 = v10 + v9;
            m14 = t2;
            m15 = t1;
            m16 = t3;
            m17 = v9;
        } else {
            u64 v11 = self->mUnk30;
            u32 v12 = At<u32>((void*)v11, 0x28);
            u32 m4;
            if ((s32)v12 < (s32)0x1u) {
                m4 = 0x811C9DC5;
            } else {
                u64 v13 = At<u64>((void*)v11, 0x18);
                u32 m1;
                u64 l0 = v13;
                u64 l1 = 0x811C9DC5;
                u64 l2 = (u64)v12;
                for (;;) {
                    u32 v14 = (u32)At<u8>((void*)l0, 0x0);
                    u32 t4 = (u32)((u32)l2 - 0x1u);
                    u32 t5 = (u32)((u32)l1 ^ v14);
                    u32 t6 = (u32)(t5 * 0x1000193u);
                    if ((u32)l2 != 0x1u) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = (u64)t6;
                        u64 nl2 = (u64)t4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m1 = t6;
                        break;
                    }
                }
                m4 = m1;
            }
            u64 v15 = At<u64>((void*)r0, 0x8);
            u64 v16 = At<u64>((void*)v15, 0x18);
            u64 v17 = At<u64>((void*)v16, 0x18);
            u64 v18 = At<u64>((void*)v17, 0x8);
            u32 v19 = (u32)At<u16>((void*)v18, 0x0);
            u32 m10;
            if ((u64)v19 == 0) {
                m10 = 0xFFFFFFFF;
            } else {
                u32 m6;
                u64 l3 = (u64)v19;
                u64 l4 = (u64)(u64)(u8*)v17 + 0x10;
                u64 l5 = (u64)(u64)(u8*)v18 + 0x8;
                for (;;) {
                    u32 v20 = At<u32>((void*)l5, 0x0);
                    if (v20 == m4) {
                        u32 v21 = At<u32>((void*)l4, 0x0);
                        m6 = v21;
                        break;
                    } else {
                        u64 t7 = (u64)(l3 - 0x1ull);
                        if (l3 != 0x1ull) {
                            u64 nl3 = t7;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m6 = 0xFFFFFFFF;
                            break;
                        }
                    }
                }
                m10 = m6;
            }
            new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)m10));
            u64 v22 = self->mUnk20;
            f32 v23 = At<f32>(frame, 0x1C);
            f32 v24 = At<f32>(frame, 0xC);
            f32 v25 = At<f32>(frame, 0x2C);
            u64 v26 = At<u64>((void*)v22, 0x38);
            f32 v27 = At<f32>((void*)v26, 0x8);
            f32 v28 = At<f32>((void*)v26, 0x18);
            f32 v29 = At<f32>((void*)v26, 0x28);
            u64 v30 = self->mUnk30;
            f32 v31 = At<f32>((void*)v30, 0x34);
            f32 v32 = At<f32>((void*)v30, 0x38);
            f32 t8 = v27 * v32;
            f32 t9 = v28 * v32;
            f32 t10 = v29 * v32;
            f32 t11 = v23 + v31;
            f32 t12 = v31 * 0.0f;
            f32 t13 = v24 + t12;
            f32 t14 = v25 + t12;
            f32 t15 = t11 + t9;
            f32 t16 = t13 + t8;
            f32 t17 = t14 + t10;
            f32 t18 = t15 + 0.0f;
            f32 t19 = t16 + 0.0f;
            f32 t20 = t17 + 0.0f;
            m14 = t19;
            m15 = t18;
            m16 = t20;
            m17 = t8;
        }
        m56 = m14;
        m57 = m15;
        m58 = m16;
        m59 = m17;
    } else {
        f32 m47;
        f32 m48;
        f32 m49;
        f32 m50;
        if ((u32)a2 == 0x3u) {
            u64 v33 = self->mUnk20;
            u32 v34 = At<u32>((void*)v33, 0x18);
            u64 r2 = Fn_ResolveTargetDF31EC16(a1, (u64)v34);
            f32 m40;
            f32 m41;
            f32 m42;
            f32 m43;
            if (r2 == 0) {
                u64 v35 = self->mUnk20;
                u64 v36 = self->mUnk30;
                u64 v37 = At<u64>((void*)v35, 0x38);
                f32 v38 = At<f32>((void*)v36, 0x8);
                f32 v39 = At<f32>((void*)v36, 0xC);
                f32 v40 = At<f32>((void*)v37, 0x3C);
                f32 v41 = At<f32>((void*)v37, 0x40);
                f32 t21 = v41 + v39;
                f32 v42 = At<f32>((void*)v36, 0x10);
                f32 t22 = v40 + v38;
                f32 v43 = At<f32>((void*)v37, 0x44);
                f32 t23 = v43 + v42;
                m40 = t22;
                m41 = t21;
                m42 = t23;
                m43 = v42;
            } else {
                u64 t24 = (u64)(a1) + 0x6F0268ull;
                u64 v44 = At<u64>((void*)t24, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x20);
                f32 m34;
                f32 m35;
                f32 m36;
                f32 m37;
                if (v45 == 0) {
                    u64 v46 = self->mUnk20;
                    u64 v47 = self->mUnk30;
                    u64 v48 = At<u64>((void*)v46, 0x38);
                    f32 v49 = At<f32>((void*)v47, 0x8);
                    f32 v50 = At<f32>((void*)v47, 0xC);
                    f32 v51 = At<f32>((void*)v48, 0x3C);
                    f32 v52 = At<f32>((void*)v48, 0x40);
                    f32 t25 = v52 + v50;
                    f32 v53 = At<f32>((void*)v47, 0x10);
                    f32 t26 = v51 + v49;
                    f32 v54 = At<f32>((void*)v48, 0x44);
                    f32 t27 = v54 + v53;
                    m34 = t26;
                    m35 = t25;
                    m36 = t27;
                    m37 = v53;
                } else {
                    u64 v55 = self->mUnk30;
                    f32 v56 = At<f32>((void*)v55, 0x40);
                    f32 v57 = At<f32>((void*)v55, 0x44);
                    u64 v58 = At<u64>((void*)v45, 0x38);
                    u64 v59 = self->mUnk20;
                    u64 v60 = At<u64>((void*)v59, 0x38);
                    f32 v61 = At<f32>((void*)v58, 0x3C);
                    f32 v62 = At<f32>((void*)v60, 0x3C);
                    f32 t28 = v61 - v62;
                    f32 v63 = At<f32>((void*)v60, 0x44);
                    u32 t29 = __builtin_bit_cast(u32, t28);
                    v4f m31;
                    f32 m30;
                    f32 m28;
                    if ((u32)(0x7F800000u & (u32)~t29) == 0) {
                        m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m30 = 0.0f;
                        m28 = 0.0f;
                    } else {
                        f32 v64 = At<f32>((void*)v58, 0x44);
                        f32 t30 = v64 - v63;
                        u32 t31 = __builtin_bit_cast(u32, t30);
                        v4f m26;
                        f32 m25;
                        f32 m23;
                        if ((u32)(0x7F800000u & (u32)~t31) == 0) {
                            m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m25 = 0.0f;
                            m23 = 0.0f;
                        } else {
                            f32 t32 = __builtin_elementwise_fma(t28, t28, 0.0f);
                            f32 v65 = G_71013BE960;
                            f32 t33 = __builtin_elementwise_fma(t30, t30, t32);
                            v4f m22;
                            f32 m21;
                            f32 m19;
                            if (!(t33 >= v65)) {
                                m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m21 = 0.0f;
                                m19 = 0.0f;
                            } else {
                                v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f64 t35 = __builtin_bit_cast(f64, (u64)t31);
                                v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                                v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t34), 1));
                                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t36)), vdup_n_f32(0));
                                v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                                v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                                v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                                v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                                v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                                v4f t48 = vmulxq_laneq_f32(t37, t47, 0);
                                f32 t49 = vgetq_lane_f32(t48, 2);
                                f32 t50 = vgetq_lane_f32(t48, 1);
                                m22 = t48;
                                m21 = t50;
                                m19 = t49;
                            }
                            m26 = m22;
                            m25 = m21;
                            m23 = m19;
                        }
                        m31 = m26;
                        m30 = m25;
                        m28 = m23;
                    }
                    f32 t51 = v56 * 0.0f;
                    f32 v66 = At<f32>((void*)v60, 0x40);
                    f32 t52 = t51 + v62;
                    f32 t53 = v56 + v66;
                    f32 t54 = t51 + v63;
                    f32 t55 = v57 * vgetq_lane_f32(m31, 0);
                    f32 t56 = v57 * m30;
                    f32 t57 = v57 * m28;
                    f32 t58 = t52 + t55;
                    f32 t59 = t56 + t53;
                    f32 t60 = t54 + t57;
                    m34 = t58;
                    m35 = t59;
                    m36 = t60;
                    m37 = t52;
                }
                m40 = m34;
                m41 = m35;
                m42 = m36;
                m43 = m37;
            }
            m47 = m40;
            m48 = m41;
            m49 = m42;
            m50 = m43;
        } else {
            u64 v67 = self->mUnk20;
            u64 v68 = self->mUnk30;
            u64 v69 = At<u64>((void*)v67, 0x38);
            f32 v70 = At<f32>((void*)v68, 0x8);
            f32 v71 = At<f32>((void*)v68, 0xC);
            f32 v72 = At<f32>((void*)v69, 0x3C);
            f32 v73 = At<f32>((void*)v69, 0x40);
            f32 t61 = v73 + v71;
            f32 v74 = At<f32>((void*)v68, 0x10);
            f32 t62 = v72 + v70;
            f32 v75 = At<f32>((void*)v69, 0x44);
            f32 t63 = v75 + v74;
            m47 = t62;
            m48 = t61;
            m49 = t63;
            m50 = v74;
        }
        m56 = m47;
        m57 = m48;
        m58 = m49;
        m59 = m50;
    }
    return {m56, m57, m58, m59};
}
