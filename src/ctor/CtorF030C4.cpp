// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF030C4 {
    u8 mPad0[0x3C];
    f32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
};

struct RetF030C4 {
    u8 mPad0[0x14];
    f32 mUnk14;  // 0x14
};

RetF030C4 InitF030C4(ObjF030C4* self, u8* a1);

// 0x7100F030C4
RetF030C4 InitF030C4(ObjF030C4* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    RetF030C4 ret;
    u32 v0 = self->mUnk40;
    f32 m0;
    v4f m1;
    v4f m5;
    v4f m6;
    if (v0 == 0x1u) {
        f32 v1 = At<f32>(self, 0x38);  // cold
        f32 v2 = self->mUnk3C;  // cold
        f32 v3 = At<f32>(self, 0x2C);  // cold
        f32 v4 = At<f32>(self, 0x30);  // cold
        f32 v5 = At<f32>(self, 0x34);  // cold
        u64 t0 = (u64)((u64)(u64)((frame + 0x0)) | 0x8ull);  // cold
        f32 t1 = v4 - v2;  // cold
        f32 t2 = v2 + v4;  // cold
        f32 t3 = v2 + v3;  // cold
        f32 t4 = v1 - v2;  // cold
        f32 t5 = v5 - v2;  // cold
        f32 t6 = v3 - v2;  // cold
        f32 t7 = v2 + v5;  // cold
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
        v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
        v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, t11)), vdup_n_f32(0));  // cold
        f32 v6 = At<f32>(self, 0x24);  // cold
        f32 v7 = At<f32>(self, 0x28);  // cold
        f32 t13 = v2 + v6;  // cold
        v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t8, 1);  // cold
        f32 t15 = v6 - v2;  // cold
        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);  // cold
        f32 t17 = v2 + v7;  // cold
        f32 t18 = v7 - v2;  // cold
        v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t9, 1);  // cold
        f32 t20 = v2 + v1;  // cold
        f32 v8 = At<f32>(a1, 0x2C);  // cold
        f32 v9 = At<f32>(a1, 0x1C);  // cold
        At<f32>(frame, 0x8) = t6;  // cold
        At<f32>(frame, 0xC) = t13;  // cold
        At<f32>(frame, 0x10) = t17;  // cold
        At<f32>(frame, 0x0) = t15;  // cold
        At<f32>(frame, 0x4) = t18;  // cold
        f64 v10 = At<f64>(frame, 0xC);  // cold
        v4f t21 = vsetq_lane_f32(0.0f, t12, 1);  // cold
        u64 v11 = At<u64>(frame, 0x0);  // cold
        u64 v12 = At<u64>(frame, 0x8);  // cold
        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t14, 2);  // cold
        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t19, 2);  // cold
        v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), t16)), vdup_n_f32(0));  // cold
        v4f t25 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), t22);  // cold
        At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t24), 0);  // cold
        v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0), vreinterpretq_u64_f32(t24), 1));  // cold
        At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);  // cold
        At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t25, 2);  // cold
        u64 v13 = At<u64>(frame, 0x0);  // cold
        u64 v14 = At<u64>(frame, 0x8);  // cold
        v4f t27 = vmaxq_f32(t26, t23);  // cold
        u64 t28 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t27), 0));  // cold
        v4f t29 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t23);  // cold
        f32 v15 = At<f32>(a1, 0xC);  // cold
        f32 t30 = vgetq_lane_f32(t27, 2);  // cold
        u64 t31 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t29), 0));  // cold
        f32 t32 = vgetq_lane_f32(t29, 2);  // cold
        f32 t33 = __builtin_bit_cast(f32, (u32)t28);  // cold
        u64 t34 = (u64)(t28 >> 32);  // cold
        f32 t35 = __builtin_bit_cast(f32, (u32)t34);  // cold
        u64 t36 = (u64)(t31 >> 32);  // cold
        f32 t37 = __builtin_bit_cast(f32, (u32)t31);  // cold
        f32 t38 = __builtin_bit_cast(f32, (u32)t36);  // cold
        f32 t39 = v15 + t33;  // cold
        f32 t40 = t32 + v8;  // cold
        f32 t41 = v9 + t35;  // cold
        f32 t42 = v15 + t37;  // cold
        f32 t43 = v9 + t38;  // cold
        At<f32>(&ret, 0x8) = t40;  // cold
        At<f32>(&ret, 0xC) = t39;  // cold
        f32 t44 = t30 + v8;  // cold
        At<f32>(&ret, 0x10) = t41;  // cold
        At<f32>(&ret, 0x0) = t42;  // cold
        At<f32>(&ret, 0x4) = t43;  // cold
        m0 = t44;  // cold
        m1 = vsetq_lane_f32(t41, vdupq_n_f32(0), 0);  // cold
        m5 = vsetq_lane_f32(t40, vdupq_n_f32(0), 0);  // cold
        m6 = vsetq_lane_f32(t30, vdupq_n_f32(0), 0);  // cold
    } else {
        u64 v16 = At<u64>(a1, 0x0);
        u64 v17 = At<u64>(a1, 0x8);
        u64 v18 = At<u64>(a1, 0x10);
        u64 v19 = At<u64>(a1, 0x18);
        u64 v20 = At<u64>(a1, 0x20);
        u64 v21 = At<u64>(a1, 0x28);
        u32 v22 = At<u32>(self, 0x2C);
        v4f t45 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))));
        v4f t46 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))));
        v4f t47 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t48 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t49 = vzip1q_f32(t45, t47);
        v4f t50 = vzip2q_f32(t45, t47);
        v4f t51 = vzip1q_f32(t46, t48);
        v4f t52 = vzip2q_f32(t46, t48);
        f64 v23 = At<f64>(self, 0x24);
        v4f t53 = vmulq_laneq_f32(t49, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 0);
        v4f t54 = vfmaq_laneq_f32(t53, t50, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 1);
        f64 t55 = __builtin_bit_cast(f64, (u64)v22);
        u32 v24 = At<u32>(self, 0x38);
        v4f t56 = vfmaq_laneq_f32(t54, t51, vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0)), 0);
        f64 v25 = At<f64>(self, 0x30);
        v4f t57 = vmulq_laneq_f32(t49, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 0);
        v4f t58 = vfmaq_laneq_f32(t57, t50, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 1);
        f64 t59 = __builtin_bit_cast(f64, (u64)v24);
        v4f t60 = vfmaq_laneq_f32(t58, t51, vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)), 0);
        v4f t61 = vaddq_f32(t52, t56);
        f32 v26 = self->mUnk3C;
        f32 t62 = vgetq_lane_f32(t61, 1);
        f32 t63 = t62 - v26;
        f32 t64 = vgetq_lane_f32(t61, 2);
        f32 t65 = v26 + t62;
        v4f t66 = vaddq_f32(t52, t60);
        f32 t67 = vgetq_lane_f32(t61, 0) - v26;
        f32 t68 = t64 - v26;
        f32 t69 = v26 + vgetq_lane_f32(t61, 0);
        f32 t70 = v26 + t64;
        f32 t71 = vgetq_lane_f32(t66, 2);
        At<f32>(&ret, 0x0) = t67;
        At<f32>(&ret, 0x4) = t63;
        f32 t72 = vgetq_lane_f32(t66, 1);
        f32 t73 = vgetq_lane_f32(t66, 0) - v26;
        At<f32>(&ret, 0x10) = t65;
        At<f32>(&ret, 0x8) = t68;
        At<f32>(&ret, 0xC) = t69;
        f32 t74 = v26 + vgetq_lane_f32(t66, 0);
        u64 v27 = At<u64>(&ret, 0x0);
        u64 v28 = At<u64>(&ret, 0x8);
        v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t76 = t72 - v26;
        v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t78 = v26 + t72;
        v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t80 = t71 - v26;
        f32 t81 = v26 + t71;
        v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 1);
        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 1);
        v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), t75, 1);
        f64 v29 = At<f64>(&ret, 0xC);
        v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), t77, 1);
        v4f t87 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), t82)), vdup_n_f32(0));
        v4f t88 = vcombine_f32(vget_low_f32(vmaxq_f32(t79, t84)), vdup_n_f32(0));
        v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), t85, 2);
        v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), t86, 2);
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t87), 0);
        v4f t91 = vcombine_f32(vget_low_f32(vmaxq_f32(t87, t83)), vdup_n_f32(0));
        v4f t92 = vsetq_lane_f32(0.0f, t88, 1);
        v4f t93 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), t89);
        v4f t94 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t92), 0), vreinterpretq_u64_f32(t87), 1));
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t93), 0);
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t93, 2);
        u64 v30 = At<u64>(&ret, 0x0);
        u64 v31 = At<u64>(&ret, 0x8);
        At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t91), 0);
        v4f t95 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), t90);
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t95), 0);
        v4f t96 = vmaxq_f32(t94, t90);
        At<f32>(&ret, 0x8) = vgetq_lane_f32(t95, 2);
        f32 t97 = vgetq_lane_f32(t96, 2);
        m0 = t97;
        m1 = t95;
        m5 = t91;
        m6 = t83;
    }
    ret.mUnk14 = m0;
    return ret;
}
