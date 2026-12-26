// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kMinLengthSq[] __asm__("g_71013BE960");

struct ObjF932C8 {
    u8 mPad00[0x54];
    u32 mUnk54;  // 0x54
};

struct RetF932C8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetF932C8 InitF932C8(ObjF932C8* self, u8* a1);

// 0x7100F932C8
RetF932C8 InitF932C8(ObjF932C8* self, u8* a1) {
    RetF932C8 ret;
    u32 v0 = self->mUnk54;
    u64 t0 = (u64)v0 & 0x1FFFFull;
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    u8* v2 = At<u8*>(v1, 0);
    ((void (*)(u64))At<u64>(v2, 0x10))(v1);
    u32 v4 = At<u32>(v1, 0x38);
    if ((u32)(v4 + 1) != 0) {
        u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)]);
        u8* v5 = At<u8*>(t5, 0);
        if (v5 == 0) {
            ret.mUnk0C = 0;
        } else {
            u32 v6 = At<u32>(v5, 0x18);
            if (v6 != v4) {
                ret.mUnk0C = 0;
            } else {
                u32 t6 = At<u8>(v5, 0x1C) & 6;
                if (t6 != 2) {
                    ret.mUnk0C = 0;
                } else {
                    u8* v8 = At<u8*>(v5, 0x20);
                    if (v8 == 0) {
                        ret.mUnk0C = 0;
                    } else {
                        u8* v9 = At<u8*>(v8, 0x38);
                        f32 v10 = At<f32>(v9, 0x8);
                        v4f m11;
                        f32 m9;
                        f32 m12;
                        if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, v10)) == 0) {
                            m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                            m9 = 0.0f;
                            m12 = 0.0f;
                        } else {
                            f32 v11 = At<f32>(v9, 0x28);
                            u32 t8 = __builtin_bit_cast(u32, v11);
                            v4f m6;
                            f32 m4;
                            f32 m7;
                            if ((u32)(0x7F800000u & (u32)~t8) == 0) {
                                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                                m4 = 0.0f;
                                m7 = 0.0f;
                            } else {
                                f32 t9 = __builtin_elementwise_fma(v10, v10, 0.0f);
                                f32 v12 = At<f32>(kMinLengthSq, 0);
                                f32 t10 = __builtin_elementwise_fma(v11, v11, t9);
                                v4f m2;
                                f32 m0;
                                f32 m3;
                                if (!(t10 >= v12)) {
                                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                                    m0 = 0.0f;
                                    m3 = 0.0f;
                                } else {
                                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
                                    f64 t12 = __builtin_bit_cast(f64, (u64)t8);
                                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                                    v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t11), 1));
                                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t13)), vdup_n_f32(0));
                                    v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                                    v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                                    v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                    v4f t25 = vmulxq_laneq_f32(t14, t24, 0);
                                    f32 t26 = vgetq_lane_f32(t25, 2);
                                    m2 = t25;
                                    m0 = vgetq_lane_f32(t25, 1);
                                    m3 = t26;
                                }
                                m6 = m2;
                                m4 = m0;
                                m7 = m3;
                            }
                            m11 = m6;
                            m9 = m4;
                            m12 = m7;
                        }
                        ret.mUnk00 = vgetq_lane_f32(m11, 0);
                        ret.mUnk04 = m9;
                        ret.mUnk08 = m12;
                        ret.mUnk0C = 1;
                    }
                }
            }
        }
    } else {
        ret.mUnk0C = 0;
    }
    return ret;
}
