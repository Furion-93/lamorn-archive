// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001A201C(void*, void*) __asm__("Fn_71001A201C");
void Fn_71001A4100(void*, u64) __asm__("Fn_71001A4100");
void Fn_71001A4190(void*) __asm__("Fn_71001A4190");
u64 Fn_71001A43A4(u64, void*, void*) __asm__("Fn_71001A43A4");

struct Obj1A43A4 {
    u32 mUnk00;  // 0x00
};

u64 Init1A43A4(Obj1A43A4* self, u8* a1, u8* a2, f32 f0);

// 0x71001A43A4
u64 Init1A43A4(Obj1A43A4* self, u8* a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x8];
    u32 v0 = self->mUnk00;
    u64 m33;
    if (v0 == 0) {
        u32 v1 = (u32)At<u8>(a1, 0x4);
        if (v1 != 0) {
            u64 v2 = (u64)(s32)At<u32>(a1, 0x210);
            u64 v3 = (u64)(s32)At<u32>(a1, 0x214);
            if ((u64)(u64)((u8*)v2 + 0x1) > v3) {
                u32 t0 = (u32)((u32)v3 << 1);
                u32 t1 = (u32)((t0 > 0x1u) ? t0 : 0x0u + 1);
                u64 t2 = (u64)(s32)t1;
                u64 l0 = t2;
                for (;;) {
                    u64 t3 = (u64)(l0 << 1);
                    if (l0 < (u64)(u64)((u8*)v2 + 0x1)) {
                        l0 = t3;
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_71001A4100((u8*)a1 + 0x210, l0);
            }
            u64 v4 = At<u64>(a1, 0x218);
            At<u64>(a1, 0x220) = v4;
        } else {
            u32 v5 = At<u32>(a1, 0x0);
            if (v5 == 0x40u) {
                Fn_71001A4190(a1);
            }
        }
        At<void*>(loc8, 0x0) = (u8*)self + 0x48;
        u64 r2 = Fn_71001A201C(a1, (loc8 + 0x0));
        m33 = r2;
    } else {
        u64 m29;
        if ((s32)v0 < (s32)0x1u) {
            m29 = (u64)(u64)self;
        } else {
            u64 m25;
            f32 l1 = f0;
            u64 l2 = (u64)(u64)self;
            u64 l3 = 0x0;
            u64 l4 = (u64)v0;
            for (;;) {
                u64 t4 = (u64)((u64)(u64)self + (l3 << 3));
                u64 v6 = At<u64>((void*)t4, 0x28);
                u32 v7 = At<u32>((void*)v6, 0x18);
                f64 v8 = At<f64>((void*)v6, 0x10);
                f64 t5 = __builtin_bit_cast(f64, (u64)v7);
                u32 v9 = At<u32>(a2, 0x14);
                f64 t6 = __builtin_bit_cast(f64, (u64)v9);
                v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), 1));
                f64 v10 = At<f64>(a2, 0xC);
                v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
                u64 v11 = At<u64>((void*)v6, 0x4);
                u64 v12 = At<u64>((void*)v6, 0xC);
                v4f t9 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), t8));
                u64 v13 = At<u64>(a2, 0x0);
                u64 v14 = At<u64>(a2, 0x8);
                v4f t10 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t7));
                v4f t11 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t9), vreinterpretq_u32_f32(t10)));
                v4f t12 = vsetq_lane_f32(0.0f, t11, 3);
                v4f t13 = vextq_f32(t12, t12, 2);
                v4f t14 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t13), vreinterpretq_u32_f32(t11)))), vdup_n_f32(0));
                v4f t15 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t14)), vget_low_u32(vreinterpretq_u32_f32(t14))), vdup_n_u32(0)));
                u32 t16 = __builtin_bit_cast(u32, vgetq_lane_f32(t15, 0));
                u64 m22;
                u64 m21;
                if (t16 != 0) {
                    m22 = l4;
                    m21 = v6;
                } else {
                    u64 r3 = Fn_71001A43A4(v6, a1, a2);
                    u32 v15 = self->mUnk00;
                    m22 = (u64)v15;
                    m21 = r3;
                }
                if ((s64)(u64)(u64)((u8*)l3 + 0x1) < (s64)(u64)(s32)(u32)m22) {
                    u64 nl2 = m21;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                    u64 nl4 = m22;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m25 = m21;
                    break;
                }
            }
            m29 = m25;
        }
        m33 = m29;
    }
    return m33;
}
