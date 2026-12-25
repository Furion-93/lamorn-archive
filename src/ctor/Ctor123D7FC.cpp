// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE5E0 __asm__("g_71013BE5E0");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEAB4 __asm__("g_71013BEAB4");
extern const f32 G_71013BEBD4 __asm__("g_71013BEBD4");
extern const f32 G_71013BEE50 __asm__("g_71013BEE50");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern const u32 G_71013D6230 __asm__("g_71013D6230");
extern const u32 G_71013D6234 __asm__("g_71013D6234");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101A087BC __asm__("g_7101A087BC");
extern u8 G_7101A087D4[] __asm__("g_7101A087D4");
extern u8 G_7101A087D8[] __asm__("g_7101A087D8");
extern u32 G_7101A087EC __asm__("g_7101A087EC");
void Fn_71001B35E4(void*, void*, void*, f32) __asm__("Fn_71001B35E4");
u32 Fn_71005D28F0(void*, void*) __asm__("Fn_71005D28F0");
void Fn_7100671B4C(void*, void*) __asm__("Fn_7100671B4C");
void Fn_7100701B9C(void*, void*) __asm__("Fn_7100701B9C");
void Fn_710076BC8C(void*, void*, void*, f32) __asm__("Fn_710076BC8C");
void Fn_7100A73B78(void*, void*) __asm__("Fn_7100A73B78");
void Fn_7100A8A8A4(void*, void*) __asm__("Fn_7100A8A8A4");
void Fn_7100A8AA28(void*, void*, void*) __asm__("Fn_7100A8AA28");
void Fn_7100CCD54C(void*, void*) __asm__("Fn_7100CCD54C");
void Fn_7100CCD5A8(void*, void*) __asm__("Fn_7100CCD5A8");
void Fn_7100CCD720(void*, void*, void*) __asm__("Fn_7100CCD720");
void Fn_7100CCD7CC(void*, void*, void*, f32) __asm__("Fn_7100CCD7CC");
void Fn_ComponentA8A98C_SendLinked(void*, void*) __asm__("_ZN15ComponentA8A98C10SendLinkedEP12StateContext");
void Fn_FireConnection(u64, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Get6C0BD0(void*, void*) __asm__("_Z9Get6C0BD0P9Obj6C0BD0m");
f32 Fn_GetCCD870(void*, void*, f32, f32, f32, f32) __asm__("_Z9GetCCD870P9ObjCCD870mffff");
void Fn_Init55A5D0(void*, void*, void*) __asm__("_Z10Init55A5D0P9Obj55A5D0mPh");
u64 Fn_Init5710DC(void*, void*, void*, f32) __asm__("_Z10Init5710DCP9Obj5710DCmPhf");
Result Fn_LinkedMatrix6DE460(void*, u64) __asm__("_Z18LinkedMatrix6DE460P11EntityWorldj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj123D7FC {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0xB0];
 u8 mUnk100;  // 0x100
 u8 mPad101[0x3];
 u32 mUnk104;  // 0x104
 u8 mPad108[0x8];
 u32 mUnk110;  // 0x110
 u32 mUnk114;  // 0x114
 u8 mPad118[0x4];
 f32 mUnk11C;  // 0x11C
 u8 mPad120[0xC];
 u32 mUnk12C;  // 0x12C
 u8 mPad130[0x48];
 u32 mUnk178;  // 0x178
 u8 mPad17C[0x4];
 f32 mUnk180;  // 0x180
 f32 mUnk184;  // 0x184
 f32 mUnk188;  // 0x188
 u32 mUnk18C;  // 0x18C
 u8 mPad190[0x9E];
 u8 mUnk22E;  // 0x22E
 u8 mPad22F[0x5];
 f32 mUnk234;  // 0x234
 u8 mPad238[0x4];
 f32 mUnk23C;  // 0x23C
 f32 mUnk240;  // 0x240
 f32 mUnk244;  // 0x244
 f32 mUnk248;  // 0x248
 f32 mUnk24C;  // 0x24C
 f32 mUnk250;  // 0x250
 u8 mPad254[0x8];
 u8 mUnk25C;  // 0x25C
 u8 mPad25D[0x23];
 f32 mUnk280;  // 0x280
 u8 mUnk284;  // 0x284
 u8 mPad285[0x3];
 f32 mUnk288;  // 0x288
 u8 mPad28C[0x38];
 f32 mUnk2C4;  // 0x2C4
 u8 mPad2C8[0x4];
 u32 mUnk2CC;  // 0x2CC
 u8 mPad2D0[0x30];
 f32 mUnk300;  // 0x300
 f32 mUnk304;  // 0x304
};

u64 Init123D7FC(Obj123D7FC* self, u8* a1, u8* a2, f32 f0);

// 0x710123D7FC
u64 Init123D7FC(Obj123D7FC* self, u8* a1, u8* a2, f32 f0) {
 alignas(16) u8 frame[0x120];
 u64 v0 = self->mUnk20;
 At<u32>(a2, 0x3C) = 0x0;
 At<u8>(a2, 0x40) = 0x1;
 u32 v1 = (u32)self->mUnk284;
 if (!(v1 != 0)) {
  f32 v2 = self->mUnk280;
  f32 t0 = v2 - f0;
  self->mUnk280 = t0;
  if (!(!(t0 <= 0.0f))) {
   self->mUnk284 = 0x1;
   u32 v3 = G_7101A087EC;
   u32 v4 = At<u32>((void*)v0, 0x18);
   u64 v5 = At<u64>((void*)v0, 0x38);
   At<u8>(frame, 0x9C) = 0x1;
   At<u32>(frame, 0x68) = v4;
   Fn_memcpy((frame + 0x6C), v5, 0x30);
   At<u64>(frame, 0x0) = 0x0;
   At<void*>(frame, 0x8) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v6 = self->mUnk10;
   u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x30);
   if (!((u32)v7 == 0)) {
    u64 v8 = At<u64>((void*)v6, 0x38);
    u64 t5 = (u64)(v7 << 6);
    u64 l0 = v8;
    u64 l1 = t5;
    for (;;) {
     u32 v9 = At<u32>((void*)l0, 0x0);
     if (!(v9 != v3)) {
      Fn_FireConnection((u64)(u64)self, a1, l0, (frame + 0x0), (frame + 0x68));
     }
     u64 t6 = (u64)(l1 - 0x40ull);
     if (l1 != 0x40ull) {
      u64 nl0 = (u64)((u64)l0 + 0x40);
      u64 nl1 = t6;
      l0 = nl0;
      l1 = nl1;
      continue;
     } else {
      break;
     }
    }
   }
   u64 v10 = At<u64>(frame, 0x8);
   u32 m4;
   u32 t8 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m4 = t8;
   if ((s32)m4 <= (s32)0x0u) {
    u64 v11 = At<u64>(frame, 0x8);
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x8);
    ((void (*)(u64))v13)(v11);
   }
  }
 }
 f32 v14 = self->mUnk288;
 if (!(v14 == 0.0f)) {
  f32 t11 = v14 - f0;
  f32 t12 = (t11 < 0.0f) ? 0.0f : t11;
  self->mUnk288 = t12;
 }
 f32 v15 = At<f32>(self, 0x128);
 f32 t13 = v15 + f0;
 At<f32>(self, 0x128) = t13;
 Fn_7100671B4C(self, a1);
 Fn_7100CCD720(self, a1, a2);
 u32 v16 = self->mUnk178;
 void* m31;
 if (v16 != 0) {
  m31 = a1;
 } else {
  u32 r5 = Fn_71005D28F0(self, a1);
  self->mUnk178 = r5;
  void* m30;
  if (r5 == 0) {
   m30 = a1;
  } else {
   u32 v17 = self->mUnk104;
   void* m29;
   if ((u32)(v17 + 0x1u) == 0) {
    m29 = a1;
   } else {
    u64 t14 = (u64)((u64)v17 & 0x1FFFFull);
    u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
    u64 v18 = At<u64>((void*)t16, 0x0);
    if (!(v18 == 0)) {
     u32 v19 = At<u32>((void*)v18, 0x18);
     if (!(v19 != v17)) {
      u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
      u32 t17 = (u32)(v20 & 0x6u);
      if (!(t17 != 0x2u)) {
       u64 v21 = At<u64>((void*)v18, 0x20);
       if (!(v21 == 0)) {
        u64 v22 = At<u64>((void*)v21, 0xF0);
        u64 v23 = (u64)(s32)At<u32>((void*)v21, 0xE8);
        u64 m8;
        u64 m14;
        if ((u32)v23 == 0) {
         m8 = v22;
         goto tail0;
        }
        {
         u64 t18 = (u64)(v23 << 2);
         u64 l2 = v22;
         u64 l3 = t18;
         for (;;) {
          u32 v24 = At<u32>((void*)l2, 0x0);
          if (v24 == 0xC5CE49CAu) {
           m8 = l2;
           goto tail0;
          } else {
           u64 t19 = (u64)(l3 - 0x4ull);
           if (l3 != 0x4ull) {
            u64 nl2 = (u64)((u64)l2 + 0x4);
            u64 nl3 = t19;
            l2 = nl2;
            l3 = nl3;
            continue;
           } else {
            break;
           }
          }
         }
         m14 = (u64)(u64)G_71013CE3C0;
         goto tail1;
        }
        tail0:;
        {
         u64 t20 = (u64)&((f32*)(v22))[v23];
         u64 m10;
         if (m8 == t20) {
          m10 = (u64)(u64)G_71013CE3C0;  // cold
         } else {
          u64 v25 = At<u64>((void*)v21, 0xB0);
          u64 t21 = (u64)(m8 - v22);
          u64 t22 = (u64)(v25 + t21);
          m10 = t22;
         }
         m14 = m10;
        }
        tail1:;
        u32 v26 = At<u32>((void*)m14, 0x0);
        if (!((u32)(v26 + 0x1u) == 0)) {
         u64 t23 = (u64)((u64)v26 & 0x1FFFFull);
         u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
         u64 v27 = At<u64>((void*)t25, 0x0);
         if (!(v27 == 0)) {
          u32 v28 = At<u32>((void*)v27, 0x18);
          if (!(v28 != v26)) {
           u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
           u32 t26 = (u32)(v29 & 0x6u);
           if (!(t26 != 0x2u)) {
            u64 v30 = At<u64>((void*)v27, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x10);
            u32 r6 = ((u32 (*)(u64))v31)(v27);
            if (!(r6 != 0xC5CE49CAu)) {
             u64 v32 = At<u64>((void*)v27, 0x0);
             u64 v33 = At<u64>((void*)v32, 0x10);
             u32 r7 = ((u32 (*)(u64))v33)(v27);
             if (!(r7 != 0xC5CE49CAu)) {
              u64 v34 = At<u64>((void*)v27, 0x20);
              u32 v35 = G_71013D6234;
              u32 v36 = At<u32>((void*)v27, 0x18);
              At<u32>(frame, 0x68) = v36;
              u64 v37 = At<u64>((void*)v34, 0x38);
              At<u8>(frame, 0x9C) = 0x1;
              Fn_memcpy((frame + 0x6C), v37, 0x30);
              At<u64>(frame, 0x0) = 0x0;
              At<void*>(frame, 0x8) = G_7101825338;
              __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              u64 v38 = At<u64>((void*)v27, 0x10);
              u64 v39 = (u64)(s32)At<u32>((void*)v38, 0x30);
              if (!((u32)v39 == 0)) {
               u64 v40 = At<u64>((void*)v38, 0x38);
               u64 t31 = (u64)(v39 << 6);
               u64 l4 = v40;
               u64 l5 = t31;
               for (;;) {
                u32 v41 = At<u32>((void*)l4, 0x0);
                if (!(v41 != v35)) {
                 Fn_FireConnection(v27, a1, l4, (frame + 0x0), (frame + 0x68));
                }
                u64 t32 = (u64)(l5 - 0x40ull);
                if (l5 != 0x40ull) {
                 u64 nl4 = (u64)((u64)l4 + 0x40);
                 u64 nl5 = t32;
                 l4 = nl4;
                 l5 = nl5;
                 continue;
                } else {
                 break;
                }
               }
              }
              u64 v42 = At<u64>(frame, 0x8);
              u32 m22;
              u32 t34 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              m22 = t34;
              if ((s32)m22 <= (s32)0x0u) {
               u64 v43 = At<u64>(frame, 0x8);
               u64 v44 = At<u64>((void*)v43, 0x0);
               u64 v45 = At<u64>((void*)v44, 0x8);
               ((void (*)(u64))v45)(v43);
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
    }
    m29 = a1;
   }
   m30 = m29;
  }
  m31 = m30;
 }
 Fn_7100CCD5A8(self, m31);
 Fn_710076BC8C(self, m31, a2, f0);
 u32 v46 = self->mUnk114;
 if (v46 == 0x5u) {
  At<u32>(a2, 0x8) = 0x0;
  At<u64>(a2, 0x0) = 0x0;
  Fn_7100CCD7CC(self, m31, a2, f0);
  f32 v47 = self->mUnk304;
  if (!(!(v47 > 0.0f))) {
   f32 t37 = v47 - f0;
   f32 v48 = self->mUnk300;
   f32 t38 = (t37 >= 0.0f) ? t37 : 0.0f;
   f32 t39 = t38 / v48;
   self->mUnk304 = t38;
   f32 v49 = self->mUnk2C4;
   u64 v50 = At<u64>((void*)v0, 0x38);
   f32 v51 = At<f32>((void*)v50, 0x40);
   f32 t40 = v51 - v49;
   f32 t41 = 0.0f - t40;
   f32 t42 = 1.0f - t39;
   f32 t43 = __builtin_elementwise_fma(t41, t42, t40);
   f32 t44 = 1.0f / f0;
   f32 t45 = v49 + t43;
   f32 t46 = t45 - v51;
   f32 v52 = At<f32>(a2, 0x0);
   f32 v53 = At<f32>(a2, 0x4);
   f32 t47 = t44 * 0.0f;
   f32 t48 = t44 * t46;
   f32 t49 = t47 + v52;
   f32 t50 = v53 + t48;
   At<f32>(a2, 0x0) = t49;
   At<f32>(a2, 0x4) = t50;
   f32 v54 = At<f32>(a2, 0x8);
   f32 t51 = t47 + v54;
   At<f32>(a2, 0x8) = t51;
  }
  u32 v55 = (u32)self->mUnk22E;
  if (!(v55 == 0)) {
   u32 v56 = self->mUnk114;
   if (!(v56 == 0x4u)) {
    At<u32>(self, 0x128) = 0x0;
    self->mUnk114 = 0x4;
   }
   Fn_7100A8AA28(self, m31, a2);
   u64 v57 = self->mUnk48;
   if (!(v57 == 0)) {
    u64 v58 = At<u64>((void*)v57, 0x0);
    u64 v59 = At<u64>((void*)v58, 0x10);
    ((void (*)(u64, void*, u64))v59)(v57, (u8*)self + 0x40, 0x1);
   }
   Fn_ComponentA8A98C_SendLinked(self, m31);
   Fn_7100A73B78(self, m31);
   self->mUnk178 = 0x1;
  }
 } else {
  if (v46 == 0x2u) {
   At<u32>(a2, 0x8) = 0x0;
   At<u64>(a2, 0x0) = 0x0;
   u32 v60 = self->mUnk12C;
   if (!(v60 == 0)) {
    if (!(v60 != 0x1u)) {
     Fn_71001B35E4(self, m31, a2, f0);
    }
    goto tail2;
   }
   {
    u32 v61 = (u32)self->mUnk22E;
    if (!(v61 == 0)) {
     self->mUnk12C = 0x1;
     u32 v62 = (u32)self->mUnk100;
     if (!(v62 == 0)) {
      u64 v63 = self->mUnk20;
      u64 v64 = At<u64>((void*)v63, 0xF0);
      u64 v65 = (u64)(s32)At<u32>((void*)v63, 0xE8);
      u64 m52;
      u64 m57;
      if ((u32)v65 == 0) {
       m52 = v64;
       goto tail3;
      }
      {
       u64 t52 = (u64)(v65 << 2);
       u64 l6 = v64;
       u64 l7 = t52;
       for (;;) {
        u32 v66 = At<u32>((void*)l6, 0x0);
        if (v66 == 0x23766EB1u) {
         m52 = l6;
         goto tail3;
        } else {
         u64 t53 = (u64)(l7 - 0x4ull);
         if (l7 != 0x4ull) {
          u64 nl6 = (u64)((u64)l6 + 0x4);
          u64 nl7 = t53;
          l6 = nl6;
          l7 = nl7;
          continue;
         } else {
          break;
         }
        }
       }
       m57 = (u64)(u64)G_71013CE3C0;
       goto tail4;
      }
      tail3:;
      {
       u64 t54 = (u64)(v64 + (v65 << 2));
       u64 m53;
       if (m52 == t54) {
        m53 = (u64)(u64)G_71013CE3C0;  // cold
       } else {
        u64 v67 = At<u64>((void*)v63, 0xB0);
        u64 t55 = (u64)(m52 - v64);
        u64 t56 = (u64)(v67 + t55);
        m53 = t56;
       }
       m57 = m53;
      }
      tail4:;
      u32 v68 = At<u32>((void*)m57, 0x0);
      if (!((u32)(v68 + 0x1u) == 0)) {
       u64 t57 = (u64)((u64)v68 & 0x1FFFFull);
       u64 t58 = (u64)((u64)(u64)m31 + (t57 << 4));
       u64 t59 = (u64)((u8*)t58) + 0x570160ull;
       u64 v69 = At<u64>((void*)t59, 0x0);
       if (!(v69 == 0)) {
        u32 v70 = At<u32>((void*)v69, 0x18);
        if (!(v70 != v68)) {
         u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
         u32 t60 = (u32)(v71 & 0x6u);
         if (!(t60 != 0x2u)) {
          u64 v72 = At<u64>((void*)v69, 0x0);
          u64 v73 = At<u64>((void*)v72, 0x10);
          u32 r18 = ((u32 (*)(u64))v73)(v69);
          if (!(r18 != 0x23766EB1u)) {
           self->mUnk100 = 0x0;
           u32 v74 = At<u32>((void*)v69, 0x3D8);
           u32 t61 = (u32)(v74 - 0x1u);
           At<u32>((void*)v69, 0x3D8) = t61;
          }
         }
        }
       }
      }
     }
     Fn_7100A73B78(self, m31);
     u64 v75 = self->mUnk20;
     u64 v76 = At<u64>((void*)v75, 0xF0);
     u64 v77 = (u64)(s32)At<u32>((void*)v75, 0xE8);
     u64 m93;
     u64 m98;
     if ((u32)v77 == 0) {
      m93 = v76;
      goto tail5;
     }
     {
      u64 t62 = (u64)(v77 << 2);
      u64 l8 = v76;
      u64 l9 = t62;
      for (;;) {
       u32 v78 = At<u32>((void*)l8, 0x0);
       if (v78 == 0xCDF88CA0u) {
        m93 = l8;
        goto tail5;
       } else {
        u64 t63 = (u64)(l9 - 0x4ull);
        if (l9 != 0x4ull) {
         u64 nl8 = (u64)((u64)l8 + 0x4);
         u64 nl9 = t63;
         l8 = nl8;
         l9 = nl9;
         continue;
        } else {
         break;
        }
       }
      }
      m98 = (u64)(u64)G_71013CE3C0;
      goto tail6;
     }
     tail5:;
     {
      u64 t64 = (u64)&((f32*)(v76))[v77];
      u64 m94;
      if ((u8*)m93 == (u8*)t64) {
       m94 = (u64)(u64)G_71013CE3C0;  // cold
      } else {
       u64 v79 = At<u64>((void*)v75, 0xB0);
       u64 t65 = (u64)(m93 - v76);
       u64 t66 = (u64)(v79 + t65);
       m94 = t66;
      }
      m98 = m94;
     }
     tail6:;
     u32 v80 = At<u32>((void*)m98, 0x0);
     if (!((u32)(v80 + 0x1u) == 0)) {
      u64 t67 = (u64)((u64)v80 & 0x1FFFFull);
      u64 t68 = (u64)((u64)(u64)m31 + (t67 << 4));
      u64 t69 = (u64)((u8*)t68) + 0x570160ull;
      u64 v81 = At<u64>((void*)t69, 0x0);
      if (!(v81 == 0)) {
       u32 v82 = At<u32>((void*)v81, 0x18);
       if (!(v82 != v80)) {
        u32 v83 = (u32)At<u8>((void*)v81, 0x1C);
        u32 t70 = (u32)(v83 & 0x6u);
        if (!(t70 != 0x2u)) {
         u64 v84 = At<u64>((void*)v81, 0x0);
         u64 v85 = At<u64>((void*)v84, 0x10);
         u32 r20 = ((u32 (*)(u64))v85)(v81);
         if (!(r20 != 0xCDF88CA0u)) {
          u64 v86 = At<u64>((void*)v81, 0x0);
          u64 v87 = At<u64>((void*)v86, 0x10);
          u32 r21 = ((u32 (*)(u64))v87)(v81);
          if (!(r21 != 0xCDF88CA0u)) {
           u64 v88 = self->mUnk30;
           u64 v89 = (u64)(s32)At<u32>((void*)v81, 0xA8);
           u32 v90 = At<u32>((void*)v88, 0x1C);
           u64 v91 = At<u64>((void*)v81, 0xB0);
           u64 t71 = (u64)(v91 + (v89 << 2));
           u64 m108;
           if ((s32)(u32)v89 < (s32)0x1u) {
            m108 = v91;
           } else {
            u64 t72 = (u64)(v89 & 0x3FFFFFFFFFFFFFFFull);
            u64 m102;
            u64 l10 = v91;
            u64 l11 = t72;
            for (;;) {
             u64 t73 = (u64)(l11 >> 1);
             u64 t74 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
             u64 t75 = (u64)(l11 + t74);
             u64 t76 = (u64)(l10 + (t73 << 2));
             u32 v92 = At<u32>((void*)t76, 0x0);
             u64 t77 = (u64)((v92 < v90) ? t75 : t73);
             u64 t78 = (u64)((v92 < v90) ? (u64)((u64)t76 + 0x4) : l10);
             if ((s64)t77 > (s64)0x0ull) {
              u64 nl10 = t78;
              u64 nl11 = t77;
              l10 = nl10;
              l11 = nl11;
              continue;
             } else {
              m102 = t78;
              break;
             }
            }
            m108 = m102;
           }
           if (t71 == m108) {
            goto tail7;
           }
           {
            u32 v93 = At<u32>((void*)m108, 0x0);
            if (!(v93 <= v90)) {
             goto tail7;
            }
            u64 v94 = At<u64>((void*)v81, 0xC0);
            if (v94 == 0) {
             goto tail7;
            }
            u64 t79 = (u64)(m108 - v91);
            u64 t80 = (u64)(v94 + (t79 << 1));
            u32 v95 = (u32)At<u8>((void*)t80, 0x4);
            if (!(v95 != 0)) {
             goto tail7;
            }
            goto tail9;
           }
           tail7:;
           {
            self->mUnk25C = 0x1;
           }
           tail9:;
          }
         }
        }
       }
      }
     }
    }
    u32 v96 = self->mUnk178;
    if (!(v96 == 0)) {
     Fn_7100701B9C(self, m31);
     goto tail2;
    }
    goto tail10;
   }
   tail2:;
   {
    u32 v97 = self->mUnk178;
    if (!(v97 == 0)) {
     u32 v98 = self->mUnk114;
     if (!(v98 == 0x4u)) {
      At<u32>(self, 0x128) = 0x0;
      self->mUnk114 = 0x4;
     }
     u32 v99 = (u32)self->mUnk25C;
     if (v99 == 0) {
      Fn_7100A8A8A4(self, m31);
     } else {
      Fn_7100CCD54C(self, m31);
     }
    }
   }
   tail10:;
  } else {
   if (!(v46 != 0x1u)) {
    Fn_Get6C0BD0(self, m31);
    u32 v100 = self->mUnk178;
    if (v100 == 0) {
     u32 v101 = self->mUnk104;
     new ((frame + 0x38)) Result(Fn_LinkedMatrix6DE460(m31, (u64)v101));
     f32 v102 = At<f32>(frame, 0x44);
     f32 v103 = At<f32>(frame, 0x54);
     f32 v104 = At<f32>(frame, 0x64);
     u32 v105 = self->mUnk110;
     f32 m188;
     f32 m187;
     f32 m186;
     if (v105 != 0) {
      f32 m184;
      f32 m183;
      f32 m182;
      if (v105 != 0x1u) {
       m184 = 0.0f;  // cold
       m183 = 0.0f;  // cold
       m182 = 0.0f;  // cold
      } else {
       f32 v106 = G_71013BEAB4;
       f32 v107 = G_71013BEE50;
       m184 = v106;
       m183 = v107;
       m182 = 1.0f;
      }
      m188 = m184;
      m187 = m183;
      m186 = m182;
     } else {
      f32 v108 = G_71013BEBD4;
      f32 v109 = G_71013BE5E0;
      m188 = v109;
      m187 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -1.0609978955e-314));
      m186 = v108;
     }
     f32 v110 = At<f32>(frame, 0x38);
     f32 v111 = At<f32>(frame, 0x3C);
     f32 v112 = At<f32>(frame, 0x50);
     f32 t81 = m188 * v111;
     f32 v113 = At<f32>(frame, 0x40);
     f32 t82 = __builtin_elementwise_fma(v110, m187, t81);
     f32 t83 = __builtin_elementwise_fma(v113, m186, t82);
     f32 t84 = v102 + t83;
     f32 v114 = At<f32>(frame, 0x48);
     f32 v115 = At<f32>(frame, 0x4C);
     f32 t85 = m188 * v115;
     f32 t86 = __builtin_elementwise_fma(v114, m187, t85);
     f32 t87 = __builtin_elementwise_fma(v112, m186, t86);
     f32 t88 = v103 + t87;
     f32 v116 = At<f32>(frame, 0x58);
     f32 v117 = At<f32>(frame, 0x5C);
     f32 t89 = m188 * v117;
     f32 t90 = __builtin_elementwise_fma(v116, m187, t89);
     f32 v118 = At<f32>(frame, 0x60);
     f32 v119 = self->mUnk240;
     f32 t91 = __builtin_elementwise_fma(v118, m186, t90);
     f32 v120 = self->mUnk244;
     f32 t92 = t88 - v119;
     f32 t93 = v104 + t91;
     f32 v121 = self->mUnk23C;
     f32 t94 = t84 - v121;
     f32 t95 = t93 - v120;
     u32 t96 = __builtin_bit_cast(u32, t94);
     u32 t97 = (u32)(0x7F800000u & ~ t96);
     u32 t98 = __builtin_bit_cast(u32, t92);
     u32 t99 = (u32)(0x7F800000u & ~ t98);
     u32 t100 = __builtin_bit_cast(u32, t95);
     u32 t101 = (u32)(0x7F800000u & ~ t100);
     if (!(((t97 != 0x0u) ? t99 != 0x0u : 0) ? t101 == 0x0u : 1)) {
      f32 t102 = t92 * t92;
      f32 t103 = __builtin_elementwise_fma(t94, t94, t102);
      f32 v122 = G_71013BE960;
      f32 t104 = __builtin_elementwise_fma(t95, t95, t103);
      if (!(!(t104 >= v122))) {
       v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 1);
       v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), t105, 1);
       v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
       f32 v123 = self->mUnk184;
       v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), t108, 2);
       v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
       v4f t112 = vcombine_f32(vget_low_f32(vaddq_f32(t109, t111)), vdup_n_f32(0));
       v4f t113 = vcombine_f32(vpadd_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
       v4f t114 = vcombine_f32(vrsqrte_f32(vget_low_f32(t113)), vdup_n_f32(0));
       v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t114)), vdup_n_f32(0));
       v4f t116 = vcombine_f32(vrsqrts_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
       v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t116)), vdup_n_f32(0));
       v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
       v4f t119 = vcombine_f32(vrsqrts_f32(vget_low_f32(t113), vget_low_f32(t118)), vdup_n_f32(0));
       v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
       f32 v124 = self->mUnk11C;
       v4f t121 = vmulxq_laneq_f32(t110, t120, 0);
       f32 t122 = v124 * vgetq_lane_f32(t121, 0);
       f32 t123 = v124 * vgetq_lane_f32(t121, 1);
       f32 t124 = v124 * vgetq_lane_f32(t121, 2);
       f32 t125 = t122 * f0;
       f32 t126 = t123 * f0;
       f32 t127 = t124 * f0;
       f32 t128 = v121 + t125;
       f32 t129 = v119 + t126;
       f32 t130 = v120 + t127;
       f32 v125 = self->mUnk180;
       f32 t131 = t84 - t128;
       f32 t132 = t88 - t129;
       f32 t133 = t93 - t130;
       f32 t134 = v123 * t132;
       f32 t135 = __builtin_elementwise_fma(v125, t131, t134);
       f32 v126 = self->mUnk188;
       f32 t136 = __builtin_elementwise_fma(v126, t133, t135);
       if (t136 > 0.0f) {
        f32 v127 = self->mUnk250;
        self->mUnk23C = t128;
        f32 v128 = self->mUnk248;
        self->mUnk240 = t129;
        self->mUnk244 = t130;
        f32 v129 = self->mUnk24C;
        f32 t137 = v127 + f0;
        f32 t138 = v128 * -0.5f;
        f32 t139 = t137 * t137;
        self->mUnk250 = t137;
        At<u32>(a2, 0x8) = 0x0;
        At<u64>(a2, 0x0) = 0x0;
        u64 v130 = At<u64>((void*)v0, 0x38);
        f32 t140 = t139 * t138;
        f32 t141 = __builtin_elementwise_fma(v129, t137, t140);
        f32 t142 = 1.0f / f0;
        f32 t143 = (t141 >= 0.0f) ? t141 : 0.0f;
        f32 t144 = t143 * 0.0f;
        f32 t145 = t129 + t143;
        f32 t146 = t128 + t144;
        f32 v131 = At<f32>((void*)v130, 0x3C);
        f32 v132 = At<f32>((void*)v130, 0x40);
        f32 t147 = t130 + t144;
        f32 v133 = At<f32>((void*)v130, 0x44);
        f32 t148 = t145 - v132;
        f32 t149 = t146 - v131;
        f32 t150 = t147 - v133;
        f32 t151 = t142 * t148;
        f32 t152 = t142 * t149;
        f32 t153 = t142 * t150;
        f32 t154 = t151 + 0.0f;
        f32 t155 = t152 + 0.0f;
        f32 t156 = t153 + 0.0f;
        At<f32>(a2, 0x0) = t155;
        At<f32>(a2, 0x4) = t154;
        At<f32>(a2, 0x8) = t156;
       } else {
        self->mUnk23C = t84;
        self->mUnk240 = t88;
        self->mUnk244 = t93;
        u32 v134 = At<u32>((void*)v0, 0x18);
        u64 v135 = At<u64>((void*)v0, 0x38);
        At<u32>(frame, 0x0) = v134;
        At<u8>(frame, 0x34) = 0x1;
        Fn_memcpy((frame + 0x4), v135, 0x30);
        u32 v136 = G_7101A087BC;
        At<u64>(frame, 0x68) = 0x0;
        At<void*>(frame, 0x70) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v137 = self->mUnk10;
        u64 v138 = (u64)(s32)At<u32>((void*)v137, 0x30);
        if (!((u32)v138 == 0)) {
         u64 v139 = At<u64>((void*)v137, 0x38);
         u64 t161 = (u64)(v138 << 6);
         u64 l12 = v139;
         u64 l13 = t161;
         for (;;) {
          u32 v140 = At<u32>((void*)l12, 0x0);
          if (!(v140 != v136)) {
           Fn_FireConnection((u64)(u64)self, m31, l12, (frame + 0x68), (frame + 0x0));
          }
          u64 t162 = (u64)(l13 - 0x40ull);
          if (l13 != 0x40ull) {
           u64 nl12 = (u64)((u64)l12 + 0x40);
           u64 nl13 = t162;
           l12 = nl12;
           l13 = nl13;
           continue;
          } else {
           break;
          }
         }
        }
        u64 v141 = At<u64>(frame, 0x70);
        u32 m194;
        u32 t164 = __atomic_sub_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m194 = t164;
        if ((s32)m194 <= (s32)0x0u) {
         u64 v142 = At<u64>(frame, 0x70);
         u64 v143 = At<u64>((void*)v142, 0x0);
         u64 v144 = At<u64>((void*)v143, 0x8);
         ((void (*)(u64))v144)(v142);
        }
        u32 v145 = self->mUnk110;
        u32 m259;
        if (v145 == 0x1u) {
         u32 v146 = self->mUnk114;
         if (!(v146 == 0x5u)) {
          At<u32>(self, 0x128) = 0x0;
          self->mUnk114 = 0x5;
         }
         u32 v147 = self->mUnk104;
         self->mUnk12C = 0x0;
         if (!((u32)(v147 + 0x1u) == 0)) {
          u64 t167 = (u64)((u64)v147 & 0x1FFFFull);
          u64 t169 = (u64)&((Elem10*)((u8*)m31 + 0x570160))[t167];
          u64 v148 = At<u64>((void*)t169, 0x0);
          if (!(v148 == 0)) {
           u32 v149 = At<u32>((void*)v148, 0x18);
           if (!(v149 != v147)) {
            u32 v150 = (u32)At<u8>((void*)v148, 0x1C);
            u32 t170 = (u32)(v150 & 0x6u);
            if (!(t170 != 0x2u)) {
             u64 v151 = At<u64>((void*)v148, 0x20);
             if (!(v151 == 0)) {
              u64 v152 = At<u64>((void*)v151, 0xF0);
              u64 v153 = (u64)(s32)At<u32>((void*)v151, 0xE8);
              u64 m198;
              u64 m204;
              if ((u32)v153 == 0) {
               m198 = v152;
               goto tail12;
              }
              {
               u64 t171 = (u64)(v153 << 2);
               u64 l14 = v152;
               u64 l15 = t171;
               for (;;) {
                u32 v154 = At<u32>((void*)l14, 0x0);
                if (v154 == 0x3ED22227u) {
                 m198 = l14;
                 goto tail12;
                } else {
                 u64 t172 = (u64)(l15 - 0x4ull);
                 if (l15 != 0x4ull) {
                  u64 nl14 = (u64)((u64)l14 + 0x4);
                  u64 nl15 = t172;
                  l14 = nl14;
                  l15 = nl15;
                  continue;
                 } else {
                  break;
                 }
                }
               }
               m204 = (u64)(u64)G_71013CE3C0;
               goto tail13;
              }
              tail12:;
              {
               u64 t173 = (u64)(v152 + (v153 << 2));
               u64 m200;
               if (m198 == t173) {
                m200 = (u64)(u64)G_71013CE3C0;  // cold
               } else {
                u64 v155 = At<u64>((void*)v151, 0xB0);
                u64 t174 = (u64)(m198 - v152);
                u64 t175 = (u64)(v155 + t174);
                m200 = t175;
               }
               m204 = m200;
              }
              tail13:;
              u32 v156 = At<u32>((void*)m204, 0x0);
              if (!((u32)(v156 + 0x1u) == 0)) {
               u64 t176 = (u64)((u64)v156 & 0x1FFFFull);
               u64 t178 = (u64)&((Elem10*)((u8*)m31 + 0x570160))[t176];
               u64 v157 = At<u64>((void*)t178, 0x0);
               if (!(v157 == 0)) {
                u32 v158 = At<u32>((void*)v157, 0x18);
                if (!(v158 != v156)) {
                 u32 v159 = (u32)At<u8>((void*)v157, 0x1C);
                 u32 t179 = (u32)(v159 & 0x6u);
                 if (!(t179 != 0x2u)) {
                  u64 v160 = At<u64>((void*)v157, 0x0);
                  u64 v161 = At<u64>((void*)v160, 0x10);
                  u32 r31 = ((u32 (*)(u64))v161)(v157);
                  if (!(r31 != 0x3ED22227u)) {
                   u64 v162 = At<u64>((void*)v157, 0x0);
                   u64 v163 = At<u64>((void*)v162, 0x10);
                   u32 r32 = ((u32 (*)(u64))v163)(v157);
                   if (!(r32 != 0x3ED22227u)) {
                    u64 v164 = At<u64>((void*)v157, 0x20);
                    u32 v165 = At<u32>((void*)v157, 0x18);
                    At<u32>(frame, 0x68) = v165;
                    u64 v166 = At<u64>((void*)v164, 0x38);
                    At<u8>(frame, 0x9C) = 0x1;
                    Fn_memcpy((frame + 0x6C), v166, 0x30);
                    At<u64>(frame, 0xA0) = 0x0;
                    At<void*>(frame, 0xA8) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v167 = At<u64>((void*)v157, 0x10);
                    u64 v168 = (u64)(s32)At<u32>((void*)v167, 0x30);
                    if (!((u32)v168 == 0)) {
                     u64 v169 = At<u64>((void*)v167, 0x38);
                     u64 t184 = (u64)(v168 << 6);
                     u64 l16 = v169;
                     u64 l17 = t184;
                     for (;;) {
                      u32 v170 = At<u32>((void*)l16, 0x0);
                      if (!(v170 != 0x2CB52AECu)) {
                       Fn_FireConnection(v157, m31, l16, (frame + 0xA0), (frame + 0x68));
                      }
                      u64 t185 = (u64)(l17 - 0x40ull);
                      if (l17 != 0x40ull) {
                       u64 nl16 = (u64)((u64)l16 + 0x40);
                       u64 nl17 = t185;
                       l16 = nl16;
                       l17 = nl17;
                       continue;
                      } else {
                       break;
                      }
                     }
                    }
                    u64 v171 = At<u64>(frame, 0xA8);
                    u32 m212;
                    u32 t187 = __atomic_sub_fetch((u32*)((u8*)v171 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m212 = t187;
                    m259 = m212;
                    goto tail11;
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
         }
        } else {
         if (!(v145 != 0)) {
          u32 v172 = self->mUnk114;
          if (!(v172 == 0x2u)) {
           At<u32>(self, 0x128) = 0x0;
           self->mUnk114 = 0x2;
          }
          u32 v173 = self->mUnk104;
          self->mUnk12C = 0x0;
          if (!((u32)(v173 + 0x1u) == 0)) {
           u64 t190 = (u64)((u64)v173 & 0x1FFFFull);
           u64 t192 = (u64)&((Elem10*)((u8*)m31 + 0x570160))[t190];
           u64 v174 = At<u64>((void*)t192, 0x0);
           if (!(v174 == 0)) {
            u32 v175 = At<u32>((void*)v174, 0x18);
            if (!(v175 != v173)) {
             u32 v176 = (u32)At<u8>((void*)v174, 0x1C);
             u32 t193 = (u32)(v176 & 0x6u);
             if (!(t193 != 0x2u)) {
              u64 v177 = At<u64>((void*)v174, 0x20);
              if (!(v177 == 0)) {
               u64 v178 = At<u64>((void*)v177, 0xF0);
               u64 v179 = (u64)(s32)At<u32>((void*)v177, 0xE8);
               u64 m227;
               u64 m233;
               if ((u32)v179 == 0) {
                m227 = v178;
                goto tail14;
               }
               {
                u64 t194 = (u64)(v179 << 2);
                u64 l18 = v178;
                u64 l19 = t194;
                for (;;) {
                 u32 v180 = At<u32>((void*)l18, 0x0);
                 if (v180 == 0xC5CE49CAu) {
                  m227 = l18;
                  goto tail14;
                 } else {
                  u64 t195 = (u64)(l19 - 0x4ull);
                  if (l19 != 0x4ull) {
                   u64 nl18 = (u64)((u64)l18 + 0x4);
                   u64 nl19 = t195;
                   l18 = nl18;
                   l19 = nl19;
                   continue;
                  } else {
                   break;
                  }
                 }
                }
                m233 = (u64)(u64)G_71013CE3C0;
                goto tail15;
               }
               tail14:;
               {
                u64 t196 = (u64)(v178 + (v179 << 2));
                u64 m229;
                if (m227 == t196) {
                 m229 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                 u64 v181 = At<u64>((void*)v177, 0xB0);
                 u64 t197 = (u64)(m227 - v178);
                 u64 t198 = (u64)(v181 + t197);
                 m229 = t198;
                }
                m233 = m229;
               }
               tail15:;
               u32 v182 = At<u32>((void*)m233, 0x0);
               if (!((u32)(v182 + 0x1u) == 0)) {
                u64 t199 = (u64)((u64)v182 & 0x1FFFFull);
                u64 t201 = (u64)&((Elem10*)((u8*)m31 + 0x570160))[t199];
                u64 v183 = At<u64>((void*)t201, 0x0);
                if (!(v183 == 0)) {
                 u32 v184 = At<u32>((void*)v183, 0x18);
                 if (!(v184 != v182)) {
                  u32 v185 = (u32)At<u8>((void*)v183, 0x1C);
                  u32 t202 = (u32)(v185 & 0x6u);
                  if (!(t202 != 0x2u)) {
                   u64 v186 = At<u64>((void*)v183, 0x0);
                   u64 v187 = At<u64>((void*)v186, 0x10);
                   u32 r35 = ((u32 (*)(u64))v187)(v183);
                   if (!(r35 != 0xC5CE49CAu)) {
                    u64 v188 = At<u64>((void*)v183, 0x0);
                    u64 v189 = At<u64>((void*)v188, 0x10);
                    u32 r36 = ((u32 (*)(u64))v189)(v183);
                    if (!(r36 != 0xC5CE49CAu)) {
                     u64 v190 = At<u64>((void*)v183, 0x20);
                     u32 v191 = G_71013D6230;
                     u32 v192 = At<u32>((void*)v183, 0x18);
                     At<u32>(frame, 0x68) = v192;
                     u64 v193 = At<u64>((void*)v190, 0x38);
                     At<u8>(frame, 0x9C) = 0x1;
                     Fn_memcpy((frame + 0x6C), v193, 0x30);
                     At<u64>(frame, 0xA0) = 0x0;
                     At<void*>(frame, 0xA8) = G_7101825338;
                     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                     u64 v194 = At<u64>((void*)v183, 0x10);
                     u64 v195 = (u64)(s32)At<u32>((void*)v194, 0x30);
                     if (!((u32)v195 == 0)) {
                      u64 v196 = At<u64>((void*)v194, 0x38);
                      u64 t207 = (u64)(v195 << 6);
                      u64 l20 = v196;
                      u64 l21 = t207;
                      for (;;) {
                       u32 v197 = At<u32>((void*)l20, 0x0);
                       if (!(v197 != v191)) {
                        Fn_FireConnection(v183, m31, l20, (frame + 0xA0), (frame + 0x68));
                       }
                       u64 t208 = (u64)(l21 - 0x40ull);
                       if (l21 != 0x40ull) {
                        u64 nl20 = (u64)((u64)l20 + 0x40);
                        u64 nl21 = t208;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                       } else {
                        break;
                       }
                      }
                     }
                     u64 v198 = At<u64>(frame, 0xA8);
                     u32 m241;
                     u32 t210 = __atomic_sub_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                     m241 = t210;
                     m259 = m241;
                     goto tail11;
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
          }
         }
        }
        goto tail16;
        tail11:;
        {
         if ((s32)m259 <= (s32)0x0u) {
          u64 v199 = At<u64>(frame, 0xA8);  // cold
          u64 v200 = At<u64>((void*)v199, 0x0);  // cold
          u64 v201 = At<u64>((void*)v200, 0x8);  // cold
          ((void (*)(u64))v201)(v199);  // cold
         }
        }
        tail16:;
        u32 v202 = self->mUnk18C;
        u64 t213 = (u64)((v202 == 0x1u) ? (u64)(u64)G_7101A087D4 : (u64)(u64)G_7101A087D8);
        u32 v203 = At<u32>((void*)t213, 0x0);
        At<u64>(frame, 0x68) = 0x0;
        At<void*>(frame, 0x70) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v204 = self->mUnk10;
        u64 v205 = (u64)(s32)At<u32>((void*)v204, 0x30);
        if (!((u32)v205 == 0)) {
         u64 v206 = At<u64>((void*)v204, 0x38);
         u64 t218 = (u64)(v205 << 6);
         u64 l22 = v206;
         u64 l23 = t218;
         for (;;) {
          u32 v207 = At<u32>((void*)l22, 0x0);
          if (!(v207 != v203)) {
           Fn_FireConnection((u64)(u64)self, m31, l22, (frame + 0x68), (frame + 0x0));
          }
          u64 t219 = (u64)(l23 - 0x40ull);
          if (l23 != 0x40ull) {
           u64 nl22 = (u64)((u64)l22 + 0x40);
           u64 nl23 = t219;
           l22 = nl22;
           l23 = nl23;
           continue;
          } else {
           break;
          }
         }
        }
        u64 v208 = At<u64>(frame, 0x70);
        u32 m266;
        u32 t221 = __atomic_sub_fetch((u32*)((u8*)v208 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m266 = t221;
        if ((s32)m266 <= (s32)0x0u) {
         u64 v209 = At<u64>(frame, 0x70);  // cold
         u64 v210 = At<u64>((void*)v209, 0x0);  // cold
         u64 v211 = At<u64>((void*)v210, 0x8);  // cold
         ((void (*)(u64))v211)(v209);  // cold
        }
        f32 v212 = self->mUnk250;
        f32 t224 = v212 + f0;
        u32 v213 = self->mUnk2CC;
        self->mUnk250 = t224;
        if (!((u32)(v213 + 0x1u) == 0)) {
         u64 t225 = (u64)((u64)v213 & 0x1FFFFull);
         u64 t226 = (u64)((u64)(u64)m31 + (t225 << 4));
         u64 t227 = (u64)((u8*)t226) + 0x570160ull;
         u64 v214 = At<u64>((void*)t227, 0x0);
         if (!(v214 == 0)) {
          u32 v215 = At<u32>((void*)v214, 0x18);
          if (!(v215 != v213)) {
           u32 v216 = (u32)At<u8>((void*)v214, 0x1C);
           u32 t228 = (u32)(v216 & 0x6u);
           if (!(t228 != 0x2u)) {
            u64 v217 = At<u64>((void*)v214, 0x20);
            if (!(v217 == 0)) {
             u32 v218 = self->mUnk110;
             u64 m267;
             if (v218 == 0) {
              u64 v219 = At<u64>((void*)v217, 0x38);
              m267 = v219;
             } else {
              m267 = (u64)((u64)self + 0x2D0);
             }
             f32 v220 = At<f32>((void*)m267, 0xC);
             f32 v221 = At<f32>((void*)m267, 0x1C);
             f32 v222 = At<f32>((void*)m267, 0x2C);
             At<u32>(a2, 0x8) = 0x0;
             At<u64>(a2, 0x0) = 0x0;
             u64 v223 = At<u64>((void*)v0, 0x38);
             f32 v224 = At<f32>((void*)v223, 0x3C);
             f32 v225 = At<f32>((void*)v223, 0x40);
             f32 t229 = v221 - v225;
             f32 t230 = v220 - v224;
             f32 v226 = At<f32>((void*)v223, 0x44);
             f32 t231 = v222 - v226;
             f32 t232 = 1.0f / f0;
             f32 t233 = t232 * t230;
             f32 t234 = t232 * t229;
             f32 t235 = t232 * t231;
             f32 t236 = t233 + 0.0f;
             f32 t237 = t234 + 0.0f;
             At<f32>(a2, 0x0) = t236;
             At<f32>(a2, 0x4) = t237;
             f32 t238 = t235 + 0.0f;
             At<f32>(a2, 0x8) = t238;
             Fn_memcpy((u8*)a2 + 0xC, m267, 0x30);
            }
           }
          }
         }
        }
       }
      }
     }
    } else {
     Fn_Init55A5D0(self, m31, a2);
    }
   }
  }
 }
 u64 r44 = Fn_Init5710DC(self, m31, a2, f0);
 f32 v227 = self->mUnk234;
 f32 m280;
 u64 m284;
 if (v227 == 0.0f) {
  m280 = v227;
  m284 = r44;
 } else {
  u32 v228 = self->mUnk104;
  new ((frame + 0x68)) Result(Fn_LinkedMatrix6DE460(m31, (u64)v228));
  f32 r46 = Fn_GetCCD870(self, (frame + 0x68), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
  u64 xj46_0 = JUNK_X(0);
  f32 v229 = self->mUnk234;
  f32 t239 = (!(r46 <= v229)) ? 0.0f : r46;
  self->mUnk234 = t239;
  m280 = t239;
  m284 = xj46_0;
 }
 u64 v230 = At<u64>((void*)v0, 0xF0);
 u64 v231 = (u64)(s32)At<u32>((void*)v0, 0xE8);
 u64 m288;
 u64 m292;
 if ((u32)v231 == 0) {
  m288 = v230;
  goto tail17;
 }
 {
  u64 t240 = (u64)(v231 << 2);
  u64 l24 = v230;
  u64 l25 = t240;
  for (;;) {
   u32 v232 = At<u32>((void*)l24, 0x0);
   if (v232 == 0x21C57D2Bu) {
    m288 = l24;
    goto tail17;
   } else {
    u64 t241 = (u64)(l25 - 0x4ull);
    if (l25 != 0x4ull) {
     u64 nl24 = (u64)((u64)l24 + 0x4);
     u64 nl25 = t241;
     l24 = nl24;
     l25 = nl25;
     continue;
    } else {
     break;
    }
   }
  }
  m292 = (u64)(u64)G_71013CE3C0;
  goto tail18;
 }
 tail17:;
 {
  u64 t242 = (u64)(v230 + (v231 << 2));
  u64 m289;
  if (m288 == t242) {
   m289 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v233 = At<u64>((void*)v0, 0xB0);
   u64 t243 = (u64)(m288 - v230);
   u64 t244 = (u64)(v233 + t243);
   m289 = t244;
  }
  m292 = m289;
 }
 tail18:;
 u32 v234 = At<u32>((void*)m292, 0x0);
 u64 m334;
 if ((u32)(v234 + 0x1u) == 0) {
  m334 = m284;
 } else {
  u64 t245 = (u64)((u64)v234 & 0x1FFFFull);
  u64 t246 = (u64)((u64)(u64)m31 + (t245 << 4));
  u64 t247 = (u64)((u8*)t246) + 0x570160ull;
  u64 v235 = At<u64>((void*)t247, 0x0);
  u64 m328;
  if (v235 == 0) {
   m328 = m284;
  } else {
   u32 v236 = At<u32>((void*)v235, 0x18);
   u64 m322;
   if (v236 != v234) {
    m322 = m284;
   } else {
    u32 v237 = (u32)At<u8>((void*)v235, 0x1C);
    u32 t248 = (u32)(v237 & 0x6u);
    u64 m316;
    if (t248 != 0x2u) {
     m316 = m284;
    } else {
     u64 v238 = At<u64>((void*)v235, 0x0);
     u64 v239 = At<u64>((void*)v238, 0x10);
     u64 r47 = ((u64 (*)(u64, f32, f32))v239)(v235, m280, JUNK_S(1));
     u64 m310;
     if ((u32)r47 != 0x21C57D2Bu) {
      m310 = r47;
     } else {
      u64 v240 = At<u64>((void*)v235, 0x0);
      u64 v241 = At<u64>((void*)v240, 0x10);
      u64 r48 = ((u64 (*)(u64))v241)(v235);
      if (!((u32)r48 != 0x21C57D2Bu)) {
       u64 t249 = (u64)((u8*)m31) + 0x6F02B8ull;
       u64 v242 = At<u64>((void*)t249, 0x0);
       if (!(v242 == 0)) {
        u32 v243 = At<u32>((void*)v235, 0x140);
        if (!((u32)(v243 + 0x1u) == 0)) {
         u64 t250 = (u64)((u64)v243 & 0x7FFull);
         u64 t251 = (u64)(v242 + (t250 << 3));
         u64 v244 = At<u64>((void*)t251, 0x10);
         if (!(v244 == 0)) {
          u32 v245 = At<u32>((void*)v244, 0x0);
          if (!(v245 != v243)) {
           u32 v246 = At<u32>((void*)v244, 0xEC);
           u64 v247 = At<u64>((void*)v244, 0xE4);
           At<u64>(a2, 0x4C) = v247;
           u32 v248 = (u32)At<u8>(a2, 0x58);
           At<u32>(a2, 0x54) = v246;
           if (!(v248 != 0)) {
            At<u8>(a2, 0x58) = 0x1;
           }
          }
         }
        }
       }
      }
      m310 = r48;
     }
     m316 = m310;
    }
    m322 = m316;
   }
   m328 = m322;
  }
  m334 = m328;
 }
 return m334;
}
