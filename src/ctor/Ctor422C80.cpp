// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA50[] __asm__("g_71013BFA50");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100423104(void*, void*) __asm__("Fn_7100423104");
void Fn_Init423440(void*, void*, void*) __asm__("_Z10Init423440P9Obj423440PhS1_");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj422C80 {
 u8 mPad0[0xC0];
 u64 mUnkC0;  // 0xC0
 u64 mUnkC8;  // 0xC8
 u8 mPadD0[0x4];
 u32 mUnkD4;  // 0xD4
 u8 mUnkD8;  // 0xD8
 u8 mPadD9[0x3];
 u32 mUnkDC;  // 0xDC
 u8 mPadE0[0x24];
 u32 mUnk104;  // 0x104
 u8 mPad108[0x10];
 u32 mUnk118;  // 0x118
 f32 mUnk11C;  // 0x11C
};

u64 Init422C80(Obj422C80* self, u8* a1, f32 f0, f32 f1);

// 0x7100422C80
u64 Init422C80(Obj422C80* self, u8* a1, f32 f0, f32 f1) {
 alignas(16) u8 frame[0x30];
 u32 v0 = At<u32>(self, 0x110);
 f32 m142;
 f32 m143;
 if (v0 != 0) {
  u32 v1 = self->mUnk118;
  u32 t0 = (u32)(v1 + 0x1u);
  self->mUnk118 = t0;
  u64 m128;
  u64 m125;
  u64 m127;
  f32 m122;
  f32 m123;
  u32 m126;
  if (v0 != 0x2u) {
   u64 m57;
   if (v0 != 0x1u) {
    m57 = (u64)(u64)self;
    goto tail2;
   } else {
    f32 v2 = self->mUnk11C;
    f32 t1 = __builtin_fabsf(v2);
    f32 v3 = G_71013BEEAC;
    if ((t1 < v3) ? (s32)v1 > (s32)0x3u : 0) {
     At<u64>(self, 0x110) = 0x0;
     self->mUnkD4 = 0x0;
     self->mUnkC0 = 0x0;
     self->mUnkC8 = 0x3F800000;
     self->mUnkD8 = 0x0;
     self->mUnkDC = 0x0;
     Fn_memcpy((u8*)self + 0xE0, G_71013BFA50, 0x24);
     goto tail3;
    } else {
     u32 v4 = At<u32>(self, 0x114);
     if (v4 != 0x1u) {
      if (v4 == 0) {
       m57 = (u64)(u64)self;
       goto tail2;
      } else {
       goto tail3;
      }
     } else {
      u64 t2 = (u64)(a1) + 0x6F0268ull;
      u64 v5 = At<u64>((void*)t2, 0x0);
      u64 v6 = At<u64>((void*)v5, 0x20);
      if (v6 == 0) {
       goto tail5;
      }
      {
       u32 v7 = self->mUnk104;
       u32 v8 = At<u32>((void*)v6, 0xF8);
       if (v8 == 0) {
        goto tail6;
       }
       {
        u64 v9 = At<u64>((void*)v6, 0x120);
        u64 v10 = At<u64>((void*)v9, 0x0);
        if (v10 != 0) {
         goto tail7;
        } else {
         goto tail6;
        }
        tail7:;
        {
         u64 v11 = At<u64>((void*)v10, 0x0);
         u64 v12 = At<u64>((void*)v11, 0x90);
         u64 r1 = ((u64 (*)(u64, f32, f32))v12)(v10, t1, v3);
         if (r1 == 0) {
          goto tail5;
         }
         new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r1, (u64)v7));
         f32 v13 = At<f32>(frame, 0x0);
         f32 v14 = At<f32>(frame, 0x10);
         f32 v15 = At<f32>(frame, 0x20);
         f32 v16 = At<f32>(frame, 0x28);
         f32 t3 = -(v13);
         f32 t4 = -(v14);
         f32 t5 = -(v15);
         f32 v17 = At<f32>(frame, 0x8);
         f32 v18 = At<f32>(frame, 0x18);
         v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
         v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
         v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
         v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t8, 1);
         v4f t12 = vcombine_f32(vget_low_f32(vaddq_f32(t7, t10)), vdup_n_f32(0));
         v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t11, 2);
         f32 t14 = -(v18);
         v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
         v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
         v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
         v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
         v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
         v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
         v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
         f32 t22 = -(v17);
         v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
         f32 t24 = -(v16);
         v4f t25 = vmulxq_laneq_f32(t13, t23, 0);
         f32 t26 = t24 * vgetq_lane_f32(t25, 0);
         f32 t27 = t14 * vgetq_lane_f32(t25, 2);
         f32 t28 = __builtin_elementwise_fma(v16, vgetq_lane_f32(t25, 1), t27);
         f32 t29 = t22 * vgetq_lane_f32(t25, 1);
         f32 t30 = __builtin_elementwise_fma(v18, vgetq_lane_f32(t25, 0), t29);
         f32 t31 = __builtin_elementwise_fma(v17, vgetq_lane_f32(t25, 2), t26);
         v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
         v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 1);
         v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
         v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t34, 1);
         v4f t38 = vcombine_f32(vget_low_f32(vaddq_f32(t33, t36)), vdup_n_f32(0));
         v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t37, 2);
         v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
         f32 t41 = vgetq_lane_f32(t25, 2);
         v4f t42 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
         v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
         v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t43)), vdup_n_f32(0));
         v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
         f32 t46 = -(vgetq_lane_f32(t25, 0));
         v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
         v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t47)), vdup_n_f32(0));
         f32 t49 = vgetq_lane_f32(t25, 1);
         f32 t50 = -(t49);
         v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t48)), vdup_n_f32(0));
         At<f32>(frame, 0x10) = t50;
         v4f t52 = vmulxq_laneq_f32(t39, t51, 0);
         f32 t53 = -(t41);
         At<f32>(frame, 0x20) = t53;
         f32 t54 = t53 * vgetq_lane_f32(t52, 0);
         f32 t55 = t50 * vgetq_lane_f32(t52, 2);
         f32 t56 = __builtin_elementwise_fma(t41, vgetq_lane_f32(t52, 1), t55);
         f32 t57 = t46 * vgetq_lane_f32(t52, 1);
         f32 t58 = __builtin_elementwise_fma(t49, vgetq_lane_f32(t52, 0), t57);
         At<f32>(frame, 0x14) = vgetq_lane_f32(t52, 1);
         At<f32>(frame, 0x0) = t46;
         At<f32>(frame, 0x4) = vgetq_lane_f32(t52, 0);
         At<f32>(frame, 0x24) = vgetq_lane_f32(t52, 2);
         f32 t59 = __builtin_elementwise_fma(vgetq_lane_f32(t25, 0), vgetq_lane_f32(t52, 2), t54);
         At<f32>(frame, 0x8) = t56;
         At<f32>(frame, 0x28) = t58;
         At<f32>(frame, 0x18) = t59;
        }
        goto tail9;
       }
       tail6:;
       {
        u64 v19 = At<u64>((void*)v6, 0xD0);
        u64 v20 = (u64)(s32)At<u32>((void*)v6, 0xC8);
        u64 m14;
        u64 m21;
        if ((u32)v20 == 0) {
         m128 = v19;
         m125 = v20;
         m127 = v6;
         m122 = t1;
         m123 = v3;
         m126 = v7;
         goto tail1;
        }
        {
         u64 t60 = (u64)(v20 << 2);
         u64 l0 = v19;
         u64 l1 = t60;
         for (;;) {
          u32 v21 = At<u32>((void*)l0, 0x0);
          if (v21 == 0xDF31EC16u) {
           m14 = l0;
           goto tail10;
          } else {
           u64 t61 = (u64)(l1 - 0x4ull);
           if (l1 != 0x4ull) {
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u64 nl1 = t61;
            l0 = nl0;
            l1 = nl1;
            continue;
           } else {
            break;
           }
          }
         }
         m21 = (u64)(u64)G_71013CE3C0;
         goto tail11;
        }
        tail10:;
        {
         u64 t62 = (u64)(v19 + (v20 << 2));
         u64 m17;
         if (m14 != t62) {
          u64 v22 = At<u64>((void*)v6, 0xB0);
          u64 t63 = (u64)(m14 - v19);
          u64 t64 = (u64)(v22 + t63);
          m17 = t64;
         } else {
          m17 = (u64)(u64)G_71013CE3C0;
         }
         m21 = m17;
        }
        tail11:;
        u32 v23 = At<u32>((void*)m21, 0x0);
        if ((u32)(v23 + 0x1u) == 0) {
         goto tail5;
        }
        u64 t65 = (u64)((u64)v23 & 0x1FFFFull);
        u64 t66 = (u64)((u64)(u64)a1 + (t65 << 4));
        u64 t67 = (u64)((u8*)t66) + 0x570160ull;
        u64 v24 = At<u64>((void*)t67, 0x0);
        if (v24 == 0) {
         goto tail5;
        }
        u32 v25 = At<u32>((void*)v24, 0x18);
        if (v25 != v23) {
         goto tail5;
        }
        u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
        u32 t68 = (u32)(v26 & 0x6u);
        if (t68 != 0x2u) {
         goto tail5;
        }
        u64 v27 = At<u64>((void*)v24, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x10);
        u64 r3 = ((u64 (*)(u64, f32, f32))v28)(v24, t1, v3);
        if (!((u32)r3 == 0xDF31EC16u)) {
         goto tail5;
        }
        u64 v29 = At<u64>((void*)v24, 0x148);
        if (!(v29 != 0)) {
         goto tail5;
        }
        u64 v30 = At<u64>((void*)v29, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x90);
        u64 r4 = ((u64 (*)(u64))v31)(v29);
        if (r4 == 0) {
         goto tail5;
        }
        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r4, (u64)v7));
        f32 v32 = At<f32>(frame, 0x0);
        f32 v33 = At<f32>(frame, 0x10);
        f32 v34 = At<f32>(frame, 0x20);
        f32 v35 = At<f32>(frame, 0x28);
        f32 t69 = -(v32);
        f32 t70 = -(v33);
        f32 t71 = -(v34);
        f32 v36 = At<f32>(frame, 0x8);
        f32 v37 = At<f32>(frame, 0x18);
        v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
        v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 1);
        v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
        v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), t74, 1);
        v4f t78 = vcombine_f32(vget_low_f32(vaddq_f32(t73, t76)), vdup_n_f32(0));
        v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), t77, 2);
        f32 t80 = -(v37);
        v4f t81 = vcombine_f32(vpadd_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
        v4f t82 = vcombine_f32(vrsqrte_f32(vget_low_f32(t81)), vdup_n_f32(0));
        v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
        v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
        v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
        v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t86)), vdup_n_f32(0));
        f32 t88 = -(v36);
        v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
        f32 t90 = -(v35);
        v4f t91 = vmulxq_laneq_f32(t79, t89, 0);
        f32 t92 = t90 * vgetq_lane_f32(t91, 0);
        f32 t93 = t80 * vgetq_lane_f32(t91, 2);
        f32 t94 = __builtin_elementwise_fma(v35, vgetq_lane_f32(t91, 1), t93);
        f32 t95 = t88 * vgetq_lane_f32(t91, 1);
        f32 t96 = __builtin_elementwise_fma(v37, vgetq_lane_f32(t91, 0), t95);
        f32 t97 = __builtin_elementwise_fma(v36, vgetq_lane_f32(t91, 2), t92);
        v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
        v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 1);
        v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
        v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t100, 1);
        v4f t104 = vcombine_f32(vget_low_f32(vaddq_f32(t99, t102)), vdup_n_f32(0));
        v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), t103, 2);
        v4f t106 = vcombine_f32(vpadd_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
        f32 t107 = vgetq_lane_f32(t91, 2);
        v4f t108 = vcombine_f32(vrsqrte_f32(vget_low_f32(t106)), vdup_n_f32(0));
        v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
        v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t109)), vdup_n_f32(0));
        v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
        f32 t112 = -(vgetq_lane_f32(t91, 0));
        v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t111), vget_low_f32(t111)), vdup_n_f32(0));
        v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t113)), vdup_n_f32(0));
        f32 t115 = vgetq_lane_f32(t91, 1);
        f32 t116 = -(t115);
        v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t111), vget_low_f32(t114)), vdup_n_f32(0));
        At<f32>(frame, 0x10) = t116;
        v4f t118 = vmulxq_laneq_f32(t105, t117, 0);
        f32 t119 = -(t107);
        At<f32>(frame, 0x20) = t119;
        f32 t120 = t119 * vgetq_lane_f32(t118, 0);
        f32 t121 = t116 * vgetq_lane_f32(t118, 2);
        f32 t122 = __builtin_elementwise_fma(t107, vgetq_lane_f32(t118, 1), t121);
        f32 t123 = t112 * vgetq_lane_f32(t118, 1);
        f32 t124 = __builtin_elementwise_fma(t115, vgetq_lane_f32(t118, 0), t123);
        At<f32>(frame, 0x14) = vgetq_lane_f32(t118, 1);
        At<f32>(frame, 0x0) = t112;
        At<f32>(frame, 0x4) = vgetq_lane_f32(t118, 0);
        At<f32>(frame, 0x24) = vgetq_lane_f32(t118, 2);
        f32 t125 = __builtin_elementwise_fma(vgetq_lane_f32(t91, 0), vgetq_lane_f32(t118, 2), t120);
        At<f32>(frame, 0x8) = t122;
        At<f32>(frame, 0x28) = t124;
        At<f32>(frame, 0x18) = t125;
       }
       tail9:;
       goto tail17;
      }
      tail5:;
      {
       Fn_memcpy((frame + 0x0), G_71013C0168, 0x30);
      }
      tail17:;
      Fn_Init423440(self, (frame + 0x0), (u8*)self + 0xC0);
      u64 r8 = Fn_7100423104(self, a1);
      m57 = r8;
      goto tail2;
     }
    }
    tail3:;
    {
     return Fn_7100423104(self, a1);
    }
   }
   tail2:;
   {
    return m57;
   }
  } else {
   f32 v38 = self->mUnk11C;
   f32 t126 = v38 + -1.0f;
   f32 v39 = G_71013BEEAC;
   f32 t127 = __builtin_fabsf(t126);
   u64 m108;
   u64 m102;
   u64 m103;
   u64 m107;
   u32 m106;
   if ((t127 < v39) ? (s32)v1 >= (s32)0x4u : 0) {
    At<u32>(self, 0x110) = 0x0;
    m142 = t127;
    m143 = v39;
    goto tail0;
   } else {
    u32 v40 = At<u32>(self, 0x114);
    u64 m98;
    if (v40 == 0x1u) {
     u64 t128 = (u64)(a1) + 0x6F0268ull;
     u64 v41 = At<u64>((void*)t128, 0x0);
     u64 v42 = At<u64>((void*)v41, 0x20);
     if (v42 == 0) {
      goto tail22;
     }
     {
      u32 v43 = self->mUnk104;
      u32 v44 = At<u32>((void*)v42, 0xF8);
      if (v44 == 0) {
       goto tail23;
      }
      {
       u64 v45 = At<u64>((void*)v42, 0x120);
       u64 v46 = At<u64>((void*)v45, 0x0);
       if (v46 != 0) {
        goto tail24;
       } else {
        goto tail23;
       }
       tail24:;
       {
        u64 v47 = At<u64>((void*)v46, 0x0);
        u64 v48 = At<u64>((void*)v47, 0x90);
        u64 r10 = ((u64 (*)(u64, f32, f32))v48)(v46, t127, v39);
        if (r10 == 0) {
         goto tail22;
        }
        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r10, (u64)v43));
        f32 v49 = At<f32>(frame, 0x0);
        f32 v50 = At<f32>(frame, 0x10);
        f32 v51 = At<f32>(frame, 0x20);
        f32 v52 = At<f32>(frame, 0x28);
        f32 t129 = -(v49);
        f32 t130 = -(v50);
        f32 t131 = -(v51);
        f32 v53 = At<f32>(frame, 0x8);
        f32 v54 = At<f32>(frame, 0x18);
        v4f t132 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t132), vget_low_f32(t132)), vdup_n_f32(0));
        v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 1);
        v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
        v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0), t134, 1);
        v4f t138 = vcombine_f32(vget_low_f32(vaddq_f32(t133, t136)), vdup_n_f32(0));
        v4f t139 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 0), t137, 2);
        f32 t140 = -(v54);
        v4f t141 = vcombine_f32(vpadd_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
        v4f t142 = vcombine_f32(vrsqrte_f32(vget_low_f32(t141)), vdup_n_f32(0));
        v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
        v4f t144 = vcombine_f32(vrsqrts_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
        v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
        v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));
        v4f t147 = vcombine_f32(vrsqrts_f32(vget_low_f32(t141), vget_low_f32(t146)), vdup_n_f32(0));
        f32 t148 = -(v53);
        v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t147)), vdup_n_f32(0));
        f32 t150 = -(v52);
        v4f t151 = vmulxq_laneq_f32(t139, t149, 0);
        f32 t152 = t150 * vgetq_lane_f32(t151, 0);
        f32 t153 = t140 * vgetq_lane_f32(t151, 2);
        f32 t154 = __builtin_elementwise_fma(v52, vgetq_lane_f32(t151, 1), t153);
        f32 t155 = t148 * vgetq_lane_f32(t151, 1);
        f32 t156 = __builtin_elementwise_fma(v54, vgetq_lane_f32(t151, 0), t155);
        f32 t157 = __builtin_elementwise_fma(v53, vgetq_lane_f32(t151, 2), t152);
        v4f t158 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t158)), vdup_n_f32(0));
        v4f t160 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t154, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t161 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t157, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t154, vdupq_n_f32(0), 0), 1);
        v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
        v4f t163 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t157, vdupq_n_f32(0), 0), 0), t160, 1);
        v4f t164 = vcombine_f32(vget_low_f32(vaddq_f32(t159, t162)), vdup_n_f32(0));
        v4f t165 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0), t163, 2);
        v4f t166 = vcombine_f32(vpadd_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
        f32 t167 = vgetq_lane_f32(t151, 2);
        v4f t168 = vcombine_f32(vrsqrte_f32(vget_low_f32(t166)), vdup_n_f32(0));
        v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t168)), vdup_n_f32(0));
        v4f t170 = vcombine_f32(vrsqrts_f32(vget_low_f32(t166), vget_low_f32(t169)), vdup_n_f32(0));
        v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t170)), vdup_n_f32(0));
        f32 t172 = -(vgetq_lane_f32(t151, 0));
        v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t171)), vdup_n_f32(0));
        v4f t174 = vcombine_f32(vrsqrts_f32(vget_low_f32(t166), vget_low_f32(t173)), vdup_n_f32(0));
        f32 t175 = vgetq_lane_f32(t151, 1);
        f32 t176 = -(t175);
        v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t174)), vdup_n_f32(0));
        At<f32>(frame, 0x10) = t176;
        v4f t178 = vmulxq_laneq_f32(t165, t177, 0);
        f32 t179 = -(t167);
        At<f32>(frame, 0x20) = t179;
        f32 t180 = t179 * vgetq_lane_f32(t178, 0);
        f32 t181 = t176 * vgetq_lane_f32(t178, 2);
        f32 t182 = __builtin_elementwise_fma(t167, vgetq_lane_f32(t178, 1), t181);
        f32 t183 = t172 * vgetq_lane_f32(t178, 1);
        f32 t184 = __builtin_elementwise_fma(t175, vgetq_lane_f32(t178, 0), t183);
        At<f32>(frame, 0x14) = vgetq_lane_f32(t178, 1);
        At<f32>(frame, 0x0) = t172;
        At<f32>(frame, 0x4) = vgetq_lane_f32(t178, 0);
        At<f32>(frame, 0x24) = vgetq_lane_f32(t178, 2);
        f32 t185 = __builtin_elementwise_fma(vgetq_lane_f32(t151, 0), vgetq_lane_f32(t178, 2), t180);
        At<f32>(frame, 0x8) = t182;
        At<f32>(frame, 0x28) = t184;
        At<f32>(frame, 0x18) = t185;
       }
       goto tail26;
      }
      tail23:;
      {
       u64 v55 = At<u64>((void*)v42, 0xD0);
       u64 v56 = (u64)(s32)At<u32>((void*)v42, 0xC8);
       if ((u32)v56 == 0) {
        m128 = v55;
        m125 = v56;
        m127 = v42;
        m122 = t127;
        m123 = v39;
        m126 = v43;
        goto tail1;
       }
       u64 t186 = (u64)(v56 << 2);
       u64 l2 = v55;
       u64 l3 = t186;
       for (;;) {
        u32 v57 = At<u32>((void*)l2, 0x0);
        if (v57 == 0xDF31EC16u) {
         m108 = v55;
         m102 = v56;
         m103 = l2;
         m107 = v42;
         m106 = v43;
         goto tail20;
        } else {
         u64 t187 = (u64)(l3 - 0x4ull);
         if (l3 != 0x4ull) {
          u64 nl2 = (u64)((u64)l2 + 0x4);
          u64 nl3 = t187;
          l2 = nl2;
          l3 = nl3;
          continue;
         } else {
          break;
         }
        }
       }
       u32 v58 = At<u32>(G_71013CE3C0, 0);
       if ((u32)(v58 + 0x1u) == 0) {
        goto tail22;
       }
       u64 t188 = (u64)((u64)v58 & 0x1FFFFull);
       u64 t189 = (u64)((u64)(u64)a1 + (t188 << 4));
       u64 t190 = (u64)((u8*)t189) + 0x570160ull;
       u64 v59 = At<u64>((void*)t190, 0x0);
       if (v59 == 0) {
        goto tail22;
       }
       u32 v60 = At<u32>((void*)v59, 0x18);
       if (v60 != v58) {
        goto tail22;
       }
       u32 v61 = (u32)At<u8>((void*)v59, 0x1C);
       u32 t191 = (u32)(v61 & 0x6u);
       if (t191 != 0x2u) {
        goto tail22;
       }
       u64 v62 = At<u64>((void*)v59, 0x0);
       u64 v63 = At<u64>((void*)v62, 0x10);
       u64 r12 = ((u64 (*)(u64, f32, f32))v63)(v59, t127, v39);
       if (!((u32)r12 == 0xDF31EC16u)) {
        goto tail22;
       }
       u64 v64 = At<u64>((void*)v59, 0x148);
       if (!(v64 != 0)) {
        goto tail22;
       }
       u64 v65 = At<u64>((void*)v64, 0x0);
       u64 v66 = At<u64>((void*)v65, 0x90);
       u64 r13 = ((u64 (*)(u64))v66)(v64);
       if (r13 == 0) {
        goto tail22;
       }
       new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r13, (u64)v43));
       f32 v67 = At<f32>(frame, 0x0);
       f32 v68 = At<f32>(frame, 0x10);
       f32 v69 = At<f32>(frame, 0x20);
       f32 v70 = At<f32>(frame, 0x28);
       f32 t192 = -(v67);
       f32 t193 = -(v68);
       f32 t194 = -(v69);
       f32 v71 = At<f32>(frame, 0x8);
       f32 v72 = At<f32>(frame, 0x18);
       v4f t195 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t196 = vcombine_f32(vmul_f32(vget_low_f32(t195), vget_low_f32(t195)), vdup_n_f32(0));
       v4f t197 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t192, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t198 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t193, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t192, vdupq_n_f32(0), 0), 1);
       v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t198)), vdup_n_f32(0));
       v4f t200 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t193, vdupq_n_f32(0), 0), 0), t197, 1);
       v4f t201 = vcombine_f32(vget_low_f32(vaddq_f32(t196, t199)), vdup_n_f32(0));
       v4f t202 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 0), t200, 2);
       f32 t203 = -(v72);
       v4f t204 = vcombine_f32(vpadd_f32(vget_low_f32(t201), vget_low_f32(t201)), vdup_n_f32(0));
       v4f t205 = vcombine_f32(vrsqrte_f32(vget_low_f32(t204)), vdup_n_f32(0));
       v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
       v4f t207 = vcombine_f32(vrsqrts_f32(vget_low_f32(t204), vget_low_f32(t206)), vdup_n_f32(0));
       v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t207)), vdup_n_f32(0));
       v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
       v4f t210 = vcombine_f32(vrsqrts_f32(vget_low_f32(t204), vget_low_f32(t209)), vdup_n_f32(0));
       f32 t211 = -(v71);
       v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t210)), vdup_n_f32(0));
       f32 t213 = -(v70);
       v4f t214 = vmulxq_laneq_f32(t202, t212, 0);
       f32 t215 = t213 * vgetq_lane_f32(t214, 0);
       f32 t216 = t203 * vgetq_lane_f32(t214, 2);
       f32 t217 = __builtin_elementwise_fma(v70, vgetq_lane_f32(t214, 1), t216);
       f32 t218 = t211 * vgetq_lane_f32(t214, 1);
       f32 t219 = __builtin_elementwise_fma(v72, vgetq_lane_f32(t214, 0), t218);
       f32 t220 = __builtin_elementwise_fma(v71, vgetq_lane_f32(t214, 2), t215);
       v4f t221 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t222 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t221)), vdup_n_f32(0));
       v4f t223 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t217, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t224 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t217, vdupq_n_f32(0), 0), 1);
       v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t224), vget_low_f32(t224)), vdup_n_f32(0));
       v4f t226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), t223, 1);
       v4f t227 = vcombine_f32(vget_low_f32(vaddq_f32(t222, t225)), vdup_n_f32(0));
       v4f t228 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), t226, 2);
       v4f t229 = vcombine_f32(vpadd_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
       f32 t230 = vgetq_lane_f32(t214, 2);
       v4f t231 = vcombine_f32(vrsqrte_f32(vget_low_f32(t229)), vdup_n_f32(0));
       v4f t232 = vcombine_f32(vmul_f32(vget_low_f32(t231), vget_low_f32(t231)), vdup_n_f32(0));
       v4f t233 = vcombine_f32(vrsqrts_f32(vget_low_f32(t229), vget_low_f32(t232)), vdup_n_f32(0));
       v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(t231), vget_low_f32(t233)), vdup_n_f32(0));
       f32 t235 = -(vgetq_lane_f32(t214, 0));
       v4f t236 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t234)), vdup_n_f32(0));
       v4f t237 = vcombine_f32(vrsqrts_f32(vget_low_f32(t229), vget_low_f32(t236)), vdup_n_f32(0));
       f32 t238 = vgetq_lane_f32(t214, 1);
       f32 t239 = -(t238);
       v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t237)), vdup_n_f32(0));
       At<f32>(frame, 0x10) = t239;
       v4f t241 = vmulxq_laneq_f32(t228, t240, 0);
       f32 t242 = -(t230);
       At<f32>(frame, 0x20) = t242;
       f32 t243 = t242 * vgetq_lane_f32(t241, 0);
       f32 t244 = t239 * vgetq_lane_f32(t241, 2);
       f32 t245 = __builtin_elementwise_fma(t230, vgetq_lane_f32(t241, 1), t244);
       f32 t246 = t235 * vgetq_lane_f32(t241, 1);
       f32 t247 = __builtin_elementwise_fma(t238, vgetq_lane_f32(t241, 0), t246);
       At<f32>(frame, 0x14) = vgetq_lane_f32(t241, 1);
       At<f32>(frame, 0x0) = t235;
       At<f32>(frame, 0x4) = vgetq_lane_f32(t241, 0);
       At<f32>(frame, 0x24) = vgetq_lane_f32(t241, 2);
       f32 t248 = __builtin_elementwise_fma(vgetq_lane_f32(t214, 0), vgetq_lane_f32(t241, 2), t243);
       At<f32>(frame, 0x8) = t245;
       At<f32>(frame, 0x28) = t247;
       At<f32>(frame, 0x18) = t248;
      }
      tail26:;
      goto tail33;
     }
     tail22:;
     {
      Fn_memcpy((frame + 0x0), G_71013C0168, 0x30);
     }
     tail33:;
     Fn_Init423440(self, (frame + 0x0), (u8*)self + 0xC0);
     u64 r17 = Fn_7100423104(self, a1);
     m98 = r17;
     goto tail21;
    } else {
     if (v40 == 0) {
      m98 = (u64)(u64)self;
      goto tail21;
     } else {
      return Fn_7100423104(self, a1);
     }
    }
    tail21:;
    {
     return m98;
    }
   }
   tail20:;
   {
    u64 t249 = (u64)(m108 + (m102 << 2));
    u64 m109;
    if (m103 != t249) {
     u64 v73 = At<u64>((void*)m107, 0xB0);
     u64 t250 = (u64)(m103 - m108);
     u64 t251 = (u64)(v73 + t250);
     m109 = t251;
    } else {
     m109 = (u64)(u64)G_71013CE3C0;
    }
    u32 v74 = At<u32>((void*)m109, 0x0);
    if ((u32)(v74 + 0x1u) == 0) {
     goto tail36;
    }
    {
     u64 t252 = (u64)((u64)v74 & 0x1FFFFull);
     u64 t253 = (u64)((u64)(u64)a1 + (t252 << 4));
     u64 t254 = (u64)((u8*)t253) + 0x570160ull;
     u64 v75 = At<u64>((void*)t254, 0x0);
     if (v75 == 0) {
      goto tail36;
     }
     u32 v76 = At<u32>((void*)v75, 0x18);
     if (v76 != v74) {
      goto tail36;
     }
     u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
     u32 t255 = (u32)(v77 & 0x6u);
     if (t255 != 0x2u) {
      goto tail36;
     }
     u64 v78 = At<u64>((void*)v75, 0x0);
     u64 v79 = At<u64>((void*)v78, 0x10);
     u64 r19 = ((u64 (*)(u64, f32, f32))v79)(v75, t127, v39);
     if (!((u32)r19 == 0xDF31EC16u)) {
      goto tail36;
     }
     u64 v80 = At<u64>((void*)v75, 0x148);
     if (!(v80 != 0)) {
      goto tail36;
     }
     u64 v81 = At<u64>((void*)v80, 0x0);
     u64 v82 = At<u64>((void*)v81, 0x90);
     u64 r20 = ((u64 (*)(u64))v82)(v80);
     if (r20 == 0) {
      goto tail36;
     }
     new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r20, (u64)m106));
     f32 v83 = At<f32>(frame, 0x0);
     f32 v84 = At<f32>(frame, 0x10);
     f32 v85 = At<f32>(frame, 0x20);
     f32 v86 = At<f32>(frame, 0x28);
     f32 t256 = -(v83);
     f32 t257 = -(v84);
     f32 t258 = -(v85);
     f32 v87 = At<f32>(frame, 0x8);
     f32 v88 = At<f32>(frame, 0x18);
     v4f t259 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t258, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t260 = vcombine_f32(vmul_f32(vget_low_f32(t259), vget_low_f32(t259)), vdup_n_f32(0));
     v4f t261 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t256, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t262 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t257, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t256, vdupq_n_f32(0), 0), 1);
     v4f t263 = vcombine_f32(vmul_f32(vget_low_f32(t262), vget_low_f32(t262)), vdup_n_f32(0));
     v4f t264 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t257, vdupq_n_f32(0), 0), 0), t261, 1);
     v4f t265 = vcombine_f32(vget_low_f32(vaddq_f32(t260, t263)), vdup_n_f32(0));
     v4f t266 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t258, vdupq_n_f32(0), 0), 0), t264, 2);
     f32 t267 = -(v88);
     v4f t268 = vcombine_f32(vpadd_f32(vget_low_f32(t265), vget_low_f32(t265)), vdup_n_f32(0));
     v4f t269 = vcombine_f32(vrsqrte_f32(vget_low_f32(t268)), vdup_n_f32(0));
     v4f t270 = vcombine_f32(vmul_f32(vget_low_f32(t269), vget_low_f32(t269)), vdup_n_f32(0));
     v4f t271 = vcombine_f32(vrsqrts_f32(vget_low_f32(t268), vget_low_f32(t270)), vdup_n_f32(0));
     v4f t272 = vcombine_f32(vmul_f32(vget_low_f32(t269), vget_low_f32(t271)), vdup_n_f32(0));
     v4f t273 = vcombine_f32(vmul_f32(vget_low_f32(t272), vget_low_f32(t272)), vdup_n_f32(0));
     v4f t274 = vcombine_f32(vrsqrts_f32(vget_low_f32(t268), vget_low_f32(t273)), vdup_n_f32(0));
     f32 t275 = -(v87);
     v4f t276 = vcombine_f32(vmul_f32(vget_low_f32(t272), vget_low_f32(t274)), vdup_n_f32(0));
     f32 t277 = -(v86);
     v4f t278 = vmulxq_laneq_f32(t266, t276, 0);
     f32 t279 = t277 * vgetq_lane_f32(t278, 0);
     f32 t280 = t267 * vgetq_lane_f32(t278, 2);
     f32 t281 = __builtin_elementwise_fma(v86, vgetq_lane_f32(t278, 1), t280);
     f32 t282 = t275 * vgetq_lane_f32(t278, 1);
     f32 t283 = __builtin_elementwise_fma(v88, vgetq_lane_f32(t278, 0), t282);
     f32 t284 = __builtin_elementwise_fma(v87, vgetq_lane_f32(t278, 2), t279);
     v4f t285 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t283, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t285), vget_low_f32(t285)), vdup_n_f32(0));
     v4f t287 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t281, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t288 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t284, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t281, vdupq_n_f32(0), 0), 1);
     v4f t289 = vcombine_f32(vmul_f32(vget_low_f32(t288), vget_low_f32(t288)), vdup_n_f32(0));
     v4f t290 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t284, vdupq_n_f32(0), 0), 0), t287, 1);
     v4f t291 = vcombine_f32(vget_low_f32(vaddq_f32(t286, t289)), vdup_n_f32(0));
     v4f t292 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t283, vdupq_n_f32(0), 0), 0), t290, 2);
     v4f t293 = vcombine_f32(vpadd_f32(vget_low_f32(t291), vget_low_f32(t291)), vdup_n_f32(0));
     f32 t294 = vgetq_lane_f32(t278, 2);
     v4f t295 = vcombine_f32(vrsqrte_f32(vget_low_f32(t293)), vdup_n_f32(0));
     v4f t296 = vcombine_f32(vmul_f32(vget_low_f32(t295), vget_low_f32(t295)), vdup_n_f32(0));
     v4f t297 = vcombine_f32(vrsqrts_f32(vget_low_f32(t293), vget_low_f32(t296)), vdup_n_f32(0));
     v4f t298 = vcombine_f32(vmul_f32(vget_low_f32(t295), vget_low_f32(t297)), vdup_n_f32(0));
     f32 t299 = -(vgetq_lane_f32(t278, 0));
     v4f t300 = vcombine_f32(vmul_f32(vget_low_f32(t298), vget_low_f32(t298)), vdup_n_f32(0));
     v4f t301 = vcombine_f32(vrsqrts_f32(vget_low_f32(t293), vget_low_f32(t300)), vdup_n_f32(0));
     f32 t302 = vgetq_lane_f32(t278, 1);
     f32 t303 = -(t302);
     v4f t304 = vcombine_f32(vmul_f32(vget_low_f32(t298), vget_low_f32(t301)), vdup_n_f32(0));
     At<f32>(frame, 0x10) = t303;
     v4f t305 = vmulxq_laneq_f32(t292, t304, 0);
     f32 t306 = -(t294);
     At<f32>(frame, 0x20) = t306;
     f32 t307 = t306 * vgetq_lane_f32(t305, 0);
     f32 t308 = t303 * vgetq_lane_f32(t305, 2);
     f32 t309 = __builtin_elementwise_fma(t294, vgetq_lane_f32(t305, 1), t308);
     f32 t310 = t299 * vgetq_lane_f32(t305, 1);
     f32 t311 = __builtin_elementwise_fma(t302, vgetq_lane_f32(t305, 0), t310);
     At<f32>(frame, 0x14) = vgetq_lane_f32(t305, 1);
     At<f32>(frame, 0x0) = t299;
     At<f32>(frame, 0x4) = vgetq_lane_f32(t305, 0);
     At<f32>(frame, 0x24) = vgetq_lane_f32(t305, 2);
     f32 t312 = __builtin_elementwise_fma(vgetq_lane_f32(t278, 0), vgetq_lane_f32(t305, 2), t307);
     At<f32>(frame, 0x8) = t309;
     At<f32>(frame, 0x28) = t311;
     At<f32>(frame, 0x18) = t312;
     goto tail42;
    }
    tail36:;
    {
     Fn_memcpy((frame + 0x0), G_71013C0168, 0x30);
    }
    tail42:;
    Fn_Init423440(self, (frame + 0x0), (u8*)self + 0xC0);
    u64 r24 = Fn_7100423104(self, a1);
    return r24;
   }
  }
  tail1:;
  {
   u64 t313 = (u64)(m128 + (m125 << 2));
   u64 m129;
   if (m128 != t313) {
    u64 v89 = At<u64>((void*)m127, 0xB0);
    u64 t314 = (u64)(m128 - m128);
    u64 t315 = (u64)(v89 + t314);
    m129 = t315;
   } else {
    m129 = (u64)(u64)G_71013CE3C0;
   }
   u32 v90 = At<u32>((void*)m129, 0x0);
   if ((u32)(v90 + 0x1u) == 0) {
    goto tail44;
   }
   {
    u64 t316 = (u64)((u64)v90 & 0x1FFFFull);
    u64 t317 = (u64)((u64)(u64)a1 + (t316 << 4));
    u64 t318 = (u64)((u8*)t317) + 0x570160ull;
    u64 v91 = At<u64>((void*)t318, 0x0);
    if (v91 == 0) {
     goto tail44;
    }
    u32 v92 = At<u32>((void*)v91, 0x18);
    if (v92 != v90) {
     goto tail44;
    }
    u32 v93 = (u32)At<u8>((void*)v91, 0x1C);
    u32 t319 = (u32)(v93 & 0x6u);
    if (t319 != 0x2u) {
     goto tail44;
    }
    u64 v94 = At<u64>((void*)v91, 0x0);
    u64 v95 = At<u64>((void*)v94, 0x10);
    u64 r25 = ((u64 (*)(u64, f32, f32))v95)(v91, m122, m123);
    if (!((u32)r25 == 0xDF31EC16u)) {
     goto tail44;
    }
    u64 v96 = At<u64>((void*)v91, 0x148);
    if (!(v96 != 0)) {
     goto tail44;
    }
    u64 v97 = At<u64>((void*)v96, 0x0);
    u64 v98 = At<u64>((void*)v97, 0x90);
    u64 r26 = ((u64 (*)(u64))v98)(v96);
    if (r26 == 0) {
     goto tail44;
    }
    new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r26, (u64)m126));
    f32 v99 = At<f32>(frame, 0x0);
    f32 v100 = At<f32>(frame, 0x10);
    f32 v101 = At<f32>(frame, 0x20);
    f32 v102 = At<f32>(frame, 0x28);
    f32 t320 = -(v99);
    f32 t321 = -(v100);
    f32 t322 = -(v101);
    f32 v103 = At<f32>(frame, 0x8);
    f32 v104 = At<f32>(frame, 0x18);
    v4f t323 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t322, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t324 = vcombine_f32(vmul_f32(vget_low_f32(t323), vget_low_f32(t323)), vdup_n_f32(0));
    v4f t325 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t320, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t326 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t321, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t320, vdupq_n_f32(0), 0), 1);
    v4f t327 = vcombine_f32(vmul_f32(vget_low_f32(t326), vget_low_f32(t326)), vdup_n_f32(0));
    v4f t328 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t321, vdupq_n_f32(0), 0), 0), t325, 1);
    v4f t329 = vcombine_f32(vget_low_f32(vaddq_f32(t324, t327)), vdup_n_f32(0));
    v4f t330 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t322, vdupq_n_f32(0), 0), 0), t328, 2);
    f32 t331 = -(v104);
    v4f t332 = vcombine_f32(vpadd_f32(vget_low_f32(t329), vget_low_f32(t329)), vdup_n_f32(0));
    v4f t333 = vcombine_f32(vrsqrte_f32(vget_low_f32(t332)), vdup_n_f32(0));
    v4f t334 = vcombine_f32(vmul_f32(vget_low_f32(t333), vget_low_f32(t333)), vdup_n_f32(0));
    v4f t335 = vcombine_f32(vrsqrts_f32(vget_low_f32(t332), vget_low_f32(t334)), vdup_n_f32(0));
    v4f t336 = vcombine_f32(vmul_f32(vget_low_f32(t333), vget_low_f32(t335)), vdup_n_f32(0));
    v4f t337 = vcombine_f32(vmul_f32(vget_low_f32(t336), vget_low_f32(t336)), vdup_n_f32(0));
    v4f t338 = vcombine_f32(vrsqrts_f32(vget_low_f32(t332), vget_low_f32(t337)), vdup_n_f32(0));
    f32 t339 = -(v103);
    v4f t340 = vcombine_f32(vmul_f32(vget_low_f32(t336), vget_low_f32(t338)), vdup_n_f32(0));
    f32 t341 = -(v102);
    v4f t342 = vmulxq_laneq_f32(t330, t340, 0);
    f32 t343 = t341 * vgetq_lane_f32(t342, 0);
    f32 t344 = t331 * vgetq_lane_f32(t342, 2);
    f32 t345 = __builtin_elementwise_fma(v102, vgetq_lane_f32(t342, 1), t344);
    f32 t346 = t339 * vgetq_lane_f32(t342, 1);
    f32 t347 = __builtin_elementwise_fma(v104, vgetq_lane_f32(t342, 0), t346);
    f32 t348 = __builtin_elementwise_fma(v103, vgetq_lane_f32(t342, 2), t343);
    v4f t349 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t347, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t350 = vcombine_f32(vmul_f32(vget_low_f32(t349), vget_low_f32(t349)), vdup_n_f32(0));
    v4f t351 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t345, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t352 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t348, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t345, vdupq_n_f32(0), 0), 1);
    v4f t353 = vcombine_f32(vmul_f32(vget_low_f32(t352), vget_low_f32(t352)), vdup_n_f32(0));
    v4f t354 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t348, vdupq_n_f32(0), 0), 0), t351, 1);
    v4f t355 = vcombine_f32(vget_low_f32(vaddq_f32(t350, t353)), vdup_n_f32(0));
    v4f t356 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t347, vdupq_n_f32(0), 0), 0), t354, 2);
    v4f t357 = vcombine_f32(vpadd_f32(vget_low_f32(t355), vget_low_f32(t355)), vdup_n_f32(0));
    f32 t358 = vgetq_lane_f32(t342, 2);
    v4f t359 = vcombine_f32(vrsqrte_f32(vget_low_f32(t357)), vdup_n_f32(0));
    v4f t360 = vcombine_f32(vmul_f32(vget_low_f32(t359), vget_low_f32(t359)), vdup_n_f32(0));
    v4f t361 = vcombine_f32(vrsqrts_f32(vget_low_f32(t357), vget_low_f32(t360)), vdup_n_f32(0));
    v4f t362 = vcombine_f32(vmul_f32(vget_low_f32(t359), vget_low_f32(t361)), vdup_n_f32(0));
    f32 t363 = -(vgetq_lane_f32(t342, 0));
    v4f t364 = vcombine_f32(vmul_f32(vget_low_f32(t362), vget_low_f32(t362)), vdup_n_f32(0));
    v4f t365 = vcombine_f32(vrsqrts_f32(vget_low_f32(t357), vget_low_f32(t364)), vdup_n_f32(0));
    f32 t366 = vgetq_lane_f32(t342, 1);
    f32 t367 = -(t366);
    v4f t368 = vcombine_f32(vmul_f32(vget_low_f32(t362), vget_low_f32(t365)), vdup_n_f32(0));
    At<f32>(frame, 0x10) = t367;
    v4f t369 = vmulxq_laneq_f32(t356, t368, 0);
    f32 t370 = -(t358);
    At<f32>(frame, 0x20) = t370;
    f32 t371 = t370 * vgetq_lane_f32(t369, 0);
    f32 t372 = t367 * vgetq_lane_f32(t369, 2);
    f32 t373 = __builtin_elementwise_fma(t358, vgetq_lane_f32(t369, 1), t372);
    f32 t374 = t363 * vgetq_lane_f32(t369, 1);
    f32 t375 = __builtin_elementwise_fma(t366, vgetq_lane_f32(t369, 0), t374);
    At<f32>(frame, 0x14) = vgetq_lane_f32(t369, 1);
    At<f32>(frame, 0x0) = t363;
    At<f32>(frame, 0x4) = vgetq_lane_f32(t369, 0);
    At<f32>(frame, 0x24) = vgetq_lane_f32(t369, 2);
    f32 t376 = __builtin_elementwise_fma(vgetq_lane_f32(t342, 0), vgetq_lane_f32(t369, 2), t371);
    At<f32>(frame, 0x8) = t373;
    At<f32>(frame, 0x28) = t375;
    At<f32>(frame, 0x18) = t376;
    goto tail50;
   }
   tail44:;
   {
    Fn_memcpy((frame + 0x0), G_71013C0168, 0x30);
   }
   tail50:;
   Fn_Init423440(self, (frame + 0x0), (u8*)self + 0xC0);
   u64 r30 = Fn_7100423104(self, a1);
   return r30;
  }
 } else {
  m142 = f0;
  m143 = f1;
  goto tail0;
 }
 tail0:;
 {
  u32 v105 = At<u32>(self, 0x114);
  u64 m192;
  if (v105 == 0x1u) {
   u64 t377 = (u64)(a1) + 0x6F0268ull;
   u64 v106 = At<u64>((void*)t377, 0x0);
   u64 v107 = At<u64>((void*)v106, 0x20);
   if (v107 == 0) {
    goto tail53;
   }
   {
    u32 v108 = self->mUnk104;
    u32 v109 = At<u32>((void*)v107, 0xF8);
    if (v109 == 0) {
     goto tail54;
    }
    {
     u64 v110 = At<u64>((void*)v107, 0x120);
     u64 v111 = At<u64>((void*)v110, 0x0);
     if (v111 == 0) {
      goto tail54;
     } else {
      goto tail55;
     }
     tail55:;
     {
      u64 v112 = At<u64>((void*)v111, 0x0);
      u64 v113 = At<u64>((void*)v112, 0x90);
      u64 r31 = ((u64 (*)(u64, f32, f32))v113)(v111, m142, m143);
      if (r31 == 0) {
       goto tail53;
      }
      new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r31, (u64)v108));
      f32 v114 = At<f32>(frame, 0x0);
      f32 v115 = At<f32>(frame, 0x10);
      f32 v116 = At<f32>(frame, 0x20);
      f32 v117 = At<f32>(frame, 0x28);
      f32 t378 = -(v114);
      f32 t379 = -(v115);
      f32 t380 = -(v116);
      f32 v118 = At<f32>(frame, 0x8);
      f32 v119 = At<f32>(frame, 0x18);
      v4f t381 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t380, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      v4f t382 = vcombine_f32(vmul_f32(vget_low_f32(t381), vget_low_f32(t381)), vdup_n_f32(0));
      v4f t383 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t378, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      v4f t384 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t379, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t378, vdupq_n_f32(0), 0), 1);
      v4f t385 = vcombine_f32(vmul_f32(vget_low_f32(t384), vget_low_f32(t384)), vdup_n_f32(0));
      v4f t386 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t379, vdupq_n_f32(0), 0), 0), t383, 1);
      v4f t387 = vcombine_f32(vget_low_f32(vaddq_f32(t382, t385)), vdup_n_f32(0));
      v4f t388 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t380, vdupq_n_f32(0), 0), 0), t386, 2);
      f32 t389 = -(v119);
      v4f t390 = vcombine_f32(vpadd_f32(vget_low_f32(t387), vget_low_f32(t387)), vdup_n_f32(0));
      v4f t391 = vcombine_f32(vrsqrte_f32(vget_low_f32(t390)), vdup_n_f32(0));
      v4f t392 = vcombine_f32(vmul_f32(vget_low_f32(t391), vget_low_f32(t391)), vdup_n_f32(0));
      v4f t393 = vcombine_f32(vrsqrts_f32(vget_low_f32(t390), vget_low_f32(t392)), vdup_n_f32(0));
      v4f t394 = vcombine_f32(vmul_f32(vget_low_f32(t391), vget_low_f32(t393)), vdup_n_f32(0));
      v4f t395 = vcombine_f32(vmul_f32(vget_low_f32(t394), vget_low_f32(t394)), vdup_n_f32(0));
      v4f t396 = vcombine_f32(vrsqrts_f32(vget_low_f32(t390), vget_low_f32(t395)), vdup_n_f32(0));
      f32 t397 = -(v118);
      v4f t398 = vcombine_f32(vmul_f32(vget_low_f32(t394), vget_low_f32(t396)), vdup_n_f32(0));
      f32 t399 = -(v117);
      v4f t400 = vmulxq_laneq_f32(t388, t398, 0);
      f32 t401 = t399 * vgetq_lane_f32(t400, 0);
      f32 t402 = t389 * vgetq_lane_f32(t400, 2);
      f32 t403 = __builtin_elementwise_fma(v117, vgetq_lane_f32(t400, 1), t402);
      f32 t404 = t397 * vgetq_lane_f32(t400, 1);
      f32 t405 = __builtin_elementwise_fma(v119, vgetq_lane_f32(t400, 0), t404);
      f32 t406 = __builtin_elementwise_fma(v118, vgetq_lane_f32(t400, 2), t401);
      v4f t407 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t405, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      v4f t408 = vcombine_f32(vmul_f32(vget_low_f32(t407), vget_low_f32(t407)), vdup_n_f32(0));
      v4f t409 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t403, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      v4f t410 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t406, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t403, vdupq_n_f32(0), 0), 1);
      v4f t411 = vcombine_f32(vmul_f32(vget_low_f32(t410), vget_low_f32(t410)), vdup_n_f32(0));
      v4f t412 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t406, vdupq_n_f32(0), 0), 0), t409, 1);
      v4f t413 = vcombine_f32(vget_low_f32(vaddq_f32(t408, t411)), vdup_n_f32(0));
      v4f t414 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t405, vdupq_n_f32(0), 0), 0), t412, 2);
      v4f t415 = vcombine_f32(vpadd_f32(vget_low_f32(t413), vget_low_f32(t413)), vdup_n_f32(0));
      f32 t416 = vgetq_lane_f32(t400, 2);
      v4f t417 = vcombine_f32(vrsqrte_f32(vget_low_f32(t415)), vdup_n_f32(0));
      v4f t418 = vcombine_f32(vmul_f32(vget_low_f32(t417), vget_low_f32(t417)), vdup_n_f32(0));
      v4f t419 = vcombine_f32(vrsqrts_f32(vget_low_f32(t415), vget_low_f32(t418)), vdup_n_f32(0));
      v4f t420 = vcombine_f32(vmul_f32(vget_low_f32(t417), vget_low_f32(t419)), vdup_n_f32(0));
      f32 t421 = -(vgetq_lane_f32(t400, 0));
      v4f t422 = vcombine_f32(vmul_f32(vget_low_f32(t420), vget_low_f32(t420)), vdup_n_f32(0));
      v4f t423 = vcombine_f32(vrsqrts_f32(vget_low_f32(t415), vget_low_f32(t422)), vdup_n_f32(0));
      f32 t424 = vgetq_lane_f32(t400, 1);
      f32 t425 = -(t424);
      v4f t426 = vcombine_f32(vmul_f32(vget_low_f32(t420), vget_low_f32(t423)), vdup_n_f32(0));
      At<f32>(frame, 0x10) = t425;
      v4f t427 = vmulxq_laneq_f32(t414, t426, 0);
      f32 t428 = -(t416);
      At<f32>(frame, 0x20) = t428;
      f32 t429 = t428 * vgetq_lane_f32(t427, 0);
      f32 t430 = t425 * vgetq_lane_f32(t427, 2);
      f32 t431 = __builtin_elementwise_fma(t416, vgetq_lane_f32(t427, 1), t430);
      f32 t432 = t421 * vgetq_lane_f32(t427, 1);
      f32 t433 = __builtin_elementwise_fma(t424, vgetq_lane_f32(t427, 0), t432);
      At<f32>(frame, 0x14) = vgetq_lane_f32(t427, 1);
      At<f32>(frame, 0x0) = t421;
      At<f32>(frame, 0x4) = vgetq_lane_f32(t427, 0);
      At<f32>(frame, 0x24) = vgetq_lane_f32(t427, 2);
      f32 t434 = __builtin_elementwise_fma(vgetq_lane_f32(t400, 0), vgetq_lane_f32(t427, 2), t429);
      At<f32>(frame, 0x8) = t431;
      At<f32>(frame, 0x28) = t433;
      At<f32>(frame, 0x18) = t434;
     }
     goto tail57;
    }
    tail54:;
    {
     u64 v120 = At<u64>((void*)v107, 0xD0);
     u64 v121 = (u64)(s32)At<u32>((void*)v107, 0xC8);
     u64 m159;
     u64 m164;
     if ((u32)v121 == 0) {
      m159 = v120;
      goto tail58;
     }
     {
      u64 t435 = (u64)(v121 << 2);
      u64 l4 = v120;
      u64 l5 = t435;
      for (;;) {
       u32 v122 = At<u32>((void*)l4, 0x0);
       if (v122 == 0xDF31EC16u) {
        m159 = l4;
        goto tail58;
       } else {
        u64 t436 = (u64)(l5 - 0x4ull);
        if (l5 != 0x4ull) {
         u64 nl4 = (u64)((u64)l4 + 0x4);
         u64 nl5 = t436;
         l4 = nl4;
         l5 = nl5;
         continue;
        } else {
         break;
        }
       }
      }
      m164 = (u64)(u64)G_71013CE3C0;
      goto tail59;
     }
     tail58:;
     {
      u64 t437 = (u64)(v120 + (v121 << 2));
      u64 m160;
      if (m159 != t437) {
       u64 v123 = At<u64>((void*)v107, 0xB0);
       u64 t438 = (u64)(m159 - v120);
       u64 t439 = (u64)(v123 + t438);
       m160 = t439;
      } else {
       m160 = (u64)(u64)G_71013CE3C0;
      }
      m164 = m160;
     }
     tail59:;
     u32 v124 = At<u32>((void*)m164, 0x0);
     if ((u32)(v124 + 0x1u) == 0) {
      goto tail53;
     }
     u64 t440 = (u64)((u64)v124 & 0x1FFFFull);
     u64 t441 = (u64)((u64)(u64)a1 + (t440 << 4));
     u64 t442 = (u64)((u8*)t441) + 0x570160ull;
     u64 v125 = At<u64>((void*)t442, 0x0);
     if (v125 == 0) {
      goto tail53;
     }
     u32 v126 = At<u32>((void*)v125, 0x18);
     if (v126 != v124) {
      goto tail53;
     }
     u32 v127 = (u32)At<u8>((void*)v125, 0x1C);
     u32 t443 = (u32)(v127 & 0x6u);
     if (t443 != 0x2u) {
      goto tail53;
     }
     u64 v128 = At<u64>((void*)v125, 0x0);
     u64 v129 = At<u64>((void*)v128, 0x10);
     u64 r33 = ((u64 (*)(u64, f32, f32))v129)(v125, m142, m143);
     if (!((u32)r33 == 0xDF31EC16u)) {
      goto tail53;
     }
     u64 v130 = At<u64>((void*)v125, 0x148);
     if (!(v130 != 0)) {
      goto tail53;
     }
     u64 v131 = At<u64>((void*)v130, 0x0);
     u64 v132 = At<u64>((void*)v131, 0x90);
     u64 r34 = ((u64 (*)(u64))v132)(v130);
     if (r34 == 0) {
      goto tail53;
     }
     new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r34, (u64)v108));
     f32 v133 = At<f32>(frame, 0x0);
     f32 v134 = At<f32>(frame, 0x10);
     f32 v135 = At<f32>(frame, 0x20);
     f32 v136 = At<f32>(frame, 0x28);
     f32 t444 = -(v133);
     f32 t445 = -(v134);
     f32 t446 = -(v135);
     f32 v137 = At<f32>(frame, 0x8);
     f32 v138 = At<f32>(frame, 0x18);
     v4f t447 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t446, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t448 = vcombine_f32(vmul_f32(vget_low_f32(t447), vget_low_f32(t447)), vdup_n_f32(0));
     v4f t449 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t444, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t450 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t445, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t444, vdupq_n_f32(0), 0), 1);
     v4f t451 = vcombine_f32(vmul_f32(vget_low_f32(t450), vget_low_f32(t450)), vdup_n_f32(0));
     v4f t452 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t445, vdupq_n_f32(0), 0), 0), t449, 1);
     v4f t453 = vcombine_f32(vget_low_f32(vaddq_f32(t448, t451)), vdup_n_f32(0));
     v4f t454 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t446, vdupq_n_f32(0), 0), 0), t452, 2);
     f32 t455 = -(v138);
     v4f t456 = vcombine_f32(vpadd_f32(vget_low_f32(t453), vget_low_f32(t453)), vdup_n_f32(0));
     v4f t457 = vcombine_f32(vrsqrte_f32(vget_low_f32(t456)), vdup_n_f32(0));
     v4f t458 = vcombine_f32(vmul_f32(vget_low_f32(t457), vget_low_f32(t457)), vdup_n_f32(0));
     v4f t459 = vcombine_f32(vrsqrts_f32(vget_low_f32(t456), vget_low_f32(t458)), vdup_n_f32(0));
     v4f t460 = vcombine_f32(vmul_f32(vget_low_f32(t457), vget_low_f32(t459)), vdup_n_f32(0));
     v4f t461 = vcombine_f32(vmul_f32(vget_low_f32(t460), vget_low_f32(t460)), vdup_n_f32(0));
     v4f t462 = vcombine_f32(vrsqrts_f32(vget_low_f32(t456), vget_low_f32(t461)), vdup_n_f32(0));
     f32 t463 = -(v137);
     v4f t464 = vcombine_f32(vmul_f32(vget_low_f32(t460), vget_low_f32(t462)), vdup_n_f32(0));
     f32 t465 = -(v136);
     v4f t466 = vmulxq_laneq_f32(t454, t464, 0);
     f32 t467 = t465 * vgetq_lane_f32(t466, 0);
     f32 t468 = t455 * vgetq_lane_f32(t466, 2);
     f32 t469 = __builtin_elementwise_fma(v136, vgetq_lane_f32(t466, 1), t468);
     f32 t470 = t463 * vgetq_lane_f32(t466, 1);
     f32 t471 = __builtin_elementwise_fma(v138, vgetq_lane_f32(t466, 0), t470);
     f32 t472 = __builtin_elementwise_fma(v137, vgetq_lane_f32(t466, 2), t467);
     v4f t473 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t471, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t474 = vcombine_f32(vmul_f32(vget_low_f32(t473), vget_low_f32(t473)), vdup_n_f32(0));
     v4f t475 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t469, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t476 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t472, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t469, vdupq_n_f32(0), 0), 1);
     v4f t477 = vcombine_f32(vmul_f32(vget_low_f32(t476), vget_low_f32(t476)), vdup_n_f32(0));
     v4f t478 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t472, vdupq_n_f32(0), 0), 0), t475, 1);
     v4f t479 = vcombine_f32(vget_low_f32(vaddq_f32(t474, t477)), vdup_n_f32(0));
     v4f t480 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t471, vdupq_n_f32(0), 0), 0), t478, 2);
     v4f t481 = vcombine_f32(vpadd_f32(vget_low_f32(t479), vget_low_f32(t479)), vdup_n_f32(0));
     f32 t482 = vgetq_lane_f32(t466, 2);
     v4f t483 = vcombine_f32(vrsqrte_f32(vget_low_f32(t481)), vdup_n_f32(0));
     v4f t484 = vcombine_f32(vmul_f32(vget_low_f32(t483), vget_low_f32(t483)), vdup_n_f32(0));
     v4f t485 = vcombine_f32(vrsqrts_f32(vget_low_f32(t481), vget_low_f32(t484)), vdup_n_f32(0));
     v4f t486 = vcombine_f32(vmul_f32(vget_low_f32(t483), vget_low_f32(t485)), vdup_n_f32(0));
     f32 t487 = -(vgetq_lane_f32(t466, 0));
     v4f t488 = vcombine_f32(vmul_f32(vget_low_f32(t486), vget_low_f32(t486)), vdup_n_f32(0));
     v4f t489 = vcombine_f32(vrsqrts_f32(vget_low_f32(t481), vget_low_f32(t488)), vdup_n_f32(0));
     f32 t490 = vgetq_lane_f32(t466, 1);
     f32 t491 = -(t490);
     v4f t492 = vcombine_f32(vmul_f32(vget_low_f32(t486), vget_low_f32(t489)), vdup_n_f32(0));
     At<f32>(frame, 0x10) = t491;
     v4f t493 = vmulxq_laneq_f32(t480, t492, 0);
     f32 t494 = -(t482);
     At<f32>(frame, 0x20) = t494;
     f32 t495 = t494 * vgetq_lane_f32(t493, 0);
     f32 t496 = t491 * vgetq_lane_f32(t493, 2);
     f32 t497 = __builtin_elementwise_fma(t482, vgetq_lane_f32(t493, 1), t496);
     f32 t498 = t487 * vgetq_lane_f32(t493, 1);
     f32 t499 = __builtin_elementwise_fma(t490, vgetq_lane_f32(t493, 0), t498);
     At<f32>(frame, 0x14) = vgetq_lane_f32(t493, 1);
     At<f32>(frame, 0x0) = t487;
     At<f32>(frame, 0x4) = vgetq_lane_f32(t493, 0);
     At<f32>(frame, 0x24) = vgetq_lane_f32(t493, 2);
     f32 t500 = __builtin_elementwise_fma(vgetq_lane_f32(t466, 0), vgetq_lane_f32(t493, 2), t495);
     At<f32>(frame, 0x8) = t497;
     At<f32>(frame, 0x28) = t499;
     At<f32>(frame, 0x18) = t500;
    }
    tail57:;
    goto tail65;
   }
   tail53:;
   {
    Fn_memcpy((frame + 0x0), G_71013C0168, 0x30);
   }
   tail65:;
   Fn_Init423440(self, (frame + 0x0), (u8*)self + 0xC0);
   u64 r38 = Fn_7100423104(self, a1);
   m192 = r38;
   goto tail52;
  } else {
   if (v105 == 0x2u) {
    return Fn_7100423104(self, a1);
   } else {
    m192 = (u64)(u64)self;
    goto tail52;
   }
  }
  tail52:;
  {
   return m192;
  }
 }
}
