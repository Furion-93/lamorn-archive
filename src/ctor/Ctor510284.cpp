// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100510B74(u64) __asm__("Fn_7100510B74");
u64 Fn_71005110B4(u64, void*, void*) __asm__("Fn_71005110B4");
u64 Fn_710051A6B8(u64, u64, u64, f32) __asm__("Fn_710051A6B8");
u64 Fn_710051B374(u64, void*) __asm__("Fn_710051B374");
u64 Fn_7100543B08(u64) __asm__("Fn_7100543B08");
Floats4f Fn_7100EF4290(void*) __asm__("Fn_7100EF4290");
Floats4f Fn_7100EF42C8(u64) __asm__("Fn_7100EF42C8");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj510284 {
 u8 mPad0[0x8];
 u32 mUnk08;  // 0x08
};

u64 Fn_7100510284(Obj510284* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100510284");

// 0x7100510284
u64 Fn_7100510284(Obj510284* self, u64 a1, u8* a2, f32 f0) {
 alignas(16) u8 frame[0x10];
 u64 v0 = At<u64>(a2, 0xA8);
 u32 v1 = At<u32>(a2, 0x1CC);
 u64 v2 = At<u64>((void*)v0, 0x0);
 u64 m24;
 void* m26;
 if (v1 != 0) {
  u32 v3 = At<u32>((void*)v0, 0x18);
  u32 t0 = (u32)(v3 - 0x1u);
  u64 m19;
  void* m21;
  if ((s32)v3 < (s32)0x1u) {
   m19 = (u64)(u64)self;
   m21 = self;
  } else {
   u64 t1 = (u64)((u64)(u64)(u32)t0 * (u64)(u64)(u32)0x58u);
   u64 m2;
   u32 m3;
   u64 m0;
   f32 l0 = f0;
   u64 l1 = (u64)(u64)self;
   u64 l2 = (u64)v3;
   u64 l3 = t1;
   for (;;) {
    u64 t2 = (u64)((u64)((u64)v0 + 0x20) + l3);
    u64 r0 = Fn_7100543B08(t2);
    u32 t3 = (u32)((u32)l2 - 0x1u);
    if (l3 == 0) {
     m2 = r0;
     m3 = t3;
     m0 = r0;
     break;
    } else {
     if (r0 == 0) {
      u64 nl1 = r0;
      u64 nl2 = (u64)t3;
      u64 nl3 = (u64)((u64)l3 - 0x58);
      l1 = nl1;
      l2 = nl2;
      l3 = nl3;
      continue;
     } else {
      m2 = r0;
      m3 = t3;
      m0 = r0;
      break;
     }
    }
   }
   u64 m14;
   void* m16;
   if (l3 == 0) {
    m14 = m0;
    m16 = self;
   } else {
    u64 m9;
    void* m11;
    if (m2 == 0) {
     m9 = m0;
     m11 = self;
    } else {
     u32 t4 = (u32)(m3 - 0x1u);
     u64 t5 = (u64)(v0 + (u64)(u64)(u32)t4 * (u64)(u64)(u32)0x58u);
     u64 t6 = (u64)(t5 + 0x20ull);
     u64 m4;
     void* m6;
     u64 l4 = m0;
     u64 l5 = t6;
     u64 l6 = (u64)m3;
     for (;;) {
      u64 r1 = Fn_7100543B08(l5);
      if (r1 == 0) {
       goto tail0;
      } else {
       if (r1 == m2) {
        goto tail0;
       } else {
        u64 v4 = At<u64>((void*)r1, 0x150);
        u32 v5 = At<u32>((void*)v4, 0x54);
        if (v5 == 0) {
         u32 v6 = At<u32>(a2, 0x1CC);
         u64 v7 = (u64)(s32)self->mUnk08;
         u64 t7 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0xCu);
         u32 v8 = At<u32>((void*)l5, 0x8);
         u32 v9 = At<u32>((void*)r1, 0x58);
         At<u32>((void*)t7, 0xC) = v6;
         At<u32>((void*)t7, 0x4) = v8;
         At<u32>((void*)t7, 0x8) = v9;
         u32 v10 = self->mUnk08;
         u32 t8 = (u32)(v10 + 0x1u);
         self->mUnk08 = t8;
         u64 v11 = At<u64>((void*)r1, 0x150);
         u32 v12 = At<u32>(a2, 0x1CC);
         u32 v13 = At<u32>((void*)v11, 0x54);
         u32 t9 = (u32)(v13 | v12);
         At<u32>((void*)v11, 0x54) = t9;
         m4 = r1;
         m6 = self;
         break;
        } else {
         goto tail0;
        }
       }
      }
      tail0:;
      {
       u32 t10 = (u32)((u32)l6 - 0x1u);
       if ((s32)t10 > (s32)0x0u) {
        u64 nl4 = r1;
        u64 nl5 = (u64)((u64)l5 - 0x58);
        u64 nl6 = (u64)t10;
        l4 = nl4;
        l5 = nl5;
        l6 = nl6;
        continue;
       } else {
        m4 = r1;
        m6 = self;
        break;
       }
      }
     }
     m9 = m4;
     m11 = m6;
    }
    m14 = m9;
    m16 = m11;
   }
   m19 = m14;
   m21 = m16;
  }
  m24 = m19;
  m26 = m21;
 } else {
  m24 = (u64)(u64)self;
  m26 = self;
 }
 u64 v14 = At<u64>(a2, 0x30);
 u64 v15 = At<u64>(a2, 0xA8);
 u32 v16 = (u32)At<u8>((void*)v14, 0xBD);
 u64 m55;
 u64 m54;
 u64 m51;
 if (v16 == 0) {
  m55 = v14;
  m54 = v15;
  m51 = m24;
 } else {
  u32 v17 = (u32)At<u8>((void*)v15, 0xD0C);
  u64 m50;
  u64 m49;
  u64 m46;
  if (v17 != 0) {
   u32 v18 = At<u32>((void*)v15, 0x18);
   u64 m45;
   u64 m44;
   u64 m41;
   if ((s32)v18 < (s32)0x1u) {
    m45 = v14;
    m44 = v15;
    m41 = m24;
   } else {
    f32 v19 = At<f32>((void*)v14, 0xA0);
    [[gnu::nodebug]] f32 t11 = v19 * v19;
    u64 m35;
    f32 l7 = v19;
    u64 l8 = m24;
    u64 l9 = 0x0;
    bool l10 = 0x0;
    for (;;) {
     u64 t12 = (u64)((u64)((u64)v15 + 0x20) + l9 * 0x58ull);
     u64 r2 = Fn_7100543B08(t12);
     u64 m32;
     bool m34;
     if (r2 == 0) {
      m32 = r2;
      m34 = l10;
      goto tail3;
     } else {
      u32 v20 = (u32)At<u8>((void*)r2, 0x40);
      u64 m29;
      if (((v20 >> 3) & 1) != 0) {
       u64 v21 = At<u64>((void*)r2, 0x150);
       u32 v22 = At<u32>((void*)v21, 0x54);
       if (v22 != 0) {
        m32 = r2;
        m34 = l10;
        goto tail3;
       } else {
        Floats3f r3 = Fn_LocalPoint2BAD3C_WorldPoint(t12);
        u64 xj3_0 = JUNK_X(0);
        u64 v23 = At<u64>(a2, 0x20);
        u64 v24 = At<u64>((void*)v23, 0x38);
        f32 v25 = At<f32>((void*)v24, 0x3C);
        f32 v26 = At<f32>((void*)v24, 0x40);
        f32 t13 = r3.f1 - v26;
        f32 t14 = r3.f0 - v25;
        f32 v27 = At<f32>((void*)v24, 0x44);
        [[gnu::nodebug]] f32 t15 = t13 * t13;
        f32 t16 = r3.f2 - v27;
        [[gnu::nodebug]] f32 t17 = __builtin_elementwise_fma(t14, t14, t15);
        [[gnu::nodebug]] f32 t18 = __builtin_elementwise_fma(t16, t16, t17);
        bool t19 = (t18 <= t11);
        bool t20 = t19 | l10;
        if (!t20) {
         m29 = xj3_0;
         goto tail4;
        } else {
         u64 t21 = (u64)((u64)((u64)v15 + 0x20) + l9 * 0x58ull);
         u32 v28 = At<u32>((void*)t21, 0x8);
         if ((u32)(v28 + 0x1u) == 0) {
          m32 = xj3_0;
          m34 = l10;
          goto tail3;
         } else {
          u64 v29 = (u64)(s32)At<u32>((void*)v2, 0x0);
          if ((u32)v29 == 0) {
           m32 = xj3_0;
           m34 = l10;
           goto tail3;
          } else {
           u64 v30 = At<u64>((void*)v2, 0x8);
           u64 t22 = (u64)(v29 << 3);
           u64 l11 = t22;
           u64 l12 = v30;
           for (;;) {
            u64 v31 = At<u64>((void*)l12, 0x0);
            u64 t23 = (u64)((u8*)v31) + 0x23624ull;
            u32 v32 = At<u32>((void*)t23, 0x0);
            if (v32 == v28) {
             u64 v33 = (u64)(s32)At<u32>((void*)m26, 0x8);
             u64 t24 = (u64)((u64)((u64)m26 + 0x8) + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0xCu);
             u32 v34 = At<u32>((void*)r2, 0x58);
             At<u32>((void*)t24, 0x4) = v28;
             At<u32>((void*)t24, 0x8) = v34;
             At<u32>((void*)t24, 0xC) = 0x2;
             u32 v35 = At<u32>((void*)m26, 0x8);
             u32 t25 = (u32)(v35 + 0x1u);
             At<u32>((void*)m26, 0x8) = t25;
             u64 v36 = At<u64>((void*)r2, 0x150);
             u32 v37 = At<u32>((void*)v36, 0x54);
             u32 t26 = (u32)(v37 | 0x2u);
             At<u32>((void*)v36, 0x54) = t26;
             u64 v38 = At<u64>(a2, 0x20);
             void* m28;
             if (v38 != 0) {
              m28 = (u8*)v38 + 0x18;
             } else {
              m28 = G_71013CE3C0;
             }
             u32 v39 = At<u32>((void*)r2, 0x58);
             u32 v40 = At<u32>((void*)m28, 0x0);
             Fn_710051A6B8(v31, (u64)v39, (u64)v40, t18);
             u64 xj4_0 = JUNK_X(0);
             u32 v41 = At<u32>((void*)m26, 0x8);
             if (v41 == 0xAu) {
              m35 = xj4_0;
              goto brk2;
             } else {
              m32 = xj4_0;
              m34 = 0x1;
              goto tail3;
             }
            } else {
             u64 t27 = (u64)(l11 - 0x8ull);
             if (l11 != 0x8ull) {
              u64 nl11 = t27;
              u64 nl12 = (u64)((u64)l12 + 0x8);
              l11 = nl11;
              l12 = nl12;
              continue;
             } else {
              m32 = v31;
              m34 = l10;
              goto tail3;
             }
            }
           }
          }
         }
        }
       }
      } else {
       if (l10) {
        m35 = r2;
        break;
       } else {
        m29 = r2;
        goto tail4;
       }
      }
      tail4:;
      {
       m32 = m29;
       m34 = 0x0;
       goto tail3;
      }
     }
     tail3:;
     {
      u64 v42 = (u64)(s32)At<u32>((void*)v15, 0x18);
      if ((s64)(u64)((u64)l9 + 0x1) < (s64)v42) {
       u64 nl8 = m32;
       u64 nl9 = (u64)((u64)l9 + 0x1);
       bool nl10 = m34;
       l8 = nl8;
       l9 = nl9;
       l10 = nl10;
       continue;
      } else {
       m35 = m32;
       break;
      }
     }
    }
    brk2:;
    u64 v43 = At<u64>(a2, 0x30);
    u64 v44 = At<u64>(a2, 0xA8);
    m45 = v43;
    m44 = v44;
    m41 = m35;
   }
   m50 = m45;
   m49 = m44;
   m46 = m41;
  } else {
   m50 = v14;
   m49 = v15;
   m46 = m24;
  }
  m55 = m50;
  m54 = m49;
  m51 = m46;
 }
 u32 v45 = (u32)At<u8>((void*)m55, 0xBE);
 u64 m101;
 u64 m98;
 if (v45 == 0) {
  m101 = m54;
  m98 = m51;
 } else {
  u32 v46 = (u32)At<u8>((void*)m54, 0xD0D);
  u64 m96;
  u64 m93;
  if (v46 != 0) {
   u32 v47 = At<u32>((void*)m54, 0x18);
   u64 m91;
   u64 m88;
   if ((s32)v47 < (s32)0x1u) {
    m91 = m54;
    m88 = m51;
   } else {
    f32 v48 = At<f32>((void*)m55, 0xA4);
    At<void*>(frame, 0x0) = (u8*)m26 + 0xC;
    [[gnu::nodebug]] f32 t28 = v48 * v48;
    u64 m83;
    f32 l13 = v48;
    u64 l14 = m51;
    u64 l15 = 0x0;
    for (;;) {
     u64 t29 = (u64)((u64)((u64)m54 + 0x20) + l15 * 0x58ull);
     u64 r5 = Fn_7100543B08(t29);
     u64 m81;
     if (r5 == 0) {
      m81 = r5;
      goto tail10;
     } else {
      u64 v49 = At<u64>((void*)r5, 0x150);
      u32 v50 = At<u32>((void*)v49, 0x54);
      if (v50 == 0) {
       Floats3f r6 = Fn_LocalPoint2BAD3C_WorldPoint(t29);
       u64 xj6_0 = JUNK_X(0);
       u64 v51 = At<u64>(a2, 0x20);
       u64 v52 = At<u64>((void*)v51, 0x38);
       f32 v53 = At<f32>((void*)v52, 0x3C);
       f32 v54 = At<f32>((void*)v52, 0x40);
       f32 t30 = r6.f1 - v54;
       f32 t31 = r6.f0 - v53;
       f32 v55 = At<f32>((void*)v52, 0x44);
       [[gnu::nodebug]] f32 t32 = t30 * t30;
       f32 t33 = r6.f2 - v55;
       [[gnu::nodebug]] f32 t34 = __builtin_elementwise_fma(t31, t31, t32);
       [[gnu::nodebug]] f32 t35 = __builtin_elementwise_fma(t33, t33, t34);
       if (!(t35 <= t28)) {
        m83 = xj6_0;
        break;
       } else {
        u64 v56 = At<u64>(a2, 0xA8);
        u64 r7 = Fn_710051B374(r5, (u8*)v56 + 0xBF1);
        u64 m79;
        if ((((u32)r7 >> 0) & 1) == 0) {
         m79 = r7;
        } else {
         u64 t36 = (u64)((u64)((u64)m54 + 0x20) + l15 * 0x58ull);
         u32 v57 = At<u32>((void*)t36, 0x8);
         u64 m73;
         if ((u32)(v57 + 0x1u) == 0) {
          m73 = r7;
         } else {
          u64 v58 = (u64)(s32)At<u32>((void*)v2, 0x0);
          u64 m67;
          if ((u32)v58 == 0) {
           m67 = r7;
          } else {
           u64 v59 = At<u64>((void*)v2, 0x8);
           u64 t37 = (u64)(v58 << 3);
           u64 m61;
           u64 l16 = t37;
           u64 l17 = v59;
           for (;;) {
            u64 v60 = At<u64>((void*)l17, 0x0);
            u64 t38 = (u64)((u8*)v60) + 0x23624ull;
            u32 v61 = At<u32>((void*)t38, 0x0);
            if (v61 == v57) {
             u64 v62 = (u64)(s32)At<u32>((void*)m26, 0x8);
             u64 v63 = At<u64>(frame, 0x0);
             u64 t39 = (u64)(v63 + (u64)(s64)(s32)(u32)v62 * (u64)(s64)(s32)0xCu);
             u32 v64 = At<u32>((void*)r5, 0x58);
             At<u32>((void*)t39, 0x0) = v57;
             At<u32>((void*)t39, 0x4) = v64;
             At<u32>((void*)t39, 0x8) = 0x4;
             u32 v65 = At<u32>((void*)m26, 0x8);
             u32 t40 = (u32)(v65 + 0x1u);
             At<u32>((void*)m26, 0x8) = t40;
             u64 v66 = At<u64>((void*)r5, 0x150);
             u32 v67 = At<u32>((void*)v66, 0x54);
             u32 t41 = (u32)(v67 | 0x4u);
             At<u32>((void*)v66, 0x54) = t41;
             u64 v68 = At<u64>(a2, 0x20);
             void* m56;
             if (v68 != 0) {
              m56 = (u8*)v68 + 0x18;
             } else {
              m56 = G_71013CE3C0;
             }
             u32 v69 = At<u32>((void*)r5, 0x58);
             u32 v70 = At<u32>((void*)m56, 0x0);
             u64 r8 = Fn_710051A6B8(v60, (u64)v69, (u64)v70, t35);
             m61 = r8;
             break;
            } else {
             u64 t42 = (u64)(l16 - 0x8ull);
             if (l16 != 0x8ull) {
              u64 nl16 = t42;
              u64 nl17 = (u64)((u64)l17 + 0x8);
              l16 = nl16;
              l17 = nl17;
              continue;
             } else {
              m61 = v60;
              break;
             }
            }
           }
           m67 = m61;
          }
          m73 = m67;
         }
         m79 = m73;
        }
        m81 = m79;
        goto tail10;
       }
      } else {
       m81 = r5;
       goto tail10;
      }
     }
     tail10:;
     {
      u64 v71 = (u64)(s32)At<u32>((void*)m54, 0x18);
      if ((s64)(u64)((u64)l15 + 0x1) < (s64)v71) {
       u64 nl14 = m81;
       u64 nl15 = (u64)((u64)l15 + 0x1);
       l14 = nl14;
       l15 = nl15;
       continue;
      } else {
       m83 = m81;
       break;
      }
     }
    }
    u64 v72 = At<u64>(a2, 0xA8);
    m91 = v72;
    m88 = m83;
   }
   m96 = m91;
   m93 = m88;
  } else {
   m96 = m54;
   m93 = m51;
  }
  m101 = m96;
  m98 = m93;
 }
 u32 v73 = (u32)At<u8>((void*)m101, 0xD0F);
 u64 m343;
 if (v73 != 0) {
  u32 v74 = At<u32>((void*)m101, 0x18);
  u64 m339;
  if ((s32)v74 < (s32)0x1u) {
   m339 = m98;
  } else {
   u64 v75 = At<u64>(a2, 0x30);
   f32 v76 = At<f32>((void*)v75, 0xA8);
   [[gnu::nodebug]] f32 t43 = v76 * v76;
   u64 m335;
   f32 l18 = v76;
   u64 l19 = m98;
   u64 l20 = 0x0;
   for (;;) {
    u64 t44 = (u64)((u64)((u64)m101 + 0x20) + l20 * 0x58ull);
    Floats3f r9 = Fn_LocalPoint2BAD3C_WorldPoint(t44);
    u64 xj9_0 = JUNK_X(0);
    u64 v77 = At<u64>(a2, 0x20);
    u64 v78 = At<u64>((void*)v77, 0x38);
    f32 v79 = At<f32>((void*)v78, 0x3C);
    f32 v80 = At<f32>((void*)v78, 0x40);
    f32 t45 = r9.f1 - v80;
    f32 t46 = r9.f0 - v79;
    f32 v81 = At<f32>((void*)v78, 0x44);
    [[gnu::nodebug]] f32 t47 = t45 * t45;
    f32 t48 = r9.f2 - v81;
    f32 t49 = __builtin_elementwise_fma(t46, t46, t47);
    f32 t50 = __builtin_elementwise_fma(t48, t48, t49);
    u64 m329;
    if (t50 <= t43) {
     u64 r10 = Fn_7100510B74(t44);
     u64 m323;
     if (r10 == 0) {
      m323 = r10;
     } else {
      u32 v82 = (u32)At<u8>((void*)r10, 0x4D);
      u64 m317;
      if (v82 == 0) {
       m317 = r10;
      } else {
       u64 v83 = At<u64>(a2, 0x20);
       void* m103;
       if (v83 != 0) {
        m103 = (u8*)v83 + 0x18;
       } else {
        m103 = G_71013CE3C0;
       }
       u32 v84 = At<u32>((void*)r10, 0x10);
       u64 m135;
       void* m144;
       f32 m123;
       f32 m129;
       f32 m137;
       f32 m124;
       f32 m130;
       f32 m138;
       f32 m125;
       f32 m131;
       f32 m139;
       f32 m126;
       f32 m132;
       f32 m140;
       f32 m127;
       f32 m133;
       f32 m141;
       u64 m155;
       f32 m145;
       f32 m151;
       f32 m146;
       f32 m152;
       f32 m147;
       f32 m153;
       f32 m148;
       f32 m154;
       u64 m177;
       u32 m176;
       u64 m183;
       u64 m184;
       u64 m203;
       v4f m170;
       v4f m193;
       v4f m206;
       v4f m210;
       f32 m171;
       f32 m194;
       f32 m207;
       f32 m209;
       f32 m172;
       f32 m195;
       f32 m208;
       f32 m211;
       void* m237;
       u64 m219;
       u64 m236;
       u64 m245;
       u64 m252;
       u64 m250;
       u64 m261;
       u64 m199;
       u64 m215;
       u64 m259;
       u32 m198;
       u32 m214;
       u32 m258;
       u64 m204;
       u64 m220;
       u64 m262;
       u64 m205;
       u64 m221;
       u64 m263;
       v4f m253;
       f32 m254;
       f32 m255;
       u64 m174;
       u64 m196;
       u64 m212;
       u64 m256;
       u64 m311;
       if ((u32)(v84 + 0x1u) == 0) {
        m123 = t50;
        m124 = t45;
        m125 = t48;
        m126 = v81;
        m127 = t47;
        goto tail13;
       }
       {
        u32 v85 = At<u32>((void*)m103, 0x0);
        if (v84 == v85) {
         m123 = t50;
         m124 = t45;
         m125 = t48;
         m126 = v81;
         m127 = t47;
         goto tail13;
        }
        u64 t51 = (u64)((u64)v84 & 0x1FFFFull);
        u64 t52 = (u64)((u64)a1 + (t51 << 4));
        u64 t53 = (u64)((u8*)t52) + 0x570160ull;
        u64 v86 = At<u64>((void*)t53, 0x0);
        if (!(v86 == 0)) {
         u32 v87 = At<u32>((void*)v86, 0x18);
         if (!(v87 != v84)) {
          u32 v88 = (u32)At<u8>((void*)v86, 0x1C);
          u32 t54 = (u32)(v88 & 0x6u);
          if (!(t54 != 0x2u)) {
           u64 v89 = At<u64>((void*)v86, 0x20);
           if (v89 != 0) {
            u32 v90 = At<u32>((void*)r10, 0xC);
            f32 m114;
            v4f m112;
            f32 m113;
            if ((u32)(v90 + 0x1u) == 0) {
             goto tail26;
            }
            {
             u64 v91 = (u64)(s32)At<u32>((void*)v2, 0x0);
             if ((u32)v91 == 0) {
              goto tail26;
             }
             u64 v92 = At<u64>((void*)v2, 0x8);
             u64 t55 = (u64)(v91 << 3);
             f32 m106;
             v4f m104;
             f32 m105;
             u64 l21 = v92;
             u64 l22 = t55;
             for (;;) {
              u64 v93 = At<u64>((void*)l21, 0x0);
              u64 t56 = (u64)(v93 + 0x235F0ull);
              u32 v94 = At<u32>((void*)t56, 0x34);
              if (v94 == v90) {
               u64 v95 = At<u64>((void*)t56, 0x0);
               u64 v96 = At<u64>((void*)t56, 0x8);
               u64 v97 = At<u64>((void*)t56, 0x10);
               u64 v98 = At<u64>((void*)t56, 0x18);
               u64 v99 = At<u64>((void*)t56, 0x20);
               u64 v100 = At<u64>((void*)t56, 0x28);
               u32 v101 = At<u32>((void*)r10, 0x2C);
               v4f t57 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))));
               v4f t58 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))));
               v4f t59 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
               v4f t60 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
               v4f t61 = vzip1q_f32(t57, t59);
               v4f t62 = vzip2q_f32(t57, t59);
               v4f t63 = vzip1q_f32(t58, t60);
               v4f t64 = vzip2q_f32(t58, t60);
               f64 v102 = At<f64>((void*)r10, 0x24);
               v4f t65 = vmulq_laneq_f32(t61, vreinterpretq_f32_f64(vsetq_lane_f64(v102, vdupq_n_f64(0), 0)), 0);
               v4f t66 = vfmaq_laneq_f32(t65, t62, vreinterpretq_f32_f64(vsetq_lane_f64(v102, vdupq_n_f64(0), 0)), 1);
               f64 t67 = __builtin_bit_cast(f64, (u64)v101);
               v4f t68 = vfmaq_laneq_f32(t66, t63, vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0)), 0);
               v4f t69 = vaddq_f32(t64, t68);
               f32 t70 = vgetq_lane_f32(t69, 2);
               f32 t71 = vgetq_lane_f32(t69, 1);
               m106 = t71;
               m104 = t69;
               m105 = t70;
               break;
              } else {
               u64 t72 = (u64)(l22 - 0x8ull);
               if (l22 != 0x8ull) {
                u64 nl21 = (u64)((u64)l21 + 0x8);
                u64 nl22 = t72;
                l21 = nl21;
                l22 = nl22;
                continue;
               } else {
                goto tail26;
               }
              }
             }
             m114 = m106;
             m112 = m104;
             m113 = m105;
             goto tail28;
            }
            tail26:;
            {
             f32 v103 = At<f32>((void*)r10, 0x24);
             f32 v104 = At<f32>((void*)r10, 0x28);
             f32 v105 = At<f32>((void*)r10, 0x2C);
             m114 = v104;
             m112 = vsetq_lane_f32(v103, vdupq_n_f32(0), 0);
             m113 = v105;
            }
            tail28:;
            u64 v106 = At<u64>((void*)v83, 0x38);
            u64 v107 = At<u64>((void*)v89, 0x38);
            f32 v108 = At<f32>((void*)v106, 0x44);
            f32 v109 = At<f32>((void*)v106, 0x3C);
            f32 v110 = At<f32>((void*)v106, 0x40);
            f32 t73 = m114 - v110;
            f32 t74 = vgetq_lane_f32(m112, 0) - v109;
            f32 t75 = m113 - v108;
            f32 t76 = t73 * t73;
            f32 t77 = __builtin_elementwise_fma(t74, t74, t76);
            f32 t78 = __builtin_elementwise_fma(t75, t75, t77);
            f32 v111 = At<f32>((void*)v107, 0x3C);
            f32 v112 = At<f32>((void*)v107, 0x40);
            f32 t79 = m114 - v112;
            f32 t80 = vgetq_lane_f32(m112, 0) - v111;
            f32 v113 = At<f32>((void*)v107, 0x44);
            f32 t81 = t79 * t79;
            f32 t82 = m113 - v113;
            f32 t83 = __builtin_elementwise_fma(t80, t80, t81);
            f32 t84 = __builtin_elementwise_fma(t82, t82, t83);
            if (!(t78 < t84)) {
             m123 = t84;
             m124 = t82;
             m125 = t81;
             m126 = t78;
             m127 = v113;
             goto tail13;
            } else {
             At<u32>((void*)r10, 0x10) = 0xFFFFFFFF;
             u64 v114 = At<u64>(a2, 0x20);
             m135 = v114;
             m129 = t84;
             m130 = t82;
             m131 = t81;
             m132 = t78;
             m133 = v113;
             goto tail14;
            }
           }
          }
         }
        }
        m311 = r10;
        goto tail30;
       }
       tail13:;
       {
        if (!((u32)(v84 + 0x1u) != 0)) {
         m135 = v83;
         m129 = m123;
         m130 = m124;
         m131 = m125;
         m132 = m126;
         m133 = m127;
         goto tail14;
        }
        m311 = r10;
        goto tail30;
       }
       tail14:;
       {
        void* m136;
        if (m135 != 0) {
         m136 = (u8*)m135 + 0x18;
        } else {
         m136 = G_71013CE3C0;
        }
        m144 = m136;
        m137 = m129;
        m138 = m130;
        m139 = m131;
        m140 = m132;
        m141 = m133;
        goto tail15;
       }
       tail15:;
       {
        u32 v115 = At<u32>((void*)m144, 0x0);
        At<void*>(frame, 0x0) = (u8*)m26 + 0x88;
        At<u32>((void*)r10, 0x10) = v115;
        u32 v116 = (u32)At<u8>((void*)m26, 0x8C);
        if (v116 != 0) {
         Floats4f r11 = Fn_7100EF4290((u8*)m26 + 0xB8);
         u64 v117 = At<u64>((void*)m26, 0xC0);
         At<u64>((void*)m26, 0xC8) = v117;
         m145 = r11.f0;
         m146 = r11.f1;
         m147 = r11.f2;
         m148 = r11.f3;
         goto tail16;
        }
        u32 v118 = At<u32>((void*)m26, 0x88);
        if (v118 == 0x4u) {
         Floats4f r12 = Fn_7100EF42C8((u64)((u64)m26 + 0x88));
         m145 = r12.f0;
         m146 = r12.f1;
         m147 = r12.f2;
         m148 = r12.f3;
         goto tail16;
        }
        m155 = (u64)((u64)m26 + 0x88);
        m151 = m137;
        m152 = m138;
        m153 = m139;
        m154 = m140;
        goto tail17;
       }
       tail16:;
       {
        u64 v119 = At<u64>(frame, 0x0);
        m155 = v119;
        m151 = m145;
        m152 = m146;
        m153 = m147;
        m154 = m148;
        goto tail17;
       }
       tail17:;
       {
        u32 v120 = At<u32>((void*)r10, 0x8);
        u32 v121 = At<u32>((void*)r10, 0x0);
        At<u32>(frame, 0x8) = v121;
        At<u32>(frame, 0xC) = v120;
        u64 r13 = Fn_71005110B4(m155, (frame + 0xC), (frame + 0x8));
        u32 v122 = At<u32>((void*)r10, 0xC);
        if (!((u32)(v122 + 0x1u) == 0)) {
         u64 v123 = (u64)(s32)At<u32>((void*)v2, 0x0);
         if (!((u32)v123 == 0)) {
          u64 v124 = At<u64>((void*)v2, 0x8);
          u64 t85 = (u64)(v123 << 3);
          u64 l23 = t85;
          u64 l24 = v124;
          for (;;) {
           u64 v125 = At<u64>((void*)l24, 0x0);
           u64 t86 = (u64)(v125 + 0x23624ull);
           u32 v126 = At<u32>((void*)t86, 0x0);
           if (v126 == v122) {
            u32 v127 = At<u32>((void*)r10, 0x8);
            v4f m157;
            f32 m158;
            f32 m159;
            u64 l25 = t85;
            u64 l26 = v124;
            for (;;) {
             u64 v128 = At<u64>((void*)l26, 0x0);
             u64 t87 = (u64)(v128 + 0x235F0ull);
             u32 v129 = At<u32>((void*)t87, 0x34);
             if (v129 == v122) {
              u64 v130 = At<u64>((void*)t87, 0x0);
              u64 v131 = At<u64>((void*)t87, 0x8);
              u64 v132 = At<u64>((void*)t87, 0x10);
              u64 v133 = At<u64>((void*)t87, 0x18);
              u64 v134 = At<u64>((void*)t87, 0x20);
              u64 v135 = At<u64>((void*)t87, 0x28);
              u32 v136 = At<u32>((void*)r10, 0x2C);
              v4f t88 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135))));
              v4f t89 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135))));
              v4f t90 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
              v4f t91 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
              v4f t92 = vzip1q_f32(t88, t90);
              v4f t93 = vzip2q_f32(t88, t90);
              v4f t94 = vzip1q_f32(t89, t91);
              v4f t95 = vzip2q_f32(t89, t91);
              f64 v137 = At<f64>((void*)r10, 0x24);
              v4f t96 = vmulq_laneq_f32(t92, vreinterpretq_f32_f64(vsetq_lane_f64(v137, vdupq_n_f64(0), 0)), 0);
              v4f t97 = vfmaq_laneq_f32(t96, t93, vreinterpretq_f32_f64(vsetq_lane_f64(v137, vdupq_n_f64(0), 0)), 1);
              f64 t98 = __builtin_bit_cast(f64, (u64)v136);
              v4f t99 = vfmaq_laneq_f32(t97, t94, vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0)), 0);
              v4f t100 = vaddq_f32(t95, t99);
              f32 t101 = vgetq_lane_f32(t100, 2);
              f32 t102 = vgetq_lane_f32(t100, 1);
              m157 = t100;
              m158 = t101;
              m159 = t102;
              break;
             } else {
              u64 t103 = (u64)(l25 - 0x8ull);
              if (l25 != 0x8ull) {
               u64 nl25 = t103;
               u64 nl26 = (u64)((u64)l26 + 0x8);
               l25 = nl25;
               l26 = nl26;
               continue;
              } else {
               f32 v138 = At<f32>((void*)r10, 0x24);
               f32 v139 = At<f32>((void*)r10, 0x28);
               f32 v140 = At<f32>((void*)r10, 0x2C);
               m157 = vsetq_lane_f32(v138, vdupq_n_f32(0), 0);
               m158 = v140;
               m159 = v139;
               break;
              }
             }
            }
            m177 = t86;
            m176 = v127;
            m183 = t85;
            m184 = v124;
            m170 = m157;
            m171 = m158;
            m172 = m159;
            m174 = r13;
            goto tail18;
           } else {
            u64 t104 = (u64)(l23 - 0x8ull);
            if (l23 != 0x8ull) {
             u64 nl23 = t104;
             u64 nl24 = (u64)((u64)l24 + 0x8);
             l23 = nl23;
             l24 = nl24;
             continue;
            } else {
             break;
            }
           }
          }
         }
        }
        m311 = r13;
        goto tail30;
       }
       tail18:;
       {
        u64 v141 = (u64)(s32)At<u32>((void*)m177, 0xC);
        if (!((u32)v141 == 0)) {
         u64 v142 = At<u64>((void*)m177, 0x14);
         u64 t105 = (u64)(v142 + (u64)(s64)(s32)(u32)v141 * (u64)(s64)(s32)0x88u);
         u64 l27 = v142;
         for (;;) {
          u32 v143 = At<u32>((void*)l27, 0xC);
          if (v143 != m176) {
           m261 = l27;
           m259 = t105;
           m258 = m176;
           m262 = m183;
           m263 = m184;
           m253 = m170;
           m254 = m171;
           m255 = m172;
           m256 = m174;
           goto tail24;
          } else {
           u32 v144 = At<u32>((void*)l27, 0x8);
           if ((u32)(v144 + 0x1u) == 0) {
            m203 = l27;
            m193 = m170;
            m194 = m171;
            m195 = m172;
            m199 = t105;
            m198 = m176;
            m204 = m183;
            m205 = m184;
            m196 = m174;
            goto tail19;
           }
           v4f m186;
           f32 m185;
           f32 m187;
           u64 l28 = m183;
           u64 l29 = m184;
           for (;;) {
            u64 v145 = At<u64>((void*)l29, 0x0);
            u64 t106 = (u64)(v145 + 0x235F0ull);
            u32 v146 = At<u32>((void*)t106, 0x34);
            if (v146 == v144) {
             u64 v147 = At<u64>((void*)t106, 0x0);
             u64 v148 = At<u64>((void*)t106, 0x8);
             u64 v149 = At<u64>((void*)t106, 0x10);
             u64 v150 = At<u64>((void*)t106, 0x18);
             u64 v151 = At<u64>((void*)t106, 0x20);
             u64 v152 = At<u64>((void*)t106, 0x28);
             u32 v153 = At<u32>((void*)l27, 0x20);
             v4f t107 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))));
             v4f t108 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))));
             v4f t109 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
             v4f t110 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
             v4f t111 = vzip1q_f32(t107, t109);
             v4f t112 = vzip2q_f32(t107, t109);
             v4f t113 = vzip1q_f32(t108, t110);
             v4f t114 = vzip2q_f32(t108, t110);
             f64 v154 = At<f64>((void*)l27, 0x18);
             v4f t115 = vmulq_laneq_f32(t111, vreinterpretq_f32_f64(vsetq_lane_f64(v154, vdupq_n_f64(0), 0)), 0);
             v4f t116 = vfmaq_laneq_f32(t115, t112, vreinterpretq_f32_f64(vsetq_lane_f64(v154, vdupq_n_f64(0), 0)), 1);
             f64 t117 = __builtin_bit_cast(f64, (u64)v153);
             v4f t118 = vfmaq_laneq_f32(t116, t113, vreinterpretq_f32_f64(vsetq_lane_f64(t117, vdupq_n_f64(0), 0)), 0);
             v4f t119 = vaddq_f32(t114, t118);
             f32 t120 = vgetq_lane_f32(t119, 2);
             f32 t121 = vgetq_lane_f32(t119, 1);
             m186 = t119;
             m185 = t120;
             m187 = t121;
             break;
            } else {
             u64 t122 = (u64)(l28 - 0x8ull);
             if (l28 != 0x8ull) {
              u64 nl28 = t122;
              u64 nl29 = (u64)((u64)l29 + 0x8);
              l28 = nl28;
              l29 = nl29;
              continue;
             } else {
              m203 = l27;
              m193 = m170;
              m194 = m171;
              m195 = m172;
              m199 = t105;
              m198 = m176;
              m204 = m183;
              m205 = m184;
              m196 = m174;
              goto tail19;
             }
            }
           }
           m206 = m170;
           m210 = m186;
           m207 = m171;
           m209 = m185;
           m208 = m172;
           m211 = m187;
           m219 = l27;
           m215 = t105;
           m214 = m176;
           m220 = m183;
           m221 = m184;
           m212 = m174;
           goto tail20;
          }
         }
        }
        m311 = m174;
        goto tail30;
       }
       tail19:;
       {
        f32 v155 = At<f32>((void*)m203, 0x18);
        f32 v156 = At<f32>((void*)m203, 0x1C);
        f32 v157 = At<f32>((void*)m203, 0x20);
        m206 = m193;
        m210 = vsetq_lane_f32(v155, vdupq_n_f32(0), 0);
        m207 = m194;
        m209 = v157;
        m208 = m195;
        m211 = v156;
        m219 = m203;
        m215 = m199;
        m214 = m198;
        m220 = m204;
        m221 = m205;
        m212 = m196;
        goto tail20;
       }
       tail20:;
       {
        f32 t123 = __builtin_fabsf(vgetq_lane_f32(m206, 0) - vgetq_lane_f32(m210, 0));
        f32 t124 = __builtin_fabsf(m207 - m209);
        f32 t125 = __builtin_fabsf(m208 - m211);
        if (((t123 < 1.0f) ? t125 < 1.0f : 0) ? t124 < 1.0f : 0) {
         u64 v158 = At<u64>(a2, 0x20);
         void* m222;
         if (v158 != 0) {
          m222 = (u8*)v158 + 0x18;
         } else {
          m222 = G_71013CE3C0;
         }
         m237 = m222;
         m236 = m219;
         goto tail21;
        } else {
         m261 = m219;
         m259 = m215;
         m258 = m214;
         m262 = m220;
         m263 = m221;
         m253 = m206;
         m254 = m207;
         m255 = m208;
         m256 = m212;
         goto tail24;
        }
       }
       tail21:;
       {
        u32 v159 = At<u32>((void*)m237, 0x0);
        At<u32>((void*)m236, 0x10) = v159;
        u64 v160 = At<u64>(frame, 0x0);
        u32 v161 = (u32)At<u8>((void*)m26, 0x8C);
        if (v161 != 0) {
         Fn_7100EF4290((u8*)m26 + 0xB8);
         u64 v162 = At<u64>((void*)m26, 0xC0);
         At<u64>((void*)m26, 0xC8) = v162;
         m245 = m236;
         goto tail22;
        }
        u32 v163 = At<u32>((void*)v160, 0x0);
        if (v163 == 0x4u) {
         Fn_7100EF42C8(v160);
         m245 = m236;
         goto tail22;
        }
        m252 = m236;
        m250 = v160;
        goto tail23;
       }
       tail22:;
       {
        u64 v164 = At<u64>(frame, 0x0);
        m252 = m245;
        m250 = v164;
        goto tail23;
       }
       tail23:;
       {
        u32 v165 = At<u32>((void*)m252, 0x8);
        u32 v166 = At<u32>((void*)m252, 0x0);
        At<u32>(frame, 0x8) = v166;
        At<u32>(frame, 0xC) = v165;
        u64 r16 = Fn_71005110B4(m250, (frame + 0xC), (frame + 0x8));
        m311 = r16;
        goto tail30;
       }
       tail24:;
       {
        u64 m305;
        if (!((u64)((u64)m261 + 0x88) != m259)) {
         goto tail35;
        }
        {
         u64 m298;
         u64 l30 = (u64)((u64)m261 + 0x88);
         for (;;) {
          u32 v167 = At<u32>((void*)l30, 0xC);
          if (v167 != m258) {
           goto tail36;
          } else {
           u32 v168 = At<u32>((void*)l30, 0x8);
           v4f m275;
           f32 m274;
           f32 m276;
           if ((u32)(v168 + 0x1u) == 0) {
            goto tail37;
           }
           {
            v4f m265;
            f32 m264;
            f32 m266;
            u64 l31 = m262;
            u64 l32 = m263;
            for (;;) {
             u64 v169 = At<u64>((void*)l32, 0x0);
             u64 t126 = (u64)(v169 + 0x235F0ull);
             u32 v170 = At<u32>((void*)t126, 0x34);
             if (v170 == v168) {
              u64 v171 = At<u64>((void*)t126, 0x0);
              u64 v172 = At<u64>((void*)t126, 0x8);
              u64 v173 = At<u64>((void*)t126, 0x10);
              u64 v174 = At<u64>((void*)t126, 0x18);
              u64 v175 = At<u64>((void*)t126, 0x20);
              u64 v176 = At<u64>((void*)t126, 0x28);
              u32 v177 = At<u32>((void*)l30, 0x20);
              v4f t127 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))));
              v4f t128 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))));
              v4f t129 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v173), vcreate_u64(v174))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
              v4f t130 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v173), vcreate_u64(v174))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
              v4f t131 = vzip1q_f32(t127, t129);
              v4f t132 = vzip2q_f32(t127, t129);
              v4f t133 = vzip1q_f32(t128, t130);
              v4f t134 = vzip2q_f32(t128, t130);
              f64 v178 = At<f64>((void*)l30, 0x18);
              v4f t135 = vmulq_laneq_f32(t131, vreinterpretq_f32_f64(vsetq_lane_f64(v178, vdupq_n_f64(0), 0)), 0);
              v4f t136 = vfmaq_laneq_f32(t135, t132, vreinterpretq_f32_f64(vsetq_lane_f64(v178, vdupq_n_f64(0), 0)), 1);
              f64 t137 = __builtin_bit_cast(f64, (u64)v177);
              v4f t138 = vfmaq_laneq_f32(t136, t133, vreinterpretq_f32_f64(vsetq_lane_f64(t137, vdupq_n_f64(0), 0)), 0);
              v4f t139 = vaddq_f32(t134, t138);
              f32 t140 = vgetq_lane_f32(t139, 2);
              f32 t141 = vgetq_lane_f32(t139, 1);
              m265 = t139;
              m264 = t140;
              m266 = t141;
              break;
             } else {
              u64 t142 = (u64)(l31 - 0x8ull);
              if (l31 != 0x8ull) {
               u64 nl31 = t142;
               u64 nl32 = (u64)((u64)l32 + 0x8);
               l31 = nl31;
               l32 = nl32;
               continue;
              } else {
               goto tail37;
              }
             }
            }
            m275 = m265;
            m274 = m264;
            m276 = m266;
            goto tail38;
           }
           tail37:;
           {
            f32 v179 = At<f32>((void*)l30, 0x18);
            f32 v180 = At<f32>((void*)l30, 0x1C);
            f32 v181 = At<f32>((void*)l30, 0x20);
            m275 = vsetq_lane_f32(v179, vdupq_n_f32(0), 0);
            m274 = v181;
            m276 = v180;
           }
           tail38:;
           f32 t143 = __builtin_fabsf(vgetq_lane_f32(m253, 0) - vgetq_lane_f32(m275, 0));
           f32 t144 = __builtin_fabsf(m254 - m274);
           f32 t145 = __builtin_fabsf(m255 - m276);
           if (((t143 < 1.0f) ? t145 < 1.0f : 0) ? t144 < 1.0f : 0) {
            u64 v182 = At<u64>(a2, 0x20);
            void* m280;
            if (v182 != 0) {
             m280 = (u8*)v182 + 0x18;
            } else {
             m280 = G_71013CE3C0;
            }
            u32 v183 = At<u32>((void*)m280, 0x0);
            At<u32>((void*)l30, 0x10) = v183;
            u64 v184 = At<u64>(frame, 0x0);
            u32 v185 = (u32)At<u8>((void*)m26, 0x8C);
            u64 m291;
            if (v185 != 0) {
             Fn_7100EF4290((u8*)m26 + 0xB8);
             u64 v186 = At<u64>((void*)m26, 0xC0);
             At<u64>((void*)m26, 0xC8) = v186;
             goto tail39;
            }
            {
             u32 v187 = At<u32>((void*)v184, 0x0);
             if (v187 == 0x4u) {
              Fn_7100EF42C8(v184);
              goto tail39;
             }
             m291 = v184;
             goto tail40;
            }
            tail39:;
            {
             u64 v188 = At<u64>(frame, 0x0);
             m291 = v188;
            }
            tail40:;
            u32 v189 = At<u32>((void*)l30, 0x8);
            u32 v190 = At<u32>((void*)l30, 0x0);
            At<u32>(frame, 0x8) = v190;
            At<u32>(frame, 0xC) = v189;
            u64 r19 = Fn_71005110B4(m291, (frame + 0xC), (frame + 0x8));
            m298 = r19;
            break;
           } else {
            goto tail36;
           }
          }
          tail36:;
          {
           if ((u64)((u64)l30 + 0x88) != m259) {
            l30 = (u64)((u64)l30 + 0x88);
            continue;
           } else {
            goto tail35;
           }
          }
         }
         m305 = m298;
         goto tail42;
        }
        tail35:;
        {
         m305 = m256;
        }
        tail42:;
        m311 = m305;
        goto tail30;
       }
       tail30:;
       m317 = m311;
      }
      m323 = m317;
     }
     m329 = m323;
    } else {
     m329 = xj9_0;
    }
    u64 v191 = (u64)(s32)At<u32>((void*)m101, 0x18);
    if ((s64)(u64)((u64)l20 + 0x1) < (s64)v191) {
     u64 nl19 = m329;
     u64 nl20 = (u64)((u64)l20 + 0x1);
     l19 = nl19;
     l20 = nl20;
     continue;
    } else {
     m335 = m329;
     break;
    }
   }
   m339 = m335;
  }
  m343 = m339;
 } else {
  m343 = m98;
 }
 return m343;
}
