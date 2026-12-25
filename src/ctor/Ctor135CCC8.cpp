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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE250[] __asm__("g_71013BE250");
extern const u64 G_71013BE258 __asm__("g_71013BE258");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013BFD58[] __asm__("g_71013BFD58");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013D6FCC[] __asm__("g_71013D6FCC");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71018269C8[] __asm__("g_71018269C8");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
extern u8 G_7101ABEFD8[] __asm__("g_7101ABEFD8");
void Fn_71000EB91C(u64, void*, u64, u64, void*) __asm__("Fn_71000EB91C");
u64 Fn_7100417CFC(void*, void*, void*, void*, u32, u64, u32, f32) __asm__("Fn_7100417CFC");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Optional62CCBC_Emplace(void*, void*) __asm__("_ZN14Optional62CCBC7EmplaceEPKv");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");
f64 Fn_sinf(u64, u64, f32) __asm__("sinf");

struct Obj135CCC8 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x88];
 u64 mUnkC0;  // 0xC0
 u64 mUnkC8;  // 0xC8
 u8 mPadD0[0x8];
 f32 mUnkD8;  // 0xD8
 u8 mPadDC[0x8];
 f32 mUnkE4;  // 0xE4
 f32 mUnkE8;  // 0xE8
 f32 mUnkEC;  // 0xEC
 u8 mPadF0[0x24];
 u32 mUnk114;  // 0x114
 u8 mPad118[0xD];
 u8 mUnk125;  // 0x125
 u8 mUnk126;  // 0x126
 u8 mPad127[0x71];
 u64 mUnk198;  // 0x198
 u64 mUnk1A0;  // 0x1A0
};

u32 Init135CCC8(Obj135CCC8* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x710135CCC8
u32 Init135CCC8(Obj135CCC8* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) {
 alignas(16) u8 loc0[0x10];
 alignas(16) u8 loc10[0x50];
 f32 v0 = At<f32>(self, 0xDC);
 u32 v1 = (u32)self->mUnk125;
 if ((!(v0 > 0.0f)) ? v1 != 0x0u : 0) {
  u64 v2 = self->mUnk30;
  f32 v3 = self->mUnkD8;
  f32 v4 = At<f32>((void*)v2, 0x1AC);
  u32 m120;
  f32 m115;
  f32 m116;
  v4f m117;
  if (v3 >= v4) {
   u32 v5 = (u32)At<u8>((void*)v2, 0x19C);
   void* m21;
   if (v5 == 0) {
    m21 = a2;
   } else {
    u64 v6 = (u64)(s32)At<u32>(a2, 0x0);
    u64 m13;
    if ((u32)v6 == 0) {
     m13 = v2;
    } else {
     u64 t0 = (u64)(v6 + (v6 << 1));
     u64 t1 = (u64)(t0 << 3);
     f32 l0 = v3;
     u64 l1 = (u64)(u64)self;
     u8* l3 = (u8*)a2 + 0x8;
     u8* e2 = (u8*)((u64)(l3 + (t1)));
     for (;;) {
      u64 v7 = At<u64>(l3, 0x0);
      u64 v8 = At<u64>((void*)v7, 0x0);
      u64 v9 = At<u64>((void*)v8, 0x30);
      f32 r0 = ((f32 (*)(u64, u32, f32, f32))v9)(v7, 0x0, l0, JUNK_S(1));
      u64 xj0_0 = JUNK_X(0);
      u8* nl3 = l3 + 0x18;
      if (nl3 != e2) {
       f32 nl0 = r0;
       u64 nl1 = xj0_0;
       l0 = nl0;
       l1 = nl1;
       l3 = nl3;
       continue;
      } else {
       break;
      }
     }
     u64 v10 = self->mUnk30;
     m13 = v10;
    }
    u64 v11 = At<u64>((void*)m13, 0xD8);
    if (!(v11 == 0)) {
     goto tail0;
    }
    {
     u64 v12 = At<u64>((void*)m13, 0xE0);
     if (v12 != 0) {
      goto tail0;
     }
     goto tail1;
    }
    tail0:;
    {
     f32 v13 = At<f32>((void*)m13, 0x164);
     u64 v14 = self->mUnk20;
     u64 v15 = At<u64>((void*)v14, 0x90);
     u64 r1 = Fn_7100417CFC((u8*)m13 + 0xD8, (u8*)v15 + 0x10, G_71013D6FCC, G_71018269C8, 0x0, 0x0, 0x1, 0.0f);
     if (!(r1 == 0)) {
      At<f32>((void*)r1, 0x100) = v13;
      Fn_memcpy((loc10 + 0x10), (u64)(u64)G_71013C0168, 0x2C);
      f32 v16 = At<f32>(a2, 0x70);
      f32 v17 = At<f32>(a2, 0x74);
      At<u8>(loc10, 0x40) = 0x1;
      u64 v18 = self->mUnk20;
      At<f32>(loc10, 0x2C) = v17;
      At<f32>(loc10, 0x1C) = v16;
      f32 v19 = At<f32>(a2, 0x78);
      At<f32>(loc10, 0x3C) = v19;
      u64 v20 = At<u64>((void*)r1, 0x0);
      u64 v21 = At<u64>((void*)v20, 0x28);
      ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*, f32, f32))v21)(r1, v18, a1, 0x0, (u8*)self + 0x190, 0x1, 0x0, (loc10 + 0x10), v19, v17);
      u64 v22 = (u64)(s32)At<u32>(a2, 0x0);
      u64 t3 = (u64)((u64)((u64)a2 + 0x8) + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x18u);
      At<u8>((void*)t3, 0x12) = 0x0;
      At<u64>((void*)t3, 0x0) = r1;
      At<u8>((void*)t3, 0xA) = 0x0;
      At<u8>((void*)t3, 0xE) = 0x0;
      u32 v23 = At<u32>(a2, 0x0);
      u32 t4 = (u32)(v23 + 0x1u);
      At<u32>(a2, 0x0) = t4;
     }
    }
    tail1:;
    m21 = a2;
   }
   u32 v24 = (u32)self->mUnk126;
   if (!(v24 != 0)) {
    u64 v25 = self->mUnk20;
    u32 v26 = self->mUnk18;
    self->mUnk126 = 0x1;
    At<u8>(loc10, 0x44) = 0x1;
    u64 v27 = At<u64>((void*)v25, 0x38);
    At<u32>(loc10, 0x10) = v26;
    Fn_memcpy((loc10 + 0x14), v27, 0x30);
    At<u64>(loc10, 0x0) = 0x0;
    At<void*>(loc10, 0x8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v28 = self->mUnk10;
    u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x30);
    if (!((u32)v29 == 0)) {
     u64 v30 = At<u64>((void*)v28, 0x38);
     u64 t9 = (u64)(v29 << 6);
     u64 l4 = v30;
     u64 l5 = t9;
     for (;;) {
      u32 v31 = At<u32>((void*)l4, 0x0);
      if (!(v31 != 0x2C34D07Bu)) {
       Fn_FireConnection(self, a1, l4, (loc10 + 0x0), (loc10 + 0x10));
      }
      u64 t10 = (u64)(l5 - 0x40ull);
      if (l5 != 0x40ull) {
       u64 nl4 = (u64)((u64)l4 + 0x40);
       u64 nl5 = t10;
       l4 = nl4;
       l5 = nl5;
       continue;
      } else {
       break;
      }
     }
    }
    u64 v32 = At<u64>(loc10, 0x8);
    u32 m26;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m26 = t12;
    if ((s32)m26 <= (s32)0x0u) {
     u64 v33 = At<u64>(loc10, 0x8);
     u64 v34 = At<u64>((void*)v33, 0x0);
     u64 v35 = At<u64>((void*)v34, 0x8);
     ((void (*)(u64))v35)(v33);
    }
    u64 v36 = self->mUnk30;
    u64 v37 = At<u64>((void*)v36, 0x108);
    if (!(v37 == 0)) {
     goto tail2;
    }
    {
     u64 v38 = At<u64>((void*)v36, 0x110);
     if (v38 != 0) {
      goto tail2;
     }
     goto tail3;
    }
    tail2:;
    {
     u64 v39 = At<u64>(G_7101ABEFD8, 0);
     if (v39 == 0) {
      goto tail4;
     }
     {
      u64 l6 = v39;
      for (;;) {
       u64 v40 = At<u64>((void*)l6, 0x30);
       u64 v41 = At<u64>((void*)l6, 0xC8);
       u64 v42 = At<u64>((void*)v40, 0x108);
       if ((v41 != 0x0ull) ? v42 == v37 : 0) {
        u64 v43 = At<u64>((void*)v40, 0x110);
        u64 v44 = At<u64>((void*)v36, 0x110);
        if (v43 != v44) {
         goto tail5;
        } else {
         u32 v45 = (u32)At<u16>((void*)v41, 0x54);
         if (((v45 >> 1) & 1) != 0) {
          goto tail5;
         } else {
          break;
         }
        }
       } else {
        goto tail5;
       }
       tail5:;
       {
        u64 v46 = At<u64>((void*)l6, 0x1A0);
        if (v46 != 0) {
         l6 = v46;
         continue;
        } else {
         goto tail4;
        }
       }
      }
      goto tail8;
     }
     tail4:;
     {
      u64 v47 = self->mUnk20;
      f32 v48 = At<f32>((void*)v36, 0x170);
      u64 v49 = At<u64>((void*)v47, 0x90);
      u64 m36;
      if (!(v37 == 0)) {
       goto tail9;
      }
      {
       u64 v50 = At<u64>((void*)v36, 0x110);
       if (v50 != 0) {
        goto tail9;
       }
       m36 = 0x0;
       goto tail10;
      }
      tail9:;
      {
       u64 r7 = Fn_7100417CFC((u8*)v36 + 0x108, (u8*)v49 + 0x10, G_71013D6FCC, G_71018269C8, 0x0, 0x0, 0x1, 0.0f);
       u64 m35;
       if (r7 == 0) {
        m35 = 0x0;
       } else {
        At<f32>((void*)r7, 0x100) = v48;
        m35 = r7;
       }
       m36 = m35;
      }
      tail10:;
      u64 v51 = self->mUnkC8;
      u64 m39;
      if (v51 != m36) {
       self->mUnkC8 = m36;
       u64 m38;
       if (v51 == 0) {
        m38 = m36;
       } else {
        u64 v52 = At<u64>((void*)v51, 0x0);
        u64 v53 = At<u64>((void*)v52, 0x8);
        ((void (*)(u64))v53)(v51);
        u64 v54 = self->mUnkC8;
        m38 = v54;
       }
       m39 = m38;
      } else {
       m39 = m36;
      }
      if (!(m39 == 0)) {
       u64 v55 = self->mUnk20;
       u64 v56 = At<u64>((void*)v55, 0x38);
       u64 v57 = At<u64>((void*)m39, 0x0);
       u64 v58 = At<u64>((void*)v57, 0x48);
       ((void (*)(u64, void*, u64))v58)(m39, a1, v56);
       u64 v59 = self->mUnk20;
       u64 v60 = self->mUnkC8;
       At<u8>(loc10, 0x40) = 0x1;
       u64 v61 = At<u64>((void*)v59, 0x38);
       Fn_memcpy((loc10 + 0x10), v61, 0x30);
       u64 v62 = At<u64>((void*)v60, 0x0);
       u64 v63 = At<u64>((void*)v62, 0x28);
       ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v63)(v60, v59, a1, 0x0, (u8*)self + 0x190, 0x1, 0x0, (loc10 + 0x10));
       u64 v64 = At<u64>(G_7101ABEFD8, 0);
       if (!(v64 == (u64)(u64)self)) {
        u64 v65 = self->mUnk1A0;
        if (!(v65 != 0)) {
         u64 v66 = self->mUnk198;
         if (!(v66 != 0)) {
          self->mUnk1A0 = v64;
          if (!(v64 == 0)) {
           At<void*>((void*)v64, 0x198) = self;
          }
          At<void*>(G_7101ABEFD8, 0) = self;
         }
        }
       }
      }
     }
     tail8:;
    }
    tail3:;
    u64 v67 = At<u64>(a1, 0x6F02F0);
    if (!(v67 == 0)) {
     u64 v68 = (u64)(s32)At<u32>((void*)v67, 0x390);
     if (!((u32)v68 == 0)) {
      u64 v69 = self->mUnk30;
      u64 t15 = (u64)(v68 + (v68 << 1));
      u64 t16 = (u64)(t15 << 3);
      u64 v70 = At<u64>((void*)v67, 0x398);
      u32 v71 = At<u32>((void*)v69, 0x118);
      u64 l7 = t16;
      u64 l8 = v70;
      for (;;) {
       u32 v72 = At<u32>((void*)l8, 0x0);
       if (v72 == v71) {
        u32 v73 = At<u32>((void*)l8, 0x14);
        if ((u32)(v73 + 0x1u) == 0) {
         break;
        } else {
         u64 t17 = (u64)((u64)v73 & 0x1FFFFull);
         u64 t18 = (u64)((u64)(u64)a1 + (t17 << 4));
         u64 t19 = (u64)((u8*)t18) + 0x570160ull;
         u64 v74 = At<u64>((void*)t19, 0x0);
         if (v74 == 0) {
          break;
         } else {
          u32 v75 = At<u32>((void*)v74, 0x18);
          if (v75 != v73) {
           break;
          } else {
           u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
           u32 t20 = (u32)(v76 & 0x6u);
           if (t20 != 0x2u) {
            break;
           } else {
            u64 v77 = At<u64>((void*)v74, 0x0);
            u64 v78 = At<u64>((void*)v77, 0x10);
            u64 r12 = ((u64 (*)(u64))v78)(v74);
            if ((u32)r12 != 0xA6EED34Fu) {
             break;
            } else {
             u64 v79 = At<u64>(a1, 0x6F02F0);
             if (v79 == 0) {
              break;
             } else {
              At<u8>(loc10, 0x48) = 0x0;
              u64 v80 = At<u64>((void*)v74, 0x30);
              u32 v81 = (u32)At<u8>((void*)v80, 0x2F9);
              u64 m42;
              if (v81 != 0) {
               Fn_Optional62CCBC_Emplace((loc10 + 0x10), (u8*)v80 + 0x2C0);
               u64 v82 = At<u64>(a1, 0x6F02F0);
               m42 = v82;
              } else {
               m42 = v79;
              }
              u64 v83 = At<u64>((void*)v74, 0x20);
              Fn_71000EB91C(m42, a1, v74, v83, (loc10 + 0x10));
              u32 v84 = (u32)At<u8>(loc10, 0x48);
              if (v84 != 0) {
               u64 v85 = At<u64>(loc10, 0x30);
               u64 v86 = At<u64>(loc10, 0x20);
               if (v86 == v85) {
                break;
               } else {
                if (v85 == 0) {
                 break;
                } else {
                 u64 v87 = At<u64>(G_710182C348, 0x10);
                 u64 v88 = At<u64>(G_710182C348, 0);
                 u64 t21 = (u64)(v85 - v88);
                 u64 t22 = (u64)(t21 >> 17);
                 u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
                 u64 t24 = (u64)((u8*)v87) + t23;
                 u64 v89 = At<u64>((void*)t24, 0x0);
                 u64 v90 = At<u64>(G_710182C368, 0);
                 u64 t25 = (u64)((v89 == 0x0ull) ? v90 : v89);
                 if (t25 == 0) {
                  break;
                 } else {
                  u64 v91 = At<u64>((void*)t25, 0x0);
                  u64 v92 = At<u64>((void*)v91, 0x30);
                  ((void (*)(u64, u64))v92)(t25, v85);
                  break;
                 }
                }
               }
              } else {
               break;
              }
             }
            }
           }
          }
         }
        }
       } else {
        u64 t26 = (u64)(l7 - 0x18ull);
        if (l7 != 0x18ull) {
         u64 nl7 = t26;
         u64 nl8 = (u64)((u64)l8 + 0x18);
         l7 = nl7;
         l8 = nl8;
         continue;
        } else {
         break;
        }
       }
      }
     }
    }
    u32 v93 = self->mUnk114;
    u64 v94 = self->mUnk30;
    void* m44;
    if (v93 == 0x2u) {
     m44 = (u8*)v94 + 0x68;
    } else {
     m44 = (u8*)v94 + 0x8;
    }
    u32 v95 = (u32)At<u8>((void*)m44, 0x5C);
    if (!(v95 == 0)) {
     u64 v96 = self->mUnkC0;
     if (v96 != 0) {
      u64 v97 = At<u64>((void*)v96, 0x0);
      u64 v98 = At<u64>((void*)v97, 0x30);
      ((void (*)(u64, u32))v98)(v96, 0x0);
     }
    }
   }
   f32 v99 = At<f32>(a3, 0x0);
   f32 v100 = At<f32>(a3, 0x4);
   f32 v101 = self->mUnkE4;
   f32 v102 = self->mUnkE8;
   u32 v103 = At<u32>((void*)m21, 0x54);
   f32 t27 = v100 + v102;
   f32 v104 = self->mUnkEC;
   f32 t28 = v99 + v101;
   f32 v105 = At<f32>(a3, 0x8);
   At<u32>((void*)m21, 0x54) = 0x2;
   At<u32>((void*)m21, 0x58) = 0x0;
   f32 t29 = v105 + v104;
   f32 v106 = At<f32>((void*)m21, 0x70);
   f32 v107 = At<f32>((void*)m21, 0x74);
   f32 t30 = t27 - v107;
   f32 t31 = t28 - v106;
   f32 v108 = At<f32>((void*)m21, 0x78);
   u32 t32 = __builtin_bit_cast(u32, t31);
   f32 t33 = t29 - v108;
   u32 t34 = (u32)(t32 & 0x7F800000u);
   v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 1);
   u32 m114;
   f32 m109;
   v4f m110;
   if (v103 != 0x1u) {
    f32 m71;
    f32 m69;
    f32 m70;
    if (t34 == 0x7F800000u) {
     m71 = 0.0f;
     m69 = 0.0f;
     m70 = 0.0f;
    } else {
     u32 t36 = __builtin_bit_cast(u32, t30);
     f32 m64;
     f32 m62;
     f32 m63;
     if ((u32)(0x7F800000u & (u32)~t36) == 0) {
      m64 = 0.0f;
      m62 = 0.0f;
      m63 = 0.0f;
     } else {
      u32 t37 = __builtin_bit_cast(u32, t33);
      f32 m58;
      f32 m56;
      f32 m57;
      if ((u32)(0x7F800000u & (u32)~t37) == 0) {
       m58 = 0.0f;
       m56 = 0.0f;
       m57 = 0.0f;
      } else {
       f32 t38 = t30 * t30;
       f32 t39 = __builtin_elementwise_fma(t31, t31, t38);
       f32 v109 = G_71013BE960;
       f32 t40 = __builtin_elementwise_fma(t33, t33, t39);
       f32 m52;
       f32 m50;
       f32 m51;
       if (!(t40 >= v109)) {
        m52 = 0.0f;
        m50 = 0.0f;
        m51 = 0.0f;
       } else {
        f64 t41 = __builtin_bit_cast(f64, (u64)t37);
        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t35), 1));
        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t42)), vdup_n_f32(0));
        v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
        v4f t47 = vcombine_f32(vrsqrte_f32(vget_low_f32(t46)), vdup_n_f32(0));
        v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
        v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
        v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
        v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t51)), vdup_n_f32(0));
        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
        v4f t54 = vmulxq_laneq_f32(t43, t53, 0);
        f32 t55 = 0.75f * vgetq_lane_f32(t54, 0);
        f32 t56 = 0.75f * vgetq_lane_f32(t54, 1);
        f32 t57 = 0.75f * vgetq_lane_f32(t54, 2);
        m52 = t55;
        m50 = t56;
        m51 = t57;
       }
       m58 = m52;
       m56 = m50;
       m57 = m51;
      }
      m64 = m58;
      m62 = m56;
      m63 = m57;
     }
     m71 = m64;
     m69 = m62;
     m70 = m63;
    }
    f32 v110 = At<f32>((void*)m21, 0x7C);
    f32 t58 = __builtin_elementwise_fma(v110, 0.25f, m71);
    u32 t59 = __builtin_bit_cast(u32, t58);
    v4f m87;
    f32 m83;
    f32 m85;
    if ((u32)(0x7F800000u & (u32)~t59) == 0) {
     goto tail11;
    }
    {
     f32 v111 = At<f32>((void*)m21, 0x80);
     f32 t60 = __builtin_elementwise_fma(v111, 0.25f, m69);
     u32 t61 = __builtin_bit_cast(u32, t60);
     if ((u32)(0x7F800000u & (u32)~t61) == 0) {
      goto tail11;
     }
     f32 v112 = At<f32>((void*)m21, 0x84);
     f32 t62 = __builtin_elementwise_fma(v112, 0.25f, m70);
     u32 t63 = __builtin_bit_cast(u32, t62);
     if ((u32)(0x7F800000u & (u32)~t63) == 0) {
      goto tail11;
     }
     f32 t64 = t60 * t60;
     f32 t65 = __builtin_elementwise_fma(t58, t58, t64);
     f32 t66 = __builtin_elementwise_fma(t62, t62, t65);
     f32 v113 = G_71013BE960;
     v4f m77;
     f32 m73;
     f32 m75;
     if (!(t66 >= v113)) {
      m77 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m73 = 0.0f;
      m75 = 0.0f;
     } else {
      v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 1);
      f64 t68 = __builtin_bit_cast(f64, (u64)t63);
      v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
      v4f t70 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t67), 1));
      v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t72 = vcombine_f32(vget_low_f32(vaddq_f32(t71, t69)), vdup_n_f32(0));
      v4f t73 = vcombine_f32(vpadd_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
      v4f t74 = vcombine_f32(vrsqrte_f32(vget_low_f32(t73)), vdup_n_f32(0));
      v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
      v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
      v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
      v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
      v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t78)), vdup_n_f32(0));
      v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
      v4f t81 = vmulxq_laneq_f32(t70, t80, 0);
      f32 t82 = vgetq_lane_f32(t81, 2);
      f32 t83 = vgetq_lane_f32(t81, 1);
      m77 = t81;
      m73 = t83;
      m75 = t82;
     }
     m87 = m77;
     m83 = m73;
     m85 = m75;
     goto tail13;
    }
    tail11:;
    {
     m87 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m83 = 0.0f;
     m85 = 0.0f;
    }
    tail13:;
    f32 t84 = __builtin_fabsf(vgetq_lane_f32(m87, 0));
    f32 v114 = At<f32>(G_71013BEE0C, 0);
    At<f32>((void*)m21, 0x7C) = vgetq_lane_f32(m87, 0);
    At<f32>((void*)m21, 0x80) = m83;
    At<f32>((void*)m21, 0x84) = m85;
    if (!(!(t84 < v114))) {
     f32 t85 = __builtin_fabsf(m83);
     if (!(!(t85 < v114))) {
      f32 t86 = __builtin_fabsf(m85);
      if (!(!(t86 < v114))) {
       u64 v115 = At<u64>(G_71013BFD50, 0);
       u32 v116 = At<u32>(G_71013BFD58, 0);
       At<u32>((void*)m21, 0x84) = v116;
       At<u64>((void*)m21, 0x7C) = v115;
      }
     }
    }
    m114 = 0x1;
    m109 = m85;
    m110 = vsetq_lane_f32(t84, vdupq_n_f32(0), 0);
   } else {
    f32 m103;
    f32 m101;
    v4f m105;
    if (t34 == 0x7F800000u) {
     goto tail14;
    }
    {
     u32 t87 = __builtin_bit_cast(u32, t30);
     if ((u32)(0x7F800000u & (u32)~t87) == 0) {
      goto tail14;
     }
     u32 t88 = __builtin_bit_cast(u32, t33);
     if ((u32)(0x7F800000u & (u32)~t88) == 0) {
      goto tail14;
     }
     f32 t89 = t30 * t30;
     f32 t90 = __builtin_elementwise_fma(t31, t31, t89);
     f32 v117 = G_71013BE960;
     f32 t91 = __builtin_elementwise_fma(t33, t33, t90);
     f32 m97;
     f32 m95;
     v4f m99;
     if (!(t91 >= v117)) {
      m97 = 0.5f;
      m95 = 0.0f;
      m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     } else {
      f64 t92 = __builtin_bit_cast(f64, (u64)t88);
      v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
      v4f t94 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t35), 1));
      v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t96 = vcombine_f32(vget_low_f32(vaddq_f32(t95, t93)), vdup_n_f32(0));
      v4f t97 = vcombine_f32(vpadd_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
      v4f t98 = vcombine_f32(vrsqrte_f32(vget_low_f32(t97)), vdup_n_f32(0));
      v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
      v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
      v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
      v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
      v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t102)), vdup_n_f32(0));
      v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
      v4f t105 = vmulxq_laneq_f32(t94, t104, 0);
      f32 t106 = 0.5f * vgetq_lane_f32(t105, 0);
      f32 t107 = 0.5f * vgetq_lane_f32(t105, 1);
      f32 t108 = 0.5f * vgetq_lane_f32(t105, 2);
      f32 t109 = t108 + 0.0f;
      f32 t110 = t106 + 0.0f;
      f32 t111 = t107 + 0.5f;
      v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t109, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      m97 = t111;
      m95 = t110;
      m99 = t112;
     }
     m103 = m97;
     m101 = m95;
     m105 = m99;
     goto tail16;
    }
    tail14:;
    {
     m103 = 0.5f;
     m101 = 0.0f;
     m105 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    }
    tail16:;
    v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m103, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m101, vdupq_n_f32(0), 0), 1);
    v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(m105), vget_low_f32(m105)), vdup_n_f32(0));
    v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
    v4f t116 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(m105), 0), vreinterpretq_u64_f32(t113), 1));
    v4f t117 = vcombine_f32(vget_low_f32(vaddq_f32(t114, t115)), vdup_n_f32(0));
    v4f t118 = vcombine_f32(vpadd_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
    v4f t119 = vcombine_f32(vrsqrte_f32(vget_low_f32(t118)), vdup_n_f32(0));
    v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
    v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
    v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
    v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
    v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t123)), vdup_n_f32(0));
    v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
    v4f t126 = vmulxq_laneq_f32(t116, t125, 0);
    At<f64>((void*)m21, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t126), 0);
    At<f32>((void*)m21, 0x84) = vgetq_lane_f32(t126, 2);
    u64 v118 = self->mUnk20;
    u64 v119 = At<u64>((void*)v118, 0x90);
    u32 v120 = At<u32>((void*)v119, 0x0);
    u32 t127 = (u32)(0x3039u + v120 * 0x41C64E6Du);
    At<u32>((void*)v119, 0x0) = t127;
    u32 t128 = (u32)(t127 >> 16);
    u32 t129 = (u32)(t128 * 0xBA2Fu);
    u32 t130 = (u32)(t129 >> 19);
    u32 t131 = (u32)(t128 - t130 * 0xBu);
    u32 t132 = (u32)(t131 & 0xFFFFu);
    u32 t133 = (u32)(t132 - 0x5u);
    f32 t134 = (f32)(s32)t133;
    f32 v121 = At<f32>(G_71013BED30, 0);
    f32 t135 = t134 / 5.0f;
    f32 t136 = t135 * v121;
    f64 r17 = Fn_sinf(JUNK_X(0), JUNK_X(1), t136);
    At<f64>(loc0, 0x0) = r17;
    f32 r18 = Fn_cosf(t136);
    u64 v122 = At<u64>(loc0, 0x0);
    u64 v123 = At<u64>(loc0, 0x8);
    f32 t137 = -(__builtin_bit_cast(f32, (u32)v122));
    v4f t138 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t139 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t137, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t140 = vzip1q_f32(t138, t139);
    v4f t141 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r18, vdupq_n_f32(0), 0), 0), t139, 2);
    v4f t142 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 0), t138, 2);
    v4f t143 = vzip2q_f32(t142, t141);
    u64 v124 = At<u64>(G_71013BE250, 0);
    u64 v125 = G_71013BE258;
    u32 v126 = At<u32>((void*)m21, 0x84);
    v4f t144 = vzip1q_f32(t140, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t145 = vzip2q_f32(t140, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))));
    f64 v127 = At<f64>((void*)m21, 0x7C);
    v4f t146 = vmulq_laneq_f32(t144, vreinterpretq_f32_f64(vsetq_lane_f64(v127, vdupq_n_f64(0), 0)), 0);
    v4f t147 = vzip1q_f32(t143, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t148 = vfmaq_laneq_f32(t146, t145, vreinterpretq_f32_f64(vsetq_lane_f64(v127, vdupq_n_f64(0), 0)), 1);
    f64 t149 = __builtin_bit_cast(f64, (u64)v126);
    v4f t150 = vfmaq_laneq_f32(t148, t147, vreinterpretq_f32_f64(vsetq_lane_f64(t149, vdupq_n_f64(0), 0)), 0);
    v4f t151 = vaddq_f32(t150, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    At<f64>((void*)m21, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t151), 0);
    At<f32>((void*)m21, 0x84) = vgetq_lane_f32(t151, 2);
    m114 = 0x0;
    m109 = 0.0f;
    m110 = t150;
   }
   At<u8>((void*)m21, 0x52) = (u8)m114;
   u64 v128 = self->mUnk20;
   u64 v129 = At<u64>((void*)v128, 0x90);
   u32 v130 = At<u32>((void*)v129, 0x0);
   u32 t152 = (u32)(0x3039u + v130 * 0x41C64E6Du);
   u32 t153 = (u32)(t152 >> 16);
   At<u32>((void*)v129, 0x0) = t152;
   u32 t154 = (u32)(t153 * 0xBA2Fu);
   u32 t155 = (u32)(t154 >> 19);
   u32 t156 = (u32)(t153 - t155 * 0xBu);
   u32 t157 = (u32)(t156 & 0xFFFFu);
   u32 t158 = (u32)(t157 - 0x5u);
   f32 t159 = (f32)(s32)t158;
   f32 t160 = t159 / 5.0f;
   f32 t161 = t160 * 0.5f;
   At<f32>((void*)m21, 0x6C) = t161;
   At<u32>(self, 0xDC) = 0x3CF5C28F;
   m120 = 0x1;
   m115 = t161;
   m116 = m109;
   m117 = m110;
  } else {
   m120 = 0x0;
   m115 = v3;
   m116 = f2;
   m117 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
  }
  return m120;
 } else {
  return 0x0;
 }
}
