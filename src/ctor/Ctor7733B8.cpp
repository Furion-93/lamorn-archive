// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F75B8[] __asm__("g_71017F75B8");
extern u8 gBoxMidVtbl[] __asm__("g_71017F77B8");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
f32 atan2f(u64, f32, f32) __asm__("atan2f");

struct Obj7733B8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
};

struct Arg1_7733B8 {
    f32 mUnk00;  // 0x00
    u8 mPad04[0x8];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
};

void Fn_71007733B8(Obj7733B8* self, Arg1_7733B8* a1) __asm__("Fn_71007733B8");

// 0x71007733B8
void Fn_71007733B8(Obj7733B8* self, Arg1_7733B8* a1) {
    __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
    self->mUnk10 = kEmptyOwner;
    self->mUnk00 = Vtable_71017E3790;
    self->mUnk08 = 0;
    __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
    self->mUnk00 = gBoxMidVtbl;
    u32 m5 = __atomic_sub_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
    u64 m14;
    if ((s32)m5 <= 0) {
        u8* v0 = At<u8*>(kEmptyOwner, 0);  // cold
        u64 v1 = At<u64>(v0, 0x8);  // cold
        u64 r0 = ((u64 (*)(void*))v1)(kEmptyOwner);  // cold
        m14 = r0;  // cold
    } else {
        m14 = (u64)kEmptyOwner;
    }
    self->mUnk00 = Vtable_71017F75B8;
    f32 v2 = a1->mUnk0C;
    f32 v3 = a1->mUnk1C;
    f32 v4 = a1->mUnk2C;
    self->mUnk18 = v2;
    self->mUnk1C = v3;
    self->mUnk20 = v4;
    f32 v5 = a1->mUnk00;
    f32 v6 = a1->mUnk10;
    f32 t12 = v5 * v5;
    f32 t13 = v6 * v6;
    f32 t14 = t12 + t13;
    f32 m26;
    if (!(t14 > 0.0f)) {
        m26 = 0.0f;  // warm 1
    } else {
        v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v7 = G_71013BF2E0;
        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
        v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
        f32 t25 = t14 * vgetq_lane_f32(t24, 0);
        m26 = t25;
    }
    f32 t26 = __builtin_fabsf(m26);
    f32 v8 = a1->mUnk20;
    f32 v9 = G_71013BEEAC;
    f32 m30;
    f32 m31;
    f32 m33;
    f32 m32;
    if (t26 < v9) {
        f32 v10 = a1->mUnk14;  // warm 2
        m30 = -a1->mUnk18;  // warm 2
        m31 = v10;  // warm 2
        m33 = 0.0f;  // warm 2
        m32 = 1.0f;  // warm 2
    } else {
        f32 v12 = a1->mUnk24;
        f32 v13 = a1->mUnk28;
        m30 = v12;
        m31 = v13;
        m33 = v6;
        m32 = v5;
    }
    f32 t28 = -v8;
    f32 r1 = atan2f(m14, m30, m31);
    f32 r2 = atan2f(0, t28, m26);
    f32 r3 = atan2f(0, m33, m32);
    f32 v14 = G_71013BE4D4;
    f32 t29 = r1 * v14;
    f32 t30 = r2 * v14;
    self->mUnk24 = t29;
    self->mUnk28 = t30;
    self->mUnk2C = r3 * v14;
    f32 v15 = a1->mUnk30;
    f32 v16 = a1->mUnk34;
    f32 v17 = a1->mUnk38;
    f32 t32 = v16 + v16;
    f32 t33 = v15 + v15;
    self->mUnk30 = t33;
    self->mUnk34 = t32;
    f32 t34 = v17 + v17;
    self->mUnk38 = t34;
}
