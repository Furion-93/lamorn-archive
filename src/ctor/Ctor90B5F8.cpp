// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const f64 G_71013BF598 __asm__("g_71013BF598");
extern u8 G_71018BA000[] __asm__("g_71018BA000");
extern u8 G_71018BA4A0[] __asm__("g_71018BA4A0");
void Fn_71000C3ED4(void*, void*, void*, void*, f32) __asm__("Fn_71000C3ED4");
f32 Fn_71000F0E7C(void*, void*, void*, u32) __asm__("Fn_71000F0E7C");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj90B5F8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x2D0];
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
};

void Fn_710090B5F8(Obj90B5F8* self, f32 f0, u8* a1) __asm__("Fn_710090B5F8");

// 0x710090B5F8
void Fn_710090B5F8(Obj90B5F8* self, f32 f0, u8* a1) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x114);
    f32 m4;
    if (v1 != 0) {
        f32 r0 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v0 + 0x30, (u8*)a1 + 0x6F0480, 0x0);
        m4 = r0;
    } else {
        f32 r1 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v0 + 0x8, (u8*)a1 + 0x6F0480, 0x0);
        u64 v2 = self->mUnk30;
        f32 r2 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v2 + 0x1C, (u8*)a1 + 0x6F0480, 0x0);
        f32 t0 = r1 - r2;
        m4 = t0;
    }
    u64 v3 = self->mUnk30;
    u32 v4 = (u32)At<u8>((void*)v3, 0x115);
    f32 m9;
    if (v4 != 0) {
        f32 r3 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v3 + 0x6C, (u8*)a1 + 0x6F0480, 0x0);
        m9 = r3;
    } else {
        f32 r4 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v3 + 0x44, (u8*)a1 + 0x6F0480, 0x0);
        u64 v5 = self->mUnk30;
        f32 r5 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v5 + 0x58, (u8*)a1 + 0x6F0480, 0x0);
        f32 t1 = r4 - r5;
        m9 = t1;
    }
    u64 v6 = self->mUnk30;
    f32 r6 = Fn_EvaluateCurveRaw((u8*)v6 + 0x80, 0x0, m4, JUNK_S(1), JUNK_S(2));
    u32 v7 = (u32)(s8)At<u8>((void*)v6, 0xAA);
    f32 m36;
    if (v7 == 0x1u) {
        f32 v8 = At<f32>((void*)v6, 0xA0);
        f32 v9 = At<f32>((void*)v6, 0xA4);
        f32 t2 = v8 - r6;
        f32 t3 = (t2 >= 0.0f) ? v8 : r6;
        f32 t4 = t3 - v9;
        f32 t5 = (t4 >= 0.0f) ? v9 : t3;
        m36 = t5;
    } else {
        f32 m30;
        if (v7 == 0x2u) {
            f32 v10 = At<f32>((void*)v6, 0xA0);
            f32 v11 = At<f32>((void*)v6, 0xA4);
            f32 t6 = v11 - v10;
            f32 m24;
            if (!(t6 > 0.0f)) {
                m24 = v10;
            } else {
                f32 t7 = v11 + 1.1920928955078125e-07f;
                f32 m19;
                if (r6 > t7) {
                    f32 t8 = r6 - v11;
                    f32 t9 = t8 / t6;
                    u32 t10 = (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9);
                    u32 t11 = (u32)(t10 + 0x1u);
                    f32 t12 = (f32)(s32)t11;
                    f32 t13 = __builtin_elementwise_fma(-(t6), t12, r6);
                    m19 = t13;
                } else {
                    f32 t14 = v10 + -1.1920928955078125e-07f;
                    f32 m15;
                    if (!(r6 < t14)) {
                        m15 = r6;
                    } else {
                        f32 t15 = r6 - v10;
                        f32 t16 = t15 / t6;
                        u32 t17 = (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16);
                        u32 t18 = (u32)(((s32)(t17 - 0x0u) < 0) ? -t17 : t17);
                        u32 t19 = (u32)(t18 + 0x1u);
                        f32 t20 = (f32)(s32)t19;
                        f32 t21 = __builtin_elementwise_fma(t6, t20, r6);
                        m15 = t21;
                    }
                    m19 = m15;
                }
                m24 = m19;
            }
            m30 = m24;
        } else {
            m30 = r6;
        }
        m36 = m30;
    }
    u64 v12 = self->mUnk30;
    f32 r7 = Fn_EvaluateCurveRaw((u8*)v12 + 0xB0, 0x0, m9, JUNK_S(1), JUNK_S(2));
    u32 v13 = (u32)(s8)At<u8>((void*)v12, 0xDA);
    f32 m54;
    if (v13 == 0x1u) {
        f32 v14 = At<f32>((void*)v12, 0xD0);
        f32 v15 = At<f32>((void*)v12, 0xD4);
        f32 t22 = v14 - r7;
        f32 t23 = (t22 >= 0.0f) ? v14 : r7;
        f32 t24 = t23 - v15;
        f32 t25 = (t24 >= 0.0f) ? v15 : t23;
        m54 = t25;
    } else {
        f32 m49;
        if (v13 == 0x2u) {
            f32 v16 = At<f32>((void*)v12, 0xD0);
            f32 v17 = At<f32>((void*)v12, 0xD4);
            f32 t26 = v17 - v16;
            f32 m45;
            if (!(t26 > 0.0f)) {
                m45 = v16;
            } else {
                f32 t27 = v17 + 1.1920928955078125e-07f;
                f32 m41;
                if (r7 > t27) {
                    f32 t28 = r7 - v17;
                    f32 t29 = t28 / t26;
                    u32 t30 = (u32)(t29 != t29 ? 0 : t29 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t29 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t29);
                    u32 t31 = (u32)(t30 + 0x1u);
                    f32 t32 = (f32)(s32)t31;
                    f32 t33 = __builtin_elementwise_fma(-(t26), t32, r7);
                    m41 = t33;
                } else {
                    f32 t34 = v16 + -1.1920928955078125e-07f;
                    f32 m38;
                    if (!(r7 < t34)) {
                        m38 = r7;
                    } else {
                        f32 t35 = r7 - v16;
                        f32 t36 = t35 / t26;
                        u32 t37 = (u32)(t36 != t36 ? 0 : t36 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t36 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t36);
                        u32 t38 = (u32)(((s32)(t37 - 0x0u) < 0) ? -t37 : t37);
                        u32 t39 = (u32)(t38 + 0x1u);
                        f32 t40 = (f32)(s32)t39;
                        f32 t41 = __builtin_elementwise_fma(t26, t40, r7);
                        m38 = t41;
                    }
                    m41 = m38;
                }
                m45 = m41;
            }
            m49 = m45;
        } else {
            m49 = r7;
        }
        m54 = m49;
    }
    u64 v18 = self->mUnk30;
    f32 t42 = m54 * m54;
    f32 t43 = __builtin_elementwise_fma(m36, m36, t42);
    f32 v19 = At<f32>((void*)v18, 0x110);
    f32 t44 = v19 * v19;
    f32 t45 = m54;
    if (!((!(t43 <= t44))))  // cold
        t45 = 0.0f;  // cold
    f32 t46 = m36;
    if (!((!(t43 <= t44))))  // cold
        t46 = 0.0f;  // cold
    f32 t47 = t46 + 1.0f;
    f32 t48 = t45 + 1.0f;
    f32 t49 = t46 * t46;
    f32 t50 = __builtin_elementwise_fma(t45, t45, t49);
    f32 t51 = t47 * 0.5f;
    f32 t52 = t48 * 0.5f;
    v4f m60;
    v4f m61;
    v4f m62;
    f32 m59;
    if (!(t50 > 0.0f)) {
        m60 = vsetq_lane_f32(t49, vdupq_n_f32(0), 0);
        m61 = vsetq_lane_f32(t48, vdupq_n_f32(0), 0);
        m62 = vsetq_lane_f32(0.5f, vdupq_n_f32(0), 0);
        m59 = 0.0f;
    } else {
        v4f t53 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v20 = G_71013BF2E0;
        v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), t53, 0);
        v4f t55 = vcombine_f32(vget_low_f32(vmaxq_f32(t54, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t56 = vcombine_f32(vrsqrte_f32(vget_low_f32(t55)), vdup_n_f32(0));
        v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
        v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
        v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t60)), vdup_n_f32(0));
        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
        f32 t63 = t50 * vgetq_lane_f32(t62, 0);
        m60 = t62;
        m61 = t59;
        m62 = t60;
        m59 = t63;
    }
    u64 v21 = self->mUnk308;
    u64 v22 = At<u64>((void*)v21, 0x0);
    u64 v23 = At<u64>((void*)v22, 0x30);
    ((void (*)(u64, f32, f32, f32, f32, f32))v23)(v21, t51, t50, vgetq_lane_f32(m60, 0), vgetq_lane_f32(m61, 0), vgetq_lane_f32(m62, 0));
    u64 v24 = self->mUnk310;
    u64 v25 = At<u64>((void*)v24, 0x0);
    u64 v26 = At<u64>((void*)v25, 0x30);
    ((void (*)(u64, f32))v26)(v24, t52);
    u64 v27 = self->mUnk318;
    u64 v28 = At<u64>((void*)v27, 0x0);
    u64 v29 = At<u64>((void*)v28, 0x30);
    ((void (*)(u64, f32))v29)(v27, m59);
    u64 v30 = self->mUnk308;
    u64 v31 = At<u64>((void*)v30, 0x0);
    u64 v32 = At<u64>((void*)v31, 0x20);
    ((void (*)(u64, f32))v32)(v30, f0);
    u64 v33 = self->mUnk310;
    u64 v34 = At<u64>((void*)v33, 0x0);
    u64 v35 = At<u64>((void*)v34, 0x20);
    ((void (*)(u64, f32))v35)(v33, f0);
    u64 v36 = self->mUnk318;
    u64 v37 = At<u64>((void*)v36, 0x0);
    u64 v38 = At<u64>((void*)v37, 0x20);
    ((void (*)(u64, f32))v38)(v36, f0);
    u64 v39 = self->mUnk308;
    u64 v40 = At<u64>((void*)v39, 0x0);
    u64 v41 = At<u64>((void*)v40, 0x50);
    f32 r14 = ((f32 (*)(u64))v41)(v39);
    u64 v42 = self->mUnk310;
    u64 v43 = At<u64>((void*)v42, 0x0);
    u64 v44 = At<u64>((void*)v43, 0x50);
    f32 r15 = ((f32 (*)(u64))v44)(v42);
    u64 v45 = self->mUnk318;
    u64 v46 = At<u64>((void*)v45, 0x0);
    u64 v47 = At<u64>((void*)v46, 0x50);
    f32 r16 = ((f32 (*)(u64))v47)(v45);
    u64 v48 = self->mUnk30;
    u32 v49 = (u32)At<u8>((void*)v48, 0x116);
    f32 m78;
    if (v49 != 0) {
        u8 t64 = __atomic_load_n((u8*)(G_71018BA4A0 + 0x8), __ATOMIC_ACQUIRE);
        if ((((u32)t64 >> 0) & 1) == 0) {
            u64 r17 = Fn___cxa_guard_acquire(G_71018BA4A0 + 0x8);
            if (!((u32)r17 == 0)) {
                f64 v50 = G_71013BF598;
                v4f t65 = vcombine_f32(vrsqrte_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0))), vget_low_f32(t66)), vdup_n_f32(0));
                v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0))), vget_low_f32(t69)), vdup_n_f32(0));
                v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                f32 t72 = vgetq_lane_f32(t71, 0) + vgetq_lane_f32(t71, 0);
                At<f32>(G_71018BA4A0, 0) = t72;
                Fn___cxa_guard_release(G_71018BA4A0 + 0x8);
            }
        }
        f32 v51 = At<f32>(G_71018BA4A0, 0);
        f32 t73 = r16 / v51;
        m78 = t73;
    } else {
        m78 = r16;
    }
    u32 v52 = self->mUnk18;
    At<u8>(loc8, 0x34) = 0x0;
    At<u32>(loc8, 0x0) = v52;
    Fn_71000C3ED4((u8*)self + 0x80, a1, self, (loc8 + 0x0), r14);
    Fn_71000C3ED4((u8*)self + 0x158, a1, self, (loc8 + 0x0), r15);
    Fn_71000C3ED4((u8*)self + 0x230, a1, self, (loc8 + 0x0), m78);
}
