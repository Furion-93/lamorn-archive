// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_710022B978(u64, void*, void*, void*, u64, u64, u64, u64, f32, f32, f32) __asm__("Fn_710022B978");

struct Obj22B778 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0xCFF];
    u8 mUnkD13;  // 0xD13
};

struct Ret22B778 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
    u8 mPad19[0x3];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
};

struct Arg1_22B778 {
    u8 mPad00[0x4C];
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

struct Arg2_22B778 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg3_22B778 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Ret22B778 Fn_710022B778(Obj22B778* self, Arg1_22B778* a1, Arg2_22B778* a2, Arg3_22B778* a3, u64 a4, u64 a5, u64 a6,
                        u64 a7, f32 f0, f32 f1, f32 f2) __asm__("Fn_710022B778");

// 0x710022B778
Ret22B778 Fn_710022B778(Obj22B778* self, Arg1_22B778* a1, Arg2_22B778* a2, Arg3_22B778* a3, u64 a4, u64 a5, u64 a6,
                        u64 a7, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x30];
    Ret22B778 ret;
    u32 v0 = self->mUnk10;
    if ((u32)(v0 + 1) == 0) {
        ret.mUnk1C = 0;
    } else {
        u8* v1 = (u8*)self->mUnk00;
        u64 v2 = (u64)(s32)At<u32>(v1, 0);
        if ((u32)v2 == 0) {
            ret.mUnk1C = 0;
        } else {
            u64 v3 = At<u64>(v1, 0x8);
            u64 t0 = v2 << 3;
            u64 l0 = (u64)self;
            u64 l1 = v3;
            u64 l2 = t0;
            for (;;) {
                u64 v4 = At<u64>(l1, 0);
                u8* t1 = (u8*)(v4 + 0x235F0ull);
                u32 v5 = At<u32>(t1, 0x34);
                if (v5 == v0) {
                    f32 v6 = a2->mUnk00;
                    f32 v7 = a2->mUnk04;
                    u32 v8 = self->mUnkD13;
                    f32 t2 = v7 + 2.0f;
                    u32 t3 = (u32)a4 & 6;
                    f32 v9 = a2->mUnk08;
                    f32 v10 = a3->mUnk08;
                    f32 v11 = At<f32>(t1, 0);
                    f32 v12 = At<f32>(t1, 0x4);
                    f32 v13 = At<f32>(t1, 0x8);
                    f32 v14 = At<f32>(t1, 0xC);
                    f32 t4 = v6 - v14;
                    f32 t5 = (v8 != 0 && t3 != 0) ? v7 : t2;
                    f32 v15 = At<f32>(t1, 0x18);
                    f32 v16 = At<f32>(t1, 0x1C);
                    f32 v17 = a3->mUnk00;
                    f32 v18 = a3->mUnk04;
                    f32 t6 = v15 * v18;
                    f32 v19 = At<f32>(t1, 0x10);
                    f32 v20 = At<f32>(t1, 0x14);
                    f32 t7 = v19 * v18;
                    f32 v21 = At<f32>(t1, 0x28);
                    f32 v22 = At<f32>(t1, 0x2C);
                    f32 t8 = __builtin_elementwise_fma(v11, v17, t7);
                    f32 t9 = v9 - v22;
                    f32 t10 = __builtin_elementwise_fma(v13, v17, t6);
                    f32 t11 = t5 - v16;
                    f32 v23 = At<f32>(t1, 0x20);
                    f32 v24 = At<f32>(t1, 0x24);
                    f32 t12 = __builtin_elementwise_fma(v21, v10, t10);
                    f32 t13 = __builtin_elementwise_fma(v23, v10, t8);
                    f32 t14 = t11 * v19;
                    f32 t15 = __builtin_elementwise_fma(v11, t4, t14);
                    f32 t16 = t11 * v15;
                    f32 t17 = __builtin_elementwise_fma(v13, t4, t16);
                    f32 t18 = __builtin_elementwise_fma(v23, t9, t15);
                    f32 t19 = __builtin_elementwise_fma(v21, t9, t17);
                    u32 t20 = __builtin_bit_cast(u32, t12);
                    u32 t21 = __builtin_bit_cast(u32, t13);
                    u32 t22 = t20 & 0x7F800000u;
                    At<f32>(frame, 0x14) = t18;
                    At<f32>(frame, 0x1C) = t19;
                    u32 t23 = 0x7F800000u & ~ t21;
                    if (t23 == 0 || t22 == 0x7F800000u) {
                        u64 v25 = At<u64>(a2, 0);
                        u32 v26 = At<u32>(a2, 0x8);
                        ret.mUnk1C = 1;
                        ret.mUnk18 = 1;
                        ret.mUnk00 = v25;
                        u32 v27 = a1->mUnk58;
                        ret.mUnk08 = v26;
                        ret.mUnk0C = v27;
                        ret.mUnk10 = v27;
                        ret.mUnk14 = 0xFFFFFFFF;
                        break;
                    }
                    f32 t24 = t12 * t12;
                    f32 t25 = __builtin_elementwise_fma(t13, t13, t24);
                    f32 v28 = G_71013BE960;
                    if (!(t25 >= v28)) {
                        u64 v29 = At<u64>(a2, 0);
                        u32 v30 = At<u32>(a2, 0x8);
                        ret.mUnk1C = 1;
                        ret.mUnk18 = 1;
                        ret.mUnk00 = v29;
                        u32 v31 = a1->mUnk58;
                        ret.mUnk08 = v30;
                        ret.mUnk0C = v31;
                        ret.mUnk10 = v31;
                        ret.mUnk14 = 0xFFFFFFFF;
                        break;
                    }
                    f32 t26 = t11 * v20;
                    f32 t27 = __builtin_elementwise_fma(v12, t4, t26);
                    f32 t28 = t13 * t13;
                    f32 t29 = __builtin_elementwise_fma(t12, t12, t28);
                    f32 t30 = __builtin_elementwise_fma(v24, t9, t27);
                    f32 m0;
                    if (!(t29 > 0.0f)) {
                        m0 = 0.0f;
                    } else {
                        v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v32 = G_71013BF2E0;
                        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t31, 0);
                        v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                        v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
                        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                        f32 t41 = t29 * vgetq_lane_f32(t40, 0);
                        m0 = t41;
                    }
                    f32 t42 = 1.0f / m0;
                    f32 t43 = t13 * t42;
                    f32 t44 = t12 * t42;
                    f32 v33 = a1->mUnk60;
                    f32 v34 = a1->mUnk64;
                    At<f32>(frame, 0xC) = t43;
                    At<f32>(frame, 0x10) = t44;
                    f32 v35 = a1->mUnk68;
                    f32 t45 = t18 - v33;
                    f32 t46 = t30 - v34;
                    f32 t47 = t19 - v35;
                    f32 v36 = a1->mUnk4C;
                    f32 v37 = a1->mUnk50;
                    f32 t48 = t46 * v37;
                    [[gnu::nodebug]] f32 t49 = __builtin_elementwise_fma(t45, v36, t48);
                    f32 v38 = a1->mUnk54;
                    f32 t50 = __builtin_elementwise_fma(t47, v38, t49);
                    f32 t51 = t30 - t50;
                    At<f32>(frame, 0x18) = t51;
                    new (&ret) Result(Fn_710022B978(v4, a1, frame + 0x14, frame + 0xC, a4, a5, a6, a7, f0, f1, f2));
                    break;
                }
                u64 t52 = l2 - 8;
                if (l2 == 8) {
                    ret.mUnk1C = 0;
                    break;
                }
                l0 = v4;
                l1 = (u64)l1 + 0x8;
                l2 = t52;
            }
        }
    }
    return ret;
}
