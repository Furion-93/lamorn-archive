// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 Vtable_71017DDF28[] __asm__("g_71017DDF28");
void Fn_71002D702C(u64, u32) __asm__("Fn_71002D702C");
u64 Fn_7100D9C290() __asm__("Fn_7100D9C290");
void Fn_710102EEA0(u64, void*) __asm__("Fn_710102EEA0");
u64 AllocTagged(u32, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj102EC10 {
    u8 mPad00[0x80];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    void* mUnk88;  // 0x88
    u8 mPad90[0x110];
    f32 mUnk1A0;  // 0x1A0
    f32 mUnk1A4;  // 0x1A4
    f32 mUnk1A8;  // 0x1A8
    u8 mUnk1AC;  // 0x1AC
};

struct Arg1_102EC10 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
};

u32 Fn_710102EC10(Obj102EC10* self, Arg1_102EC10* a1, u64 a2) __asm__("Fn_710102EC10");

// 0x710102EC10
u32 Fn_710102EC10(Obj102EC10* self, Arg1_102EC10* a1, u64 a2) {
    alignas(16) u8 loc0[0x20];
    alignas(8) u8 loc38[0x8];
    f32 v0 = a1->mUnk38;
    f32 v1 = a1->mUnk3C;
    f32 v2 = a1->mUnk50;
    f32 v3 = a1->mUnk54;
    f32 t0 = __builtin_fabsf(v1);
    f32 t3 = __builtin_fabsf(v0) + __builtin_fabsf(v2);
    f32 t5 = t0 + __builtin_fabsf(v3);
    f32 v4 = G_71013BEEAC;
    u32 t6 = (u32)((!(t3 < v4)) ? 1 : 0);
    u32 t7 = (u32)((t5 < v4) ? t6 : 0 + 1);
    if (t7 == 1) {
        u32 v5 = (u32)self->mUnk1AC;
        self->mUnk1A0 = t3;
        self->mUnk1A4 = t5;
        self->mUnk1A8 = t3;
        if (v5 == 0) {
            self->mUnk1AC = 1;
        }
        v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t9 = vsetq_lane_f32(a1->mUnk40, t8, 0);
        v4f t10 = vsetq_lane_f32(a1->mUnk58, t8, 0);
        v4f t11 = vcombine_f32(vrecpe_f32(vget_low_f32(t9)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t16), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vrecps_f32(vget_low_f32(t18), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t19)), vdup_n_f32(0));
        At<u64>(loc0, 0) = vgetq_lane_u64(vreinterpretq_u64_f32(t15), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t15), 1);
        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0);
        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 1);
        u64 r0 = AllocTagged(0x40, kAllocTag, 0);
        u64 r1 = Fn_7100D9C290();
        Fn_71002D702C(r0, (u64)(u32)r1);
        At<u64>((void*)r0, 0x38) = 0;
        At<u64>((void*)r0, 0x18) = 0;
        At<u64>((void*)r0, 0x20) = 0;
        u64 v8 = At<u64>(loc0, 0);
        u64 v9 = At<u64>(loc0, 0x8);
        u64 v10 = At<u64>(loc0, 0x10);
        u64 v11 = At<u64>(loc0, 0x18);
        At<u64>((void*)r0, 0x10) = 0;
        At<u64>((void*)r0, 0x28) = 0;
        At<u64>((void*)r0, 0x30) = 0;
        At<void*>((void*)r0, 0) = Vtable_71017DDF28;
        At<u64>((void*)r0, 0x18) = a1->mUnk30;
        u64 v13 = a1->mUnk48;
        At<u64>(loc38, 0) = r0;
        At<u64>((void*)r0, 0x10) = v13;
        f32 v14 = a1->mUnk38;
        f32 v15 = G_71013BE478;
        At<f32>((void*)r0, 0x20) = v14;
        f32 t21 = v15 * __builtin_bit_cast(f32, (u32)v8);
        f32 t22 = v15 * __builtin_bit_cast(f32, (u32)v10);
        f32 v16 = a1->mUnk3C;
        At<u32>((void*)r0, 0x28) = 0;
        At<f32>((void*)r0, 0x2C) = t21;
        At<f32>((void*)r0, 0x24) = v16;
        At<f32>((void*)r0, 0x30) = a1->mUnk50;
        f32 v18 = a1->mUnk54;
        At<u32>((void*)r0, 0x38) = 0;
        At<f32>((void*)r0, 0x3C) = t22;
        At<f32>((void*)r0, 0x34) = v18;
        f32 v19 = a1->mUnk44;
        f32 v20 = a1->mUnk5C;
        self->mUnk88 = (u8*)r0 + 0x10;
        f32 t23 = v19 * v15;
        f32 t24 = v20 * v15;
        f32 t25 = t23 * __builtin_bit_cast(f32, (u32)v8);
        f32 t26 = t24 * __builtin_bit_cast(f32, (u32)v10);
        self->mUnk80 = t25;
        self->mUnk84 = t26;
        Fn_710102EEA0(a2, (loc38 + 0));
    }
    return t7;
}
