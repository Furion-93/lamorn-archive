// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
};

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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");
Result Fn_DecomposeTransform(void*, f32, f32, f32, f32) __asm__("_Z18DecomposeTransformPK8Matrix34");
f32 Fn_EvaluateCurveRaw(u64, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Result Fn_NodeMatrixA7714(void*, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveParamObject062890(u64, void*, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
f32 Fn_cosf(f32) __asm__("cosf");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj484870 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x60];
 u32 mUnk98;  // 0x98
 u8 mPad9C[0x110];
 u32 mUnk1AC;  // 0x1AC
 u8 mPad1B0[0x8];
 u32 mUnk1B8;  // 0x1B8
 f32 mUnk1BC;  // 0x1BC
 f32 mUnk1C0;  // 0x1C0
 f32 mUnk1C4;  // 0x1C4
 u64 mUnk1C8;  // 0x1C8
 f32 mUnk1D0;  // 0x1D0
 f32 mUnk1D4;  // 0x1D4
 u64 mUnk1D8;  // 0x1D8
 u64 mUnk1E0;  // 0x1E0
 u8 mUnk1E8;  // 0x1E8
};

void Fn_7100484870(f32 f0, f32 f1, f32 f2, Obj484870* self, u8* a1, u8* a2) __asm__("Fn_7100484870");

// 0x7100484870
void Fn_7100484870(f32 f0, f32 f1, f32 f2, Obj484870* self, u8* a1, u8* a2) {
 alignas(16) u8 loc0[0x50];
 alignas(16) u8 loc50[0x90];
 u32 v0 = self->mUnk1B8;
 f32 m77;
 f32 m78;
 f32 m76;
 f32 m73;
 f32 m75;
 f32 m74;
 if ((s32)v0 <= (s32)0x0u) {
  u32 v1 = self->mUnk1AC;
  f32 m63;
  f32 m64;
  f32 m62;
  f32 m59;
  f32 m61;
  f32 m60;
  if ((u32)(v1 + 0x1u) == 0) {
   m63 = f0;
   m64 = f2;
   m62 = 0.0f;
   m59 = 1.0f;
   m61 = 0.0f;
   m60 = 0.0f;
  } else {
   f32 v2 = self->mUnk1BC;
   f32 t0 = v2 + f0;
   self->mUnk1BC = t0;
   new ((loc50 + 0x0)) Result(Fn_NodeMatrixA7714(a2, (u64)v1));
   f32 v3 = At<f32>(loc50, 0x4);
   f32 v4 = At<f32>(loc50, 0x14);
   At<f32>(loc0, 0x40) = f0;
   f32 v5 = At<f32>(loc50, 0x24);
   u32 t1 = __builtin_bit_cast(u32, v3);
   v4f m6;
   f32 m8;
   f32 m7;
   if ((u32)(0x7F800000u & (u32)~t1) == 0) {
    goto tail0;
   }
   {
    u32 t2 = __builtin_bit_cast(u32, v4);
    if ((u32)(0x7F800000u & (u32)~t2) == 0) {
     goto tail0;
    }
    u32 t3 = __builtin_bit_cast(u32, v5);
    if ((u32)(0x7F800000u & (u32)~t3) == 0) {
     goto tail0;
    }
    f32 t4 = v4 * v4;
    f32 t5 = __builtin_elementwise_fma(v3, v3, t4);
    f32 v6 = G_71013BE960;
    f32 t6 = __builtin_elementwise_fma(v5, v5, t5);
    v4f m0;
    f32 m3;
    f32 m2;
    if (!(t6 >= v6)) {
     m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m3 = 0.0f;
     m2 = 0.0f;
    } else {
     f64 t7 = __builtin_bit_cast(f64, (u64)t3);
     v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 1);
     v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
     v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t8), 1));
     v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t12 = vcombine_f32(vget_low_f32(vaddq_f32(t11, t9)), vdup_n_f32(0));
     v4f t13 = vcombine_f32(vpadd_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
     v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
     v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
     v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
     v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
     v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
     v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
     v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
     v4f t21 = vmulxq_laneq_f32(t10, t20, 0);
     f32 t22 = vgetq_lane_f32(t21, 2);
     f32 t23 = vgetq_lane_f32(t21, 1);
     m0 = t21;
     m3 = t23;
     m2 = t22;
    }
    m6 = m0;
    m8 = m3;
    m7 = m2;
    goto tail2;
   }
   tail0:;
   {
    m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m8 = 0.0f;
    m7 = 0.0f;
   }
   tail2:;
   At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m6), 0);
   At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m6), 1);
   u64 v7 = self->mUnk30;
   f32 v8 = self->mUnk1BC;
   f32 v9 = At<f32>(loc50, 0x8);
   At<f32>(loc0, 0x1C) = m8;
   f32 v10 = At<f32>(loc50, 0x18);
   f32 v11 = At<f32>(loc50, 0x28);
   At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, v4);
   At<u64>(loc0, 0x28) = 0x0;
   At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, v3);
   At<u64>(loc0, 0x38) = 0x0;
   f32 r1 = Fn_EvaluateCurveRaw((u64)((u64)v7 + 0x80), 0x0, v8, JUNK_S(1), m8);
   u32 v12 = (u32)(s8)At<u8>((void*)v7, 0xAA);
   f32 m27;
   if (v12 == 0x1u) {
    f32 v13 = At<f32>((void*)v7, 0xA0);
    f32 v14 = At<f32>((void*)v7, 0xA4);
    f32 t24 = v13 - r1;
    f32 t25 = (t24 >= 0.0f) ? v13 : r1;
    f32 t26 = t25 - v14;
    f32 t27 = (t26 >= 0.0f) ? v14 : t25;
    m27 = t27;
   } else {
    f32 m22;
    if (v12 == 0x2u) {
     f32 v15 = At<f32>((void*)v7, 0xA0);
     f32 v16 = At<f32>((void*)v7, 0xA4);
     f32 t28 = v16 - v15;
     f32 m18;
     if (!(t28 > 0.0f)) {
      m18 = v15;
     } else {
      f32 t29 = v16 + 1.1920928955078125e-07f;
      f32 m14;
      if (r1 > t29) {
       f32 t30 = r1 - v16;
       f32 t31 = t30 / t28;
       u32 t32 = (u32)(t31 != t31 ? 0 : t31 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t31 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t31);
       u32 t33 = (u32)(t32 + 0x1u);
       f32 t34 = (f32)(s32)t33;
       f32 t35 = __builtin_elementwise_fma(-(t28), t34, r1);
       m14 = t35;
      } else {
       f32 t36 = v15 + -1.1920928955078125e-07f;
       f32 m11;
       if (!(r1 < t36)) {
        m11 = r1;
       } else {
        f32 t37 = r1 - v15;
        f32 t38 = t37 / t28;
        u32 t39 = (u32)(t38 != t38 ? 0 : t38 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t38 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t38);
        u32 t40 = (u32)(((s32)(t39 - 0x0u) < 0) ? -t39 : t39);
        u32 t41 = (u32)(t40 + 0x1u);
        f32 t42 = (f32)(s32)t41;
        f32 t43 = __builtin_elementwise_fma(t28, t42, r1);
        m11 = t43;
       }
       m14 = m11;
      }
      m18 = m14;
     }
     m22 = m18;
    } else {
     m22 = r1;
    }
    m27 = m22;
   }
   f32 v17 = G_71013BEF24;
   f32 t44 = m27 * v17;
   f32 t45 = t44 * 0.5f;
   f32 r2 = Fn_cosf(t45);
   f32 r3 = Fn_sinf(t45);
   u64 v18 = At<u64>(loc0, 0x0);
   u64 v19 = At<u64>(loc0, 0x8);
   f32 t46 = m7 * r3;
   u64 v20 = At<u64>(loc0, 0x20);
   u64 v21 = At<u64>(loc0, 0x28);
   f32 t47 = __builtin_bit_cast(f32, (u32)v18) * r3;
   f32 v22 = At<f32>(loc0, 0x1C);
   f32 t48 = v9 * t46;
   f32 t49 = __builtin_elementwise_fma(r2, v10, t48);
   f32 t50 = v22 * r3;
   f32 t51 = v10 * t50;
   f32 t52 = __builtin_elementwise_fma(t47, v9, t51);
   f32 t53 = v11 * t50;
   f32 t54 = __builtin_elementwise_fma(r2, v9, t53);
   f32 t55 = __builtin_elementwise_fma(t46, v11, t52);
   f32 t56 = v10 * t47;
   f32 t57 = __builtin_elementwise_fma(r2, v11, t56);
   f32 t58 = __builtin_elementwise_fma(-(v10), t46, t54);
   f32 t59 = __builtin_elementwise_fma(-(v11), t47, t49);
   f32 t60 = __builtin_elementwise_fma(-(v9), t50, t57);
   f32 t61 = t50 * t55;
   f32 t62 = __builtin_elementwise_fma(t59, r2, t61);
   f32 t63 = t46 * t55;
   f32 t64 = __builtin_elementwise_fma(t60, r2, t63);
   f32 t65 = __builtin_elementwise_fma(-(t60), t47, t62);
   f32 t66 = __builtin_elementwise_fma(-(t58), t50, t64);
   f32 t67 = __builtin_elementwise_fma(t46, t58, t65);
   f32 t68 = __builtin_elementwise_fma(t47, t59, t66);
   f32 t69 = -(t67 * v5);
   f32 t70 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v20), t68, t69);
   u32 t71 = __builtin_bit_cast(u32, t70);
   v4f m48;
   f32 m39;
   f32 m47;
   f32 m51;
   f32 m46;
   if ((u32)(0x7F800000u & (u32)~t71) == 0) {
    f32 v23 = At<f32>(loc0, 0x40);
    m39 = v23;
    goto tail3;
   }
   {
    f32 t72 = t47 * t55;
    f32 t73 = __builtin_elementwise_fma(t58, r2, t72);
    f32 v24 = At<f32>(loc0, 0x40);
    f32 t74 = __builtin_elementwise_fma(-(t59), t46, t73);
    u64 v25 = At<u64>(loc0, 0x30);
    u64 v26 = At<u64>(loc0, 0x38);
    f32 t75 = __builtin_elementwise_fma(t50, t60, t74);
    f32 t76 = -(t68 * __builtin_bit_cast(f32, (u32)v25));
    f32 t77 = __builtin_elementwise_fma(v5, t75, t76);
    u32 t78 = __builtin_bit_cast(u32, t77);
    if ((u32)(0x7F800000u & (u32)~t78) == 0) {
     m39 = v24;
     goto tail3;
    }
    f32 t79 = -(t75 * __builtin_bit_cast(f32, (u32)v20));
    f32 t80 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v25), t67, t79);
    u32 t81 = __builtin_bit_cast(u32, t80);
    if ((u32)(0x7F800000u & (u32)~t81) == 0) {
     m39 = v24;
     goto tail3;
    }
    f32 t82 = t77 * t77;
    f32 t83 = __builtin_elementwise_fma(t70, t70, t82);
    f32 v27 = G_71013BE960;
    f32 t84 = __builtin_elementwise_fma(t80, t80, t83);
    v4f m35;
    f32 m37;
    f32 m34;
    if (!(t84 >= v27)) {
     m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m37 = 0.0f;
     m34 = 0.0f;
    } else {
     v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 1);
     f64 t86 = __builtin_bit_cast(f64, (u64)t81);
     v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
     v4f t88 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t85), 1));
     v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t90 = vcombine_f32(vget_low_f32(vaddq_f32(t89, t87)), vdup_n_f32(0));
     v4f t91 = vcombine_f32(vpadd_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
     v4f t92 = vcombine_f32(vrsqrte_f32(vget_low_f32(t91)), vdup_n_f32(0));
     v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
     v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
     v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
     v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
     v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t96)), vdup_n_f32(0));
     v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
     v4f t99 = vmulxq_laneq_f32(t88, t98, 0);
     f32 t100 = vgetq_lane_f32(t99, 2);
     f32 t101 = vgetq_lane_f32(t99, 1);
     m35 = t99;
     m37 = t101;
     m34 = t100;
    }
    m48 = m35;
    m47 = v24;
    m51 = m37;
    m46 = m34;
    goto tail5;
   }
   tail3:;
   {
    m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m47 = m39;
    m51 = 0.0f;
    m46 = 0.0f;
   }
   tail5:;
   u64 v28 = self->mUnk30;
   u64 v29 = (u64)(s32)self->mUnk98;
   f32 v30 = At<f32>((void*)v28, 0x1D0);
   u32 v31 = At<u32>((void*)v28, 0xC0);
   At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m48), 0);
   At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m48), 1);
   f32 m54;
   if ((s32)(u32)v29 >= (s32)v31) {
    m54 = v30;
   } else {
    u64 v32 = At<u64>((void*)v28, 0xC8);
    u64 t102 = (u64)&((f32*)(v32))[v29];
    f32 v33 = At<f32>((void*)t102, 0x0);
    f32 t103 = v30 * v33;
    m54 = t103;
   }
   f32 t104 = m54 * m47;
   f32 t105 = t104 * v17;
   f32 t106 = t105 * 0.5f;
   f32 r4 = Fn_cosf(t106);
   f32 r5 = Fn_sinf(t106);
   u64 v34 = At<u64>(loc0, 0x30);
   u64 v35 = At<u64>(loc0, 0x38);
   f32 t107 = m51 * r5;
   f32 t108 = __builtin_elementwise_fma(r4, 0.0f, t107);
   f32 t109 = __builtin_bit_cast(f32, (u32)v34) * r5;
   f32 t110 = m46 * r5;
   f32 t111 = t107 * 0.0f;
   f32 t112 = __builtin_elementwise_fma(r4, 0.0f, t109);
   f32 t113 = __builtin_elementwise_fma(t107, 0.0f, t112);
   f32 t114 = __builtin_elementwise_fma(t109, 0.0f, t111);
   f32 t115 = __builtin_elementwise_fma(t110, 0.0f, t108);
   f32 t116 = __builtin_elementwise_fma(t110, 0.0f, t114);
   f32 t117 = r4 - t116;
   f32 t118 = __builtin_elementwise_fma(t110, -0.0f, t113);
   f32 t119 = __builtin_elementwise_fma(r4, 0.0f, t110);
   f32 t120 = __builtin_elementwise_fma(t109, -0.0f, t115);
   f32 t121 = __builtin_elementwise_fma(t109, 0.0f, t119);
   f32 t122 = __builtin_elementwise_fma(t107, -0.0f, t121);
   m63 = m47;
   m64 = t107;
   m62 = t120;
   m59 = t117;
   m61 = t118;
   m60 = t122;
  }
  m77 = m63;
  m78 = m64;
  m76 = m62;
  m73 = m59;
  m75 = m61;
  m74 = m60;
 } else {
  m77 = f0;
  m78 = f2;
  m76 = 0.0f;
  m73 = 1.0f;
  m75 = 0.0f;
  m74 = 0.0f;
 }
 u64 v36 = self->mUnk1C8;
 f32 m122;
 f32 m124;
 f32 m125;
 f32 m123;
 if (v36 == 0) {
  m122 = m73;
  m124 = m75;
  m125 = m76;
  m123 = m74;
 } else {
  f32 v37 = self->mUnk1C4;
  f32 m110;
  f32 m112;
  f32 m113;
  f32 m111;
  if (v37 > 0.0f) {
   f32 t123 = v37 - m77;
   f32 t124 = (t123 >= 0.0f) ? t123 : 0.0f;
   self->mUnk1C4 = t124;
   u32 v38 = At<u32>((void*)v36, 0x10);
   f32 m85;
   if (v38 == 0) {
    m85 = 0.0f;
   } else {
    u32 t125 = (u32)(v38 - 0x1u);
    u64 v39 = At<u64>((void*)v36, 0x18);
    u64 t126 = (u64)((u64)(s64)(s32)t125 * (u64)(s64)(s32)0x1Cu);
    u64 t127 = (u64)((u8*)v39) + t126;
    f32 v40 = At<f32>((void*)t127, 0x0);
    m85 = v40;
   }
   f32 t128 = m85 - t124;
   f32 v41 = self->mUnk1C0;
   f32 r6 = Fn_EvaluateCurveRaw(v36, 0x0, t128, m85, m78);
   u32 v42 = (u32)(s8)At<u8>((void*)v36, 0x2A);
   f32 m103;
   if (v42 == 0x1u) {
    f32 v43 = At<f32>((void*)v36, 0x20);
    f32 v44 = At<f32>((void*)v36, 0x24);
    f32 t129 = v43 - r6;
    f32 t130 = (t129 >= 0.0f) ? v43 : r6;
    f32 t131 = t130 - v44;
    f32 t132 = (t131 >= 0.0f) ? v44 : t130;
    m103 = t132;
   } else {
    f32 m98;
    if (v42 == 0x2u) {
     f32 v45 = At<f32>((void*)v36, 0x20);
     f32 v46 = At<f32>((void*)v36, 0x24);
     f32 t133 = v46 - v45;
     f32 m94;
     if (!(t133 > 0.0f)) {
      m94 = v45;
     } else {
      f32 t134 = v46 + 1.1920928955078125e-07f;
      f32 m90;
      if (r6 > t134) {
       f32 t135 = r6 - v46;
       f32 t136 = t135 / t133;
       u32 t137 = (u32)(t136 != t136 ? 0 : t136 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t136 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t136);
       u32 t138 = (u32)(t137 + 0x1u);
       f32 t139 = (f32)(s32)t138;
       f32 t140 = __builtin_elementwise_fma(-(t133), t139, r6);
       m90 = t140;
      } else {
       f32 t141 = v45 + -1.1920928955078125e-07f;
       f32 m87;
       if (!(r6 < t141)) {
        m87 = r6;
       } else {
        f32 t142 = r6 - v45;
        f32 t143 = t142 / t133;
        u32 t144 = (u32)(t143 != t143 ? 0 : t143 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t143 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t143);
        u32 t145 = (u32)(((s32)(t144 - 0x0u) < 0) ? -t144 : t144);
        u32 t146 = (u32)(t145 + 0x1u);
        f32 t147 = (f32)(s32)t146;
        f32 t148 = __builtin_elementwise_fma(t133, t147, r6);
        m87 = t148;
       }
       m90 = m87;
      }
      m94 = m90;
     }
     m98 = m94;
    } else {
     m98 = r6;
    }
    m103 = m98;
   }
   f32 t149 = v41 * m103;
   f32 v47 = G_71013BEF24;
   f32 t150 = t149 * m77;
   f32 t151 = t150 * v47;
   f32 t152 = t151 * 0.5f;
   f32 r7 = Fn_cosf(t152);
   f32 r8 = Fn_sinf(t152);
   f32 t153 = m76 * r8;
   f32 t154 = m73 * r8;
   f32 t155 = __builtin_elementwise_fma(r7, m76, t154);
   f32 t156 = r8 * 0.0f;
   f32 t157 = m73 * t156;
   f32 t158 = __builtin_elementwise_fma(r7, m75, t157);
   f32 t159 = __builtin_elementwise_fma(t156, m75, t153);
   f32 t160 = __builtin_elementwise_fma(r7, m74, t157);
   f32 t161 = __builtin_elementwise_fma(t156, m75, t155);
   f32 t162 = __builtin_elementwise_fma(r8, m74, t158);
   f32 t163 = __builtin_elementwise_fma(t156, m74, t159);
   f32 t164 = __builtin_elementwise_fma(t156, m76, t160);
   f32 t165 = __builtin_elementwise_fma(-(m76), t156, t162);
   f32 t166 = __builtin_elementwise_fma(r7, m73, -(t163));
   f32 t167 = __builtin_elementwise_fma(-(m74), t156, t161);
   f32 t168 = __builtin_elementwise_fma(-(m75), r8, t164);
   m110 = t166;
   m112 = t165;
   m113 = t167;
   m111 = t168;
  } else {
   m110 = m73;
   m112 = m75;
   m113 = m76;
   m111 = m74;
  }
  m122 = m110;
  m124 = m112;
  m125 = m113;
  m123 = m111;
 }
 u64 v48 = self->mUnk30;
 f32 v49 = self->mUnk1D4;
 u32 v50 = At<u32>((void*)v48, 0x130);
 f32 m135;
 f32 m191;
 f32 m192;
 f32 m189;
 f32 m190;
 if (v50 == 0) {
  if (!(!(v49 < 0.0f))) {
   m135 = 0.0f;
   goto tail6;
  }
 } else {
  u32 t169 = (u32)(v50 - 0x1u);
  u64 v51 = At<u64>((void*)v48, 0x138);
  u64 t170 = (u64)((u64)(s64)(s32)t169 * (u64)(s64)(s32)0x1Cu);
  u64 t171 = (u64)((u8*)v51) + t170;
  f32 v52 = At<f32>((void*)t171, 0x0);
  f32 v53 = At<f32>((void*)v51, 0x0);
  f32 t172 = v52 - v53;
  if (v49 < t172) {
   m135 = t172;
   goto tail6;
  }
 }
 m191 = m124;
 m192 = m125;
 m189 = m122;
 m190 = m123;
 goto tail7;
 tail6:;
 {
  f32 t173 = v49 + m77;
  u64 v54 = self->mUnk10;
  At<void*>(loc50, 0x70) = self;
  At<void*>(loc50, 0x78) = (u8*)a1 + 0x38;
  At<u32>(loc50, 0x80) = 0xDB374FC6;
  At<void*>(loc50, 0x10) = (loc50 + 0x68);
  At<u64>(loc50, 0x88) = 0x0;
  f32 t174 = t173 - m135;
  At<u8>(loc50, 0x30) = 0x0;
  At<u64>(loc50, 0x40) = 0x0;
  At<u64>(loc50, 0x48) = 0x0;
  At<u32>(loc50, 0x38) = 0xFFFFFFFF;
  f32 t175 = (t174 >= 0.0f) ? m135 : t173;
  self->mUnk1D4 = t175;
  u64 v55 = At<u64>((void*)v54, 0x58);
  u64 v56 = (u64)(s32)At<u32>((void*)v54, 0x50);
  At<u64>(loc50, 0x50) = 0x0;
  At<u64>(loc50, 0x58) = 0x0;
  At<u32>(loc50, 0x60) = 0xFFFFFFFF;
  At<void*>(loc50, 0x68) = (u8*)v54 + 0x40;
  u64 t176 = (u64)(v55 + (u64)(s64)(s32)(u32)v56 * (u64)(s64)(s32)0x30u);
  At<u64>(loc50, 0x0) = v55;
  At<u64>(loc50, 0x8) = t176;
  u64 m145;
  u64 m144;
  u32 m146;
  if ((u32)v56 == 0) {
   m145 = v55;
   m144 = t176;
   m146 = 0xFFFFFFFF;
  } else {
   Fn_7100065950((loc50 + 0x68), (loc50 + 0x0), t176, (loc50 + 0x18));
   u64 v57 = At<u64>(loc50, 0x0);
   u64 v58 = At<u64>(loc50, 0x8);
   u32 v59 = At<u32>(loc50, 0x60);
   m145 = v57;
   m144 = v58;
   m146 = v59;
  }
  u64 t177 = (u64)((m145 == m144) ? 0xFFFFFFFFull : (u64)m146);
  u64 r10 = Fn_ResolveParamObject062890(t177, a1, m144);
  f32 m184;
  f32 m185;
  f32 m182;
  f32 m183;
  if (r10 == 0) {
   m184 = m124;
   m185 = m125;
   m182 = m122;
   m183 = m123;
  } else {
   u64 v60 = self->mUnk20;
   u64 v61 = At<u64>((void*)r10, 0x38);
   u64 v62 = At<u64>((void*)v60, 0x38);
   f32 v63 = At<f32>((void*)v61, 0x3C);
   f32 v64 = At<f32>((void*)v61, 0x40);
   f32 v65 = At<f32>((void*)v62, 0x3C);
   f32 v66 = At<f32>((void*)v62, 0x40);
   f32 t178 = v63 - v65;
   f32 t179 = v64 - v66;
   f32 v67 = At<f32>((void*)v61, 0x44);
   f32 v68 = At<f32>((void*)v62, 0x44);
   u32 t180 = __builtin_bit_cast(u32, t178);
   f32 t181 = v67 - v68;
   u32 t182 = (u32)(0x7F800000u & ~ t180);
   u32 t183 = __builtin_bit_cast(u32, t181);
   u32 t184 = __builtin_bit_cast(u32, t179);
   u32 t185 = (u32)(0x7F800000u & ~ t184);
   u32 t186 = (u32)(0x7F800000u & ~ t183);
   f32 m175;
   f32 m176;
   f32 m173;
   f32 m174;
   if (((t182 != 0x0u) ? t185 != 0x0u : 0) ? t186 == 0x0u : 1) {
    m175 = m124;
    m176 = m125;
    m173 = m122;
    m174 = m123;
   } else {
    f32 t187 = t179 * t179;
    f32 t188 = __builtin_elementwise_fma(t178, t178, t187);
    f32 v69 = G_71013BE960;
    f32 t189 = __builtin_elementwise_fma(t181, t181, t188);
    f32 m164;
    f32 m165;
    f32 m162;
    f32 m163;
    if (!(t189 >= v69)) {
     m164 = m124;
     m165 = m125;
     m162 = m122;
     m163 = m123;
    } else {
     v4f t190 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t178, vdupq_n_f32(0), 0), 1);
     u32 v70 = At<u32>((void*)v48, 0x130);
     At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t190), 0);
     At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t190), 1);
     f32 m147;
     if (v70 == 0) {
      m147 = 0.0f;
     } else {
      u64 v71 = At<u64>((void*)v48, 0x138);
      f32 v72 = At<f32>((void*)v71, 0x0);
      m147 = v72;
     }
     f32 v73 = self->mUnk1D4;
     f32 t191 = m147 + v73;
     f32 v74 = self->mUnk1D0;
     f32 r11 = Fn_EvaluateCurveRaw((u64)((u64)v48 + 0x120), 0x0, t191, v73, v69);
     u32 v75 = (u32)(s8)At<u8>((void*)v48, 0x14A);
     v4f m158;
     f32 m154;
     if (v75 == 0x1u) {
      f32 v76 = At<f32>((void*)v48, 0x140);
      f32 t192 = v76 - r11;
      f32 v77 = At<f32>((void*)v48, 0x144);
      u64 v78 = At<u64>(loc0, 0x30);
      u64 v79 = At<u64>(loc0, 0x38);
      f32 t193 = (t192 >= 0.0f) ? v76 : r11;
      f32 t194 = t193 - v77;
      f32 t195 = (t194 >= 0.0f) ? v77 : t193;
      m158 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79)));
      m154 = t195;
     } else {
      u64 v80 = At<u64>(loc0, 0x30);
      u64 v81 = At<u64>(loc0, 0x38);
      f32 m149;
      if (v75 == 0x2u) {
       f32 v82 = At<f32>((void*)v48, 0x144);
       f32 v83 = At<f32>((void*)v48, 0x140);
       f32 t196 = v82 - v83;
       f32 t197 = r11 - v83;
       f32 t198 = v82 + 1.1920928955078125e-07f;
       f32 t199 = r11 - v82;
       f32 t200 = v83 + -1.1920928955078125e-07f;
       f32 t201 = t197 / t196;
       u32 t202 = (u32)(t201 != t201 ? 0 : t201 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t201 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t201);
       f32 t203 = t199 / t196;
       u32 t204 = (u32)(((s32)(t202 - 0x0u) < 0) ? -t202 : t202);
       u32 t205 = (u32)(t204 + 0x1u);
       f32 t206 = (f32)(s32)t205;
       f32 t207 = __builtin_elementwise_fma(t196, t206, r11);
       u32 t208 = (u32)(t203 != t203 ? 0 : t203 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t203 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t203);
       u32 t209 = (u32)(t208 + 0x1u);
       f32 t210 = (f32)(s32)t209;
       f32 t211 = (!(r11 < t200)) ? r11 : t207;
       f32 t212 = __builtin_elementwise_fma(-(t196), t210, r11);
       f32 t213 = (!(r11 > t198)) ? t211 : t212;
       f32 t214 = (!(t196 > 0.0f)) ? v83 : t213;
       m149 = t214;
      } else {
       m149 = r11;
      }
      m158 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81)));
      m154 = m149;
     }
     f64 t215 = __builtin_bit_cast(f64, (u64)t183);
     v4f t216 = vcombine_f32(vmul_f32(vget_low_f32(m158), vget_low_f32(m158)), vdup_n_f32(0));
     f32 t217 = v74 * m154;
     f32 t218 = t217 * m77;
     v4f t219 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t215, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m158), 1));
     v4f t220 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t215, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t215, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t221 = vcombine_f32(vget_low_f32(vaddq_f32(t220, t216)), vdup_n_f32(0));
     v4f t222 = vcombine_f32(vpadd_f32(vget_low_f32(t221), vget_low_f32(t221)), vdup_n_f32(0));
     v4f t223 = vcombine_f32(vrsqrte_f32(vget_low_f32(t222)), vdup_n_f32(0));
     v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t223)), vdup_n_f32(0));
     v4f t225 = vcombine_f32(vrsqrts_f32(vget_low_f32(t222), vget_low_f32(t224)), vdup_n_f32(0));
     v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t225)), vdup_n_f32(0));
     v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(t226), vget_low_f32(t226)), vdup_n_f32(0));
     v4f t228 = vcombine_f32(vrsqrts_f32(vget_low_f32(t222), vget_low_f32(t227)), vdup_n_f32(0));
     f32 v84 = G_71013BEF24;
     f32 t229 = t218 * v84;
     v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t226), vget_low_f32(t228)), vdup_n_f32(0));
     v4f t231 = vmulxq_laneq_f32(t219, t230, 0);
     At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t231), 0);
     At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t231), 1);
     f32 t232 = t229 * 0.5f;
     f32 r12 = Fn_cosf(t232);
     f32 r13 = Fn_sinf(t232);
     u64 v85 = At<u64>(loc0, 0x40);
     u64 v86 = At<u64>(loc0, 0x48);
     f32 t233 = r13 * __builtin_bit_cast(f32, (u32)v85);
     f32 t234 = r13 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 1);
     f32 t235 = r13 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 2);
     f32 t236 = m122 * t233;
     f32 t237 = __builtin_elementwise_fma(r12, m124, t236);
     f32 t238 = m125 * t234;
     f32 t239 = __builtin_elementwise_fma(t233, m124, t238);
     f32 t240 = m122 * t234;
     f32 t241 = m122 * t235;
     f32 t242 = __builtin_elementwise_fma(r12, m125, t240);
     f32 t243 = __builtin_elementwise_fma(r12, m123, t241);
     f32 t244 = __builtin_elementwise_fma(t234, m123, t237);
     f32 t245 = __builtin_elementwise_fma(t235, m123, t239);
     f32 t246 = __builtin_elementwise_fma(t235, m124, t242);
     f32 t247 = __builtin_elementwise_fma(t233, m125, t243);
     f32 t248 = __builtin_elementwise_fma(-(m125), t235, t244);
     f32 t249 = __builtin_elementwise_fma(r12, m122, -(t245));
     f32 t250 = __builtin_elementwise_fma(-(m123), t233, t246);
     f32 t251 = __builtin_elementwise_fma(-(m124), t234, t247);
     m164 = t248;
     m165 = t250;
     m162 = t249;
     m163 = t251;
    }
    m175 = m164;
    m176 = m165;
    m173 = m162;
    m174 = m163;
   }
   m184 = m175;
   m185 = m176;
   m182 = m173;
   m183 = m174;
  }
  m191 = m184;
  m192 = m185;
  m189 = m182;
  m190 = m183;
 }
 tail7:;
 u32 v87 = (u32)At<u16>(a2, 0x16);
 u64 t252 = (u64)((u64)(u64)a2 + (u64)v87);
 u64 v88 = (u64)(s16)At<u16>((void*)t252, 0x28);
 u64 t253 = (u64)(t252 + v88);
 u64 v89 = At<u64>((void*)t253, 0x20);
 if (!(v89 == 0)) {
  u64 l0 = v89;
  for (;;) {
   u32 v90 = At<u32>((void*)l0, 0x20);
   if (v90 == 0xC47B4B55u) {
    __atomic_add_fetch((u32*)((u8*)l0 + 0x28), 0x1u, __ATOMIC_ACQ_REL);
    u32 v91 = self->mUnk1AC;
    u64 m201;
    if ((u32)(v91 + 0x1u) == 0) {
     m201 = (u64)(u64)G_71013C0168;
    } else {
     u32 t258 = (u32)(v91 & 0xE00000u);
     u64 m198;
     if (t258 != (0x600u << 12)) {
      m198 = (u64)(u64)G_71013C0168;
     } else {
      u32 v92 = (u32)At<u16>(a2, 0x16);
      u64 t259 = (u64)((u64)v91 & 0x3Full);
      u32 t260 = (u32)((v91 >> 6) & 0x3FF);
      u64 t261 = (u64)((u64)(u64)a2 + (u64)v92);
      u64 v93 = At<u64>((void*)t261, 0x48);
      u64 t262 = (u64)&((u64*)(v93))[t259];
      u64 v94 = At<u64>((void*)t262, 0x0);
      u64 t263 = (u64)&((u64*)(v94))[(u64)(u32)t260];
      u64 t264 = (u64)(t263 + 0x4ull);
      m198 = t264;
     }
     m201 = m198;
    }
    Floats4f r14 = Fn_memcpy((loc50 + 0x0), m201, 0x30);
    new ((loc50 + 0x68)) Result(Fn_DecomposeTransform((loc50 + 0x0), r14.f0, r14.f1, r14.f2, r14.f3));
    u32 v95 = (u32)self->mUnk1E8;
    f32 m205;
    f32 m207;
    f32 m206;
    f32 m204;
    if (v95 != 0) {
     u64 v96 = self->mUnk1D8;
     u64 v97 = self->mUnk1E0;
     self->mUnk1E8 = 0x0;
     At<u64>(loc50, 0x68) = v96;
     At<u64>(loc50, 0x70) = v97;
     f32 v98 = At<f32>(loc50, 0x68);
     f32 v99 = At<f32>(loc50, 0x6C);
     f32 v100 = At<f32>(loc50, 0x70);
     f32 v101 = At<f32>(loc50, 0x74);
     m205 = v100;
     m207 = v99;
     m206 = v101;
     m204 = v98;
    } else {
     f32 v102 = At<f32>(loc50, 0x68);
     f32 v103 = At<f32>(loc50, 0x6C);
     f32 t265 = m191 * v102;
     f32 v104 = At<f32>(loc50, 0x70);
     f32 v105 = At<f32>(loc50, 0x74);
     [[gnu::nodebug]] f32 t266 = m192 * v104;
     [[gnu::nodebug]] f32 t267 = __builtin_elementwise_fma(m191, v103, t266);
     f32 t268 = __builtin_elementwise_fma(m189, v103, t265);
     [[gnu::nodebug]] f32 t269 = m192 * v102;
     [[gnu::nodebug]] f32 t270 = __builtin_elementwise_fma(m189, v104, t269);
     [[gnu::nodebug]] f32 t271 = m190 * v102;
     f32 t272 = __builtin_elementwise_fma(m189, v105, t271);
     [[gnu::nodebug]] f32 t273 = __builtin_elementwise_fma(m190, v105, t267);
     [[gnu::nodebug]] f32 t274 = __builtin_elementwise_fma(m192, v105, t268);
     [[gnu::nodebug]] f32 t275 = __builtin_elementwise_fma(m190, v103, t270);
     [[gnu::nodebug]] f32 t276 = __builtin_elementwise_fma(m191, v104, t272);
     f32 t277 = __builtin_elementwise_fma(m189, v102, -(t273));
     f32 t278 = __builtin_elementwise_fma(-(v104), m190, t274);
     f32 t279 = __builtin_elementwise_fma(-(v105), m191, t275);
     f32 t280 = __builtin_elementwise_fma(-(v103), m192, t276);
     At<f32>(loc50, 0x68) = t277;
     At<f32>(loc50, 0x6C) = t278;
     At<f32>(loc50, 0x70) = t279;
     At<f32>(loc50, 0x74) = t280;
     m205 = t279;
     m207 = t278;
     m206 = t280;
     m204 = t277;
    }
    u32 v106 = self->mUnk1AC;
    At<u8>((void*)l0, 0x71) = 0x1;
    f32 v107 = At<f32>(loc50, 0x78);
    f32 v108 = At<f32>(loc50, 0x7C);
    u32 v109 = (u32)At<u8>((void*)l0, 0x72);
    f32 v110 = At<f32>(loc50, 0x80);
    f32 v111 = At<f32>(loc50, 0x84);
    u32 v112 = (u32)At<u8>((void*)l0, 0x70);
    u32 t281 = (u32)(v109 | v112);
    f32 v113 = At<f32>(loc50, 0x88);
    f32 v114 = At<f32>(loc50, 0x8C);
    f32 m228;
    f32 m229;
    f32 m230;
    f32 m231;
    f32 m232;
    if (t281 != 0) {
     m228 = m204;
     m229 = m205;
     m230 = m206;
     m231 = v110;
     m232 = m207;
    } else {
     u64 v115 = At<u64>((void*)l0, 0x48);
     u32 v116 = At<u32>((void*)v115, 0x30);
     f32 m216;
     f32 m217;
     f32 m218;
     f32 m219;
     f32 m220;
     if ((s32)v116 < (s32)0x1u) {
      m216 = m204;
      m217 = m205;
      m218 = m206;
      m219 = v110;
      m220 = m207;
     } else {
      f32 t282 = m205 + m205;
      f32 t283 = m207 + m207;
      u64 v117 = At<u64>((void*)v115, 0x38);
      f32 t284 = m206 + m206;
      u64 v118 = At<u64>((void*)v115, 0x28);
      u64 t285 = (u64)((u64)v116 + ((u64)v116 << 1));
      u64 t286 = (u64)(t285 << 4);
      f32 t287 = m205 * t282;
      f32 t288 = m207 * t283;
      f32 t289 = m204 * t283;
      f32 t290 = t282 * m204;
      f32 t291 = t284 * m204;
      f32 t292 = m205 * t283;
      f32 t293 = m206 * t283;
      f32 t294 = m206 * t282;
      f32 t295 = m206 * t284;
      f32 t296 = 1.0f - t287;
      f32 t297 = t292 - t291;
      f32 t298 = t293 + t290;
      f32 t299 = t292 + t291;
      f32 t300 = 1.0f - t288;
      f32 t301 = t293 - t290;
      f32 t302 = t296 - t295;
      f32 t303 = t298 * v110;
      f32 t304 = v107 * t299;
      f32 t305 = t297 * v108;
      f32 t306 = v107 * t302;
      f32 t307 = t300 - t295;
      f32 t308 = t294 - t289;
      f32 t309 = v107 * t301;
      f32 t310 = t294 + t289;
      f32 t311 = t300 - t287;
      f32 t312 = v108 * t307;
      f32 t313 = t308 * v110;
      f32 t314 = t310 * v108;
      f32 t315 = t311 * v110;
      u64 l1 = 0x0;
      u64 l2 = 0x0;
      for (;;) {
       u64 t316 = (u64)&((f32*)(v117))[l2];
       u64 v119 = (u64)(s32)At<u32>((void*)t316, 0x0);
       u64 t317 = (u64)(v118 + (v119 << 5));
       u32 v120 = At<u32>((void*)t317, 0x10);
       if (v120 != v106) {
        if (t286 != (u64)((u64)l1 + 0x30)) {
         u64 nl1 = (u64)((u64)l1 + 0x30);
         u64 nl2 = (u64)((u64)l2 + 0x1);
         l1 = nl1;
         l2 = nl2;
         continue;
        } else {
         break;
        }
       } else {
        u64 v121 = At<u64>((void*)l0, 0x68);
        u64 t318 = (u64)(v121 + l1);
        At<f32>((void*)t318, 0x0) = t306;
        At<f32>((void*)t318, 0x4) = t305;
        At<f32>((void*)t318, 0x8) = t303;
        At<f32>((void*)t318, 0xC) = v111;
        At<f32>((void*)t318, 0x10) = t304;
        At<f32>((void*)t318, 0x14) = t312;
        At<f32>((void*)t318, 0x18) = t313;
        At<f32>((void*)t318, 0x1C) = v113;
        At<f32>((void*)t318, 0x20) = t309;
        At<f32>((void*)t318, 0x24) = t314;
        At<f32>((void*)t318, 0x28) = t315;
        At<f32>((void*)t318, 0x2C) = v114;
        u64 v122 = At<u64>((void*)l0, 0x60);
        u32 t319 = (u32)(0x1u << ((u32)l2 & 31));
        u64 t320 = (u64)((l2 >> 5) & 0x7FFFFFF);
        u64 t321 = (u64)&((f32*)(v122))[t320];
        u32 v123 = At<u32>((void*)t321, 0x0);
        u32 t322 = (u32)(v123 | t319);
        u64 t323 = (u64)&((f32*)(v122))[t320];
        At<u32>((void*)t323, 0x0) = t322;
        u32 v124 = (u32)At<u8>((void*)l0, 0x88);
        if (v124 == 0) {
         u64 v125 = At<u64>((void*)l0, 0x40);
         u32 v126 = (u32)At<u16>((void*)v125, 0x16);
         u64 t324 = (u64)(v125 + (u64)v126);
         u32 v127 = At<u32>((void*)t324, 0x4);
         u32 v128 = At<u32>((void*)t324, 0x8);
         u32 t325 = (u32)(v128 & 0x100u);
         u32 t326 = (u32)(v127 | t325);
         At<u32>((void*)t324, 0x4) = t326;
         break;
        } else {
         break;
        }
       }
      }
      m216 = t304;
      m217 = t312;
      m218 = t303;
      m219 = t315;
      m220 = t305;
     }
     m228 = m216;
     m229 = m217;
     m230 = m218;
     m231 = m219;
     m232 = m220;
    }
    u32 m238;
    for (;;) {
     u32 t327 = __atomic_load_n((u32*)((u8*)l0 + 0x28), __ATOMIC_ACQUIRE);
     u32 t328 = (u32)(t327 - 0x1u);
     u32 t329 = t327;
     u32 t330 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l0 + 0x28), &t329, t328, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t330 != 0) {
      continue;
     } else {
      m238 = (u32)(t327 == 0x1u);
      break;
     }
    }
    if (m238 != 0) {
     u64 v129 = At<u64>((void*)l0, 0x0);
     u64 v130 = At<u64>((void*)v129, 0x8);
     ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v130)(l0, v114, v111, v113, m228, m229, m230, m231, m232);
     break;
    } else {
     break;
    }
   } else {
    u64 v131 = At<u64>((void*)l0, 0x38);
    if (v131 != 0) {
     l0 = v131;
     continue;
    } else {
     break;
    }
   }
  }
 }
}
