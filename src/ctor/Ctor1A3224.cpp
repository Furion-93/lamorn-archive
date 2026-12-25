// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
 f32 f0, f1, f2;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4C0[] __asm__("g_71013BE4C0");
extern const f32 G_71013BE634 __asm__("g_71013BE634");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");

struct Obj1A3224 {
 u8 mPad0[0x8];
 u8 mUnk08;  // 0x08
};

f32 Fn_71001A3224(Obj1A3224* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u8* a1, u32 a2, u32 a3, u8* a4) __asm__("Fn_71001A3224");

// 0x71001A3224
f32 Fn_71001A3224(Obj1A3224* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u8* a1, u32 a2, u32 a3, u8* a4) {
 alignas(16) u8 frame[0xD0];
 void* m1;
 [[gnu::nodebug]] f32 m223;
 if (!((u32)a3 < (u32)a2)) {
  m1 = self;
  goto tail0;
 }
 {
  u32 v0 = (u32)self->mUnk08;
  if (((v0 >> 0) & 1) != 0) {
   m1 = self;
   goto tail0;
  }
  m223 = 0.0f;
  goto tail1;
 }
 tail0:;
 {
  u32 v1 = At<u32>((void*)m1, 0x40);
  u32 t0 = (u32)(v1 - 0x1u);
  [[gnu::nodebug]] f32 m214;
  if (t0 < (u32)a3) {
   m214 = 0.0f;
  } else {
   f32 v2 = At<f32>(a4, 0x0);
   f32 v3 = G_71013BE634;
   f32 t1 = v2 + v3;
   f32 v4 = G_71013BEF18;
   f32 t2 = (t1 >= 0.0f) ? v2 : v4;
   At<f32>(frame, 0x10) = v4;
   At<f32>(frame, 0x8) = t2;
   [[gnu::nodebug]] f32 m205;
   if (v1 < 0x2u) {
    m205 = 0.0f;
   } else {
    [[gnu::nodebug]] f32 m196;
    if ((u32)a2 == (u32)a3) {
     u64 v5 = At<u64>((void*)m1, 0x58);
     u64 t3 = (u64)((u8*)v5) + ((u64)(u32)(u32)a3 << 2);
     f32 v6 = At<f32>((void*)t3, 0x0);
     m196 = v6;
    } else {
     f32 v7 = At<f32>(frame, 0x8);
     [[gnu::nodebug]] f32 t4 = v7 * v7;
     Floats3f r0 = Fn_710009BEF8(m1, f0, v4, f2, f3, f4, f5, f6, f7);
     f32 v8 = At<f32>(a1, 0x0);
     f32 v9 = At<f32>(a1, 0x4);
     At<f32>(frame, 0x1C) = t4;
     f32 t5 = r0.f1 - v9;
     f32 t6 = r0.f0 - v8;
     f32 v10 = At<f32>(a1, 0x8);
     [[gnu::nodebug]] f32 t7 = t5 * t5;
     f32 t8 = r0.f2 - v10;
     [[gnu::nodebug]] f32 t9 = __builtin_elementwise_fma(t6, t6, t7);
     [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(t8, t8, t9);
     [[gnu::nodebug]] f32 m187;
     if (t10 <= t4) {
      m187 = f0;
     } else {
      u64 v11 = At<u64>((void*)m1, 0x58);
      u64 t11 = (u64)((u8*)v11) + ((u64)(u32)(u32)a2 << 2);
      f32 v12 = At<f32>((void*)t11, 0x0);
      Floats4f r1 = ((Floats4f (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_710009BEF8)(m1, v12, t5, t8, v10, t7, JUNK_S(5), JUNK_S(6), JUNK_S(7));
      f32 v13 = At<f32>(a1, 0x0);
      f32 v14 = At<f32>(a1, 0x4);
      f32 v15 = At<f32>(a1, 0x8);
      f32 t12 = r1.f1 - v14;
      f32 t13 = r1.f0 - v13;
      f32 t14 = r1.f2 - v15;
      [[gnu::nodebug]] f32 t15 = t12 * t12;
      [[gnu::nodebug]] f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
      [[gnu::nodebug]] f32 t17 = __builtin_elementwise_fma(t14, t14, t16);
      f32 v16 = At<f32>(frame, 0x1C);
      [[gnu::nodebug]] f32 m178;
      if (t17 <= v16) {
       m178 = v12;
      } else {
       f32 v17 = At<f32>((void*)m1, 0xA8);
       At<f32>(frame, 0xC) = v17;
       u32 v18 = At<u32>((void*)m1, 0x40);
       At<f32>(frame, 0x20) = 3.4028234663852886e+38f;
       At<f32>(frame, 0x24) = 3.4028234663852886e+38f;
       [[gnu::nodebug]] f32 m170;
       f32 l0 = v17;
       f32 l1 = 0.0f;
       f32 l2 = 3.4028234663852886e+38f;
       f32 l3 = v12;
       f32 l4 = r1.f1;
       f32 l5 = r1.f0;
       f32 l6 = r1.f3;
       f32 l7 = t17;
       f32 l8 = t15;
       f32 l9 = r1.f2;
       u64 l10 = (u64)(u32)a2;
       u64 l11 = (u64)v18;
       for (;;) {
        u64 v19 = At<u64>((void*)m1, 0x58);
        u32 t18 = (u32)((u32)l11 - 0x1u);
        f32 v20 = At<f32>(frame, 0x10);
        u64 t19 = (u64)(v19 + ((u64)(u32)(u32)l10 << 2));
        u64 t20 = (u64)(((u32)l10 == t18) ? (u64)((u64)m1 + 0xA8) : t19);
        f32 v21 = At<f32>((void*)t20, 0x0);
        f32 t21 = __builtin_fabsf(v21 - l3);
        [[gnu::nodebug]] f32 m151;
        [[gnu::nodebug]] f32 m150;
        [[gnu::nodebug]] f32 m156;
        [[gnu::nodebug]] f32 m157;
        [[gnu::nodebug]] f32 m158;
        [[gnu::nodebug]] f32 m149;
        [[gnu::nodebug]] f32 m152;
        [[gnu::nodebug]] f32 m153;
        [[gnu::nodebug]] f32 m154;
        [[gnu::nodebug]] f32 m155;
        [[gnu::nodebug]] f32 m159;
        if (t21 < v20) {
         m151 = l1;
         m150 = v20;
         m156 = v21;
         m157 = l6;
         m158 = l7;
         m149 = t21;
         m152 = l2;
         m153 = l3;
         m154 = l4;
         m155 = l5;
         m159 = l9;
         goto tail2;
        } else {
         f32 t22 = v21 - l3;
         At<f32>(frame, 0x18) = l7;
         At<f32>(frame, 0x88) = v21;
         [[gnu::nodebug]] f32 t23 = __builtin_elementwise_fma(t22, 0.25f, l3);
         Floats3f r2 = Fn_710009BEF8(m1, t23, v20, v21, l6, l7, JUNK_S(5), l8, JUNK_S(7));
         f32 t24 = r2.f0 - l5;
         f32 t25 = r2.f1 - l4;
         f32 v22 = At<f32>(G_71013BE4C0, 0);
         f32 t26 = r2.f2 - l9;
         [[gnu::nodebug]] f32 t27 = t25 * t25;
         [[gnu::nodebug]] f32 t28 = __builtin_elementwise_fma(t24, t24, t27);
         At<f32>(frame, 0x8C) = v22;
         f32 t29 = __builtin_elementwise_fma(t26, t26, t28);
         f32 m28;
         f32 m39;
         f32 m34;
         f32 m35;
         f32 m36;
         f32 m37;
         f32 m38;
         f32 m32;
         f32 m30;
         f32 m40;
         if (!(t29 > v22)) {
          f32 v23 = At<f32>(frame, 0x18);
          At<f32>(frame, 0x28) = l1;
          At<f32>(frame, 0x2C) = l2;
          At<f32>(frame, 0x14) = v23;
          m28 = l3;
          m39 = t22;
          m34 = v22;
          m35 = t24;
          m36 = t25;
          m37 = t29;
          m38 = t26;
          m32 = l5;
          m30 = l4;
          m40 = l9;
          goto tail3;
         } else {
          u32 t30 = __builtin_bit_cast(u32, t24);
          f32 m10;
          v4f m14;
          f32 m9;
          if ((u32)(0x7F800000u & (u32)~t30) == 0) {
           goto tail4;
          }
          {
           u32 t31 = __builtin_bit_cast(u32, t25);
           if ((u32)(0x7F800000u & (u32)~t31) == 0) {
            goto tail4;
           }
           u32 t32 = __builtin_bit_cast(u32, t26);
           if ((u32)(0x7F800000u & (u32)~t32) == 0) {
            goto tail4;
           }
           f32 v24 = At<f32>(G_71013BE960, 0);
           f32 m3;
           v4f m7;
           f32 m2;
           if (!(t29 >= v24)) {
            m3 = 0.0f;
            m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m2 = 0.0f;
           } else {
            v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 1);
            f64 t34 = __builtin_bit_cast(f64, (u64)t32);
            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
            v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t33), 1));
            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vget_low_f32(vaddq_f32(t37, t35)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vpadd_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
            v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
            v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
            v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
            v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
            v4f t47 = vmulxq_laneq_f32(t36, t46, 0);
            f32 t48 = vgetq_lane_f32(t47, 2);
            f32 t49 = vgetq_lane_f32(t47, 1);
            m3 = t49;
            m7 = t47;
            m2 = t48;
           }
           m10 = m3;
           m14 = m7;
           m9 = m2;
           goto tail6;
          }
          tail4:;
          {
           m10 = 0.0f;
           m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m9 = 0.0f;
          }
          tail6:;
          f32 v25 = At<f32>(a1, 0x0);
          f32 v26 = At<f32>(a1, 0x4);
          f32 t50 = v26 - l4;
          f32 v27 = At<f32>(a1, 0x8);
          f32 t51 = v25 - l5;
          f32 t52 = v27 - l9;
          f32 t53 = m10 * t50;
          f32 t54 = __builtin_elementwise_fma(t51, vgetq_lane_f32(m14, 0), t53);
          f32 t55 = __builtin_elementwise_fma(t52, m9, t54);
          f32 m17;
          [[gnu::nodebug]] f32 m16;
          [[gnu::nodebug]] f32 m23;
          if (t55 < 0.0f) {
           m17 = l5;
           m16 = l4;
           m23 = l9;
          } else {
           f32 t56 = v25 - r2.f0;
           f32 t57 = v26 - r2.f1;
           f32 t58 = v27 - r2.f2;
           [[gnu::nodebug]] f32 t59 = m10 * t57;
           [[gnu::nodebug]] f32 t60 = __builtin_elementwise_fma(t56, vgetq_lane_f32(m14, 0), t59);
           [[gnu::nodebug]] f32 t61 = vgetq_lane_f32(m14, 0) * t55;
           [[gnu::nodebug]] f32 t62 = m10 * t55;
           [[gnu::nodebug]] f32 t63 = __builtin_elementwise_fma(t58, m9, t60);
           [[gnu::nodebug]] f32 t64 = m9 * t55;
           f32 t65 = l5 + t61;
           f32 t66 = l4 + t62;
           f32 t67 = l9 + t64;
           f32 t68 = (t63 > 0.0f) ? r2.f0 : t65;
           f32 t69 = (t63 > 0.0f) ? r2.f1 : t66;
           f32 t70 = (t63 > 0.0f) ? r2.f2 : t67;
           m17 = t68;
           m16 = t69;
           m23 = t70;
          }
          f32 t71 = m17 - v25;
          f32 t72 = m16 - v26;
          f32 t73 = r2.f0 - v25;
          f32 t74 = r2.f1 - v26;
          f32 t75 = m23 - v27;
          f32 t76 = r2.f2 - v27;
          [[gnu::nodebug]] f32 t77 = t72 * t72;
          [[gnu::nodebug]] f32 t78 = __builtin_elementwise_fma(t71, t71, t77);
          [[gnu::nodebug]] f32 t79 = t74 * t74;
          [[gnu::nodebug]] f32 t80 = __builtin_elementwise_fma(t73, t73, t79);
          [[gnu::nodebug]] f32 t81 = __builtin_elementwise_fma(t75, t75, t78);
          [[gnu::nodebug]] f32 t82 = __builtin_elementwise_fma(t76, t76, t80);
          [[gnu::nodebug]] f32 m24;
          [[gnu::nodebug]] f32 m25;
          [[gnu::nodebug]] f32 m26;
          if (t81 < l2) {
           f32 v28 = At<f32>(frame, 0x18);
           At<f32>(frame, 0xC) = t23;
           At<f32>(frame, 0x20) = t82;
           At<f32>(frame, 0x24) = v28;
           f32 v29 = At<f32>(frame, 0x1C);
           if (!(t82 <= v29)) {
            m24 = l3;
            m25 = t81;
            m26 = v29;
            goto tail7;
           } else {
            m170 = t23;
            break;
           }
          } else {
           m24 = l1;
           m25 = l2;
           m26 = t73;
           goto tail7;
          }
          tail7:;
          {
           f32 v30 = At<f32>(frame, 0x88);
           At<f32>(frame, 0x14) = t82;
           At<f32>(frame, 0x28) = m24;
           At<f32>(frame, 0x2C) = m25;
           f32 t83 = v30 - t23;
           m28 = t23;
           m39 = t83;
           m34 = t81;
           m35 = m26;
           m36 = t82;
           m37 = t76;
           m38 = t80;
           m32 = r2.f0;
           m30 = r2.f1;
           m40 = r2.f2;
           goto tail3;
          }
         }
         tail3:;
         {
          At<f32>(frame, 0x18) = m28;
          [[gnu::nodebug]] f32 t84 = __builtin_elementwise_fma(m39, 0.5f, m28);
          Floats3f r3 = Fn_710009BEF8(m1, t84, r2.f1, r2.f2, m34, m35, m36, m37, m38);
          f32 t85 = r3.f0 - m32;
          f32 t86 = r3.f1 - m30;
          f32 v31 = At<f32>(frame, 0x8C);
          f32 t87 = r3.f2 - m40;
          [[gnu::nodebug]] f32 t88 = t86 * t86;
          [[gnu::nodebug]] f32 t89 = __builtin_elementwise_fma(t85, t85, t88);
          [[gnu::nodebug]] f32 t90 = __builtin_elementwise_fma(t87, t87, t89);
          [[gnu::nodebug]] f32 m68;
          [[gnu::nodebug]] f32 m76;
          [[gnu::nodebug]] f32 m67;
          [[gnu::nodebug]] f32 m72;
          [[gnu::nodebug]] f32 m73;
          [[gnu::nodebug]] f32 m74;
          [[gnu::nodebug]] f32 m75;
          f32 m69;
          f32 m71;
          f32 m70;
          if (!(t90 > v31)) {
           f32 v32 = At<f32>(frame, 0x18);
           m68 = v32;
           m76 = m39;
           m67 = t90;
           m72 = t85;
           m73 = t87;
           m74 = t86;
           m75 = t89;
           m69 = m32;
           m71 = m30;
           m70 = m40;
           goto tail10;
          } else {
           u32 t91 = __builtin_bit_cast(u32, t85);
           f32 m46;
           v4f m47;
           f32 m49;
           if ((u32)(0x7F800000u & (u32)~t91) == 0) {
            goto tail11;
           }
           {
            u32 t92 = __builtin_bit_cast(u32, t86);
            if ((u32)(0x7F800000u & (u32)~t92) == 0) {
             goto tail11;
            }
            u32 t93 = __builtin_bit_cast(u32, t87);
            if ((u32)(0x7F800000u & (u32)~t93) == 0) {
             goto tail11;
            }
            f32 v33 = At<f32>(G_71013BE960, 0);
            f32 m41;
            v4f m42;
            f32 m44;
            if (!(t90 >= v33)) {
             m41 = 0.0f;
             m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m44 = 0.0f;
            } else {
             v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 1);
             f64 t95 = __builtin_bit_cast(f64, (u64)t93);
             v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
             v4f t97 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t95, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t94), 1));
             v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t95, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t95, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t99 = vcombine_f32(vget_low_f32(vaddq_f32(t98, t96)), vdup_n_f32(0));
             v4f t100 = vcombine_f32(vpadd_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
             v4f t101 = vcombine_f32(vrsqrte_f32(vget_low_f32(t100)), vdup_n_f32(0));
             v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
             v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
             v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
             v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
             v4f t106 = vcombine_f32(vrsqrts_f32(vget_low_f32(t100), vget_low_f32(t105)), vdup_n_f32(0));
             v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
             v4f t108 = vmulxq_laneq_f32(t97, t107, 0);
             f32 t109 = vgetq_lane_f32(t108, 2);
             f32 t110 = vgetq_lane_f32(t108, 1);
             m41 = t110;
             m42 = t108;
             m44 = t109;
            }
            m46 = m41;
            m47 = m42;
            m49 = m44;
            goto tail13;
           }
           tail11:;
           {
            m46 = 0.0f;
            m47 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m49 = 0.0f;
           }
           tail13:;
           f32 v34 = At<f32>(a1, 0x0);
           f32 v35 = At<f32>(a1, 0x4);
           f32 t111 = v35 - m30;
           f32 v36 = At<f32>(a1, 0x8);
           f32 t112 = v34 - m32;
           f32 t113 = v36 - m40;
           f32 t114 = m46 * t111;
           f32 t115 = __builtin_elementwise_fma(t112, vgetq_lane_f32(m47, 0), t114);
           f32 t116 = __builtin_elementwise_fma(t113, m49, t115);
           f32 m63;
           f32 m59;
           f32 m60;
           if (t116 < 0.0f) {
            m63 = m32;
            m59 = m30;
            m60 = m40;
           } else {
            f32 t117 = v34 - r3.f0;
            f32 t118 = v35 - r3.f1;
            f32 t119 = v36 - r3.f2;
            f32 t120 = m46 * t118;
            f32 t121 = __builtin_elementwise_fma(t117, vgetq_lane_f32(m47, 0), t120);
            f32 t122 = __builtin_elementwise_fma(t119, m49, t121);
            f32 m56;
            f32 m53;
            f32 m54;
            if (t122 > 0.0f) {
             m56 = r3.f0;
             m53 = r3.f1;
             m54 = r3.f2;
            } else {
             f32 t123 = vgetq_lane_f32(m47, 0) * t116;
             f32 t124 = m46 * t116;
             f32 t125 = m49 * t116;
             f32 t126 = m32 + t123;
             f32 t127 = m30 + t124;
             f32 t128 = m40 + t125;
             m56 = t126;
             m53 = t127;
             m54 = t128;
            }
            m63 = m56;
            m59 = m53;
            m60 = m54;
           }
           f32 t129 = m63 - v34;
           f32 t130 = m59 - v35;
           f32 t131 = m60 - v36;
           f32 t132 = t130 * t130;
           f32 t133 = __builtin_elementwise_fma(t129, t129, t132);
           f32 t134 = r3.f0 - v34;
           f32 t135 = r3.f1 - v35;
           f32 t136 = __builtin_elementwise_fma(t131, t131, t133);
           f32 t137 = r3.f2 - v36;
           f32 t138 = t135 * t135;
           f32 t139 = __builtin_elementwise_fma(t134, t134, t138);
           f32 v37 = At<f32>(frame, 0x2C);
           f32 t140 = __builtin_elementwise_fma(t137, t137, t139);
           f32 m65;
           if (t136 < v37) {
            f32 v38 = At<f32>(frame, 0x14);
            At<f32>(frame, 0x2C) = t136;
            At<f32>(frame, 0xC) = t84;
            f32 v39 = At<f32>(frame, 0x18);
            At<f32>(frame, 0x20) = t140;
            At<f32>(frame, 0x24) = v38;
            f32 v40 = At<f32>(frame, 0x1C);
            At<f32>(frame, 0x28) = v39;
            if (!(t140 <= v40)) {
             m65 = v40;
             goto tail14;
            } else {
             m170 = t84;
             break;
            }
           } else {
            m65 = v37;
            goto tail14;
           }
           tail14:;
           {
            f32 v41 = At<f32>(frame, 0x88);
            At<f32>(frame, 0x14) = t140;
            f32 t141 = v41 - t84;
            m68 = t84;
            m76 = t141;
            m67 = m65;
            m72 = t140;
            m73 = t137;
            m74 = t139;
            m75 = v36;
            m69 = r3.f0;
            m71 = r3.f1;
            m70 = r3.f2;
            goto tail10;
           }
          }
          tail10:;
          {
           At<f32>(frame, 0x18) = m68;
           f32 t142 = __builtin_elementwise_fma(m76, 0.75f, m68);
           Floats3f r4 = Fn_710009BEF8(m1, t142, m67, m72, m73, m74, m75, JUNK_S(6), JUNK_S(7));
           f32 t143 = r4.f0 - m69;
           f32 t144 = r4.f1 - m71;
           f32 v42 = At<f32>(frame, 0x8C);
           f32 t145 = r4.f2 - m70;
           f32 t146 = t144 * t144;
           f32 t147 = __builtin_elementwise_fma(t143, t143, t146);
           f32 t148 = __builtin_elementwise_fma(t145, t145, t147);
           f32 m114;
           f32 m115;
           f32 m104;
           f32 m110;
           f32 m111;
           f32 m112;
           f32 m113;
           f32 m107;
           f32 m105;
           f32 m109;
           f32 m106;
           f32 m108;
           if (!(t148 > v42)) {
            f32 v43 = At<f32>(frame, 0x2C);
            f32 v44 = At<f32>(frame, 0x14);
            f32 v45 = At<f32>(frame, 0x18);
            m114 = m76;
            m115 = v45;
            m104 = t148;
            m110 = t143;
            m111 = t145;
            m112 = t144;
            m113 = t147;
            m107 = m69;
            m105 = m71;
            m109 = m70;
            m106 = v44;
            m108 = v43;
            goto tail17;
           } else {
            u32 t149 = __builtin_bit_cast(u32, t143);
            f32 m82;
            v4f m83;
            [[gnu::nodebug]] f32 m85;
            if ((u32)(0x7F800000u & (u32)~t149) == 0) {
             goto tail18;
            }
            {
             u32 t150 = __builtin_bit_cast(u32, t144);
             if ((u32)(0x7F800000u & (u32)~t150) == 0) {
              goto tail18;
             }
             u32 t151 = __builtin_bit_cast(u32, t145);
             if ((u32)(0x7F800000u & (u32)~t151) == 0) {
              goto tail18;
             }
             f32 v46 = At<f32>(G_71013BE960, 0);
             [[gnu::nodebug]] f32 m77;
             [[gnu::nodebug]] v4f m78;
             [[gnu::nodebug]] f32 m80;
             if (!(t148 >= v46)) {
              m77 = 0.0f;
              m78 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
              m80 = 0.0f;
             } else {
              v4f t152 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t143, vdupq_n_f32(0), 0), 1);
              f64 t153 = __builtin_bit_cast(f64, (u64)t151);
              [[gnu::nodebug]] v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t152), vget_low_f32(t152)), vdup_n_f32(0));
              v4f t155 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t152), 1));
              [[gnu::nodebug]] v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t157 = vcombine_f32(vget_low_f32(vaddq_f32(t156, t154)), vdup_n_f32(0));
              v4f t158 = vcombine_f32(vpadd_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
              v4f t159 = vcombine_f32(vrsqrte_f32(vget_low_f32(t158)), vdup_n_f32(0));
              [[gnu::nodebug]] v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));
              v4f t161 = vcombine_f32(vrsqrts_f32(vget_low_f32(t158), vget_low_f32(t160)), vdup_n_f32(0));
              [[gnu::nodebug]] v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t161)), vdup_n_f32(0));
              [[gnu::nodebug]] v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
              v4f t164 = vcombine_f32(vrsqrts_f32(vget_low_f32(t158), vget_low_f32(t163)), vdup_n_f32(0));
              [[gnu::nodebug]] v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t164)), vdup_n_f32(0));
              [[gnu::nodebug]] v4f t166 = vmulxq_laneq_f32(t155, t165, 0);
              f32 t167 = vgetq_lane_f32(t166, 2);
              f32 t168 = vgetq_lane_f32(t166, 1);
              m77 = t168;
              m78 = t166;
              m80 = t167;
             }
             m82 = m77;
             m83 = m78;
             m85 = m80;
             goto tail20;
            }
            tail18:;
            {
             m82 = 0.0f;
             m83 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m85 = 0.0f;
            }
            tail20:;
            f32 v47 = At<f32>(a1, 0x0);
            f32 v48 = At<f32>(a1, 0x4);
            f32 t169 = v48 - m71;
            f32 v49 = At<f32>(a1, 0x8);
            f32 t170 = v47 - m69;
            f32 t171 = v49 - m70;
            [[gnu::nodebug]] f32 t172 = m82 * t169;
            [[gnu::nodebug]] f32 t173 = __builtin_elementwise_fma(t170, vgetq_lane_f32(m83, 0), t172);
            [[gnu::nodebug]] f32 t174 = __builtin_elementwise_fma(t171, m85, t173);
            [[gnu::nodebug]] f32 m99;
            [[gnu::nodebug]] f32 m95;
            [[gnu::nodebug]] f32 m96;
            if (t174 < 0.0f) {
             m99 = m69;
             m95 = m71;
             m96 = m70;
            } else {
             f32 t175 = v47 - r4.f0;
             f32 t176 = v48 - r4.f1;
             f32 t177 = v49 - r4.f2;
             [[gnu::nodebug]] f32 t178 = m82 * t176;
             [[gnu::nodebug]] f32 t179 = __builtin_elementwise_fma(t175, vgetq_lane_f32(m83, 0), t178);
             [[gnu::nodebug]] f32 t180 = __builtin_elementwise_fma(t177, m85, t179);
             [[gnu::nodebug]] f32 m92;
             [[gnu::nodebug]] f32 m89;
             [[gnu::nodebug]] f32 m90;
             if (t180 > 0.0f) {
              m92 = r4.f0;
              m89 = r4.f1;
              m90 = r4.f2;
             } else {
              [[gnu::nodebug]] f32 t181 = vgetq_lane_f32(m83, 0) * t174;
              [[gnu::nodebug]] f32 t182 = m82 * t174;
              [[gnu::nodebug]] f32 t183 = m85 * t174;
              f32 t184 = m69 + t181;
              f32 t185 = m71 + t182;
              f32 t186 = m70 + t183;
              m92 = t184;
              m89 = t185;
              m90 = t186;
             }
             m99 = m92;
             m95 = m89;
             m96 = m90;
            }
            f32 t187 = m99 - v47;
            f32 t188 = m95 - v48;
            f32 v50 = At<f32>(frame, 0x2C);
            f32 t189 = m96 - v49;
            [[gnu::nodebug]] f32 t190 = t188 * t188;
            [[gnu::nodebug]] f32 t191 = __builtin_elementwise_fma(t187, t187, t190);
            f32 t192 = r4.f0 - v47;
            f32 t193 = r4.f1 - v48;
            [[gnu::nodebug]] f32 t194 = __builtin_elementwise_fma(t189, t189, t191);
            f32 t195 = r4.f2 - v49;
            [[gnu::nodebug]] f32 t196 = t193 * t193;
            [[gnu::nodebug]] f32 t197 = __builtin_elementwise_fma(t192, t192, t196);
            [[gnu::nodebug]] f32 t198 = __builtin_elementwise_fma(t195, t195, t197);
            [[gnu::nodebug]] f32 m101;
            [[gnu::nodebug]] f32 m102;
            if (t194 < v50) {
             f32 v51 = At<f32>(frame, 0x14);
             At<f32>(frame, 0xC) = t142;
             f32 v52 = At<f32>(frame, 0x18);
             At<f32>(frame, 0x20) = t198;
             At<f32>(frame, 0x24) = v51;
             f32 v53 = At<f32>(frame, 0x1C);
             At<f32>(frame, 0x28) = v52;
             if (!(t198 <= v53)) {
              m101 = v53;
              m102 = t194;
              goto tail21;
             } else {
              m170 = t142;
              break;
             }
            } else {
             m101 = t197;
             m102 = v50;
             goto tail21;
            }
            tail21:;
            {
             f32 v54 = At<f32>(frame, 0x88);
             f32 t199 = v54 - t142;
             m114 = t199;
             m115 = t142;
             m104 = m101;
             m110 = t193;
             m111 = t195;
             m112 = v48;
             m113 = t196;
             m107 = r4.f0;
             m105 = r4.f1;
             m109 = r4.f2;
             m106 = t198;
             m108 = m102;
             goto tail17;
            }
           }
           tail17:;
           {
            f32 t200 = m114 + m115;
            At<f32>(frame, 0x88) = m115;
            Floats3f r5 = Fn_710009BEF8(m1, t200, m104, m110, m111, m112, m113, JUNK_S(6), JUNK_S(7));
            f32 t201 = r5.f0 - m107;
            f32 t202 = r5.f1 - m105;
            f32 v55 = At<f32>(frame, 0x8C);
            f32 t203 = r5.f2 - m109;
            [[gnu::nodebug]] f32 t204 = t202 * t202;
            [[gnu::nodebug]] f32 t205 = __builtin_elementwise_fma(t201, t201, t204);
            [[gnu::nodebug]] f32 t206 = __builtin_elementwise_fma(t203, t203, t205);
            [[gnu::nodebug]] f32 m140;
            [[gnu::nodebug]] f32 m144;
            [[gnu::nodebug]] f32 m145;
            [[gnu::nodebug]] f32 m146;
            [[gnu::nodebug]] f32 m139;
            [[gnu::nodebug]] f32 m141;
            [[gnu::nodebug]] f32 m142;
            [[gnu::nodebug]] f32 m143;
            [[gnu::nodebug]] f32 m148;
            if (!(t206 > v55)) {
             f32 v56 = At<f32>(frame, 0x88);
             m140 = t206;
             m144 = t201;
             m145 = t203;
             m146 = m106;
             m139 = v55;
             m141 = v56;
             m142 = m105;
             m143 = m107;
             m148 = m109;
             goto tail24;
            } else {
             u32 t207 = __builtin_bit_cast(u32, t201);
             [[gnu::nodebug]] f32 m121;
             [[gnu::nodebug]] v4f m122;
             [[gnu::nodebug]] f32 m124;
             if ((u32)(0x7F800000u & (u32)~t207) == 0) {
              goto tail25;
             }
             {
              u32 t208 = __builtin_bit_cast(u32, t202);
              if ((u32)(0x7F800000u & (u32)~t208) == 0) {
               goto tail25;
              }
              u32 t209 = __builtin_bit_cast(u32, t203);
              if ((u32)(0x7F800000u & (u32)~t209) == 0) {
               goto tail25;
              }
              f32 v57 = At<f32>(G_71013BE960, 0);
              [[gnu::nodebug]] f32 m116;
              [[gnu::nodebug]] v4f m117;
              [[gnu::nodebug]] f32 m119;
              if (!(t206 >= v57)) {
               m116 = 0.0f;
               m117 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
               m119 = 0.0f;
              } else {
               v4f t210 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t202, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t201, vdupq_n_f32(0), 0), 1);
               f64 t211 = __builtin_bit_cast(f64, (u64)t209);
               [[gnu::nodebug]] v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));
               v4f t213 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t211, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t210), 1));
               [[gnu::nodebug]] v4f t214 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t211, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t211, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
               v4f t215 = vcombine_f32(vget_low_f32(vaddq_f32(t214, t212)), vdup_n_f32(0));
               v4f t216 = vcombine_f32(vpadd_f32(vget_low_f32(t215), vget_low_f32(t215)), vdup_n_f32(0));
               v4f t217 = vcombine_f32(vrsqrte_f32(vget_low_f32(t216)), vdup_n_f32(0));
               [[gnu::nodebug]] v4f t218 = vcombine_f32(vmul_f32(vget_low_f32(t217), vget_low_f32(t217)), vdup_n_f32(0));
               v4f t219 = vcombine_f32(vrsqrts_f32(vget_low_f32(t216), vget_low_f32(t218)), vdup_n_f32(0));
               [[gnu::nodebug]] v4f t220 = vcombine_f32(vmul_f32(vget_low_f32(t217), vget_low_f32(t219)), vdup_n_f32(0));
               [[gnu::nodebug]] v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t220), vget_low_f32(t220)), vdup_n_f32(0));
               v4f t222 = vcombine_f32(vrsqrts_f32(vget_low_f32(t216), vget_low_f32(t221)), vdup_n_f32(0));
               [[gnu::nodebug]] v4f t223 = vcombine_f32(vmul_f32(vget_low_f32(t220), vget_low_f32(t222)), vdup_n_f32(0));
               [[gnu::nodebug]] v4f t224 = vmulxq_laneq_f32(t213, t223, 0);
               f32 t225 = vgetq_lane_f32(t224, 2);
               f32 t226 = vgetq_lane_f32(t224, 1);
               m116 = t226;
               m117 = t224;
               m119 = t225;
              }
              m121 = m116;
              m122 = m117;
              m124 = m119;
              goto tail27;
             }
             tail25:;
             {
              m121 = 0.0f;
              m122 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
              m124 = 0.0f;
             }
             tail27:;
             f32 v58 = At<f32>(a1, 0x0);
             f32 v59 = At<f32>(a1, 0x4);
             f32 t227 = v59 - m105;
             f32 v60 = At<f32>(a1, 0x8);
             f32 t228 = v58 - m107;
             f32 t229 = v60 - m109;
             [[gnu::nodebug]] f32 t230 = m121 * t227;
             [[gnu::nodebug]] f32 t231 = __builtin_elementwise_fma(t228, vgetq_lane_f32(m122, 0), t230);
             [[gnu::nodebug]] f32 t232 = __builtin_elementwise_fma(t229, m124, t231);
             [[gnu::nodebug]] f32 m138;
             [[gnu::nodebug]] f32 m134;
             [[gnu::nodebug]] f32 m135;
             if (t232 < 0.0f) {
              m138 = m107;
              m134 = m105;
              m135 = m109;
             } else {
              f32 t233 = v58 - r5.f0;
              f32 t234 = v59 - r5.f1;
              f32 t235 = v60 - r5.f2;
              [[gnu::nodebug]] f32 t236 = m121 * t234;
              [[gnu::nodebug]] f32 t237 = __builtin_elementwise_fma(t233, vgetq_lane_f32(m122, 0), t236);
              [[gnu::nodebug]] f32 t238 = __builtin_elementwise_fma(t235, m124, t237);
              [[gnu::nodebug]] f32 m131;
              [[gnu::nodebug]] f32 m128;
              [[gnu::nodebug]] f32 m129;
              if (t238 > 0.0f) {
               m131 = r5.f0;
               m128 = r5.f1;
               m129 = r5.f2;
              } else {
               [[gnu::nodebug]] f32 t239 = vgetq_lane_f32(m122, 0) * t232;
               [[gnu::nodebug]] f32 t240 = m121 * t232;
               [[gnu::nodebug]] f32 t241 = m124 * t232;
               f32 t242 = m107 + t239;
               f32 t243 = m105 + t240;
               f32 t244 = m109 + t241;
               m131 = t242;
               m128 = t243;
               m129 = t244;
              }
              m138 = m131;
              m134 = m128;
              m135 = m129;
             }
             f32 t245 = m138 - v58;
             f32 t246 = m134 - v59;
             f32 t247 = m135 - v60;
             [[gnu::nodebug]] f32 t248 = t246 * t246;
             [[gnu::nodebug]] f32 t249 = __builtin_elementwise_fma(t245, t245, t248);
             f32 t250 = r5.f0 - v58;
             f32 t251 = r5.f1 - v59;
             f32 t252 = r5.f2 - v60;
             [[gnu::nodebug]] f32 t253 = __builtin_elementwise_fma(t247, t247, t249);
             [[gnu::nodebug]] f32 t254 = t251 * t251;
             [[gnu::nodebug]] f32 t255 = __builtin_elementwise_fma(t250, t250, t254);
             [[gnu::nodebug]] f32 t256 = __builtin_elementwise_fma(t252, t252, t255);
             if (t253 < m108) {
              f32 v61 = At<f32>(frame, 0x1C);
              At<f32>(frame, 0x20) = t256;
              At<f32>(frame, 0x24) = m106;
              f32 v62 = At<f32>(frame, 0x88);
              At<f32>(frame, 0xC) = t200;
              if (!(t256 <= v61)) {
               m151 = v62;
               m150 = t251;
               m156 = t252;
               m157 = t253;
               m158 = t256;
               m149 = v61;
               m152 = t253;
               m153 = t200;
               m154 = r5.f1;
               m155 = r5.f0;
               m159 = r5.f2;
               goto tail2;
              } else {
               m170 = t200;
               break;
              }
             } else {
              m140 = t251;
              m144 = t252;
              m145 = t253;
              m146 = t256;
              m139 = t255;
              m141 = t200;
              m142 = r5.f1;
              m143 = r5.f0;
              m148 = r5.f2;
              goto tail24;
             }
            }
            tail24:;
            {
             f32 v63 = At<f32>(frame, 0x28);
             m151 = v63;
             m150 = m140;
             m156 = m144;
             m157 = m145;
             m158 = m146;
             m149 = m139;
             m152 = m108;
             m153 = m141;
             m154 = m142;
             m155 = m143;
             m159 = m148;
             goto tail2;
            }
           }
          }
         }
        }
        tail2:;
        {
         if ((u32)l10 == (u32)a3) {
          f32 v64 = At<f32>(frame, 0x8);
          f32 v65 = At<f32>(frame, 0xC);
          f32 t257 = v65 - m151;
          [[gnu::nodebug]] f32 m162;
          f32 l12 = t257;
          f32 l13 = m150;
          f32 l14 = m151;
          f32 l15 = m156;
          f32 l16 = m157;
          f32 l17 = m158;
          f32 l18 = v65;
          for (;;) {
           if (!(l12 > v64)) {
            f32 t258 = l18 + l14;
            [[gnu::nodebug]] f32 t259 = t258 * 0.5f;
            m162 = t259;
            break;
           } else {
            f32 t260 = l14 + l18;
            [[gnu::nodebug]] f32 t261 = t260 * 0.5f;
            Floats3f r6 = Fn_710009BEF8(m1, t261, 0.5f, l15, l16, l17, JUNK_S(5), JUNK_S(6), JUNK_S(7));
            f32 v66 = At<f32>(a1, 0x0);
            f32 v67 = At<f32>(a1, 0x4);
            f32 t262 = r6.f1 - v67;
            f32 t263 = r6.f0 - v66;
            f32 v68 = At<f32>(a1, 0x8);
            [[gnu::nodebug]] f32 t264 = t262 * t262;
            f32 v69 = At<f32>(frame, 0x1C);
            f32 t265 = r6.f2 - v68;
            f32 t266 = __builtin_elementwise_fma(t263, t263, t264);
            f32 t267 = __builtin_elementwise_fma(t265, t265, t266);
            if (t267 <= v69) {
             m162 = t261;
             break;
            } else {
             f32 v70 = At<f32>(frame, 0x20);
             f32 v71 = At<f32>(frame, 0x24);
             f32 t268 = (v71 < v70) ? v71 : t267;
             f32 t269 = (v71 < v70) ? t267 : v70;
             f32 t270 = (v71 < v70) ? t261 : l18;
             f32 t271 = (v71 < v70) ? l14 : t261;
             At<f32>(frame, 0x20) = t269;
             At<f32>(frame, 0x24) = t268;
             f32 t272 = t270 - t271;
             f32 nl12 = t272;
             f32 nl13 = t268;
             f32 nl14 = t271;
             f32 nl15 = t269;
             f32 nl16 = v68;
             f32 nl17 = t264;
             f32 nl18 = t270;
             l12 = nl12;
             l13 = nl13;
             l14 = nl14;
             l15 = nl15;
             l16 = nl16;
             l17 = nl17;
             l18 = nl18;
             continue;
            }
           }
          }
          m170 = m162;
          break;
         } else {
          u32 v72 = (u32)At<u8>((void*)m1, 0x8);
          u32 t273 = (u32)((u32)l10 + 0x1u);
          u32 v73 = At<u32>((void*)m1, 0x40);
          if (((v72 >> 0) & 1) == 0) {
           f32 nl0 = m149;
           f32 nl1 = m151;
           f32 nl2 = m152;
           f32 nl3 = m153;
           f32 nl4 = m154;
           f32 nl5 = m155;
           f32 nl6 = m157;
           f32 nl7 = m158;
           f32 nl9 = m159;
           u64 nl10 = (u64)t273;
           u64 nl11 = (u64)v73;
           l0 = nl0;
           l1 = nl1;
           l2 = nl2;
           l3 = nl3;
           l4 = nl4;
           l5 = nl5;
           l6 = nl6;
           l7 = nl7;
           l9 = nl9;
           l10 = nl10;
           l11 = nl11;
           continue;
          } else {
           u32 t274 = (u32)((t273 >= v73) ? 0x0u : (u32)l10 + 1);
           f32 nl0 = m149;
           f32 nl1 = m151;
           f32 nl2 = m152;
           f32 nl3 = m153;
           f32 nl4 = m154;
           f32 nl5 = m155;
           f32 nl6 = m157;
           f32 nl7 = m158;
           f32 nl9 = m159;
           u64 nl10 = (u64)t274;
           u64 nl11 = (u64)v73;
           l0 = nl0;
           l1 = nl1;
           l2 = nl2;
           l3 = nl3;
           l4 = nl4;
           l5 = nl5;
           l6 = nl6;
           l7 = nl7;
           l9 = nl9;
           l10 = nl10;
           l11 = nl11;
           continue;
          }
         }
        }
       }
       m178 = m170;
      }
      m187 = m178;
     }
     m196 = m187;
    }
    m205 = m196;
   }
   m214 = m205;
  }
  m223 = m214;
 }
 tail1:;
 return m223;
}
