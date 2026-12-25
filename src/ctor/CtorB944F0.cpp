// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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
extern u8 G_71013BEDB0[] __asm__("g_71013BEDB0");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
u64 Fn_Init262160(void*, u64, u64, u64, void*) __asm__("_Z10Init262160P9Obj262160PhS1_S1_S1_");

struct ObjB944F0 {
 u64 mUnk00;  // 0x00
};

u32 InitB944F0(ObjB944F0* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6);

// 0x7100B944F0
u32 InitB944F0(ObjB944F0* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6) {
 alignas(16) u8 frame[0x5E0];
 u64 v0 = self->mUnk00;
 At<u64>(frame, 0x28) = a4;
 At<u64>(frame, 0x10) = a1;
 At<void*>(frame, 0x18) = self;
 u64 v1 = At<u64>((void*)v0, 0x10);
 new ((frame + 0xA0)) Result(((Result (*)(void*))v1)(self));
 f32 v2 = At<f32>(a6, 0x0);
 f32 v3 = At<f32>(G_71013BEEAC, 0);
 u64 t0 = (u64)((u64)(u64)((frame + 0xA0)) | 0x8ull);
 f32 v4 = At<f32>(frame, 0xA0);
 f32 v5 = At<f32>(frame, 0xA4);
 f32 v6 = At<f32>(a5, 0x8);
 f32 v7 = At<f32>(frame, 0xA8);
 f32 v8 = At<f32>(frame, 0xAC);
 f32 v9 = At<f32>(frame, 0xB0);
 f32 v10 = At<f32>(frame, 0xB4);
 At<u32>(frame, 0x34) = 0x0;
 At<f32>(frame, 0x4) = v3;
 f32 t1 = v2 + v3;
 u32 v11 = (u32)At<u8>(a2, 0x40);
 f32 v12 = At<f32>(a5, 0x0);
 f32 v13 = At<f32>(a5, 0x4);
 v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
 At<void*>(frame, 0x8) = a6;
 At<void*>(frame, 0x38) = a5;
 At<void*>(frame, 0x20) = a2;
 u64 t3 = (u64)((v11 == 0x0u) ? (u64)((u64)a2 + 0x48) : (u64)((u64)a2 + 0x38));
 f32 t4 = v12 * t1;
 f32 t5 = t1 * v6;
 f32 t6 = t1 * v13;
 f32 t7 = t4 + v4;
 f32 t8 = t5 + v7;
 f32 t9 = t4 + v8;
 f32 t10 = t6 + v5;
 f32 t11 = t6 + v9;
 f32 t12 = t5 + v10;
 v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
 v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
 v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
 v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 1);
 v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 1);
 v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t13, 1);
 f64 v14 = At<f64>(frame, 0xAC);
 v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t15, 1);
 v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t2, t14)), vdup_n_f32(0));
 v4f t21 = vsetq_lane_f32(0.0f, t20, 1);
 v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)), t16)), vdup_n_f32(0));
 v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t18, 2);
 u64 v15 = At<u64>(frame, 0xA0);
 u64 v16 = At<u64>(frame, 0xA8);
 v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t19, 2);
 At<f64>(frame, 0xAC) = vgetq_lane_f64(vreinterpretq_f64_f32(t22), 0);
 v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t22, t17)), vdup_n_f32(0));
 v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0), vreinterpretq_u64_f32(t22), 1));
 v4f t27 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t23);
 At<f64>(frame, 0xA0) = vgetq_lane_f64(vreinterpretq_f64_f32(t27), 0);
 At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t27, 2);
 v4f t28 = vmaxq_f32(t26, t24);
 u64 v17 = At<u64>(frame, 0xA0);
 u64 v18 = At<u64>(frame, 0xA8);
 At<f64>(frame, 0xAC) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);
 At<f32>(frame, 0xB4) = vgetq_lane_f32(t28, 2);
 v4f t29 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t24);
 At<f64>(frame, 0xA0) = vgetq_lane_f64(vreinterpretq_f64_f32(t29), 0);
 At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t29, 2);
 u64 v19 = At<u64>((void*)t3, 0x0);
 u64 t30 = (u64)((u64)(u64)((frame + 0xE0)) | 0x8ull);
 At<u64>(frame, 0x130) = 0x1;
 v4f l0 = t29;
 v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(__builtin_bit_cast(u64, 3.186184439476808e-58)), vcreate_u64(__builtin_bit_cast(u64, 0.0))));
 v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
 u64 l3 = (u64)((u64)a2 + 0x38);
 u64 l4 = 0x48;
 u64 l5 = 0x14;
 u64 l6 = (u64)(u64)(frame + 0xF8);
 u64 l7 = 0x0;
 u64 l8 = 0x1;
 for (;;) {
  u32 t31 = (u32)((u32)l8 - 0x1u);
  u64 v20 = At<u64>((void*)v19, 0x48);
  u64 t32 = (u64)((frame + 0x134)) + ((u64)(s32)t31 << 2);
  u64 v21 = (u64)(s32)At<u32>((void*)t32, 0x0);
  At<u32>(frame, 0x130) = t31;
  u64 t33 = (u64)(v20 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)(u32)l4);
  u32 v22 = At<u32>((void*)t33, 0x44);
  u64 m203;
  v4f m168;
  v4f m177;
  u64 m194;
  u64 m195;
  u64 m196;
  u64 m197;
  u64 m201;
  if (v22 != 0) {
   v4f m73;
   u64 m79;
   u64 m80;
   u64 m81;
   u64 m82;
   u64 m86;
   if (v22 != 0x1u) {
    m73 = l2;
    m79 = l3;
    m80 = l4;
    m81 = l5;
    m82 = l6;
    m86 = l7;
   } else {
    u64 t34 = (u64)(v20 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)(u32)l4);
    u32 v23 = At<u32>((void*)t34, 0x40);
    u64 v24 = (u64)(s32)At<u32>((void*)t34, 0x3C);
    v4f m55;
    u64 m61;
    u64 m62;
    u64 m63;
    u64 m64;
    u64 m67;
    if ((s32)(u32)v24 >= (s32)v23) {
     m55 = l2;
     m61 = l3;
     m62 = l4;
     m63 = l5;
     m64 = l6;
     m67 = l7;
    } else {
     u64 t35 = (u64)(v24 << 4);
     v4f m40;
     u64 m46;
     u64 m47;
     u64 m48;
     u64 m49;
     v4f l9 = l0;
     v4f l10 = l2;
     u64 l11 = l4;
     u64 l12 = l5;
     u64 l13 = l6;
     u64 l14 = t35;
     u64 l15 = v24;
     for (;;) {
      u64 v25 = At<u64>((void*)v19, 0x38);
      u64 t36 = (u64)(v25 + l14);
      u64 v26 = At<u64>(a3, 0x0);
      u64 v27 = At<u64>(a3, 0x8);
      u64 v28 = At<u64>(a3, 0x10);
      u64 v29 = At<u64>(a3, 0x18);
      u64 v30 = At<u64>(a3, 0x20);
      u64 v31 = At<u64>(a3, 0x28);
      u64 v32 = At<u64>((void*)v19, 0x28);
      v4f t37 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
      u64 v33 = (u64)(s32)At<u32>((void*)t36, 0x0);
      u64 v34 = (u64)(s32)At<u32>((void*)t36, 0x4);
      u64 t38 = (u64)(v32 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0xCu);
      f64 v35 = At<f64>((void*)t38, 0x0);
      v4f t39 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
      v4f t40 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), l10);
      v4f t41 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), l10);
      v4f t42 = vzip1q_f32(t37, t40);
      v4f t43 = vzip2q_f32(t37, t40);
      u32 v36 = At<u32>((void*)t38, 0x8);
      v4f t44 = vzip1q_f32(t39, t41);
      v4f t45 = vzip2q_f32(t39, t41);
      f64 t46 = __builtin_bit_cast(f64, (u64)v36);
      u64 t47 = (u64)(v32 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0xCu);
      v4f t48 = vmulq_laneq_f32(t42, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)), 0);
      v4f t49 = vfmaq_laneq_f32(t48, t43, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)), 1);
      v4f t50 = vfmaq_laneq_f32(t49, t44, vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0)), 0);
      f64 v37 = At<f64>((void*)t47, 0x0);
      u32 v38 = At<u32>((void*)t47, 0x8);
      v4f t51 = vmulq_laneq_f32(t42, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)), 0);
      v4f t52 = vfmaq_laneq_f32(t51, t43, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)), 1);
      f64 t53 = __builtin_bit_cast(f64, (u64)v38);
      u64 v39 = (u64)(s32)At<u32>((void*)t36, 0x8);
      u64 v40 = (u64)(s16)At<u16>((void*)t36, 0xC);
      u64 t54 = (u64)(v32 + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0xCu);
      v4f t55 = vfmaq_laneq_f32(t52, t44, vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0)), 0);
      v4f t56 = vaddq_f32(t45, t50);
      v4f t57 = vaddq_f32(t45, t55);
      f64 v41 = At<f64>((void*)t54, 0x0);
      u32 v42 = At<u32>((void*)t54, 0x8);
      At<f64>(frame, 0xF8) = vgetq_lane_f64(vreinterpretq_f64_f32(t56), 0);
      u64 v43 = At<u64>(frame, 0xF8);
      v4f t58 = vmulq_laneq_f32(t42, vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)), 0);
      v4f t59 = vfmaq_laneq_f32(t58, t43, vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)), 1);
      f64 t60 = __builtin_bit_cast(f64, (u64)v42);
      u64 v44 = At<u64>((void*)v19, 0x58);
      At<u64>(frame, 0xE0) = v43;
      u64 t61 = (u64)(v44 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)(u32)l12);
      v4f t62 = vfmaq_laneq_f32(t59, t44, vreinterpretq_f32_f64(vsetq_lane_f64(t60, vdupq_n_f64(0), 0)), 0);
      At<f32>((void*)l13, 0x8) = vgetq_lane_f32(t56, 2);
      v4f t63 = vextq_f32(t56, t56, 2);
      At<f64>(frame, 0x104) = vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0);
      u32 v45 = At<u32>(frame, 0x100);
      v4f t64 = vsetq_lane_f32(0.0f, t63, 1);
      At<u32>(frame, 0xE8) = v45;
      v4f t65 = vaddq_f32(t45, t62);
      v4f t66 = vuzp1q_f32(t57, t65);
      v4f t67 = vzip2q_f32(t57, t66);
      At<f64>(frame, 0x10C) = vgetq_lane_f64(vreinterpretq_f64_f32(t67), 0);
      v4f t68 = vextq_f32(t65, t65, 1);
      At<f64>(frame, 0x114) = vgetq_lane_f64(vreinterpretq_f64_f32(t68), 0);
      u64 v46 = At<u64>(frame, 0xF8);
      f64 v47 = At<f64>(frame, 0x104);
      u32 v48 = At<u32>((void*)t61, 0x10);
      u64 v49 = At<u64>((void*)t61, 0x0);
      u64 v50 = At<u64>((void*)t61, 0x8);
      f64 t69 = __builtin_bit_cast(f64, v46);
      At<u64>(frame, 0xEC) = v46;
      At<u64>(frame, 0x11C) = v49;
      At<u64>(frame, 0x124) = v50;
      At<u32>(frame, 0x12C) = v48;
      v4f t70 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t69, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t71 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t64), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t69, vdupq_n_f64(0), 0))), 1));
      v4f t72 = vextq_f32(t57, t57, 2);
      v4f t73 = vsetq_lane_f32(0.0f, t72, 1);
      v4f t74 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t73), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0))), 1));
      u64 v51 = At<u64>(frame, 0xE0);
      u64 v52 = At<u64>(frame, 0xE8);
      At<f64>(frame, 0xEC) = vgetq_lane_f64(vreinterpretq_f64_f32(t70), 0);
      v4f t75 = vmaxq_f32(t71, t74);
      v4f t76 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))), t74);
      At<f64>(frame, 0xE0) = vgetq_lane_f64(vreinterpretq_f64_f32(t76), 0);
      u32 t77 = __builtin_bit_cast(u32, vgetq_lane_f32(t75, 2));
      At<f32>((void*)t30, 0x0) = vgetq_lane_f32(t76, 2);
      f64 v53 = At<f64>(frame, 0x110);
      v4f t78 = vcombine_f32(vget_low_f32(vmaxq_f32(t70, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      f64 t79 = __builtin_bit_cast(f64, (u64)t77);
      u32 v54 = At<u32>(frame, 0xB4);
      v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t70), 1));
      v4f t81 = vextq_f32(t65, t65, 2);
      v4f t82 = vsetq_lane_f32(0.0f, t81, 1);
      v4f t83 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t82), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0))), 1));
      u64 v55 = At<u64>(frame, 0xE0);
      u64 v56 = At<u64>(frame, 0xE8);
      At<f64>(frame, 0xEC) = vgetq_lane_f64(vreinterpretq_f64_f32(t78), 0);
      v4f t84 = vmaxq_f32(t80, t83);
      v4f t85 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), t83);
      f64 t86 = __builtin_bit_cast(f64, (u64)v54);
      u32 t87 = __builtin_bit_cast(u32, vgetq_lane_f32(t84, 2));
      At<f64>(frame, 0xE0) = vgetq_lane_f64(vreinterpretq_f64_f32(t85), 0);
      At<f32>((void*)t30, 0x0) = vgetq_lane_f32(t85, 2);
      f64 v57 = At<f64>(frame, 0xAC);
      f64 t88 = __builtin_bit_cast(f64, (u64)t87);
      v4f t89 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v57, vdupq_n_f64(0), 0))), 1));
      v4f t90 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t88, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t78), 1));
      u64 v58 = At<u64>(frame, 0xA0);
      u64 v59 = At<u64>(frame, 0xA8);
      v4f t91 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), t90));
      u64 v60 = At<u64>(frame, 0xE0);
      u64 v61 = At<u64>(frame, 0xE8);
      v4f t92 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), t89));
      v4f t93 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t92), vreinterpretq_u32_f32(t91)));
      v4f t94 = vsetq_lane_f32(0.0f, t93, 3);
      v4f t95 = vextq_f32(t94, t94, 2);
      v4f t96 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t95), vreinterpretq_u32_f32(t93)))), vdup_n_f32(0));
      v4f t97 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t96)), vget_low_u32(vreinterpretq_u32_f32(t96))), vdup_n_u32(0)));
      u32 t98 = __builtin_bit_cast(u32, vgetq_lane_f32(t97, 0));
      v4f m23;
      u64 m30;
      u64 m31;
      u64 m32;
      u64 m29;
      if (t98 == 0) {
       f32 t99 = vgetq_lane_f32(t56, 2);
       u64 t100 = (u64)(v46 >> 32);
       f32 t101 = vgetq_lane_f32(t57, 2);
       f32 t102 = vgetq_lane_f32(t65, 2);
       f32 t103 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)), 1);
       f32 t104 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)), 1);
       f32 t105 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v47)) - vgetq_lane_f32(t56, 0);
       f32 t106 = __builtin_bit_cast(f32, (u32)t100);
       f32 t107 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v53)) - vgetq_lane_f32(t56, 0);
       u64 v62 = At<u64>(frame, 0x20);
       u32 v63 = At<u32>(frame, 0x128);
       f32 t108 = t104 - t106;
       f32 t109 = t101 - t99;
       f32 t110 = t103 - t106;
       f32 t111 = t102 - t99;
       u32 v64 = At<u32>(frame, 0x12C);
       u32 v65 = At<u32>((void*)v62, 0x1C);
       u32 v66 = At<u32>((void*)v62, 0x20);
       u32 t112 = (u32)(v65 | v63);
       u32 v67 = At<u32>((void*)v62, 0x14);
       u32 v68 = At<u32>((void*)v62, 0x18);
       u32 t113 = (u32)(v66 | v64);
       u32 v69 = At<u32>(frame, 0x120);
       u32 v70 = At<u32>(frame, 0x11C);
       At<u32>(frame, 0xD0) = t113;
       f32 t114 = -(t110 * t109);
       f32 t115 = __builtin_elementwise_fma(t108, t111, t114);
       f32 t116 = -(t111 * t105);
       f32 t117 = __builtin_elementwise_fma(t109, t107, t116);
       f32 t118 = -(t107 * t108);
       f32 t119 = __builtin_elementwise_fma(t105, t110, t118);
       u64 v71 = At<u64>(frame, 0x28);
       u32 t120 = (u32)(((v67 != 0x450076D4u) ? v67 == 0x1344B4AAu : 1) ? v69 : v67);
       At<u32>(frame, 0xC0) = v70;
       At<u32>(frame, 0xC4) = t120;
       u64 v72 = At<u64>((void*)v71, 0x0);
       u32 v73 = At<u32>(frame, 0x124);
       u64 v74 = At<u64>(frame, 0x38);
       u32 t121 = (u32)((v68 == 0x1344B4AAu) ? v73 : v68);
       At<u32>(frame, 0xC8) = t121;
       At<u32>(frame, 0xCC) = t112;
       u64 v75 = At<u64>((void*)v72, 0x20);
       v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), l10, 0);
       v4f t123 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
       v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 1);
       v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
       v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), t122, 1);
       v4f t128 = vcombine_f32(vget_low_f32(vaddq_f32(t124, t126)), vdup_n_f32(0));
       v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), t127, 2);
       v4f t130 = vcombine_f32(vpadd_f32(vget_low_f32(t128), vget_low_f32(t128)), vdup_n_f32(0));
       v4f t131 = vcombine_f32(vrsqrte_f32(vget_low_f32(t130)), vdup_n_f32(0));
       v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
       v4f t133 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t132)), vdup_n_f32(0));
       v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
       v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
       v4f t136 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t135)), vdup_n_f32(0));
       v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
       v4f t138 = vmulxq_laneq_f32(t129, t137, 0);
       At<f64>(frame, 0xD4) = vgetq_lane_f64(vreinterpretq_f64_f32(t138), 0);
       At<f32>(frame, 0xDC) = vgetq_lane_f32(t138, 2);
       u64 r1 = ((u64 (*)(u64, u64, void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v75)(v71, v62, (frame + 0xC0), (frame + 0xD4), v74, vgetq_lane_f32(t138, 0), vgetq_lane_f32(t135, 0), vgetq_lane_f32(t129, 0), vgetq_lane_f32(t130, 0), vgetq_lane_f32(t134, 0), vgetq_lane_f32(t133, 0), t110, t108);
       if ((((u32)r1 >> 0) & 1) != 0) {
        u64 v76 = At<u64>(frame, 0x10);
        u64 v77 = At<u64>(frame, 0x18);
        u64 v78 = At<u64>(frame, 0x38);
        At<u32>(frame, 0x534) = 0x0;
        u64 r2 = Fn_Init262160((frame + 0xF8), v76, v77, v78, (frame + 0x534));
        u32 m10;
        if ((((u32)r2 >> 0) & 1) != 0) {
         u64 v79 = At<u64>(frame, 0x8);  // cold
         f32 v80 = At<f32>(frame, 0x534);  // cold
         f32 v81 = At<f32>((void*)v79, 0x0);  // cold
         u32 m6;  // cold
         if (v80 < v81) {  // cold
          goto tail0;  // cold
         }
         {
          f32 t139 = __builtin_fabsf(v80 - v81);  // cold
          f32 v82 = At<f32>(G_71013BEDB0, 0);  // cold
          if (t139 < v82) {  // cold
           goto tail0;  // cold
          }
          m6 = 0x0;  // cold
          goto tail1;  // cold
         }
         tail0:;
         {
          u64 v83 = At<u64>(frame, 0x8);  // cold
          At<f32>((void*)v83, 0x0) = v80;  // cold
          f32 v84 = At<f32>(frame, 0x4);  // cold
          f32 t140 = __builtin_fabsf(v80);  // cold
          u32 t141 = (u32)((!(t140 < v84)) ? 0x2u : 0x0u + 1);  // cold
          m6 = t141;  // cold
         }
         tail1:;
         m10 = m6;  // cold
        } else {
         m10 = 0x0;
        }
        u32 v85 = At<u32>(frame, 0x34);
        u32 t142 = (u32)(((v85 != 0x1u) ? m10 != 0x0u : 0) ? m10 : v85);
        At<u32>(frame, 0x34) = t142;
       }
       m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m30 = 0x48;
       m31 = 0x14;
       m32 = (u64)(u64)(frame + 0xF8);
       m29 = 0x0;
      } else {
       m23 = l10;
       m30 = l11;
       m31 = l12;
       m32 = l13;
       m29 = v50;
      }
      u64 v86 = (u64)(s32)At<u32>((void*)t34, 0x40);
      if ((s64)(u64)((u64)l15 + 0x1) < (s64)v86) {
       v4f nl10 = m23;
       u64 nl11 = m30;
       u64 nl12 = m31;
       u64 nl13 = m32;
       u64 nl14 = (u64)((u64)l14 + 0x10);
       u64 nl15 = (u64)((u64)l15 + 0x1);
       l10 = nl10;
       l11 = nl11;
       l12 = nl12;
       l13 = nl13;
       l14 = nl14;
       l15 = nl15;
       continue;
      } else {
       m40 = m23;
       m46 = m29;
       m47 = m30;
       m48 = m31;
       m49 = m32;
       break;
      }
     }
     m55 = m40;
     m61 = m46;
     m62 = m47;
     m63 = m48;
     m64 = m49;
     m67 = (u64)((u64)l14 + 0x10);
    }
    m73 = m55;
    m79 = m61;
    m80 = m62;
    m81 = m63;
    m82 = m64;
    m86 = m67;
   }
   m203 = (u64)t31;
   m168 = l1;
   m177 = m73;
   m194 = m79;
   m195 = m80;
   m196 = m81;
   m197 = m82;
   m201 = m86;
  } else {
   u64 t143 = (u64)(v20 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)(u32)l4);
   u32 v87 = At<u32>((void*)t143, 0x3C);
   u32 v88 = At<u32>((void*)t143, 0x40);
   u64 t144 = (u64)(s32)v88;
   u64 m163;
   v4f m135;
   v4f m145;
   u64 m161;
   if ((s32)v87 >= (s32)(u32)t144) {
    m163 = (u64)t31;
    m135 = l1;
    m145 = l2;
    m161 = l3;
   } else {
    u64 v89 = At<u64>(a3, 0x0);
    u64 v90 = At<u64>(a3, 0x8);
    u64 v91 = At<u64>(a3, 0x10);
    u64 v92 = At<u64>(a3, 0x18);
    u64 t145 = (u64)(s32)v87;
    u64 v93 = At<u64>(a3, 0x20);
    u64 v94 = At<u64>(a3, 0x28);
    u64 t146 = (u64)(v20 + (u64)(s64)(s32)(u32)t145 * (u64)(s64)(s32)(u32)l4);
    u64 t147 = (u64)(t144 - t145);
    v4f t148 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 3);
    u64 t149 = (u64)(t146 + 0x38ull);
    v4f t150 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 3);
    At<u64>(frame, 0x80) = v91;
    At<u64>(frame, 0x88) = v92;
    At<u64>(frame, 0x90) = v89;
    At<u64>(frame, 0x98) = v90;
    f32 v95 = At<f32>(frame, 0xB0);
    f32 v96 = At<f32>(frame, 0xB4);
    v4f t151 = vsetq_lane_f32(vgetq_lane_f32(t148, 1), l2, 3);
    f32 v97 = At<f32>(frame, 0xA0);
    f32 v98 = At<f32>(frame, 0xA4);
    f32 t152 = v95 - v98;
    v4f t153 = vsetq_lane_f32(vgetq_lane_f32(t150, 1), l2, 3);
    f32 t154 = v95 + v98;
    v4f t155 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 3);
    v4f t156 = vsetq_lane_f32(vgetq_lane_f32(t155, 1), l2, 3);
    At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t151), 0);
    At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t151), 1);
    At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t153), 0);
    At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t153), 1);
    f32 v99 = At<f32>(frame, 0xA8);
    f32 v100 = At<f32>(frame, 0xAC);
    f32 t157 = v100 - v97;
    f32 t158 = v100 + v97;
    f32 t159 = v96 - v99;
    f32 t160 = v96 + v99;
    At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t156), 0);
    At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t156), 1);
    f32 t161 = t158 * 0.5f;
    f32 t162 = t154 * 0.5f;
    f32 t163 = t157 * 0.5f;
    f32 t164 = t152 * 0.5f;
    f32 t165 = t159 * 0.5f;
    At<f32>(frame, 0x48) = t162;
    At<f32>(frame, 0x4C) = t161;
    f32 t166 = t160 * 0.5f;
    At<f32>(frame, 0x44) = t166;
    u64 m130;
    u64 m129;
    f32 l16 = 0.5f;
    v4f l17 = l1;
    u64 l18 = t149;
    u64 l19 = t145;
    u64 l20 = (u64)t31;
    u64 l21 = (u64)v87;
    u64 l22 = t147;
    for (;;) {
     u64 v101 = At<u64>((void*)l18, -0x38);
     u64 v102 = At<u64>((void*)l18, -0x30);
     u64 v103 = At<u64>((void*)l18, -0x28);
     u64 v104 = At<u64>((void*)l18, -0x20);
     u64 v105 = At<u64>(frame, 0x90);
     u64 v106 = At<u64>(frame, 0x98);
     v4f t167 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))), 0);
     u64 v107 = At<u64>((void*)l18, -0x18);
     u64 v108 = At<u64>((void*)l18, -0x10);
     v4f t168 = vfmaq_laneq_f32(t167, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))), 1);
     f32 v109 = At<f32>((void*)l18, 0x0);
     f32 v110 = At<f32>((void*)l18, -0x8);
     f32 v111 = At<f32>((void*)l18, -0x4);
     v4f t169 = vfmaq_laneq_f32(t168, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))), 2);
     u64 v112 = At<u64>(frame, 0x70);
     u64 v113 = At<u64>(frame, 0x78);
     v4f t170 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), t169);
     u64 v114 = At<u64>(frame, 0x80);
     u64 v115 = At<u64>(frame, 0x88);
     v4f t171 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 0);
     v4f t172 = vfmaq_laneq_f32(t171, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 1);
     v4f t173 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 0);
     v4f t174 = vfmaq_laneq_f32(t173, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 1);
     v4f t175 = vcombine_f32(vget_low_f32(vdupq_laneq_f32(t170, 1)), vdup_n_f32(0));
     v4f t176 = vextq_f32(t170, t170, 2);
     f32 t177 = __builtin_fabsf(vgetq_lane_f32(t170, 0));
     v4f t178 = vfmaq_laneq_f32(t172, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 2);
     u64 v116 = At<u64>(frame, 0x60);
     u64 v117 = At<u64>(frame, 0x68);
     v4f t179 = vfmaq_laneq_f32(t174, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 2);
     v4f t180 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), t178);
     u64 v118 = At<u64>(frame, 0x50);
     u64 v119 = At<u64>(frame, 0x58);
     f32 t181 = __builtin_fabsf(vgetq_lane_f32(t180, 0));
     v4f t182 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), t179);
     f32 v120 = At<f32>(frame, 0x4C);
     f32 t183 = vgetq_lane_f32(t170, 3);
     v4f t184 = vextq_f32(t182, t182, 2);
     f32 t185 = vgetq_lane_f32(t180, 3);
     f32 t186 = v120 - t183;
     f32 v121 = At<f32>(frame, 0x48);
     f32 t187 = vgetq_lane_f32(t182, 3);
     v4f t188 = vsetq_lane_f32(vgetq_lane_f32(t180, 0), t170, 1);
     f32 t189 = v121 - t185;
     f32 v122 = At<f32>(frame, 0x44);
     v4f t190 = vsetq_lane_f32(vgetq_lane_f32(t180, 1), t175, 1);
     v4f t191 = vsetq_lane_f32(vgetq_lane_f32(t180, 2), t176, 1);
     f32 t192 = v122 - t187;
     v4f t193 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t189, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t186, vdupq_n_f32(0), 0), 1);
     v4f t194 = vsetq_lane_f32(0.0f, t184, 1);
     v4f t195 = vcombine_f32(vzip2_f32(vget_low_f32(t182), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))))), vdup_n_f32(0));
     f32 t196 = vgetq_lane_f32(t180, 1);
     f32 t197 = vgetq_lane_f32(t182, 1);
     f32 t198 = __builtin_fabsf(t197);
     f32 t199 = vgetq_lane_f32(t180, 2);
     f32 t200 = __builtin_fabsf(t199);
     f32 t201 = vgetq_lane_f32(t182, 2);
     v4f t202 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t193)), vdup_n_f32(0));
     v4f t203 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t192, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t204 = vsetq_lane_f32(0.0f, t182, 1);
     v4f t205 = vcombine_f32(vmul_f32(vget_low_f32(t204), vget_low_f32(t203)), vdup_n_f32(0));
     v4f t206 = vcombine_f32(vget_low_f32(vaddq_f32(t205, t202)), vdup_n_f32(0));
     v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t190), vget_low_f32(t193)), vdup_n_f32(0));
     v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t193)), vdup_n_f32(0));
     f32 t209 = __builtin_fabsf(vgetq_lane_f32(t182, 0));
     v4f t210 = vcombine_f32(vpadd_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
     v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t195), vget_low_f32(t203)), vdup_n_f32(0));
     v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t203)), vdup_n_f32(0));
     f32 t213 = __builtin_fabsf(t196);
     v4f t214 = vcombine_f32(vget_low_f32(vaddq_f32(t212, t208)), vdup_n_f32(0));
     f32 t215 = t164 * t181;
     f32 t216 = __builtin_elementwise_fma(t163, t177, t215);
     v4f t217 = vcombine_f32(vget_low_f32(vaddq_f32(t211, t207)), vdup_n_f32(0));
     f32 t218 = __builtin_elementwise_fma(t165, t209, t216);
     v4f t219 = vcombine_f32(vpadd_f32(vget_low_f32(t217), vget_low_f32(t217)), vdup_n_f32(0));
     f32 t220 = __builtin_fabsf(vgetq_lane_f32(t210, 0));
     v4f t221 = vcombine_f32(vpadd_f32(vget_low_f32(t214), vget_low_f32(t214)), vdup_n_f32(0));
     f32 t222 = __builtin_fabsf(vgetq_lane_f32(t219, 0));
     f32 t223 = -(vgetq_lane_f32(t219, 0));
     f32 t224 = v110 + t218;
     f32 t225 = t224 + vgetq_lane_f32(l17, 0);
     f32 t226 = vgetq_lane_f32(t170, 1);
     f32 t227 = t164 * t213;
     f32 t228 = __builtin_fabsf(t226);
     f32 t229 = __builtin_elementwise_fma(t163, t228, t227);
     f32 t230 = __builtin_elementwise_fma(t165, t198, t229);
     f32 t231 = v111 + t230;
     f32 t232 = t231 + vgetq_lane_f32(l17, 0);
     f32 t233 = __builtin_fabsf(vgetq_lane_f32(t221, 0));
     f32 t234 = vgetq_lane_f32(t170, 2);
     f32 t235 = t164 * t200;
     f32 t236 = __builtin_fabsf(t234);
     f32 t237 = __builtin_elementwise_fma(t163, t236, t235);
     f32 t238 = __builtin_fabsf(t201);
     f32 t239 = __builtin_elementwise_fma(t165, t238, t237);
     f32 t240 = v109 + t239;
     f32 t241 = t240 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
     f32 t242 = v111 * t228;
     f32 t243 = __builtin_elementwise_fma(v110, t177, t242);
     f32 t244 = t226 * vgetq_lane_f32(t219, 0);
     f32 t245 = __builtin_elementwise_fma(vgetq_lane_f32(t210, 0), vgetq_lane_f32(t170, 0), t244);
     f32 t246 = __builtin_elementwise_fma(v109, t236, t243);
     f32 t247 = __builtin_elementwise_fma(vgetq_lane_f32(t221, 0), t234, t245);
     f32 t248 = t163 + t246;
     f32 t249 = __builtin_fabsf(t247);
     f32 t250 = t248 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
     f32 t251 = v111 * t213;
     f32 t252 = __builtin_elementwise_fma(v110, t181, t251);
     f32 t253 = t196 * vgetq_lane_f32(t219, 0);
     f32 t254 = __builtin_elementwise_fma(vgetq_lane_f32(t210, 0), vgetq_lane_f32(t180, 0), t253);
     f32 t255 = __builtin_elementwise_fma(v109, t200, t252);
     f32 t256 = __builtin_elementwise_fma(vgetq_lane_f32(t221, 0), t199, t254);
     f32 t257 = t164 + t255;
     f32 t258 = __builtin_fabsf(t256);
     f32 t259 = t257 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
     f32 t260 = v111 * t198;
     f32 t261 = __builtin_elementwise_fma(v110, t209, t260);
     f32 t262 = t197 * vgetq_lane_f32(t219, 0);
     f32 t263 = __builtin_elementwise_fma(vgetq_lane_f32(t210, 0), vgetq_lane_f32(t182, 0), t262);
     f32 t264 = __builtin_elementwise_fma(v109, t238, t261);
     f32 t265 = __builtin_elementwise_fma(vgetq_lane_f32(t221, 0), t201, t263);
     f32 t266 = t165 + t264;
     f32 t267 = __builtin_fabsf(t265);
     f32 t268 = t266 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
     f32 t269 = v109 * t228;
     f32 t270 = __builtin_elementwise_fma(v111, t236, t269);
     f32 t271 = t165 * t181;
     f32 t272 = __builtin_elementwise_fma(t164, t209, t271);
     f32 t273 = t270 + t272;
     f32 t274 = -(vgetq_lane_f32(t219, 0) * t234);
     f32 t275 = __builtin_elementwise_fma(vgetq_lane_f32(t221, 0), t226, t274);
     f32 t276 = t273 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
     f32 t277 = __builtin_fabsf(t275);
     f32 t278 = v109 * t213;
     f32 t279 = __builtin_elementwise_fma(v111, t200, t278);
     f32 t280 = t165 * t177;
     f32 t281 = __builtin_elementwise_fma(t163, t209, t280);
     f32 t282 = t279 + t281;
     f32 t283 = t199 * t223;
     f32 t284 = __builtin_elementwise_fma(vgetq_lane_f32(t221, 0), t196, t283);
     f32 t285 = t201 * t223;
     f32 t286 = __builtin_elementwise_fma(vgetq_lane_f32(t221, 0), t197, t285);
     f32 t287 = t282 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
     f32 t288 = __builtin_fabsf(t284);
     f32 t289 = __builtin_fabsf(t286);
     f32 t290 = v109 * t198;
     f32 t291 = __builtin_elementwise_fma(v111, t238, t290);
     f32 t292 = t164 * t177;
     f32 t293 = __builtin_elementwise_fma(t163, t181, t292);
     f32 t294 = t291 + t293;
     f32 t295 = t294 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
     f32 t296 = v109 * t177;
     f32 t297 = __builtin_elementwise_fma(v110, t236, t296);
     f32 t298 = -(vgetq_lane_f32(t221, 0) * vgetq_lane_f32(t170, 0));
     f32 t299 = __builtin_elementwise_fma(vgetq_lane_f32(t210, 0), t234, t298);
     f32 t300 = t165 * t213;
     f32 t301 = __builtin_elementwise_fma(t164, t198, t300);
     f32 t302 = -(vgetq_lane_f32(t221, 0));
     f32 t303 = t297 + t301;
     f32 t304 = __builtin_fabsf(t299);
     f32 t305 = t165 * t228;
     f32 t306 = __builtin_elementwise_fma(t163, t198, t305);
     f32 t307 = t303 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
     f32 t308 = v109 * t181;
     f32 t309 = __builtin_elementwise_fma(v110, t200, t308);
     f32 t310 = vgetq_lane_f32(t180, 0) * t302;
     f32 t311 = __builtin_elementwise_fma(vgetq_lane_f32(t210, 0), t199, t310);
     f32 t312 = vgetq_lane_f32(t182, 0) * t302;
     f32 t313 = __builtin_elementwise_fma(vgetq_lane_f32(t210, 0), t201, t312);
     f32 t314 = t309 + t306;
     f32 t315 = __builtin_fabsf(t311);
     f32 t316 = __builtin_fabsf(t313);
     f32 t317 = t314 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
     f32 t318 = v109 * t209;
     f32 t319 = __builtin_elementwise_fma(v110, t238, t318);
     f32 t320 = t164 * t228;
     f32 t321 = __builtin_elementwise_fma(t163, t213, t320);
     f32 t322 = t319 + t321;
     f32 t323 = t165 * t200;
     f32 t324 = __builtin_elementwise_fma(t164, t238, t323);
     f32 t325 = t322 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
     f32 t326 = v111 * t177;
     f32 t327 = __builtin_elementwise_fma(v110, t228, t326);
     f32 t328 = -(vgetq_lane_f32(t210, 0) * t226);
     f32 t329 = __builtin_elementwise_fma(vgetq_lane_f32(t219, 0), vgetq_lane_f32(t170, 0), t328);
     f32 t330 = t327 + t324;
     f32 t331 = __builtin_fabsf(t329);
     f32 t332 = t330 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
     f32 m97;
     u64 m101;
     u64 m102;
     if (((((((((((((!(t220 > t225)) ? !(t222 > t232) : 0) ? !(t233 > t241) : 0) ? !(t249 > t250) : 0) ? !(t258 > t259) : 0) ? !(t267 > t268) : 0) ? !(t277 > t276) : 0) ? !(t288 > t287) : 0) ? !(t289 > t295) : 0) ? !(t304 > t307) : 0) ? !(t315 > t317) : 0) ? !(t316 > t325) : 0) ? t331 > t332 : 1) {
      m97 = t332;
      m101 = l19;
      m102 = l20;
     } else {
      f32 t333 = v111 * t181;
      f32 t334 = __builtin_elementwise_fma(v110, t213, t333);
      f32 t335 = t165 * t236;
      f32 t336 = __builtin_elementwise_fma(t163, t238, t335);
      f32 t337 = -(vgetq_lane_f32(t210, 0));
      f32 t338 = t196 * t337;
      f32 t339 = __builtin_elementwise_fma(vgetq_lane_f32(t219, 0), vgetq_lane_f32(t180, 0), t338);
      f32 t340 = t334 + t336;
      f32 t341 = __builtin_fabsf(t339);
      f32 t342 = t340 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
      f32 m92;
      u64 m95;
      u64 m96;
      if (t341 > t342) {
       m92 = t342;
       m95 = l19;
       m96 = l20;
      } else {
       f32 t343 = v111 * t209;
       f32 t344 = __builtin_elementwise_fma(v110, t198, t343);
       f32 t345 = t164 * t236;
       f32 t346 = __builtin_elementwise_fma(t163, t200, t345);
       f32 t347 = t197 * t337;
       f32 t348 = __builtin_elementwise_fma(vgetq_lane_f32(t219, 0), vgetq_lane_f32(t182, 0), t347);
       f32 t349 = t344 + t346;
       f32 t350 = __builtin_fabsf(t348);
       f32 t351 = t349 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0)));
       u64 m90;
       u64 m91;
       if (t350 > t351) {
        m90 = l19;
        m91 = l20;
       } else {
        u64 t352 = (u64)((frame + 0x134)) + ((u64)(s32)(u32)l20 << 2);
        At<u32>((void*)t352, 0x0) = (u32)l21;
        u32 v123 = At<u32>(frame, 0x130);
        u32 t353 = (u32)(v123 + 0x1u);
        At<u32>(frame, 0x130) = t353;
        m90 = (u64)v123;
        m91 = (u64)t353;
       }
       m92 = t351;
       m95 = m90;
       m96 = m91;
      }
      m97 = m92;
      m101 = m95;
      m102 = m96;
     }
     u32 t354 = (u32)((u32)l21 + 0x1u);
     u64 t355 = (u64)(l22 - 0x1ull);
     if (l22 != 0x1ull) {
      f32 nl16 = m97;
      v4f nl17 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0), vdupq_n_f64(0), 0));
      u64 nl18 = (u64)((u64)l18 + 0x48);
      u64 nl19 = m101;
      u64 nl20 = m102;
      u64 nl21 = (u64)t354;
      u64 nl22 = t355;
      l16 = nl16;
      l17 = nl17;
      l18 = nl18;
      l19 = nl19;
      l20 = nl20;
      l21 = nl21;
      l22 = nl22;
      continue;
     } else {
      m130 = m102;
      m129 = m101;
      break;
     }
    }
    m163 = m130;
    m135 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(l17), 0), vdupq_n_f64(0), 0));
    m145 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m161 = m129;
   }
   m203 = m163;
   m168 = m135;
   m177 = m145;
   m194 = m161;
   m195 = l4;
   m196 = l5;
   m197 = l6;
   m201 = l7;
  }
  if ((u32)m203 != 0) {
   v4f nl1 = m168;
   v4f nl2 = m177;
   u64 nl3 = m194;
   u64 nl4 = m195;
   u64 nl5 = m196;
   u64 nl6 = m197;
   u64 nl7 = m201;
   u64 nl8 = m203;
   l1 = nl1;
   l2 = nl2;
   l3 = nl3;
   l4 = nl4;
   l5 = nl5;
   l6 = nl6;
   l7 = nl7;
   l8 = nl8;
   continue;
  } else {
   break;
  }
 }
 u32 v124 = At<u32>(frame, 0x34);
 return v124;
}
