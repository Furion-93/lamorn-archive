// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kMinLength[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
u64 CountActiveEA0178(u64) __asm__("_Z17CountActiveEA0178PK15StateListEA0178");

struct ObjE9F998 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x50];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

struct Vec3 { f32 x, y, z; };
Vec3 InitE9F998(ObjE9F998* self, u8* a1, f32 f0);

// 0x7100E9F998
Vec3 InitE9F998(ObjE9F998* self, u8* a1, f32 f0) {
    At<u8>(a1, 0) = 0;
    u32 v0 = self->mUnk68;
    f32 m16;
    f32 m23;
    u64 m38;
    u64 m24;
    if ((s32)v0 < (s32)1) {
        m16 = 0.0f;  // cold
        m23 = 0.0f;  // cold
        m38 = (u64)v0;  // cold
        m24 = (u64)self;  // cold
    } else {
        f32 m6;
        f32 m9;
        u64 m13;
        u64 m10;
        f32 l0 = f0;
        f32 l1 = 0.0f;
        f32 l2 = 0.0f;
        u64 l3 = (u64)self;
        u64 l4 = 0;
        u64 l5 = 0;
        u64 l6 = 0xC;
        for (;;) {
            u64 nl4 = (u64)l4 + 0x48;
            u64 v1 = self->mUnk70;
            u64 t0 = v1 + l4;
            f32 v3 = At<f32>(t0, 0x1C);
            f32 v4 = At<f32>(t0, 0x20);
            u8* v5 = At<u8*>((u8*)self->mUnk10, 0x20);
            f32 t2 = v3 - At<f32>(t0, 0x10);
            f32 t3 = l2 + (v4 - At<f32>(t0, 0x14));
            f32 t4 = l1 + t2;
            u64 r0 = CountActiveEA0178(t0);
            u8* t5 = (u8*)((u64)(v5) + l6);
            u32 v8 = At<u32>(t5, 0);
            f32 m0;
            f32 m1;
            f32 m2;
            if ((s32)(u32)r0 < (s32)v8) {
                m0 = t2;
                m1 = t4;
                m2 = t3;
            } else {
                u8* v9 = (u8*)self->mUnk10;
                f32 t6 = t4 * At<f32>(v9, 0x170);
                f32 v11 = At<f32>(v9, 0x174);
                At<u8>(a1, 0) = 1;
                f32 t7 = t3 * v11;
                m0 = v11;
                m1 = t6;
                m2 = t7;
            }
            u64 v12 = (u64)(s32)self->mUnk68;
            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v12) {
                f32 nl0 = m0;
                l0 = nl0;
                l1 = m1;
                l2 = m2;
                l3 = r0;
                l4 = nl4;
                l5 = (u64)l5 + 0x1;
                l6 = (u64)l6 + 0x18;
                continue;
            }
            m6 = m1;
            m9 = m2;
            m13 = v12;
            m10 = r0;
            break;
        }
        m16 = m6;
        m23 = m9;
        m38 = m13;
        m24 = m10;
    }
    f32 t8 = __builtin_fabsf(m16);
    f32 t9 = __builtin_fabsf(m23);
    v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t11 = t8 - t9;
    f32 t12 = (f32)(s32)(u32)m38;
    f32 t13 = (t11 >= 0.0f) ? t8 : t9;
    f32 t15 = (m16 >= 0.0f) ? t13 : -t13;
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t10, 0);
    v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t16)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t16)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t16)), vdup_n_f32(0));
    f32 v13 = At<f32>(kMinLength, 0);
    u8* v14 = (u8*)self->mUnk10;
    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
    f32 t22 = t15 * vgetq_lane_f32(t21, 0);
    f32 t23 = m23 * vgetq_lane_f32(t21, 0);
    f32 t24 = __builtin_fabsf(t22);
    f32 t26 = (t24 < v13) ? 0.0f : t22;
    f32 v15 = At<f32>(v14, 0x184);
    f32 t27 = (__builtin_fabsf(t23) < v13) ? 0.0f : t23;
    f32 t28 = -v15;
    f32 t30 = ((t28 - t26) >= 0.0f) ? t28 : t26;
    f32 t32 = ((t30 - v15) >= 0.0f) ? v15 : t30;
    f32 v16 = At<f32>(v14, 0x180);
    f32 t33 = -v16;
    f32 t35 = ((t33 - t27) >= 0.0f) ? t33 : t27;
    return Vec3{t32, ((t35 - v16) >= 0.0f) ? v16 : t35, 0.0f};
}
