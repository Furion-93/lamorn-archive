// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE1F0[] __asm__("g_71013BE1F0") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_7101A04DFC[] __asm__("g_7101A04DFC") __attribute__((aligned(4)));
u64 Fn_71002F5460(void*, f32) __asm__("Fn_71002F5460");
u64 Fn_71002F5604(u64, u64) __asm__("Fn_71002F5604");
void Fn_71002F5788(void*, u64, u64) __asm__("Fn_71002F5788");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
f64 Fn_acos(f64) __asm__("acos");
f32 Fn_powf(f32, f32) __asm__("powf");
f64 Fn_sin(f64) __asm__("sin");

struct Obj2F4620 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x68];
 u32 mUnkA0;  // 0xA0
 f32 mUnkA4;  // 0xA4
 u8 mPadA8[0x70];
 u32 mUnk118;  // 0x118
 u8 mPad11C[0x24];
 u64 mUnk140;  // 0x140
};

u64 Fn_71002F4620(Obj2F4620* self, u64 a1, f32 f0) __asm__("Fn_71002F4620");

// 0x71002F4620
u64 Fn_71002F4620(Obj2F4620* self, u64 a1, f32 f0) {
 alignas(16) u8 frame[0x130];
 u32 v0 = self->mUnk118;
 if (v0 != 0) {
  u64 v1 = self->mUnk140;
  u32 v2 = At<u32>((void*)v1, 0x0);
  if ((u32)(v2 + 0x1u) == 0) {
   goto tail0;
  } else {
   u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
   u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
   u64 t2 = (u64)((u8*)t1) + 0x570160ull;
   u64 v3 = At<u64>((void*)t2, 0x0);
   if (v3 == 0) {
    goto tail0;
   } else {
    u32 v4 = At<u32>((void*)v3, 0x18);
    if (v4 != v2) {
     goto tail0;
    } else {
     u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
     u32 t3 = (u32)(v5 & 0x6u);
     if (t3 != 0x2u) {
      goto tail0;
     } else {
      u64 v6 = At<u64>((void*)v3, 0x0);
      u64 v7 = At<u64>((void*)v6, 0x10);
      u64 r0 = ((u64 (*)(u64))v7)(v3);
      if ((u32)r0 != 0x6208A59Au) {
       goto tail0;
      } else {
       u64 v8 = self->mUnk20;
       u64 v9 = At<u64>((void*)v8, 0x38);
       Floats4f r1 = Fn_RotationToQuat(v9);
       u64 r2 = Fn_71002F5604(v3, a1);
       f32 v10 = At<f32>((void*)r2, 0x0);
       f32 v11 = At<f32>((void*)r2, 0x4);
       v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
       f32 v12 = At<f32>((void*)r2, 0x10);
       f32 v13 = At<f32>((void*)r2, 0x14);
       f32 v14 = At<f32>((void*)r2, 0x1C);
       f32 v15 = At<f32>((void*)r2, 0x20);
       f32 t5 = v13 * v13;
       f32 v16 = At<f32>((void*)r2, 0x2C);
       f32 v17 = At<f32>((void*)r2, 0x8);
       f32 v18 = At<f32>((void*)r2, 0xC);
       f32 t6 = __builtin_elementwise_fma(v11, v11, t5);
       At<u32>(frame, 0x7C) = 0x0;
       f32 t7 = v12 * v12;
       f32 t8 = __builtin_elementwise_fma(v10, v10, t7);
       At<f32>(frame, 0xFC) = v14;
       f32 v19 = At<f32>((void*)r2, 0x18);
       At<f32>(frame, 0x50) = v16;
       f32 v20 = At<f32>((void*)r2, 0x24);
       f32 v21 = At<f32>((void*)r2, 0x28);
       At<u32>(frame, 0x8C) = 0x0;
       At<u32>(frame, 0x9C) = 0x0;
       f32 t9 = __builtin_elementwise_fma(v15, v15, t8);
       f32 t10 = __builtin_elementwise_fma(v20, v20, t6);
       f32 t11 = v19 * v19;
       f32 t12 = __builtin_elementwise_fma(v17, v17, t11);
       f32 m0;
       if (!(t9 > 0.0f)) {
        m0 = 0.0f;
       } else {
        f64 v22 = At<f64>(G_71013BF2E0, 0);
        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t4, 0);
        v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
        f32 t22 = t9 * vgetq_lane_f32(t21, 0);
        m0 = t22;
       }
       f32 t23 = __builtin_elementwise_fma(v21, v21, t12);
       f32 m2;
       if (!(t10 > 0.0f)) {
        m2 = 0.0f;
       } else {
        f64 v23 = At<f64>(G_71013BF2E0, 0);
        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t4, 0);
        v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t31)), vdup_n_f32(0));
        f32 t33 = t10 * vgetq_lane_f32(t32, 0);
        m2 = t33;
       }
       f32 m5;
       if (!(t23 > 0.0f)) {
        m5 = 0.0f;
       } else {
        f64 v24 = At<f64>(G_71013BF2E0, 0);
        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t4, 0);
        v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(t34, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t35, t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t39)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t35, t40)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t41)), vdup_n_f32(0));
        f32 t43 = t23 * vgetq_lane_f32(t42, 0);
        m5 = t43;
       }
       f32 t44 = 1.0f / m0;
       At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
       At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
       f32 t45 = v10 * t44;
       f32 t46 = 1.0f / m2;
       f32 t47 = v11 * t46;
       f32 t48 = v15 * t44;
       f32 t49 = v12 * t44;
       At<f32>(frame, 0x70) = t45;
       At<f32>(frame, 0x74) = t47;
       f32 t50 = v13 * t46;
       f32 t51 = v20 * t46;
       At<f32>(frame, 0x90) = t48;
       At<f32>(frame, 0x94) = t51;
       At<f32>(frame, 0x80) = t49;
       At<f32>(frame, 0x84) = t50;
       f32 t52 = 1.0f / m5;
       f32 t53 = v17 * t52;
       f32 t54 = v19 * t52;
       At<f32>(frame, 0x78) = t53;
       f32 t55 = v21 * t52;
       At<f32>(frame, 0x88) = t54;
       At<f32>(frame, 0x98) = t55;
       Floats4f r3 = Fn_RotationToQuat((u64)(u64)(frame + 0x70));
       u64 v25 = self->mUnk30;
       At<f32>(frame, 0x34) = r3.f0;
       At<f32>(frame, 0x38) = r3.f1;
       At<f32>(frame, 0x40) = r3.f2;
       f32 v26 = self->mUnkA4;
       f32 v27 = At<f32>((void*)v25, 0x44);
       f32 v28 = At<f32>((void*)v25, 0x48);
       At<f32>(frame, 0xF8) = r3.f3;
       f32 t56 = v28 * f0;
       f32 t57 = v26 + t56;
       f32 t58 = t57 - v27;
       f32 t59 = (t58 >= 0.0f) ? v27 : t57;
       self->mUnkA4 = t59;
       f32 v29 = At<f32>((void*)v25, 0x50);
       f32 r4 = Fn_powf(v29, f0);
       u64 xj4_0 = JUNK_X(0);
       f32 v30 = At<f32>((void*)r2, 0x10);
       f32 v31 = At<f32>((void*)r2, 0x14);
       f32 t60 = v30 * v30;
       f32 v32 = At<f32>((void*)r2, 0x0);
       f32 v33 = At<f32>((void*)r2, 0x4);
       f32 t61 = __builtin_elementwise_fma(v32, v32, t60);
       f32 v34 = At<f32>((void*)r2, 0x20);
       f32 v35 = At<f32>((void*)r2, 0x24);
       u64 v36 = At<u64>(frame, 0x60);
       u64 v37 = At<u64>(frame, 0x68);
       f32 t62 = __builtin_elementwise_fma(v34, v34, t61);
       f32 t63 = v31 * v31;
       f32 t64 = __builtin_elementwise_fma(v33, v33, t63);
       f32 v38 = At<f32>((void*)r2, 0x8);
       f32 v39 = At<f32>((void*)r2, 0x18);
       f32 t65 = __builtin_elementwise_fma(v35, v35, t64);
       f32 t66 = v39 * v39;
       f32 t67 = __builtin_elementwise_fma(v38, v38, t66);
       f32 v40 = At<f32>((void*)r2, 0x28);
       f32 m8;
       if (!(t62 > 0.0f)) {
        m8 = 0.0f;
       } else {
        f64 v41 = At<f64>(G_71013BF2E0, 0);
        v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
        v4f t69 = vcombine_f32(vget_low_f32(vmaxq_f32(t68, vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t70 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t69)), vdup_n_f32(0));
        v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t70, t70)), vdup_n_f32(0));
        v4f t72 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t69, t71)), vdup_n_f32(0));
        v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t70, t72)), vdup_n_f32(0));
        v4f t74 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t73)), vdup_n_f32(0));
        v4f t75 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t69, t74)), vdup_n_f32(0));
        v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t75)), vdup_n_f32(0));
        f32 t77 = t62 * vgetq_lane_f32(t76, 0);
        m8 = t77;
       }
       f32 t78 = __builtin_elementwise_fma(v40, v40, t67);
       f32 m11;
       if (!(t65 > 0.0f)) {
        m11 = 0.0f;
       } else {
        f64 v42 = At<f64>(G_71013BF2E0, 0);
        v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
        v4f t80 = vcombine_f32(vget_low_f32(vmaxq_f32(t79, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t81 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t80)), vdup_n_f32(0));
        v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(t81, t81)), vdup_n_f32(0));
        v4f t83 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t80, t82)), vdup_n_f32(0));
        v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(t81, t83)), vdup_n_f32(0));
        v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t84)), vdup_n_f32(0));
        v4f t86 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t80, t85)), vdup_n_f32(0));
        v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t86)), vdup_n_f32(0));
        f32 t88 = t65 * vgetq_lane_f32(t87, 0);
        m11 = t88;
       }
       f32 m15;
       if (!(t78 > 0.0f)) {
        m15 = 0.0f;
       } else {
        f64 v43 = At<f64>(G_71013BF2E0, 0);
        v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
        v4f t90 = vcombine_f32(vget_low_f32(vmaxq_f32(t89, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t91 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t90)), vdup_n_f32(0));
        v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t91)), vdup_n_f32(0));
        v4f t93 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t90, t92)), vdup_n_f32(0));
        v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t93)), vdup_n_f32(0));
        v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t94)), vdup_n_f32(0));
        v4f t96 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t90, t95)), vdup_n_f32(0));
        v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t96)), vdup_n_f32(0));
        f32 t98 = t78 * vgetq_lane_f32(t97, 0);
        m15 = t98;
       }
       u64 v44 = self->mUnk20;
       f32 t99 = 1.0f - r4;
       u64 v45 = At<u64>((void*)v44, 0x38);
       f32 v46 = At<f32>((void*)v45, 0x30);
       f32 v47 = At<f32>((void*)v45, 0x34);
       f32 t100 = r4 * v47;
       f32 t101 = __builtin_elementwise_fma(m11, t99, t100);
       f32 v48 = At<f32>((void*)v45, 0x38);
       f32 t102 = r4 * v46;
       f32 t103 = __builtin_elementwise_fma(m8, t99, t102);
       f32 t104 = r4 * v48;
       f32 t105 = __builtin_elementwise_fma(m15, t99, t104);
       f32 t106 = __builtin_fabsf(t103 - v46);
       v4f m45;
       u64 m51;
       if (!(t106 < 1.1920928955078125e-07f)) {
        goto tail5;
       }
       {
        f32 t107 = __builtin_fabsf(t101 - v47);
        if (!(t107 < 1.1920928955078125e-07f)) {
         goto tail5;
        }
        f32 t108 = __builtin_fabsf(t105 - v48);
        if (!(t108 < 1.1920928955078125e-07f)) {
         goto tail5;
        }
        m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37)));
        m51 = xj4_0;
        goto tail7;
       }
       tail5:;
       {
        At<f32>((void*)v45, 0x30) = t103;
        At<f32>((void*)v45, 0x34) = t101;
        At<f32>((void*)v45, 0x38) = t105;
        u64 v49 = At<u64>((void*)v44, 0x178);
        v4f m33;
        u64 m39;
        if (v49 != 0) {
         v4f m25;
         u64 m28;
         f32 l0 = t105;
         u64 l1 = v49;
         for (;;) {
          u64 v50 = At<u64>((void*)l1, 0x18);
          u64 v51 = At<u64>((void*)l1, 0x20);
          u64 v52 = At<u64>((void*)l1, 0x28);
          u64 t109 = (u64)(v50 + (u64)((s64)v52 >> 1));
          u64 m21;
          if ((((u32)v52 >> 0) & 1) == 0) {
           m21 = v51;
          } else {
           u64 v53 = At<u64>((void*)t109, 0x0);
           u64 t110 = (u64)((u8*)v53) + v51;
           u64 v54 = At<u64>((void*)t110, 0x0);
           m21 = v54;
          }
          u64 v55 = At<u64>((void*)l1, 0x10);
          f32 r5 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m21)(t109, v44, l0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
          u64 xj5_0 = JUNK_X(0);
          u64 v56 = At<u64>(frame, 0x60);
          u64 v57 = At<u64>(frame, 0x68);
          if (v55 == 0) {
           m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57)));
           m28 = xj5_0;
           break;
          } else {
           f32 nl0 = r5;
           u64 nl1 = v55;
           l0 = nl0;
           l1 = nl1;
           continue;
          }
         }
         m33 = m25;
         m39 = m28;
        } else {
         m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37)));
         m39 = xj4_0;
        }
        m45 = m33;
        m51 = m39;
       }
       tail7:;
       u32 v58 = self->mUnkA0;
       u64 m359;
       u64 m474;
       u64 m345;
       if (v58 >= 0x2u) {
        if (!(v58 != 0x2u)) {
         m359 = m51;
         goto tail8;
        }
        m345 = m51;
       } else {
        f32 v59 = At<f32>((void*)v9, 0x3C);
        f32 t111 = v18 - v59;
        u32 t112 = __builtin_bit_cast(u32, t111);
        v4f m74;
        v4f m70;
        f32 m69;
        if ((u32)(0x7F800000u & (u32)~t112) == 0) {
         goto tail9;
        }
        {
         f32 v60 = At<f32>((void*)v9, 0x40);
         f32 v61 = At<f32>(frame, 0xFC);
         f32 t113 = v61 - v60;
         u32 t114 = __builtin_bit_cast(u32, t113);
         if ((u32)(0x7F800000u & (u32)~t114) == 0) {
          goto tail9;
         }
         f32 v62 = At<f32>((void*)v9, 0x44);
         f32 v63 = At<f32>(frame, 0x50);
         f32 t115 = v63 - v62;
         u32 t116 = __builtin_bit_cast(u32, t115);
         if ((u32)(0x7F800000u & (u32)~t116) == 0) {
          goto tail9;
         }
         f32 t117 = t113 * t113;
         f32 t118 = __builtin_elementwise_fma(t111, t111, t117);
         f32 v64 = At<f32>(G_71013BE960, 0);
         f32 t119 = __builtin_elementwise_fma(t115, t115, t118);
         v4f m61;
         v4f m58;
         f32 m57;
         if (!(t119 >= v64)) {
          m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m58 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m57 = 0.0f;
         } else {
          v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t111, vdupq_n_f32(0), 0), 1);
          f64 t121 = __builtin_bit_cast(f64, (u64)t116);
          v4f t122 = vcombine_f32(vget_low_f32(vmulq_f32(t120, t120)), vdup_n_f32(0));
          v4f t123 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t120), 1));
          v4f t124 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t125 = vcombine_f32(vget_low_f32(vaddq_f32(t124, t122)), vdup_n_f32(0));
          v4f t126 = vcombine_f32(vpadd_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
          v4f t127 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t126)), vdup_n_f32(0));
          v4f t128 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t127)), vdup_n_f32(0));
          v4f t129 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t126, t128)), vdup_n_f32(0));
          v4f t130 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t129)), vdup_n_f32(0));
          v4f t131 = vcombine_f32(vget_low_f32(vmulq_f32(t130, t130)), vdup_n_f32(0));
          v4f t132 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t126, t131)), vdup_n_f32(0));
          v4f t133 = vcombine_f32(vget_low_f32(vmulq_f32(t130, t132)), vdup_n_f32(0));
          v4f t134 = vmulxq_laneq_f32(t123, t133, 0);
          v4f t135 = vcombine_f32(vget_low_f32(vmulq_f32(t126, t133)), vdup_n_f32(0));
          f32 t136 = vgetq_lane_f32(t134, 2);
          m61 = t135;
          m58 = t134;
          m57 = t136;
         }
         m74 = m61;
         m70 = m58;
         m69 = m57;
         goto tail11;
        }
        tail9:;
        {
         m74 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m70 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m69 = 0.0f;
        }
        tail11:;
        f32 v65 = self->mUnkA4;
        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m74), 0);
        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m74), 1);
        f32 m143;
        v4f m150;
        v4f m145;
        bool m154;
        if (v58 != 0) {
         m143 = v65;
         m150 = m74;
         m145 = m70;
         m154 = 0x1;
        } else {
         u64 v66 = self->mUnk30;
         f32 v67 = At<f32>((void*)v66, 0x44);
         f32 m130;
         v4f m137;
         v4f m132;
         bool m141;
         if (v65 == v67) {
          goto tail12;
         }
         {
          f32 v68 = At<f32>((void*)v66, 0x48);
          f32 m82;
          f32 m99;
          v4f m106;
          v4f m101;
          bool m110;
          if (v68 <= 1.1920928955078125e-07f) {
           goto tail12;
          }
          {
           if (!(v67 > 1.1920928955078125e-07f)) {
            goto tail14;
           } else {
            f32 t137 = v67 - v65;
            v4f t138 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v68, vdupq_n_f32(0), 0), 0), m45, 0);
            f32 t139 = v68 * 0.5f;
            v4f t140 = vcombine_f32(vget_low_f32(vrecpeq_f32(t138)), vdup_n_f32(0));
            f32 t141 = t137 * vgetq_lane_f32(t140, 0);
            f32 t142 = t141 * t141;
            f32 t143 = __builtin_elementwise_fma(t139, t142, v65);
            f32 m77;
            if (!(t143 >= vgetq_lane_f32(m74, 0))) {
             f32 t144 = vgetq_lane_f32(m74, 0) - t143;
             f32 t145 = t144 / v65;
             f32 t146 = t141 + t145;
             m77 = t146;
            } else {
             f32 t147 = v68 + v68;
             f32 t148 = v65 * v65;
             f32 t149 = __builtin_elementwise_fma(t147, vgetq_lane_f32(m74, 0), t148);
             v4f t150 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t149, vdupq_n_f32(0), 0), 0), m45, 0);
             v4f t151 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t150)), vdup_n_f32(0));
             v4f t152 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t150, vdupq_n_f32(0)))), vdup_n_f32(0));
             v4f t153 = vcombine_f32(vget_low_f32(vmulq_f32(t151, t151)), vdup_n_f32(0));
             v4f t154 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t150, t153)), vdup_n_f32(0));
             v4f t155 = vcombine_f32(vget_low_f32(vmulq_f32(t151, t154)), vdup_n_f32(0));
             v4f t156 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t155), vreinterpretq_u32_f32(t152)))), vdup_n_f32(0));
             f32 t157 = t149 * vgetq_lane_f32(t156, 0);
             f32 t158 = t157 - v65;
             f32 t159 = vgetq_lane_f32(t140, 0) * t158;
             m77 = t159;
            }
            m82 = m77;
            goto tail13;
           }
           tail14:;
           {
           }
           m99 = v65;
           m106 = m74;
           m101 = m70;
           m110 = 0x0;
           goto tail16;
          }
          tail13:;
          {
           u64 v69 = At<u64>((void*)v3, 0x30);
           f32 v70 = At<f32>((void*)v69, 0x58);
           f32 m87;
           v4f m93;
           v4f m89;
           bool m97;
           if (v70 > m82) {
            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m70), 0);
            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m70), 1);
            Fn_71002F5788(self, a1, v3);
            u64 v71 = At<u64>(frame, 0x10);
            u64 v72 = At<u64>(frame, 0x18);
            u64 v73 = At<u64>(frame, 0x20);
            u64 v74 = At<u64>(frame, 0x28);
            self->mUnkA0 = 0x1;
            f32 v75 = self->mUnkA4;
            m87 = v75;
            m93 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72)));
            m89 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v73), vcreate_u64(v74)));
            m97 = 0x1;
           } else {
            m87 = v65;
            m93 = m74;
            m89 = m70;
            m97 = 0x0;
           }
           m99 = m87;
           m106 = m93;
           m101 = m89;
           m110 = m97;
          }
          tail16:;
          m130 = m99;
          m137 = m106;
          m132 = m101;
          m141 = m110;
          goto tail17;
         }
         tail12:;
         {
          f32 m117;
          v4f m124;
          v4f m119;
          bool m128;
          if (!(v65 > 1.1920928955078125e-07f)) {
           goto tail18;
          }
          {
           f32 t160 = vgetq_lane_f32(m74, 0) / v65;
           u64 v76 = At<u64>((void*)v3, 0x30);
           f32 v77 = At<f32>((void*)v76, 0x58);
           if (!(v77 > t160)) {
            goto tail18;
           }
           At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m70), 0);
           At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m70), 1);
           Fn_71002F5788(self, a1, v3);
           u64 v78 = At<u64>(frame, 0x10);
           u64 v79 = At<u64>(frame, 0x18);
           u64 v80 = At<u64>(frame, 0x20);
           u64 v81 = At<u64>(frame, 0x28);
           self->mUnkA0 = 0x1;
           f32 v82 = self->mUnkA4;
           m117 = v82;
           m124 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79)));
           m119 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81)));
           m128 = 0x1;
           goto tail19;
          }
          tail18:;
          {
           m117 = v65;
           m124 = m74;
           m119 = m70;
           m128 = 0x0;
          }
          tail19:;
          m130 = m117;
          m137 = m124;
          m132 = m119;
          m141 = m128;
         }
         tail17:;
         m143 = m130;
         m150 = m137;
         m145 = m132;
         m154 = m141;
        }
        f32 t161 = m143 * f0;
        At<f32>(frame, 0x20) = r1.f2;
        u64 m321;
        if (!(vgetq_lane_f32(m150, 0) > t161)) {
         goto tail20;
        }
        {
         f32 t162 = vgetq_lane_f32(m145, 1);
         u64 m285;
         if (vgetq_lane_f32(m145, 0) == 0.0f) {
          if (!(t162 == 0.0f)) {
           goto tail21;
          } else {
           if (!(m69 == 0.0f)) {
            goto tail21;
           } else {
            goto tail20;
           }
          }
         } else {
          goto tail21;
         }
         tail21:;
         {
          f32 t163 = vgetq_lane_f32(m145, 0) * m143;
          f32 t164 = t162 * m143;
          u64 v83 = self->mUnk30;
          f32 t165 = m69 * m143;
          At<f32>(self, 0xA8) = t163;
          At<f32>(self, 0xAC) = t164;
          At<f32>(self, 0xB0) = t165;
          f32 v84 = At<f32>((void*)v83, 0x4C);
          f32 r8 = Fn_powf(v84, f0);
          u64 xj8_0 = JUNK_X(0);
          f32 v85 = At<f32>(self, 0xB8);
          f32 v86 = At<f32>(self, 0xBC);
          f32 t166 = r8 * v85;
          f32 v87 = At<f32>(self, 0xB0);
          f32 v88 = At<f32>(self, 0xB4);
          f32 t167 = r8 * v88;
          f32 t168 = r8 * v86;
          f32 v89 = At<f32>(self, 0xA8);
          f32 v90 = At<f32>(self, 0xAC);
          u64 v91 = self->mUnk20;
          f32 t169 = t167 + v89;
          At<f32>(self, 0xB4) = t167;
          At<f32>(self, 0xB8) = t166;
          f32 t170 = t166 + v90;
          At<f32>(self, 0xBC) = t168;
          f32 t171 = t168 + v87;
          u64 v92 = At<u64>((void*)v91, 0x38);
          f32 t172 = t170 * f0;
          f32 t173 = t169 * f0;
          f32 v93 = At<f32>((void*)v9, 0x3C);
          f32 v94 = At<f32>((void*)v9, 0x40);
          f32 t174 = t171 * f0;
          f32 t175 = t172 + v94;
          f32 v95 = At<f32>((void*)v9, 0x44);
          f32 t176 = t173 + v93;
          f32 t177 = t174 + v95;
          f32 v96 = At<f32>((void*)v92, 0x3C);
          f32 t178 = __builtin_fabsf(t176 - v96);
          f32 m156;
          u64 m182;
          if (!(t178 < 1.1920928955078125e-07f)) {
           m156 = t178;
           goto tail24;
          }
          {
           f32 v97 = At<f32>((void*)v92, 0x40);
           f32 t179 = __builtin_fabsf(t175 - v97);
           if (!(t179 < 1.1920928955078125e-07f)) {
            m156 = t179;
            goto tail24;
           }
           f32 v98 = At<f32>((void*)v92, 0x44);
           f32 t180 = __builtin_fabsf(t177 - v98);
           if (!(t180 < 1.1920928955078125e-07f)) {
            m156 = t180;
            goto tail24;
           }
           m182 = xj8_0;
           goto tail26;
          }
          tail24:;
          {
           At<f32>((void*)v92, 0xC) = t176;
           At<f32>((void*)v92, 0x1C) = t175;
           At<f32>((void*)v92, 0x2C) = t177;
           u64 v99 = At<u64>((void*)v91, 0x38);
           At<f32>((void*)v99, 0x3C) = t176;
           At<f32>((void*)v99, 0x40) = t175;
           At<f32>((void*)v99, 0x44) = t177;
           u64 v100 = At<u64>((void*)v91, 0x178);
           u64 m172;
           if (v100 != 0) {
            u64 m163;
            f32 l2 = m156;
            u64 l3 = v100;
            for (;;) {
             u64 v101 = At<u64>((void*)l3, 0x18);
             u64 v102 = At<u64>((void*)l3, 0x20);
             u64 v103 = At<u64>((void*)l3, 0x28);
             u64 t181 = (u64)(v101 + (u64)((s64)v103 >> 1));
             u64 m157;
             if ((((u32)v103 >> 0) & 1) == 0) {
              m157 = v102;
             } else {
              u64 v104 = At<u64>((void*)t181, 0x0);
              u64 t182 = (u64)((u8*)v104) + v102;
              u64 v105 = At<u64>((void*)t182, 0x0);
              m157 = v105;
             }
             u64 v106 = At<u64>((void*)l3, 0x10);
             f32 r9 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32))m157)(t181, v91, l2, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
             u64 xj9_0 = JUNK_X(0);
             if (v106 == 0) {
              m163 = xj9_0;
              break;
             } else {
              f32 nl2 = r9;
              u64 nl3 = v106;
              l2 = nl2;
              l3 = nl3;
              continue;
             }
            }
            m172 = m163;
           } else {
            m172 = xj8_0;
           }
           m182 = m172;
          }
          tail26:;
          u64 v107 = self->mUnk30;
          u32 v108 = (u32)At<u8>((void*)v107, 0x58);
          u64 m262;
          if (v108 != 0) {
           f32 v109 = At<f32>(frame, 0x34);
           f32 v110 = At<f32>(frame, 0x38);
           f32 v111 = At<f32>(frame, 0x20);
           f32 v112 = At<f32>(frame, 0x40);
           f32 t183 = -(r1.f1);
           f32 t184 = r1.f0 * v110;
           f32 v113 = At<f32>(frame, 0xF8);
           At<f32>(frame, 0xC) = r1.f0;
           f32 t185 = __builtin_elementwise_fma(-(v109), r1.f1, t184);
           f32 t186 = -(v111 * v112);
           f32 t187 = __builtin_elementwise_fma(-(v110), r1.f1, t186);
           f32 t188 = r1.f0 * v112;
           f32 t189 = __builtin_elementwise_fma(-(v109), v111, t188);
           f32 t190 = r1.f0 * v113;
           f32 t191 = __builtin_elementwise_fma(-(v109), r1.f3, t190);
           f32 t192 = __builtin_elementwise_fma(-(v112), r1.f3, t185);
           f32 t193 = __builtin_elementwise_fma(-(v113), r1.f3, t187);
           f32 t194 = __builtin_elementwise_fma(v111, v113, t192);
           f32 t195 = __builtin_elementwise_fma(v109, r1.f0, -(t193));
           f32 t196 = __builtin_elementwise_fma(-(v113), r1.f1, t189);
           f32 t197 = v18 - t176;
           f32 t198 = __builtin_elementwise_fma(r1.f3, v110, t196);
           f32 t199 = t194 * 0.0f;
           v4f t200 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t195, vdupq_n_f32(0), 0), 1);
           f32 t201 = __builtin_elementwise_fma(-(v110), v111, t191);
           f32 t202 = -(r1.f3);
           f32 t203 = t195 + t199;
           f32 v114 = At<f32>(frame, 0xFC);
           f32 t204 = __builtin_elementwise_fma(r1.f1, v112, t201);
           f32 t205 = -(v111);
           f32 v115 = At<f32>(frame, 0x50);
           f32 t206 = v114 - t175;
           f32 t207 = v115 - t177;
           v4f t208 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t198, vdupq_n_f32(0), 0), 0), t200, 2);
           f32 t209 = __builtin_elementwise_fma(t198, 0.0f, t203);
           v4f t210 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t206, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t197, vdupq_n_f32(0), 0), 1);
           f32 t211 = __builtin_elementwise_fma(t204, 0.0f, t209);
           v4f t212 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
           v4f t213 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t204, vdupq_n_f32(0), 0), 0), t208, 3);
           v4f t214 = vcombine_f32(vget_low_f32(vmulq_f32(t210, t210)), vdup_n_f32(0));
           f32 t215 = __builtin_fabsf(t211);
           v4f t216 = vcombine_f32(vget_low_f32(vmulq_f32(t212, t212)), vdup_n_f32(0));
           v4f t217 = vcombine_f32(vget_low_f32(vaddq_f32(t216, t214)), vdup_n_f32(0));
           v4f t218 = vcombine_f32(vpadd_f32(vget_low_f32(t217), vget_low_f32(t217)), vdup_n_f32(0));
           v4f t219 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t218)), vdup_n_f32(0));
           v4f t220 = vcombine_f32(vget_low_f32(vmulq_f32(t219, t219)), vdup_n_f32(0));
           v4f t221 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t218, t220)), vdup_n_f32(0));
           v4f t222 = vcombine_f32(vget_low_f32(vmulq_f32(t219, t221)), vdup_n_f32(0));
           v4f t223 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t222)), vdup_n_f32(0));
           v4f t224 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t218, t223)), vdup_n_f32(0));
           v4f t225 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t224)), vdup_n_f32(0));
           v4f t226 = vcombine_f32(vget_low_f32(vmulq_f32(t218, t225)), vdup_n_f32(0));
           u64 v116 = At<u64>(frame, 0x10);
           u64 v117 = At<u64>(frame, 0x18);
           f32 t227 = vgetq_lane_f32(t226, 0) / __builtin_bit_cast(f32, (u32)v116);
           f32 t228 = 1.0f - t227;
           f32 t229 = 0.0f - t228;
           f32 t230 = (t229 >= 0.0f) ? 0.0f : t228;
           f32 t231 = t230 + -1.0f;
           f32 t232 = (t231 >= 0.0f) ? 1.0f : t230;
           f32 t233 = 1.0f - t232;
           f32 m188;
           f32 m192;
           v4f m191;
           f32 m189;
           u64 m197;
           if (t215 < 0.9921875f) {
            f64 t234 = (f64)t215;
            At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, t233);
            At<u64>(frame, 0x48) = 0x0;
            At<f32>(frame, 0xFC) = t183;
            f64 t235 = -1.0 - t234;
            At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t213), 0);
            At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t213), 1);
            f64 t236 = (t235 >= 0.0) ? -1.0 : t234;
            f64 t237 = t236 + -1.0;
            f64 t238 = (t237 >= 0.0) ? 1.0 : t236;
            f64 r10 = Fn_acos(t238);
            f64 r11 = Fn_sin(r10);
            At<f64>(frame, 0x38) = r11;
            f64 t239 = (f64)t232;
            f64 t240 = r10 * t239;
            f64 r12 = Fn_sin(t240);
            f32 t241 = (f32)r12;
            u64 v118 = At<u64>(frame, 0x40);
            u64 v119 = At<u64>(frame, 0x48);
            f64 t242 = (f64)__builtin_bit_cast(f32, (u32)v118);
            f64 t243 = r10 * t242;
            f64 r13 = Fn_sin(t243);
            u64 xj13_0 = JUNK_X(0);
            f64 v120 = At<f64>(frame, 0x38);
            f32 t244 = (f32)r13;
            u64 v121 = At<u64>(frame, 0x50);
            u64 v122 = At<u64>(frame, 0x58);
            f32 v123 = At<f32>(frame, 0xFC);
            f64 t245 = 1.0 / v120;
            f64 t246 = (f64)t244;
            f64 t247 = t245 * t246;
            f32 t248 = (f32)t247;
            f64 t249 = (f64)t241;
            f64 t250 = t245 * t249;
            f32 t251 = (f32)t250;
            m188 = t251;
            m192 = t248;
            m191 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v121), vcreate_u64(v122)));
            m189 = v123;
            m197 = xj13_0;
           } else {
            m188 = t232;
            m192 = t233;
            m191 = t213;
            m189 = t183;
            m197 = m182;
           }
           f32 t252 = -(m188);
           u64 v124 = At<u64>(G_71013BE1F0, 0);
           u64 v125 = At<u64>(G_71013BE1F0, 0x8);
           f32 v126 = At<f32>(frame, 0x20);
           f32 v127 = At<f32>(frame, 0xC);
           f32 t253 = (t211 >= 0.0f) ? m188 : t252;
           u64 v128 = At<u64>(frame, 0x60);
           u64 v129 = At<u64>(frame, 0x68);
           v4f t254 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), vsetq_lane_f32(m192, vdupq_n_f32(0), 0), 0);
           v4f t255 = vfmaq_laneq_f32(t254, m191, vsetq_lane_f32(t253, vdupq_n_f32(0), 0), 0);
           u64 v130 = self->mUnk20;
           v4f t256 = vmulq_f32(t255, t255);
           v4f t257 = vextq_f32(t256, t256, 2);
           v4f t258 = vcombine_f32(vget_low_f32(vaddq_f32(t257, t256)), vdup_n_f32(0));
           v4f t259 = vcombine_f32(vpadd_f32(vget_low_f32(t258), vget_low_f32(t258)), vdup_n_f32(0));
           v4f t260 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t259)), vdup_n_f32(0));
           v4f t261 = vcombine_f32(vget_low_f32(vmulq_f32(t260, t260)), vdup_n_f32(0));
           v4f t262 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t259, t261)), vdup_n_f32(0));
           v4f t263 = vcombine_f32(vget_low_f32(vmulq_f32(t260, t262)), vdup_n_f32(0));
           v4f t264 = vcombine_f32(vget_low_f32(vmulq_f32(t263, t263)), vdup_n_f32(0));
           v4f t265 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t259, t264)), vdup_n_f32(0));
           v4f t266 = vcombine_f32(vget_low_f32(vmulq_f32(t263, t265)), vdup_n_f32(0));
           v4f t267 = vmulxq_laneq_f32(t255, t266, 0);
           f32 t268 = v126 * vgetq_lane_f32(t267, 2);
           f32 t269 = __builtin_elementwise_fma(r1.f1, vgetq_lane_f32(t267, 1), t268);
           f32 t270 = v127 * vgetq_lane_f32(t267, 2);
           f32 t271 = vgetq_lane_f32(t267, 3);
           f32 t272 = __builtin_elementwise_fma(v126, vgetq_lane_f32(t267, 0), t270);
           f32 t273 = __builtin_elementwise_fma(r1.f1, vgetq_lane_f32(t267, 3), t272);
           f32 t274 = __builtin_elementwise_fma(t202, vgetq_lane_f32(t267, 1), t273);
           f32 t275 = __builtin_elementwise_fma(-(t271), r1.f3, -(t269));
           f32 t276 = v127 * vgetq_lane_f32(t267, 1);
           f32 t277 = __builtin_elementwise_fma(r1.f1, vgetq_lane_f32(t267, 0), t276);
           f32 t278 = __builtin_elementwise_fma(r1.f3, vgetq_lane_f32(t267, 2), t277);
           f32 t279 = __builtin_elementwise_fma(t205, vgetq_lane_f32(t267, 3), t278);
           f32 t280 = __builtin_elementwise_fma(v127, vgetq_lane_f32(t267, 0), t275);
           f32 t281 = v127 * vgetq_lane_f32(t267, 3);
           f32 t282 = __builtin_elementwise_fma(r1.f3, vgetq_lane_f32(t267, 0), t281);
           f32 t283 = __builtin_elementwise_fma(v126, vgetq_lane_f32(t267, 1), t282);
           f32 t284 = __builtin_elementwise_fma(m189, vgetq_lane_f32(t267, 2), t283);
           f32 t285 = t274 * t274;
           f32 t286 = __builtin_elementwise_fma(t279, t279, t285);
           f32 t287 = __builtin_elementwise_fma(t284, t284, t286);
           f32 t288 = __builtin_elementwise_fma(t280, t280, t287);
           v4f t289 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t288, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), 0);
           f64 v131 = At<f64>(G_71013BF2E0, 0);
           u64 v132 = At<u64>((void*)v130, 0x38);
           v4f t290 = vcombine_f32(vget_low_f32(vmaxq_f32(t289, vreinterpretq_f32_f64(vsetq_lane_f64(v131, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t291 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t290)), vdup_n_f32(0));
           v4f t292 = vcombine_f32(vget_low_f32(vmulq_f32(t291, t291)), vdup_n_f32(0));
           v4f t293 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t290, t292)), vdup_n_f32(0));
           v4f t294 = vcombine_f32(vget_low_f32(vmulq_f32(t291, t293)), vdup_n_f32(0));
           v4f t295 = vcombine_f32(vget_low_f32(vmulq_f32(t294, t294)), vdup_n_f32(0));
           v4f t296 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t290, t295)), vdup_n_f32(0));
           v4f t297 = vcombine_f32(vget_low_f32(vmulq_f32(t294, t296)), vdup_n_f32(0));
           f32 t298 = t279 * vgetq_lane_f32(t297, 0);
           f32 t299 = t274 * vgetq_lane_f32(t297, 0);
           f32 t300 = t280 * vgetq_lane_f32(t297, 0);
           f32 t301 = t284 * vgetq_lane_f32(t297, 0);
           f32 t302 = t298 + t298;
           f32 t303 = t299 + t299;
           f32 t304 = t301 + t301;
           f32 t305 = t298 * t302;
           f32 t306 = t299 * t303;
           f32 t307 = t300 * t303;
           f32 t308 = t299 * t302;
           f32 t309 = t301 * t302;
           f32 t310 = t301 * t303;
           f32 t311 = t301 * t304;
           f32 t312 = t300 * t302;
           f32 t313 = t300 * t304;
           f32 t314 = 1.0f - t306;
           f32 t315 = 1.0f - t305;
           f32 t316 = t309 + t307;
           f32 t317 = t309 - t307;
           f32 t318 = t310 - t312;
           f32 t319 = t312 + t310;
           f32 t320 = t308 - t313;
           f32 t321 = t308 + t313;
           f32 t322 = t314 - t311;
           f32 t323 = t315 - t306;
           f32 v133 = At<f32>((void*)v132, 0x0);
           f32 t324 = t315 - t311;
           f32 v134 = At<f32>((void*)v132, 0x3C);
           f32 v135 = At<f32>((void*)v132, 0x40);
           f32 v136 = At<f32>((void*)v132, 0x44);
           f32 t325 = __builtin_fabsf(t322 - v133);
           u64 m240;
           if (!(t325 < 1.1920928955078125e-07f)) {
            goto tail27;
           }
           {
            f32 v137 = At<f32>((void*)v132, 0x4);
            f32 t326 = __builtin_fabsf(t320 - v137);
            if (!(t326 < 1.1920928955078125e-07f)) {
             goto tail27;
            }
            f32 v138 = At<f32>((void*)v132, 0x8);
            f32 t327 = __builtin_fabsf(t316 - v138);
            if (!(t327 < 1.1920928955078125e-07f)) {
             goto tail27;
            }
            f32 v139 = At<f32>((void*)v132, 0xC);
            f32 t328 = __builtin_fabsf(v134 - v139);
            if (!(t328 < 1.1920928955078125e-07f)) {
             goto tail27;
            }
            f32 v140 = At<f32>((void*)v132, 0x10);
            f32 t329 = __builtin_fabsf(t321 - v140);
            if (!(t329 < 1.1920928955078125e-07f)) {
             goto tail27;
            }
            f32 v141 = At<f32>((void*)v132, 0x14);
            f32 t330 = __builtin_fabsf(t324 - v141);
            if (!(t330 < 1.1920928955078125e-07f)) {
             goto tail27;
            }
            f32 v142 = At<f32>((void*)v132, 0x18);
            f32 t331 = __builtin_fabsf(t318 - v142);
            if (!(t331 < 1.1920928955078125e-07f)) {
             goto tail27;
            }
            f32 v143 = At<f32>((void*)v132, 0x1C);
            f32 t332 = __builtin_fabsf(v135 - v143);
            if (!(t332 < 1.1920928955078125e-07f)) {
             goto tail27;
            }
            f32 v144 = At<f32>((void*)v132, 0x20);
            f32 t333 = __builtin_fabsf(t317 - v144);
            if (!(t333 < 1.1920928955078125e-07f)) {
             goto tail27;
            }
            f32 v145 = At<f32>((void*)v132, 0x24);
            f32 t334 = __builtin_fabsf(t319 - v145);
            if (!(t334 < 1.1920928955078125e-07f)) {
             goto tail27;
            }
            f32 v146 = At<f32>((void*)v132, 0x28);
            f32 t335 = __builtin_fabsf(t323 - v146);
            if (!(t335 < 1.1920928955078125e-07f)) {
             goto tail27;
            }
            f32 v147 = At<f32>((void*)v132, 0x2C);
            f32 t336 = __builtin_fabsf(v136 - v147);
            if (!(t336 < 1.1920928955078125e-07f)) {
             goto tail27;
            }
            m240 = m197;
            goto tail38;
           }
           tail27:;
           {
            At<f32>((void*)v132, 0x0) = t322;
            At<f32>((void*)v132, 0x4) = t320;
            At<f32>((void*)v132, 0x8) = t316;
            At<f32>((void*)v132, 0xC) = v134;
            At<f32>((void*)v132, 0x10) = t321;
            At<f32>((void*)v132, 0x14) = t324;
            At<f32>((void*)v132, 0x18) = t318;
            At<f32>((void*)v132, 0x1C) = v135;
            At<f32>((void*)v132, 0x20) = t317;
            At<f32>((void*)v132, 0x24) = t319;
            At<f32>((void*)v132, 0x28) = t323;
            At<f32>((void*)v132, 0x2C) = v136;
            u64 v148 = At<u64>((void*)v130, 0x38);
            At<f32>((void*)v148, 0x3C) = v134;
            At<f32>((void*)v148, 0x40) = v135;
            At<f32>((void*)v148, 0x44) = v136;
            u64 v149 = At<u64>((void*)v130, 0x178);
            u64 m223;
            if (v149 == 0) {
             m223 = m197;
            } else {
             u64 m207;
             f32 l4 = v135;
             f32 l5 = v134;
             f32 l6 = v136;
             f32 l7 = t322;
             f32 l8 = t316;
             f32 l9 = t321;
             u64 l10 = m197;
             u64 l11 = v149;
             for (;;) {
              u64 v150 = At<u64>((void*)l11, 0x18);
              u64 v151 = At<u64>((void*)l11, 0x20);
              u64 v152 = At<u64>((void*)l11, 0x28);
              u64 t337 = (u64)(v150 + (u64)((s64)v152 >> 1));
              u64 m201;
              if ((((u32)v152 >> 0) & 1) == 0) {
               m201 = v151;
              } else {
               u64 v153 = At<u64>((void*)t337, 0x0);
               u64 t338 = (u64)((u8*)v153) + v151;
               u64 v154 = At<u64>((void*)t338, 0x0);
               m201 = v154;
              }
              u64 v155 = At<u64>((void*)l11, 0x10);
              Floats4f r14 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m201)(t337, v130, l4, l5, l6, l7, JUNK_S(4), l8, l9, JUNK_S(7));
              u64 xj14_0 = JUNK_X(0);
              if (v155 == 0) {
               m207 = xj14_0;
               break;
              } else {
               f32 nl4 = r14.f0;
               f32 nl5 = r14.f1;
               f32 nl6 = r14.f2;
               f32 nl7 = r14.f3;
               u64 nl10 = xj14_0;
               u64 nl11 = v155;
               l4 = nl4;
               l5 = nl5;
               l6 = nl6;
               l7 = nl7;
               l10 = nl10;
               l11 = nl11;
               continue;
              }
             }
             m223 = m207;
            }
            m240 = m223;
           }
           tail38:;
           m262 = m240;
          } else {
           m262 = m182;
          }
          m285 = m262;
         }
         m321 = m285;
         goto tail39;
        }
        tail20:;
        {
         if (!(m154)) {
          Fn_71002F5788(self, a1, v3);
         }
         u32 v156 = At<u32>(G_7101A04DFC, 0);
         u64 r16 = Fn_CEntityComponent_SendState(self, (u64)v156, a1);
         self->mUnkA0 = 0x2;
         m359 = r16;
         goto tail8;
        }
        tail39:;
        m345 = m321;
       }
       m474 = m345;
       goto tail40;
       tail8:;
       {
        u64 v157 = self->mUnk20;
        u64 v158 = At<u64>((void*)v157, 0x38);
        f32 v159 = At<f32>((void*)v158, 0x3C);
        f32 t339 = __builtin_fabsf(v18 - v159);
        u64 m390;
        if (!(t339 < 1.1920928955078125e-07f)) {
         goto tail41;
        }
        {
         f32 v160 = At<f32>((void*)v158, 0x40);
         f32 v161 = At<f32>(frame, 0xFC);
         f32 t340 = __builtin_fabsf(v161 - v160);
         if (!(t340 < 1.1920928955078125e-07f)) {
          goto tail41;
         }
         f32 v162 = At<f32>((void*)v158, 0x44);
         f32 v163 = At<f32>(frame, 0x50);
         f32 t341 = __builtin_fabsf(v163 - v162);
         if (!(t341 < 1.1920928955078125e-07f)) {
          goto tail41;
         }
         m390 = m359;
         goto tail43;
        }
        tail41:;
        {
         f32 v164 = At<f32>(frame, 0xFC);
         At<f32>((void*)v158, 0xC) = v18;
         At<f32>((void*)v158, 0x1C) = v164;
         f32 v165 = At<f32>(frame, 0x50);
         At<f32>((void*)v158, 0x2C) = v165;
         u64 v166 = At<u64>((void*)v157, 0x38);
         At<f32>((void*)v166, 0x3C) = v18;
         At<f32>((void*)v166, 0x40) = v164;
         At<f32>((void*)v166, 0x44) = v165;
         u64 v167 = At<u64>((void*)v157, 0x178);
         u64 m379;
         if (v167 != 0) {
          u64 m369;
          f32 l12 = v164;
          u64 l13 = m359;
          u64 l14 = v167;
          for (;;) {
           u64 v168 = At<u64>((void*)l14, 0x18);
           u64 v169 = At<u64>((void*)l14, 0x20);
           u64 v170 = At<u64>((void*)l14, 0x28);
           u64 t342 = (u64)(v168 + (u64)((s64)v170 >> 1));
           u64 m363;
           if ((((u32)v170 >> 0) & 1) == 0) {
            m363 = v169;
           } else {
            u64 v171 = At<u64>((void*)t342, 0x0);
            u64 t343 = (u64)((u8*)v171) + v169;
            u64 v172 = At<u64>((void*)t343, 0x0);
            m363 = v172;
           }
           u64 v173 = At<u64>((void*)l14, 0x10);
           f32 r17 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m363)(t342, v157, l12, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
           u64 xj17_0 = JUNK_X(0);
           if (v173 == 0) {
            m369 = xj17_0;
            break;
           } else {
            f32 nl12 = r17;
            u64 nl13 = xj17_0;
            u64 nl14 = v173;
            l12 = nl12;
            l13 = nl13;
            l14 = nl14;
            continue;
           }
          }
          m379 = m369;
         } else {
          m379 = m359;
         }
         m390 = m379;
        }
        tail43:;
        u64 v174 = self->mUnk30;
        u32 v175 = (u32)At<u8>((void*)v174, 0x58);
        u64 m451;
        if (v175 == 0) {
         m451 = m390;
        } else {
         f32 v176 = At<f32>(frame, 0x40);
         f32 t344 = v176 + v176;
         f32 v177 = At<f32>(frame, 0xF8);
         f32 v178 = At<f32>(frame, 0x34);
         f32 v179 = At<f32>(frame, 0x38);
         f32 t345 = v179 + v179;
         f32 t346 = v177 + v177;
         u64 v180 = self->mUnk20;
         u64 v181 = At<u64>((void*)v180, 0x38);
         f32 t347 = v179 * t345;
         f32 t348 = v178 * t345;
         f32 t349 = v176 * t345;
         f32 t350 = v177 * t345;
         f32 t351 = v176 * t344;
         f32 t352 = v178 * t344;
         f32 t353 = v178 * t346;
         f32 t354 = v177 * t344;
         f32 t355 = v177 * t346;
         f32 t356 = 1.0f - t347;
         f32 t357 = 1.0f - t351;
         f32 t358 = t350 + t352;
         f32 t359 = t350 - t352;
         f32 t360 = t349 - t353;
         f32 t361 = t349 + t353;
         f32 t362 = t354 - t348;
         f32 t363 = t348 + t354;
         f32 t364 = t356 - t351;
         f32 v182 = At<f32>((void*)v181, 0x0);
         f32 t365 = t356 - t355;
         f32 v183 = At<f32>((void*)v181, 0x44);
         f32 t366 = t357 - t355;
         f32 t367 = __builtin_fabsf(t366 - v182);
         f32 v184 = At<f32>((void*)v181, 0x3C);
         f32 v185 = At<f32>((void*)v181, 0x40);
         u64 m434;
         if (!(t367 < 1.1920928955078125e-07f)) {
          goto tail44;
         }
         {
          f32 v186 = At<f32>((void*)v181, 0x4);
          f32 t368 = __builtin_fabsf(t360 - v186);
          if (!(t368 < 1.1920928955078125e-07f)) {
           goto tail44;
          }
          f32 v187 = At<f32>((void*)v181, 0x8);
          f32 t369 = __builtin_fabsf(t358 - v187);
          if (!(t369 < 1.1920928955078125e-07f)) {
           goto tail44;
          }
          f32 v188 = At<f32>((void*)v181, 0xC);
          f32 t370 = __builtin_fabsf(v184 - v188);
          if (!(t370 < 1.1920928955078125e-07f)) {
           goto tail44;
          }
          f32 v189 = At<f32>((void*)v181, 0x10);
          f32 t371 = __builtin_fabsf(t361 - v189);
          if (!(t371 < 1.1920928955078125e-07f)) {
           goto tail44;
          }
          f32 v190 = At<f32>((void*)v181, 0x14);
          f32 t372 = __builtin_fabsf(t365 - v190);
          if (!(t372 < 1.1920928955078125e-07f)) {
           goto tail44;
          }
          f32 v191 = At<f32>((void*)v181, 0x18);
          f32 t373 = __builtin_fabsf(t362 - v191);
          if (!(t373 < 1.1920928955078125e-07f)) {
           goto tail44;
          }
          f32 v192 = At<f32>((void*)v181, 0x1C);
          f32 t374 = __builtin_fabsf(v185 - v192);
          if (!(t374 < 1.1920928955078125e-07f)) {
           goto tail44;
          }
          f32 v193 = At<f32>((void*)v181, 0x20);
          f32 t375 = __builtin_fabsf(t359 - v193);
          if (!(t375 < 1.1920928955078125e-07f)) {
           goto tail44;
          }
          f32 v194 = At<f32>((void*)v181, 0x24);
          f32 t376 = __builtin_fabsf(t363 - v194);
          if (!(t376 < 1.1920928955078125e-07f)) {
           goto tail44;
          }
          f32 v195 = At<f32>((void*)v181, 0x28);
          f32 t377 = __builtin_fabsf(t364 - v195);
          if (!(t377 < 1.1920928955078125e-07f)) {
           goto tail44;
          }
          f32 v196 = At<f32>((void*)v181, 0x2C);
          f32 t378 = __builtin_fabsf(v183 - v196);
          if (!(t378 < 1.1920928955078125e-07f)) {
           goto tail44;
          }
          m434 = m390;
          goto tail55;
         }
         tail44:;
         {
          At<f32>((void*)v181, 0x0) = t366;
          At<f32>((void*)v181, 0x4) = t360;
          At<f32>((void*)v181, 0x8) = t358;
          At<f32>((void*)v181, 0xC) = v184;
          At<f32>((void*)v181, 0x10) = t361;
          At<f32>((void*)v181, 0x14) = t365;
          At<f32>((void*)v181, 0x18) = t362;
          At<f32>((void*)v181, 0x1C) = v185;
          At<f32>((void*)v181, 0x20) = t359;
          At<f32>((void*)v181, 0x24) = t363;
          At<f32>((void*)v181, 0x28) = t364;
          At<f32>((void*)v181, 0x2C) = v183;
          u64 v197 = At<u64>((void*)v180, 0x38);
          At<f32>((void*)v197, 0x3C) = v184;
          At<f32>((void*)v197, 0x40) = v185;
          At<f32>((void*)v197, 0x44) = v183;
          u64 v198 = At<u64>((void*)v180, 0x178);
          u64 m417;
          if (v198 != 0) {
           u64 m401;
           f32 l15 = v185;
           u64 l16 = m390;
           u64 l17 = v198;
           for (;;) {
            u64 v199 = At<u64>((void*)l17, 0x18);
            u64 v200 = At<u64>((void*)l17, 0x20);
            u64 v201 = At<u64>((void*)l17, 0x28);
            u64 t379 = (u64)(v199 + (u64)((s64)v201 >> 1));
            u64 m395;
            if ((((u32)v201 >> 0) & 1) == 0) {
             m395 = v200;
            } else {
             u64 v202 = At<u64>((void*)t379, 0x0);
             u64 t380 = (u64)((u8*)v202) + v200;
             u64 v203 = At<u64>((void*)t380, 0x0);
             m395 = v203;
            }
            u64 v204 = At<u64>((void*)l17, 0x10);
            f32 r18 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m395)(t379, v180, l15, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            u64 xj18_0 = JUNK_X(0);
            if (v204 == 0) {
             m401 = xj18_0;
             break;
            } else {
             f32 nl15 = r18;
             u64 nl16 = xj18_0;
             u64 nl17 = v204;
             l15 = nl15;
             l16 = nl16;
             l17 = nl17;
             continue;
            }
           }
           m417 = m401;
          } else {
           m417 = m390;
          }
          m434 = m417;
         }
         tail55:;
         m451 = m434;
        }
        At<u64>(self, 0xB0) = 0x0;
        At<u64>(self, 0xB8) = 0x0;
        At<u64>(self, 0xA8) = 0x0;
        m474 = m451;
       }
       tail40:;
       return m474;
      }
     }
    }
   }
  }
 } else {
  goto tail0;
 }
 tail0:;
 {
  return Fn_71002F5460(self, f0);
 }
}
