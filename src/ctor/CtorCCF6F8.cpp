// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kMinLengthSq[] __asm__("g_71013BE960");
Floats3f Get1D5B54(u64, u64) __asm__("_Z9Get1D5B54P9Obj1D5B54Ph");

struct ObjCCF6F8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x4C];
    u32 mUnk74;  // 0x74
};

u64 InitCCF6F8(ObjCCF6F8* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7100CCF6F8
u64 InitCCF6F8(ObjCCF6F8* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    u32 t0 = self->mUnk1C & 0xF8u;
    f32 m66;
    u64 m73;
    if (t0 != 0xD8u) {
        m66 = 0.0f;  // cold
        m73 = (u64)self;  // cold
    } else {
        u32 v1 = self->mUnk74;
        f32 m59;
        v4f m62;
        f32 m61;
        u64 m63;
        if ((u32)(v1 + 1) == 0) {
            m59 = 0.0f;  // warm 1
            m62 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // warm 1
            m61 = 0.0f;  // warm 1
            m63 = (u64)self;  // warm 1
        } else {
            u8* t2 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v1 & 0x1FFFFull)));
            u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
            u64 v2 = At<u64>(t3, 0);
            f32 m51;
            v4f m54;
            f32 m53;
            u64 m55;
            if (v2 == 0) {
                m51 = 0.0f;  // warm 2
                m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // warm 2
                m53 = 0.0f;  // warm 2
                m55 = (u64)self;  // warm 2
            } else {
                u32 v3 = At<u32>(v2, 0x18);
                f32 m43;
                v4f m46;
                f32 m45;
                u64 m47;
                if (v3 != v1) {
                    m43 = 0.0f;  // warm 3
                    m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // warm 3
                    m45 = 0.0f;  // warm 3
                    m47 = (u64)self;  // warm 3
                } else {
                    u32 t4 = At<u8>(v2, 0x1C) & 6;
                    f32 m35;
                    v4f m38;
                    f32 m37;
                    u64 m39;
                    if (t4 != 2) {
                        m35 = 0.0f;  // warm 4
                        m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // warm 4
                        m37 = 0.0f;  // warm 4
                        m39 = (u64)self;  // warm 4
                    } else {
                        u64 v6 = (u64)VtableEntry(v2, 0x10);
                        u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v6)(v2, f0, f1, f2, f3, f4, 0.0f);
                        f32 m27;
                        v4f m30;
                        f32 m29;
                        u64 m31;
                        if ((u32)r0 != 0xC9B91BDBu) {
                            m27 = 0.0f;  // warm 5
                            m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // warm 5
                            m29 = 0.0f;  // warm 5
                            m31 = r0;  // warm 5
                        } else {
                            u32 v7 = At<u8>(v2, 0xD4);
                            f32 m19;
                            v4f m22;
                            f32 m21;
                            u64 m23;
                            if (v7 == 0) {
                                m19 = 0.0f;  // warm 6
                                m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // warm 6
                                m21 = 0.0f;  // warm 6
                                m23 = r0;  // warm 6
                            } else {
                                Floats3f r1 = Get1D5B54(v2, a1);
                                u64 xj1_0 = JUNK_X(0);
                                u32 t5 = __builtin_bit_cast(u32, r1.f0);
                                f32 m12;
                                v4f m15;
                                f32 m14;
                                if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                                    m12 = 0.0f;  // warm 7
                                    m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // warm 7
                                    m14 = 0.0f;  // warm 7
                                } else {
                                    u32 t6 = __builtin_bit_cast(u32, r1.f2);
                                    f32 m6;
                                    v4f m9;
                                    f32 m8;
                                    if ((u32)(0x7F800000u & (u32)~t6) == 0) {
                                        m6 = 0.0f;
                                        m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                                        m8 = 0.0f;
                                    } else {
                                        f32 t7 = __builtin_elementwise_fma(r1.f0, r1.f0, 0.0f);
                                        f32 t8 = __builtin_elementwise_fma(r1.f2, r1.f2, t7);
                                        f32 v8 = At<f32>(kMinLengthSq, 0);
                                        f32 m1;
                                        v4f m4;
                                        f32 m3;
                                        if (!(t8 >= v8)) {
                                            m1 = 0.0f;
                                            m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                                            m3 = 0.0f;
                                        } else {
                                            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
                                            f64 t10 = __builtin_bit_cast(f64, (u64)t6);
                                            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                                            v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
                                            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
                                            v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                                            v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                                            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                                            v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                                            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                                            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                                            v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                                            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                                            v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                                            f32 t24 = vgetq_lane_f32(t23, 2);
                                            m1 = vgetq_lane_f32(t23, 1);
                                            m4 = t23;
                                            m3 = t24;
                                        }
                                        m6 = m1;
                                        m9 = m4;
                                        m8 = m3;
                                    }
                                    m12 = m6;
                                    m15 = m9;
                                    m14 = m8;
                                }
                                m19 = m12;
                                m22 = m15;
                                m21 = m14;
                                m23 = xj1_0;
                            }
                            m27 = m19;
                            m30 = m22;
                            m29 = m21;
                            m31 = m23;
                        }
                        m35 = m27;
                        m38 = m30;
                        m37 = m29;
                        m39 = m31;
                    }
                    m43 = m35;
                    m46 = m38;
                    m45 = m37;
                    m47 = m39;
                }
                m51 = m43;
                m54 = m46;
                m53 = m45;
                m55 = m47;
            }
            m59 = m51;
            m62 = m54;
            m61 = m53;
            m63 = m55;
        }
        u8* v10 = At<u8*>((u8*)self->mUnk20, 0x38);
        f32 v11 = At<f32>(v10, 0x8);
        f32 v12 = At<f32>(v10, 0x18);
        f32 v13 = At<f32>(v10, 0x28);
        f32 t27 = __builtin_elementwise_fma(-(vgetq_lane_f32(m62, 0)), v11, -(m59 * v12));
        m66 = __builtin_elementwise_fma(-m61, v13, t27);
        m73 = m63;
    }
    u8* v14 = At<u8*>(a2, 0x1A0);
    if (v14 != 0) {
        At<f32>(v14, 0x2114) = m66;
    }
    return m73;
}
