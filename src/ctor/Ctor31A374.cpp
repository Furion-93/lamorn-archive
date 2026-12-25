// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFAB8[] __asm__("g_71013BFAB8");
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
extern u8 G_7101852190[] __asm__("g_7101852190");
u64 Fn_NormalFromCross31C6E0(void*, u64, u64, u64) __asm__("_Z21NormalFromCross31C6E0Pfiii");

struct Obj31A374 {
 u8 mPad0[0x1A0];
 u64 mUnk1A0;  // 0x1A0
 u8 mPad1A8[0x18];
 u32 mUnk1C0;  // 0x1C0
};

u64 Fn_710031A374(Obj31A374* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710031A374");

// 0x710031A374
u64 Fn_710031A374(Obj31A374* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
 alignas(16) u8 frame[0x60];
 u64 v0 = self->mUnk1A0;
 v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 u32 v1 = self->mUnk1C0;
 u32 v2 = (u32)At<u8>((void*)v0, 0x281);
 At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
 At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
 f32 m26;
 v4f m56;
 f32 m21;
 v4f m51;
 f32 m20;
 v4f m50;
 f32 m59;
 f32 m27;
 f32 m57;
 f32 m29;
 f32 m60;
 v4f m28;
 v4f m58;
 u64 m35;
 u64 m66;
 u64 m39;
 u64 m70;
 f32 m30;
 f32 m61;
 if (v1 != 0x2u) {
  m26 = f2;  // warm 1
  m21 = f1;  // warm 1
  m20 = f0;  // warm 1
  m27 = 0.0f;  // warm 1
  m29 = 0.0f;  // warm 1
  m28 = t0;  // warm 1
  m35 = (u64)(u64)self;  // warm 1
  m39 = 0x0;  // warm 1
  m30 = f3;  // warm 1
  goto tail0;  // warm 1
 }
 {
  u64 v3 = At<u64>(a1, 0x20);
  u64 m18;
  u64 m10;
  if (v3 == 0) {
   goto tail1;  // cold
  }
  {
   u64 v4 = At<u64>((void*)v3, 0x20);
   if (v4 == 0) {
    goto tail1;  // cold
   }
   u64 v5 = At<u64>((void*)v4, 0x58);
   if (v5 == 0) {
    goto tail1;  // cold
   }
   u64 v6 = At<u64>((void*)v4, 0x0);
   u64 r0 = ((u64 (*)(u64))v5)(v6);
   u64 t1 = (u64)(s32)(u32)r0;
   m18 = t1;
   m10 = r0;
   goto tail3;
  }
  tail1:;
  {
   m18 = 0x1;
   m10 = (u64)(u64)self;
  }
  tail3:;
  u64 t2 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m18 * (u64)(s64)(s32)0x48u);
  u64 v7 = At<u64>(a1, 0x8);
  u64 v8 = At<u64>(frame, 0x20);
  u64 v9 = At<u64>(frame, 0x28);
  u64 v10 = At<u64>((void*)v7, 0x18);
  u64 v11 = At<u64>((void*)v7, 0x38);
  u32 v12 = At<u32>((void*)v10, 0xAC);
  u32 v13 = At<u32>((void*)v10, 0xB0);
  u64 t3 = (u64)((u64)v13 & 0x7FFull);
  u64 t4 = (u64)(v11 + (t3 << 2));
  u64 t5 = (u64)((u64)v12 & 0x7FFull);
  u64 t6 = (u64)(v11 + (t5 << 2));
  u64 t7 = (u64)(t4 + 0x8ull);
  f32 v14 = At<f32>((void*)t4, 0x0);
  v4f t8 = vsetq_lane_f32(v14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
  v4f t9 = vcombine_f32(vget_low_f32(vrecpeq_f32(t8)), vdup_n_f32(0));
  v4f t10 = vcombine_f32(vget_low_f32(vrecpsq_f32(t9, t8)), vdup_n_f32(0));
  v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t10)), vdup_n_f32(0));
  v4f t12 = vcombine_f32(vget_low_f32(vrecpsq_f32(t11, t8)), vdup_n_f32(0));
  v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t12)), vdup_n_f32(0));
  f32 v15 = At<f32>((void*)t4, 0x4);
  v4f t14 = vsetq_lane_f32(v15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
  v4f t15 = vcombine_f32(vget_low_f32(vrecpeq_f32(t14)), vdup_n_f32(0));
  v4f t16 = vcombine_f32(vget_low_f32(vrecpsq_f32(t15, t14)), vdup_n_f32(0));
  v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t16)), vdup_n_f32(0));
  f32 v16 = At<f32>((void*)t7, 0x0);
  v4f t18 = vsetq_lane_f32(v16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
  v4f t19 = vcombine_f32(vget_low_f32(vrecpsq_f32(t17, t14)), vdup_n_f32(0));
  v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t19)), vdup_n_f32(0));
  v4f t21 = vcombine_f32(vget_low_f32(vrecpeq_f32(t18)), vdup_n_f32(0));
  v4f t22 = vcombine_f32(vget_low_f32(vrecpsq_f32(t21, t18)), vdup_n_f32(0));
  v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t22)), vdup_n_f32(0));
  v4f t24 = vcombine_f32(vget_low_f32(vrecpsq_f32(t23, t18)), vdup_n_f32(0));
  v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t24)), vdup_n_f32(0));
  if (v2 != 0) {
   f32 v17 = At<f32>((void*)t2, 0x8);  // cold
   f32 v18 = At<f32>((void*)t2, 0x18);  // cold
   f32 v19 = At<f32>((void*)t2, 0x28);  // cold
   f32 v20 = At<f32>((void*)t6, 0x8);  // cold
   f32 v21 = At<f32>((void*)t6, 0xC);  // cold
   f32 t26 = -(v18 * v20);  // cold
   f32 v22 = At<f32>((void*)t6, 0x0);  // cold
   f32 v23 = At<f32>((void*)t6, 0x4);  // cold
   f32 t27 = __builtin_elementwise_fma(-(v23), v17, t26);  // cold
   f32 t28 = v19 * v20;  // cold
   f32 t29 = __builtin_elementwise_fma(-(v22), v17, t28);  // cold
   f32 t30 = v17 * v21;  // cold
   f32 t31 = __builtin_elementwise_fma(-(v22), v18, t30);  // cold
   f32 t32 = v18 * v23;  // cold
   f32 t33 = __builtin_elementwise_fma(-(v22), v19, t32);  // cold
   f32 t34 = __builtin_elementwise_fma(-(v21), v19, t27);  // cold
   f32 t35 = __builtin_elementwise_fma(-(v18), v21, t29);  // cold
   f32 t36 = __builtin_elementwise_fma(-(v19), v23, t31);  // cold
   f32 t37 = __builtin_elementwise_fma(-(v17), v20, t33);  // cold
   f32 t38 = v23 * t34;  // cold
   f32 t39 = __builtin_elementwise_fma(t35, v22, t38);  // cold
   f32 t40 = v20 * t34;  // cold
   f32 t41 = __builtin_elementwise_fma(t36, v22, t40);  // cold
   f32 t42 = __builtin_elementwise_fma(t36, v21, t39);  // cold
   f32 t43 = __builtin_elementwise_fma(t37, v23, t41);  // cold
   f32 t44 = __builtin_elementwise_fma(-(v20), t37, t42);  // cold
   f32 t45 = __builtin_elementwise_fma(-(v21), t35, t43);  // cold
   f32 t46 = v21 * t34;  // cold
   f32 t47 = __builtin_elementwise_fma(t37, v22, t46);  // cold
   f32 t48 = __builtin_elementwise_fma(t35, v20, t47);  // cold
   f32 t49 = __builtin_elementwise_fma(-(v23), t36, t48);  // cold
   f32 t50 = vgetq_lane_f32(t13, 0) * t44;  // cold
   f32 t51 = vgetq_lane_f32(t20, 0) * t45;  // cold
   f32 t52 = vgetq_lane_f32(t25, 0) * t49;  // cold
   m26 = t52;  // cold
   m21 = t51;  // cold
   m20 = t50;  // cold
   m27 = t36;  // cold
   m29 = t33;  // cold
   m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9)));  // cold
   m35 = m10;  // cold
   m39 = t7;  // cold
   m30 = t49;  // cold
   goto tail0;  // cold
  }
  u32 v24 = At<u32>((void*)v10, 0xA8);
  u64 t53 = (u64)((u64)v24 & 0x7FFull);
  f32 v25 = At<f32>((void*)t2, 0xC);
  f32 v26 = At<f32>((void*)t2, 0x1C);
  f32 v27 = At<f32>((void*)t2, 0x2C);
  u64 t54 = (u64)(v11 + (t53 << 2));
  f32 v28 = At<f32>((void*)t6, 0x0);
  f32 v29 = At<f32>((void*)t6, 0x4);
  f32 v30 = At<f32>((void*)t54, 0x0);
  f32 v31 = At<f32>((void*)t54, 0x4);
  f32 t55 = v26 - v31;
  f32 t56 = v25 - v30;
  f32 v32 = At<f32>((void*)t54, 0x8);
  f32 t57 = -(v29 * t55);
  f32 t58 = v27 - v32;
  f32 v33 = At<f32>((void*)t6, 0x8);
  f32 v34 = At<f32>((void*)t6, 0xC);
  f32 t59 = -(v34 * t56);
  f32 t60 = __builtin_elementwise_fma(v28, t55, t59);
  f32 t61 = t55 * v33;
  f32 t62 = __builtin_elementwise_fma(v29, t56, t61);
  f32 t63 = -(v33 * t58);
  f32 t64 = __builtin_elementwise_fma(v28, t56, t63);
  f32 t65 = __builtin_elementwise_fma(v28, t58, t57);
  f32 t66 = __builtin_elementwise_fma(t58, v29, t60);
  f32 t67 = __builtin_elementwise_fma(v34, t58, t62);
  f32 t68 = __builtin_elementwise_fma(t55, v34, t64);
  f32 t69 = __builtin_elementwise_fma(t56, v33, t65);
  f32 t70 = v29 * t67;
  f32 t71 = __builtin_elementwise_fma(t68, v28, t70);
  f32 t72 = v33 * t67;
  f32 t73 = __builtin_elementwise_fma(t66, v28, t72);
  f32 t74 = __builtin_elementwise_fma(t66, v34, t71);
  f32 t75 = __builtin_elementwise_fma(t69, v29, t73);
  f32 t76 = __builtin_elementwise_fma(-(v33), t69, t74);
  f32 t77 = __builtin_elementwise_fma(-(v34), t68, t75);
  f32 t78 = v34 * t67;
  f32 t79 = __builtin_elementwise_fma(t69, v28, t78);
  f32 t80 = __builtin_elementwise_fma(t68, v33, t79);
  f32 t81 = __builtin_elementwise_fma(-(v29), t66, t80);
  f32 t82 = vgetq_lane_f32(t13, 0) * t76;
  f32 t83 = vgetq_lane_f32(t20, 0) * t77;
  f32 t84 = vgetq_lane_f32(t25, 0) * t81;
  m56 = t25;
  m51 = t20;
  m50 = t13;
  m59 = t83;
  m57 = t82;
  m60 = t84;
  m58 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9)));
  m66 = m10;
  m70 = t7;
  m61 = t81;
  goto tail4;
 }
 tail0:;
 {
  m56 = vsetq_lane_f32(m26, vdupq_n_f32(0), 0);
  m51 = vsetq_lane_f32(m21, vdupq_n_f32(0), 0);
  m50 = vsetq_lane_f32(m20, vdupq_n_f32(0), 0);
  m59 = 0.0f;
  m57 = m27;
  m60 = m29;
  m58 = m28;
  m66 = m35;
  m70 = m39;
  m61 = m30;
 }
 tail4:;
 u64 v35 = self->mUnk1A0;
 u64 v36 = At<u64>(a2, 0x8);
 u32 v37 = (u32)At<u8>((void*)v35, 0x27F);
 f32 m82;
 f32 m81;
 f32 m83;
 f32 m84;
 if (v37 != 0) {
  m82 = 0.0f;  // cold
  m81 = 0.0f;  // cold
  m83 = 0.0f;  // cold
  m84 = m61;  // cold
 } else {
  u64 v38 = (u64)(s32)At<u32>(a2, 0x0);
  u64 t85 = (u64)(v36 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x44u);
  f32 v39 = At<f32>((void*)v36, 0x10);
  f32 v40 = At<f32>((void*)v36, 0x14);
  f32 v41 = At<f32>((void*)t85, -0x34);
  f32 v42 = At<f32>((void*)t85, -0x30);
  f32 t86 = v42 - v40;
  f32 v43 = At<f32>((void*)v36, 0x18);
  f32 t87 = v41 - v39;
  f32 v44 = At<f32>((void*)t85, -0x2C);
  f32 t88 = v44 - v43;
  m82 = t86;
  m81 = t87;
  m83 = t88;
  m84 = v44;
 }
 f32 m95;
 f32 m93;
 f32 m94;
 if (v1 != 0x2u) {
  m95 = 0.0f;
  m93 = 1.0f;
  m94 = 0.0f;
 } else {
  f32 m92;
  f32 m90;
  f32 m91;
  if (v2 != 0) {
   m92 = vgetq_lane_f32(m50, 0);  // cold
   m90 = vgetq_lane_f32(m51, 0);  // cold
   m91 = vgetq_lane_f32(m56, 0);  // cold
  } else {
   m92 = 0.0f;
   m90 = 1.0f;
   m91 = 0.0f;
  }
  m95 = m92;
  m93 = m90;
  m94 = m91;
 }
 u32 v45 = At<u32>(a2, 0x0);
 u64 m391;
 u64 m367;
 v4f m342;
 v4f m343;
 v4f m354;
 f32 m360;
 if ((s32)v45 < (s32)0x2u) {
  m391 = v36;
  m367 = m66;
  m342 = m50;
  m343 = m51;
  m354 = m56;
  m360 = m84;
 } else {
  u32 t89 = (u32)(((v1 == 0x2u) ? v2 != 0x0u : 1) ? 1 : 0);
  f32 m99;
  f32 m98;
  f32 m100;
  if (v37 == 0x1u) {
   f32 v46 = At<f32>((void*)v36, 0x54);  // cold
   f32 v47 = At<f32>((void*)v36, 0x58);  // cold
   f32 v48 = At<f32>((void*)v36, 0x10);  // cold
   f32 v49 = At<f32>((void*)v36, 0x14);  // cold
   f32 t90 = v47 - v49;  // cold
   f32 v50 = At<f32>((void*)v36, 0x18);  // cold
   f32 t91 = v46 - v48;  // cold
   f32 v51 = At<f32>((void*)v36, 0x5C);  // cold
   f32 t92 = v51 - v50;  // cold
   m99 = t90;  // cold
   m98 = t91;  // cold
   m100 = t92;  // cold
  } else {
   m99 = m82;
   m98 = m81;
   m100 = m83;
  }
  f32 m110;
  f32 m108;
  f32 m109;
  if (((t89 >> 0) & 1) != 0) {
   m110 = m95;
   m108 = m93;
   m109 = m94;
  } else {
   f32 v52 = At<f32>((void*)v36, 0x10);
   f32 v53 = At<f32>((void*)v36, 0x14);
   f32 t93 = m59 - v53;
   f32 t94 = m57 - v52;
   f32 v54 = At<f32>((void*)v36, 0x18);
   f32 t95 = m60 - v54;
   f32 t96 = t93 * t93;
   f32 t97 = __builtin_elementwise_fma(t94, t94, t96);
   f32 t98 = __builtin_elementwise_fma(t95, t95, t97);
   f32 m105;
   f32 m103;
   f32 m104;
   if (t98 < 1.4210854715202004e-14f) {
    m105 = 0.0f;  // cold
    m103 = 1.0f;  // cold
    m104 = 0.0f;  // cold
   } else {
    m105 = t94;
    m103 = t93;
    m104 = t95;
   }
   m110 = m105;
   m108 = m103;
   m109 = m104;
  }
  f32 t99 = m99 * m99;
  f32 t100 = __builtin_elementwise_fma(m98, m98, t99);
  At<f32>(frame, 0x3C) = m110;
  At<f32>(frame, 0x40) = m108;
  At<f32>(frame, 0x44) = m109;
  f32 t101 = __builtin_elementwise_fma(m100, m100, t100);
  f32 m112;
  f32 m114;
  f32 m113;
  if (t101 < 1.4210854715202004e-14f) {
   m112 = 0.0f;  // cold
   m114 = 1.0f;  // cold
   m113 = 0.0f;  // cold
  } else {
   v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), m58, 0);
   f64 v55 = At<f64>(G_71013BF2E0, 0);
   v4f t103 = vcombine_f32(vget_low_f32(vmaxq_f32(t102, vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t104 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t103)), vdup_n_f32(0));
   v4f t105 = vcombine_f32(vget_low_f32(vmulq_f32(t104, t104)), vdup_n_f32(0));
   v4f t106 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t103, t105)), vdup_n_f32(0));
   v4f t107 = vcombine_f32(vget_low_f32(vmulq_f32(t104, t106)), vdup_n_f32(0));
   v4f t108 = vcombine_f32(vget_low_f32(vmulq_f32(t107, t107)), vdup_n_f32(0));
   v4f t109 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t103, t108)), vdup_n_f32(0));
   v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t107, t109)), vdup_n_f32(0));
   f32 t111 = m98 * vgetq_lane_f32(t110, 0);
   f32 t112 = m99 * vgetq_lane_f32(t110, 0);
   f32 t113 = m100 * vgetq_lane_f32(t110, 0);
   m112 = t112;
   m114 = t113;
   m113 = t111;
  }
  f32 t114 = -(m112 * m109);
  f32 t115 = __builtin_elementwise_fma(m108, m114, t114);
  f32 t116 = -(m114 * m110);
  f32 t117 = __builtin_elementwise_fma(m109, m113, t116);
  f32 t118 = -(m113 * m108);
  f32 t119 = __builtin_elementwise_fma(m110, m112, t118);
  At<f32>(frame, 0x48) = m113;
  At<f32>(frame, 0x4C) = m112;
  At<f32>(frame, 0x50) = m114;
  f32 t120 = t117 * t117;
  f32 t121 = __builtin_elementwise_fma(t115, t115, t120);
  f32 t122 = __builtin_elementwise_fma(t119, t119, t121);
  f32 m142;
  f32 m137;
  f32 m131;
  f32 m143;
  f32 m132;
  f32 m144;
  v4f m139;
  f32 m138;
  f32 m140;
  f32 m141;
  u64 m147;
  u64 m149;
  u64 m151;
  if (t122 < 1.4210854715202004e-14f) {
   At<f32>(frame, 0x18) = m60;  // cold
   void* m130;  // cold
   if (!(v1 == 0x2u)) {  // cold
    goto tail5;  // cold
   }
   {
    f32 t123 = __builtin_fabsf(m113);  // cold
    f32 v56 = At<f32>(G_71013BEE0C, 0);  // cold
    if (t123 < v56) {  // cold
     f32 t124 = __builtin_fabsf(m114);  // cold
     f32 t125 = m112 + -1.0f;  // cold
     f32 t126 = __builtin_fabsf(t125);  // cold
     if (!(t126 < v56)) {  // cold
      goto tail7;  // cold
     } else {
      if (t124 < v56) {  // cold
       goto tail5;  // cold
      } else {
       goto tail7;  // cold
      }
     }
     tail7:;
     {
      f32 t127 = m112 + 1.0f;  // cold
      f32 t128 = __builtin_fabsf(t127);  // cold
      if (!(t128 < v56)) {  // cold
       goto tail6;  // cold
      } else {
       if (t124 < v56) {  // cold
        goto tail5;  // cold
       } else {
        goto tail6;  // cold
       }
      }
     }
    } else {
     goto tail6;  // cold
    }
    tail6:;
    {
    }
    m130 = G_71013BFA88;  // cold
    goto tail12;  // cold
   }
   tail5:;
   {
    m130 = G_71013BFAB8;  // cold
   }
   tail12:;
   u64 v57 = At<u64>((void*)m130, 0x0);  // cold
   u32 v58 = At<u32>((void*)m130, 0x8);  // cold
   At<u64>(frame, 0x3C) = v57;  // cold
   At<u32>(frame, 0x44) = v58;  // cold
   u64 r1 = Fn_NormalFromCross31C6E0((frame + 0x30), 0x3, 0x6, 0x0);  // cold
   f32 v59 = At<f32>(frame, 0x4C);  // cold
   f32 v60 = At<f32>(frame, 0x50);  // cold
   f32 v61 = At<f32>(frame, 0x30);  // cold
   f32 v62 = At<f32>(frame, 0x34);  // cold
   f32 v63 = At<f32>(frame, 0x48);  // cold
   f32 v64 = At<f32>(frame, 0x38);  // cold
   u64 v65 = At<u64>(frame, 0x20);  // cold
   u64 v66 = At<u64>(frame, 0x28);  // cold
   f32 v67 = At<f32>(frame, 0x18);  // cold
   m142 = v62;  // cold
   m137 = v60;  // cold
   m131 = v59;  // cold
   m143 = v64;  // cold
   m132 = v63;  // cold
   m144 = v61;  // cold
   m139 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66)));  // cold
   m138 = m57;  // cold
   m140 = m59;  // cold
   m141 = v67;  // cold
   m147 = r1;  // cold
   m149 = 0x0;  // cold
   m151 = 0x0;  // cold
  } else {
   v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0), m58, 0);
   f64 v68 = At<f64>(G_71013BF2E0, 0);
   v4f t130 = vcombine_f32(vget_low_f32(vmaxq_f32(t129, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t131 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t130)), vdup_n_f32(0));
   v4f t132 = vcombine_f32(vget_low_f32(vmulq_f32(t131, t131)), vdup_n_f32(0));
   v4f t133 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t130, t132)), vdup_n_f32(0));
   v4f t134 = vcombine_f32(vget_low_f32(vmulq_f32(t131, t133)), vdup_n_f32(0));
   v4f t135 = vcombine_f32(vget_low_f32(vmulq_f32(t134, t134)), vdup_n_f32(0));
   v4f t136 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t130, t135)), vdup_n_f32(0));
   v4f t137 = vcombine_f32(vget_low_f32(vmulq_f32(t134, t136)), vdup_n_f32(0));
   f32 t138 = t115 * vgetq_lane_f32(t137, 0);
   f32 t139 = t117 * vgetq_lane_f32(t137, 0);
   f32 t140 = t119 * vgetq_lane_f32(t137, 0);
   At<f32>(frame, 0x30) = t138;
   At<f32>(frame, 0x34) = t139;
   At<f32>(frame, 0x38) = t140;
   m142 = t139;
   m137 = m114;
   m131 = m112;
   m143 = t140;
   m132 = m113;
   m144 = t138;
   m139 = m58;
   m138 = m57;
   m140 = m59;
   m141 = m60;
   m147 = m66;
   m149 = 0x28800000;
   m151 = m70;
  }
  f32 t141 = -(m142 * m137);
  f32 t142 = __builtin_elementwise_fma(m131, m143, t141);
  f32 t143 = -(m143 * m132);
  f32 t144 = __builtin_elementwise_fma(m137, m144, t143);
  f32 t145 = -(m144 * m131);
  f32 t146 = __builtin_elementwise_fma(m132, m142, t145);
  f32 t147 = t144 * t144;
  f32 t148 = __builtin_elementwise_fma(t142, t142, t147);
  f32 t149 = __builtin_elementwise_fma(t146, t146, t148);
  f32 m168;
  if (t149 < 1.4210854715202004e-14f) {
   f32 v69 = At<f32>(frame, 0x40);  // cold
   m168 = v69;  // cold
  } else {
   v4f t150 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t149, vdupq_n_f32(0), 0), 0), m139, 0);
   f64 v70 = At<f64>(G_71013BF2E0, 0);
   v4f t151 = vcombine_f32(vget_low_f32(vmaxq_f32(t150, vreinterpretq_f32_f64(vsetq_lane_f64(v70, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t152 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t151)), vdup_n_f32(0));
   v4f t153 = vcombine_f32(vget_low_f32(vmulq_f32(t152, t152)), vdup_n_f32(0));
   v4f t154 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t151, t153)), vdup_n_f32(0));
   v4f t155 = vcombine_f32(vget_low_f32(vmulq_f32(t152, t154)), vdup_n_f32(0));
   v4f t156 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t155)), vdup_n_f32(0));
   v4f t157 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t151, t156)), vdup_n_f32(0));
   v4f t158 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t157)), vdup_n_f32(0));
   f32 t159 = t142 * vgetq_lane_f32(t158, 0);
   f32 t160 = t144 * vgetq_lane_f32(t158, 0);
   f32 t161 = t146 * vgetq_lane_f32(t158, 0);
   At<f32>(frame, 0x3C) = t159;
   At<f32>(frame, 0x40) = t160;
   At<f32>(frame, 0x44) = t161;
   m168 = t160;
  }
  f32 t162 = m144 + m168;
  f32 t163 = t162 + m137;
  f32 m169;
  f32 m170;
  f32 m171;
  f32 m172;
  u64 m177;
  u64 m179;
  if (!(t163 > 0.0f)) {
   u32 t164 = (u32)((m168 > m144) ? 1 : 0);  // cold
   u64 t165 = (u64)(((u64)t164 & 0xFFFFFFFF) << 4);  // cold
   u64 t166 = (u64)((frame + 0x30)) + t165;  // cold
   f32 v71 = At<f32>((void*)t166, 0x0);  // cold
   u32 t167 = (u32)((m137 > v71) ? 0x2u : t164);  // cold
   u64 t168 = (u64)(G_71013CE3EC) + ((u64)(u32)t167 << 2);  // cold
   u64 v72 = (u64)(s32)At<u32>((void*)t168, 0x0);  // cold
   u64 t169 = (u64)(v72 << 4);  // cold
   u64 t170 = (u64)(G_71013CE3EC) + (v72 << 2);  // cold
   u64 v73 = (u64)(s32)At<u32>((void*)t170, 0x0);  // cold
   u64 t171 = (u64)((frame + 0x30)) + t169;  // cold
   f32 v74 = At<f32>((void*)t171, 0x0);  // cold
   u32 t172 = (u32)(t167 << 2);  // cold
   u64 t173 = (u64)((frame + 0x30)) + ((u64)(u32)t172 << 2);  // cold
   f32 v75 = At<f32>((void*)t173, 0x0);  // cold
   u32 t174 = (u32)(t167 + (t167 << 1));  // cold
   u64 t175 = (u64)(v73 << 4);  // cold
   u32 t176 = (u32)(t174 + (u32)v72);  // cold
   u32 t177 = (u32)((u32)v73 + ((u32)v73 << 1));  // cold
   u64 t178 = (u64)((frame + 0x30)) + t175;  // cold
   f32 v76 = At<f32>((void*)t178, 0x0);  // cold
   u32 t179 = (u32)((u32)v72 + ((u32)v72 << 1));  // cold
   f32 t180 = v74 + v76;  // cold
   f32 t181 = v75 - t180;  // cold
   f64 v77 = At<f64>(G_71013BF2E0, 0);  // cold
   f32 t182 = t181 + 1.0f;  // cold
   v4f t183 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t182, vdupq_n_f32(0), 0), 0), m139, 0);  // cold
   v4f t184 = vcombine_f32(vget_low_f32(vmaxq_f32(t183, vreinterpretq_f32_f64(vsetq_lane_f64(v77, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
   v4f t185 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t184)), vdup_n_f32(0));  // cold
   v4f t186 = vcombine_f32(vget_low_f32(vmulq_f32(t185, t185)), vdup_n_f32(0));  // cold
   v4f t187 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t184, t186)), vdup_n_f32(0));  // cold
   v4f t188 = vcombine_f32(vget_low_f32(vmulq_f32(t185, t187)), vdup_n_f32(0));  // cold
   v4f t189 = vcombine_f32(vget_low_f32(vmulq_f32(t188, t188)), vdup_n_f32(0));  // cold
   v4f t190 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t184, t189)), vdup_n_f32(0));  // cold
   u64 t191 = (u64)((frame + 0x30)) + ((u64)(s32)t176 << 2);  // cold
   f32 v78 = At<f32>((void*)t191, 0x0);  // cold
   u32 t192 = (u32)(t179 + t167);  // cold
   u64 t193 = (u64)((frame + 0x30)) + ((u64)(s32)t192 << 2);  // cold
   f32 v79 = At<f32>((void*)t193, 0x0);  // cold
   f32 t194 = v79 + v78;  // cold
   v4f t195 = vcombine_f32(vget_low_f32(vmulq_f32(t188, t190)), vdup_n_f32(0));  // cold
   f32 t196 = t182 * vgetq_lane_f32(t195, 0);  // cold
   f32 t197 = 0.5f * vgetq_lane_f32(t195, 0);  // cold
   f32 t198 = t196 * 0.5f;  // cold
   f32 t199 = t197 * t194;  // cold
   u64 t200 = (u64)((frame + 0x54)) + ((u64)(u32)t167 << 2);  // cold
   At<f32>((void*)t200, 0x0) = t198;  // cold
   u32 t201 = (u32)(t177 + t167);  // cold
   u64 t202 = (u64)((frame + 0x54)) + (v72 << 2);  // cold
   At<f32>((void*)t202, 0x0) = t199;  // cold
   u64 t203 = (u64)((frame + 0x30)) + ((u64)(s32)t201 << 2);  // cold
   f32 v80 = At<f32>((void*)t203, 0x0);  // cold
   u32 t204 = (u32)(t174 + (u32)v73);  // cold
   u64 t205 = (u64)((frame + 0x30)) + ((u64)(s32)t204 << 2);  // cold
   f32 v81 = At<f32>((void*)t205, 0x0);  // cold
   u32 t206 = (u32)(t177 + (u32)v72);  // cold
   f32 t207 = v80 + v81;  // cold
   f32 t208 = t197 * t207;  // cold
   u64 t209 = (u64)((frame + 0x54)) + (v73 << 2);  // cold
   At<f32>((void*)t209, 0x0) = t208;  // cold
   u64 t210 = (u64)((frame + 0x30)) + ((u64)(s32)t206 << 2);  // cold
   f32 v82 = At<f32>((void*)t210, 0x0);  // cold
   u32 t211 = (u32)(t179 + (u32)v73);  // cold
   u64 t212 = (u64)((frame + 0x30)) + ((u64)(s32)t211 << 2);  // cold
   f32 v83 = At<f32>((void*)t212, 0x0);  // cold
   f32 v84 = At<f32>(frame, 0x5C);  // cold
   f32 t213 = v82 - v83;  // cold
   f32 t214 = t197 * t213;  // cold
   f32 v85 = At<f32>(frame, 0x54);  // cold
   f32 v86 = At<f32>(frame, 0x58);  // cold
   m169 = v85;  // cold
   m170 = v86;  // cold
   m171 = t214;  // cold
   m172 = v84;  // cold
   m177 = (u64)t211;  // cold
   m179 = v73;  // cold
  } else {
   f32 t215 = m143 - m132;
   f32 t216 = t163 + 1.0f;
   f64 v87 = At<f64>(G_71013BF2E0, 0);
   v4f t217 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t216, vdupq_n_f32(0), 0), 0), m139, 0);
   v4f t218 = vcombine_f32(vget_low_f32(vmaxq_f32(t217, vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t219 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t218)), vdup_n_f32(0));
   v4f t220 = vcombine_f32(vget_low_f32(vmulq_f32(t219, t219)), vdup_n_f32(0));
   v4f t221 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t218, t220)), vdup_n_f32(0));
   v4f t222 = vcombine_f32(vget_low_f32(vmulq_f32(t219, t221)), vdup_n_f32(0));
   v4f t223 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t222)), vdup_n_f32(0));
   v4f t224 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t218, t223)), vdup_n_f32(0));
   f32 v88 = At<f32>(frame, 0x3C);
   f32 t225 = v88 - m142;
   v4f t226 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t224)), vdup_n_f32(0));
   f32 v89 = At<f32>(frame, 0x44);
   f32 t227 = t216 * vgetq_lane_f32(t226, 0);
   f32 t228 = 0.5f * vgetq_lane_f32(t226, 0);
   f32 t229 = m131 - v89;
   f32 t230 = t227 * 0.5f;
   f32 t231 = t228 * t229;
   f32 t232 = t228 * t215;
   f32 t233 = t228 * t225;
   m169 = t231;
   m170 = t232;
   m171 = t230;
   m172 = t233;
   m177 = m149;
   m179 = m151;
  }
  f32 t234 = -(m169);
  f32 t235 = -(m170);
  At<f32>((void*)v36, 0x0) = m171;
  f32 t236 = -(m172);
  At<f32>((void*)v36, 0x4) = t234;
  At<f32>((void*)v36, 0x8) = t235;
  At<f32>((void*)v36, 0xC) = t236;
  u32 v90 = At<u32>(a2, 0x0);
  void* m340;
  u64 m319;
  f32 m295;
  f32 m296;
  f32 m306;
  f32 m312;
  if ((s32)v90 < (s32)0x3u) {
   m340 = (u8*)v36 + 0x44;  // cold
   m319 = m147;  // cold
   m295 = t234;  // cold
   m296 = t235;  // cold
   m306 = m171;  // cold
   m312 = t236;  // cold
  } else {
   At<u32>(frame, 0x1C) = v1;
   u64 m284;
   f32 m262;
   f32 m263;
   f32 m272;
   f32 m278;
   f32 l0 = t234;
   f32 l1 = m98;
   f32 l2 = m99;
   f32 l3 = m100;
   f32 l4 = m108;
   f32 l5 = m109;
   f32 l6 = m138;
   v4f l7 = m139;
   f32 l8 = m140;
   f32 l9 = m141;
   f32 l10 = 0.5f;
   f32 l11 = m110;
   u64 l12 = m147;
   u64 l13 = m177;
   u64 l14 = m179;
   u64 l15 = 0x2;
   u64 l16 = (u64)(u64)(frame + 0x3C);
   u64 l17 = (u64)((u64)v36 + 0x54);
   u64 l18 = 0x1;
   u64 l19 = (u64)v90;
   for (;;) {
    f32 m188;
    f32 m187;
    f32 m189;
    if (v37 == 0x1u) {
     f32 v91 = At<f32>((void*)l17, 0x44);
     f32 v92 = At<f32>((void*)l17, 0x48);
     f32 v93 = At<f32>((void*)l17, 0x0);
     f32 v94 = At<f32>((void*)l17, 0x4);
     f32 t237 = v92 - v94;
     f32 v95 = At<f32>((void*)l17, 0x8);
     f32 t238 = v91 - v93;
     f32 v96 = At<f32>((void*)l17, 0x4C);
     f32 t239 = v96 - v95;
     m188 = t237;
     m187 = t238;
     m189 = t239;
    } else {
     m188 = l2;
     m187 = l1;
     m189 = l3;
    }
    f32 m199;
    f32 m194;
    f32 m195;
    if (((t89 >> 0) & 1) != 0) {
     m199 = l11;
     m194 = l4;
     m195 = l5;
    } else {
     f32 v97 = At<f32>((void*)l17, 0x0);
     f32 v98 = At<f32>((void*)l17, 0x4);
     f32 t240 = l8 - v98;
     f32 v99 = At<f32>((void*)l17, 0x8);
     f32 t241 = l6 - v97;
     f32 t242 = l9 - v99;
     f32 t243 = t240 * t240;
     f32 t244 = __builtin_elementwise_fma(t241, t241, t243);
     f32 t245 = __builtin_elementwise_fma(t242, t242, t244);
     f32 t246 = (!(t245 < 1.4210854715202004e-14f)) ? t242 : 0.0f;
     f32 t247 = (!(t245 < 1.4210854715202004e-14f)) ? t240 : 1.0f;
     f32 t248 = (!(t245 < 1.4210854715202004e-14f)) ? t241 : 0.0f;
     m199 = t248;
     m194 = t247;
     m195 = t246;
    }
    f32 t249 = m188 * m188;
    f32 t250 = __builtin_elementwise_fma(m187, m187, t249);
    At<f32>(frame, 0x3C) = m199;
    At<f32>(frame, 0x40) = m194;
    At<f32>(frame, 0x44) = m195;
    At<f32>(frame, 0x48) = m187;
    f32 t251 = __builtin_elementwise_fma(m189, m189, t250);
    At<f32>(frame, 0x4C) = m188;
    At<f32>(frame, 0x50) = m189;
    f32 m200;
    f32 m202;
    f32 m201;
    if (t251 < 1.4210854715202004e-14f) {
     f32 v100 = At<f32>((void*)l17, -0x4C);  // cold
     f32 v101 = At<f32>((void*)l17, -0x48);  // cold
     f32 t252 = v100 + v100;  // cold
     f32 v102 = At<f32>((void*)l17, -0x54);  // cold
     f32 v103 = At<f32>((void*)l17, -0x50);  // cold
     f32 t253 = v103 + v103;  // cold
     f32 t254 = v102 * t253;  // cold
     f32 t255 = v103 * t253;  // cold
     f32 t256 = t253 * v101;  // cold
     f32 t257 = v102 * t252;  // cold
     f32 t258 = v100 * t252;  // cold
     f32 t259 = t252 * v101;  // cold
     f32 t260 = t256 + t257;  // cold
     f32 t261 = t259 - t254;  // cold
     f32 t262 = 1.0f - t255;  // cold
     f32 t263 = t262 - t258;  // cold
     m200 = t261;  // cold
     m202 = t263;  // cold
     m201 = t260;  // cold
    } else {
     v4f t264 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t251, vdupq_n_f32(0), 0), 0), l7, 0);
     f64 v104 = At<f64>(G_71013BF2E0, 0);
     v4f t265 = vcombine_f32(vget_low_f32(vmaxq_f32(t264, vreinterpretq_f32_f64(vsetq_lane_f64(v104, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t266 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t265)), vdup_n_f32(0));
     v4f t267 = vcombine_f32(vget_low_f32(vmulq_f32(t266, t266)), vdup_n_f32(0));
     v4f t268 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t265, t267)), vdup_n_f32(0));
     v4f t269 = vcombine_f32(vget_low_f32(vmulq_f32(t266, t268)), vdup_n_f32(0));
     v4f t270 = vcombine_f32(vget_low_f32(vmulq_f32(t269, t269)), vdup_n_f32(0));
     v4f t271 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t265, t270)), vdup_n_f32(0));
     v4f t272 = vcombine_f32(vget_low_f32(vmulq_f32(t269, t271)), vdup_n_f32(0));
     f32 t273 = m187 * vgetq_lane_f32(t272, 0);
     f32 t274 = m188 * vgetq_lane_f32(t272, 0);
     f32 t275 = m189 * vgetq_lane_f32(t272, 0);
     m200 = t274;
     m202 = t275;
     m201 = t273;
    }
    f32 t276 = -(m200 * m195);
    f32 t277 = __builtin_elementwise_fma(m194, m202, t276);
    f32 t278 = -(m202 * m199);
    f32 t279 = __builtin_elementwise_fma(m195, m201, t278);
    At<f32>(frame, 0x48) = m201;
    At<f32>(frame, 0x4C) = m200;
    f32 t280 = -(m201 * m194);
    f32 t281 = __builtin_elementwise_fma(m199, m200, t280);
    At<f32>(frame, 0x50) = m202;
    f32 t282 = t279 * t279;
    f32 t283 = __builtin_elementwise_fma(t277, t277, t282);
    f32 t284 = __builtin_elementwise_fma(t281, t281, t283);
    f32 m232;
    f32 m226;
    f32 m224;
    f32 m233;
    f32 m225;
    f32 m234;
    v4f m228;
    u64 m240;
    f32 m231;
    f32 m227;
    f32 m229;
    f32 m230;
    u64 m236;
    u64 m238;
    u64 m239;
    u64 m241;
    u64 m242;
    if (t284 < 1.4210854715202004e-14f) {
     u32 v105 = At<u32>(frame, 0x1C);  // cold
     At<f32>(frame, 0x10) = l8;  // cold
     At<f32>(frame, 0x14) = l6;  // cold
     At<f32>(frame, 0x18) = l9;  // cold
     At<u64>(frame, 0x8) = l16;  // cold
     void* m223;  // cold
     if (!(v105 == 0x2u)) {  // cold
      goto tail13;  // cold
     }
     {
      f32 t285 = __builtin_fabsf(m201);  // cold
      f32 v106 = At<f32>(G_71013BEE0C, 0);  // cold
      if (t285 < v106) {  // cold
       f32 t286 = __builtin_fabsf(m202);  // cold
       f32 t287 = m200 + -1.0f;  // cold
       f32 t288 = __builtin_fabsf(t287);  // cold
       if (!(t288 < v106)) {  // cold
        goto tail15;  // cold
       } else {
        if (t286 < v106) {  // cold
         goto tail13;  // cold
        } else {
         goto tail15;  // cold
        }
       }
       tail15:;
       {
        f32 t289 = m200 + 1.0f;  // cold
        f32 t290 = __builtin_fabsf(t289);  // cold
        if (!(t290 < v106)) {  // cold
         goto tail14;  // cold
        } else {
         if (t286 < v106) {  // cold
          goto tail13;  // cold
         } else {
          goto tail14;  // cold
         }
        }
       }
      } else {
       goto tail14;  // cold
      }
      tail14:;
      {
      }
      m223 = G_71013BFA88;  // cold
      goto tail20;  // cold
     }
     tail13:;
     {
      m223 = G_71013BFAB8;  // cold
     }
     tail20:;
     u64 v107 = At<u64>((void*)m223, 0x0);  // cold
     u32 v108 = At<u32>((void*)m223, 0x8);  // cold
     At<u64>((void*)l16, 0x0) = v107;  // cold
     At<u32>((void*)l16, 0x8) = v108;  // cold
     u64 r2 = Fn_NormalFromCross31C6E0((frame + 0x30), 0x3, 0x6, 0x0);  // cold
     f32 v109 = At<f32>(frame, 0x4C);  // cold
     f32 v110 = At<f32>(frame, 0x50);  // cold
     f32 v111 = At<f32>(frame, 0x30);  // cold
     f32 v112 = At<f32>(frame, 0x34);  // cold
     f32 v113 = At<f32>(frame, 0x48);  // cold
     f32 v114 = At<f32>(frame, 0x38);  // cold
     u64 v115 = At<u64>(frame, 0x20);  // cold
     u64 v116 = At<u64>(frame, 0x28);  // cold
     f32 v117 = At<f32>(frame, 0x10);  // cold
     f32 v118 = At<f32>(frame, 0x14);  // cold
     f32 v119 = At<f32>(frame, 0x18);  // cold
     u64 v120 = At<u64>(frame, 0x8);  // cold
     m232 = v112;  // cold
     m226 = v110;  // cold
     m224 = v109;  // cold
     m233 = v114;  // cold
     m225 = v113;  // cold
     m234 = v111;  // cold
     m228 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116)));  // cold
     m240 = 0x2;  // cold
     m231 = 0.5f;  // cold
     m227 = v118;  // cold
     m229 = v117;  // cold
     m230 = v119;  // cold
     m236 = r2;  // cold
     m238 = 0x0;  // cold
     m239 = 0x0;  // cold
     m241 = v120;  // cold
     m242 = 0x0;  // cold
    } else {
     v4f t291 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t284, vdupq_n_f32(0), 0), 0), l7, 0);
     f64 v121 = At<f64>(G_71013BF2E0, 0);
     v4f t292 = vcombine_f32(vget_low_f32(vmaxq_f32(t291, vreinterpretq_f32_f64(vsetq_lane_f64(v121, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t293 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t292)), vdup_n_f32(0));
     v4f t294 = vcombine_f32(vget_low_f32(vmulq_f32(t293, t293)), vdup_n_f32(0));
     v4f t295 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t292, t294)), vdup_n_f32(0));
     v4f t296 = vcombine_f32(vget_low_f32(vmulq_f32(t293, t295)), vdup_n_f32(0));
     v4f t297 = vcombine_f32(vget_low_f32(vmulq_f32(t296, t296)), vdup_n_f32(0));
     v4f t298 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t292, t297)), vdup_n_f32(0));
     v4f t299 = vcombine_f32(vget_low_f32(vmulq_f32(t296, t298)), vdup_n_f32(0));
     f32 t300 = t277 * vgetq_lane_f32(t299, 0);
     f32 t301 = t279 * vgetq_lane_f32(t299, 0);
     f32 t302 = t281 * vgetq_lane_f32(t299, 0);
     At<f32>(frame, 0x30) = t300;
     At<f32>(frame, 0x34) = t301;
     At<f32>(frame, 0x38) = t302;
     m232 = t301;
     m226 = m202;
     m224 = m200;
     m233 = t302;
     m225 = m201;
     m234 = t300;
     m228 = l7;
     m240 = l15;
     m231 = l10;
     m227 = l6;
     m229 = l8;
     m230 = l9;
     m236 = l12;
     m238 = l13;
     m239 = l14;
     m241 = l16;
     m242 = l19;
    }
    f32 t303 = -(m232 * m226);
    f32 t304 = __builtin_elementwise_fma(m224, m233, t303);
    f32 t305 = -(m233 * m225);
    f32 t306 = __builtin_elementwise_fma(m226, m234, t305);
    f32 t307 = -(m234 * m224);
    f32 t308 = __builtin_elementwise_fma(m225, m232, t307);
    f32 t309 = t306 * t306;
    f32 t310 = __builtin_elementwise_fma(t304, t304, t309);
    f32 t311 = __builtin_elementwise_fma(t308, t308, t310);
    f32 m247;
    if (t311 < 1.4210854715202004e-14f) {
     f32 v122 = At<f32>(frame, 0x40);  // cold
     m247 = v122;  // cold
    } else {
     v4f t312 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t311, vdupq_n_f32(0), 0), 0), m228, 0);
     f64 v123 = At<f64>(G_71013BF2E0, 0);
     v4f t313 = vcombine_f32(vget_low_f32(vmaxq_f32(t312, vreinterpretq_f32_f64(vsetq_lane_f64(v123, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t314 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t313)), vdup_n_f32(0));
     v4f t315 = vcombine_f32(vget_low_f32(vmulq_f32(t314, t314)), vdup_n_f32(0));
     v4f t316 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t313, t315)), vdup_n_f32(0));
     v4f t317 = vcombine_f32(vget_low_f32(vmulq_f32(t314, t316)), vdup_n_f32(0));
     v4f t318 = vcombine_f32(vget_low_f32(vmulq_f32(t317, t317)), vdup_n_f32(0));
     v4f t319 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t313, t318)), vdup_n_f32(0));
     v4f t320 = vcombine_f32(vget_low_f32(vmulq_f32(t317, t319)), vdup_n_f32(0));
     f32 t321 = t304 * vgetq_lane_f32(t320, 0);
     f32 t322 = t306 * vgetq_lane_f32(t320, 0);
     f32 t323 = t308 * vgetq_lane_f32(t320, 0);
     At<f32>(frame, 0x3C) = t321;
     At<f32>(frame, 0x40) = t322;
     At<f32>(frame, 0x44) = t323;
     m247 = t322;
    }
    f32 t324 = m234 + m247;
    f32 t325 = t324 + m226;
    f32 m248;
    f32 m249;
    f32 m250;
    f32 m251;
    u64 m256;
    u64 m258;
    u64 m261;
    if (!(t325 > 0.0f)) {
     u32 t326 = (u32)((m247 > m234) ? 1 : 0);
     u64 t327 = (u64)(((u64)t326 & 0xFFFFFFFF) << 4);
     u64 t328 = (u64)((frame + 0x30)) + t327;
     f32 v124 = At<f32>((void*)t328, 0x0);
     u32 t329 = (u32)((m226 > v124) ? (u32)m240 : t326);
     u64 t330 = (u64)(G_71013CE3EC) + ((u64)(u32)t329 << 2);
     u64 v125 = (u64)(s32)At<u32>((void*)t330, 0x0);
     u64 t331 = (u64)(v125 << 4);
     u64 t332 = (u64)(G_71013CE3EC) + (v125 << 2);
     u64 v126 = (u64)(s32)At<u32>((void*)t332, 0x0);
     u64 t333 = (u64)((frame + 0x30)) + t331;
     f32 v127 = At<f32>((void*)t333, 0x0);
     u32 t334 = (u32)(t329 << 2);
     u64 t335 = (u64)((frame + 0x30)) + ((u64)(u32)t334 << 2);
     f32 v128 = At<f32>((void*)t335, 0x0);
     u32 t336 = (u32)(t329 + (t329 << 1));
     u64 t337 = (u64)(v126 << 4);
     u32 t338 = (u32)(t336 + (u32)v125);
     u64 t339 = (u64)((frame + 0x30)) + t337;
     f32 v129 = At<f32>((void*)t339, 0x0);
     u32 t340 = (u32)((u32)v125 + ((u32)v125 << 1));
     f32 t341 = v127 + v129;
     f32 t342 = v128 - t341;
     f64 v130 = At<f64>(G_71013BF2E0, 0);
     f32 t343 = t342 + 1.0f;
     v4f t344 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t343, vdupq_n_f32(0), 0), 0), m228, 0);
     v4f t345 = vcombine_f32(vget_low_f32(vmaxq_f32(t344, vreinterpretq_f32_f64(vsetq_lane_f64(v130, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t346 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t345)), vdup_n_f32(0));
     v4f t347 = vcombine_f32(vget_low_f32(vmulq_f32(t346, t346)), vdup_n_f32(0));
     v4f t348 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t345, t347)), vdup_n_f32(0));
     v4f t349 = vcombine_f32(vget_low_f32(vmulq_f32(t346, t348)), vdup_n_f32(0));
     v4f t350 = vcombine_f32(vget_low_f32(vmulq_f32(t349, t349)), vdup_n_f32(0));
     v4f t351 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t345, t350)), vdup_n_f32(0));
     u64 t352 = (u64)((frame + 0x30)) + ((u64)(s32)t338 << 2);
     f32 v131 = At<f32>((void*)t352, 0x0);
     u32 t353 = (u32)(t340 + t329);
     u64 t354 = (u64)((frame + 0x30)) + ((u64)(s32)t353 << 2);
     f32 v132 = At<f32>((void*)t354, 0x0);
     u32 t355 = (u32)((u32)v126 + ((u32)v126 << 1));
     f32 t356 = v132 + v131;
     v4f t357 = vcombine_f32(vget_low_f32(vmulq_f32(t349, t351)), vdup_n_f32(0));
     f32 t358 = t343 * vgetq_lane_f32(t357, 0);
     f32 t359 = m231 * vgetq_lane_f32(t357, 0);
     f32 t360 = t358 * m231;
     f32 t361 = t359 * t356;
     u64 t362 = (u64)((frame + 0x54)) + ((u64)(u32)t329 << 2);
     At<f32>((void*)t362, 0x0) = t360;
     u32 t363 = (u32)(t355 + t329);
     u64 t364 = (u64)((frame + 0x54)) + (v125 << 2);
     At<f32>((void*)t364, 0x0) = t361;
     u64 t365 = (u64)((frame + 0x30)) + ((u64)(s32)t363 << 2);
     f32 v133 = At<f32>((void*)t365, 0x0);
     u32 t366 = (u32)(t336 + (u32)v126);
     u64 t367 = (u64)((frame + 0x30)) + ((u64)(s32)t366 << 2);
     f32 v134 = At<f32>((void*)t367, 0x0);
     u32 t368 = (u32)(t355 + (u32)v125);
     f32 t369 = v133 + v134;
     f32 t370 = t359 * t369;
     u64 t371 = (u64)((frame + 0x54)) + (v126 << 2);
     At<f32>((void*)t371, 0x0) = t370;
     u64 t372 = (u64)((frame + 0x30)) + ((u64)(s32)t368 << 2);
     f32 v135 = At<f32>((void*)t372, 0x0);
     u32 t373 = (u32)(t340 + (u32)v126);
     u64 t374 = (u64)((frame + 0x30)) + ((u64)(s32)t373 << 2);
     f32 v136 = At<f32>((void*)t374, 0x0);
     f32 v137 = At<f32>(frame, 0x5C);
     f32 t375 = v135 - v136;
     f32 t376 = t359 * t375;
     f32 v138 = At<f32>(frame, 0x54);
     f32 v139 = At<f32>(frame, 0x58);
     m248 = v138;
     m249 = v139;
     m250 = t376;
     m251 = v137;
     m256 = (u64)t336;
     m258 = (u64)t340;
     m261 = v125;
    } else {
     f32 t377 = t325 + 1.0f;
     f64 v140 = At<f64>(G_71013BF2E0, 0);
     f32 t378 = m233 - m225;
     v4f t379 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t377, vdupq_n_f32(0), 0), 0), m228, 0);
     v4f t380 = vcombine_f32(vget_low_f32(vmaxq_f32(t379, vreinterpretq_f32_f64(vsetq_lane_f64(v140, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t381 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t380)), vdup_n_f32(0));
     v4f t382 = vcombine_f32(vget_low_f32(vmulq_f32(t381, t381)), vdup_n_f32(0));
     v4f t383 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t380, t382)), vdup_n_f32(0));
     v4f t384 = vcombine_f32(vget_low_f32(vmulq_f32(t381, t383)), vdup_n_f32(0));
     v4f t385 = vcombine_f32(vget_low_f32(vmulq_f32(t384, t384)), vdup_n_f32(0));
     v4f t386 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t380, t385)), vdup_n_f32(0));
     f32 v141 = At<f32>(frame, 0x3C);
     f32 t387 = v141 - m232;
     v4f t388 = vcombine_f32(vget_low_f32(vmulq_f32(t384, t386)), vdup_n_f32(0));
     f32 v142 = At<f32>(frame, 0x44);
     f32 t389 = t377 * vgetq_lane_f32(t388, 0);
     f32 t390 = m231 * vgetq_lane_f32(t388, 0);
     f32 t391 = m224 - v142;
     f32 t392 = t389 * m231;
     f32 t393 = t390 * t391;
     f32 t394 = t390 * t378;
     f32 t395 = t390 * t387;
     m248 = t393;
     m249 = t394;
     m250 = t392;
     m251 = t395;
     m256 = m238;
     m258 = m239;
     m261 = m242;
    }
    f32 t396 = -(m248);
    f32 t397 = -(m249);
    At<f32>((void*)l17, -0x10) = m250;
    f32 t398 = -(m251);
    u32 t399 = (u32)((u32)l18 + 0x1u);
    At<f32>((void*)l17, -0xC) = t396;
    At<f32>((void*)l17, -0x8) = t397;
    At<f32>((void*)l17, -0x4) = t398;
    u32 v143 = At<u32>(a2, 0x0);
    u32 t400 = (u32)(v143 - 0x1u);
    if ((s32)t399 < (s32)t400) {
     f32 nl0 = t396;
     f32 nl1 = m187;
     f32 nl2 = m188;
     f32 nl3 = m189;
     f32 nl4 = m194;
     f32 nl5 = m195;
     f32 nl6 = m227;
     v4f nl7 = m228;
     f32 nl8 = m229;
     f32 nl9 = m230;
     f32 nl10 = m231;
     f32 nl11 = m199;
     u64 nl12 = m236;
     u64 nl13 = m256;
     u64 nl14 = m258;
     u64 nl15 = m240;
     u64 nl16 = m241;
     u64 nl17 = (u64)((u64)l17 + 0x44);
     u64 nl18 = (u64)t399;
     u64 nl19 = m261;
     l0 = nl0;
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     l4 = nl4;
     l5 = nl5;
     l6 = nl6;
     l7 = nl7;
     l8 = nl8;
     l9 = nl9;
     l10 = nl10;
     l11 = nl11;
     l12 = nl12;
     l13 = nl13;
     l14 = nl14;
     l15 = nl15;
     l16 = nl16;
     l17 = nl17;
     l18 = nl18;
     l19 = nl19;
     continue;
    } else {
     m284 = m236;
     m262 = t396;
     m263 = t397;
     m272 = m250;
     m278 = t398;
     break;
    }
   }
   m340 = (u8*)l17 + 0x34;
   m319 = m284;
   m295 = m262;
   m296 = m263;
   m306 = m272;
   m312 = m278;
  }
  m391 = (u64)(u64)m340;
  m367 = m319;
  m342 = vsetq_lane_f32(m295, vdupq_n_f32(0), 0);
  m343 = vsetq_lane_f32(m296, vdupq_n_f32(0), 0);
  m354 = vsetq_lane_f32(m306, vdupq_n_f32(0), 0);
  m360 = m312;
 }
 u64 v144 = At<u64>((void*)m391, -0x44);
 u64 v145 = At<u64>((void*)m391, -0x3C);
 At<u64>((void*)m391, 0x0) = v144;
 At<u64>((void*)m391, 0x8) = v145;
 return m367;
}
