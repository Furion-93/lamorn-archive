// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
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


struct ObjE05714 {
    u8 mData[1];
};

struct RetE05714 {
    u8 mPad0[0x18];
};

RetE05714 InitE05714(ObjE05714* self, u64 a1, u8* a2, f32 f0);

// 0x7100E05714
RetE05714 InitE05714(ObjE05714* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 loc30[0x50];
    alignas(16) u8 loc0[0x30];
    RetE05714 ret;
    f64 v0 = At<f64>(a2, 0x18);
    f64 v1 = At<f64>(a2, 0x20);
    f64 v2 = At<f64>(a2, 0x110);
    f64 v3 = At<f64>(a2, 0x118);
    f32 v4 = At<f32>(a2, 0x38);
    f32 v5 = At<f32>(a2, 0x3C);
    u64 v6 = At<u64>(a2, 0x158);
    f64 t0 = v1 - v3;
    f64 v7 = At<f64>(a2, 0x120);
    f32 t1 = v5 + v5;
    f64 t2 = v0 - v2;
    f64 v8 = At<f64>(a2, 0x28);
    f32 t3 = v4 + v4;
    f32 t4 = (f32)t0;
    f64 t5 = v8 - v7;
    f32 v9 = At<f32>(a2, 0x30);
    f32 v10 = At<f32>(a2, 0x34);
    f32 t6 = (f32)t2;
    f32 t7 = v10 + v10;
    f32 t8 = v9 * t3;
    f32 t9 = (f32)t5;
    f32 t10 = v10 * t7;
    f32 t11 = t7 * v4;
    f32 t12 = v4 * t3;
    f32 t13 = v9 * t7;
    f32 t14 = v9 * t1;
    f32 t15 = t7 * v5;
    f32 t16 = t3 * v5;
    f32 t17 = v5 * t1;
    f32 t18 = 1.0f - t12;
    f32 t19 = 1.0f - t10;
    f32 t20 = t11 - t14;
    f32 t21 = t15 + t8;
    f32 t22 = t11 + t14;
    f32 t23 = t16 - t13;
    f32 t24 = t15 - t8;
    f32 t25 = t13 + t16;
    f32 t26 = t18 - t17;
    f32 t27 = t19 - t17;
    f32 t28 = t19 - t12;
    At<f32>(loc30, 0x24) = t21;
    At<f32>(loc30, 0x28) = t6;
    At<f32>(loc30, 0x34) = t23;
    At<f32>(loc30, 0x38) = t4;
    At<f32>(loc30, 0x3C) = t24;
    At<f32>(loc30, 0x40) = t25;
    At<f32>(loc30, 0x1C) = t26;
    At<f32>(loc30, 0x20) = t20;
    At<f32>(loc30, 0x2C) = t22;
    At<f32>(loc30, 0x30) = t27;
    At<f32>(loc30, 0x44) = t28;
    At<f32>(loc30, 0x48) = t9;
    u64 v11 = At<u64>((void*)v6, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x10);
    new (&ret) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v12)(v6, (loc30 + 0x1C), t6, t4, t9, t22, t28, t24, t12, t27));
    u64 v13 = At<u64>(a2, 0x168);
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x20);
    new ((loc30 + 0x1C)) Result(((Result (*)(u64, u64, void*, u64, f32))v15)(v13, a1, a2, 0x7, f0));
    f32 v16 = At<f32>(loc30, 0x2C);
    f32 v17 = At<f32>(loc30, 0x30);
    f32 v18 = At<f32>(loc30, 0x34);
    f32 t29 = v17 + v17;
    u64 v19 = At<u64>(a2, 0x158);
    f32 v20 = At<f32>(loc30, 0x24);
    f32 v21 = At<f32>(loc30, 0x28);
    f32 t30 = v16 + v16;
    f32 t31 = v18 + v18;
    f32 t32 = v21 * t29;
    f32 t33 = v16 * t30;
    f32 t34 = t30 * v17;
    f32 t35 = v17 * t29;
    f32 t36 = v21 * t30;
    f32 t37 = v21 * t31;
    f32 t38 = t30 * v18;
    f32 t39 = t29 * v18;
    f32 t40 = v18 * t31;
    f32 t41 = 1.0f - t35;
    f32 t42 = 1.0f - t33;
    f32 t43 = t34 - t37;
    f32 t44 = t38 + t32;
    f32 t45 = t34 + t37;
    f32 t46 = t39 - t36;
    f32 t47 = t38 - t32;
    f32 t48 = t36 + t39;
    f32 v22 = At<f32>(loc30, 0x1C);
    f32 v23 = At<f32>(loc30, 0x20);
    f32 t49 = t41 - t40;
    f32 t50 = t42 - t40;
    f32 t51 = t42 - t35;
    At<f32>(loc0, 0x8) = t44;
    At<f32>(loc0, 0xC) = v22;
    At<f32>(loc0, 0x18) = t46;
    At<f32>(loc0, 0x1C) = v23;
    At<f32>(loc0, 0x20) = t47;
    At<f32>(loc0, 0x24) = t48;
    At<f32>(loc0, 0x0) = t49;
    At<f32>(loc0, 0x4) = t43;
    At<f32>(loc0, 0x10) = t45;
    At<f32>(loc0, 0x14) = t50;
    At<f32>(loc0, 0x28) = t51;
    At<f32>(loc0, 0x2C) = v20;
    u64 v24 = At<u64>((void*)v19, 0x0);
    u64 v25 = At<u64>((void*)v24, 0x10);
    new ((loc30 + 0x0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v25)(v19, (loc0 + 0x0), t51, t35, t47, t48, t50, t49, t45, v20));
    u32 v26 = At<u32>(loc30, 0x8);
    f64 v27 = At<f64>(&ret, 0xC);
    f64 v28 = At<f64>(loc30, 0x0);
    v4f t52 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t53 = __builtin_bit_cast(f64, (u64)v26);
    u64 v29 = At<u64>(&ret, 0x0);
    u64 v30 = At<u64>(&ret, 0x8);
    u32 v31 = At<u32>(&ret, 0x14);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t52), 0);
    v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0))), 1));
    u32 v32 = At<u32>(loc30, 0x14);
    v4f t55 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), t54);
    f64 t56 = __builtin_bit_cast(f64, (u64)v31);
    v4f t57 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t55), 0);
    f64 v33 = At<f64>(loc30, 0xC);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t55, 2);
    f64 t58 = __builtin_bit_cast(f64, (u64)v32);
    v4f t59 = vsetq_lane_f32(0.0f, t57, 1);
    v4f t60 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0))), 1));
    u64 v34 = At<u64>(&ret, 0x0);
    u64 v35 = At<u64>(&ret, 0x8);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t60), 0);
    v4f t62 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t59), 0), vreinterpretq_u64_f32(t52), 1));
    v4f t63 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), t61);
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t63), 0);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t63, 2);
    v4f t64 = vmaxq_f32(t62, t61);
    At<f32>(&ret, 0x14) = vgetq_lane_f32(t64, 2);
    return ret;
}
