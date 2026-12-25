// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern f32 G_71018746EC __asm__("g_71018746EC");
extern f32 G_71018746F0 __asm__("g_71018746F0");
f32 Fn_expf(f32) __asm__("expf");

struct ObjE10FF0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitE10FF0(ObjE10FF0* self, u64 a1, u64 a2, u8* a3);

// 0x7100E10FF0
u32 InitE10FF0(ObjE10FF0* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x90];
    u64 v0 = self->mUnk18;
    At<u32>(loc10, 0x2C) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x48);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (loc10 + 0x10));
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x48);
    ((void (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, (loc10 + 0x0));
    u64 v6 = self->mUnk28;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, u64, u64, void*))v8)(v6, a1, (u64)(u32)a2, (loc10 + 0x2C));
    f32 v9 = At<f32>(loc10, 0x2C);
    f32 v10 = At<f32>(loc10, 0x10);
    f32 t0 = 0.0f - v9;
    f32 v11 = At<f32>(loc10, 0x0);
    f32 t1 = (t0 >= 0.0f) ? 0.0f : v9;
    f32 t2 = t1 + -1.0f;
    f32 t3 = (t2 >= 0.0f) ? 1.0f : t1;
    f32 t4 = __builtin_elementwise_fma(-(t3), 12.0f, -(-6.0f));
    f32 r3 = Fn_expf(t4);
    v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t6 = r3 + 1.0f;
    f32 v12 = At<f32>(loc10, 0x4);
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t5), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t5), 1);
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t5, 0);
    v4f t8 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
    f32 v13 = G_71018746F0;
    v4f t11 = vsetq_lane_f32(v13, t5, 0);
    v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vrecpe_f32(vget_low_f32(t11)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
    f32 v14 = G_71018746EC;
    v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t11)), vdup_n_f32(0));
    f32 t16 = vgetq_lane_f32(t14, 0) - v14;
    f32 t17 = v11 - v10;
    f32 v15 = At<f32>(loc10, 0x14);
    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vrecps_f32(vget_low_f32(t18), vget_low_f32(t11)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t19)), vdup_n_f32(0));
    f32 t21 = t17 * vgetq_lane_f32(t20, 0);
    f32 t22 = __builtin_elementwise_fma(t16, t21, v10);
    f32 r4 = Fn_expf(t4);
    u64 v16 = At<u64>(loc0, 0x0);
    u64 v17 = At<u64>(loc0, 0x8);
    f32 t23 = r4 + 1.0f;
    f32 v18 = At<f32>(loc10, 0x8);
    v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0);
    v4f t25 = vcombine_f32(vrecpe_f32(vget_low_f32(t24)), vdup_n_f32(0));
    v4f t26 = vcombine_f32(vrecps_f32(vget_low_f32(t25), vget_low_f32(t24)), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t26)), vdup_n_f32(0));
    f32 v19 = G_71018746F0;
    v4f t28 = vsetq_lane_f32(v19, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0);
    v4f t29 = vcombine_f32(vrecps_f32(vget_low_f32(t27), vget_low_f32(t24)), vdup_n_f32(0));
    v4f t30 = vcombine_f32(vrecpe_f32(vget_low_f32(t28)), vdup_n_f32(0));
    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
    f32 v20 = G_71018746EC;
    v4f t32 = vcombine_f32(vrecps_f32(vget_low_f32(t30), vget_low_f32(t28)), vdup_n_f32(0));
    f32 t33 = vgetq_lane_f32(t31, 0) - v20;
    f32 t34 = v12 - v15;
    f32 v21 = At<f32>(loc10, 0x18);
    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vrecps_f32(vget_low_f32(t35), vget_low_f32(t28)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t36)), vdup_n_f32(0));
    f32 t38 = t34 * vgetq_lane_f32(t37, 0);
    f32 t39 = __builtin_elementwise_fma(t33, t38, v15);
    f32 r5 = Fn_expf(t4);
    u64 v22 = At<u64>(loc0, 0x0);
    u64 v23 = At<u64>(loc0, 0x8);
    f32 t40 = r5 + 1.0f;
    f32 v24 = At<f32>(loc10, 0xC);
    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
    v4f t42 = vcombine_f32(vrecpe_f32(vget_low_f32(t41)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vrecps_f32(vget_low_f32(t42), vget_low_f32(t41)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t43)), vdup_n_f32(0));
    f32 v25 = G_71018746F0;
    v4f t45 = vsetq_lane_f32(v25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
    v4f t46 = vcombine_f32(vrecps_f32(vget_low_f32(t44), vget_low_f32(t41)), vdup_n_f32(0));
    v4f t47 = vcombine_f32(vrecpe_f32(vget_low_f32(t45)), vdup_n_f32(0));
    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
    f32 v26 = G_71018746EC;
    v4f t49 = vcombine_f32(vrecps_f32(vget_low_f32(t47), vget_low_f32(t45)), vdup_n_f32(0));
    f32 t50 = vgetq_lane_f32(t48, 0) - v26;
    f32 t51 = v18 - v21;
    f32 v27 = At<f32>(loc10, 0x1C);
    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vrecps_f32(vget_low_f32(t52), vget_low_f32(t45)), vdup_n_f32(0));
    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t53)), vdup_n_f32(0));
    f32 t55 = t51 * vgetq_lane_f32(t54, 0);
    f32 t56 = __builtin_elementwise_fma(t50, t55, v21);
    f32 r6 = Fn_expf(t4);
    u64 v28 = At<u64>(loc0, 0x0);
    u64 v29 = At<u64>(loc0, 0x8);
    f32 t57 = r6 + 1.0f;
    At<f32>(a3, 0x0) = t22;
    At<f32>(a3, 0x4) = t39;
    f32 v30 = G_71018746F0;
    v4f t58 = vsetq_lane_f32(v30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 0);
    v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 0);
    v4f t60 = vcombine_f32(vrecpe_f32(vget_low_f32(t59)), vdup_n_f32(0));
    v4f t61 = vcombine_f32(vrecps_f32(vget_low_f32(t60), vget_low_f32(t59)), vdup_n_f32(0));
    v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t61)), vdup_n_f32(0));
    v4f t63 = vcombine_f32(vrecpe_f32(vget_low_f32(t58)), vdup_n_f32(0));
    v4f t64 = vcombine_f32(vrecps_f32(vget_low_f32(t63), vget_low_f32(t58)), vdup_n_f32(0));
    v4f t65 = vcombine_f32(vrecps_f32(vget_low_f32(t62), vget_low_f32(t59)), vdup_n_f32(0));
    v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t64)), vdup_n_f32(0));
    v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t65)), vdup_n_f32(0));
    f32 v31 = G_71018746EC;
    v4f t68 = vcombine_f32(vrecps_f32(vget_low_f32(t66), vget_low_f32(t58)), vdup_n_f32(0));
    f32 t69 = vgetq_lane_f32(t67, 0) - v31;
    f32 t70 = v24 - v27;
    v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
    f32 t72 = t70 * vgetq_lane_f32(t71, 0);
    f32 t73 = __builtin_elementwise_fma(t69, t72, v27);
    At<f32>(a3, 0x8) = t56;
    At<f32>(a3, 0xC) = t73;
    return 0x1;
}
