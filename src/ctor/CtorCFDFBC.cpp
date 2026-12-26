// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_7100461E94(void*, u64, f32) __asm__("Fn_7100461E94");
u32 SlotIndex8D2E80(void*, u64) __asm__("_Z15SlotIndex8D2E80P11Owner8D2E80P11EntityWorld");

struct ObjCFDFBC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x520];
    f32 mUnk558;  // 0x558
    f32 mUnk55C;  // 0x55C
    f32 mUnk560;  // 0x560
    u8 mPad564[0xFC];
    u64 mUnk660;  // 0x660
};

struct Arg2_CFDFBC {
    u64 mUnk00;  // 0x00
};

void Fn_7100CFDFBC(ObjCFDFBC* self, u64 a1, Arg2_CFDFBC* a2) __asm__("Fn_7100CFDFBC");

// 0x7100CFDFBC
void Fn_7100CFDFBC(ObjCFDFBC* self, u64 a1, Arg2_CFDFBC* a2) {
    alignas(8) u8 loc8[8];
    u64 v0 = a2->mUnk00;
    if (v0 != 0) {
        if (At<u32>(v0, 0x8) == 0x33EA5CB6u) {
            u64 v2 = self->mUnk30;
            u32 r0 = SlotIndex8D2E80(self, a1);
            u64 t0 = At<u64>(v2, 0x1F8) + (u64)(u32)r0 * (u64)(u32)0x44u;
            f32 v4 = self->mUnk558;
            f32 v5 = At<f32>(t0, 0x20);
            u64 v7 = At<u64>(self->mUnk20, 0x38);
            f32 v8 = At<f32>(v7, 0x3C);
            f32 v9 = At<f32>(v7, 0x40);
            f32 v10 = At<f32>(v7, 0x44);
            f32 t1 = v4 - v8;
            f32 t2 = self->mUnk55C - v9;
            f32 v12 = self->mUnk560;
            f32 t4 = v12 - v10;
            f32 t6 = __builtin_elementwise_fma(t4, t4, __builtin_elementwise_fma(t2, t2, t1 * t1));
            f32 m0;
            if (!(t6 > 0.0f)) {
                m0 = 0.0f;  // cold
            } else {
                v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v13 = G_71013BF2E0;
                v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t7, 0);
                v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                m0 = t6 * vgetq_lane_f32(t16, 0);
            }
            u64 v14 = self->mUnk660;
            u32 v15 = At<u32>(v0, 0xC);
            At<u32>(loc8, 0) = At<u32>(v14, 0);
            At<u32>(loc8, 0x4) = v15;
            Fn_7100461E94(loc8, a1, m0 / v5);
        }
    }
}
