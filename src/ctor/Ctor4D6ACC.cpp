// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA8C[] __asm__("g_71013BEA8C") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_71001A3D00(void*, void*) __asm__("Fn_71001A3D00");

struct Obj4D6ACC {
 u32 mUnk00;  // 0x00
 u8 mPad4[0x4];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x10];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x1C];
 f32 mUnk44;  // 0x44
 f32 mUnk48;  // 0x48
 f32 mUnk4C;  // 0x4C
 f32 mUnk50;  // 0x50
 f32 mUnk54;  // 0x54
 u8 mPad58[0x8];
 f32 mUnk60;  // 0x60
 f32 mUnk64;  // 0x64
 f32 mUnk68;  // 0x68
 f32 mUnk6C;  // 0x6C
 f32 mUnk70;  // 0x70
 f32 mUnk74;  // 0x74
 f32 mUnk78;  // 0x78
 f32 mUnk7C;  // 0x7C
 f32 mUnk80;  // 0x80
};

u32 Fn_71004D6ACC(Obj4D6ACC* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71004D6ACC");

// 0x71004D6ACC
u32 Fn_71004D6ACC(Obj4D6ACC* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {
 alignas(4) u8 loc4[0x74];
 alignas(8) u8 loc78[0x10];
 u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
 u32 m170;
 f32 m161;
 f32 m167;
 f32 m162;
 f32 m168;
 f32 m163;
 f32 m169;
 if ((u32)v0 == 0) {
  m161 = f0;
  m162 = f1;
  m163 = f2;
  goto tail0;
 }
 {
  f32 v1 = self->mUnk68;
  f32 v2 = self->mUnk6C;
  f32 v3 = At<f32>(G_71013BEA8C, 0);
  u64 t0 = (u64)((u64)((u64)a2 + 0x4) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x24u);
  f32 v4 = At<f32>(G_71013BEE0C, 0);
  f32 v5 = At<f32>(a1, 0x38);
  f32 v6 = self->mUnk60;
  f32 v7 = self->mUnk64;
  f32 v8 = self->mUnk4C;
  f32 v9 = self->mUnk50;
  f32 t1 = v2 + v3;
  f32 v10 = self->mUnk78;
  f32 v11 = self->mUnk7C;
  f32 v12 = At<f32>(G_71013BEEAC, 0);
  u64 v13 = self->mUnk08;
  u64 v14 = self->mUnk20;
  f32 t2 = v11 + v4;
  u32 v15 = self->mUnk00;
  f32 t3 = v10 + v4;
  f32 v16 = self->mUnk70;
  f32 v17 = self->mUnk74;
  f32 t4 = v17 + v3;
  f32 v18 = At<f32>(a1, 0x30);
  f32 v19 = At<f32>(a1, 0x34);
  f32 t5 = v16 + v3;
  f32 v20 = self->mUnk80;
  f32 t6 = v19 + v4;
  f32 v21 = At<f32>(a1, 0x0);
  f32 t7 = v18 + v4;
  f32 t8 = v20 + v4;
  At<f32>(loc4, 0x68) = t7;
  f32 v22 = At<f32>(a1, 0x4);
  At<f32>(loc4, 0x3C) = t8;
  f32 v23 = self->mUnk44;
  f32 v24 = self->mUnk48;
  At<f32>(loc4, 0x48) = v22;
  At<f32>(loc4, 0x4C) = t6;
  f32 v25 = At<f32>(a1, 0x10);
  f32 v26 = At<f32>(a1, 0x20);
  At<f32>(loc4, 0x60) = v25;
  At<f32>(loc4, 0x64) = v21;
  f32 v27 = At<f32>(a1, 0x14);
  f32 v28 = At<f32>(a1, 0x24);
  At<f32>(loc4, 0x40) = v28;
  At<f32>(loc4, 0x44) = v27;
  f32 v29 = At<f32>(a1, 0xC);
  f32 v30 = At<f32>(a1, 0x2C);
  At<f32>(loc4, 0x58) = v29;
  At<f32>(loc4, 0x5C) = v26;
  f32 v31 = At<f32>(a1, 0x8);
  f32 v32 = At<f32>(a1, 0x18);
  At<f32>(loc4, 0x34) = v31;
  At<f32>(loc4, 0x38) = v5;
  f32 v33 = At<f32>(a1, 0x1C);
  f32 t9 = 0.0f - v7;
  At<f32>(loc4, 0x50) = v30;
  At<f32>(loc4, 0x54) = v33;
  f32 v34 = At<f32>(a1, 0x28);
  f32 t10 = v9 * t9;
  f32 t11 = v3 - v24;
  f32 t12 = v23 + v4;
  f32 t13 = __builtin_fabsf(v9);
  At<f32>(loc4, 0x2C) = v34;
  At<f32>(loc4, 0x30) = v32;
  At<f32>(loc4, 0x24) = t12;
  At<f32>(loc4, 0x28) = t11;
  f32 v35 = self->mUnk54;
  At<f32>(loc4, 0x6C) = t13;
  At<f32>(loc4, 0x70) = v35;
  f32 m143;
  f32 m144;
  f32 m146;
  f32 l0 = v35;
  f32 l1 = v6;
  f32 l2 = v1;
  f32 l3 = t1;
  f32 l4 = v8;
  f32 l5 = v4;
  f32 l6 = t3;
  f32 l7 = t5;
  f32 l8 = t2;
  f32 l9 = t4;
  u64 l10 = (u64)(u64)self;
  u64 l11 = 0x7F800000;
  u64 l12 = 0x7F7FFFFF;
  u64 l13 = (u64)((u64)a2 + 0x4);
  for (;;) {
   u64 v36 = At<u64>((void*)l13, 0x0);
   At<u64>(loc78, 0x0) = v36;
   f32 v37 = At<f32>(loc4, 0x6C);
   u32 v38 = At<u32>((void*)l13, 0x8);
   f32 v39 = At<f32>(loc78, 0x0);
   At<u32>(loc78, 0x8) = v38;
   f32 m1;
   if (v37 < v12) {
    m1 = v7;
   } else {
    f32 v40 = At<f32>(loc78, 0x4);
    f32 v41 = At<f32>(loc78, 0x8);
    f32 t14 = v39 - l1;
    f32 t15 = v41 - l2;
    f32 t16 = v40 - v7;
    f32 t17 = v9 * t16;
    f32 v42 = At<f32>(loc4, 0x70);
    f32 t18 = __builtin_elementwise_fma(t14, l4, t17);
    f32 t19 = __builtin_elementwise_fma(t15, v42, t18);
    f32 t20 = t19 / v9;
    f32 t21 = v40 - t20;
    m1 = t21;
   }
   At<f32>(loc78, 0x4) = m1;
   u64 m12;
   f32 m2;
   f32 m3;
   f32 m4;
   f32 m5;
   f32 m6;
   f32 m7;
   f32 m8;
   f32 m9;
   f32 m10;
   u64 m11;
   u64 m13;
   if ((((v39 >= l3) ? v39 <= l6 : 0) ? m1 >= l7 : 0) ? m1 <= l8 : 0) {
    f32 v43 = At<f32>(loc78, 0x8);
    f32 v44 = At<f32>(loc4, 0x3C);
    if ((v43 >= l9) ? !(v43 <= v44) : 1) {
     m12 = l11;
     m2 = l1;
     m3 = l2;
     m4 = l3;
     m5 = l4;
     m6 = l5;
     m7 = l6;
     m8 = l7;
     m9 = l8;
     m10 = l9;
     m11 = l10;
     m13 = l12;
     goto tail1;
    } else {
     At<f32>(loc4, 0x1C) = l2;
     At<f32>(loc4, 0x20) = l1;
     At<f32>(loc4, 0x14) = l4;
     At<f32>(loc4, 0x18) = l3;
     At<f32>(loc4, 0xC) = l6;
     At<f32>(loc4, 0x10) = l5;
     At<f32>(loc4, 0x4) = l8;
     At<f32>(loc4, 0x8) = l7;
     At<f32>(loc4, 0x0) = l9;
     u64 r0 = Fn_71001A3D00(self, (loc78 + 0x0));
     f32 v45 = At<f32>(loc4, 0x0);
     f32 v46 = At<f32>(loc4, 0x4);
     f32 v47 = At<f32>(loc4, 0x8);
     f32 v48 = At<f32>(loc4, 0xC);
     f32 v49 = At<f32>(loc4, 0x10);
     f32 v50 = At<f32>(loc4, 0x14);
     f32 v51 = At<f32>(loc4, 0x20);
     f32 v52 = At<f32>(loc4, 0x18);
     f32 v53 = At<f32>(loc4, 0x1C);
     if ((((u32)r0 >> 0) & 1) == 0) {
      m12 = 0x7F800000;
      m2 = v51;
      m3 = v53;
      m4 = v52;
      m5 = v50;
      m6 = v49;
      m7 = v48;
      m8 = v47;
      m9 = v46;
      m10 = v45;
      m11 = r0;
      m13 = 0x7F7FFFFF;
      goto tail1;
     } else {
      f32 t22 = m1 - v7;
      f32 t23 = v39 - v51;
      f32 t24 = v43 - v53;
      f32 t25 = v9 * t22;
      f32 v54 = At<f32>(loc4, 0x70);
      f32 t26 = __builtin_elementwise_fma(t23, v50, t25);
      f32 t27 = __builtin_elementwise_fma(t24, v54, t26);
      f32 v55 = At<f32>(loc4, 0x28);
      f32 v56 = At<f32>(loc4, 0x24);
      if ((t27 >= v55) ? !(t27 <= v56) : 1) {
       m12 = 0x7F800000;
       m2 = v51;
       m3 = v53;
       m4 = v52;
       m5 = v50;
       m6 = v49;
       m7 = v48;
       m8 = v47;
       m9 = v46;
       m10 = v45;
       m11 = r0;
       m13 = 0x7F7FFFFF;
       goto tail1;
      } else {
       f32 v57 = At<f32>(loc4, 0x54);
       f32 v58 = At<f32>(loc4, 0x58);
       f32 t28 = v39 - v58;
       f32 v59 = At<f32>(loc4, 0x60);
       f32 v60 = At<f32>(loc4, 0x64);
       f32 t29 = m1 - v57;
       f32 v61 = At<f32>(loc4, 0x50);
       f32 t30 = v43 - v61;
       f32 t31 = t29 * v59;
       f32 t32 = __builtin_elementwise_fma(v60, t28, t31);
       f32 v62 = At<f32>(loc4, 0x5C);
       f32 t33 = __builtin_elementwise_fma(v62, t30, t32);
       f32 v63 = At<f32>(loc4, 0x68);
       f32 t34 = __builtin_fabsf(t33);
       f32 t35 = t34 - v63;
       if (!(t35 > 0.0f)) {
        f32 v64 = At<f32>(loc4, 0x44);  // cold
        f32 v65 = At<f32>(loc4, 0x48);  // cold
        f32 t36 = t29 * v64;  // cold
        f32 t37 = __builtin_elementwise_fma(v65, t28, t36);  // cold
        f32 v66 = At<f32>(loc4, 0x40);  // cold
        f32 t38 = __builtin_elementwise_fma(v66, t30, t37);  // cold
        f32 v67 = At<f32>(loc4, 0x4C);  // cold
        f32 t39 = __builtin_fabsf(t38);  // cold
        f32 t40 = t39 - v67;  // cold
        if (t40 > 0.0f) {  // cold
         m12 = 0x7F800000;  // cold
         m2 = v51;  // cold
         m3 = v53;  // cold
         m4 = v52;  // cold
         m5 = v50;  // cold
         m6 = v49;  // cold
         m7 = v48;  // cold
         m8 = v47;  // cold
         m9 = v46;  // cold
         m10 = v45;  // cold
         m11 = r0;  // cold
         m13 = 0x7F7FFFFF;  // cold
         goto tail1;  // cold
        } else {
         f32 v68 = At<f32>(loc4, 0x30);  // warm 1
         f32 t41 = t29 * v68;  // warm 1
         f32 v69 = At<f32>(loc4, 0x34);  // warm 1
         f32 v70 = At<f32>(loc4, 0x38);  // warm 1
         f32 t42 = v70 + v49;  // warm 1
         f32 t43 = __builtin_elementwise_fma(v69, t28, t41);  // warm 1
         f32 v71 = At<f32>(loc4, 0x2C);  // warm 1
         f32 t44 = __builtin_elementwise_fma(v71, t30, t43);  // warm 1
         f32 t45 = __builtin_fabsf(t44);  // warm 1
         f32 t46 = t45 - t42;  // warm 1
         if (t46 > 0.0f) {  // warm 1
          m12 = 0x7F800000;  // warm 1
          m2 = v51;  // warm 1
          m3 = v53;  // warm 1
          m4 = v52;  // warm 1
          m5 = v50;  // warm 1
          m6 = v49;  // warm 1
          m7 = v48;  // warm 1
          m8 = v47;  // warm 1
          m9 = v46;  // warm 1
          m10 = v45;  // warm 1
          m11 = r0;  // warm 1
          m13 = 0x7F7FFFFF;  // warm 1
          goto tail1;  // warm 1
         } else {
          m143 = t46;  // warm 1
          m144 = t30;  // warm 1
          m146 = v71;  // warm 1
          break;
         }
        }
       } else {
        m12 = 0x7F800000;
        m2 = v51;
        m3 = v53;
        m4 = v52;
        m5 = v50;
        m6 = v49;
        m7 = v48;
        m8 = v47;
        m9 = v46;
        m10 = v45;
        m11 = r0;
        m13 = 0x7F7FFFFF;
        goto tail1;
       }
      }
     }
    }
   } else {
    m12 = l11;
    m2 = l1;
    m3 = l2;
    m4 = l3;
    m5 = l4;
    m6 = l5;
    m7 = l6;
    m8 = l7;
    m9 = l8;
    m10 = l9;
    m11 = l10;
    m13 = l12;
    goto tail1;
   }
   tail1:;
   {
    f32 v72 = At<f32>((void*)l13, 0xC);
    u32 t47 = __builtin_bit_cast(u32, v72);
    f32 m21;
    f32 m22;
    if ((u32)((u32)m12 & (u32)~t47) == 0) {
     goto tail8;  // warm 1
    }
    {
     f32 v73 = At<f32>((void*)l13, 0x14);
     u32 t48 = __builtin_bit_cast(u32, v73);
     u32 t49 = (u32)(t48 & 0x7F800000u);
     if (t49 == (u32)m12) {
      goto tail8;  // warm 1
     }
     f32 t50 = v73 * v73;
     f32 t51 = __builtin_elementwise_fma(v72, v72, t50);
     f32 v74 = At<f32>(G_71013BE960, 0);
     f32 m17;
     f32 m18;
     if (!(t51 >= v74)) {
      m17 = 0.0f;
      m18 = 0.0f;
     } else {
      f32 t52 = v72 * v72;
      f32 t53 = __builtin_elementwise_fma(v73, v73, t52);
      f32 m14;
      if (!(t53 > 0.0f)) {
       m14 = 0.0f;  // warm 1
      } else {
       v4f t54 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
       f64 v75 = At<f64>(G_71013BF2E0, 0);
       v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t54, 0);
       v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, vreinterpretq_f32_f64(vsetq_lane_f64(v75, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t57 = vcombine_f32(vrsqrte_f32(vget_low_f32(t56)), vdup_n_f32(0));
       v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
       v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
       v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
       v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
       v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t61)), vdup_n_f32(0));
       v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
       f32 t64 = t53 * vgetq_lane_f32(t63, 0);
       m14 = t64;
      }
      f32 t65 = 1.0f / m14;
      f32 t66 = v72 * t65;
      f32 t67 = v73 * t65;
      m17 = t66;
      m18 = t67;
     }
     m21 = m17;
     m22 = m18;
     goto tail9;
    }
    tail8:;
    {
     m21 = 0.0f;
     m22 = 0.0f;
    }
    tail9:;
    if (v14 != 0) {
     u32 v76 = At<u32>((void*)v14, 0x0);
     if (v76 == 0) {
      goto tail10;
     } else {
      if ((s32)v76 < (s32)0x3u) {
       goto tail12;
      } else {
       goto tail11;
      }
      tail12:;
      {
       if ((u64)((u64)l13 + 0x24) != t0) {
        f32 nl0 = m21;
        f32 nl1 = m2;
        f32 nl2 = m3;
        f32 nl3 = m4;
        f32 nl4 = m5;
        f32 nl5 = m6;
        f32 nl6 = m7;
        f32 nl7 = m8;
        f32 nl8 = m9;
        f32 nl9 = m10;
        u64 nl10 = m11;
        u64 nl11 = m12;
        u64 nl12 = m13;
        u64 nl13 = (u64)((u64)l13 + 0x24);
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
        continue;
       } else {
        m161 = m21;
        m162 = m22;
        m163 = v72;
        goto tail0;
       }
      }
     }
     tail11:;
     {
      f32 v77 = At<f32>(loc78, 0x8);
      f32 t68 = __builtin_bit_cast(f32, (u32)m13);
      u32 t69 = (u32)(-v76);
      u64 v78 = At<u64>((void*)v14, 0x200);
      f32 m73;
      f32 m67;
      f32 m71;
      f32 m72;
      f32 l14 = 0.0f;
      f32 l15 = 0.0f;
      f32 l16 = 0.0f;
      f32 l17 = t68;
      u64 l18 = v78;
      u64 l19 = 0x1;
      for (;;) {
       u32 t70 = (u32)(((u32)(t69 + (u32)l19) == 0) ? 0x0u : (u32)l19);
       u64 m24;
       if (!(v14 != 0)) {
        goto tail15;
       }
       {
        u32 v79 = At<u32>((void*)v14, 0x0);
        if (v79 == 0) {
         goto tail15;
        }
        u64 v80 = At<u64>((void*)v14, 0x200);
        u64 t71 = (u64)(v80 + (u64)(u64)(u32)t70 * (u64)(u64)(u32)0x28u);
        m24 = t71;
        goto tail16;
       }
       tail15:;
       {
        u64 t72 = (u64)(v13 + (u64)(u64)(u32)t70 * (u64)(u64)(u32)0x28u);
        m24 = t72;
       }
       tail16:;
       f32 v81 = At<f32>((void*)l18, 0x0);
       f32 v82 = At<f32>((void*)l18, 0x8);
       f32 v83 = At<f32>((void*)m24, 0x0);
       f32 t73 = v83 - v81;
       f32 v84 = At<f32>((void*)m24, 0x8);
       f32 t74 = v84 - v82;
       f32 t75 = -(t73 * m22);
       f32 t76 = __builtin_elementwise_fma(t74, m21, t75);
       f32 t77 = __builtin_fabsf(t76);
       f32 m55;
       f32 m59;
       f32 m60;
       f32 m61;
       if (t77 < v12) {
        m55 = l14;
        m59 = l15;
        m60 = l16;
        m61 = l17;
       } else {
        f32 t78 = -(t73);
        f32 t79 = v82 * t78;
        f32 t80 = __builtin_elementwise_fma(v81, t74, t79);
        f32 t81 = v77 * t78;
        f32 t82 = __builtin_elementwise_fma(t74, v39, t81);
        f32 t83 = t82 - t80;
        f32 t84 = -(t83);
        f32 t85 = t84 / t76;
        f32 m44;
        f32 m47;
        f32 m48;
        f32 m49;
        if (!(t85 >= v3)) {
         m44 = l14;
         m47 = l15;
         m48 = l16;
         m49 = l17;
        } else {
         f32 t86 = m21 * t85;
         f32 t87 = m22 * t85;
         f32 t88 = v39 + t86;
         f32 t89 = v77 + t87;
         f32 t90 = t88 - v81;
         f32 t91 = t89 - v82;
         f32 t92 = t88 - v83;
         f32 t93 = t89 - v84;
         f32 t94 = t91 * t93;
         f32 t95 = __builtin_elementwise_fma(t90, t92, t94);
         f32 m35;
         f32 m37;
         f32 m38;
         f32 m39;
         if (!(t95 <= v12)) {
          m35 = l14;
          m37 = l15;
          m38 = l16;
          m39 = l17;
         } else {
          f32 v85 = At<f32>(loc4, 0x6C);
          f32 m25;
          if (v85 < v12) {
           m25 = v7;
          } else {
           f32 t96 = t88 - m2;
           f32 t97 = t89 - m3;
           f32 v86 = At<f32>(loc4, 0x70);
           f32 t98 = __builtin_elementwise_fma(t96, m5, t10);
           f32 t99 = __builtin_elementwise_fma(t97, v86, t98);
           f32 t100 = t99 / v9;
           f32 t101 = 0.0f - t100;
           m25 = t101;
          }
          f32 t102 = t88 - v39;
          f32 t103 = t89 - v77;
          f32 t104 = t103 * t103;
          f32 t105 = __builtin_elementwise_fma(t102, t102, t104);
          f32 m28;
          f32 m29;
          f32 m30;
          f32 m31;
          if ((t105 > m6) ? !(t105 < l17) : 1) {
           m28 = l14;
           m29 = l15;
           m30 = l16;
           m31 = l17;
          } else {
           m28 = t88;
           m29 = m25;
           m30 = t89;
           m31 = t105;
          }
          m35 = m28;
          m37 = m29;
          m38 = m30;
          m39 = m31;
         }
         m44 = m35;
         m47 = m37;
         m48 = m38;
         m49 = m39;
        }
        m55 = m44;
        m59 = m47;
        m60 = m48;
        m61 = m49;
       }
       u32 t106 = (u32)((u32)l19 + 0x1u);
       u32 t107 = (u32)(t69 + t106);
       if (t107 != 0x1u) {
        f32 nl14 = m55;
        f32 nl15 = m59;
        f32 nl16 = m60;
        f32 nl17 = m61;
        u64 nl18 = m24;
        u64 nl19 = (u64)t106;
        l14 = nl14;
        l15 = nl15;
        l16 = nl16;
        l17 = nl17;
        l18 = nl18;
        l19 = nl19;
        continue;
       } else {
        m73 = m61;
        m67 = m55;
        m71 = m59;
        m72 = m60;
        break;
       }
      }
      f32 t108 = __builtin_bit_cast(f32, (u32)m13);
      f32 m78;
      f32 m79;
      f32 m80;
      if (!(m73 < t108)) {
       m78 = t108;
       m79 = m22;
       m80 = m67;
       goto tail17;
      } else {
       f32 v87 = At<f32>(loc4, 0x54);
       f32 v88 = At<f32>(loc4, 0x58);
       f32 t109 = m67 - v88;
       f32 t110 = m71 - v87;
       f32 v89 = At<f32>(loc4, 0x50);
       f32 t111 = m72 - v89;
       f32 v90 = At<f32>(loc4, 0x60);
       f32 v91 = At<f32>(loc4, 0x64);
       f32 t112 = t110 * v90;
       f32 t113 = __builtin_elementwise_fma(v91, t109, t112);
       f32 v92 = At<f32>(loc4, 0x5C);
       f32 t114 = __builtin_elementwise_fma(v92, t111, t113);
       f32 v93 = At<f32>(loc4, 0x68);
       f32 t115 = __builtin_fabsf(t114);
       f32 t116 = t115 - v93;
       if (t116 > 0.0f) {
        m78 = t109;
        m79 = t111;
        m80 = t110;
        goto tail17;
       } else {
        f32 v94 = At<f32>(loc4, 0x44);
        f32 v95 = At<f32>(loc4, 0x48);
        f32 t117 = t110 * v94;
        f32 t118 = __builtin_elementwise_fma(v95, t109, t117);
        f32 v96 = At<f32>(loc4, 0x40);
        f32 t119 = __builtin_elementwise_fma(v96, t111, t118);
        f32 v97 = At<f32>(loc4, 0x4C);
        f32 t120 = __builtin_fabsf(t119);
        f32 t121 = t120 - v97;
        if (t121 > 0.0f) {
         m78 = t109;
         m79 = t111;
         m80 = t110;
         goto tail17;
        } else {
         f32 v98 = At<f32>(loc4, 0x30);
         f32 t122 = t110 * v98;
         f32 v99 = At<f32>(loc4, 0x34);
         f32 v100 = At<f32>(loc4, 0x38);
         f32 t123 = v100 + m6;
         f32 t124 = __builtin_elementwise_fma(v99, t109, t122);
         f32 v101 = At<f32>(loc4, 0x2C);
         f32 t125 = __builtin_elementwise_fma(v101, t111, t124);
         f32 t126 = __builtin_fabsf(t125);
         f32 t127 = t126 - t123;
         if (!(t127 > 0.0f)) {
          m143 = t127;  // warm 1
          m144 = t111;  // warm 1
          m146 = v101;  // warm 1
          break;
         } else {
          m78 = t127;
          m79 = t111;
          m80 = v101;
          goto tail17;
         }
        }
       }
      }
      tail17:;
      {
       if ((u64)((u64)l13 + 0x24) != t0) {
        f32 nl0 = m78;
        f32 nl1 = m2;
        f32 nl2 = m3;
        f32 nl3 = m4;
        f32 nl4 = m5;
        f32 nl5 = m6;
        f32 nl6 = m7;
        f32 nl7 = m8;
        f32 nl8 = m9;
        f32 nl9 = m10;
        u64 nl10 = m11;
        u64 nl11 = m12;
        u64 nl12 = m13;
        u64 nl13 = (u64)((u64)l13 + 0x24);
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
        continue;
       } else {
        m161 = m78;
        m162 = m79;
        m163 = m80;
        goto tail0;
       }
      }
     }
    } else {
     goto tail10;
    }
    tail10:;
    {
     f32 m138;
     f32 m139;
     f32 m140;
     if ((s32)v15 <= (s32)0x2u) {
      m138 = m21;
      m139 = m22;
      m140 = v72;
      goto tail22;
     } else {
      f32 v102 = At<f32>(loc78, 0x8);
      f32 t128 = __builtin_bit_cast(f32, (u32)m13);
      u32 t129 = (u32)(-v15);
      u64 v103 = self->mUnk08;
      f32 m133;
      f32 m127;
      f32 m131;
      f32 m132;
      f32 l20 = 0.0f;
      f32 l21 = 0.0f;
      f32 l22 = 0.0f;
      f32 l23 = t128;
      u64 l24 = v103;
      u64 l25 = 0x1;
      for (;;) {
       u32 t130 = (u32)(((u32)(t129 + (u32)l25) == 0) ? 0x0u : (u32)l25);
       u64 m84;
       if (!(v14 != 0)) {
        goto tail23;
       }
       {
        u32 v104 = At<u32>((void*)v14, 0x0);
        if (v104 == 0) {
         goto tail23;
        }
        u64 v105 = At<u64>((void*)v14, 0x200);
        u64 t131 = (u64)(v105 + (u64)(u64)(u32)t130 * (u64)(u64)(u32)0x28u);
        m84 = t131;
        goto tail24;
       }
       tail23:;
       {
        u64 t132 = (u64)(v13 + (u64)(u64)(u32)t130 * (u64)(u64)(u32)0x28u);
        m84 = t132;
       }
       tail24:;
       f32 v106 = At<f32>((void*)l24, 0x0);
       f32 v107 = At<f32>((void*)l24, 0x8);
       f32 v108 = At<f32>((void*)m84, 0x0);
       f32 t133 = v108 - v106;
       f32 v109 = At<f32>((void*)m84, 0x8);
       f32 t134 = v109 - v107;
       f32 t135 = -(t133 * m22);
       f32 t136 = __builtin_elementwise_fma(t134, m21, t135);
       f32 t137 = __builtin_fabsf(t136);
       f32 m115;
       f32 m119;
       f32 m120;
       f32 m121;
       if (t137 < v12) {
        m115 = l20;
        m119 = l21;
        m120 = l22;
        m121 = l23;
       } else {
        f32 t138 = -(t133);
        f32 t139 = v107 * t138;
        f32 t140 = __builtin_elementwise_fma(v106, t134, t139);
        f32 t141 = v102 * t138;
        f32 t142 = __builtin_elementwise_fma(t134, v39, t141);
        f32 t143 = t142 - t140;
        f32 t144 = -(t143);
        f32 t145 = t144 / t136;
        f32 m104;
        f32 m107;
        f32 m108;
        f32 m109;
        if (!(t145 >= v3)) {
         m104 = l20;
         m107 = l21;
         m108 = l22;
         m109 = l23;
        } else {
         f32 t146 = m21 * t145;
         f32 t147 = m22 * t145;
         f32 t148 = v39 + t146;
         f32 t149 = v102 + t147;
         f32 t150 = t148 - v106;
         f32 t151 = t149 - v107;
         f32 t152 = t148 - v108;
         f32 t153 = t149 - v109;
         [[gnu::nodebug]] f32 t154 = t151 * t153;
         f32 t155 = __builtin_elementwise_fma(t150, t152, t154);
         f32 m95;
         f32 m97;
         f32 m98;
         f32 m99;
         if (!(t155 <= v12)) {
          m95 = l20;
          m97 = l21;
          m98 = l22;
          m99 = l23;
         } else {
          f32 v110 = At<f32>(loc4, 0x6C);
          f32 m85;
          if (v110 < v12) {
           m85 = v7;
          } else {
           f32 t156 = t148 - m2;
           f32 t157 = t149 - m3;
           f32 v111 = At<f32>(loc4, 0x70);
           f32 t158 = __builtin_elementwise_fma(t156, m5, t10);
           f32 t159 = __builtin_elementwise_fma(t157, v111, t158);
           f32 t160 = t159 / v9;
           f32 t161 = 0.0f - t160;
           m85 = t161;
          }
          f32 t162 = t148 - v39;
          f32 t163 = t149 - v102;
          f32 t164 = t163 * t163;
          f32 t165 = __builtin_elementwise_fma(t162, t162, t164);
          f32 m88;
          f32 m89;
          f32 m90;
          f32 m91;
          if ((t165 > m6) ? !(t165 < l23) : 1) {
           m88 = l20;
           m89 = l21;
           m90 = l22;
           m91 = l23;
          } else {
           m88 = t148;
           m89 = m85;
           m90 = t149;
           m91 = t165;
          }
          m95 = m88;
          m97 = m89;
          m98 = m90;
          m99 = m91;
         }
         m104 = m95;
         m107 = m97;
         m108 = m98;
         m109 = m99;
        }
        m115 = m104;
        m119 = m107;
        m120 = m108;
        m121 = m109;
       }
       u32 t166 = (u32)((u32)l25 + 0x1u);
       u32 t167 = (u32)(t129 + t166);
       if (t167 != 0x1u) {
        f32 nl20 = m115;
        f32 nl21 = m119;
        f32 nl22 = m120;
        f32 nl23 = m121;
        u64 nl24 = m84;
        u64 nl25 = (u64)t166;
        l20 = nl20;
        l21 = nl21;
        l22 = nl22;
        l23 = nl23;
        l24 = nl24;
        l25 = nl25;
        continue;
       } else {
        m133 = m121;
        m127 = m115;
        m131 = m119;
        m132 = m120;
        break;
       }
      }
      f32 t168 = __builtin_bit_cast(f32, (u32)m13);
      if (!(m133 < t168)) {
       m138 = t168;
       m139 = m22;
       m140 = m127;
       goto tail22;
      } else {
       f32 v112 = At<f32>(loc4, 0x54);
       f32 v113 = At<f32>(loc4, 0x58);
       f32 t169 = m127 - v113;
       f32 t170 = m131 - v112;
       f32 v114 = At<f32>(loc4, 0x50);
       f32 t171 = m132 - v114;
       f32 v115 = At<f32>(loc4, 0x60);
       f32 v116 = At<f32>(loc4, 0x64);
       f32 t172 = t170 * v115;
       f32 t173 = __builtin_elementwise_fma(v116, t169, t172);
       f32 v117 = At<f32>(loc4, 0x5C);
       f32 t174 = __builtin_elementwise_fma(v117, t171, t173);
       f32 v118 = At<f32>(loc4, 0x68);
       f32 t175 = __builtin_fabsf(t174);
       f32 t176 = t175 - v118;
       if (t176 > 0.0f) {
        m138 = t169;
        m139 = t171;
        m140 = t170;
        goto tail22;
       } else {
        f32 v119 = At<f32>(loc4, 0x44);
        f32 v120 = At<f32>(loc4, 0x48);
        f32 t177 = t170 * v119;
        f32 t178 = __builtin_elementwise_fma(v120, t169, t177);
        f32 v121 = At<f32>(loc4, 0x40);
        f32 t179 = __builtin_elementwise_fma(v121, t171, t178);
        f32 v122 = At<f32>(loc4, 0x4C);
        f32 t180 = __builtin_fabsf(t179);
        f32 t181 = t180 - v122;
        if (t181 > 0.0f) {
         m138 = t169;
         m139 = t171;
         m140 = t170;
         goto tail22;
        } else {
         f32 v123 = At<f32>(loc4, 0x30);
         f32 t182 = t170 * v123;
         f32 v124 = At<f32>(loc4, 0x34);
         f32 v125 = At<f32>(loc4, 0x38);
         f32 t183 = v125 + m6;
         f32 t184 = __builtin_elementwise_fma(v124, t169, t182);
         f32 v126 = At<f32>(loc4, 0x2C);
         f32 t185 = __builtin_elementwise_fma(v126, t171, t184);
         f32 t186 = __builtin_fabsf(t185);
         f32 t187 = t186 - t183;
         if (!(t187 > 0.0f)) {
          m143 = t187;  // warm 1
          m144 = t171;  // warm 1
          m146 = v126;  // warm 1
          break;
         } else {
          m138 = t187;
          m139 = t171;
          m140 = v126;
          goto tail22;
         }
        }
       }
      }
     }
     tail22:;
     {
      if ((u64)((u64)l13 + 0x24) != t0) {
       f32 nl0 = m138;
       f32 nl1 = m2;
       f32 nl2 = m3;
       f32 nl3 = m4;
       f32 nl4 = m5;
       f32 nl5 = m6;
       f32 nl6 = m7;
       f32 nl7 = m8;
       f32 nl8 = m9;
       f32 nl9 = m10;
       u64 nl10 = m11;
       u64 nl11 = m12;
       u64 nl12 = m13;
       u64 nl13 = (u64)((u64)l13 + 0x24);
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
       continue;
      } else {
       m161 = m138;
       m162 = m139;
       m163 = m140;
       goto tail0;
      }
     }
    }
   }
  }
  m170 = 0x1;
  m167 = m143;
  m168 = m144;
  m169 = m146;
  goto tail28;
 }
 tail0:;
 {
  m170 = 0x0;
  m167 = m161;
  m168 = m162;
  m169 = m163;
 }
 tail28:;
 return m170;
}
