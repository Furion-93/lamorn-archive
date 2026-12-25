// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj30A084 {
 u8 mPad0[0x190];
 u32 mUnk190;  // 0x190
 u8 mPad194[0x4];
 u64 mUnk198;  // 0x198
 u32 mUnk1A0;  // 0x1A0
 u8 mPad1A4[0x4];
 u64 mUnk1A8;  // 0x1A8
};

u32 Fn_710030A084(Obj30A084* self, u8* a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_710030A084");

// 0x710030A084
u32 Fn_710030A084(Obj30A084* self, u8* a1, u8* a2, u8* a3, f32 f0) {
 alignas(16) u8 frame[0x90];
 u64 v0 = (u64)(s32)self->mUnk190;
 void* m46;
 f32 m32;
 u64 m41;
 void* m48;
 u32 m688;
 if ((u32)v0 == 0) {
  m46 = a3;
  m32 = f0;
  m41 = 0x0;
  m48 = a2;
  goto tail0;
 }
 {
  f32 v1 = At<f32>(a2, 0x0);
  f32 v2 = At<f32>(a2, 0x4);
  f32 v3 = At<f32>(a2, 0x8);
  u64 v4 = self->mUnk198;
  u64 v5 = (u64)(s32)At<u32>(a3, 0x0);
  if ((u32)v5 == 0) {
   u64 t0 = (u64)(v0 + (v0 << 2));
   u64 t1 = (u64)(t0 << 3);
   u8* l0 = (u8*)v4 + 0x10;
   u8* e1 = (u8*)((u64)(l0 + (t1)));
   for (;;) {
    f32 v6 = At<f32>(l0, -0xC);
    f32 v7 = At<f32>(l0, -0x8);
    f32 t2 = v2 - v7;
    f32 v8 = At<f32>(l0, -0x4);
    f32 v9 = At<f32>(l0, 0x0);
    f32 t3 = v9 + f0;
    f32 t4 = v1 - v6;
    f32 t5 = v3 - v8;
    f32 t6 = t2 * t2;
    f32 t7 = t3 * t3;
    f32 t8 = __builtin_elementwise_fma(t4, t4, t6);
    f32 t9 = __builtin_elementwise_fma(t5, t5, t8);
    if (t9 < t7) {
     break;
    } else {
     u8* nl0 = l0 + 0x28;
     if (nl0 != e1) {
      l0 = nl0;
      continue;
     } else {
      m46 = a3;
      m32 = v1;
      m41 = v5;
      m48 = a2;
      goto tail0;
     }
    }
   }
  } else {
   u64 t11 = (u64)(v5 << 2);
   u64 t12 = (u64)(v4 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x28u);
   u64 l2 = v4;
   for (;;) {
   cont1:;
    u32 v10 = At<u32>((void*)l2, 0x0);
    u64 l3 = t11;
    u64 l4 = (u64)((u64)a3 + 0x4);
    for (;;) {
     u32 v11 = At<u32>((void*)l4, 0x0);
     if (v11 == v10) {
      if (l3 != 0) {
       goto tail2;
      } else {
       f32 v12 = At<f32>((void*)l2, 0x4);
       f32 v13 = At<f32>((void*)l2, 0x8);
       f32 t13 = v2 - v13;
       f32 v14 = At<f32>((void*)l2, 0xC);
       f32 v15 = At<f32>((void*)l2, 0x10);
       f32 t14 = v15 + f0;
       f32 t15 = v1 - v12;
       f32 t16 = v3 - v14;
       f32 t17 = t13 * t13;
       f32 t18 = t14 * t14;
       f32 t19 = __builtin_elementwise_fma(t15, t15, t17);
       f32 t20 = __builtin_elementwise_fma(t16, t16, t19);
       if (t20 < t18) {
        goto brk1;
       } else {
        goto tail2;
       }
      }
      tail2:;
      {
       if ((u64)((u64)l2 + 0x28) != t12) {
        l2 = (u64)((u64)l2 + 0x28);
        goto cont1;
       } else {
        m46 = a3;
        m32 = v1;
        m41 = t11;
        m48 = a2;
        goto tail0;
       }
      }
     } else {
      u64 t21 = (u64)(l3 - 0x4ull);
      if (l3 != 0x4ull) {
       u64 nl3 = t21;
       u64 nl4 = (u64)((u64)l4 + 0x4);
       l3 = nl3;
       l4 = nl4;
       continue;
      } else {
       f32 v16 = At<f32>((void*)l2, 0x4);
       f32 v17 = At<f32>((void*)l2, 0x8);
       f32 t22 = v2 - v17;
       f32 v18 = At<f32>((void*)l2, 0xC);
       f32 v19 = At<f32>((void*)l2, 0x10);
       f32 t23 = v19 + f0;
       f32 t24 = v1 - v16;
       f32 t25 = v3 - v18;
       f32 t26 = t22 * t22;
       f32 t27 = t23 * t23;
       f32 t28 = __builtin_elementwise_fma(t24, t24, t26);
       f32 t29 = __builtin_elementwise_fma(t25, t25, t28);
       if (t29 < t27) {
        goto brk1;
       } else {
        if ((u64)((u64)l2 + 0x28) != t12) {
         l2 = (u64)((u64)l2 + 0x28);
         goto cont1;
        } else {
         m46 = a3;
         m32 = v1;
         m41 = t11;
         m48 = a2;
         goto tail0;
        }
       }
      }
     }
    }
   }
   brk1:;
  }
  m688 = 0x1;
  goto tail4;
 }
 tail0:;
 {
  u64 v20 = (u64)(s32)self->mUnk1A0;
  u64 m88;
  f32 m79;
  u64 m91;
  u32 m652;
  if (!((u32)v20 != 0)) {
   m88 = (u64)(u64)self;
   m79 = m32;
   m91 = m41;
   goto tail5;
  }
  {
   u64 v21 = self->mUnk1A8;
   u64 t30 = (u64)(v21 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x28u);
   f32 l5 = m32;
   u64 l6 = (u64)(u64)self;
   u64 l7 = m41;
   u64 l8 = v21;
   for (;;) {
   cont3:;
    u64 v22 = (u64)(s32)At<u32>((void*)m46, 0x0);
    u64 m56;
    u64 m54;
    if ((u32)v22 == 0) {
     m56 = (u64)((u64)m46 + 0x4);
     m54 = l7;
     goto tail6;
    } else {
     u32 v23 = At<u32>((void*)l8, 0x20);
     u64 t31 = (u64)(v22 << 2);
     u64 l9 = t31;
     u64 l10 = (u64)((u64)m46 + 0x4);
     for (;;) {
      u32 v24 = At<u32>((void*)l10, 0x0);
      if (v24 == v23) {
       m56 = l10;
       m54 = l9;
       goto tail6;
      } else {
       u64 t32 = (u64)(l9 - 0x4ull);
       if (l9 != 0x4ull) {
        u64 nl9 = t32;
        u64 nl10 = (u64)((u64)l10 + 0x4);
        l9 = nl9;
        l10 = nl10;
        continue;
       } else {
        u64 v25 = At<u64>((void*)l8, 0x0);
        u64 v26 = At<u64>((void*)l8, 0x8);
        u64 v27 = At<u64>((void*)l8, 0x10);
        u64 t33 = (u64)(v25 + (u64)((s64)v27 >> 1));
        u64 m51;
        if ((((u32)v27 >> 0) & 1) == 0) {
         m51 = v26;
        } else {
         u64 v28 = At<u64>((void*)t33, 0x0);
         u64 t34 = (u64)((u8*)v28) + v26;
         u64 v29 = At<u64>((void*)t34, 0x0);
         m51 = v29;
        }
        Floats4f r0 = ((Floats4f (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32))m51)(t33, a1, l5, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
        f32 v30 = At<f32>((void*)m48, 0x0);
        f32 v31 = At<f32>((void*)m48, 0x4);
        f32 t35 = r0.f0 + f0;
        f32 t36 = v31 - r0.f2;
        f32 t37 = v30 - r0.f1;
        f32 v32 = At<f32>((void*)m48, 0x8);
        f32 t38 = t35 * t35;
        f32 t39 = t36 * t36;
        f32 t40 = v32 - r0.f3;
        f32 t41 = __builtin_elementwise_fma(t37, t37, t39);
        f32 t42 = __builtin_elementwise_fma(t40, t40, t41);
        if (!(t42 < t38)) {
         if ((u64)((u64)l8 + 0x28) == t30) {
          m88 = l6;
          m79 = t38;
          m91 = 0x0;
          goto tail5;
         } else {
          f32 nl5 = t38;
          u64 nl8 = (u64)((u64)l8 + 0x28);
          l5 = nl5;
          l8 = nl8;
          goto cont3;
         }
        } else {
         goto brk3;
        }
       }
      }
     }
    }
    tail6:;
    {
     u64 t43 = (u64)((u64)((u64)m46 + 0x4) + (v22 << 2));
     f32 m59;
     u64 m68;
     if (m56 == t43) {
      u64 v33 = At<u64>((void*)l8, 0x0);
      u64 v34 = At<u64>((void*)l8, 0x8);
      u64 v35 = At<u64>((void*)l8, 0x10);
      u64 t44 = (u64)(v33 + (u64)((s64)v35 >> 1));
      u64 m57;
      if ((((u32)v35 >> 0) & 1) == 0) {
       m57 = v34;
      } else {
       u64 v36 = At<u64>((void*)t44, 0x0);
       u64 t45 = (u64)((u8*)v36) + v34;
       u64 v37 = At<u64>((void*)t45, 0x0);
       m57 = v37;
      }
      Floats4f r1 = ((Floats4f (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32))m57)(t44, a1, l5, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
      f32 v38 = At<f32>((void*)m48, 0x0);
      f32 v39 = At<f32>((void*)m48, 0x4);
      f32 t46 = r1.f0 + f0;
      f32 t47 = v39 - r1.f2;
      f32 t48 = v38 - r1.f1;
      f32 v40 = At<f32>((void*)m48, 0x8);
      f32 t49 = t46 * t46;
      f32 t50 = t47 * t47;
      f32 t51 = v40 - r1.f3;
      f32 t52 = __builtin_elementwise_fma(t48, t48, t50);
      f32 t53 = __builtin_elementwise_fma(t51, t51, t52);
      if (!(t53 < t49)) {
       m59 = t49;
       m68 = 0x0;
       goto tail8;
      } else {
       break;
      }
     } else {
      m59 = l5;
      m68 = m54;
      goto tail8;
     }
     tail8:;
     {
      if ((u64)((u64)l8 + 0x28) == t30) {
       m88 = l6;
       m79 = m59;
       m91 = m68;
       goto tail5;
      } else {
       f32 nl5 = m59;
       u64 nl7 = m68;
       u64 nl8 = (u64)((u64)l8 + 0x28);
       l5 = nl5;
       l7 = nl7;
       l8 = nl8;
       continue;
      }
     }
    }
   }
   brk3:;
   m652 = 0x1;
   goto tail10;
  }
  tail5:;
  {
   u64 v41 = (u64)(s32)At<u32>((void*)m88, 0x180);
   u32 m616;
   if ((u32)v41 == 0) {
    goto tail11;
   }
   {
    u64 v42 = At<u64>((void*)m88, 0x188);
    u64 v43 = (u64)Got_7101822E08;
    u64 t54 = (u64)(v42 + (v41 << 2));
    f32 l11 = m79;
    f32 l12 = 0.0f;
    f32 l13 = 0.0f;
    f32 l14 = 0.0f;
    u64 l15 = m88;
    u64 l16 = m91;
    u64 l17 = v43;
    u64 l18 = v42;
    u64 l19 = 0xD5DCB013;
    for (;;) {
    cont5:;
     u32 v44 = At<u32>((void*)l18, 0x0);
     u64 v45 = (u64)(s32)At<u32>((void*)m46, 0x0);
     u64 m328;
     u64 m329;
     if ((u32)v45 == 0) {
      m328 = (u64)((u64)m46 + 0x4);
      m329 = l16;
      goto tail12;
     } else {
      u64 t55 = (u64)(v45 << 2);
      u64 l20 = (u64)((u64)m46 + 0x4);
      u64 l21 = t55;
      for (;;) {
       u32 v46 = At<u32>((void*)l20, 0x0);
       if (v46 == v44) {
        m328 = l20;
        m329 = l21;
        goto tail12;
       } else {
        u64 t56 = (u64)(l21 - 0x4ull);
        if (l21 != 0x4ull) {
         u64 nl20 = (u64)((u64)l20 + 0x4);
         u64 nl21 = t56;
         l20 = nl20;
         l21 = nl21;
         continue;
        } else {
         f32 m311;
         f32 m312;
         f32 m316;
         u64 m317;
         u64 m320;
         u64 m323;
         u64 m324;
         if ((u32)(v44 + 0x1u) != 0) {
          u64 t57 = (u64)((u64)v44 & 0x1FFFFull);
          u64 t59 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t57];
          u64 v47 = At<u64>((void*)t59, 0x0);
          if (v47 == 0) {
           m311 = l12;
           m312 = l13;
           m316 = l14;
           m317 = l15;
           m320 = t56;
           m323 = l17;
           m324 = l19;
           goto tail13;
          } else {
           u32 v48 = At<u32>((void*)v47, 0x18);
           if (v48 != v44) {
            m311 = l12;
            m312 = l13;
            m316 = l14;
            m317 = l15;
            m320 = t56;
            m323 = l17;
            m324 = l19;
            goto tail13;
           } else {
            u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
            u32 t60 = (u32)(v49 & 0x6u);
            if (t60 != 0x2u) {
             m311 = l12;
             m312 = l13;
             m316 = l14;
             m317 = l15;
             m320 = t56;
             m323 = l17;
             m324 = l19;
             goto tail13;
            } else {
             u64 v50 = At<u64>((void*)v47, 0x0);
             u64 v51 = At<u64>((void*)v50, 0x10);
             u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v51)(v47, l11, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
             if ((u32)r2 != (u32)l19) {
              m311 = l12;
              m312 = l13;
              m316 = l14;
              m317 = r2;
              m320 = 0x0;
              m323 = l17;
              m324 = l19;
              goto tail13;
             } else {
              u32 v52 = (u32)At<u8>((void*)v47, 0x23A);
              if (v52 != 0) {
               goto tail16;
              } else {
               u32 v53 = (u32)At<u8>((void*)v47, 0xEC);
               if (v53 != 0) {
                goto tail17;
               } else {
                goto tail16;
               }
               tail17:;
               {
                f32 m168;
                f32 m169;
                f32 m172;
                u64 m173;
                u64 m176;
                u64 m177;
                if (0x0u != 0) {
                 goto tail19;
                }
                {
                 if (!(0x1u != 0)) {
                  goto tail19;
                 }
                 f32 v54 = At<f32>((void*)v47, 0xE0);
                 f32 v55 = At<f32>((void*)v47, 0xE4);
                 f32 v56 = At<f32>((void*)v47, 0xE8);
                 m168 = v55;
                 m169 = v54;
                 m172 = v56;
                 m173 = r2;
                 m176 = 0x0;
                 m177 = l17;
                 goto tail20;
                }
                tail19:;
                {
                 u32 v57 = At<u32>((void*)v47, 0xCC);
                 u64 m146;
                 f32 m141;
                 f32 m142;
                 f32 m145;
                 u64 m149;
                 u64 m150;
                 if (((v57 >> 31) & 1) == 0) {
                  u64 v58 = At<u64>((void*)v47, 0xA8);
                  u64 t61 = (u64)(v58 + ((u64)v57 << 4));
                  u64 v59 = At<u64>((void*)t61, 0x0);
                  u64 v60 = At<u64>((void*)t61, 0x8);
                  At<u64>(frame, 0x8) = v60;
                  u32 m109;
                  for (;;) {
                   u32 t62 = __atomic_load_n((u32*)((u8*)v60 + 0x8), __ATOMIC_ACQUIRE);
                   u32 t63 = (u32)(t62 + 0x1u);
                   u32 t64 = t62;
                   u32 t65 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v60 + 0x8), &t64, t63, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                   if (t65 != 0) {
                    continue;
                   } else {
                    m109 = t65;
                    break;
                   }
                  }
                  f32 m124;
                  f32 m125;
                  f32 m128;
                  u64 m132;
                  if (v59 == 0) {
                   m124 = l12;
                   m125 = l13;
                   m128 = l14;
                   m132 = (u64)m109;
                  } else {
                   u32 v61 = At<u32>((void*)v47, 0xCC);
                   u64 v62 = At<u64>((void*)v47, 0xA8);
                   u64 t66 = (u64)(v62 + ((u64)v61 << 4));
                   u64 v63 = At<u64>((void*)t66, 0x0);
                   u64 v64 = At<u64>((void*)t66, 0x8);
                   for (;;) {
                    u32 t67 = __atomic_load_n((u32*)((u8*)v64 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t68 = (u32)(t67 + 0x1u);
                    u32 t69 = t67;
                    u32 t70 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v64 + 0x8), &t69, t68, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t70 != 0) {
                     continue;
                    } else {
                     break;
                    }
                   }
                   u64 v65 = At<u64>((void*)v63, 0x0);
                   u64 v66 = At<u64>((void*)v65, 0x38);
                   u64 r3 = ((u64 (*)(u64))v66)(v63);
                   u32 v67 = (u32)At<u8>((void*)r3, 0xC);
                   f32 v68 = At<f32>((void*)r3, 0x8);
                   f32 v69 = At<f32>((void*)r3, 0x0);
                   f32 v70 = At<f32>((void*)r3, 0x4);
                   f32 t71 = (v67 == 0x0u) ? l14 : v68;
                   f32 t72 = (v67 == 0x0u) ? l12 : v70;
                   f32 t73 = (v67 == 0x0u) ? l13 : v69;
                   u32 m112;
                   for (;;) {
                    u32 t74 = __atomic_load_n((u32*)((u8*)v64 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t75 = (u32)(t74 - 0x1u);
                    u32 t76 = t74;
                    u32 t77 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v64 + 0x8), &t76, t75, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t77 != 0) {
                     continue;
                    } else {
                     m112 = t75;
                     break;
                    }
                   }
                   if ((s32)m112 <= (s32)0x0u) {
                    u64 v71 = At<u64>((void*)v64, 0x0);
                    u64 v72 = At<u64>((void*)v71, 0x8);
                    ((void (*)(u64, f32, f32, f32))v72)(v64, v69, v70, v68);
                   }
                   m124 = t72;
                   m125 = t73;
                   m128 = t71;
                   m132 = 0x0;
                  }
                  u64 v73 = At<u64>(frame, 0x8);
                  u64 v74 = (u64)Got_7101822E08;
                  m146 = v73;
                  m141 = m124;
                  m142 = m125;
                  m145 = m128;
                  m149 = m132;
                  m150 = v74;
                 } else {
                  for (;;) {
                   u32 t78 = __atomic_load_n((u32*)((u8*)l17 + 0x8), __ATOMIC_ACQUIRE);
                   u32 t79 = (u32)(t78 + 0x1u);
                   u32 t80 = t78;
                   u32 t81 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l17 + 0x8), &t80, t79, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                   if (t81 != 0) {
                    continue;
                   } else {
                    break;
                   }
                  }
                  m146 = l17;
                  m141 = l12;
                  m142 = l13;
                  m145 = l14;
                  m149 = 0x0;
                  m150 = l17;
                 }
                 u32 m155;
                 for (;;) {
                  u32 t82 = __atomic_load_n((u32*)((u8*)m146 + 0x8), __ATOMIC_ACQUIRE);
                  u32 t83 = (u32)(t82 - 0x1u);
                  u32 t84 = t82;
                  u32 t85 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m146 + 0x8), &t84, t83, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                  if (t85 != 0) {
                   continue;
                  } else {
                   m155 = t83;
                   break;
                  }
                 }
                 u64 m160;
                 u64 m163;
                 if ((s32)m155 <= (s32)0x0u) {
                  u64 v75 = At<u64>((void*)m146, 0x0);
                  u64 v76 = At<u64>((void*)v75, 0x8);
                  u64 r5 = ((u64 (*)(u64, f32, f32, f32))v76)(m146, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                  m160 = r5;
                  m163 = 0x0;
                 } else {
                  m160 = m146;
                  m163 = m149;
                 }
                 m168 = m141;
                 m169 = m142;
                 m172 = m145;
                 m173 = m160;
                 m176 = m163;
                 m177 = m150;
                }
                tail20:;
                f32 v77 = At<f32>((void*)m48, 0x0);
                f32 v78 = At<f32>((void*)m48, 0x4);
                u64 v79 = At<u64>((void*)v47, 0x30);
                f32 t86 = v78 - m168;
                u32 v80 = (u32)At<u8>((void*)v47, 0x20C);
                f32 v81 = At<f32>((void*)m48, 0x8);
                f32 t87 = v77 - m169;
                u64 t88 = (u64)((v80 == 0x0u) ? (u64)((u64)v79 + 0x54) : (u64)((u64)v47 + 0x208));
                f32 t89 = v81 - m172;
                f32 v82 = At<f32>((void*)t88, 0x0);
                f32 t90 = t86 * t86;
                f32 t91 = __builtin_elementwise_fma(t87, t87, t90);
                f32 t92 = v82 + f0;
                f32 t93 = __builtin_elementwise_fma(t89, t89, t91);
                f32 t94 = t92 * t92;
                if (t93 < t94) {
                 goto brk5;
                } else {
                 m311 = m168;
                 m312 = m169;
                 m316 = m172;
                 m317 = m173;
                 m320 = m176;
                 m323 = m177;
                 m324 = l19;
                 goto tail13;
                }
               }
              }
              tail16:;
              {
               u32 v83 = At<u32>((void*)v47, 0xCC);
               u64 m215;
               u32 m221;
               u64 m219;
               u64 m218;
               u64 m220;
               if (((v83 >> 31) & 1) == 0) {
                u64 v84 = At<u64>((void*)v47, 0xA8);
                u64 t95 = (u64)(v84 + ((u64)v83 << 4));
                u64 v85 = At<u64>((void*)t95, 0x0);
                u64 v86 = At<u64>((void*)t95, 0x8);
                At<u64>(frame, 0x8) = v86;
                u32 m183;
                for (;;) {
                 u32 t96 = __atomic_load_n((u32*)((u8*)v86 + 0x8), __ATOMIC_ACQUIRE);
                 u32 t97 = (u32)(t96 + 0x1u);
                 u32 t98 = t96;
                 u32 t99 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v86 + 0x8), &t98, t97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                 if (t99 != 0) {
                  continue;
                 } else {
                  m183 = t99;
                  break;
                 }
                }
                u32 m206;
                u64 m203;
                if (v85 == 0) {
                 m206 = 0x0;
                 m203 = (u64)m183;
                } else {
                 u32 v87 = At<u32>((void*)v47, 0xCC);
                 u64 v88 = At<u64>((void*)v47, 0xA8);
                 u64 t100 = (u64)(v88 + ((u64)v87 << 4));
                 u64 v89 = At<u64>((void*)t100, 0x0);
                 u64 v90 = At<u64>((void*)t100, 0x8);
                 for (;;) {
                  u32 t101 = __atomic_load_n((u32*)((u8*)v90 + 0x8), __ATOMIC_ACQUIRE);
                  u32 t102 = (u32)(t101 + 0x1u);
                  u32 t103 = t101;
                  u32 t104 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v90 + 0x8), &t103, t102, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                  if (t104 != 0) {
                   continue;
                  } else {
                   break;
                  }
                 }
                 u64 v91 = At<u64>((void*)v89, 0x0);
                 u64 v92 = At<u64>((void*)v91, 0x38);
                 u64 r6 = ((u64 (*)(u64))v92)(v89);
                 u32 v93 = (u32)At<u8>((void*)r6, 0xC);
                 u32 m186;
                 for (;;) {
                  u32 t105 = __atomic_load_n((u32*)((u8*)v90 + 0x8), __ATOMIC_ACQUIRE);
                  u32 t106 = (u32)(t105 - 0x1u);
                  u32 t107 = t105;
                  u32 t108 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v90 + 0x8), &t107, t106, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                  if (t108 != 0) {
                   continue;
                  } else {
                   m186 = t106;
                   break;
                  }
                 }
                 if ((s32)m186 <= (s32)0x0u) {
                  u64 v94 = At<u64>((void*)v90, 0x0);
                  u64 v95 = At<u64>((void*)v94, 0x8);
                  ((void (*)(u64))v95)(v90);
                 }
                 m206 = v93;
                 m203 = 0x0;
                }
                u64 v96 = At<u64>(frame, 0x8);
                u64 v97 = (u64)Got_7101822E08;
                m215 = v96;
                m221 = m206;
                m219 = v97;
                m218 = m203;
                m220 = 0xD5DCB013;
               } else {
                for (;;) {
                 u32 t109 = __atomic_load_n((u32*)((u8*)l17 + 0x8), __ATOMIC_ACQUIRE);
                 u32 t110 = (u32)(t109 + 0x1u);
                 u32 t111 = t109;
                 u32 t112 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l17 + 0x8), &t111, t110, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                 if (t112 != 0) {
                  continue;
                 } else {
                  break;
                 }
                }
                m215 = l17;
                m221 = 0x0;
                m219 = l17;
                m218 = 0x0;
                m220 = l19;
               }
               u32 m225;
               for (;;) {
                u32 t113 = __atomic_load_n((u32*)((u8*)m215 + 0x8), __ATOMIC_ACQUIRE);
                u32 t114 = (u32)(t113 - 0x1u);
                u32 t115 = t113;
                u32 t116 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m215 + 0x8), &t115, t114, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t116 != 0) {
                 continue;
                } else {
                 m225 = t114;
                 break;
                }
               }
               u64 m230;
               u64 m233;
               if ((s32)m225 <= (s32)0x0u) {
                u64 v98 = At<u64>((void*)m215, 0x0);
                u64 v99 = At<u64>((void*)v98, 0x8);
                u64 r8 = ((u64 (*)(u64))v99)(m215);
                m230 = r8;
                m233 = 0x0;
               } else {
                m230 = m215;
                m233 = m218;
               }
               if (m221 == 0) {
                m311 = l12;
                m312 = l13;
                m316 = l14;
                m317 = m230;
                m320 = m233;
                m323 = m219;
                m324 = m220;
                goto tail13;
               } else {
                u32 v100 = (u32)At<u8>((void*)v47, 0x23A);
                u32 v101 = (u32)At<u8>((void*)v47, 0xEC);
                f32 m296;
                f32 m297;
                f32 m300;
                u64 m301;
                u64 m304;
                u64 m305;
                if (v100 != 0) {
                 goto tail22;
                }
                {
                 if (!(v101 != 0)) {
                  goto tail22;
                 }
                 f32 v102 = At<f32>((void*)v47, 0xE0);
                 f32 v103 = At<f32>((void*)v47, 0xE4);
                 f32 v104 = At<f32>((void*)v47, 0xE8);
                 m296 = v103;
                 m297 = v102;
                 m300 = v104;
                 m301 = m230;
                 m304 = m233;
                 m305 = m219;
                 goto tail23;
                }
                tail22:;
                {
                 u32 v105 = At<u32>((void*)v47, 0xCC);
                 u64 m274;
                 f32 m269;
                 f32 m270;
                 f32 m273;
                 u64 m277;
                 u64 m278;
                 if (((v105 >> 31) & 1) == 0) {
                  u64 v106 = At<u64>((void*)v47, 0xA8);
                  u64 t117 = (u64)(v106 + ((u64)v105 << 4));
                  u64 v107 = At<u64>((void*)t117, 0x0);
                  u64 v108 = At<u64>((void*)t117, 0x8);
                  At<u64>(frame, 0x8) = v108;
                  u32 m237;
                  for (;;) {
                   u32 t118 = __atomic_load_n((u32*)((u8*)v108 + 0x8), __ATOMIC_ACQUIRE);
                   u32 t119 = (u32)(t118 + 0x1u);
                   u32 t120 = t118;
                   u32 t121 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v108 + 0x8), &t120, t119, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                   if (t121 != 0) {
                    continue;
                   } else {
                    m237 = t121;
                    break;
                   }
                  }
                  f32 m252;
                  f32 m253;
                  f32 m256;
                  u64 m260;
                  if (v107 == 0) {
                   m252 = l12;
                   m253 = l13;
                   m256 = l14;
                   m260 = (u64)m237;
                  } else {
                   u32 v109 = At<u32>((void*)v47, 0xCC);
                   u64 v110 = At<u64>((void*)v47, 0xA8);
                   u64 t122 = (u64)(v110 + ((u64)v109 << 4));
                   u64 v111 = At<u64>((void*)t122, 0x0);
                   u64 v112 = At<u64>((void*)t122, 0x8);
                   for (;;) {
                    u32 t123 = __atomic_load_n((u32*)((u8*)v112 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t124 = (u32)(t123 + 0x1u);
                    u32 t125 = t123;
                    u32 t126 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v112 + 0x8), &t125, t124, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t126 != 0) {
                     continue;
                    } else {
                     break;
                    }
                   }
                   u64 v113 = At<u64>((void*)v111, 0x0);
                   u64 v114 = At<u64>((void*)v113, 0x38);
                   u64 r9 = ((u64 (*)(u64))v114)(v111);
                   u32 v115 = (u32)At<u8>((void*)r9, 0xC);
                   f32 v116 = At<f32>((void*)r9, 0x8);
                   f32 v117 = At<f32>((void*)r9, 0x0);
                   f32 v118 = At<f32>((void*)r9, 0x4);
                   f32 t127 = (v115 == 0x0u) ? l14 : v116;
                   f32 t128 = (v115 == 0x0u) ? l12 : v118;
                   f32 t129 = (v115 == 0x0u) ? l13 : v117;
                   u32 m240;
                   for (;;) {
                    u32 t130 = __atomic_load_n((u32*)((u8*)v112 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t131 = (u32)(t130 - 0x1u);
                    u32 t132 = t130;
                    u32 t133 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v112 + 0x8), &t132, t131, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t133 != 0) {
                     continue;
                    } else {
                     m240 = t131;
                     break;
                    }
                   }
                   if ((s32)m240 <= (s32)0x0u) {
                    u64 v119 = At<u64>((void*)v112, 0x0);
                    u64 v120 = At<u64>((void*)v119, 0x8);
                    ((void (*)(u64, f32, f32, f32))v120)(v112, v117, v118, v116);
                   }
                   m252 = t128;
                   m253 = t129;
                   m256 = t127;
                   m260 = 0x0;
                  }
                  u64 v121 = At<u64>(frame, 0x8);
                  u64 v122 = (u64)Got_7101822E08;
                  m274 = v121;
                  m269 = m252;
                  m270 = m253;
                  m273 = m256;
                  m277 = m260;
                  m278 = v122;
                 } else {
                  for (;;) {
                   u32 t134 = __atomic_load_n((u32*)((u8*)m219 + 0x8), __ATOMIC_ACQUIRE);
                   u32 t135 = (u32)(t134 + 0x1u);
                   u32 t136 = t134;
                   u32 t137 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m219 + 0x8), &t136, t135, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                   if (t137 != 0) {
                    continue;
                   } else {
                    break;
                   }
                  }
                  m274 = m219;
                  m269 = l12;
                  m270 = l13;
                  m273 = l14;
                  m277 = m233;
                  m278 = m219;
                 }
                 u32 m283;
                 for (;;) {
                  u32 t138 = __atomic_load_n((u32*)((u8*)m274 + 0x8), __ATOMIC_ACQUIRE);
                  u32 t139 = (u32)(t138 - 0x1u);
                  u32 t140 = t138;
                  u32 t141 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m274 + 0x8), &t140, t139, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                  if (t141 != 0) {
                   continue;
                  } else {
                   m283 = t139;
                   break;
                  }
                 }
                 u64 m288;
                 u64 m291;
                 if ((s32)m283 <= (s32)0x0u) {
                  u64 v123 = At<u64>((void*)m274, 0x0);
                  u64 v124 = At<u64>((void*)v123, 0x8);
                  u64 r11 = ((u64 (*)(u64, f32, f32, f32))v124)(m274, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                  m288 = r11;
                  m291 = 0x0;
                 } else {
                  m288 = m274;
                  m291 = m277;
                 }
                 m296 = m269;
                 m297 = m270;
                 m300 = m273;
                 m301 = m288;
                 m304 = m291;
                 m305 = m278;
                }
                tail23:;
                f32 v125 = At<f32>((void*)m48, 0x0);
                f32 v126 = At<f32>((void*)m48, 0x4);
                u64 v127 = At<u64>((void*)v47, 0x30);
                f32 t142 = v126 - m296;
                u32 v128 = (u32)At<u8>((void*)v47, 0x20C);
                f32 v129 = At<f32>((void*)m48, 0x8);
                f32 t143 = v125 - m297;
                u64 t144 = (u64)((v128 == 0x0u) ? (u64)((u64)v127 + 0x54) : (u64)((u64)v47 + 0x208));
                f32 t145 = v129 - m300;
                f32 v130 = At<f32>((void*)t144, 0x0);
                f32 t146 = t142 * t142;
                f32 t147 = __builtin_elementwise_fma(t143, t143, t146);
                f32 t148 = v130 + f0;
                f32 t149 = __builtin_elementwise_fma(t145, t145, t147);
                f32 t150 = t148 * t148;
                if (t149 < t150) {
                 goto brk5;
                } else {
                 m311 = m296;
                 m312 = m297;
                 m316 = m300;
                 m317 = m301;
                 m320 = m304;
                 m323 = m305;
                 m324 = m220;
                 goto tail13;
                }
               }
              }
             }
            }
           }
          }
         } else {
          m311 = l12;
          m312 = l13;
          m316 = l14;
          m317 = l15;
          m320 = t56;
          m323 = l17;
          m324 = l19;
          goto tail13;
         }
         tail13:;
         {
          if ((u64)((u64)l18 + 0x4) != t54) {
           f32 nl12 = m311;
           f32 nl13 = m312;
           f32 nl14 = m316;
           u64 nl15 = m317;
           u64 nl16 = m320;
           u64 nl17 = m323;
           u64 nl18 = (u64)((u64)l18 + 0x4);
           u64 nl19 = m324;
           l12 = nl12;
           l13 = nl13;
           l14 = nl14;
           l15 = nl15;
           l16 = nl16;
           l17 = nl17;
           l18 = nl18;
           l19 = nl19;
           goto cont5;
          } else {
           goto tail11;
          }
         }
        }
       }
      }
     }
     tail12:;
     {
      u64 t151 = (u64)((u64)((u64)m46 + 0x4) + (v45 << 2));
      f32 m534;
      f32 m535;
      f32 m539;
      u64 m540;
      u64 m543;
      u64 m546;
      u64 m547;
      if ((m328 == t151) ? (u32)(v44 + 0x1u) == 0 : 1) {
       m534 = l12;
       m535 = l13;
       m539 = l14;
       m540 = l15;
       m543 = m329;
       m546 = l17;
       m547 = l19;
       goto tail26;
      } else {
       u64 t152 = (u64)((u64)v44 & 0x1FFFFull);
       u64 t154 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t152];
       u64 v131 = At<u64>((void*)t154, 0x0);
       if (v131 == 0) {
        m534 = l12;
        m535 = l13;
        m539 = l14;
        m540 = l15;
        m543 = m329;
        m546 = l17;
        m547 = l19;
        goto tail26;
       } else {
        u32 v132 = At<u32>((void*)v131, 0x18);
        if (v132 != v44) {
         m534 = l12;
         m535 = l13;
         m539 = l14;
         m540 = l15;
         m543 = m329;
         m546 = l17;
         m547 = l19;
         goto tail26;
        } else {
         u32 v133 = (u32)At<u8>((void*)v131, 0x1C);
         u32 t155 = (u32)(v133 & 0x6u);
         if (t155 != 0x2u) {
          m534 = l12;
          m535 = l13;
          m539 = l14;
          m540 = l15;
          m543 = m329;
          m546 = l17;
          m547 = l19;
          goto tail26;
         } else {
          u64 v134 = At<u64>((void*)v131, 0x0);
          u64 v135 = At<u64>((void*)v134, 0x10);
          u64 r12 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v135)(v131, l11, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
          if ((u32)r12 != (u32)l19) {
           m534 = l12;
           m535 = l13;
           m539 = l14;
           m540 = r12;
           m543 = 0x0;
           m546 = l17;
           m547 = l19;
           goto tail26;
          } else {
           u32 v136 = (u32)At<u8>((void*)v131, 0x23A);
           if (v136 != 0) {
            goto tail29;
           } else {
            u32 v137 = (u32)At<u8>((void*)v131, 0xEC);
            if (v137 != 0) {
             goto tail30;
            } else {
             goto tail29;
            }
            tail30:;
            {
             f32 m391;
             f32 m392;
             f32 m395;
             u64 m396;
             u64 m399;
             u64 m400;
             if (0x0u != 0) {
              goto tail32;
             }
             {
              if (!(0x1u != 0)) {
               goto tail32;
              }
              f32 v138 = At<f32>((void*)v131, 0xE0);
              f32 v139 = At<f32>((void*)v131, 0xE4);
              f32 v140 = At<f32>((void*)v131, 0xE8);
              m391 = v139;
              m392 = v138;
              m395 = v140;
              m396 = r12;
              m399 = 0x0;
              m400 = l17;
              goto tail33;
             }
             tail32:;
             {
              u32 v141 = At<u32>((void*)v131, 0xCC);
              u64 m369;
              f32 m364;
              f32 m365;
              f32 m368;
              u64 m372;
              u64 m373;
              if (((v141 >> 31) & 1) == 0) {
               u64 v142 = At<u64>((void*)v131, 0xA8);
               u64 t156 = (u64)(v142 + ((u64)v141 << 4));
               u64 v143 = At<u64>((void*)t156, 0x0);
               u64 v144 = At<u64>((void*)t156, 0x8);
               At<u64>(frame, 0x8) = v144;
               u32 m332;
               for (;;) {
                u32 t157 = __atomic_load_n((u32*)((u8*)v144 + 0x8), __ATOMIC_ACQUIRE);
                u32 t158 = (u32)(t157 + 0x1u);
                u32 t159 = t157;
                u32 t160 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v144 + 0x8), &t159, t158, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t160 != 0) {
                 continue;
                } else {
                 m332 = t160;
                 break;
                }
               }
               f32 m347;
               f32 m348;
               f32 m351;
               u64 m355;
               if (v143 == 0) {
                m347 = l12;
                m348 = l13;
                m351 = l14;
                m355 = (u64)m332;
               } else {
                u32 v145 = At<u32>((void*)v131, 0xCC);
                u64 v146 = At<u64>((void*)v131, 0xA8);
                u64 t161 = (u64)(v146 + ((u64)v145 << 4));
                u64 v147 = At<u64>((void*)t161, 0x0);
                u64 v148 = At<u64>((void*)t161, 0x8);
                for (;;) {
                 u32 t162 = __atomic_load_n((u32*)((u8*)v148 + 0x8), __ATOMIC_ACQUIRE);
                 u32 t163 = (u32)(t162 + 0x1u);
                 u32 t164 = t162;
                 u32 t165 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v148 + 0x8), &t164, t163, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                 if (t165 != 0) {
                  continue;
                 } else {
                  break;
                 }
                }
                u64 v149 = At<u64>((void*)v147, 0x0);
                u64 v150 = At<u64>((void*)v149, 0x38);
                u64 r13 = ((u64 (*)(u64))v150)(v147);
                u32 v151 = (u32)At<u8>((void*)r13, 0xC);
                f32 v152 = At<f32>((void*)r13, 0x8);
                f32 v153 = At<f32>((void*)r13, 0x0);
                f32 v154 = At<f32>((void*)r13, 0x4);
                f32 t166 = (v151 == 0x0u) ? l14 : v152;
                f32 t167 = (v151 == 0x0u) ? l12 : v154;
                f32 t168 = (v151 == 0x0u) ? l13 : v153;
                u32 m335;
                for (;;) {
                 u32 t169 = __atomic_load_n((u32*)((u8*)v148 + 0x8), __ATOMIC_ACQUIRE);
                 u32 t170 = (u32)(t169 - 0x1u);
                 u32 t171 = t169;
                 u32 t172 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v148 + 0x8), &t171, t170, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                 if (t172 != 0) {
                  continue;
                 } else {
                  m335 = t170;
                  break;
                 }
                }
                if ((s32)m335 <= (s32)0x0u) {
                 u64 v155 = At<u64>((void*)v148, 0x0);
                 u64 v156 = At<u64>((void*)v155, 0x8);
                 ((void (*)(u64, f32, f32, f32))v156)(v148, v153, v154, v152);
                }
                m347 = t167;
                m348 = t168;
                m351 = t166;
                m355 = 0x0;
               }
               u64 v157 = At<u64>(frame, 0x8);
               u64 v158 = (u64)Got_7101822E08;
               m369 = v157;
               m364 = m347;
               m365 = m348;
               m368 = m351;
               m372 = m355;
               m373 = v158;
              } else {
               for (;;) {
                u32 t173 = __atomic_load_n((u32*)((u8*)l17 + 0x8), __ATOMIC_ACQUIRE);
                u32 t174 = (u32)(t173 + 0x1u);
                u32 t175 = t173;
                u32 t176 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l17 + 0x8), &t175, t174, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t176 != 0) {
                 continue;
                } else {
                 break;
                }
               }
               m369 = l17;
               m364 = l12;
               m365 = l13;
               m368 = l14;
               m372 = 0x0;
               m373 = l17;
              }
              u32 m378;
              for (;;) {
               u32 t177 = __atomic_load_n((u32*)((u8*)m369 + 0x8), __ATOMIC_ACQUIRE);
               u32 t178 = (u32)(t177 - 0x1u);
               u32 t179 = t177;
               u32 t180 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m369 + 0x8), &t179, t178, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
               if (t180 != 0) {
                continue;
               } else {
                m378 = t178;
                break;
               }
              }
              u64 m383;
              u64 m386;
              if ((s32)m378 <= (s32)0x0u) {
               u64 v159 = At<u64>((void*)m369, 0x0);
               u64 v160 = At<u64>((void*)v159, 0x8);
               u64 r15 = ((u64 (*)(u64, f32, f32, f32))v160)(m369, JUNK_S(0), JUNK_S(1), JUNK_S(2));
               m383 = r15;
               m386 = 0x0;
              } else {
               m383 = m369;
               m386 = m372;
              }
              m391 = m364;
              m392 = m365;
              m395 = m368;
              m396 = m383;
              m399 = m386;
              m400 = m373;
             }
             tail33:;
             f32 v161 = At<f32>((void*)m48, 0x0);
             f32 v162 = At<f32>((void*)m48, 0x4);
             u64 v163 = At<u64>((void*)v131, 0x30);
             f32 t181 = v162 - m391;
             u32 v164 = (u32)At<u8>((void*)v131, 0x20C);
             f32 v165 = At<f32>((void*)m48, 0x8);
             f32 t182 = v161 - m392;
             u64 t183 = (u64)((v164 == 0x0u) ? (u64)((u64)v163 + 0x54) : (u64)((u64)v131 + 0x208));
             f32 t184 = v165 - m395;
             f32 v166 = At<f32>((void*)t183, 0x0);
             f32 t185 = t181 * t181;
             f32 t186 = __builtin_elementwise_fma(t182, t182, t185);
             f32 t187 = v166 + f0;
             f32 t188 = __builtin_elementwise_fma(t184, t184, t186);
             f32 t189 = t187 * t187;
             if (t188 < t189) {
              break;
             } else {
              m534 = m391;
              m535 = m392;
              m539 = m395;
              m540 = m396;
              m543 = m399;
              m546 = m400;
              m547 = l19;
              goto tail26;
             }
            }
           }
           tail29:;
           {
            u32 v167 = At<u32>((void*)v131, 0xCC);
            u64 m438;
            u32 m444;
            u64 m442;
            u64 m441;
            u64 m443;
            if (((v167 >> 31) & 1) == 0) {
             u64 v168 = At<u64>((void*)v131, 0xA8);
             u64 t190 = (u64)(v168 + ((u64)v167 << 4));
             u64 v169 = At<u64>((void*)t190, 0x0);
             u64 v170 = At<u64>((void*)t190, 0x8);
             At<u64>(frame, 0x8) = v170;
             u32 m406;
             for (;;) {
              u32 t191 = __atomic_load_n((u32*)((u8*)v170 + 0x8), __ATOMIC_ACQUIRE);
              u32 t192 = (u32)(t191 + 0x1u);
              u32 t193 = t191;
              u32 t194 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v170 + 0x8), &t193, t192, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
              if (t194 != 0) {
               continue;
              } else {
               m406 = t194;
               break;
              }
             }
             u32 m429;
             u64 m426;
             if (v169 == 0) {
              m429 = 0x0;
              m426 = (u64)m406;
             } else {
              u32 v171 = At<u32>((void*)v131, 0xCC);
              u64 v172 = At<u64>((void*)v131, 0xA8);
              u64 t195 = (u64)(v172 + ((u64)v171 << 4));
              u64 v173 = At<u64>((void*)t195, 0x0);
              u64 v174 = At<u64>((void*)t195, 0x8);
              for (;;) {
               u32 t196 = __atomic_load_n((u32*)((u8*)v174 + 0x8), __ATOMIC_ACQUIRE);
               u32 t197 = (u32)(t196 + 0x1u);
               u32 t198 = t196;
               u32 t199 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v174 + 0x8), &t198, t197, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
               if (t199 != 0) {
                continue;
               } else {
                break;
               }
              }
              u64 v175 = At<u64>((void*)v173, 0x0);
              u64 v176 = At<u64>((void*)v175, 0x38);
              u64 r16 = ((u64 (*)(u64))v176)(v173);
              u32 v177 = (u32)At<u8>((void*)r16, 0xC);
              u32 m409;
              for (;;) {
               u32 t200 = __atomic_load_n((u32*)((u8*)v174 + 0x8), __ATOMIC_ACQUIRE);
               u32 t201 = (u32)(t200 - 0x1u);
               u32 t202 = t200;
               u32 t203 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v174 + 0x8), &t202, t201, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
               if (t203 != 0) {
                continue;
               } else {
                m409 = t201;
                break;
               }
              }
              if ((s32)m409 <= (s32)0x0u) {
               u64 v178 = At<u64>((void*)v174, 0x0);
               u64 v179 = At<u64>((void*)v178, 0x8);
               ((void (*)(u64))v179)(v174);
              }
              m429 = v177;
              m426 = 0x0;
             }
             u64 v180 = At<u64>(frame, 0x8);
             u64 v181 = (u64)Got_7101822E08;
             m438 = v180;
             m444 = m429;
             m442 = v181;
             m441 = m426;
             m443 = 0xD5DCB013;
            } else {
             for (;;) {
              u32 t204 = __atomic_load_n((u32*)((u8*)l17 + 0x8), __ATOMIC_ACQUIRE);
              u32 t205 = (u32)(t204 + 0x1u);
              u32 t206 = t204;
              u32 t207 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l17 + 0x8), &t206, t205, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
              if (t207 != 0) {
               continue;
              } else {
               break;
              }
             }
             m438 = l17;
             m444 = 0x0;
             m442 = l17;
             m441 = 0x0;
             m443 = l19;
            }
            u32 m448;
            for (;;) {
             u32 t208 = __atomic_load_n((u32*)((u8*)m438 + 0x8), __ATOMIC_ACQUIRE);
             u32 t209 = (u32)(t208 - 0x1u);
             u32 t210 = t208;
             u32 t211 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m438 + 0x8), &t210, t209, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
             if (t211 != 0) {
              continue;
             } else {
              m448 = t209;
              break;
             }
            }
            u64 m453;
            u64 m456;
            if ((s32)m448 <= (s32)0x0u) {
             u64 v182 = At<u64>((void*)m438, 0x0);
             u64 v183 = At<u64>((void*)v182, 0x8);
             u64 r18 = ((u64 (*)(u64))v183)(m438);
             m453 = r18;
             m456 = 0x0;
            } else {
             m453 = m438;
             m456 = m441;
            }
            if (m444 == 0) {
             m534 = l12;
             m535 = l13;
             m539 = l14;
             m540 = m453;
             m543 = m456;
             m546 = m442;
             m547 = m443;
             goto tail26;
            } else {
             u32 v184 = (u32)At<u8>((void*)v131, 0x23A);
             u32 v185 = (u32)At<u8>((void*)v131, 0xEC);
             f32 m519;
             f32 m520;
             f32 m523;
             u64 m524;
             u64 m527;
             u64 m528;
             if (v184 != 0) {
              goto tail35;
             }
             {
              if (!(v185 != 0)) {
               goto tail35;
              }
              f32 v186 = At<f32>((void*)v131, 0xE0);
              f32 v187 = At<f32>((void*)v131, 0xE4);
              f32 v188 = At<f32>((void*)v131, 0xE8);
              m519 = v187;
              m520 = v186;
              m523 = v188;
              m524 = m453;
              m527 = m456;
              m528 = m442;
              goto tail36;
             }
             tail35:;
             {
              u32 v189 = At<u32>((void*)v131, 0xCC);
              u64 m497;
              f32 m492;
              f32 m493;
              f32 m496;
              u64 m500;
              u64 m501;
              if (((v189 >> 31) & 1) == 0) {
               u64 v190 = At<u64>((void*)v131, 0xA8);
               u64 t212 = (u64)(v190 + ((u64)v189 << 4));
               u64 v191 = At<u64>((void*)t212, 0x0);
               u64 v192 = At<u64>((void*)t212, 0x8);
               At<u64>(frame, 0x8) = v192;
               u32 m460;
               for (;;) {
                u32 t213 = __atomic_load_n((u32*)((u8*)v192 + 0x8), __ATOMIC_ACQUIRE);
                u32 t214 = (u32)(t213 + 0x1u);
                u32 t215 = t213;
                u32 t216 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v192 + 0x8), &t215, t214, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t216 != 0) {
                 continue;
                } else {
                 m460 = t216;
                 break;
                }
               }
               f32 m475;
               f32 m476;
               f32 m479;
               u64 m483;
               if (v191 == 0) {
                m475 = l12;
                m476 = l13;
                m479 = l14;
                m483 = (u64)m460;
               } else {
                u32 v193 = At<u32>((void*)v131, 0xCC);
                u64 v194 = At<u64>((void*)v131, 0xA8);
                u64 t217 = (u64)(v194 + ((u64)v193 << 4));
                u64 v195 = At<u64>((void*)t217, 0x0);
                u64 v196 = At<u64>((void*)t217, 0x8);
                for (;;) {
                 u32 t218 = __atomic_load_n((u32*)((u8*)v196 + 0x8), __ATOMIC_ACQUIRE);
                 u32 t219 = (u32)(t218 + 0x1u);
                 u32 t220 = t218;
                 u32 t221 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v196 + 0x8), &t220, t219, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                 if (t221 != 0) {
                  continue;
                 } else {
                  break;
                 }
                }
                u64 v197 = At<u64>((void*)v195, 0x0);
                u64 v198 = At<u64>((void*)v197, 0x38);
                u64 r19 = ((u64 (*)(u64))v198)(v195);
                u32 v199 = (u32)At<u8>((void*)r19, 0xC);
                f32 v200 = At<f32>((void*)r19, 0x8);
                f32 v201 = At<f32>((void*)r19, 0x0);
                f32 v202 = At<f32>((void*)r19, 0x4);
                f32 t222 = (v199 == 0x0u) ? l14 : v200;
                f32 t223 = (v199 == 0x0u) ? l12 : v202;
                f32 t224 = (v199 == 0x0u) ? l13 : v201;
                u32 m463;
                for (;;) {
                 u32 t225 = __atomic_load_n((u32*)((u8*)v196 + 0x8), __ATOMIC_ACQUIRE);
                 u32 t226 = (u32)(t225 - 0x1u);
                 u32 t227 = t225;
                 u32 t228 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v196 + 0x8), &t227, t226, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                 if (t228 != 0) {
                  continue;
                 } else {
                  m463 = t226;
                  break;
                 }
                }
                if ((s32)m463 <= (s32)0x0u) {
                 u64 v203 = At<u64>((void*)v196, 0x0);
                 u64 v204 = At<u64>((void*)v203, 0x8);
                 ((void (*)(u64, f32, f32, f32))v204)(v196, v201, v202, v200);
                }
                m475 = t223;
                m476 = t224;
                m479 = t222;
                m483 = 0x0;
               }
               u64 v205 = At<u64>(frame, 0x8);
               u64 v206 = (u64)Got_7101822E08;
               m497 = v205;
               m492 = m475;
               m493 = m476;
               m496 = m479;
               m500 = m483;
               m501 = v206;
              } else {
               for (;;) {
                u32 t229 = __atomic_load_n((u32*)((u8*)m442 + 0x8), __ATOMIC_ACQUIRE);
                u32 t230 = (u32)(t229 + 0x1u);
                u32 t231 = t229;
                u32 t232 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m442 + 0x8), &t231, t230, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t232 != 0) {
                 continue;
                } else {
                 break;
                }
               }
               m497 = m442;
               m492 = l12;
               m493 = l13;
               m496 = l14;
               m500 = m456;
               m501 = m442;
              }
              u32 m506;
              for (;;) {
               u32 t233 = __atomic_load_n((u32*)((u8*)m497 + 0x8), __ATOMIC_ACQUIRE);
               u32 t234 = (u32)(t233 - 0x1u);
               u32 t235 = t233;
               u32 t236 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m497 + 0x8), &t235, t234, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
               if (t236 != 0) {
                continue;
               } else {
                m506 = t234;
                break;
               }
              }
              u64 m511;
              u64 m514;
              if ((s32)m506 <= (s32)0x0u) {
               u64 v207 = At<u64>((void*)m497, 0x0);
               u64 v208 = At<u64>((void*)v207, 0x8);
               u64 r21 = ((u64 (*)(u64, f32, f32, f32))v208)(m497, JUNK_S(0), JUNK_S(1), JUNK_S(2));
               m511 = r21;
               m514 = 0x0;
              } else {
               m511 = m497;
               m514 = m500;
              }
              m519 = m492;
              m520 = m493;
              m523 = m496;
              m524 = m511;
              m527 = m514;
              m528 = m501;
             }
             tail36:;
             f32 v209 = At<f32>((void*)m48, 0x0);
             f32 v210 = At<f32>((void*)m48, 0x4);
             u64 v211 = At<u64>((void*)v131, 0x30);
             f32 t237 = v210 - m519;
             u32 v212 = (u32)At<u8>((void*)v131, 0x20C);
             f32 v213 = At<f32>((void*)m48, 0x8);
             f32 t238 = v209 - m520;
             u64 t239 = (u64)((v212 == 0x0u) ? (u64)((u64)v211 + 0x54) : (u64)((u64)v131 + 0x208));
             f32 t240 = v213 - m523;
             f32 v214 = At<f32>((void*)t239, 0x0);
             f32 t241 = t237 * t237;
             f32 t242 = __builtin_elementwise_fma(t238, t238, t241);
             f32 t243 = v214 + f0;
             f32 t244 = __builtin_elementwise_fma(t240, t240, t242);
             f32 t245 = t243 * t243;
             if (t244 < t245) {
              break;
             } else {
              m534 = m519;
              m535 = m520;
              m539 = m523;
              m540 = m524;
              m543 = m527;
              m546 = m528;
              m547 = m443;
              goto tail26;
             }
            }
           }
          }
         }
        }
       }
      }
      tail26:;
      {
       if ((u64)((u64)l18 + 0x4) != t54) {
        f32 nl12 = m534;
        f32 nl13 = m535;
        f32 nl14 = m539;
        u64 nl15 = m540;
        u64 nl16 = m543;
        u64 nl17 = m546;
        u64 nl18 = (u64)((u64)l18 + 0x4);
        u64 nl19 = m547;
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
        goto tail11;
       }
      }
     }
    }
    brk5:;
    m616 = 0x1;
    goto tail38;
   }
   tail11:;
   {
    m616 = 0x0;
   }
   tail38:;
   m652 = m616;
  }
  tail10:;
  m688 = m652;
 }
 tail4:;
 return m688;
}
