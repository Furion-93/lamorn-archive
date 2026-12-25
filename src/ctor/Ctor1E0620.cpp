// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
Floats4f Fn_EvaluateCurveAt(u64, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats4f Fn_EvaluateCurveRaw(u64, u32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Pair2 Fn_Get281134(u64, void*, u64, u64, u64) __asm__("_Z9Get281134P9Obj281134Ph");
void Fn_Init1E0B48(u64, void*, u64, u64, u64, f32) __asm__("_Z10Init1E0B48P9Obj1E0B48Phf");
void Fn_RemoveKey1E0C64(u64, void*) __asm__("_Z15RemoveKey1E0C64P14KeyTable1E0C64PK13KeyPair1E0C64");

struct Obj1E0620 {
 u8 mPad0[0x1C];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x38];
 u64 mUnk88;  // 0x88
 u8 mPad90[0x30];
 u32 mUnkC0;  // 0xC0
 u8 mPadC4[0x10];
 f32 mUnkD4;  // 0xD4
 u8 mUnkD8;  // 0xD8
 u8 mPadD9[0x143];
 f32 mUnk21C;  // 0x21C
 u8 mUnk220;  // 0x220
 u8 mUnk221;  // 0x221
};

u64 Get1E0620(Obj1E0620* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001E0620
u64 Get1E0620(Obj1E0620* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(8) u8 loc8[0x8];
 u32 v0 = (u32)self->mUnkD8;
 u64 m161;
 if (v0 == 0) {
  goto tail0;
 }
 {
  u32 v1 = (u32)self->mUnk1C;
  u32 t0 = (u32)(v1 & 0xF8u);
  u64 m136;
  u64 m134;
  u64 m141;
  if (t0 != 0xD8u) {
   goto tail0;
  }
  {
   u64 v2 = self->mUnk30;
   u32 v3 = (u32)At<u8>((void*)v2, 0x3EB);
   if (!(v3 != 0)) {
    goto tail2;
   }
   {
    u64 v4 = self->mUnk20;
    u64 v5 = At<u64>(a1, 0x6F0260);
    u64 v6 = At<u64>((void*)v4, 0x90);
    u64 v7 = At<u64>((void*)v5, 0x0);
    u32 v8 = At<u32>((void*)v6, 0xC);
    u32 v9 = At<u32>((void*)v7, 0xC);
    if (v8 == v9) {
     goto tail2;
    }
    u64 v10 = At<u64>(a1, 0x6F02D8);
    u32 v11 = At<u32>((void*)v4, 0x18);
    At<u32>(loc8, 0x0) = v11;
    At<u32>(loc8, 0x4) = 0x0;
    u64 v12 = At<u64>((void*)v10, 0x8);
    Fn_RemoveKey1E0C64(v12, (loc8 + 0x0));
    goto tail3;
   }
   tail2:;
   {
    u64 v13 = At<u64>(a1, 0x6F02D8);
    At<u32>(self, 0xE4) = 0x3F800000;
    u32 v14 = (u32)At<u8>((void*)v2, 0x3F0);
    f32 m113;
    f32 m114;
    f32 m115;
    if (v14 != 0) {
     f32 v15 = self->mUnkD4;
     Floats4f r1 = Fn_EvaluateCurveRaw((u64)((u64)v2 + 0x3B0), 0x0, v15);
     u32 v16 = (u32)(s8)At<u8>((void*)v2, 0x3DA);
     f32 m17;
     f32 m18;
     f32 m19;
     f32 m20;
     if (v16 == 0x1u) {
      f32 v17 = At<f32>((void*)v2, 0x3D0);
      f32 t1 = v17 - r1.f0;
      f32 v18 = At<f32>((void*)v2, 0x3D4);
      f32 t2 = (t1 >= 0.0f) ? v17 : r1.f0;
      f32 t3 = t2 - v18;
      f32 t4 = (t3 >= 0.0f) ? v18 : t2;
      m17 = t4;
      m18 = t3;
      m19 = v18;
      m20 = t1;
     } else {
      f32 m12;
      f32 m13;
      f32 m14;
      f32 m15;
      if (v16 == 0x2u) {
       f32 v19 = At<f32>((void*)v2, 0x3D4);
       f32 v20 = At<f32>((void*)v2, 0x3D0);
       f32 t5 = v19 - v20;
       f32 m8;
       f32 m9;
       f32 m10;
       if (!(t5 > 0.0f)) {
        m8 = v20;
        m9 = v20;
        m10 = v19;
       } else {
        f32 t6 = v19 + 1.1920928955078125e-07f;
        f32 m4;
        f32 m5;
        f32 m6;
        if (r1.f0 > t6) {
         f32 t7 = r1.f0 - v19;
         f32 t8 = t7 / t5;
         u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);
         u32 t10 = (u32)(t9 + 0x1u);
         f32 t11 = (f32)(s32)t10;
         f32 t12 = __builtin_elementwise_fma(-(t5), t11, r1.f0);
         m4 = t12;
         m5 = t11;
         m6 = v19;
        } else {
         f32 t13 = v20 + -1.1920928955078125e-07f;
         f32 m1;
         f32 m2;
         if (!(r1.f0 < t13)) {
          m1 = r1.f0;
          m2 = v20;
         } else {
          f32 t14 = r1.f0 - v20;
          f32 t15 = t14 / t5;
          u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
          u32 t17 = (u32)(((s32)(t16 - 0x0u) < 0) ? -t16 : t16);
          u32 t18 = (u32)(t17 + 0x1u);
          f32 t19 = (f32)(s32)t18;
          f32 t20 = __builtin_elementwise_fma(t5, t19, r1.f0);
          m1 = t20;
          m2 = t19;
         }
         m4 = m1;
         m5 = m2;
         m6 = t13;
        }
        m8 = m4;
        m9 = m5;
        m10 = m6;
       }
       m12 = m8;
       m13 = t5;
       m14 = m9;
       m15 = m10;
      } else {
       m12 = r1.f0;
       m13 = r1.f1;
       m14 = r1.f2;
       m15 = r1.f3;
      }
      m17 = m12;
      m18 = m13;
      m19 = m14;
      m20 = m15;
     }
     At<f32>(self, 0xE4) = m17;
     m113 = m18;
     m114 = m19;
     m115 = m20;
    } else {
     u64 v21 = At<u64>(a1, 0x6F02D8);
     u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x30);
     u64 m103;
     void* m92;
     u64 m102;
     f32 m97;
     f32 m98;
     f32 m99;
     f32 m100;
     if ((u32)v22 == 0) {
      m92 = a1;
      goto tail4;
     }
     {
      u64 v23 = At<u64>((void*)v21, 0x48);
      u32 v24 = self->mUnkC0;
      u64 m89;
      u64 m88;
      f32 m83;
      f32 m84;
      f32 m85;
      f32 m86;
      u64 l0 = (u64)(u64)self;
      u64 l1 = 0x0;
      u64 l2 = 0x0;
      for (;;) {
       u64 t21 = (u64)(l2 << 4);
       u64 t22 = (u64)((u8*)v23) + t21;
       u64 v25 = At<u64>((void*)t22, 0x0);
       u64 m81;
       if (v25 == 0) {
        m81 = l0;
        goto tail5;
       } else {
        u64 v26 = (u64)(s32)At<u32>((void*)v25, 0x0);
        u64 v27 = At<u64>((void*)v25, 0x8);
        u64 m29;
        u64 m28;
        if ((s32)(u32)v26 < (s32)0x1u) {
         m29 = v27;
         m28 = l0;
        } else {
         u64 t23 = (u64)&((f32*)(v26))[v26];
         u64 t24 = (u64)(t23 << 2);
         u64 t25 = (u64)(((unsigned __int128)(u64)t24 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
         u64 t26 = (u64)(t25 >> 4);
         u64 m23;
         u64 m22;
         u64 l3 = l0;
         u64 l4 = v27;
         u64 l5 = t26;
         for (;;) {
          u64 t27 = (u64)(l5 >> 1);
          u64 t28 = (u64)(l4 + t27 * 0x14ull);
          u64 t29 = (u64)(~t27);
          u64 t30 = (u64)(l5 + t29);
          u32 v28 = At<u32>((void*)t28, 0x0);
          u64 t31 = (u64)((v28 < v24) ? t30 : t27);
          u64 t32 = (u64)((v28 < v24) ? (u64)((u64)t28 + 0x14) : l4);
          if ((s64)t31 > (s64)0x0ull) {
           u64 nl3 = t27;
           u64 nl4 = t32;
           u64 nl5 = t31;
           l3 = nl3;
           l4 = nl4;
           l5 = nl5;
           continue;
          } else {
           m23 = t32;
           m22 = t27;
           break;
          }
         }
         m29 = m23;
         m28 = m22;
        }
        u64 t33 = (u64)(v27 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0x14u);
        if (t33 == m29) {
         m81 = m28;
         goto tail5;
        } else {
         u32 v29 = At<u32>((void*)m29, 0x0);
         if (v24 < v29) {
          m81 = m28;
          goto tail5;
         } else {
          u64 v30 = At<u64>((void*)v25, 0x18);
          if (v30 == 0) {
           m81 = m28;
           goto tail5;
          } else {
           u64 t34 = (u64)(v23 + (l2 << 4));
           u64 v31 = At<u64>((void*)t34, 0x8);
           __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           Pair2 p2 = Fn_Get281134(v25, (u8*)self + 0xC0, (JUNK_X(2)), (JUNK_X(3)), (JUNK_X(4)));
           u64 r2 = p2.x;
           u64 y2 = p2.y;
           if (r2 == 0) {
            m89 = v31;
            m88 = y2;
            m83 = f0;
            m84 = f1;
            m85 = f2;
            m86 = f3;
            break;
           } else {
            u32 v32 = At<u32>((void*)r2, 0x0);
            if (v32 > 0x3u) {
             m89 = v31;
             m88 = y2;
             m83 = f0;
             m84 = f1;
             m85 = f2;
             m86 = f3;
             break;
            } else {
             f32 m74;
             u64 m79;
             f32 m75;
             f32 m76;
             f32 m77;
             switch (v32) {
             case 2:
              {
               u64 v33 = (u64)(s32)At<u32>((void*)r2, 0x4);
               u64 v34 = At<u64>((void*)v25, 0x50);
               u64 t39 = (u64)(v34 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x188u);
               f32 v35 = self->mUnkD4;
               u64 t40 = (u64)(t39 + 0x148ull);
               Floats4f r3 = Fn_EvaluateCurveRaw(t40, 0x0, v35);
               u64 xj3_1 = JUNK_X(1);
               u32 v36 = (u32)(s8)At<u8>((void*)t39, 0x172);
               f32 m48;
               f32 m49;
               f32 m50;
               f32 m51;
               if (v36 == 0x1u) {
                u64 t41 = (u64)(v34 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x188u);
                f32 v37 = At<f32>((void*)t41, 0x168);
                f32 v38 = At<f32>((void*)t41, 0x16C);
                f32 t42 = v37 - r3.f0;
                f32 t43 = (t42 >= 0.0f) ? v37 : r3.f0;
                f32 t44 = t43 - v38;
                f32 t45 = (t44 >= 0.0f) ? v38 : t43;
                m48 = t45;
                m49 = t44;
                m50 = v38;
                m51 = t42;
               } else {
                f32 m43;
                f32 m44;
                f32 m45;
                f32 m46;
                if (v36 == 0x2u) {
                 u64 t46 = (u64)(v34 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x188u);
                 f32 v39 = At<f32>((void*)t46, 0x16C);
                 f32 v40 = At<f32>((void*)t46, 0x168);
                 f32 t47 = v39 - v40;
                 f32 m39;
                 f32 m40;
                 f32 m41;
                 if (!(t47 > 0.0f)) {
                  m39 = v40;  // cold
                  m40 = v40;  // cold
                  m41 = v39;  // cold
                 } else {
                  f32 t48 = v39 + 1.1920928955078125e-07f;
                  f32 m35;
                  f32 m36;
                  f32 m37;
                  if (r3.f0 > t48) {
                   f32 t49 = r3.f0 - v39;  // cold
                   f32 t50 = t49 / t47;  // cold
                   u32 t51 = (u32)(t50 != t50 ? 0 : t50 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t50 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t50);  // cold
                   u32 t52 = (u32)(t51 + 0x1u);  // cold
                   f32 t53 = (f32)(s32)t52;  // cold
                   f32 t54 = __builtin_elementwise_fma(-(t47), t53, r3.f0);  // cold
                   m35 = t54;  // cold
                   m36 = t53;  // cold
                   m37 = v39;  // cold
                  } else {
                   f32 t55 = v40 + -1.1920928955078125e-07f;
                   f32 m32;
                   f32 m33;
                   if (!(r3.f0 < t55)) {
                    m32 = r3.f0;
                    m33 = v40;
                   } else {
                    f32 t56 = r3.f0 - v40;
                    f32 t57 = t56 / t47;
                    u32 t58 = (u32)(t57 != t57 ? 0 : t57 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t57 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t57);
                    u32 t59 = (u32)(((s32)(t58 - 0x0u) < 0) ? -t58 : t58);
                    u32 t60 = (u32)(t59 + 0x1u);
                    f32 t61 = (f32)(s32)t60;
                    f32 t62 = __builtin_elementwise_fma(t47, t61, r3.f0);
                    m32 = t62;
                    m33 = t61;
                   }
                   m35 = m32;
                   m36 = m33;
                   m37 = t55;
                  }
                  m39 = m35;
                  m40 = m36;
                  m41 = m37;
                 }
                 m43 = m39;
                 m44 = t47;
                 m45 = m40;
                 m46 = m41;
                } else {
                 m43 = r3.f0;
                 m44 = r3.f1;
                 m45 = r3.f2;
                 m46 = r3.f3;
                }
                m48 = m43;
                m49 = m44;
                m50 = m45;
                m51 = m46;
               }
               m74 = m48;
               m79 = xj3_1;
               m75 = m49;
               m76 = m50;
               m77 = m51;
              }
              break;
             case 3:
              {
               u64 v41 = (u64)(s32)At<u32>((void*)r2, 0x4);
               u64 v42 = At<u64>((void*)v25, 0x60);
               u64 t63 = (u64)(v42 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x1E8u);
               f32 v43 = self->mUnkD4;
               u64 t64 = (u64)(t63 + 0x1A8ull);
               Floats4f r4 = Fn_EvaluateCurveRaw(t64, 0x0, v43);
               u64 xj4_1 = JUNK_X(1);
               u32 v44 = (u32)(s8)At<u8>((void*)t63, 0x1D2);
               f32 m69;
               f32 m70;
               f32 m71;
               f32 m72;
               if (v44 == 0x1u) {
                u64 t65 = (u64)(v42 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x1E8u);
                f32 v45 = At<f32>((void*)t65, 0x1C8);
                f32 v46 = At<f32>((void*)t65, 0x1CC);
                f32 t66 = v45 - r4.f0;
                f32 t67 = (t66 >= 0.0f) ? v45 : r4.f0;
                f32 t68 = t67 - v46;
                f32 t69 = (t68 >= 0.0f) ? v46 : t67;
                m69 = t69;
                m70 = t68;
                m71 = v46;
                m72 = t66;
               } else {
                f32 m64;
                f32 m65;
                f32 m66;
                f32 m67;
                if (v44 != 0x2u) {
                 m64 = r4.f0;
                 m65 = r4.f1;
                 m66 = r4.f2;
                 m67 = r4.f3;
                } else {
                 u64 t70 = (u64)(v42 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x1E8u);
                 f32 v47 = At<f32>((void*)t70, 0x1CC);
                 f32 v48 = At<f32>((void*)t70, 0x1C8);
                 f32 t71 = v47 - v48;
                 f32 m60;
                 f32 m61;
                 f32 m62;
                 if (!(t71 > 0.0f)) {
                  m60 = v48;  // cold
                  m61 = v48;  // cold
                  m62 = v47;  // cold
                 } else {
                  f32 t72 = v47 + 1.1920928955078125e-07f;
                  f32 m56;
                  f32 m57;
                  f32 m58;
                  if (r4.f0 > t72) {
                   f32 t73 = r4.f0 - v47;  // warm 1
                   f32 t74 = t73 / t71;  // warm 1
                   u32 t75 = (u32)(t74 != t74 ? 0 : t74 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t74 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t74);  // warm 1
                   u32 t76 = (u32)(t75 + 0x1u);  // warm 1
                   f32 t77 = (f32)(s32)t76;  // warm 1
                   f32 t78 = __builtin_elementwise_fma(-(t71), t77, r4.f0);  // warm 1
                   m56 = t78;  // warm 1
                   m57 = t77;  // warm 1
                   m58 = v47;  // warm 1
                  } else {
                   f32 t79 = v48 + -1.1920928955078125e-07f;
                   f32 m53;
                   f32 m54;
                   if (!(r4.f0 < t79)) {
                    m53 = r4.f0;
                    m54 = v48;
                   } else {
                    f32 t80 = r4.f0 - v48;
                    f32 t81 = t80 / t71;
                    u32 t82 = (u32)(t81 != t81 ? 0 : t81 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t81 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t81);
                    u32 t83 = (u32)(((s32)(t82 - 0x0u) < 0) ? -t82 : t82);
                    u32 t84 = (u32)(t83 + 0x1u);
                    f32 t85 = (f32)(s32)t84;
                    f32 t86 = __builtin_elementwise_fma(t71, t85, r4.f0);
                    m53 = t86;
                    m54 = t85;
                   }
                   m56 = m53;
                   m57 = m54;
                   m58 = t79;
                  }
                  m60 = m56;
                  m61 = m57;
                  m62 = m58;
                 }
                 m64 = m60;
                 m65 = t71;
                 m66 = m61;
                 m67 = m62;
                }
                m69 = m64;
                m70 = m65;
                m71 = m66;
                m72 = m67;
               }
               m74 = m69;
               m79 = xj4_1;
               m75 = m70;
               m76 = m71;
               m77 = m72;
              }
              break;
             case 0:
              {
               u64 v49 = (u64)(s32)At<u32>((void*)r2, 0x4);
               u64 v50 = At<u64>((void*)v25, 0x30);
               u64 t87 = (u64)(v50 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0xA0u);
               u64 t88 = (u64)(t87 + 0x70ull);
               f32 v51 = self->mUnkD4;
               Floats4f r5 = Fn_EvaluateCurveAt(t88, 0x0, v51);
               u64 xj5_1 = JUNK_X(1);
               m74 = r5.f0;
               m79 = xj5_1;
               m75 = r5.f1;
               m76 = r5.f2;
               m77 = r5.f3;
              }
              break;
             case 1:
              {
               u64 v52 = (u64)(s32)At<u32>((void*)r2, 0x4);
               u64 v53 = At<u64>((void*)v25, 0x40);
               u64 t89 = (u64)(v53 + (v52 << 6));
               u64 t90 = (u64)(t89 + 0x10ull);
               f32 v54 = self->mUnkD4;
               Floats4f r6 = Fn_EvaluateCurveAt(t90, 0x0, v54);
               u64 xj6_1 = JUNK_X(1);
               m74 = r6.f0;
               m79 = xj6_1;
               m75 = r6.f1;
               m76 = r6.f2;
               m77 = r6.f3;
              }
              break;
             }
             At<f32>(self, 0xE4) = m74;
             m89 = v31;
             m88 = m79;
             m83 = m74;
             m84 = m75;
             m85 = m76;
             m86 = m77;
             break;
            }
           }
          }
         }
        }
       }
       tail5:;
       {
        u32 t91 = (u32)((u32)l1 + 0x1u);
        if (v22 <= (u64)t91) {
         m92 = (u8*)self + 0xC0;
         goto tail4;
        } else {
         u64 nl0 = m81;
         u64 nl1 = (u64)t91;
         u64 nl2 = (u64)t91;
         l0 = nl0;
         l1 = nl1;
         l2 = nl2;
         continue;
        }
       }
      }
      m103 = m89;
      m102 = m88;
      m97 = m83;
      m98 = m84;
      m99 = m85;
      m100 = m86;
      goto tail9;
     }
     tail4:;
     {
      __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
      m103 = (u64)(u64)G_7101825338;
      m102 = (u64)(u64)m92;
      m97 = f0;
      m98 = f1;
      m99 = f2;
      m100 = f3;
     }
     tail9:;
     u32 m105;
     u32 t97 = __atomic_sub_fetch((u32*)((u8*)m103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m105 = t97;
     f32 m107;
     f32 m108;
     f32 m109;
     if ((s32)m105 <= (s32)0x0u) {
      u64 v55 = At<u64>((void*)m103, 0x0);
      u64 v56 = At<u64>((void*)v55, 0x8);
      Floats4f r7 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32, f32))v56)(m103, m102, JUNK_X(2), JUNK_X(3), JUNK_X(4), m97, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
      m107 = r7.f1;
      m108 = r7.f2;
      m109 = r7.f3;
     } else {
      m107 = m98;
      m108 = m99;
      m109 = m100;
     }
     m113 = m107;
     m114 = m108;
     m115 = m109;
    }
    u64 v57 = self->mUnk30;
    u32 v58 = (u32)At<u8>((void*)v57, 0x3EC);
    f32 m119;
    f32 m120;
    f32 m121;
    if (v58 != 0) {
     f32 v59 = self->mUnk21C;
     f32 t100 = 0.0f - v59;
     u32 v60 = (u32)self->mUnk220;
     u32 v61 = (u32)self->mUnk221;
     f32 t101 = (t100 >= 0.0f) ? 0.0f : v59;
     f32 t102 = ((v60 != 0x0u) ? v61 == 0x0u : 1) ? 1.0f : t101;
     f32 v62 = At<f32>(self, 0xE4);
     f32 t103 = v62 * t102;
     At<f32>(self, 0xE4) = t103;
     m119 = t103;
     m120 = v62;
     m121 = t100;
    } else {
     f32 v63 = At<f32>(self, 0xE4);
     m119 = v63;
     m120 = m113;
     m121 = m114;
    }
    u64 v64 = self->mUnk20;
    u64 v65 = At<u64>((void*)v13, 0x8);
    u32 v66 = At<u32>((void*)v64, 0x18);
    At<u32>(loc8, 0x0) = v66;
    At<u32>(loc8, 0x4) = 0x0;
    Fn_Init1E0B48(v65, (loc8 + 0x0), JUNK_X(2), JUNK_X(3), JUNK_X(4), m119);
   }
   tail3:;
   u64 v67 = self->mUnk88;
   if (!(v67 == 0)) {
    u64 v68 = At<u64>((void*)v67, 0x0);
    m136 = v68;
    m134 = v67;
    goto tail1;
   }
   m141 = v67;
   goto tail10;
  }
  tail1:;
  {
   u64 v69 = At<u64>((void*)m136, 0x10);
   ((void (*)(u64, void*, u32))v69)(m134, (u8*)self + 0x80, 0x1);
   u64 xj9_0 = JUNK_X(0);
   m141 = xj9_0;
  }
  tail10:;
  m161 = m141;
  goto tail11;
 }
 tail0:;
 {
  u64 v70 = At<u64>(a1, 0x6F02D8);
  u64 v71 = self->mUnk20;
  u32 v72 = At<u32>((void*)v71, 0x18);
  u64 v73 = At<u64>((void*)v70, 0x8);
  At<u32>(loc8, 0x0) = v72;
  At<u32>(loc8, 0x4) = 0x0;
  Fn_RemoveKey1E0C64(v73, (loc8 + 0x0));
  u64 v74 = self->mUnk88;
  if (!(v74 == 0)) {
   u64 v75 = At<u64>((void*)v74, 0x0);
   u64 v76 = At<u64>((void*)v75, 0x10);
   ((void (*)(u64, void*, u32))v76)(v74, (u8*)self + 0x80, 0x0);
  }
  u64 v77 = self->mUnk48;
  u64 m155;
  if (v77 == 0) {
   m155 = v77;
  } else {
   u64 v78 = At<u64>((void*)v77, 0x0);
   u64 v79 = At<u64>((void*)v78, 0x10);
   u64 r12 = ((u64 (*)(u64, void*, u32))v79)(v77, (u8*)self + 0x40, 0x0);
   m155 = r12;
  }
  m161 = m155;
 }
 tail11:;
 return m161;
}
