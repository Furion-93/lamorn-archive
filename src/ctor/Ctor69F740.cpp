// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void SetCurve(void*, void*) __asm__("Fn_7100341A94");
void PushVec(void*, void*) __asm__("Fn_710069F8F8");
u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
void Free(u64) __asm__("_Z4FreePv");
void ConstructObj69F96C(void*, f32, u32, s32) __asm__("_ZN9Obj69F96CC1Efbi");
void ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
Floats3f SafeNormalized(u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj69F740 {
    u8 mPad00[0x9C];
    f32 mUnk9C;  // 0x9C
    u8 mPadA0[0xC];
    f32 mUnkAC;  // 0xAC
    u8 mPadB0[0xC];
    f32 mUnkBC;  // 0xBC
};

struct Ret69F740 {
    u8 mPad0[0x18];
};

Ret69F740 Init69F740(Obj69F740* self, u8* a1);

// 0x710069F740
Ret69F740 Init69F740(Obj69F740* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    Ret69F740 ret;
    f32 v0 = self->mUnk9C;
    f32 v1 = self->mUnkAC;
    At<f32>(frame, 0x44) = v0;
    At<f32>(frame, 0x48) = v1;
    f32 v2 = At<f32>(a1, 0xC);
    f32 v3 = At<f32>(a1, 0x1C);
    f32 v4 = self->mUnkBC;
    f32 v5 = At<f32>(a1, 0x2C);
    f32 t0 = v2 - v0;
    f32 t1 = v3 - v1;
    f32 t2 = v5 - v4;
    At<f32>(frame, 0x4C) = v4;
    At<f32>(frame, 0x38) = v2;
    At<f32>(frame, 0x3C) = v3;
    At<f32>(frame, 0x40) = v5;
    At<f32>(frame, 0x2C) = t0;
    At<f32>(frame, 0x30) = t1;
    f32 t4 = __builtin_elementwise_fma(t1, t1, t0 * t0);
    At<f32>(frame, 0x34) = t2;
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    f32 m1;
    if (!(t5 > 0.0f)) {
        m1 = 0.0f;
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v6 = G_71013BF2E0;
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        m1 = t5 * vgetq_lane_f32(t15, 0);
    }
    u64 r0 = CanNormalizeVec((u8*)self + 0xC0);
    u64 t17 = (u64)((u64)((u8*)self + 0xC0));
    if (!(((u32)((u32)r0 & 1) != 0)))  // cold
        t17 = (u64)((u64)(frame + 0x2C));  // cold
    Floats3f r1 = SafeNormalized(t17);
    f32 t18 = m1 / 3.0f;
    f32 t19 = t18 * r1.f0;
    f32 t20 = t18 * r1.f1;
    f32 t21 = t18 * r1.f2;
    f32 t22 = v0 + t19;
    f32 t23 = v1 + t20;
    f32 t24 = v4 + t21;
    At<f32>(frame, 0x20) = t22;
    At<f32>(frame, 0x24) = t23;
    f32 t25 = v2 - t22;
    f32 t26 = v3 - t23;
    At<f32>(frame, 0x28) = t24;
    At<f32>(frame, 0) = t25;
    At<f32>(frame, 0x4) = t26;
    At<f32>(frame, 0x8) = v5 - t24;
    Floats3f r2 = SafeNormalized((u64)frame);
    f32 t28 = t18 * r2.f0;
    f32 t29 = t18 * r2.f1;
    f32 t30 = t18 * r2.f2;
    f32 t31 = v2 - t28;
    f32 t32 = v3 - t29;
    At<f32>(frame, 0x14) = t31;
    At<f32>(frame, 0x18) = t32;
    At<f32>(frame, 0x1C) = v5 - t30;
    ConstructObj69F96C(&ret, 1.0f, 0, 3);
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    ReservePacked12HeapArray(frame, 4);
    PushVec(frame, frame + 0x44);
    PushVec(frame, frame + 0x20);
    PushVec(frame, frame + 0x14);
    PushVec(frame, frame + 0x38);
    SetCurve(&ret, frame);
    Free(At<u64>(frame, 0x8));
    return ret;
}
