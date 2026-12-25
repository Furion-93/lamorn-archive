// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF598[] __asm__("g_71013BF598") __attribute__((aligned(8)));
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF4993C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x64];
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
};

Floats2f Fn_7100F4993C(ObjF4993C* self) __asm__("Fn_7100F4993C");

// 0x7100F4993C
Floats2f Fn_7100F4993C(ObjF4993C* self) {
    alignas(16) u8 loc0[0x14];
    alignas(16) u8 loc20[0x30];
    alignas(4) u8 loc14[0xC];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    Fn_memcpy((loc20 + 0x0), v1, 0x30);
    f32 v2 = At<f32>((void*)v1, 0x38);
    f64 v3 = At<f64>(G_71013BF598, 0);
    v4f t0 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrecps_f32(vget_low_f32(t0), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vmul_f32(vget_low_f32(t0), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f32 v4 = At<f32>((void*)v1, 0x30);
    f32 v5 = At<f32>((void*)v1, 0x34);
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
    f32 t5 = v5 * vgetq_lane_f32(t4, 0);
    f32 t6 = -(v4 * vgetq_lane_f32(t4, 0));
    f32 t7 = -(vgetq_lane_f32(t4, 0) * v2);
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
    f32 t8 = v4 * vgetq_lane_f32(t4, 0);
    f32 t9 = v2 * vgetq_lane_f32(t4, 0);
    At<f32>(loc14, 0x0) = t6;
    At<f32>(loc14, 0x4) = t5;
    At<f32>(loc14, 0x8) = t7;
    Floats3f r1 = Fn_Mtx34MulPoint((loc20 + 0x0), (loc14 + 0x0));
    self->mUnk8C = r1.f0;
    self->mUnk90 = r1.f1;
    u64 v6 = At<u64>(loc0, 0x0);
    u64 v7 = At<u64>(loc0, 0x8);
    self->mUnk94 = r1.f2;
    f32 t10 = -(v5 * __builtin_bit_cast(f32, (u32)v6));
    At<f32>(loc14, 0x8) = t7;
    At<f32>(loc14, 0x0) = t6;
    At<f32>(loc14, 0x4) = t10;
    Floats3f r2 = Fn_Mtx34MulPoint((loc20 + 0x0), (loc14 + 0x0));
    self->mUnk98 = r2.f0;
    self->mUnk9C = r2.f1;
    self->mUnkA0 = r2.f2;
    At<f32>(loc14, 0x0) = t8;
    At<f32>(loc14, 0x4) = t5;
    At<f32>(loc14, 0x8) = t7;
    Floats3f r3 = Fn_Mtx34MulPoint((loc20 + 0x0), (loc14 + 0x0));
    self->mUnkA4 = r3.f0;
    self->mUnkA8 = r3.f1;
    self->mUnkAC = r3.f2;
    At<f32>(loc14, 0x0) = t8;
    At<f32>(loc14, 0x4) = t10;
    At<f32>(loc14, 0x8) = t7;
    Floats3f r4 = Fn_Mtx34MulPoint((loc20 + 0x0), (loc14 + 0x0));
    self->mUnkB0 = r4.f0;
    self->mUnkB4 = r4.f1;
    self->mUnkB8 = r4.f2;
    At<f32>(loc14, 0x0) = t6;
    At<f32>(loc14, 0x4) = t5;
    At<f32>(loc14, 0x8) = t9;
    Floats3f r5 = Fn_Mtx34MulPoint((loc20 + 0x0), (loc14 + 0x0));
    self->mUnkBC = r5.f0;
    self->mUnkC0 = r5.f1;
    self->mUnkC4 = r5.f2;
    At<f32>(loc14, 0x0) = t6;
    At<f32>(loc14, 0x4) = t10;
    At<f32>(loc14, 0x8) = t9;
    Floats3f r6 = Fn_Mtx34MulPoint((loc20 + 0x0), (loc14 + 0x0));
    self->mUnkC8 = r6.f0;
    self->mUnkCC = r6.f1;
    self->mUnkD0 = r6.f2;
    At<f32>(loc14, 0x0) = t8;
    At<f32>(loc14, 0x4) = t5;
    At<f32>(loc14, 0x8) = t9;
    Floats3f r7 = Fn_Mtx34MulPoint((loc20 + 0x0), (loc14 + 0x0));
    self->mUnkD4 = r7.f0;
    self->mUnkD8 = r7.f1;
    self->mUnkDC = r7.f2;
    At<f32>(loc14, 0x0) = t8;
    At<f32>(loc14, 0x4) = t10;
    At<f32>(loc14, 0x8) = t9;
    Floats3f r8 = Fn_Mtx34MulPoint((loc20 + 0x0), (loc14 + 0x0));
    f32 v8 = self->mUnk8C;
    f32 v9 = self->mUnk90;
    self->mUnkE0 = r8.f0;
    self->mUnkE4 = r8.f1;
    f32 v10 = self->mUnk94;
    f32 v11 = self->mUnk98;
    self->mUnkE8 = r8.f2;
    f32 v12 = self->mUnk9C;
    f32 v13 = self->mUnkA0;
    f32 t11 = v8 - v11;
    f32 t12 = v9 - v12;
    f32 t13 = (t11 >= 0.0f) ? v11 : v8;
    f32 t14 = (t11 >= 0.0f) ? v8 : v11;
    f32 t15 = v10 - v13;
    f32 t16 = (t12 >= 0.0f) ? v12 : v9;
    f32 t17 = (t12 >= 0.0f) ? v9 : v12;
    f32 t18 = (t15 >= 0.0f) ? v13 : v10;
    f32 t19 = (t15 >= 0.0f) ? v10 : v13;
    f32 v14 = self->mUnkA4;
    f32 v15 = self->mUnkA8;
    f32 t20 = t13 - v14;
    f32 t21 = t16 - v15;
    f32 t22 = (t20 >= 0.0f) ? v14 : t13;
    f32 v16 = self->mUnkAC;
    f32 v17 = self->mUnkB0;
    f32 t23 = (t21 >= 0.0f) ? v15 : t16;
    f32 t24 = t18 - v16;
    f32 t25 = t14 - v14;
    f32 t26 = (t24 >= 0.0f) ? v16 : t18;
    f32 t27 = (t25 >= 0.0f) ? t14 : v14;
    f32 t28 = t17 - v15;
    f32 t29 = t19 - v16;
    f32 t30 = (t28 >= 0.0f) ? t17 : v15;
    f32 t31 = t22 - v17;
    f32 t32 = (t29 >= 0.0f) ? t19 : v16;
    f32 v18 = self->mUnkB4;
    f32 v19 = self->mUnkB8;
    f32 t33 = (t31 >= 0.0f) ? v17 : t22;
    f32 t34 = t23 - v18;
    f32 t35 = t26 - v19;
    f32 t36 = (t34 >= 0.0f) ? v18 : t23;
    f32 t37 = t27 - v17;
    f32 t38 = (t35 >= 0.0f) ? v19 : t26;
    f32 t39 = t30 - v18;
    f32 t40 = (t37 >= 0.0f) ? t27 : v17;
    f32 t41 = (t39 >= 0.0f) ? t30 : v18;
    f32 t42 = t32 - v19;
    f32 t43 = (t42 >= 0.0f) ? t32 : v19;
    f32 v20 = self->mUnkBC;
    f32 v21 = self->mUnkC0;
    f32 t44 = t33 - v20;
    f32 t45 = t36 - v21;
    f32 t46 = (t44 >= 0.0f) ? v20 : t33;
    f32 v22 = self->mUnkC4;
    f32 v23 = self->mUnkC8;
    f32 t47 = (t45 >= 0.0f) ? v21 : t36;
    f32 t48 = t38 - v22;
    f32 t49 = t40 - v20;
    f32 t50 = (t48 >= 0.0f) ? v22 : t38;
    f32 t51 = (t49 >= 0.0f) ? t40 : v20;
    f32 t52 = t41 - v21;
    f32 t53 = t43 - v22;
    f32 t54 = (t52 >= 0.0f) ? t41 : v21;
    f32 t55 = t46 - v23;
    f32 t56 = (t53 >= 0.0f) ? t43 : v22;
    f32 v24 = self->mUnkCC;
    f32 v25 = self->mUnkD0;
    f32 t57 = (t55 >= 0.0f) ? v23 : t46;
    f32 t58 = t47 - v24;
    f32 t59 = t50 - v25;
    f32 t60 = (t58 >= 0.0f) ? v24 : t47;
    f32 t61 = t51 - v23;
    f32 t62 = (t59 >= 0.0f) ? v25 : t50;
    f32 t63 = t54 - v24;
    f32 t64 = (t61 >= 0.0f) ? t51 : v23;
    f32 t65 = (t63 >= 0.0f) ? t54 : v24;
    f32 t66 = t56 - v25;
    f32 t67 = (t66 >= 0.0f) ? t56 : v25;
    f32 v26 = self->mUnkD4;
    f32 v27 = self->mUnkD8;
    f32 t68 = t57 - v26;
    f32 t69 = t60 - v27;
    f32 t70 = (t68 >= 0.0f) ? v26 : t57;
    f32 v28 = self->mUnkDC;
    f32 t71 = (t69 >= 0.0f) ? v27 : t60;
    f32 t72 = t62 - v28;
    f32 t73 = t64 - v26;
    f32 t74 = (t72 >= 0.0f) ? v28 : t62;
    f32 t75 = (t73 >= 0.0f) ? t64 : v26;
    f32 t76 = t65 - v27;
    f32 t77 = t67 - v28;
    f32 t78 = (t76 >= 0.0f) ? t65 : v27;
    f32 t79 = t70 - r8.f0;
    f32 t80 = (t77 >= 0.0f) ? t67 : v28;
    f32 t81 = t71 - r8.f1;
    f32 t82 = (t79 >= 0.0f) ? r8.f0 : t70;
    f32 t83 = t74 - r8.f2;
    f32 t84 = (t81 >= 0.0f) ? r8.f1 : t71;
    f32 t85 = t75 - r8.f0;
    f32 t86 = (t83 >= 0.0f) ? r8.f2 : t74;
    f32 t87 = (t85 >= 0.0f) ? t75 : r8.f0;
    f32 t88 = t78 - r8.f1;
    f32 t89 = t87 - t82;
    f32 t90 = t80 - r8.f2;
    f32 t91 = (t88 >= 0.0f) ? t78 : r8.f1;
    f32 t92 = t91 - t84;
    f32 t93 = (t90 >= 0.0f) ? t80 : r8.f2;
    At<f32>(loc14, 0x0) = t89;
    At<f32>(loc14, 0x4) = t92;
    f32 t94 = t93 - t86;
    At<f32>(loc14, 0x8) = t94;
    f32 r9 = Fn_Vec3Length((loc14 + 0x0));
    f32 t95 = r9 * 0.5f;
    self->mUnkEC = t95;
    return {t95, 0.5f};
}
