// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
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

extern u8 G_710125B12C[] __asm__("g_710125B12C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEBF4[] __asm__("g_71013BEBF4") __attribute__((aligned(4)));
extern u8 G_71013BED70[] __asm__("g_71013BED70") __attribute__((aligned(8)));
extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
extern u8 G_71013BEFB4[] __asm__("g_71013BEFB4") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017B7610[] __asm__("g_71017B7610");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101A1E2E8[] __asm__("g_7101A1E2E8") __attribute__((aligned(8)));
u64 Fn_7100085A70(void*, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100085A70");
Result Fn_710020E140(u64, u64, u32, u32, f32, f32) __asm__("Fn_710020E140");
Pair2 Fn_7100220BCC(u64, u64, u32, f32, f32, f32, f32, f32) __asm__("Fn_7100220BCC");
u64 Fn_71003BA394(u64, u64, void*) __asm__("Fn_71003BA394");
u64 Fn_7100A5F05C(void*, u64) __asm__("Fn_7100A5F05C");
u64 Fn_CloserTarget2192C0(void*, u64, u64, f32) __asm__("_Z18CloserTarget2192C0P11Owner2192C0P11EntityWorldPK8ParamSet");
u64 Fn_Get448C10(void*, void*, f32, f32) __asm__("_Z9Get448C10P9Obj448C10Ph");
u64 Fn_Init3BA420(u64, u64, u64, u64, f32, f32, f32, f32) __asm__("_Z10Init3BA420P9Obj3BA420PhS1_m");
u64 Fn_Init3BA77C(void*, u64, void*, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init3BA77CP9Obj3BA77Cmmf");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj3B94D0 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x40];
 u32 mUnk58;  // 0x58
 u32 mUnk5C;  // 0x5C
 u64 mUnk60;  // 0x60
 u8 mPad68[0xC];
 f32 mUnk74;  // 0x74
 u8 mPad78[0xC];
 f32 mUnk84;  // 0x84
 u8 mPad88[0xC];
 f32 mUnk94;  // 0x94
 u8 mPad98[0x24];
 u32 mUnkBC;  // 0xBC
 u8 mPadC0[0x68];
 u32 mUnk128;  // 0x128
 u32 mUnk12C;  // 0x12C
 u64 mUnk130;  // 0x130
 u32 mUnk138;  // 0x138
 u8 mUnk13C;  // 0x13C
 u8 mPad13D[0x3];
 u32 mUnk140;  // 0x140
 u8 mPad144[0x584];
 u32 mUnk6C8;  // 0x6C8
 u8 mPad6CC[0x4];
 u64 mUnk6D0;  // 0x6D0
 u64 mUnk6D8;  // 0x6D8
 u32 mUnk6E0;  // 0x6E0
 u8 mPad6E4[0x59C];
 u64 mUnkC80;  // 0xC80
};

void Fn_71003B94D0(Obj3B94D0* self, u8* a1, f32 f0) __asm__("Fn_71003B94D0");

// 0x71003B94D0
void Fn_71003B94D0(Obj3B94D0* self, u8* a1, f32 f0) {
 alignas(8) u8 loc8[0x38];
 alignas(16) u8 loc40[0x150];
 u32 v0 = self->mUnkBC;
 void* m13;
 u64 m11;
 if ((u32)(v0 + 0x1u) == 0) {
  m13 = a1;
  m11 = (u64)(u64)self;
  goto tail0;
 }
 {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t1 = (u64)(t0 << 4);
  u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
  u64 v1 = At<u64>((void*)t2, 0x0);
  if (v1 == 0) {
   m13 = a1;
   m11 = (u64)(u64)self;
   goto tail0;
  }
  u32 v2 = At<u32>((void*)v1, 0x18);
  if (v2 != v0) {
   m13 = a1;
   m11 = (u64)(u64)self;
   goto tail0;
  }
  u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
  u32 t3 = (u32)(v3 & 0x6u);
  if (t3 != 0x2u) {
   m13 = a1;
   m11 = (u64)(u64)self;
   goto tail0;
  }
  u64 v4 = At<u64>((void*)v1, 0x20);
  if (!(v4 != 0)) {
   m13 = a1;
   m11 = (u64)(u64)self;
   goto tail0;
  }
  u64 v5 = At<u64>((void*)v4, 0xF0);
  u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
  u64 m2;
  u64 m8;
  if ((u32)v6 == 0) {
   m2 = v5;  // cold
   goto tail5;  // cold
  }
  {
   u64 t4 = (u64)(v6 << 2);
   u64 l0 = v5;
   u64 l1 = t4;
   for (;;) {
    u32 v7 = At<u32>((void*)l0, 0x0);
    if (v7 == 0xB692D28Bu) {
     m2 = l0;  // cold
     goto tail5;  // cold
    } else {
     u64 t5 = (u64)(l1 - 0x4ull);
     if (l1 != 0x4ull) {
      u64 nl0 = (u64)((u64)l0 + 0x4);
      u64 nl1 = t5;
      l0 = nl0;
      l1 = nl1;
      continue;
     } else {
      break;
     }
    }
   }
   m8 = (u64)(u64)G_71013CE3C0;
   goto tail6;
  }
  tail5:;
  {
   u64 t6 = (u64)&((f32*)(v5))[v6];
   u64 m4;
   if (m2 == t6) {
    m4 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v8 = At<u64>((void*)v4, 0xB0);
    u64 t7 = (u64)(m2 - v5);
    u64 t8 = (u64)(v8 + t7);
    m4 = t8;
   }
   m8 = m4;
  }
  tail6:;
  u32 v9 = At<u32>((void*)m8, 0x0);
  if ((u32)(v9 + 0x1u) == 0) {
   m13 = a1;
   m11 = (u64)(u64)self;
   goto tail0;
  }
  u64 t9 = (u64)((u64)v9 & 0x1FFFFull);
  u64 t10 = (u64)(t9 << 4);
  u64 t11 = (u64)((u8*)a1 + 0x570160) + t10;
  u64 v10 = At<u64>((void*)t11, 0x0);
  if (v10 == 0) {
   m13 = a1;
   m11 = (u64)(u64)self;
   goto tail0;
  }
  u32 v11 = At<u32>((void*)v10, 0x18);
  if (v11 != v9) {
   m13 = a1;
   m11 = (u64)(u64)self;
   goto tail0;
  }
  u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
  u32 t12 = (u32)(v12 & 0x6u);
  if (t12 != 0x2u) {
   m13 = a1;
   m11 = (u64)(u64)self;
   goto tail0;
  }
  u64 v13 = At<u64>((void*)v10, 0x0);
  u64 v14 = At<u64>((void*)v13, 0x10);
  u64 r0 = ((u64 (*)(u64))v14)(v10);
  if ((u32)r0 != 0xB692D28Bu) {
   m13 = a1;
   m11 = r0;
   goto tail0;
  }
  u64 v15 = At<u64>((void*)v10, 0x0);
  u64 v16 = At<u64>((void*)v15, 0x10);
  u64 r1 = ((u64 (*)(u64))v16)(v10);
  if (!((u32)r1 == 0xB692D28Bu)) {
   m13 = a1;
   m11 = r1;
   goto tail0;
  }
  goto tail12;
 }
 tail0:;
 {
  u64 t13 = (u64)((u64)(u64)self + 0x1D90ull);
  At<u64>(loc8, 0x30) = t13;
  u32 v17 = (u32)At<u8>((void*)t13, 0x0);
  if (!(v17 != 0)) {
   u32 v18 = self->mUnk138;
   u32 t14 = (u32)(((s32)v18 > (s32)0x1u) ? v18 : 0x0u + 1);
   u32 t15 = (u32)(t14 - 0x1u);
   f32 t16 = (f32)(s32)t15;
   f32 v19 = At<f32>(G_71013BEE50, 0);
   f32 v20 = At<f32>(G_71013BEBF4, 0);
   f32 v21 = At<f32>(G_71013BE964, 0);
   f32 t17 = __builtin_elementwise_fma(t16, v20, v19);
   f32 t18 = v21 - t17;
   f32 t19 = (t18 >= 0.0f) ? v21 : t17;
   f32 v22 = At<f32>(self, 0xD4);
   f32 m107;
   u32 m110;
   u64 m108;
   if (!(v22 >= t19)) {
    m107 = v22;
    m110 = v18;
    m108 = m11;
   } else {
    u64 r2 = Fn_Get448C10(self, m13, v22, t19);
    u32 v23 = self->mUnk138;
    u64 m104;
    if ((s32)v23 >= (s32)(u32)r2) {
     m104 = r2;
    } else {
     u64 v24 = (u64)(s32)self->mUnk6E0;
     u64 m101;
     if ((u32)v24 == 0) {
      m101 = r2;
     } else {
      u64 v25 = self->mUnkC80;
      u64 t20 = (u64)(v25 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x2Cu);
      f32 v26 = At<f32>(G_71013BED70, 0);
      f32 v27 = At<f32>(G_71013BEFB4, 0);
      u64 m93;
      u64 l2 = t20;
      for (;;) {
       u32 v28 = At<u32>((void*)l2, -0x20);
       u64 m15;
       if ((u32)(v28 + 0x1u) == 0) {
        goto tail13;
       }
       {
        u64 t21 = (u64)((u64)v28 & 0x1FFFFull);
        u64 t22 = (u64)(t21 << 4);
        u64 t23 = (u64)((u8*)m13 + 0x570160) + t22;
        u64 v29 = At<u64>((void*)t23, 0x0);
        if (v29 == 0) {
         goto tail13;
        }
        u32 v30 = At<u32>((void*)v29, 0x18);
        if (v30 != v28) {
         goto tail13;
        }
        u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
        u32 t24 = (u32)(v31 & 0x6u);
        if (t24 != 0x2u) {
         goto tail13;
        }
        u64 v32 = At<u64>((void*)v29, 0x20);
        m15 = v32;
        goto tail15;
       }
       tail13:;
       {
        m15 = 0x0;
       }
       tail15:;
       u64 r3 = Fn_CloserTarget2192C0(self, (u64)(u64)m13, m15, 0.0f);
       if ((((u32)r3 >> 0) & 1) == 0) {
        goto tail16;
       } else {
        u64 v33 = At<u64>((void*)m15, 0x38);
        f32 v34 = self->mUnk74;
        f32 v35 = self->mUnk84;
        f32 v36 = self->mUnk94;
        f32 v37 = At<f32>((void*)v33, 0x3C);
        f32 v38 = At<f32>((void*)v33, 0x40);
        f32 t25 = v38 - v35;
        f32 t26 = v37 - v34;
        f32 v39 = At<f32>((void*)v33, 0x44);
        f32 t27 = t25 * t25;
        f32 t28 = v39 - v36;
        f32 t29 = __builtin_elementwise_fma(t26, t26, t27);
        f32 t30 = __builtin_elementwise_fma(t28, t28, t29);
        if (t30 > v26) {
         goto tail16;
        } else {
         u32 v40 = self->mUnk138;
         u64 v41 = self->mUnk6D8;
         f32 m17;
         f32 m18;
         f32 m19;
         if ((s32)v40 < (s32)0x1u) {
          m17 = t30;
          m18 = t28;
          m19 = t26;
          goto tail18;
         } else {
          u64 t31 = (u64)((u64)(u64)(u32)v40 * (u64)(u64)(u32)0x2Cu);
          u8* l3 = (u8*)v41 + 0x18;
          u8* e4 = (u8*)((u64)(l3 + (t31)));
          for (;;) {
           f32 v42 = At<f32>(l3, -0x8);
           f32 v43 = At<f32>(l3, -0x4);
           f32 t32 = v38 - v43;
           f32 v44 = At<f32>(l3, 0x0);
           f32 t33 = v37 - v42;
           f32 t34 = v39 - v44;
           [[gnu::nodebug]] f32 t35 = t32 * t32;
           f32 t36 = __builtin_elementwise_fma(t33, t33, t35);
           f32 t37 = __builtin_elementwise_fma(t34, t34, t36);
           if (t37 <= v27) {
            m17 = t37;
            m18 = t32;
            m19 = t34;
            goto tail18;
           } else {
            if (l3 + 0x2C != e4) {
             u8* nl3 = l3 + 0x2C;
             l3 = nl3;
             continue;
            } else {
             goto tail16;
            }
           }
          }
         }
         tail18:;
         {
          u64 t39 = (u64)(s32)v40;
          u64 m55;
          if (v40 == 0) {
           m55 = v41;
           goto tail20;
          } else {
           u32 v45 = At<u32>((void*)l2, -0x24);
           u64 t40 = (u64)((u64)(s64)(s32)(u32)t39 * (u64)(s64)(s32)0x2Cu);
           u64 l5 = v41;
           u64 l6 = t40;
           for (;;) {
            u32 v46 = At<u32>((void*)l5, 0x8);
            if (v46 == v45) {
             m55 = l5;
             goto tail20;
            } else {
             u64 t41 = (u64)(l6 - 0x2Cull);
             if (l6 != 0x2Cull) {
              u64 nl5 = (u64)((u64)l5 + 0x2C);
              u64 nl6 = t41;
              l5 = nl5;
              l6 = nl6;
              continue;
             } else {
              u64 r4 = Fn_Init3BA77C((u8*)self + 0x138, v41, (u8*)l2 - 0x2C, v37, v38, v39, m17, m18, m19);
              u32 v47 = self->mUnk58;
              u32 v48 = self->mUnk5C;
              u64 t42 = (u64)(s32)v48;
              u64 v49 = self->mUnk60;
              u32 t43 = (u32)(v47 + 0x1u);
              u32 v50 = At<u32>((void*)l2, -0x20);
              u64 t44 = (u64)(s32)v47;
              u64 m39;
              u64 m40;
              u64 m41;
              if (t43 <= (u32)t42) {
               goto tail21;
              }
              {
               u64 t45 = (u64)(t44 + 0x1ull);
               if (t45 <= t42) {
                goto tail21;
               }
               u32 t46 = (u32)((u32)t42 << 1);
               u32 t47 = (u32)((t46 > 0x1u) ? t46 : 0x0u + 1);
               u64 t48 = (u64)(s32)t47;
               u64 l7 = t48;
               for (;;) {
                u64 t49 = (u64)(l7 << 1);
                if (l7 < t45) {
                 l7 = t49;
                 continue;
                } else {
                 break;
                }
               }
               u64 t50 = (u64)(l7 << 4);
               u32 m24;
               u64 m22;
               u64 m25;
               u64 m23;
               u64 m21;
               if (t50 == 0) {
                m24 = v47;
                m22 = v49;
                m25 = t44;
                m23 = 0x0;
                m21 = t50;
               } else {
                u64 r5 = Fn__ZnamPKcPv(t50, G_71013B3A56, 0x0);
                u32 v51 = self->mUnk58;
                u64 t51 = (u64)(s32)v51;
                u64 v52 = self->mUnk60;
                m24 = v51;
                m22 = v52;
                m25 = t51;
                m23 = r5;
                m21 = r5;
               }
               u64 m33;
               u64 m32;
               if (m24 == 0) {
                m33 = m22;
                m32 = m21;
               } else {
                u64 t52 = (u64)(m22 + (m25 << 4));
                u64 l8 = m22;
                u64 l9 = m23;
                for (;;) {
                 u32 v53 = At<u32>((void*)l8, 0x0);
                 At<u32>((void*)l9, 0x0) = v53;
                 u64 v54 = At<u64>((void*)l8, 0x8);
                 At<u64>((void*)l8, 0x8) = 0x0;
                 At<u64>((void*)l9, 0x8) = v54;
                 if ((u64)((u64)l8 + 0x10) != t52) {
                  u64 nl8 = (u64)((u64)l8 + 0x10);
                  u64 nl9 = (u64)((u64)l9 + 0x10);
                  l8 = nl8;
                  l9 = nl9;
                  continue;
                 } else {
                  break;
                 }
                }
                u64 v55 = self->mUnk60;
                u64 v56 = (u64)(s32)self->mUnk58;
                u64 m31;
                u64 m30;
                u64 t53 = (u64)(v56 << 4);
                u8* e11 = (u8*)((u64)((u8*)v55 + (t53)));
                if ((u8*)v55 == e11) {
                 m31 = v55;
                 m30 = m21;
                } else {
                 u64 m28;
                 u64 l10 = m21;
                 u8* l12 = (u8*)(v55);
                 for (;;) {
                  u64 v57 = At<u64>(l12, 0x8);
                  u64 m27;
                  if (v57 != 0) {
                   At<u64>(l12, 0x8) = 0x0;
                   u64 v58 = At<u64>((void*)v57, 0x0);
                   u64 v59 = At<u64>((void*)v58, 0x8);
                   u64 r6 = ((u64 (*)(u64, u64))v59)(v57, JUNK_X(1));
                   m27 = r6;
                  } else {
                   m27 = v57;
                  }
                  u8* nl12 = l12 + 0x10;
                  if (nl12 != e11) {
                   u64 nl10 = m27;
                   l10 = nl10;
                   l12 = nl12;
                   continue;
                  } else {
                   m28 = m27;
                   break;
                  }
                 }
                 u64 v60 = self->mUnk60;
                 m31 = v60;
                 m30 = m28;
                }
                m33 = m31;
                m32 = m30;
               }
               u64 m36;
               u64 m37;
               if (m33 != 0) {
                u64 v61 = At<u64>(G_710182C348, 0x10);
                u64 v62 = At<u64>(G_710182C348, 0);
                u64 t55 = (u64)(m33 - v62);
                u64 t56 = (u64)(t55 >> 17);
                u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
                u64 t58 = (u64)((u8*)v61) + t57;
                u64 v63 = At<u64>((void*)t58, 0x0);
                u64 v64 = At<u64>(G_710182C368, 0);
                u64 t59 = (u64)((v63 == 0x0ull) ? v64 : v63);
                u64 m34;
                u64 m35;
                if (t59 == 0) {
                 m34 = t59;
                 m35 = m33;
                } else {
                 u64 v65 = At<u64>((void*)t59, 0x0);
                 u64 v66 = At<u64>((void*)v65, 0x30);
                 Pair2 p7 = ((Pair2 (*)(u64, u64))v66)(t59, m33);
                 u64 r7 = p7.x;
                 u64 y7 = p7.y;
                 m34 = r7;
                 m35 = y7;
                }
                m36 = m34;
                m37 = m35;
               } else {
                m36 = m32;
                m37 = m33;
               }
               self->mUnk60 = m23;
               self->mUnk5C = (u32)l7;
               m39 = m36;
               m40 = m37;
               m41 = m23;
               goto tail22;
              }
              tail21:;
              {
               m39 = r4;
               m40 = v49;
               m41 = v49;
              }
              tail22:;
              u64 m50;
              u64 m47;
              if ((s32)v47 < (s32)0x1u) {
               m50 = m41;
               m47 = m39;
              } else {
               u64 t60 = (u64)(t44 + 0x1ull);
               u64 t61 = (u64)(t44 << 4);
               u64 m45;
               u64 l13 = m39;
               u64 l14 = m40;
               u64 l15 = t61;
               u64 l16 = t60;
               for (;;) {
                u64 v67 = self->mUnk60;
                u64 t62 = (u64)(v67 + l15);
                u32 v68 = At<u32>((void*)t62, -0x10);
                At<u32>((void*)t62, 0x0) = v68;
                u64 v69 = At<u64>((void*)t62, -0x8);
                At<u64>((void*)t62, -0x8) = 0x0;
                At<u64>((void*)t62, 0x8) = v69;
                u64 v70 = self->mUnk60;
                u64 t63 = (u64)(v70 + l15);
                u64 v71 = At<u64>((void*)t63, -0x8);
                u64 m43;
                u64 m44;
                if (v71 != 0) {
                 At<u64>((void*)t63, -0x8) = 0x0;
                 u64 v72 = At<u64>((void*)v71, 0x0);
                 u64 v73 = At<u64>((void*)v72, 0x8);
                 Pair2 p8 = ((Pair2 (*)(u64, u64))v73)(v71, l14);
                 u64 r8 = p8.x;
                 u64 y8 = p8.y;
                 m43 = r8;
                 m44 = y8;
                } else {
                 m43 = v71;
                 m44 = l14;
                }
                if ((s64)(u64)((u64)l16 - 0x1) > (s64)0x1ull) {
                 u64 nl13 = m43;
                 u64 nl14 = m44;
                 u64 nl15 = (u64)((u64)l15 - 0x10);
                 u64 nl16 = (u64)((u64)l16 - 0x1);
                 l13 = nl13;
                 l14 = nl14;
                 l15 = nl15;
                 l16 = nl16;
                 continue;
                } else {
                 m45 = m43;
                 break;
                }
               }
               u64 v74 = self->mUnk60;
               m50 = v74;
               m47 = m45;
              }
              At<u32>((void*)m50, 0x0) = v50;
              At<u64>((void*)m50, 0x8) = 0x0;
              u32 v75 = self->mUnk58;
              u32 v76 = self->mUnk12C;
              u32 t64 = (u32)(v75 + 0x1u);
              self->mUnk58 = t64;
              u32 v77 = self->mUnk128;
              u32 v78 = At<u32>((void*)l2, -0x24);
              u32 m54;
              u64 m51;
              if ((s32)v77 >= (s32)v76) {
               u32 t65 = (u32)(v76 << 1);  // cold
               u32 t66 = (u32)((v76 == 0x0u) ? 0x4u : t65);  // cold
               u64 t67 = (u64)(s32)t66;  // cold
               u64 r9 = Fn_7100A5F05C((u8*)self + 0x128, t67);  // cold
               u32 v79 = self->mUnk128;  // cold
               m54 = v79;  // cold
               m51 = r9;  // cold
              } else {
               m54 = v77;
               m51 = m47;
              }
              u64 v80 = self->mUnk130;
              u32 t68 = (u32)(m54 + 0x1u);
              self->mUnk128 = t68;
              u64 t69 = (u64)(v80 + (u64)(s64)(s32)m54 * (u64)(s64)(s32)0xCu);
              At<u32>((void*)t69, 0x0) = v78;
              At<u32>((void*)t69, 0x4) = 0x0;
              At<u8>((void*)t69, 0x8) = 0x0;
              At<u32>(self, 0xD4) = 0x0;
              m93 = m51;
              goto brk1;
             }
            }
           }
          }
          tail20:;
          {
           u64 t70 = (u64)(v41 + (u64)(s64)(s32)(u32)t39 * (u64)(s64)(s32)0x2Cu);
           if ((u8*)m55 != (u8*)t70) {
            goto tail16;
           } else {
            u64 r10 = Fn_Init3BA77C((u8*)self + 0x138, v41, (u8*)l2 - 0x2C, v37, v38, v39, m17, m18, m19);
            u32 v81 = self->mUnk58;
            u32 v82 = self->mUnk5C;
            u64 t71 = (u64)(s32)v82;
            u64 v83 = self->mUnk60;
            u32 t72 = (u32)(v81 + 0x1u);
            u32 v84 = At<u32>((void*)l2, -0x20);
            u64 t73 = (u64)(s32)v81;
            u64 m76;
            u64 m77;
            u64 m78;
            if (t72 <= (u32)t71) {
             goto tail24;
            }
            {
             u64 t74 = (u64)(t73 + 0x1ull);
             if (t74 <= t71) {
              goto tail24;
             }
             u32 t75 = (u32)((u32)t71 << 1);
             u32 t76 = (u32)((t75 > 0x1u) ? t75 : 0x0u + 1);
             u64 t77 = (u64)(s32)t76;
             u64 l17 = t77;
             for (;;) {
              u64 t78 = (u64)(l17 << 1);
              if (l17 < t74) {
               l17 = t78;
               continue;
              } else {
               break;
              }
             }
             u64 t79 = (u64)(l17 << 4);
             u32 m61;
             u64 m59;
             u64 m62;
             u64 m60;
             u64 m58;
             if (t79 == 0) {
              m61 = v81;
              m59 = v83;
              m62 = t73;
              m60 = 0x0;
              m58 = t79;
             } else {
              u64 r11 = Fn__ZnamPKcPv(t79, G_71013B3A56, 0x0);
              u32 v85 = self->mUnk58;
              u64 t80 = (u64)(s32)v85;
              u64 v86 = self->mUnk60;
              m61 = v85;
              m59 = v86;
              m62 = t80;
              m60 = r11;
              m58 = r11;
             }
             u64 m70;
             u64 m69;
             if (m61 == 0) {
              m70 = m59;
              m69 = m58;
             } else {
              u64 t81 = (u64)(m59 + (m62 << 4));
              u64 l18 = m59;
              u64 l19 = m60;
              for (;;) {
               u32 v87 = At<u32>((void*)l18, 0x0);
               At<u32>((void*)l19, 0x0) = v87;
               u64 v88 = At<u64>((void*)l18, 0x8);
               At<u64>((void*)l18, 0x8) = 0x0;
               At<u64>((void*)l19, 0x8) = v88;
               if ((u64)((u64)l18 + 0x10) != t81) {
                u64 nl18 = (u64)((u64)l18 + 0x10);
                u64 nl19 = (u64)((u64)l19 + 0x10);
                l18 = nl18;
                l19 = nl19;
                continue;
               } else {
                break;
               }
              }
              u64 v89 = self->mUnk60;
              u64 v90 = (u64)(s32)self->mUnk58;
              u64 m68;
              u64 m67;
              if ((u32)v90 == 0) {
               m68 = v89;
               m67 = m58;
              } else {
               u64 t82 = (u64)(v90 << 4);
               u64 m65;
               u64 l20 = m58;
               u64 l21 = t82;
               u64 l22 = (u64)((u64)v89 + 0x8);
               for (;;) {
                u64 v91 = At<u64>((void*)l22, 0x0);
                u64 m64;
                if (v91 != 0) {
                 At<u64>((void*)l22, 0x0) = 0x0;
                 u64 v92 = At<u64>((void*)v91, 0x0);
                 u64 v93 = At<u64>((void*)v92, 0x8);
                 u64 r12 = ((u64 (*)(u64, u64))v93)(v91, JUNK_X(1));
                 m64 = r12;
                } else {
                 m64 = v91;
                }
                u64 t83 = (u64)(l21 - 0x10ull);
                if (l21 != 0x10ull) {
                 u64 nl20 = m64;
                 u64 nl21 = t83;
                 u64 nl22 = (u64)((u64)l22 + 0x10);
                 l20 = nl20;
                 l21 = nl21;
                 l22 = nl22;
                 continue;
                } else {
                 m65 = m64;
                 break;
                }
               }
               u64 v94 = self->mUnk60;
               m68 = v94;
               m67 = m65;
              }
              m70 = m68;
              m69 = m67;
             }
             u64 m73;
             u64 m74;
             if (m70 != 0) {
              u64 v95 = At<u64>(G_710182C348, 0x10);
              u64 v96 = At<u64>(G_710182C348, 0);
              u64 t84 = (u64)(m70 - v96);
              u64 t85 = (u64)(t84 >> 17);
              u64 t86 = (u64)(t85 & 0x7FFFFFFFFFF8ull);
              u64 t87 = (u64)((u8*)v95) + t86;
              u64 v97 = At<u64>((void*)t87, 0x0);
              u64 v98 = At<u64>(G_710182C368, 0);
              u64 t88 = (u64)((v97 == 0x0ull) ? v98 : v97);
              u64 m71;
              u64 m72;
              if (t88 == 0) {
               m71 = t88;
               m72 = m70;
              } else {
               u64 v99 = At<u64>((void*)t88, 0x0);
               u64 v100 = At<u64>((void*)v99, 0x30);
               Pair2 p13 = ((Pair2 (*)(u64, u64))v100)(t88, m70);
               u64 r13 = p13.x;
               u64 y13 = p13.y;
               m71 = r13;
               m72 = y13;
              }
              m73 = m71;
              m74 = m72;
             } else {
              m73 = m69;
              m74 = m70;
             }
             self->mUnk60 = m60;
             self->mUnk5C = (u32)l17;
             m76 = m73;
             m77 = m74;
             m78 = m60;
             goto tail25;
            }
            tail24:;
            {
             m76 = r10;
             m77 = v83;
             m78 = v83;
            }
            tail25:;
            u64 m87;
            u64 m84;
            if ((s32)v81 < (s32)0x1u) {
             m87 = m78;
             m84 = m76;
            } else {
             u64 t89 = (u64)(t73 + 0x1ull);
             u64 t90 = (u64)(t73 << 4);
             u64 m82;
             u64 l23 = m76;
             u64 l24 = m77;
             u64 l25 = t90;
             u64 l26 = t89;
             for (;;) {
              u64 v101 = self->mUnk60;
              u64 t91 = (u64)(v101 + l25);
              u32 v102 = At<u32>((void*)t91, -0x10);
              At<u32>((void*)t91, 0x0) = v102;
              u64 v103 = At<u64>((void*)t91, -0x8);
              At<u64>((void*)t91, -0x8) = 0x0;
              At<u64>((void*)t91, 0x8) = v103;
              u64 v104 = self->mUnk60;
              u64 t92 = (u64)(v104 + l25);
              u64 v105 = At<u64>((void*)t92, -0x8);
              u64 m80;
              u64 m81;
              if (v105 != 0) {
               At<u64>((void*)t92, -0x8) = 0x0;
               u64 v106 = At<u64>((void*)v105, 0x0);
               u64 v107 = At<u64>((void*)v106, 0x8);
               Pair2 p14 = ((Pair2 (*)(u64, u64))v107)(v105, l24);
               u64 r14 = p14.x;
               u64 y14 = p14.y;
               m80 = r14;
               m81 = y14;
              } else {
               m80 = v105;
               m81 = l24;
              }
              if ((s64)(u64)((u64)l26 - 0x1) > (s64)0x1ull) {
               u64 nl23 = m80;
               u64 nl24 = m81;
               u64 nl25 = (u64)((u64)l25 - 0x10);
               u64 nl26 = (u64)((u64)l26 - 0x1);
               l23 = nl23;
               l24 = nl24;
               l25 = nl25;
               l26 = nl26;
               continue;
              } else {
               m82 = m80;
               break;
              }
             }
             u64 v108 = self->mUnk60;
             m87 = v108;
             m84 = m82;
            }
            At<u32>((void*)m87, 0x0) = v84;
            At<u64>((void*)m87, 0x8) = 0x0;
            u32 v109 = self->mUnk58;
            u32 v110 = self->mUnk12C;
            u32 t93 = (u32)(v109 + 0x1u);
            self->mUnk58 = t93;
            u32 v111 = self->mUnk128;
            u32 v112 = At<u32>((void*)l2, -0x24);
            u32 m91;
            u64 m88;
            if ((s32)v111 >= (s32)v110) {
             u32 t94 = (u32)(v110 << 1);  // cold
             u32 t95 = (u32)((v110 == 0x0u) ? 0x4u : t94);  // cold
             u64 t96 = (u64)(s32)t95;  // cold
             u64 r15 = Fn_7100A5F05C((u8*)self + 0x128, t96);  // cold
             u32 v113 = self->mUnk128;  // cold
             m91 = v113;  // cold
             m88 = r15;  // cold
            } else {
             m91 = v111;
             m88 = m84;
            }
            u64 v114 = self->mUnk130;
            u32 t97 = (u32)(m91 + 0x1u);
            self->mUnk128 = t97;
            u64 t98 = (u64)(v114 + (u64)(s64)(s32)m91 * (u64)(s64)(s32)0xCu);
            At<u32>((void*)t98, 0x0) = v112;
            At<u32>((void*)t98, 0x4) = 0x0;
            At<u8>((void*)t98, 0x8) = 0x0;
            At<u32>(self, 0xD4) = 0x0;
            m93 = m88;
            break;
           }
          }
         }
        }
       }
       tail16:;
       {
        u64 v115 = self->mUnkC80;
        if ((u64)((u64)l2 - 0x2C) != v115) {
         l2 = (u64)((u64)l2 - 0x2C);
         continue;
        } else {
         m93 = r3;
         break;
        }
       }
      }
      brk1:;
      m101 = m93;
     }
     m104 = m101;
    }
    f32 v116 = At<f32>(self, 0xD4);
    u32 v117 = self->mUnk138;
    m107 = v116;
    m110 = v117;
    m108 = m104;
   }
   f32 t99 = m107 + f0;
   At<f32>(self, 0xD4) = t99;
   if (!(m110 == 0)) {
    u64 v118 = self->mUnk6D8;
    At<void*>(loc8, 0x20) = (u8*)m13 + 0x38;
    At<void*>(loc8, 0x28) = (u8*)self + 0x128;
    u64 v119 = self->mUnk60;
    At<void*>(loc40, 0xB8) = (u8*)m13 + 0x570160;
    At<void*>(loc8, 0x10) = (loc40 + 0x18);
    At<void*>(loc8, 0x18) = (loc40 + 0x40);
    At<void*>(loc8, 0x0) = (u8*)self + 0x144;
    At<void*>(loc8, 0x8) = m13;
    f32 v120 = At<f32>(G_71013BED70, 0);
    u64 m373;
    u64 m372;
    u64 m363;
    u64 m371;
    f32 l27 = t99;
    u64 l28 = m108;
    u64 l29 = v118;
    u64 l30 = v119;
    u64 l31 = (u64)(u64)m13;
    for (;;) {
     u32 v121 = At<u32>((void*)l29, 0xC);
     u64 m112;
     if ((u32)(v121 + 0x1u) == 0) {
      goto tail27;
     }
     {
      u64 v122 = At<u64>(loc40, 0xB8);
      u64 t100 = (u64)((u64)v121 & 0x1FFFFull);
      u64 t101 = (u64)(t100 << 4);
      u64 t102 = (u64)((u8*)v122) + t101;
      u64 v123 = At<u64>((void*)t102, 0x0);
      if (v123 == 0) {
       goto tail27;
      }
      u32 v124 = At<u32>((void*)v123, 0x18);
      if (v124 != v121) {
       goto tail27;
      }
      u32 v125 = (u32)At<u8>((void*)v123, 0x1C);
      u32 t103 = (u32)(v125 & 0x6u);
      if (t103 != 0x2u) {
       goto tail27;
      }
      u64 v126 = At<u64>((void*)v123, 0x20);
      m112 = v126;
      goto tail29;
     }
     tail27:;
     {
      m112 = 0x0;
     }
     tail29:;
     u32 v127 = At<u32>((void*)l29, 0x8);
     u64 v128 = self->mUnk130;
     u64 v129 = (u64)(s32)self->mUnk128;
     u64 m117;
     if ((u32)v129 == 0) {
      m117 = v128;
     } else {
      u64 t104 = (u64)(v128 + (u64)(s64)(s32)(u32)v129 * (u64)(s64)(s32)0xCu);
      u64 t105 = (u64)&((u16*)(v129))[v129];
      u64 t106 = (u64)(t105 << 2);
      u64 m115;
      u64 l32 = v128;
      u64 l33 = t106;
      for (;;) {
       u32 v130 = At<u32>((void*)l32, 0x0);
       if (v130 == v127) {
        m115 = l32;
        break;
       } else {
        u64 t107 = (u64)(l33 - 0xCull);
        if (l33 != 0xCull) {
         u64 nl32 = (u64)((u64)l32 + 0xC);
         u64 nl33 = t107;
         l32 = nl32;
         l33 = nl33;
         continue;
        } else {
         m115 = t104;
         break;
        }
       }
      }
      m117 = m115;
     }
     Pair2 p16 = ((Pair2 (*)(void*, u64, u64))Fn_CloserTarget2192C0)(self, l31, m112);
     u64 r16 = p16.x;
     u64 y16 = p16.y;
     u64 m357;
     u64 m355;
     u64 m358;
     u64 m362;
     if ((((u32)r16 >> 0) & 1) == 0) {
      goto tail30;
     }
     {
      u64 v131 = At<u64>((void*)m112, 0x38);
      f32 v132 = self->mUnk74;
      f32 v133 = self->mUnk84;
      f32 v134 = self->mUnk94;
      f32 v135 = At<f32>((void*)v131, 0x3C);
      f32 v136 = At<f32>((void*)v131, 0x40);
      f32 t108 = v136 - v133;
      f32 t109 = v135 - v132;
      f32 v137 = At<f32>((void*)v131, 0x44);
      f32 t110 = t108 * t108;
      f32 t111 = v137 - v134;
      f32 t112 = __builtin_elementwise_fma(t109, t109, t110);
      f32 t113 = __builtin_elementwise_fma(t111, t111, t112);
      u64 m269;
      u64 m270;
      u64 m279;
      u64 m268;
      u64 m277;
      u64 m280;
      u64 m274;
      u64 m284;
      if (t113 > v120) {
       goto tail30;
      }
      {
       u64 v138 = self->mUnkC80;
       u64 v139 = (u64)(s32)self->mUnk6E0;
       u64 m123;
       if ((u32)v139 == 0) {
        m123 = v138;
       } else {
        u64 t114 = (u64)(v138 + (u64)(s64)(s32)(u32)v139 * (u64)(s64)(s32)0x2Cu);
        u64 t115 = (u64)((u64)(s64)(s32)(u32)v139 * (u64)(s64)(s32)0x2Cu);
        u64 m121;
        u64 l34 = v138;
        u64 l35 = t115;
        for (;;) {
         u32 v140 = At<u32>((void*)l34, 0x8);
         if (v140 == v127) {
          m121 = l34;
          break;
         } else {
          u64 t116 = (u64)(l35 - 0x2Cull);
          if (l35 != 0x2Cull) {
           u64 nl34 = (u64)((u64)l34 + 0x2C);
           u64 nl35 = t116;
           l34 = nl34;
           l35 = nl35;
           continue;
          } else {
           m121 = t114;
           break;
          }
         }
        }
        m123 = m121;
       }
       u64 v141 = At<u64>(loc8, 0x30);
       u32 v142 = (u32)At<u8>((void*)v141, 0x0);
       u64 m164;
       u64 m166;
       u64 m163;
       if (v142 != 0) {
        m164 = y16;
        m166 = l31;
        m163 = r16;
       } else {
        u32 v143 = self->mUnk138;
        u32 t117 = (u32)(((s32)v143 > (s32)0x1u) ? v143 : 0x0u + 1);
        u32 t118 = (u32)(t117 - 0x1u);
        f32 t119 = (f32)(s32)t118;
        f32 t120 = __builtin_elementwise_fma(t119, v20, v19);
        f32 t121 = v21 - t120;
        f32 v144 = At<f32>(self, 0xD4);
        f32 t122 = (t121 >= 0.0f) ? v21 : t120;
        u64 m160;
        u64 m162;
        u64 m159;
        if (v144 >= t122) {
         u64 v145 = self->mUnk130;
         u64 v146 = (u64)(s32)self->mUnk128;
         u64 t123 = (u64)(v145 + (u64)(s64)(s32)(u32)v146 * (u64)(s64)(s32)0xCu);
         if (!(m117 == t123)) {
          At<u8>((void*)m117, 0x8) = 0x1;
         }
         u64 v147 = At<u64>((void*)l30, 0x8);
         u64 m156;
         u64 m158;
         u64 m155;
         if (v147 != 0) {
          m156 = y16;
          m158 = l31;
          m155 = r16;
         } else {
          u32 v148 = At<u32>((void*)l30, 0x0);
          u64 m152;
          u64 m154;
          u64 m151;
          if ((u32)(v148 + 0x1u) == 0) {
           m152 = y16;
           m154 = l31;
           m151 = r16;
          } else {
           u64 v149 = At<u64>(loc40, 0xB8);
           u64 t124 = (u64)((u64)v148 & 0x1FFFFull);
           u64 t125 = (u64)(t124 << 4);
           u64 t126 = (u64)((u8*)v149) + t125;
           u64 v150 = At<u64>((void*)t126, 0x0);
           u64 m148;
           u64 m150;
           u64 m147;
           if (v150 == 0) {
            m148 = y16;
            m150 = l31;
            m147 = r16;
           } else {
            u32 v151 = At<u32>((void*)v150, 0x18);
            u64 m144;
            u64 m146;
            u64 m143;
            if (v151 != v148) {
             m144 = y16;
             m146 = l31;
             m143 = r16;
            } else {
             u32 v152 = (u32)At<u8>((void*)v150, 0x1C);
             u32 t127 = (u32)(v152 & 0x6u);
             u64 m140;
             u64 m142;
             u64 m139;
             if (t127 != 0x2u) {
              m140 = y16;
              m142 = l31;
              m139 = r16;
             } else {
              u64 v153 = At<u64>((void*)v150, 0x20);
              u64 m136;
              u64 m138;
              u64 m135;
              if (v153 == 0) {
               m136 = v153;
               m138 = l31;
               m135 = r16;
              } else {
               Pair2 p17 = Fn_7100220BCC(l31, v153, 0x0, t122, v144, t111, v137, t110);
               u64 r17 = p17.x;
               u64 y17 = p17.y;
               u64 m132;
               u64 m134;
               u64 m131;
               if (r17 == 0) {
                m132 = y17;
                m134 = l31;
                m131 = r17;
               } else {
                Pair2 p18 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                u64 r18 = p18.x;
                u64 y18 = p18.y;
                At<void*>((void*)r18, 0x0) = G_71017B7610;
                At<u64>((void*)r18, 0x8) = 0x0;
                At<u64>((void*)r18, 0x10) = 0x0;
                At<void*>((void*)r18, 0x18) = self;
                At<void*>((void*)r18, 0x20) = G_710125B12C;
                At<u64>((void*)r18, 0x28) = 0x0;
                At<u64>((void*)r18, 0x30) = 0x0;
                At<void*>((void*)r18, 0x38) = (u8*)r17 + 0xB8;
                u64 v154 = At<u64>((void*)r17, 0xC0);
                At<u64>((void*)r18, 0x8) = v154;
                At<u64>((void*)r18, 0x10) = 0x0;
                if (v154 != 0) {
                 At<u64>((void*)v154, 0x10) = r18;
                }
                u64 v155 = At<u64>((void*)r17, 0xC8);
                At<void*>((void*)r17, 0xC8) = (u8*)v155 + 0x1;
                u64 v156 = At<u64>((void*)r17, 0xB8);
                if (!(v156 != 0)) {
                 At<u64>((void*)r17, 0xB8) = r18;
                }
                u64 v157 = At<u64>((void*)r17, 0xC0);
                if (!(v157 != v154)) {
                 At<u64>((void*)r17, 0xC0) = r18;
                }
                u64 v158 = At<u64>((void*)l30, 0x8);
                u64 v159 = At<u64>(loc8, 0x8);
                u64 m130;
                u64 m129;
                if (v158 == r18) {
                 m130 = y18;
                 m129 = r18;
                } else {
                 At<u64>((void*)l30, 0x8) = r18;
                 u64 m128;
                 u64 m127;
                 if (v158 == 0) {
                  m128 = y18;
                  m127 = r18;
                 } else {
                  u64 v160 = At<u64>((void*)v158, 0x0);
                  u64 v161 = At<u64>((void*)v160, 0x8);
                  Pair2 p19 = ((Pair2 (*)(u64))v161)(v158);
                  u64 r19 = p19.x;
                  u64 y19 = p19.y;
                  m128 = y19;
                  m127 = r19;
                 }
                 m130 = m128;
                 m129 = m127;
                }
                m132 = m130;
                m134 = v159;
                m131 = m129;
               }
               m136 = m132;
               m138 = m134;
               m135 = m131;
              }
              m140 = m136;
              m142 = m138;
              m139 = m135;
             }
             m144 = m140;
             m146 = m142;
             m143 = m139;
            }
            m148 = m144;
            m150 = m146;
            m147 = m143;
           }
           m152 = m148;
           m154 = m150;
           m151 = m147;
          }
          m156 = m152;
          m158 = m154;
          m155 = m151;
         }
         m160 = m156;
         m162 = m158;
         m159 = m155;
        } else {
         m160 = y16;
         m162 = l31;
         m159 = r16;
        }
        m164 = m160;
        m166 = m162;
        m163 = m159;
       }
       u64 v162 = self->mUnkC80;
       u64 v163 = (u64)(s32)self->mUnk6E0;
       u64 t128 = (u64)(v162 + (u64)(s64)(s32)(u32)v163 * (u64)(s64)(s32)0x2Cu);
       u64 v164 = self->mUnk130;
       u64 v165 = (u64)(s32)self->mUnk128;
       u64 t129 = (u64)(v164 + (u64)(s64)(s32)(u32)v165 * (u64)(s64)(s32)0xCu);
       u64 m259;
       u64 m263;
       u64 m255;
       if (m123 == t128) {
        u64 m247;
        u64 m251;
        if (m117 == t129) {
         m247 = m163;
         goto tail33;
        } else {
         f32 m168;
         u64 m169;
         if ((u32)(v127 + 0x1u) == 0) {
          m168 = 0.5f;
          m169 = m163;
          goto tail34;
         } else {
          u64 v166 = At<u64>(loc40, 0xB8);
          u64 t130 = (u64)((u64)v127 & 0x1FFFFull);
          u64 t131 = (u64)(t130 << 4);
          u64 t132 = (u64)((u8*)v166) + t131;
          u64 v167 = At<u64>((void*)t132, 0x0);
          if (v167 == 0) {
           m168 = 0.5f;
           m169 = m163;
           goto tail34;
          } else {
           u32 v168 = At<u32>((void*)v167, 0x18);
           if (v168 != v127) {
            m168 = 0.5f;
            m169 = m163;
            goto tail34;
           } else {
            u32 v169 = (u32)At<u8>((void*)v167, 0x1C);
            u32 t133 = (u32)(v169 & 0x6u);
            if (t133 != 0x2u) {
             m168 = 0.5f;
             m169 = m163;
             goto tail34;
            } else {
             u64 v170 = At<u64>((void*)v167, 0x0);
             u64 v171 = At<u64>((void*)v170, 0x10);
             u64 r20 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v171)(v167, m164, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
             if ((u32)r20 != 0x3254E042u) {
              m168 = 0.5f;
              m169 = r20;
              goto tail34;
             } else {
              u64 v172 = At<u64>((void*)v167, 0x30);
              u32 v173 = (u32)At<u8>((void*)v172, 0x7A);
              f32 m167;
              if (v173 == 0) {
               m167 = 0.5f;
              } else {
               f32 v174 = At<f32>((void*)v172, 0x58);
               m167 = v174;
              }
              u64 v175 = self->mUnk10;
              u32 v176 = At<u32>(G_7101A1E2E8, 0);
              At<u32>(loc40, 0x98) = 0x7D3512D7;
              u64 v177 = At<u64>(loc8, 0x20);
              At<u64>(loc40, 0x90) = 0x0;
              At<u64>(loc40, 0xA0) = 0x0;
              At<u8>(loc40, 0x30) = 0x0;
              u64 v178 = (u64)(s32)At<u32>((void*)v175, 0x50);
              At<void*>(loc40, 0x78) = self;
              At<u64>(loc40, 0x80) = v177;
              At<u32>(loc40, 0x88) = v176;
              u64 v179 = At<u64>((void*)v175, 0x58);
              At<u64>(loc40, 0x0) = v179;
              At<u64>(loc40, 0x68) = v177;
              At<void*>(loc40, 0x70) = (u8*)v175 + 0x40;
              u64 t134 = (u64)(v179 + (u64)(s64)(s32)(u32)v178 * (u64)(s64)(s32)0x30u);
              u64 v180 = At<u64>(loc8, 0x18);
              At<u64>(loc40, 0x8) = t134;
              At<void*>(loc40, 0x10) = (loc40 + 0x68);
              At<u64>((void*)v180, 0x0) = 0x0;
              At<u64>((void*)v180, 0x8) = 0x0;
              At<u64>((void*)v180, 0x10) = 0x0;
              At<u64>((void*)v180, 0x18) = 0x0;
              At<u32>(loc40, 0x38) = 0xFFFFFFFF;
              At<u32>(loc40, 0x60) = 0xFFFFFFFF;
              if ((u32)v178 == 0) {
               m168 = m167;
               m169 = r20;
               goto tail34;
              } else {
               u64 v181 = At<u64>(loc8, 0x10);
               u64 r21 = Fn_7100085A70((loc40 + 0x68), (loc40 + 0x0), t134, v181, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
               u64 v182 = At<u64>(loc40, 0x0);
               u64 v183 = At<u64>(loc40, 0x8);
               if (v182 == v183) {
                m168 = m167;
                m169 = r21;
                goto tail34;
               } else {
                u32 v184 = At<u32>(loc40, 0x60);
                if ((u32)(v184 + 0x1u) == 0) {
                 m168 = m167;
                 m169 = r21;
                 goto tail34;
                } else {
                 u64 v185 = At<u64>(loc40, 0xB8);
                 u64 t135 = (u64)((u64)v184 & 0x1FFFFull);
                 u64 t136 = (u64)(t135 << 4);
                 u64 t137 = (u64)((u8*)v185) + t136;
                 u64 v186 = At<u64>((void*)t137, 0x0);
                 if (v186 == 0) {
                  m168 = m167;
                  m169 = r21;
                  goto tail34;
                 } else {
                  u32 v187 = At<u32>((void*)v186, 0x18);
                  if (v187 != v184) {
                   m168 = m167;
                   m169 = r21;
                   goto tail34;
                  } else {
                   u32 v188 = (u32)At<u8>((void*)v186, 0x1C);
                   u32 t138 = (u32)(v188 & 0x6u);
                   if (t138 != 0x2u) {
                    m168 = m167;
                    m169 = r21;
                    goto tail34;
                   } else {
                    u64 v189 = At<u64>((void*)v186, 0x0);
                    u64 v190 = At<u64>((void*)v189, 0x10);
                    u64 r22 = ((u64 (*)(u64))v190)(v186);
                    if ((u32)r22 != 0x7D3512D7u) {
                     m168 = m167;
                     m169 = r22;
                     goto tail34;
                    } else {
                     u64 r23 = Fn_Init3BA420(m166, v186, v167, 0x1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                     if ((((u32)r23 >> 0) & 1) != 0) {
                      m259 = r23;
                      goto tail32;
                     } else {
                      m168 = m167;
                      m169 = r23;
                      goto tail34;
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
         tail34:;
         {
          f32 v191 = At<f32>((void*)m117, 0x4);
          f32 t139 = v191 + f0;
          At<f32>((void*)m117, 0x4) = t139;
          if (!(t139 > m168)) {
           m247 = m169;
           goto tail33;
          } else {
           u64 v192 = At<u64>(loc8, 0x28);
           Fn_71003BA394(v192, m117, (u8*)m117 + 0xC);
           u64 v193 = self->mUnk6D8;
           u64 t140 = (u64)(l29 - v193);
           u64 t141 = (u64)(((__int128)(s64)t140 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
           u64 t142 = (u64)(t140 + 0x2Cull);
           u64 t143 = (u64)((s64)t142 >> 2);
           u64 t144 = (u64)(t143 * 0x2E8BA2E8BA2E8BA3ull);
           u64 t145 = (u64)((s64)t141 >> 3);
           u64 t146 = (u64)(t145 + (t141 >> 63));
           u32 v194 = self->mUnk138;
           u32 t147 = (u32)((u32)t146 - (u32)t144);
           u32 t148 = (u32)(v194 + t147);
           self->mUnk138 = t148;
           u32 v195 = (u32)self->mUnk13C;
           u64 m228;
           u64 m232;
           if (v195 == 0) {
            u64 t149 = (u64)((u64)((u64)self + 0x144) + t146 * 0x2Cull);  // cold
            if (!(t146 == t144)) {  // cold
             u64 v196 = (u64)(s32)self->mUnk140;  // cold
             u64 m183;  // cold
             if (t144 == v196) {  // cold
              m183 = t146;  // cold
             } else {
              u64 t150 = (u64)((u64)((u64)self + 0x144) + t144 * 0x2Cull);  // cold
              u64 v197 = At<u64>(loc8, 0x0);  // cold
              u64 t151 = (u64)(v197 + t146 * 0x2Cull);  // cold
              f32 l36 = t139;  // cold
              u64 l37 = t146;  // cold
              u64 l38 = t150;  // cold
              u64 l39 = t151;  // cold
              for (;;) {  // cold
               f32 r25 = Fn_memcpy(l39, l38, 0x2C);  // cold
               u64 v198 = (u64)(s32)self->mUnk140;  // cold
               u64 t152 = (u64)((u64)((u64)self + 0x144) + (u64)(s64)(s32)(u32)v198 * (u64)(s64)(s32)0x2Cu);  // cold
               if ((u64)((u64)l38 + 0x2C) != t152) {  // cold
                f32 nl36 = r25;  // cold
                u64 nl37 = (u64)((u64)l37 + 0x1);  // cold
                u64 nl38 = (u64)((u64)l38 + 0x2C);  // cold
                u64 nl39 = (u64)((u64)l39 + 0x2C);  // cold
                l36 = nl36;  // cold
                l37 = nl37;  // cold
                l38 = nl38;  // cold
                l39 = nl39;  // cold
                continue;
               } else {
                break;
               }
              }
              m183 = (u64)((u64)l37 + 0x1);  // cold
             }
             self->mUnk140 = (u32)m183;  // cold
            }
            u64 v199 = At<u64>(loc8, 0x8);  // cold
            m228 = t149;  // cold
            m232 = v199;  // cold
           } else {
            u64 v200 = self->mUnk6D0;
            u64 m222;
            if (t146 != t144) {
             u64 v201 = (u64)(s32)self->mUnk6C8;
             u64 m212;
             u64 m213;
             if (t144 != v201) {
              u64 t153 = (u64)(v200 + t144 * 0x2Cull);  // cold
              u64 t154 = (u64)(v200 + t146 * 0x2Cull);  // cold
              u64 m204;  // cold
              f32 l40 = t139;  // cold
              u64 l41 = t153;  // cold
              u64 l42 = t154;  // cold
              u64 l43 = t146;  // cold
              for (;;) {  // cold
               f32 r26 = Fn_memcpy(l42, l41, 0x2C);  // cold
               u64 v202 = self->mUnk6D0;  // cold
               u64 v203 = (u64)(s32)self->mUnk6C8;  // cold
               u64 t155 = (u64)(v202 + (u64)(s64)(s32)(u32)v203 * (u64)(s64)(s32)0x2Cu);  // cold
               if ((u64)((u64)l41 + 0x2C) == t155) {  // cold
                m204 = v202;  // cold
                break;
               } else {
                f32 nl40 = r26;  // cold
                u64 nl41 = (u64)((u64)l41 + 0x2C);  // cold
                u64 nl42 = (u64)((u64)l42 + 0x2C);  // cold
                u64 nl43 = (u64)((u64)l43 + 0x1);  // cold
                l40 = nl40;  // cold
                l41 = nl41;  // cold
                l42 = nl42;  // cold
                l43 = nl43;  // cold
                continue;
               }
              }
              m212 = (u64)((u64)l43 + 0x1);  // cold
              m213 = m204;  // cold
             } else {
              m212 = t146;
              m213 = v200;
             }
             self->mUnk6C8 = (u32)m212;
             m222 = m213;
            } else {
             m222 = v200;
            }
            u64 t156 = (u64)(v200 + t146 * 0x2Cull);
            self->mUnk6D8 = m222;
            m228 = t156;
            m232 = m166;
           }
           u64 v204 = At<u64>((void*)l30, 0x8);
           u64 m235;
           if (v204 != 0) {
            At<u64>((void*)l30, 0x8) = 0x0;
            u64 v205 = At<u64>((void*)v204, 0x0);
            u64 v206 = At<u64>((void*)v205, 0x8);
            u64 r27 = ((u64 (*)(u64))v206)(v204);
            m235 = r27;
           } else {
            m235 = v204;
           }
           u64 v207 = self->mUnk60;
           u64 t157 = (u64)(l30 - v207);
           u64 t158 = (u64)((s64)t157 >> 4);
           u64 v208 = (u64)(s32)self->mUnk58;
           u64 t159 = (u64)(v207 + (v208 << 4));
           u64 m242;
           u64 m241;
           if (t159 == (u64)((u64)l30 + 0x10)) {
            m242 = t158;
            m241 = m235;
           } else {
            u64 t160 = (u64)&((Stride<16>*)(v207))[t158];
            u64 t161 = (u64)(t160 + 0x8ull);
            u64 m238;
            u64 l44 = m235;
            u64 l45 = t158;
            u64 l46 = (u64)((u64)l30 + 0x10);
            u64 l47 = t161;
            for (;;) {
             u32 v209 = At<u32>((void*)l46, 0x0);
             At<u32>((void*)l47, -0x8) = v209;
             u64 v210 = At<u64>((void*)l46, 0x8);
             At<u64>((void*)l46, 0x8) = 0x0;
             At<u64>((void*)l47, 0x0) = v210;
             u64 v211 = At<u64>((void*)l46, 0x8);
             u64 m237;
             if (v211 != 0) {
              At<u64>((void*)l46, 0x8) = 0x0;
              u64 v212 = At<u64>((void*)v211, 0x0);
              u64 v213 = At<u64>((void*)v212, 0x8);
              u64 r28 = ((u64 (*)(u64))v213)(v211);
              m237 = r28;
             } else {
              m237 = v211;
             }
             u64 v214 = self->mUnk60;
             u64 v215 = (u64)(s32)self->mUnk58;
             u64 t162 = (u64)(v214 + (v215 << 4));
             if ((u64)((u64)l46 + 0x10) != t162) {
              u64 nl44 = m237;
              u64 nl45 = (u64)((u64)l45 + 0x1);
              u64 nl46 = (u64)((u64)l46 + 0x10);
              u64 nl47 = (u64)((u64)l47 + 0x10);
              l44 = nl44;
              l45 = nl45;
              l46 = nl46;
              l47 = nl47;
              continue;
             } else {
              m238 = m237;
              break;
             }
            }
            m242 = (u64)((u64)l45 + 0x1);
            m241 = m238;
           }
           m269 = m242;
           m270 = m228;
           m268 = m241;
           m274 = m232;
           goto tail31;
          }
         }
        }
        tail33:;
        {
         m251 = m247;
        }
        m255 = m251;
       } else {
        if (!(m117 == t129)) {
         m259 = m163;
         goto tail32;
        }
        m255 = m163;
       }
       m263 = m255;
       goto tail49;
       tail32:;
       {
        At<u32>((void*)m117, 0x4) = 0x0;
        m263 = m259;
       }
       tail49:;
       m279 = (u64)((u64)l29 + 0x2C);
       m277 = m263;
       m280 = (u64)((u64)l30 + 0x10);
       m284 = m166;
       goto tail50;
      }
      tail31:;
      {
       self->mUnk58 = (u32)m269;
       m279 = m270;
       m277 = m268;
       m280 = l30;
       m284 = m274;
      }
      tail50:;
      m357 = m279;
      m355 = m277;
      m358 = m280;
      m362 = m284;
      goto tail51;
     }
     tail30:;
     {
      u64 v216 = self->mUnk130;
      u64 v217 = (u64)(s32)self->mUnk128;
      u64 t163 = (u64)(v216 + (u64)(s64)(s32)(u32)v217 * (u64)(s64)(s32)0xCu);
      u64 m285;
      if (m117 == t163) {
       m285 = r16;
      } else {
       u64 v218 = At<u64>(loc8, 0x28);
       u64 r29 = Fn_71003BA394(v218, m117, (u8*)m117 + 0xC);
       m285 = r29;
      }
      u64 v219 = self->mUnk6D8;
      u64 t164 = (u64)(l29 - v219);
      u64 t165 = (u64)(((__int128)(s64)t164 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
      u64 t166 = (u64)(t164 + 0x2Cull);
      u64 t167 = (u64)((s64)t166 >> 2);
      u64 t168 = (u64)(t167 * 0x2E8BA2E8BA2E8BA3ull);
      u64 t169 = (u64)((s64)t165 >> 3);
      u64 t170 = (u64)(t169 + (t165 >> 63));
      u32 v220 = self->mUnk138;
      u32 t171 = (u32)((u32)t170 - (u32)t168);
      u32 t172 = (u32)(v220 + t171);
      self->mUnk138 = t172;
      u32 v221 = (u32)self->mUnk13C;
      u64 m337;
      u64 m341;
      if (v221 == 0) {
       u64 t173 = (u64)((u64)((u64)self + 0x144) + t170 * 0x2Cull);  // cold
       if (!(t170 == t168)) {  // cold
        u64 v222 = (u64)(s32)self->mUnk140;  // cold
        u64 m296;  // cold
        if (t168 == v222) {  // cold
         m296 = t170;  // cold
        } else {
         u64 t174 = (u64)((u64)((u64)self + 0x144) + t168 * 0x2Cull);  // cold
         u64 v223 = At<u64>(loc8, 0x0);  // cold
         u64 t175 = (u64)(v223 + t170 * 0x2Cull);  // cold
         u64 l48 = m285;  // cold
         u64 l49 = t170;  // cold
         u64 l50 = t174;  // cold
         u64 l51 = t175;  // cold
         for (;;) {  // cold
          u64 r30 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l51, l50, 0x2C);  // cold
          u64 v224 = (u64)(s32)self->mUnk140;  // cold
          u64 t176 = (u64)((u64)((u64)self + 0x144) + (u64)(s64)(s32)(u32)v224 * (u64)(s64)(s32)0x2Cu);  // cold
          if ((u64)((u64)l50 + 0x2C) != t176) {  // cold
           u64 nl48 = r30;  // cold
           u64 nl49 = (u64)((u64)l49 + 0x1);  // cold
           u64 nl50 = (u64)((u64)l50 + 0x2C);  // cold
           u64 nl51 = (u64)((u64)l51 + 0x2C);  // cold
           l48 = nl48;  // cold
           l49 = nl49;  // cold
           l50 = nl50;  // cold
           l51 = nl51;  // cold
           continue;
          } else {
           break;
          }
         }
         m296 = (u64)((u64)l49 + 0x1);  // cold
        }
        self->mUnk140 = (u32)m296;  // cold
       }
       u64 v225 = At<u64>(loc8, 0x8);  // cold
       m337 = t173;  // cold
       m341 = v225;  // cold
      } else {
       u64 v226 = self->mUnk6D0;
       u64 m332;
       if (t170 != t168) {
        u64 v227 = (u64)(s32)self->mUnk6C8;
        u64 m323;
        u64 m324;
        if (t168 != v227) {
         u64 t177 = (u64)(v226 + t168 * 0x2Cull);  // cold
         u64 t178 = (u64)(v226 + t170 * 0x2Cull);  // cold
         u64 m316;  // cold
         u64 l52 = m285;  // cold
         u64 l53 = t177;  // cold
         u64 l54 = t178;  // cold
         u64 l55 = t170;  // cold
         for (;;) {  // cold
          u64 r31 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l54, l53, 0x2C);  // cold
          u64 v228 = self->mUnk6D0;  // cold
          u64 v229 = (u64)(s32)self->mUnk6C8;  // cold
          u64 t179 = (u64)(v228 + (u64)(s64)(s32)(u32)v229 * (u64)(s64)(s32)0x2Cu);  // cold
          if ((u64)((u64)l53 + 0x2C) == t179) {  // cold
           m316 = v228;  // cold
           break;
          } else {
           u64 nl52 = r31;  // cold
           u64 nl53 = (u64)((u64)l53 + 0x2C);  // cold
           u64 nl54 = (u64)((u64)l54 + 0x2C);  // cold
           u64 nl55 = (u64)((u64)l55 + 0x1);  // cold
           l52 = nl52;  // cold
           l53 = nl53;  // cold
           l54 = nl54;  // cold
           l55 = nl55;  // cold
           continue;
          }
         }
         m323 = (u64)((u64)l55 + 0x1);  // cold
         m324 = m316;  // cold
        } else {
         m323 = t170;
         m324 = v226;
        }
        self->mUnk6C8 = (u32)m323;
        m332 = m324;
       } else {
        m332 = v226;
       }
       u64 t180 = (u64)(v226 + t170 * 0x2Cull);
       self->mUnk6D8 = m332;
       m337 = t180;
       m341 = l31;
      }
      u64 v230 = At<u64>((void*)l30, 0x8);
      u64 m343;
      if (v230 != 0) {
       At<u64>((void*)l30, 0x8) = 0x0;
       u64 v231 = At<u64>((void*)v230, 0x0);
       u64 v232 = At<u64>((void*)v231, 0x8);
       u64 r32 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v232)(v230, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
       m343 = r32;
      } else {
       m343 = v230;
      }
      u64 v233 = self->mUnk60;
      u64 t181 = (u64)(l30 - v233);
      u64 t182 = (u64)((s64)t181 >> 4);
      u64 v234 = (u64)(s32)self->mUnk58;
      u64 t183 = (u64)(v233 + (v234 << 4));
      u64 m350;
      u64 m349;
      if (t183 == (u64)((u64)l30 + 0x10)) {
       m350 = t182;
       m349 = m343;
      } else {
       u64 t184 = (u64)(v233 + (t182 << 4));
       u64 t185 = (u64)(t184 + 0x8ull);
       u64 m346;
       u64 l56 = m343;
       u64 l57 = t182;
       u64 l58 = (u64)((u64)l30 + 0x10);
       u64 l59 = t185;
       for (;;) {
        u32 v235 = At<u32>((void*)l58, 0x0);
        At<u32>((void*)l59, -0x8) = v235;
        u64 v236 = At<u64>((void*)l58, 0x8);
        At<u64>((void*)l58, 0x8) = 0x0;
        At<u64>((void*)l59, 0x0) = v236;
        u64 v237 = At<u64>((void*)l58, 0x8);
        u64 m345;
        if (v237 != 0) {
         At<u64>((void*)l58, 0x8) = 0x0;
         u64 v238 = At<u64>((void*)v237, 0x0);
         u64 v239 = At<u64>((void*)v238, 0x8);
         u64 r33 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v239)(v237, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
         m345 = r33;
        } else {
         m345 = v237;
        }
        u64 v240 = self->mUnk60;
        u64 v241 = (u64)(s32)self->mUnk58;
        u64 t186 = (u64)(v240 + (v241 << 4));
        if ((u64)((u64)l58 + 0x10) != t186) {
         u64 nl56 = m345;
         u64 nl57 = (u64)((u64)l57 + 0x1);
         u64 nl58 = (u64)((u64)l58 + 0x10);
         u64 nl59 = (u64)((u64)l59 + 0x10);
         l56 = nl56;
         l57 = nl57;
         l58 = nl58;
         l59 = nl59;
         continue;
        } else {
         m346 = m345;
         break;
        }
       }
       m350 = (u64)((u64)l57 + 0x1);
       m349 = m346;
      }
      self->mUnk58 = (u32)m350;
      m357 = m337;
      m355 = m349;
      m358 = l30;
      m362 = m341;
     }
     tail51:;
     u64 v242 = self->mUnk6D8;
     u64 v243 = (u64)(s32)self->mUnk138;
     u64 t187 = (u64)(v242 + (u64)(s64)(s32)(u32)v243 * (u64)(s64)(s32)0x2Cu);
     if (m357 != t187) {
      u64 nl28 = m355;
      u64 nl29 = m357;
      u64 nl30 = m358;
      u64 nl31 = m362;
      l28 = nl28;
      l29 = nl29;
      l30 = nl30;
      l31 = nl31;
      continue;
     } else {
      m373 = v243;
      m372 = v242;
      m363 = m355;
      m371 = m362;
      break;
     }
    }
    if ((u32)m373 != 0) {
     u64 l60 = m363;
     u64 l61 = m372;
     u64 l62 = m372;
     u64 l63 = m373;
     for (;;) {
      u32 v244 = At<u32>((void*)l61, 0xC);
      u64 m384;
      u64 m383;
      if ((u32)(v244 + 0x1u) == 0) {
       m384 = l63;
       m383 = l62;
      } else {
       u64 v245 = At<u64>(loc40, 0xB8);
       u64 t188 = (u64)((u64)v244 & 0x1FFFFull);
       u64 t189 = (u64)(t188 << 4);
       u64 t190 = (u64)((u8*)v245) + t189;
       u64 v246 = At<u64>((void*)t190, 0x0);
       u64 m382;
       u64 m381;
       if (v246 == 0) {
        m382 = l63;
        m381 = l62;
       } else {
        u32 v247 = At<u32>((void*)v246, 0x18);
        u64 m380;
        u64 m379;
        if (v247 != v244) {
         m380 = l63;
         m379 = l62;
        } else {
         u32 v248 = (u32)At<u8>((void*)v246, 0x1C);
         u32 t191 = (u32)(v248 & 0x6u);
         u64 m378;
         u64 m377;
         if (t191 != 0x2u) {
          m378 = l63;
          m377 = l62;
         } else {
          u64 v249 = At<u64>((void*)v246, 0x20);
          u64 m376;
          u64 m375;
          if (v249 == 0) {
           m376 = l63;
           m375 = l62;
          } else {
           new ((loc40 + 0x0)) Result(Fn_710020E140(m371, v249, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
           u32 v250 = (u32)At<u8>(loc40, 0x24);
           if (!(v250 == 0)) {
            u64 v251 = At<u64>(loc40, 0x0);
            At<u64>(loc40, 0x68) = v251;
            u32 v252 = At<u32>(loc40, 0x8);
            At<u32>(loc40, 0x70) = v252;
            At<u64>((void*)l61, 0x10) = v251;
            At<u32>((void*)l61, 0x18) = v252;
           }
           u64 v253 = self->mUnk6D8;
           u32 v254 = self->mUnk138;
           m376 = (u64)v254;
           m375 = v253;
          }
          m378 = m376;
          m377 = m375;
         }
         m380 = m378;
         m379 = m377;
        }
        m382 = m380;
        m381 = m379;
       }
       m384 = m382;
       m383 = m381;
      }
      u64 t192 = (u64)(m383 + (u64)(s64)(s32)(u32)m384 * (u64)(s64)(s32)0x2Cu);
      if ((u64)((u64)l61 + 0x2C) == t192) {
       break;
      } else {
       u64 nl61 = (u64)((u64)l61 + 0x2C);
       u64 nl62 = m383;
       u64 nl63 = m384;
       l61 = nl61;
       l62 = nl62;
       l63 = nl63;
       continue;
      }
     }
    }
   }
  }
 }
 tail12:;
}
