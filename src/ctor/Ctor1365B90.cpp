// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_710040FE90(u64, u64, f32) __asm__("Fn_710040FE90");
u64 InitF78378(u64, u64, f32, f32, f32) __asm__("_Z10InitF78378P9ObjF78378mfff");

struct Obj1365B90 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1C];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0xC];
    f32 mUnk6C;  // 0x6C
};

u64 Fn_7101365B90(Obj1365B90* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7101365B90");

// 0x7101365B90
u64 Fn_7101365B90(Obj1365B90* self, u64 a1, u64 a2, f32 f0) {
    if ((u32)a2 == 2) {
        At<u32>(self->mUnk58, 0x1A0) = 0;
        return (u64)self;
    }
    if ((u32)a2 == 1) {
        u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnk44 & 0x1FFFFull));  // cold
        u64 t2 = (u64)(t1) + 0x570160ull;  // cold
        u64 v2 = At<u64>(t2, 0);  // cold
        Floats3f r0 = ((Floats3f (*)(u64))VtableEntry(v2, 0x10))(v2);  // cold
        return InitF78378(v2, a1, self->mUnk6C, f0, r0.f2);  // cold
    }
    u64 m8;
    if ((u32)a2 != 0) {
        m8 = (u64)self;
    } else {
        Floats3f r2 = Fn_710040FE90(a1, self->mUnk20, f0);
        f32 t4 = __builtin_elementwise_fma(r2.f2, r2.f2, r2.f0 * r2.f0);
        f32 m0;
        if (!(t4 > 0.0f)) {
            m0 = 0.0f;  // cold
        } else {
            v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v7 = At<f64>(kRsqrtMin, 0);
            v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t5, 0);
            v4f t7 = vcombine_f32(vget_low_f32(vmaxq_f32(t6, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t7)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vget_low_f32(vmulq_f32(t8, t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t7, t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(t8, t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t7, t12)), vdup_n_f32(0));
            m0 = t4 * vgetq_lane_f32(vcombine_f32(vget_low_f32(vmulq_f32(t11, t13)), vdup_n_f32(0)), 0);
        }
        self->mUnk6C = m0;
        m8 = 0;
    }
    return m8;
}
