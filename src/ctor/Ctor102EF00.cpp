// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 Vtable_71017DDEE8[] __asm__("g_71017DDEE8");
void Fn_71002D702C(u64, u64) __asm__("Fn_71002D702C");
f32 Fn_7100D5B2E8(f32, f32) __asm__("Fn_7100D5B2E8");
void Fn_710102EEA0(u64, void*) __asm__("Fn_710102EEA0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj102EF00 {
    u8 mPad00[0x70];
    f32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    void* mUnk78;  // 0x78
    u8 mPad80[0x2CC];
    u32 mUnk34C;  // 0x34C
    u32 mUnk350;  // 0x350
    u8 mPad354[0x294];
    u8 mUnk5E8;  // 0x5E8
};

struct Arg1_102EF00 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    f32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u8 mPad88[0x60];
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    u8 mPadF0[0x4];
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
};

void Fn_710102EF00(Obj102EF00* self, Arg1_102EF00* a1, u64 a2) __asm__("Fn_710102EF00");

// 0x710102EF00
void Fn_710102EF00(Obj102EF00* self, Arg1_102EF00* a1, u64 a2) {
    alignas(16) u8 loc0[0x10];
    alignas(8) u8 loc18[0x8];
    u64 r0 = AllocTagged(0x90, kAllocTag, 0);
    Fn_71002D702C(r0, 0x60);
    At<void*>((void*)r0, 0) = Vtable_71017DDEE8;
    At<u64>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = 0;
    At<u64>((void*)r0, 0x10) = 0;
    At<u64>((void*)r0, 0x38) = 0;
    At<u64>((void*)r0, 0x40) = FloatPair(0.0f, 1.0f);
    RawMemset((u8*)r0 + 0x48, 0, 0x48);
    u32 v0 = (u32)self->mUnk5E8;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u32 m8;
    u32 m7;
    if (v0 == 0) {
        f32 t1 = (f32)(u32)1;
        v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
        v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
        u32 t8 = __builtin_bit_cast(u32, vgetq_lane_f32(t7, 0));
        m8 = 1;
        m7 = t8;
    } else {
        u32 v1 = self->mUnk34C;
        u32 v2 = self->mUnk350;
        u32 m3;
        if (v1 != 0) {
            f32 t9 = (f32)(u32)v1;
            v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t0, 0);
            v4f t11 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
            m3 = __builtin_bit_cast(u32, vgetq_lane_f32(t15, 0));
        } else {
            m3 = FloatBits(1.0f);
        }
        m8 = v2;
        m7 = m3;
    }
    f32 t17 = (f32)(u32)m8;
    f32 v3 = G_71013BEF18;
    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t0, 0);
    At<u64>(loc0, 0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
    v4f t19 = vcombine_f32(vrecpe_f32(vget_low_f32(t18)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t18)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t18)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t22)), vdup_n_f32(0));
    u32 t24 = __builtin_bit_cast(u32, vgetq_lane_f32(t23, 0));
    f32 v4 = a1->mUnk7C;
    u32 t25 = (u32)((m8 == 0) ? 0x3F800000u : t24);
    v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32((v4 < v3) ? v3 : v4, vdupq_n_f32(0), 0), 0), t0, 0);
    v4f t28 = vcombine_f32(vrecpe_f32(vget_low_f32(t27)), vdup_n_f32(0));
    v4f t29 = vcombine_f32(vrecps_f32(vget_low_f32(t28), vget_low_f32(t27)), vdup_n_f32(0));
    v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t29)), vdup_n_f32(0));
    v4f t31 = vcombine_f32(vrecps_f32(vget_low_f32(t30), vget_low_f32(t27)), vdup_n_f32(0));
    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t31)), vdup_n_f32(0));
    At<f32>((void*)r0, 0x18) = vgetq_lane_f32(t32, 0);
    At<f32>((void*)r0, 0x1C) = a1->mUnk4C;
    At<f32>((void*)r0, 0x44) = a1->mUnk80;
    At<u64>((void*)r0, 0x20) = a1->mUnk40;
    At<f32>((void*)r0, 0x28) = a1->mUnk48;
    f32 r3 = Fn_7100D5B2E8(a1->mUnk64, vgetq_lane_f32(t31, 0));
    At<f32>((void*)r0, 0x2C) = r3;
    u64 v10 = At<u64>(loc0, 0);
    u64 v11 = At<u64>(loc0, 0x8);
    At<f32>((void*)r0, 0x14) = r3;
    f32 v12 = a1->mUnk58;
    u64 v13 = a1->mUnk50;
    At<u64>(loc18, 0) = r0;
    At<u64>((void*)r0, 0x30) = v13;
    At<f32>((void*)r0, 0x38) = v12;
    At<f32>((void*)r0, 0x3C) = a1->mUnk5C;
    At<f32>((void*)r0, 0x40) = a1->mUnk60;
    f32 v16 = a1->mUnkEC;
    At<u32>((void*)r0, 0x48) = m7;
    At<u32>((void*)r0, 0x4C) = t25;
    At<f32>((void*)r0, 0x54) = -(v16);
    At<f32>((void*)r0, 0x50) = a1->mUnkE8;
    f32 v18 = a1->mUnkF4;
    f32 t34 = (v18 < v3) ? v3 : v18;
    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
    v4f t36 = vcombine_f32(vrecpe_f32(vget_low_f32(t35)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vrecps_f32(vget_low_f32(t36), vget_low_f32(t35)), vdup_n_f32(0));
    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t37)), vdup_n_f32(0));
    v4f t39 = vcombine_f32(vrecps_f32(vget_low_f32(t38), vget_low_f32(t35)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t39)), vdup_n_f32(0));
    At<f32>((void*)r0, 0x58) = vgetq_lane_f32(t40, 0);
    f32 v19 = a1->mUnkF8;
    At<f32>((void*)r0, 0x5C) = v19;
    u32 v20 = (u32)self->mUnk5E8;
    At<u64>((void*)r0, 0x60) = 0;
    At<u64>((void*)r0, 0x68) = 0;
    At<u32>((void*)r0, 0x78) = FloatBits(1.0f);
    f32 t41 = (v20 == 0) ? 0.0f : v19;
    At<u64>((void*)r0, 0x70) = FloatPair(1.0f, 1.0f);
    At<f32>((void*)r0, 0x5C) = t41;
    At<f32>((void*)r0, 0x7C) = a1->mUnk84;
    f32 v22 = a1->mUnk70;
    At<u64>((void*)r0, 0x80) = a1->mUnk68;
    At<f32>((void*)r0, 0x88) = v22;
    f32 v24 = a1->mUnk78;
    f32 t42 = (v24 < v3) ? v3 : v24;
    v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
    v4f t44 = vcombine_f32(vrecpe_f32(vget_low_f32(t43)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vrecps_f32(vget_low_f32(t44), vget_low_f32(t43)), vdup_n_f32(0));
    v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t45)), vdup_n_f32(0));
    v4f t47 = vcombine_f32(vrecps_f32(vget_low_f32(t46), vget_low_f32(t43)), vdup_n_f32(0));
    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t47)), vdup_n_f32(0));
    At<f32>((void*)r0, 0x8C) = vgetq_lane_f32(t48, 0);
    f32 v25 = a1->mUnk4C;
    self->mUnk78 = (u8*)r0 + 0x10;
    self->mUnk70 = v25;
    Fn_710102EEA0(a2, (loc18 + 0));
}
