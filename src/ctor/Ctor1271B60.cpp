// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D6624[] __asm__("g_71013D6624");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101A39980 __asm__("g_7101A39980");
extern u32 G_7101A39984 __asm__("g_7101A39984");
extern u32 G_7101A39988 __asm__("g_7101A39988");
extern u8 G_7101A3998C[] __asm__("g_7101A3998C");
extern u8 G_7101A39994[] __asm__("g_7101A39994");
extern u8 G_7101A39998[] __asm__("g_7101A39998");
extern u8 G_7101A399AC[] __asm__("g_7101A399AC");
extern u8 G_7101A399B0[] __asm__("g_7101A399B0");
extern u8 G_7101A399D0[] __asm__("g_7101A399D0");
void Fn_71008183F4(void*, void*, void*) __asm__("Fn_71008183F4");
void Fn_710093FB6C(void*, void*) __asm__("Fn_710093FB6C");
void Fn_7100960408(void*, void*, u32) __asm__("Fn_7100960408");
void Fn_71009CCE4C(u64, void*, void*) __asm__("Fn_71009CCE4C");
void Fn_7100A2874C(void*, void*, u64, u32) __asm__("Fn_7100A2874C");
void Fn_7100ACA64C(void*, void*, void*, void*) __asm__("Fn_7100ACA64C");
void Fn_7100ACA724(void*, void*, u32, void*, u64) __asm__("Fn_7100ACA724");
u64 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_SetEntryFlags995A44(void*, u32, void*, void*) __asm__("_Z19SetEntryFlags995A44P15FlagOwner995A44iPKjS2_");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj1271B60 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0xA68];
 u64 mUnkAA0;  // 0xAA0
 u32 mUnkAA8;  // 0xAA8
 u8 mPadAAC[0x4];
 u64 mUnkAB0;  // 0xAB0
 u8 mPadAB8[0x580];
 u32 mUnk1038;  // 0x1038
 u8 mPad103C[0x4];
 u32 mUnk1040;  // 0x1040
 u8 mPad1044[0x8];
 u32 mUnk104C;  // 0x104C
 u8 mPad1050[0x10];
 u32 mUnk1060;  // 0x1060
 u8 mPad1064[0x4];
 u32 mUnk1068;  // 0x1068
 u8 mPad106C[0x50];
 f32 mUnk10BC;  // 0x10BC
 f32 mUnk10C0;  // 0x10C0
 u32 mUnk10C4;  // 0x10C4
};

void Init1271B60(Obj1271B60* self, u8* a1, u64 a2, u8* a3, f32 f0);

// 0x7101271B60
void Init1271B60(Obj1271B60* self, u8* a1, u64 a2, u8* a3, f32 f0) {
 alignas(4) u8 loc4[0x4];
 alignas(8) u8 loc8[0xC8];
 u64 v0 = self->mUnkAB0;
 u64 v1 = (u64)(s32)self->mUnkAA8;
 u64 m2;
 if ((u32)v1 == 0) {
  m2 = v0;
  goto tail0;
 }
 {
  u64 v2 = self->mUnkAA0;
  u64 t0 = (u64)(v1 << 2);
  u64 l0 = v0;
  u64 l1 = t0;
  for (;;) {
   u64 v3 = (u64)(s32)At<u32>((void*)l0, 0x0);
   u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu);
   u32 v4 = At<u32>((void*)t1, 0x7C);
   if (v4 == (u32)a2) {
    m2 = l0;
    goto tail0;
   } else {
    u64 t2 = (u64)(l1 - 0x4ull);
    if (l1 != 0x4ull) {
     u64 nl0 = (u64)((u64)l0 + 0x4);
     u64 nl1 = t2;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     break;
    }
   }
  }
  goto tail1;
 }
 tail0:;
 {
  u64 t3 = (u64)&((f32*)(v0))[v1];
  if (!(m2 == t3)) {
   u64 t4 = (u64)(m2 - v0);
   u64 t5 = (u64)(t4 >> 2);
   if (!((u32)((u32)t5 + 0x1u) == 0)) {
    u32 v5 = At<u32>(a3, 0x5C);
    At<u32>(loc8, 0x0) = (u32)a2;
    At<u8>(loc8, 0x34) = 0x0;
    if (!(v5 > 0x10u)) {
     switch (v5) {
     case 3:
     case 4:
     case 15:
      {
       u32 v6 = self->mUnk1060;
       if (!((u32)(v6 + 0x1u) == 0)) {
        u64 t6 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
        u64 v7 = At<u64>((void*)t8, 0x0);
        if (!(v7 == 0)) {
         u32 v8 = At<u32>((void*)v7, 0x18);
         if (!(v8 != v6)) {
          u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
          u32 t9 = (u32)(v9 & 0x6u);
          if (!(t9 != 0x2u)) {
           u64 v10 = At<u64>((void*)v7, 0x20);
           if (!(v10 == 0)) {
            u64 v11 = At<u64>((void*)v10, 0xF0);
            u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
            u64 m5;
            u64 m11;
            if ((u32)v12 == 0) {
             m5 = v11;
             goto tail2;
            }
            {
             u64 t10 = (u64)(v12 << 2);
             u64 l2 = v11;
             u64 l3 = t10;
             for (;;) {
              u32 v13 = At<u32>((void*)l2, 0x0);
              if (v13 == 0x2871BE2Au) {
               m5 = l2;
               goto tail2;
              } else {
               u64 t11 = (u64)(l3 - 0x4ull);
               if (l3 != 0x4ull) {
                u64 nl2 = (u64)((u64)l2 + 0x4);
                u64 nl3 = t11;
                l2 = nl2;
                l3 = nl3;
                continue;
               } else {
                break;
               }
              }
             }
             m11 = (u64)(u64)G_71013CE3C0;
             goto tail3;
            }
            tail2:;
            {
             u64 t12 = (u64)&((f32*)(v11))[v12];
             u64 m7;
             if (m5 == t12) {
              m7 = (u64)(u64)G_71013CE3C0;
             } else {
              u64 v14 = At<u64>((void*)v10, 0xB0);
              u64 t13 = (u64)(m5 - v11);
              u64 t14 = (u64)(v14 + t13);
              m7 = t14;
             }
             m11 = m7;
            }
            tail3:;
            u32 v15 = At<u32>((void*)m11, 0x0);
            if (!((u32)(v15 + 0x1u) == 0)) {
             u64 t15 = (u64)((u64)v15 & 0x1FFFFull);
             u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
             u64 v16 = At<u64>((void*)t17, 0x0);
             if (!(v16 == 0)) {
              u32 v17 = At<u32>((void*)v16, 0x18);
              if (!(v17 != v15)) {
               u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
               u32 t18 = (u32)(v18 & 0x6u);
               if (!(t18 != 0x2u)) {
                Fn_71009CCE4C(v16, a1, a3);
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
      break;
     case 16:
      {
       u32 v19 = At<u32>(G_7101A399D0, 0);
       u64 v20 = At<u64>(a3, 0x8);
       Fn_7100ACA724(self, a1, (u64)v19, (loc8 + 0x0), v20);
      }
      break;
     case 13:
      {
       u32 v21 = At<u32>(G_7101A39998, 0);
       At<u64>(loc8, 0x38) = 0x0;
       At<void*>(loc8, 0x40) = G_7101825338;
       for (;;) {
        u32 t19 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t20 = (u32)(t19 + 0x1u);
        u32 t21 = t19;
        u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t22 != 0) {
         continue;
        } else {
         break;
        }
       }
       u64 v22 = self->mUnk10;
       u64 v23 = (u64)(s32)At<u32>((void*)v22, 0x30);
       if (!((u32)v23 == 0)) {
        u64 v24 = At<u64>((void*)v22, 0x38);
        u64 t23 = (u64)(v23 << 6);
        u64 l6 = v24;
        u64 l7 = t23;
        for (;;) {
         u32 v25 = At<u32>((void*)l6, 0x0);
         if (!(v25 != v21)) {
          Fn_FireConnection(self, a1, l6, (loc8 + 0x38), (loc8 + 0x0));
         }
         u64 t24 = (u64)(l7 - 0x40ull);
         if (l7 != 0x40ull) {
          u64 nl6 = (u64)((u64)l6 + 0x40);
          u64 nl7 = t24;
          l6 = nl6;
          l7 = nl7;
          continue;
         } else {
          break;
         }
        }
       }
       u64 v26 = At<u64>(loc8, 0x40);
       u32 m81;
       for (;;) {
        u32 t25 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
        u32 t26 = (u32)(t25 - 0x1u);
        u32 t27 = t25;
        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t28 != 0) {
         continue;
        } else {
         m81 = t26;
         break;
        }
       }
       if ((s32)m81 <= (s32)0x0u) {
        u64 v27 = At<u64>(loc8, 0x40);
        u64 v28 = At<u64>((void*)v27, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x8);
        ((void (*)(u64))v29)(v27);
       }
      }
      break;
     case 5:
      {
       self->mUnk10C4 = 0x0;
       self->mUnk104C = 0x0;
       u32 v30 = (u32)At<u8>(a3, 0x58);
       u32 t29 = (u32)(v30 << 4);
       self->mUnk104C = t29;
      }
      break;
     case 10:
      {
       u32 v31 = self->mUnk104C;
       u32 t30 = (u32)(v31 & 0xFFFFFFEFu);
       self->mUnk104C = t30;
       u32 v32 = At<u32>(G_7101A39994, 0);
       u64 v33 = At<u64>(a3, 0x8);
       Fn_7100ACA724(self, a1, (u64)v32, (loc8 + 0x0), v33);
      }
      break;
     case 11:
      {
       u32 v34 = self->mUnk104C;
       u32 t31 = (u32)(v34 & 0xFFFFFFEFu);
       u32 v35 = (u32)At<u8>(a3, 0x58);
       u32 t32 = (u32)(t31 | (v35 << 4));
       self->mUnk104C = t32;
       u32 v36 = (u32)At<u8>(a3, 0x58);
       if (!(v36 != 0)) {
        u32 v37 = At<u32>(G_7101A3998C, 0);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        for (;;) {
         u32 t33 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
         u32 t34 = (u32)(t33 + 0x1u);
         u32 t35 = t33;
         u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t36 != 0) {
          continue;
         } else {
          break;
         }
        }
        u64 v38 = self->mUnk10;
        u64 v39 = (u64)(s32)At<u32>((void*)v38, 0x30);
        if (!((u32)v39 == 0)) {
         u64 v40 = At<u64>((void*)v38, 0x38);
         u64 t37 = (u64)(v39 << 6);
         u64 l10 = v40;
         u64 l11 = t37;
         for (;;) {
          u32 v41 = At<u32>((void*)l10, 0x0);
          if (!(v41 != v37)) {
           Fn_FireConnection(self, a1, l10, (loc8 + 0x38), (loc8 + 0x0));
          }
          u64 t38 = (u64)(l11 - 0x40ull);
          if (l11 != 0x40ull) {
           u64 nl10 = (u64)((u64)l10 + 0x40);
           u64 nl11 = t38;
           l10 = nl10;
           l11 = nl11;
           continue;
          } else {
           break;
          }
         }
        }
        u64 v42 = At<u64>(loc8, 0x40);
        u32 m96;
        for (;;) {
         u32 t39 = __atomic_load_n((u32*)((u8*)v42 + 0x8), __ATOMIC_ACQUIRE);
         u32 t40 = (u32)(t39 - 0x1u);
         u32 t41 = t39;
         u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v42 + 0x8), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t42 != 0) {
          continue;
         } else {
          m96 = t40;
          break;
         }
        }
        if ((s32)m96 <= (s32)0x0u) {
         u64 v43 = At<u64>(loc8, 0x40);
         u64 v44 = At<u64>((void*)v43, 0x0);
         u64 v45 = At<u64>((void*)v44, 0x8);
         ((void (*)(u64))v45)(v43);
        }
       }
      }
      break;
     case 2:
      {
       u64 t43 = (u64)((u64)a2 & 0xFFFFFFFFull);
       At<u32>(loc8, 0x38) = 0x0;
       Fn_SetEntryFlags995A44(self, (u32)t43, G_71013D6624, (loc8 + 0x38));
       u64 v46 = self->mUnkAB0;
       u64 v47 = self->mUnkAA0;
       u32 v48 = (u32)At<u8>(a3, 0x59);
       u64 t44 = (u64)&((f32*)(v46))[(u64)(s32)(u32)t5];
       u64 v49 = (u64)(s32)At<u32>((void*)t44, 0x0);
       u64 t45 = (u64)(v47 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x8Cu);
       Fn_7100A2874C(self, a1, t45, (u64)v48);
       Fn_7100ACA64C(self, a1, (loc8 + 0x0), (u8*)a3 + 0x10);
       At<u64>(loc8, 0x90) = 0x0;
       u64 v50 = At<u64>(G_71013CB294, 0);
       u64 v51 = At<u64>(G_71013CB294, 0x8);
       u32 v52 = At<u32>(G_71013CB294, 0x10);
       At<u32>(loc8, 0x98) = 0x0;
       At<u32>(loc8, 0xAC) = v52;
       At<u32>(loc8, 0xC0) = v52;
       At<u64>(loc8, 0x9C) = v50;
       At<u64>(loc8, 0xA4) = v51;
       At<u32>(loc8, 0x38) = 0xA;
       At<u64>(loc8, 0xB0) = v50;
       At<u64>(loc8, 0xB8) = v51;
       Fn_memcpy((loc8 + 0x3C), (u64)(u64)(loc8 + 0x90), 0x34);
       At<u64>(loc8, 0x80) = 0x0;
       At<u64>(loc8, 0x70) = 0x0;
       At<u64>(loc8, 0x78) = 0xFFFFFFFFFFFFFFFF;
       At<u32>(loc8, 0x88) = 0xC;
       Fn_71008183F4(self, a1, (loc8 + 0x38));
       u64 t46 = (u64)(self) + 0x1045ull;
       u32 v53 = (u32)At<u8>((void*)t46, 0x0);
       if (!(((v53 >> 0) & 1) == 0)) {
        Fn_710093FB6C(self, a1);
        u32 v54 = self->mUnk1040;
        if (!(((v54 >> 3) & 1) != 0)) {
         u32 t47 = (u32)(v54 | 0x8u);
         self->mUnk1040 = t47;
        }
       }
      }
      break;
     case 8:
      {
       u32 v55 = self->mUnk104C;
       u32 t48 = (u32)(v55 & 0xFFFFFFEEu);
       self->mUnk104C = t48;
       u64 t49 = (u64)(a1) + 0x6F0268ull;
       u64 v56 = At<u64>((void*)t49, 0x0);
       u64 v57 = At<u64>((void*)v56, 0x20);
       if (!(v57 == 0)) {
        u64 v58 = At<u64>((void*)v57, 0xF0);
        u64 v59 = (u64)(s32)At<u32>((void*)v57, 0xE8);
        u64 m114;
        u64 m119;
        if ((u32)v59 == 0) {
         m114 = v58;
         goto tail4;
        }
        {
         u64 t50 = (u64)(v59 << 2);
         u64 l12 = v58;
         u64 l13 = t50;
         for (;;) {
          u32 v60 = At<u32>((void*)l12, 0x0);
          if (v60 == 0x5148C30Eu) {
           m114 = l12;
           goto tail4;
          } else {
           u64 t51 = (u64)(l13 - 0x4ull);
           if (l13 != 0x4ull) {
            u64 nl12 = (u64)((u64)l12 + 0x4);
            u64 nl13 = t51;
            l12 = nl12;
            l13 = nl13;
            continue;
           } else {
            break;
           }
          }
         }
         m119 = (u64)(u64)G_71013CE3C0;
         goto tail5;
        }
        tail4:;
        {
         u64 t52 = (u64)&((f32*)(v58))[v59];
         u64 m115;
         if (m114 == t52) {
          m115 = (u64)(u64)G_71013CE3C0;
         } else {
          u64 v61 = At<u64>((void*)v57, 0xB0);
          u64 t53 = (u64)(m114 - v58);
          u64 t54 = (u64)(v61 + t53);
          m115 = t54;
         }
         m119 = m115;
        }
        tail5:;
        u32 v62 = At<u32>((void*)m119, 0x0);
        if (!((u32)(v62 + 0x1u) == 0)) {
         u64 t55 = (u64)((u64)v62 & 0x1FFFFull);
         u64 t56 = (u64)((u64)(u64)a1 + (t55 << 4));
         u64 t57 = (u64)((u8*)t56) + 0x570160ull;
         u64 v63 = At<u64>((void*)t57, 0x0);
         if (!(v63 == 0)) {
          u32 v64 = At<u32>((void*)v63, 0x18);
          if (!(v64 != v62)) {
           u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
           u32 t58 = (u32)(v65 & 0x6u);
           if (!(t58 != 0x2u)) {
            u64 v66 = At<u64>((void*)v63, 0x0);
            u64 v67 = At<u64>((void*)v66, 0x10);
            u64 r13 = ((u64 (*)(u64))v67)(v63);
            if (!((u32)r13 != 0x5148C30Eu)) {
             At<u8>((void*)v63, 0x3AC) = 0x1;
            }
           }
          }
         }
        }
       }
       u32 v68 = G_7101A39984;
       At<u64>(loc8, 0x38) = 0x0;
       At<void*>(loc8, 0x40) = G_7101825338;
       for (;;) {
        u32 t59 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t60 = (u32)(t59 + 0x1u);
        u32 t61 = t59;
        u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t62 != 0) {
         continue;
        } else {
         break;
        }
       }
       u64 v69 = self->mUnk10;
       u64 v70 = (u64)(s32)At<u32>((void*)v69, 0x30);
       if (!((u32)v70 == 0)) {
        u64 v71 = At<u64>((void*)v69, 0x38);
        u64 t63 = (u64)(v70 << 6);
        u64 l15 = v71;
        u64 l16 = t63;
        for (;;) {
         u32 v72 = At<u32>((void*)l15, 0x0);
         if (!(v72 != v68)) {
          Fn_FireConnection(self, a1, l15, (loc8 + 0x38), (loc8 + 0x0));
         }
         u64 t64 = (u64)(l16 - 0x40ull);
         if (l16 != 0x40ull) {
          u64 nl15 = (u64)((u64)l15 + 0x40);
          u64 nl16 = t64;
          l15 = nl15;
          l16 = nl16;
          continue;
         } else {
          break;
         }
        }
       }
       u64 v73 = At<u64>(loc8, 0x40);
       u32 m165;
       for (;;) {
        u32 t65 = __atomic_load_n((u32*)((u8*)v73 + 0x8), __ATOMIC_ACQUIRE);
        u32 t66 = (u32)(t65 - 0x1u);
        u32 t67 = t65;
        u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v73 + 0x8), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t68 != 0) {
         continue;
        } else {
         m165 = t66;
         break;
        }
       }
       if ((s32)m165 <= (s32)0x0u) {
        u64 v74 = At<u64>(loc8, 0x40);
        u64 v75 = At<u64>((void*)v74, 0x0);
        u64 v76 = At<u64>((void*)v75, 0x8);
        ((void (*)(u64))v76)(v74);
       }
      }
      break;
     case 0:
      {
       u32 v77 = self->mUnk1068;
       if (!((u32)(v77 + 0x1u) != 0)) {
        self->mUnk1068 = (u32)t5;
       }
      }
      break;
     case 1:
      {
       u64 t69 = (u64)(self) + 0x1038ull;
       u32 v78 = (u32)At<u8>((void*)t69, 0x0);
       if (!(((v78 >> 0) & 1) == 0)) {
        u64 v79 = self->mUnk30;
        f32 v80 = At<f32>((void*)v79, 0x410);
        u64 t70 = (u64)&((f32*)(v0))[(u64)(s32)(u32)t5];
        u64 v81 = (u64)(s32)At<u32>((void*)t70, 0x0);
        u64 v82 = self->mUnkAA0;
        u64 t71 = (u64)(v82 + (u64)(s64)(s32)(u32)v81 * (u64)(s64)(s32)0x8Cu);
        f32 v83 = At<f32>((void*)t71, 0x68);
        f32 t72 = v83 - v80;
        f32 t73 = 0.0f - t72;
        f32 t74 = (t73 >= 0.0f) ? 0.0f : t72;
        f32 v84 = At<f32>(a3, 0x44);
        if (!(!(v84 <= t74))) {
         At<f32>((void*)t71, 0x68) = t74;
         u64 v85 = At<u64>(G_71013CB294, 0);
         u64 v86 = At<u64>(G_71013CB294, 0x8);
         u32 v87 = At<u32>(G_71013CB294, 0x10);
         At<u64>(loc8, 0x90) = 0x0;
         At<u32>(loc8, 0x98) = 0x0;
         At<u64>(loc8, 0xA4) = v86;
         At<u64>(loc8, 0x9C) = v85;
         At<u64>(loc8, 0xB0) = v85;
         At<u64>(loc8, 0xB8) = v86;
         At<u32>(loc8, 0xAC) = v87;
         At<u32>(loc8, 0xC0) = v87;
         At<u32>(loc8, 0x38) = 0xE;
         Fn_memcpy((loc8 + 0x3C), (u64)(u64)(loc8 + 0x90), 0x34);
         At<u64>(loc8, 0x70) = 0x0;
         At<u32>(loc8, 0x78) = (u32)a2;
         At<u32>(loc8, 0x7C) = 0xFFFFFFFF;
         At<u64>(loc8, 0x80) = 0x0;
         At<u32>(loc8, 0x88) = 0x8;
         Fn_71008183F4(self, a1, (loc8 + 0x38));
         f32 v88 = At<f32>((void*)t71, 0x68);
         if (!(!(v88 > 0.0f))) {
          f32 v89 = self->mUnk10C0;
          if (!(!(v89 > 0.0f))) {
           u64 v90 = self->mUnk30;
           f32 v91 = At<f32>((void*)v90, 0x408);
           u32 v92 = self->mUnk1038;
           f32 m184;
           f32 m185;
           if (((v92 >> 3) & 1) == 0) {
            m184 = v89;
            m185 = v91;
           } else {
            f32 v93 = self->mUnk10BC;
            f32 m179;
            f32 m180;
            if (!(v93 > 0.0f)) {
             m179 = v89;
             m180 = v91;
            } else {
             f32 t75 = v93 - v91;
             f32 t76 = 0.0f - t75;
             f32 t77 = (t76 >= 0.0f) ? 0.0f : t75;
             self->mUnk10BC = t77;
             f32 m174;
             f32 m175;
             if (t77 == 0.0f) {
              u32 t78 = (u32)(v92 & 0xFFFFFFF7u);
              u32 v94 = At<u32>(G_71013CB294, 0x10);
              u64 t79 = (u64)(self) + 0x10BCull;
              At<u64>((void*)t79, 0x0) = 0x0;
              self->mUnk1038 = t78;
              u64 v95 = At<u64>(G_71013CB294, 0);
              u64 v96 = At<u64>(G_71013CB294, 0x8);
              At<f32>(loc4, 0x0) = v91;
              At<u64>(loc8, 0x90) = 0x0;
              At<u32>(loc8, 0x98) = 0x0;
              At<u32>(loc8, 0xAC) = v94;
              At<u32>(loc8, 0xC0) = v94;
              At<u64>(loc8, 0xA4) = v96;
              At<u64>(loc8, 0x9C) = v95;
              At<u64>(loc8, 0xB0) = v95;
              At<u64>(loc8, 0xB8) = v96;
              At<u32>(loc8, 0x38) = 0xA;
              Fn_memcpy((loc8 + 0x3C), (u64)(u64)(loc8 + 0x90), 0x34);
              At<u64>(loc8, 0x80) = 0x0;
              At<u64>(loc8, 0x70) = 0x0;
              At<u64>(loc8, 0x78) = 0xFFFFFFFFFFFFFFFF;
              At<u32>(loc8, 0x88) = 0x9;
              Fn_71008183F4(self, a1, (loc8 + 0x38));
              u64 v97 = self->mUnk20;
              u32 v98 = G_7101A39980;
              u32 v99 = self->mUnk18;
              At<u32>(loc8, 0x38) = v99;
              u64 v100 = At<u64>((void*)v97, 0x38);
              At<u8>(loc8, 0x6C) = 0x1;
              Fn_memcpy((loc8 + 0x3C), v100, 0x30);
              At<u64>(loc8, 0x90) = 0x0;
              At<void*>(loc8, 0x98) = G_7101825338;
              for (;;) {
               u32 t80 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
               u32 t81 = (u32)(t80 + 0x1u);
               u32 t82 = t80;
               u32 t83 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t82, t81, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
               if (t83 != 0) {
                continue;
               } else {
                break;
               }
              }
              u64 v101 = self->mUnk10;
              u64 v102 = (u64)(s32)At<u32>((void*)v101, 0x30);
              if (!((u32)v102 == 0)) {
               u64 v103 = At<u64>((void*)v101, 0x38);
               u64 t84 = (u64)(v102 << 6);
               u64 l17 = v103;
               u64 l18 = t84;
               for (;;) {
                u32 v104 = At<u32>((void*)l17, 0x0);
                if (!(v104 != v98)) {
                 Fn_FireConnection(self, a1, l17, (loc8 + 0x90), (loc8 + 0x38));
                }
                u64 t85 = (u64)(l18 - 0x40ull);
                if (l18 != 0x40ull) {
                 u64 nl17 = (u64)((u64)l17 + 0x40);
                 u64 nl18 = t85;
                 l17 = nl17;
                 l18 = nl18;
                 continue;
                } else {
                 break;
                }
               }
              }
              u64 v105 = At<u64>(loc8, 0x98);
              u32 m173;
              for (;;) {
               u32 t86 = __atomic_load_n((u32*)((u8*)v105 + 0x8), __ATOMIC_ACQUIRE);
               u32 t87 = (u32)(t86 - 0x1u);
               u32 t88 = t86;
               u32 t89 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v105 + 0x8), &t88, t87, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
               if (t89 != 0) {
                continue;
               } else {
                m173 = t87;
                break;
               }
              }
              if ((s32)m173 <= (s32)0x0u) {
               u64 v106 = At<u64>(loc8, 0x98);
               u64 v107 = At<u64>((void*)v106, 0x0);
               u64 v108 = At<u64>((void*)v107, 0x8);
               ((void (*)(u64))v108)(v106);
              }
              f32 v109 = self->mUnk10C0;
              f32 v110 = At<f32>(loc4, 0x0);
              m174 = v109;
              m175 = v110;
             } else {
              m174 = v89;
              m175 = v91;
             }
             m179 = m174;
             m180 = m175;
            }
            m184 = m179;
            m185 = m180;
           }
           f32 t90 = m184 - m185;
           f32 t91 = 0.0f - t90;
           f32 t92 = (t91 >= 0.0f) ? 0.0f : t90;
           self->mUnk10C0 = t92;
          }
         }
        }
       }
      }
      break;
     case 14:
      {
       Fn_7100960408(self, a1, (u64)(u32)t5);
      }
      break;
     case 6:
      {
       u32 v111 = (u32)At<u8>(a3, 0x58);
       u64 t93 = (u64)((v111 == 0x0u) ? (u64)(u64)G_7101A399B0 : (u64)(u64)G_7101A399AC);
       u64 v112 = (u64)Got_7101822E08;
       u32 v113 = At<u32>((void*)t93, 0x0);
       At<u64>(loc8, 0x38) = 0x0;
       At<u64>(loc8, 0x40) = v112;
       for (;;) {
        u32 t94 = __atomic_load_n((u32*)((u8*)v112 + 0x8), __ATOMIC_ACQUIRE);
        u32 t95 = (u32)(t94 + 0x1u);
        u32 t96 = t94;
        u32 t97 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v112 + 0x8), &t96, t95, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t97 != 0) {
         continue;
        } else {
         break;
        }
       }
       u64 v114 = self->mUnk10;
       u64 v115 = (u64)(s32)At<u32>((void*)v114, 0x30);
       if (!((u32)v115 == 0)) {
        u64 v116 = At<u64>((void*)v114, 0x38);
        u64 t98 = (u64)(v115 << 6);
        u64 l21 = v116;
        u64 l22 = t98;
        for (;;) {
         u32 v117 = At<u32>((void*)l21, 0x0);
         if (!(v117 != v113)) {
          Fn_FireConnection(self, a1, l21, (loc8 + 0x38), (loc8 + 0x0));
         }
         u64 t99 = (u64)(l22 - 0x40ull);
         if (l22 != 0x40ull) {
          u64 nl21 = (u64)((u64)l21 + 0x40);
          u64 nl22 = t99;
          l21 = nl21;
          l22 = nl22;
          continue;
         } else {
          break;
         }
        }
       }
       u64 v118 = At<u64>(loc8, 0x40);
       u32 m225;
       for (;;) {
        u32 t100 = __atomic_load_n((u32*)((u8*)v118 + 0x8), __ATOMIC_ACQUIRE);
        u32 t101 = (u32)(t100 - 0x1u);
        u32 t102 = t100;
        u32 t103 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v118 + 0x8), &t102, t101, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t103 != 0) {
         continue;
        } else {
         m225 = t101;
         break;
        }
       }
       if ((s32)m225 <= (s32)0x0u) {
        u64 v119 = At<u64>(loc8, 0x40);
        u64 v120 = At<u64>((void*)v119, 0x0);
        u64 v121 = At<u64>((void*)v120, 0x8);
        ((void (*)(u64))v121)(v119);
       }
      }
      break;
     case 12:
      {
       u32 v122 = self->mUnk104C;
       u32 t104 = (u32)(v122 | 0x2u);
       self->mUnk104C = t104;
      }
      break;
     case 7:
      {
       u32 v123 = self->mUnk104C;
       u32 t105 = (u32)(v123 & 0xFFFFFFFBu);
       u32 v124 = (u32)At<u8>(a3, 0x58);
       u32 t106 = (u32)(t105 | (v124 << 2));
       self->mUnk104C = t106;
      }
      break;
     case 9:
      {
       u32 v125 = self->mUnk104C;
       u32 t107 = (u32)(v125 & 0xFFFFFFEFu);
       self->mUnk104C = t107;
       if (!(((v125 >> 0) & 1) != 0)) {
        u32 v126 = G_7101A39988;
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        for (;;) {
         u32 t108 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
         u32 t109 = (u32)(t108 + 0x1u);
         u32 t110 = t108;
         u32 t111 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t110, t109, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t111 != 0) {
          continue;
         } else {
          break;
         }
        }
        u64 v127 = self->mUnk10;
        u64 v128 = (u64)(s32)At<u32>((void*)v127, 0x30);
        if (!((u32)v128 == 0)) {
         u64 v129 = At<u64>((void*)v127, 0x38);
         u64 t112 = (u64)(v128 << 6);
         u64 l25 = v129;
         u64 l26 = t112;
         for (;;) {
          u32 v130 = At<u32>((void*)l25, 0x0);
          if (!(v130 != v126)) {
           Fn_FireConnection(self, a1, l25, (loc8 + 0x38), (loc8 + 0x0));
          }
          u64 t113 = (u64)(l26 - 0x40ull);
          if (l26 != 0x40ull) {
           u64 nl25 = (u64)((u64)l25 + 0x40);
           u64 nl26 = t113;
           l25 = nl25;
           l26 = nl26;
           continue;
          } else {
           break;
          }
         }
        }
        u64 v131 = At<u64>(loc8, 0x40);
        u32 m240;
        for (;;) {
         u32 t114 = __atomic_load_n((u32*)((u8*)v131 + 0x8), __ATOMIC_ACQUIRE);
         u32 t115 = (u32)(t114 - 0x1u);
         u32 t116 = t114;
         u32 t117 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v131 + 0x8), &t116, t115, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t117 != 0) {
          continue;
         } else {
          m240 = t115;
          break;
         }
        }
        if ((s32)m240 <= (s32)0x0u) {
         u64 v132 = At<u64>(loc8, 0x40);
         u64 v133 = At<u64>((void*)v132, 0x0);
         u64 v134 = At<u64>((void*)v133, 0x8);
         ((void (*)(u64))v134)(v132);
        }
       }
      }
      break;
     }
    }
   }
  }
 }
 tail1:;
}
