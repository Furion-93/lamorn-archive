// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C7910[] __asm__("g_71017C7910");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_Init466A48(void*, u64) __asm__("_Z10Init466A48P9Obj466A48m");
Pair2 Fn_ReservePacked12HeapArray(u64, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj46631C {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u32 mUnk10;  // 0x10
 u8 mUnk14;  // 0x14
 u8 mPad15[0x3];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x64];
 u32 mUnk80;  // 0x80
 u32 mUnk84;  // 0x84
 u64 mUnk88;  // 0x88
 u64 mUnk90;  // 0x90
 u8 mPad98[0x38];
 u8 mUnkD0;  // 0xD0
 u8 mUnkD1;  // 0xD1
};

u64 Get46631C(Obj46631C* self, u64 a1, u8* a2);

// 0x710046631C
u64 Get46631C(Obj46631C* self, u64 a1, u8* a2) {
 alignas(16) u8 frame[0xD0];
 u32 v0 = (u32)self->mUnkD1;
 void* m6;
 u64 m191;
 if (v0 != 0) {
  m6 = a2;
  goto tail0;
 }
 {
  u64 v1 = At<u64>(a2, 0x0);
  u64 v2 = At<u64>((void*)v1, 0x48);
  u64 r0 = ((u64 (*)(void*))v2)(a2);
  if (!((((u32)r0 >> 0) & 1) == 0)) {
   m6 = a2;
   goto tail0;
  }
  m191 = r0;
  goto tail1;
 }
 tail0:;
 {
  u64 v3 = At<u64>((void*)m6, 0x0);
  u64 v4 = At<u64>((void*)v3, 0x90);
  u64 r1 = ((u64 (*)(void*))v4)(m6);
  At<u64>(frame, 0x58) = a1;
  u64 m185;
  if (r1 == 0) {
   u64 v5 = At<u64>((void*)m6, 0x0);
   u64 v6 = At<u64>((void*)v5, 0x78);
   Pair2 p2 = ((Pair2 (*)(void*))v6)(m6);
   u64 r2 = p2.x;
   u64 y2 = p2.y;
   u64 v7 = At<u64>((void*)r2, 0x8);
   u64 v8 = At<u64>((void*)r2, 0x10);
   u64 v9 = At<u64>((void*)r2, 0x0);
   At<u64>(frame, 0x28) = v9;
   At<u64>(frame, 0x30) = v7;
   u64 v10 = (u64)(s32)self->mUnk10;
   At<u64>(frame, 0x38) = v8;
   u32 v11 = (u32)self->mUnk14;
   u64 m9;
   u64 m11;
   u64 m12;
   u64 m13;
   if (v11 != 0) {
    u64 v12 = (u64)(s32)self->mUnk84;
    if (!((u64)((u64)v10 + 0x8) <= v12)) {
     u64 t0 = (u64)(v12 << 1);
     m9 = t0;
     goto tail3;
    }
   } else {
    if ((u64)((u64)v10 + 0x8) > 0x8ull) {
     m9 = 0x10;
     goto tail3;
    }
   }
   m11 = r2;
   m12 = y2;
   m13 = v10;
   goto tail4;
   tail3:;
   {
    u64 t1 = (u64)((m9 > 0x8ull) ? m9 : 0x8ull);
    u64 l0 = t1;
    for (;;) {
     u64 t2 = (u64)(l0 << 1);
     if (l0 < (u64)((u64)v10 + 0x8)) {
      l0 = t2;
      continue;
     } else {
      break;
     }
    }
    Pair2 p3 = Fn_Init466A48((u8*)self + 0x10, l0);
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    u32 v13 = self->mUnk10;
    m11 = r3;
    m12 = y3;
    m13 = (u64)v13;
   }
   tail4:;
   v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   u64 l2 = m11;
   u64 l3 = m12;
   u64 l4 = 0x0;
   u64 l5 = (u64)(u64)(frame + 0x28);
   u64 l6 = m13;
   for (;;) {
    u64 v14 = self->mUnk08;
    At<u64>(frame, 0x40) = l5;
    At<void*>(frame, 0x48) = (frame + 0x34);
    u32 t3 = (u32)((u32)l4 & 0x1u);
    u64 t4 = (u64)&((u64*)((frame + 0x40)))[(u64)(u32)t3];
    u64 v15 = At<u64>((void*)t4, 0x0);
    u64 v16 = At<u64>((void*)v14, 0x38);
    f32 v17 = At<f32>((void*)v15, 0x0);
    u32 t5 = (u32)(((u32)l4 >> 1) & 0x1);
    u64 t6 = (u64)&((u64*)((frame + 0x40)))[(u64)(u32)t5];
    u64 v18 = At<u64>((void*)t6, 0x0);
    u64 v19 = At<u64>((void*)v16, 0x20);
    u64 v20 = At<u64>((void*)v16, 0x28);
    u64 v21 = At<u64>((void*)v16, 0x0);
    u64 v22 = At<u64>((void*)v16, 0x8);
    u64 v23 = At<u64>((void*)v16, 0x10);
    u64 v24 = At<u64>((void*)v16, 0x18);
    u32 t7 = (u32)(((u32)l4 >> 2) & 0x1);
    u64 t8 = (u64)&((u64*)((frame + 0x40)))[(u64)(u32)t7];
    u64 v25 = At<u64>((void*)t8, 0x0);
    u32 v26 = At<u32>((void*)v25, 0x8);
    v4f t9 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))));
    v4f t10 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))));
    v4f t11 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), l1);
    v4f t12 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), l1);
    v4f t13 = vzip1q_f32(t9, t11);
    v4f t14 = vzip2q_f32(t9, t11);
    v4f t15 = vzip1q_f32(t10, t12);
    v4f t16 = vzip2q_f32(t10, t12);
    f32 v27 = At<f32>((void*)v18, 0x4);
    v4f t17 = vmulq_laneq_f32(t13, vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0);
    v4f t18 = vfmaq_laneq_f32(t17, t14, vsetq_lane_f32(v27, vdupq_n_f32(0), 0), 0);
    f64 t19 = __builtin_bit_cast(f64, (u64)v26);
    u32 v28 = (u32)self->mUnk14;
    v4f t20 = vfmaq_laneq_f32(t18, t15, vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), 0);
    v4f t21 = vaddq_f32(t16, t20);
    f32 t22 = vgetq_lane_f32(t21, 2);
    f32 t23 = vgetq_lane_f32(t21, 1);
    v4f m66;
    u64 m83;
    v4f m67;
    v4f m80;
    u64 m68;
    u64 m81;
    u64 m69;
    u64 m82;
    u64 m84;
    if (v28 != 0) {
     m66 = t21;
     m67 = l1;
     m68 = l2;
     m69 = l3;
     goto tail5;
    }
    {
     u32 t24 = (u32)((u32)l6 + 0x1u);
     v4f m52;
     v4f m53;
     v4f m60;
     u64 m54;
     u64 m61;
     u64 m55;
     u64 m62;
     if (t24 >= 0x9u) {
      self->mUnk14 = 0x1;
      u32 v29 = self->mUnk84;
      v4f m25;
      v4f m26;
      u64 m27;
      u64 m28;
      if (v29 < t24) {
       u64 t25 = (u64)(s32)t24;
       u64 t26 = (u64)&((u16*)(t25))[t25];
       u64 t27 = (u64)(t26 << 2);
       At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
       At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
       u64 r4 = Fn__ZnamPKcPv(t27, G_71013B3A56, 0x0);
       u64 v30 = self->mUnk88;
       u64 v31 = (u64)(s32)self->mUnk80;
       u64 m17;
       if ((u32)v31 != 0) {
        u64 t28 = (u64)&((u16*)(v31))[v31];
        u64 t29 = (u64)(t28 << 2);
        u64 l7 = v30;
        u8* l9 = (u8*)r4;
        u8* e8 = (u8*)((u64)(l9 + (t29)));
        for (;;) {
         u64 v32 = At<u64>((void*)l7, 0x0);
         u32 v33 = At<u32>((void*)l7, 0x8);
         At<u32>(l9, 0x8) = v33;
         At<u64>(l9, 0x0) = v32;
         u8* nl9 = l9 + 0xC;
         if (nl9 != e8) {
          u64 nl7 = (u64)((u64)l7 + 0xC);
          l7 = nl7;
          l9 = nl9;
          continue;
         } else {
          break;
         }
        }
        u64 v34 = self->mUnk88;
        m17 = v34;
       } else {
        m17 = v30;
       }
       u64 v35 = At<u64>(frame, 0x10);
       u64 v36 = At<u64>(frame, 0x18);
       u64 m23;
       v4f m22;
       u64 m24;
       if (m17 != 0) {
        u64 v37 = At<u64>(G_710182C348, 0x10);
        u64 v38 = At<u64>(G_710182C348, 0);
        u64 t31 = (u64)(m17 - v38);
        u64 t32 = (u64)(t31 >> 17);
        u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
        u64 t34 = (u64)((u8*)v37) + t33;
        u64 v39 = At<u64>((void*)t34, 0x0);
        u64 v40 = At<u64>(G_710182C368, 0);
        u64 t35 = (u64)((v39 == 0x0ull) ? v40 : v39);
        u64 m20;
        v4f m19;
        u64 m21;
        if (t35 == 0) {
         m20 = r4;
         m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36)));
         m21 = m17;
        } else {
         u64 v41 = At<u64>((void*)t35, 0x0);
         At<u64>(frame, 0x8) = r4;
         u64 v42 = At<u64>((void*)v41, 0x30);
         Pair2 p5 = ((Pair2 (*)(u64, u64))v42)(t35, m17);
         u64 r5 = p5.x;
         u64 y5 = p5.y;
         u64 v43 = At<u64>(frame, 0x10);
         u64 v44 = At<u64>(frame, 0x18);
         u64 v45 = At<u64>(frame, 0x8);
         m20 = v45;
         m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44)));
         m21 = y5;
        }
        m23 = m20;
        m22 = m19;
        m24 = m21;
       } else {
        m23 = r4;
        m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36)));
        m24 = m17;
       }
       self->mUnk88 = m23;
       self->mUnk84 = t24;
       m25 = m22;
       m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m27 = m23;
       m28 = m24;
      } else {
       m25 = t21;
       m26 = l1;
       m27 = l2;
       m28 = l3;
      }
      u64 v46 = (u64)(s32)self->mUnk18;
      v4f m46;
      v4f m47;
      u64 m48;
      u64 m49;
      if ((u32)v46 == 0) {
       m46 = m25;
       m47 = m26;
       m48 = m27;
       m49 = m28;
      } else {
       u64 t36 = (u64)&((u16*)(v46))[v46];
       u64 t37 = (u64)(t36 << 2);
       v4f m36;
       v4f m37;
       u64 m38;
       u64 m39;
       v4f l10 = m25;
       v4f l11 = m26;
       u64 l12 = m27;
       u64 l13 = m28;
       u64 l14 = t37;
       u64 l15 = (u64)((u64)self + 0x1C);
       u64 l16 = (u64)((u64)self + 0x80);
       for (;;) {
        u32 v47 = self->mUnk80;
        u32 v48 = self->mUnk84;
        u32 m35;
        u64 m33;
        v4f m29;
        v4f m30;
        u64 m31;
        u64 m32;
        u64 m34;
        if ((s32)v47 >= (s32)v48) {
         u32 t38 = (u32)(v48 << 1);
         u32 t39 = (u32)((v48 == 0x0u) ? 0x4u : t38);
         At<u64>(frame, 0x0) = l14;
         At<u64>(frame, 0x8) = l16;
         u64 t40 = (u64)(s32)t39;
         At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(l10), 0);
         At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(l10), 1);
         Pair2 p6 = Fn_ReservePacked12HeapArray(l16, t40);
         u64 r6 = p6.x;
         u64 y6 = p6.y;
         u64 v49 = At<u64>(frame, 0x0);
         u64 v50 = At<u64>(frame, 0x8);
         u64 v51 = At<u64>(frame, 0x10);
         u64 v52 = At<u64>(frame, 0x18);
         u32 v53 = At<u32>((void*)v50, 0x0);
         m35 = v53;
         m33 = v49;
         m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52)));
         m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m31 = r6;
         m32 = y6;
         m34 = v50;
        } else {
         m35 = v47;
         m33 = l14;
         m29 = l10;
         m30 = l11;
         m31 = l12;
         m32 = l13;
         m34 = l16;
        }
        u64 v54 = self->mUnk88;
        u32 t41 = (u32)(m35 + 0x1u);
        u64 t42 = (u64)(m33 - 0xCull);
        self->mUnk80 = t41;
        u64 v55 = At<u64>((void*)l15, 0x0);
        u32 v56 = At<u32>((void*)l15, 0x8);
        u64 t43 = (u64)(v54 + (u64)(s64)(s32)m35 * (u64)(s64)(s32)0xCu);
        At<u32>((void*)t43, 0x8) = v56;
        At<u64>((void*)t43, 0x0) = v55;
        if (m33 != 0xCull) {
         v4f nl10 = m29;
         v4f nl11 = m30;
         u64 nl12 = m31;
         u64 nl13 = m32;
         u64 nl14 = t42;
         u64 nl15 = (u64)((u64)l15 + 0xC);
         u64 nl16 = m34;
         l10 = nl10;
         l11 = nl11;
         l12 = nl12;
         l13 = nl13;
         l14 = nl14;
         l15 = nl15;
         l16 = nl16;
         continue;
        } else {
         m36 = m29;
         m37 = m30;
         m38 = m31;
         m39 = m32;
         break;
        }
       }
       m46 = m36;
       m47 = m37;
       m48 = m38;
       m49 = m39;
      }
      u64 v57 = self->mUnk88;
      self->mUnk90 = v57;
      u32 v58 = (u32)self->mUnk14;
      if (v58 == 0) {
       m52 = m46;
       m53 = m47;
       m54 = m48;
       m55 = m49;
       goto tail6;
      } else {
       m66 = m46;
       m67 = m47;
       m68 = m48;
       m69 = m49;
       goto tail5;
      }
     } else {
      m52 = t21;
      m53 = l1;
      m54 = l2;
      m55 = l3;
      goto tail6;
     }
     tail6:;
     {
      u64 v59 = (u64)(s32)self->mUnk18;
      u64 t44 = (u64)((u64)((u64)self + 0x1C) + (u64)(s64)(s32)(u32)v59 * (u64)(s64)(s32)0xCu);
      At<f32>((void*)t44, 0x8) = t22;
      At<f32>((void*)t44, 0x0) = vgetq_lane_f32(m52, 0);
      At<f32>((void*)t44, 0x4) = t23;
      u32 v60 = self->mUnk18;
      u32 t45 = (u32)(v60 + 0x1u);
      self->mUnk18 = t45;
      m60 = m53;
      m61 = m54;
      m62 = m55;
     }
     m83 = l4;
     m80 = m60;
     m81 = m61;
     m82 = m62;
     m84 = l5;
     goto tail8;
    }
    tail5:;
    {
     u32 v61 = self->mUnk80;
     u32 v62 = self->mUnk84;
     u32 m78;
     v4f m72;
     u64 m76;
     v4f m73;
     u64 m74;
     u64 m75;
     u64 m77;
     if ((s32)v61 >= (s32)v62) {
      u32 t46 = (u32)(v62 << 1);
      u32 t47 = (u32)((v62 == 0x0u) ? 0x4u : t46);
      u64 t48 = (u64)(s32)t47;
      At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m66), 0);
      At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m66), 1);
      Pair2 p7 = Fn_ReservePacked12HeapArray((u64)((u64)self + 0x80), t48);
      u64 r7 = p7.x;
      u64 y7 = p7.y;
      u64 v63 = At<u64>(frame, 0x10);
      u64 v64 = At<u64>(frame, 0x18);
      u32 v65 = self->mUnk80;
      m78 = v65;
      m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64)));
      m76 = (u64)(u32)l4;
      m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m74 = r7;
      m75 = y7;
      m77 = (u64)(u64)(frame + 0x28);
     } else {
      m78 = v61;
      m72 = m66;
      m76 = l4;
      m73 = m67;
      m74 = m68;
      m75 = m69;
      m77 = l5;
     }
     u64 v66 = self->mUnk88;
     u32 t49 = (u32)(m78 + 0x1u);
     self->mUnk80 = t49;
     u64 t50 = (u64)(v66 + (u64)(s64)(s32)m78 * (u64)(s64)(s32)0xCu);
     At<f32>((void*)t50, 0x0) = vgetq_lane_f32(m72, 0);
     At<f32>((void*)t50, 0x4) = t23;
     At<f32>((void*)t50, 0x8) = t22;
     u64 v67 = self->mUnk88;
     self->mUnk90 = v67;
     m83 = m76;
     m80 = m73;
     m81 = m74;
     m82 = m75;
     m84 = m77;
    }
    tail8:;
    u32 v68 = self->mUnk10;
    u32 t51 = (u32)((u32)m83 + 0x1u);
    u32 t52 = (u32)(v68 + 0x1u);
    self->mUnk10 = t52;
    if (t51 != 0x8u) {
     v4f nl1 = m80;
     u64 nl2 = m81;
     u64 nl3 = m82;
     u64 nl4 = (u64)t51;
     u64 nl5 = m84;
     u64 nl6 = (u64)t52;
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     l4 = nl4;
     l5 = nl5;
     l6 = nl6;
     continue;
    } else {
     break;
    }
   }
   goto tail2;
  }
  {
   u32 v69 = (u32)At<u16>((void*)r1, 0x1A);
   if (!((u64)v69 == 0)) {
    u64 t53 = (u64)(r1 + (u64)v69);
    u64 v70 = At<u64>((void*)t53, 0x18);
    if (!(v70 == 0)) {
     u64 v71 = At<u64>((void*)v70, 0x0);
     u64 v72 = At<u64>((void*)v71, 0x18);
     Pair2 p8 = ((Pair2 (*)(u64))v72)(v70);
     u64 r8 = p8.x;
     u64 y8 = p8.y;
     u64 v73 = At<u64>((void*)r8, 0x8);
     u64 v74 = At<u64>((void*)r8, 0x10);
     u64 v75 = At<u64>((void*)r8, 0x0);
     At<u64>(frame, 0x28) = v75;
     At<u64>(frame, 0x30) = v73;
     At<u64>(frame, 0x38) = v74;
     f32 v76 = At<f32>(frame, 0x28);
     f32 v77 = At<f32>(frame, 0x2C);
     f32 v78 = At<f32>(frame, 0x30);
     f32 v79 = At<f32>(frame, 0x34);
     f32 t54 = v79 - v76;
     f32 v80 = At<f32>(frame, 0x38);
     f32 v81 = At<f32>(frame, 0x3C);
     f32 t55 = v80 - v77;
     f32 t56 = v81 - v78;
     f32 t57 = t54 - t55;
     f32 t58 = (t57 >= 0.0f) ? t55 : t54;
     f32 t59 = t58 - t56;
     f32 t60 = (t59 >= 0.0f) ? t56 : t58;
     if (!(t60 < 0.0f)) {
      u64 v82 = (u64)(s32)self->mUnk10;
      u32 v83 = (u32)self->mUnk14;
      u64 m99;
      u64 m105;
      u64 m106;
      u64 m107;
      if (v83 != 0) {
       u64 v84 = (u64)(s32)self->mUnk84;
       if (!((u64)((u64)v82 + 0x8) <= v84)) {
        u64 t61 = (u64)(v84 << 1);
        m99 = t61;
        goto tail9;
       }
      } else {
       if ((u64)((u64)v82 + 0x8) > 0x8ull) {
        m99 = 0x10;
        goto tail9;
       }
      }
      m105 = r8;
      m106 = y8;
      m107 = v82;
      goto tail10;
      tail9:;
      {
       u64 t62 = (u64)((m99 > 0x8ull) ? m99 : 0x8ull);
       u64 l17 = t62;
       for (;;) {
        u64 t63 = (u64)(l17 << 1);
        if (l17 < (u64)((u64)v82 + 0x8)) {
         l17 = t63;
         continue;
        } else {
         break;
        }
       }
       Pair2 p9 = Fn_Init466A48((u8*)self + 0x10, l17);
       u64 r9 = p9.x;
       u64 y9 = p9.y;
       u32 v85 = self->mUnk10;
       m105 = r9;
       m106 = y9;
       m107 = (u64)v85;
      }
      tail10:;
      u64 l18 = m105;
      u64 l19 = m106;
      u64 l20 = (u64)(u64)(frame + 0x34);
      u64 l21 = 0x0;
      u64 l22 = m107;
      for (;;) {
       At<void*>(frame, 0x40) = (frame + 0x28);
       At<u64>(frame, 0x48) = l20;
       u32 t64 = (u32)((u32)l21 & 0x1u);
       u64 t65 = (u64)&((u64*)((frame + 0x40)))[(u64)(u32)t64];
       u64 v86 = At<u64>((void*)t65, 0x0);
       u32 t66 = (u32)(((u32)l21 >> 2) & 0x1);
       u64 t67 = (u64)&((u64*)((frame + 0x40)))[(u64)(u32)t66];
       u64 v87 = At<u64>((void*)t67, 0x0);
       f32 v88 = At<f32>((void*)v86, 0x0);
       u32 t68 = (u32)(((u32)l21 >> 1) & 0x1);
       f32 v89 = At<f32>((void*)v87, 0x8);
       u64 t69 = (u64)&((u64*)((frame + 0x40)))[(u64)(u32)t68];
       u64 v90 = At<u64>((void*)t69, 0x0);
       f32 v91 = At<f32>((void*)v90, 0x4);
       u32 v92 = (u32)self->mUnk14;
       u64 m146;
       u64 m153;
       u64 m147;
       u64 m154;
       if (v92 != 0) {
        m146 = l18;
        m147 = l19;
        goto tail11;
       }
       {
        u32 t70 = (u32)((u32)l22 + 0x1u);
        u64 m136;
        u64 m141;
        u64 m137;
        u64 m142;
        if (t70 >= 0x9u) {
         self->mUnk14 = 0x1;
         u32 v93 = self->mUnk84;
         u64 m117;
         u64 m118;
         if (v93 < t70) {
          u64 t71 = (u64)(s32)t70;
          u64 t72 = (u64)&((u16*)(t71))[t71];
          u64 t73 = (u64)(t72 << 2);
          u64 r10 = Fn__ZnamPKcPv(t73, G_71013B3A56, 0x0);
          u64 v94 = self->mUnk88;
          u64 v95 = (u64)(s32)self->mUnk80;
          u64 m111;
          if ((u32)v95 != 0) {
           u64 t74 = (u64)&((u16*)(v95))[v95];
           u64 t75 = (u64)(t74 << 2);
           u8* l23 = (u8*)(v94);
           u64 l25 = r10;
           u8* e24 = (u8*)((u64)(l23 + (t75)));
           for (;;) {
            u64 v96 = At<u64>(l23, 0x0);
            u32 v97 = At<u32>(l23, 0x8);
            At<u32>((void*)l25, 0x8) = v97;
            At<u64>((void*)l25, 0x0) = v96;
            u8* nl23 = l23 + 0xC;
            if (nl23 != e24) {
             u64 nl25 = (u64)((u64)l25 + 0xC);
             l23 = nl23;
             l25 = nl25;
             continue;
            } else {
             break;
            }
           }
           u64 v98 = self->mUnk88;
           m111 = v98;
          } else {
           m111 = v94;
          }
          u64 m115;
          u64 m116;
          if (m111 != 0) {
           u64 v99 = At<u64>(G_710182C348, 0x10);
           u64 v100 = At<u64>(G_710182C348, 0);
           u64 t77 = (u64)(m111 - v100);
           u64 t78 = (u64)(t77 >> 17);
           u64 t79 = (u64)(t78 & 0x7FFFFFFFFFF8ull);
           u64 t80 = (u64)((u8*)v99) + t79;
           u64 v101 = At<u64>((void*)t80, 0x0);
           u64 v102 = At<u64>(G_710182C368, 0);
           u64 t81 = (u64)((v101 == 0x0ull) ? v102 : v101);
           u64 m113;
           u64 m114;
           if (t81 == 0) {
            m113 = r10;
            m114 = m111;
           } else {
            u64 v103 = At<u64>((void*)t81, 0x0);
            At<u64>(frame, 0x10) = r10;
            u64 v104 = At<u64>((void*)v103, 0x30);
            Pair2 p11 = ((Pair2 (*)(u64, u64))v104)(t81, m111);
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            u64 v105 = At<u64>(frame, 0x10);
            m113 = v105;
            m114 = y11;
           }
           m115 = m113;
           m116 = m114;
          } else {
           m115 = r10;
           m116 = m111;
          }
          self->mUnk88 = m115;
          self->mUnk84 = t70;
          m117 = m115;
          m118 = m116;
         } else {
          m117 = l18;
          m118 = l19;
         }
         u64 v106 = (u64)(s32)self->mUnk18;
         u64 m132;
         u64 m133;
         if ((u32)v106 == 0) {
          m132 = m117;
          m133 = m118;
         } else {
          u64 t82 = (u64)&((u16*)(v106))[v106];
          u64 t83 = (u64)(t82 << 2);
          u64 m124;
          u64 m125;
          u64 l26 = m117;
          u64 l27 = m118;
          u64 l28 = t83;
          u64 l29 = (u64)((u64)self + 0x1C);
          u64 l30 = (u64)((u64)self + 0x80);
          for (;;) {
           u32 v107 = self->mUnk80;
           u32 v108 = self->mUnk84;
           u32 m123;
           u64 m121;
           u64 m119;
           u64 m120;
           u64 m122;
           if ((s32)v107 >= (s32)v108) {
            u32 t84 = (u32)(v108 << 1);
            u32 t85 = (u32)((v108 == 0x0u) ? 0x4u : t84);
            At<u64>(frame, 0x8) = l28;
            At<u64>(frame, 0x10) = l30;
            u64 t86 = (u64)(s32)t85;
            Pair2 p12 = Fn_ReservePacked12HeapArray(l30, t86);
            u64 r12 = p12.x;
            u64 y12 = p12.y;
            u64 v109 = At<u64>(frame, 0x8);
            u64 v110 = At<u64>(frame, 0x10);
            u32 v111 = At<u32>((void*)v110, 0x0);
            m123 = v111;
            m121 = v109;
            m119 = r12;
            m120 = y12;
            m122 = v110;
           } else {
            m123 = v107;
            m121 = l28;
            m119 = l26;
            m120 = l27;
            m122 = l30;
           }
           u64 v112 = self->mUnk88;
           u32 t87 = (u32)(m123 + 0x1u);
           u64 t88 = (u64)(m121 - 0xCull);
           self->mUnk80 = t87;
           u64 v113 = At<u64>((void*)l29, 0x0);
           u32 v114 = At<u32>((void*)l29, 0x8);
           u64 t89 = (u64)(v112 + (u64)(s64)(s32)m123 * (u64)(s64)(s32)0xCu);
           At<u32>((void*)t89, 0x8) = v114;
           At<u64>((void*)t89, 0x0) = v113;
           if (m121 != 0xCull) {
            u64 nl26 = m119;
            u64 nl27 = m120;
            u64 nl28 = t88;
            u64 nl29 = (u64)((u64)l29 + 0xC);
            u64 nl30 = m122;
            l26 = nl26;
            l27 = nl27;
            l28 = nl28;
            l29 = nl29;
            l30 = nl30;
            continue;
           } else {
            m124 = m119;
            m125 = m120;
            break;
           }
          }
          m132 = m124;
          m133 = m125;
         }
         u64 v115 = self->mUnk88;
         self->mUnk90 = v115;
         u32 v116 = (u32)self->mUnk14;
         if (v116 == 0) {
          m136 = m132;
          m137 = m133;
          goto tail12;
         } else {
          m146 = m132;
          m147 = m133;
          goto tail11;
         }
        } else {
         m136 = l18;
         m137 = l19;
         goto tail12;
        }
        tail12:;
        {
         u64 v117 = (u64)(s32)self->mUnk18;
         u64 t90 = (u64)((u64)((u64)self + 0x1C) + (u64)(s64)(s32)(u32)v117 * (u64)(s64)(s32)0xCu);
         At<f32>((void*)t90, 0x8) = v89;
         At<f32>((void*)t90, 0x0) = v88;
         At<f32>((void*)t90, 0x4) = v91;
         u32 v118 = self->mUnk18;
         u32 t91 = (u32)(v118 + 0x1u);
         self->mUnk18 = t91;
         m141 = m136;
         m142 = m137;
        }
        m153 = m141;
        m154 = m142;
        goto tail14;
       }
       tail11:;
       {
        u32 v119 = self->mUnk80;
        u32 v120 = self->mUnk84;
        u32 m152;
        u64 m150;
        u64 m151;
        if ((s32)v119 >= (s32)v120) {
         u32 t92 = (u32)(v120 << 1);
         u32 t93 = (u32)((v120 == 0x0u) ? 0x4u : t92);
         u64 t94 = (u64)(s32)t93;
         Pair2 p13 = Fn_ReservePacked12HeapArray((u64)((u64)self + 0x80), t94);
         u64 r13 = p13.x;
         u64 y13 = p13.y;
         u32 v121 = self->mUnk80;
         m152 = v121;
         m150 = r13;
         m151 = y13;
        } else {
         m152 = v119;
         m150 = m146;
         m151 = m147;
        }
        u64 v122 = self->mUnk88;
        u32 t95 = (u32)(m152 + 0x1u);
        self->mUnk80 = t95;
        u64 t96 = (u64)(v122 + (u64)(s64)(s32)m152 * (u64)(s64)(s32)0xCu);
        At<f32>((void*)t96, 0x0) = v88;
        At<f32>((void*)t96, 0x4) = v91;
        At<f32>((void*)t96, 0x8) = v89;
        u64 v123 = self->mUnk88;
        self->mUnk90 = v123;
        m153 = m150;
        m154 = m151;
       }
       tail14:;
       u32 v124 = self->mUnk10;
       u32 t97 = (u32)((u32)l21 + 0x1u);
       u32 t98 = (u32)(v124 + 0x1u);
       self->mUnk10 = t98;
       if (t97 != 0x8u) {
        u64 nl18 = m153;
        u64 nl19 = m154;
        u64 nl21 = (u64)t97;
        u64 nl22 = (u64)t98;
        l18 = nl18;
        l19 = nl19;
        l21 = nl21;
        l22 = nl22;
        continue;
       } else {
        break;
       }
      }
      self->mUnkD0 = 0x1;
      goto tail2;
     }
    }
   }
   m185 = a1;
   goto tail15;
  }
  tail2:;
  {
   u64 v125 = At<u64>(frame, 0x58);
   m185 = v125;
  }
  tail15:;
  At<void*>(frame, 0x28) = G_71017C7910;
  At<void*>(frame, 0x30) = (u8*)self + 0x98;
  u64 v126 = At<u64>((void*)m6, 0x0);
  u64 v127 = At<u64>((void*)v126, 0xA8);
  u64 r14 = ((u64 (*)(void*, u64, void*, f32, f32, f32, f32, f32, f32))v127)(m6, m185, (frame + 0x28), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
  m191 = r14;
 }
 tail1:;
 return m191;
}
