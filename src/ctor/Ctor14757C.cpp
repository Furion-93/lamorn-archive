// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kMinLengthSq[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Init147E18(u64, void*, void*) __asm__("_Z10Init147E18P9Obj147E18PhS1_");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj14757C {
    u8 mPad00[0x134];
    u8 mUnk134;  // 0x134
    u8 mPad135[0x5B];
    u64 mUnk190;  // 0x190
    u8 mPad198[0x10];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x20];
    u64 mUnk1D0;  // 0x1D0
};

struct Arg1_14757C {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_710014757C(Obj14757C* self, Arg1_14757C* a1, f32 f0) __asm__("Fn_710014757C");

// 0x710014757C
void Fn_710014757C(Obj14757C* self, Arg1_14757C* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk134;
    u64 v1 = self->mUnk190;
    At<u64>(frame, 0) = (u64)__builtin_bit_cast(u32, f0);
    At<u64>(frame, 0x8) = 0;
    u32 m2;
    if (v0 == 0 && v1 == 0) {
        goto tail0;
    }
    {
        u8* v2 = (u8*)self->mUnk1D0;
        u32 v3 = At<u8>(v2, 0x134);
        if (v3 != 0) {
            goto tail0;
        }
        u8* v4 = At<u8*>(v2, 0x190);
        if (v4 == 0) {
            goto tail0;
        }
        u32 v5 = At<u8>(v4, 0x6F4);
        m2 = v5 != 0;
        goto tail1;
    }
    tail0:;
    {
        m2 = 0;
    }
    tail1:;
    u64 v6 = self->mUnk1A8;
    u8* v7 = At<u8*>(v6, 0);
    u8* r0 = (u8*)(((u64 (*)(u64))At<u64>(v7, 0x18))(v6));
    f32 v9 = At<f32>(r0, 0xC);
    f32 v10 = At<f32>(r0, 0x1C);
    f32 v11 = At<f32>(r0, 0x2C);
    u64 v12 = self->mUnk1A8;
    u8* v13 = At<u8*>(v12, 0);
    u64 v14 = At<u64>(v13, 0x10);
    u64 r1 = ((u64 (*)(u64, void*))v14)(v12, a1);
    u64 r2 = RawMemcpy(frame + 0x20, r1, 0x30);
    f32 v15 = At<f32>(frame, 0x2C);
    At<u32>(frame, 0x18) = 0;
    f32 v16 = At<f32>(frame, 0x3C);
    At<u64>(frame, 0x10) = 0;
    f32 t1 = v15 - v9;
    f32 t2 = v16 - v10;
    f32 v17 = At<f32>(frame, 0x4C);
    u64 v18 = At<u64>(frame, 0);
    u64 v19 = At<u64>(frame, 0x8);
    u32 t3 = __builtin_bit_cast(u32, t1);
    f32 t4 = v17 - v11;
    u32 t5 = 0x7F800000u & ~ t3;
    u32 t6 = __builtin_bit_cast(u32, t2);
    u32 t7 = 0x7F800000u & ~ t6;
    u32 t9 = 0x7F800000u & ~ __builtin_bit_cast(u32, t4);
    if (!((t5 != 0 && t7 != 0) ? t9 == 0 : 1)) {
        f32 t10 = t2 * t2;
        f32 t11 = __builtin_elementwise_fma(t1, t1, t10);
        f32 v20 = At<f32>(kMinLengthSq, 0);
        f32 t12 = __builtin_elementwise_fma(t4, t4, t11);
        u32 t13 = (u32)((!(__builtin_bit_cast(f32, (u32)v18) > 1.1920928955078125e-07f)) ? 1 : 0);
        u32 t14 = (t12 >= v20) ? t13 : 0 + 1;
        u32 t15 = m2 | t14;
        if (((t15 >> 0) & 1) == 0) {
            v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
            v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0), t16, 0);  // cold
            v4f t18 = vcombine_f32(vrecpe_f32(vget_low_f32(t17)), vdup_n_f32(0));  // cold
            v4f t19 = vcombine_f32(vrecps_f32(vget_low_f32(t18), vget_low_f32(t17)), vdup_n_f32(0));  // cold
            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t19)), vdup_n_f32(0));  // cold
            v4f t21 = vcombine_f32(vrecps_f32(vget_low_f32(t20), vget_low_f32(t17)), vdup_n_f32(0));  // cold
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t21)), vdup_n_f32(0));  // cold
            v4f m5;  // cold
            if (t12 > 1.0f) {  // cold
                v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t16, 0);  // cold
                f64 v21 = At<f64>(kRsqrtMin, 0);  // cold
                v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));  // cold
                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));  // cold
                v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));  // cold
                v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));  // cold
                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));  // cold
                v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));  // cold
                v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));  // cold
                m5 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t31)), vdup_n_f32(0));  // cold
            } else {
                m5 = t22;  // cold
            }
            f32 t33 = t1 * vgetq_lane_f32(m5, 0);  // cold
            f32 t34 = t2 * vgetq_lane_f32(m5, 0);  // cold
            At<f32>(frame, 0x10) = t33;  // cold
            At<f32>(frame, 0x14) = t34;  // cold
            f32 t35 = t4 * vgetq_lane_f32(m5, 0);  // cold
            At<f32>(frame, 0x18) = t35;  // cold
        }
    }
    u32 v22 = a1->mUnk08;
    if (v22 == 1) {
        u64 v23 = self->mUnk190;  // warm 1
        u64 t36 = (u64)((m2 != 0) ? (u64)((u64)v23 + 0x1E4) : (u64)((u64)self + 0x50));  // warm 1
        u64 r3 = Init147E18(t36, frame + 0x20, frame + 0x10);  // warm 1
    }
}
