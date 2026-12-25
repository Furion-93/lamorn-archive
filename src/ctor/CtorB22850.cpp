// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_7100A1310C(void*, void*, void*, f32) __asm__("Fn_7100A1310C");
Floats3f Fn_RotateYA130C0(void*, f32) __asm__("_Z13RotateYA130C0PK11Vec3_8ECE60f");

struct ObjB22850 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f InitB22850(ObjB22850* self, u8* a1, u8* a2);

// 0x7100B22850
Floats3f InitB22850(ObjB22850* self, u8* a1, u8* a2) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0xC];
    alignas(16) u8 loc20[0x10];
    u64 v0 = self->mUnk20;
    f64 v1 = At<f64>(G_71013BF2E0, 0);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 v3 = At<u64>((void*)v2, 0x3C);
    u32 v4 = At<u32>((void*)v2, 0x44);
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
    At<u64>(loc20, 0x0) = v3;
    At<u32>(loc20, 0x8) = v4;
    f32 m22;
    f32 m19;
    f32 m20;
    f32 m18;
    u64 m24;
    v4f l0 = t0;
    f32 l1 = 0.0f;
    f32 l2 = 0.0f;
    f32 l3 = 0.0f;
    f32 l4 = 0.0f;
    u64 l5 = (u64)(u64)self;
    u64 l6 = 0xFFFFFFFB;
    for (;;) {
        f32 t1 = (f32)(s32)(u32)l6;
        Floats3f r0 = Fn_RotateYA130C0(a1, t1);
        At<f32>(loc14, 0x0) = r0.f0;
        At<f32>(loc14, 0x4) = r0.f1;
        At<f32>(loc14, 0x8) = r0.f2;
        u64 r1 = Fn_7100A1310C(self, (loc20 + 0x0), (loc14 + 0x0), 15.0f);
        f32 m8;
        f32 m9;
        f32 m10;
        f32 m11;
        f32 m13;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m8 = JUNK_S(0);
            m9 = l1;
            m10 = l2;
            m11 = l3;
            m13 = l4;
        } else {
            f32 v5 = At<f32>(a2, 0x0);
            f32 v6 = At<f32>(a2, 0x4);
            f32 t2 = r0.f1 * v6;
            f32 v7 = At<f32>(a2, 0x8);
            [[gnu::nodebug]] f32 t3 = v6 * v6;
            f32 t4 = __builtin_elementwise_fma(r0.f0, v5, t2);
            f32 t5 = __builtin_elementwise_fma(v5, v5, t3);
            f32 t6 = __builtin_elementwise_fma(r0.f2, v7, t4);
            f32 t7 = __builtin_elementwise_fma(v7, v7, t5);
            f32 t8 = t6 * t6;
            f32 t9 = t7 - t8;
            f32 m0;
            if (!(t9 > 0.0f)) {
                m0 = 0.0f;  // cold
            } else {
                u64 v8 = At<u64>(loc0, 0x0);
                u64 v9 = At<u64>(loc0, 0x8);
                v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
                v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                f32 t19 = t9 * vgetq_lane_f32(t18, 0);
                m0 = t19;
            }
            f32 m4;
            f32 m5;
            f32 m6;
            f32 m7;
            if (!(m0 > l4)) {
                m4 = l1;
                m5 = l2;
                m6 = l3;
                m7 = l4;
            } else {
                m4 = r0.f2;
                m5 = r0.f1;
                m6 = r0.f0;
                m7 = m0;
            }
            m8 = m0;
            m9 = m4;
            m10 = m5;
            m11 = m6;
            m13 = m7;
        }
        u32 t20 = (u32)((u32)l6 + 0x5u);
        if (t20 < 0x2Du) {
            v4f nl0 = vsetq_lane_f32(m8, vdupq_n_f32(0), 0);
            f32 nl1 = m9;
            f32 nl2 = m10;
            f32 nl3 = m11;
            f32 nl4 = m13;
            u64 nl5 = r1;
            u64 nl6 = (u64)t20;
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l4 = nl4;
            l5 = nl5;
            l6 = nl6;
            continue;
        } else {
            m22 = m13;
            m19 = m10;
            m20 = m11;
            m18 = m9;
            m24 = r1;
            break;
        }
    }
    f32 v10 = At<f32>(a1, 0x0);
    f32 v11 = At<f32>(a1, 0x4);
    f32 v12 = At<f32>(a1, 0x8);
    f32 t21 = (m22 > 0.0f) ? m19 : v11;
    f32 t22 = (m22 > 0.0f) ? m20 : v10;
    f32 t23 = (m22 > 0.0f) ? m18 : v12;
    return {t22, t21, t23};
}

