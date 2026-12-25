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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100540590[] __asm__("g_7100540590");
extern u8 G_7101233CBC[] __asm__("g_7101233CBC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_7100191968(u64, u64, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
Floats4f Fn_7100402328(void*, u64) __asm__("Fn_7100402328");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_FindParamEntity7BE030(u64, u64) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");
u64 Fn_Init7BE12C(void*, u64) __asm__("_Z10Init7BE12CP9Obj7BE12Cm");
u64 Fn_Obj59D384_Approach(void*, u64, void*, f32, f32, f32, f32) __asm__("_ZN9Obj59D3848ApproachEP9Ctx59D384fPK11Value59D384");

struct Obj7BDDE8 {
    u8 mPad0[0x20];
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
    if ((u32)a2 == 0x2u) {
        u64 r0 = Fn_FindEntity4EA1F0(v0, a1);  // cold
        if (!(r0 == 0)) {  // cold
            u32 v1 = At<u32>((void*)r0, 0x38);  // cold
            u32 t0 = (u32)(v1 - 0x1u);  // cold
            At<u32>((void*)r0, 0x38) = t0;  // cold
            u32 v2 = (u32)At<u8>((void*)r0, 0x3C);  // cold
            u64 t1 = (u64)((v2 == 0x0u) ? (u64)((u64)r0 + 0x40) : (u64)((u64)r0 + 0x188));  // cold
            u32 v3 = At<u32>((void*)t1, 0x0);  // cold
            u32 t2 = (u32)(v3 - 0x1u);  // cold
            At<u32>((void*)t1, 0x0) = t2;  // cold
        }
        u64 r1 = Fn_FindEntity4EA0D0(v0, a1);  // cold
        if (!(r1 == 0)) {  // cold
            u64 v4 = At<u64>((void*)r1, 0x208);  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            At<u64>((void*)v5, 0x740) = 0x0;  // cold
            At<u64>((void*)v5, 0x738) = 0x0;  // cold
            At<u64>((void*)v5, 0x730) = 0x0;  // cold
            At<u64>((void*)v5, 0x728) = 0x0;  // cold
        }
    } else {
        if ((u32)a2 == 0) {
            u64 r2 = Fn_Init7BE12C(self, a1);  // cold
            self->mUnkF54 = (u32)r2;  // cold
            self->mUnkF60 = 0xFFFFFFFF;  // cold
            u64 r3 = Fn_FindEntity4EA0D0(v0, a1);  // cold
            if (!(r3 == 0)) {  // cold
                u64 v6 = At<u64>((void*)r3, 0x208);  // cold
                u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                At<void*>((void*)v7, 0x728) = self;  // cold
                At<void*>((void*)v7, 0x730) = G_7101233CBC;  // cold
                At<u64>((void*)v7, 0x738) = 0x0;  // cold
                At<u64>((void*)v7, 0x740) = 0x0;  // cold
            }
            u64 v8 = self->mUnk20;  // cold
            u64 r4 = Fn_FindEntity4EA1F0(v8, a1);  // cold
            if (!(r4 == 0)) {  // cold
                At<void*>(frame, 0x0) = self;  // cold
                At<void*>(frame, 0x8) = G_7100540590;  // cold
                At<u64>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = 0x0;  // cold
                Fn_71004EA2D4(r4, (frame + 0x0));  // cold
            }
        }
    }
    u64 r6 = Fn_FindEntity4EA0D0(v0, a1);
    u64 m10;
    if (r6 == 0) {
        m10 = r6;
    } else {
        u64 v9 = At<u64>((void*)r6, 0x208);
        u64 v10 = At<u64>((void*)v9, 0x0);
        Fn_7100191968(v10, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
        u64 v11 = At<u64>((void*)r6, 0x208);
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        Floats4f r8 = Fn_7100402328(self, a1);
        At<f32>(frame, 0x0) = r8.f0;
        At<f32>(frame, 0x4) = r8.f1;
        u64 r9 = Fn_Obj59D384_Approach(self, v13, (frame + 0x0), f0, r8.f1, r8.f2, r8.f3);
        f32 v14 = self->mUnkF6C;
        u64 m8;
        if (!(v14 > 0.0f)) {
            m8 = r9;
        } else {
            u64 v15 = self->mUnk20;
            u64 r10 = Fn_FindParamEntity7BE030(v15, a1);
            if (!(r10 == 0)) {
                f32 v16 = At<f32>((void*)r10, 0x598);
                f32 t3 = v16 * v16;
                f32 v17 = At<f32>((void*)r10, 0x5A0);
                f32 t4 = __builtin_elementwise_fma(v17, v17, t3);
                u64 v18 = At<u64>((void*)v9, 0x0);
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
                    f32 t15 = t4 * vgetq_lane_f32(t14, 0);
                    m6 = t15;
                }
                f32 v20 = self->mUnkF6C;
                f32 t16 = m6 / v20;
                f32 t17 = 0.25f - t16;
                f32 t18 = (t17 >= 0.0f) ? 0.25f : t16;
                f32 t19 = t18 + -2.0f;
                f32 t20 = (t19 >= 0.0f) ? 2.0f : t18;
                f32 v21 = At<f32>((void*)v18, 0x7B8);
                f32 t21 = v21 * t20;
                At<f32>((void*)v18, 0x7B8) = t21;
            }
            m8 = r10;
        }
        m10 = m8;
    }
    return m10;
}
