// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats2f {
 f32 f0, f1;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern u8 G_71017C36B0[] __asm__("g_71017C36B0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71018C5000[] __asm__("g_71018C5000");
extern u8 G_71018C5420[] __asm__("g_71018C5420") __attribute__((aligned(8)));
extern u8 G_71018C542C[] __asm__("g_71018C542C") __attribute__((aligned(4)));
extern u8 G_71018C5430[] __asm__("g_71018C5430") __attribute__((aligned(8)));
Pair2 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
Floats2f Fn_710007A224(u64, u64, void*, f32, f32, f32, f32, f32) __asm__("_ZN13ImageRenderer8SetParamEjPK10ImageColor");
Pair2 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_71001FB630(void*, void*, u64, void*) __asm__("Fn_71001FB630");
u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
Pair2 Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
void Fn_710038742C(u64, void*, f32, f32) __asm__("_Z14SetModelColorsPK13ImageRendererP11ModelColors");
u64 Fn_71004C14F0(u64, u64) __asm__("_ZN13ImageRenderer9SetActiveEb");
u64 Fn_71008265B4(void*, void*) __asm__("Fn_71008265B4");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
Pair2 Fn_ReserveHeapShared37A6D8(u64, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj82595C {
 u8 mPad0[0xC0];
 u32 mUnkC0;  // 0xC0
};

u64 Init82595C(Obj82595C* self, u8* a1);

// 0x710082595C
u64 Init82595C(Obj82595C* self, u8* a1) {
 alignas(8) u8 loc0[0x8];
 alignas(8) u8 loc8[0x148];
 Fn_GuidRefOwner_ResolveHandles(self, a1);
 At<u32>(loc8, 0x0) = 0x0;
 u32 v0 = At<u32>(G_71018C5420, 0);
 At<u8>(loc8, 0x4) = 0x0;
 At<u32>(loc8, 0x8) = 0x0;
 At<void*>(loc8, 0xA0) = (loc8 + 0xC);
 At<u64>(loc8, 0x90) = 0x0;
 At<u64>(loc8, 0x98) = 0x0;
 Fn_71001FB630(self, (u8*)a1 + 0x38, (u64)v0, (loc8 + 0x0));
 u32 v1 = At<u32>(G_71018C542C, 0);
 u64 r2 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v1);
 u64 m0;
 if ((u32)((u32)r2 + 0x1u) != 0) {
  u32 v2 = At<u32>(G_71018C542C, 0);
  u64 r3 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v2, 0x3984067F);
  m0 = r3;
 } else {
  m0 = r2;
 }
 u32 v3 = At<u32>(loc8, 0x0);
 void* m243;
 u64 m237;
 if (v3 != 0x1u) {
  m243 = self;
  m237 = m0;
 } else {
  u64 v4 = At<u64>(loc8, 0xA0);
  u32 v5 = At<u32>((void*)v4, 0x0);
  void* m226;
  u64 m220;
  if ((u32)(v5 + 0x1u) == 0) {
   m226 = self;
   m220 = m0;
  } else {
   u64 t0 = (u64)((u64)v5 & 0x1FFFFull);
   u64 t1 = (u64)(t0 << 4);
   u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
   u64 v6 = At<u64>((void*)t2, 0x0);
   void* m210;
   u64 m204;
   if (v6 == 0) {
    m210 = self;
    m204 = m0;
   } else {
    u32 v7 = At<u32>((void*)v6, 0x18);
    void* m194;
    u64 m188;
    if (v7 != v5) {
     m194 = self;
     m188 = m0;
    } else {
     u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
     u32 t3 = (u32)(v8 & 0x6u);
     void* m178;
     u64 m172;
     if (t3 != 0x2u) {
      m178 = self;
      m172 = m0;
     } else {
      u64 v9 = At<u64>((void*)v6, 0x0);
      u64 v10 = At<u64>((void*)v9, 0x10);
      u64 r4 = ((u64 (*)(u64))v10)(v6);
      void* m162;
      u64 m156;
      if ((u32)r4 == 0x749749F1u) {
       u64 v11 = At<u64>((void*)v6, 0xF0);
       u64 v12 = (u64)(s32)At<u32>((void*)v6, 0xE8);
       u64 m5;
       u64 m11;
       if ((u32)v12 == 0) {
        m5 = v11;  // cold
        goto tail0;  // cold
       }
       {
        u64 t4 = (u64)(v12 << 2);
        u8* l0 = (u8*)(v11);
        u8* e1 = (u8*)((u64)(l0 + (t4)));
        for (;;) {
         u32 v13 = At<u32>(l0, 0x0);
         if (v13 == 0xA10BAA67u) {
          m5 = (u64)l0;  // warm 1
          goto tail0;  // warm 1
         } else {
          u8* nl0 = l0 + 0x4;
          if (nl0 != e1) {
           l0 = nl0;
           continue;
          } else {
           break;
          }
         }
        }
        m11 = (u64)(u64)G_71013CE3C0;
        goto tail1;
       }
       tail0:;
       {
        u64 t6 = (u64)&((f32*)(v11))[v12];
        u64 m8;
        if (m5 == t6) {
         m8 = (u64)(u64)G_71013CE3C0;
        } else {
         u64 v14 = At<u64>((void*)v6, 0xB0);
         u64 t7 = (u64)(m5 - v11);
         u64 t8 = (u64)(v14 + t7);
         m8 = t8;
        }
        m11 = m8;
       }
       tail1:;
       u32 v15 = At<u32>((void*)m11, 0x0);
       void* m76;
       u64 m70;
       if ((u32)(v15 + 0x1u) == 0) {
        m76 = self;
        m70 = r4;
       } else {
        u64 t9 = (u64)((u64)v15 & 0x1FFFFull);
        u64 t10 = (u64)(t9 << 4);
        u64 t11 = (u64)((u8*)a1 + 0x570160) + t10;
        u64 v16 = At<u64>((void*)t11, 0x0);
        void* m63;
        u64 m57;
        if (v16 == 0) {
         m63 = self;
         m57 = r4;
        } else {
         u32 v17 = At<u32>((void*)v16, 0x18);
         void* m50;
         u64 m44;
         if (v17 != v15) {
          m50 = self;
          m44 = r4;
         } else {
          u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
          u32 t12 = (u32)(v18 & 0x6u);
          void* m37;
          u64 m31;
          if (t12 != 0x2u) {
           m37 = self;
           m31 = r4;
          } else {
           u64 v19 = At<u64>((void*)v16, 0x0);
           u64 v20 = At<u64>((void*)v19, 0x10);
           u64 r5 = ((u64 (*)(u64))v20)(v16);
           void* m25;
           u64 m23;
           if ((u32)r5 != 0xA10BAA67u) {
            m25 = self;
            m23 = r5;
           } else {
            u64 v21 = At<u64>((void*)v16, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x10);
            u64 r6 = ((u64 (*)(u64))v22)(v16);
            void* m17;
            if ((u32)r6 != 0xA10BAA67u) {
             m17 = self;
            } else {
             u32 v23 = At<u32>((void*)v16, 0x18);
             self->mUnkC0 = v23;
             m17 = self;
            }
            m25 = m17;
            m23 = r6;
           }
           m37 = m25;
           m31 = m23;
          }
          m50 = m37;
          m44 = m31;
         }
         m63 = m50;
         m57 = m44;
        }
        m76 = m63;
        m70 = m57;
       }
       u64 v24 = At<u64>((void*)v6, 0xF0);
       u64 v25 = (u64)(s32)At<u32>((void*)v6, 0xE8);
       u64 m83;
       u64 m89;
       if ((u32)v25 == 0) {
        m83 = v24;
        goto tail2;
       }
       {
        u64 t13 = (u64)(v25 << 2);
        u64 l2 = v24;
        u64 l3 = t13;
        for (;;) {
         u32 v26 = At<u32>((void*)l2, 0x0);
         if (v26 == 0xF190A097u) {
          m83 = l2;
          goto tail2;
         } else {
          u64 t14 = (u64)(l3 - 0x4ull);
          if (l3 != 0x4ull) {
           u64 nl2 = (u64)((u64)l2 + 0x4);
           u64 nl3 = t14;
           l2 = nl2;
           l3 = nl3;
           continue;
          } else {
           break;
          }
         }
        }
        m89 = (u64)(u64)G_71013CE3C0;
        goto tail3;
       }
       tail2:;
       {
        u64 t15 = (u64)&((f32*)(v24))[v25];
        u64 m86;
        if (m83 == t15) {
         m86 = (u64)(u64)G_71013CE3C0;
        } else {
         u64 v27 = At<u64>((void*)v6, 0xB0);
         u64 t16 = (u64)(m83 - v24);
         u64 t17 = (u64)(v27 + t16);
         m86 = t17;
        }
        m89 = m86;
       }
       tail3:;
       u32 v28 = At<u32>((void*)m89, 0x0);
       u64 m143;
       if ((u32)(v28 + 0x1u) == 0) {
        m143 = m70;
       } else {
        u64 t18 = (u64)((u64)v28 & 0x1FFFFull);
        u64 t19 = (u64)(t18 << 4);
        u64 t20 = (u64)((u8*)a1 + 0x570160) + t19;
        u64 v29 = At<u64>((void*)t20, 0x0);
        u64 m131;
        if (v29 == 0) {
         m131 = m70;
        } else {
         u32 v30 = At<u32>((void*)v29, 0x18);
         u64 m119;
         if (v30 != v28) {
          m119 = m70;
         } else {
          u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
          u32 t21 = (u32)(v31 & 0x6u);
          u64 m107;
          if (t21 != 0x2u) {
           m107 = m70;
          } else {
           u64 v32 = At<u64>((void*)v29, 0x0);
           u64 v33 = At<u64>((void*)v32, 0x10);
           u64 r7 = ((u64 (*)(u64))v33)(v29);
           u64 m100;
           if ((u32)r7 != 0xF190A097u) {
            m100 = r7;
           } else {
            u64 v34 = At<u64>((void*)v29, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x10);
            u64 r8 = ((u64 (*)(u64))v35)(v29);
            if (!((u32)r8 != 0xF190A097u)) {
             u32 v36 = At<u32>((void*)v29, 0x18);
             At<u32>((void*)m76, 0xC4) = v36;
            }
            m100 = r8;
           }
           m107 = m100;
          }
          m119 = m107;
         }
         m131 = m119;
        }
        m143 = m131;
       }
       m162 = m76;
       m156 = m143;
      } else {
       m162 = self;
       m156 = r4;
      }
      m178 = m162;
      m172 = m156;
     }
     m194 = m178;
     m188 = m172;
    }
    m210 = m194;
    m204 = m188;
   }
   m226 = m210;
   m220 = m204;
  }
  m243 = m226;
  m237 = m220;
 }
 u64 v37 = At<u64>(loc8, 0x98);
 u64 m267;
 u64 m266;
 if (v37 != 0) {
  u64 v38 = At<u64>(G_710182C348, 0x10);
  u64 v39 = At<u64>(G_710182C348, 0);
  u64 t22 = (u64)(v37 - v39);
  u64 t23 = (u64)(t22 >> 17);
  u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
  u64 t25 = (u64)((u8*)v38) + t24;
  u64 v40 = At<u64>((void*)t25, 0x0);
  u64 v41 = At<u64>(G_710182C348, 0x20);
  u64 t26 = (u64)((v40 == 0x0ull) ? v41 : v40);
  u64 m255;
  u64 m254;
  if (t26 == 0) {
   m255 = v37;
   m254 = t26;
  } else {
   u64 v42 = At<u64>((void*)t26, 0x0);
   u64 v43 = At<u64>((void*)v42, 0x30);
   Pair2 p9 = ((Pair2 (*)(u64, u64))v43)(t26, v37);
   u64 r9 = p9.x;
   u64 y9 = p9.y;
   m255 = y9;
   m254 = r9;
  }
  m267 = m255;
  m266 = m254;
 } else {
  m267 = v37;
  m266 = m237;
 }
 u64 v44 = At<u64>((void*)m243, 0x20);
 u64 v45 = At<u64>((void*)v44, 0xF0);
 u64 v46 = (u64)(s32)At<u32>((void*)v44, 0xE8);
 u64 m277;
 u64 m284;
 if ((u32)v46 == 0) {
  m277 = v45;
  goto tail4;
 }
 {
  u64 t27 = (u64)(v46 << 2);
  u64 l4 = v45;
  u64 l5 = t27;
  for (;;) {
   u32 v47 = At<u32>((void*)l4, 0x0);
   if (v47 == 0x400BC147u) {
    m277 = l4;
    goto tail4;
   } else {
    u64 t28 = (u64)(l5 - 0x4ull);
    if (l5 != 0x4ull) {
     u64 nl4 = (u64)((u64)l4 + 0x4);
     u64 nl5 = t28;
     l4 = nl4;
     l5 = nl5;
     continue;
    } else {
     break;
    }
   }
  }
  m284 = (u64)(u64)G_71013CE3C0;
  goto tail5;
 }
 tail4:;
 {
  u64 t29 = (u64)&((f32*)(v45))[v46];
  u64 m280;
  if ((u8*)m277 == (u8*)t29) {
   m280 = (u64)(u64)G_71013CE3C0;  // warm 2
  } else {
   u64 v48 = At<u64>((void*)v44, 0xB0);
   u64 t30 = (u64)(m277 - v45);
   u64 t31 = (u64)(v48 + t30);
   m280 = t31;
  }
  m284 = m280;
 }
 tail5:;
 u32 v49 = At<u32>((void*)m284, 0x0);
 u64 m341;
 if ((u32)(v49 + 0x1u) == 0) {
  m341 = m266;
 } else {
  u64 t32 = (u64)((u64)v49 & 0x1FFFFull);
  u64 t33 = (u64)((u64)(u64)a1 + (t32 << 4));
  u64 t34 = (u64)((u8*)t33) + 0x570160ull;
  u64 v50 = At<u64>((void*)t34, 0x0);
  u64 m328;
  if (v50 == 0) {
   m328 = m266;
  } else {
   u32 v51 = At<u32>((void*)v50, 0x18);
   u64 m315;
   if (v51 != v49) {
    m315 = m266;
   } else {
    u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
    u32 t35 = (u32)(v52 & 0x6u);
    u64 m302;
    if (t35 != 0x2u) {
     m302 = m266;
    } else {
     u64 v53 = At<u64>((void*)v50, 0x0);
     u64 v54 = At<u64>((void*)v53, 0x10);
     u64 r10 = ((u64 (*)(u64, u64))v54)(v50, m267);
     u64 m295;
     if ((u32)r10 != 0x400BC147u) {
      m295 = r10;
     } else {
      u64 v55 = At<u64>((void*)v50, 0x0);
      u64 v56 = At<u64>((void*)v55, 0x10);
      u64 r11 = ((u64 (*)(u64))v56)(v50);
      if (!((u32)r11 != 0x400BC147u)) {
       u32 v57 = At<u32>((void*)v50, 0x18);
       At<u32>((void*)m243, 0xC8) = v57;
      }
      m295 = r11;
     }
     m302 = m295;
    }
    m315 = m302;
   }
   m328 = m315;
  }
  m341 = m328;
 }
 At<u32>((void*)m243, 0xF0) = 0x0;
 u32 v58 = At<u32>((void*)m243, 0xF8);
 u64 m377;
 if ((s32)v58 >= (s32)0x1u) {
  u64 m367;
  u64 l6 = m341;
  u64 l7 = 0x0;
  for (;;) {
   u64 t36 = (u64)((u64)((u64)m243 + 0x100) + (l7 << 4));
   u64 v59 = At<u64>((void*)t36, 0x8);
   u32 m351;
   u32 t38 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m351 = t38;
   u64 m357;
   if ((s32)m351 <= (s32)0x0u) {
    u64 v60 = At<u64>((void*)t36, 0x8);  // warm 3
    u64 v61 = At<u64>((void*)v60, 0x0);  // warm 3
    u64 v62 = At<u64>((void*)v61, 0x8);  // warm 3
    u64 r12 = ((u64 (*)(u64, u64))v62)(v60, JUNK_X(1));  // warm 3
    m357 = r12;  // warm 3
   } else {
    m357 = l6;
   }
   u64 v63 = (u64)(s32)At<u32>((void*)m243, 0xF8);
   if ((s64)(u64)((u64)l7 + 0x1) >= (s64)v63) {
    m367 = m357;
    break;
   } else {
    u64 nl6 = m357;
    u64 nl7 = (u64)((u64)l7 + 0x1);
    l6 = nl6;
    l7 = nl7;
    continue;
   }
  }
  m377 = m367;
 } else {
  m377 = m341;
 }
 u64 v64 = (u64)(s32)At<u32>((void*)m243, 0x110);
 At<u32>((void*)m243, 0xF8) = 0x0;
 if (!((u32)v64 == 0)) {
  u64 v65 = At<u64>((void*)m243, 0x118);
  u64 t41 = (u64)&((Stride<16>*)(v65))[v64];
  u64 l8 = m377;
  u64 l9 = v65;
  for (;;) {
   u64 v66 = At<u64>((void*)l9, 0x8);
   u32 m388;
   u32 t43 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m388 = t43;
   u64 m393;
   if ((s32)m388 <= (s32)0x0u) {
    u64 v67 = At<u64>((void*)l9, 0x8);  // warm 4
    u64 v68 = At<u64>((void*)v67, 0x0);  // warm 4
    u64 v69 = At<u64>((void*)v68, 0x8);  // warm 4
    u64 r13 = ((u64 (*)(u64, u64))v69)(v67, JUNK_X(1));  // warm 4
    m393 = r13;  // warm 4
   } else {
    m393 = l8;
   }
   if ((u64)((u64)l9 + 0x10) != t41) {
    u64 nl8 = m393;
    u64 nl9 = (u64)((u64)l9 + 0x10);
    l8 = nl8;
    l9 = nl9;
    continue;
   } else {
    break;
   }
  }
 }
 u64 v70 = At<u64>((void*)m243, 0x30);
 At<u32>((void*)m243, 0x110) = 0x0;
 u64 v71 = (u64)(s32)At<u32>((void*)v70, 0x18);
 Pair2 p14 = Fn_710033BB38((u8*)m243 + 0xF0, v71);
 u64 r14 = p14.x;
 u64 y14 = p14.y;
 u64 v72 = At<u64>((void*)m243, 0x30);
 u64 v73 = (u64)(s32)At<u32>((void*)v72, 0x18);
 u64 m512;
 u64 m513;
 if ((u32)v73 != 0) {
  u64 v74 = At<u64>((void*)v72, 0x20);
  At<void*>(loc0, 0x0) = (u8*)m243 + 0x110;
  u64 v75 = At<u64>(G_7101822E08, 0);
  u64 t46 = (u64)&((Stride<16>*)(v74))[v73];
  u64 m501;
  u64 m502;
  u64 l10 = v74;
  for (;;) {
   u64 v76 = At<u64>((void*)l10, 0x0);
   u64 v77 = At<u64>((void*)l10, 0x8);
   At<u64>(loc8, 0x0) = v76;
   At<u64>(loc8, 0x8) = v77;
   __atomic_add_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v78 = At<u64>(loc8, 0x0);
   u64 m432;
   u64 m433;
   if (v78 == 0) {
    At<u8>(loc8, 0xA8) = 0x0;  // warm 5
    At<u64>(loc8, 0xB0) = 0x0;  // warm 5
    goto tail6;  // warm 5
   }
   {
    u64 v79 = At<u64>((void*)v78, 0x0);
    u64 v80 = At<u64>((void*)v79, 0x28);
    new ((loc8 + 0xA8)) Result(((Result (*)(u64, void*))v80)(v78, (loc8 + 0x0)));
    u32 v81 = (u32)At<u8>(loc8, 0xA8);
    if (v81 == 0) {
     goto tail6;  // warm 6
    }
    u64 v82 = At<u64>(loc8, 0xB0);
    At<u8>(loc8, 0xA8) = 0x0;
    if (v82 == 0) {
     goto tail6;  // warm 7
    }
    u64 r16 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u64>((void*)r16, 0x10) = v82;
    At<u32>((void*)r16, 0x8) = 0x1;
    At<void*>((void*)r16, 0x0) = G_71017BDFD8;
    m432 = v82;
    m433 = r16;
    goto tail8;
   }
   tail6:;
   {
    __atomic_add_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m432 = 0x0;
    m433 = v75;
   }
   tail8:;
   u64 v83 = (u64)(s32)At<u32>((void*)m243, 0xF0);
   Pair2 p17 = Fn_710011B5A4((u8*)m243 + 0xF0, (u8*)v83 + 0x1);
   u64 r17 = p17.x;
   u64 y17 = p17.y;
   u32 v84 = (u32)At<u8>((void*)m243, 0xF4);
   u64 m452;
   u64 m453;
   if (v84 != 0) {
    u32 v85 = At<u32>((void*)m243, 0x110);
    u32 v86 = At<u32>((void*)m243, 0x114);
    u32 m442;
    u64 m440;
    u64 m441;
    if ((s32)v85 >= (s32)v86) {
     u64 v87 = At<u64>(loc0, 0x0);  // warm 8
     u32 t55 = (u32)(v86 << 1);  // warm 8
     u32 t56 = (u32)((v86 == 0x0u) ? 0x4u : t55);  // warm 8
     u64 t57 = (u64)(s32)t56;  // warm 8
     Pair2 p18 = Fn_ReserveHeapShared37A6D8(v87, t57);  // warm 8
     u64 r18 = p18.x;  // warm 8
     u64 y18 = p18.y;  // warm 8
     u64 v88 = At<u64>(loc0, 0x0);  // warm 8
     u32 v89 = At<u32>((void*)v88, 0x0);  // warm 8
     m442 = v89;  // warm 8
     m440 = r18;  // warm 8
     m441 = y18;  // warm 8
    } else {
     m442 = v85;
     m440 = r17;
     m441 = y17;
    }
    u64 v90 = At<u64>((void*)m243, 0x118);
    u32 t58 = (u32)(m442 + 0x1u);
    At<u32>((void*)m243, 0x110) = t58;
    u64 t59 = (u64)&((Stride<16>*)(v90))[(u64)(s32)m442];
    At<u64>((void*)t59, 0x0) = m432;
    At<u64>((void*)t59, 0x8) = m433;
    __atomic_add_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v91 = At<u64>((void*)m243, 0x118);
    At<u64>((void*)m243, 0x120) = v91;
    m452 = m440;
    m453 = m441;
   } else {
    u64 v92 = (u64)(s32)At<u32>((void*)m243, 0xF8);
    u64 t64 = (u64)((u64)((u64)m243 + 0x100) + (v92 << 4));
    At<u64>((void*)t64, 0x0) = m432;
    At<u64>((void*)t64, 0x8) = m433;
    __atomic_add_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v93 = At<u32>((void*)m243, 0xF8);
    u32 t69 = (u32)(v93 + 0x1u);
    At<u32>((void*)m243, 0xF8) = t69;
    m452 = r17;
    m453 = y17;
   }
   u32 v94 = At<u32>((void*)m243, 0xF0);
   u32 t70 = (u32)(v94 + 0x1u);
   At<u32>((void*)m243, 0xF0) = t70;
   u32 m458;
   u32 t72 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m458 = t72;
   u64 m463;
   u64 m464;
   if ((s32)m458 <= (s32)0x0u) {
    u64 v95 = At<u64>((void*)v75, 0x0);  // warm 9
    u64 v96 = At<u64>((void*)v95, 0x8);  // warm 9
    Pair2 p19 = ((Pair2 (*)(u64))v96)(v75);  // warm 9
    u64 r19 = p19.x;  // warm 9
    u64 y19 = p19.y;  // warm 9
    m463 = r19;  // warm 9
    m464 = y19;  // warm 9
   } else {
    m463 = m452;
    m464 = m453;
   }
   u32 v97 = (u32)At<u8>(loc8, 0xA8);
   u64 m481;
   u64 m482;
   if (v97 != 0) {
    u64 v98 = At<u64>(loc8, 0xB0);  // warm 10
    u64 m472;  // warm 10
    u64 m473;  // warm 10
    if (v98 == 0) {  // warm 10
     m472 = v98;  // warm 10
     m473 = m464;  // warm 10
    } else {
     u64 v99 = At<u64>((void*)v98, 0x0);  // warm 11
     u64 v100 = At<u64>((void*)v99, 0x8);  // warm 11
     Pair2 p20 = ((Pair2 (*)(u64))v100)(v98);  // warm 11
     u64 r20 = p20.x;  // warm 11
     u64 y20 = p20.y;  // warm 11
     m472 = r20;  // warm 11
     m473 = y20;  // warm 11
    }
    m481 = m472;  // warm 12
    m482 = m473;  // warm 12
   } else {
    m481 = m463;
    m482 = m464;
   }
   u64 v101 = At<u64>(loc8, 0x8);
   u32 m487;
   u32 t76 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m487 = t76;
   u64 m492;
   u64 m493;
   if ((s32)m487 > (s32)0x0u) {
    m492 = m481;
    m493 = m482;
   } else {
    u64 v102 = At<u64>(loc8, 0x8);
    u64 v103 = At<u64>((void*)v102, 0x0);
    u64 v104 = At<u64>((void*)v103, 0x8);
    Pair2 p21 = ((Pair2 (*)(u64))v104)(v102);
    u64 r21 = p21.x;
    u64 y21 = p21.y;
    m492 = r21;
    m493 = y21;
   }
   if ((u64)((u64)l10 + 0x10) == t46) {
    m501 = m492;
    m502 = m493;
    break;
   } else {
    l10 = (u64)((u64)l10 + 0x10);
    continue;
   }
  }
  m512 = m501;
  m513 = m502;
 } else {
  m512 = r14;
  m513 = y14;
 }
 u64 v105 = At<u64>((void*)m243, 0x10);
 At<void*>(loc8, 0x10) = (loc8 + 0xA8);
 u32 v106 = At<u32>(G_71018C5430, 0);
 At<void*>(loc8, 0xB0) = m243;
 At<void*>(loc8, 0xB8) = (u8*)a1 + 0x38;
 u64 v107 = At<u64>((void*)v105, 0x58);
 u64 v108 = (u64)(s32)At<u32>((void*)v105, 0x50);
 At<u64>(loc8, 0xC8) = 0x0;
 At<u8>(loc8, 0x30) = 0x0;
 u64 t79 = (u64)(v107 + (u64)(s64)(s32)(u32)v108 * (u64)(s64)(s32)0x30u);
 At<u32>(loc8, 0xC0) = v106;
 At<u64>(loc8, 0x40) = 0x0;
 At<u64>(loc8, 0x48) = 0x0;
 At<u32>(loc8, 0x38) = 0xFFFFFFFF;
 At<void*>(loc8, 0xA8) = (u8*)v105 + 0x40;
 At<u32>(loc8, 0x60) = 0xFFFFFFFF;
 At<u64>(loc8, 0x50) = 0x0;
 At<u64>(loc8, 0x58) = 0x0;
 At<u64>(loc8, 0x0) = v107;
 At<u64>(loc8, 0x8) = t79;
 u64 m532;
 u64 m531;
 u64 m526;
 u64 m527;
 if ((u32)v108 == 0) {
  m532 = v107;
  m531 = t79;
  m526 = m512;
  m527 = m513;
 } else {
  Pair2 p22 = Fn_7100065950((u64)(u64)(loc8 + 0xA8), (loc8 + 0x0), t79, (loc8 + 0x18));
  u64 r22 = p22.x;
  u64 y22 = p22.y;
  u64 v109 = At<u64>(loc8, 0x0);
  u64 v110 = At<u64>(loc8, 0x8);
  m532 = v109;
  m531 = v110;
  m526 = r22;
  m527 = y22;
 }
 u64 m609;
 u64 m613;
 if (m532 == m531) {
  m609 = m527;
  m613 = m531;
 } else {
  u64 m599;
  u64 m600;
  u64 l11 = m526;
  u64 l12 = m531;
  for (;;) {
   u32 v111 = At<u32>(loc8, 0x60);
   u64 m589;
   if ((u32)(v111 + 0x1u) == 0) {
    m589 = l12;
    goto tail9;
   } else {
    u64 t80 = (u64)((u64)v111 & 0x1FFFFull);
    u64 t81 = (u64)(t80 << 4);
    u64 t82 = (u64)((u8*)a1 + 0x570160) + t81;
    u64 v112 = At<u64>((void*)t82, 0x0);
    if (v112 == 0) {
     m589 = l12;
     goto tail9;
    } else {
     u32 v113 = At<u32>((void*)v112, 0x18);
     if (v113 != v111) {
      m589 = l12;
      goto tail9;
     } else {
      u32 v114 = (u32)At<u8>((void*)v112, 0x1C);
      u32 t83 = (u32)(v114 & 0x6u);
      if (t83 != 0x2u) {
       m589 = l12;
       goto tail9;
      } else {
       u64 v115 = At<u64>((void*)v112, 0x20);
       if (v115 == 0) {
        m589 = l12;
        goto tail9;
       } else {
        u32 v116 = At<u32>((void*)v115, 0xE8);
        At<void*>(loc8, 0xE0) = G_71017C36B0;
        u64 m569;
        u64 m554;
        u64 m565;
        u64 m556;
        u64 m567;
        if ((s32)v116 < (s32)0x1u) {
         m554 = 0x0;
         m556 = l12;
         goto tail14;
        }
        {
         u64 m548;
         u64 m547;
         u64 l13 = l11;
         u64 l14 = 0x0;
         u64 l15 = (u64)v116;
         for (;;) {
          u64 v117 = At<u64>((void*)v115, 0xF0);
          u64 t84 = (u64)&((f32*)(v117))[l14];
          u32 v118 = At<u32>((void*)t84, 0x0);
          u64 m540;
          u64 m538;
          u64 m539;
          if (v118 == 0xDF31EC16u) {
           u64 v119 = At<u64>((void*)v115, 0xB0);
           u64 t85 = (u64)&((f32*)(v119))[l14];
           u32 v120 = At<u32>((void*)t85, 0x0);
           u64 v121 = At<u64>(loc8, 0xE0);
           u64 v122 = At<u64>((void*)v121, 0x10);
           Pair2 p23 = ((Pair2 (*)(void*, void*, u64))v122)((loc8 + 0xE0), (u8*)a1 + 0x38, (u64)v120);
           u64 r23 = p23.x;
           u64 y23 = p23.y;
           if ((((u32)r23 >> 0) & 1) == 0) {
            u32 v123 = At<u32>((void*)v115, 0xE8);
            m540 = (u64)v123;
            m538 = r23;
            m539 = y23;
            goto tail15;
           } else {
            u64 v124 = At<u64>((void*)v115, 0xB0);
            u64 t86 = (u64)&((f32*)(v124))[l14];
            m548 = t86;
            m547 = y23;
            break;
           }
          } else {
           m540 = l15;
           m538 = l13;
           m539 = 0x0;
           goto tail15;
          }
          tail15:;
          {
           if ((s64)(u64)((u64)l14 + 0x1) < (s64)(u64)(s32)(u32)m540) {
            u64 nl13 = m538;
            u64 nl14 = (u64)((u64)l14 + 0x1);
            u64 nl15 = m540;
            l13 = nl13;
            l14 = nl14;
            l15 = nl15;
            continue;
           } else {
            m554 = m539;
            m556 = 0x0;
            goto tail14;
           }
          }
         }
         m569 = m548;
         m565 = m547;
         m567 = 0x0;
         goto tail17;
        }
        tail14:;
        {
         m569 = (u64)(u64)G_71013CE3C0;
         m565 = m554;
         m567 = m556;
        }
        tail17:;
        u32 v125 = At<u32>((void*)m569, 0x0);
        if ((u32)(v125 + 0x1u) != 0) {
         u64 t87 = (u64)((u64)v125 & 0x1FFFFull);
         u64 t88 = (u64)(t87 << 4);
         u64 t89 = (u64)((u8*)a1 + 0x570160) + t88;
         u64 v126 = At<u64>((void*)t89, 0x0);
         if (v126 == 0) {
          goto tail18;
         } else {
          u32 v127 = At<u32>((void*)v126, 0x18);
          if (v127 != v125) {
           goto tail18;
          } else {
           u32 v128 = (u32)At<u8>((void*)v126, 0x1C);
           u32 t90 = (u32)(v128 & 0x6u);
           if (t90 != 0x2u) {
            goto tail18;
           } else {
            u64 v129 = At<u64>((void*)v126, 0x0);
            u64 v130 = At<u64>((void*)v129, 0x10);
            u64 r24 = ((u64 (*)(u64, u64, u64))v130)(v126, m565, m567);
            if ((u32)r24 != 0xDF31EC16u) {
             goto tail18;
            } else {
             u64 v131 = At<u64>((void*)v126, 0x0);
             u64 v132 = At<u64>((void*)v131, 0x10);
             Pair2 p25 = ((Pair2 (*)(u64))v132)(v126);
             u64 r25 = p25.x;
             u64 y25 = p25.y;
             if ((u32)r25 != 0xDF31EC16u) {
              goto tail18;
             } else {
              u32 v133 = At<u32>((void*)v126, 0x18);
              At<u32>((void*)m243, 0xCC) = v133;
              m599 = y25;
              m600 = 0x0;
              break;
             }
            }
           }
          }
         }
        } else {
         goto tail18;
        }
        tail18:;
        {
         u64 v134 = At<u64>(loc8, 0x8);
         m589 = v134;
         goto tail9;
        }
       }
      }
     }
    }
   }
   tail9:;
   {
    u64 v135 = At<u64>(loc8, 0x10);
    Pair2 p26 = Fn_7100065950(v135, (loc8 + 0x0), m589, (loc8 + 0x18));
    u64 r26 = p26.x;
    u64 y26 = p26.y;
    u64 v136 = At<u64>(loc8, 0x0);
    u64 v137 = At<u64>(loc8, 0x8);
    if (v136 != v137) {
     u64 nl11 = r26;
     u64 nl12 = v137;
     l11 = nl11;
     l12 = nl12;
     continue;
    } else {
     m599 = y26;
     m600 = v137;
     break;
    }
   }
  }
  m609 = m599;
  m613 = m600;
 }
 u64 v138 = At<u64>((void*)m243, 0x168);
 f32 v139 = At<f32>((void*)m243, 0x160);
 u64 v140 = At<u64>((void*)v138, 0x0);
 u64 v141 = At<u64>((void*)v140, 0x60);
 ((void (*)(u64, u64, u64, f32))v141)(v138, m609, m613, v139);
 u64 v142 = At<u64>((void*)m243, 0x168);
 u64 v143 = At<u64>((void*)v142, 0x0);
 u64 v144 = At<u64>((void*)v143, 0x50);
 f32 r28 = ((f32 (*)(u64))v144)(v142);
 u64 r29 = Fn_71008265B4(m243, a1);
 u64 m634;
 if (r29 == 0) {
  m634 = r29;
 } else {
  At<f32>(loc8, 0xC) = r28;
  At<u64>(loc8, 0x0) = 0x3F8000003F800000;
  At<u32>(loc8, 0x8) = 0x3F800000;
  Floats2f r30 = Fn_710007A224(r29, 0x3, (loc8 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
  u64 v145 = At<u64>((void*)r29, 0xE0);
  if (!(v145 == 0)) {
   u32 v146 = (u32)At<u8>((void*)v145, 0x99);
   u32 t91 = (u32)(v146 | 0x1u);
   At<u8>((void*)v145, 0x99) = (u8)t91;
   Fn_710038742C(r29, (u8*)v145 + 0x9C, r30.f0, r30.f1);
  }
  f32 t92 = __builtin_fabsf(r28);
  f32 v147 = At<f32>(G_71013BEEAC, 0);
  u32 t93 = (u32)((!(t92 < v147)) ? 1 : 0);
  u64 r32 = Fn_71004C14F0(r29, (u64)t93);
  m634 = r32;
 }
 u32 v148 = At<u32>((void*)m243, 0x130);
 At<u32>((void*)m243, 0x128) = 0x0;
 u64 m663;
 if ((s32)v148 >= (s32)0x1u) {
  u64 m653;  // warm 13
  u64 l16 = m634;  // warm 13
  u64 l17 = 0x0;  // warm 13
  for (;;) {  // warm 13
   u64 t94 = (u64)((u64)((u64)m243 + 0x138) + (l17 << 4));  // warm 13
   u64 v149 = At<u64>((void*)t94, 0x8);  // warm 13
   u32 m637;  // warm 13
   u32 t96 = __atomic_sub_fetch((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 13
   m637 = t96;  // warm 13
   u64 m643;  // warm 13
   if ((s32)m637 <= (s32)0x0u) {  // warm 13
    u64 v150 = At<u64>((void*)t94, 0x8);  // warm 13
    u64 v151 = At<u64>((void*)v150, 0x0);  // warm 13
    u64 v152 = At<u64>((void*)v151, 0x8);  // warm 13
    u64 r33 = ((u64 (*)(u64))v152)(v150);  // warm 13
    m643 = r33;  // warm 13
   } else {
    m643 = l16;  // warm 14
   }
   u64 v153 = (u64)(s32)At<u32>((void*)m243, 0x130);  // warm 15
   if ((s64)(u64)((u64)l17 + 0x1) >= (s64)v153) {  // warm 15
    m653 = m643;  // warm 15
    break;
   } else {
    u64 nl16 = m643;  // warm 16
    u64 nl17 = (u64)((u64)l17 + 0x1);  // warm 16
    l16 = nl16;  // warm 16
    l17 = nl17;  // warm 16
    continue;
   }
  }
  m663 = m653;  // warm 17
 } else {
  m663 = m634;
 }
 u64 v154 = (u64)(s32)At<u32>((void*)m243, 0x148);
 At<u32>((void*)m243, 0x130) = 0x0;
 if (!((u32)v154 == 0)) {
  u64 v155 = At<u64>((void*)m243, 0x150);
  u64 t99 = (u64)&((Stride<16>*)(v155))[v154];
  u64 l18 = m663;
  u64 l19 = v155;
  for (;;) {
   u64 v156 = At<u64>((void*)l19, 0x8);
   u32 m671;
   u32 t101 = __atomic_sub_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m671 = t101;
   u64 m676;
   if ((s32)m671 <= (s32)0x0u) {
    u64 v157 = At<u64>((void*)l19, 0x8);  // warm 18
    u64 v158 = At<u64>((void*)v157, 0x0);  // warm 18
    u64 v159 = At<u64>((void*)v158, 0x8);  // warm 18
    u64 r34 = ((u64 (*)(u64))v159)(v157);  // warm 18
    m676 = r34;  // warm 18
   } else {
    m676 = l18;
   }
   if ((u64)((u64)l19 + 0x10) != t99) {
    u64 nl18 = m676;
    u64 nl19 = (u64)((u64)l19 + 0x10);
    l18 = nl18;
    l19 = nl19;
    continue;
   } else {
    break;
   }
  }
 }
 u64 v160 = At<u64>((void*)m243, 0x30);
 At<u32>((void*)m243, 0x148) = 0x0;
 u64 v161 = (u64)(s32)At<u32>((void*)v160, 0x48);
 u64 r35 = ((u64 (*)(void*, u64))Fn_710033BB38)((u8*)m243 + 0x128, v161);
 u64 v162 = At<u64>((void*)m243, 0x30);
 u64 v163 = (u64)(s32)At<u32>((void*)v162, 0x48);
 u64 m792;
 if ((u32)v163 != 0) {
  u64 v164 = At<u64>((void*)v162, 0x50);  // warm 19
  At<void*>(loc0, 0x0) = (u8*)m243 + 0x148;  // warm 19
  u64 v165 = At<u64>(G_7101822E08, 0);  // warm 19
  u64 t104 = (u64)&((Stride<16>*)(v164))[v163];  // warm 19
  u64 m781;  // warm 19
  u64 l20 = v164;  // warm 19
  for (;;) {  // warm 19
   u64 v166 = At<u64>((void*)l20, 0x0);  // warm 19
   u64 v167 = At<u64>((void*)l20, 0x8);  // warm 19
   At<u64>(loc8, 0x0) = v166;  // warm 19
   At<u64>(loc8, 0x8) = v167;  // warm 19
   __atomic_add_fetch((u32*)((u8*)v167 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 19
   u64 v168 = At<u64>(loc8, 0x0);  // warm 19
   u64 m712;  // warm 19
   u64 m713;  // warm 19
   if (v168 == 0) {  // warm 19
    At<u8>(loc8, 0xA8) = 0x0;  // warm 19
    At<u64>(loc8, 0xB0) = 0x0;  // warm 19
    goto tail23;  // warm 19
   }
   {
    u64 v169 = At<u64>((void*)v168, 0x0);  // warm 20
    u64 v170 = At<u64>((void*)v169, 0x28);  // warm 20
    new ((loc8 + 0xA8)) Result(((Result (*)(u64, void*))v170)(v168, (loc8 + 0x0)));  // warm 20
    u32 v171 = (u32)At<u8>(loc8, 0xA8);  // warm 20
    if (v171 == 0) {  // warm 20
     goto tail23;  // warm 20
    }
    u64 v172 = At<u64>(loc8, 0xB0);  // warm 21
    At<u8>(loc8, 0xA8) = 0x0;  // warm 21
    if (v172 == 0) {  // warm 21
     goto tail23;  // warm 21
    }
    u64 r37 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);  // warm 22
    At<u32>((void*)r37, 0x8) = 0x1;  // warm 22
    At<void*>((void*)r37, 0x0) = G_71017BDFD8;  // warm 22
    At<u64>((void*)r37, 0x10) = v172;  // warm 22
    m712 = v172;  // warm 22
    m713 = r37;  // warm 22
    goto tail25;  // warm 22
   }
   tail23:;
   {
    __atomic_add_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 23
    m712 = 0x0;  // warm 23
    m713 = v165;  // warm 23
   }
   tail25:;
   u64 v173 = (u64)(s32)At<u32>((void*)m243, 0x128);  // warm 24
   u64 r38 = ((u64 (*)(void*, void*))Fn_710011B5A4)((u8*)m243 + 0x128, (u8*)v173 + 0x1);  // warm 24
   u32 v174 = (u32)At<u8>((void*)m243, 0x12C);  // warm 24
   u64 m732;  // warm 24
   if (v174 != 0) {  // warm 24
    u32 v175 = At<u32>((void*)m243, 0x148);  // warm 24
    u32 v176 = At<u32>((void*)m243, 0x14C);  // warm 24
    u32 m722;  // warm 24
    u64 m720;  // warm 24
    if ((s32)v175 >= (s32)v176) {  // warm 24
     u64 v177 = At<u64>(loc0, 0x0);  // warm 24
     u32 t113 = (u32)(v176 << 1);  // warm 24
     u32 t114 = (u32)((v176 == 0x0u) ? 0x4u : t113);  // warm 24
     u64 t115 = (u64)(s32)t114;  // warm 24
     u64 r39 = ((u64 (*)(u64, u64))Fn_ReserveHeapShared37A6D8)(v177, t115);  // warm 24
     u64 v178 = At<u64>(loc0, 0x0);  // warm 24
     u32 v179 = At<u32>((void*)v178, 0x0);  // warm 24
     m722 = v179;  // warm 24
     m720 = r39;  // warm 24
    } else {
     m722 = v175;  // warm 25
     m720 = r38;  // warm 25
    }
    u64 v180 = At<u64>((void*)m243, 0x150);  // warm 26
    u32 t116 = (u32)(m722 + 0x1u);  // warm 26
    At<u32>((void*)m243, 0x148) = t116;  // warm 26
    u64 t117 = (u64)&((Stride<16>*)(v180))[(u64)(s32)m722];  // warm 26
    At<u64>((void*)t117, 0x0) = m712;  // warm 26
    At<u64>((void*)t117, 0x8) = m713;  // warm 26
    __atomic_add_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 26
    u64 v181 = At<u64>((void*)m243, 0x150);  // warm 26
    At<u64>((void*)m243, 0x158) = v181;  // warm 26
    m732 = m720;  // warm 26
   } else {
    u64 v182 = (u64)(s32)At<u32>((void*)m243, 0x130);  // warm 27
    u64 t122 = (u64)((u64)((u64)m243 + 0x138) + (v182 << 4));  // warm 27
    At<u64>((void*)t122, 0x0) = m712;  // warm 27
    At<u64>((void*)t122, 0x8) = m713;  // warm 27
    __atomic_add_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 27
    u32 v183 = At<u32>((void*)m243, 0x130);  // warm 27
    u32 t127 = (u32)(v183 + 0x1u);  // warm 27
    At<u32>((void*)m243, 0x130) = t127;  // warm 27
    m732 = r38;  // warm 27
   }
   u32 v184 = At<u32>((void*)m243, 0x128);  // warm 28
   u32 t128 = (u32)(v184 + 0x1u);  // warm 28
   At<u32>((void*)m243, 0x128) = t128;  // warm 28
   u32 m738;  // warm 28
   u32 t130 = __atomic_sub_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 28
   m738 = t130;  // warm 28
   u64 m743;  // warm 28
   if ((s32)m738 <= (s32)0x0u) {  // warm 28
    u64 v185 = At<u64>((void*)v165, 0x0);  // warm 28
    u64 v186 = At<u64>((void*)v185, 0x8);  // warm 28
    u64 r40 = ((u64 (*)(u64))v186)(v165);  // warm 28
    m743 = r40;  // warm 28
   } else {
    m743 = m732;  // warm 29
   }
   u32 v187 = (u32)At<u8>(loc8, 0xA8);  // warm 30
   u64 m761;  // warm 30
   if (v187 != 0) {  // warm 30
    u64 v188 = At<u64>(loc8, 0xB0);  // warm 30
    u64 m752;  // warm 30
    if (v188 == 0) {  // warm 30
     m752 = v188;  // warm 30
    } else {
     u64 v189 = At<u64>((void*)v188, 0x0);  // warm 31
     u64 v190 = At<u64>((void*)v189, 0x8);  // warm 31
     u64 r41 = ((u64 (*)(u64))v190)(v188);  // warm 31
     m752 = r41;  // warm 31
    }
    m761 = m752;  // warm 32
   } else {
    m761 = m743;  // warm 33
   }
   u64 v191 = At<u64>(loc8, 0x8);  // warm 34
   u32 m767;  // warm 34
   u32 t134 = __atomic_sub_fetch((u32*)((u8*)v191 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 34
   m767 = t134;  // warm 34
   u64 m772;  // warm 34
   if ((s32)m767 > (s32)0x0u) {  // warm 34
    m772 = m761;  // warm 34
   } else {
    u64 v192 = At<u64>(loc8, 0x8);  // warm 35
    u64 v193 = At<u64>((void*)v192, 0x0);  // warm 35
    u64 v194 = At<u64>((void*)v193, 0x8);  // warm 35
    u64 r42 = ((u64 (*)(u64))v194)(v192);  // warm 35
    m772 = r42;  // warm 35
   }
   if ((u64)((u64)l20 + 0x10) == t104) {  // warm 36
    m781 = m772;  // warm 36
    break;
   } else {
    l20 = (u64)((u64)l20 + 0x10);  // warm 37
    continue;
   }
  }
  m792 = m781;  // warm 38
 } else {
  m792 = r35;
 }
 return m792;
}
