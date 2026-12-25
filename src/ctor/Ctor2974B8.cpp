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

extern u8 G_71013A1974[] __asm__("g_71013A1974");  // "CAdditionalEval"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE7A4[] __asm__("g_71013CE7A4");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_710178EAA8[] __asm__("g_710178EAA8");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u32 G_7101851FCC __asm__("g_7101851FCC");
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
Pair2 Fn_71000FBF14(u64, u64, u64) __asm__("Fn_71000FBF14");
u64 Fn_710029805C(void*, u64, u32) __asm__("Fn_710029805C");
void Fn_710029822C(void*, u64, u64) __asm__("Fn_710029822C");
Pair2 Fn_7100298388(void*, u64) __asm__("Fn_7100298388");
Pair2 Fn_71002984C0(void*, u64, u64) __asm__("Fn_71002984C0");
Pair2 Fn_7100A4F7A0(void*, void*) __asm__("Fn_7100A4F7A0");
Pair2 Fn_7100DE5F40(u64, u64) __asm__("Fn_7100DE5F40");
Pair2 Fn_7100DE5FB8(u64, u64, u64) __asm__("Fn_7100DE5FB8");
u64 Fn_AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_AllocTagged(u64, s32, s32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_Init2982B0(void*, u64, void*) __asm__("_Z10Init2982B0P9Obj2982B0mPh");
u64 Fn_LazyObjectOwner_Get(void*, s32, u32) __asm__("_ZN15LazyObjectOwner3GetEim");
void Fn_ReserveExtraU32_298544(void*, u32) __asm__("_Z22ReserveExtraU32_298544P15U32Vector298544m");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj2974B8 {
 u64 mUnk00;  // 0x00
 u32 mUnk08;  // 0x08
 u16 mUnk0C;  // 0x0C
 u8 mPadE[0x2];
 u32 mUnk10;  // 0x10
 u8 mPad14[0x4];
 u64 mUnk18;  // 0x18
 u32 mUnk20;  // 0x20
 u32 mUnk24;  // 0x24
 u64 mUnk28;  // 0x28
 u32 mUnk30;  // 0x30
 u32 mUnk34;  // 0x34
 u64 mUnk38;  // 0x38
 u32 mUnk40;  // 0x40
 u8 mPad44[0x2C];
 u8 mUnk70;  // 0x70
};

u64 Get2974B8(Obj2974B8* self, u8* a1, f32 f0);

// 0x71002974B8
u64 Get2974B8(Obj2974B8* self, u8* a1, f32 f0) {
 alignas(8) u8 loc0[0x8];
 alignas(8) u8 loc8[0x98];
 u32 v0 = self->mUnk10;
 u64 m453;
 if (v0 == 0) {
  goto tail0;
 }
 {
  u64 m93;
  u64 m91;
  void* m92;
  u64 m447;
  if ((s32)v0 < (s32)0x1u) {
   m93 = (u64)v0;
   m91 = (u64)(u64)self;
   m92 = a1;
   goto tail1;
  }
  {
   u64 m13;
   u64 m10;
   void* m11;
   f32 l0 = f0;
   u64 l1 = (u64)(u64)self;
   u64 l2 = 0x0;
   u64 l3 = 0x8;
   for (;;) {
    u64 v1 = self->mUnk18;
    u64 t0 = (u64)((u8*)v1) + l3;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 m7;
    void* m8;
    if (v2 == 0) {
     m7 = l1;
     m8 = a1;
    } else {
     At<u8>(a1, 0x61) = 0x1;
     u64 v3 = At<u64>((void*)v2, 0x0);
     u64 v4 = At<u64>((void*)v3, 0x120);
     u64 r0 = ((u64 (*)(u64, void*, u64))v4)(v2, a1, 0x0);
     At<u8>(a1, 0x61) = 0x0;
     u64 v5 = At<u64>((void*)v2, 0x10);
     u32 v6 = (u32)At<u8>((void*)v5, 0x28);
     u64 m4;
     if ((u32)(v6 & 0x3u) != 0) {
      m4 = r0;
     } else {
      u64 v7 = At<u64>((void*)v2, 0x0);
      u32 v8 = self->mUnk08;
      u32 v9 = (u32)self->mUnk0C;
      u64 v10 = At<u64>((void*)v7, 0x160);
      u64 r1 = ((u64 (*)(u64, void*, u32, u32, u32))v10)(v2, a1, (u64)v8, (u64)v9, 0x1);
      m4 = r1;
     }
     m7 = m4;
     m8 = a1;
    }
    u64 v11 = (u64)(s32)self->mUnk10;
    if ((s64)(u64)((u64)l2 + 0x1) < (s64)v11) {
     u64 nl1 = m7;
     u64 nl2 = (u64)((u64)l2 + 0x1);
     u64 nl3 = (u64)((u64)l3 + 0x28);
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     continue;
    } else {
     m13 = v11;
     m10 = m7;
     m11 = m8;
     break;
    }
   }
   u64 m87;
   if ((u32)m13 == 0) {
    goto tail2;
   } else {
    m93 = m13;
    m91 = m10;
    m92 = m11;
    goto tail1;
   }
   tail2:;
   {
    u32 v12 = self->mUnk20;
    u32 m31;
    u64 m30;
    if ((s32)v12 < (s32)0x1u) {
     m31 = 0x0;
     m30 = m13;
    } else {
     u64 m28;
     u64 l4 = (u64)v12;
     u64 l5 = m13;
     u64 l6 = 0x0;
     for (;;) {
      u64 v13 = self->mUnk28;
      u64 v14 = self->mUnk18;
      u64 t1 = (u64)&((f32*)(v13))[l6];
      u64 v15 = (u64)(s32)At<u32>((void*)t1, 0x0);
      u64 t2 = (u64)((u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x28u);
      u64 t3 = (u64)((u8*)v14) + t2;
      u32 v16 = At<u32>((void*)t3, 0x0);
      u32 m16;
      u64 m15;
      u64 m19;
      u64 m23;
      if (v16 != 0x1u) {
       m16 = 0x0;  // cold
       m15 = l4;  // cold
       goto tail4;  // cold
      }
      {
       u64 t4 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x28u);
       u32 v17 = At<u32>((void*)t4, 0x4);
       if (!(((v17 >> 29) & 1) != 0)) {
        u64 t5 = (u64)(((u64)v17 >> 21) & 0x1F);
        u64 t6 = (u64)(t5 - 0x1ull);
        u32 m14;
        if ((u32)t6 > 0xCu) {
         m14 = 0x0;
        } else {
         u64 t7 = (u64)&((f32*)(G_71013CE7A4))[t6];
         u32 v18 = At<u32>((void*)t7, 0x0);
         m14 = v18;
        }
        u64 t8 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x28u);
        u32 t9 = (u32)(v17 & 0xFFFFF800u);
        u32 v19 = At<u32>((void*)t8, 0x20);
        u32 t10 = (u32)(v19 * m14);
        u32 t11 = (u32)((u32)l5 & 0x7FFu);
        u32 t12 = (u32)(t11 | t9);
        u32 t13 = (u32)(t12 | 0x20000000u);
        At<u32>((void*)t4, 0x4) = t13;
        u32 v20 = self->mUnk20;
        m16 = t10;
        m15 = (u64)v20;
        goto tail4;
       }
       m19 = l4;
       m23 = l5;
       goto tail5;
      }
      tail4:;
      {
       u32 t14 = (u32)(m16 + (u32)l5);
       m19 = m15;
       m23 = (u64)t14;
      }
      tail5:;
      if ((s64)(u64)((u64)l6 + 0x1) < (s64)(u64)(s32)(u32)m19) {
       u64 nl4 = m19;
       u64 nl5 = m23;
       u64 nl6 = (u64)((u64)l6 + 0x1);
       l4 = nl4;
       l5 = nl5;
       l6 = nl6;
       continue;
      } else {
       m28 = m23;
       break;
      }
     }
     u32 v21 = self->mUnk10;
     m31 = v21;
     m30 = m28;
    }
    self->mUnk40 = (u32)m30;
    if (!((s32)m31 < (s32)0x1u)) {
     u64 l7 = m10;
     u64 l8 = 0x0;
     u64 l9 = 0x8;
     u64 l10 = (u64)m31;
     for (;;) {
      u64 v22 = self->mUnk18;
      u64 t15 = (u64)((u8*)v22) + l9;
      u64 v23 = At<u64>((void*)t15, 0x0);
      u64 m33;
      u64 m32;
      if (v23 == 0) {
       m33 = l10;
       m32 = v23;
      } else {
       u64 v24 = At<u64>((void*)v23, 0x0);
       u64 v25 = At<u64>((void*)v24, 0x148);
       u64 r2 = ((u64 (*)(u64, void*))v25)(v23, m11);
       u32 v26 = self->mUnk10;
       m33 = (u64)v26;
       m32 = r2;
      }
      if ((s64)(u64)((u64)l8 + 0x1) < (s64)(u64)(s32)(u32)m33) {
       u64 nl7 = m32;
       u64 nl8 = (u64)((u64)l8 + 0x1);
       u64 nl9 = (u64)((u64)l9 + 0x28);
       u64 nl10 = m33;
       l7 = nl7;
       l8 = nl8;
       l9 = nl9;
       l10 = nl10;
       continue;
      } else {
       break;
      }
     }
    }
    u64 v27 = self->mUnk00;
    At<u64>(loc8, 0x28) = 0x0;
    At<u64>(loc8, 0x30) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    At<u64>(loc8, 0x20) = 0x0;
    u64 v28 = At<u64>((void*)v27, 0x50);
    u64 r3 = ((u64 (*)(void*, void*, void*))v28)(self, (loc8 + 0x28), (loc8 + 0x18));
    u64 m77;
    if ((((u32)r3 >> 0) & 1) == 0) {
     m77 = 0x0;  // cold
    } else {
     u32 v29 = At<u32>(loc8, 0x28);
     u32 v30 = At<u32>(loc8, 0x18);
     u32 t16 = (u32)(v30 + v29);
     u64 m67;
     if ((s32)t16 < (s32)0x1u) {
      m67 = 0x0;  // cold
     } else {
      u64 t17 = (u64)((u64)(u64)(u32)t16 * (u64)(u64)(u32)0x18u);
      u64 r4 = Fn_AllocTagged(t17, 0x0, 0x1, 0x8, G_71013B3A56, G_71013A1974);
      u32 v31 = At<u32>(loc8, 0x28);
      u64 m47;
      if ((s32)v31 < (s32)0x1u) {
       m47 = r4;
      } else {
       u64 m44;
       u64 l11 = r4;
       u64 l12 = 0x0;
       for (;;) {
        u64 v32 = At<u64>(loc8, 0x30);
        u64 t18 = (u64)&((f32*)(v32))[l12];
        u32 v33 = At<u32>((void*)t18, 0x0);
        u64 r5 = Fn_710029805C(self, l11, (u64)v33);
        u64 v34 = (u64)(s32)At<u32>(loc8, 0x28);
        if ((s64)(u64)((u64)l12 + 0x1) < (s64)v34) {
         u64 nl11 = (u64)((u64)l11 + 0x18);
         u64 nl12 = (u64)((u64)l12 + 0x1);
         l11 = nl11;
         l12 = nl12;
         continue;
        } else {
         m44 = r5;
         break;
        }
       }
       m47 = m44;
      }
      u32 v35 = At<u32>(loc8, 0x18);
      if (!((s32)v35 < (s32)0x1u)) {
       u64 l13 = m47;
       u64 l14 = 0x0;
       u64 l15 = r4;
       for (;;) {
        u64 v36 = (u64)(s32)At<u32>(loc8, 0x28);
        u64 t19 = (u64)(l15 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x18u);
        u64 v37 = At<u64>(loc8, 0x20);
        u64 t20 = (u64)&((f32*)(v37))[l14];
        u32 v38 = At<u32>((void*)t20, 0x0);
        u64 r6 = Fn_710029805C(self, t19, (u64)v38);
        u64 v39 = (u64)(s32)At<u32>(loc8, 0x18);
        if ((s64)(u64)((u64)l14 + 0x1) < (s64)v39) {
         u64 nl13 = r6;
         u64 nl14 = (u64)((u64)l14 + 0x1);
         u64 nl15 = (u64)((u64)l15 + 0x18);
         l13 = nl13;
         l14 = nl14;
         l15 = nl15;
         continue;
        } else {
         break;
        }
       }
      }
      m67 = r4;
     }
     u64 r7 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
     u64 v40 = (u64)(s32)At<u32>(loc8, 0x28);
     u32 v41 = At<u32>(loc8, 0x18);
     u32 v42 = self->mUnk40;
     At<void*>((void*)r7, 0x0) = G_7101788160;
     At<u64>((void*)r7, 0x10) = 0x0;
     At<u32>((void*)r7, 0x8) = 0x161000A;
     u32 v43 = G_7101851FCC;
     u32 t21 = (u32)(v43 + 0x1u);
     G_7101851FCC = t21;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<u16>((void*)r7, 0x28) = (u16)(u32)v40;
     u64 t26 = (u64)(m67 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x18u);
     At<void*>((void*)r7, 0x0) = G_710178EAA8;
     At<u16>((void*)r7, 0x2A) = (u16)v41;
     At<u32>((void*)r7, 0x2C) = v42;
     At<u64>((void*)r7, 0x18) = m67;
     At<u64>((void*)r7, 0x20) = t26;
     self->mUnk70 = 0x0;
     m77 = r7;
    }
    u64 v44 = At<u64>(loc8, 0x20);
    Fn_71000FBF14(v44, 0x0, 0x0);
    u64 v45 = At<u64>(loc8, 0x30);
    Fn_71000FBF14(v45, 0x0, 0x0);
    m87 = m77;
   }
   m447 = m87;
   goto tail6;
  }
  tail1:;
  {
   At<u64>(loc8, 0x28) = 0x0;
   At<u64>(loc8, 0x30) = 0x0;
   u32 m146;
   u64 m143;
   u64 m145;
   if ((s32)(u32)m93 < (s32)0x1u) {
    m143 = m91;
    goto tail7;
   }
   {
    u64 v46 = self->mUnk18;
    u32 v47 = At<u32>((void*)v46, 0x4);
    u32 t27 = (u32)((v47 >> 26) & 0x7);
    At<void*>(loc0, 0x0) = (u8*)self + 0x30;
    u64 m139;
    u64 l16 = m91;
    u64 l17 = 0x0;
    for (;;) {
     u64 v48 = self->mUnk18;
     u64 t28 = (u64)(v48 + l17 * 0x28ull);
     u64 v49 = At<u64>((void*)t28, 0x8);
     u64 m98;
     u64 m99;
     if (v49 == 0) {
      u64 t29 = (u64)(v48 + l17 * 0x28ull);
      u32 v50 = (u32)At<u8>((void*)t29, 0x13);
      if (((v50 >> 6) & 1) == 0) {
       goto tail9;
      } else {
       At<u32>(loc8, 0x28) = 0x0;
       Fn_ReserveExtraU32_298544((loc8 + 0x28), 0x1);
       u64 v51 = self->mUnk18;
       u64 t30 = (u64)(v51 + l17 * 0x28ull);
       u64 t31 = (u64)(t30 + 0x10ull);
       Pair2 p11 = Fn_7100298388((loc8 + 0x28), t31);
       u64 r11 = p11.x;
       u64 y11 = p11.y;
       m98 = r11;
       m99 = y11;
       goto tail8;
      }
      tail9:;
      {
       u64 v52 = (u64)(s32)self->mUnk10;
       if ((s64)(u64)((u64)l17 + 0x1) < (s64)v52) {
        u64 nl16 = v49;
        u64 nl17 = (u64)((u64)l17 + 0x1);
        l16 = nl16;
        l17 = nl17;
        continue;
       } else {
        m143 = v49;
        goto tail7;
       }
      }
     } else {
      At<u32>(loc8, 0x28) = 0x0;
      u64 v53 = At<u64>((void*)v49, 0x0);
      u64 v54 = At<u64>((void*)v53, 0x150);
      Pair2 p12 = ((Pair2 (*)(u64, void*, u32, void*))v54)(v49, (loc8 + 0x28), (u64)t27, m92);
      u64 r12 = p12.x;
      u64 y12 = p12.y;
      u32 v55 = At<u32>(loc8, 0x28);
      if (v55 != 0) {
       m98 = r12;
       m99 = y12;
       goto tail8;
      } else {
       goto tail11;
      }
      tail11:;
      {
       u64 v56 = (u64)(s32)self->mUnk10;
       if ((s64)(u64)((u64)l17 + 0x1) < (s64)v56) {
        u64 nl16 = r12;
        u64 nl17 = (u64)((u64)l17 + 0x1);
        l16 = nl16;
        l17 = nl17;
        continue;
       } else {
        m143 = r12;
        goto tail7;
       }
      }
     }
     tail8:;
     {
      u64 v57 = self->mUnk18;
      u64 t32 = (u64)(v57 + l17 * 0x28ull);
      u32 v58 = self->mUnk30;
      At<u32>((void*)t32, 0x1C) = v58;
      u32 v59 = At<u32>(loc8, 0x28);
      u64 m136;
      if ((s32)v59 < (s32)0x1u) {
       m136 = m98;
       goto tail14;
      } else {
       u64 l18 = m98;
       u64 l19 = m99;
       u64 l20 = 0x0;
       for (;;) {
        u64 v60 = At<u64>(loc8, 0x30);
        u64 t33 = (u64)&((f32*)(v60))[l20];
        u64 v61 = self->mUnk18;
        u64 t34 = (u64)(v61 + l17 * 0x28ull);
        u32 v62 = At<u32>((void*)t34, 0x4);
        u32 v63 = At<u32>((void*)t33, 0x0);
        u32 t35 = (u32)(v63 ^ v62);
        if ((u32)(t35 & 0x1FE00000u) == 0) {
         u32 t36 = (u32)(v63 & v62);
         if (((t36 >> 30) & 1) == 0) {
          goto tail15;
         } else {
          u32 t37 = (u32)(t35 & 0x1FF800u);
          if (t37 != 0) {
           goto tail15;
          } else {
           goto tail17;
          }
          tail17:;
          {
           u64 v64 = (u64)(s32)At<u32>(loc8, 0x28);
           if ((s64)(u64)((u64)l20 + 0x1) < (s64)v64) {
            l20 = (u64)((u64)l20 + 0x1);
            continue;
           } else {
            m136 = l18;
            goto tail14;
           }
          }
         }
        } else {
         goto tail15;
        }
        tail15:;
        {
         u32 v65 = self->mUnk08;
         u32 t38 = (u32)((v63 >> 26) & 0x7);
         u64 m132;
         u64 m133;
         if (((t38 != v65) ? t38 == 0x0u : 0) ? v65 == 0x2u : 0) {
          u64 r13 = Fn_LazyObjectOwner_Get(m92, 0x0, 0xFFFF);
          if (r13 == 0) {
           m139 = r13;
           goto brk6;
          } else {
           Pair2 p14 = Fn_7100DE5F40(r13, t33);
           u64 r14 = p14.x;
           u64 y14 = p14.y;
           u64 t39 = (u64)(r14 >> 32);
           if (t39 != 0) {
            m132 = r14;
            m133 = y14;
            goto tail20;
           } else {
            m139 = r14;
            goto brk6;
           }
          }
         } else {
          u32 v66 = self->mUnk10;
          u64 m107;
          if ((s32)v66 < (s32)0x1u) {
           m107 = 0x0;
          } else {
           u32 t40 = (u32)(v63 & 0x40000000u);
           u64 m105;
           u64 l21 = (u64)((u64)v61 + 0x4);
           u64 l22 = 0x0;
           for (;;) {
            u32 v67 = At<u32>((void*)l21, 0x0);
            u32 t41 = (u32)(v67 ^ v63);
            u32 t42 = (u32)(t40 & v67);
            u32 t43 = (u32)(t41 & 0x1FE00000u);
            u32 t44 = (u32)(t41 & 0x1FF800u);
            if (((t43 == 0x0u) ? t42 != 0x0u : 0) ? t44 == 0x0u : 0) {
             m105 = l22;
             break;
            } else {
             if ((u64)v66 != (u64)((u64)l22 + 0x1)) {
              u64 nl21 = (u64)((u64)l21 + 0x28);
              u64 nl22 = (u64)((u64)l22 + 0x1);
              l21 = nl21;
              l22 = nl22;
              continue;
             } else {
              m105 = (u64)v66;
              break;
             }
            }
           }
           m107 = m105;
          }
          u64 t45 = (u64)(v61 + (u64)(s64)(s32)(u32)m107 * (u64)(s64)(s32)0x28u);
          u64 v68 = At<u64>((void*)t45, 0x8);
          u64 m127;
          u64 m128;
          if (v68 == 0) {
           goto tail21;
          }
          {
           u32 v69 = (u32)At<u16>((void*)v68, 0xA);
           if (!(v69 == 0xC8u)) {
            goto tail21;
           }
           m127 = l18;
           m128 = l19;
           goto tail22;
          }
          tail21:;
          {
           u32 v70 = self->mUnk30;
           u32 v71 = self->mUnk34;
           u32 t46 = (u32)(v70 + 0x1u);
           u32 m121;
           u32 m122;
           u64 m118;
           u64 m119;
           if (t46 > v71) {
            u32 m116;
            u32 m117;
            u64 m113;
            u64 m114;
            if ((((u32)(v71 + 0x9u) < v71) && (u32)(v71 + 0x9u) != 0)) {
             m116 = v70;
             m117 = v71;
             m113 = l18;
             m114 = l19;
            } else {
             u64 t47 = (u64)(s32)v71;
             u64 t48 = (u64)(t47 + 0x8ull);
             u64 t49 = (u64)(t48 << 2);
             u64 r15 = Fn_AllocGameMemory(t49, 0x1, 0x23, 0x0);
             u64 v72 = self->mUnk38;
             u64 v73 = (u64)(s32)self->mUnk30;
             u64 m111;
             u64 t50 = (u64)(v73 << 2);
             u8* e24 = (u8*)((u64)((u8*)v72 + (t50)));
             if ((u8*)v72 != e24) {
              u8* l23 = (u8*)(v72);
              u64 l25 = r15;
              for (;;) {
               u32 v74 = At<u32>(l23, 0x0);
               At<u32>((void*)l25, 0x0) = v74;
               u8* nl23 = l23 + 0x4;
               if (nl23 != e24) {
                u64 nl25 = (u64)((u64)l25 + 0x4);
                l23 = nl23;
                l25 = nl25;
                continue;
               } else {
                break;
               }
              }
              u64 v75 = self->mUnk38;
              m111 = v75;
             } else {
              m111 = v72;
             }
             Pair2 p16 = Fn_71000FBF14(m111, 0x0, 0x0);
             u64 r16 = p16.x;
             u64 y16 = p16.y;
             u32 v76 = self->mUnk30;
             self->mUnk38 = r15;
             self->mUnk34 = (u32)t48;
             m116 = v76;
             m117 = (u32)t48;
             m113 = r16;
             m114 = y16;
            }
            m121 = m116;
            m122 = m117;
            m118 = m113;
            m119 = m114;
           } else {
            m121 = v70;
            m122 = v71;
            m118 = l18;
            m119 = l19;
           }
           u32 m126;
           u64 m123;
           u64 m124;
           if ((s32)m121 >= (s32)m122) {
            u64 v77 = At<u64>(loc0, 0x0);
            u32 t52 = (u32)(m122 << 1);
            u32 t53 = (u32)((m122 == 0x0u) ? 0x4u : t52);
            u64 t54 = (u64)(s32)t53;
            Pair2 p17 = Fn_7100DE5FB8(v77, t54, (u32)0x0);
            u64 r17 = p17.x;
            u64 y17 = p17.y;
            u32 v78 = At<u32>((void*)v77, 0x0);
            m126 = v78;
            m123 = r17;
            m124 = y17;
           } else {
            m126 = m121;
            m123 = m118;
            m124 = m119;
           }
           u32 t55 = (u32)(m126 + 0x1u);
           self->mUnk30 = t55;
           u64 v79 = self->mUnk38;
           u64 t56 = (u64)&((f32*)(v79))[(u64)(s32)m126];
           At<u32>((void*)t56, 0x0) = (u32)m107;
           m127 = m123;
           m128 = m124;
          }
          tail22:;
          m132 = m127;
          m133 = m128;
          goto tail20;
         }
         tail20:;
         {
          u64 v80 = (u64)(s32)At<u32>(loc8, 0x28);
          if ((s64)(u64)((u64)l20 + 0x1) < (s64)v80) {
           u64 nl18 = m132;
           u64 nl19 = m133;
           u64 nl20 = (u64)((u64)l20 + 0x1);
           l18 = nl18;
           l19 = nl19;
           l20 = nl20;
           continue;
          } else {
           m136 = m132;
           goto tail14;
          }
         }
        }
       }
      }
      tail14:;
      {
       u64 v81 = self->mUnk18;
       u64 t57 = (u64)(v81 + l17 * 0x28ull);
       u32 v82 = self->mUnk30;
       u32 v83 = At<u32>((void*)t57, 0x1C);
       u32 t58 = (u32)(v82 - v83);
       At<u32>((void*)t57, 0x18) = t58;
       u64 v84 = (u64)(s32)self->mUnk10;
       if ((s64)(u64)((u64)l17 + 0x1) < (s64)v84) {
        u64 nl16 = m136;
        u64 nl17 = (u64)((u64)l17 + 0x1);
        l16 = nl16;
        l17 = nl17;
        continue;
       } else {
        m143 = m136;
        goto tail7;
       }
      }
     }
    }
    brk6:;
    m146 = 0x0;
    m145 = m139;
    goto tail25;
   }
   tail7:;
   {
    m146 = 0x1;
    m145 = m143;
   }
   tail25:;
   u64 v85 = At<u64>(loc8, 0x30);
   u64 m149;
   if (v85 != 0) {
    u64 v86 = At<u64>(G_710182C348, 0x10);
    u64 v87 = At<u64>(G_710182C348, 0);
    u64 t59 = (u64)(v85 - v87);
    u64 t60 = (u64)(t59 >> 17);
    u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);
    u64 t62 = (u64)((u8*)v86) + t61;
    u64 v88 = At<u64>((void*)t62, 0x0);
    u64 v89 = At<u64>(G_710182C348, 0x20);
    u64 t63 = (u64)((v88 == 0x0ull) ? v89 : v88);
    u64 m147;
    if (t63 == 0) {
     m147 = t63;
    } else {
     u64 v90 = At<u64>((void*)t63, 0x0);
     u64 v91 = At<u64>((void*)v90, 0x30);
     u64 r18 = ((u64 (*)(u64, u64))v91)(t63, v85);
     m147 = r18;
    }
    m149 = m147;
   } else {
    m149 = m145;
   }
   if (m146 == 0) {
    goto tail0;
   }
   u32 v92 = self->mUnk10;
   u64 m367;
   u32 m369;
   u64 m365;
   u64 m438;
   if (v92 == 0) {
    m367 = (u64)((u64)self + 0x20);
    m369 = 0x0;
    m365 = m149;
    goto tail27;
   }
   {
    u64 t64 = (u64)(s32)v92;
    At<u64>(loc8, 0x8) = 0x0;
    u64 t65 = (u64)(t64 << 3);
    At<u64>(loc8, 0x28) = 0x0;
    At<u64>(loc8, 0x30) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    At<u64>(loc8, 0x20) = 0x0;
    Pair2 p19 = ((Pair2 (*)(u64, u32, u32, u32))Fn_AllocGameMemory)(t65, 0x1, 0x23, 0x0);
    u64 r19 = p19.x;
    u64 y19 = p19.y;
    u32 v93 = self->mUnk10;
    At<u64>(loc8, 0x10) = r19;
    At<u32>(loc8, 0xC) = v92;
    At<u32>(loc8, 0x0) = 0x0;
    u64 m277;
    u64 m275;
    u64 m276;
    u64 m362;
    if ((s32)v93 < (s32)0x1u) {
     m277 = r19;
     m275 = y19;
     m276 = (u64)((u64)self + 0x20);
     goto tail28;
    } else {
     u64 m202;
     u64 m195;
     u64 m196;
     u64 m198;
     u64 l26 = r19;
     u64 l27 = y19;
     u64 l28 = 0x23;
     u64 l29 = (u64)((u64)self + 0x20);
     u64 l30 = 0x0;
     u64 l31 = 0x0;
     u64 l32 = 0x0;
     u64 l33 = 0x0;
     for (;;) {
      u64 v94 = self->mUnk18;
      u64 t66 = (u64)(v94 + l32 * 0x28ull);
      u32 v95 = At<u32>((void*)t66, 0x0);
      u64 m187;
      u64 m188;
      u64 m189;
      u64 m190;
      u64 m192;
      u64 m193;
      u64 m194;
      if (v95 == 0) {
       Fn_710029822C((loc8 + 0x28), l27, l28);
       Pair2 p21 = Fn_7100A4F7A0((loc8 + 0x28), (loc8 + 0x0));
       u64 r21 = p21.x;
       u64 y21 = p21.y;
       m187 = r21;
       m188 = y21;
       m189 = (u64)(u32)l28;
       m190 = l29;
       m192 = l30;
       m193 = l31;
       m194 = l33;
      } else {
       u64 t67 = (u64)(v94 + l32 * 0x28ull);
       u32 v96 = At<u32>((void*)t67, 0x18);
       u64 m179;
       u64 m180;
       u64 m181;
       u64 m182;
       u64 m184;
       u64 m185;
       u64 m186;
       if (v96 != 0) {
        u32 v97 = At<u32>(loc8, 0x1C);
        u32 t68 = (u32)((u32)l33 + 0x1u);
        u32 m166;
        u64 m163;
        u64 m162;
        u64 m165;
        u64 m160;
        u64 m161;
        if (t68 > v97) {
         u32 m159;
         u64 m156;
         u64 m155;
         u64 m158;
         u64 m153;
         u64 m154;
         if ((((u32)(v97 + 0x9u) < v97) && (u32)(v97 + 0x9u) != 0)) {
          m159 = v97;
          m156 = l29;
          m155 = l28;
          m158 = l30;
          m153 = l26;
          m154 = l27;
         } else {
          u64 t69 = (u64)(s32)v97;
          At<u64>(loc0, 0x0) = l29;
          u64 t70 = (u64)(t69 + 0x8ull);
          u64 t71 = (u64)(t70 << 2);
          u64 r22 = Fn_AllocGameMemory(t71, 0x1, l28, 0x0);
          if ((u32)l33 != 0) {
           u64 t72 = (u64)(s32)(u32)l33;
           u64 t73 = (u64)(t72 << 2);
           u8* l34 = (u8*)(l31);
           u64 l36 = r22;
           u8* e35 = (u8*)((u64)(l34 + (t73)));
           for (;;) {
            u32 v98 = At<u32>(l34, 0x0);
            At<u32>((void*)l36, 0x0) = v98;
            u8* nl34 = l34 + 0x4;
            if (nl34 == e35) {
             break;
            } else {
             u64 nl36 = (u64)((u64)l36 + 0x4);
             l34 = nl34;
             l36 = nl36;
             continue;
            }
           }
          }
          Pair2 p23 = Fn_71000FBF14(l31, 0x0, 0x0);
          u64 r23 = p23.x;
          u64 y23 = p23.y;
          u64 v99 = At<u64>(loc0, 0x0);
          At<u64>(loc8, 0x20) = r22;
          At<u32>(loc8, 0x1C) = (u32)t70;
          m159 = (u32)t70;
          m156 = v99;
          m155 = (u64)(u32)l28;
          m158 = r22;
          m153 = r23;
          m154 = y23;
         }
         m166 = m159;
         m163 = m156;
         m162 = m155;
         m165 = m158;
         m160 = m153;
         m161 = m154;
        } else {
         m166 = v97;
         m163 = l29;
         m162 = l28;
         m165 = l30;
         m160 = l26;
         m161 = l27;
        }
        u32 m173;
        u64 m172;
        u64 m174;
        u64 m167;
        u64 m168;
        u64 m169;
        u64 m170;
        if ((s32)(u32)l33 >= (s32)m166) {
         u32 t75 = (u32)(m166 << 1);
         u32 t76 = (u32)((m166 == 0x0u) ? 0x4u : t75);
         u64 t77 = (u64)(s32)t76;
         Pair2 p24 = Fn_7100DE5FB8((u64)(u64)(loc8 + 0x18), t77, m162);
         u64 r24 = p24.x;
         u64 y24 = p24.y;
         u32 v100 = At<u32>(loc8, 0x18);
         u64 v101 = At<u64>(loc8, 0x20);
         u32 t78 = (u32)(v100 + 0x1u);
         m173 = t78;
         m172 = v101;
         m174 = (u64)v100;
         m167 = r24;
         m168 = y24;
         m169 = (u64)(u32)m162;
         m170 = m163;
        } else {
         m173 = t68;
         m172 = m165;
         m174 = l33;
         m167 = m160;
         m168 = m161;
         m169 = m162;
         m170 = m163;
        }
        At<u32>(loc8, 0x18) = m173;
        u64 t79 = (u64)&((f32*)(m172))[(u64)(s32)(u32)m174];
        At<u32>((void*)t79, 0x0) = (u32)l32;
        m179 = m167;
        m180 = m168;
        m181 = m169;
        m182 = m170;
        m184 = m172;
        m185 = m172;
        m186 = (u64)m173;
       } else {
        u64 t80 = (u64)(v94 + l32 * 0x28ull);
        u32 v102 = At<u32>(loc8, 0x8);
        u32 v103 = At<u32>(loc8, 0xC);
        At<u32>((void*)t80, 0x14) = v102;
        u32 m178;
        u64 m175;
        u64 m176;
        u64 m177;
        if ((s32)v102 >= (s32)v103) {
         u32 t81 = (u32)(v103 << 1);
         u32 t82 = (u32)((v103 == 0x0u) ? 0x4u : t81);
         u64 t83 = (u64)(s32)t82;
         Pair2 p25 = Fn_71002984C0((loc8 + 0x8), t83, l28);
         u64 r25 = p25.x;
         u64 y25 = p25.y;
         u32 v104 = At<u32>(loc8, 0x8);
         m178 = v104;
         m175 = r25;
         m176 = y25;
         m177 = (u64)(u32)l28;
        } else {
         m178 = v102;
         m175 = l26;
         m176 = l27;
         m177 = l28;
        }
        u32 t84 = (u32)(m178 + 0x1u);
        At<u32>(loc8, 0x8) = t84;
        u64 v105 = At<u64>(loc8, 0x10);
        u64 t85 = (u64)&((u64*)(v105))[(u64)(s32)m178];
        At<u64>((void*)t85, 0x0) = t66;
        m179 = m175;
        m180 = m176;
        m181 = m177;
        m182 = l29;
        m184 = l30;
        m185 = l31;
        m186 = l33;
       }
       m187 = m179;
       m188 = m180;
       m189 = m181;
       m190 = m182;
       m192 = m184;
       m193 = m185;
       m194 = m186;
      }
      u64 v106 = (u64)(s32)self->mUnk10;
      At<u32>(loc8, 0x0) = (u32)(u64)((u64)l32 + 0x1);
      if ((s64)(u64)((u64)l32 + 0x1) < (s64)v106) {
       u64 nl26 = m187;
       u64 nl27 = m188;
       u64 nl28 = m189;
       u64 nl29 = m190;
       u64 nl30 = m192;
       u64 nl31 = m193;
       u64 nl32 = (u64)((u64)l32 + 0x1);
       u64 nl33 = m194;
       l26 = nl26;
       l27 = nl27;
       l28 = nl28;
       l29 = nl29;
       l30 = nl30;
       l31 = nl31;
       l32 = nl32;
       l33 = nl33;
       continue;
      } else {
       m202 = m194;
       m195 = m187;
       m196 = m188;
       m198 = m190;
       break;
      }
     }
     u32 v107 = At<u32>(loc8, 0x8);
     u32 m221;
     u64 m218;
     u64 m219;
     if ((s32)(u32)m202 < (s32)0x1u) {
      m221 = v107;
      m218 = m195;
      m219 = m196;
      goto tail29;
     } else {
      u64 v108 = At<u64>(loc8, 0x20);
      u32 t86 = (u32)(v107 * v107);
      u64 t87 = (u64)((m202 & 0xFFFFFFFF) << 2);
      u32 m214;
      u64 m209;
      u64 m211;
      u64 m210;
      u32 m212;
      u64 l37 = m195;
      u64 l38 = m196;
      u64 l39 = (u64)t86;
      u64 l40 = (u64)v107;
      u64 l41 = 0x0;
      for (;;) {
       u64 t88 = (u64)((u8*)v108) + l41;
       u64 v109 = (u64)(s32)At<u32>((void*)t88, 0x0);
       u64 v110 = self->mUnk18;
       u64 t89 = (u64)(v110 + (u64)(s64)(s32)(u32)v109 * (u64)(s64)(s32)0x28u);
       u32 v111 = At<u32>(loc8, 0xC);
       At<u32>((void*)t89, 0x14) = (u32)l40;
       u32 m208;
       u64 m205;
       u64 m206;
       if ((s32)(u32)l40 >= (s32)v111) {
        u32 t90 = (u32)(v111 << 1);
        u32 t91 = (u32)((v111 == 0x0u) ? 0x4u : t90);
        u64 t92 = (u64)(s32)t91;
        Pair2 p26 = Fn_71002984C0((loc8 + 0x8), t92, (JUNK_X(2)));
        u64 r26 = p26.x;
        u64 y26 = p26.y;
        u32 v112 = At<u32>(loc8, 0x8);
        m208 = v112;
        m205 = y26;
        m206 = (u64)(u32)l39;
       } else {
        m208 = (u32)l40;
        m205 = l38;
        m206 = l39;
       }
       u64 v113 = At<u64>(loc8, 0x10);
       u32 t93 = (u32)(m208 + 0x1u);
       At<u32>(loc8, 0x8) = t93;
       u64 t94 = (u64)&((u64*)(v113))[(u64)(s32)m208];
       At<u64>((void*)t94, 0x0) = t89;
       if (t87 != (u64)((u64)l41 + 0x4)) {
        u64 nl37 = v113;
        u64 nl38 = m205;
        u64 nl39 = m206;
        u64 nl40 = (u64)t93;
        u64 nl41 = (u64)((u64)l41 + 0x4);
        l37 = nl37;
        l38 = nl38;
        l39 = nl39;
        l40 = nl40;
        l41 = nl41;
        continue;
       } else {
        m214 = m208;
        m209 = v113;
        m211 = m206;
        m210 = m205;
        m212 = t93;
        break;
       }
      }
      if ((s32)v107 <= (s32)m214) {
       u64 l42 = (u64)v107;
       u64 l43 = 0x0;
       for (;;) {
        u64 t95 = (u64)&((u64*)(m209))[(u64)(s32)(u32)l42];
        u64 v114 = At<u64>((void*)t95, 0x0);
        u32 v115 = At<u32>((void*)v114, 0x18);
        u64 m215;
        u64 m217;
        if ((s32)v115 < (s32)0x1u) {
         m215 = l42;
         m217 = l43;
         goto tail31;
        } else {
         u64 v116 = (u64)(s32)At<u32>((void*)v114, 0x1C);
         u64 t96 = (u64)(s32)(u32)l42;
         u64 v117 = self->mUnk38;
         u64 t97 = (u64)&((f32*)(v117))[v116];
         u64 v118 = self->mUnk18;
         u8* l45 = (u8*)(t97);
         u8* e44 = (u8*)((u64)(l45 + ((u64)v115) * 0x4));
         for (;;) {
          u64 v119 = (u64)(s32)At<u32>(l45, 0x0);
          u64 t98 = (u64)(v118 + (u64)(s64)(s32)(u32)v119 * (u64)(s64)(s32)0x28u);
          u32 v120 = At<u32>((void*)t98, 0x14);
          if ((s32)v120 > (s32)(u32)l42) {
           if ((s32)(u32)l43 >= (s32)(u32)m211) {
            Fn_71000FBF14(m209, m210, JUNK_X(2));
            Fn_71000FBF14(v108, 0x0, 0x0);
            u64 v121 = At<u64>(loc8, 0x30);
            Fn_71000FBF14(v121, 0x0, 0x0);
            goto tail0;
           } else {
            u64 t99 = (u64)(s32)v120;
            u32 t100 = (u32)((u32)l43 + 0x1u);
            u64 t101 = (u64)&((u64*)(m209))[t99];
            u64 v122 = At<u64>((void*)t101, 0x0);
            u64 t102 = (u64)&((u64*)(m209))[t96];
            At<u64>((void*)t102, 0x0) = v122;
            u64 t103 = (u64)&((u64*)(m209))[t99];
            At<u64>((void*)t103, 0x0) = v114;
            At<u32>((void*)v114, 0x14) = v120;
            At<u32>((void*)v122, 0x14) = (u32)l42;
            u32 t104 = (u32)((u32)l42 - 0x1u);
            m215 = (u64)t104;
            m217 = (u64)t100;
            goto tail31;
           }
          } else {
           if (l45 + 0x4 != e44) {
            u8* nl45 = l45 + 0x4;
            l45 = nl45;
            continue;
           } else {
            m215 = l42;
            m217 = l43;
            goto tail31;
           }
          }
         }
        }
        tail31:;
        {
         u32 t106 = (u32)((u32)m215 + 0x1u);
         if ((s32)(u32)m215 < (s32)m214) {
          u64 nl42 = (u64)t106;
          u64 nl43 = m217;
          l42 = nl42;
          l43 = nl43;
          continue;
         } else {
          m221 = m212;
          m218 = m209;
          m219 = m210;
          goto tail29;
         }
        }
       }
      } else {
       m221 = m212;
       m218 = m209;
       m219 = m210;
       goto tail29;
      }
     }
     tail29:;
     {
      u32 v123 = At<u32>(loc8, 0x28);
      u32 m247;
      u64 m242;
      u64 m243;
      u64 m244;
      if (v123 != 0) {
       u64 t107 = (u64)(s32)v107;
       if ((s32)v107 < (s32)m221) {
        u64 v124 = At<u64>(loc8, 0x10);
        u64 t108 = (u64)(s32)m221;
        u64 t109 = (u64)(t108 - t107);
        u64 t110 = (u64)&((u64*)(v124))[t107];
        u64 l46 = t110;
        u64 l47 = t109;
        for (;;) {
         u64 v125 = At<u64>((void*)l46, 0x0);
         u64 t111 = (u64)(l47 - 0x1ull);
         u32 v126 = At<u32>((void*)v125, 0x14);
         u32 t112 = (u32)(v126 + v123);
         At<u32>((void*)v125, 0x14) = t112;
         if (l47 == 0x1ull) {
          break;
         } else {
          u64 nl46 = (u64)((u64)l46 + 0x8);
          u64 nl47 = t111;
          l46 = nl46;
          l47 = nl47;
          continue;
         }
        }
       }
       u32 m240;
       u64 m236;
       u64 m237;
       if ((s32)v123 < (s32)0x1u) {
        m240 = m221;
        m236 = m218;
        m237 = m219;
       } else {
        u64 v127 = At<u64>(loc8, 0x30);
        u64 t113 = (u64)(t107 << 3);
        u64 m232;
        u64 m233;
        u64 l48 = m218;
        u64 l49 = (u64)v123;
        u64 l50 = (u64)v107;
        u64 l51 = v127;
        u64 l52 = t113;
        for (;;) {
         u64 v128 = (u64)(s32)At<u32>((void*)l51, 0x0);
         u64 v129 = self->mUnk18;
         u64 t114 = (u64)(v129 + (u64)(s64)(s32)(u32)v128 * (u64)(s64)(s32)0x28u);
         u64 v130 = At<u64>(loc8, 0x10);
         At<u32>((void*)t114, 0x14) = (u32)l50;
         At<u64>(loc8, 0x0) = t114;
         u64 t115 = (u64)(l52 + v130);
         Pair2 p30 = Fn_Init2982B0((loc8 + 0x8), t115, (loc8 + 0x0));
         u64 r30 = p30.x;
         u64 y30 = p30.y;
         u64 t116 = (u64)(l49 - 0x1ull);
         u32 t117 = (u32)((u32)l50 + 0x1u);
         if (l49 != 0x1ull) {
          u64 nl48 = r30;
          u64 nl49 = t116;
          u64 nl50 = (u64)t117;
          u64 nl51 = (u64)((u64)l51 + 0x4);
          u64 nl52 = (u64)((u64)l52 + 0x8);
          l48 = nl48;
          l49 = nl49;
          l50 = nl50;
          l51 = nl51;
          l52 = nl52;
          continue;
         } else {
          m232 = r30;
          m233 = y30;
          break;
         }
        }
        u32 v131 = At<u32>(loc8, 0x8);
        m240 = v131;
        m236 = m232;
        m237 = m233;
       }
       m247 = m240;
       m242 = m236;
       m243 = m237;
       m244 = m198;
      } else {
       m247 = m221;
       m242 = m218;
       m243 = m219;
       m244 = m198;
      }
      u32 v132 = self->mUnk24;
      u64 m254;
      u64 m255;
      if (v132 >= m247) {
       m254 = m242;
       m255 = m243;
      } else {
       u64 t118 = (u64)((u64)((s64)(u64)((u64)m247 << 32) >> 32) << 2);
       u64 r31 = Fn_AllocGameMemory(t118, 0x1, 0x23, 0x0);
       u64 v133 = self->mUnk28;
       u64 v134 = (u64)(s32)self->mUnk20;
       u64 m252;
       u64 t119 = (u64)(v134 << 2);
       u8* e54 = (u8*)((u64)((u8*)v133 + (t119)));
       if ((u8*)v133 != e54) {
        u8* l53 = (u8*)(v133);
        u64 l55 = r31;
        for (;;) {
         u32 v135 = At<u32>(l53, 0x0);
         At<u32>((void*)l55, 0x0) = v135;
         u8* nl53 = l53 + 0x4;
         if (nl53 != e54) {
          u64 nl55 = (u64)((u64)l55 + 0x4);
          l53 = nl53;
          l55 = nl55;
          continue;
         } else {
          break;
         }
        }
        u64 v136 = self->mUnk28;
        m252 = v136;
       } else {
        m252 = v133;
       }
       Pair2 p32 = Fn_71000FBF14(m252, 0x0, 0x0);
       u64 r32 = p32.x;
       u64 y32 = p32.y;
       self->mUnk28 = r31;
       self->mUnk24 = m247;
       m254 = r32;
       m255 = y32;
      }
      u64 v137 = At<u64>(loc8, 0x10);
      u64 m269;
      if ((s32)m247 < (s32)0x1u) {
       m269 = m255;
      } else {
       u64 t121 = (u64)(((u64)m247 & 0xFFFFFFFF) << 3);
       u64 m261;
       u64 l56 = m254;
       u64 l57 = m255;
       u64 l58 = 0x0;
       for (;;) {
        u32 v138 = self->mUnk20;
        u32 v139 = self->mUnk24;
        u64 t122 = (u64)((u8*)v137) + l58;
        u64 v140 = At<u64>((void*)t122, 0x0);
        u64 v141 = self->mUnk18;
        u32 m259;
        u64 m257;
        u64 m258;
        if ((s32)v138 >= (s32)v139) {
         u32 t123 = (u32)(v139 << 1);
         u32 t124 = (u32)((v139 == 0x0u) ? 0x4u : t123);
         u64 t125 = (u64)(s32)t124;
         Pair2 p33 = Fn_7100DE5FB8(m244, t125, (JUNK_X(2)));
         u64 r33 = p33.x;
         u64 y33 = p33.y;
         u32 v142 = At<u32>((void*)m244, 0x0);
         m259 = v142;
         m257 = r33;
         m258 = y33;
        } else {
         m259 = v138;
         m257 = l56;
         m258 = l57;
        }
        u64 t126 = (u64)(v140 - v141);
        u64 v143 = self->mUnk28;
        u64 t127 = (u64)(t126 >> 3);
        u32 t128 = (u32)(m259 + 0x1u);
        self->mUnk20 = t128;
        u32 t129 = (u32)((u32)t127 * 0xCCCCCCCDu);
        u64 t130 = (u64)&((f32*)(v143))[(u64)(s32)m259];
        At<u32>((void*)t130, 0x0) = t129;
        if (t121 != (u64)((u64)l58 + 0x8)) {
         u64 nl56 = m257;
         u64 nl57 = m258;
         u64 nl58 = (u64)((u64)l58 + 0x8);
         l56 = nl56;
         l57 = nl57;
         l58 = nl58;
         continue;
        } else {
         m261 = m258;
         break;
        }
       }
       m269 = m261;
      }
      m277 = v137;
      m275 = m269;
      m276 = m244;
      goto tail28;
     }
    }
    tail28:;
    {
     Fn_71000FBF14(m277, m275, JUNK_X(2));
     u64 v144 = At<u64>(loc8, 0x20);
     Fn_71000FBF14(v144, 0x0, 0x0);
     u64 v145 = At<u64>(loc8, 0x30);
     u64 r36 = ((u64 (*)(u64, u32, u32))Fn_71000FBF14)(v145, 0x0, 0x0);
     u32 v146 = self->mUnk10;
     if ((s32)v146 < (s32)0x1u) {
      m367 = m276;
      m369 = v146;
      m365 = r36;
      goto tail27;
     }
     u64 v147 = self->mUnk18;
     u64 m286;
     u64 l59 = v147;
     u64 l60 = (u64)v146;
     u64 l61 = 0x0;
     for (;;) {
      u32 v148 = At<u32>((void*)l59, 0x0);
      u64 m283;
      if (v148 != 0x1u) {
       m283 = l61;
      } else {
       u32 v149 = At<u32>((void*)l59, 0x4);
       u64 m281;
       if (((v149 >> 29) & 1) != 0) {
        u64 t131 = (u64)(((u64)v149 >> 21) & 0x1F);
        u64 t132 = (u64)(t131 - 0x1ull);
        u32 m279;
        if ((u32)t132 > 0xCu) {
         m279 = 0x0;
        } else {
         u64 t133 = (u64)&((f32*)(G_71013CE7A4))[t132];
         u32 v150 = At<u32>((void*)t133, 0x0);
         m279 = v150;
        }
        u32 v151 = At<u32>((void*)l59, 0x20);
        u32 t134 = (u32)(v149 & 0x7FFu);
        u32 t135 = (u32)(t134 + v151 * m279);
        u32 t136 = (u32)(((s32)t135 > (s32)(u32)l61) ? t135 : (u32)l61);
        m281 = (u64)t136;
       } else {
        m281 = l61;
       }
       m283 = m281;
      }
      u64 t137 = (u64)(l60 - 0x1ull);
      if (l60 != 0x1ull) {
       u64 nl59 = (u64)((u64)l59 + 0x28);
       u64 nl60 = t137;
       u64 nl61 = m283;
       l59 = nl59;
       l60 = nl60;
       l61 = nl61;
       continue;
      } else {
       m286 = m283;
       break;
      }
     }
     u32 v152 = At<u32>((void*)m276, 0x0);
     u32 m306;
     u64 m305;
     if ((s32)v152 < (s32)0x1u) {
      m306 = v146;
      m305 = m286;
     } else {
      u64 m301;
      u64 l62 = (u64)v152;
      u64 l63 = m286;
      u64 l64 = 0x0;
      for (;;) {
       u64 v153 = self->mUnk28;
       u64 v154 = self->mUnk18;
       u64 t138 = (u64)&((f32*)(v153))[l64];
       u64 v155 = (u64)(s32)At<u32>((void*)t138, 0x0);
       u64 t139 = (u64)((u64)(s64)(s32)(u32)v155 * (u64)(s64)(s32)0x28u);
       u64 t140 = (u64)((u8*)v154) + t139;
       u32 v156 = At<u32>((void*)t140, 0x0);
       u32 m289;
       u64 m288;
       u64 m292;
       u64 m296;
       if (v156 != 0x1u) {
        m289 = 0x0;  // cold
        m288 = l62;  // cold
        goto tail35;  // cold
       }
       {
        u64 t141 = (u64)(v154 + (u64)(s64)(s32)(u32)v155 * (u64)(s64)(s32)0x28u);
        u32 v157 = At<u32>((void*)t141, 0x4);
        if (!(((v157 >> 29) & 1) != 0)) {
         u64 t142 = (u64)(((u64)v157 >> 21) & 0x1F);
         u64 t143 = (u64)(t142 - 0x1ull);
         u32 m287;
         if ((u32)t143 > 0xCu) {
          m287 = 0x0;
         } else {
          u64 t144 = (u64)&((f32*)(G_71013CE7A4))[t143];
          u32 v158 = At<u32>((void*)t144, 0x0);
          m287 = v158;
         }
         u64 t145 = (u64)(v154 + (u64)(s64)(s32)(u32)v155 * (u64)(s64)(s32)0x28u);
         u32 t146 = (u32)(v157 & 0xFFFFF800u);
         u32 v159 = At<u32>((void*)t145, 0x20);
         u32 t147 = (u32)(v159 * m287);
         u32 t148 = (u32)((u32)l63 & 0x7FFu);
         u32 t149 = (u32)(t148 | t146);
         u32 t150 = (u32)(t149 | 0x20000000u);
         At<u32>((void*)t141, 0x4) = t150;
         u32 v160 = At<u32>((void*)m276, 0x0);
         m289 = t147;
         m288 = (u64)v160;
         goto tail35;
        }
        m292 = l62;
        m296 = l63;
        goto tail36;
       }
       tail35:;
       {
        u32 t151 = (u32)(m289 + (u32)l63);
        m292 = m288;
        m296 = (u64)t151;
       }
       tail36:;
       if ((s64)(u64)((u64)l64 + 0x1) < (s64)(u64)(s32)(u32)m292) {
        u64 nl62 = m292;
        u64 nl63 = m296;
        u64 nl64 = (u64)((u64)l64 + 0x1);
        l62 = nl62;
        l63 = nl63;
        l64 = nl64;
        continue;
       } else {
        m301 = m296;
        break;
       }
      }
      u32 v161 = self->mUnk10;
      m306 = v161;
      m305 = m301;
     }
     self->mUnk40 = (u32)m305;
     if (!((s32)m306 < (s32)0x1u)) {
      u64 l65 = 0x0;
      u64 l66 = 0x8;
      u64 l67 = (u64)m306;
      for (;;) {
       u64 v162 = self->mUnk18;
       u64 t152 = (u64)((u8*)v162) + l66;
       u64 v163 = At<u64>((void*)t152, 0x0);
       u64 m308;
       if (v163 == 0) {
        m308 = l67;
       } else {
        u64 v164 = At<u64>((void*)v163, 0x0);
        u64 v165 = At<u64>((void*)v164, 0x148);
        ((void (*)(u64, void*))v165)(v163, m92);
        u32 v166 = self->mUnk10;
        m308 = (u64)v166;
       }
       if ((s64)(u64)((u64)l65 + 0x1) < (s64)(u64)(s32)(u32)m308) {
        u64 nl65 = (u64)((u64)l65 + 0x1);
        u64 nl66 = (u64)((u64)l66 + 0x28);
        u64 nl67 = m308;
        l65 = nl65;
        l66 = nl66;
        l67 = nl67;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v167 = self->mUnk00;
     At<u64>(loc8, 0x28) = 0x0;
     At<u64>(loc8, 0x30) = 0x0;
     At<u64>(loc8, 0x18) = 0x0;
     At<u64>(loc8, 0x20) = 0x0;
     u64 v168 = At<u64>((void*)v167, 0x50);
     u64 r38 = ((u64 (*)(void*, void*, void*))v168)(self, (loc8 + 0x28), (loc8 + 0x18));
     u64 m352;
     if ((((u32)r38 >> 0) & 1) == 0) {
      m352 = 0x0;  // cold
     } else {
      u32 v169 = At<u32>(loc8, 0x28);
      u32 v170 = At<u32>(loc8, 0x18);
      u32 t153 = (u32)(v170 + v169);
      u64 m342;
      if ((s32)t153 < (s32)0x1u) {
       m342 = 0x0;  // cold
      } else {
       u64 t154 = (u64)((u64)(u64)(u32)t153 * (u64)(u64)(u32)0x18u);
       u64 r39 = Fn_AllocTagged(t154, 0x0, 0x1, 0x8, G_71013B3A56, G_71013A1974);
       u32 v171 = At<u32>(loc8, 0x28);
       u64 m322;
       if ((s32)v171 < (s32)0x1u) {
        m322 = r39;
       } else {
        u64 m319;
        u64 l68 = r39;
        u64 l69 = 0x0;
        for (;;) {
         u64 v172 = At<u64>(loc8, 0x30);
         u64 t155 = (u64)&((f32*)(v172))[l69];
         u32 v173 = At<u32>((void*)t155, 0x0);
         u64 r40 = Fn_710029805C(self, l68, (u64)v173);
         u64 v174 = (u64)(s32)At<u32>(loc8, 0x28);
         if ((s64)(u64)((u64)l69 + 0x1) < (s64)v174) {
          u64 nl68 = (u64)((u64)l68 + 0x18);
          u64 nl69 = (u64)((u64)l69 + 0x1);
          l68 = nl68;
          l69 = nl69;
          continue;
         } else {
          m319 = r40;
          break;
         }
        }
        m322 = m319;
       }
       u32 v175 = At<u32>(loc8, 0x18);
       if (!((s32)v175 < (s32)0x1u)) {
        u64 l70 = m322;
        u64 l71 = 0x0;
        u64 l72 = r39;
        for (;;) {
         u64 v176 = (u64)(s32)At<u32>(loc8, 0x28);
         u64 t156 = (u64)(l72 + (u64)(s64)(s32)(u32)v176 * (u64)(s64)(s32)0x18u);
         u64 v177 = At<u64>(loc8, 0x20);
         u64 t157 = (u64)&((f32*)(v177))[l71];
         u32 v178 = At<u32>((void*)t157, 0x0);
         u64 r41 = Fn_710029805C(self, t156, (u64)v178);
         u64 v179 = (u64)(s32)At<u32>(loc8, 0x18);
         if ((s64)(u64)((u64)l71 + 0x1) < (s64)v179) {
          u64 nl70 = r41;
          u64 nl71 = (u64)((u64)l71 + 0x1);
          u64 nl72 = (u64)((u64)l72 + 0x18);
          l70 = nl70;
          l71 = nl71;
          l72 = nl72;
          continue;
         } else {
          break;
         }
        }
       }
       m342 = r39;
      }
      u64 r42 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
      u64 v180 = (u64)(s32)At<u32>(loc8, 0x28);
      u32 v181 = At<u32>(loc8, 0x18);
      u32 v182 = self->mUnk40;
      At<void*>((void*)r42, 0x0) = G_7101788160;
      At<u64>((void*)r42, 0x10) = 0x0;
      At<u32>((void*)r42, 0x8) = 0x161000A;
      u32 v183 = G_7101851FCC;
      u32 t158 = (u32)(v183 + 0x1u);
      G_7101851FCC = t158;
      __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
      At<u16>((void*)r42, 0x28) = (u16)(u32)v180;
      u64 t163 = (u64)(m342 + (u64)(s64)(s32)(u32)v180 * (u64)(s64)(s32)0x18u);
      At<void*>((void*)r42, 0x0) = G_710178EAA8;
      At<u16>((void*)r42, 0x2A) = (u16)v181;
      At<u32>((void*)r42, 0x2C) = v182;
      At<u64>((void*)r42, 0x18) = m342;
      At<u64>((void*)r42, 0x20) = t163;
      self->mUnk70 = 0x0;
      m352 = r42;
     }
     u64 v184 = At<u64>(loc8, 0x20);
     Fn_71000FBF14(v184, 0x0, 0x0);
     u64 v185 = At<u64>(loc8, 0x30);
     Fn_71000FBF14(v185, 0x0, 0x0);
     m362 = m352;
    }
    m438 = m362;
    goto tail37;
   }
   tail27:;
   {
    u32 v186 = At<u32>((void*)m367, 0x0);
    u32 m387;
    u64 m386;
    if ((s32)v186 < (s32)0x1u) {
     m387 = m369;
     m386 = 0x0;
    } else {
     u64 m384;
     u64 l73 = (u64)v186;
     u64 l74 = 0x0;
     u64 l75 = 0x0;
     for (;;) {
      u64 v187 = self->mUnk28;
      u64 v188 = self->mUnk18;
      u64 t164 = (u64)&((f32*)(v187))[l75];
      u64 v189 = (u64)(s32)At<u32>((void*)t164, 0x0);
      u64 t165 = (u64)((u64)(s64)(s32)(u32)v189 * (u64)(s64)(s32)0x28u);
      u64 t166 = (u64)((u8*)v188) + t165;
      u32 v190 = At<u32>((void*)t166, 0x0);
      u32 m372;
      u64 m371;
      u64 m375;
      u64 m379;
      if (v190 != 0x1u) {
       m372 = 0x0;  // cold
       m371 = l73;  // cold
       goto tail38;  // cold
      }
      {
       u64 t167 = (u64)(v188 + (u64)(s64)(s32)(u32)v189 * (u64)(s64)(s32)0x28u);
       u32 v191 = At<u32>((void*)t167, 0x4);
       if (!(((v191 >> 29) & 1) != 0)) {
        u64 t168 = (u64)(((u64)v191 >> 21) & 0x1F);
        u64 t169 = (u64)(t168 - 0x1ull);
        u32 m370;
        if ((u32)t169 > 0xCu) {
         m370 = 0x0;
        } else {
         u64 t170 = (u64)&((f32*)(G_71013CE7A4))[t169];
         u32 v192 = At<u32>((void*)t170, 0x0);
         m370 = v192;
        }
        u64 t171 = (u64)(v188 + (u64)(s64)(s32)(u32)v189 * (u64)(s64)(s32)0x28u);
        u32 t172 = (u32)(v191 & 0xFFFFF800u);
        u32 v193 = At<u32>((void*)t171, 0x20);
        u32 t173 = (u32)(v193 * m370);
        u32 t174 = (u32)((u32)l74 & 0x7FFu);
        u32 t175 = (u32)(t174 | t172);
        u32 t176 = (u32)(t175 | 0x20000000u);
        At<u32>((void*)t167, 0x4) = t176;
        u32 v194 = At<u32>((void*)m367, 0x0);
        m372 = t173;
        m371 = (u64)v194;
        goto tail38;
       }
       m375 = l73;
       m379 = l74;
       goto tail39;
      }
      tail38:;
      {
       u32 t177 = (u32)(m372 + (u32)l74);
       m375 = m371;
       m379 = (u64)t177;
      }
      tail39:;
      if ((s64)(u64)((u64)l75 + 0x1) < (s64)(u64)(s32)(u32)m375) {
       u64 nl73 = m375;
       u64 nl74 = m379;
       u64 nl75 = (u64)((u64)l75 + 0x1);
       l73 = nl73;
       l74 = nl74;
       l75 = nl75;
       continue;
      } else {
       m384 = m379;
       break;
      }
     }
     u32 v195 = self->mUnk10;
     m387 = v195;
     m386 = m384;
    }
    self->mUnk40 = (u32)m386;
    if (!((s32)m387 < (s32)0x1u)) {
     u64 l76 = m365;
     u64 l77 = 0x0;
     u64 l78 = 0x8;
     u64 l79 = (u64)m387;
     for (;;) {
      u64 v196 = self->mUnk18;
      u64 t178 = (u64)((u8*)v196) + l78;
      u64 v197 = At<u64>((void*)t178, 0x0);
      u64 m389;
      u64 m388;
      if (v197 == 0) {
       m389 = l79;
       m388 = v197;
      } else {
       u64 v198 = At<u64>((void*)v197, 0x0);
       u64 v199 = At<u64>((void*)v198, 0x148);
       u64 r45 = ((u64 (*)(u64, void*))v199)(v197, m92);
       u32 v200 = self->mUnk10;
       m389 = (u64)v200;
       m388 = r45;
      }
      if ((s64)(u64)((u64)l77 + 0x1) < (s64)(u64)(s32)(u32)m389) {
       u64 nl76 = m388;
       u64 nl77 = (u64)((u64)l77 + 0x1);
       u64 nl78 = (u64)((u64)l78 + 0x28);
       u64 nl79 = m389;
       l76 = nl76;
       l77 = nl77;
       l78 = nl78;
       l79 = nl79;
       continue;
      } else {
       break;
      }
     }
    }
    u64 v201 = self->mUnk00;
    At<u64>(loc8, 0x28) = 0x0;
    At<u64>(loc8, 0x30) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    At<u64>(loc8, 0x20) = 0x0;
    u64 v202 = At<u64>((void*)v201, 0x50);
    u64 r46 = ((u64 (*)(void*, void*, void*))v202)(self, (loc8 + 0x28), (loc8 + 0x18));
    u64 m429;
    if ((((u32)r46 >> 0) & 1) == 0) {
     m429 = 0x0;  // cold
    } else {
     u32 v203 = At<u32>(loc8, 0x28);
     u32 v204 = At<u32>(loc8, 0x18);
     u32 t179 = (u32)(v204 + v203);
     u64 m420;
     if ((s32)t179 < (s32)0x1u) {
      m420 = 0x0;  // cold
     } else {
      u64 t180 = (u64)((u64)(u64)(u32)t179 * (u64)(u64)(u32)0x18u);
      u64 r47 = Fn_AllocTagged(t180, 0x0, 0x1, 0x8, G_71013B3A56, G_71013A1974);
      u32 v205 = At<u32>(loc8, 0x28);
      u64 m402;
      if ((s32)v205 < (s32)0x1u) {
       m402 = r47;
      } else {
       u64 m399;
       u64 l80 = r47;
       u64 l81 = 0x0;
       for (;;) {
        u64 v206 = At<u64>(loc8, 0x30);
        u64 t181 = (u64)&((f32*)(v206))[l81];
        u32 v207 = At<u32>((void*)t181, 0x0);
        u64 r48 = Fn_710029805C(self, l80, (u64)v207);
        u64 v208 = (u64)(s32)At<u32>(loc8, 0x28);
        if ((s64)(u64)((u64)l81 + 0x1) < (s64)v208) {
         u64 nl80 = (u64)((u64)l80 + 0x18);
         u64 nl81 = (u64)((u64)l81 + 0x1);
         l80 = nl80;
         l81 = nl81;
         continue;
        } else {
         m399 = r48;
         break;
        }
       }
       m402 = m399;
      }
      u32 v209 = At<u32>(loc8, 0x18);
      if (!((s32)v209 < (s32)0x1u)) {
       u64 l82 = m402;
       u64 l83 = 0x0;
       u64 l84 = r47;
       for (;;) {
        u64 v210 = (u64)(s32)At<u32>(loc8, 0x28);
        u64 t182 = (u64)(l84 + (u64)(s64)(s32)(u32)v210 * (u64)(s64)(s32)0x18u);
        u64 v211 = At<u64>(loc8, 0x20);
        u64 t183 = (u64)&((f32*)(v211))[l83];
        u32 v212 = At<u32>((void*)t183, 0x0);
        u64 r49 = Fn_710029805C(self, t182, (u64)v212);
        u64 v213 = (u64)(s32)At<u32>(loc8, 0x18);
        if ((s64)(u64)((u64)l83 + 0x1) < (s64)v213) {
         u64 nl82 = r49;
         u64 nl83 = (u64)((u64)l83 + 0x1);
         u64 nl84 = (u64)((u64)l84 + 0x18);
         l82 = nl82;
         l83 = nl83;
         l84 = nl84;
         continue;
        } else {
         break;
        }
       }
      }
      m420 = r47;
     }
     u64 r50 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
     u64 v214 = (u64)(s32)At<u32>(loc8, 0x28);
     u32 v215 = At<u32>(loc8, 0x18);
     u32 v216 = self->mUnk40;
     At<void*>((void*)r50, 0x0) = G_7101788160;
     At<u64>((void*)r50, 0x10) = 0x0;
     At<u32>((void*)r50, 0x8) = 0x161000A;
     u32 v217 = G_7101851FCC;
     u32 t184 = (u32)(v217 + 0x1u);
     G_7101851FCC = t184;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<u16>((void*)r50, 0x28) = (u16)(u32)v214;
     u64 t189 = (u64)(m420 + (u64)(s64)(s32)(u32)v214 * (u64)(s64)(s32)0x18u);
     At<void*>((void*)r50, 0x0) = G_710178EAA8;
     At<u16>((void*)r50, 0x2A) = (u16)v215;
     At<u32>((void*)r50, 0x2C) = v216;
     At<u64>((void*)r50, 0x18) = m420;
     At<u64>((void*)r50, 0x20) = t189;
     self->mUnk70 = 0x0;
     m429 = r50;
    }
    u64 v218 = At<u64>(loc8, 0x20);
    Fn_71000FBF14(v218, 0x0, 0x0);
    u64 v219 = At<u64>(loc8, 0x30);
    Fn_71000FBF14(v219, 0x0, 0x0);
    m438 = m429;
   }
   tail37:;
   m447 = m438;
  }
  tail6:;
  m453 = m447;
  goto tail40;
 }
 tail0:;
 {
  m453 = 0x0;
 }
 tail40:;
 return m453;
}
