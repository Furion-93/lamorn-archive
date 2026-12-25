// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
 f32 f0, f1, f2;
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

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjF0C8C0 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x98];
 u32 mUnkC0;  // 0xC0
 u32 mUnkC4;  // 0xC4
};

u64 Fn_7100F0C8C0(ObjF0C8C0* self, u8* a1) __asm__("Fn_7100F0C8C0");

// 0x7100F0C8C0
u64 Fn_7100F0C8C0(ObjF0C8C0* self, u8* a1) {
 alignas(16) u8 frame[0x70];
 u32 v0 = self->mUnkC0;
 u64 m148;
 if ((u32)(v0 + 0x1u) == 0) {
  m148 = (u64)(u64)self;
 } else {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
  u64 v1 = At<u64>((void*)t2, 0x0);
  u64 m146;
  if (v1 == 0) {
   m146 = (u64)(u64)self;
  } else {
   u32 v2 = At<u32>((void*)v1, 0x18);
   u64 m144;
   if (v2 != v0) {
    m144 = (u64)(u64)self;
   } else {
    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
    u32 t3 = (u32)(v3 & 0x6u);
    u64 m142;
    if (t3 != 0x2u) {
     m142 = (u64)(u64)self;
    } else {
     u64 v4 = At<u64>((void*)v1, 0x20);
     u64 m140;
     if (v4 == 0) {
      m140 = (u64)(u64)self;
     } else {
      u32 v5 = At<u32>((void*)v4, 0xF8);
      u64 m51;
      u64 m137;
      if (v5 == 0) {
       m51 = (u64)(u64)self;
       goto tail0;
      }
      {
       u64 v6 = At<u64>((void*)v4, 0x120);
       u64 v7 = At<u64>((void*)v6, 0x0);
       u64 m49;
       if (v7 == 0) {
        m51 = v7;
        goto tail0;
       } else {
        goto tail1;
       }
       tail1:;
       {
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x90);
        u64 r0 = ((u64 (*)(u64))v9)(v7);
        u64 m46;
        if (r0 == 0) {
         m46 = r0;
        } else {
         Fn_71000A79A0(r0);
         u32 v10 = self->mUnkC4;
         new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)v10));
         f32 v11 = At<f32>(frame, 0x10);
         f32 v12 = At<f32>(frame, 0x0);
         f32 t4 = v11 * v11;
         f32 v13 = At<f32>(frame, 0x20);
         f32 v14 = At<f32>(frame, 0x24);
         f32 t5 = __builtin_elementwise_fma(v12, v12, t4);
         f32 v15 = At<f32>(frame, 0x4);
         f32 v16 = At<f32>(frame, 0x8);
         f32 t6 = __builtin_elementwise_fma(v13, v13, t5);
         f32 v17 = At<f32>(frame, 0x14);
         f32 v18 = At<f32>(frame, 0x18);
         f32 t7 = v17 * v17;
         f32 t8 = __builtin_elementwise_fma(v15, v15, t7);
         f32 t9 = v18 * v18;
         f32 t10 = __builtin_elementwise_fma(v16, v16, t9);
         f32 v19 = At<f32>(frame, 0x28);
         f32 t11 = __builtin_elementwise_fma(v14, v14, t8);
         v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
         f32 m1;
         if (!(t6 > 0.0f)) {
          m1 = 0.0f;
         } else {
          f64 v20 = G_71013BF2E0;
          v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t12, 0);
          v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
          v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
          v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
          v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
          v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
          v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
          v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
          f32 t22 = t6 * vgetq_lane_f32(t21, 0);
          m1 = t22;
         }
         f32 t23 = __builtin_elementwise_fma(v19, v19, t10);
         f32 m4;
         if (!(t11 > 0.0f)) {
          m4 = 0.0f;
         } else {
          f64 v21 = G_71013BF2E0;
          v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t12, 0);
          v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
          v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
          v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
          v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
          v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
          v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
          v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
          f32 t33 = t11 * vgetq_lane_f32(t32, 0);
          m4 = t33;
         }
         f32 m5;
         if (!(t23 > 0.0f)) {
          m5 = 0.0f;
         } else {
          v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t12, 0);
          f64 v22 = G_71013BF2E0;
          v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(t34, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t36 = vcombine_f32(vrsqrte_f32(vget_low_f32(t35)), vdup_n_f32(0));
          v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
          v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
          v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
          v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
          v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t40)), vdup_n_f32(0));
          v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
          f32 t43 = t23 * vgetq_lane_f32(t42, 0);
          m5 = t43;
         }
         f32 t44 = -(v11);
         u64 v23 = self->mUnk20;
         f32 t45 = -(v12);
         f32 t46 = -(v13);
         u64 v24 = At<u64>((void*)v23, 0x38);
         v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 1);
         v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
         v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), t47, 1);
         v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t51, 2);
         v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
         v4f t54 = vcombine_f32(vget_low_f32(vaddq_f32(t53, t49)), vdup_n_f32(0));
         v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
         v4f t56 = vcombine_f32(vrsqrte_f32(vget_low_f32(t55)), vdup_n_f32(0));
         v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
         v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
         v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
         v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
         v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t60)), vdup_n_f32(0));
         v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
         v4f t63 = vmulxq_laneq_f32(t52, t62, 0);
         f32 t64 = -(v18);
         f32 t65 = t64 * vgetq_lane_f32(t63, 2);
         f32 t66 = __builtin_elementwise_fma(v19, vgetq_lane_f32(t63, 1), t65);
         f32 t67 = -(v19);
         f32 t68 = vgetq_lane_f32(t63, 2);
         f32 t69 = t67 * vgetq_lane_f32(t63, 0);
         f32 t70 = vgetq_lane_f32(t63, 1);
         f32 t71 = __builtin_elementwise_fma(v16, vgetq_lane_f32(t63, 2), t69);
         f32 t72 = -(v16);
         v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         f32 t74 = t72 * vgetq_lane_f32(t63, 1);
         f32 t75 = __builtin_elementwise_fma(v18, vgetq_lane_f32(t63, 0), t74);
         v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 1);
         v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), t73, 1);
         v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
         v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), t77, 2);
         v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
         f32 t82 = -(t70);
         At<f32>(frame, 0x10) = t82;
         v4f t83 = vcombine_f32(vget_low_f32(vaddq_f32(t79, t81)), vdup_n_f32(0));
         v4f t84 = vcombine_f32(vpadd_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
         v4f t85 = vcombine_f32(vrsqrte_f32(vget_low_f32(t84)), vdup_n_f32(0));
         v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
         v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
         v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
         v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
         v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t89)), vdup_n_f32(0));
         f32 t91 = -(t68);
         At<f32>(frame, 0x20) = t91;
         v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
         v4f t93 = vmulxq_laneq_f32(t80, t92, 0);
         f32 t94 = t91 * vgetq_lane_f32(t93, 0);
         f32 t95 = t82 * vgetq_lane_f32(t93, 2);
         f32 t96 = __builtin_elementwise_fma(t68, vgetq_lane_f32(t93, 1), t95);
         At<f32>(frame, 0x14) = vgetq_lane_f32(t93, 1);
         At<f32>(frame, 0x24) = vgetq_lane_f32(t93, 2);
         f32 t97 = __builtin_elementwise_fma(vgetq_lane_f32(t63, 0), vgetq_lane_f32(t93, 2), t94);
         f32 t98 = -(vgetq_lane_f32(t63, 0));
         f32 t99 = t98 * vgetq_lane_f32(t93, 1);
         f32 t100 = __builtin_elementwise_fma(t70, vgetq_lane_f32(t93, 0), t99);
         At<f32>(frame, 0x0) = t98;
         At<f32>(frame, 0x4) = vgetq_lane_f32(t93, 0);
         At<f32>(frame, 0x8) = t96;
         At<f32>(frame, 0x18) = t97;
         At<f32>(frame, 0x28) = t100;
         f32 v25 = At<f32>((void*)v24, 0x0);
         f32 t101 = __builtin_fabsf(t98 - v25);
         u64 m27;
         if (!(t101 < 1.1920928955078125e-07f)) {
          goto tail3;
         }
         {
          f32 v26 = At<f32>((void*)v24, 0x4);
          f32 t102 = __builtin_fabsf(vgetq_lane_f32(t93, 0) - v26);
          if (!(t102 < 1.1920928955078125e-07f)) {
           goto tail3;
          }
          f32 v27 = At<f32>((void*)v24, 0x8);
          f32 t103 = __builtin_fabsf(t96 - v27);
          if (!(t103 < 1.1920928955078125e-07f)) {
           goto tail3;
          }
          f32 v28 = At<f32>(frame, 0xC);
          f32 v29 = At<f32>((void*)v24, 0xC);
          f32 t104 = __builtin_fabsf(v28 - v29);
          if (!(t104 < 1.1920928955078125e-07f)) {
           goto tail3;
          }
          f32 v30 = At<f32>((void*)v24, 0x10);
          f32 t105 = __builtin_fabsf(t82 - v30);
          if (!(t105 < 1.1920928955078125e-07f)) {
           goto tail3;
          }
          f32 t106 = vgetq_lane_f32(t93, 1);
          f32 v31 = At<f32>((void*)v24, 0x14);
          f32 t107 = __builtin_fabsf(t106 - v31);
          if (!(t107 < 1.1920928955078125e-07f)) {
           goto tail3;
          }
          f32 v32 = At<f32>((void*)v24, 0x18);
          f32 t108 = __builtin_fabsf(t97 - v32);
          if (!(t108 < 1.1920928955078125e-07f)) {
           goto tail3;
          }
          f32 v33 = At<f32>(frame, 0x1C);
          f32 v34 = At<f32>((void*)v24, 0x1C);
          f32 t109 = __builtin_fabsf(v33 - v34);
          if (!(t109 < 1.1920928955078125e-07f)) {
           goto tail3;
          }
          f32 v35 = At<f32>((void*)v24, 0x20);
          f32 t110 = __builtin_fabsf(t91 - v35);
          if (!(t110 < 1.1920928955078125e-07f)) {
           goto tail3;
          }
          f32 t111 = vgetq_lane_f32(t93, 2);
          f32 v36 = At<f32>((void*)v24, 0x24);
          f32 t112 = __builtin_fabsf(t111 - v36);
          if (!(t112 < 1.1920928955078125e-07f)) {
           goto tail3;
          }
          f32 v37 = At<f32>((void*)v24, 0x28);
          f32 t113 = __builtin_fabsf(t100 - v37);
          if (!(t113 < 1.1920928955078125e-07f)) {
           goto tail3;
          }
          f32 v38 = At<f32>(frame, 0x2C);
          f32 v39 = At<f32>((void*)v24, 0x2C);
          f32 t114 = __builtin_fabsf(v38 - v39);
          if (!(t114 < 1.1920928955078125e-07f)) {
           goto tail3;
          }
          m27 = v24;
          goto tail14;
         }
         tail3:;
         {
          u64 r3 = Fn_memcpy(v24, (frame + 0x0), 0x30);
          f32 v40 = At<f32>(frame, 0xC);
          f32 v41 = At<f32>(frame, 0x1C);
          f32 v42 = At<f32>(frame, 0x2C);
          u64 v43 = At<u64>((void*)v23, 0x38);
          At<f32>((void*)v43, 0x3C) = v40;
          At<f32>((void*)v43, 0x40) = v41;
          At<f32>((void*)v43, 0x44) = v42;
          u64 v44 = At<u64>((void*)v23, 0x178);
          u64 m23;
          if (v44 == 0) {
           m23 = r3;
          } else {
           u64 m16;
           f32 l0 = v40;
           f32 l1 = v41;
           f32 l2 = v42;
           u64 l3 = v44;
           for (;;) {
            u64 v45 = At<u64>((void*)l3, 0x18);
            u64 v46 = At<u64>((void*)l3, 0x20);
            u64 v47 = At<u64>((void*)l3, 0x28);
            u64 t115 = (u64)(v45 + (u64)((s64)v47 >> 1));
            u64 m10;
            if ((((u32)v47 >> 0) & 1) == 0) {
             m10 = v46;
            } else {
             u64 v48 = At<u64>((void*)t115, 0x0);
             u64 t116 = (u64)((u8*)v48) + v46;
             u64 v49 = At<u64>((void*)t116, 0x0);
             m10 = v49;
            }
            u64 v50 = At<u64>((void*)l3, 0x10);
            Floats3f r4 = ((Floats3f (*)(u64, u64, f32, f32, f32))m10)(t115, v23, l0, l1, l2);
            u64 xj4_0 = JUNK_X(0);
            if (v50 != 0) {
             f32 nl0 = r4.f0;
             f32 nl1 = r4.f1;
             f32 nl2 = r4.f2;
             u64 nl3 = v50;
             l0 = nl0;
             l1 = nl1;
             l2 = nl2;
             l3 = nl3;
             continue;
            } else {
             m16 = xj4_0;
             break;
            }
           }
           m23 = m16;
          }
          m27 = m23;
         }
         tail14:;
         u64 v51 = At<u64>((void*)v23, 0x38);
         f32 v52 = At<f32>((void*)v51, 0x30);
         f32 t117 = __builtin_fabsf(m1 - v52);
         f32 m29;
         u64 m43;
         if (!(t117 < 1.1920928955078125e-07f)) {
          m29 = t117;
          goto tail15;
         }
         {
          f32 v53 = At<f32>((void*)v51, 0x34);
          f32 t118 = __builtin_fabsf(m4 - v53);
          if (!(t118 < 1.1920928955078125e-07f)) {
           m29 = t118;
           goto tail15;
          }
          f32 v54 = At<f32>((void*)v51, 0x38);
          f32 t119 = __builtin_fabsf(m5 - v54);
          if (!(t119 < 1.1920928955078125e-07f)) {
           m29 = t119;
           goto tail15;
          }
          m43 = m27;
          goto tail17;
         }
         tail15:;
         {
          At<f32>((void*)v51, 0x30) = m1;
          At<f32>((void*)v51, 0x34) = m4;
          At<f32>((void*)v51, 0x38) = m5;
          u64 v55 = At<u64>((void*)v23, 0x178);
          u64 m40;
          if (v55 == 0) {
           m40 = m27;
          } else {
           u64 m36;
           f32 l4 = m29;
           u64 l5 = m27;
           u64 l6 = v55;
           for (;;) {
            u64 v56 = At<u64>((void*)l6, 0x18);
            u64 v57 = At<u64>((void*)l6, 0x20);
            u64 v58 = At<u64>((void*)l6, 0x28);
            u64 t120 = (u64)(v56 + (u64)((s64)v58 >> 1));
            u64 m30;
            if ((((u32)v58 >> 0) & 1) == 0) {
             m30 = v57;
            } else {
             u64 v59 = At<u64>((void*)t120, 0x0);
             u64 t121 = (u64)((u8*)v59) + v57;
             u64 v60 = At<u64>((void*)t121, 0x0);
             m30 = v60;
            }
            u64 v61 = At<u64>((void*)l6, 0x10);
            f32 r5 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m30)(t120, v23, l4, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            u64 xj5_0 = JUNK_X(0);
            if (v61 == 0) {
             m36 = xj5_0;
             break;
            } else {
             f32 nl4 = r5;
             u64 nl5 = xj5_0;
             u64 nl6 = v61;
             l4 = nl4;
             l5 = nl5;
             l6 = nl6;
             continue;
            }
           }
           m40 = m36;
          }
          m43 = m40;
         }
         tail17:;
         m46 = m43;
        }
        m49 = m46;
       }
       m137 = m49;
       goto tail18;
      }
      tail0:;
      {
       u64 v62 = At<u64>((void*)v4, 0xD0);
       u64 v63 = (u64)(s32)At<u32>((void*)v4, 0xC8);
       u64 m55;
       u64 m61;
       if ((u32)v63 == 0) {
        m55 = v62;
        goto tail19;
       }
       {
        u64 t122 = (u64)(v63 << 2);
        u64 l7 = v62;
        u64 l8 = t122;
        for (;;) {
         u32 v64 = At<u32>((void*)l7, 0x0);
         if (v64 == 0xDF31EC16u) {
          m55 = l7;
          goto tail19;
         } else {
          u64 t123 = (u64)(l8 - 0x4ull);
          if (l8 != 0x4ull) {
           u64 nl7 = (u64)((u64)l7 + 0x4);
           u64 nl8 = t123;
           l7 = nl7;
           l8 = nl8;
           continue;
          } else {
           break;
          }
         }
        }
        m61 = (u64)(u64)G_71013CE3C0;
        goto tail20;
       }
       tail19:;
       {
        u64 t124 = (u64)&((f32*)(v62))[v63];
        u64 m57;
        if (m55 != t124) {
         u64 v65 = At<u64>((void*)v4, 0xB0);
         u64 t125 = (u64)(m55 - v62);
         u64 t126 = (u64)(v65 + t125);
         m57 = t126;
        } else {
         m57 = (u64)(u64)G_71013CE3C0;
        }
        m61 = m57;
       }
       tail20:;
       u32 v66 = At<u32>((void*)m61, 0x0);
       u64 m134;
       if ((u32)(v66 + 0x1u) == 0) {
        m134 = m51;
       } else {
        u64 t127 = (u64)((u64)v66 & 0x1FFFFull);
        u64 t129 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t127];
        u64 v67 = At<u64>((void*)t129, 0x0);
        u64 m130;
        if (v67 == 0) {
         m130 = m51;
        } else {
         u32 v68 = At<u32>((void*)v67, 0x18);
         u64 m126;
         if (v68 != v66) {
          m126 = m51;
         } else {
          u32 v69 = (u32)At<u8>((void*)v67, 0x1C);
          u32 t130 = (u32)(v69 & 0x6u);
          u64 m122;
          if (t130 != 0x2u) {
           m122 = m51;
          } else {
           u64 v70 = At<u64>((void*)v67, 0x0);
           u64 v71 = At<u64>((void*)v70, 0x10);
           u64 r6 = ((u64 (*)(u64))v71)(v67);
           u64 m118;
           if ((u32)r6 != 0xDF31EC16u) {
            m118 = r6;
           } else {
            u64 v72 = At<u64>((void*)v67, 0x148);
            u64 m114;
            if (v72 != 0) {
             u64 v73 = At<u64>((void*)v72, 0x0);
             u64 v74 = At<u64>((void*)v73, 0x90);
             u64 r7 = ((u64 (*)(u64))v74)(v72);
             u64 m110;
             if (r7 == 0) {
              m110 = r7;
             } else {
              Fn_71000A79A0(r7);
              u32 v75 = self->mUnkC4;
              new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r7, (u64)v75));
              f32 v76 = At<f32>(frame, 0x10);
              f32 v77 = At<f32>(frame, 0x0);
              f32 t131 = v76 * v76;
              f32 v78 = At<f32>(frame, 0x20);
              f32 v79 = At<f32>(frame, 0x24);
              f32 t132 = __builtin_elementwise_fma(v77, v77, t131);
              f32 v80 = At<f32>(frame, 0x4);
              f32 v81 = At<f32>(frame, 0x8);
              f32 t133 = __builtin_elementwise_fma(v78, v78, t132);
              f32 v82 = At<f32>(frame, 0x14);
              f32 v83 = At<f32>(frame, 0x18);
              f32 t134 = v82 * v82;
              f32 t135 = __builtin_elementwise_fma(v80, v80, t134);
              f32 t136 = v83 * v83;
              f32 t137 = __builtin_elementwise_fma(v81, v81, t136);
              f32 v84 = At<f32>(frame, 0x28);
              f32 t138 = __builtin_elementwise_fma(v79, v79, t135);
              v4f t139 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
              f32 m65;
              if (!(t133 > 0.0f)) {
               m65 = 0.0f;
              } else {
               f64 v85 = G_71013BF2E0;
               v4f t140 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 0), t139, 0);
               v4f t141 = vcombine_f32(vget_low_f32(vmaxq_f32(t140, vreinterpretq_f32_f64(vsetq_lane_f64(v85, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
               v4f t142 = vcombine_f32(vrsqrte_f32(vget_low_f32(t141)), vdup_n_f32(0));
               v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
               v4f t144 = vcombine_f32(vrsqrts_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
               v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
               v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));
               v4f t147 = vcombine_f32(vrsqrts_f32(vget_low_f32(t141), vget_low_f32(t146)), vdup_n_f32(0));
               v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t147)), vdup_n_f32(0));
               f32 t149 = t133 * vgetq_lane_f32(t148, 0);
               m65 = t149;
              }
              f32 t150 = __builtin_elementwise_fma(v84, v84, t137);
              f32 m68;
              if (!(t138 > 0.0f)) {
               m68 = 0.0f;
              } else {
               f64 v86 = G_71013BF2E0;
               v4f t151 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t138, vdupq_n_f32(0), 0), 0), t139, 0);
               v4f t152 = vcombine_f32(vget_low_f32(vmaxq_f32(t151, vreinterpretq_f32_f64(vsetq_lane_f64(v86, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
               v4f t153 = vcombine_f32(vrsqrte_f32(vget_low_f32(t152)), vdup_n_f32(0));
               v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
               v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t154)), vdup_n_f32(0));
               v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
               v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
               v4f t158 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t157)), vdup_n_f32(0));
               v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
               f32 t160 = t138 * vgetq_lane_f32(t159, 0);
               m68 = t160;
              }
              f32 m69;
              if (!(t150 > 0.0f)) {
               m69 = 0.0f;
              } else {
               v4f t161 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t150, vdupq_n_f32(0), 0), 0), t139, 0);
               f64 v87 = G_71013BF2E0;
               v4f t162 = vcombine_f32(vget_low_f32(vmaxq_f32(t161, vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
               v4f t163 = vcombine_f32(vrsqrte_f32(vget_low_f32(t162)), vdup_n_f32(0));
               v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t163), vget_low_f32(t163)), vdup_n_f32(0));
               v4f t165 = vcombine_f32(vrsqrts_f32(vget_low_f32(t162), vget_low_f32(t164)), vdup_n_f32(0));
               v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t163), vget_low_f32(t165)), vdup_n_f32(0));
               v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
               v4f t168 = vcombine_f32(vrsqrts_f32(vget_low_f32(t162), vget_low_f32(t167)), vdup_n_f32(0));
               v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t168)), vdup_n_f32(0));
               f32 t170 = t150 * vgetq_lane_f32(t169, 0);
               m69 = t170;
              }
              f32 t171 = -(v76);
              u64 v88 = self->mUnk20;
              f32 t172 = -(v77);
              f32 t173 = -(v78);
              u64 v89 = At<u64>((void*)v88, 0x38);
              v4f t174 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t172, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
              v4f t175 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t172, vdupq_n_f32(0), 0), 1);
              v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t175)), vdup_n_f32(0));
              v4f t177 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
              v4f t178 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 0), t174, 1);
              v4f t179 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0), t178, 2);
              v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(t177), vget_low_f32(t177)), vdup_n_f32(0));
              v4f t181 = vcombine_f32(vget_low_f32(vaddq_f32(t180, t176)), vdup_n_f32(0));
              v4f t182 = vcombine_f32(vpadd_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
              v4f t183 = vcombine_f32(vrsqrte_f32(vget_low_f32(t182)), vdup_n_f32(0));
              v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t183)), vdup_n_f32(0));
              v4f t185 = vcombine_f32(vrsqrts_f32(vget_low_f32(t182), vget_low_f32(t184)), vdup_n_f32(0));
              v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t185)), vdup_n_f32(0));
              v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t186)), vdup_n_f32(0));
              v4f t188 = vcombine_f32(vrsqrts_f32(vget_low_f32(t182), vget_low_f32(t187)), vdup_n_f32(0));
              v4f t189 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t188)), vdup_n_f32(0));
              v4f t190 = vmulxq_laneq_f32(t179, t189, 0);
              f32 t191 = -(v83);
              f32 t192 = t191 * vgetq_lane_f32(t190, 2);
              f32 t193 = __builtin_elementwise_fma(v84, vgetq_lane_f32(t190, 1), t192);
              f32 t194 = -(v84);
              f32 t195 = vgetq_lane_f32(t190, 2);
              f32 t196 = t194 * vgetq_lane_f32(t190, 0);
              f32 t197 = vgetq_lane_f32(t190, 1);
              f32 t198 = __builtin_elementwise_fma(v81, vgetq_lane_f32(t190, 2), t196);
              f32 t199 = -(v81);
              v4f t200 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t193, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
              f32 t201 = t199 * vgetq_lane_f32(t190, 1);
              f32 t202 = __builtin_elementwise_fma(v83, vgetq_lane_f32(t190, 0), t201);
              v4f t203 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t198, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t193, vdupq_n_f32(0), 0), 1);
              v4f t204 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t198, vdupq_n_f32(0), 0), 0), t200, 1);
              v4f t205 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t202, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
              v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
              v4f t207 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t202, vdupq_n_f32(0), 0), 0), t204, 2);
              v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
              f32 t209 = -(t197);
              At<f32>(frame, 0x10) = t209;
              v4f t210 = vcombine_f32(vget_low_f32(vaddq_f32(t206, t208)), vdup_n_f32(0));
              v4f t211 = vcombine_f32(vpadd_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));
              v4f t212 = vcombine_f32(vrsqrte_f32(vget_low_f32(t211)), vdup_n_f32(0));
              v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t212)), vdup_n_f32(0));
              v4f t214 = vcombine_f32(vrsqrts_f32(vget_low_f32(t211), vget_low_f32(t213)), vdup_n_f32(0));
              v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t214)), vdup_n_f32(0));
              v4f t216 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t215)), vdup_n_f32(0));
              v4f t217 = vcombine_f32(vrsqrts_f32(vget_low_f32(t211), vget_low_f32(t216)), vdup_n_f32(0));
              f32 t218 = -(t195);
              At<f32>(frame, 0x20) = t218;
              v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t217)), vdup_n_f32(0));
              v4f t220 = vmulxq_laneq_f32(t207, t219, 0);
              f32 t221 = t218 * vgetq_lane_f32(t220, 0);
              f32 t222 = t209 * vgetq_lane_f32(t220, 2);
              f32 t223 = __builtin_elementwise_fma(t195, vgetq_lane_f32(t220, 1), t222);
              At<f32>(frame, 0x14) = vgetq_lane_f32(t220, 1);
              At<f32>(frame, 0x24) = vgetq_lane_f32(t220, 2);
              f32 t224 = __builtin_elementwise_fma(vgetq_lane_f32(t190, 0), vgetq_lane_f32(t220, 2), t221);
              f32 t225 = -(vgetq_lane_f32(t190, 0));
              f32 t226 = t225 * vgetq_lane_f32(t220, 1);
              f32 t227 = __builtin_elementwise_fma(t197, vgetq_lane_f32(t220, 0), t226);
              At<f32>(frame, 0x0) = t225;
              At<f32>(frame, 0x4) = vgetq_lane_f32(t220, 0);
              At<f32>(frame, 0x8) = t223;
              At<f32>(frame, 0x18) = t224;
              At<f32>(frame, 0x28) = t227;
              f32 v90 = At<f32>((void*)v89, 0x0);
              f32 t228 = __builtin_fabsf(t225 - v90);
              u64 m91;
              if (!(t228 < 1.1920928955078125e-07f)) {
               goto tail21;
              }
              {
               f32 v91 = At<f32>((void*)v89, 0x4);
               f32 t229 = __builtin_fabsf(vgetq_lane_f32(t220, 0) - v91);
               if (!(t229 < 1.1920928955078125e-07f)) {
                goto tail21;
               }
               f32 v92 = At<f32>((void*)v89, 0x8);
               f32 t230 = __builtin_fabsf(t223 - v92);
               if (!(t230 < 1.1920928955078125e-07f)) {
                goto tail21;
               }
               f32 v93 = At<f32>(frame, 0xC);
               f32 v94 = At<f32>((void*)v89, 0xC);
               f32 t231 = __builtin_fabsf(v93 - v94);
               if (!(t231 < 1.1920928955078125e-07f)) {
                goto tail21;
               }
               f32 v95 = At<f32>((void*)v89, 0x10);
               f32 t232 = __builtin_fabsf(t209 - v95);
               if (!(t232 < 1.1920928955078125e-07f)) {
                goto tail21;
               }
               f32 t233 = vgetq_lane_f32(t220, 1);
               f32 v96 = At<f32>((void*)v89, 0x14);
               f32 t234 = __builtin_fabsf(t233 - v96);
               if (!(t234 < 1.1920928955078125e-07f)) {
                goto tail21;
               }
               f32 v97 = At<f32>((void*)v89, 0x18);
               f32 t235 = __builtin_fabsf(t224 - v97);
               if (!(t235 < 1.1920928955078125e-07f)) {
                goto tail21;
               }
               f32 v98 = At<f32>(frame, 0x1C);
               f32 v99 = At<f32>((void*)v89, 0x1C);
               f32 t236 = __builtin_fabsf(v98 - v99);
               if (!(t236 < 1.1920928955078125e-07f)) {
                goto tail21;
               }
               f32 v100 = At<f32>((void*)v89, 0x20);
               f32 t237 = __builtin_fabsf(t218 - v100);
               if (!(t237 < 1.1920928955078125e-07f)) {
                goto tail21;
               }
               f32 t238 = vgetq_lane_f32(t220, 2);
               f32 v101 = At<f32>((void*)v89, 0x24);
               f32 t239 = __builtin_fabsf(t238 - v101);
               if (!(t239 < 1.1920928955078125e-07f)) {
                goto tail21;
               }
               f32 v102 = At<f32>((void*)v89, 0x28);
               f32 t240 = __builtin_fabsf(t227 - v102);
               if (!(t240 < 1.1920928955078125e-07f)) {
                goto tail21;
               }
               f32 v103 = At<f32>(frame, 0x2C);
               f32 v104 = At<f32>((void*)v89, 0x2C);
               f32 t241 = __builtin_fabsf(v103 - v104);
               if (!(t241 < 1.1920928955078125e-07f)) {
                goto tail21;
               }
               m91 = v89;
               goto tail32;
              }
              tail21:;
              {
               u64 r10 = Fn_memcpy(v89, (frame + 0x0), 0x30);
               f32 v105 = At<f32>(frame, 0xC);
               f32 v106 = At<f32>(frame, 0x1C);
               f32 v107 = At<f32>(frame, 0x2C);
               u64 v108 = At<u64>((void*)v88, 0x38);
               At<f32>((void*)v108, 0x3C) = v105;
               At<f32>((void*)v108, 0x40) = v106;
               At<f32>((void*)v108, 0x44) = v107;
               u64 v109 = At<u64>((void*)v88, 0x178);
               u64 m87;
               if (v109 == 0) {
                m87 = r10;
               } else {
                u64 m80;
                f32 l9 = v105;
                f32 l10 = v106;
                f32 l11 = v107;
                u64 l12 = v109;
                for (;;) {
                 u64 v110 = At<u64>((void*)l12, 0x18);
                 u64 v111 = At<u64>((void*)l12, 0x20);
                 u64 v112 = At<u64>((void*)l12, 0x28);
                 u64 t242 = (u64)(v110 + (u64)((s64)v112 >> 1));
                 u64 m74;
                 if ((((u32)v112 >> 0) & 1) == 0) {
                  m74 = v111;
                 } else {
                  u64 v113 = At<u64>((void*)t242, 0x0);
                  u64 t243 = (u64)((u8*)v113) + v111;
                  u64 v114 = At<u64>((void*)t243, 0x0);
                  m74 = v114;
                 }
                 u64 v115 = At<u64>((void*)l12, 0x10);
                 Floats3f r11 = ((Floats3f (*)(u64, u64, f32, f32, f32))m74)(t242, v88, l9, l10, l11);
                 u64 xj11_0 = JUNK_X(0);
                 if (v115 != 0) {
                  f32 nl9 = r11.f0;
                  f32 nl10 = r11.f1;
                  f32 nl11 = r11.f2;
                  u64 nl12 = v115;
                  l9 = nl9;
                  l10 = nl10;
                  l11 = nl11;
                  l12 = nl12;
                  continue;
                 } else {
                  m80 = xj11_0;
                  break;
                 }
                }
                m87 = m80;
               }
               m91 = m87;
              }
              tail32:;
              u64 v116 = At<u64>((void*)v88, 0x38);
              f32 v117 = At<f32>((void*)v116, 0x30);
              f32 t244 = __builtin_fabsf(m65 - v117);
              f32 m93;
              u64 m107;
              if (!(t244 < 1.1920928955078125e-07f)) {
               m93 = t244;
               goto tail33;
              }
              {
               f32 v118 = At<f32>((void*)v116, 0x34);
               f32 t245 = __builtin_fabsf(m68 - v118);
               if (!(t245 < 1.1920928955078125e-07f)) {
                m93 = t245;
                goto tail33;
               }
               f32 v119 = At<f32>((void*)v116, 0x38);
               f32 t246 = __builtin_fabsf(m69 - v119);
               if (!(t246 < 1.1920928955078125e-07f)) {
                m93 = t246;
                goto tail33;
               }
               m107 = m91;
               goto tail35;
              }
              tail33:;
              {
               At<f32>((void*)v116, 0x30) = m65;
               At<f32>((void*)v116, 0x34) = m68;
               At<f32>((void*)v116, 0x38) = m69;
               u64 v120 = At<u64>((void*)v88, 0x178);
               u64 m104;
               if (v120 == 0) {
                m104 = m91;
               } else {
                u64 m100;
                f32 l13 = m93;
                u64 l14 = m91;
                u64 l15 = v120;
                for (;;) {
                 u64 v121 = At<u64>((void*)l15, 0x18);
                 u64 v122 = At<u64>((void*)l15, 0x20);
                 u64 v123 = At<u64>((void*)l15, 0x28);
                 u64 t247 = (u64)(v121 + (u64)((s64)v123 >> 1));
                 u64 m94;
                 if ((((u32)v123 >> 0) & 1) == 0) {
                  m94 = v122;
                 } else {
                  u64 v124 = At<u64>((void*)t247, 0x0);
                  u64 t248 = (u64)((u8*)v124) + v122;
                  u64 v125 = At<u64>((void*)t248, 0x0);
                  m94 = v125;
                 }
                 u64 v126 = At<u64>((void*)l15, 0x10);
                 f32 r12 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m94)(t247, v88, l13, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                 u64 xj12_0 = JUNK_X(0);
                 if (v126 == 0) {
                  m100 = xj12_0;
                  break;
                 } else {
                  f32 nl13 = r12;
                  u64 nl14 = xj12_0;
                  u64 nl15 = v126;
                  l13 = nl13;
                  l14 = nl14;
                  l15 = nl15;
                  continue;
                 }
                }
                m104 = m100;
               }
               m107 = m104;
              }
              tail35:;
              m110 = m107;
             }
             m114 = m110;
            } else {
             m114 = v72;
            }
            m118 = m114;
           }
           m122 = m118;
          }
          m126 = m122;
         }
         m130 = m126;
        }
        m134 = m130;
       }
       m137 = m134;
      }
      tail18:;
      m140 = m137;
     }
     m142 = m140;
    }
    m144 = m142;
   }
   m146 = m144;
  }
  m148 = m146;
 }
 return m148;
}
