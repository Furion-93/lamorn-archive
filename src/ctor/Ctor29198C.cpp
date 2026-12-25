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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");
extern u8 G_71017BE490[] __asm__("g_71017BE490");
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_71018BC1D8[] __asm__("g_71018BC1D8");
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558");
Pair2 Fn_Free(u64, u64) __asm__("_Z4FreePv");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj29198C {
 u8 mPad0[0x18];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x98];
 u64 mUnkD0;  // 0xD0
 u8 mPadD8[0x8];
 u64 mUnkE0;  // 0xE0
 u8 mPadE8[0x28];
 u64 mUnk110;  // 0x110
 u8 mPad118[0x8];
 u64 mUnk120;  // 0x120
 u8 mPad128[0x8];
 u64 mUnk130;  // 0x130
 u8 mPad138[0x8];
 u64 mUnk140;  // 0x140
 u8 mPad148[0x8];
 u64 mUnk150;  // 0x150
 u8 mPad158[0x138];
 u32 mUnk290;  // 0x290
 u32 mUnk294;  // 0x294
 u32 mUnk298;  // 0x298
 f32 mUnk29C;  // 0x29C
 u8 mUnk2A0;  // 0x2A0
};

Pair2 Fn_710029198C(Obj29198C* self, u64 a1, u8* a2, u32 a3, u8* a4) __asm__("Fn_710029198C");

// 0x710029198C
Pair2 Fn_710029198C(Obj29198C* self, u64 a1, u8* a2, u32 a3, u8* a4) {
 alignas(4) u8 frame[0x2C0];
 u64 v0 = self->mUnk30;
 u64 v1 = At<u64>((void*)v0, 0x20);
 At<u32>(a4, 0x0) = 0x0;
 u64 t0 = (u64)(s32)(u32)a3;
 u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)a3 * (u64)(s64)(s32)0x1D8u);
 u32 v2 = (u32)At<u8>((void*)t1, 0x1BC);
 void* m80;
 u32 m683;
 u64 m72;
 u64 m684;
 if (!(v2 != 0)) {
  m80 = a2;
  m72 = a1;
  goto tail0;
 }
 {
  u64 v3 = self->mUnk20;
  u32 v4 = At<u32>(a2, 0x18);
  u32 v5 = At<u32>((void*)v3, 0x18);
  if (v4 == v5) {
   m80 = a2;
   m72 = a1;
   goto tail0;
  }
  u64 v6 = At<u64>(a2, 0xD0);
  u64 v7 = (u64)(s32)At<u32>(a2, 0xC8);
  u64 prod2 = (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u;
  u64 prod1 = v1 + prod2;
  u64 t2 = (u64)(prod1);
  u64 m3;
  u64 m10;
  if ((u32)v7 == 0) {
   m3 = v6;
   goto tail2;
  }
  {
   u64 t3 = (u64)(v7 << 2);
   u64 l0 = v6;
   u64 l1 = t3;
   for (;;) {
    u32 v8 = At<u32>((void*)l0, 0x0);
    if (v8 == 0xAFD50F72u) {
     m3 = l0;
     goto tail2;
    } else {
     u64 t4 = (u64)(l1 - 0x4ull);
     if (l1 != 0x4ull) {
      u64 nl0 = (u64)((u64)l0 + 0x4);
      u64 nl1 = t4;
      l0 = nl0;
      l1 = nl1;
      continue;
     } else {
      break;
     }
    }
   }
   m10 = (u64)(u64)G_71013CE3C0;
   goto tail3;
  }
  tail2:;
  {
   u64 t5 = (u64)&((f32*)(v6))[v7];
   u64 m7;
   if (m3 != t5) {
    u64 v9 = At<u64>(a2, 0xB0);
    u64 t6 = (u64)(m3 - v6);
    u64 t7 = (u64)(v9 + t6);
    m7 = t7;
   } else {
    m7 = (u64)(u64)G_71013CE3C0;
   }
   m10 = m7;
  }
  tail3:;
  u64 t8 = (u64)(t2 + 0x3Cull);
  u32 v10 = At<u32>((void*)m10, 0x0);
  u64 m55;
  u64 m24;
  u64 m48;
  if ((u32)(v10 + 0x1u) == 0) {
   m24 = a1;
   goto tail4;
  }
  {
   u64 t9 = (u64)((u64)v10 & 0x1FFFFull);
   u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
   u64 t11 = (u64)((u8*)t10) + 0x570160ull;
   u64 v11 = At<u64>((void*)t11, 0x0);
   if (v11 == 0) {
    m24 = a1;
    goto tail4;
   }
   u32 v12 = At<u32>((void*)v11, 0x18);
   if (v12 != v10) {
    m24 = a1;
    goto tail4;
   }
   u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
   u32 t12 = (u32)(v13 & 0x6u);
   if (t12 != 0x2u) {
    m24 = a1;
    goto tail4;
   }
   u64 v14 = At<u64>((void*)v11, 0x0);
   u64 v15 = At<u64>((void*)v14, 0x10);
   Pair2 p0 = ((Pair2 (*)(u64))v15)(v11);
   u64 r0 = p0.x;
   u64 y0 = p0.y;
   if ((u32)r0 != 0xAFD50F72u) {
    m24 = y0;
    goto tail4;
   }
   m55 = v11;
   m48 = y0;
   goto tail6;
  }
  tail4:;
  {
   m55 = 0x0;
   m48 = m24;
  }
  tail6:;
  u64 t13 = (u64)((m55 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m55 + 0x38));
  u32 v16 = At<u32>((void*)t8, 0x0);
  u32 v17 = At<u32>((void*)t13, 0x0);
  if ((u32)(v16 & v17) != 0) {
   m80 = a2;
   m72 = m48;
   goto tail0;
  } else {
   goto tail7;
  }
  tail7:;
  {
   At<u32>(a4, 0x0) = 0x1;
  }
  m683 = 0x0;
  m684 = m48;
  goto tail9;
 }
 tail0:;
 {
  u64 v18 = At<u64>((void*)m80, 0xF0);
  u64 v19 = (u64)(s32)At<u32>((void*)m80, 0xE8);
  u64 m93;
  u64 m99;
  if ((u32)v19 == 0) {
   m93 = v18;
   goto tail10;
  }
  {
   u64 t14 = (u64)(v19 << 2);
   u64 l2 = v18;
   u64 l3 = t14;
   for (;;) {
    u32 v20 = At<u32>((void*)l2, 0x0);
    if (v20 == 0x81718106u) {
     m93 = l2;
     goto tail10;
    } else {
     u64 t15 = (u64)(l3 - 0x4ull);
     if (l3 != 0x4ull) {
      u64 nl2 = (u64)((u64)l2 + 0x4);
      u64 nl3 = t15;
      l2 = nl2;
      l3 = nl3;
      continue;
     } else {
      break;
     }
    }
   }
   m99 = (u64)(u64)G_71013CE3C0;
   goto tail11;
  }
  tail10:;
  {
   u64 t16 = (u64)(v18 + (v19 << 2));
   u64 m96;
   if (m93 == t16) {
    m96 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v21 = At<u64>((void*)m80, 0xB0);
    u64 t17 = (u64)(m93 - v18);
    u64 t18 = (u64)(v21 + t17);
    m96 = t18;
   }
   m99 = m96;
  }
  tail11:;
  u32 v22 = At<u32>((void*)m99, 0x0);
  u32 m649;
  u64 m120;
  u64 m650;
  if ((u32)(v22 + 0x1u) == 0) {
   m120 = m72;
   goto tail12;
  }
  {
   u64 t19 = (u64)((u64)v22 & 0x1FFFFull);
   u64 t20 = (u64)((Stride<16>*)(u64)a1 + t19);
   u64 t21 = (u64)((u8*)t20) + 0x570160ull;
   u64 v23 = At<u64>((void*)t21, 0x0);
   if (v23 == 0) {
    m120 = m72;
    goto tail12;
   }
   u32 v24 = At<u32>((void*)v23, 0x18);
   if (v24 != v22) {
    m120 = m72;
    goto tail12;
   }
   u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
   u32 t22 = (u32)(v25 & 0x6u);
   if (t22 != 0x2u) {
    m120 = m72;
    goto tail12;
   }
   u64 v26 = At<u64>((void*)v23, 0x0);
   u64 v27 = At<u64>((void*)v26, 0x10);
   Pair2 p1 = ((Pair2 (*)(u64))v27)(v23);
   u64 r1 = p1.x;
   u64 y1 = p1.y;
   if ((u32)r1 != 0x81718106u) {
    m120 = y1;
    goto tail12;
   }
   u64 v28 = At<u64>((void*)v23, 0x0);
   u64 v29 = At<u64>((void*)v28, 0x10);
   Pair2 p2 = ((Pair2 (*)(u64))v29)(v23);
   u64 r2 = p2.x;
   u64 y2 = p2.y;
   if ((u32)r2 != 0x81718106u) {
    m120 = y2;
    goto tail12;
   }
   u32 v30 = self->mUnk18;
   if ((u32)(v30 + 0x1u) == 0) {
    m120 = y2;
    goto tail12;
   }
   u64 v31 = At<u64>((void*)v23, 0x2B0);
   u64 v32 = (u64)(s32)At<u32>((void*)v23, 0x240);
   u64 m105;
   u64 t23 = (u64)(v32 << 3);
   u8* e5 = (u8*)((u64)((u8*)v31 + (t23)));
   if ((u8*)v31 != e5) {
    u8* l4 = (u8*)(v31);
    for (;;) {
     u32 v33 = At<u32>(l4, 0x0);
     if (v33 == v30) {
      m105 = (u64)l4;
      goto tail19;
     } else {
      u8* nl4 = l4 + 0x8;
      if (nl4 == e5) {
       m120 = y2;
       goto tail12;
      } else {
       l4 = nl4;
       continue;
      }
     }
    }
   } else {
    m105 = v31;
    goto tail19;
   }
   tail19:;
   {
    u64 t25 = (u64)(v31 + (v32 << 3));
    if ((u8*)m105 != (u8*)t25) {
     goto tail21;
    } else {
     m120 = y2;
     goto tail12;
    }
    tail21:;
    {
     At<u32>(a4, 0x0) = 0x8;
    }
   }
   m649 = 0x0;
   m650 = y2;
   goto tail23;
  }
  tail12:;
  {
   u64 v34 = self->mUnk30;
   u64 v35 = At<u64>((void*)v34, 0x20);
   u32 v36 = (u32)self->mUnk2A0;
   u32 m615;
   u64 m616;
   if (v36 == 0) {
    goto tail24;
   }
   {
    u32 v37 = self->mUnk290;
    u32 v38 = self->mUnk18;
    if (v37 != v38) {
     goto tail24;
    }
    u32 v39 = self->mUnk294;
    if (!(v39 == (u32)a3)) {
     goto tail24;
    }
    u32 v40 = self->mUnk298;
    u64 t26 = (u64)(v35 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u);
    f32 v41 = At<f32>((void*)t26, 0x34);
    f32 v42 = At<f32>((void*)t26, 0x38);
    u32 t27 = (u32)(0x3039u + v40 * 0x1C64E6Du);
    u32 t28 = (u32)(t27 & 0xFFFFFFFu);
    f32 t29 = (f32)(u32)t28;
    f32 t30 = v42 - v41;
    f32 t31 = t29 * 3.725290298461914e-09f;
    f32 t32 = __builtin_elementwise_fma(t31, t30, v41);
    f32 v43 = self->mUnk29C;
    if (!(v43 < t32)) {
     goto tail24;
    } else {
     goto tail27;
    }
    tail27:;
    {
     At<u32>(a4, 0x0) = 0x2;
    }
    m615 = 0x0;
    m616 = m120;
    goto tail29;
   }
   tail24:;
   {
    u64 v44 = At<u64>((void*)m80, 0xD0);
    u64 v45 = (u64)(s32)At<u32>((void*)m80, 0xC8);
    u64 m145;
    u64 m152;
    if ((u32)v45 == 0) {
     m145 = v44;
     goto tail30;
    }
    {
     u64 t33 = (u64)(v45 << 2);
     u64 l6 = v44;
     u64 l7 = t33;
     for (;;) {
      u32 v46 = At<u32>((void*)l6, 0x0);
      if (v46 == 0x931B692Fu) {
       m145 = l6;
       goto tail30;
      } else {
       u64 t34 = (u64)(l7 - 0x4ull);
       if (l7 != 0x4ull) {
        u64 nl6 = (u64)((u64)l6 + 0x4);
        u64 nl7 = t34;
        l6 = nl6;
        l7 = nl7;
        continue;
       } else {
        break;
       }
      }
     }
     m152 = (u64)(u64)G_71013CE3C0;
     goto tail31;
    }
    tail30:;
    {
     u64 t35 = (u64)&((f32*)(v44))[v45];
     u64 m149;
     if (m145 != t35) {
      u64 v47 = At<u64>((void*)m80, 0xB0);
      u64 t36 = (u64)(m145 - v44);
      u64 t37 = (u64)(v47 + t36);
      m149 = t37;
     } else {
      m149 = (u64)(u64)G_71013CE3C0;
     }
     m152 = m149;
    }
    tail31:;
    u32 v48 = At<u32>((void*)m152, 0x0);
    u32 m581;
    u64 m582;
    if ((u32)(v48 + 0x1u) == 0) {
     goto tail32;
    }
    {
     u64 t38 = (u64)((u64)v48 & 0x1FFFFull);
     u64 t39 = (u64)((Stride<16>*)(u64)a1 + t38);
     u64 t40 = (u64)((u8*)t39) + 0x570160ull;
     u64 v49 = At<u64>((void*)t40, 0x0);
     if (v49 == 0) {
      goto tail32;
     }
     u32 v50 = At<u32>((void*)v49, 0x18);
     if (v50 != v48) {
      goto tail32;
     }
     u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
     u32 t41 = (u32)(v51 & 0x6u);
     if (t41 != 0x2u) {
      goto tail32;
     }
     u32 v52 = (u32)At<u8>((void*)v49, 0x2A0);
     if (v52 == 0) {
      goto tail32;
     }
     u32 v53 = At<u32>((void*)v49, 0x298);
     u64 t42 = (u64)(v35 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u);
     f32 v54 = At<f32>((void*)t42, 0x2C);
     f32 v55 = At<f32>((void*)t42, 0x30);
     u32 t43 = (u32)(0x3039u + v53 * 0x1C64E6Du);
     u32 t44 = (u32)(t43 & 0xFFFFFFFu);
     f32 t45 = (f32)(u32)t44;
     f32 t46 = v55 - v54;
     f32 t47 = t45 * 3.725290298461914e-09f;
     f32 t48 = __builtin_elementwise_fma(t47, t46, v54);
     f32 v56 = At<f32>((void*)v49, 0x29C);
     if (v56 < t48) {
      goto tail37;
     } else {
      goto tail32;
     }
     tail37:;
     {
      At<u32>(a4, 0x0) = 0x2;
     }
     m581 = 0x0;
     m582 = m120;
     goto tail39;
    }
    tail32:;
    {
     u64 v57 = At<u64>((void*)m80, 0xF0);
     u64 v58 = (u64)(s32)At<u32>((void*)m80, 0xE8);
     u64 m170;
     u64 m176;
     if ((u32)v58 == 0) {
      m170 = v57;
      goto tail40;
     }
     {
      u64 t49 = (u64)(v58 << 2);
      u64 l8 = v57;
      u64 l9 = t49;
      for (;;) {
       u32 v59 = At<u32>((void*)l8, 0x0);
       if (v59 == 0x81718106u) {
        m170 = l8;
        goto tail40;
       } else {
        u64 t50 = (u64)(l9 - 0x4ull);
        if (l9 != 0x4ull) {
         u64 nl8 = (u64)((u64)l8 + 0x4);
         u64 nl9 = t50;
         l8 = nl8;
         l9 = nl9;
         continue;
        } else {
         break;
        }
       }
      }
      m176 = (u64)(u64)G_71013CE3C0;
      goto tail41;
     }
     tail40:;
     {
      u64 t51 = (u64)(v57 + (v58 << 2));
      u64 m173;
      if (m170 == t51) {
       m173 = (u64)(u64)G_71013CE3C0;
      } else {
       u64 v60 = At<u64>((void*)m80, 0xB0);
       u64 t52 = (u64)(m170 - v57);
       u64 t53 = (u64)(v60 + t52);
       m173 = t53;
      }
      m176 = m173;
     }
     tail41:;
     u32 v61 = At<u32>((void*)m176, 0x0);
     At<void*>(frame, 0x18) = a4;
     u64 m208;
     u32 m547;
     u64 m202;
     u64 m548;
     if ((u32)(v61 + 0x1u) == 0) {
      m208 = (u64)(u64)a4;
      m202 = m120;
      goto tail42;
     }
     {
      u64 t54 = (u64)((u64)v61 & 0x1FFFFull);
      u64 t55 = (u64)((Stride<16>*)(u64)a1 + t54);
      u64 t56 = (u64)((u8*)t55) + 0x570160ull;
      u64 v62 = At<u64>((void*)t56, 0x0);
      if (v62 == 0) {
       m208 = (u64)(u64)a4;
       m202 = m120;
       goto tail42;
      }
      u32 v63 = At<u32>((void*)v62, 0x18);
      if (v63 != v61) {
       m208 = (u64)(u64)a4;
       m202 = m120;
       goto tail42;
      }
      u32 v64 = (u32)At<u8>((void*)v62, 0x1C);
      u32 t57 = (u32)(v64 & 0x6u);
      if (t57 != 0x2u) {
       m208 = (u64)(u64)a4;
       m202 = m120;
       goto tail42;
      }
      u64 v65 = At<u64>((void*)v62, 0x0);
      u64 v66 = At<u64>((void*)v65, 0x10);
      Pair2 p3 = ((Pair2 (*)(u64, f32, f32, f32, f32))v66)(v62, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
      u64 r3 = p3.x;
      u64 y3 = p3.y;
      if ((u32)r3 != 0x81718106u) {
       m208 = (u64)(u64)a4;
       m202 = y3;
       goto tail42;
      }
      u64 v67 = At<u64>((void*)v62, 0x0);
      u64 v68 = At<u64>((void*)v67, 0x10);
      Pair2 p4 = ((Pair2 (*)(u64))v68)(v62);
      u64 r4 = p4.x;
      u64 y4 = p4.y;
      if ((u32)r4 != 0x81718106u) {
       m208 = (u64)(u64)a4;
       m202 = y4;
       goto tail42;
      }
      u64 t58 = (u64)(v35 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u);
      f32 v69 = At<f32>((void*)t58, 0x18C);
      if (!(v69 > 0.0f)) {
       m208 = (u64)(u64)a4;
       m202 = y4;
       goto tail42;
      }
      u64 v70 = At<u64>((void*)v62, 0x238);
      u64 v71 = (u64)(s32)At<u32>((void*)v62, 0x190);
      u64 m182;
      u64 m186;
      if ((u32)v71 != 0) {
       u64 v72 = At<u64>(frame, 0x18);
       u64 t59 = (u64)(v71 << 5);
       u64 t60 = (u64)(t59 - (v71 << 2));
       u64 l10 = v70;
       u64 l11 = t60;
       for (;;) {
        u32 v73 = At<u32>((void*)t58, 0x18);
        u32 v74 = At<u32>((void*)l10, 0x0);
        if (v74 != v73) {
         u64 t61 = (u64)(l11 - 0x1Cull);
         if (l11 == 0x1Cull) {
          m208 = v72;
          m202 = y4;
          goto tail42;
         } else {
          u64 nl10 = (u64)((u64)l10 + 0x1C);
          u64 nl11 = t61;
          l10 = nl10;
          l11 = nl11;
          continue;
         }
        } else {
         u64 v75 = At<u64>(frame, 0x18);
         m182 = l10;
         m186 = v75;
         goto tail49;
        }
       }
      } else {
       m182 = v70;
       m186 = (u64)(u64)a4;
       goto tail49;
      }
      tail49:;
      {
       u64 t62 = (u64)(v70 + (u64)(s64)(s32)(u32)v71 * (u64)(s64)(s32)0x1Cu);
       if (m182 == t62) {
        m208 = m186;
        m202 = y4;
        goto tail42;
       }
       f32 v76 = At<f32>((void*)m182, 0x14);
       if (!(v76 > 0.0f)) {
        m208 = m186;
        m202 = y4;
        goto tail42;
       } else {
        goto tail52;
       }
       tail52:;
       {
        At<u32>((void*)m186, 0x0) = 0x2;
       }
      }
      m547 = 0x0;
      m548 = y4;
      goto tail54;
     }
     tail42:;
     {
      u64 v77 = self->mUnk30;
      u64 v78 = At<u64>((void*)v77, 0x20);
      u64 t63 = (u64)(v78 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u);
      u32 v79 = (u32)At<u8>((void*)t63, 0x1BE);
      u32 m513;
      u64 m514;
      if (v79 == 0) {
       goto tail55;
      }
      {
       u64 v80 = self->mUnkD0;
       u64 t64 = (u64)(v80 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x78u);
       u32 v81 = (u32)At<u8>((void*)t64, 0x58);
       if (v81 == 0) {
        goto tail56;
       } else {
        u64 t65 = (u64)(v80 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x78u);
        u64 v82 = At<u64>((void*)t65, 0x48);
        u64 t66 = __atomic_load_n((u64*)((u8*)v82 + 0x38), __ATOMIC_ACQUIRE);
        if (t66 == 0) {
         goto tail56;
        } else {
         u64 v83 = At<u64>((void*)t66, 0x0);
         if (v83 == 0) {
          goto tail56;
         } else {
          goto tail55;
         }
        }
       }
       tail56:;
       {
        At<u32>((void*)m208, 0x0) = 0x2;
       }
       m513 = 0x0;
       m514 = m202;
       goto tail60;
      }
      tail55:;
      {
       u64 t67 = (u64)(v78 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u);
       u32 v84 = (u32)At<u8>((void*)t67, 0x1BF);
       u32 m479;
       u64 m480;
       if (v84 == 0) {
        goto tail61;
       }
       {
        u64 v85 = self->mUnkE0;
        u64 t68 = (u64)(v85 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x78u);
        u32 v86 = (u32)At<u8>((void*)t68, 0x58);
        if (v86 == 0) {
         goto tail62;
        } else {
         u64 t69 = (u64)(v85 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x78u);
         u64 v87 = At<u64>((void*)t69, 0x48);
         u64 t70 = __atomic_load_n((u64*)((u8*)v87 + 0x38), __ATOMIC_ACQUIRE);
         if (t70 == 0) {
          goto tail62;
         } else {
          u64 v88 = At<u64>((void*)t70, 0x0);
          if (v88 == 0) {
           goto tail62;
          } else {
           goto tail61;
          }
         }
        }
        tail62:;
        {
         At<u32>((void*)m208, 0x0) = 0x2;
        }
        m479 = 0x0;
        m480 = m202;
        goto tail66;
       }
       tail61:;
       {
        u64 v89 = self->mUnk20;
        u64 v90 = At<u64>((void*)m80, 0x38);
        At<u64>(frame, 0x8) = v1;
        At<u8>(frame, 0x250) = 0x0;
        At<u32>(frame, 0xB8) = 0x0;
        At<void*>(frame, 0x210) = G_71017BF900;
        At<u64>(frame, 0x218) = v89;
        At<u64>(frame, 0xA8) = 0x0;
        At<u64>(frame, 0xB0) = 0x0;
        At<void*>(frame, 0x98) = m80;
        At<u64>(frame, 0xA0) = 0x0;
        Fn_memcpy((frame + 0xD0), v90, 0x30);
        u32 v91 = At<u32>((void*)m80, 0x18);
        At<u8>(frame, 0x100) = 0x1;
        At<u8>(frame, 0x108) = 0x1;
        At<u64>(frame, 0x10) = a1;
        At<u32>(frame, 0x40) = 0x0;
        At<u32>(frame, 0x104) = v91;
        u64 v92 = At<u64>((void*)v89, 0x38);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x20) = v89;
        At<u64>(frame, 0x28) = 0x0;
        Fn_memcpy((frame + 0x58), v92, 0x30);
        At<u8>(frame, 0x88) = 0x1;
        u32 v93 = At<u32>((void*)v89, 0x18);
        At<void*>(frame, 0x110) = G_71017BE490;
        At<void*>(frame, 0x118) = self;
        At<u8>(frame, 0x90) = 0x1;
        At<u32>(frame, 0x140) = 0x0;
        At<u64>(frame, 0x128) = 0x0;
        At<u32>(frame, 0x8C) = v93;
        u64 v94 = At<u64>(frame, 0x104);
        At<u64>(frame, 0x18C) = v94;
        At<u64>(frame, 0x130) = 0x0;
        At<u64>(frame, 0x138) = 0x0;
        Fn_memcpy((frame + 0x158), (u64)(u64)(frame + 0xD0), 0x30);
        At<u8>(frame, 0x188) = 0x1;
        At<u64>(frame, 0x1B0) = 0x0;
        u64 t71 = (u64)((((u64)(u64)((frame + 0xB8)) > (u64)(u64)m80) ? (u64)(u64)((frame + 0x98)) <= (u64)(u64)m80 : 0) ? (u64)(u64)((frame + 0x148)) : (u64)(u64)m80);
        At<u32>(frame, 0x1B8) = 0x0;
        At<u64>(frame, 0x120) = t71;
        u64 v95 = At<u64>(frame, 0x8C);
        At<u64>(frame, 0x1A0) = 0x0;
        At<u64>(frame, 0x1A8) = 0x0;
        At<u64>(frame, 0x204) = v95;
        Pair2 p8 = Fn_memcpy((frame + 0x1D0), (u64)(u64)(frame + 0x58), 0x30);
        u64 r8 = p8.x;
        u64 y8 = p8.y;
        At<u8>(frame, 0x200) = 0x1;
        u64 v96 = At<u64>(frame, 0x10);
        u64 t72 = (u64)(((v89 < (u64)(u64)((frame + 0x40))) ? v89 >= (u64)(u64)((frame + 0x20)) : 0) ? (u64)(u64)((frame + 0x1C0)) : v89);
        At<u64>(frame, 0x198) = t72;
        u64 v97 = self->mUnk110;
        u64 t73 = (u64)(v97 + (t0 << 4));
        u64 v98 = At<u64>((void*)t73, 0x8);
        u32 m456;
        u64 m234;
        u64 m457;
        if (!(v98 != 0)) {
         m234 = y8;
         goto tail67;
        }
        {
         At<void*>(frame, 0x98) = G_71017F3AB0;
         At<void*>(frame, 0xA0) = m80;
         At<u8>(frame, 0xD8) = 0x0;
         u64 v99 = At<u64>((void*)v98, 0x0);
         u64 v100 = At<u64>((void*)v99, 0x28);
         Pair2 p9 = ((Pair2 (*)(u64, u64, void*, void*))v100)(v98, v96, (frame + 0x98), (frame + 0x210));
         u64 r9 = p9.x;
         u64 y9 = p9.y;
         if ((((u32)r9 >> 0) & 1) != 0) {
          m234 = y9;
          goto tail67;
         }
         u64 v101 = At<u64>(frame, 0x18);
         At<u32>((void*)v101, 0x0) = 0x7;
         m456 = 0x0;
         m457 = y9;
         goto tail68;
        }
        tail67:;
        {
         u64 v102 = self->mUnk120;
         u64 t74 = (u64)(v102 + (t0 << 4));
         u64 v103 = At<u64>(frame, 0x18);
         u64 v104 = At<u64>((void*)t74, 0x8);
         u32 m437;
         u64 m241;
         u64 m438;
         if (v104 == 0) {
          m241 = m234;
          goto tail69;
         }
         {
          At<void*>(frame, 0x98) = G_71017F3AB0;
          At<void*>(frame, 0xA0) = m80;
          At<u8>(frame, 0xD8) = 0x0;
          u64 v105 = At<u64>((void*)v104, 0x0);
          u64 v106 = At<u64>((void*)v105, 0x28);
          Pair2 p10 = ((Pair2 (*)(u64, u64, void*, void*))v106)(v104, v96, (frame + 0x98), (frame + 0x210));
          u64 r10 = p10.x;
          u64 y10 = p10.y;
          if ((((u32)r10 >> 0) & 1) != 0) {
           m241 = y10;
           goto tail69;
          } else {
           goto tail70;
          }
          tail70:;
          {
           At<u32>((void*)v103, 0x0) = 0x3;
          }
          m437 = 0x0;
          m438 = y10;
          goto tail72;
         }
         tail69:;
         {
          u64 v107 = self->mUnk130;
          u64 t75 = (u64)(v107 + (t0 << 4));
          u64 v108 = At<u64>((void*)t75, 0x8);
          u32 m418;
          u64 m248;
          u64 m419;
          if (!(v108 != 0)) {
           m248 = m241;
           goto tail73;
          }
          {
           u64 v109 = At<u64>((void*)v108, 0x0);
           u64 v110 = At<u64>((void*)v109, 0x20);
           Pair2 p11 = ((Pair2 (*)(u64, u64, void*))v110)(v108, v96, (frame + 0x110));
           u64 r11 = p11.x;
           u64 y11 = p11.y;
           if ((((u32)r11 >> 0) & 1) != 0) {
            m248 = y11;
            goto tail73;
           } else {
            goto tail74;
           }
           tail74:;
           {
            At<u32>((void*)v103, 0x0) = 0x4;
           }
           m418 = 0x0;
           m419 = y11;
           goto tail76;
          }
          tail73:;
          {
           u64 v111 = self->mUnk140;
           u64 t76 = (u64)(v111 + (t0 << 4));
           u64 v112 = At<u64>(frame, 0x8);
           u64 v113 = At<u64>((void*)t76, 0x8);
           u32 m400;
           u64 m255;
           u64 m401;
           if (v113 == 0) {
            m255 = m248;
            goto tail77;
           }
           {
            At<void*>(frame, 0x98) = G_71017F3AB0;
            At<void*>(frame, 0xA0) = m80;
            At<u8>(frame, 0xD8) = 0x0;
            u64 v114 = At<u64>((void*)v113, 0x0);
            u64 v115 = At<u64>((void*)v114, 0x28);
            Pair2 p12 = ((Pair2 (*)(u64, u64, void*, void*))v115)(v113, v96, (frame + 0x98), (frame + 0x210));
            u64 r12 = p12.x;
            u64 y12 = p12.y;
            if ((((u32)r12 >> 0) & 1) == 0) {
             m255 = y12;
             goto tail77;
            } else {
             goto tail78;
            }
            tail78:;
            {
             At<u32>((void*)v103, 0x0) = 0x5;
            }
            m400 = 0x0;
            m401 = y12;
            goto tail80;
           }
           tail77:;
           {
            u64 v116 = self->mUnk150;
            u64 t77 = (u64)(v116 + (t0 << 4));
            u64 v117 = At<u64>((void*)t77, 0x8);
            u32 m382;
            u64 m262;
            u64 m383;
            if (!(v117 != 0)) {
             m262 = m255;
             goto tail81;
            }
            {
             u64 v118 = At<u64>((void*)v117, 0x0);
             u64 v119 = At<u64>((void*)v118, 0x20);
             Pair2 p13 = ((Pair2 (*)(u64, u64, void*))v119)(v117, v96, (frame + 0x110));
             u64 r13 = p13.x;
             u64 y13 = p13.y;
             if ((((u32)r13 >> 0) & 1) == 0) {
              m262 = y13;
              goto tail81;
             }
             At<u32>((void*)v103, 0x0) = 0x6;
             m382 = 0x0;
             m383 = y13;
             goto tail82;
            }
            tail81:;
            {
             u64 t78 = (u64)(v112 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u);
             u32 v120 = (u32)At<u8>((void*)t78, 0x1CB);
             u32 m364;
             u64 m347;
             u64 m365;
             if (v120 == 0) {
              m347 = m262;
              goto tail83;
             }
             {
              u32 v121 = At<u32>(G_71018BC1D8, 0);
              At<void*>(frame, 0x20) = G_7101809EB8;
              At<u64>(frame, 0x98) = 0x0;
              At<u64>(frame, 0xA0) = 0x0;
              Fn_7100083558(self, (u8*)v96 + 0x38, (u64)v121, (frame + 0x20), (frame + 0x98));
              u64 v122 = (u64)(s32)At<u32>(frame, 0x98);
              u64 v123 = At<u64>(frame, 0xA0);
              u64 m340;
              if (!((u32)v122 != 0)) {
               goto tail84;
              }
              {
               u64 t79 = (u64)(v123 + (v122 << 2));
               u64 m288;
               u64 l12 = v123;
               u64 l13 = 0x0;
               u64 l14 = v103;
               for (;;) {
                u32 v124 = At<u32>((void*)l12, 0x0);
                u64 m281;
                u64 m283;
                if ((u32)(v124 + 0x1u) == 0) {
                 m281 = l13;
                 m283 = l14;
                 goto tail85;
                } else {
                 u64 t80 = (u64)((u64)v124 & 0x1FFFFull);
                 u64 t81 = (u64)(t80 << 4);
                 u64 t82 = (u64)((u8*)v96 + 0x570160) + t81;
                 u64 v125 = At<u64>((void*)t82, 0x0);
                 if (v125 == 0) {
                  m281 = l13;
                  m283 = l14;
                  goto tail85;
                 } else {
                  u32 v126 = At<u32>((void*)v125, 0x18);
                  if (v126 != v124) {
                   m281 = l13;
                   m283 = l14;
                   goto tail85;
                  } else {
                   u32 v127 = (u32)At<u8>((void*)v125, 0x1C);
                   u32 t83 = (u32)(v127 & 0x6u);
                   if (t83 != 0x2u) {
                    m281 = l13;
                    m283 = l14;
                    goto tail85;
                   } else {
                    u64 v128 = At<u64>((void*)v125, 0x20);
                    if (v128 == 0) {
                     m281 = l13;
                     m283 = l14;
                     goto tail85;
                    } else {
                     u64 v129 = At<u64>((void*)v128, 0xF0);
                     u64 v130 = (u64)(s32)At<u32>((void*)v128, 0xE8);
                     u64 m266;
                     u64 m271;
                     u64 m267;
                     u64 m275;
                     if ((u32)v130 == 0) {
                      m266 = v129;
                      m267 = l13;
                      goto tail88;
                     }
                     {
                      u64 t84 = (u64)(v130 << 2);
                      u64 m264;
                      u64 l15 = v129;
                      u64 l16 = t84;
                      for (;;) {
                       u32 v131 = At<u32>((void*)l15, 0x0);
                       if (v131 == 0x931B692Fu) {
                        m266 = l15;
                        m267 = l16;
                        goto tail88;
                       } else {
                        u64 t85 = (u64)(l16 - 0x4ull);
                        if (l16 != 0x4ull) {
                         u64 nl15 = (u64)((u64)l15 + 0x4);
                         u64 nl16 = t85;
                         l15 = nl15;
                         l16 = nl16;
                         continue;
                        } else {
                         m264 = t85;
                         break;
                        }
                       }
                      }
                      m271 = (u64)(u64)G_71013CE3C0;
                      m275 = m264;
                      goto tail89;
                     }
                     tail88:;
                     {
                      u64 t86 = (u64)(v129 + (v130 << 2));
                      u64 m269;
                      if (m266 == t86) {
                       m269 = (u64)(u64)G_71013CE3C0;
                      } else {
                       u64 v132 = At<u64>((void*)v128, 0xB0);
                       u64 t87 = (u64)(m266 - v129);
                       u64 t88 = (u64)(v132 + t87);
                       m269 = t88;
                      }
                      m271 = m269;
                      m275 = m267;
                     }
                     tail89:;
                     u32 v133 = At<u32>((void*)m271, 0x0);
                     u64 v134 = At<u64>(frame, 0x18);
                     if ((u32)(v133 + 0x1u) == 0) {
                      m281 = m275;
                      m283 = v134;
                      goto tail85;
                     } else {
                      u64 t89 = (u64)((u64)v133 & 0x1FFFFull);
                      u64 t90 = (u64)(t89 << 4);
                      u64 t91 = (u64)((u8*)v96 + 0x570160) + t90;
                      u64 v135 = At<u64>((void*)t91, 0x0);
                      if (v135 == 0) {
                       m281 = m275;
                       m283 = v134;
                       goto tail85;
                      } else {
                       u32 v136 = At<u32>((void*)v135, 0x18);
                       if (v136 != v133) {
                        m281 = m275;
                        m283 = v134;
                        goto tail85;
                       } else {
                        u32 v137 = (u32)At<u8>((void*)v135, 0x1C);
                        u32 t92 = (u32)(v137 & 0x6u);
                        if (t92 != 0x2u) {
                         m281 = m275;
                         m283 = v134;
                         goto tail85;
                        } else {
                         u32 v138 = At<u32>((void*)v135, 0x254);
                         if (v138 == 0) {
                          goto tail84;
                         } else {
                          m281 = m275;
                          m283 = v134;
                          goto tail85;
                         }
                        }
                       }
                      }
                     }
                    }
                   }
                  }
                 }
                }
                tail85:;
                {
                 if ((u64)((u64)l12 + 0x4) != t79) {
                  u64 nl12 = (u64)((u64)l12 + 0x4);
                  u64 nl13 = m281;
                  u64 nl14 = m283;
                  l12 = nl12;
                  l13 = nl13;
                  l14 = nl14;
                  continue;
                 } else {
                  At<u32>((void*)m283, 0x0) = 0x9;
                  Pair2 p15 = Fn_Free(v123, v123);
                  u64 r15 = p15.x;
                  u64 y15 = p15.y;
                  m288 = y15;
                  break;
                 }
                }
               }
               m340 = m288;
               goto tail91;
              }
              tail84:;
              {
               u64 m324;
               if (v123 != 0) {
                u64 v139 = At<u64>(G_710182C348, 0x10);
                u64 v140 = At<u64>(G_710182C348, 0);
                u64 t93 = (u64)(v123 - v140);
                u64 t94 = (u64)(t93 >> 17);
                u64 t95 = (u64)(t94 & 0x7FFFFFFFFFF8ull);
                u64 t96 = (u64)((u8*)v139) + t95;
                u64 v141 = At<u64>((void*)t96, 0x0);
                u64 v142 = G_710182C368;
                u64 t97 = (u64)((v141 == 0x0ull) ? v142 : v141);
                u64 m307;
                if (t97 == 0) {
                 m307 = v123;
                } else {
                 u64 v143 = At<u64>((void*)t97, 0x0);
                 u64 v144 = At<u64>((void*)v143, 0x30);
                 Pair2 p16 = ((Pair2 (*)(u64, u64))v144)(t97, v123);
                 u64 r16 = p16.x;
                 u64 y16 = p16.y;
                 m307 = y16;
                }
                m324 = m307;
               } else {
                m324 = v123;
               }
               m347 = m324;
               goto tail83;
              }
              tail91:;
              m364 = 0x0;
              m365 = m340;
              goto tail92;
             }
             tail83:;
             {
              m364 = 0x1;
              m365 = m347;
             }
             tail92:;
             m382 = m364;
             m383 = m365;
            }
            tail82:;
            m400 = m382;
            m401 = m383;
           }
           tail80:;
           m418 = m400;
           m419 = m401;
          }
          tail76:;
          m437 = m418;
          m438 = m419;
         }
         tail72:;
         m456 = m437;
         m457 = m438;
        }
        tail68:;
        m479 = m456;
        m480 = m457;
       }
       tail66:;
       m513 = m479;
       m514 = m480;
      }
      tail60:;
      m547 = m513;
      m548 = m514;
     }
     tail54:;
     m581 = m547;
     m582 = m548;
    }
    tail39:;
    m615 = m581;
    m616 = m582;
   }
   tail29:;
   m649 = m615;
   m650 = m616;
  }
  tail23:;
  m683 = m649;
  m684 = m650;
 }
 tail9:;
 return Pair2{(u64)m683, m684};
}
