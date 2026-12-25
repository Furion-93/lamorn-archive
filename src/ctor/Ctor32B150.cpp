// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001028E0(u64, void*, void*) __asm__("Fn_71001028E0");
u64 Fn_7100154054(void*, void*) __asm__("Fn_7100154054");
u64 Fn_7100734F4C(void*, void*) __asm__("Fn_7100734F4C");
u64 Fn_7100735238(void*, void*) __asm__("Fn_7100735238");
u64 Fn_710073533C(void*, void*) __asm__("Fn_710073533C");
u64 Fn_7100ACDD94(void*, void*) __asm__("Fn_7100ACDD94");
u64 Fn_7100B134E0(void*, void*) __asm__("Fn_7100B134E0");
u64 Fn_7100B47CC0(void*, void*) __asm__("Fn_7100B47CC0");
u64 Fn_7100EF5C34(void*, u64, u64) __asm__("Fn_7100EF5C34");
u64 Fn_7101017FDC(void*, void*) __asm__("Fn_7101017FDC");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj32B150 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
};

u64 Fn_710032B150(Obj32B150* self, u8* a1, u8* a2, u32 a3) __asm__("Fn_710032B150");

// 0x710032B150
u64 Fn_710032B150(Obj32B150* self, u8* a1, u8* a2, u32 a3) {
 alignas(16) u8 frame[0x10];
 u64 v0 = At<u64>(a1, 0xD0);
 u64 v1 = (u64)(s32)At<u32>(a1, 0xC8);
 u64 m2;
 u64 m6;
 if ((u32)v1 == 0) {
  m2 = v0;
  goto tail0;
 }
 {
  u64 t0 = (u64)(v1 << 2);
  u64 l0 = v0;
  u64 l1 = t0;
  for (;;) {
   u32 v2 = At<u32>((void*)l0, 0x0);
   if (v2 == 0x862D63F4u) {
    m2 = l0;
    goto tail0;
   } else {
    u64 t1 = (u64)(l1 - 0x4ull);
    if (l1 != 0x4ull) {
     u64 nl0 = (u64)((u64)l0 + 0x4);
     u64 nl1 = t1;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     break;
    }
   }
  }
  m6 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t2 = (u64)&((f32*)(v0))[v1];
  u64 m3;
  if (m2 != t2) {
   u64 v3 = At<u64>(a1, 0xB0);
   u64 t3 = (u64)(m2 - v0);
   u64 t4 = (u64)(v3 + t3);
   m3 = t4;
  } else {
   m3 = (u64)(u64)G_71013CE3C0;
  }
  m6 = m3;
 }
 tail1:;
 u32 v4 = At<u32>((void*)m6, 0x0);
 if ((u32)(v4 + 0x1u) != 0) {
  u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
  u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
  u64 t7 = (u64)((u8*)t6) + 0x570160ull;
  u64 v5 = At<u64>((void*)t7, 0x0);
  if (v5 == 0) {
   goto tail2;
  } else {
   u32 v6 = At<u32>((void*)v5, 0x18);
   if (v6 != v4) {
    goto tail2;
   } else {
    u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
    u32 t8 = (u32)(v7 & 0x6u);
    if (t8 != 0x2u) {
     goto tail2;
    } else {
     u64 v8 = At<u64>((void*)v5, 0x0);
     u64 v9 = At<u64>((void*)v8, 0x18);
     u64 r0 = ((u64 (*)(u64))v9)(v5);
     if ((u32)r0 != 0x862D63F4u) {
      goto tail2;
     } else {
      u64 v10 = At<u64>((void*)v5, 0x0);
      u64 v11 = At<u64>((void*)v10, 0x18);
      u64 r1 = ((u64 (*)(u64))v11)(v5);
      u64 m24;
      u64 m25;
      f32 m18;
      if ((u32)r1 != 0x862D63F4u) {
       goto tail2;
      } else {
       u64 v12 = At<u64>((void*)v5, 0x0);
       u64 v13 = At<u64>((void*)v12, 0x68);
       f32 r2 = ((f32 (*)(u64))v13)(v5);
       u64 v14 = (u64)(s32)At<u32>(a2, 0x8);
       u64 v15 = At<u64>(a2, 0x10);
       u64 t9 = (u64)&((u64*)(v15))[v14];
       u64 m17;
       if ((s32)(u32)v14 < (s32)0x1u) {
        m17 = v15;
       } else {
        u64 t10 = (u64)(v14 & 0x1FFFFFFFFFFFFFFFull);
        u64 m15;
        u64 l2 = t10;
        u64 l3 = v15;
        for (;;) {
         u64 t11 = (u64)(l2 >> 1);
         u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
         u64 t13 = (u64)(l2 + t12);
         u64 t14 = (u64)&((u64*)(l3))[t11];
         u32 v16 = At<u32>((void*)t14, 0x0);
         u64 t15 = (u64)((v16 < (u32)a3) ? t13 : t11);
         u64 t16 = (u64)((v16 < (u32)a3) ? (u64)((u64)t14 + 0x8) : l3);
         if ((s64)t15 > (s64)0x0ull) {
          u64 nl2 = t15;
          u64 nl3 = t16;
          l2 = nl2;
          l3 = nl3;
          continue;
         } else {
          m15 = t16;
          break;
         }
        }
        m17 = m15;
       }
       m24 = m17;
       m25 = t9;
       m18 = r2;
       goto tail7;
      }
      tail7:;
      {
       u64 m37;
       if (m24 == m25) {
        goto tail9;
       }
       {
        u32 v17 = At<u32>((void*)m24, 0x0);
        if (!(v17 <= (u32)a3)) {
         goto tail9;
        }
        At<f32>((void*)m24, 0x4) = m18;
        m37 = (u64)((u64)a2 + 0x8);
        goto tail10;
       }
       tail9:;
       {
        u32 v18 = (u32)At<u8>(a2, 0x28);
        u64 m31;
        if (v18 != 0) {
         m31 = (u64)((u64)a2 + 0x8);
        } else {
         At<u32>(frame, 0x8) = (u32)a3;
         At<f32>(frame, 0xC) = m18;
         u64 r3 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
         m31 = r3;
        }
        m37 = m31;
       }
       tail10:;
       return m37;
      }
     }
    }
   }
  }
 } else {
  goto tail2;
 }
 tail2:;
 {
  u64 v19 = At<u64>(a1, 0xD0);
  u64 v20 = (u64)(s32)At<u32>(a1, 0xC8);
  u64 m47;
  u64 m51;
  if ((u32)v20 == 0) {
   m47 = v19;
   goto tail12;
  }
  {
   u64 t17 = (u64)(v20 << 2);
   u64 l4 = v19;
   u64 l5 = t17;
   for (;;) {
    u32 v21 = At<u32>((void*)l4, 0x0);
    if (v21 == 0xA7DB53C1u) {
     m47 = l4;
     goto tail12;
    } else {
     u64 t18 = (u64)(l5 - 0x4ull);
     if (l5 != 0x4ull) {
      u64 nl4 = (u64)((u64)l4 + 0x4);
      u64 nl5 = t18;
      l4 = nl4;
      l5 = nl5;
      continue;
     } else {
      break;
     }
    }
   }
   m51 = (u64)(u64)G_71013CE3C0;
   goto tail13;
  }
  tail12:;
  {
   u64 t19 = (u64)&((f32*)(v19))[v20];
   u64 m48;
   if (m47 != t19) {
    u64 v22 = At<u64>(a1, 0xB0);
    u64 t20 = (u64)(m47 - v19);
    u64 t21 = (u64)(v22 + t20);
    m48 = t21;
   } else {
    m48 = (u64)(u64)G_71013CE3C0;
   }
   m51 = m48;
  }
  tail13:;
  u32 v23 = At<u32>((void*)m51, 0x0);
  if ((u32)(v23 + 0x1u) == 0) {
   goto tail14;
  } else {
   u64 t22 = (u64)((u64)v23 & 0x1FFFFull);
   u64 t23 = (u64)((u64)(u64)self + (t22 << 4));
   u64 t24 = (u64)((u8*)t23) + 0x570160ull;
   u64 v24 = At<u64>((void*)t24, 0x0);
   if (v24 == 0) {
    goto tail14;
   } else {
    u32 v25 = At<u32>((void*)v24, 0x18);
    if (v25 != v23) {
     goto tail14;
    } else {
     u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
     u32 t25 = (u32)(v26 & 0x6u);
     if (t25 != 0x2u) {
      goto tail14;
     } else {
      u64 v27 = At<u64>((void*)v24, 0x0);
      u64 v28 = At<u64>((void*)v27, 0x10);
      u64 r4 = ((u64 (*)(u64))v28)(v24);
      if ((u32)r4 != 0xA7DB53C1u) {
       goto tail14;
      } else {
       u64 v29 = At<u64>((void*)v24, 0x0);
       u64 v30 = At<u64>((void*)v29, 0x10);
       u64 r5 = ((u64 (*)(u64))v30)(v24);
       u64 m65;
       u64 m66;
       f32 m63;
       if ((u32)r5 != 0xA7DB53C1u) {
        goto tail14;
       } else {
        f32 v31 = At<f32>((void*)v24, 0x50);
        u64 v32 = (u64)(s32)At<u32>(a2, 0x8);
        u64 v33 = At<u64>(a2, 0x10);
        u64 t26 = (u64)&((u64*)(v33))[v32];
        u64 m62;
        if ((s32)(u32)v32 < (s32)0x1u) {
         m62 = v33;
        } else {
         u64 t27 = (u64)(v32 & 0x1FFFFFFFFFFFFFFFull);
         u64 m60;
         u64 l6 = t27;
         u64 l7 = v33;
         for (;;) {
          u64 t28 = (u64)(l6 >> 1);
          u64 t29 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
          u64 t30 = (u64)(l6 + t29);
          u64 t31 = (u64)&((u64*)(l7))[t28];
          u32 v34 = At<u32>((void*)t31, 0x0);
          u64 t32 = (u64)((v34 < (u32)a3) ? t30 : t28);
          u64 t33 = (u64)((v34 < (u32)a3) ? (u64)((u64)t31 + 0x8) : l7);
          if ((s64)t32 > (s64)0x0ull) {
           u64 nl6 = t32;
           u64 nl7 = t33;
           l6 = nl6;
           l7 = nl7;
           continue;
          } else {
           m60 = t33;
           break;
          }
         }
         m62 = m60;
        }
        f32 t34 = (f32)__builtin_bit_cast(s32, v31);
        m65 = m62;
        m66 = t26;
        m63 = t34;
        goto tail19;
       }
       tail19:;
       {
        u64 m78;
        if (m65 == m66) {
         goto tail21;
        }
        {
         u32 v35 = At<u32>((void*)m65, 0x0);
         if (!(v35 <= (u32)a3)) {
          goto tail21;
         }
         At<f32>((void*)m65, 0x4) = m63;
         m78 = (u64)((u64)a2 + 0x8);
         goto tail22;
        }
        tail21:;
        {
         u32 v36 = (u32)At<u8>(a2, 0x28);
         u64 m72;
         if (v36 != 0) {
          m72 = (u64)((u64)a2 + 0x8);
         } else {
          At<u32>(frame, 0x8) = (u32)a3;
          At<f32>(frame, 0xC) = m63;
          u64 r6 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
          m72 = r6;
         }
         m78 = m72;
        }
        tail22:;
        return m78;
       }
      }
     }
    }
   }
  }
  tail14:;
  {
   u64 v37 = At<u64>(a1, 0xD0);
   u64 v38 = (u64)(s32)At<u32>(a1, 0xC8);
   u64 m88;
   u64 m92;
   if ((u32)v38 == 0) {
    m88 = v37;
    goto tail24;
   }
   {
    u64 t35 = (u64)(v38 << 2);
    u64 l8 = v37;
    u64 l9 = t35;
    for (;;) {
     u32 v39 = At<u32>((void*)l8, 0x0);
     if (v39 == 0xF442A668u) {
      m88 = l8;
      goto tail24;
     } else {
      u64 t36 = (u64)(l9 - 0x4ull);
      if (l9 != 0x4ull) {
       u64 nl8 = (u64)((u64)l8 + 0x4);
       u64 nl9 = t36;
       l8 = nl8;
       l9 = nl9;
       continue;
      } else {
       break;
      }
     }
    }
    m92 = (u64)(u64)G_71013CE3C0;
    goto tail25;
   }
   tail24:;
   {
    u64 t37 = (u64)&((f32*)(v37))[v38];
    u64 m89;
    if (m88 != t37) {
     u64 v40 = At<u64>(a1, 0xB0);
     u64 t38 = (u64)(m88 - v37);
     u64 t39 = (u64)(v40 + t38);
     m89 = t39;
    } else {
     m89 = (u64)(u64)G_71013CE3C0;
    }
    m92 = m89;
   }
   tail25:;
   u32 v41 = At<u32>((void*)m92, 0x0);
   if ((u32)(v41 + 0x1u) != 0) {
    u64 t40 = (u64)((u64)v41 & 0x1FFFFull);
    u64 t41 = (u64)((u64)(u64)self + (t40 << 4));
    u64 t42 = (u64)((u8*)t41) + 0x570160ull;
    u64 v42 = At<u64>((void*)t42, 0x0);
    if (v42 == 0) {
     goto tail26;
    } else {
     u32 v43 = At<u32>((void*)v42, 0x18);
     if (v43 != v41) {
      goto tail26;
     } else {
      u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
      u32 t43 = (u32)(v44 & 0x6u);
      if (t43 != 0x2u) {
       goto tail26;
      } else {
       u64 v45 = At<u64>((void*)v42, 0x0);
       u64 v46 = At<u64>((void*)v45, 0x10);
       u64 r7 = ((u64 (*)(u64))v46)(v42);
       if ((u32)r7 != 0xF442A668u) {
        goto tail26;
       } else {
        u64 v47 = At<u64>((void*)v42, 0x0);
        u64 v48 = At<u64>((void*)v47, 0x10);
        u64 r8 = ((u64 (*)(u64))v48)(v42);
        u64 m105;
        u64 m106;
        if ((u32)r8 != 0xF442A668u) {
         goto tail26;
        } else {
         u64 v49 = (u64)(s32)At<u32>(a2, 0x8);
         u64 v50 = At<u64>(a2, 0x10);
         u64 t44 = (u64)&((u64*)(v50))[v49];
         u64 m103;
         if ((s32)(u32)v49 < (s32)0x1u) {
          m103 = v50;
         } else {
          u64 t45 = (u64)(v49 & 0x1FFFFFFFFFFFFFFFull);
          u64 m101;
          u64 l10 = t45;
          u64 l11 = v50;
          for (;;) {
           u64 t46 = (u64)(l10 >> 1);
           u64 t47 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
           u64 t48 = (u64)(l10 + t47);
           u64 t49 = (u64)&((u64*)(l11))[t46];
           u32 v51 = At<u32>((void*)t49, 0x0);
           u64 t50 = (u64)((v51 < (u32)a3) ? t48 : t46);
           u64 t51 = (u64)((v51 < (u32)a3) ? (u64)((u64)t49 + 0x8) : l11);
           if ((s64)t50 > (s64)0x0ull) {
            u64 nl10 = t50;
            u64 nl11 = t51;
            l10 = nl10;
            l11 = nl11;
            continue;
           } else {
            m101 = t51;
            break;
           }
          }
          m103 = m101;
         }
         m105 = m103;
         m106 = t44;
         goto tail31;
        }
        tail31:;
        {
         f32 v52 = At<f32>((void*)v42, 0x38);
         u64 m118;
         if (m105 == m106) {
          goto tail33;
         }
         {
          u32 v53 = At<u32>((void*)m105, 0x0);
          if (!(v53 <= (u32)a3)) {
           goto tail33;
          }
          At<f32>((void*)m105, 0x4) = v52;
          m118 = (u64)((u64)a2 + 0x8);
          goto tail34;
         }
         tail33:;
         {
          u32 v54 = (u32)At<u8>(a2, 0x28);
          u64 m112;
          if (v54 != 0) {
           m112 = (u64)((u64)a2 + 0x8);
          } else {
           At<u32>(frame, 0x8) = (u32)a3;
           At<f32>(frame, 0xC) = v52;
           u64 r9 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
           m112 = r9;
          }
          m118 = m112;
         }
         tail34:;
         return m118;
        }
       }
      }
     }
    }
   } else {
    goto tail26;
   }
   tail26:;
   {
    u64 v55 = At<u64>(a1, 0xD0);
    u64 v56 = (u64)(s32)At<u32>(a1, 0xC8);
    u64 m129;
    u64 m133;
    if ((u32)v56 == 0) {
     m129 = v55;
     goto tail36;
    }
    {
     u64 t52 = (u64)(v56 << 2);
     u64 l12 = v55;
     u64 l13 = t52;
     for (;;) {
      u32 v57 = At<u32>((void*)l12, 0x0);
      if (v57 == 0xF34EDD1Fu) {
       m129 = l12;
       goto tail36;
      } else {
       u64 t53 = (u64)(l13 - 0x4ull);
       if (l13 != 0x4ull) {
        u64 nl12 = (u64)((u64)l12 + 0x4);
        u64 nl13 = t53;
        l12 = nl12;
        l13 = nl13;
        continue;
       } else {
        break;
       }
      }
     }
     m133 = (u64)(u64)G_71013CE3C0;
     goto tail37;
    }
    tail36:;
    {
     u64 t54 = (u64)&((f32*)(v55))[v56];
     u64 m130;
     if (m129 != t54) {
      u64 v58 = At<u64>(a1, 0xB0);
      u64 t55 = (u64)(m129 - v55);
      u64 t56 = (u64)(v58 + t55);
      m130 = t56;
     } else {
      m130 = (u64)(u64)G_71013CE3C0;
     }
     m133 = m130;
    }
    tail37:;
    u32 v59 = At<u32>((void*)m133, 0x0);
    if ((u32)(v59 + 0x1u) != 0) {
     u64 t57 = (u64)((u64)v59 & 0x1FFFFull);
     u64 t58 = (u64)((u64)(u64)self + (t57 << 4));
     u64 t59 = (u64)((u8*)t58) + 0x570160ull;
     u64 v60 = At<u64>((void*)t59, 0x0);
     if (v60 == 0) {
      goto tail38;
     } else {
      u32 v61 = At<u32>((void*)v60, 0x18);
      if (v61 != v59) {
       goto tail38;
      } else {
       u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
       u32 t60 = (u32)(v62 & 0x6u);
       if (t60 != 0x2u) {
        goto tail38;
       } else {
        u64 v63 = At<u64>((void*)v60, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x10);
        u64 r10 = ((u64 (*)(u64))v64)(v60);
        if ((u32)r10 != 0xF34EDD1Fu) {
         goto tail38;
        } else {
         u64 v65 = At<u64>((void*)v60, 0x0);
         u64 v66 = At<u64>((void*)v65, 0x10);
         u64 r11 = ((u64 (*)(u64))v66)(v60);
         u64 m178;
         u64 m179;
         f32 m174;
         if ((u32)r11 != 0xF34EDD1Fu) {
          goto tail38;
         } else {
          u64 v67 = At<u64>((void*)v60, 0x30);
          u32 v68 = At<u32>((void*)v67, 0x8);
          f32 m160;
          if (v68 == 0x1344B4AAu) {
           m160 = 0.0f;
          } else {
           u64 v69 = self->mUnk10;
           u64 v70 = At<u64>((void*)v69, 0x8);
           u64 t61 = (u64)((u8*)v70) + 0x7F5F0ull;
           u64 v71 = At<u64>((void*)t61, 0x0);
           u64 v72 = At<u64>((void*)v71, 0x50);
           u64 v73 = (u64)(s32)At<u32>((void*)v71, 0x48);
           u64 t62 = (u64)(v72 + (u64)(s64)(s32)(u32)v73 * (u64)(s64)(s32)0x14u);
           u64 m144;
           if ((s32)(u32)v73 < (s32)0x1u) {
            m144 = v72;
           } else {
            u64 t63 = (u64)&((f32*)(v73))[v73];
            u64 t64 = (u64)(t63 << 2);
            u64 t65 = (u64)(((unsigned __int128)(u64)t64 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t66 = (u64)(t65 >> 4);
            u64 m138;
            u64 l14 = v72;
            u64 l15 = t66;
            for (;;) {
             u64 t67 = (u64)(l15 >> 1);
             u64 t68 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
             u64 t69 = (u64)(l15 + t68);
             u64 t70 = (u64)(l14 + t67 * 0x14ull);
             u32 v74 = At<u32>((void*)t70, 0x0);
             u64 t71 = (u64)((v74 < v68) ? t69 : t67);
             u64 t72 = (u64)((v74 < v68) ? (u64)((u64)t70 + 0x14) : l14);
             if ((s64)t71 > (s64)0x0ull) {
              u64 nl14 = t72;
              u64 nl15 = t71;
              l14 = nl14;
              l15 = nl15;
              continue;
             } else {
              m138 = t72;
              break;
             }
            }
            m144 = m138;
           }
           f32 m154;
           if (t62 == m144) {
            m154 = 0.5f;
           } else {
            u32 v75 = At<u32>((void*)m144, 0x0);
            f32 m149;
            if (v68 >= v75) {
             u64 v76 = At<u64>((void*)v71, 0x60);
             f32 m145;
             if (v76 == 0) {
              m145 = 0.5f;
             } else {
              u64 t73 = (u64)(m144 - v72);
              u64 t74 = (u64)((s64)t73 >> 2);
              u64 t75 = (u64)(t74 * 0x3333333333333338ull);
              u64 t76 = (u64)((u8*)v76) + t75;
              f32 v77 = At<f32>((void*)t76, 0x0);
              f32 t77 = v77 + 0.5f;
              m145 = t77;
             }
             m149 = m145;
            } else {
             m149 = 0.5f;
            }
            m154 = m149;
           }
           f32 t78 = __builtin_floorf(m154);
           f32 t79 = __builtin_bit_cast(f32, (u32)(t78 != t78 ? 0 : t78 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t78 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t78));
           f32 t80 = (f32)__builtin_bit_cast(s32, t79);
           m160 = t80;
          }
          u64 v78 = (u64)(s32)At<u32>(a2, 0x8);
          u64 v79 = At<u64>(a2, 0x10);
          u64 t81 = (u64)&((u64*)(v79))[v78];
          u64 m173;
          if ((s32)(u32)v78 < (s32)0x1u) {
           m173 = v79;
          } else {
           u64 t82 = (u64)(v78 & 0x1FFFFFFFFFFFFFFFull);
           u64 m171;
           u64 l16 = t82;
           u64 l17 = v79;
           for (;;) {
            u64 t83 = (u64)(l16 >> 1);
            u64 t84 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
            u64 t85 = (u64)(l16 + t84);
            u64 t86 = (u64)&((u64*)(l17))[t83];
            u32 v80 = At<u32>((void*)t86, 0x0);
            u64 t87 = (u64)((v80 < (u32)a3) ? t85 : t83);
            u64 t88 = (u64)((v80 < (u32)a3) ? (u64)((u64)t86 + 0x8) : l17);
            if ((s64)t87 > (s64)0x0ull) {
             u64 nl16 = t87;
             u64 nl17 = t88;
             l16 = nl16;
             l17 = nl17;
             continue;
            } else {
             m171 = t88;
             break;
            }
           }
           m173 = m171;
          }
          m178 = m173;
          m179 = t81;
          m174 = m160;
          goto tail43;
         }
         tail43:;
         {
          u64 m191;
          if (m178 == m179) {
           goto tail45;
          }
          {
           u32 v81 = At<u32>((void*)m178, 0x0);
           if (!(v81 <= (u32)a3)) {
            goto tail45;
           }
           At<f32>((void*)m178, 0x4) = m174;
           m191 = (u64)((u64)a2 + 0x8);
           goto tail46;
          }
          tail45:;
          {
           u32 v82 = (u32)At<u8>(a2, 0x28);
           u64 m185;
           if (v82 != 0) {
            m185 = (u64)((u64)a2 + 0x8);
           } else {
            At<u32>(frame, 0x8) = (u32)a3;
            At<f32>(frame, 0xC) = m174;
            u64 r12 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
            m185 = r12;
           }
           m191 = m185;
          }
          tail46:;
          return m191;
         }
        }
       }
      }
     }
    } else {
     goto tail38;
    }
    tail38:;
    {
     u64 v83 = At<u64>(a1, 0xD0);
     u64 v84 = (u64)(s32)At<u32>(a1, 0xC8);
     u64 m202;
     u64 m206;
     if ((u32)v84 == 0) {
      m202 = v83;
      goto tail48;
     }
     {
      u64 t89 = (u64)(v84 << 2);
      u64 l18 = v83;
      u64 l19 = t89;
      for (;;) {
       u32 v85 = At<u32>((void*)l18, 0x0);
       if (v85 == 0x91E6BDC4u) {
        m202 = l18;
        goto tail48;
       } else {
        u64 t90 = (u64)(l19 - 0x4ull);
        if (l19 != 0x4ull) {
         u64 nl18 = (u64)((u64)l18 + 0x4);
         u64 nl19 = t90;
         l18 = nl18;
         l19 = nl19;
         continue;
        } else {
         break;
        }
       }
      }
      m206 = (u64)(u64)G_71013CE3C0;
      goto tail49;
     }
     tail48:;
     {
      u64 t91 = (u64)&((f32*)(v83))[v84];
      u64 m203;
      if (m202 != t91) {
       u64 v86 = At<u64>(a1, 0xB0);
       u64 t92 = (u64)(m202 - v83);
       u64 t93 = (u64)(v86 + t92);
       m203 = t93;
      } else {
       m203 = (u64)(u64)G_71013CE3C0;
      }
      m206 = m203;
     }
     tail49:;
     u32 v87 = At<u32>((void*)m206, 0x0);
     if ((u32)(v87 + 0x1u) == 0) {
      goto tail50;
     } else {
      u64 t94 = (u64)((u64)v87 & 0x1FFFFull);
      u64 t95 = (u64)((u64)(u64)self + (t94 << 4));
      u64 t96 = (u64)((u8*)t95) + 0x570160ull;
      u64 v88 = At<u64>((void*)t96, 0x0);
      if (v88 == 0) {
       goto tail50;
      } else {
       u32 v89 = At<u32>((void*)v88, 0x18);
       if (v89 != v87) {
        goto tail50;
       } else {
        u32 v90 = (u32)At<u8>((void*)v88, 0x1C);
        u32 t97 = (u32)(v90 & 0x6u);
        if (t97 != 0x2u) {
         goto tail50;
        } else {
         u64 v91 = At<u64>((void*)v88, 0x0);
         u64 v92 = At<u64>((void*)v91, 0x10);
         u64 r13 = ((u64 (*)(u64))v92)(v88);
         if ((u32)r13 != 0x91E6BDC4u) {
          goto tail50;
         } else {
          u64 v93 = At<u64>((void*)v88, 0x0);
          u64 v94 = At<u64>((void*)v93, 0x10);
          u64 r14 = ((u64 (*)(u64))v94)(v88);
          u64 m224;
          u64 m225;
          f32 m218;
          if ((u32)r14 != 0x91E6BDC4u) {
           goto tail50;
          } else {
           u64 v95 = At<u64>((void*)v88, 0x88);
           u64 v96 = At<u64>((void*)v95, 0x0);
           u64 v97 = At<u64>((void*)v96, 0x78);
           f32 r15 = ((f32 (*)(u64, void*))v97)(v95, self);
           u64 v98 = (u64)(s32)At<u32>(a2, 0x8);
           u64 v99 = At<u64>(a2, 0x10);
           u64 t98 = (u64)&((u64*)(v99))[v98];
           u64 m217;
           if ((s32)(u32)v98 < (s32)0x1u) {
            m217 = v99;
           } else {
            u64 t99 = (u64)(v98 & 0x1FFFFFFFFFFFFFFFull);
            u64 m215;
            u64 l20 = t99;
            u64 l21 = v99;
            for (;;) {
             u64 t100 = (u64)(l20 >> 1);
             u64 t101 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l20 >> 1));
             u64 t102 = (u64)(l20 + t101);
             u64 t103 = (u64)&((u64*)(l21))[t100];
             u32 v100 = At<u32>((void*)t103, 0x0);
             u64 t104 = (u64)((v100 < (u32)a3) ? t102 : t100);
             u64 t105 = (u64)((v100 < (u32)a3) ? (u64)((u64)t103 + 0x8) : l21);
             if ((s64)t104 > (s64)0x0ull) {
              u64 nl20 = t104;
              u64 nl21 = t105;
              l20 = nl20;
              l21 = nl21;
              continue;
             } else {
              m215 = t105;
              break;
             }
            }
            m217 = m215;
           }
           m224 = m217;
           m225 = t98;
           m218 = r15;
           goto tail55;
          }
          tail55:;
          {
           u64 m237;
           if (m224 == m225) {
            goto tail57;
           }
           {
            u32 v101 = At<u32>((void*)m224, 0x0);
            if (!(v101 <= (u32)a3)) {
             goto tail57;
            }
            At<f32>((void*)m224, 0x4) = m218;
            m237 = (u64)((u64)a2 + 0x8);
            goto tail58;
           }
           tail57:;
           {
            u32 v102 = (u32)At<u8>(a2, 0x28);
            u64 m231;
            if (v102 != 0) {
             m231 = (u64)((u64)a2 + 0x8);
            } else {
             At<u32>(frame, 0x8) = (u32)a3;
             At<f32>(frame, 0xC) = m218;
             u64 r16 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
             m231 = r16;
            }
            m237 = m231;
           }
           tail58:;
           return m237;
          }
         }
        }
       }
      }
     }
     tail50:;
     {
      u64 v103 = At<u64>(a1, 0xD0);
      u64 v104 = (u64)(s32)At<u32>(a1, 0xC8);
      u64 m247;
      u64 m251;
      if ((u32)v104 == 0) {
       m247 = v103;
       goto tail60;
      }
      {
       u64 t106 = (u64)(v104 << 2);
       u64 l22 = v103;
       u64 l23 = t106;
       for (;;) {
        u32 v105 = At<u32>((void*)l22, 0x0);
        if (v105 == 0x25D40AC3u) {
         m247 = l22;
         goto tail60;
        } else {
         u64 t107 = (u64)(l23 - 0x4ull);
         if (l23 != 0x4ull) {
          u64 nl22 = (u64)((u64)l22 + 0x4);
          u64 nl23 = t107;
          l22 = nl22;
          l23 = nl23;
          continue;
         } else {
          break;
         }
        }
       }
       m251 = (u64)(u64)G_71013CE3C0;
       goto tail61;
      }
      tail60:;
      {
       u64 t108 = (u64)&((f32*)(v103))[v104];
       u64 m248;
       if (m247 != t108) {
        u64 v106 = At<u64>(a1, 0xB0);
        u64 t109 = (u64)(m247 - v103);
        u64 t110 = (u64)(v106 + t109);
        m248 = t110;
       } else {
        m248 = (u64)(u64)G_71013CE3C0;
       }
       m251 = m248;
      }
      tail61:;
      u32 v107 = At<u32>((void*)m251, 0x0);
      if ((u32)(v107 + 0x1u) == 0) {
       goto tail62;
      } else {
       u64 t111 = (u64)((u64)v107 & 0x1FFFFull);
       u64 t112 = (u64)((u64)(u64)self + (t111 << 4));
       u64 t113 = (u64)((u8*)t112) + 0x570160ull;
       u64 v108 = At<u64>((void*)t113, 0x0);
       if (v108 == 0) {
        goto tail62;
       } else {
        u32 v109 = At<u32>((void*)v108, 0x18);
        if (v109 != v107) {
         goto tail62;
        } else {
         u32 v110 = (u32)At<u8>((void*)v108, 0x1C);
         u32 t114 = (u32)(v110 & 0x6u);
         if (t114 != 0x2u) {
          goto tail62;
         } else {
          u64 v111 = At<u64>((void*)v108, 0x0);
          u64 v112 = At<u64>((void*)v111, 0x10);
          u64 r17 = ((u64 (*)(u64))v112)(v108);
          if ((u32)r17 != 0xCC8F9FF2u) {
           goto tail62;
          } else {
           u64 v113 = At<u64>((void*)v108, 0x0);
           u64 v114 = At<u64>((void*)v113, 0x10);
           u64 r18 = ((u64 (*)(u64))v114)(v108);
           u64 m291;
           u64 m292;
           f32 m284;
           if ((u32)r18 != 0xCC8F9FF2u) {
            goto tail62;
           } else {
            u64 v115 = At<u64>((void*)v108, 0x30);
            f32 v116 = At<f32>((void*)v108, 0x88);
            f32 r19 = Fn_EvaluateCurveRaw((u8*)v115 + 0x8, 0x0, v116, JUNK_S(1), JUNK_S(2));
            u32 v117 = (u32)(s8)At<u8>((void*)v115, 0x32);
            f32 m271;
            if (v117 == 0x1u) {
             f32 v118 = At<f32>((void*)v115, 0x28);
             f32 v119 = At<f32>((void*)v115, 0x2C);
             f32 t115 = v118 - r19;
             f32 t116 = (t115 >= 0.0f) ? v118 : r19;
             f32 t117 = t116 - v119;
             f32 t118 = (t117 >= 0.0f) ? v119 : t116;
             m271 = t118;
            } else {
             f32 m266;
             if (v117 == 0x2u) {
              f32 v120 = At<f32>((void*)v115, 0x28);
              f32 v121 = At<f32>((void*)v115, 0x2C);
              f32 t119 = v121 - v120;
              f32 m262;
              if (!(t119 > 0.0f)) {
               m262 = v120;
              } else {
               f32 t120 = v121 + 1.1920928955078125e-07f;
               f32 m258;
               if (r19 > t120) {
                f32 t121 = r19 - v121;
                f32 t122 = t121 / t119;
                u32 t123 = (u32)(t122 != t122 ? 0 : t122 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t122 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t122);
                u32 t124 = (u32)(t123 + 0x1u);
                f32 t125 = (f32)(s32)t124;
                f32 t126 = __builtin_elementwise_fma(-(t119), t125, r19);
                m258 = t126;
               } else {
                f32 t127 = v120 + -1.1920928955078125e-07f;
                f32 m255;
                if (!(r19 < t127)) {
                 m255 = r19;
                } else {
                 f32 t128 = r19 - v120;
                 f32 t129 = t128 / t119;
                 u32 t130 = (u32)(t129 != t129 ? 0 : t129 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t129 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t129);
                 u32 t131 = (u32)(((s32)(t130 - 0x0u) < 0) ? -t130 : t130);
                 u32 t132 = (u32)(t131 + 0x1u);
                 f32 t133 = (f32)(s32)t132;
                 f32 t134 = __builtin_elementwise_fma(t119, t133, r19);
                 m255 = t134;
                }
                m258 = m255;
               }
               m262 = m258;
              }
              m266 = m262;
             } else {
              m266 = r19;
             }
             m271 = m266;
            }
            u64 v122 = (u64)(s32)At<u32>(a2, 0x8);
            u64 v123 = At<u64>(a2, 0x10);
            u64 t135 = (u64)&((u64*)(v123))[v122];
            u64 m283;
            if ((s32)(u32)v122 < (s32)0x1u) {
             m283 = v123;
            } else {
             u64 t136 = (u64)(v122 & 0x1FFFFFFFFFFFFFFFull);
             u64 m281;
             u64 l24 = t136;
             u64 l25 = v123;
             for (;;) {
              u64 t137 = (u64)(l24 >> 1);
              u64 t138 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l24 >> 1));
              u64 t139 = (u64)(l24 + t138);
              u64 t140 = (u64)&((u64*)(l25))[t137];
              u32 v124 = At<u32>((void*)t140, 0x0);
              u64 t141 = (u64)((v124 < (u32)a3) ? t139 : t137);
              u64 t142 = (u64)((v124 < (u32)a3) ? (u64)((u64)t140 + 0x8) : l25);
              if ((s64)t141 > (s64)0x0ull) {
               u64 nl24 = t141;
               u64 nl25 = t142;
               l24 = nl24;
               l25 = nl25;
               continue;
              } else {
               m281 = t142;
               break;
              }
             }
             m283 = m281;
            }
            m291 = m283;
            m292 = t135;
            m284 = m271;
            goto tail67;
           }
           tail67:;
           {
            u64 m304;
            if (m291 == m292) {
             goto tail69;
            }
            {
             u32 v125 = At<u32>((void*)m291, 0x0);
             if (!(v125 <= (u32)a3)) {
              goto tail69;
             }
             At<f32>((void*)m291, 0x4) = m284;
             m304 = (u64)((u64)a2 + 0x8);
             goto tail70;
            }
            tail69:;
            {
             u32 v126 = (u32)At<u8>(a2, 0x28);
             u64 m298;
             if (v126 != 0) {
              m298 = (u64)((u64)a2 + 0x8);
             } else {
              At<u32>(frame, 0x8) = (u32)a3;
              At<f32>(frame, 0xC) = m284;
              u64 r20 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
              m298 = r20;
             }
             m304 = m298;
            }
            tail70:;
            return m304;
           }
          }
         }
        }
       }
      }
      tail62:;
      {
       u64 v127 = At<u64>(a1, 0xD0);
       u64 v128 = (u64)(s32)At<u32>(a1, 0xC8);
       u64 m311;
       u64 m315;
       if ((u32)v128 == 0) {
        m311 = v127;
        goto tail72;
       }
       {
        u64 t143 = (u64)(v128 << 2);
        u64 l26 = v127;
        u64 l27 = t143;
        for (;;) {
         u32 v129 = At<u32>((void*)l26, 0x0);
         if (v129 == 0x4C183EBBu) {
          m311 = l26;
          goto tail72;
         } else {
          u64 t144 = (u64)(l27 - 0x4ull);
          if (l27 != 0x4ull) {
           u64 nl26 = (u64)((u64)l26 + 0x4);
           u64 nl27 = t144;
           l26 = nl26;
           l27 = nl27;
           continue;
          } else {
           break;
          }
         }
        }
        m315 = (u64)(u64)G_71013CE3C0;
        goto tail73;
       }
       tail72:;
       {
        u64 t145 = (u64)&((f32*)(v127))[v128];
        u64 m312;
        if (m311 != t145) {
         u64 v130 = At<u64>(a1, 0xB0);
         u64 t146 = (u64)(m311 - v127);
         u64 t147 = (u64)(v130 + t146);
         m312 = t147;
        } else {
         m312 = (u64)(u64)G_71013CE3C0;
        }
        m315 = m312;
       }
       tail73:;
       u32 v131 = At<u32>((void*)m315, 0x0);
       if ((u32)(v131 + 0x1u) == 0) {
        goto tail74;
       } else {
        u64 t148 = (u64)((u64)v131 & 0x1FFFFull);
        u64 t149 = (u64)((u64)(u64)self + (t148 << 4));
        u64 t150 = (u64)((u8*)t149) + 0x570160ull;
        u64 v132 = At<u64>((void*)t150, 0x0);
        if (v132 == 0) {
         goto tail74;
        } else {
         u32 v133 = At<u32>((void*)v132, 0x18);
         if (v133 != v131) {
          goto tail74;
         } else {
          u32 v134 = (u32)At<u8>((void*)v132, 0x1C);
          u32 t151 = (u32)(v134 & 0x6u);
          if (t151 != 0x2u) {
           goto tail74;
          } else {
           u64 v135 = At<u64>((void*)v132, 0x0);
           u64 v136 = At<u64>((void*)v135, 0x10);
           u64 r21 = ((u64 (*)(u64))v136)(v132);
           if ((u32)r21 != 0x4C183EBBu) {
            goto tail74;
           } else {
            u64 v137 = At<u64>((void*)v132, 0x0);
            u64 v138 = At<u64>((void*)v137, 0x10);
            u64 r22 = ((u64 (*)(u64))v138)(v132);
            u64 m333;
            u64 m334;
            u64 m331;
            if ((u32)r22 != 0x4C183EBBu) {
             goto tail74;
            } else {
             u64 v139 = At<u64>((void*)v132, 0x30);
             u64 v140 = At<u64>((void*)v139, 0x8);
             u64 m328;
             if (!(v140 == 0)) {
              goto tail80;
             }
             {
              u64 v141 = At<u64>((void*)v139, 0x10);
              if (v141 != 0) {
               goto tail80;
              }
              m328 = r22;
              goto tail81;
             }
             tail80:;
             {
              u64 v142 = At<u64>((void*)v132, 0x20);
              u64 v143 = At<u64>((void*)v142, 0x90);
              u64 r23 = Fn_71001028E0(v143, self, (u8*)v139 + 0x8);
              if (!((u64)(r23 & 0xFF00000000ull) == 0)) {
               u64 v144 = (u64)(s32)At<u32>(a2, 0x8);
               u64 v145 = At<u64>(a2, 0x10);
               u64 t152 = (u64)&((u64*)(v145))[v144];
               u64 m327;
               if ((s32)(u32)v144 < (s32)0x1u) {
                m327 = v145;
               } else {
                u64 t153 = (u64)(v144 & 0x1FFFFFFFFFFFFFFFull);
                u64 m325;
                u64 l28 = t153;
                u64 l29 = v145;
                for (;;) {
                 u64 t154 = (u64)(l28 >> 1);
                 u64 t155 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l28 >> 1));
                 u64 t156 = (u64)(l28 + t155);
                 u64 t157 = (u64)&((u64*)(l29))[t154];
                 u32 v146 = At<u32>((void*)t157, 0x0);
                 u64 t158 = (u64)((v146 < (u32)a3) ? t156 : t154);
                 u64 t159 = (u64)((v146 < (u32)a3) ? (u64)((u64)t157 + 0x8) : l29);
                 if ((s64)t158 > (s64)0x0ull) {
                  u64 nl28 = t158;
                  u64 nl29 = t159;
                  l28 = nl28;
                  l29 = nl29;
                  continue;
                 } else {
                  m325 = t159;
                  break;
                 }
                }
                m327 = m325;
               }
               m333 = r23;
               m334 = m327;
               m331 = t152;
               goto tail79;
              }
              m328 = r23;
             }
             tail81:;
             return m328;
            }
            tail79:;
            {
             f32 t160 = (f32)(s32)(u32)m333;
             u64 m340;
             if (m334 == m331) {
              goto tail83;
             }
             {
              u32 v147 = At<u32>((void*)m334, 0x0);
              if (v147 > (u32)a3) {
               goto tail83;
              }
              At<f32>((void*)m334, 0x4) = t160;
              m340 = (u64)((u64)a2 + 0x8);
              goto tail84;
             }
             tail83:;
             {
              u32 v148 = (u32)At<u8>(a2, 0x28);
              u64 m337;
              if (v148 != 0) {
               m337 = (u64)((u64)a2 + 0x8);
              } else {
               At<u32>(frame, 0x8) = (u32)a3;
               At<f32>(frame, 0xC) = t160;
               u64 r24 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
               m337 = r24;
              }
              m340 = m337;
             }
             tail84:;
             return m340;
            }
           }
          }
         }
        }
       }
       tail74:;
       {
        u64 r25 = Fn_7100B47CC0(a1, self);
        if (r25 == 0) {
         goto tail86;
        } else {
         u64 v149 = At<u64>((void*)r25, 0x0);
         u64 v150 = At<u64>((void*)v149, 0x10);
         u64 r26 = ((u64 (*)(u64))v150)(r25);
         if ((u32)r26 != 0x528C1159u) {
          goto tail86;
         } else {
          u32 v151 = At<u32>((void*)r25, 0x38);
          return Fn_7100EF5C34(a2, (u64)(u32)a3, (u64)v151);
         }
        }
        tail86:;
        {
         u64 r28 = Fn_710073533C(a1, self);
         u64 m581;
         if (r28 == 0) {
          goto tail88;
         }
         {
          u64 v152 = At<u64>((void*)r28, 0x0);
          u64 v153 = At<u64>((void*)v152, 0x10);
          u64 r29 = ((u64 (*)(u64))v153)(r28);
          u64 m356;
          u64 m357;
          f32 m354;
          u64 m375;
          if ((u32)r29 == 0xD855B36Eu) {
           u64 v154 = (u64)(s32)At<u32>(a2, 0x8);
           u64 v155 = At<u64>(a2, 0x10);
           u64 t161 = (u64)&((u64*)(v155))[v154];
           u64 m353;
           if ((s32)(u32)v154 < (s32)0x1u) {
            m353 = v155;
           } else {
            u64 t162 = (u64)(v154 & 0x1FFFFFFFFFFFFFFFull);
            u64 m351;
            u64 l30 = t162;
            u64 l31 = v155;
            for (;;) {
             u64 t163 = (u64)(l30 >> 1);
             u64 t164 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l30 >> 1));
             u64 t165 = (u64)(l30 + t164);
             u64 t166 = (u64)&((u64*)(l31))[t163];
             u32 v156 = At<u32>((void*)t166, 0x0);
             u64 t167 = (u64)((v156 < (u32)a3) ? t165 : t163);
             u64 t168 = (u64)((v156 < (u32)a3) ? (u64)((u64)t166 + 0x8) : l31);
             if ((s64)t167 > (s64)0x0ull) {
              u64 nl30 = t167;
              u64 nl31 = t168;
              l30 = nl30;
              l31 = nl31;
              continue;
             } else {
              m351 = t168;
              break;
             }
            }
            m353 = m351;
           }
           f32 v157 = At<f32>((void*)r28, 0x38);
           m356 = m353;
           m357 = t161;
           m354 = v157;
           goto tail89;
          } else {
           goto tail88;
          }
          tail89:;
          {
           u64 m369;
           if (m356 == m357) {
            goto tail91;
           }
           {
            u32 v158 = At<u32>((void*)m356, 0x0);
            if (!(v158 <= (u32)a3)) {
             goto tail91;
            }
            At<f32>((void*)m356, 0x4) = m354;
            m369 = (u64)((u64)a2 + 0x8);
            goto tail92;
           }
           tail91:;
           {
            u32 v159 = (u32)At<u8>(a2, 0x28);
            u64 m363;
            if (v159 != 0) {
             m363 = (u64)((u64)a2 + 0x8);
            } else {
             At<u32>(frame, 0x8) = (u32)a3;
             At<f32>(frame, 0xC) = m354;
             u64 r30 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
             m363 = r30;
            }
            m369 = m363;
           }
           tail92:;
           m375 = m369;
          }
          m581 = m375;
          goto tail93;
         }
         tail88:;
         {
          u64 r31 = Fn_7100ACDD94(a1, self);
          u64 m576;
          if (!(r31 != 0)) {
           goto tail94;
          }
          {
           u64 v160 = At<u64>((void*)r31, 0x0);
           u64 v161 = At<u64>((void*)v160, 0x10);
           u64 r32 = ((u64 (*)(u64))v161)(r31);
           u64 m397;
           u64 m398;
           f32 m392;
           u64 m416;
           if ((u32)r32 != 0x46033F8Du) {
            goto tail94;
           } else {
            f32 v162 = At<f32>((void*)r31, 0xE8);
            f32 m379;
            if (!(v162 > 0.0f)) {
             m379 = 0.0f;
            } else {
             v4f t169 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
             f64 v163 = At<f64>(G_71013BF2E0, 0);
             v4f t170 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v162, vdupq_n_f32(0), 0), 0), t169, 0);
             v4f t171 = vcombine_f32(vget_low_f32(vmaxq_f32(t170, vreinterpretq_f32_f64(vsetq_lane_f64(v163, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t172 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t171)), vdup_n_f32(0));
             v4f t173 = vcombine_f32(vget_low_f32(vmulq_f32(t172, t172)), vdup_n_f32(0));
             v4f t174 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t171, t173)), vdup_n_f32(0));
             v4f t175 = vcombine_f32(vget_low_f32(vmulq_f32(t172, t174)), vdup_n_f32(0));
             v4f t176 = vcombine_f32(vget_low_f32(vmulq_f32(t175, t175)), vdup_n_f32(0));
             v4f t177 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t171, t176)), vdup_n_f32(0));
             v4f t178 = vcombine_f32(vget_low_f32(vmulq_f32(t175, t177)), vdup_n_f32(0));
             f32 t179 = v162 * vgetq_lane_f32(t178, 0);
             m379 = t179;
            }
            u64 v164 = (u64)(s32)At<u32>(a2, 0x8);
            u64 v165 = At<u64>(a2, 0x10);
            u64 t180 = (u64)&((u64*)(v165))[v164];
            u64 m391;
            if ((s32)(u32)v164 < (s32)0x1u) {
             m391 = v165;
            } else {
             u64 t181 = (u64)(v164 & 0x1FFFFFFFFFFFFFFFull);
             u64 m389;
             u64 l32 = t181;
             u64 l33 = v165;
             for (;;) {
              u64 t182 = (u64)(l32 >> 1);
              u64 t183 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l32 >> 1));
              u64 t184 = (u64)(l32 + t183);
              u64 t185 = (u64)&((u64*)(l33))[t182];
              u32 v166 = At<u32>((void*)t185, 0x0);
              u64 t186 = (u64)((v166 < (u32)a3) ? t184 : t182);
              u64 t187 = (u64)((v166 < (u32)a3) ? (u64)((u64)t185 + 0x8) : l33);
              if ((s64)t186 > (s64)0x0ull) {
               u64 nl32 = t186;
               u64 nl33 = t187;
               l32 = nl32;
               l33 = nl33;
               continue;
              } else {
               m389 = t187;
               break;
              }
             }
             m391 = m389;
            }
            m397 = m391;
            m398 = t180;
            m392 = m379;
            goto tail95;
           }
           tail95:;
           {
            u64 m410;
            if (m397 == m398) {
             goto tail97;
            }
            {
             u32 v167 = At<u32>((void*)m397, 0x0);
             if (!(v167 <= (u32)a3)) {
              goto tail97;
             }
             At<f32>((void*)m397, 0x4) = m392;
             m410 = (u64)((u64)a2 + 0x8);
             goto tail98;
            }
            tail97:;
            {
             u32 v168 = (u32)At<u8>(a2, 0x28);
             u64 m404;
             if (v168 != 0) {
              m404 = (u64)((u64)a2 + 0x8);
             } else {
              At<u32>(frame, 0x8) = (u32)a3;
              At<f32>(frame, 0xC) = m392;
              u64 r33 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
              m404 = r33;
             }
             m410 = m404;
            }
            tail98:;
            m416 = m410;
           }
           m576 = m416;
           goto tail99;
          }
          tail94:;
          {
           u64 r34 = Fn_7100B134E0(a1, self);
           u64 m571;
           if (!(r34 != 0)) {
            goto tail100;
           }
           {
            u64 v169 = At<u64>((void*)r34, 0x0);
            u64 v170 = At<u64>((void*)v169, 0x10);
            u64 r35 = ((u64 (*)(u64))v170)(r34);
            u64 m430;
            u64 m431;
            f32 m428;
            u64 m449;
            if ((u32)r35 != 0xDAE5D368u) {
             goto tail100;
            } else {
             u64 v171 = (u64)(s32)At<u32>(a2, 0x8);
             u64 v172 = At<u64>(a2, 0x10);
             u64 t188 = (u64)&((u64*)(v172))[v171];
             u64 m427;
             if ((s32)(u32)v171 < (s32)0x1u) {
              m427 = v172;
             } else {
              u64 t189 = (u64)(v171 & 0x1FFFFFFFFFFFFFFFull);
              u64 m425;
              u64 l34 = t189;
              u64 l35 = v172;
              for (;;) {
               u64 t190 = (u64)(l34 >> 1);
               u64 t191 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l34 >> 1));
               u64 t192 = (u64)(l34 + t191);
               u64 t193 = (u64)&((u64*)(l35))[t190];
               u32 v173 = At<u32>((void*)t193, 0x0);
               u64 t194 = (u64)((v173 < (u32)a3) ? t192 : t190);
               u64 t195 = (u64)((v173 < (u32)a3) ? (u64)((u64)t193 + 0x8) : l35);
               if ((s64)t194 > (s64)0x0ull) {
                u64 nl34 = t194;
                u64 nl35 = t195;
                l34 = nl34;
                l35 = nl35;
                continue;
               } else {
                m425 = t195;
                break;
               }
              }
              m427 = m425;
             }
             f32 v174 = At<f32>((void*)r34, 0xC8);
             m430 = m427;
             m431 = t188;
             m428 = v174;
             goto tail101;
            }
            tail101:;
            {
             u64 m443;
             if (m430 == m431) {
              goto tail103;
             }
             {
              u32 v175 = At<u32>((void*)m430, 0x0);
              if (!(v175 <= (u32)a3)) {
               goto tail103;
              }
              At<f32>((void*)m430, 0x4) = m428;
              m443 = (u64)((u64)a2 + 0x8);
              goto tail104;
             }
             tail103:;
             {
              u32 v176 = (u32)At<u8>(a2, 0x28);
              u64 m437;
              if (v176 != 0) {
               m437 = (u64)((u64)a2 + 0x8);
              } else {
               At<u32>(frame, 0x8) = (u32)a3;
               At<f32>(frame, 0xC) = m428;
               u64 r36 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
               m437 = r36;
              }
              m443 = m437;
             }
             tail104:;
             m449 = m443;
            }
            m571 = m449;
            goto tail105;
           }
           tail100:;
           {
            u64 r37 = Fn_7100735238(a1, self);
            u64 m566;
            if (r37 == 0) {
             goto tail106;
            }
            {
             u64 v177 = At<u64>((void*)r37, 0x0);
             u64 v178 = At<u64>((void*)v177, 0x10);
             u64 r38 = ((u64 (*)(u64))v178)(r37);
             u64 m463;
             u64 m464;
             f32 m461;
             u64 m479;
             if ((u32)r38 != 0x5DD288Eu) {
              goto tail106;
             } else {
              u32 v179 = (u32)At<u8>((void*)r37, 0x38);
              u64 v180 = (u64)(s32)At<u32>(a2, 0x8);
              u64 v181 = At<u64>(a2, 0x10);
              f32 t196 = (v179 == 0x0u) ? 0.0f : 1.0f;
              u64 t197 = (u64)&((u64*)(v181))[v180];
              u64 m460;
              if ((s32)(u32)v180 < (s32)0x1u) {
               m460 = v181;
              } else {
               u64 t198 = (u64)(v180 & 0x1FFFFFFFFFFFFFFFull);
               u64 m458;
               u64 l36 = t198;
               u64 l37 = v181;
               for (;;) {
                u64 t199 = (u64)(l36 >> 1);
                u64 t200 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l36 >> 1));
                u64 t201 = (u64)(l36 + t200);
                u64 t202 = (u64)&((u64*)(l37))[t199];
                u32 v182 = At<u32>((void*)t202, 0x0);
                u64 t203 = (u64)((v182 < (u32)a3) ? t201 : t199);
                u64 t204 = (u64)((v182 < (u32)a3) ? (u64)((u64)t202 + 0x8) : l37);
                if ((s64)t203 > (s64)0x0ull) {
                 u64 nl36 = t203;
                 u64 nl37 = t204;
                 l36 = nl36;
                 l37 = nl37;
                 continue;
                } else {
                 m458 = t204;
                 break;
                }
               }
               m460 = m458;
              }
              m463 = m460;
              m464 = t197;
              m461 = t196;
              goto tail107;
             }
             tail107:;
             {
              u64 m474;
              if (m463 == m464) {
               goto tail109;
              }
              {
               u32 v183 = At<u32>((void*)m463, 0x0);
               if (!(v183 <= (u32)a3)) {
                goto tail109;
               }
               At<f32>((void*)m463, 0x4) = m461;
               m474 = (u64)((u64)a2 + 0x8);
               goto tail110;
              }
              tail109:;
              {
               u32 v184 = (u32)At<u8>(a2, 0x28);
               u64 m469;
               if (v184 != 0) {
                m469 = (u64)((u64)a2 + 0x8);
               } else {
                At<u32>(frame, 0x8) = (u32)a3;
                At<f32>(frame, 0xC) = m461;
                u64 r39 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
                m469 = r39;
               }
               m474 = m469;
              }
              tail110:;
              m479 = m474;
             }
             m566 = m479;
             goto tail111;
            }
            tail106:;
            {
             u64 r40 = Fn_7101017FDC(a1, self);
             u64 m561;
             if (r40 == 0) {
              goto tail112;
             }
             {
              u64 v185 = At<u64>((void*)r40, 0x0);
              u64 v186 = At<u64>((void*)v185, 0x10);
              u64 r41 = ((u64 (*)(u64))v186)(r40);
              f32 m512;
              u64 m531;
              if ((u32)r41 != 0xB85D6790u) {
               goto tail112;
              }
              {
               u64 v187 = At<u64>((void*)r40, 0x30);
               f32 v188 = At<f32>((void*)r40, 0xC0);
               f32 r42 = Fn_EvaluateCurveRaw((u8*)v187 + 0xF0, 0x0, v188, JUNK_S(1), JUNK_S(2));
               u32 v189 = (u32)(s8)At<u8>((void*)v187, 0x11A);
               f32 m499;
               if (v189 == 0x1u) {
                f32 v190 = At<f32>((void*)v187, 0x110);
                f32 t205 = v190 - r42;
                f32 v191 = At<f32>((void*)v187, 0x114);
                f32 t206 = (t205 >= 0.0f) ? v190 : r42;
                f32 t207 = t206 - v191;
                f32 t208 = (t207 >= 0.0f) ? v191 : t206;
                m499 = t208;
               } else {
                f32 m494;
                if (v189 == 0x2u) {
                 f32 v192 = At<f32>((void*)v187, 0x114);
                 f32 v193 = At<f32>((void*)v187, 0x110);
                 f32 t209 = v192 - v193;
                 f32 m490;
                 if (!(t209 > 0.0f)) {
                  m490 = v193;
                 } else {
                  f32 t210 = v192 + 1.1920928955078125e-07f;
                  f32 m486;
                  if (r42 > t210) {
                   f32 t211 = r42 - v192;
                   f32 t212 = t211 / t209;
                   u32 t213 = (u32)(t212 != t212 ? 0 : t212 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t212 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t212);
                   u32 t214 = (u32)(t213 + 0x1u);
                   f32 t215 = (f32)(s32)t214;
                   f32 t216 = __builtin_elementwise_fma(-(t209), t215, r42);
                   m486 = t216;
                  } else {
                   f32 t217 = v193 + -1.1920928955078125e-07f;
                   f32 m483;
                   if (!(r42 < t217)) {
                    m483 = r42;
                   } else {
                    f32 t218 = r42 - v193;
                    f32 t219 = t218 / t209;
                    u32 t220 = (u32)(t219 != t219 ? 0 : t219 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t219 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t219);
                    u32 t221 = (u32)(((s32)(t220 - 0x0u) < 0) ? -t220 : t220);
                    u32 t222 = (u32)(t221 + 0x1u);
                    f32 t223 = (f32)(s32)t222;
                    f32 t224 = __builtin_elementwise_fma(t209, t223, r42);
                    m483 = t224;
                   }
                   m486 = m483;
                  }
                  m490 = m486;
                 }
                 m494 = m490;
                } else {
                 m494 = r42;
                }
                m499 = m494;
               }
               u64 v194 = (u64)(s32)At<u32>(a2, 0x8);
               u64 v195 = At<u64>(a2, 0x10);
               u64 t225 = (u64)&((u64*)(v195))[v194];
               u64 m511;
               if ((s32)(u32)v194 < (s32)0x1u) {
                m511 = v195;
               } else {
                u64 t226 = (u64)(v194 & 0x1FFFFFFFFFFFFFFFull);
                u64 m509;
                u64 l38 = t226;
                u64 l39 = v195;
                for (;;) {
                 u64 t227 = (u64)(l38 >> 1);
                 u64 t228 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l38 >> 1));
                 u64 t229 = (u64)(l38 + t228);
                 u64 t230 = (u64)&((u64*)(l39))[t227];
                 u32 v196 = At<u32>((void*)t230, 0x0);
                 u64 t231 = (u64)((v196 < (u32)a3) ? t229 : t227);
                 u64 t232 = (u64)((v196 < (u32)a3) ? (u64)((u64)t230 + 0x8) : l39);
                 if ((s64)t231 > (s64)0x0ull) {
                  u64 nl38 = t231;
                  u64 nl39 = t232;
                  l38 = nl38;
                  l39 = nl39;
                  continue;
                 } else {
                  m509 = t232;
                  break;
                 }
                }
                m511 = m509;
               }
               if (m511 == t225) {
                m512 = m499;
                goto tail113;
               }
               u32 v197 = At<u32>((void*)m511, 0x0);
               if (!(v197 <= (u32)a3)) {
                m512 = m499;
                goto tail113;
               }
               At<f32>((void*)m511, 0x4) = m499;
               m531 = (u64)((u64)a2 + 0x8);
               goto tail115;
              }
              tail113:;
              {
               u32 v198 = (u32)At<u8>(a2, 0x28);
               u64 m525;
               if (v198 != 0) {
                m525 = (u64)((u64)a2 + 0x8);
               } else {
                At<u32>(frame, 0x8) = (u32)a3;
                At<f32>(frame, 0xC) = m512;
                u64 r43 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
                m525 = r43;
               }
               m531 = m525;
              }
              tail115:;
              m561 = m531;
              goto tail116;
             }
             tail112:;
             {
              u64 r44 = Fn_7100734F4C(a1, self);
              u64 m557;
              if (r44 == 0) {
               m557 = r44;
              } else {
               u64 v199 = At<u64>((void*)r44, 0x0);
               u64 v200 = At<u64>((void*)v199, 0x10);
               u64 r45 = ((u64 (*)(u64))v200)(r44);
               u64 m554;
               if ((u32)r45 != 0xF05BC9C3u) {
                m554 = r45;
               } else {
                u64 v201 = At<u64>((void*)r44, 0x20);
                u64 v202 = At<u64>((void*)v201, 0x90);
                u64 v203 = At<u64>((void*)r44, 0x30);
                u64 r46 = Fn_71001028E0(v202, self, (u8*)v203 + 0x8);
                u64 m551;
                if ((u64)(r46 & 0xFF00000000ull) == 0) {
                 m551 = r46;
                } else {
                 u64 v204 = (u64)(s32)At<u32>(a2, 0x8);
                 u64 v205 = At<u64>(a2, 0x10);
                 u64 t233 = (u64)&((u64*)(v205))[v204];
                 u64 m543;
                 if ((s32)(u32)v204 < (s32)0x1u) {
                  m543 = v205;
                 } else {
                  u64 t234 = (u64)(v204 & 0x1FFFFFFFFFFFFFFFull);
                  u64 m541;
                  u64 l40 = t234;
                  u64 l41 = v205;
                  for (;;) {
                   u64 t235 = (u64)(l40 >> 1);
                   u64 t236 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l40 >> 1));
                   u64 t237 = (u64)(l40 + t236);
                   u64 t238 = (u64)&((u64*)(l41))[t235];
                   u32 v206 = At<u32>((void*)t238, 0x0);
                   u64 t239 = (u64)((v206 < (u32)a3) ? t237 : t235);
                   u64 t240 = (u64)((v206 < (u32)a3) ? (u64)((u64)t238 + 0x8) : l41);
                   if ((s64)t239 > (s64)0x0ull) {
                    u64 nl40 = t239;
                    u64 nl41 = t240;
                    l40 = nl40;
                    l41 = nl41;
                    continue;
                   } else {
                    m541 = t240;
                    break;
                   }
                  }
                  m543 = m541;
                 }
                 f32 t241 = (f32)(s32)(u32)r46;
                 u64 m549;
                 if (m543 == t233) {
                  goto tail117;
                 }
                 {
                  u32 v207 = At<u32>((void*)m543, 0x0);
                  if (v207 > (u32)a3) {
                   goto tail117;
                  }
                  At<f32>((void*)m543, 0x4) = t241;
                  m549 = (u64)((u64)a2 + 0x8);
                  goto tail118;
                 }
                 tail117:;
                 {
                  u32 v208 = (u32)At<u8>(a2, 0x28);
                  u64 m546;
                  if (v208 != 0) {
                   m546 = (u64)((u64)a2 + 0x8);
                  } else {
                   At<u32>(frame, 0x8) = (u32)a3;
                   At<f32>(frame, 0xC) = t241;
                   u64 r47 = Fn_7100154054((u8*)a2 + 0x8, (frame + 0x8));
                   m546 = r47;
                  }
                  m549 = m546;
                 }
                 tail118:;
                 m551 = m549;
                }
                m554 = m551;
               }
               m557 = m554;
              }
              m561 = m557;
             }
             tail116:;
             m566 = m561;
            }
            tail111:;
            m571 = m566;
           }
           tail105:;
           m576 = m571;
          }
          tail99:;
          m581 = m576;
         }
         tail93:;
         return m581;
        }
       }
      }
     }
    }
   }
  }
 }
}
