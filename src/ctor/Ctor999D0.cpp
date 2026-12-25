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

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_7100099058(void*, void*) __asm__("Fn_7100099058");
f32 Fn_710009A138(void*, void*) __asm__("Fn_710009A138");
Floats4f Fn_Get9A16C(void*, void*) __asm__("_Z8Get9A16CP8Obj9A16CPh");
Result Fn_Translate94734C(void*, void*) __asm__("_Z15Translate94734CPK13Segment94734CPK7Vec3_13");

struct Obj999D0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x24];
    u32 mUnk2C;  // 0x2C
    f64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
};

f32 Init999D0(Obj999D0* self, u8* a1, u8* a2);

// 0x71000999D0
f32 Init999D0(Obj999D0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    f32 m82;
    f32 m83;
    f32 m101;
    u64 m96;
    u64 m115;
    f32 m62;
    u64 m76;
    if ((u32)r0 != 0x7u) {
        f32 m25;
        u64 m38;
        if ((u32)r0 != 0x8u) {
            f32 m0;
            u64 m4;
            if ((u32)r0 != 0x5u) {
                m0 = 0.0f;
                m4 = r0;
            } else {
                Floats4f r1 = Fn_Get9A16C(self, a1);
                At<f32>(frame, 0x4) = r1.f0;
                At<f32>(frame, 0x8) = r1.f1;
                At<f32>(frame, 0xC) = r1.f2;
                At<f32>(frame, 0x10) = r1.f3;
                f32 r2 = Fn_710009A138((frame + 0x4), a2);
                u64 xj2_0 = JUNK_X(0);
                m0 = r2;
                m4 = xj2_0;
            }
            m25 = m0;
            m38 = m4;
        } else {
            new ((frame + 0x4)) Result(Fn_7100099058(self, a1));
            f32 v2 = At<f32>(frame, 0x14);
            f32 v3 = At<f32>(frame, 0x18);
            f32 v4 = At<f32>(frame, 0x1C);
            f32 t0 = v4 * v2;
            f32 v5 = At<f32>(frame, 0xC);
            f32 v6 = At<f32>(frame, 0x10);
            f32 t1 = v4 * v6;
            f32 v7 = At<f32>(frame, 0x4);
            f32 v8 = At<f32>(frame, 0x8);
            f32 t2 = v4 * v3;
            f32 t3 = v7 - t1;
            f32 t4 = t1 + v7;
            f32 t5 = v8 - t0;
            f32 t6 = t0 + v8;
            f32 t7 = v5 - t2;
            f32 v9 = At<f32>(a2, 0x0);
            f32 v10 = At<f32>(a2, 0x4);
            f32 t8 = t2 + v5;
            f32 t9 = t5 * v10;
            f32 t10 = __builtin_elementwise_fma(v9, t3, t9);
            f32 v11 = At<f32>(a2, 0x8);
            f32 v12 = At<f32>(a2, 0xC);
            f32 t11 = __builtin_elementwise_fma(v11, t7, t10);
            f32 t12 = t6 * v10;
            f32 t13 = __builtin_elementwise_fma(v9, t4, t12);
            f32 t14 = __builtin_elementwise_fma(v11, t8, t13);
            f32 t15 = t11 - v12;
            f32 t16 = t14 - v12;
            f32 t17 = (t15 >= 0.0f) ? 1.0f : -1.0f;
            f32 t18 = (t16 >= 0.0f) ? 1.0f : -1.0f;
            f32 m13;
            if (!(t17 == t18)) {
                m13 = 0.0f;
            } else {
                f32 t19 = -(v10 * v3);
                f32 t20 = __builtin_elementwise_fma(v2, v11, t19);
                f32 t21 = -(v11 * v6);
                f32 t22 = __builtin_elementwise_fma(v3, v9, t21);
                f32 t23 = -(v9 * v2);
                f32 t24 = __builtin_elementwise_fma(v6, v10, t23);
                f32 t25 = t20 * t20;
                f32 t26 = __builtin_elementwise_fma(t22, t22, t25);
                f32 t27 = __builtin_elementwise_fma(t24, t24, t26);
                f32 m6;
                if (!(t27 > 0.0f)) {
                    m6 = 0.0f;
                } else {
                    v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v13 = G_71013BF2E0;
                    v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t28, 0);
                    v4f t30 = vcombine_f32(vget_low_f32(vmaxq_f32(t29, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t30, t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t30, t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t36)), vdup_n_f32(0));
                    f32 t38 = t27 * vgetq_lane_f32(t37, 0);
                    m6 = t38;
                }
                f32 v14 = At<f32>(frame, 0x20);
                f32 t39 = __builtin_fabsf(t16);
                f32 t40 = m6 * v14;
                f32 t41 = __builtin_fabsf(t15);
                f32 m10;
                if ((!(t41 < t40)) ? t39 < t40 : 1) {
                    m10 = 0.0f;
                } else {
                    if (!(t15 < 0.0f)) {
                        f32 t46 = t15 - t40;
                        f32 t47 = t16 - t40;
                        m82 = t46;
                        m83 = t47;
                        m96 = 0x0;
                        goto tail0;
                    }
                    f32 t42 = t15 + t40;
                    f32 t43 = t16 + t40;
                    f32 t44 = t42 - t43;
                    f32 t45 = (t44 >= 0.0f) ? t42 : t43;
                    m10 = t45;
                }
                m13 = m10;
            }
            m25 = m13;
            m38 = 0x0;
        }
        m62 = m25;
        m76 = m38;
    } else {
        u32 v15 = self->mUnk40;
        f32 m46;
        f32 m44;
        v4f m47;
        v4f m42;
        f32 m45;
        f32 m43;
        void* m52;
        u64 m49;
        if (v15 == 0x1u) {
            f32 v16 = At<f32>(a1, 0xC);
            f32 v17 = At<f32>(a1, 0x1C);
            At<f32>(frame, 0x24) = v16;
            At<f32>(frame, 0x28) = v17;
            f32 v18 = At<f32>(a1, 0x2C);
            At<f32>(frame, 0x2C) = v18;
            new ((frame + 0x4)) Result(Fn_Translate94734C((u8*)self + 0x24, (frame + 0x24)));
            f32 v19 = At<f32>(frame, 0x14);
            f32 v20 = At<f32>(frame, 0x18);
            f32 v21 = At<f32>(frame, 0x4);
            f32 v22 = At<f32>(frame, 0x8);
            f32 v23 = At<f32>(frame, 0xC);
            f32 v24 = At<f32>(frame, 0x10);
            m46 = v19;
            m44 = v22;
            m47 = vsetq_lane_f32(v24, vdupq_n_f32(0), 0);
            m42 = vsetq_lane_f32(v21, vdupq_n_f32(0), 0);
            m45 = v20;
            m43 = v23;
            m52 = (frame + 0x1C);
            m49 = 0x0;
        } else {
            u64 v25 = At<u64>(a1, 0x0);
            u64 v26 = At<u64>(a1, 0x8);
            u64 v27 = At<u64>(a1, 0x10);
            u64 v28 = At<u64>(a1, 0x18);
            u64 v29 = At<u64>(a1, 0x20);
            u64 v30 = At<u64>(a1, 0x28);
            u32 v31 = self->mUnk2C;
            f64 v32 = self->mUnk30;
            v4f t48 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))));
            v4f t49 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))));
            v4f t50 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t51 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t52 = vzip1q_f32(t48, t50);
            v4f t53 = vzip2q_f32(t48, t50);
            v4f t54 = vzip1q_f32(t49, t51);
            v4f t55 = vzip2q_f32(t49, t51);
            f64 v33 = At<f64>(self, 0x24);
            v4f t56 = vmulq_laneq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)), 0);
            v4f t57 = vfmaq_laneq_f32(t56, t53, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)), 1);
            f64 t58 = __builtin_bit_cast(f64, (u64)v31);
            u32 v34 = self->mUnk38;
            v4f t59 = vmulq_laneq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)), 0);
            v4f t60 = vfmaq_laneq_f32(t59, t53, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)), 1);
            f64 t61 = __builtin_bit_cast(f64, (u64)v34);
            v4f t62 = vfmaq_laneq_f32(t57, t54, vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0)), 0);
            v4f t63 = vfmaq_laneq_f32(t60, t54, vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0)), 0);
            v4f t64 = vaddq_f32(t55, t62);
            v4f t65 = vaddq_f32(t55, t63);
            f32 t66 = vgetq_lane_f32(t64, 2);
            f32 t67 = vgetq_lane_f32(t64, 1);
            f32 t68 = vgetq_lane_f32(t65, 2);
            f32 t69 = vgetq_lane_f32(t65, 1);
            m46 = t69;
            m44 = t67;
            m47 = t65;
            m42 = t64;
            m45 = t68;
            m43 = t66;
            m52 = (u8*)self + 0x3C;
            m49 = r0;
        }
        f32 v35 = At<f32>(a2, 0x0);
        f32 v36 = At<f32>(a2, 0x4);
        f32 t70 = v36 * m46;
        f32 v37 = At<f32>(a2, 0x8);
        f32 v38 = At<f32>(a2, 0xC);
        f32 t71 = v36 * m44;
        f32 t72 = __builtin_elementwise_fma(v35, vgetq_lane_f32(m47, 0), t70);
        f32 t73 = __builtin_elementwise_fma(v35, vgetq_lane_f32(m42, 0), t71);
        f32 t74 = __builtin_elementwise_fma(v37, m45, t72);
        f32 t75 = __builtin_elementwise_fma(v37, m43, t73);
        f32 v39 = At<f32>((void*)m52, 0x0);
        f32 t76 = __builtin_fabsf(t74 - v38);
        f32 t77 = __builtin_fabsf(t75 - v38);
        f32 m56;
        if ((!(t76 < v39)) ? t77 < v39 : 1) {
            m56 = 0.0f;
        } else {
            f32 t78 = t74 - v38;
            f32 t79 = t75 - v38;
            f32 t80 = (t78 >= 0.0f) ? 1.0f : -1.0f;
            f32 t81 = (t79 >= 0.0f) ? 1.0f : -1.0f;
            f32 m53;
            if (!(t80 == t81)) {
                m53 = 0.0f;
            } else {
                if (!(t79 < 0.0f)) {
                    f32 t86 = t79 - v39;
                    f32 t87 = t78 - v39;
                    m82 = t86;
                    m83 = t87;
                    m96 = m49;
                    goto tail0;
                }
                f32 t82 = v39 + t79;
                f32 t83 = t78 + v39;
                f32 t84 = t82 - t83;
                f32 t85 = (t84 >= 0.0f) ? t82 : t83;
                m53 = t85;
            }
            m56 = m53;
        }
        m62 = m56;
        m76 = m49;
    }
    m101 = m62;
    m115 = m76;
    goto tail1;
    tail0:;
    {
        f32 t88 = m82 - m83;
        f32 t89 = (t88 >= 0.0f) ? m83 : m82;
        m101 = t89;
        m115 = m96;
    }
    tail1:;
    return m101;
}
