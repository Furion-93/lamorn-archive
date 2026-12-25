// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_NormalFromCross31C6E0(void*, u64, u64, u64) __asm__("_Z21NormalFromCross31C6E0Pfiii");
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");

struct ObjDE8C04 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mUnk31;  // 0x31
    u8 mUnk32;  // 0x32
    u8 mUnk33;  // 0x33
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mUnk36;  // 0x36
};

u32 InitDE8C04(ObjDE8C04* self, u8* a1);

// 0x7100DE8C04
u32 InitDE8C04(ObjDE8C04* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)self->mUnk30;
    u64 t0 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)v1 << 2));
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x80);
    u64 r0 = ((u64 (*)(u64, u64))v3)(v0, t0);
    u64 m32;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m32 = 0x0;
    } else {
        u64 v4 = self->mUnk20;
        u32 v5 = (u32)self->mUnk31;
        u64 t1 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)v5 << 2));
        u64 v6 = At<u64>((void*)v4, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x80);
        u64 r1 = ((u64 (*)(u64, u64))v7)(v4, t1);
        u64 m25;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m25 = 0x0;
        } else {
            u32 v8 = (u32)self->mUnk33;
            u64 t2 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)v8 << 2));
            f32 v9 = At<f32>((void*)t2, 0x0);
            f32 v10 = At<f32>((void*)t2, 0x4);
            f32 t3 = v10 * v10;
            f32 t4 = __builtin_elementwise_fma(v9, v9, t3);
            f32 v11 = At<f32>((void*)t2, 0x8);
            f32 t5 = __builtin_elementwise_fma(v11, v11, t4);
            u64 m18;
            if (t5 < 1.4210854715202004e-14f) {
                u64 v12 = self->mUnk28;  // cold
                u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                u64 v14 = At<u64>((void*)v13, 0x98);  // cold
                u64 r2 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32))v14)(v12, a1, v10, v11, v9, t5, 1.4210854715202004e-14f);  // cold
                m18 = r2;  // cold
            } else {
                v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                u32 v15 = (u32)self->mUnk30;
                u32 v16 = (u32)self->mUnk31;
                u32 v17 = (u32)self->mUnk32;
                v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
                f64 v18 = At<f64>(G_71013BF2E0, 0);
                v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                f32 t16 = v9 * vgetq_lane_f32(t15, 0);
                f32 t17 = v10 * vgetq_lane_f32(t15, 0);
                f32 t18 = v11 * vgetq_lane_f32(t15, 0);
                At<f32>((void*)t2, 0x0) = t16;
                At<f32>((void*)t2, 0x8) = t18;
                At<f32>((void*)t2, 0x4) = t17;
                u64 r3 = Fn_NormalFromCross31C6E0((frame + 0xC), (u64)v15, (u64)v16, (u64)v17);
                u64 m11;
                if ((((u32)r3 >> 0) & 1) == 0) {
                    u64 v19 = self->mUnk28;  // cold
                    u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                    u64 v21 = At<u64>((void*)v20, 0x98);  // cold
                    u64 r4 = ((u64 (*)(u64, void*))v21)(v19, a1);  // cold
                    m11 = r4;  // cold
                } else {
                    u32 v22 = (u32)self->mUnk34;
                    u32 v23 = (u32)self->mUnk35;
                    u32 v24 = (u32)self->mUnk36;
                    u64 r5 = Fn_NormalFromCross31C6E0((frame + 0xC), (u64)v22, (u64)v23, (u64)v24);
                    u64 m4;
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        u64 v25 = self->mUnk28;  // cold
                        u64 v26 = At<u64>((void*)v25, 0x0);  // cold
                        u64 v27 = At<u64>((void*)v26, 0x98);  // cold
                        u64 r6 = ((u64 (*)(u64, void*))v27)(v25, a1);  // cold
                        m4 = r6;  // cold
                    } else {
                        Floats4f r7 = Fn_RotationToQuat113A7C((frame + 0xC));
                        f32 t19 = -(r7.f1);
                        f32 t20 = -(r7.f2);
                        At<f32>(a1, 0x0) = r7.f0;
                        At<f32>(a1, 0x4) = t19;
                        f32 t21 = -(r7.f3);
                        At<f32>(a1, 0x8) = t20;
                        At<f32>(a1, 0xC) = t21;
                        m4 = 0x1;
                    }
                    m11 = m4;
                }
                m18 = m11;
            }
            m25 = m18;
        }
        m32 = m25;
    }
    u32 t22 = (u32)((u32)m32 & 0x1u);
    return t22;
}
