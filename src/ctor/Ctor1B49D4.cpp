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

struct Obj1B49D4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x6];
    u8 mUnkA2;  // 0xA2
    u8 mUnkA3;  // 0xA3
};

struct Arg2_1B49D4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

struct Arg3_1B49D4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Fn_71001B49D4(Obj1B49D4* self, u64 a1, Arg2_1B49D4* a2, Arg3_1B49D4* a3) __asm__("Fn_71001B49D4");

// 0x71001B49D4
void Fn_71001B49D4(Obj1B49D4* self, u64 a1, Arg2_1B49D4* a2, Arg3_1B49D4* a3) {
    alignas(8) u8 loc8[0x58];
    u32 v0 = self->mUnk98;
    u8* v1 = (u8*)self->mUnk20;
    u64 m8;
    if ((u32)(v0 + 1) == 0) {
        m8 = (u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v2 = At<u64>(t2, 0);
        if (v2 == 0) {
            m8 = (u64)self;  // cold
            goto tail0;  // cold
        }
        if (At<u32>(v2, 0x18) != v0) {
            m8 = (u64)self;  // cold
            goto tail0;  // cold
        }
        if ((At<u8>(v2, 0x1C) & 6) != 2) {
            m8 = (u64)self;  // cold
            goto tail0;  // cold
        }
        u64 r0 = ((u64 (*)(u64))VtableEntry(v2, 0x18))(v2);
        if ((u32)r0 != 0x3F069BE4u) {
            m8 = r0;  // cold
            goto tail0;  // cold
        }
        new (loc8) Result(((Result (*)(u64, u64))VtableEntry(v2, 0x70))(v2, a1));
        u64 v9 = At<u64>(loc8, 0);
        u64 v10 = At<u64>(loc8, 0x8);
        a2->mUnk00 = v9;
        a2->mUnk08 = v10;
        a2->mUnk10 = At<u64>(loc8, 0x10);
        goto tail4;
    }
    tail0:;
    {
        u8* v12 = At<u8*>(v1, 0x38);
        f32 v13 = At<f32>(v12, 0x38);
        f32 v14 = At<f32>(v12, 0x30);
        f32 v15 = At<f32>(v12, 0x34);
        f32 t4 = -(v15 * 0.5f);
        f32 t5 = v15 * 0.5f;
        f32 t6 = -(v14 * 0.5f);
        f32 t7 = v14 * 0.5f;
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 1);
        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 1);
        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(-(v13 * 0.5f), vdupq_n_f32(0), 0), 0), t9, 0);
        v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v13 * 0.5f, vdupq_n_f32(0), 0), 0), t9, 0);
        u64 v16 = At<u64>(v12, 0);
        u64 v17 = At<u64>(v12, 0x8);
        u64 v18 = At<u64>(v12, 0x10);
        u64 v19 = At<u64>(v12, 0x18);
        v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0), vreinterpretq_u64_f32(t8), 1));
        u64 v20 = At<u64>(v12, 0x20);
        u64 v21 = At<u64>(v12, 0x28);
        v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0), vreinterpretq_u64_f32(t10), 1));
        v4f t17 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), t15);
        v4f t18 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
        v4f t19 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))));
        v4f t20 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), t16);
        v4f t21 = vmulq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
        v4f t22 = vmulq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))));
        v4f t23 = vminq_f32(t17, t20);
        v4f t24 = vmaxq_f32(t17, t20);
        v4f t25 = vminq_f32(t18, t21);
        v4f t26 = vmaxq_f32(t18, t21);
        v4f t27 = vminq_f32(t19, t22);
        v4f t28 = vmaxq_f32(t19, t22);
        v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(vextq_f32(t23, t23, 2), t23)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vget_low_f32(vaddq_f32(vextq_f32(t24, t24, 2), t24)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(vextq_f32(t25, t25, 2), t25)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vget_low_f32(vaddq_f32(vextq_f32(t26, t26, 2), t26)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vget_low_f32(vaddq_f32(vextq_f32(t27, t27, 2), t27)), vdup_n_f32(0));
        v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(vextq_f32(t28, t28, 2), t28)), vdup_n_f32(0));
        v4f t45 = vcombine_f32(vzip1_f32(vget_low_f32(t34), vget_low_f32(t40)), vdup_n_f32(0));
        v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
        v4f t47 = vcombine_f32(vzip1_f32(vget_low_f32(t37), vget_low_f32(t43)), vdup_n_f32(0));
        At<f64>(a2, 0) = vgetq_lane_f64(vreinterpretq_f64_f32(t45), 0);
        v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
        At<f32>(a2, 0x8) = vgetq_lane_f32(t46, 0);
        At<f64>(a2, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t47), 0);
        At<f32>(a2, 0x14) = vgetq_lane_f32(t48, 0);
    }
    tail4:;
    u64 v22 = a2->mUnk00;
    u64 v24 = a2->mUnk10;
    a3->mUnk08 = a2->mUnk08;
    a3->mUnk10 = v24;
    a3->mUnk00 = v22;
    u32 v25 = self->mUnkA2;
    u32 v26 = self->mUnkA3;
    u8* v27 = (u8*)self->mUnk30;
    f32 v28 = At<f32>(a3, 0);
    f32 v29 = At<f32>(a3, 0x4);
    f32 v30 = At<f32>(a3, 0x8);
    f32 v31 = At<f32>(a3, 0xC);
    f32 v32 = At<f32>(a3, 0x10);
    f32 v33 = At<f32>(a3, 0x14);
    u64 t49 = (v25 == 0 || v26 == 0) ? 0x28ull : 0x2Cull;
    u8* t50 = (u8*)((u64)(v27) + t49);
    f32 v34 = At<f32>(t50, 0);
    At<f32>(a3, 0) = v28 - v34;
    At<f32>(a3, 0x4) = v29 - v34;
    At<f32>(a3, 0x8) = v30 - v34;
    At<f32>(a3, 0xC) = v34 + v31;
    At<f32>(a3, 0x10) = v34 + v32;
    At<f32>(a3, 0x14) = v34 + v33;
}
