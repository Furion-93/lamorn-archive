// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710058C780(void*, void*, void*, void*) __asm__("Fn_710058C780");

struct ObjB92B6C {
    u32 mUnk00;  // 0x00
};

void Fn_7100B92B6C(ObjB92B6C* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100B92B6C");

// 0x7100B92B6C
void Fn_7100B92B6C(ObjB92B6C* self, u8* a1, u8* a2, u8* a3) {
    At<u32>(a3, 0x0) = 0x0;
    u8* early2 = (u8*)a3 + 0x4;
    Fn_710058C780((u8*)self + 0x1A008, a1, a2, a3);
    u64 v0 = (u64)(s32)self->mUnk00;
    if (!((u32)v0 == 0)) {
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x34u);
        u64 l0 = t0;
        u64 l1 = (u64)(u64)(u8*)self + 0x20;
        for (;;) {
            u32 v1 = At<u32>((void*)l1, -0x1C);
            u32 v2 = At<u32>(a2, 0x0);
            if (!(v1 == v2)) {
                u32 v3 = At<u32>((void*)l1, 0x0);
                f64 v4 = At<f64>((void*)l1, -0x8);
                f64 t1 = __builtin_bit_cast(f64, (u64)v3);
                u32 v5 = At<u32>(a1, 0x14);
                f64 t2 = __builtin_bit_cast(f64, (u64)v5);
                v4f t3 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
                f64 v6 = At<f64>(a1, 0xC);
                v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
                u64 v7 = At<u64>((void*)l1, -0x14);
                u64 v8 = At<u64>((void*)l1, -0xC);
                v4f t5 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), t4));
                u64 v9 = At<u64>(a1, 0x0);
                u64 v10 = At<u64>(a1, 0x8);
                v4f t6 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), t3));
                v4f t7 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t5), vreinterpretq_u32_f32(t6)));
                v4f t8 = vsetq_lane_f32(0.0f, t7, 3);
                v4f t9 = vextq_f32(t8, t8, 2);
                v4f t10 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t9), vreinterpretq_u32_f32(t7)))), vdup_n_f32(0));
                v4f t11 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t10)), vget_low_u32(vreinterpretq_u32_f32(t10))), vdup_n_u32(0)));
                u32 t12 = __builtin_bit_cast(u32, vgetq_lane_f32(t11, 0));
                if (t12 == 0) {
                    u64 v11 = (u64)(s32)At<u32>(a3, 0x0);
                    if (!((s32)(u32)v11 > (s32)0x7Fu)) {
                        u64 t13 = (u64)(early2) + (v11 << 2);
                        At<u32>((void*)t13, 0x0) = v1;
                        u32 v12 = At<u32>(a3, 0x0);
                        u32 t14 = (u32)(v12 + 0x1u);
                        At<u32>(a3, 0x0) = t14;
                    }
                }
            }
            u64 t15 = (u64)(l0 - 0x34ull);
            if (l0 != 0x34ull) {
                u64 nl0 = t15;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x34;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
