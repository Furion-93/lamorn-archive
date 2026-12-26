// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 ResolveParamObject062890(u64, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
u64 RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct ObjD14214 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x40];
    u32 mUnk9C;  // 0x9C
};

void Fn_7100D14214(ObjD14214* self, u64 a1) __asm__("Fn_7100D14214");

// 0x7100D14214
void Fn_7100D14214(ObjD14214* self, u64 a1) {
    u32 v0 = self->mUnk9C;
    if ((u32)(v0 + 1) == 0) {
        return;
    }
    u32 v1 = self->mUnk40;
    f32 m17;
    f32 m14;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v1, 0x4A35FD91u);
    if (!ent0) {
        m14 = 0.0f;
    } else {
        f32 m11;
        f32 m8;
        f32 m5;
        u8* v2 = (u8*)((u64)ent0);
        u8* v9 = At<u8*>((u8*)self->mUnk20, 0x38);
        f32 v10 = At<f32>(v9, 0x3C);
        f32 v11 = At<f32>(v9, 0x40);
        f32 v12 = At<f32>(v9, 0x44);
        u8* r1 = (u8*)ResolveParamObject062890((u64)At<u32>(v2, 0xE8), a1);
        f32 m4;
        if (r1 == 0) {
            m4 = 0.0f;
        } else {
            u8* v13 = At<u8*>(r1, 0x38);
            f32 v14 = At<f32>(v13, 0x3C);
            f32 t4 = At<f32>(v13, 0x40) - v11;
            f32 t5 = v14 - v10;
            f32 t6 = At<f32>(v13, 0x44) - v12;
            f32 t9 = __builtin_elementwise_fma(t6, t6, __builtin_elementwise_fma(t4, t4, t5 * t5));
            f32 m2;
            if (!(t9 > 0.0f)) {
                m2 = 0.0f;
            } else {
                v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v17 = At<f64>(kRsqrtMin, 0);
                v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t10, 0);
                v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                m2 = t9 * vgetq_lane_f32(t19, 0);
            }
            m4 = m2;
        }
        m5 = m4;
        m8 = m5;
        m11 = m8;
        m14 = m11;
    }
    m17 = m14;
    u8* v18 = (u8*)self->mUnk30;
    f32 r2 = EvaluateCurveRaw(v18 + 0x98, 0, m17);
    u32 v19 = (u32)(s8)At<u8>(v18, 0xC2);
    f32 m42;
    if (v19 == 1) {
        f32 v20 = At<f32>(v18, 0xB8);  // cold
        f32 v21 = At<f32>(v18, 0xBC);  // cold
        f32 t21 = v20 - r2;  // cold
        f32 t22 = (t21 >= 0.0f) ? v20 : r2;  // cold
        m42 = ((t22 - v21) >= 0.0f) ? v21 : t22;  // cold
    } else {
        f32 m36;
        if (v19 == 2) {
            f32 v22 = At<f32>(v18, 0xB8);  // cold
            f32 v23 = At<f32>(v18, 0xBC);  // cold
            f32 t25 = v23 - v22;  // cold
            f32 m30;  // cold
            if (!(t25 > 0.0f)) {  // cold
                m30 = v22;  // cold
            } else {
                f32 t26 = v23 + 1.1920928955078125e-07f;  // cold
                f32 m25;  // cold
                if (r2 > t26) {  // cold
                    f32 t28 = (r2 - v23) / t25;  // cold
                    u32 t29 = t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28;  // cold
                    u32 t30 = t29 + 1;  // cold
                    f32 t31 = (f32)(s32)t30;  // cold
                    m25 = __builtin_elementwise_fma(-t25, t31, r2);  // cold
                } else {
                    f32 t33 = v22 + -1.1920928955078125e-07f;  // cold
                    f32 m21;  // cold
                    if (!(r2 < t33)) {  // cold
                        m21 = r2;  // cold
                    } else {
                        f32 t34 = r2 - v22;  // cold
                        f32 t35 = t34 / t25;  // cold
                        u32 t36 = t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35;  // cold
                        u32 t37 = (u32)(((s32)(t36 - 0) < 0) ? -t36 : t36);  // cold
                        u32 t38 = t37 + 1;  // cold
                        f32 t39 = (f32)(s32)t38;  // cold
                        m21 = __builtin_elementwise_fma(t25, t39, r2);  // cold
                    }
                    m25 = m21;  // cold
                }
                m30 = m25;  // cold
            }
            m36 = m30;  // cold
        } else {
            m36 = r2;
        }
        m42 = m36;
    }
    u64 t41 = (u64)self->mUnk58 & 0x1FFFFull;
    u8* t42 = (u8*)((u64)((Stride<16>*)(u64)a1 + t41));
    u8* t43 = (u8*)((u64)(t42) + 0x570160ull);
    u64 v25 = At<u64>(t43, 0);
    u8* v26 = At<u8*>(v25, 0);
    ((u64 (*)(u64))At<u64>(v26, 0x10))(v25);
    u32 v28 = self->mUnk9C;
    if ((u32)(v28 + 1) == 0) {
        return;
    }
    u8* v29 = At<u8*>(v25, 0x260);
    u64 v30 = At<u64>(v29, 0xF8);
    u64 t44 = v30 + (u64)At<u16>(v30, 0x16);
    if (((v28 >> 31) & 1) != 0) {
        u32 t45 = __builtin_bit_cast(u32, m42);  // cold
        RunOpsE56A68(t44, (u64)v28, (u64)t45);
        return;  // cold
    }
    u64 t46 = (u64)(((u64)v28 >> 21) & 7);
    u8* t48 = (u8*)((u64)&((u64*)(t44))[t46]);
    u8* t49 = (u8*)((u64)&((u64*)(At<u64>(t48, 0x30)))[((u64)v28 & 0x3Full)]);
    u64 v33 = At<u64>(t49, 0);
    u32 t50 = (v28 >> 6) & 0x3FF;
    u8* t51 = (u8*)((u64)&((f32*)(v33))[(u64)(u32)t50]);
    At<f32>(t51, 0x4) = m42;
}
