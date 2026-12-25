// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE640 __asm__("g_71013BE640");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71004B00C0(u64, void*, void*, u64, u64, void*, void*) __asm__("Fn_71004B00C0") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj4AFE90 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

void Fn_71004AFE90(Obj4AFE90* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_71004AFE90");

// 0x71004AFE90
void Fn_71004AFE90(Obj4AFE90* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x98];
    Fn_memcpy((loc18 + 0x68), G_71013C0168, 0x30);
    f32 v0 = At<f32>(a3, 0x0);
    f32 v1 = At<f32>(a2, 0x0);
    f32 t0 = v0 - v1;
    u64 v2 = At<u64>(a2, 0x0);
    At<u64>(loc18, 0x58) = v2;
    u32 v3 = At<u32>(a2, 0x8);
    At<u32>(loc18, 0x60) = v3;
    u32 t1 = __builtin_bit_cast(u32, t0);
    v4f m23;
    v4f m25;
    f32 m26;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m26 = 0.0f;  // cold
    } else {
        f32 v4 = At<f32>(a3, 0x4);
        f32 v5 = At<f32>(a2, 0x4);
        f32 t2 = v4 - v5;
        u32 t3 = __builtin_bit_cast(u32, t2);
        v4f m15;
        v4f m17;
        f32 m18;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m18 = 0.0f;  // cold
        } else {
            f32 v6 = At<f32>(a3, 0x8);
            f32 v7 = At<f32>(a2, 0x8);
            f32 t4 = v6 - v7;
            u32 t5 = __builtin_bit_cast(u32, t4);
            v4f m8;
            v4f m10;
            f32 m11;
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m11 = 0.0f;  // cold
            } else {
                [[gnu::nodebug]] f32 t6 = t2 * t2;
                [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                f32 v8 = G_71013BE960;
                f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                v4f m2;
                v4f m4;
                f32 m5;
                if (!(t8 >= v8)) {
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m5 = 0.0f;
                } else {
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                    f64 t10 = __builtin_bit_cast(f64, (u64)t5);
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t22)), vdup_n_f32(0));
                    f32 t25 = vgetq_lane_f32(t23, 2);
                    m2 = t24;
                    m4 = t23;
                    m5 = t25;
                }
                m8 = m2;
                m10 = m4;
                m11 = m5;
            }
            m15 = m8;
            m17 = m10;
            m18 = m11;
        }
        m23 = m15;
        m25 = m17;
        m26 = m18;
    }
    At<f32>(loc18, 0x54) = vgetq_lane_f32(m23, 0);
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m25), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m25), 1);
    u64 v9 = At<u64>(a1, 0x6F02B8);
    v4f m33;
    u64 m34;
    if (v9 == 0) {
        Fn_710017316C(a1);  // cold
        u64 v10 = At<u64>(loc0, 0x0);  // cold
        u64 v11 = At<u64>(loc0, 0x8);  // cold
        u64 v12 = At<u64>(a1, 0x6F02B8);  // cold
        m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11)));  // cold
        m34 = v12;  // cold
    } else {
        m33 = m25;
        m34 = v9;
    }
    At<u64>(loc18, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    At<void*>(loc18, 0x10) = G_710179FBD0;
    At<u64>(loc18, 0x18) = 0xFFFFFFFFFFFFFFFF;
    u64 v13 = At<u64>(loc18, 0x58);
    u32 v14 = G_71013CB294;
    At<u64>(loc18, 0x34) = v13;
    u32 v15 = At<u32>(loc18, 0x60);
    At<u32>(loc18, 0x20) = v14;
    At<u32>(loc18, 0x24) = v14;
    At<u32>(loc18, 0x28) = v14;
    At<f32>(loc18, 0x40) = f0;
    At<u32>(loc18, 0x44) = 0x0;
    At<u8>(loc18, 0x48) = 0x0;
    At<f64>(loc18, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(m33), 0);
    At<f32>(loc18, 0x8) = m26;
    At<u32>(loc18, 0x3C) = v15;
    u64 r2 = Fn_71004B00C0(m34, (loc18 + 0x10), (loc18 + 0x68), a4, a5, (loc18 + 0x0), (loc18 + 0x54));
    self->mUnk0C = 0x0;
    if (!((((u32)r2 >> 0) & 1) == 0)) {
        f32 v16 = At<f32>(loc18, 0x54);
        u64 v17 = At<u64>(loc0, 0x0);
        u64 v18 = At<u64>(loc0, 0x8);
        f32 v19 = G_71013BE640;
        self->mUnk0C = 0x1;
        f32 t26 = v16 + v19;
        f32 v20 = At<f32>(a2, 0x0);
        f32 v21 = At<f32>(a2, 0x4);
        f32 t27 = (t26 >= 0.0f) ? t26 : 0.0f;
        f32 t28 = t27 * __builtin_bit_cast(f32, (u32)v17);
        f32 t29 = t27 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 1);
        f32 t30 = m26 * t27;
        f32 t31 = v20 + t28;
        f32 v22 = At<f32>(a2, 0x8);
        f32 t32 = v21 + t29;
        f32 t33 = v22 + t30;
        self->mUnk00 = t31;
        self->mUnk04 = t32;
        self->mUnk08 = t33;
    }
}
