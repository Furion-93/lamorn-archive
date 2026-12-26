// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_7100540590[] __asm__("g_7100540590");
extern u8 G_7101233CBC[] __asm__("g_7101233CBC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_7100191968(u64, u64, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
Floats4f Fn_7100402328(void*, u64) __asm__("Fn_7100402328");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 FindParamEntity7BE030(u64, u64) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");
u64 Init7BE12C(void*, u64) __asm__("_Z10Init7BE12CP9Obj7BE12Cm");
u64 Obj59D384_Approach(void*, u64, void*, f32, f32, f32,
                       f32) __asm__("_ZN9Obj59D3848ApproachEP9Ctx59D384fPK11Value59D384");

struct Obj7BDDE8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF2C];
    u32 mUnkF54;  // 0xF54
    u8 mPadF58[0x8];
    u32 mUnkF60;  // 0xF60
    u8 mPadF64[0x8];
    f32 mUnkF6C;  // 0xF6C
};

u64 Fn_71007BDDE8(Obj7BDDE8* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_71007BDDE8");

// 0x71007BDDE8
u64 Fn_71007BDDE8(Obj7BDDE8* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    if ((u32)a2 == 2) {
        u8* r0 = (u8*)FindEntity4EA1F0(v0, a1);  // cold
        if (r0 != 0) {  // cold
            u32 t0 = At<u32>(r0, 0x38) - 1;  // cold
            At<u32>(r0, 0x38) = t0;  // cold
            u32 v2 = At<u8>(r0, 0x3C);  // cold
            u8* t1 = (u8*)((u64)((v2 == 0) ? (u64)((u64)r0 + 0x40) : (u64)((u64)r0 + 0x188)));  // cold
            At<u32>(t1, 0) = At<u32>(t1, 0) - 1;  // cold
        }
        u8* r1 = (u8*)FindEntity4EA0D0(v0, a1);  // cold
        if (r1 != 0) {  // cold
            u8* v4 = At<u8*>(r1, 0x208);  // cold
            u8* v5 = At<u8*>(v4, 0);  // cold
            At<u64>(v5, 0x740) = 0;  // cold
            At<u64>(v5, 0x738) = 0;  // cold
            At<u64>(v5, 0x730) = 0;  // cold
            At<u64>(v5, 0x728) = 0;  // cold
        }
    } else {
        if ((u32)a2 == 0) {
            u64 r2 = Init7BE12C(self, a1);  // cold
            self->mUnkF54 = (u32)r2;  // cold
            self->mUnkF60 = 0xFFFFFFFF;  // cold
            u8* r3 = (u8*)FindEntity4EA0D0(v0, a1);  // cold
            if (r3 != 0) {  // cold
                u8* v7 = At<u8*>(At<u8*>(r3, 0x208), 0);  // cold
                At<void*>(v7, 0x728) = self;  // cold
                At<void*>(v7, 0x730) = G_7101233CBC;  // cold
                At<u64>(v7, 0x738) = 0;  // cold
                At<u64>(v7, 0x740) = 0;  // cold
            }
            u64 v8 = self->mUnk20;  // cold
            u64 r4 = FindEntity4EA1F0(v8, a1);  // cold
            if (r4 != 0) {  // cold
                At<void*>(frame, 0) = self;  // cold
                At<void*>(frame, 0x8) = G_7100540590;  // cold
                At<u64>(frame, 0x10) = 0;  // cold
                At<u64>(frame, 0x18) = 0;  // cold
                Fn_71004EA2D4(r4, frame);  // cold
            }
        }
    }
    u64 r6 = FindEntity4EA0D0(v0, a1);
    u64 m10;
    if (r6 == 0) {
        m10 = r6;
    } else {
        u8* v9 = At<u8*>(r6, 0x208);
        Fn_7100191968(At<u64>(v9, 0), a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
        u8* v12 = At<u8*>(At<u8*>(r6, 0x208), 0);
        u64 v13 = At<u64>(v12, 0x8);
        Floats4f r8 = Fn_7100402328(self, a1);
        At<f32>(frame, 0) = r8.f0;
        At<f32>(frame, 0x4) = r8.f1;
        u64 r9 = Obj59D384_Approach(self, v13, frame, f0, r8.f1, r8.f2, r8.f3);
        f32 v14 = self->mUnkF6C;
        u64 m8;
        if (!(v14 > 0.0f)) {
            m8 = r9;
        } else {
            u64 r10 = FindParamEntity7BE030(self->mUnk20, a1);
            if (r10 != 0) {
                f32 v16 = At<f32>(r10, 0x598);
                f32 v17 = At<f32>(r10, 0x5A0);
                f32 t4 = __builtin_elementwise_fma(v17, v17, v16 * v16);
                u8* v18 = At<u8*>(v9, 0);
                f32 m6;
                if (!(t4 > 0.0f)) {
                    m6 = 0.0f;  // cold
                } else {
                    v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v19 = G_71013BF2E0;
                    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t5, 0);
                    v4f t7 = vcombine_f32(vget_low_f32(vmaxq_f32(t6, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t8 = vcombine_f32(vrsqrte_f32(vget_low_f32(t7)), vdup_n_f32(0));
                    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vrsqrts_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t7), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                    m6 = t4 * vgetq_lane_f32(t14, 0);
                }
                f32 v20 = self->mUnkF6C;
                f32 t16 = m6 / v20;
                f32 t18 = ((0.25f - t16) >= 0.0f) ? 0.25f : t16;
                f32 t20 = ((t18 + -2.0f) >= 0.0f) ? 2.0f : t18;
                At<f32>(v18, 0x7B8) = At<f32>(v18, 0x7B8) * t20;
            }
            m8 = r10;
        }
        m10 = m8;
    }
    return m10;
}
