// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_71009C73B8(void*, u64, void*) __asm__("Fn_71009C73B8");
Pair2 Fn_71009C7464(void*, void*, f32) __asm__("Fn_71009C7464");
Pair2 Fn_71009E9C40(void*, u64, u64) __asm__("Fn_71009E9C40");
Pair2 Fn_FlaggedKeyTable_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");

struct ObjF73700 {
 u8 mPad0[0x1C];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x13];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x80];
 u32 mUnkD0;  // 0xD0
 u8 mPadD4[0xC24];
 u32 mUnkCF8;  // 0xCF8
 u8 mPadCFC[0x20];
 u8 mUnkD1C;  // 0xD1C
 u8 mUnkD1D;  // 0xD1D
 u8 mUnkD1E;  // 0xD1E
 u8 mUnkD1F;  // 0xD1F
 u8 mPadD20[0x2];
 u8 mUnkD22;  // 0xD22
 u8 mUnkD23;  // 0xD23
};

u64 GetF73700(ObjF73700* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7);

// 0x7100F73700
u64 GetF73700(ObjF73700* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7) {
 u64 v0 = self->mUnk30;
 u32 v1 = At<u32>(a4, 0x24);
 u32 v2 = (u32)At<u8>((void*)v0, 0xD6E);
 if (v1 == 0) {
  goto tail0;
 } else {
  u32 v3 = At<u32>(a4, 0x1C);
  if ((v2 != 0x0u) ? v3 != 0x1u : 1) {
   goto tail1;
  } else {
   goto tail0;
  }
  tail1:;
  {
   u32 v4 = (u32)self->mUnk1C;
   u32 t0 = (u32)(v4 & 0xF8u);
   u32 m8;
   if (t0 != 0xD8u) {
    m8 = 0x0;
   } else {
    u32 v5 = self->mUnkCF8;
    u32 m6;
    if (v5 != 0) {
     m6 = 0x1;
    } else {
     u32 v6 = (u32)self->mUnkD1C;
     u32 m4;
     if (v6 != 0) {
      m4 = 0x1;
     } else {
      u32 v7 = (u32)self->mUnkD1D;
      u32 m2;
      if (v7 != 0) {
       m2 = 0x1;
      } else {
       u32 v8 = (u32)self->mUnkD1E;
       u32 m0;
       if (v8 != 0) {
        m0 = 0x1;
       } else {
        u32 v9 = (u32)self->mUnkD1F;
        u32 t1 = (u32)((v9 != 0x0u) ? 1 : 0);
        m0 = t1;
       }
       m2 = m0;
      }
      m4 = m2;
     }
     m6 = m4;
    }
    m8 = m6;
   }
   u64 v10 = self->mUnk48;
   if (v10 == 0) {
    return v10;
   } else {
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x10);
    return ((u64 (*)(u64, void*, u32, u64, void*, u64, u64, u64))v12)(v10, (u8*)self + 0x40, (u64)m8, v12, a4, a5, a6, a7);
   }
  }
 }
 tail0:;
 {
  u64 v13 = At<u64>(a3, 0x140);
  u64 v14 = (u64)(s32)At<u32>(a3, 0xA0);
  u64 t2 = (u64)&((f32*)(v13))[v14];
  u64 m19;
  u64 m17;
  u64 m18;
  if ((s32)(u32)v14 < (s32)0x1u) {
   m19 = v13;
   m17 = (u64)(u64)self;
   m18 = a1;
  } else {
   u64 t3 = (u64)(v14 & 0x3FFFFFFFFFFFFFFFull);
   u64 m13;
   u32 m11;
   u64 m12;
   u64 l0 = (u64)(u64)self;
   u64 l1 = v13;
   u64 l2 = t3;
   for (;;) {
    u64 t4 = (u64)(l2 >> 1);
    u64 t5 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
    u64 t6 = (u64)(l2 + t5);
    u64 t7 = (u64)&((f32*)(l1))[t4];
    u32 v15 = At<u32>((void*)t7, 0x0);
    u64 t8 = (u64)((v15 < 0x8E3F9FA5u) ? t6 : t4);
    u64 t9 = (u64)((v15 < 0x8E3F9FA5u) ? (u64)((u64)t7 + 0x4) : l1);
    if ((s64)t8 > (s64)0x0ull) {
     u64 nl0 = (u64)v15;
     u64 nl1 = t9;
     u64 nl2 = t8;
     l0 = nl0;
     l1 = nl1;
     l2 = nl2;
     continue;
    } else {
     m13 = t9;
     m11 = v15;
     m12 = t5;
     break;
    }
   }
   m19 = m13;
   m17 = (u64)m11;
   m18 = m12;
  }
  u32 m23;
  if ((u8*)t2 == (u8*)m19) {
   goto tail4;
  }
  {
   u32 v16 = At<u32>((void*)m19, 0x0);
   if (!(v16 <= 0x8E3F9FA5u)) {
    goto tail4;
   }
   u64 v17 = At<u64>(a3, 0x188);
   if (v17 == 0) {
    goto tail4;
   }
   u64 t10 = (u64)(m19 - v13);
   u64 t11 = (u64)((s64)t10 >> 2);
   u64 t12 = (u64)((u8*)v17) + t11;
   u32 v18 = (u32)At<u8>((void*)t12, 0x0);
   u32 t13 = (u32)((v18 != 0x0u) ? 1 : 0);
   m23 = t13;
   goto tail5;
  }
  tail4:;
  {
   m23 = 0x0;
  }
  tail5:;
  u64 m32;
  u64 m30;
  u64 m31;
  if ((s32)(u32)v14 < (s32)0x1u) {
   m32 = v13;
   m30 = m17;
   m31 = m18;
  } else {
   u64 t14 = (u64)(v14 & 0x3FFFFFFFFFFFFFFFull);
   u64 m26;
   u32 m24;
   u64 m25;
   u64 l3 = m17;
   u64 l4 = v13;
   u64 l5 = t14;
   for (;;) {
    u64 t15 = (u64)(l5 >> 1);
    u64 t16 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
    u64 t17 = (u64)(l5 + t16);
    u64 t18 = (u64)&((f32*)(l4))[t15];
    u32 v19 = At<u32>((void*)t18, 0x0);
    u64 t19 = (u64)((v19 < 0xF1735348u) ? t17 : t15);
    u64 t20 = (u64)((v19 < 0xF1735348u) ? (u64)((u64)t18 + 0x4) : l4);
    if ((s64)t19 > (s64)0x0ull) {
     u64 nl3 = (u64)v19;
     u64 nl4 = t20;
     u64 nl5 = t19;
     l3 = nl3;
     l4 = nl4;
     l5 = nl5;
     continue;
    } else {
     m26 = t20;
     m24 = v19;
     m25 = t16;
     break;
    }
   }
   m32 = m26;
   m30 = (u64)m24;
   m31 = m25;
  }
  u32 m36;
  if ((u8*)t2 == (u8*)m32) {
   goto tail6;
  }
  {
   u32 v20 = At<u32>((void*)m32, 0x0);
   if (!(v20 <= 0xF1735348u)) {
    goto tail6;
   }
   u64 v21 = At<u64>(a3, 0x188);
   if (v21 == 0) {
    goto tail6;
   }
   u64 t21 = (u64)(m32 - v13);
   u64 t22 = (u64)((s64)t21 >> 2);
   u64 t23 = (u64)((u8*)v21) + t22;
   u32 v22 = (u32)At<u8>((void*)t23, 0x0);
   u32 t24 = (u32)((v22 != 0x0u) ? 1 : 0);
   m36 = t24;
   goto tail7;
  }
  tail6:;
  {
   m36 = 0x0;
  }
  tail7:;
  u64 m44;
  if ((s32)(u32)v14 < (s32)0x1u) {
   m44 = v13;
  } else {
   u64 t25 = (u64)(v14 & 0x3FFFFFFFFFFFFFFFull);
   u64 m38;
   u64 l6 = m30;
   u64 l7 = v13;
   u64 l8 = t25;
   for (;;) {
    u64 t26 = (u64)(l8 >> 1);
    u64 t27 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
    u64 t28 = (u64)(l8 + t27);
    u64 t29 = (u64)&((f32*)(l7))[t26];
    u32 v23 = At<u32>((void*)t29, 0x0);
    u64 t30 = (u64)((v23 < 0x12D934F4u) ? t28 : t26);
    u64 t31 = (u64)((v23 < 0x12D934F4u) ? (u64)((u64)t29 + 0x4) : l7);
    if ((s64)t30 > (s64)0x0ull) {
     u64 nl6 = t27;
     u64 nl7 = t31;
     u64 nl8 = t30;
     l6 = nl6;
     l7 = nl7;
     l8 = nl8;
     continue;
    } else {
     m38 = t31;
     break;
    }
   }
   m44 = m38;
  }
  f32 v24 = At<f32>(a4, 0xC);
  u32 m47;
  if (t2 == m44) {
   goto tail8;
  }
  {
   u32 v25 = At<u32>((void*)m44, 0x0);
   if (!(v25 <= 0x12D934F4u)) {
    goto tail8;
   }
   u64 v26 = At<u64>(a3, 0x188);
   if (v26 == 0) {
    goto tail8;
   }
   u64 t32 = (u64)(m44 - v13);
   u64 t33 = (u64)((s64)t32 >> 2);
   u64 t34 = (u64)((u8*)v26) + t33;
   u32 v27 = (u32)At<u8>((void*)t34, 0x0);
   u32 t35 = (u32)((v27 != 0x0u) ? 1 : 0);
   m47 = t35;
   goto tail9;
  }
  tail8:;
  {
   m47 = 0x0;
  }
  tail9:;
  f32 t36 = __builtin_fabsf(v24);
  self->mUnkD23 = (u8)m47;
  if (v2 == 0) {
   f32 v28 = G_71013BEEAC;
   u32 t37 = (u32)((t36 < v28) ? 0x0u : m47);
   if (((t37 >> 0) & 1) == 0) {
    goto tail11;
   } else {
    goto tail10;
   }
   tail11:;
   {
    u32 v29 = At<u32>(a4, 0x1C);
    f32 v30 = G_71013BEEAC;
    u32 t38 = (u32)((v29 == 0x2u) ? 0x1u + 1 : 0x1u);
    u64 m66;
    if (t36 < v30) {
     m66 = m31;
    } else {
     u32 t39 = (u32)(m23 | m36);
     u64 m60;
     if (t39 == 0) {
      m60 = m31;
     } else {
      u32 v31 = self->mUnkCF8;
      u32 t40 = (u32)(v31 - 0x1u);
      u64 m54;
      if (t40 > 0x2u) {
       m54 = m31;
      } else {
       Pair2 p1 = Fn_71009E9C40(self, a1, (u64)t38);
       u64 r1 = p1.x;
       u64 y1 = p1.y;
       m54 = y1;
      }
      m60 = m54;
     }
     m66 = m60;
    }
    u32 v32 = self->mUnkCF8;
    if (!(v32 == 0)) {
     goto tail13;
    }
    {
     u32 v33 = (u32)self->mUnkD1C;
     if (!(v33 == 0)) {
      u64 v34 = self->mUnk30;
      u32 v35 = (u32)At<u8>((void*)v34, 0xD6E);
      if (!(v35 != 0)) {
       goto tail13;
      }
     }
     goto tail14;
    }
    tail13:;
    {
     u32 v36 = At<u32>(a4, 0x1C);
     u64 m157;
     if (!(v36 != 0x2u)) {
      m157 = m66;
      goto tail15;
     }
     {
      u32 v37 = self->mUnkD0;
      if ((u32)(v37 + 0x1u) == 0) {
       goto tail16;
      }
      {
       u64 t41 = (u64)((u64)v37 & 0x1FFFFull);
       u64 t42 = (u64)((Stride<16>*)(u64)a1 + t41);
       u64 t43 = (u64)((u8*)t42) + 0x570160ull;
       u64 v38 = At<u64>((void*)t43, 0x0);
       u64 m84;
       if (v38 == 0) {
        goto tail16;
       }
       {
        u32 v39 = At<u32>((void*)v38, 0x18);
        if (v39 != v37) {
         goto tail16;
        }
        u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
        u32 t44 = (u32)(v40 & 0x6u);
        if (t44 != 0x2u) {
         goto tail16;
        }
        u64 v41 = At<u64>((void*)v38, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x10);
        u64 r2 = ((u64 (*)(u64, u64, f32))v42)(v38, m66, JUNK_S(0));
        if ((u32)r2 != 0xC0AF4F1Du) {
         goto tail16;
        }
        u64 v43 = At<u64>((void*)v38, 0x30);
        Pair2 p3 = Fn_FlaggedKeyTable_IsFlagged(v38, (u8*)v43 + 0xA4);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 m71;
        if ((((u32)r3 >> 0) & 1) != 0) {
         m157 = y3;
         goto tail15;
        } else {
         u64 r4 = ((u64 (*)(u64, void*))Fn_FlaggedKeyTable_IsFlagged)(v38, (u8*)v43 + 0x90);
         u64 v44 = self->mUnk30;
         if ((((u32)r4 >> 0) & 1) == 0) {
          m84 = v44;
          goto tail17;
         } else {
          m71 = v44;
          goto tail21;
         }
        }
        tail21:;
        {
         u32 v45 = (u32)At<u8>((void*)m71, 0xD73);
         if (v45 != 0) {
          goto tail24;
         }
         {
          u32 v46 = self->mUnkD0;
          if ((u32)(v46 + 0x1u) == 0) {
           goto tail24;
          }
          u64 t45 = (u64)((u64)v46 & 0x1FFFFull);
          u64 t46 = (u64)((Stride<16>*)(u64)a1 + t45);
          u64 t47 = (u64)((u8*)t46) + 0x570160ull;
          u64 v47 = At<u64>((void*)t47, 0x0);
          if (v47 == 0) {
           goto tail24;
          }
          u32 v48 = At<u32>((void*)v47, 0x18);
          if (v48 != v46) {
           goto tail24;
          }
          u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
          u32 t48 = (u32)(v49 & 0x6u);
          if (t48 != 0x2u) {
           goto tail24;
          }
          u64 v50 = At<u64>((void*)v47, 0x0);
          u64 v51 = At<u64>((void*)v50, 0x10);
          u64 r5 = ((u64 (*)(u64))v51)(v47);
          if ((u32)r5 != 0xC0AF4F1Du) {
           goto tail24;
          }
          u64 v52 = At<u64>((void*)v47, 0x30);
          u64 r6 = ((u64 (*)(u64, void*))Fn_FlaggedKeyTable_IsFlagged)(v47, (u8*)v52 + 0xA4);
          if ((((u32)r6 >> 0) & 1) == 0) {
           goto tail24;
          }
          Fn_71009E9C40(self, a1, (u64)t38);
          goto tail26;
         }
         tail24:;
         {
          self->mUnkD1D = 0x1;
         }
         tail26:;
        }
        goto tail27;
       }
       tail17:;
       {
        u64 v53 = At<u64>((void*)m84, 0xCD0);
        u64 v54 = (u64)(s32)At<u32>((void*)m84, 0xC30);
        u64 t49 = (u64)&((f32*)(v53))[v54];
        u32 v55 = At<u32>(a3, 0x8C);
        u64 m91;
        if ((s32)(u32)v54 < (s32)0x1u) {
         m91 = v53;
        } else {
         u64 t50 = (u64)(v54 & 0x3FFFFFFFFFFFFFFFull);
         u64 m85;
         u64 l9 = v53;
         u64 l10 = t50;
         for (;;) {
          u64 t51 = (u64)(l10 >> 1);
          u64 t52 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
          u64 t53 = (u64)(l10 + t52);
          u64 t54 = (u64)&((f32*)(l9))[t51];
          u32 v56 = At<u32>((void*)t54, 0x0);
          u64 t55 = (u64)((v56 < v55) ? t53 : t51);
          u64 t56 = (u64)((v56 < v55) ? (u64)((u64)t54 + 0x4) : l9);
          if ((s64)t55 > (s64)0x0ull) {
           u64 nl9 = t56;
           u64 nl10 = t55;
           l9 = nl9;
           l10 = nl10;
           continue;
          } else {
           m85 = t56;
           break;
          }
         }
         m91 = m85;
        }
        if (!(t49 == m91)) {
         u32 v57 = At<u32>((void*)m91, 0x0);
         if (!(v57 > v55)) {
          u64 v58 = At<u64>((void*)m84, 0xD18);
          if (!(v58 == 0)) {
           u64 t57 = (u64)(m91 - v53);
           u64 t58 = (u64)((s64)t57 >> 2);
           u64 t59 = (u64)((u8*)v58) + t58;
           u32 v59 = (u32)At<u8>((void*)t59, 0x0);
           if (!(v59 == 0)) {
            u32 v60 = (u32)At<u8>((void*)m84, 0xD73);
            if (v60 == 0) {
             Fn_71009E9C40(self, a1, (u64)t38);
            } else {
             self->mUnkD1D = 0x1;
            }
           }
          }
         }
        }
       }
       tail27:;
       goto tail28;
      }
      tail16:;
      {
       u64 v61 = self->mUnk30;
       u64 v62 = At<u64>((void*)v61, 0xCD0);
       u64 v63 = (u64)(s32)At<u32>((void*)v61, 0xC30);
       u64 t60 = (u64)&((f32*)(v62))[v63];
       u32 v64 = At<u32>(a3, 0x8C);
       u64 m120;
       if ((s32)(u32)v63 < (s32)0x1u) {
        m120 = v62;
       } else {
        u64 t61 = (u64)(v63 & 0x3FFFFFFFFFFFFFFFull);
        u64 m114;
        u64 l11 = v62;
        u64 l12 = t61;
        for (;;) {
         u64 t62 = (u64)(l12 >> 1);
         u64 t63 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
         u64 t64 = (u64)(l12 + t63);
         u64 t65 = (u64)&((f32*)(l11))[t62];
         u32 v65 = At<u32>((void*)t65, 0x0);
         u64 t66 = (u64)((v65 < v64) ? t64 : t62);
         u64 t67 = (u64)((v65 < v64) ? (u64)((u64)t65 + 0x4) : l11);
         if ((s64)t66 > (s64)0x0ull) {
          u64 nl11 = t67;
          u64 nl12 = t66;
          l11 = nl11;
          l12 = nl12;
          continue;
         } else {
          m114 = t67;
          break;
         }
        }
        m120 = m114;
       }
       if (!(t60 == m120)) {
        u32 v66 = At<u32>((void*)m120, 0x0);
        if (!(v66 > v64)) {
         u64 v67 = At<u64>((void*)v61, 0xD18);
         if (!(v67 == 0)) {
          u64 t68 = (u64)(m120 - v62);
          u64 t69 = (u64)((s64)t68 >> 2);
          u64 t70 = (u64)((u8*)v67) + t69;
          u32 v68 = (u32)At<u8>((void*)t70, 0x0);
          if (!(v68 == 0)) {
           u32 v69 = (u32)At<u8>((void*)v61, 0xD73);
           if (v69 == 0) {
            Fn_71009E9C40(self, a1, (u64)t38);
           } else {
            self->mUnkD1D = 0x1;
           }
          }
         }
        }
       }
      }
      tail28:;
      goto tail29;
     }
     tail15:;
     {
      u64 v70 = self->mUnk30;
      u32 v71 = (u32)At<u8>((void*)v70, 0xD73);
      if (v71 != 0) {
       goto tail30;
      }
      {
       u32 v72 = self->mUnkD0;
       if ((u32)(v72 + 0x1u) == 0) {
        goto tail30;
       }
       u64 t71 = (u64)((u64)v72 & 0x1FFFFull);
       u64 t72 = (u64)((Stride<16>*)(u64)a1 + t71);
       u64 t73 = (u64)((u8*)t72) + 0x570160ull;
       u64 v73 = At<u64>((void*)t73, 0x0);
       if (v73 == 0) {
        goto tail30;
       }
       u32 v74 = At<u32>((void*)v73, 0x18);
       if (v74 != v72) {
        goto tail30;
       }
       u32 v75 = (u32)At<u8>((void*)v73, 0x1C);
       u32 t74 = (u32)(v75 & 0x6u);
       if (t74 != 0x2u) {
        goto tail30;
       }
       u64 v76 = At<u64>((void*)v73, 0x0);
       u64 v77 = At<u64>((void*)v76, 0x10);
       u64 r10 = ((u64 (*)(u64, u64, f32))v77)(v73, m157, JUNK_S(0));
       if ((u32)r10 != 0xC0AF4F1Du) {
        goto tail30;
       }
       u64 v78 = At<u64>((void*)v73, 0x30);
       u64 r11 = ((u64 (*)(u64, void*))Fn_FlaggedKeyTable_IsFlagged)(v73, (u8*)v78 + 0xA4);
       if ((((u32)r11 >> 0) & 1) == 0) {
        goto tail30;
       }
       Fn_71009E9C40(self, a1, (u64)t38);
       goto tail32;
      }
      tail30:;
      {
       self->mUnkD1D = 0x1;
      }
      tail32:;
     }
     tail29:;
    }
    tail14:;
    u32 v79 = (u32)self->mUnk1C;
    u32 t75 = (u32)(v79 & 0xF8u);
    u32 m184;
    if (t75 != 0xD8u) {
     m184 = 0x0;
    } else {
     u32 v80 = self->mUnkCF8;
     u32 m182;
     if (v80 != 0) {
      m182 = 0x1;
     } else {
      u32 v81 = (u32)self->mUnkD1C;
      u32 m180;
      if (v81 != 0) {
       m180 = 0x1;
      } else {
       u32 v82 = (u32)self->mUnkD1D;
       u32 m178;
       if (v82 != 0) {
        m178 = 0x1;
       } else {
        u32 v83 = (u32)self->mUnkD1E;
        u32 m176;
        if (v83 != 0) {
         m176 = 0x1;
        } else {
         u32 v84 = (u32)self->mUnkD1F;
         u32 t76 = (u32)((v84 != 0x0u) ? 1 : 0);
         m176 = t76;
        }
        m178 = m176;
       }
       m180 = m178;
      }
      m182 = m180;
     }
     m184 = m182;
    }
    u64 v85 = self->mUnk48;
    if (v85 == 0) {
     return v85;
    } else {
     u64 v86 = At<u64>((void*)v85, 0x0);
     u64 v87 = At<u64>((void*)v86, 0x10);
     return ((u64 (*)(u64, void*, u32, u64, f32))v87)(v85, (u8*)self + 0x40, (u64)m184, v87, JUNK_S(0));
    }
   }
  } else {
   if (m47 != 0) {
    goto tail10;
   } else {
    goto tail33;
   }
   tail33:;
   {
    u32 v88 = At<u32>(a4, 0x1C);
    f32 v89 = G_71013BEEAC;
    u32 t77 = (u32)((v88 == 0x2u) ? 0x1u + 1 : 0x1u);
    u64 m203;
    if (t36 < v89) {
     m203 = m31;
    } else {
     u32 t78 = (u32)(m23 | m36);
     u64 m197;
     if (t78 == 0) {
      m197 = m31;
     } else {
      u32 v90 = self->mUnkCF8;
      u32 t79 = (u32)(v90 - 0x1u);
      u64 m191;
      if (t79 > 0x2u) {
       m191 = m31;
      } else {
       Pair2 p14 = Fn_71009E9C40(self, a1, (u64)t77);
       u64 r14 = p14.x;
       u64 y14 = p14.y;
       m191 = y14;
      }
      m197 = m191;
     }
     m203 = m197;
    }
    u32 v91 = self->mUnkCF8;
    if (!(v91 == 0)) {
     goto tail35;
    }
    {
     u32 v92 = (u32)self->mUnkD1C;
     if (!(v92 == 0)) {
      u64 v93 = self->mUnk30;
      u32 v94 = (u32)At<u8>((void*)v93, 0xD6E);
      if (!(v94 != 0)) {
       goto tail35;
      }
     }
     goto tail36;
    }
    tail35:;
    {
     u32 v95 = At<u32>(a4, 0x1C);
     u64 m294;
     if (!(v95 != 0x2u)) {
      m294 = m203;
      goto tail37;
     }
     {
      u32 v96 = self->mUnkD0;
      if ((u32)(v96 + 0x1u) == 0) {
       goto tail38;
      }
      {
       u64 t80 = (u64)((u64)v96 & 0x1FFFFull);
       u64 t81 = (u64)((Stride<16>*)(u64)a1 + t80);
       u64 t82 = (u64)((u8*)t81) + 0x570160ull;
       u64 v97 = At<u64>((void*)t82, 0x0);
       u64 m221;
       if (v97 == 0) {
        goto tail38;
       }
       {
        u32 v98 = At<u32>((void*)v97, 0x18);
        if (v98 != v96) {
         goto tail38;
        }
        u32 v99 = (u32)At<u8>((void*)v97, 0x1C);
        u32 t83 = (u32)(v99 & 0x6u);
        if (t83 != 0x2u) {
         goto tail38;
        }
        u64 v100 = At<u64>((void*)v97, 0x0);
        u64 v101 = At<u64>((void*)v100, 0x10);
        u64 r15 = ((u64 (*)(u64, u64, f32))v101)(v97, m203, JUNK_S(0));
        if ((u32)r15 != 0xC0AF4F1Du) {
         goto tail38;
        }
        u64 v102 = At<u64>((void*)v97, 0x30);
        Pair2 p16 = Fn_FlaggedKeyTable_IsFlagged(v97, (u8*)v102 + 0xA4);
        u64 r16 = p16.x;
        u64 y16 = p16.y;
        u64 m208;
        if ((((u32)r16 >> 0) & 1) != 0) {
         m294 = y16;
         goto tail37;
        } else {
         u64 r17 = ((u64 (*)(u64, void*))Fn_FlaggedKeyTable_IsFlagged)(v97, (u8*)v102 + 0x90);
         u64 v103 = self->mUnk30;
         if ((((u32)r17 >> 0) & 1) == 0) {
          m221 = v103;
          goto tail39;
         } else {
          m208 = v103;
          goto tail43;
         }
        }
        tail43:;
        {
         u32 v104 = (u32)At<u8>((void*)m208, 0xD73);
         if (v104 != 0) {
          goto tail46;
         }
         {
          u32 v105 = self->mUnkD0;
          if ((u32)(v105 + 0x1u) == 0) {
           goto tail46;
          }
          u64 t84 = (u64)((u64)v105 & 0x1FFFFull);
          u64 t85 = (u64)((Stride<16>*)(u64)a1 + t84);
          u64 t86 = (u64)((u8*)t85) + 0x570160ull;
          u64 v106 = At<u64>((void*)t86, 0x0);
          if (v106 == 0) {
           goto tail46;
          }
          u32 v107 = At<u32>((void*)v106, 0x18);
          if (v107 != v105) {
           goto tail46;
          }
          u32 v108 = (u32)At<u8>((void*)v106, 0x1C);
          u32 t87 = (u32)(v108 & 0x6u);
          if (t87 != 0x2u) {
           goto tail46;
          }
          u64 v109 = At<u64>((void*)v106, 0x0);
          u64 v110 = At<u64>((void*)v109, 0x10);
          u64 r18 = ((u64 (*)(u64))v110)(v106);
          if ((u32)r18 != 0xC0AF4F1Du) {
           goto tail46;
          }
          u64 v111 = At<u64>((void*)v106, 0x30);
          u64 r19 = ((u64 (*)(u64, void*))Fn_FlaggedKeyTable_IsFlagged)(v106, (u8*)v111 + 0xA4);
          if ((((u32)r19 >> 0) & 1) == 0) {
           goto tail46;
          }
          Fn_71009E9C40(self, a1, (u64)t77);
          goto tail48;
         }
         tail46:;
         {
          self->mUnkD1D = 0x1;
         }
         tail48:;
        }
        goto tail49;
       }
       tail39:;
       {
        u64 v112 = At<u64>((void*)m221, 0xCD0);
        u64 v113 = (u64)(s32)At<u32>((void*)m221, 0xC30);
        u64 t88 = (u64)&((f32*)(v112))[v113];
        u32 v114 = At<u32>(a3, 0x8C);
        u64 m228;
        if ((s32)(u32)v113 < (s32)0x1u) {
         m228 = v112;
        } else {
         u64 t89 = (u64)(v113 & 0x3FFFFFFFFFFFFFFFull);
         u64 m222;
         u64 l13 = v112;
         u64 l14 = t89;
         for (;;) {
          u64 t90 = (u64)(l14 >> 1);
          u64 t91 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
          u64 t92 = (u64)(l14 + t91);
          u64 t93 = (u64)&((f32*)(l13))[t90];
          u32 v115 = At<u32>((void*)t93, 0x0);
          u64 t94 = (u64)((v115 < v114) ? t92 : t90);
          u64 t95 = (u64)((v115 < v114) ? (u64)((u64)t93 + 0x4) : l13);
          if ((s64)t94 > (s64)0x0ull) {
           u64 nl13 = t95;
           u64 nl14 = t94;
           l13 = nl13;
           l14 = nl14;
           continue;
          } else {
           m222 = t95;
           break;
          }
         }
         m228 = m222;
        }
        if (!(t88 == m228)) {
         u32 v116 = At<u32>((void*)m228, 0x0);
         if (!(v116 > v114)) {
          u64 v117 = At<u64>((void*)m221, 0xD18);
          if (!(v117 == 0)) {
           u64 t96 = (u64)(m228 - v112);
           u64 t97 = (u64)((s64)t96 >> 2);
           u64 t98 = (u64)((u8*)v117) + t97;
           u32 v118 = (u32)At<u8>((void*)t98, 0x0);
           if (!(v118 == 0)) {
            u32 v119 = (u32)At<u8>((void*)m221, 0xD73);
            if (v119 == 0) {
             Fn_71009E9C40(self, a1, (u64)t77);
            } else {
             self->mUnkD1D = 0x1;
            }
           }
          }
         }
        }
       }
       tail49:;
       goto tail50;
      }
      tail38:;
      {
       u64 v120 = self->mUnk30;
       u64 v121 = At<u64>((void*)v120, 0xCD0);
       u64 v122 = (u64)(s32)At<u32>((void*)v120, 0xC30);
       u64 t99 = (u64)&((f32*)(v121))[v122];
       u32 v123 = At<u32>(a3, 0x8C);
       u64 m257;
       if ((s32)(u32)v122 < (s32)0x1u) {
        m257 = v121;
       } else {
        u64 t100 = (u64)(v122 & 0x3FFFFFFFFFFFFFFFull);
        u64 m251;
        u64 l15 = v121;
        u64 l16 = t100;
        for (;;) {
         u64 t101 = (u64)(l16 >> 1);
         u64 t102 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
         u64 t103 = (u64)(l16 + t102);
         u64 t104 = (u64)&((f32*)(l15))[t101];
         u32 v124 = At<u32>((void*)t104, 0x0);
         u64 t105 = (u64)((v124 < v123) ? t103 : t101);
         u64 t106 = (u64)((v124 < v123) ? (u64)((u64)t104 + 0x4) : l15);
         if ((s64)t105 > (s64)0x0ull) {
          u64 nl15 = t106;
          u64 nl16 = t105;
          l15 = nl15;
          l16 = nl16;
          continue;
         } else {
          m251 = t106;
          break;
         }
        }
        m257 = m251;
       }
       if (!(t99 == m257)) {
        u32 v125 = At<u32>((void*)m257, 0x0);
        if (!(v125 > v123)) {
         u64 v126 = At<u64>((void*)v120, 0xD18);
         if (!(v126 == 0)) {
          u64 t107 = (u64)(m257 - v121);
          u64 t108 = (u64)((s64)t107 >> 2);
          u64 t109 = (u64)((u8*)v126) + t108;
          u32 v127 = (u32)At<u8>((void*)t109, 0x0);
          if (!(v127 == 0)) {
           u32 v128 = (u32)At<u8>((void*)v120, 0xD73);
           if (v128 == 0) {
            Fn_71009E9C40(self, a1, (u64)t77);
           } else {
            self->mUnkD1D = 0x1;
           }
          }
         }
        }
       }
      }
      tail50:;
      goto tail51;
     }
     tail37:;
     {
      u64 v129 = self->mUnk30;
      u32 v130 = (u32)At<u8>((void*)v129, 0xD73);
      if (v130 != 0) {
       goto tail52;
      }
      {
       u32 v131 = self->mUnkD0;
       if ((u32)(v131 + 0x1u) == 0) {
        goto tail52;
       }
       u64 t110 = (u64)((u64)v131 & 0x1FFFFull);
       u64 t111 = (u64)((Stride<16>*)(u64)a1 + t110);
       u64 t112 = (u64)((u8*)t111) + 0x570160ull;
       u64 v132 = At<u64>((void*)t112, 0x0);
       if (v132 == 0) {
        goto tail52;
       }
       u32 v133 = At<u32>((void*)v132, 0x18);
       if (v133 != v131) {
        goto tail52;
       }
       u32 v134 = (u32)At<u8>((void*)v132, 0x1C);
       u32 t113 = (u32)(v134 & 0x6u);
       if (t113 != 0x2u) {
        goto tail52;
       }
       u64 v135 = At<u64>((void*)v132, 0x0);
       u64 v136 = At<u64>((void*)v135, 0x10);
       u64 r23 = ((u64 (*)(u64, u64, f32))v136)(v132, m294, JUNK_S(0));
       if ((u32)r23 != 0xC0AF4F1Du) {
        goto tail52;
       }
       u64 v137 = At<u64>((void*)v132, 0x30);
       u64 r24 = ((u64 (*)(u64, void*))Fn_FlaggedKeyTable_IsFlagged)(v132, (u8*)v137 + 0xA4);
       if ((((u32)r24 >> 0) & 1) == 0) {
        goto tail52;
       }
       Fn_71009E9C40(self, a1, (u64)t77);
       goto tail54;
      }
      tail52:;
      {
       self->mUnkD1D = 0x1;
      }
      tail54:;
     }
     tail51:;
    }
    tail36:;
    u32 v138 = (u32)self->mUnk1C;
    u32 t114 = (u32)(v138 & 0xF8u);
    u32 m321;
    if (t114 != 0xD8u) {
     m321 = 0x0;
    } else {
     u32 v139 = self->mUnkCF8;
     u32 m319;
     if (v139 != 0) {
      m319 = 0x1;
     } else {
      u32 v140 = (u32)self->mUnkD1C;
      u32 m317;
      if (v140 != 0) {
       m317 = 0x1;
      } else {
       u32 v141 = (u32)self->mUnkD1D;
       u32 m315;
       if (v141 != 0) {
        m315 = 0x1;
       } else {
        u32 v142 = (u32)self->mUnkD1E;
        u32 m313;
        if (v142 != 0) {
         m313 = 0x1;
        } else {
         u32 v143 = (u32)self->mUnkD1F;
         u32 t115 = (u32)((v143 != 0x0u) ? 1 : 0);
         m313 = t115;
        }
        m315 = m313;
       }
       m317 = m315;
      }
      m319 = m317;
     }
     m321 = m319;
    }
    u64 v144 = self->mUnk48;
    if (v144 == 0) {
     return v144;
    } else {
     u64 v145 = At<u64>((void*)v144, 0x0);
     u64 v146 = At<u64>((void*)v145, 0x10);
     return ((u64 (*)(u64, void*, u32, u64, f32))v146)(v144, (u8*)self + 0x40, (u64)m321, v146, JUNK_S(0));
    }
   }
  }
  tail10:;
  {
   u32 v147 = (u32)At<u8>((void*)v0, 0xD6D);
   if (v147 == 0) {
    u32 v148 = self->mUnkCF8;
    u64 m361;
    if (v148 > 0x3u) {
     m361 = m31;
    } else {
     u64 m354;
     switch (v148) {
     case 0:
      {
       u32 v149 = (u32)self->mUnkD1C;
       f32 m325;
       if (v149 != 0) {
        f32 v150 = At<f32>(self, 0xD00);
        f32 v151 = At<f32>((void*)v0, 0xD40);
        f32 t116 = v150 + v151;
        f32 v152 = At<f32>((void*)v0, 0xD44);
        f32 t117 = t116 - v152;
        f32 t118 = (t117 >= 0.0f) ? v152 : t116;
        m325 = t118;
       } else {
        u32 v153 = (u32)self->mUnkD22;
        self->mUnkD1C = (u8)v153;
        f32 v154 = At<f32>((void*)v0, 0xD3C);
        m325 = v154;
       }
       At<f32>(self, 0xD00) = m325;
       m354 = m31;
      }
      break;
     case 2:
      {
       u32 v155 = (u32)At<u8>((void*)v0, 0xD6F);
       if (v155 == 0) {
        f32 v156 = At<f32>(self, 0xD00);
        f32 v157 = At<f32>((void*)v0, 0xD40);
        f32 t119 = v156 + v157;
        f32 v158 = At<f32>((void*)v0, 0xD44);
        f32 t120 = t119 - v158;
        f32 t121 = (t120 >= 0.0f) ? v158 : t119;
        At<f32>(self, 0xD00) = t121;
       } else {
        At<u32>(self, 0xCFC) = 0x0;
       }
       m354 = m31;
      }
      break;
     case 1:
      {
       u32 v159 = (u32)At<u8>((void*)v0, 0xD6F);
       if (!(v159 != 0)) {
        f32 v160 = At<f32>(self, 0xD00);
        f32 v161 = At<f32>((void*)v0, 0xD40);
        f32 t122 = v160 + v161;
        f32 v162 = At<f32>((void*)v0, 0xD44);
        f32 t123 = t122 - v162;
        f32 t124 = (t123 >= 0.0f) ? v162 : t122;
        At<f32>(self, 0xD00) = t124;
       }
       m354 = m31;
      }
      break;
     case 3:
      {
       u32 v163 = (u32)At<u8>((void*)v0, 0xD6F);
       u64 m347;
       if (v163 == 0) {
        f32 v164 = At<f32>(self, 0xD00);
        f32 v165 = At<f32>((void*)v0, 0xD44);
        f32 t125 = __builtin_fabsf(v164 - v165);
        f32 v166 = G_71013BEEAC;
        u64 m340;
        if (!(t125 < v166)) {
         self->mUnkCF8 = 0x2;
         Fn_71009C73B8((u8*)self + 0x90, a1, self);
         Pair2 p28 = Fn_71009C7464(self, (u8*)self + 0xCB8, 0.0f);
         u64 r28 = p28.x;
         u64 y28 = p28.y;
         f32 v167 = At<f32>(self, 0xD00);
         At<u32>(self, 0xCFC) = 0x0;
         u64 v168 = self->mUnk30;
         f32 v169 = At<f32>((void*)v168, 0xD40);
         f32 t126 = v167 + v169;
         f32 v170 = At<f32>((void*)v168, 0xD44);
         f32 t127 = t126 - v170;
         f32 t128 = (t127 >= 0.0f) ? v170 : t126;
         At<f32>(self, 0xD00) = t128;
         m340 = y28;
        } else {
         m340 = m31;
        }
        m347 = m340;
       } else {
        self->mUnkCF8 = 0x2;
        Fn_71009C73B8((u8*)self + 0x90, a1, self);
        Pair2 p30 = Fn_71009C7464(self, (u8*)self + 0xCB8, 0.0f);
        u64 r30 = p30.x;
        u64 y30 = p30.y;
        At<u64>(self, 0xCFC) = 0x0;
        m347 = y30;
       }
       m354 = m347;
      }
      break;
     }
     m361 = m354;
    }
    u32 v171 = At<u32>(a4, 0x1C);
    f32 v172 = G_71013BEEAC;
    u32 t129 = (u32)((v171 == 0x2u) ? 0x1u + 1 : 0x1u);
    u64 m380;
    if (t36 < v172) {
     m380 = m361;
    } else {
     u32 t130 = (u32)(m23 | m36);
     u64 m374;
     if (t130 == 0) {
      m374 = m361;
     } else {
      u32 v173 = self->mUnkCF8;
      u32 t131 = (u32)(v173 - 0x1u);
      u64 m368;
      if (t131 > 0x2u) {
       m368 = m361;
      } else {
       Pair2 p31 = Fn_71009E9C40(self, a1, (u64)t129);
       u64 r31 = p31.x;
       u64 y31 = p31.y;
       m368 = y31;
      }
      m374 = m368;
     }
     m380 = m374;
    }
    u32 v174 = self->mUnkCF8;
    if (!(v174 == 0)) {
     goto tail56;
    }
    {
     u32 v175 = (u32)self->mUnkD1C;
     if (!(v175 == 0)) {
      u64 v176 = self->mUnk30;
      u32 v177 = (u32)At<u8>((void*)v176, 0xD6E);
      if (!(v177 != 0)) {
       goto tail56;
      }
     }
     goto tail57;
    }
    tail56:;
    {
     u32 v178 = At<u32>(a4, 0x1C);
     u64 m471;
     if (!(v178 != 0x2u)) {
      m471 = m380;
      goto tail58;
     }
     {
      u32 v179 = self->mUnkD0;
      if ((u32)(v179 + 0x1u) == 0) {
       goto tail59;
      }
      {
       u64 t132 = (u64)((u64)v179 & 0x1FFFFull);
       u64 t133 = (u64)((Stride<16>*)(u64)a1 + t132);
       u64 t134 = (u64)((u8*)t133) + 0x570160ull;
       u64 v180 = At<u64>((void*)t134, 0x0);
       u64 m398;
       if (v180 == 0) {
        goto tail59;
       }
       {
        u32 v181 = At<u32>((void*)v180, 0x18);
        if (v181 != v179) {
         goto tail59;
        }
        u32 v182 = (u32)At<u8>((void*)v180, 0x1C);
        u32 t135 = (u32)(v182 & 0x6u);
        if (t135 != 0x2u) {
         goto tail59;
        }
        u64 v183 = At<u64>((void*)v180, 0x0);
        u64 v184 = At<u64>((void*)v183, 0x10);
        u64 r32 = ((u64 (*)(u64, u64, f32, f32, f32))v184)(v180, m380, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        if ((u32)r32 != 0xC0AF4F1Du) {
         goto tail59;
        }
        u64 v185 = At<u64>((void*)v180, 0x30);
        Pair2 p33 = Fn_FlaggedKeyTable_IsFlagged(v180, (u8*)v185 + 0xA4);
        u64 r33 = p33.x;
        u64 y33 = p33.y;
        u64 m385;
        if ((((u32)r33 >> 0) & 1) != 0) {
         m471 = y33;
         goto tail58;
        } else {
         u64 r34 = ((u64 (*)(u64, void*))Fn_FlaggedKeyTable_IsFlagged)(v180, (u8*)v185 + 0x90);
         u64 v186 = self->mUnk30;
         if ((((u32)r34 >> 0) & 1) == 0) {
          m398 = v186;
          goto tail60;
         } else {
          m385 = v186;
          goto tail64;
         }
        }
        tail64:;
        {
         u32 v187 = (u32)At<u8>((void*)m385, 0xD73);
         if (v187 != 0) {
          goto tail67;
         }
         {
          u32 v188 = self->mUnkD0;
          if ((u32)(v188 + 0x1u) == 0) {
           goto tail67;
          }
          u64 t136 = (u64)((u64)v188 & 0x1FFFFull);
          u64 t137 = (u64)((Stride<16>*)(u64)a1 + t136);
          u64 t138 = (u64)((u8*)t137) + 0x570160ull;
          u64 v189 = At<u64>((void*)t138, 0x0);
          if (v189 == 0) {
           goto tail67;
          }
          u32 v190 = At<u32>((void*)v189, 0x18);
          if (v190 != v188) {
           goto tail67;
          }
          u32 v191 = (u32)At<u8>((void*)v189, 0x1C);
          u32 t139 = (u32)(v191 & 0x6u);
          if (t139 != 0x2u) {
           goto tail67;
          }
          u64 v192 = At<u64>((void*)v189, 0x0);
          u64 v193 = At<u64>((void*)v192, 0x10);
          u64 r35 = ((u64 (*)(u64))v193)(v189);
          if ((u32)r35 != 0xC0AF4F1Du) {
           goto tail67;
          }
          u64 v194 = At<u64>((void*)v189, 0x30);
          u64 r36 = ((u64 (*)(u64, void*))Fn_FlaggedKeyTable_IsFlagged)(v189, (u8*)v194 + 0xA4);
          if ((((u32)r36 >> 0) & 1) == 0) {
           goto tail67;
          }
          Fn_71009E9C40(self, a1, (u64)t129);
          goto tail69;
         }
         tail67:;
         {
          self->mUnkD1D = 0x1;
         }
         tail69:;
        }
        goto tail70;
       }
       tail60:;
       {
        u64 v195 = At<u64>((void*)m398, 0xCD0);
        u64 v196 = (u64)(s32)At<u32>((void*)m398, 0xC30);
        u64 t140 = (u64)&((f32*)(v195))[v196];
        u32 v197 = At<u32>(a3, 0x8C);
        u64 m405;
        if ((s32)(u32)v196 < (s32)0x1u) {
         m405 = v195;
        } else {
         u64 t141 = (u64)(v196 & 0x3FFFFFFFFFFFFFFFull);
         u64 m399;
         u64 l17 = v195;
         u64 l18 = t141;
         for (;;) {
          u64 t142 = (u64)(l18 >> 1);
          u64 t143 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l18 >> 1));
          u64 t144 = (u64)(l18 + t143);
          u64 t145 = (u64)&((f32*)(l17))[t142];
          u32 v198 = At<u32>((void*)t145, 0x0);
          u64 t146 = (u64)((v198 < v197) ? t144 : t142);
          u64 t147 = (u64)((v198 < v197) ? (u64)((u64)t145 + 0x4) : l17);
          if ((s64)t146 > (s64)0x0ull) {
           u64 nl17 = t147;
           u64 nl18 = t146;
           l17 = nl17;
           l18 = nl18;
           continue;
          } else {
           m399 = t147;
           break;
          }
         }
         m405 = m399;
        }
        if (!(t140 == m405)) {
         u32 v199 = At<u32>((void*)m405, 0x0);
         if (!(v199 > v197)) {
          u64 v200 = At<u64>((void*)m398, 0xD18);
          if (!(v200 == 0)) {
           u64 t148 = (u64)(m405 - v195);
           u64 t149 = (u64)((s64)t148 >> 2);
           u64 t150 = (u64)((u8*)v200) + t149;
           u32 v201 = (u32)At<u8>((void*)t150, 0x0);
           if (!(v201 == 0)) {
            u32 v202 = (u32)At<u8>((void*)m398, 0xD73);
            if (v202 == 0) {
             Fn_71009E9C40(self, a1, (u64)t129);
            } else {
             self->mUnkD1D = 0x1;
            }
           }
          }
         }
        }
       }
       tail70:;
       goto tail71;
      }
      tail59:;
      {
       u64 v203 = self->mUnk30;
       u64 v204 = At<u64>((void*)v203, 0xCD0);
       u64 v205 = (u64)(s32)At<u32>((void*)v203, 0xC30);
       u64 t151 = (u64)&((f32*)(v204))[v205];
       u32 v206 = At<u32>(a3, 0x8C);
       u64 m434;
       if ((s32)(u32)v205 < (s32)0x1u) {
        m434 = v204;
       } else {
        u64 t152 = (u64)(v205 & 0x3FFFFFFFFFFFFFFFull);
        u64 m428;
        u64 l19 = v204;
        u64 l20 = t152;
        for (;;) {
         u64 t153 = (u64)(l20 >> 1);
         u64 t154 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l20 >> 1));
         u64 t155 = (u64)(l20 + t154);
         u64 t156 = (u64)&((f32*)(l19))[t153];
         u32 v207 = At<u32>((void*)t156, 0x0);
         u64 t157 = (u64)((v207 < v206) ? t155 : t153);
         u64 t158 = (u64)((v207 < v206) ? (u64)((u64)t156 + 0x4) : l19);
         if ((s64)t157 > (s64)0x0ull) {
          u64 nl19 = t158;
          u64 nl20 = t157;
          l19 = nl19;
          l20 = nl20;
          continue;
         } else {
          m428 = t158;
          break;
         }
        }
        m434 = m428;
       }
       if (!(t151 == m434)) {
        u32 v208 = At<u32>((void*)m434, 0x0);
        if (!(v208 > v206)) {
         u64 v209 = At<u64>((void*)v203, 0xD18);
         if (!(v209 == 0)) {
          u64 t159 = (u64)(m434 - v204);
          u64 t160 = (u64)((s64)t159 >> 2);
          u64 t161 = (u64)((u8*)v209) + t160;
          u32 v210 = (u32)At<u8>((void*)t161, 0x0);
          if (!(v210 == 0)) {
           u32 v211 = (u32)At<u8>((void*)v203, 0xD73);
           if (v211 == 0) {
            Fn_71009E9C40(self, a1, (u64)t129);
           } else {
            self->mUnkD1D = 0x1;
           }
          }
         }
        }
       }
      }
      tail71:;
      goto tail72;
     }
     tail58:;
     {
      u64 v212 = self->mUnk30;
      u32 v213 = (u32)At<u8>((void*)v212, 0xD73);
      if (v213 != 0) {
       goto tail73;
      }
      {
       u32 v214 = self->mUnkD0;
       if ((u32)(v214 + 0x1u) == 0) {
        goto tail73;
       }
       u64 t162 = (u64)((u64)v214 & 0x1FFFFull);
       u64 t163 = (u64)((Stride<16>*)(u64)a1 + t162);
       u64 t164 = (u64)((u8*)t163) + 0x570160ull;
       u64 v215 = At<u64>((void*)t164, 0x0);
       if (v215 == 0) {
        goto tail73;
       }
       u32 v216 = At<u32>((void*)v215, 0x18);
       if (v216 != v214) {
        goto tail73;
       }
       u32 v217 = (u32)At<u8>((void*)v215, 0x1C);
       u32 t165 = (u32)(v217 & 0x6u);
       if (t165 != 0x2u) {
        goto tail73;
       }
       u64 v218 = At<u64>((void*)v215, 0x0);
       u64 v219 = At<u64>((void*)v218, 0x10);
       u64 r40 = ((u64 (*)(u64, u64, f32, f32, f32))v219)(v215, m471, JUNK_S(0), JUNK_S(1), JUNK_S(2));
       if ((u32)r40 != 0xC0AF4F1Du) {
        goto tail73;
       }
       u64 v220 = At<u64>((void*)v215, 0x30);
       u64 r41 = ((u64 (*)(u64, void*))Fn_FlaggedKeyTable_IsFlagged)(v215, (u8*)v220 + 0xA4);
       if ((((u32)r41 >> 0) & 1) == 0) {
        goto tail73;
       }
       Fn_71009E9C40(self, a1, (u64)t129);
       goto tail75;
      }
      tail73:;
      {
       self->mUnkD1D = 0x1;
      }
      tail75:;
     }
     tail72:;
    }
    tail57:;
    u32 v221 = (u32)self->mUnk1C;
    u32 t166 = (u32)(v221 & 0xF8u);
    u32 m498;
    if (t166 != 0xD8u) {
     m498 = 0x0;
    } else {
     u32 v222 = self->mUnkCF8;
     u32 m496;
     if (v222 != 0) {
      m496 = 0x1;
     } else {
      u32 v223 = (u32)self->mUnkD1C;
      u32 m494;
      if (v223 != 0) {
       m494 = 0x1;
      } else {
       u32 v224 = (u32)self->mUnkD1D;
       u32 m492;
       if (v224 != 0) {
        m492 = 0x1;
       } else {
        u32 v225 = (u32)self->mUnkD1E;
        u32 m490;
        if (v225 != 0) {
         m490 = 0x1;
        } else {
         u32 v226 = (u32)self->mUnkD1F;
         u32 t167 = (u32)((v226 != 0x0u) ? 1 : 0);
         m490 = t167;
        }
        m492 = m490;
       }
       m494 = m492;
      }
      m496 = m494;
     }
     m498 = m496;
    }
    u64 v227 = self->mUnk48;
    if (v227 == 0) {
     return v227;
    } else {
     u64 v228 = At<u64>((void*)v227, 0x0);
     u64 v229 = At<u64>((void*)v228, 0x10);
     return ((u64 (*)(u64, void*, u32, u64, f32, f32, f32))v229)(v227, (u8*)self + 0x40, (u64)m498, v229, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    }
   } else {
    return ((u64 (*)(void*, u64, u32))Fn_71009E9C40)(self, a1, 0x1);
   }
  }
 }
}
