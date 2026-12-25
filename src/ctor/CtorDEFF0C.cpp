// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjDEFF0C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

u32 InitDEFF0C(ObjDEFF0C* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100DEFF0C
u32 InitDEFF0C(ObjDEFF0C* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (frame + 0x10));
    u64 v3 = self->mUnk28;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x28);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (frame + 0x5C));
    f32 v6 = At<f32>(frame, 0x10);
    f32 v7 = At<f32>(frame, 0x14);
    f32 v8 = At<f32>(a4, 0x0);
    f32 v9 = At<f32>(a4, 0x4);
    f32 t0 = v7 - v9;
    f32 v10 = At<f32>(a4, 0x8);
    f32 t1 = v6 - v8;
    f32 v11 = At<f32>(frame, 0x18);
    f32 t2 = v11 - v10;
    f32 t3 = t1 * t1;
    f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    f32 m1;
    v4f m0;
    v4f m2;
    v4f m3;
    if (!(t5 > 0.0f)) {
        m1 = 0.0f;  // warm 1
        m0 = vsetq_lane_f32(v10, vdupq_n_f32(0), 0);  // warm 1
        m2 = vsetq_lane_f32(v8, vdupq_n_f32(0), 0);  // warm 1
        m3 = vsetq_lane_f32(v9, vdupq_n_f32(0), 0);  // warm 1
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v12 = At<f64>(G_71013BF2E0, 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        f32 t16 = t5 * vgetq_lane_f32(t15, 0);
        m1 = t16;
        m0 = t15;
        m2 = t12;
        m3 = t13;
    }
    f32 v13 = At<f32>(frame, 0x5C);
    u32 m73;
    f32 m66;
    if (m1 > v13) {
        m73 = 0x0;  // cold
        m66 = v13;  // cold
    } else {
        u64 v14 = self->mUnk30;
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x28);
        ((void (*)(u64, void*, u64, void*, f32, f32, f32, f32))v16)(v14, a1, (u64)(u32)a2, (frame + 0x58), v13, vgetq_lane_f32(m0, 0), vgetq_lane_f32(m2, 0), vgetq_lane_f32(m3, 0));
        u32 v17 = (u32)self->mUnk38;
        u32 m62;
        f32 m55;
        if (v17 != 0) {
            f32 v18 = At<f32>(frame, 0x58);  // cold
            u32 m31;  // cold
            f32 m24;  // cold
            if (!(m1 < v18)) {  // cold
                f32 v19 = At<f32>(G_71013BEA00, 0);  // cold
                f32 m14;  // cold
                if (m1 < v19) {  // cold
                    f32 t17 = __builtin_fabsf(m1);  // cold
                    f32 v20 = At<f32>(G_71013BEEAC, 0);  // cold
                    f32 m4;  // cold
                    if (!(t17 < v20)) {  // cold
                        u64 v21 = self->mUnk20;  // cold
                        f32 t18 = 1.0f / v19;  // cold
                        u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                        u64 v23 = At<u64>((void*)v22, 0x28);  // cold
                        f32 t19 = t1 * t18;  // cold
                        f32 t20 = t0 * t18;  // cold
                        f32 t21 = t2 * t18;  // cold
                        ((void (*)(u64, void*, u64, void*, f32, f32, f32))v23)(v21, a1, (u64)(u32)a2, (frame + 0xC), t18, 1.0f, v20);  // cold
                        f32 v24 = At<f32>(frame, 0xC);  // cold
                        f32 t22 = t19 * v24;  // cold
                        f32 v25 = At<f32>(a1, 0x5C);  // cold
                        f32 t23 = t20 * v24;  // cold
                        f32 t24 = t21 * v24;  // cold
                        f32 t25 = t22 * v25;  // cold
                        f32 t26 = t23 * v25;  // cold
                        f32 t27 = t24 * v25;  // cold
                        f32 v26 = At<f32>(a3, 0x0);  // cold
                        f32 v27 = At<f32>(a3, 0x4);  // cold
                        f32 t28 = t25 + v26;  // cold
                        f32 t29 = t26 + v27;  // cold
                        At<f32>(a3, 0x0) = t28;  // cold
                        At<f32>(a3, 0x4) = t29;  // cold
                        f32 v28 = At<f32>(a3, 0x8);  // cold
                        f32 t30 = t27 + v28;  // cold
                        At<f32>(a3, 0x8) = t30;  // cold
                        m4 = t30;  // cold
                    } else {
                        m4 = v19;  // cold
                    }
                    m14 = m4;  // cold
                } else {
                    u64 v29 = self->mUnk20;  // cold
                    f32 t31 = 1.0f / m1;  // cold
                    u64 v30 = At<u64>((void*)v29, 0x0);  // cold
                    u64 v31 = At<u64>((void*)v30, 0x28);  // cold
                    f32 t32 = t1 * t31;  // cold
                    f32 t33 = t0 * t31;  // cold
                    f32 t34 = t2 * t31;  // cold
                    ((void (*)(u64, void*, u64, void*, f32, f32))v31)(v29, a1, (u64)(u32)a2, (frame + 0xC), t31, 1.0f);  // cold
                    f32 v32 = At<f32>(frame, 0xC);  // cold
                    f32 t35 = t32 * v32;  // cold
                    f32 v33 = At<f32>(a1, 0x5C);  // cold
                    f32 t36 = t33 * v32;  // cold
                    f32 t37 = t34 * v32;  // cold
                    f32 t38 = t35 * v33;  // cold
                    f32 t39 = t36 * v33;  // cold
                    f32 t40 = t37 * v33;  // cold
                    f32 v34 = At<f32>(a3, 0x0);  // cold
                    f32 v35 = At<f32>(a3, 0x4);  // cold
                    f32 t41 = t38 + v34;  // cold
                    f32 t42 = t39 + v35;  // cold
                    At<f32>(a3, 0x0) = t41;  // cold
                    At<f32>(a3, 0x4) = t42;  // cold
                    f32 v36 = At<f32>(a3, 0x8);  // cold
                    f32 t43 = t40 + v36;  // cold
                    At<f32>(a3, 0x8) = t43;  // cold
                    m14 = t43;  // cold
                }
                m31 = 0x0;  // cold
                m24 = m14;  // cold
            } else {
                m31 = 0x1;  // cold
                m24 = v18;  // cold
            }
            m62 = m31;  // cold
            m55 = m24;  // cold
        } else {
            f32 v37 = At<f32>(G_71013BEA00, 0);
            f32 m45;
            if (m1 < v37) {
                f32 t44 = __builtin_fabsf(m1);  // cold
                f32 v38 = At<f32>(G_71013BEEAC, 0);  // cold
                f32 m35;  // cold
                if (!(t44 < v38)) {  // cold
                    u64 v39 = self->mUnk20;  // cold
                    f32 t45 = 1.0f / v37;  // cold
                    u64 v40 = At<u64>((void*)v39, 0x0);  // cold
                    u64 v41 = At<u64>((void*)v40, 0x28);  // cold
                    f32 t46 = t1 * t45;  // cold
                    f32 t47 = t0 * t45;  // cold
                    f32 t48 = t2 * t45;  // cold
                    ((void (*)(u64, void*, u64, void*, f32, f32, f32))v41)(v39, a1, (u64)(u32)a2, (frame + 0xC), t45, 1.0f, v38);  // cold
                    f32 v42 = At<f32>(frame, 0xC);  // cold
                    f32 t49 = t46 * v42;  // cold
                    f32 v43 = At<f32>(a1, 0x5C);  // cold
                    f32 t50 = t47 * v42;  // cold
                    f32 t51 = t48 * v42;  // cold
                    f32 t52 = t49 * v43;  // cold
                    f32 t53 = t50 * v43;  // cold
                    f32 t54 = t51 * v43;  // cold
                    f32 v44 = At<f32>(a3, 0x0);  // cold
                    f32 v45 = At<f32>(a3, 0x4);  // cold
                    f32 t55 = t52 + v44;  // cold
                    f32 t56 = t53 + v45;  // cold
                    At<f32>(a3, 0x0) = t55;  // cold
                    At<f32>(a3, 0x4) = t56;  // cold
                    f32 v46 = At<f32>(a3, 0x8);  // cold
                    f32 t57 = t54 + v46;  // cold
                    At<f32>(a3, 0x8) = t57;  // cold
                    m35 = t57;  // cold
                } else {
                    m35 = v37;  // cold
                }
                m45 = m35;  // cold
            } else {
                u64 v47 = self->mUnk20;
                f32 t58 = 1.0f / m1;
                u64 v48 = At<u64>((void*)v47, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x28);
                f32 t59 = t1 * t58;
                f32 t60 = t0 * t58;
                f32 t61 = t2 * t58;
                ((void (*)(u64, void*, u64, void*, f32, f32))v49)(v47, a1, (u64)(u32)a2, (frame + 0xC), t58, 1.0f);
                f32 v50 = At<f32>(frame, 0xC);
                f32 t62 = t59 * v50;
                f32 v51 = At<f32>(a1, 0x5C);
                f32 t63 = t60 * v50;
                f32 t64 = t61 * v50;
                f32 t65 = t62 * v51;
                f32 t66 = t63 * v51;
                f32 t67 = t64 * v51;
                f32 v52 = At<f32>(a3, 0x0);
                f32 v53 = At<f32>(a3, 0x4);
                f32 t68 = t65 + v52;
                f32 t69 = t66 + v53;
                At<f32>(a3, 0x0) = t68;
                At<f32>(a3, 0x4) = t69;
                f32 v54 = At<f32>(a3, 0x8);
                f32 t70 = t67 + v54;
                At<f32>(a3, 0x8) = t70;
                m45 = t70;
            }
            m62 = 0x0;
            m55 = m45;
        }
        m73 = m62;
        m66 = m55;
    }
    return m73;
}
