// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4");
extern const f32 G_71013BE74C __asm__("g_71013BE74C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_7101A984E8[] __asm__("g_7101A984E8");
extern u8 G_7101A984F0[] __asm__("g_7101A984F0") __attribute__((aligned(8)));
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
f32 Fn_acosf(f32) __asm__("acosf");

struct ObjD11240 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x284];
    f32 mUnk324;  // 0x324
    u8 mPad328[0x94];
    f32 mUnk3BC;  // 0x3BC
    f32 mUnk3C0;  // 0x3C0
    u8 mPad3C4[0x4];
    f32 mUnk3C8;  // 0x3C8
};

void InitD11240(ObjD11240* self, u8* a1, u8* a2, f32 f0);

// 0x7100D11240
void InitD11240(ObjD11240* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x80];
    u32 v0 = self->mUnk90;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = self->mUnk9C;
    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
    u64 v5 = At<u64>((void*)v1, 0x2E8);
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = self->mUnk20;
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v8 = At<u64>((void*)t5, 0x0);
    u64 v9 = At<u64>((void*)v7, 0x38);
    u64 v10 = At<u64>((void*)v8, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x10);
    ((void (*)(u64))v11)(v8);
    u32 v12 = (u32)At<u8>((void*)v8, 0x3BC);
    f32 m0;
    f32 m2;
    f32 m1;
    f32 m3;
    if (v12 == 0) {
        f32 v13 = At<f32>(a2, 0x0);
        f32 v14 = At<f32>(a2, 0x8);
        m0 = v13;
        m2 = v14;
        m1 = v13;
        m3 = v14;
    } else {
        f32 v15 = At<f32>((void*)v8, 0x3B0);
        f32 v16 = At<f32>((void*)v8, 0x3B8);
        f32 v17 = At<f32>((void*)v9, 0xC);
        f32 t6 = v15 - v17;
        f32 v18 = At<f32>((void*)v9, 0x2C);
        f32 t7 = v16 - v18;
        f32 v19 = At<f32>(a2, 0x0);
        f32 v20 = At<f32>(a2, 0x8);
        m0 = v19;
        m2 = v20;
        m1 = t6;
        m3 = t7;
    }
    f32 t8 = m0 * m0;
    f32 t9 = __builtin_elementwise_fma(m2, m2, t8);
    v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 m4;
    if (!(t9 > 0.0f)) {
        m4 = 0.0f;
    } else {
        f64 v21 = G_71013BF2E0;
        v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t10, 0);
        v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
        f32 t20 = t9 * vgetq_lane_f32(t19, 0);
        m4 = t20;
    }
    f32 t21 = m1 * m1;
    f32 t22 = __builtin_elementwise_fma(m3, m3, t21);
    v4f m23;
    f32 m26;
    if (!(t22 > 0.0f)) {
        m23 = t10;
        m26 = 0.0f;
    } else {
        v4f m15;
        f32 m18;
        if (!(m4 > 1.1920928955078125e-07f)) {
            m15 = t10;
            m18 = 0.0f;
        } else {
            f64 v22 = G_71013BF2E0;
            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t10, 0);
            v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
            f32 t32 = t22 * vgetq_lane_f32(t31, 0);
            v4f m7;
            f32 m10;
            if (!(t32 > 1.1920928955078125e-07f)) {
                m7 = t10;
                m10 = 0.0f;
            } else {
                f32 t33 = m2 * m3;
                f32 t34 = __builtin_elementwise_fma(m0, m1, t33);
                f32 t35 = m4 * t32;
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 1);
                f32 t36 = t34 / t35;
                f32 t37 = -1.0f - t36;
                f32 t38 = (t37 >= 0.0f) ? -1.0f : t36;
                f32 t39 = t38 + -1.0f;
                f32 t40 = (t39 >= 0.0f) ? 1.0f : t38;
                f32 r2 = Fn_acosf(t40);
                u64 v23 = At<u64>(frame, 0x0);
                u64 v24 = At<u64>(frame, 0x8);
                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24)));
                m10 = r2;
            }
            m15 = m7;
            m18 = m10;
        }
        m23 = m15;
        m26 = m18;
    }
    u8 t41 = __atomic_load_n((u8*)(G_7101A984F0), __ATOMIC_ACQUIRE);
    v4f m38;
    if ((((u32)t41 >> 0) & 1) == 0) {
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m23), 0);  // cold
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m23), 1);  // cold
        u64 r3 = Fn___cxa_guard_acquire(G_7101A984F0);  // cold
        u64 v25 = At<u64>(frame, 0x0);  // cold
        u64 v26 = At<u64>(frame, 0x8);  // cold
        v4f m31;  // cold
        if ((u32)r3 == 0) {  // cold
            m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)));  // cold
        } else {
            At<u32>(G_7101A984E8, 0) = 0x3AE4C388;  // cold
            Fn___cxa_guard_release(G_7101A984F0);  // cold
            u64 v27 = At<u64>(frame, 0x0);  // cold
            u64 v28 = At<u64>(frame, 0x8);  // cold
            m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28)));  // cold
        }
        m38 = m31;  // cold
    } else {
        m38 = m23;
    }
    f32 v29 = At<f32>(G_7101A984E8, 0);
    f32 m44;
    if (!(m26 > v29)) {
        m44 = 0.0f;  // cold
    } else {
        f32 v30 = At<f32>((void*)v9, 0x10);
        f32 v31 = At<f32>((void*)v9, 0x0);
        f32 v32 = At<f32>((void*)v9, 0x20);
        f32 v33 = At<f32>(a2, 0x0);
        f32 v34 = At<f32>(a2, 0x4);
        f32 t42 = v30 * v34;
        f32 v35 = At<f32>(a2, 0x8);
        f32 t43 = __builtin_elementwise_fma(v31, v33, t42);
        f32 t44 = __builtin_elementwise_fma(v32, v35, t43);
        f32 t45 = (t44 >= 0.0f) ? 1.0f : -1.0f;
        m44 = t45;
    }
    f32 v36 = self->mUnk324;
    f32 m48;
    f32 m47;
    if (!(v36 == m44)) {
        self->mUnk324 = m44;  // cold
        At<u32>(self, 0x328) = 0x0;  // cold
        m48 = m44;  // cold
        m47 = 0.0f;  // cold
    } else {
        f32 v37 = At<f32>(self, 0x328);
        f32 t46 = v37 + f0;
        At<f32>(self, 0x328) = t46;
        m48 = v36;
        m47 = t46;
    }
    f32 t47 = __builtin_fabsf(m48);
    f32 v38 = G_71013BEEAC;
    f32 m98;
    f32 m104;
    if (t47 < v38) {
        f32 v39 = At<f32>(G_71013BE4D4, 0);  // cold
        f32 t48 = m26 * v39;  // cold
        m98 = 0.0f;  // cold
        m104 = t48;  // cold
    } else {
        f32 v40 = At<f32>(a2, 0x0);
        f32 v41 = At<f32>(a2, 0x4);
        f32 t49 = v40 * v40;
        f32 t50 = __builtin_elementwise_fma(v41, v41, t49);
        f32 v42 = At<f32>(a2, 0x8);
        f32 t51 = __builtin_elementwise_fma(v42, v42, t50);
        f32 m49;
        if (!(t51 > 0.0f)) {
            m49 = 0.0f;  // cold
        } else {
            v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), m38, 0);
            f64 v43 = G_71013BF2E0;
            v4f t53 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t54 = vcombine_f32(vrsqrte_f32(vget_low_f32(t53)), vdup_n_f32(0));
            v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
            v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
            v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
            v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t58)), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
            f32 t61 = t51 * vgetq_lane_f32(t60, 0);
            m49 = t61;
        }
        u64 v44 = self->mUnk30;
        f32 v45 = At<f32>((void*)v44, 0x628);
        f32 v46 = At<f32>(G_71013BEF24, 0);
        f32 t62 = m49 * v45;
        f32 r5 = Fn_EvaluateCurveRaw((u8*)v44 + 0x98, 0x0, m47, m49, v45);
        u32 v47 = (u32)(s8)At<u8>((void*)v44, 0xC2);
        f32 m73;
        if (v47 == 0x1u) {
            f32 v48 = At<f32>((void*)v44, 0xB8);  // cold
            f32 v49 = At<f32>((void*)v44, 0xBC);  // cold
            f32 t63 = v48 - r5;  // cold
            f32 t64 = (t63 >= 0.0f) ? v48 : r5;  // cold
            f32 t65 = t64 - v49;  // cold
            f32 t66 = (t65 >= 0.0f) ? v49 : t64;  // cold
            m73 = t66;  // cold
        } else {
            f32 m67;
            if (v47 == 0x2u) {
                f32 v50 = At<f32>((void*)v44, 0xB8);  // cold
                f32 v51 = At<f32>((void*)v44, 0xBC);  // cold
                f32 t67 = v51 - v50;  // cold
                f32 m61;  // cold
                if (!(t67 > 0.0f)) {  // cold
                    m61 = v50;  // cold
                } else {
                    f32 t68 = v51 + 1.1920928955078125e-07f;  // cold
                    f32 m57;  // cold
                    if (r5 > t68) {  // cold
                        f32 t69 = r5 - v51;  // cold
                        f32 t70 = t69 / t67;  // cold
                        u32 t71 = (u32)(t70 != t70 ? 0 : t70 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t70 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t70);  // cold
                        u32 t72 = (u32)(t71 + 0x1u);  // cold
                        f32 t73 = (f32)(s32)t72;  // cold
                        f32 t74 = __builtin_elementwise_fma(-(t67), t73, r5);  // cold
                        m57 = t74;  // cold
                    } else {
                        f32 t75 = v50 + -1.1920928955078125e-07f;  // cold
                        f32 m54;  // cold
                        if (!(r5 < t75)) {  // cold
                            m54 = r5;  // cold
                        } else {
                            f32 t76 = r5 - v50;  // cold
                            f32 t77 = t76 / t67;  // cold
                            u32 t78 = (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77);  // cold
                            u32 t79 = (u32)(((s32)(t78 - 0x0u) < 0) ? -t78 : t78);  // cold
                            u32 t80 = (u32)(t79 + 0x1u);  // cold
                            f32 t81 = (f32)(s32)t80;  // cold
                            f32 t82 = __builtin_elementwise_fma(t67, t81, r5);  // cold
                            m54 = t82;  // cold
                        }
                        m57 = m54;  // cold
                    }
                    m61 = m57;  // cold
                }
                m67 = m61;  // cold
            } else {
                m67 = r5;
            }
            m73 = m67;
        }
        f32 t83 = t62 * v46;
        f32 v52 = At<f32>(G_71013BE4D4, 0);
        u64 v53 = self->mUnk30;
        f32 t84 = m26 * v52;
        f32 r6 = Fn_EvaluateCurveRaw((u8*)v53 + 0xC8, 0x0, t84, JUNK_S(1), JUNK_S(2));
        u32 v54 = (u32)(s8)At<u8>((void*)v53, 0xF2);
        f32 m93;
        if (v54 == 0x1u) {
            f32 v55 = At<f32>((void*)v53, 0xE8);  // cold
            f32 v56 = At<f32>((void*)v53, 0xEC);  // cold
            f32 t85 = v55 - r6;  // cold
            f32 t86 = (t85 >= 0.0f) ? v55 : r6;  // cold
            f32 t87 = t86 - v56;  // cold
            f32 t88 = (t87 >= 0.0f) ? v56 : t86;  // cold
            m93 = t88;  // cold
        } else {
            f32 m88;
            if (v54 == 0x2u) {
                f32 v57 = At<f32>((void*)v53, 0xE8);  // cold
                f32 v58 = At<f32>((void*)v53, 0xEC);  // cold
                f32 t89 = v58 - v57;  // cold
                f32 m84;  // cold
                if (!(t89 > 0.0f)) {  // cold
                    m84 = v57;  // cold
                } else {
                    f32 t90 = v58 + 1.1920928955078125e-07f;  // cold
                    f32 m80;  // cold
                    if (r6 > t90) {  // cold
                        f32 t91 = r6 - v58;  // cold
                        f32 t92 = t91 / t89;  // cold
                        u32 t93 = (u32)(t92 != t92 ? 0 : t92 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t92 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t92);  // cold
                        u32 t94 = (u32)(t93 + 0x1u);  // cold
                        f32 t95 = (f32)(s32)t94;  // cold
                        f32 t96 = __builtin_elementwise_fma(-(t89), t95, r6);  // cold
                        m80 = t96;  // cold
                    } else {
                        f32 t97 = v57 + -1.1920928955078125e-07f;  // cold
                        f32 m77;  // cold
                        if (!(r6 < t97)) {  // cold
                            m77 = r6;  // cold
                        } else {
                            f32 t98 = r6 - v57;  // cold
                            f32 t99 = t98 / t89;  // cold
                            u32 t100 = (u32)(t99 != t99 ? 0 : t99 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t99 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t99);  // cold
                            u32 t101 = (u32)(((s32)(t100 - 0x0u) < 0) ? -t100 : t100);  // cold
                            u32 t102 = (u32)(t101 + 0x1u);  // cold
                            f32 t103 = (f32)(s32)t102;  // cold
                            f32 t104 = __builtin_elementwise_fma(t89, t103, r6);  // cold
                            m77 = t104;  // cold
                        }
                        m80 = m77;  // cold
                    }
                    m84 = m80;  // cold
                }
                m88 = m84;  // cold
            } else {
                m88 = r6;
            }
            m93 = m88;
        }
        f32 t105 = t83 * m73;
        f32 t106 = t105 * m93;
        f32 t107 = t106 * v52;
        m98 = t107;
        m104 = t84;
    }
    f32 t108 = m98 - m104;
    At<f32>((void*)v6, 0x24) = m98;
    u64 v59 = self->mUnk30;
    f32 t109 = (t108 >= 0.0f) ? m104 : m98;
    f32 r7 = Fn_EvaluateCurveRaw((u8*)v59 + 0x1B8, 0x0, t109, t108, JUNK_S(2));
    u32 v60 = (u32)(s8)At<u8>((void*)v59, 0x1E2);
    f32 m125;
    if (v60 == 0x1u) {
        f32 v61 = At<f32>((void*)v59, 0x1D8);  // cold
        f32 t110 = v61 - r7;  // cold
        f32 v62 = At<f32>((void*)v59, 0x1DC);  // cold
        f32 t111 = (t110 >= 0.0f) ? v61 : r7;  // cold
        f32 t112 = t111 - v62;  // cold
        f32 t113 = (t112 >= 0.0f) ? v62 : t111;  // cold
        m125 = t113;  // cold
    } else {
        f32 m120;
        if (v60 == 0x2u) {
            f32 v63 = At<f32>((void*)v59, 0x1DC);  // cold
            f32 v64 = At<f32>((void*)v59, 0x1D8);  // cold
            f32 t114 = v63 - v64;  // cold
            f32 m116;  // cold
            if (!(t114 > 0.0f)) {  // cold
                m116 = v64;  // cold
            } else {
                f32 t115 = v63 + 1.1920928955078125e-07f;  // cold
                f32 m112;  // cold
                if (r7 > t115) {  // cold
                    f32 t116 = r7 - v63;  // cold
                    f32 t117 = t116 / t114;  // cold
                    u32 t118 = (u32)(t117 != t117 ? 0 : t117 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t117 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t117);  // cold
                    u32 t119 = (u32)(t118 + 0x1u);  // cold
                    f32 t120 = (f32)(s32)t119;  // cold
                    f32 t121 = __builtin_elementwise_fma(-(t114), t120, r7);  // cold
                    m112 = t121;  // cold
                } else {
                    f32 t122 = v64 + -1.1920928955078125e-07f;  // cold
                    f32 m109;  // cold
                    if (!(r7 < t122)) {  // cold
                        m109 = r7;  // cold
                    } else {
                        f32 t123 = r7 - v64;  // cold
                        f32 t124 = t123 / t114;  // cold
                        u32 t125 = (u32)(t124 != t124 ? 0 : t124 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t124 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t124);  // cold
                        u32 t126 = (u32)(((s32)(t125 - 0x0u) < 0) ? -t125 : t125);  // cold
                        u32 t127 = (u32)(t126 + 0x1u);  // cold
                        f32 t128 = (f32)(s32)t127;  // cold
                        f32 t129 = __builtin_elementwise_fma(t114, t128, r7);  // cold
                        m109 = t129;  // cold
                    }
                    m112 = m109;  // cold
                }
                m116 = m112;  // cold
            }
            m120 = m116;  // cold
        } else {
            m120 = r7;
        }
        m125 = m120;
    }
    f32 v65 = self->mUnk324;
    u64 v66 = self->mUnk30;
    f32 t130 = m125 * v65;
    f32 v67 = self->mUnk3BC;
    f32 v68 = G_71013BE74C;
    [[gnu::nodebug]] f32 t131 = v67 * v68;
    f32 t132 = t130 + t131;
    f32 t133 = __builtin_fabsf(t132);
    f32 r8 = Fn_EvaluateCurveRaw((u8*)v66 + 0x1E8, 0x0, t133, v68, JUNK_S(2));
    u32 v69 = (u32)(s8)At<u8>((void*)v66, 0x212);
    [[gnu::nodebug]] f32 m146;
    if (v69 == 0x1u) {
        f32 v70 = At<f32>((void*)v66, 0x208);  // cold
        f32 t134 = v70 - r8;  // cold
        f32 v71 = At<f32>((void*)v66, 0x20C);  // cold
        f32 t135 = (t134 >= 0.0f) ? v70 : r8;  // cold
        f32 t136 = t135 - v71;  // cold
        f32 t137 = (t136 >= 0.0f) ? v71 : t135;  // cold
        m146 = t137;  // cold
    } else {
        [[gnu::nodebug]] f32 m141;
        if (v69 == 0x2u) {
            f32 v72 = At<f32>((void*)v66, 0x20C);  // cold
            f32 v73 = At<f32>((void*)v66, 0x208);  // cold
            f32 t138 = v72 - v73;  // cold
            f32 m137;  // cold
            if (!(t138 > 0.0f)) {  // cold
                m137 = v73;  // cold
            } else {
                f32 t139 = v72 + 1.1920928955078125e-07f;  // cold
                f32 m133;  // cold
                if (r8 > t139) {  // cold
                    f32 t140 = r8 - v72;  // cold
                    f32 t141 = t140 / t138;  // cold
                    u32 t142 = (u32)(t141 != t141 ? 0 : t141 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t141 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t141);  // cold
                    u32 t143 = (u32)(t142 + 0x1u);  // cold
                    f32 t144 = (f32)(s32)t143;  // cold
                    f32 t145 = __builtin_elementwise_fma(-(t138), t144, r8);  // cold
                    m133 = t145;  // cold
                } else {
                    f32 t146 = v73 + -1.1920928955078125e-07f;  // cold
                    f32 m130;  // cold
                    if (!(r8 < t146)) {  // cold
                        m130 = r8;  // cold
                    } else {
                        f32 t147 = r8 - v73;  // cold
                        f32 t148 = t147 / t138;  // cold
                        u32 t149 = (u32)(t148 != t148 ? 0 : t148 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t148 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t148);  // cold
                        u32 t150 = (u32)(((s32)(t149 - 0x0u) < 0) ? -t149 : t149);  // cold
                        u32 t151 = (u32)(t150 + 0x1u);  // cold
                        f32 t152 = (f32)(s32)t151;  // cold
                        f32 t153 = __builtin_elementwise_fma(t138, t152, r8);  // cold
                        m130 = t153;  // cold
                    }
                    m133 = m130;  // cold
                }
                m137 = m133;  // cold
            }
            m141 = m137;  // cold
        } else {
            m141 = r8;
        }
        m146 = m141;
    }
    f32 t154 = m146 * f0;
    f32 m151;
    if (t154 < t133) {
        f32 t155 = -(t154);  // cold
        f32 t156 = (t132 >= 0.0f) ? t154 : t155;  // cold
        f32 v74 = At<f32>(G_71013BEF24, 0);  // cold
        f32 t157 = t156 * v74;  // cold
        f32 v75 = self->mUnk3BC;  // cold
        f32 t158 = t157 + v75;  // cold
        m151 = t158;  // cold
    } else {
        f32 v76 = At<f32>(G_71013BEF24, 0);
        f32 t159 = t130 * v76;
        m151 = t159;
    }
    f32 v77 = At<f32>(G_71013BE4D4, 0);
    self->mUnk3BC = m151;
    f32 t160 = m151 * v77;
    u64 v78 = self->mUnk30;
    f32 v79 = At<f32>((void*)v78, 0x630);
    f32 v80 = self->mUnk3C0;
    f32 m155;
    f32 m156;
    f32 m157;
    if (t160 >= v79) {
        f32 t161 = v80 + f0;  // cold
        u32 v81 = At<u32>((void*)v78, 0x228);  // cold
        f32 m153;  // cold
        if (v81 == 0) {  // cold
            m153 = 0.0f;  // cold
        } else {
            u32 t162 = (u32)(v81 - 0x1u);  // cold
            u64 v82 = At<u64>((void*)v78, 0x230);  // cold
            u64 t163 = (u64)((u64)(s64)(s32)t162 * (u64)(s64)(s32)0x1Cu);  // cold
            u64 t164 = (u64)((u8*)v82) + t163;  // cold
            f32 v83 = At<f32>((void*)t164, 0x0);  // cold
            m153 = v83;  // cold
        }
        f32 t165 = t161 - m153;  // cold
        f32 t166 = (t165 >= 0.0f) ? m153 : t161;  // cold
        m155 = t166;  // cold
        m156 = m153;  // cold
        m157 = t165;  // cold
    } else {
        f32 t167 = v80 - f0;
        f32 t168 = (t167 >= 0.0f) ? t167 : 0.0f;
        m155 = t168;
        m156 = 0.0f;
        m157 = v79;
    }
    self->mUnk3C0 = m155;
    f32 v84 = self->mUnk3C8;
    f32 r9 = Fn_EvaluateCurveRaw((u8*)v78 + 0x158, 0x0, v84, m156, m157);
    u32 v85 = (u32)(s8)At<u8>((void*)v78, 0x182);
    f32 m181;
    if (v85 == 0x1u) {
        f32 v86 = At<f32>((void*)v78, 0x178);  // cold
        f32 t169 = v86 - r9;  // cold
        f32 v87 = At<f32>((void*)v78, 0x17C);  // cold
        f32 t170 = (t169 >= 0.0f) ? v86 : r9;  // cold
        f32 t171 = t170 - v87;  // cold
        f32 t172 = (t171 >= 0.0f) ? v87 : t170;  // cold
        m181 = t172;  // cold
    } else {
        f32 m175;
        if (v85 == 0x2u) {
            f32 v88 = At<f32>((void*)v78, 0x17C);  // cold
            f32 v89 = At<f32>((void*)v78, 0x178);  // cold
            f32 t173 = v88 - v89;  // cold
            f32 m169;  // cold
            if (!(t173 > 0.0f)) {  // cold
                m169 = v89;  // cold
            } else {
                f32 t174 = v88 + 1.1920928955078125e-07f;  // cold
                f32 m164;  // cold
                if (r9 > t174) {  // cold
                    f32 t175 = r9 - v88;  // cold
                    f32 t176 = t175 / t173;  // cold
                    u32 t177 = (u32)(t176 != t176 ? 0 : t176 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t176 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t176);  // cold
                    u32 t178 = (u32)(t177 + 0x1u);  // cold
                    f32 t179 = (f32)(s32)t178;  // cold
                    f32 t180 = __builtin_elementwise_fma(-(t173), t179, r9);  // cold
                    m164 = t180;  // cold
                } else {
                    f32 t181 = v89 + -1.1920928955078125e-07f;  // cold
                    f32 m160;  // cold
                    if (!(r9 < t181)) {  // cold
                        m160 = r9;  // cold
                    } else {
                        f32 t182 = r9 - v89;  // cold
                        f32 t183 = t182 / t173;  // cold
                        u32 t184 = (u32)(t183 != t183 ? 0 : t183 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t183 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t183);  // cold
                        u32 t185 = (u32)(((s32)(t184 - 0x0u) < 0) ? -t184 : t184);  // cold
                        u32 t186 = (u32)(t185 + 0x1u);  // cold
                        f32 t187 = (f32)(s32)t186;  // cold
                        f32 t188 = __builtin_elementwise_fma(t173, t187, r9);  // cold
                        m160 = t188;  // cold
                    }
                    m164 = m160;  // cold
                }
                m169 = m164;  // cold
            }
            m175 = m169;  // cold
        } else {
            m175 = r9;
        }
        m181 = m175;
    }
    f32 v90 = self->mUnk3BC;
    f32 t189 = v90 * v77;
    u64 v91 = self->mUnk30;
    f32 v92 = self->mUnk3C0;
    f32 r10 = Fn_EvaluateCurveRaw((u8*)v91 + 0x218, 0x0, v92, JUNK_S(1), JUNK_S(2));
    u32 v93 = (u32)(s8)At<u8>((void*)v91, 0x242);
    f32 m199;
    if (v93 == 0x1u) {
        f32 v94 = At<f32>((void*)v91, 0x238);  // cold
        f32 t190 = v94 - r10;  // cold
        f32 v95 = At<f32>((void*)v91, 0x23C);  // cold
        f32 t191 = (t190 >= 0.0f) ? v94 : r10;  // cold
        f32 t192 = t191 - v95;  // cold
        f32 t193 = (t192 >= 0.0f) ? v95 : t191;  // cold
        m199 = t193;  // cold
    } else {
        f32 m194;
        if (v93 == 0x2u) {
            f32 v96 = At<f32>((void*)v91, 0x23C);  // cold
            f32 v97 = At<f32>((void*)v91, 0x238);  // cold
            f32 t194 = v96 - v97;  // cold
            f32 m190;  // cold
            if (!(t194 > 0.0f)) {  // cold
                m190 = v97;  // cold
            } else {
                f32 t195 = v96 + 1.1920928955078125e-07f;  // cold
                f32 m186;  // cold
                if (r10 > t195) {  // cold
                    f32 t196 = r10 - v96;  // cold
                    f32 t197 = t196 / t194;  // cold
                    u32 t198 = (u32)(t197 != t197 ? 0 : t197 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t197 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t197);  // cold
                    u32 t199 = (u32)(t198 + 0x1u);  // cold
                    f32 t200 = (f32)(s32)t199;  // cold
                    f32 t201 = __builtin_elementwise_fma(-(t194), t200, r10);  // cold
                    m186 = t201;  // cold
                } else {
                    f32 t202 = v97 + -1.1920928955078125e-07f;  // cold
                    f32 m183;  // cold
                    if (!(r10 < t202)) {  // cold
                        m183 = r10;  // cold
                    } else {
                        f32 t203 = r10 - v97;  // cold
                        f32 t204 = t203 / t194;  // cold
                        u32 t205 = (u32)(t204 != t204 ? 0 : t204 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t204 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t204);  // cold
                        u32 t206 = (u32)(((s32)(t205 - 0x0u) < 0) ? -t205 : t205);  // cold
                        u32 t207 = (u32)(t206 + 0x1u);  // cold
                        f32 t208 = (f32)(s32)t207;  // cold
                        f32 t209 = __builtin_elementwise_fma(t194, t208, r10);  // cold
                        m183 = t209;  // cold
                    }
                    m186 = m183;  // cold
                }
                m190 = m186;  // cold
            }
            m194 = m190;  // cold
        } else {
            m194 = r10;
        }
        m199 = m194;
    }
    f32 t210 = t189 - m181;
    At<u32>((void*)v6, 0x658) = 0x0;
    At<u8>((void*)v6, 0x7B5) = 0x1;
    f32 t211 = __builtin_elementwise_fma(-(t210), m199, -(m181));
    At<f32>((void*)v6, 0x654) = t211;
    u64 v98 = At<u64>((void*)v1, 0x2E8);
    u64 v99 = At<u64>((void*)v98, 0x0);
    u32 v100 = (u32)At<u8>((void*)v99, 0x694);
    if (v100 == 0) {
        u32 v101 = At<u32>((void*)v99, 0x6F4);
        if (!(((v101 >> 31) & 1) != 0)) {
            u64 v102 = At<u64>((void*)v99, 0x8);
            u64 v103 = At<u64>((void*)v102, 0x8);
            u32 v104 = (u32)At<u16>((void*)v103, 0x3C);
            if (!((s32)v101 >= (s32)v104)) {
                u64 v105 = At<u64>((void*)v103, 0x48);
                u64 t212 = (u64)&((u64*)(v105))[(u64)v101];
                u64 v106 = At<u64>((void*)t212, 0x0);
                if (!(v106 == 0)) {
                    u32 v107 = (u32)At<u16>((void*)v106, 0x11);
                    u32 t213 = (u32)(v107 & 0x107Fu);
                    if (!(t213 != 0x1002u)) {
                        u32 v108 = At<u32>((void*)v106, 0x2C);
                        if (!((s32)v108 < (s32)0x1u)) {
                            u32 v109 = (u32)At<u16>((void*)v102, 0x16);
                            u64 t214 = (u64)(v102 + (u64)v109);
                            u64 t215 = (u64)(t214 + 0x30ull);
                            f32 l0 = t211;
                            u64 l1 = 0x0;
                            u64 l2 = (u64)v109;
                            for (;;) {
                                u64 t216 = (u64)&((f32*)(v106 + 0x30))[l1];
                                u32 v110 = At<u32>((void*)t216, 0x0);
                                u64 t217 = (u64)&((f32*)(v99 + 0x654))[l1];
                                u32 v111 = At<u32>((void*)t217, 0x0);
                                if (((v110 >> 31) & 1) != 0) {
                                    Fn_RunOpsE56A68(t214, (u64)v110, (u64)v111);  // cold
                                } else {
                                    u64 t218 = (u64)(((u64)v110 >> 21) & 0x7);
                                    u64 t219 = (u64)((u64)v110 & 0x3Full);
                                    u64 t220 = (u64)&((u64*)(t215))[t218];
                                    u64 v112 = At<u64>((void*)t220, 0x0);
                                    u64 t221 = (u64)&((u64*)(v112))[t219];
                                    u64 v113 = At<u64>((void*)t221, 0x0);
                                    u32 t222 = (u32)((v110 >> 6) & 0x3FF);
                                    u64 t223 = (u64)&((f32*)(v113))[(u64)(u32)t222];
                                    At<u32>((void*)t223, 0x4) = v111;
                                }
                                u64 v114 = (u64)(s32)At<u32>((void*)v106, 0x2C);
                                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v114) {
                                    u64 nl1 = (u64)((u64)l1 + 0x1);
                                    u64 nl2 = v114;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u32 v115 = At<u32>((void*)v99, 0x65C);
        if (!((u32)(v115 + 0x1u) != 0)) {
            u32 v116 = At<u32>((void*)v99, 0x6F4);
            if (!(((v116 >> 31) & 1) != 0)) {
                u64 v117 = At<u64>((void*)v99, 0x8);
                u64 v118 = At<u64>((void*)v117, 0x8);
                u32 v119 = (u32)At<u16>((void*)v118, 0x3C);
                if (!((s32)v116 >= (s32)v119)) {
                    u64 v120 = At<u64>((void*)v118, 0x48);
                    u64 t224 = (u64)&((u64*)(v120))[(u64)v116];
                    u64 v121 = At<u64>((void*)t224, 0x0);
                    if (!(v121 == 0)) {
                        u32 v122 = (u32)At<u16>((void*)v121, 0x11);
                        u32 t225 = (u32)(v122 & 0x107Fu);
                        if (!(t225 != 0x1002u)) {
                            u32 v123 = At<u32>((void*)v121, 0x2C);
                            if (!((s32)v123 < (s32)0x1u)) {
                                u32 v124 = (u32)At<u16>((void*)v117, 0x16);
                                u64 t226 = (u64)(v117 + (u64)v124);
                                u64 t227 = (u64)(t226 + 0x30ull);
                                f32 l3 = t211;
                                u64 l4 = 0x0;
                                u64 l5 = (u64)v124;
                                for (;;) {
                                    u64 t228 = (u64)&((f32*)(v121 + 0x30))[l4];
                                    u32 v125 = At<u32>((void*)t228, 0x0);
                                    u64 t229 = (u64)&((f32*)(v99 + 0x654))[l4];
                                    u32 v126 = At<u32>((void*)t229, 0x0);
                                    if (((v125 >> 31) & 1) != 0) {
                                        Fn_RunOpsE56A68(t226, (u64)v125, (u64)v126);  // cold
                                    } else {
                                        u64 t230 = (u64)(((u64)v125 >> 21) & 0x7);
                                        u64 t231 = (u64)((u64)v125 & 0x3Full);
                                        u64 t232 = (u64)&((u64*)(t227))[t230];
                                        u64 v127 = At<u64>((void*)t232, 0x0);
                                        u64 t233 = (u64)&((u64*)(v127))[t231];
                                        u64 v128 = At<u64>((void*)t233, 0x0);
                                        u32 t234 = (u32)((v125 >> 6) & 0x3FF);
                                        u64 t235 = (u64)&((f32*)(v128))[(u64)(u32)t234];
                                        At<u32>((void*)t235, 0x4) = v126;
                                    }
                                    u64 v129 = (u64)(s32)At<u32>((void*)v121, 0x2C);
                                    if ((s64)(u64)((u64)l4 + 0x1) < (s64)v129) {
                                        u64 nl4 = (u64)((u64)l4 + 0x1);
                                        u64 nl5 = v129;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
