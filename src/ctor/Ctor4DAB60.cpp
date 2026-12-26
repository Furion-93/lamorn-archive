// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_7100033180(void*, void*, void*, void*) __asm__("Fn_7100033180");
f32 tanf(f32) __asm__("tanf");

struct Obj4DAB60 {
    u8 mPad00[0x6F0298];
    u64 mUnk6F0298;  // 0x6F0298
};

struct Arg1_4DAB60 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg2_4DAB60 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Fn_71004DAB60(Obj4DAB60* self, Arg1_4DAB60* a1, Arg2_4DAB60* a2, f32 f0) __asm__("Fn_71004DAB60");

// 0x71004DAB60
u32 Fn_71004DAB60(Obj4DAB60* self, Arg1_4DAB60* a1, Arg2_4DAB60* a2, f32 f0) {
    alignas(16) u8 loc20[0x20];
    alignas(4) u8 loc4[0x1C];
    f32 v0 = a1->mUnk00;
    f32 v1 = a1->mUnk04;
    f32 v2 = a2->mUnk00;
    f32 v3 = a2->mUnk04;
    f32 t0 = v1 - v3;
    f32 v4 = a1->mUnk08;
    f32 v5 = a2->mUnk08;
    u32 v6 = At<u32>(a1, 0x8);
    At<u32>(loc20, 0x8) = v6;
    f32 t1 = v0 - v2;
    f32 t2 = v4 - v5;
    u64 v7 = At<u64>(a1, 0);
    At<u64>(loc20, 0) = v7;
    f32 t3 = v0 + t1;
    f32 t4 = v1 + t0;
    f32 t5 = v4 + t2;
    u8* v8 = (u8*)self->mUnk6F0298;
    At<f32>(loc20, 0xC) = t3;
    At<f32>(loc20, 0x10) = t4;
    At<f32>(loc20, 0x14) = t5;
    At<f32>(loc20, 0x18) = f0;
    u8* v9 = At<u8*>(v8, 0x8);
    u8* v10 = At<u8*>(v9, 0x188);
    u64 m0;
    if (v10 != 0) {
        m0 = (u64)v10 + 0x18;
    } else {
        u8* v11 = At<u8*>(v9, 0x190);
        u64 t6 = (v11 == 0) ? (u64)(v9 + 0x8) : (u64)(v11 + 0x18);
        m0 = t6;
    }
    u32 v12 = At<u32>(m0, 0);
    f32 v13 = At<f32>(v9, 0x178);
    u64 t7 = (u64)v12 & 0x1FFFFull;
    u8* t8 = (u8*)((u64)((u64)self + (t7 << 4)));
    u8* t9 = (u8*)((u64)(t8) + 0x570160ull);
    u8* v14 = At<u8*>(t9, 0);
    f32 v15 = At<f32>(v14, 0x394);
    u8* v16 = At<u8*>(v14, 0x38);
    f32 v17 = At<f32>(v14, 0x2E0);
    f32 v18 = At<f32>(v14, 0x2F0);
    f32 v19 = At<f32>(v14, 0x300);
    f32 v20 = At<f32>(v14, 0x398);
    f32 v21 = At<f32>(v16, 0xC);
    f32 v22 = At<f32>(v16, 0x1C);
    f32 v23 = At<f32>(v16, 0x2C);
    f32 t10 = v15 + v13;
    f32 v24 = G_71013BEE04;
    f32 v25 = G_71013BE478;
    f32 t11 = t10 * v24;
    f32 t12 = __builtin_bit_cast(f32, (u32)(t11 != t11 ? 0 : t11 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t11 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t11));
    f32 t13 = (f32)__builtin_bit_cast(s32, t12);
    f32 t14 = __builtin_elementwise_fma(-t13, v25, t10);
    f32 t15 = t14 + v25;
    f32 t16 = (t14 < 0.0f) ? t15 : t14;
    f32 t17 = t16 * 0.5f;
    f32 r0 = tanf(t17);
    u8* v26 = (u8*)self->mUnk6F0298;
    f32 t18 = v20 * r0;
    u8* v27 = At<u8*>(v26, 0x10);
    f32 v28 = At<f32>(v27, 0x98);
    f32 t19 = t18 * v28;
    f32 t20 = t19 * t19;
    f32 t21 = __builtin_elementwise_fma(t18, t18, t20);
    f32 t22 = __builtin_elementwise_fma(v20, v20, t21);
    f32 m1;
    if (!(t22 > 0.0f)) {
        m1 = 0.0f;
    } else {
        v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v29 = G_71013BF2E0;
        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t23, 0);
        v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
        f32 t33 = t22 * vgetq_lane_f32(t32, 0);
        m1 = t33;
    }
    f32 t34 = v23 - v19;
    f32 t35 = v22 - v18;
    f32 t36 = v21 - v17;
    At<f32>(loc4, 0) = v21;
    At<f32>(loc4, 0x4) = v22;
    At<f32>(loc4, 0x18) = m1;
    f32 t37 = m1 + f0;
    f32 t38 = v21 + t36;
    f32 t39 = v22 + t35;
    f32 t40 = v23 + t34;
    At<f32>(loc4, 0x8) = v23;
    At<f32>(loc4, 0xC) = t38;
    At<f32>(loc4, 0x10) = t39;
    At<f32>(loc4, 0x14) = t40;
    f32 r1 = Fn_7100033180(loc20, loc20 + 0xC, loc4, loc4 + 0xC);
    f32 t41 = t37 * t37;
    u32 t42 = r1 < t41;
    return t42;
}
