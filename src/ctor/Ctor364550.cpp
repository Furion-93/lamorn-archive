// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71018FBC34 __asm__("g_71018FBC34");
extern u32 G_71018FBC38 __asm__("g_71018FBC38");
u64 Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj364550 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0xB4];
 u32 mUnkDC;  // 0xDC
 u8 mPadE0[0x10];
 u32 mUnkF0;  // 0xF0
 u8 mPadF4[0x4];
 u64 mUnkF8;  // 0xF8
 u32 mUnk100;  // 0x100
 u8 mPad104[0x148];
 u32 mUnk24C;  // 0x24C
 u8 mPad250[0x148];
 u32 mUnk398;  // 0x398
 u8 mPad39C[0x5];
 u8 mUnk3A1;  // 0x3A1
 u8 mPad3A2[0x1AC];
 u8 mUnk54E;  // 0x54E
};

u64 Fn_7100364550(Obj364550* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100364550");

// 0x7100364550
u64 Fn_7100364550(Obj364550* self, u64 a1, u64 a2, f32 f0) {
 alignas(16) u8 frame[0xD0];
 u32 m176;
 u64 m173;
 u64 m229;
 u64 m167;
 if ((u32)a2 != 0) {
  u32 m59;
  u64 m112;
  if ((u32)a2 != 0x1u) {
   u32 v0 = self->mUnk398;
   m59 = v0;
   goto tail1;
  }
  {
   u32 v1 = (u32)self->mUnk54E;
   u64 m0;
   u64 m57;
   if (v1 == 0) {
    m0 = (u64)(u64)self;
    goto tail2;
   } else {
    u32 v2 = self->mUnkF0;
    if ((s32)v2 < (s32)0x1u) {
     m0 = (u64)(u64)self;
     goto tail2;
    } else {
     f32 l0 = f0;
     u64 l1 = (u64)(u64)self;
     u64 l2 = a2;
     u64 l3 = 0x0;
     u64 l4 = 0x0;
     for (;;) {
      u64 v3 = self->mUnkF8;
      u64 t0 = (u64)((u8*)v3) + l3;
      u64 v4 = At<u64>((void*)t0, 0x0);
      u64 v5 = At<u64>((void*)v4, 0x0);
      u64 v6 = At<u64>((void*)v5, 0x188);
      u64 r0 = ((u64 (*)(u64))v6)(v4);
      u32 v7 = (u32)At<u8>((void*)r0, 0x72);
      if (v7 != 0) {
       u64 v8 = (u64)(s32)self->mUnk100;
       u64 t1 = (u64)(v8 << 4);
       u64 v9 = self->mUnkF8;
       u64 t2 = (u64)((u8*)v9) + t1;
       u64 v10 = At<u64>((void*)t2, 0x0);
       u64 v11 = At<u64>((void*)v10, 0x0);
       u64 v12 = At<u64>((void*)v11, 0x188);
       u64 r1 = ((u64 (*)(u64))v12)(v10);
       u32 v13 = (u32)At<u8>((void*)r1, 0x72);
       if (v13 == 0) {
        m0 = r1;
        goto tail2;
       } else {
        u32 v14 = self->mUnk398;
        m176 = v14;
        m173 = r1;
        goto tail0;
       }
      } else {
       u64 v15 = (u64)(s32)self->mUnkF0;
       if ((s64)(u64)((u64)l4 + 0x1) < (s64)v15) {
        f32 nl0 = 0.0f;
        u64 nl1 = r0;
        u64 nl3 = (u64)((u64)l3 + 0x10);
        u64 nl4 = (u64)((u64)l4 + 0x1);
        l0 = nl0;
        l1 = nl1;
        l3 = nl3;
        l4 = nl4;
        continue;
       } else {
        m0 = r0;
        goto tail2;
       }
      }
     }
    }
   }
   tail2:;
   {
    u32 v16 = self->mUnk398;
    self->mUnk398 = 0x0;
    self->mUnk24C = 0xFFFFFFFF;
    u64 m55;
    if (v16 != 0) {
     self->mUnk3A1 = 0x1;
     u64 v17 = self->mUnk20;
     u32 v18 = self->mUnk18;
     At<u32>(frame, 0x28) = v18;
     u64 v19 = At<u64>((void*)v17, 0x38);
     At<u8>(frame, 0x5C) = 0x1;
     u64 r2 = Fn_memcpy((frame + 0x2C), v19, 0x30);
     u32 v20 = G_71018FBC34;
     At<u64>(frame, 0x18) = 0x0;
     At<void*>(frame, 0x20) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v21 = self->mUnk10;
     u64 t7 = (u64)((u64)v20 | 0xA326F48F00000000ull);
     u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x30);
     At<void*>(frame, 0x70) = (u8*)v21 + 0x20;
     At<u64>(frame, 0x78) = t7;
     u64 v23 = At<u64>((void*)v21, 0x38);
     u64 t8 = (u64)(v23 + (v22 << 6));
     u64 m25;
     u64 m24;
     u64 m23;
     if (v20 == 0) {
      At<u64>(frame, 0x8) = t8;
      At<u64>(frame, 0x10) = v21;
      At<u64>(frame, 0x98) = v23;
      u64 m17;
      u64 m14;
      u64 m16;
      if ((u32)v22 == 0) {
       m14 = r2;
       goto tail6;
      }
      {
       u64 t9 = (u64)(v22 << 6);
       u64 m9;
       u64 m7;
       u64 l5 = t9;
       for (;;) {
        u64 v24 = At<u64>(frame, 0x98);
        u64 v25 = At<u64>((void*)v24, 0x20);
        u64 m6;
        if (v25 == 0) {
         m6 = v25;
         goto tail7;
        } else {
         u64 v26 = At<u64>((void*)v25, 0x0);
         u64 v27 = At<u64>((void*)v26, 0x10);
         u64 r3 = ((u64 (*)(u64))v27)(v25);
         if ((u32)r3 != 0xA326F48Fu) {
          m6 = r3;
          goto tail7;
         } else {
          m14 = r3;
          goto tail6;
         }
        }
        tail7:;
        {
         u64 v28 = At<u64>(frame, 0x98);
         u64 t10 = (u64)(l5 - 0x40ull);
         At<void*>(frame, 0x98) = (u8*)v28 + 0x40;
         if (l5 != 0x40ull) {
          l5 = t10;
          continue;
         } else {
          u64 v29 = At<u64>(frame, 0x8);
          m9 = v29;
          m7 = m6;
          break;
         }
        }
       }
       m17 = m9;
       m16 = m7;
       goto tail9;
      }
      tail6:;
      {
       u64 v30 = At<u64>(frame, 0x98);
       m17 = v30;
       m16 = m14;
      }
      tail9:;
      u64 v31 = At<u64>(frame, 0x10);
      m25 = m17;
      m24 = v31;
      m23 = m16;
     } else {
      u64 m22;
      if ((u32)v22 == 0) {
       m22 = v23;
      } else {
       u64 t11 = (u64)(v22 << 6);
       u64 m20;
       u64 l6 = t11;
       u64 l7 = v23;
       for (;;) {
        u32 v32 = At<u32>((void*)l7, 0x0);
        if (v20 == v32) {
         m20 = l7;
         break;
        } else {
         u64 t12 = (u64)(l6 - 0x40ull);
         if (l6 != 0x40ull) {
          u64 nl6 = t12;
          u64 nl7 = (u64)((u64)l7 + 0x40);
          l6 = nl6;
          l7 = nl7;
          continue;
         } else {
          m20 = t8;
          break;
         }
        }
       }
       m22 = m20;
      }
      m25 = m22;
      m24 = v21;
      m23 = r2;
     }
     At<void*>(frame, 0x60) = (frame + 0x70);
     At<u64>(frame, 0x68) = m25;
     u64 v33 = At<u64>((void*)m24, 0x38);
     u64 v34 = (u64)(s32)At<u32>((void*)m24, 0x30);
     u64 t13 = (u64)(v33 + (v34 << 6));
     u64 l8 = m23;
     u64 l9 = m25;
     for (;;) {
      if ((u8*)l9 != (u8*)t13) {
       u64 v35 = At<u64>((void*)l9, 0x20);
       u32 v36 = At<u32>((void*)v35, 0x8);
       if (!(v36 != 0x0u)) {
        Fn_FireConnection(self, a1, l9, (frame + 0x18), (frame + 0x28));
       }
       u64 r5 = Fn_FilteredIterator_Next((frame + 0x60), JUNK_X(1), JUNK_X(2));
       u64 v37 = At<u64>(frame, 0x68);
       u64 nl8 = r5;
       u64 nl9 = v37;
       l8 = nl8;
       l9 = nl9;
       continue;
      } else {
       break;
      }
     }
     u64 v38 = At<u64>(frame, 0x20);
     u32 m28;
     u32 t15 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m28 = t15;
     u64 m29;
     if ((s32)m28 <= (s32)0x0u) {
      u64 v39 = At<u64>(frame, 0x20);
      u64 v40 = At<u64>((void*)v39, 0x0);
      u64 v41 = At<u64>((void*)v40, 0x8);
      u64 r6 = ((u64 (*)(u64))v41)(v39);
      m29 = r6;
     } else {
      m29 = l8;
     }
     At<u64>(frame, 0x18) = 0x0;
     At<void*>(frame, 0x20) = G_7101825338;
     u32 v42 = G_71018FBC38;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v43 = self->mUnk10;
     u64 t22 = (u64)((u64)v42 | 0xA326F48F00000000ull);
     At<void*>(frame, 0x70) = (u8*)v43 + 0x20;
     At<u64>(frame, 0x78) = t22;
     u64 v44 = At<u64>((void*)v43, 0x38);
     u64 v45 = (u64)(s32)At<u32>((void*)v43, 0x30);
     u64 t23 = (u64)(v44 + (v45 << 6));
     u64 m50;
     u64 m45;
     u64 m48;
     u64 m44;
     u64 m42;
     if (v42 == 0) {
      At<u64>(frame, 0x98) = v44;
      u64 m37;
      u64 m33;
      u64 m35;
      if ((u32)v45 == 0) {
       m33 = m29;
       goto tail11;
      } else {
       u64 t24 = (u64)(v45 << 6);
       u64 l10 = m29;
       u64 l11 = t24;
       for (;;) {
        u64 v46 = At<u64>(frame, 0x98);
        u64 v47 = At<u64>((void*)v46, 0x20);
        u64 m32;
        if (v47 == 0) {
         m32 = v47;
         goto tail12;
        } else {
         u64 v48 = At<u64>((void*)v47, 0x0);
         u64 v49 = At<u64>((void*)v48, 0x10);
         u64 r7 = ((u64 (*)(u64))v49)(v47);
         if ((u32)r7 != 0xA326F48Fu) {
          m32 = r7;
          goto tail12;
         } else {
          m33 = r7;
          goto tail11;
         }
        }
        tail12:;
        {
         u64 v50 = At<u64>(frame, 0x98);
         u64 t25 = (u64)(l11 - 0x40ull);
         At<void*>(frame, 0x98) = (u8*)v50 + 0x40;
         if (l11 != 0x40ull) {
          u64 nl10 = m32;
          u64 nl11 = t25;
          l10 = nl10;
          l11 = nl11;
          continue;
         } else {
          m45 = m32;
          goto tail10;
         }
        }
       }
      }
      tail11:;
      {
       u64 v51 = At<u64>(frame, 0x98);
       m37 = v51;
       m35 = m33;
      }
      m44 = m37;
      m42 = m35;
     } else {
      u64 m41;
      if ((u32)v45 == 0) {
       m41 = v44;
      } else {
       u64 t26 = (u64)(v45 << 6);
       u64 l12 = t26;
       u64 l13 = v44;
       for (;;) {
        u32 v52 = At<u32>((void*)l13, 0x0);
        if (v42 == v52) {
         break;
        } else {
         u64 t27 = (u64)(l12 - 0x40ull);
         if (l12 != 0x40ull) {
          u64 nl12 = t27;
          u64 nl13 = (u64)((u64)l13 + 0x40);
          l12 = nl12;
          l13 = nl13;
          continue;
         } else {
          m45 = m29;
          goto tail10;
         }
        }
       }
       m41 = l13;
      }
      m44 = m41;
      m42 = m29;
     }
     m50 = m44;
     m48 = m42;
     goto tail15;
     tail10:;
     {
      m50 = t23;
      m48 = m45;
     }
     tail15:;
     u64 v53 = (u64)(s32)At<u32>((void*)v43, 0x30);
     At<void*>(frame, 0x60) = (frame + 0x70);
     At<u64>(frame, 0x68) = m50;
     u64 v54 = At<u64>((void*)v43, 0x38);
     u64 t28 = (u64)(v54 + (v53 << 6));
     u64 l14 = m48;
     u64 l15 = m50;
     for (;;) {
      if ((u8*)l15 != (u8*)t28) {
       u64 v55 = At<u64>((void*)l15, 0x20);
       u32 v56 = At<u32>((void*)v55, 0x8);
       if (!(v56 == 0x0u)) {
        Fn_FireConnection(self, a1, l15, (frame + 0x18), (frame + 0x28));
       }
       u64 r9 = Fn_FilteredIterator_Next((frame + 0x60), JUNK_X(1), JUNK_X(2));
       u64 v57 = At<u64>(frame, 0x68);
       u64 nl14 = r9;
       u64 nl15 = v57;
       l14 = nl14;
       l15 = nl15;
       continue;
      } else {
       break;
      }
     }
     u64 v58 = At<u64>(frame, 0x20);
     u32 m53;
     u32 t30 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m53 = t30;
     u64 m54;
     if ((s32)m53 > (s32)0x0u) {
      m54 = l14;
     } else {
      u64 v59 = At<u64>(frame, 0x20);
      u64 v60 = At<u64>((void*)v59, 0x0);
      u64 v61 = At<u64>((void*)v60, 0x8);
      u64 r10 = ((u64 (*)(u64))v61)(v59);
      m54 = r10;
     }
     m55 = m54;
    } else {
     m55 = m0;
    }
    m57 = m55;
   }
   m112 = m57;
   goto tail16;
  }
  tail1:;
  {
   self->mUnk398 = (u32)a2;
   u64 m111;
   if (m59 == (u32)a2) {
    m111 = (u64)(u64)self;
   } else {
    u64 v62 = self->mUnk20;
    u32 v63 = self->mUnk18;
    At<u32>(frame, 0x28) = v63;
    u64 v64 = At<u64>((void*)v62, 0x38);
    At<u8>(frame, 0x5C) = 0x1;
    u64 r11 = Fn_memcpy((frame + 0x2C), v64, 0x30);
    u32 v65 = G_71018FBC34;
    At<u64>(frame, 0x18) = 0x0;
    At<void*>(frame, 0x20) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v66 = self->mUnk10;
    u64 t37 = (u64)((u64)v65 | 0xA326F48F00000000ull);
    u64 v67 = (u64)(s32)At<u32>((void*)v66, 0x30);
    At<void*>(frame, 0x70) = (u8*)v66 + 0x20;
    At<u64>(frame, 0x78) = t37;
    u64 v68 = At<u64>((void*)v66, 0x38);
    u64 t38 = (u64)(v68 + (v67 << 6));
    u64 m81;
    u64 m80;
    u64 m79;
    if (v65 == 0) {
     At<u64>(frame, 0x8) = t38;
     At<u64>(frame, 0x10) = v66;
     At<u64>(frame, 0x98) = v68;
     u64 m73;
     u64 m70;
     u64 m72;
     if ((u32)v67 == 0) {
      m70 = r11;
      goto tail17;
     }
     {
      u64 t39 = (u64)(v67 << 6);
      u64 m65;
      u64 m63;
      u64 l16 = t39;
      for (;;) {
       u64 v69 = At<u64>(frame, 0x98);
       u64 v70 = At<u64>((void*)v69, 0x20);
       u64 m62;
       if (v70 == 0) {
        m62 = v70;
        goto tail18;
       } else {
        u64 v71 = At<u64>((void*)v70, 0x0);
        u64 v72 = At<u64>((void*)v71, 0x10);
        u64 r12 = ((u64 (*)(u64))v72)(v70);
        if ((u32)r12 != 0xA326F48Fu) {
         m62 = r12;
         goto tail18;
        } else {
         m70 = r12;
         goto tail17;
        }
       }
       tail18:;
       {
        u64 v73 = At<u64>(frame, 0x98);
        u64 t40 = (u64)(l16 - 0x40ull);
        At<void*>(frame, 0x98) = (u8*)v73 + 0x40;
        if (l16 != 0x40ull) {
         l16 = t40;
         continue;
        } else {
         u64 v74 = At<u64>(frame, 0x8);
         m65 = v74;
         m63 = m62;
         break;
        }
       }
      }
      m73 = m65;
      m72 = m63;
      goto tail20;
     }
     tail17:;
     {
      u64 v75 = At<u64>(frame, 0x98);
      m73 = v75;
      m72 = m70;
     }
     tail20:;
     u64 v76 = At<u64>(frame, 0x10);
     m81 = m73;
     m80 = v76;
     m79 = m72;
    } else {
     u64 m78;
     if ((u32)v67 == 0) {
      m78 = v68;
     } else {
      u64 t41 = (u64)(v67 << 6);
      u64 m76;
      u64 l17 = t41;
      u64 l18 = v68;
      for (;;) {
       u32 v77 = At<u32>((void*)l18, 0x0);
       if (v65 == v77) {
        m76 = l18;
        break;
       } else {
        u64 t42 = (u64)(l17 - 0x40ull);
        if (l17 != 0x40ull) {
         u64 nl17 = t42;
         u64 nl18 = (u64)((u64)l18 + 0x40);
         l17 = nl17;
         l18 = nl18;
         continue;
        } else {
         m76 = t38;
         break;
        }
       }
      }
      m78 = m76;
     }
     m81 = m78;
     m80 = v66;
     m79 = r11;
    }
    At<void*>(frame, 0x60) = (frame + 0x70);
    At<u64>(frame, 0x68) = m81;
    u64 v78 = At<u64>((void*)m80, 0x38);
    u64 v79 = (u64)(s32)At<u32>((void*)m80, 0x30);
    u64 t43 = (u64)(v78 + (v79 << 6));
    u64 l19 = m79;
    u64 l20 = m81;
    for (;;) {
     if ((u8*)l20 != (u8*)t43) {
      u64 v80 = At<u64>((void*)l20, 0x20);
      u32 v81 = At<u32>((void*)v80, 0x8);
      if (!(v81 != (u32)a2)) {
       Fn_FireConnection(self, a1, l20, (frame + 0x18), (frame + 0x28));
      }
      u64 r14 = Fn_FilteredIterator_Next((frame + 0x60), JUNK_X(1), JUNK_X(2));
      u64 v82 = At<u64>(frame, 0x68);
      u64 nl19 = r14;
      u64 nl20 = v82;
      l19 = nl19;
      l20 = nl20;
      continue;
     } else {
      break;
     }
    }
    u64 v83 = At<u64>(frame, 0x20);
    u32 m84;
    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v83 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m84 = t45;
    u64 m85;
    if ((s32)m84 <= (s32)0x0u) {
     u64 v84 = At<u64>(frame, 0x20);
     u64 v85 = At<u64>((void*)v84, 0x0);
     u64 v86 = At<u64>((void*)v85, 0x8);
     u64 r15 = ((u64 (*)(u64))v86)(v84);
     m85 = r15;
    } else {
     m85 = l19;
    }
    At<u64>(frame, 0x18) = 0x0;
    At<void*>(frame, 0x20) = G_7101825338;
    u32 v87 = G_71018FBC38;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v88 = self->mUnk10;
    u64 t52 = (u64)((u64)v87 | 0xA326F48F00000000ull);
    At<void*>(frame, 0x70) = (u8*)v88 + 0x20;
    At<u64>(frame, 0x78) = t52;
    u64 v89 = At<u64>((void*)v88, 0x38);
    u64 v90 = (u64)(s32)At<u32>((void*)v88, 0x30);
    u64 t53 = (u64)(v89 + (v90 << 6));
    u64 m106;
    u64 m101;
    u64 m104;
    u64 m100;
    u64 m98;
    if (v87 == 0) {
     At<u64>(frame, 0x98) = v89;
     u64 m93;
     u64 m89;
     u64 m91;
     if ((u32)v90 == 0) {
      m89 = m85;
      goto tail22;
     } else {
      u64 t54 = (u64)(v90 << 6);
      u64 l21 = m85;
      u64 l22 = t54;
      for (;;) {
       u64 v91 = At<u64>(frame, 0x98);
       u64 v92 = At<u64>((void*)v91, 0x20);
       u64 m88;
       if (v92 == 0) {
        m88 = v92;
        goto tail23;
       } else {
        u64 v93 = At<u64>((void*)v92, 0x0);
        u64 v94 = At<u64>((void*)v93, 0x10);
        u64 r16 = ((u64 (*)(u64))v94)(v92);
        if ((u32)r16 != 0xA326F48Fu) {
         m88 = r16;
         goto tail23;
        } else {
         m89 = r16;
         goto tail22;
        }
       }
       tail23:;
       {
        u64 v95 = At<u64>(frame, 0x98);
        u64 t55 = (u64)(l22 - 0x40ull);
        At<void*>(frame, 0x98) = (u8*)v95 + 0x40;
        if (l22 != 0x40ull) {
         u64 nl21 = m88;
         u64 nl22 = t55;
         l21 = nl21;
         l22 = nl22;
         continue;
        } else {
         m101 = m88;
         goto tail21;
        }
       }
      }
     }
     tail22:;
     {
      u64 v96 = At<u64>(frame, 0x98);
      m93 = v96;
      m91 = m89;
     }
     m100 = m93;
     m98 = m91;
    } else {
     u64 m97;
     if ((u32)v90 == 0) {
      m97 = v89;
     } else {
      u64 t56 = (u64)(v90 << 6);
      u64 l23 = t56;
      u64 l24 = v89;
      for (;;) {
       u32 v97 = At<u32>((void*)l24, 0x0);
       if (v87 == v97) {
        break;
       } else {
        u64 t57 = (u64)(l23 - 0x40ull);
        if (l23 != 0x40ull) {
         u64 nl23 = t57;
         u64 nl24 = (u64)((u64)l24 + 0x40);
         l23 = nl23;
         l24 = nl24;
         continue;
        } else {
         m101 = m85;
         goto tail21;
        }
       }
      }
      m97 = l24;
     }
     m100 = m97;
     m98 = m85;
    }
    m106 = m100;
    m104 = m98;
    goto tail26;
    tail21:;
    {
     m106 = t53;
     m104 = m101;
    }
    tail26:;
    u64 v98 = (u64)(s32)At<u32>((void*)v88, 0x30);
    At<void*>(frame, 0x60) = (frame + 0x70);
    At<u64>(frame, 0x68) = m106;
    u64 v99 = At<u64>((void*)v88, 0x38);
    u64 t58 = (u64)(v99 + (v98 << 6));
    u64 l25 = m104;
    u64 l26 = m106;
    for (;;) {
     if ((u8*)l26 != (u8*)t58) {
      u64 v100 = At<u64>((void*)l26, 0x20);
      u32 v101 = At<u32>((void*)v100, 0x8);
      if (!(v101 == (u32)a2)) {
       Fn_FireConnection(self, a1, l26, (frame + 0x18), (frame + 0x28));
      }
      u64 r18 = Fn_FilteredIterator_Next((frame + 0x60), JUNK_X(1), JUNK_X(2));
      u64 v102 = At<u64>(frame, 0x68);
      u64 nl25 = r18;
      u64 nl26 = v102;
      l25 = nl25;
      l26 = nl26;
      continue;
     } else {
      break;
     }
    }
    u64 v103 = At<u64>(frame, 0x20);
    u32 m109;
    u32 t60 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m109 = t60;
    u64 m110;
    if ((s32)m109 > (s32)0x0u) {
     m110 = l25;
    } else {
     u64 v104 = At<u64>(frame, 0x20);
     u64 v105 = At<u64>((void*)v104, 0x0);
     u64 v106 = At<u64>((void*)v105, 0x8);
     u64 r19 = ((u64 (*)(u64))v106)(v104);
     m110 = r19;
    }
    m111 = m110;
   }
   m112 = m111;
  }
  tail16:;
  m167 = m112;
 } else {
  u32 v107 = self->mUnkDC;
  u64 t63 = (u64)((u64)v107 & 0x1FFFFull);
  u64 t64 = (u64)((Stride<16>*)(u64)a1 + t63);
  u64 t65 = (u64)((u8*)t64) + 0x570160ull;
  u64 v108 = At<u64>((void*)t65, 0x0);
  u64 v109 = At<u64>((void*)v108, 0x0);
  u64 v110 = At<u64>((void*)v109, 0x10);
  u64 r20 = ((u64 (*)(u64, u64, u64))v110)(v108, a1, a2);
  u64 v111 = At<u64>((void*)v108, 0xA8);
  u32 v112 = (u32)At<u8>((void*)v111, 0xD13);
  u64 t66 = (u64)((v112 == 0x0u) ? (u64)((u64)self + 0x54C) : (u64)((u64)self + 0x54D));
  u32 v113 = (u32)At<u8>((void*)t66, 0x0);
  u32 v114 = self->mUnk398;
  u64 m165;
  if (v113 == 0) {
   m176 = v114;
   m173 = r20;
   goto tail0;
  }
  {
   self->mUnk398 = 0x0;
   self->mUnk24C = 0xFFFFFFFF;
   if (v114 != 0) {
    self->mUnk3A1 = 0x1;
    goto tail27;
   }
   m165 = r20;
   goto tail28;
  }
  tail27:;
  {
   u64 v115 = self->mUnk20;
   u32 v116 = self->mUnk18;
   At<u32>(frame, 0x28) = v116;
   u64 v117 = At<u64>((void*)v115, 0x38);
   At<u8>(frame, 0x5C) = 0x1;
   u64 r21 = Fn_memcpy((frame + 0x2C), v117, 0x30);
   u32 v118 = G_71018FBC34;
   At<u64>(frame, 0x18) = 0x0;
   At<void*>(frame, 0x20) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v119 = self->mUnk10;
   u64 t71 = (u64)((u64)v118 | 0xA326F48F00000000ull);
   u64 v120 = (u64)(s32)At<u32>((void*)v119, 0x30);
   At<void*>(frame, 0x70) = (u8*)v119 + 0x20;
   At<u64>(frame, 0x78) = t71;
   u64 v121 = At<u64>((void*)v119, 0x38);
   u64 t72 = (u64)(v121 + (v120 << 6));
   u64 m135;
   u64 m134;
   u64 m133;
   if (v118 == 0) {
    At<u64>(frame, 0x8) = t72;
    At<u64>(frame, 0x10) = v119;
    At<u64>(frame, 0x98) = v121;
    u64 m127;
    u64 m124;
    u64 m126;
    if ((u32)v120 == 0) {
     m124 = r21;
     goto tail29;
    }
    {
     u64 t73 = (u64)(v120 << 6);
     u64 m119;
     u64 m117;
     u64 l27 = t73;
     for (;;) {
      u64 v122 = At<u64>(frame, 0x98);
      u64 v123 = At<u64>((void*)v122, 0x20);
      u64 m116;
      if (v123 == 0) {
       m116 = v123;
       goto tail30;
      } else {
       u64 v124 = At<u64>((void*)v123, 0x0);
       u64 v125 = At<u64>((void*)v124, 0x10);
       u64 r22 = ((u64 (*)(u64))v125)(v123);
       if ((u32)r22 != 0xA326F48Fu) {
        m116 = r22;
        goto tail30;
       } else {
        m124 = r22;
        goto tail29;
       }
      }
      tail30:;
      {
       u64 v126 = At<u64>(frame, 0x98);
       u64 t74 = (u64)(l27 - 0x40ull);
       At<void*>(frame, 0x98) = (u8*)v126 + 0x40;
       if (l27 != 0x40ull) {
        l27 = t74;
        continue;
       } else {
        u64 v127 = At<u64>(frame, 0x8);
        m119 = v127;
        m117 = m116;
        break;
       }
      }
     }
     m127 = m119;
     m126 = m117;
     goto tail32;
    }
    tail29:;
    {
     u64 v128 = At<u64>(frame, 0x98);
     m127 = v128;
     m126 = m124;
    }
    tail32:;
    u64 v129 = At<u64>(frame, 0x10);
    m135 = m127;
    m134 = v129;
    m133 = m126;
   } else {
    u64 m132;
    if ((u32)v120 == 0) {
     m132 = v121;
    } else {
     u64 t75 = (u64)(v120 << 6);
     u64 m130;
     u64 l28 = t75;
     u64 l29 = v121;
     for (;;) {
      u32 v130 = At<u32>((void*)l29, 0x0);
      if (v118 == v130) {
       m130 = l29;
       break;
      } else {
       u64 t76 = (u64)(l28 - 0x40ull);
       if (l28 != 0x40ull) {
        u64 nl28 = t76;
        u64 nl29 = (u64)((u64)l29 + 0x40);
        l28 = nl28;
        l29 = nl29;
        continue;
       } else {
        m130 = t72;
        break;
       }
      }
     }
     m132 = m130;
    }
    m135 = m132;
    m134 = v119;
    m133 = r21;
   }
   At<void*>(frame, 0x60) = (frame + 0x70);
   At<u64>(frame, 0x68) = m135;
   u64 v131 = At<u64>((void*)m134, 0x38);
   u64 v132 = (u64)(s32)At<u32>((void*)m134, 0x30);
   u64 t77 = (u64)(v131 + (v132 << 6));
   u64 l30 = m133;
   u64 l31 = m135;
   for (;;) {
    if ((u8*)l31 != (u8*)t77) {
     u64 v133 = At<u64>((void*)l31, 0x20);
     u32 v134 = At<u32>((void*)v133, 0x8);
     if (!(v134 != 0x0u)) {
      Fn_FireConnection(self, a1, l31, (frame + 0x18), (frame + 0x28));
     }
     u64 r24 = Fn_FilteredIterator_Next((frame + 0x60), JUNK_X(1), JUNK_X(2));
     u64 v135 = At<u64>(frame, 0x68);
     u64 nl30 = r24;
     u64 nl31 = v135;
     l30 = nl30;
     l31 = nl31;
     continue;
    } else {
     break;
    }
   }
   u64 v136 = At<u64>(frame, 0x20);
   u32 m138;
   u32 t79 = __atomic_sub_fetch((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m138 = t79;
   u64 m139;
   if ((s32)m138 <= (s32)0x0u) {
    u64 v137 = At<u64>(frame, 0x20);
    u64 v138 = At<u64>((void*)v137, 0x0);
    u64 v139 = At<u64>((void*)v138, 0x8);
    u64 r25 = ((u64 (*)(u64))v139)(v137);
    m139 = r25;
   } else {
    m139 = l30;
   }
   At<u64>(frame, 0x18) = 0x0;
   At<void*>(frame, 0x20) = G_7101825338;
   u32 v140 = G_71018FBC38;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v141 = self->mUnk10;
   u64 t86 = (u64)((u64)v140 | 0xA326F48F00000000ull);
   At<void*>(frame, 0x70) = (u8*)v141 + 0x20;
   At<u64>(frame, 0x78) = t86;
   u64 v142 = At<u64>((void*)v141, 0x38);
   u64 v143 = (u64)(s32)At<u32>((void*)v141, 0x30);
   u64 t87 = (u64)(v142 + (v143 << 6));
   u64 m160;
   u64 m155;
   u64 m158;
   u64 m154;
   u64 m152;
   if (v140 == 0) {
    At<u64>(frame, 0x98) = v142;
    u64 m147;
    u64 m143;
    u64 m145;
    if ((u32)v143 == 0) {
     m143 = m139;
     goto tail34;
    } else {
     u64 t88 = (u64)(v143 << 6);
     u64 l32 = m139;
     u64 l33 = t88;
     for (;;) {
      u64 v144 = At<u64>(frame, 0x98);
      u64 v145 = At<u64>((void*)v144, 0x20);
      u64 m142;
      if (v145 == 0) {
       m142 = v145;
       goto tail35;
      } else {
       u64 v146 = At<u64>((void*)v145, 0x0);
       u64 v147 = At<u64>((void*)v146, 0x10);
       u64 r26 = ((u64 (*)(u64))v147)(v145);
       if ((u32)r26 != 0xA326F48Fu) {
        m142 = r26;
        goto tail35;
       } else {
        m143 = r26;
        goto tail34;
       }
      }
      tail35:;
      {
       u64 v148 = At<u64>(frame, 0x98);
       u64 t89 = (u64)(l33 - 0x40ull);
       At<void*>(frame, 0x98) = (u8*)v148 + 0x40;
       if (l33 != 0x40ull) {
        u64 nl32 = m142;
        u64 nl33 = t89;
        l32 = nl32;
        l33 = nl33;
        continue;
       } else {
        m155 = m142;
        goto tail33;
       }
      }
     }
    }
    tail34:;
    {
     u64 v149 = At<u64>(frame, 0x98);
     m147 = v149;
     m145 = m143;
    }
    m154 = m147;
    m152 = m145;
   } else {
    u64 m151;
    if ((u32)v143 == 0) {
     m151 = v142;
    } else {
     u64 t90 = (u64)(v143 << 6);
     u64 l34 = t90;
     u64 l35 = v142;
     for (;;) {
      u32 v150 = At<u32>((void*)l35, 0x0);
      if (v140 == v150) {
       break;
      } else {
       u64 t91 = (u64)(l34 - 0x40ull);
       if (l34 != 0x40ull) {
        u64 nl34 = t91;
        u64 nl35 = (u64)((u64)l35 + 0x40);
        l34 = nl34;
        l35 = nl35;
        continue;
       } else {
        m155 = m139;
        goto tail33;
       }
      }
     }
     m151 = l35;
    }
    m154 = m151;
    m152 = m139;
   }
   m160 = m154;
   m158 = m152;
   goto tail38;
   tail33:;
   {
    m160 = t87;
    m158 = m155;
   }
   tail38:;
   u64 v151 = (u64)(s32)At<u32>((void*)v141, 0x30);
   At<void*>(frame, 0x60) = (frame + 0x70);
   At<u64>(frame, 0x68) = m160;
   u64 v152 = At<u64>((void*)v141, 0x38);
   u64 t92 = (u64)(v152 + (v151 << 6));
   u64 l36 = m158;
   u64 l37 = m160;
   for (;;) {
    if ((u8*)l37 != (u8*)t92) {
     u64 v153 = At<u64>((void*)l37, 0x20);
     u32 v154 = At<u32>((void*)v153, 0x8);
     if (!(v154 == 0x0u)) {
      Fn_FireConnection(self, a1, l37, (frame + 0x18), (frame + 0x28));
     }
     u64 r28 = Fn_FilteredIterator_Next((frame + 0x60), JUNK_X(1), JUNK_X(2));
     u64 v155 = At<u64>(frame, 0x68);
     u64 nl36 = r28;
     u64 nl37 = v155;
     l36 = nl36;
     l37 = nl37;
     continue;
    } else {
     break;
    }
   }
   u64 v156 = At<u64>(frame, 0x20);
   u32 m163;
   u32 t94 = __atomic_sub_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m163 = t94;
   u64 m164;
   if ((s32)m163 > (s32)0x0u) {
    m164 = l36;
   } else {
    u64 v157 = At<u64>(frame, 0x20);
    u64 v158 = At<u64>((void*)v157, 0x0);
    u64 v159 = At<u64>((void*)v158, 0x8);
    u64 r29 = ((u64 (*)(u64))v159)(v157);
    m164 = r29;
   }
   m165 = m164;
  }
  tail28:;
  m167 = m165;
 }
 m229 = m167;
 goto tail39;
 tail0:;
 {
  self->mUnk398 = 0x1;
  u64 m228;
  if (m176 == 0x1u) {
   m228 = m173;
  } else {
   u64 v160 = self->mUnk20;
   u32 v161 = self->mUnk18;
   At<u32>(frame, 0x28) = v161;
   u64 v162 = At<u64>((void*)v160, 0x38);
   At<u8>(frame, 0x5C) = 0x1;
   u64 r30 = Fn_memcpy((frame + 0x2C), v162, 0x30);
   u32 v163 = G_71018FBC34;
   At<u64>(frame, 0x18) = 0x0;
   At<void*>(frame, 0x20) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v164 = self->mUnk10;
   u64 t101 = (u64)((u64)v163 | 0xA326F48F00000000ull);
   u64 v165 = (u64)(s32)At<u32>((void*)v164, 0x30);
   At<void*>(frame, 0x70) = (u8*)v164 + 0x20;
   At<u64>(frame, 0x78) = t101;
   u64 v166 = At<u64>((void*)v164, 0x38);
   u64 t102 = (u64)(v166 + (v165 << 6));
   u64 m198;
   u64 m197;
   u64 m196;
   if (v163 == 0) {
    At<u64>(frame, 0x8) = t102;
    At<u64>(frame, 0x10) = v164;
    At<u64>(frame, 0x98) = v166;
    u64 m190;
    u64 m187;
    u64 m189;
    if ((u32)v165 == 0) {
     m187 = r30;
     goto tail40;
    }
    {
     u64 t103 = (u64)(v165 << 6);
     u64 m182;
     u64 m180;
     u64 l38 = t103;
     for (;;) {
      u64 v167 = At<u64>(frame, 0x98);
      u64 v168 = At<u64>((void*)v167, 0x20);
      u64 m179;
      if (v168 == 0) {
       m179 = v168;
       goto tail41;
      } else {
       u64 v169 = At<u64>((void*)v168, 0x0);
       u64 v170 = At<u64>((void*)v169, 0x10);
       u64 r31 = ((u64 (*)(u64))v170)(v168);
       if ((u32)r31 != 0xA326F48Fu) {
        m179 = r31;
        goto tail41;
       } else {
        m187 = r31;
        goto tail40;
       }
      }
      tail41:;
      {
       u64 v171 = At<u64>(frame, 0x98);
       u64 t104 = (u64)(l38 - 0x40ull);
       At<void*>(frame, 0x98) = (u8*)v171 + 0x40;
       if (l38 != 0x40ull) {
        l38 = t104;
        continue;
       } else {
        u64 v172 = At<u64>(frame, 0x8);
        m182 = v172;
        m180 = m179;
        break;
       }
      }
     }
     m190 = m182;
     m189 = m180;
     goto tail43;
    }
    tail40:;
    {
     u64 v173 = At<u64>(frame, 0x98);
     m190 = v173;
     m189 = m187;
    }
    tail43:;
    u64 v174 = At<u64>(frame, 0x10);
    m198 = m190;
    m197 = v174;
    m196 = m189;
   } else {
    u64 m195;
    if ((u32)v165 == 0) {
     m195 = v166;
    } else {
     u64 t105 = (u64)(v165 << 6);
     u64 m193;
     u64 l39 = t105;
     u64 l40 = v166;
     for (;;) {
      u32 v175 = At<u32>((void*)l40, 0x0);
      if (v163 == v175) {
       m193 = l40;
       break;
      } else {
       u64 t106 = (u64)(l39 - 0x40ull);
       if (l39 != 0x40ull) {
        u64 nl39 = t106;
        u64 nl40 = (u64)((u64)l40 + 0x40);
        l39 = nl39;
        l40 = nl40;
        continue;
       } else {
        m193 = t102;
        break;
       }
      }
     }
     m195 = m193;
    }
    m198 = m195;
    m197 = v164;
    m196 = r30;
   }
   At<void*>(frame, 0x60) = (frame + 0x70);
   At<u64>(frame, 0x68) = m198;
   u64 v176 = At<u64>((void*)m197, 0x38);
   u64 v177 = (u64)(s32)At<u32>((void*)m197, 0x30);
   u64 t107 = (u64)(v176 + (v177 << 6));
   u64 l41 = m196;
   u64 l42 = m198;
   for (;;) {
    if ((u8*)l42 != (u8*)t107) {
     u64 v178 = At<u64>((void*)l42, 0x20);
     u32 v179 = At<u32>((void*)v178, 0x8);
     if (!(v179 != 0x1u)) {
      Fn_FireConnection(self, a1, l42, (frame + 0x18), (frame + 0x28));
     }
     u64 r33 = Fn_FilteredIterator_Next((frame + 0x60), JUNK_X(1), JUNK_X(2));
     u64 v180 = At<u64>(frame, 0x68);
     u64 nl41 = r33;
     u64 nl42 = v180;
     l41 = nl41;
     l42 = nl42;
     continue;
    } else {
     break;
    }
   }
   u64 v181 = At<u64>(frame, 0x20);
   u32 m201;
   u32 t109 = __atomic_sub_fetch((u32*)((u8*)v181 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m201 = t109;
   u64 m202;
   if ((s32)m201 <= (s32)0x0u) {
    u64 v182 = At<u64>(frame, 0x20);
    u64 v183 = At<u64>((void*)v182, 0x0);
    u64 v184 = At<u64>((void*)v183, 0x8);
    u64 r34 = ((u64 (*)(u64))v184)(v182);
    m202 = r34;
   } else {
    m202 = l41;
   }
   At<u64>(frame, 0x18) = 0x0;
   At<void*>(frame, 0x20) = G_7101825338;
   u32 v185 = G_71018FBC38;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v186 = self->mUnk10;
   u64 t116 = (u64)((u64)v185 | 0xA326F48F00000000ull);
   At<void*>(frame, 0x70) = (u8*)v186 + 0x20;
   At<u64>(frame, 0x78) = t116;
   u64 v187 = At<u64>((void*)v186, 0x38);
   u64 v188 = (u64)(s32)At<u32>((void*)v186, 0x30);
   u64 t117 = (u64)(v187 + (v188 << 6));
   u64 m223;
   u64 m218;
   u64 m221;
   u64 m217;
   u64 m215;
   if (v185 == 0) {
    At<u64>(frame, 0x98) = v187;
    u64 m210;
    u64 m206;
    u64 m208;
    if ((u32)v188 == 0) {
     m206 = m202;
     goto tail45;
    } else {
     u64 t118 = (u64)(v188 << 6);
     u64 l43 = m202;
     u64 l44 = t118;
     for (;;) {
      u64 v189 = At<u64>(frame, 0x98);
      u64 v190 = At<u64>((void*)v189, 0x20);
      u64 m205;
      if (v190 == 0) {
       m205 = v190;
       goto tail46;
      } else {
       u64 v191 = At<u64>((void*)v190, 0x0);
       u64 v192 = At<u64>((void*)v191, 0x10);
       u64 r35 = ((u64 (*)(u64))v192)(v190);
       if ((u32)r35 != 0xA326F48Fu) {
        m205 = r35;
        goto tail46;
       } else {
        m206 = r35;
        goto tail45;
       }
      }
      tail46:;
      {
       u64 v193 = At<u64>(frame, 0x98);
       u64 t119 = (u64)(l44 - 0x40ull);
       At<void*>(frame, 0x98) = (u8*)v193 + 0x40;
       if (l44 != 0x40ull) {
        u64 nl43 = m205;
        u64 nl44 = t119;
        l43 = nl43;
        l44 = nl44;
        continue;
       } else {
        m218 = m205;
        goto tail44;
       }
      }
     }
    }
    tail45:;
    {
     u64 v194 = At<u64>(frame, 0x98);
     m210 = v194;
     m208 = m206;
    }
    m217 = m210;
    m215 = m208;
   } else {
    u64 m214;
    if ((u32)v188 == 0) {
     m214 = v187;
    } else {
     u64 t120 = (u64)(v188 << 6);
     u64 l45 = t120;
     u64 l46 = v187;
     for (;;) {
      u32 v195 = At<u32>((void*)l46, 0x0);
      if (v185 == v195) {
       break;
      } else {
       u64 t121 = (u64)(l45 - 0x40ull);
       if (l45 != 0x40ull) {
        u64 nl45 = t121;
        u64 nl46 = (u64)((u64)l46 + 0x40);
        l45 = nl45;
        l46 = nl46;
        continue;
       } else {
        m218 = m202;
        goto tail44;
       }
      }
     }
     m214 = l46;
    }
    m217 = m214;
    m215 = m202;
   }
   m223 = m217;
   m221 = m215;
   goto tail49;
   tail44:;
   {
    m223 = t117;
    m221 = m218;
   }
   tail49:;
   u64 v196 = (u64)(s32)At<u32>((void*)v186, 0x30);
   At<void*>(frame, 0x60) = (frame + 0x70);
   At<u64>(frame, 0x68) = m223;
   u64 v197 = At<u64>((void*)v186, 0x38);
   u64 t122 = (u64)(v197 + (v196 << 6));
   u64 l47 = m221;
   u64 l48 = m223;
   for (;;) {
    if ((u8*)l48 != (u8*)t122) {
     u64 v198 = At<u64>((void*)l48, 0x20);
     u32 v199 = At<u32>((void*)v198, 0x8);
     if (!(v199 == 0x1u)) {
      Fn_FireConnection(self, a1, l48, (frame + 0x18), (frame + 0x28));
     }
     u64 r37 = Fn_FilteredIterator_Next((frame + 0x60), JUNK_X(1), JUNK_X(2));
     u64 v200 = At<u64>(frame, 0x68);
     u64 nl47 = r37;
     u64 nl48 = v200;
     l47 = nl47;
     l48 = nl48;
     continue;
    } else {
     break;
    }
   }
   u64 v201 = At<u64>(frame, 0x20);
   u32 m226;
   u32 t124 = __atomic_sub_fetch((u32*)((u8*)v201 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m226 = t124;
   u64 m227;
   if ((s32)m226 > (s32)0x0u) {
    m227 = l47;
   } else {
    u64 v202 = At<u64>(frame, 0x20);
    u64 v203 = At<u64>((void*)v202, 0x0);
    u64 v204 = At<u64>((void*)v203, 0x8);
    u64 r38 = ((u64 (*)(u64))v204)(v202);
    m227 = r38;
   }
   m228 = m227;
  }
  m229 = m228;
 }
 tail39:;
 return m229;
}
