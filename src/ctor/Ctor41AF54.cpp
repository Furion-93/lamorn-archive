// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kRotationEps[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Get316F70(u64, void*) __asm__("_Z9Get316F70P9Obj316F70Ph");
f64 acos(f64) __asm__("acos");

struct Obj41AF54 {
    u8 mPad00[0x140];
    u32 mUnk140;  // 0x140
};

struct Arg2_41AF54 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void Fn_710041AF54(Obj41AF54* self, u8* a1, Arg2_41AF54* a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710041AF54");

// 0x710041AF54
void Fn_710041AF54(Obj41AF54* self, u8* a1, Arg2_41AF54* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc4[0xC];
    u8* t0 = (u8*)((u64)(a1) + 0x6F02B8ull);
    u64 v0 = At<u64>(t0, 0);
    if (v0 != 0) {
        u32* rec0 = FindRecord((RecordTable*)v0, self->mUnk140);
        if (rec0) {
            u64 v2 = (u64)rec0;
            f64 t3 = (f64)a2->mUnk00;
            f64 t5 = ((-1.0 - t3) >= 0.0) ? -1.0 : t3;
            f64 r0 = acos(((t5 + -1.0) >= 0.0) ? 1.0 : t5);
            f32 v5 = a2->mUnk04;
            f32 v6 = a2->mUnk08;
            f32 v7 = a2->mUnk0C;
            f32 t10 = __builtin_elementwise_fma(v7, v7, __builtin_elementwise_fma(v6, v6, v5 * v5));
            f32 m0;
            if (!(t10 > 0.0f)) {
                m0 = 0.0f;
            } else {
                v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v8 = At<f64>(kRsqrtMin, 0);
                v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t11, 0);
                v4f t13 = vcombine_f32(vget_low_f32(vmaxq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                m0 = t10 * vgetq_lane_f32(t20, 0);
            }
            f32 t22 = __builtin_fabsf(m0);
            f32 v9 = At<f32>(kEpsilon, 0);
            f32 m2;
            f32 m4;
            f32 m3;
            if (t22 < v9) {
                m2 = 0.0f;
                m4 = 0.0f;
                m3 = 0.0f;
            } else {
                f32 t24 = (f32)(r0 + r0);
                f32 t25 = t24 / m0;
                f32 t26 = v5 * t25;
                f32 t27 = v6 * t25;
                f32 t28 = v7 * t25;
                m2 = t26;
                m4 = t27;
                m3 = t28;
            }
            f32 t29 = 1.0f / At<f32>(v0, 0);
            f32 t30 = m2 * t29;
            f32 t31 = m4 * t29;
            f32 t32 = m3 * t29;
            At<f32>(loc4, 0) = t30;
            At<f32>(loc4, 0x4) = t31;
            At<f32>(loc4, 0x8) = t32;
            Floats3f r1 = Get316F70(v2, loc4);
            f32 t33 = __builtin_fabsf(r1.f0);
            f32 v11 = At<f32>(kRotationEps, 0);
            if (!(t33 < v11)) {
                f32 v12 = At<f32>(v2, 0xC0);
                f32 t34 = r1.f1 + At<f32>(v2, 0xC4);
                f32 v14 = At<f32>(v2, 0xC8);
                u64 t35 = At<u64>(v2, 0x18) | 0x800ull;
                f32 t36 = r1.f0 + v12;
                f32 t37 = r1.f2 + v14;
                At<u64>(v2, 0x18) = t35;
                At<f32>(v2, 0xC0) = t36;
                At<f32>(v2, 0xC4) = t34;
                At<f32>(v2, 0xC8) = t37;
            } else {
                if (!(__builtin_fabsf(r1.f1) < v11)) {
                    f32 v16 = At<f32>(v2, 0xC0);
                    f32 t39 = r1.f1 + At<f32>(v2, 0xC4);
                    f32 v18 = At<f32>(v2, 0xC8);
                    u64 t40 = At<u64>(v2, 0x18) | 0x800ull;
                    f32 t41 = r1.f0 + v16;
                    f32 t42 = r1.f2 + v18;
                    At<u64>(v2, 0x18) = t40;
                    At<f32>(v2, 0xC0) = t41;
                    At<f32>(v2, 0xC4) = t39;
                    At<f32>(v2, 0xC8) = t42;
                } else {
                    if (!(__builtin_fabsf(r1.f2) < v11)) {
                        f32 v20 = At<f32>(v2, 0xC0);
                        f32 t44 = r1.f1 + At<f32>(v2, 0xC4);
                        f32 v22 = At<f32>(v2, 0xC8);
                        u64 t45 = At<u64>(v2, 0x18) | 0x800ull;
                        f32 t46 = r1.f0 + v20;
                        f32 t47 = r1.f2 + v22;
                        At<u64>(v2, 0x18) = t45;
                        At<f32>(v2, 0xC0) = t46;
                        At<f32>(v2, 0xC4) = t44;
                        At<f32>(v2, 0xC8) = t47;
                    }
                }
            }
        }
    }
}
