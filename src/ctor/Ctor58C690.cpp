// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

void Fn_710058C780(void*, void*, void*, void*) __asm__("Fn_710058C780");

struct Obj58C690 {
    u8 mPad00[0x1E190];
    u32 mUnk1E190;  // 0x1E190
};

struct Arg1_58C690 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
};

struct Arg3_58C690 {
    u32 mUnk00;  // 0x00
};

void Fn_710058C690(Obj58C690* self, Arg1_58C690* a1, u64 a2, Arg3_58C690* a3) __asm__("Fn_710058C690");

// 0x710058C690
void Fn_710058C690(Obj58C690* self, Arg1_58C690* a1, u64 a2, Arg3_58C690* a3) {
    alignas(4) u8 loc1C[4];
    At<u32>(loc1C, 0) = (u32)a2;
    a3->mUnk00 = 0;
    u8* early2 = (u8*)a3 + 0x4;
    Fn_710058C780((u8*)self + 0x38198, a1, loc1C, a3);
    u64 v0 = (u64)(s32)self->mUnk1E190;
    if ((u32)v0 != 0) {
        u32 v1 = At<u32>(loc1C, 0);
        u64 t0 = (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x34u;
        u8 (*l1)[0x34] = (u8 (*)[0x34])((u64)self + 0x1E1B0);
        u8 (*e1)[0x34] = (u8 (*)[0x34])((u8*)l1 + (t0));
        for (; l1 != e1; ++l1) {
            u32 v2 = At<u32>(l1, -0x1C);
            if (v2 != v1) {
                f64 v4 = At<f64>(l1, -8);
                f64 t1 = __builtin_bit_cast(f64, (u64)At<u32>(l1, 0));
                f64 t2 = __builtin_bit_cast(f64, (u64)a1->mUnk14);
                v4f t3 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
                f64 v6 = At<f64>(a1, 0xC);
                v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
                u64 v7 = At<u64>(l1, -0x14);
                u64 v8 = At<u64>(l1, -0xC);
                v4f t5 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), t4));
                u64 v9 = a1->mUnk00;
                u64 v10 = a1->mUnk08;
                v4f t6 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), t3));
                v4f t7 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t5), vreinterpretq_u32_f32(t6)));
                v4f t8 = vsetq_lane_f32(0.0f, t7, 3);
                v4f t9 = vextq_f32(t8, t8, 2);
                v4f t10 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t9), vreinterpretq_u32_f32(t7)))), vdup_n_f32(0));
                v4f t11 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t10)), vget_low_u32(vreinterpretq_u32_f32(t10))), vdup_n_u32(0)));
                if (__builtin_bit_cast(u32, vgetq_lane_f32(t11, 0)) == 0) {
                    u64 v11 = (u64)(s32)a3->mUnk00;
                    if (!((s32)(u32)v11 > (s32)0x7Fu)) {
                        u64 t13 = (u64)(early2) + (v11 << 2);
                        At<u32>(t13, 0) = v2;
                        u32 v12 = a3->mUnk00;
                        a3->mUnk00 = v12 + 1;
                    }
                }
            }
        }
    }
}
