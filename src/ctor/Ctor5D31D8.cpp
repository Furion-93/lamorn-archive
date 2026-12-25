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
u64 Fn_71005D3730(void*, u64, u64, u64, void*) __asm__("Fn_71005D3730");
u64 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj5D31D8 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x4];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x13];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x40];
 u32 mUnk90;  // 0x90
 u8 mPad94[0xC];
 u32 mUnkA0;  // 0xA0
 f32 mUnkA4;  // 0xA4
 u8 mUnkA8;  // 0xA8
 u8 mUnkA9;  // 0xA9
 u8 mPadAA[0x2];
 u32 mUnkAC;  // 0xAC
 u32 mUnkB0;  // 0xB0
 u8 mPadB4[0x30];
 u8 mUnkE4;  // 0xE4
 u8 mPadE5[0x3];
 u8 mUnkE8;  // 0xE8
};

u64 Fn_71005D31D8(Obj5D31D8* self, u64 a1, u32 a2, u8* a3, u8* a4, f32 f0) __asm__("Fn_71005D31D8");

// 0x71005D31D8
u64 Fn_71005D31D8(Obj5D31D8* self, u64 a1, u32 a2, u8* a3, u8* a4, f32 f0) {
 alignas(8) u8 loc8[0x34];
 alignas(4) u8 loc3C[0x74];
 u32 v0 = (u32)self->mUnk1C;
 At<u64>(loc8, 0x28) = a1;
 u32 t0 = (u32)(v0 & 0xF8u);
 u64 m219;
 if (t0 != 0xD8u) {
  m219 = (u64)(u64)self;
 } else {
  self->mUnkA9 = 0x1;
  u64 m217;
  if ((((u32)a2 >> 31) & 1) != 0) {
   m217 = (u64)(u64)self;
  } else {
   u64 v1 = self->mUnk30;
   u32 v2 = At<u32>((void*)v1, 0x18);
   u64 m215;
   if ((s32)v2 <= (s32)(u32)a2) {
    m215 = (u64)(u64)self;
   } else {
    u64 v3 = At<u64>((void*)v1, 0x20);
    u64 m212;
    if (v3 == 0) {
     m212 = (u64)(u64)self;
    } else {
     At<u32>(loc3C, 0x0) = 0x0;
     u64 t1 = (u64)(v3 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x98u);
     At<u64>(loc8, 0x20) = t1;
     u32 v4 = At<u32>(a4, 0x0);
     self->mUnkAC = v4;
     u32 v5 = (u32)At<u8>((void*)v1, 0x2D);
     void* m75;
     u64 m208;
     if (!(v5 != 0)) {
      m75 = a3;
      goto tail0;
     }
     {
      u32 v6 = At<u32>(a3, 0x0);
      u64 m0;
      u64 m71;
      if ((u32)(v6 + 0x1u) == 0) {
       m75 = a3;
       goto tail0;
      }
      {
       u64 v7 = At<u64>(loc8, 0x28);
       u64 v8 = At<u64>(loc8, 0x20);
       u64 r0 = Fn_71005D3730(self, (u64)v6, v7, v8, (loc3C + 0x0));
       if ((((u32)r0 >> 0) & 1) != 0) {
        m0 = r0;
        goto tail1;
       }
       m71 = r0;
       goto tail2;
      }
      tail1:;
      {
       self->mUnkA0 = (u32)a2;
       self->mUnkA8 = 0x1;
       u64 t2 = (u64)(v3 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x98u);
       f32 v9 = At<f32>((void*)t2, 0x78);
       self->mUnkA4 = v9;
       u32 v10 = (u32)At<u8>((void*)t2, 0x8A);
       f32 m2;
       if (v10 != 0) {
        f32 v11 = At<f32>(loc3C, 0x0);
        f32 t3 = v9 * v11;
        self->mUnkA4 = t3;
        m2 = t3;
       } else {
        m2 = v9;
       }
       At<u64>(loc3C, 0x4) = 0x0;
       At<void*>(loc3C, 0xC) = G_7101825338;
       for (;;) {
        u32 t4 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 + 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
         continue;
        } else {
         break;
        }
       }
       u64 v12 = self->mUnk10;
       u64 v13 = (u64)(s32)At<u32>((void*)v12, 0x30);
       u64 m11;
       if ((u32)v13 == 0) {
        m11 = m0;
       } else {
        u64 v14 = At<u64>((void*)v12, 0x38);
        u64 t8 = (u64)(v13 << 6);
        u64 m8;
        f32 l0 = m2;
        u64 l1 = m0;
        u64 l2 = t8;
        u64 l3 = v14;
        for (;;) {
         u32 v15 = At<u32>((void*)l3, 0x0);
         u64 m6;
         if (v15 == 0xFD843A9u) {
          u64 v16 = At<u64>(loc8, 0x28);
          u64 r1 = Fn_FireConnection(self, v16, l3, (loc3C + 0x4), (u64)(u64)a3);
          m6 = r1;
         } else {
          m6 = l1;
         }
         u64 t9 = (u64)(l2 - 0x40ull);
         if (l2 != 0x40ull) {
          u64 nl1 = m6;
          u64 nl2 = t9;
          u64 nl3 = (u64)((u64)l3 + 0x40);
          l1 = nl1;
          l2 = nl2;
          l3 = nl3;
          continue;
         } else {
          m8 = m6;
          break;
         }
        }
        m11 = m8;
       }
       u64 v17 = At<u64>(loc3C, 0xC);
       u32 m14;
       for (;;) {
        u32 t10 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
        u32 t11 = (u32)(t10 - 0x1u);
        u32 t12 = t10;
        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t13 != 0) {
         continue;
        } else {
         m14 = t11;
         break;
        }
       }
       u64 m16;
       if ((s32)m14 <= (s32)0x0u) {
        u64 v18 = At<u64>(loc3C, 0xC);
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x8);
        u64 r2 = ((u64 (*)(u64, f32, f32))v20)(v18, JUNK_S(0), JUNK_S(1));
        m16 = r2;
       } else {
        m16 = m11;
       }
       u64 v21 = self->mUnk10;
       u64 v22 = At<u64>((void*)v21, 0x38);
       u32 v23 = At<u32>((void*)v21, 0x30);
       u64 t14 = (u64)(s32)v23;
       u64 m19;
       if (v23 == 0) {
        m19 = v22;
        goto tail3;
       }
       {
        u64 t15 = (u64)(t14 << 6);
        u64 l4 = t15;
        u64 l5 = v22;
        for (;;) {
         u32 v24 = At<u32>((void*)l5, 0x0);
         if (v24 == 0x4821AC65u) {
          m19 = l5;
          goto tail3;
         } else {
          u64 t16 = (u64)(l4 - 0x40ull);
          if (l4 != 0x40ull) {
           u64 nl4 = t16;
           u64 nl5 = (u64)((u64)l5 + 0x40);
           l4 = nl4;
           l5 = nl5;
           continue;
          } else {
           break;
          }
         }
        }
        goto tail4;
       }
       tail3:;
       {
        u64 t17 = (u64)(v22 + (t14 << 6));
        if (!((u8*)t17 == (u8*)m19)) {
         u64 l6 = m16;
         u64 l7 = m19;
         u64 l8 = v22;
         u64 l9 = (u64)v23;
         for (;;) {
          u64 v25 = At<u64>((void*)l7, 0x20);
          u32 v26 = self->mUnkA0;
          u32 v27 = At<u32>((void*)v25, 0x8);
          u64 m32;
          u64 m31;
          u64 m30;
          if (v27 == v26) {
           At<u64>(loc3C, 0x4) = 0x0;
           At<void*>(loc3C, 0xC) = G_7101825338;
           for (;;) {
            u32 t18 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t19 = (u32)(t18 + 0x1u);
            u32 t20 = t18;
            u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t21 != 0) {
             continue;
            } else {
             break;
            }
           }
           u64 v28 = At<u64>(loc8, 0x28);
           u64 r3 = Fn_FireConnection(self, v28, l7, (loc3C + 0x4), (u64)(u64)a3);
           u64 v29 = At<u64>(loc3C, 0xC);
           u32 m23;
           for (;;) {
            u32 t22 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
            u32 t23 = (u32)(t22 - 0x1u);
            u32 t24 = t22;
            u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t25 != 0) {
             continue;
            } else {
             m23 = t23;
             break;
            }
           }
           u64 m28;
           if ((s32)m23 <= (s32)0x0u) {
            u64 v30 = At<u64>(loc3C, 0xC);
            u64 v31 = At<u64>((void*)v30, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x8);
            u64 r4 = ((u64 (*)(u64))v32)(v30);
            m28 = r4;
           } else {
            m28 = r3;
           }
           u64 v33 = At<u64>((void*)v21, 0x38);
           u32 v34 = At<u32>((void*)v21, 0x30);
           m32 = (u64)v34;
           m31 = v33;
           m30 = m28;
          } else {
           m32 = l9;
           m31 = l8;
           m30 = l6;
          }
          u64 t26 = (u64)(s32)(u32)m32;
          u64 t27 = (u64)(m31 + (t26 << 6));
          u64 m35;
          if ((u8*)t27 == (u8*)((u64)l7 + 0x40)) {
           m35 = (u64)((u64)l7 + 0x40);
          } else {
           u64 m34;
           u64 l10 = (u64)((u64)l7 + 0x40);
           for (;;) {
            u32 v35 = At<u32>((void*)l10, 0x0);
            if (v35 == 0x4821AC65u) {
             m34 = l10;
             break;
            } else {
             if ((u8*)t27 != (u8*)((u64)l10 + 0x40)) {
              l10 = (u64)((u64)l10 + 0x40);
              continue;
             } else {
              m34 = t27;
              break;
             }
            }
           }
           m35 = m34;
          }
          if ((u8*)t17 == (u8*)m35) {
           break;
          } else {
           u64 nl6 = m30;
           u64 nl7 = m35;
           u64 nl8 = m31;
           u64 nl9 = m32;
           l6 = nl6;
           l7 = nl7;
           l8 = nl8;
           l9 = nl9;
           continue;
          }
         }
        }
       }
       tail4:;
       u64 v36 = self->mUnk30;
       u32 v37 = (u32)At<u8>((void*)v36, 0x2F);
       if (v37 != 0) {
        goto tail5;
       }
       {
        u64 v38 = (u64)(s32)self->mUnkA0;
        u64 v39 = At<u64>((void*)v36, 0x20);
        u64 t28 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x98u);
        u32 v40 = (u32)At<u8>((void*)t28, 0x90);
        if (v40 != 0) {
         goto tail5;
        }
        goto tail6;
       }
       tail5:;
       {
        u32 v41 = At<u32>(a3, 0x0);
        self->mUnkB0 = v41;
        u32 v42 = (u32)self->mUnkE8;
        if (v42 == 0) {
         u32 v43 = (u32)At<u8>(a3, 0x34);
         self->mUnkE4 = (u8)v43;
         u32 v44 = (u32)At<u8>(a3, 0x34);
         if (!(v44 == 0)) {
          Fn_memcpy((u8*)self + 0xB4, (u8*)a3 + 0x4, 0x30);
         }
         self->mUnkE8 = 0x1;
        } else {
         if (!((u8*)a3 == (u8*)((u64)self + 0xB0))) {
          u32 v45 = (u32)At<u8>(a3, 0x34);
          u32 m58;
          if (!(v45 != 0)) {
           m58 = v45;
           goto tail7;
          }
          {
           u32 v46 = (u32)self->mUnkE4;
           Fn_memcpy((u8*)self + 0xB4, (u8*)a3 + 0x4, 0x30);
           if (!(v46 != 0)) {
            m58 = 0x1;
            goto tail7;
           }
           goto tail8;
          }
          tail7:;
          {
           self->mUnkE4 = (u8)m58;
          }
          tail8:;
         }
        }
       }
       tail6:;
       u64 v47 = self->mUnk48;
       u64 m70;
       if (v47 == 0) {
        m70 = v47;
       } else {
        u32 v48 = (u32)self->mUnkA8;
        u32 m68;
        if (!(v48 == 0)) {
         goto tail9;
        }
        {
         u32 v49 = self->mUnk90;
         if (v49 != 0) {
          goto tail9;
         }
         m68 = 0x0;
         goto tail10;
        }
        tail9:;
        {
         u32 v50 = (u32)self->mUnk1C;
         u32 t29 = (u32)(v50 & 0xF8u);
         u32 t30 = (u32)((t29 == 0xD8u) ? 1 : 0);
         m68 = t30;
        }
        tail10:;
        u64 v51 = At<u64>((void*)v47, 0x0);
        u64 v52 = At<u64>((void*)v51, 0x10);
        u64 r7 = ((u64 (*)(u64, void*, u64, f32, f32))v52)(v47, (u8*)self + 0x40, (u64)m68, JUNK_S(0), JUNK_S(1));
        m70 = r7;
       }
       m71 = m70;
      }
      tail2:;
      m208 = m71;
      goto tail11;
     }
     tail0:;
     {
      u32 v53 = (u32)At<u8>((void*)v1, 0x2E);
      u64 m204;
      if (v53 != 0) {
       m204 = (u64)(u64)self;
      } else {
       u64 v54 = self->mUnk10;
       u64 v55 = (u64)(s32)At<u32>((void*)v54, 0x50);
       u64 m200;
       if ((u32)v55 == 0) {
        m200 = (u64)(u64)self;
       } else {
        u64 v56 = At<u64>(loc8, 0x28);
        u64 v57 = At<u64>((void*)v54, 0x58);
        At<void*>(loc8, 0x8) = m75;
        u64 t31 = (u64)(v57 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x30u);
        At<void*>(loc8, 0x0) = (u8*)v56 + 0x4B0080;
        At<void*>(loc8, 0x10) = (u8*)v56 + 0x90060;
        At<u64>(loc8, 0x18) = t31;
        u64 m122;
        u64 m121;
        f32 l11 = f0;
        u64 l12 = (u64)(u64)self;
        u64 l13 = 0x0;
        u64 l14 = v57;
        for (;;) {
         u32 v58 = At<u32>((void*)l14, 0x0);
         u64 m119;
         u64 m120;
         if (v58 != 0xF51F84FCu) {
          m119 = l12;
          m120 = l13;
         } else {
          u32 v59 = At<u32>((void*)l14, 0x14);
          u32 m99;
          u64 m100;
          u64 m101;
          u64 m114;
          u64 m116;
          if (!((u32)(v59 + 0x1u) == 0)) {
           u64 v80 = At<u64>(loc8, 0x10);
           u64 v81 = At<u64>((void*)v80, 0x0);
           m99 = v59;
           m100 = v81;
           m101 = v81;
           goto tail12;
          }
          {
           u64 v60 = At<u64>((void*)l14, 0x4);
           u64 m95;
           u64 m96;
           if (!(v60 == 0)) {
            goto tail13;
           }
           {
            u64 v61 = At<u64>((void*)l14, 0xC);
            u64 m77;
            u64 m78;
            if (v61 != 0) {
             goto tail13;
            } else {
             goto tail14;
            }
            tail14:;
            {
             u64 v62 = At<u64>(loc8, 0x10);
             u64 v63 = At<u64>((void*)v62, 0x0);
             m77 = v63;
             m78 = v63;
            }
            m95 = m77;
            m96 = m78;
            goto tail16;
           }
           tail13:;
           {
            u64 v64 = At<u64>(loc8, 0x0);
            u64 t32 = (u64)(s32)(u32)v60;
            u64 v65 = (u64)(s32)At<u32>((void*)v64, 0x0);
            u64 t33 = (u64)((u64)((u64)v65 - 0x1) == 0 ? 0 : t32 / (u64)((u64)v65 - 0x1));
            u64 t34 = (u64)(t32 - t33 * (u64)((u64)v65 - 0x1));
            u64 v66 = At<u64>(loc8, 0x28);
            u64 t35 = (u64)(v66 + (t34 << 3));
            u64 t36 = (u64)(t35 + 0x4B0088ull);
            u64 v67 = At<u64>((void*)t36, 0x0);
            u64 v68 = At<u64>((void*)t36, 0x8);
            u64 m91;
            u64 m92;
            if (!((u8*)v67 != (u8*)v68)) {
             goto tail17;
            }
            {
             u64 m86;
             u64 l15 = v67;
             for (;;) {
              u64 v69 = At<u64>((void*)l15, 0x10);
              if ((u8*)v69 == (u8*)v60) {
               u64 v70 = At<u64>((void*)l14, 0xC);
               u64 v71 = At<u64>((void*)l15, 0x18);
               if ((u8*)v71 != (u8*)v70) {
                goto tail18;
               } else {
                u64 v72 = At<u64>(loc8, 0x10);
                u64 v73 = At<u64>((void*)v72, 0x0);
                if ((u8*)v73 == (u8*)l15) {
                 m86 = l15;
                 break;
                } else {
                 u64 m82;
                 u64 l16 = l15;
                 for (;;) {
                  u64 v74 = At<u64>((void*)l16, 0x10);
                  if ((u8*)v60 != (u8*)v74) {
                   m82 = l16;
                   break;
                  } else {
                   u64 v75 = At<u64>((void*)l16, 0x18);
                   if ((u8*)v70 != (u8*)v75) {
                    m82 = l16;
                    break;
                   } else {
                    u64 v76 = At<u64>((void*)l16, 0x8);
                    if ((u8*)v73 != (u8*)v76) {
                     l16 = v76;
                     continue;
                    } else {
                     m82 = v73;
                     break;
                    }
                   }
                  }
                 }
                 m86 = m82;
                 break;
                }
               }
              } else {
               goto tail18;
              }
              tail18:;
              {
               u64 v77 = At<u64>((void*)l15, 0x8);
               if ((u8*)v68 != (u8*)v77) {
                l15 = v77;
                continue;
               } else {
                goto tail17;
               }
              }
             }
             m91 = l15;
             m92 = m86;
             goto tail20;
            }
            tail17:;
            {
             u64 v78 = At<u64>(loc8, 0x10);
             u64 v79 = At<u64>((void*)v78, 0x0);
             m91 = v79;
             m92 = v79;
            }
            tail20:;
            m95 = m91;
            m96 = m92;
           }
           tail16:;
           if (!((u8*)m96 == (u8*)m95)) {
            m99 = 0xFFFFFFFF;
            m100 = m95;
            m101 = m96;
            goto tail12;
           }
           m114 = l12;
           m116 = l13;
           goto tail21;
          }
          tail12:;
          {
           u64 m108;
           u32 m112;
           f32 l17 = l11;
           u64 l18 = l12;
           u64 l19 = (u64)m99;
           u64 l20 = l13;
           u64 l21 = m100;
           for (;;) {
            u64 m104;
            u64 m105;
            u64 m106;
            u64 m107;
            if ((u8*)m101 != (u8*)l21) {
             u32 v82 = At<u32>((void*)l21, 0x20);
             u64 v83 = At<u64>((void*)l21, 0x8);
             m104 = (u64)v82;
             m105 = l19;
             m106 = l19;
             m107 = v83;
            } else {
             m104 = l19;
             m105 = 0xFFFFFFFF;
             m106 = 0xFFFFFFFF;
             m107 = m101;
            }
            u64 v84 = At<u64>(loc8, 0x28);
            u64 v85 = At<u64>(loc8, 0x20);
            u64 r8 = Fn_71005D3730(self, m104, v84, v85, (loc3C + 0x0));
            u32 t37 = (u32)((u32)l20 | (u32)r8);
            if (m105 != 0xFFFFFFFFull) {
             u64 nl18 = r8;
             u64 nl19 = m106;
             u64 nl20 = (u64)t37;
             u64 nl21 = m107;
             l18 = nl18;
             l19 = nl19;
             l20 = nl20;
             l21 = nl21;
             continue;
            } else {
             if ((u8*)m101 != (u8*)m107) {
              u64 nl18 = r8;
              u64 nl19 = m105;
              u64 nl20 = (u64)t37;
              u64 nl21 = m107;
              l18 = nl18;
              l19 = nl19;
              l20 = nl20;
              l21 = nl21;
              continue;
             } else {
              m108 = r8;
              m112 = t37;
              break;
             }
            }
           }
           m114 = m108;
           m116 = (u64)m112;
          }
          tail21:;
          m119 = m114;
          m120 = m116;
         }
         u64 v86 = At<u64>(loc8, 0x18);
         if ((u8*)v86 != (u8*)((u64)l14 + 0x30)) {
          u64 nl12 = m119;
          u64 nl13 = m120;
          u64 nl14 = (u64)((u64)l14 + 0x30);
          l12 = nl12;
          l13 = nl13;
          l14 = nl14;
          continue;
         } else {
          m122 = m120;
          m121 = m119;
          break;
         }
        }
        u64 v87 = At<u64>(loc8, 0x8);
        u64 m195;
        if ((((u32)m122 >> 0) & 1) == 0) {
         m195 = m121;
        } else {
         self->mUnkA0 = (u32)a2;
         self->mUnkA8 = 0x1;
         u64 t38 = (u64)(v3 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x98u);
         f32 v88 = At<f32>((void*)t38, 0x78);
         self->mUnkA4 = v88;
         u32 v89 = (u32)At<u8>((void*)t38, 0x8A);
         f32 m124;
         if (v89 != 0) {
          f32 v90 = At<f32>(loc3C, 0x0);
          f32 t39 = v88 * v90;
          self->mUnkA4 = t39;
          m124 = t39;
         } else {
          m124 = v88;
         }
         At<u64>(loc3C, 0x4) = 0x0;
         At<void*>(loc3C, 0xC) = G_7101825338;
         for (;;) {
          u32 t40 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
          u32 t41 = (u32)(t40 + 0x1u);
          u32 t42 = t40;
          u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t43 != 0) {
           continue;
          } else {
           break;
          }
         }
         u64 v91 = self->mUnk10;
         u64 v92 = (u64)(s32)At<u32>((void*)v91, 0x30);
         u64 m133;
         if ((u32)v92 == 0) {
          m133 = m121;
         } else {
          u64 v93 = At<u64>((void*)v91, 0x38);
          u64 t44 = (u64)(v92 << 6);
          u64 m130;
          f32 l22 = m124;
          u64 l23 = m121;
          u64 l24 = t44;
          u64 l25 = v93;
          for (;;) {
           u32 v94 = At<u32>((void*)l25, 0x0);
           u64 m128;
           if (v94 == 0xFD843A9u) {
            u64 v95 = At<u64>(loc8, 0x28);
            u64 r9 = Fn_FireConnection(self, v95, l25, (loc3C + 0x4), v87);
            m128 = r9;
           } else {
            m128 = l23;
           }
           u64 t45 = (u64)(l24 - 0x40ull);
           if (l24 != 0x40ull) {
            u64 nl23 = m128;
            u64 nl24 = t45;
            u64 nl25 = (u64)((u64)l25 + 0x40);
            l23 = nl23;
            l24 = nl24;
            l25 = nl25;
            continue;
           } else {
            m130 = m128;
            break;
           }
          }
          m133 = m130;
         }
         u64 v96 = At<u64>(loc3C, 0xC);
         u32 m136;
         for (;;) {
          u32 t46 = __atomic_load_n((u32*)((u8*)v96 + 0x8), __ATOMIC_ACQUIRE);
          u32 t47 = (u32)(t46 - 0x1u);
          u32 t48 = t46;
          u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v96 + 0x8), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t49 != 0) {
           continue;
          } else {
           m136 = t47;
           break;
          }
         }
         u64 m138;
         if ((s32)m136 <= (s32)0x0u) {
          u64 v97 = At<u64>(loc3C, 0xC);
          u64 v98 = At<u64>((void*)v97, 0x0);
          u64 v99 = At<u64>((void*)v98, 0x8);
          u64 r10 = ((u64 (*)(u64, u64, f32, f32))v99)(v97, JUNK_X(1), JUNK_S(0), JUNK_S(1));
          m138 = r10;
         } else {
          m138 = m133;
         }
         u64 v100 = self->mUnk10;
         u64 v101 = At<u64>((void*)v100, 0x38);
         u32 v102 = At<u32>((void*)v100, 0x30);
         u64 t50 = (u64)(s32)v102;
         u64 m141;
         if (v102 == 0) {
          m141 = v101;
          goto tail22;
         }
         {
          u64 t51 = (u64)(t50 << 6);
          u64 l26 = t51;
          u64 l27 = v101;
          for (;;) {
           u32 v103 = At<u32>((void*)l27, 0x0);
           if (v103 == 0x4821AC65u) {
            m141 = l27;
            goto tail22;
           } else {
            u64 t52 = (u64)(l26 - 0x40ull);
            if (l26 != 0x40ull) {
             u64 nl26 = t52;
             u64 nl27 = (u64)((u64)l27 + 0x40);
             l26 = nl26;
             l27 = nl27;
             continue;
            } else {
             break;
            }
           }
          }
          goto tail23;
         }
         tail22:;
         {
          u64 t53 = (u64)(v101 + (t50 << 6));
          if (!((u8*)t53 == (u8*)m141)) {
           u64 l28 = m138;
           u64 l29 = m141;
           u64 l30 = v101;
           u64 l31 = (u64)v102;
           for (;;) {
            u64 v104 = At<u64>((void*)l29, 0x20);
            u32 v105 = self->mUnkA0;
            u32 v106 = At<u32>((void*)v104, 0x8);
            u64 m154;
            u64 m153;
            u64 m152;
            if (v106 == v105) {
             At<u64>(loc3C, 0x4) = 0x0;
             At<void*>(loc3C, 0xC) = G_7101825338;
             for (;;) {
              u32 t54 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
              u32 t55 = (u32)(t54 + 0x1u);
              u32 t56 = t54;
              u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
              if (t57 != 0) {
               continue;
              } else {
               break;
              }
             }
             u64 v107 = At<u64>(loc8, 0x28);
             u64 r11 = Fn_FireConnection(self, v107, l29, (loc3C + 0x4), v87);
             u64 v108 = At<u64>(loc3C, 0xC);
             u32 m145;
             for (;;) {
              u32 t58 = __atomic_load_n((u32*)((u8*)v108 + 0x8), __ATOMIC_ACQUIRE);
              u32 t59 = (u32)(t58 - 0x1u);
              u32 t60 = t58;
              u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v108 + 0x8), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
              if (t61 != 0) {
               continue;
              } else {
               m145 = t59;
               break;
              }
             }
             u64 m150;
             if ((s32)m145 <= (s32)0x0u) {
              u64 v109 = At<u64>(loc3C, 0xC);
              u64 v110 = At<u64>((void*)v109, 0x0);
              u64 v111 = At<u64>((void*)v110, 0x8);
              u64 r12 = ((u64 (*)(u64))v111)(v109);
              m150 = r12;
             } else {
              m150 = r11;
             }
             u64 v112 = At<u64>((void*)v100, 0x38);
             u32 v113 = At<u32>((void*)v100, 0x30);
             m154 = (u64)v113;
             m153 = v112;
             m152 = m150;
            } else {
             m154 = l31;
             m153 = l30;
             m152 = l28;
            }
            u64 t62 = (u64)(s32)(u32)m154;
            u64 t63 = (u64)(m153 + (t62 << 6));
            u64 m157;
            if ((u8*)t63 == (u8*)((u64)l29 + 0x40)) {
             m157 = (u64)((u64)l29 + 0x40);
            } else {
             u64 m156;
             u64 l32 = (u64)((u64)l29 + 0x40);
             for (;;) {
              u32 v114 = At<u32>((void*)l32, 0x0);
              if (v114 == 0x4821AC65u) {
               m156 = l32;
               break;
              } else {
               if ((u8*)t63 != (u8*)((u64)l32 + 0x40)) {
                l32 = (u64)((u64)l32 + 0x40);
                continue;
               } else {
                m156 = t63;
                break;
               }
              }
             }
             m157 = m156;
            }
            if ((u8*)t53 == (u8*)m157) {
             break;
            } else {
             u64 nl28 = m152;
             u64 nl29 = m157;
             u64 nl30 = m153;
             u64 nl31 = m154;
             l28 = nl28;
             l29 = nl29;
             l30 = nl30;
             l31 = nl31;
             continue;
            }
           }
          }
         }
         tail23:;
         u64 v115 = self->mUnk30;
         u32 v116 = (u32)At<u8>((void*)v115, 0x2F);
         if (v116 != 0) {
          goto tail24;
         }
         {
          u64 v117 = (u64)(s32)self->mUnkA0;
          u64 v118 = At<u64>((void*)v115, 0x20);
          u64 t64 = (u64)(v118 + (u64)(s64)(s32)(u32)v117 * (u64)(s64)(s32)0x98u);
          u32 v119 = (u32)At<u8>((void*)t64, 0x90);
          if (v119 != 0) {
           goto tail24;
          }
          goto tail25;
         }
         tail24:;
         {
          u32 v120 = At<u32>((void*)v87, 0x0);
          self->mUnkB0 = v120;
          u32 v121 = (u32)self->mUnkE8;
          if (v121 == 0) {
           u32 v122 = (u32)At<u8>((void*)v87, 0x34);
           self->mUnkE4 = (u8)v122;
           u32 v123 = (u32)At<u8>((void*)v87, 0x34);
           if (!(v123 == 0)) {
            Fn_memcpy((u8*)self + 0xB4, (u8*)v87 + 0x4, 0x30);
           }
           self->mUnkE8 = 0x1;
          } else {
           if (!((u8*)v87 == (u8*)((u64)self + 0xB0))) {
            u32 v124 = (u32)At<u8>((void*)v87, 0x34);
            u32 m182;
            if (!(v124 != 0)) {
             m182 = v124;
             goto tail26;
            }
            {
             u32 v125 = (u32)self->mUnkE4;
             Fn_memcpy((u8*)self + 0xB4, (u8*)v87 + 0x4, 0x30);
             if (!(v125 != 0)) {
              m182 = 0x1;
              goto tail26;
             }
             goto tail27;
            }
            tail26:;
            {
             self->mUnkE4 = (u8)m182;
            }
            tail27:;
           }
          }
         }
         tail25:;
         u64 v126 = self->mUnk48;
         u64 m194;
         if (v126 == 0) {
          m194 = v126;
         } else {
          u32 v127 = (u32)self->mUnkA8;
          u32 m192;
          if (!(v127 == 0)) {
           goto tail28;
          }
          {
           u32 v128 = self->mUnk90;
           if (v128 != 0) {
            goto tail28;
           }
           m192 = 0x0;
           goto tail29;
          }
          tail28:;
          {
           u32 v129 = (u32)self->mUnk1C;
           u32 t65 = (u32)(v129 & 0xF8u);
           u32 t66 = (u32)((t65 == 0xD8u) ? 1 : 0);
           m192 = t66;
          }
          tail29:;
          u64 v130 = At<u64>((void*)v126, 0x0);
          u64 v131 = At<u64>((void*)v130, 0x10);
          u64 r15 = ((u64 (*)(u64, void*, u64, f32, f32))v131)(v126, (u8*)self + 0x40, (u64)m192, JUNK_S(0), JUNK_S(1));
          m194 = r15;
         }
         m195 = m194;
        }
        m200 = m195;
       }
       m204 = m200;
      }
      m208 = m204;
     }
     tail11:;
     m212 = m208;
    }
    m215 = m212;
   }
   m217 = m215;
  }
  m219 = m217;
 }
 return m219;
}
