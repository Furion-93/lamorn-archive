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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_7101826E4C[] __asm__("g_7101826E4C") __attribute__((aligned(4)));
extern u8 G_7101874618[] __asm__("g_7101874618") __attribute__((aligned(8)));
void Fn_71000F0194(void*, u64, u64) __asm__("Fn_71000F0194");
u64 Fn_71000FBF14(u64, f32, f32, f32, f32) __asm__("Fn_71000FBF14");
Floats4f Fn_ResetChainNext(u64, u64, u64) __asm__("_Z14ResetChainNextP19GameMemoryChainNode");

struct ObjEF75C {
 u8 mPad0[0x70];
 u64 mUnk70;  // 0x70
};

u32 Fn_71000EF75C(ObjEF75C* self, u8* a1, f32 f0) __asm__("Fn_71000EF75C");

// 0x71000EF75C
u32 Fn_71000EF75C(ObjEF75C* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0xD0];
 u32 v0 = (u32)At<u16>(a1, 0x16);
 u64 t0 = (u64)((u64)(u64)a1 + (u64)v0);
 u32 v1 = At<u32>((void*)t0, 0x4);
 void* m1;
 void* m0;
 if (((v1 >> 10) & 1) != 0) {
  u32 t1 = (u32)(v1 & 0xFFFFFBFFu);
  At<u32>((void*)t0, 0x4) = t1;
  u64 v2 = self->mUnk70;
  if (!(v2 == 0)) {
   At<u32>((void*)v2, -0x8) = 0x0;
  }
  m1 = self;
  m0 = self;
 } else {
  m1 = self;
  m0 = self;
 }
 f32 v3 = At<f32>((void*)m1, 0x18);
 f32 t2 = v3 * f0;
 u64 v4 = At<u64>((void*)m1, 0x0);
 f32 t3 = t2 * 1024.0f;
 f32 t4 = t3 + 0.5f;
 u32 v5 = (u32)At<u8>((void*)m1, 0x1D);
 f32 t5 = __builtin_floorf(t4);
 f32 t6 = t5 * 0.0009765625f;
 f32 t7 = (v5 == 0x0u) ? t6 : 0.0f;
 u64 m15;
 if (v4 == 0) {
  m15 = (u64)(u64)m0;
 } else {
  u64 m8;
  f32 l0 = t6;
  v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
  u64 l2 = (u64)(u64)m0;
  u64 l3 = v4;
  for (;;) {
   u64 v6 = At<u64>((void*)l3, 0x0);
   u64 v7 = At<u64>((void*)v6, 0x50);
   f32 r0 = ((f32 (*)(u64, void*, f32, f32))v7)(l3, a1, l0, vgetq_lane_f32(l1, 0));
   u64 xj0_0 = JUNK_X(0);
   u64 v8 = At<u64>((void*)l3, 0x10);
   if (v8 != 0) {
    f32 nl0 = r0;
    v4f nl1 = vsetq_lane_f32(r0, vdupq_n_f32(0), 0);
    u64 nl2 = xj0_0;
    u64 nl3 = v8;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    continue;
   } else {
    m8 = xj0_0;
    break;
   }
  }
  m15 = m8;
 }
 u32 v9 = (u32)At<u16>(a1, 0x16);
 u64 t8 = (u64)((u64)(u64)a1 + (u64)v9);
 u64 v10 = (u64)(s16)At<u16>((void*)t8, 0x2A);
 if (!(v10 == 0)) {
  u64 t9 = (u64)(t8 + v10);
  u64 v11 = At<u64>(G_7101874618, 0);
  u64 v12 = At<u64>(G_7101874618, 0x8);
  At<u64>((void*)t9, 0x0) = v11;
  At<u64>((void*)t9, 0x8) = v12;
  u64 v13 = At<u64>(G_7101874618, 0x10);
  u32 v14 = At<u32>(G_7101874618, 0x18);
  At<u32>((void*)t9, 0x18) = v14;
  At<u64>((void*)t9, 0x10) = v13;
  At<u8>((void*)t8, 0x26) = 0x0;
 }
 u32 m208;
 if (!(t7 == 0.0f)) {
  goto tail0;
 }
 {
  u32 v15 = At<u32>((void*)t8, 0x4);
  if (((v15 >> 0) & 1) == 0) {
   goto tail0;
  }
  u32 t10 = (u32)(v15 & 0xFFFFFFFEu);
  At<u32>((void*)t8, 0x4) = t10;
  u64 v16 = At<u64>((void*)m1, 0x0);
  if (!(v16 == 0)) {
   u64 l4 = m15;
   u64 l5 = 0x0;
   u64 l6 = v16;
   for (;;) {
    At<u8>(frame, 0x10) = 0x0;
    u64 v17 = At<u64>((void*)l6, 0x0);
    u64 v18 = At<u64>((void*)v17, 0x48);
    u64 r1 = ((u64 (*)(u64, void*, u64, void*, f32, f32))v18)(l6, a1, l5, (frame + 0x10), JUNK_S(0), JUNK_S(1));
    u64 v19 = At<u64>((void*)l6, 0x10);
    if (v19 != 0) {
     u64 nl4 = r1;
     u64 nl5 = l6;
     u64 nl6 = v19;
     l4 = nl4;
     l5 = nl5;
     l6 = nl6;
     continue;
    } else {
     break;
    }
   }
  }
  m208 = 0x1;
  goto tail1;
 }
 tail0:;
 {
  u64 v20 = (u64)(s32)At<u32>(G_7101826E4C, 0);
  u64 t11 = (u64)(v20 << 3);
  u64 t12 = (u64)(t11 + 0xFull);
  u64 t13 = (u64)(t12 & 0xFFFFFFFFFFFFFFF0ull);
  u8* vla0 = (u8*)__builtin_alloca(t13);
  At<u16>(frame, 0x34) = (u16)(u32)v20;
  At<u32>(frame, 0x30) = 0xFFFF0000;
  At<u16>(frame, 0x36) = 0x0;
  At<void*>(frame, 0x38) = vla0;
  u64 m189;
  u32 m204;
  if (!(t7 > 0.0f)) {
   m189 = t8;
   goto tail2;
  }
  {
   f32 v21 = At<f32>(G_71013BEEAC, 0);
   f32 l7 = t7;
   u64 l8 = m15;
   u64 l9 = t8;
   for (;;) {
    u32 v22 = At<u32>((void*)l9, 0x4);
    u64 m85;
    if (((v22 >> 0) & 1) != 0) {
     u32 t14 = (u32)(v22 & 0xFFFFFFFEu);
     At<u32>((void*)l9, 0x4) = t14;
     u64 v23 = At<u64>((void*)m1, 0x0);
     if (v23 == 0) {
      goto tail4;
     } else {
      u64 m39;
      u64 l10 = l8;
      u64 l11 = 0x0;
      u64 l12 = v23;
      for (;;) {
       At<u8>(frame, 0x10) = 0x0;
       u64 v24 = At<u64>((void*)l12, 0x0);
       u64 v25 = At<u64>((void*)v24, 0x48);
       u64 r2 = ((u64 (*)(u64, void*, u64, void*, f32, f32))v25)(l12, a1, l11, (frame + 0x10), JUNK_S(0), JUNK_S(1));
       u64 v26 = At<u64>((void*)l12, 0x10);
       if (v26 != 0) {
        u64 nl10 = r2;
        u64 nl11 = l12;
        u64 nl12 = v26;
        l10 = nl10;
        l11 = nl11;
        l12 = nl12;
        continue;
       } else {
        m39 = r2;
        break;
       }
      }
      m85 = m39;
      goto tail3;
     }
     tail4:;
     {
      f32 t15 = __builtin_fabsf(l7 - l7);
      f32 t16 = l7 - l7;
      u32 v27 = At<u32>((void*)l9, 0x4);
      f32 t17 = (t15 < v21) ? 0.0f : t16;
      u64 m53;
      u64 m71;
      if (!(((v27 >> 2) & 1) != 0)) {
       u64 v37 = At<u64>((void*)m1, 0x8);
       m53 = v37;
       goto tail6;
      }
      {
       u32 t18 = (u32)(v27 & 0xFFFFFFFBu);
       At<u32>((void*)l9, 0x4) = t18;
       u64 v28 = At<u64>((void*)m1, 0x48);
       At<u32>((void*)v28, 0x0) = 0x0;
       u64 v29 = At<u64>((void*)m1, 0x48);
       u64 v30 = At<u64>((void*)v29, 0x8);
       if (v30 != 0) {
        f32 l13 = t16;
        u64 l14 = l8;
        u64 l15 = v30;
        for (;;) {
         At<u32>((void*)l15, 0x0) = 0x0;
         u64 v31 = At<u64>((void*)m1, 0x48);
         At<u64>((void*)v31, 0x8) = 0x0;
         u64 v32 = At<u64>((void*)m1, 0x48);
         u64 m43;
         if (v32 == 0) {
          m43 = l14;
         } else {
          Floats4f r3 = Fn_ResetChainNext(v32, 0x0, 0x0);
          u64 r4 = Fn_71000FBF14(v32, r3.f0, r3.f1, r3.f2, r3.f3);
          m43 = r4;
         }
         At<u64>((void*)m1, 0x48) = l15;
         u64 v33 = At<u64>((void*)l15, 0x8);
         if (v33 == 0) {
          break;
         } else {
          u64 nl14 = m43;
          u64 nl15 = v33;
          l14 = nl14;
          l15 = nl15;
          continue;
         }
        }
       }
       u64 v34 = At<u64>((void*)m1, 0x0);
       At<u64>((void*)m1, 0x8) = 0x0;
       if (!(v34 == 0)) {
        u64 v35 = At<u64>((void*)v34, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x58);
        u64 r5 = ((u64 (*)(u64, void*, u32, u64, f32, f32))v36)(v34, m1, 0x5, 0x0, JUNK_S(0), JUNK_S(1));
        At<u64>((void*)m1, 0x8) = r5;
        m53 = r5;
        goto tail6;
       }
       m71 = v34;
       goto tail7;
      }
      tail6:;
      {
       u64 m69;
       if (m53 != 0) {
        u64 v38 = (u64)(s16)At<u16>((void*)l9, 0x2A);
        u64 t19 = (u64)(l9 + v38);
        u64 v39 = At<u64>((void*)m53, 0x0);
        u64 t20 = (u64)(((u32)v38 == 0x0u) ? 0x0ull : t19);
        u64 v40 = At<u64>((void*)v39, 0x0);
        u64 r6 = ((u64 (*)(u64, void*, f32, f32))v40)(m53, (frame + 0x10), JUNK_S(0), JUNK_S(1));
        f32 v41 = At<f32>(frame, 0x20);
        f32 v42 = At<f32>(frame, 0x24);
        f32 v43 = At<f32>(frame, 0x28);
        f32 v44 = At<f32>(frame, 0x10);
        f32 v45 = At<f32>(frame, 0x14);
        f32 v46 = At<f32>(frame, 0x18);
        f32 v47 = At<f32>(frame, 0x1C);
        u32 t21 = (u32)((v41 == 0.0f) ? 1 : 0);
        u32 t22 = (u32)(t21 & ((u32)r6 >> 2));
        u32 t23 = (u32)((!(v42 == 0.0f)) ? 0x0u : t22);
        u32 t24 = (u32)((v43 == 0.0f) ? 1 : 0);
        u32 t25 = (u32)(((u32)(t23 & t24) != 0) ? 0xFBu : 0xFFu);
        u32 t26 = (u32)((u32)r6 & t25);
        u32 t27 = (u32)(t26 & 0xFEu);
        u32 t28 = (u32)((v45 == 0.0f) ? 1 : 0);
        u32 t29 = (u32)((u32)r6 & t28);
        u32 t30 = (u32)((!(v46 == 0.0f)) ? 0x0u : t29);
        u32 t31 = (u32)((!(v47 == 0.0f)) ? 0x0u : t30);
        u32 t32 = (u32)((v44 == 1.0f) ? 1 : 0);
        u32 t33 = (u32)(((u32)(t31 & t32) != 0) ? t27 : t26);
        if (!(((t33 >> 2) & 1) == 0)) {
         u32 v48 = (u32)At<u8>((void*)l9, 0x26);
         f32 m55;
         f32 m54;
         f32 m56;
         if (((v48 >> 0) & 1) != 0) {
          f32 v49 = At<f32>((void*)t20, 0x8);
          f32 v50 = At<f32>((void*)t20, 0xC);
          f32 t34 = v41 * v50;
          f32 v51 = At<f32>((void*)t20, 0x0);
          f32 v52 = At<f32>((void*)t20, 0x4);
          f32 t35 = v42 * v52;
          f32 t36 = v42 * v49;
          f32 t37 = __builtin_elementwise_fma(v52, v41, t36);
          f32 t38 = v43 * v49;
          f32 t39 = __builtin_elementwise_fma(v51, v41, t38);
          f32 t40 = __builtin_elementwise_fma(v51, v42, t34);
          f32 t41 = __builtin_elementwise_fma(v51, v43, t35);
          f32 t42 = __builtin_elementwise_fma(v50, v43, t37);
          f32 t43 = __builtin_elementwise_fma(-(v42), v50, t39);
          f32 t44 = __builtin_elementwise_fma(-(v43), v52, t40);
          f32 t45 = __builtin_elementwise_fma(-(v41), v49, t41);
          f32 t46 = v52 * t42;
          f32 t47 = __builtin_elementwise_fma(t43, v51, t46);
          f32 t48 = v49 * t42;
          f32 t49 = __builtin_elementwise_fma(t44, v51, t48);
          f32 t50 = __builtin_elementwise_fma(-(t44), v50, t47);
          f32 t51 = __builtin_elementwise_fma(-(t45), v52, t49);
          f32 t52 = __builtin_elementwise_fma(v49, t45, t50);
          f32 t53 = __builtin_elementwise_fma(v50, t43, t51);
          f32 t54 = v50 * t42;
          f32 t55 = __builtin_elementwise_fma(t45, v51, t54);
          f32 t56 = __builtin_elementwise_fma(-(t43), v49, t55);
          f32 t57 = __builtin_elementwise_fma(v52, t44, t56);
          m55 = t53;
          m54 = t52;
          m56 = t57;
         } else {
          m55 = v42;
          m54 = v41;
          m56 = v43;
         }
         f32 v53 = At<f32>((void*)t20, 0x10);
         f32 v54 = At<f32>((void*)t20, 0x14);
         f32 t58 = m55 + v54;
         f32 t59 = m54 + v53;
         At<f32>((void*)t20, 0x14) = t58;
         At<f32>((void*)t20, 0x10) = t59;
         f32 v55 = At<f32>((void*)t20, 0x18);
         f32 t60 = m56 + v55;
         At<f32>((void*)t20, 0x18) = t60;
        }
        if (((t33 >> 0) & 1) != 0) {
         f32 v56 = At<f32>((void*)t20, 0x0);
         f32 v57 = At<f32>((void*)t20, 0x4);
         f32 t61 = v57 * v44;
         f32 v58 = At<f32>((void*)t20, 0x8);
         f32 v59 = At<f32>((void*)t20, 0xC);
         f32 t62 = v59 * v44;
         f32 t63 = v58 * v46;
         f32 t64 = __builtin_elementwise_fma(v57, v45, t63);
         f32 t65 = __builtin_elementwise_fma(v56, v45, t61);
         f32 t66 = v58 * v44;
         f32 t67 = __builtin_elementwise_fma(v56, v46, t66);
         f32 t68 = __builtin_elementwise_fma(v56, v47, t62);
         f32 t69 = __builtin_elementwise_fma(v59, v47, t64);
         f32 t70 = __builtin_elementwise_fma(v58, v47, t65);
         f32 t71 = __builtin_elementwise_fma(v59, v45, t67);
         f32 t72 = __builtin_elementwise_fma(v57, v46, t68);
         f32 t73 = __builtin_elementwise_fma(v56, v44, -(t69));
         f32 t74 = __builtin_elementwise_fma(-(v46), v59, t70);
         f32 t75 = __builtin_elementwise_fma(-(v47), v57, t71);
         f32 t76 = __builtin_elementwise_fma(-(v45), v58, t72);
         At<f32>((void*)t20, 0x0) = t73;
         At<f32>((void*)t20, 0x4) = t74;
         At<f32>((void*)t20, 0x8) = t75;
         At<f32>((void*)t20, 0xC) = t76;
        }
        u32 v60 = (u32)At<u8>((void*)l9, 0x26);
        u32 t77 = (u32)(v60 | t33);
        At<u8>((void*)l9, 0x26) = (u8)t77;
        m69 = r6;
       } else {
        m69 = m53;
       }
       m71 = m69;
      }
      tail7:;
      u32 v61 = At<u32>((void*)l9, 0x4);
      u64 m83;
      if (((v61 >> 0) & 1) != 0) {
       u32 t78 = (u32)(v61 & 0xFFFFFFFEu);
       At<u32>((void*)l9, 0x4) = t78;
       u64 v62 = At<u64>((void*)m1, 0x0);
       u64 m80;
       if (v62 == 0) {
        m80 = m71;
       } else {
        u64 m76;
        u64 l16 = m71;
        u64 l17 = 0x0;
        u64 l18 = v62;
        for (;;) {
         At<u8>(frame, 0x10) = 0x0;
         u64 v63 = At<u64>((void*)l18, 0x0);
         u64 v64 = At<u64>((void*)v63, 0x48);
         u64 r7 = ((u64 (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v64)(l18, a1, l17, (frame + 0x10), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
         u64 v65 = At<u64>((void*)l18, 0x10);
         if (v65 != 0) {
          u64 nl16 = r7;
          u64 nl17 = l18;
          u64 nl18 = v65;
          l16 = nl16;
          l17 = nl17;
          l18 = nl18;
          continue;
         } else {
          m76 = r7;
          break;
         }
        }
        m80 = m76;
       }
       m83 = m80;
      } else {
       m83 = m71;
      }
      if (t17 > 0.0f) {
       f32 nl7 = t17;
       u64 nl8 = m83;
       l7 = nl7;
       l8 = nl8;
       continue;
      } else {
       m189 = l9;
       goto tail2;
      }
     }
    } else {
     m85 = l8;
     goto tail3;
    }
    tail3:;
    {
     u64 v66 = At<u64>((void*)m1, 0x0);
     At<u8>(frame, 0x10) = 0x0;
     At<f32>(frame, 0x14) = l7;
     f32 m133;
     u64 m135;
     if (v66 == 0) {
      m133 = l7;
      m135 = l9;
      goto tail9;
     } else {
      u64 l19 = m85;
      u64 l20 = v66;
      for (;;) {
       u64 v67 = At<u64>((void*)l20, 0x0);
       u64 v68 = At<u64>((void*)v67, 0x10);
       new ((frame + 0x48)) Result(((Result (*)(u64, void*, void*, f32, f32))v68)(l20, a1, (frame + 0x10), JUNK_S(0), JUNK_S(1)));
       u32 v69 = (u32)At<u8>(frame, 0x48);
       if (v69 == 0xFFu) {
        u64 v70 = At<u64>((void*)m1, 0x0);
        At<u64>(frame, 0x8) = l9;
        if (v70 == 0) {
         goto brk2;
        } else {
         u64 l21 = 0x0;
         u64 l22 = v70;
         for (;;) {
          At<u8>(frame, 0x10) = 0x0;
          u64 v71 = At<u64>((void*)l22, 0x0);
          u64 v72 = At<u64>((void*)v71, 0x48);
          ((void (*)(u64, void*, u64, void*))v72)(l22, a1, l21, (frame + 0x10));
          u64 v73 = At<u64>((void*)l22, 0x10);
          if (v73 != 0) {
           u64 nl21 = l22;
           u64 nl22 = v73;
           l21 = nl21;
           l22 = nl22;
           continue;
          } else {
           break;
          }
         }
         At<u32>(frame, 0x14) = 0x0;
         At<u8>(frame, 0x10) = 0xFF;
         u64 v74 = At<u64>((void*)m1, 0x0);
         if (v74 == 0) {
          goto brk2;
         } else {
          u64 l23 = v74;
          for (;;) {
           u64 v75 = At<u64>((void*)l23, 0x0);
           u64 v76 = At<u64>((void*)v75, 0x10);
           new ((frame + 0x48)) Result(((Result (*)(u64, void*, void*))v76)(l23, a1, (frame + 0x10)));
           u32 v77 = (u32)At<u8>(frame, 0x48);
           if (v77 == 0xFFu) {
            goto brk2;
           } else {
            u32 v78 = (u32)At<u8>(frame, 0x10);
            u64 m96;
            if (v78 != v77) {
             u64 t79 = (u64)((v78 != 0x1u) ? (u64)(u64)((frame + 0x10)) : (u64)(u64)((frame + 0x48)));
             m96 = t79;
            } else {
             u64 m94;
             if (v77 != 0) {
              m94 = (u64)(u64)(frame + 0x10);
             } else {
              f32 v79 = At<f32>(frame, 0x14);
              f32 v80 = At<f32>(frame, 0x4C);
              u64 t80 = (u64)((!(v79 <= v80)) ? (u64)(u64)((frame + 0x48)) : (u64)(u64)((frame + 0x10)));
              m94 = t80;
             }
             m96 = m94;
            }
            u64 v81 = At<u64>((void*)m96, 0x0);
            At<u64>(frame, 0x10) = v81;
            u64 v82 = At<u64>((void*)l23, 0x10);
            if (v82 != 0) {
             l23 = v82;
             continue;
            } else {
             u32 t81 = (u32)(~(u32)v81);
             if ((u64)((u64)t81 & 0xFFull) != 0) {
              u64 t82 = (u64)(v81 >> 32);
              u64 v83 = At<u64>((void*)m1, 0x0);
              u64 v84 = At<u64>(frame, 0x8);
              f32 t83 = __builtin_bit_cast(f32, (u32)t82);
              if (!(v83 == 0)) {
               u64 l24 = v82;
               u64 l25 = v83;
               for (;;) {
                u64 v85 = At<u64>((void*)l25, 0x0);
                u64 v86 = At<u64>((void*)v85, 0x18);
                u64 r11 = ((u64 (*)(u64, void*, void*, f32, f32))v86)(l25, a1, (frame + 0x30), t83, JUNK_S(1));
                u64 v87 = At<u64>((void*)l25, 0x10);
                if (v87 != 0) {
                 u64 nl24 = r11;
                 u64 nl25 = v87;
                 l24 = nl24;
                 l25 = nl25;
                 continue;
                } else {
                 break;
                }
               }
              }
              m133 = t83;
              m135 = v84;
              goto tail9;
             } else {
              goto brk2;
             }
            }
           }
          }
         }
        }
       } else {
        u32 v88 = (u32)At<u8>(frame, 0x10);
        u64 m108;
        if (v88 != v69) {
         u64 t84 = (u64)((v88 != 0x1u) ? (u64)(u64)((frame + 0x10)) : (u64)(u64)((frame + 0x48)));
         m108 = t84;
        } else {
         u64 m107;
         if (v69 != 0) {
          m107 = (u64)(u64)(frame + 0x10);
         } else {
          f32 v89 = At<f32>(frame, 0x14);
          f32 v90 = At<f32>(frame, 0x4C);
          u64 t85 = (u64)((!(v89 <= v90)) ? (u64)(u64)((frame + 0x48)) : (u64)(u64)((frame + 0x10)));
          m107 = t85;
         }
         m108 = m107;
        }
        u64 v91 = At<u64>((void*)m108, 0x0);
        At<u64>(frame, 0x10) = v91;
        u64 v92 = At<u64>((void*)l20, 0x10);
        if (v92 != 0) {
         l20 = v92;
         continue;
        } else {
         u32 t86 = (u32)(~(u32)v91);
         u64 t87 = (u64)(v91 >> 32);
         u64 v93 = At<u64>((void*)m1, 0x0);
         f32 t88 = __builtin_bit_cast(f32, (u32)t87);
         u64 m121;
         f32 m120;
         u64 m122;
         if ((u64)((u64)t86 & 0xFFull) == 0) {
          At<u64>(frame, 0x8) = l9;
          if (v93 == 0) {
           goto brk2;
          } else {
           u64 l26 = 0x0;
           u64 l27 = v93;
           for (;;) {
            At<u8>(frame, 0x10) = 0x0;
            u64 v94 = At<u64>((void*)l27, 0x0);
            u64 v95 = At<u64>((void*)v94, 0x48);
            ((void (*)(u64, void*, u64, void*, f32, f32))v95)(l27, a1, l26, (frame + 0x10), JUNK_S(0), JUNK_S(1));
            u64 v96 = At<u64>((void*)l27, 0x10);
            if (v96 != 0) {
             u64 nl26 = l27;
             u64 nl27 = v96;
             l26 = nl26;
             l27 = nl27;
             continue;
            } else {
             break;
            }
           }
           At<f32>(frame, 0x14) = t88;
           At<u8>(frame, 0x10) = 0xFF;
           u64 v97 = At<u64>((void*)m1, 0x0);
           if (v97 == 0) {
            goto brk2;
           } else {
            u64 l28 = v97;
            for (;;) {
             u64 v98 = At<u64>((void*)l28, 0x0);
             u64 v99 = At<u64>((void*)v98, 0x10);
             new ((frame + 0x48)) Result(((Result (*)(u64, void*, void*))v99)(l28, a1, (frame + 0x10)));
             u32 v100 = (u32)At<u8>(frame, 0x48);
             if (v100 == 0xFFu) {
              goto brk2;
             } else {
              u32 v101 = (u32)At<u8>(frame, 0x10);
              u64 m118;
              if (v101 != v100) {
               u64 t89 = (u64)((v101 != 0x1u) ? (u64)(u64)((frame + 0x10)) : (u64)(u64)((frame + 0x48)));
               m118 = t89;
              } else {
               u64 m116;
               if (v100 != 0) {
                m116 = (u64)(u64)(frame + 0x10);
               } else {
                f32 v102 = At<f32>(frame, 0x14);
                f32 v103 = At<f32>(frame, 0x4C);
                u64 t90 = (u64)((!(v102 <= v103)) ? (u64)(u64)((frame + 0x48)) : (u64)(u64)((frame + 0x10)));
                m116 = t90;
               }
               m118 = m116;
              }
              u64 v104 = At<u64>((void*)m118, 0x0);
              At<u64>(frame, 0x10) = v104;
              u64 v105 = At<u64>((void*)l28, 0x10);
              if (v105 != 0) {
               l28 = v105;
               continue;
              } else {
               u32 t91 = (u32)(~(u32)v104);
               if ((u64)((u64)t91 & 0xFFull) != 0) {
                u64 t92 = (u64)(v104 >> 32);
                u64 v106 = At<u64>((void*)m1, 0x0);
                u64 v107 = At<u64>(frame, 0x8);
                f32 t93 = __builtin_bit_cast(f32, (u32)t92);
                m121 = v106;
                m120 = t93;
                m122 = v107;
                goto tail10;
               } else {
                goto brk2;
               }
              }
             }
            }
           }
          }
         } else {
          m121 = v93;
          m120 = t88;
          m122 = l9;
          goto tail10;
         }
         tail10:;
         {
          if (!(m121 == 0)) {
           u64 l29 = m121;
           for (;;) {
            u64 v108 = At<u64>((void*)l29, 0x0);
            u64 v109 = At<u64>((void*)v108, 0x18);
            ((void (*)(u64, void*, void*, f32, f32))v109)(l29, a1, (frame + 0x30), m120, JUNK_S(1));
            u64 v110 = At<u64>((void*)l29, 0x10);
            if (v110 != 0) {
             l29 = v110;
             continue;
            } else {
             break;
            }
           }
          }
          m133 = m120;
          m135 = m122;
          goto tail9;
         }
        }
       }
      }
     }
     tail9:;
     {
      f32 t94 = __builtin_fabsf(l7 - m133);
      f32 t95 = l7 - m133;
      u32 v111 = At<u32>((void*)m135, 0x4);
      f32 t96 = (t94 < v21) ? 0.0f : t95;
      u64 m145;
      u64 m165;
      if (!(((v111 >> 2) & 1) != 0)) {
       u64 v121 = At<u64>((void*)m1, 0x8);
       m145 = v121;
       goto tail13;
      }
      {
       u32 t97 = (u32)(v111 & 0xFFFFFFFBu);
       At<u32>((void*)m135, 0x4) = t97;
       u64 v112 = At<u64>((void*)m1, 0x48);
       At<u32>((void*)v112, 0x0) = 0x0;
       u64 v113 = At<u64>((void*)m1, 0x48);
       u64 v114 = At<u64>((void*)v113, 0x8);
       if (v114 != 0) {
        f32 l30 = t95;
        u64 l31 = v114;
        for (;;) {
         At<u32>((void*)l31, 0x0) = 0x0;
         u64 v115 = At<u64>((void*)m1, 0x48);
         At<u64>((void*)v115, 0x8) = 0x0;
         u64 v116 = At<u64>((void*)m1, 0x48);
         if (!(v116 == 0)) {
          Floats4f r15 = Fn_ResetChainNext(v116, JUNK_X(1), JUNK_X(2));
          Fn_71000FBF14(v116, r15.f0, r15.f1, r15.f2, r15.f3);
         }
         At<u64>((void*)m1, 0x48) = l31;
         u64 v117 = At<u64>((void*)l31, 0x8);
         if (v117 == 0) {
          break;
         } else {
          l31 = v117;
          continue;
         }
        }
       }
       u64 v118 = At<u64>((void*)m1, 0x0);
       At<u64>((void*)m1, 0x8) = 0x0;
       if (!(v118 == 0)) {
        u64 v119 = At<u64>((void*)v118, 0x0);
        u64 v120 = At<u64>((void*)v119, 0x58);
        u64 r17 = ((u64 (*)(u64, void*, u64, u64, f32, f32))v120)(v118, m1, 0x5, 0x0, JUNK_S(0), JUNK_S(1));
        At<u64>((void*)m1, 0x8) = r17;
        m145 = r17;
        goto tail13;
       }
       m165 = v118;
       goto tail14;
      }
      tail13:;
      {
       u64 m162;
       if (m145 != 0) {
        u64 v122 = (u64)(s16)At<u16>((void*)m135, 0x2A);
        u64 t98 = (u64)(m135 + v122);
        u64 v123 = At<u64>((void*)m145, 0x0);
        u64 t99 = (u64)(((u32)v122 == 0x0u) ? 0x0ull : t98);
        u64 v124 = At<u64>((void*)v123, 0x0);
        u64 r18 = ((u64 (*)(u64, void*, u64, f32, f32))v124)(m145, (frame + 0x10), JUNK_X(2), JUNK_S(0), JUNK_S(1));
        f32 v125 = At<f32>(frame, 0x20);
        f32 v126 = At<f32>(frame, 0x24);
        f32 v127 = At<f32>(frame, 0x28);
        f32 v128 = At<f32>(frame, 0x10);
        f32 v129 = At<f32>(frame, 0x14);
        f32 v130 = At<f32>(frame, 0x18);
        f32 v131 = At<f32>(frame, 0x1C);
        u32 t100 = (u32)((v125 == 0.0f) ? 1 : 0);
        u32 t101 = (u32)(t100 & ((u32)r18 >> 2));
        u32 t102 = (u32)((!(v126 == 0.0f)) ? 0x0u : t101);
        u32 t103 = (u32)((v127 == 0.0f) ? 1 : 0);
        u32 t104 = (u32)(((u32)(t102 & t103) != 0) ? 0xFBu : 0xFFu);
        u32 t105 = (u32)((u32)r18 & t104);
        u32 t106 = (u32)(t105 & 0xFEu);
        u32 t107 = (u32)((v129 == 0.0f) ? 1 : 0);
        u32 t108 = (u32)((u32)r18 & t107);
        u32 t109 = (u32)((!(v130 == 0.0f)) ? 0x0u : t108);
        u32 t110 = (u32)((!(v131 == 0.0f)) ? 0x0u : t109);
        u32 t111 = (u32)((v128 == 1.0f) ? 1 : 0);
        u32 t112 = (u32)(((u32)(t110 & t111) != 0) ? t106 : t105);
        if (!(((t112 >> 2) & 1) == 0)) {
         u32 v132 = (u32)At<u8>((void*)m135, 0x26);
         f32 m148;
         f32 m147;
         f32 m149;
         if (((v132 >> 0) & 1) != 0) {
          f32 v133 = At<f32>((void*)t99, 0x8);
          f32 v134 = At<f32>((void*)t99, 0xC);
          f32 t113 = v125 * v134;
          f32 v135 = At<f32>((void*)t99, 0x0);
          f32 v136 = At<f32>((void*)t99, 0x4);
          f32 t114 = v126 * v136;
          f32 t115 = v126 * v133;
          f32 t116 = __builtin_elementwise_fma(v136, v125, t115);
          f32 t117 = v127 * v133;
          f32 t118 = __builtin_elementwise_fma(v135, v125, t117);
          f32 t119 = __builtin_elementwise_fma(v135, v126, t113);
          f32 t120 = __builtin_elementwise_fma(v135, v127, t114);
          f32 t121 = __builtin_elementwise_fma(v134, v127, t116);
          f32 t122 = __builtin_elementwise_fma(-(v126), v134, t118);
          f32 t123 = __builtin_elementwise_fma(-(v127), v136, t119);
          f32 t124 = __builtin_elementwise_fma(-(v125), v133, t120);
          f32 t125 = v136 * t121;
          f32 t126 = __builtin_elementwise_fma(t122, v135, t125);
          f32 t127 = v133 * t121;
          f32 t128 = __builtin_elementwise_fma(t123, v135, t127);
          f32 t129 = __builtin_elementwise_fma(-(t123), v134, t126);
          f32 t130 = __builtin_elementwise_fma(-(t124), v136, t128);
          f32 t131 = __builtin_elementwise_fma(v133, t124, t129);
          f32 t132 = __builtin_elementwise_fma(v134, t122, t130);
          f32 t133 = v134 * t121;
          f32 t134 = __builtin_elementwise_fma(t124, v135, t133);
          f32 t135 = __builtin_elementwise_fma(-(t122), v133, t134);
          f32 t136 = __builtin_elementwise_fma(v136, t123, t135);
          m148 = t132;
          m147 = t131;
          m149 = t136;
         } else {
          m148 = v126;
          m147 = v125;
          m149 = v127;
         }
         f32 v137 = At<f32>((void*)t99, 0x10);
         f32 v138 = At<f32>((void*)t99, 0x14);
         f32 t137 = m148 + v138;
         f32 t138 = m147 + v137;
         At<f32>((void*)t99, 0x14) = t137;
         At<f32>((void*)t99, 0x10) = t138;
         f32 v139 = At<f32>((void*)t99, 0x18);
         f32 t139 = m149 + v139;
         At<f32>((void*)t99, 0x18) = t139;
        }
        if (((t112 >> 0) & 1) != 0) {
         f32 v140 = At<f32>((void*)t99, 0x0);
         f32 v141 = At<f32>((void*)t99, 0x4);
         f32 t140 = v141 * v128;
         f32 v142 = At<f32>((void*)t99, 0x8);
         f32 v143 = At<f32>((void*)t99, 0xC);
         f32 t141 = v143 * v128;
         f32 t142 = v142 * v130;
         f32 t143 = __builtin_elementwise_fma(v141, v129, t142);
         f32 t144 = __builtin_elementwise_fma(v140, v129, t140);
         f32 t145 = v142 * v128;
         f32 t146 = __builtin_elementwise_fma(v140, v130, t145);
         f32 t147 = __builtin_elementwise_fma(v140, v131, t141);
         f32 t148 = __builtin_elementwise_fma(v143, v131, t143);
         f32 t149 = __builtin_elementwise_fma(v142, v131, t144);
         f32 t150 = __builtin_elementwise_fma(v143, v129, t146);
         f32 t151 = __builtin_elementwise_fma(v141, v130, t147);
         f32 t152 = __builtin_elementwise_fma(v140, v128, -(t148));
         f32 t153 = __builtin_elementwise_fma(-(v130), v143, t149);
         f32 t154 = __builtin_elementwise_fma(-(v131), v141, t150);
         f32 t155 = __builtin_elementwise_fma(-(v129), v142, t151);
         At<f32>((void*)t99, 0x0) = t152;
         At<f32>((void*)t99, 0x4) = t153;
         At<f32>((void*)t99, 0x8) = t154;
         At<f32>((void*)t99, 0xC) = t155;
        }
        u32 v144 = (u32)At<u8>((void*)m135, 0x26);
        u32 t156 = (u32)(v144 | t112);
        At<u8>((void*)m135, 0x26) = (u8)t156;
        m162 = r18;
       } else {
        m162 = m145;
       }
       m165 = m162;
      }
      tail14:;
      u32 v145 = At<u32>((void*)m135, 0x4);
      u64 m179;
      if (((v145 >> 0) & 1) != 0) {
       u32 t157 = (u32)(v145 & 0xFFFFFFFEu);
       At<u32>((void*)m135, 0x4) = t157;
       u64 v146 = At<u64>((void*)m1, 0x0);
       u64 m175;
       if (v146 == 0) {
        m175 = m165;
       } else {
        u64 m171;
        u64 l32 = m165;
        u64 l33 = 0x0;
        u64 l34 = v146;
        for (;;) {
         At<u8>(frame, 0x10) = 0x0;
         u64 v147 = At<u64>((void*)l34, 0x0);
         u64 v148 = At<u64>((void*)v147, 0x48);
         u64 r19 = ((u64 (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v148)(l34, a1, l33, (frame + 0x10), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
         u64 v149 = At<u64>((void*)l34, 0x10);
         if (v149 != 0) {
          u64 nl32 = r19;
          u64 nl33 = l34;
          u64 nl34 = v149;
          l32 = nl32;
          l33 = nl33;
          l34 = nl34;
          continue;
         } else {
          m171 = r19;
          break;
         }
        }
        m175 = m171;
       }
       m179 = m175;
      } else {
       m179 = m165;
      }
      if (t96 > 0.0f) {
       f32 nl7 = t96;
       u64 nl8 = m179;
       u64 nl9 = m135;
       l7 = nl7;
       l8 = nl8;
       l9 = nl9;
       continue;
      } else {
       m189 = m135;
       goto tail2;
      }
     }
    }
   }
   brk2:;
   m204 = 0x0;
   goto tail15;
  }
  tail2:;
  {
   u64 v150 = (u64)(s16)At<u16>((void*)m189, 0x2A);
   if (!(v150 == 0)) {
    u32 v151 = (u32)At<u8>((void*)m189, 0x25);
    if (!(v151 == 0)) {
     u32 v152 = (u32)At<u8>((void*)m189, 0x27);
     if (!(((v152 >> 0) & 1) == 0)) {
      u64 v153 = (u64)(s16)At<u16>((void*)m189, 0x28);
      u64 t158 = (u64)(m189 + v150);
      u64 t159 = (u64)(m189 + v153);
      u32 v154 = (u32)At<u8>((void*)m189, 0x26);
      u64 v155 = (u64)(s16)At<u16>((void*)t159, 0x2C);
      u64 t160 = (u64)(m189 + v155);
      u32 m192;
      if (((v154 >> 2) & 1) != 0) {
       f32 v156 = At<f32>((void*)t160, 0x10);
       f32 v157 = At<f32>((void*)t160, 0x14);
       f32 v158 = At<f32>((void*)t158, 0x10);
       f32 v159 = At<f32>((void*)t158, 0x14);
       f32 t161 = v157 * v159;
       f32 v160 = At<f32>((void*)t158, 0x18);
       f32 v161 = At<f32>((void*)t160, 0x0);
       f32 v162 = At<f32>((void*)t160, 0x4);
       f32 t162 = v156 * v158;
       f32 v163 = At<f32>((void*)t160, 0x18);
       f32 t163 = t161 * v162;
       f32 t164 = v163 * v160;
       f32 v164 = At<f32>((void*)t160, 0x8);
       f32 v165 = At<f32>((void*)t160, 0xC);
       f32 t165 = t162 * v165;
       f32 t166 = __builtin_elementwise_fma(v161, t161, t165);
       f32 t167 = t161 * v164;
       f32 t168 = __builtin_elementwise_fma(v162, t162, t167);
       f32 t169 = t164 * v164;
       f32 t170 = __builtin_elementwise_fma(v161, t162, t169);
       f32 t171 = __builtin_elementwise_fma(v161, t164, t163);
       f32 t172 = __builtin_elementwise_fma(-(t164), v162, t166);
       f32 t173 = __builtin_elementwise_fma(v165, t164, t168);
       f32 t174 = __builtin_elementwise_fma(-(t161), v165, t170);
       f32 t175 = __builtin_elementwise_fma(-(t162), v164, t171);
       f32 t176 = v162 * t173;
       f32 t177 = __builtin_elementwise_fma(t174, v161, t176);
       f32 t178 = v164 * t173;
       f32 t179 = __builtin_elementwise_fma(t172, v161, t178);
       f32 t180 = v165 * t173;
       f32 t181 = __builtin_elementwise_fma(t175, v161, t180);
       f32 t182 = __builtin_elementwise_fma(-(t172), v165, t177);
       f32 t183 = __builtin_elementwise_fma(-(t175), v162, t179);
       f32 t184 = __builtin_elementwise_fma(-(t174), v164, t181);
       f32 t185 = __builtin_elementwise_fma(v164, t175, t182);
       f32 t186 = __builtin_elementwise_fma(v165, t174, t183);
       f32 t187 = __builtin_elementwise_fma(v162, t172, t184);
       At<f32>((void*)t158, 0x10) = t185;
       At<f32>((void*)t158, 0x14) = t186;
       At<f32>((void*)t158, 0x18) = t187;
       u32 v166 = (u32)At<u8>((void*)m189, 0x26);
       m192 = v166;
      } else {
       m192 = v154;
      }
      if (((m192 >> 0) & 1) != 0) {
       f32 v167 = At<f32>((void*)t160, 0x8);
       f32 v168 = At<f32>((void*)t160, 0xC);
       f32 v169 = At<f32>((void*)t158, 0x8);
       f32 v170 = At<f32>((void*)t158, 0xC);
       f32 t188 = v167 * v169;
       f32 v171 = At<f32>((void*)t160, 0x0);
       f32 v172 = At<f32>((void*)t160, 0x4);
       f32 v173 = At<f32>((void*)t158, 0x0);
       f32 v174 = At<f32>((void*)t158, 0x4);
       f32 t189 = __builtin_elementwise_fma(v172, v174, t188);
       f32 t190 = v172 * v173;
       f32 t191 = __builtin_elementwise_fma(v171, v174, t190);
       f32 t192 = v167 * v173;
       f32 t193 = __builtin_elementwise_fma(v171, v169, t192);
       f32 t194 = __builtin_elementwise_fma(v168, v170, t189);
       f32 t195 = __builtin_elementwise_fma(v167, v170, t191);
       f32 t196 = __builtin_elementwise_fma(v168, v174, t193);
       f32 t197 = __builtin_elementwise_fma(v171, v173, -(t194));
       f32 t198 = v168 * v173;
       f32 t199 = __builtin_elementwise_fma(v171, v170, t198);
       f32 t200 = __builtin_elementwise_fma(-(v170), v172, t196);
       f32 t201 = __builtin_elementwise_fma(v172, v169, t199);
       f32 t202 = __builtin_elementwise_fma(-(v169), v168, t195);
       f32 t203 = __builtin_elementwise_fma(-(v174), v167, t201);
       f32 t204 = v171 * t200;
       f32 t205 = __builtin_elementwise_fma(-(t197), v167, t204);
       f32 t206 = v171 * t202;
       f32 t207 = __builtin_elementwise_fma(-(t197), v172, t206);
       f32 t208 = v171 * t203;
       f32 t209 = __builtin_elementwise_fma(-(t197), v168, t208);
       f32 t210 = __builtin_elementwise_fma(-(t200), v168, t207);
       f32 t211 = __builtin_elementwise_fma(-(t203), v172, t205);
       f32 t212 = __builtin_elementwise_fma(-(t202), v167, t209);
       f32 t213 = __builtin_elementwise_fma(v167, t203, t210);
       f32 t214 = -(v167 * t200);
       f32 t215 = __builtin_elementwise_fma(-(t202), v172, t214);
       f32 t216 = __builtin_elementwise_fma(v168, t202, t211);
       f32 t217 = __builtin_elementwise_fma(-(t203), v168, t215);
       f32 t218 = __builtin_elementwise_fma(v172, t200, t212);
       v4f t219 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
       f32 t220 = __builtin_elementwise_fma(t197, v171, -(t217));
       f32 t221 = t216 * t216;
       f32 t222 = __builtin_elementwise_fma(t213, t213, t221);
       f32 t223 = __builtin_elementwise_fma(t218, t218, t222);
       f32 t224 = __builtin_elementwise_fma(t220, t220, t223);
       v4f t225 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t224, vdupq_n_f32(0), 0), 0), t219, 0);
       f64 v175 = At<f64>(G_71013BF2E0, 0);
       v4f t226 = vcombine_f32(vget_low_f32(vmaxq_f32(t225, vreinterpretq_f32_f64(vsetq_lane_f64(v175, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t227 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t226)), vdup_n_f32(0));
       v4f t228 = vcombine_f32(vget_low_f32(vmulq_f32(t227, t227)), vdup_n_f32(0));
       v4f t229 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t226, t228)), vdup_n_f32(0));
       v4f t230 = vcombine_f32(vget_low_f32(vmulq_f32(t227, t229)), vdup_n_f32(0));
       v4f t231 = vcombine_f32(vget_low_f32(vmulq_f32(t230, t230)), vdup_n_f32(0));
       v4f t232 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t226, t231)), vdup_n_f32(0));
       v4f t233 = vcombine_f32(vget_low_f32(vmulq_f32(t230, t232)), vdup_n_f32(0));
       f32 t234 = t220 * vgetq_lane_f32(t233, 0);
       f32 t235 = t213 * vgetq_lane_f32(t233, 0);
       f32 t236 = t216 * vgetq_lane_f32(t233, 0);
       f32 t237 = t218 * vgetq_lane_f32(t233, 0);
       At<f32>((void*)t158, 0x0) = t234;
       At<f32>((void*)t158, 0x4) = t235;
       At<f32>((void*)t158, 0x8) = t236;
       At<f32>((void*)t158, 0xC) = t237;
      }
     }
    }
   }
   m204 = 0x1;
  }
  tail15:;
  u32 v176 = (u32)At<u8>(frame, 0x37);
  if ((u32)(v176 & 0x7Fu) != 0) {
   Fn_71000F0194((frame + 0x30), JUNK_X(1), JUNK_X(2));
  }
  m208 = m204;
 }
 tail1:;
 return m208;
}
