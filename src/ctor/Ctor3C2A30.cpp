// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_71003C2B88(void*, u64) __asm__("Fn_71003C2B88");
u64 Fn_71003C2F00(u64, void*, void*, void*, u32, u32) __asm__("Fn_71003C2F00");

struct Obj3C2A30 {
    u8 mPad0[0xA0];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x1F8];
    f32 mUnk2C0;  // 0x2C0
    f32 mUnk2C4;  // 0x2C4
    f32 mUnk2C8;  // 0x2C8
    u8 mUnk2CC;  // 0x2CC
};

u64 Init3C2A30(Obj3C2A30* self, u64 a1, u8* a2, u32 a3, f32 f0);

// 0x71003C2A30
u64 Init3C2A30(Obj3C2A30* self, u64 a1, u8* a2, u32 a3, f32 f0) {
    alignas(4) u8 loc4[0xFC];
    u32 v0 = (u32)self->mUnk2CC;
    u64 m19;
    if (((v0 >> 0) & 1) == 0) {
        m19 = (u64)(u64)self;
    } else {
        f32 v1 = self->mUnk2C4;
        f32 v2 = At<f32>(a2, 0x0);
        f32 v3 = At<f32>(a2, 0x4);
        u32 t0 = (u32)((u32)a3 & 0x1u);
        f32 t1 = v1 - v2;
        f32 v4 = self->mUnk2C8;
        f32 t2 = (t1 >= 0.0f) ? v1 : v2;
        f32 t3 = t2 - v4;
        f32 t4 = v1 - v3;
        f32 t5 = (t3 >= 0.0f) ? v4 : t2;
        f32 t6 = __builtin_fabsf(f0);
        At<f32>(self, 0x2B0) = t5;
        f32 t7 = (t4 >= 0.0f) ? v1 : v3;
        f32 t8 = t7 - v4;
        f32 t9 = (t8 >= 0.0f) ? v4 : t7;
        f32 v5 = At<f32>(G_71013BEEAC, 0);
        At<f32>(self, 0x2B4) = t9;
        f32 m11;
        if (t6 < v5) {
            m11 = 0.0f;
        } else {
            f32 m6;
            if (t0 != 0) {
                m6 = 0.0f;
            } else {
                f32 v6 = At<f32>(self, 0x2B8);
                f32 t10 = t5 - v6;
                f32 v7 = At<f32>(self, 0x2BC);
                f32 t11 = t9 - v7;
                f32 t12 = t10 * t10;
                f32 t13 = __builtin_elementwise_fma(t11, t11, t12);
                f32 m0;
                if (!(t13 > 0.0f)) {
                    m0 = 0.0f;
                } else {
                    v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v8 = G_71013BF2E0;
                    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t14, 0);
                    v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    f32 t24 = t13 * vgetq_lane_f32(t23, 0);
                    m0 = t24;
                }
                f32 t25 = m0 / f0;
                m6 = t25;
            }
            m11 = m6;
        }
        u64 v9 = At<u64>(self, 0x2B0);
        u32 t26 = (u32)(((u32)a3 >> 1) & 0x1);
        self->mUnk2C0 = m11;
        At<u64>(self, 0x2B8) = v9;
        new ((loc4 + 0x0)) Result(Fn_71003C2B88((u8*)self + 0x268, a1));
        u64 v10 = self->mUnkC0;
        u64 v11 = self->mUnkA0;
        u64 r1 = Fn_71003C2F00(v11, (u8*)self + 0x2B0, (loc4 + 0x0), (u8*)v10 + 0xA0, (u64)t0, (u64)t26);
        u32 v12 = (u32)self->mUnk2CC;
        u32 t27 = (u32)(v12 & 0x4u);
        u32 t28 = (u32)(v12 & 0xFFFFFFFBu);
        u32 t29 = (u32)(t27);
        if (((u32)((u32)r1 & 0x1u) != 0))  // cold
            t29 = (u32)(0x4u);  // cold
        u32 t30 = (u32)(t29 | t28);
        self->mUnk2CC = (u8)t30;
        m19 = r1;
    }
    return m19;
}
