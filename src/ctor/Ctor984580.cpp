// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj984580;

struct Ret984580 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

struct Arg1_984580 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

Ret984580 Fn_7100984580(Obj984580* self, Arg1_984580* a1) __asm__("Fn_7100984580");

// 0x7100984580
Ret984580 Fn_7100984580(Obj984580* self, Arg1_984580* a1) {
    Ret984580 ret;
    u64 v0 = a1->mUnkF0;
    u64 v1 = (u64)(s32)a1->mUnkE8;
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;
        if (v0 == (v0 + (v1 << 2))) {
            m0 = (u64)kNoParam;  // cold
        } else {
            u64 v2 = a1->mUnkB0;
            u64 t2 = v2 + (v0 - v0);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = v1 << 2;
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x29B889F1u) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)kNoParam;  // cold
                    break;
                }
                u64 v4 = a1->mUnkB0;
                u64 t6 = v4 + (l0 - v0);
                m3 = t6;
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m3 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m9 = m3;
    }
    u32 v5 = At<u32>(m9, 0);
    u64 m70;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x29B889F1u);
    if (!ent0) {
        ret.mUnk10 = 0;
        m70 = (u64)self;
    } else {
        u64 m64;
        u64 m58;
        u64 m52;
        u8* v6 = (u8*)((u64)ent0);
        u64 r1 = 0x29B889F1u;
        if (At<u8>(v6, 0x13C) == 0) {
            ret.mUnk10 = 0;
        } else {
            u32 v14 = At<u8>(v6, 0x14C);
            if (v14 == 0) {
                ret.mUnk10 = 0;
            } else {
                f64 v15 = At<f64>(v6, 0x130);
                f32 v16 = At<f32>(v6, 0x140);
                f32 v17 = At<f32>(v6, 0x144);
                f32 v18 = At<f32>(v6, 0x148);
                u32 t12 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v15)));
                f32 m28;
                v4f m30;
                f32 m31;
                if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                    m28 = 0.0f;  // cold
                    m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // cold
                    m31 = 0.0f;  // cold
                } else {
                    f32 t13 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)), 1);
                    u32 t14 = __builtin_bit_cast(u32, t13);
                    f32 m22;
                    v4f m24;
                    f32 m25;
                    if ((u32)(0x7F800000u & (u32)~t14) == 0) {
                        m22 = 0.0f;  // cold
                        m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // cold
                        m25 = 0.0f;  // cold
                    } else {
                        u32 v19 = At<u32>(v6, 0x138);
                        u32 t15 = v19 & 0x7F800000u;
                        f32 m17;
                        v4f m19;
                        f32 m20;
                        if (t15 == 0x7F800000u) {
                            m17 = 0.0f;  // cold
                            m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // cold
                            m20 = 0.0f;  // cold
                        } else {
                            f32 t16 = __builtin_bit_cast(f32, v19);
                            f32 t17 = t13 * t13;
                            f32 t18 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v15)), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v15)), t17);
                            f32 t19 = __builtin_elementwise_fma(t16, t16, t18);
                            f32 m13;
                            v4f m15;
                            f32 m16;
                            if (!(t19 >= G_71013BE960)) {
                                m13 = 0.0f;
                                m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                                m16 = 0.0f;
                            } else {
                                f64 t20 = __builtin_bit_cast(f64, (u64)v19);
                                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
                                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t21)), vdup_n_f32(0));
                                v4f t25 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
                                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                                v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                                v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                                v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
                                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                                v4f t33 = vmulxq_laneq_f32(t22, t32, 0);
                                f32 t34 = vgetq_lane_f32(t33, 2);
                                f32 t35 = vgetq_lane_f32(t33, 1);
                                m13 = t35;
                                m15 = t33;
                                m16 = t34;
                            }
                            m17 = m13;
                            m19 = m15;
                            m20 = m16;
                        }
                        m22 = m17;
                        m24 = m19;
                        m25 = m20;
                    }
                    m28 = m22;
                    m30 = m24;
                    m31 = m25;
                }
                f32 t37 = __builtin_elementwise_fma(v16, vgetq_lane_f32(m30, 0), v17 * m28);
                ret.mUnk10 = 1;
                ret.mUnk00 = vgetq_lane_f32(m30, 0);
                ret.mUnk04 = m28;
                f32 t38 = __builtin_elementwise_fma(v18, m31, t37);
                ret.mUnk08 = m31;
                ret.mUnk0C = t38;
            }
        }
        m52 = r1;
        m58 = m52;
        m64 = m58;
        m70 = m64;
    }
    return ret;
}
