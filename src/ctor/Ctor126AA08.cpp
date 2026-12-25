// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern u8 G_71013BE640[] __asm__("g_71013BE640");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern const f64 G_71013BF300 __asm__("g_71013BF300");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_710017316C(void*, u64, u64, u64) __asm__("Fn_710017316C");
void Fn_7100763CA0(u64, void*, u64, u64, u64, void*, f32, f32, f32) __asm__("Fn_7100763CA0");
Pair2 Fn_Init7D74D4(void*, void*) __asm__("_Z10Init7D74D4P9Obj7D74D4m");
u64 Fn_InitCDB5DC(void*, void*) __asm__("_Z10InitCDB5DCP9ObjCDB5DCPh");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj126AA08 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x1A4];
 f32 mUnk1DC;  // 0x1DC
 f32 mUnk1E0;  // 0x1E0
 f32 mUnk1E4;  // 0x1E4
};

struct Ret126AA08 {
 u8 mPad0[0x18];
};

Ret126AA08 Init126AA08(Obj126AA08* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5);

// 0x710126AA08
Ret126AA08 Init126AA08(Obj126AA08* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5) {
 alignas(4) u8 locC[0x6C];
 alignas(8) u8 loc78[0x118];
 Ret126AA08 ret;
 u64 v0 = self->mUnk20;
 At<void*>(locC, 0x1C) = &ret;
 At<u32>(locC, 0x3C) = 0x0;
 At<u32>(locC, 0x40) = 0x0;
 u64 v1 = At<u64>((void*)v0, 0x90);
 At<u64>(locC, 0x24) = 0x0;
 At<u64>(locC, 0x2C) = 0x0;
 u32 t0 = (u32)((u32)a5 & 0xFFu);
 At<u32>(locC, 0x0) = (u32)a3;
 At<u32>(locC, 0x4) = (u32)a4;
 At<void*>(locC, 0x5C) = (u8*)self + 0x80;
 At<void*>(locC, 0x64) = (u8*)a1 + 0x6F02B8;
 At<u64>(locC, 0x44) = 0x0;
 At<u64>(locC, 0x4C) = 0x0;
 u32 m60;
 f32 m56;
 f32 m55;
 u64 m57;
 v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
 f32 l1 = 0.0f;
 f32 l2 = 0.0f;
 u64 l3 = (u64)(u64)self;
 u64 l4 = 0x0;
 for (;;) {
  u32 v2 = At<u32>((void*)v1, 0x0);
  u32 t1 = (u32)(0x3039u + v2 * 0x41C64E6Du);
  f32 v3 = self->mUnk1DC;
  f32 t2 = v3 + v3;
  u32 t3 = (u32)(0x3039u + t1 * 0x41C64E6Du);
  u32 t4 = (u32)(t1 & 0xFFFFFFFu);
  At<u32>((void*)v1, 0x0) = t1;
  f32 v4 = self->mUnk1E4;
  f32 t5 = (f32)(u32)t4;
  u32 t6 = (u32)(t3 & 0xFFFFFFFu);
  f32 t7 = (f32)(u32)t6;
  u32 t8 = (u32)(0x3039u + t3 * 0x41C64E6Du);
  u32 t9 = (u32)(t8 & 0xFFFFFFFu);
  f32 t10 = (f32)(u32)t9;
  f32 t11 = t5 * 3.725290298461914e-09f;
  f32 t12 = t7 * 3.725290298461914e-09f;
  f32 t13 = t10 * 3.725290298461914e-09f;
  f32 t14 = __builtin_elementwise_fma(t11, t2, -(v3));
  f32 t15 = v4 + v4;
  f32 v5 = At<f32>(a2, 0x0);
  f32 t16 = __builtin_elementwise_fma(t12, t15, -(v4));
  f32 v6 = At<f32>(a2, 0x20);
  At<u32>((void*)v1, 0x0) = t3;
  f32 v7 = self->mUnk1E0;
  f32 t17 = v5 * t14;
  f32 t18 = v6 * t14;
  f32 t19 = v7 + v7;
  f32 t20 = __builtin_elementwise_fma(t13, t19, -(v7));
  f32 v8 = At<f32>(a2, 0x8);
  f32 v9 = At<f32>(a2, 0x28);
  At<u32>((void*)v1, 0x0) = t8;
  f32 v10 = At<f32>(a2, 0x4);
  f32 t21 = v8 * t16;
  f32 t22 = v9 * t16;
  f32 v11 = At<f32>(a2, 0x24);
  f32 t23 = t20 * v10;
  f32 t24 = t20 * v11;
  f32 t25 = t17 + t21;
  f32 t26 = t18 + t22;
  f32 v12 = At<f32>(a2, 0xC);
  f32 v13 = At<f32>(a2, 0x1C);
  f32 t27 = t25 + t23;
  f32 v14 = At<f32>(a2, 0x2C);
  f32 t28 = t26 + t24;
  f32 t29 = v13 + 0.0f;
  f32 t30 = t27 + v12;
  f32 t31 = t28 + v14;
  At<f32>(loc78, 0x64) = t30;
  At<f32>(loc78, 0x68) = t29;
  At<f32>(loc78, 0x6C) = t31;
  u32 m52;
  f32 m48;
  f32 m49;
  u64 m50;
  if (t0 != 0x1u) {
   goto tail0;
  }
  {
   u64 r0 = Fn_InitCDB5DC(self, (loc78 + 0x64));
   if ((((u32)r0 >> 0) & 1) == 0) {
    goto tail1;
   } else {
    goto tail0;
   }
   tail1:;
   {
   }
   m52 = 0x0;
   m48 = l1;
   m49 = l2;
   m50 = r0;
   goto tail3;
  }
  tail0:;
  {
   Pair2 p1 = Fn_Init7D74D4(a1, (loc78 + 0x64));
   u64 r1 = p1.x;
   u64 y1 = p1.y;
   u32 m45;
   f32 m41;
   f32 m42;
   u64 m37;
   u64 m43;
   if ((((u32)r1 >> 0) & 1) != 0) {
    m37 = r1;
    goto tail4;
   }
   {
    f32 v15 = At<f32>(a2, 0xC);
    f32 t32 = t27 + v15;
    f32 v16 = At<f32>(a2, 0x1C);
    f32 v17 = At<f32>(a2, 0x2C);
    f32 v18 = self->mUnk1E0;
    f32 t33 = t28 + v17;
    f32 t34 = v16 + 0.0f;
    f32 t35 = v18 * 0.0f;
    f32 t36 = t34 + v18;
    f32 t37 = v18 + v18;
    f32 t38 = t32 + t35;
    f32 t39 = t33 + t35;
    f32 t40 = t37 * 0.0f;
    f32 t41 = t36 - t37;
    At<f32>(loc78, 0x30) = t38;
    At<f32>(loc78, 0x34) = t36;
    f32 t42 = t38 + t40;
    f32 t43 = t40 + t39;
    f32 t44 = t42 - t38;
    At<f32>(loc78, 0x38) = t39;
    At<f32>(loc78, 0x3C) = t42;
    At<f32>(loc78, 0x40) = t41;
    At<f32>(loc78, 0x44) = t43;
    f32 t45 = t41 - t36;
    f32 t46 = t43 - t39;
    u32 t47 = __builtin_bit_cast(u32, t44);
    At<f32>(loc78, 0x48) = t44;
    At<f32>(loc78, 0x4C) = t45;
    At<f32>(loc78, 0x50) = t46;
    f32 m12;
    v4f m14;
    f32 m13;
    f32 m15;
    if ((u32)(0x7F800000u & (u32)~t47) == 0) {
     goto tail5;
    }
    {
     u32 t48 = __builtin_bit_cast(u32, t45);
     f32 m6;
     v4f m8;
     f32 m7;
     f32 m9;
     if ((u32)(0x7F800000u & (u32)~t48) == 0) {
      goto tail6;
     }
     {
      u32 t49 = __builtin_bit_cast(u32, t46);
      u32 t50 = (u32)(t49 & 0x7F800000u);
      if (t50 == 0x7F800000u) {
       goto tail6;
      }
      f32 t51 = t45 * t45;
      f32 t52 = __builtin_elementwise_fma(t44, t44, t51);
      f32 v19 = G_71013BE960;
      f32 t53 = __builtin_elementwise_fma(t46, t46, t52);
      f32 m1;
      v4f m3;
      f32 m2;
      f32 m4;
      if (!(t53 >= v19)) {
       m1 = t45;
       m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m2 = 0.0f;
       m4 = 0.0f;
      } else {
       f64 v20 = At<f64>(loc78, 0x48);
       v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       f64 t55 = __builtin_bit_cast(f64, (u64)t49);
       f32 t56 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 1);
       v4f t57 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0))), 1));
       v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t58, t54)), vdup_n_f32(0));
       v4f t60 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
       v4f t61 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t60)), vdup_n_f32(0));
       v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t61)), vdup_n_f32(0));
       v4f t63 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t60, t62)), vdup_n_f32(0));
       v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t63)), vdup_n_f32(0));
       v4f t65 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t64)), vdup_n_f32(0));
       v4f t66 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t60, t65)), vdup_n_f32(0));
       v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t66)), vdup_n_f32(0));
       v4f t68 = vmulxq_laneq_f32(t57, t67, 0);
       f32 t69 = vgetq_lane_f32(t68, 2);
       f32 t70 = vgetq_lane_f32(t68, 1);
       m1 = t56;
       m3 = t68;
       m2 = t70;
       m4 = t69;
      }
      m6 = m1;
      m8 = m3;
      m7 = m2;
      m9 = m4;
      goto tail7;
     }
     tail6:;
     {
      goto tail5;
     }
     tail7:;
     m12 = m6;
     m14 = m8;
     m13 = m7;
     m15 = m9;
     goto tail8;
    }
    tail5:;
    {
     m12 = t45;
     m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m13 = 0.0f;
     m15 = 0.0f;
    }
    tail8:;
    f32 t71 = t44 * t44;
    f32 t72 = __builtin_elementwise_fma(m12, m12, t71);
    At<f32>(loc78, 0x54) = vgetq_lane_f32(m14, 0);
    At<f32>(loc78, 0x58) = m13;
    At<f32>(loc78, 0x5C) = m15;
    f32 t73 = __builtin_elementwise_fma(t46, t46, t72);
    f32 m17;
    if (!(t73 > 0.0f)) {
     m17 = 0.0f;
    } else {
     v4f t74 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
     f64 v21 = At<f64>(G_71013BF2E0, 0);
     v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), t74, 0);
     v4f t76 = vcombine_f32(vget_low_f32(vmaxq_f32(t75, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t77 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t76)), vdup_n_f32(0));
     v4f t78 = vcombine_f32(vget_low_f32(vmulq_f32(t77, t77)), vdup_n_f32(0));
     v4f t79 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t76, t78)), vdup_n_f32(0));
     v4f t80 = vcombine_f32(vget_low_f32(vmulq_f32(t77, t79)), vdup_n_f32(0));
     v4f t81 = vcombine_f32(vget_low_f32(vmulq_f32(t80, t80)), vdup_n_f32(0));
     v4f t82 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t76, t81)), vdup_n_f32(0));
     v4f t83 = vcombine_f32(vget_low_f32(vmulq_f32(t80, t82)), vdup_n_f32(0));
     f32 t84 = t73 * vgetq_lane_f32(t83, 0);
     m17 = t84;
    }
    At<f32>(loc78, 0x60) = m17;
    u64 v22 = At<u64>(G_71013BFA88, 0);
    u32 v23 = At<u32>(G_71013CB294, 0);
    At<u64>(loc78, 0x28) = 0x0;
    At<u64>(loc78, 0x10) = v22;
    u64 v24 = At<u64>(locC, 0x64);
    At<u32>(loc78, 0x1C) = v23;
    At<u32>(loc78, 0x20) = v23;
    At<u32>(loc78, 0x24) = v23;
    At<u64>(loc78, 0x0) = 0xFFFFFFFF00000000;
    At<u64>(loc78, 0x8) = 0xFFFFFFFF;
    u32 v25 = At<u32>(G_71013BFA88, 0x8);
    u64 v26 = At<u64>((void*)v24, 0x0);
    At<u32>(loc78, 0x18) = v25;
    u64 m25;
    if (v26 == 0) {
     Fn_710017316C(a1, y1, JUNK_X(2), 0xFFFFFFFF);
     u64 v27 = At<u64>(locC, 0x64);
     u64 v28 = At<u64>((void*)v27, 0x0);
     m25 = v28;
    } else {
     m25 = v26;
    }
    u64 v29 = At<u64>(locC, 0x5C);
    Fn_7100763CA0(m25, (loc78 + 0x30), v29, 0xFFFFFFFF, 0x1, (loc78 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
    u64 xj3_0 = JUNK_X(0);
    if ((u32)xj3_0 == 0) {
     m37 = xj3_0;
     goto tail4;
    }
    f32 m32;
    f32 m31;
    f32 m30;
    if ((u32)xj3_0 != 0x2u) {
     m32 = t36;
     m31 = t38;
     m30 = t39;
    } else {
     f32 v30 = At<f32>(loc78, 0xC);
     f32 v31 = At<f32>(loc78, 0x5C);
     f32 v32 = At<f32>(G_71013BE640, 0);
     f32 t85 = v30 + v32;
     f32 v33 = At<f32>(loc78, 0x54);
     f32 v34 = At<f32>(loc78, 0x58);
     f32 t86 = v33 * t85;
     f32 t87 = t85 * v34;
     f32 t88 = t85 * v31;
     f32 t89 = t38 + t86;
     f32 t90 = t36 + t87;
     f32 t91 = t39 + t88;
     m32 = t90;
     m31 = t89;
     m30 = t91;
    }
    f32 v35 = At<f32>(loc78, 0x10);
    f32 v36 = At<f32>(loc78, 0x14);
    f32 v37 = At<f32>(loc78, 0x18);
    At<u64>(locC, 0x24) = (u64)__builtin_bit_cast(u32, v36);
    At<u64>(locC, 0x2C) = 0x0;
    At<u64>(locC, 0x44) = (u64)__builtin_bit_cast(u32, v35);
    At<u64>(locC, 0x4C) = 0x0;
    f32 t92 = -1.0f - v36;
    f32 t93 = (t92 >= 0.0f) ? -1.0f : v36;
    f32 t94 = t93 + -1.0f;
    f32 t95 = (t94 >= 0.0f) ? 1.0f : t93;
    f32 r4 = Fn_acosf(t95);
    u64 xj4_0 = JUNK_X(0);
    At<f32>(locC, 0x3C) = m31;
    At<f32>(locC, 0x40) = m30;
    f32 v38 = G_71013BE4D4;
    u64 v39 = self->mUnk30;
    f32 t96 = r4 * v38;
    f32 v40 = At<f32>((void*)v39, 0x8C);
    u32 t97 = (u32)((!(t96 > v40)) ? 1 : 0);
    m45 = t97;
    m41 = m32;
    m42 = v37;
    m43 = xj4_0;
    goto tail9;
   }
   tail4:;
   {
    m45 = 0x0;
    m41 = l1;
    m42 = l2;
    m43 = m37;
   }
   tail9:;
   m52 = m45;
   m48 = m41;
   m49 = m42;
   m50 = m43;
  }
  tail3:;
  if ((u32)l4 > 0x3u) {
   m60 = m52;
   m56 = m49;
   m55 = m48;
   m57 = m50;
   break;
  } else {
   u32 t98 = (u32)((u32)l4 + 0x1u);
   if (m52 == 0) {
    f32 nl1 = m48;
    f32 nl2 = m49;
    u64 nl3 = m50;
    u64 nl4 = (u64)t98;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    continue;
   } else {
    m60 = m52;
    m56 = m49;
    m55 = m48;
    m57 = m50;
    break;
   }
  }
 }
 u64 m208;
 if (m60 == 0) {
  u64 v41 = At<u64>(locC, 0x1C);
  At<u8>((void*)v41, 0x30) = 0x0;
  m208 = m57;
 } else {
  u32 v42 = At<u32>(locC, 0x0);
  f32 m75;
  v4f m77;
  v4f m80;
  f32 m76;
  f32 m79;
  if (v42 == 0x2u) {
   u64 v43 = At<u64>(locC, 0x44);
   u64 v44 = At<u64>(locC, 0x4C);
   f32 t99 = __builtin_bit_cast(f32, (u32)v43) + 0.0f;
   u32 t100 = __builtin_bit_cast(u32, t99);
   f32 m69;
   v4f m72;
   f32 m71;
   if ((u32)(0x7F800000u & (u32)~t100) == 0) {
    goto tail11;
   }
   {
    u64 v45 = At<u64>(locC, 0x24);
    u64 v46 = At<u64>(locC, 0x2C);
    f32 t101 = __builtin_bit_cast(f32, (u32)v45) + 1.0f;
    u32 t102 = __builtin_bit_cast(u32, t101);
    if ((u32)(0x7F800000u & (u32)~t102) == 0) {
     goto tail11;
    }
    f32 t103 = m56 + 0.0f;
    u32 t104 = __builtin_bit_cast(u32, t103);
    if ((u32)(0x7F800000u & (u32)~t104) == 0) {
     goto tail11;
    }
    f32 t105 = t101 * t101;
    f32 t106 = __builtin_elementwise_fma(t99, t99, t105);
    f32 v47 = G_71013BE960;
    f32 t107 = __builtin_elementwise_fma(t103, t103, t106);
    f32 m61;
    v4f m66;
    f32 m63;
    if (!(t107 >= v47)) {
     m61 = 0.0f;
     m66 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m63 = 0.0f;
    } else {
     v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 1);
     f64 t109 = __builtin_bit_cast(f64, (u64)t104);
     v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t108, t108)), vdup_n_f32(0));
     v4f t111 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t109, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t108), 1));
     v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t109, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t109, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t113 = vcombine_f32(vget_low_f32(vaddq_f32(t112, t110)), vdup_n_f32(0));
     v4f t114 = vcombine_f32(vpadd_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
     v4f t115 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t114)), vdup_n_f32(0));
     v4f t116 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t115)), vdup_n_f32(0));
     v4f t117 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t114, t116)), vdup_n_f32(0));
     v4f t118 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t117)), vdup_n_f32(0));
     v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t118)), vdup_n_f32(0));
     v4f t120 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t114, t119)), vdup_n_f32(0));
     v4f t121 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t120)), vdup_n_f32(0));
     v4f t122 = vmulxq_laneq_f32(t111, t121, 0);
     f32 t123 = vgetq_lane_f32(t122, 2);
     f32 t124 = vgetq_lane_f32(t122, 1);
     m61 = t124;
     m66 = t122;
     m63 = t123;
    }
    m69 = m61;
    m72 = m66;
    m71 = m63;
    goto tail13;
   }
   tail11:;
   {
    m69 = 0.0f;
    m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m71 = 0.0f;
   }
   tail13:;
   m75 = m69;
   m77 = m72;
   m76 = m71;
   goto tail10;
  }
  {
   if (!(v42 != 0x1u)) {
    u64 v49 = At<u64>(locC, 0x44);
    u64 v50 = At<u64>(locC, 0x4C);
    u64 v51 = At<u64>(locC, 0x24);
    u64 v52 = At<u64>(locC, 0x2C);
    m75 = __builtin_bit_cast(f32, (u32)v51);
    m77 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50)));
    m76 = m56;
    goto tail10;
   }
   f64 v48 = G_71013BF300;
   m80 = vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0));
   m79 = 0.0f;
   goto tail14;
  }
  tail10:;
  {
   v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m75, vdupq_n_f32(0), 0), 0), m77, 1);
   m80 = t125;
   m79 = m76;
  }
  tail14:;
  f32 t126 = vgetq_lane_f32(m80, 1);
  u32 v53 = At<u32>(locC, 0x4);
  f32 t127 = -(vgetq_lane_f32(m80, 0));
  f32 t128 = m79 * -0.0f;
  f32 t129 = -0.0f * vgetq_lane_f32(m80, 1);
  u32 t130 = (u32)(v53 & 0xFFu);
  f32 t131 = t126 + t128;
  f32 t132 = __builtin_elementwise_fma(m79, 0.0f, -(vgetq_lane_f32(m80, 0)));
  f32 t133 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(m80, 0), t129);
  u32 t134 = __builtin_bit_cast(u32, t131);
  u32 t135 = (u32)(t134 & 0x7F800000u);
  v4f t136 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 1);
  f32 m170;
  f32 m169;
  f32 m168;
  u64 m201;
  v4f m162;
  v4f m185;
  v4f m171;
  v4f m195;
  f32 m161;
  f32 m184;
  f32 m166;
  f32 m190;
  f32 m192;
  f32 m167;
  f32 m191;
  v4f m189;
  f32 m193;
  u64 m174;
  u64 m198;
  u64 m160;
  v4f m147;
  v4f m154;
  f32 m146;
  f32 m151;
  f32 m152;
  u64 m157;
  if (t130 != 0x1u) {
   f32 m89;
   f32 m87;
   v4f m88;
   if (t135 == 0x7F800000u) {
    goto tail16;
   }
   {
    u32 t137 = __builtin_bit_cast(u32, t132);
    if ((u32)(0x7F800000u & (u32)~t137) == 0) {
     goto tail16;
    }
    u32 t138 = __builtin_bit_cast(u32, t133);
    if ((u32)(0x7F800000u & (u32)~t138) == 0) {
     goto tail16;
    }
    f32 t139 = t132 * t132;
    f32 t140 = __builtin_elementwise_fma(t131, t131, t139);
    f32 t141 = __builtin_elementwise_fma(t133, t133, t140);
    f32 v54 = G_71013BE960;
    f32 m84;
    f32 m82;
    v4f m83;
    if (!(t141 >= v54)) {
     m84 = 0.0f;
     m82 = 0.0f;
     m83 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
     f64 t142 = __builtin_bit_cast(f64, (u64)t138);
     v4f t143 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t136)), vdup_n_f32(0));
     v4f t144 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t142, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t136), 1));
     v4f t145 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t142, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t142, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t146 = vcombine_f32(vget_low_f32(vaddq_f32(t145, t143)), vdup_n_f32(0));
     v4f t147 = vcombine_f32(vpadd_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
     v4f t148 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t147)), vdup_n_f32(0));
     v4f t149 = vcombine_f32(vget_low_f32(vmulq_f32(t148, t148)), vdup_n_f32(0));
     v4f t150 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t147, t149)), vdup_n_f32(0));
     v4f t151 = vcombine_f32(vget_low_f32(vmulq_f32(t148, t150)), vdup_n_f32(0));
     v4f t152 = vcombine_f32(vget_low_f32(vmulq_f32(t151, t151)), vdup_n_f32(0));
     v4f t153 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t147, t152)), vdup_n_f32(0));
     v4f t154 = vcombine_f32(vget_low_f32(vmulq_f32(t151, t153)), vdup_n_f32(0));
     v4f t155 = vmulxq_laneq_f32(t144, t154, 0);
     f32 t156 = vgetq_lane_f32(t155, 2);
     f32 t157 = vgetq_lane_f32(t155, 1);
     m84 = t156;
     m82 = t157;
     m83 = t155;
    }
    m89 = m84;
    m87 = m82;
    m88 = m83;
    goto tail18;
   }
   tail16:;
   {
    m89 = 0.0f;
    m87 = 0.0f;
    m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   }
   tail18:;
   f32 t158 = -(t126 * m89);
   f32 t159 = __builtin_elementwise_fma(m87, m79, t158);
   u32 t160 = __builtin_bit_cast(u32, t159);
   u64 m96;
   if ((u32)(0x7F800000u & (u32)~t160) == 0) {
    goto tail19;
   } else {
    f32 t161 = -(m79 * vgetq_lane_f32(m88, 0));
    f32 t162 = __builtin_elementwise_fma(m89, vgetq_lane_f32(m80, 0), t161);
    u32 t163 = __builtin_bit_cast(u32, t162);
    if ((u32)(0x7F800000u & (u32)~t163) == 0) {
     goto tail19;
    } else {
     f32 t164 = m87 * t127;
     f32 t165 = __builtin_elementwise_fma(vgetq_lane_f32(m88, 0), t126, t164);
     m170 = t165;
     m169 = t162;
     m168 = t159;
     m162 = m88;
     m171 = m80;
     m161 = m87;
     m166 = t126;
     m167 = m89;
     m174 = m57;
     goto tail15;
    }
   }
   tail19:;
   {
    u64 v55 = At<u64>(locC, 0x1C);
    m96 = v55;
   }
   m160 = m96;
   m147 = m88;
   m154 = m80;
   m146 = m87;
   m151 = t126;
   m152 = m89;
   m157 = m57;
  } else {
   v4f m117;
   f32 m119;
   f32 m120;
   if (t135 == 0x7F800000u) {
    m117 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m119 = 0.0f;
    m120 = 0.0f;
   } else {
    u32 t166 = __builtin_bit_cast(u32, t132);
    v4f m110;
    f32 m112;
    f32 m113;
    if ((u32)(0x7F800000u & (u32)~t166) == 0) {
     m110 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m112 = 0.0f;
     m113 = 0.0f;
    } else {
     u32 t167 = __builtin_bit_cast(u32, t133);
     v4f m103;
     f32 m105;
     f32 m106;
     if ((u32)(0x7F800000u & (u32)~t167) == 0) {
      m103 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m105 = 0.0f;
      m106 = 0.0f;
     } else {
      f32 t168 = t132 * t132;
      f32 t169 = __builtin_elementwise_fma(t131, t131, t168);
      f32 v56 = G_71013BE960;
      f32 t170 = __builtin_elementwise_fma(t133, t133, t169);
      v4f m97;
      f32 m99;
      f32 m100;
      if (!(t170 >= v56)) {
       m97 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m99 = 0.0f;
       m100 = 0.0f;
      } else {
       f64 t171 = __builtin_bit_cast(f64, (u64)t167);
       v4f t172 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t136)), vdup_n_f32(0));
       v4f t173 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t171, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t136), 1));
       v4f t174 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t171, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t171, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t175 = vcombine_f32(vget_low_f32(vaddq_f32(t174, t172)), vdup_n_f32(0));
       v4f t176 = vcombine_f32(vpadd_f32(vget_low_f32(t175), vget_low_f32(t175)), vdup_n_f32(0));
       v4f t177 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t176)), vdup_n_f32(0));
       v4f t178 = vcombine_f32(vget_low_f32(vmulq_f32(t177, t177)), vdup_n_f32(0));
       v4f t179 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t176, t178)), vdup_n_f32(0));
       v4f t180 = vcombine_f32(vget_low_f32(vmulq_f32(t177, t179)), vdup_n_f32(0));
       v4f t181 = vcombine_f32(vget_low_f32(vmulq_f32(t180, t180)), vdup_n_f32(0));
       v4f t182 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t176, t181)), vdup_n_f32(0));
       v4f t183 = vcombine_f32(vget_low_f32(vmulq_f32(t180, t182)), vdup_n_f32(0));
       v4f t184 = vmulxq_laneq_f32(t173, t183, 0);
       f32 t185 = vgetq_lane_f32(t184, 2);
       f32 t186 = vgetq_lane_f32(t184, 1);
       m97 = t184;
       m99 = t186;
       m100 = t185;
      }
      m103 = m97;
      m105 = m99;
      m106 = m100;
     }
     m110 = m103;
     m112 = m105;
     m113 = m106;
    }
    m117 = m110;
    m119 = m112;
    m120 = m113;
   }
   u32 t187 = __builtin_bit_cast(u32, vgetq_lane_f32(m80, 0));
   At<f32>(locC, 0x64) = t127;
   At<f32>(locC, 0x5C) = t126;
   At<u64>(locC, 0x24) = vgetq_lane_u64(vreinterpretq_u64_f32(m117), 0);
   At<u64>(locC, 0x2C) = vgetq_lane_u64(vreinterpretq_u64_f32(m117), 1);
   v4f m132;
   f32 m135;
   f32 m134;
   if ((u32)(0x7F800000u & (u32)~t187) == 0) {
    goto tail22;
   }
   {
    u32 t188 = __builtin_bit_cast(u32, t126);
    if ((u32)(0x7F800000u & (u32)~t188) == 0) {
     goto tail22;
    }
    u32 t189 = __builtin_bit_cast(u32, m79);
    if ((u32)(0x7F800000u & (u32)~t189) == 0) {
     goto tail22;
    }
    f32 t190 = t126 * t126;
    f32 t191 = __builtin_elementwise_fma(vgetq_lane_f32(m80, 0), vgetq_lane_f32(m80, 0), t190);
    f32 v57 = G_71013BE960;
    f32 t192 = __builtin_elementwise_fma(m79, m79, t191);
    v4f m124;
    f32 m127;
    f32 m126;
    if (!(t192 >= v57)) {
     m124 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m127 = 0.0f;
     m126 = 0.0f;
    } else {
     f64 t193 = __builtin_bit_cast(f64, (u64)t189);
     v4f t194 = vcombine_f32(vget_low_f32(vmulq_f32(m80, m80)), vdup_n_f32(0));
     v4f t195 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t193, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m80), 1));
     v4f t196 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t193, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t193, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t197 = vcombine_f32(vget_low_f32(vaddq_f32(t196, t194)), vdup_n_f32(0));
     v4f t198 = vcombine_f32(vpadd_f32(vget_low_f32(t197), vget_low_f32(t197)), vdup_n_f32(0));
     v4f t199 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t198)), vdup_n_f32(0));
     v4f t200 = vcombine_f32(vget_low_f32(vmulq_f32(t199, t199)), vdup_n_f32(0));
     v4f t201 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t198, t200)), vdup_n_f32(0));
     v4f t202 = vcombine_f32(vget_low_f32(vmulq_f32(t199, t201)), vdup_n_f32(0));
     v4f t203 = vcombine_f32(vget_low_f32(vmulq_f32(t202, t202)), vdup_n_f32(0));
     v4f t204 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t198, t203)), vdup_n_f32(0));
     v4f t205 = vcombine_f32(vget_low_f32(vmulq_f32(t202, t204)), vdup_n_f32(0));
     v4f t206 = vmulxq_laneq_f32(t195, t205, 0);
     f32 t207 = vgetq_lane_f32(t206, 2);
     f32 t208 = vgetq_lane_f32(t206, 1);
     m124 = t206;
     m127 = t208;
     m126 = t207;
    }
    m132 = m124;
    m135 = m127;
    m134 = m126;
    goto tail24;
   }
   tail22:;
   {
    m132 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m135 = 0.0f;
    m134 = 0.0f;
   }
   tail24:;
   u32 v58 = At<u32>((void*)v1, 0x0);
   u32 t209 = (u32)(0x3039u + v58 * 0x41C64E6Du);
   At<u64>(locC, 0x4) = vgetq_lane_u64(vreinterpretq_u64_f32(m132), 0);
   At<u64>(locC, 0xC) = vgetq_lane_u64(vreinterpretq_u64_f32(m132), 1);
   At<u64>(locC, 0x44) = vgetq_lane_u64(vreinterpretq_u64_f32(m80), 0);
   At<u64>(locC, 0x4C) = vgetq_lane_u64(vreinterpretq_u64_f32(m80), 1);
   At<u32>((void*)v1, 0x0) = t209;
   u32 t210 = (u32)(t209 & 0xFFFFFFFu);
   f32 t211 = (f32)(u32)t210;
   f32 t212 = t211 * 3.725290298461914e-09f;
   f32 t213 = __builtin_elementwise_fma(t212, 360.0f, 0.0f);
   f32 v59 = G_71013BEF24;
   [[gnu::nodebug]] f32 t214 = t213 * v59;
   f32 t215 = t214 * 0.5f;
   f32 r5 = Fn_cosf(t215);
   f32 r6 = Fn_sinf(t215);
   u64 xj6_0 = JUNK_X(0);
   u64 v60 = At<u64>(locC, 0x4);
   u64 v61 = At<u64>(locC, 0xC);
   f32 t216 = m135 * r6;
   f32 t217 = m134 * r6;
   f32 t218 = __builtin_bit_cast(f32, (u32)v60) * r6;
   u64 v62 = At<u64>(locC, 0x24);
   u64 v63 = At<u64>(locC, 0x2C);
   f32 t219 = m119 * t216;
   f32 t220 = m120 * t216;
   f32 t221 = __builtin_elementwise_fma(t218, __builtin_bit_cast(f32, (u32)v62), t219);
   f32 t222 = __builtin_elementwise_fma(r5, __builtin_bit_cast(f32, (u32)v62), t220);
   f32 t223 = __builtin_bit_cast(f32, (u32)v62) * t217;
   f32 t224 = __builtin_elementwise_fma(r5, m119, t223);
   f32 t225 = __builtin_elementwise_fma(t217, m120, t221);
   f32 t226 = __builtin_elementwise_fma(-(m119), t217, t222);
   f32 t227 = __builtin_elementwise_fma(-(m120), t218, t224);
   f32 t228 = m119 * t218;
   f32 t229 = __builtin_elementwise_fma(r5, m120, t228);
   f32 t230 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v62)), t216, t229);
   f32 t231 = t216 * t225;
   f32 t232 = __builtin_elementwise_fma(t227, r5, t231);
   f32 t233 = t218 * t225;
   f32 t234 = __builtin_elementwise_fma(t226, r5, t233);
   f32 t235 = __builtin_elementwise_fma(-(t230), t218, t232);
   f32 t236 = __builtin_elementwise_fma(-(t227), t217, t234);
   f32 t237 = __builtin_elementwise_fma(t217, t226, t235);
   f32 t238 = t217 * t225;
   f32 t239 = __builtin_elementwise_fma(t230, r5, t238);
   f32 t240 = __builtin_elementwise_fma(t216, t230, t236);
   f32 v64 = At<f32>(locC, 0x5C);
   f32 t241 = __builtin_elementwise_fma(-(t226), t216, t239);
   f32 t242 = __builtin_elementwise_fma(t218, t227, t241);
   f32 t243 = -(v64 * t242);
   f32 t244 = __builtin_elementwise_fma(t237, m79, t243);
   u32 t245 = __builtin_bit_cast(u32, t244);
   u64 m142;
   u64 m145;
   v4f m141;
   v4f m144;
   if ((u32)(0x7F800000u & (u32)~t245) == 0) {
    u64 v65 = At<u64>(locC, 0x44);
    u64 v66 = At<u64>(locC, 0x4C);
    u64 v67 = At<u64>(locC, 0x1C);
    m142 = v67;
    m141 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66)));
    goto tail25;
   } else {
    u64 v68 = At<u64>(locC, 0x44);
    u64 v69 = At<u64>(locC, 0x4C);
    f32 t246 = -(m79 * t240);
    f32 t247 = __builtin_elementwise_fma(t242, __builtin_bit_cast(f32, (u32)v68), t246);
    f32 v70 = At<f32>(locC, 0x64);
    u32 t248 = __builtin_bit_cast(u32, t247);
    if ((u32)(0x7F800000u & (u32)~t248) == 0) {
     u64 v71 = At<u64>(locC, 0x1C);
     m142 = v71;
     m141 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69)));
     goto tail25;
    } else {
     f32 t249 = t237 * v70;
     f32 t250 = __builtin_elementwise_fma(t240, v64, t249);
     m170 = t250;
     m169 = t247;
     m168 = t244;
     m162 = vsetq_lane_f32(t240, vdupq_n_f32(0), 0);
     m171 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69)));
     m161 = t237;
     m166 = v64;
     m167 = t242;
     m174 = xj6_0;
     goto tail15;
    }
   }
   tail25:;
   {
    m145 = m142;
    m144 = m141;
   }
   m160 = m145;
   m147 = vsetq_lane_f32(t240, vdupq_n_f32(0), 0);
   m154 = m144;
   m146 = t237;
   m151 = v64;
   m152 = t242;
   m157 = xj6_0;
  }
  m201 = m160;
  m185 = m147;
  m195 = m154;
  m184 = m146;
  m190 = m151;
  m192 = 0.0f;
  m191 = m152;
  m189 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m193 = 0.0f;
  m198 = m157;
  goto tail27;
  tail15:;
  {
   u32 t251 = __builtin_bit_cast(u32, m170);
   u64 m178;
   u64 m183;
   f32 m180;
   v4f m179;
   f32 m181;
   if ((u32)(0x7F800000u & (u32)~t251) == 0) {
    u64 v72 = At<u64>(locC, 0x1C);
    m178 = v72;
    goto tail28;
   }
   {
    f32 t252 = m169 * m169;
    f32 t253 = __builtin_elementwise_fma(m168, m168, t252);
    f32 v73 = G_71013BE960;
    u64 v74 = At<u64>(locC, 0x1C);
    f32 t254 = __builtin_elementwise_fma(m170, m170, t253);
    if (!(t254 >= v73)) {
     m178 = v74;
     goto tail28;
    }
    v4f t255 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m169, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m168, vdupq_n_f32(0), 0), 1);
    f64 t256 = __builtin_bit_cast(f64, (u64)t251);
    v4f t257 = vcombine_f32(vget_low_f32(vmulq_f32(t255, t255)), vdup_n_f32(0));
    v4f t258 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t256, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t255), 1));
    v4f t259 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t256, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t256, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t260 = vcombine_f32(vget_low_f32(vaddq_f32(t259, t257)), vdup_n_f32(0));
    v4f t261 = vcombine_f32(vpadd_f32(vget_low_f32(t260), vget_low_f32(t260)), vdup_n_f32(0));
    v4f t262 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t261)), vdup_n_f32(0));
    v4f t263 = vcombine_f32(vget_low_f32(vmulq_f32(t262, t262)), vdup_n_f32(0));
    v4f t264 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t261, t263)), vdup_n_f32(0));
    v4f t265 = vcombine_f32(vget_low_f32(vmulq_f32(t262, t264)), vdup_n_f32(0));
    v4f t266 = vcombine_f32(vget_low_f32(vmulq_f32(t265, t265)), vdup_n_f32(0));
    v4f t267 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t261, t266)), vdup_n_f32(0));
    v4f t268 = vcombine_f32(vget_low_f32(vmulq_f32(t265, t267)), vdup_n_f32(0));
    v4f t269 = vmulxq_laneq_f32(t258, t268, 0);
    f32 t270 = vgetq_lane_f32(t269, 2);
    f32 t271 = vgetq_lane_f32(t269, 1);
    m183 = v74;
    m180 = t271;
    m179 = t269;
    m181 = t270;
    goto tail29;
   }
   tail28:;
   {
    m183 = m178;
    m180 = 0.0f;
    m179 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m181 = 0.0f;
   }
   tail29:;
   m201 = m183;
   m185 = m162;
   m195 = m171;
   m184 = m161;
   m190 = m166;
   m192 = m180;
   m191 = m167;
   m189 = m179;
   m193 = m181;
   m198 = m174;
  }
  tail27:;
  At<f32>((void*)m201, 0x0) = vgetq_lane_f32(m185, 0);
  At<f32>((void*)m201, 0x4) = vgetq_lane_f32(m195, 0);
  f32 v75 = At<f32>(locC, 0x3C);
  At<f32>((void*)m201, 0x10) = m184;
  At<f32>((void*)m201, 0x14) = m190;
  f32 v76 = At<f32>(locC, 0x40);
  At<u8>((void*)m201, 0x30) = 0x1;
  At<f32>((void*)m201, 0x18) = m192;
  At<f32>((void*)m201, 0x1C) = m55;
  At<f32>((void*)m201, 0x20) = m191;
  At<f32>((void*)m201, 0x24) = m79;
  At<f32>((void*)m201, 0x8) = vgetq_lane_f32(m189, 0);
  At<f32>((void*)m201, 0xC) = v75;
  At<f32>((void*)m201, 0x28) = m193;
  At<f32>((void*)m201, 0x2C) = v76;
  m208 = m198;
 }
 return ret;
}
