// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
Floats3f Fn_71002C76A0(void*, u64, f32) __asm__("Fn_71002C76A0");

struct ObjBFF510 {
    u8 mPad0[0x94];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x1C];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x330];
    u64 mUnk3E8;  // 0x3E8
};

struct RetBFF510 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetBFF510 GetBFF510(ObjBFF510* self, u8* a1, f32 f0);

// 0x7100BFF510
RetBFF510 GetBFF510(ObjBFF510* self, u8* a1, f32 f0) {
    RetBFF510 ret;
    u64 v0 = self->mUnk3E8;
    u64 m48;
    if (!(v0 != 0)) {
        goto tail0;
    }
    {
        u32 v1 = At<u32>((void*)v0, 0x0);  // cold
        if (v1 != 0x2u) {  // cold
            goto tail0;
        } else {  // cold
            goto tail1;
        }
        tail1:;  // cold
        {
            ret.mUnk0C = 0x0;
        }
        m48 = (u64)(u64)self;  // cold
        goto tail3;  // cold
    }
    tail0:;
    {
        u32 v2 = self->mUnkB4;
        u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v3 = At<u64>((void*)t2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64))v5)(v3);
        u32 v6 = At<u32>((void*)v3, 0x38);
        u64 m39;
        if ((u32)(v6 + 0x1u) == 0) {
            goto tail4;
        }
        {
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v6, 0xC0366DC7u);
            if (!ent0) {
                goto tail4;
            } else {
                u64 v7 = (u64)ent0;
                u64 r1 = 0xC0366DC7u;
                u64 v12 = At<u64>((void*)v7, 0x20);
                ret.mUnk0C = 0x1;
                u64 v13 = At<u64>((void*)v12, 0x38);
                f32 v14 = At<f32>((void*)v13, 0x8);
                f32 v15 = At<f32>((void*)v13, 0x18);
                ret.mUnk00 = v14;
                f32 v16 = At<f32>((void*)v13, 0x28);
                ret.mUnk04 = v15;
                ret.mUnk08 = v16;
                m39 = r1;
                goto tail8;
            }
        }
        tail4:;
        {
            u32 v17 = self->mUnk94;
            u64 t7 = (u64)((u64)v17 & 0x1FFFFull);
            u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
            u64 v18 = At<u64>((void*)t9, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x10);
            u64 r2 = ((u64 (*)(u64))v20)(v18);
            u32 v21 = At<u32>((void*)v18, 0x120);
            u64 m32;
            if ((u32)(v21 + 0x1u) == 0) {
                goto tail9;
            }
            {
                u64 t10 = (u64)((u64)v21 & 0x1FFFFull);
                u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
                u64 v22 = At<u64>((void*)t12, 0x0);
                if (v22 == 0) {
                    goto tail9;
                }
                u32 v23 = At<u32>((void*)v22, 0x18);
                if (v23 != v21) {
                    goto tail9;
                }
                u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                u32 t13 = (u32)(v24 & 0x6u);
                if (t13 != 0x2u) {
                    goto tail9;
                }
                u64 v25 = At<u64>((void*)v22, 0x20);
                if (v25 == 0) {
                    goto tail9;
                }
                u32 v26 = (u32)At<u8>((void*)v25, 0x1C);
                u32 t14 = (u32)(v26 & 0xF8u);
                if (t14 != 0xD8u) {
                    goto tail9;
                }
                Floats3f r3 = Fn_71002C76A0(a1, v18, f0);
                u32 t15 = __builtin_bit_cast(u32, r3.f0);
                v4f m23;
                f32 m21;
                f32 m24;
                if ((u32)(0x7F800000u & (u32)~t15) == 0) {
                    m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m21 = 0.0f;
                    m24 = 0.0f;
                } else {
                    u32 t16 = __builtin_bit_cast(u32, r3.f2);
                    v4f m17;
                    f32 m15;
                    f32 m18;
                    if ((u32)(0x7F800000u & (u32)~t16) == 0) {
                        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m15 = 0.0f;
                        m18 = 0.0f;
                    } else {
                        f32 t17 = __builtin_elementwise_fma(r3.f0, r3.f0, 0.0f);
                        f32 v27 = G_71013BE960;
                        f32 t18 = __builtin_elementwise_fma(r3.f2, r3.f2, t17);
                        v4f m12;
                        f32 m10;
                        f32 m13;
                        if (!(t18 >= v27)) {
                            m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m10 = 0.0f;
                            m13 = 0.0f;
                        } else {
                            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r3.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t20 = __builtin_bit_cast(f64, (u64)t16);
                            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                            v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t19), 1));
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
                            m12 = t33;
                            m10 = t35;
                            m13 = t34;
                        }
                        m17 = m12;
                        m15 = m10;
                        m18 = m13;
                    }
                    m23 = m17;
                    m21 = m15;
                    m24 = m18;
                }
                ret.mUnk00 = vgetq_lane_f32(m23, 0);
                ret.mUnk04 = m21;
                ret.mUnk08 = m24;
                ret.mUnk0C = 0x1;
                m32 = 0x0;
                goto tail11;
            }
            tail9:;
            {
                ret.mUnk0C = 0x0;
                m32 = r2;
            }
            tail11:;
            m39 = m32;
        }
        tail8:;
        m48 = m39;
    }
    tail3:;
    return ret;
}
