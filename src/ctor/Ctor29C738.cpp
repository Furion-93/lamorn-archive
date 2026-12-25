// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013D1500[] __asm__("g_71013D1500");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_710029D00C(void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_710029D00C");
u64 Fn_710029D098(u64, u64) __asm__("Fn_710029D098");
void Fn_71005D31D8(void*, void*, u64, void*, u64) __asm__("Fn_71005D31D8");
Floats4f Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
void Fn_FireConnection(void*, void*, u64, void*, void*, f32, f32, f32, f32) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Get3FD104(u64, u64) __asm__("_Z9Get3FD104P9Obj3FD104m");
u64 Fn_NodeOwner8AE644_FirstValue(u64) __asm__("_ZNK15NodeOwner8AE64410FirstValueEv");
u64 Fn_ResolveTargetDF31EC16(void*, u64, f32) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
void Fn_SendStateFrom(void*, u64, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj29C738 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x30];
 u32 mUnk80;  // 0x80
 u8 mPad84[0x4];
 u64 mUnk88;  // 0x88
 u32 mUnk90;  // 0x90
 u8 mPad94[0x4];
 u64 mUnk98;  // 0x98
 u32 mUnkA0;  // 0xA0
 f32 mUnkA4;  // 0xA4
 u8 mUnkA8;  // 0xA8
 u8 mPadA9[0x3];
 u32 mUnkAC;  // 0xAC
 u8 mPadB0[0x38];
 u8 mUnkE8;  // 0xE8
};

u64 Fn_710029C738(Obj29C738* self, u8* a1, f32 f0) __asm__("Fn_710029C738");

// 0x710029C738
u64 Fn_710029C738(Obj29C738* self, u8* a1, f32 f0) {
 alignas(8) u8 loc8[0xC8];
 u64 v0 = self->mUnk30;
 u32 v1 = (u32)self->mUnkA8;
 u32 v2 = (u32)At<u8>((void*)v0, 0x2E);
 if (!((v2 == 0x0u) ? v1 == 0x0u : 1)) {
  u32 v3 = self->mUnkA0;
  if (!(((v3 >> 31) & 1) != 0)) {
   u32 v4 = At<u32>((void*)v0, 0x18);
   if (!((s32)v4 <= (s32)v3)) {
    u64 v5 = At<u64>((void*)v0, 0x20);
    if (!(v5 == 0)) {
     u64 prod1 = v5 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0x98u;
     u64 t0 = (u64)(prod1);
     u64 t1 = (u64)(v5 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0x98u);
     u32 v6 = (u32)At<u8>((void*)t1, 0x88);
     if (v6 == 0) {
      u32 v7 = self->mUnk90;
      if (!(v7 == 0)) {
       u32 v8 = self->mUnkAC;
       At<void*>(loc8, 0x50) = (u8*)self + 0xAC;
       if (v8 != 0x1u) {
        u64 v9 = self->mUnk98;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)v8;
        u64 l3 = v9;
        u64 l4 = (u64)v7;
        u64 l5 = v9;
        for (;;) {
         u64 m78;
         u64 m77;
         u64 m76;
         if ((u32)l2 == 0x1u) {
          self->mUnkA8 = (u8)(u32)l2;
          m78 = l5;
          m77 = l4;
          m76 = l1;
          goto tail0;
         } else {
          u32 v10 = At<u32>((void*)l3, 0x0);
          u64 r0 = Fn_ResolveTargetDF31EC16(a1, (u64)v10, l0);
          u32 m27;
          u64 m23;
          u64 m25;
          if (r0 == 0) {
           m23 = r0;
           goto tail1;
          }
          {
           u64 v11 = At<u64>((void*)t0, 0x8);
           if (v11 != 0) {
            __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           }
           u32 v12 = At<u32>((void*)t0, 0x10);
           u32 m5;
           if ((s32)v12 < (s32)0x1u) {
            m5 = 0x811C9DC5;
           } else {
            u64 v13 = At<u64>((void*)t0, 0x0);
            u32 m2;
            u64 l6 = 0x811C9DC5;
            u64 l7 = (u64)v12;
            u64 l8 = v13;
            for (;;) {
             u32 v14 = (u32)At<u8>((void*)l8, 0x0);
             u32 t6 = (u32)((u32)l7 - 0x1u);
             u32 t7 = (u32)((u32)l6 ^ v14);
             u32 t8 = (u32)(t7 * 0x1000193u);
             if ((u32)l7 != 0x1u) {
              u64 nl6 = (u64)t8;
              u64 nl7 = (u64)t6;
              u64 nl8 = (u64)((u64)l8 + 0x1);
              l6 = nl6;
              l7 = nl7;
              l8 = nl8;
              continue;
             } else {
              m2 = t8;
              break;
             }
            }
            m5 = m2;
           }
           u64 v15 = At<u64>((void*)r0, 0x8);
           u64 r1 = Fn_FindIdInSlot(v15, (u64)m5);
           u64 m14;
           if (v11 != 0) {
            u32 m9;
            u32 t9 = __atomic_fetch_sub((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m9 = (u32)(t9 != 0x1u);
            u64 m12;
            if (m9 != 0) {
             m12 = r1;
            } else {
             u64 v16 = At<u64>(G_710182C348, 0x10);
             u64 v17 = At<u64>(G_710182C348, 0);
             u64 t13 = (u64)(v11 - v17);
             u64 t14 = (u64)(t13 >> 17);
             u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
             u64 t16 = (u64)((u8*)v16) + t15;
             u64 v18 = At<u64>((void*)t16, 0x0);
             u64 v19 = At<u64>(G_710182C348, 0x20);
             u64 t17 = (u64)((v18 == 0x0ull) ? v19 : v18);
             u64 m10;
             if (t17 == 0) {
              m10 = t17;
             } else {
              u64 v20 = At<u64>((void*)t17, 0x0);
              u64 v21 = At<u64>((void*)v20, 0x30);
              u64 r2 = ((u64 (*)(u64, u64))v21)(t17, v11);
              m10 = r2;
             }
             m12 = m10;
            }
            m14 = m12;
           } else {
            m14 = r1;
           }
           if ((u64)(r1 & 0xFF00000000ull) == 0) {
            m23 = m14;
            goto tail1;
           }
           if ((u32)((u32)r1 + 0x1u) == 0) {
            m23 = m14;
            goto tail1;
           }
           u32 v22 = (u32)At<u16>((void*)r0, 0x14);
           u64 t18 = (u64)(r0 + (u64)v22);
           u64 v23 = At<u64>((void*)t18, 0x0);
           u32 m22;
           u64 m19;
           if (v23 == 0) {
            m22 = 0x0;
            m19 = m14;
           } else {
            f32 v24 = At<f32>((void*)t18, 0x18);
            f32 t19 = v24 * 0.0f;
            f32 t20 = t19 * 61440.0f;
            f32 t21 = t20 + 0.5f;
            f32 t22 = __builtin_floorf(t21);
            f32 t23 = t22 * 0.0009765625f;
            u64 m16;
            f32 l9 = t22;
            f32 l10 = 0.0009765625f;
            u64 l11 = m14;
            u64 l12 = v23;
            for (;;) {
             u64 v25 = At<u64>((void*)l12, 0x0);
             u64 v26 = At<u64>((void*)v25, 0x28);
             u64 r3 = ((u64 (*)(u64, u64, u64, f32, f32))v26)(l12, r0, (u64)(u32)r1, t23, l10);
             if ((((u32)r3 >> 0) & 1) == 0) {
              m16 = r3;
              break;
             } else {
              u64 v27 = At<u64>((void*)l12, 0x10);
              if (v27 != 0) {
               f32 nl9 = 0.0f;
               f32 nl10 = 0.0f;
               u64 nl11 = r3;
               u64 nl12 = v27;
               l9 = nl9;
               l10 = nl10;
               l11 = nl11;
               l12 = nl12;
               continue;
              } else {
               m16 = r3;
               break;
              }
             }
            }
            u32 t24 = (u32)((u32)m16 ^ 0x1u);
            m22 = t24;
            m19 = m16;
           }
           u32 t25 = (u32)(m22 & 0x1u);
           self->mUnkA8 = (u8)t25;
           m27 = t25;
           m25 = m19;
           goto tail3;
          }
          tail1:;
          {
           u32 v28 = (u32)self->mUnkA8;
           m27 = v28;
           m25 = m23;
          }
          tail3:;
          if (m27 == 0) {
           u64 v29 = self->mUnk20;
           self->mUnk90 = 0x0;
           u32 v30 = self->mUnk18;
           At<u32>(loc8, 0x0) = v30;
           u64 v31 = At<u64>((void*)v29, 0x38);
           At<u8>(loc8, 0x34) = 0x1;
           Fn_memcpy((loc8 + 0x4), v31, 0x30);
           At<u64>(loc8, 0x38) = 0x0;
           At<void*>(loc8, 0x40) = G_7101825338;
           __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u64 v32 = self->mUnk10;
           u64 v33 = (u64)(s32)At<u32>((void*)v32, 0x30);
           if (!((u32)v33 == 0)) {
            u64 v34 = At<u64>((void*)v32, 0x38);
            u64 t30 = (u64)(v33 << 6);
            u64 l13 = t30;
            u64 l14 = v34;
            for (;;) {
             u32 v35 = At<u32>((void*)l14, 0x0);
             if (v35 == 0x5D3DD46Au) {
              Fn_FireConnection(self, a1, l14, (loc8 + 0x38), (loc8 + 0x0), 0.0f, 0.0f, 0.0f, 0.0f);
             }
             u64 t31 = (u64)(l13 - 0x40ull);
             if (l13 != 0x40ull) {
              u64 nl13 = t31;
              u64 nl14 = (u64)((u64)l14 + 0x40);
              l13 = nl13;
              l14 = nl14;
              continue;
             } else {
              break;
             }
            }
           }
           u64 v36 = At<u64>(loc8, 0x40);
           u32 m34;
           u32 t33 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m34 = t33;
           if ((s32)m34 <= (s32)0x0u) {
            u64 v37 = At<u64>(loc8, 0x40);
            u64 v38 = At<u64>((void*)v37, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x8);
            ((void (*)(u64))v39)(v37);
           }
           u32 v40 = self->mUnkA0;
           if (!(v40 > 0x13u)) {
            u64 t36 = (u64)&((f32*)(G_71013D1500))[(u64)v40];
            u32 v41 = At<u32>((void*)t36, 0x0);
            u64 v42 = self->mUnk20;
            u32 v43 = self->mUnk18;
            At<u32>(loc8, 0x0) = v43;
            u64 v44 = At<u64>((void*)v42, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Fn_memcpy((loc8 + 0x4), v44, 0x30);
            At<u64>(loc8, 0x38) = 0x0;
            At<void*>(loc8, 0x40) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v45 = self->mUnk10;
            u64 v46 = (u64)(s32)At<u32>((void*)v45, 0x30);
            if (!((u32)v46 == 0)) {
             u64 v47 = At<u64>((void*)v45, 0x38);
             u64 t41 = (u64)(v46 << 6);
             u64 l15 = v47;
             u64 l16 = t41;
             for (;;) {
              u32 v48 = At<u32>((void*)l15, 0x0);
              if (v48 == v41) {
               Fn_FireConnection(self, a1, l15, (loc8 + 0x38), (loc8 + 0x0), 0.0f, 0.0f, 0.0f, 0.0f);
              }
              u64 t42 = (u64)(l16 - 0x40ull);
              if (l16 != 0x40ull) {
               u64 nl15 = (u64)((u64)l15 + 0x40);
               u64 nl16 = t42;
               l15 = nl15;
               l16 = nl16;
               continue;
              } else {
               break;
              }
             }
            }
            u64 v49 = At<u64>(loc8, 0x40);
            u32 m40;
            u32 t44 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m40 = t44;
            if ((s32)m40 <= (s32)0x0u) {
             u64 v50 = At<u64>(loc8, 0x40);
             u64 v51 = At<u64>((void*)v50, 0x0);
             u64 v52 = At<u64>((void*)v51, 0x8);
             ((void (*)(u64))v52)(v50);
            }
           }
           u64 v53 = self->mUnk10;
           u64 v54 = At<u64>((void*)v53, 0x38);
           u32 v55 = At<u32>((void*)v53, 0x30);
           u64 t47 = (u64)(s32)v55;
           u64 m45;
           if (v55 == 0) {
            m45 = v54;
            goto tail4;
           }
           {
            u64 t48 = (u64)(t47 << 6);
            u64 l17 = t48;
            u64 l18 = v54;
            for (;;) {
             u32 v56 = At<u32>((void*)l18, 0x0);
             if (v56 == 0x6844559Du) {
              m45 = l18;
              goto tail4;
             } else {
              u64 t49 = (u64)(l17 - 0x40ull);
              if (l17 != 0x40ull) {
               u64 nl17 = t49;
               u64 nl18 = (u64)((u64)l18 + 0x40);
               l17 = nl17;
               l18 = nl18;
               continue;
              } else {
               break;
              }
             }
            }
            goto tail5;
           }
           tail4:;
           {
            u64 t50 = (u64)(v54 + (t47 << 6));
            if (!((u8*)m45 == (u8*)t50)) {
             u64 l19 = 0x1;
             u64 l20 = m45;
             u64 l21 = v54;
             u64 l22 = (u64)v55;
             for (;;) {
              u64 v57 = At<u64>((void*)l20, 0x20);
              u32 v58 = self->mUnkA0;
              u32 v59 = At<u32>((void*)v57, 0x8);
              u64 m58;
              u64 m57;
              u64 m56;
              if (v59 == v58) {
               At<u64>(loc8, 0x38) = 0x0;
               At<void*>(loc8, 0x40) = G_7101825338;
               __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               u64 v60 = self->mUnk20;
               u32 v61 = self->mUnk18;
               At<u8>(loc8, 0x34) = (u8)(u32)l19;
               At<u32>(loc8, 0x0) = v61;
               u64 v62 = At<u64>((void*)v60, 0x38);
               Floats4f r10 = Fn_memcpy((loc8 + 0x4), v62, 0x30);
               Fn_FireConnection(self, a1, l20, (loc8 + 0x38), (loc8 + 0x0), r10.f0, r10.f1, r10.f2, r10.f3);
               u64 v63 = At<u64>(loc8, 0x40);
               u32 m49;
               u32 t56 = __atomic_sub_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               m49 = t56;
               if ((s32)m49 <= (s32)0x0u) {
                u64 v64 = At<u64>(loc8, 0x40);
                u64 v65 = At<u64>((void*)v64, 0x0);
                u64 v66 = At<u64>((void*)v65, 0x8);
                ((void (*)(u64))v66)(v64);
               }
               u64 v67 = At<u64>((void*)v53, 0x38);
               u32 v68 = At<u32>((void*)v53, 0x30);
               m58 = (u64)v68;
               m57 = v67;
               m56 = 0x1;
              } else {
               m58 = l22;
               m57 = l21;
               m56 = l19;
              }
              u64 t59 = (u64)(s32)(u32)m58;
              u64 t60 = (u64)(m57 + (t59 << 6));
              u64 m61;
              if ((u8*)((u64)l20 + 0x40) == (u8*)t60) {
               m61 = (u64)((u64)l20 + 0x40);
              } else {
               u64 m60;
               u64 l23 = (u64)((u64)l20 + 0x40);
               for (;;) {
                u32 v69 = At<u32>((void*)l23, 0x0);
                if (v69 == 0x6844559Du) {
                 m60 = l23;
                 break;
                } else {
                 if ((u64)((u64)l23 + 0x40) != t60) {
                  l23 = (u64)((u64)l23 + 0x40);
                  continue;
                 } else {
                  m60 = t60;
                  break;
                 }
                }
               }
               m61 = m60;
              }
              if (m61 != t50) {
               u64 nl19 = m56;
               u64 nl20 = m61;
               u64 nl21 = m57;
               u64 nl22 = m58;
               l19 = nl19;
               l20 = nl20;
               l21 = nl21;
               l22 = nl22;
               continue;
              } else {
               break;
              }
             }
            }
           }
           tail5:;
           u32 v70 = (u32)self->mUnkE8;
           if (v70 == 0) {
            break;
           } else {
            u64 v71 = self->mUnk30;
            u32 v72 = (u32)At<u8>((void*)v71, 0x2F);
            if (v72 != 0) {
             u32 v73 = self->mUnkA0;
             u32 t61 = (u32)(v73 + 0x1u);
             u32 v74 = At<u32>((void*)v71, 0x18);
             if ((s32)t61 < (s32)v74) {
              u64 v75 = At<u64>(loc8, 0x50);
              Fn_71005D31D8(self, a1, (u64)t61, (u8*)self + 0xB0, v75);
              break;
             } else {
              Fn_SendStateFrom(self, 0xB154ED9C, a1, (u8*)self + 0xB0);
              goto tail6;
             }
            } else {
             u64 t62 = (u64)(v5 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0x98u);
             u32 v76 = (u32)At<u8>((void*)t62, 0x90);
             if (v76 == 0) {
              goto tail6;
             } else {
              u64 t63 = (u64)(v5 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0x98u);
              u32 v77 = At<u32>((void*)t63, 0x84);
              u64 v78 = At<u64>(loc8, 0x50);
              Fn_71005D31D8(self, a1, (u64)v77, (u8*)self + 0xB0, v78);
              break;
             }
            }
            tail6:;
            {
             self->mUnkE8 = 0x0;
             break;
            }
           }
          } else {
           u64 v79 = self->mUnk98;
           u32 v80 = self->mUnk90;
           m78 = v79;
           m77 = (u64)v80;
           m76 = m25;
           goto tail0;
          }
         }
         tail0:;
         {
          u64 t64 = (u64)&((f32*)(m78))[(u64)(s32)(u32)m77];
          if ((u64)((u64)l3 + 0x4) == t64) {
           break;
          } else {
           u64 v81 = At<u64>(loc8, 0x50);
           u32 v82 = At<u32>((void*)v81, 0x0);
           u64 nl1 = m76;
           u64 nl2 = (u64)v82;
           u64 nl3 = (u64)((u64)l3 + 0x4);
           u64 nl4 = m77;
           u64 nl5 = m78;
           l1 = nl1;
           l2 = nl2;
           l3 = nl3;
           l4 = nl4;
           l5 = nl5;
           continue;
          }
         }
        }
       } else {
        self->mUnkA8 = 0x1;
       }
      }
     } else {
      u64 t65 = (u64)(v5 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0x98u);
      u32 v83 = (u32)At<u8>((void*)t65, 0x89);
      if (v83 != 0) {
       f32 v84 = self->mUnkA4;
       if (!(!(v84 > 0.0f))) {
        f32 t66 = v84 - f0;
        self->mUnkA4 = t66;
        if (!(!(t66 <= 0.0f))) {
         u32 v85 = self->mUnk90;
         self->mUnkA8 = 0x0;
         if (!(v85 == 0)) {
          u64 v86 = self->mUnk98;
          f32 l24 = t66;
          u64 l25 = (u64)(u64)self;
          u64 l26 = v86;
          for (;;) {
           u32 v87 = At<u32>((void*)l26, 0x0);
           u64 r16 = Fn_ResolveTargetDF31EC16(a1, (u64)v87, l24);
           u64 m90;
           if (r16 == 0) {
            m90 = r16;
           } else {
            u64 r17 = Fn_710029D098(r16, t0);
            u64 m88;
            if ((u32)((u32)r17 + 0x1u) == 0) {
             m88 = r17;
            } else {
             u64 r18 = Fn_NodeOwner8AE644_FirstValue(r16);
             u64 m86;
             if ((u64)(r18 & 0xFF00000000ull) == 0) {
              m86 = r18;
             } else {
              u64 m84;
              if ((u32)r17 != (u32)r18) {
               m84 = r18;
              } else {
               u64 r19 = Fn_Get3FD104(r16, (u64)(u32)r17);
               m84 = r19;
              }
              m86 = m84;
             }
             m88 = m86;
            }
            m90 = m88;
           }
           u64 v88 = self->mUnk98;
           u64 v89 = (u64)(s32)self->mUnk90;
           u64 t67 = (u64)&((f32*)(v88))[v89];
           if ((u64)((u64)l26 + 0x4) != t67) {
            u64 nl25 = m90;
            u64 nl26 = (u64)((u64)l26 + 0x4);
            l25 = nl25;
            l26 = nl26;
            continue;
           } else {
            break;
           }
          }
         }
         self->mUnk90 = 0x0;
         Floats4f r20 = Fn_CEntityComponent_SendState(self, 0xE40C7D0C, a1);
         Fn_710029D00C(self, a1, t0, r20.f0, r20.f1, r20.f2, r20.f3);
        }
       }
      }
     }
    }
   }
  }
 }
 u32 v90 = self->mUnk90;
 u64 m156;
 if (v90 == 0) {
  m156 = (u64)v90;
 } else {
  u64 v91 = self->mUnk98;
  u64 m151;
  u64 l27 = v91;
  u64 l28 = (u64)v90;
  u64 l29 = v91;
  for (;;) {
   u32 v92 = At<u32>((void*)l29, 0x0);
   u64 m144;
   u64 m145;
   u64 m149;
   if ((u32)(v92 + 0x1u) == 0) {
    goto tail9;
   }
   {
    u64 t68 = (u64)((u64)v92 & 0x1FFFFull);
    u64 t70 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t68];
    u64 v93 = At<u64>((void*)t70, 0x0);
    if (v93 == 0) {
     goto tail9;
    }
    u32 v94 = At<u32>((void*)v93, 0x18);
    if (v94 != v92) {
     goto tail9;
    }
    u32 v95 = (u32)At<u8>((void*)v93, 0x1C);
    u32 t71 = (u32)(v95 & 0x6u);
    if (t71 != 0x2u) {
     goto tail9;
    }
    u64 v96 = At<u64>((void*)v93, 0x20);
    if (v96 == 0) {
     goto tail9;
    }
    m144 = l27;
    m145 = l28;
    m149 = (u64)((u64)l29 + 0x4);
    goto tail13;
   }
   tail9:;
   {
    u64 t72 = (u64)&((f32*)(l27))[(u64)(s32)(u32)l28];
    u64 t73 = (u64)(l29 - l27);
    u64 t74 = (u64)((s64)t73 >> 2);
    u64 m123;
    u64 m121;
    if (t72 != (u64)((u64)l29 + 0x4)) {
     u64 m119;
     u64 l30 = t74;
     u64 l31 = (u64)((u64)l29 + 0x4);
     for (;;) {
      u32 v97 = At<u32>((void*)l31, 0x0);
      u64 t75 = (u64)&((f32*)(l27))[l30];
      At<u32>((void*)t75, 0x0) = v97;
      u64 v98 = self->mUnk98;
      u64 v99 = (u64)(s32)self->mUnk90;
      u64 t76 = (u64)&((f32*)(v98))[v99];
      if ((u64)((u64)l31 + 0x4) != t76) {
       u64 nl30 = (u64)((u64)l30 + 0x1);
       u64 nl31 = (u64)((u64)l31 + 0x4);
       l30 = nl30;
       l31 = nl31;
       continue;
      } else {
       m119 = v98;
       break;
      }
     }
     m123 = (u64)((u64)l30 + 0x1);
     m121 = m119;
    } else {
     m123 = t74;
     m121 = l27;
    }
    self->mUnk90 = (u32)m123;
    u64 v100 = self->mUnk88;
    u64 v101 = (u64)(s32)self->mUnk80;
    u64 m127;
    u64 m138;
    u32 m139;
    u64 t77 = (u64)(v101 << 2);
    u8* e33 = (u8*)((u64)((u8*)v100 + (t77)));
    if ((u8*)v100 == e33) {
     m127 = v100;
     goto tail14;
    }
    {
     u8* l32 = (u8*)(v100);
     for (;;) {
      u32 v102 = At<u32>(l32, 0x0);
      if (v102 == v92) {
       m127 = (u64)l32;
       goto tail14;
      } else {
       u8* nl32 = l32 + 0x4;
       if (nl32 != e33) {
        l32 = nl32;
        continue;
       } else {
        break;
       }
      }
     }
     m138 = m121;
     m139 = (u32)m123;
     goto tail15;
    }
    tail14:;
    {
     u64 t79 = (u64)&((f32*)(v100))[v101];
     u64 m134;
     u32 m135;
     if (m127 == t79) {
      m134 = m121;
      m135 = (u32)m123;
     } else {
      u64 t80 = (u64)(m127 - v100);
      u64 t81 = (u64)((s64)t80 >> 2);
      u64 m132;
      u64 m130;
      u32 m131;
      if (t79 != (u64)((u64)m127 + 0x4)) {
       u64 l34 = t81;
       u64 l35 = (u64)((u64)m127 + 0x4);
       for (;;) {
        u32 v103 = At<u32>((void*)l35, 0x0);
        u64 t82 = (u64)&((f32*)(v100))[l34];
        At<u32>((void*)t82, 0x0) = v103;
        u64 v104 = self->mUnk88;
        u64 v105 = (u64)(s32)self->mUnk80;
        u64 t83 = (u64)&((f32*)(v104))[v105];
        if ((u64)((u64)l35 + 0x4) != t83) {
         u64 nl34 = (u64)((u64)l34 + 0x1);
         u64 nl35 = (u64)((u64)l35 + 0x4);
         l34 = nl34;
         l35 = nl35;
         continue;
        } else {
         break;
        }
       }
       u64 v106 = self->mUnk98;
       u32 v107 = self->mUnk90;
       m132 = (u64)((u64)l34 + 0x1);
       m130 = v106;
       m131 = v107;
      } else {
       m132 = t81;
       m130 = m121;
       m131 = (u32)m123;
      }
      self->mUnk80 = (u32)m132;
      m134 = m130;
      m135 = m131;
     }
     m138 = m134;
     m139 = m135;
    }
    tail15:;
    m144 = m138;
    m145 = (u64)m139;
    m149 = l29;
   }
   tail13:;
   u64 t84 = (u64)&((f32*)(m144))[(u64)(s32)(u32)m145];
   if (m149 != t84) {
    u64 nl27 = m144;
    u64 nl28 = m145;
    u64 nl29 = m149;
    l27 = nl27;
    l28 = nl28;
    l29 = nl29;
    continue;
   } else {
    m151 = m145;
    break;
   }
  }
  m156 = m151;
 }
 u64 v108 = self->mUnk48;
 if (v108 == 0) {
  return v108;
 } else {
  u32 v109 = (u32)self->mUnkA8;
  u32 m158;
  if (!(v109 == 0)) {
   goto tail16;
  }
  {
   if ((u32)m156 != 0) {
    goto tail16;
   }
   m158 = 0x0;
   goto tail17;
  }
  tail16:;
  {
   u32 v110 = (u32)self->mUnk1C;
   u32 t85 = (u32)(v110 & 0xF8u);
   u32 t86 = (u32)((t85 == 0xD8u) ? 1 : 0);
   m158 = t86;
  }
  tail17:;
  u64 v111 = At<u64>((void*)v108, 0x0);
  u64 v112 = At<u64>((void*)v111, 0x10);
  return ((u64 (*)(u64, void*, u64, u64, f32, f32))v112)(v108, (u8*)self + 0x40, (u64)m158, v112, JUNK_S(0), JUNK_S(1));
 }
}
