// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern const f32 G_71013BEB34 __asm__("g_71013BEB34");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710022D8EC(u64, u64, void*) __asm__("Fn_710022D8EC");
u64 CastEntity635B14(u64) __asm__("_Z16CastEntity635B14P10EntityBase");

struct ObjCFD84C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x51C];
    f32 mUnk544;  // 0x544
    u8 mPad548[0x4];
    f32 mUnk54C;  // 0x54C
};

struct Arg2_CFD84C {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100CFD84C(ObjCFD84C* self, u64 a1, Arg2_CFD84C* a2, f32 f0) __asm__("Fn_7100CFD84C");

// 0x7100CFD84C
u64 Fn_7100CFD84C(ObjCFD84C* self, u64 a1, Arg2_CFD84C* a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)kNoParam;
        } else {
            u64 v3 = At<u64>(v0, 0xB0);
            u64 t1 = v1 - v1;
            u64 t2 = v3 + t1;
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = v2 << 2;
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xA60A6693u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                u64 v5 = At<u64>(v0, 0xB0);
                u64 t5 = l0 - v1;
                u64 t6 = v5 + t5;
                m4 = t6;
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u64 m46;
    if ((u32)(v6 + 1) != 0) {
        u64 t8 = (u64)v6 & 0x1FFFFull;
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + t8));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u64 m18;
        if (v7 == 0) {
            m18 = 0;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m16;
            if (v8 != v6) {
                m16 = 0;
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                u32 t11 = v9 & 6;
                u64 m15 = t11 != 2 ? 0 : v7;
                m16 = m15;
            }
            m18 = m16;
        }
        u64 r0 = CastEntity635B14(m18);
        u64 m39;
        if (r0 == 0) {
            m39 = r0;
        } else {
            u8* v10 = (u8*)a2->mUnk00;
            f32 m22;
            if (v10 == 0) {
                m22 = 1.0f;
            } else {
                u32 v11 = At<u32>(v10, 0x8);
                f32 m21;
                if (v11 != 0xF4E73F72u) {
                    m21 = 1.0f;
                } else {
                    f32 v12 = At<f32>(v10, 0xC);
                    m21 = v12;
                }
                m22 = m21;
            }
            u8* v13 = (u8*)self->mUnk20;
            f32 v14 = self->mUnk544;
            u8* v15 = At<u8*>(v13, 0x38);
            f32 v16 = At<f32>(v15, 0x3C);
            f32 v17 = At<f32>(v15, 0x44);
            f32 t12 = v14 - v16;
            f32 v18 = self->mUnk54C;
            f32 t13 = v18 - v17;
            f32 t14 = t12 * t12;
            f32 t15 = __builtin_elementwise_fma(t13, t13, t14);
            u64 m33;
            if (!(t15 > 0.0f)) {
                m33 = r0;
            } else {
                v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v19 = G_71013BF2E0;
                v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t16, 0);
                v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                f32 t26 = t15 * vgetq_lane_f32(t25, 0);
                f32 v20 = G_71013BEB34;
                u64 m27;
                if (!(t26 >= v20)) {
                    m27 = r0;
                } else {
                    f32 t27 = 1.0f / t26;
                    f32 t28 = t12 * t27;
                    f32 t29 = t27 * 0.0f;
                    f32 t30 = t13 * t27;
                    f32 t31 = t26 * t28;
                    f32 t32 = t26 * t29;
                    f32 t33 = t26 * t30;
                    f32 t34 = m22 * t31;
                    f32 t35 = m22 * t32;
                    f32 t36 = m22 * t33;
                    f32 t37 = t34 * f0;
                    f32 t38 = t35 * f0;
                    f32 t39 = t36 * f0;
                    At<f32>(loc4, 0) = t37;
                    At<f32>(loc4, 0x4) = t38;
                    At<f32>(loc4, 0x8) = t39;
                    u64 r1 = Fn_710022D8EC(r0, a1, loc4);
                    m27 = r1;
                }
                m33 = m27;
            }
            m39 = m33;
        }
        m46 = m39;
    } else {
        m46 = (u64)self;
    }
    return m46;
}
