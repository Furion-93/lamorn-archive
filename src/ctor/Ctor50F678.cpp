// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
 f32 f0, f1;
};

struct Floats3f {
 f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE54C[] __asm__("g_71013BE54C") __attribute__((aligned(4)));
extern u8 G_71013BE600[] __asm__("g_71013BE600") __attribute__((aligned(8)));
u64 Fn_71002B9910(u64, void*, u64, u64, u64, void*, void*, u64, u32, u64, u64, f32) __asm__("Fn_71002B9910");
Floats3f Fn_71002C1614(u64, u32) __asm__("Fn_71002C1614");
void Fn_71003EE768(u64, void*, void*, void*) __asm__("Fn_71003EE768");
Floats3f Fn_7100506ED8(u64, void*) __asm__("Fn_7100506ED8");
Floats2f Fn_710050FF28(void*) __asm__("Fn_710050FF28");
void Fn_7100510084(void*, f32, f32) __asm__("Fn_7100510084");
u64 Fn_71005113B0(void*, void*, void*, u64) __asm__("Fn_71005113B0");
u64 Fn_710051564C(u64) __asm__("Fn_710051564C");
u64 Fn_7100515734(void*, void*, void*, u64) __asm__("Fn_7100515734");
u64 Fn_710051A494(void*, void*, void*, void*) __asm__("Fn_710051A494");
u64 Fn_710051AE8C(u64, u64) __asm__("Fn_710051AE8C");
u64 Fn_710051B318(void*, void*, void*, u64) __asm__("Fn_710051B318");
u64 Fn_710094F658(u64, void*, void*) __asm__("Fn_710094F658");
bool Fn_CosineAbove61DF88(void*, void*, f32) __asm__("_Z17CosineAbove61DF88RK5Vec3fS1_f");
Floats3f Fn_FrameRef83DE30_ToWorld(u64, u64) __asm__("_ZNK14FrameRef83DE307ToWorldERK5Vec3f");
u64 Fn_IdRegistry_Find(u64, u64) __asm__("_ZN10IdRegistry4FindEi");
bool Fn_Init51AA10(void*, u64, void*, u64, f32, f32, f32) __asm__("_Z10Init51AA10P9Obj51AA10PhS1_mfff");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Result Fn_RotationPart4AE308(void*) __asm__("_Z18RotationPart4AE308RK8Matrix34");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj50F678 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u32 mUnk10;  // 0x10
 u8 mPad14[0x4];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0xB04];
 u32 mUnkB20;  // 0xB20
 u8 mPadB24[0x4];
 u32 mUnkB28;  // 0xB28
 u8 mPadB2C[0x44];
 u32 mUnkB70;  // 0xB70
 u8 mPadB74[0x1C];
 u32 mUnkB90;  // 0xB90
 u32 mUnkB94;  // 0xB94
 u32 mUnkB98;  // 0xB98
 u8 mPadB9C[0x4];
 u64 mUnkBA0;  // 0xBA0
 f32 mUnkBA8;  // 0xBA8
 u8 mPadBAC[0x30];
 f32 mUnkBDC;  // 0xBDC
 u32 mUnkBE0;  // 0xBE0
 u32 mUnkBE4;  // 0xBE4
 u8 mPadBE8[0x20];
 u32 mUnkC08;  // 0xC08
 u8 mPadC0C[0xAC];
 u64 mUnkCB8;  // 0xCB8
 u64 mUnkCC0;  // 0xCC0
 u64 mUnkCC8;  // 0xCC8
 u8 mPadCD0[0x3C];
 u32 mUnkD0C;  // 0xD0C
 u8 mUnkD10;  // 0xD10
 u8 mUnkD11;  // 0xD11
 u8 mPadD12[0x1];
 u8 mUnkD13;  // 0xD13
 u8 mPadD14[0x1];
 u8 mUnkD15;  // 0xD15
};

u32 Fn_710050F678(Obj50F678* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) __asm__("Fn_710050F678");

// 0x710050F678
u32 Fn_710050F678(Obj50F678* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
 alignas(16) u8 frame[0xD0];
 u32 m519;
 f32 m507;
 u64 m515;
 u32 m574;
 u32 m499;
 if ((((u32)a7 >> 0) & 1) != 0) {
  u32 v0 = self->mUnk10;
  void* m263;
  void* m262;
  u64 m261;
  u32 m306;
  if ((u32)(v0 + 0x1u) == 0) {
   m263 = a1;
   m262 = a2;
   m261 = a5;
   goto tail1;
  }
  {
   u64 v1 = self->mUnk00;
   u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x0);
   if ((u32)v2 == 0) {
    m263 = a1;
    m262 = a2;
    m261 = a5;
    goto tail1;
   }
   u64 v3 = At<u64>((void*)v1, 0x8);
   u64 t0 = (u64)(v2 << 3);
   u32 m239;
   u64 l0 = t0;
   u64 l1 = v3;
   for (;;) {
    u64 v4 = At<u64>((void*)l1, 0x0);
    u64 t1 = (u64)(v4 + 0x23624ull);
    u32 v5 = At<u32>((void*)t1, 0x0);
    if (v5 == v0) {
     u64 v6 = self->mUnk08;
     if (v6 == 0) {
      m263 = a1;
      m262 = a2;
      m261 = a5;
      goto tail1;
     } else {
      f32 v7 = At<f32>((void*)v6, 0x588);
      At<u64>(frame, 0x18) = a5;
      u32 v8 = (u32)self->mUnkD13;
      At<u32>(frame, 0xC0) = 0xFFFFFFFF;
      At<u32>(frame, 0xC4) = 0xFFFFFFFF;
      u32 m3;
      void* m1;
      if (v8 == 0) {
       u32 v9 = (u32)At<u8>(a3, 0xC);
       u32 m0;
       if (v9 == 0) {
        m0 = v9;
       } else {
        u64 v10 = At<u64>(a3, 0x0);
        At<u64>(frame, 0x9C) = v10;
        u32 v11 = At<u32>(a3, 0x8);
        At<u32>(frame, 0xA4) = v11;
        m0 = 0x1;
       }
       m3 = m0;
       m1 = a3;
      } else {
       m3 = 0x0;
       m1 = a3;
      }
      At<u32>(frame, 0x98) = 0x0;
      At<u64>(frame, 0x90) = 0x0;
      At<u8>(frame, 0xA8) = (u8)m3;
      At<u32>(frame, 0xAC) = 0xBF800000;
      At<f32>(frame, 0xB0) = v7;
      At<u64>(frame, 0xB4) = 0xFFFFFFFFFFFFFFFF;
      Fn_71003EE768(v6, a1, (frame + 0xC4), (frame + 0x90));
      u64 v12 = self->mUnk08;
      At<u64>(frame, 0x60) = 0x0;
      At<u32>(frame, 0x68) = 0x0;
      At<u8>(frame, 0x78) = 0x0;
      f32 v13 = At<f32>((void*)v12, 0x588);
      At<u32>(frame, 0x7C) = 0xBF800000;
      At<u64>(frame, 0x84) = 0xFFFFFFFFFFFFFFFF;
      At<f32>(frame, 0x80) = v13;
      Fn_71003EE768(v12, a2, (frame + 0xC0), (frame + 0x60));
      u32 v14 = At<u32>(frame, 0xC4);
      u32 m85;
      u32 m86;
      void* m87;
      if ((u32)(v14 + 0x1u) != 0) {
       u64 v15 = self->mUnk08;
       Floats3f r2 = Fn_71002C1614(v15, (u64)v14);
       f32 v16 = At<f32>(a1, 0x0);
       f32 v17 = At<f32>(a1, 0x4);
       u32 v18 = (u32)At<u8>((void*)m1, 0xC);
       f32 t2 = r2.f1 - v17;
       f32 t3 = r2.f0 - v16;
       f32 v19 = At<f32>(a1, 0x8);
       f32 t4 = t2 * t2;
       f32 v20 = At<f32>(G_71013BE600, 0);
       f32 t5 = r2.f2 - v19;
       f32 t6 = __builtin_elementwise_fma(t3, t3, t4);
       f32 t7 = __builtin_elementwise_fma(t5, t5, t6);
       u32 m37;
       if ((t7 > v20) ? v18 == 0x0u : 1) {
        m37 = 0x1;
       } else {
        f32 v21 = self->mUnkBDC;
        u32 v22 = self->mUnkBE0;
        u32 v23 = self->mUnkBE4;
        u32 v24 = (u32)self->mUnkD13;
        u32 v25 = self->mUnkC08;
        u64 r3 = Fn_71002B9910(v4, a1, (u64)v22, (u64)v23, (u64)v24, (u8*)self + 0xBF0, (u8*)self + 0xBF4, (u64)v25, 0x1, 0x0, 0x0, v21);
        u32 m25;
        if (r3 == 0) {
         m25 = 0x1;
        } else {
         new ((frame + 0x24)) Result(Fn_RotationPart4AE308((u8*)v4 + 0x235F0));
         Floats3f r5 = Fn_Mtx34MulPoint((frame + 0x24), (u8*)r3 + 0x4C);
         At<f32>(frame, 0x54) = r5.f0;
         At<f32>(frame, 0x58) = r5.f1;
         f32 v26 = At<f32>(G_71013BE54C, 0);
         At<f32>(frame, 0x5C) = r5.f2;
         bool r6 = Fn_CosineAbove61DF88((frame + 0x54), m1, v26);
         u32 m14;
         if (!r6) {
          m14 = 0x1;
         } else {
          Floats3f r7 = Fn_7100506ED8(v4, (u8*)r3 + 0x60);
          f32 v27 = At<f32>((void*)r3, 0x4C);
          f32 v28 = At<f32>((void*)r3, 0x50);
          f32 t8 = r7.f1 * v28;
          f32 v29 = At<f32>((void*)r3, 0x54);
          f32 t9 = __builtin_elementwise_fma(r7.f0, v27, t8);
          f32 t10 = __builtin_elementwise_fma(r7.f2, v29, t9);
          f32 v30 = At<f32>(a1, 0x0);
          f32 v31 = At<f32>(a1, 0x4);
          f32 t11 = v28 * v31;
          f32 v32 = At<f32>(a1, 0x8);
          f32 t12 = __builtin_elementwise_fma(v27, v30, t11);
          f32 t13 = __builtin_elementwise_fma(v29, v32, t12);
          f32 t14 = t13 - t10;
          f32 v33 = self->mUnkBA8;
          u32 t15 = (u32)((!(t14 < v33)) ? 1 : 0);
          m14 = t15;
         }
         m25 = m14;
        }
        m37 = m25;
       }
       u32 v34 = At<u32>(frame, 0xC0);
       u64 m41;
       if ((u32)(v34 + 0x1u) != 0) {
        m85 = v34;
        m86 = m37;
        m87 = a1;
        goto tail4;
       } else {
        if (m37 == 0) {
         goto tail6;
        } else {
         u64 v35 = At<u64>((void*)t1, 0x6C);
         u64 v36 = (u64)(s32)At<u32>(frame, 0xC4);
         u64 t16 = (u64)(v35 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x38u);
         m41 = t16;
         goto tail5;
        }
        tail6:;
        {
         u64 v37 = At<u64>(frame, 0x18);
         m263 = a1;
         m262 = a2;
         m261 = v37;
         goto tail1;
        }
       }
       tail5:;
       {
        f32 v38 = At<f32>(a2, 0x0);
        f32 v39 = At<f32>(a2, 0x4);
        f32 v40 = At<f32>(a2, 0x8);
        At<u32>(frame, 0x20) = 0xFFFFFFFF;
        bool r8 = Fn_Init51AA10(self, m41, (frame + 0x20), 0x0, v38, v39, v40);
        if (!r8) {
         goto tail9;
        } else {
         u64 v41 = (u64)(s32)At<u32>(frame, 0x20);
         self->mUnkD15 = 0x1;
         u64 v42 = self->mUnk08;
         u64 v43 = At<u64>((void*)t1, 0x6C);
         u64 t17 = (u64)(v43 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x38u);
         Floats3f r9 = Fn_FrameRef83DE30_ToWorld(v42, t17);
         At<f32>(frame, 0x54) = r9.f0;
         At<f32>(frame, 0x58) = r9.f1;
         At<f32>(frame, 0x5C) = r9.f2;
         At<u8>(frame, 0x30) = 0x0;
         u64 r10 = Fn_710051A494(self, a1, (frame + 0x54), (frame + 0x24));
         u32 m53;
         u64 m51;
         if ((u32)r10 != 0x3u) {
          u64 v44 = self->mUnk00;
          u32 v45 = self->mUnk10;
          u64 v46 = At<u64>((void*)v44, 0x8);
          u64 v47 = At<u64>((void*)v46, 0x0);
          u64 t18 = (u64)((u8*)v47) + 0x23624ull;
          u32 v48 = At<u32>((void*)t18, 0x0);
          u64 m46;
          if (v48 == v45) {
           m46 = v47;
          } else {
           u64 v49 = (u64)(s32)At<u32>((void*)v44, 0x0);
           u64 t19 = (u64)(v49 << 3);
           u64 t20 = (u64)(t19 - 0x8ull);
           u64 m44;
           u64 l2 = v47;
           u64 l3 = t20;
           u64 l4 = (u64)((u64)v46 + 0x8);
           for (;;) {
            u64 v50 = At<u64>((void*)l4, 0x0);
            u64 t21 = (u64)((u8*)v50) + 0x23624ull;
            u32 v51 = At<u32>((void*)t21, 0x0);
            if (v51 != v45) {
             u64 nl2 = v50;
             u64 nl3 = (u64)((u64)l3 - 0x8);
             u64 nl4 = (u64)((u64)l4 + 0x8);
             l2 = nl2;
             l3 = nl3;
             l4 = nl4;
             continue;
            } else {
             m44 = v50;
             break;
            }
           }
           m46 = m44;
          }
          u64 t22 = (u64)(v43 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x38u);
          u32 v52 = At<u32>((void*)t22, 0x30);
          u64 r11 = Fn_IdRegistry_Find(m46, (u64)v52);
          if (r11 == 0) {
           goto tail9;
          } else {
           f32 v53 = At<f32>(frame, 0x54);
           f32 v54 = At<f32>(frame, 0x58);
           f32 v55 = At<f32>(frame, 0x5C);
           f32 v56 = At<f32>((void*)r11, 0x60);
           f32 v57 = At<f32>((void*)r11, 0x64);
           f32 t23 = v54 - v57;
           f32 v58 = At<f32>((void*)r11, 0x68);
           f32 t24 = v53 - v56;
           At<f32>(frame, 0x24) = t24;
           At<f32>(frame, 0x28) = t23;
           f32 t25 = v55 - v58;
           At<f32>(frame, 0x2C) = t25;
           Floats3f r12 = Fn_SafeNormalized((frame + 0x24));
           At<f32>(frame, 0x24) = r12.f0;
           At<f32>(frame, 0x28) = r12.f1;
           At<u8>(frame, 0x30) = 0x1;
           At<f32>(frame, 0x2C) = r12.f2;
           u64 r13 = Fn_710051B318(self, (frame + 0x54), a2, (u64)(u64)(frame + 0x24));
           m53 = (u32)r13;
           m51 = r13;
           goto tail10;
          }
         } else {
          m53 = 0x4;
          m51 = r10;
          goto tail10;
         }
         tail10:;
         {
          u64 v59 = At<u64>(frame, 0x18);
          self->mUnkB90 = m53;
          if (m53 == 0) {
           u64 v60 = self->mUnkCB8;
           u64 v61 = self->mUnkCC8;
           u64 t26 = (u64)(v60 + (u64)((s64)v61 >> 1));
           u64 v62 = self->mUnkCC0;
           u64 m54;
           if ((((u32)v61 >> 0) & 1) == 0) {
            m54 = v62;
           } else {
            u64 v63 = At<u64>((void*)t26, 0x0);
            u64 t27 = (u64)((u8*)v63) + v62;
            u64 v64 = At<u64>((void*)t27, 0x0);
            m54 = v64;
           }
           Floats2f r14 = ((Floats2f (*)(u64, u64))m54)(t26, v59);
           Fn_7100510084(self, r14.f0, r14.f1);
           Fn_710050FF28(self);
           u64 v65 = (u64)(s32)self->mUnkB98;
           if ((u32)v65 != 0) {
            u64 v66 = self->mUnkBA0;
            u64 t28 = (u64)(v66 + (v65 << 5));
            u64 l5 = v66;
            for (;;) {
             u64 v67 = At<u64>((void*)l5, 0x0);
             u64 v68 = At<u64>((void*)l5, 0x8);
             u64 v69 = At<u64>((void*)l5, 0x10);
             u64 t29 = (u64)(v67 + (u64)((s64)v69 >> 1));
             u64 m56;
             if ((((u32)v69 >> 0) & 1) == 0) {
              m56 = v68;
             } else {
              u64 v70 = At<u64>((void*)t29, 0x0);
              u64 t30 = (u64)((u8*)v70) + v68;
              u64 v71 = At<u64>((void*)t30, 0x0);
              m56 = v71;
             }
             ((void (*)(u64, u64))m56)(t29, 0x0);
             if ((u64)((u64)l5 + 0x20) != t28) {
              l5 = (u64)((u64)l5 + 0x20);
              continue;
             } else {
              break;
             }
            }
            m239 = 0x0;
            break;
           } else {
            m239 = 0x0;
            break;
           }
          } else {
           u64 v72 = (u64)(s32)self->mUnkB98;
           if ((u32)v72 == 0) {
            m239 = m53;
            break;
           } else {
            u64 v73 = self->mUnkBA0;
            u64 t31 = (u64)(v73 + (v72 << 5));
            u64 l6 = m51;
            u64 l7 = v73;
            for (;;) {
             u64 v74 = At<u64>((void*)l7, 0x0);
             u64 v75 = At<u64>((void*)l7, 0x8);
             u64 v76 = At<u64>((void*)l7, 0x10);
             u64 t32 = (u64)(v74 + (u64)((s64)v76 >> 1));
             u64 m64;
             if ((((u32)v76 >> 0) & 1) == 0) {
              m64 = v75;
             } else {
              u64 v77 = At<u64>((void*)t32, 0x0);
              u64 t33 = (u64)((u8*)v77) + v75;
              u64 v78 = At<u64>((void*)t33, 0x0);
              m64 = v78;
             }
             u64 r18 = ((u64 (*)(u64, u64))m64)(t32, (u64)m53);
             if ((u64)((u64)l7 + 0x20) != t31) {
              u64 nl6 = r18;
              u64 nl7 = (u64)((u64)l7 + 0x20);
              l6 = nl6;
              l7 = nl7;
              continue;
             } else {
              break;
             }
            }
            m239 = m53;
            break;
           }
          }
         }
        }
        tail9:;
        {
         u64 v79 = At<u64>(frame, 0x18);
         m263 = a1;
         m262 = a2;
         m261 = v79;
         goto tail1;
        }
       }
      } else {
       u32 v80 = At<u32>(frame, 0xC0);
       if ((u32)(v80 + 0x1u) != 0) {
        m85 = v80;
        m86 = 0x0;
        m87 = a1;
        goto tail4;
       } else {
        goto tail14;
       }
       tail14:;
       {
        u64 v81 = At<u64>(frame, 0x18);
        m263 = a1;
        m262 = a2;
        m261 = v81;
        goto tail1;
       }
      }
      tail4:;
      {
       u64 v82 = self->mUnk08;
       Floats3f r19 = Fn_71002C1614(v82, (u64)m85);
       f32 v83 = At<f32>(a2, 0x0);
       f32 v84 = At<f32>(a2, 0x4);
       f32 t34 = r19.f1 - v84;
       f32 t35 = r19.f0 - v83;
       f32 v85 = At<f32>(a2, 0x8);
       f32 t36 = t34 * t34;
       f32 v86 = At<f32>(G_71013BE600, 0);
       f32 t37 = r19.f2 - v85;
       f32 t38 = __builtin_elementwise_fma(t35, t35, t36);
       f32 t39 = __builtin_elementwise_fma(t37, t37, t38);
       u32 m113;
       if (!(t39 > v86)) {
        m113 = 0x1;
       } else {
        f32 v87 = self->mUnkBDC;
        u32 v88 = self->mUnkBE0;
        u32 v89 = self->mUnkBE4;
        u32 v90 = (u32)self->mUnkD13;
        u32 v91 = self->mUnkC08;
        u64 r20 = Fn_71002B9910(v4, a2, (u64)v88, (u64)v89, (u64)v90, (u8*)self + 0xBF0, (u8*)self + 0xBF4, (u64)v91, 0x1, 0x0, 0x0, v87);
        u32 m101;
        if (r20 != 0) {
         Floats3f r21 = Fn_7100506ED8(v4, (u8*)r20 + 0x60);
         f32 v92 = At<f32>((void*)r20, 0x4C);
         f32 v93 = At<f32>((void*)r20, 0x50);
         f32 t40 = r21.f1 * v93;
         f32 v94 = At<f32>((void*)r20, 0x54);
         f32 t41 = __builtin_elementwise_fma(r21.f0, v92, t40);
         f32 t42 = __builtin_elementwise_fma(r21.f2, v94, t41);
         f32 v95 = At<f32>(a2, 0x0);
         f32 v96 = At<f32>(a2, 0x4);
         f32 t43 = v93 * v96;
         f32 v97 = At<f32>(a2, 0x8);
         f32 t44 = __builtin_elementwise_fma(v92, v95, t43);
         f32 t45 = __builtin_elementwise_fma(v94, v97, t44);
         f32 t46 = t45 - t42;
         f32 v98 = self->mUnkBA8;
         u32 t47 = (u32)((!(t46 < v98)) ? 1 : 0);
         m101 = t47;
        } else {
         m101 = 0x1;
        }
        m113 = m101;
       }
       u64 m208;
       if (((m86 >> 0) & 1) != 0) {
        u64 v99 = (u64)(s32)At<u32>(frame, 0xC4);
        u64 v100 = At<u64>((void*)t1, 0x6C);
        if (m113 == 0) {
         u64 t48 = (u64)(v100 + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x38u);
         f32 v101 = At<f32>(a2, 0x0);
         f32 v102 = At<f32>(a2, 0x4);
         f32 v103 = At<f32>(a2, 0x8);
         At<u32>(frame, 0x20) = 0xFFFFFFFF;
         bool r22 = Fn_Init51AA10(self, t48, (frame + 0x20), 0x0, v101, v102, v103);
         if (!r22) {
          goto tail18;
         } else {
          u64 v104 = (u64)(s32)At<u32>(frame, 0x20);
          self->mUnkD15 = 0x1;
          u64 v105 = self->mUnk08;
          u64 v106 = At<u64>((void*)t1, 0x6C);
          u64 t49 = (u64)(v106 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x38u);
          Floats3f r23 = Fn_FrameRef83DE30_ToWorld(v105, t49);
          At<f32>(frame, 0x54) = r23.f0;
          At<f32>(frame, 0x58) = r23.f1;
          At<f32>(frame, 0x5C) = r23.f2;
          At<u8>(frame, 0x30) = 0x0;
          u64 r24 = Fn_710051A494(self, m87, (frame + 0x54), (frame + 0x24));
          u32 m124;
          u64 m122;
          if ((u32)r24 != 0x3u) {
           u64 v107 = self->mUnk00;
           u32 v108 = self->mUnk10;
           u64 v109 = At<u64>((void*)v107, 0x8);
           u64 v110 = At<u64>((void*)v109, 0x0);
           u64 t50 = (u64)((u8*)v110) + 0x23624ull;
           u32 v111 = At<u32>((void*)t50, 0x0);
           u64 m117;
           if (v111 == v108) {
            m117 = v110;
           } else {
            u64 v112 = (u64)(s32)At<u32>((void*)v107, 0x0);
            u64 t51 = (u64)(v112 << 3);
            u64 t52 = (u64)(t51 - 0x8ull);
            u64 m115;
            u64 l8 = v110;
            u64 l9 = t52;
            u64 l10 = (u64)((u64)v109 + 0x8);
            for (;;) {
             u64 v113 = At<u64>((void*)l10, 0x0);
             u64 t53 = (u64)((u8*)v113) + 0x23624ull;
             u32 v114 = At<u32>((void*)t53, 0x0);
             if (v114 != v108) {
              u64 nl8 = v113;
              u64 nl9 = (u64)((u64)l9 - 0x8);
              u64 nl10 = (u64)((u64)l10 + 0x8);
              l8 = nl8;
              l9 = nl9;
              l10 = nl10;
              continue;
             } else {
              m115 = v113;
              break;
             }
            }
            m117 = m115;
           }
           u64 t54 = (u64)(v106 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x38u);
           u32 v115 = At<u32>((void*)t54, 0x30);
           u64 r25 = Fn_IdRegistry_Find(m117, (u64)v115);
           if (r25 == 0) {
            goto tail18;
           } else {
            f32 v116 = At<f32>(frame, 0x54);
            f32 v117 = At<f32>(frame, 0x58);
            f32 v118 = At<f32>(frame, 0x5C);
            f32 v119 = At<f32>((void*)r25, 0x60);
            f32 v120 = At<f32>((void*)r25, 0x64);
            f32 t55 = v117 - v120;
            f32 v121 = At<f32>((void*)r25, 0x68);
            f32 t56 = v116 - v119;
            At<f32>(frame, 0x24) = t56;
            At<f32>(frame, 0x28) = t55;
            f32 t57 = v118 - v121;
            At<f32>(frame, 0x2C) = t57;
            Floats3f r26 = Fn_SafeNormalized((frame + 0x24));
            At<f32>(frame, 0x24) = r26.f0;
            At<f32>(frame, 0x28) = r26.f1;
            At<u8>(frame, 0x30) = 0x1;
            At<f32>(frame, 0x2C) = r26.f2;
            u64 r27 = Fn_710051B318(self, (frame + 0x54), a2, (u64)(u64)(frame + 0x24));
            m124 = (u32)r27;
            m122 = r27;
            goto tail20;
           }
          } else {
           m208 = r24;
           goto tail17;
          }
          tail20:;
          {
           u64 v122 = At<u64>(frame, 0x18);
           self->mUnkB90 = m124;
           if (m124 == 0) {
            u64 v123 = self->mUnkCB8;
            u64 v124 = self->mUnkCC8;
            u64 t58 = (u64)(v123 + (u64)((s64)v124 >> 1));
            u64 v125 = self->mUnkCC0;
            u64 m125;
            if ((((u32)v124 >> 0) & 1) == 0) {
             m125 = v125;
            } else {
             u64 v126 = At<u64>((void*)t58, 0x0);
             u64 t59 = (u64)((u8*)v126) + v125;
             u64 v127 = At<u64>((void*)t59, 0x0);
             m125 = v127;
            }
            Floats2f r28 = ((Floats2f (*)(u64, u64))m125)(t58, v122);
            Fn_7100510084(self, r28.f0, r28.f1);
            Fn_710050FF28(self);
            u64 v128 = (u64)(s32)self->mUnkB98;
            if ((u32)v128 != 0) {
             u64 v129 = self->mUnkBA0;
             u64 t60 = (u64)(v129 + (v128 << 5));
             u64 l11 = v129;
             for (;;) {
              u64 v130 = At<u64>((void*)l11, 0x0);
              u64 v131 = At<u64>((void*)l11, 0x8);
              u64 v132 = At<u64>((void*)l11, 0x10);
              u64 t61 = (u64)(v130 + (u64)((s64)v132 >> 1));
              u64 m127;
              if ((((u32)v132 >> 0) & 1) == 0) {
               m127 = v131;
              } else {
               u64 v133 = At<u64>((void*)t61, 0x0);
               u64 t62 = (u64)((u8*)v133) + v131;
               u64 v134 = At<u64>((void*)t62, 0x0);
               m127 = v134;
              }
              ((void (*)(u64, u64))m127)(t61, 0x0);
              if ((u64)((u64)l11 + 0x20) != t60) {
               l11 = (u64)((u64)l11 + 0x20);
               continue;
              } else {
               break;
              }
             }
             m239 = 0x0;
             break;
            } else {
             m239 = 0x0;
             break;
            }
           } else {
            u64 v135 = (u64)(s32)self->mUnkB98;
            if ((u32)v135 == 0) {
             m239 = m124;
             break;
            } else {
             u64 v136 = self->mUnkBA0;
             u64 t63 = (u64)(v136 + (v135 << 5));
             u64 l12 = m122;
             u64 l13 = v136;
             for (;;) {
              u64 v137 = At<u64>((void*)l13, 0x0);
              u64 v138 = At<u64>((void*)l13, 0x8);
              u64 v139 = At<u64>((void*)l13, 0x10);
              u64 t64 = (u64)(v137 + (u64)((s64)v139 >> 1));
              u64 m135;
              if ((((u32)v139 >> 0) & 1) == 0) {
               m135 = v138;
              } else {
               u64 v140 = At<u64>((void*)t64, 0x0);
               u64 t65 = (u64)((u8*)v140) + v138;
               u64 v141 = At<u64>((void*)t65, 0x0);
               m135 = v141;
              }
              u64 r32 = ((u64 (*)(u64, u64))m135)(t64, (u64)m124);
              if ((u64)((u64)l13 + 0x20) != t63) {
               u64 nl12 = r32;
               u64 nl13 = (u64)((u64)l13 + 0x20);
               l12 = nl12;
               l13 = nl13;
               continue;
              } else {
               break;
              }
             }
             m239 = m124;
             break;
            }
           }
          }
         }
        } else {
         self->mUnk18 = 0x0;
         self->mUnkB20 = 0x0;
         self->mUnkB28 = 0x0;
         self->mUnkB70 = 0x0;
         At<u64>(self, 0xB88) = 0x0;
         self->mUnkD0C = 0x0;
         self->mUnkD10 = 0x0;
         self->mUnkB94 = 0xFFFFFFFF;
         u64 v142 = (u64)(s32)At<u32>(frame, 0xC0);
         u64 v143 = At<u64>((void*)t1, 0x6C);
         u64 t66 = (u64)(v143 + (u64)(s64)(s32)(u32)v142 * (u64)(s64)(s32)0x38u);
         u32 v144 = At<u32>((void*)t66, 0x34);
         if (v144 == 0x3u) {
          u64 t67 = (u64)(v100 + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x38u);
          u32 v145 = At<u32>((void*)t67, 0x34);
          if (v145 == 0x3u) {
           goto tail18;
          } else {
           goto tail23;
          }
         } else {
          goto tail23;
         }
         tail23:;
         {
          u64 v146 = self->mUnk08;
          u64 r33 = Fn_710094F658(v146, m87, a2);
          self->mUnkD15 = 0x1;
          if ((u32)r33 != 0) {
           m519 = 0x4;
           m507 = 0.0f;
           m515 = r33;
           goto tail0;
          } else {
           u64 v147 = self->mUnk08;
           Fn_710051564C(v147);
           u64 v148 = At<u64>(frame, 0x18);
           self->mUnkB90 = 0x0;
           u64 v149 = self->mUnkCB8;
           u64 v150 = self->mUnkCC8;
           u64 t68 = (u64)(v149 + (u64)((s64)v150 >> 1));
           u64 v151 = self->mUnkCC0;
           u64 m145;
           if ((((u32)v150 >> 0) & 1) == 0) {
            m145 = v151;
           } else {
            u64 v152 = At<u64>((void*)t68, 0x0);
            u64 t69 = (u64)((u8*)v152) + v151;
            u64 v153 = At<u64>((void*)t69, 0x0);
            m145 = v153;
           }
           Floats2f r35 = ((Floats2f (*)(u64, u64))m145)(t68, v148);
           Fn_7100510084(self, r35.f0, r35.f1);
           Fn_710050FF28(self);
           u64 v154 = (u64)(s32)self->mUnkB98;
           if ((u32)v154 != 0) {
            u64 v155 = self->mUnkBA0;
            u64 t70 = (u64)(v155 + (v154 << 5));
            u64 l14 = v155;
            for (;;) {
             u64 v156 = At<u64>((void*)l14, 0x0);
             u64 v157 = At<u64>((void*)l14, 0x8);
             u64 v158 = At<u64>((void*)l14, 0x10);
             u64 t71 = (u64)(v156 + (u64)((s64)v158 >> 1));
             u64 m147;
             if ((((u32)v158 >> 0) & 1) == 0) {
              m147 = v157;
             } else {
              u64 v159 = At<u64>((void*)t71, 0x0);
              u64 t72 = (u64)((u8*)v159) + v157;
              u64 v160 = At<u64>((void*)t72, 0x0);
              m147 = v160;
             }
             ((void (*)(u64, u64))m147)(t71, 0x0);
             if ((u64)((u64)l14 + 0x20) != t70) {
              l14 = (u64)((u64)l14 + 0x20);
              continue;
             } else {
              break;
             }
            }
            m239 = 0x0;
            break;
           } else {
            m239 = 0x0;
            break;
           }
          }
         }
        }
        tail18:;
        {
         u64 v161 = At<u64>(frame, 0x18);
         m263 = m87;
         m262 = a2;
         m261 = v161;
         goto tail1;
        }
       } else {
        if (m113 == 0) {
         goto tail27;
        } else {
         u64 v162 = (u64)(s32)At<u32>(frame, 0xC0);
         u64 v163 = At<u64>((void*)t1, 0x6C);
         f32 v164 = At<f32>((void*)m87, 0x0);
         f32 v165 = At<f32>((void*)m87, 0x4);
         At<u32>(frame, 0x20) = 0xFFFFFFFF;
         f32 v166 = At<f32>((void*)m87, 0x8);
         u64 t73 = (u64)(v163 + (u64)(s64)(s32)(u32)v162 * (u64)(s64)(s32)0x38u);
         bool r39 = Fn_Init51AA10(self, t73, (frame + 0x20), 0x1, v164, v165, v166);
         u64 m186;
         if (!r39) {
          goto tail27;
         } else {
          self->mUnkD15 = 0x0;
          u64 v167 = (u64)(s32)At<u32>(frame, 0x20);
          u64 v168 = At<u64>((void*)t1, 0x6C);
          u64 t74 = (u64)(v168 + (u64)(s64)(s32)(u32)v167 * (u64)(s64)(s32)0x38u);
          u64 v169 = self->mUnk08;
          Floats3f r40 = Fn_FrameRef83DE30_ToWorld(v169, t74);
          At<f32>(frame, 0x54) = r40.f0;
          At<f32>(frame, 0x58) = r40.f1;
          At<f32>(frame, 0x5C) = r40.f2;
          u64 r41 = Fn_710051B318(self, m87, (frame + 0x54), a4);
          if ((u32)r41 != 0) {
           m208 = r41;
           goto tail17;
          }
          At<u8>(frame, 0x30) = 0x0;
          u64 r42 = Fn_710051A494(self, (frame + 0x54), a2, (frame + 0x24));
          if ((u32)r42 != 0) {
           m208 = r42;
           goto tail17;
          }
          u64 v170 = self->mUnk08;
          u64 r43 = Fn_710051564C(v170);
          u64 v171 = At<u64>(frame, 0x18);
          self->mUnkB90 = 0x0;
          if (0x0u == 0) {
           u64 v172 = self->mUnkCB8;
           u64 v173 = self->mUnkCC8;
           u64 t75 = (u64)(v172 + (u64)((s64)v173 >> 1));
           u64 v174 = self->mUnkCC0;
           u64 m172;
           if ((((u32)v173 >> 0) & 1) == 0) {
            m172 = v174;
           } else {
            u64 v175 = At<u64>((void*)t75, 0x0);
            u64 t76 = (u64)((u8*)v175) + v174;
            u64 v176 = At<u64>((void*)t76, 0x0);
            m172 = v176;
           }
           Floats2f r44 = ((Floats2f (*)(u64, u64))m172)(t75, v171);
           Fn_7100510084(self, r44.f0, r44.f1);
           Fn_710050FF28(self);
           u64 v177 = (u64)(s32)self->mUnkB98;
           if ((u32)v177 != 0) {
            u64 v178 = self->mUnkBA0;
            u64 t77 = (u64)(v178 + (v177 << 5));
            u64 l15 = v178;
            for (;;) {
             u64 v179 = At<u64>((void*)l15, 0x0);
             u64 v180 = At<u64>((void*)l15, 0x8);
             u64 v181 = At<u64>((void*)l15, 0x10);
             u64 t78 = (u64)(v179 + (u64)((s64)v181 >> 1));
             u64 m174;
             if ((((u32)v181 >> 0) & 1) == 0) {
              m174 = v180;
             } else {
              u64 v182 = At<u64>((void*)t78, 0x0);
              u64 t79 = (u64)((u8*)v182) + v180;
              u64 v183 = At<u64>((void*)t79, 0x0);
              m174 = v183;
             }
             ((void (*)(u64, u64))m174)(t78, 0x0);
             if ((u64)((u64)l15 + 0x20) != t77) {
              l15 = (u64)((u64)l15 + 0x20);
              continue;
             } else {
              break;
             }
            }
            m239 = 0x0;
            break;
           } else {
            m239 = 0x0;
            break;
           }
          } else {
           m186 = r43;
           goto tail28;
          }
         }
         tail28:;
         {
          u64 v184 = (u64)(s32)self->mUnkB98;
          if ((u32)v184 == 0) {
           m239 = 0x0;
           break;
          } else {
           u64 v185 = self->mUnkBA0;
           u64 t80 = (u64)(v185 + (v184 << 5));
           u64 l16 = m186;
           u64 l17 = v185;
           for (;;) {
            u64 v186 = At<u64>((void*)l17, 0x0);
            u64 v187 = At<u64>((void*)l17, 0x8);
            u64 v188 = At<u64>((void*)l17, 0x10);
            u64 t81 = (u64)(v186 + (u64)((s64)v188 >> 1));
            u64 m189;
            if ((((u32)v188 >> 0) & 1) == 0) {
             m189 = v187;
            } else {
             u64 v189 = At<u64>((void*)t81, 0x0);
             u64 t82 = (u64)((u8*)v189) + v187;
             u64 v190 = At<u64>((void*)t82, 0x0);
             m189 = v190;
            }
            u64 r48 = ((u64 (*)(u64, u64))m189)(t81, 0x0);
            if ((u64)((u64)l17 + 0x20) != t80) {
             u64 nl16 = r48;
             u64 nl17 = (u64)((u64)l17 + 0x20);
             l16 = nl16;
             l17 = nl17;
             continue;
            } else {
             break;
            }
           }
           m239 = 0x0;
           break;
          }
         }
        }
        tail27:;
        {
         u64 v191 = At<u64>(frame, 0x18);
         m263 = m87;
         m262 = a2;
         m261 = v191;
         goto tail1;
        }
       }
       tail17:;
       {
        u64 v192 = At<u64>(frame, 0x18);
        self->mUnkB90 = 0x4;
        if (0x4u == 0) {
         u64 v193 = self->mUnkCB8;
         u64 v194 = self->mUnkCC8;
         u64 t83 = (u64)(v193 + (u64)((s64)v194 >> 1));
         u64 v195 = self->mUnkCC0;
         u64 m213;
         if ((((u32)v194 >> 0) & 1) == 0) {
          m213 = v195;
         } else {
          u64 v196 = At<u64>((void*)t83, 0x0);
          u64 t84 = (u64)((u8*)v196) + v195;
          u64 v197 = At<u64>((void*)t84, 0x0);
          m213 = v197;
         }
         Floats2f r49 = ((Floats2f (*)(u64, u64))m213)(t83, v192);
         Fn_7100510084(self, r49.f0, r49.f1);
         Fn_710050FF28(self);
         u64 v198 = (u64)(s32)self->mUnkB98;
         if ((u32)v198 != 0) {
          u64 v199 = self->mUnkBA0;
          u64 t85 = (u64)(v199 + (v198 << 5));
          u64 l18 = v199;
          for (;;) {
           u64 v200 = At<u64>((void*)l18, 0x0);
           u64 v201 = At<u64>((void*)l18, 0x8);
           u64 v202 = At<u64>((void*)l18, 0x10);
           u64 t86 = (u64)(v200 + (u64)((s64)v202 >> 1));
           u64 m215;
           if ((((u32)v202 >> 0) & 1) == 0) {
            m215 = v201;
           } else {
            u64 v203 = At<u64>((void*)t86, 0x0);
            u64 t87 = (u64)((u8*)v203) + v201;
            u64 v204 = At<u64>((void*)t87, 0x0);
            m215 = v204;
           }
           ((void (*)(u64, u64))m215)(t86, 0x0);
           if ((u64)((u64)l18 + 0x20) != t85) {
            l18 = (u64)((u64)l18 + 0x20);
            continue;
           } else {
            break;
           }
          }
          m239 = 0x0;
          break;
         } else {
          m239 = 0x0;
          break;
         }
        } else {
         u64 v205 = (u64)(s32)self->mUnkB98;
         if ((u32)v205 == 0) {
          m239 = 0x4;
          break;
         } else {
          u64 v206 = self->mUnkBA0;
          u64 t88 = (u64)(v206 + (v205 << 5));
          u64 l19 = m208;
          u64 l20 = v206;
          for (;;) {
           u64 v207 = At<u64>((void*)l20, 0x0);
           u64 v208 = At<u64>((void*)l20, 0x8);
           u64 v209 = At<u64>((void*)l20, 0x10);
           u64 t89 = (u64)(v207 + (u64)((s64)v209 >> 1));
           u64 m223;
           if ((((u32)v209 >> 0) & 1) == 0) {
            m223 = v208;
           } else {
            u64 v210 = At<u64>((void*)t89, 0x0);
            u64 t90 = (u64)((u8*)v210) + v208;
            u64 v211 = At<u64>((void*)t90, 0x0);
            m223 = v211;
           }
           u64 r53 = ((u64 (*)(u64, u64))m223)(t89, 0x4);
           if ((u64)((u64)l20 + 0x20) != t88) {
            u64 nl19 = r53;
            u64 nl20 = (u64)((u64)l20 + 0x20);
            l19 = nl19;
            l20 = nl20;
            continue;
           } else {
            break;
           }
          }
          m239 = 0x4;
          break;
         }
        }
       }
      }
     }
    } else {
     u64 t91 = (u64)(l0 - 0x8ull);
     if (l0 != 0x8ull) {
      u64 nl0 = t91;
      u64 nl1 = (u64)((u64)l1 + 0x8);
      l0 = nl0;
      l1 = nl1;
      continue;
     } else {
      m263 = a1;
      m262 = a2;
      m261 = a5;
      goto tail1;
     }
    }
   }
   m306 = m239;
   goto tail32;
  }
  tail1:;
  {
   u64 v212 = self->mUnk08;
   self->mUnkD15 = 0x0;
   if (!(v212 == 0)) {
    At<u32>((void*)v212, 0x10) = 0x0;
    At<u32>((void*)v212, 0x518) = 0x0;
    At<u32>((void*)v212, 0x520) = 0x0;
    At<u32>((void*)v212, 0x568) = 0x0;
    At<u64>((void*)v212, 0x580) = 0x7F7FFFFF00000000;
   }
   u32 v213 = (u32)self->mUnkD11;
   u64 m277;
   if (v213 != 0) {
    u64 r54 = Fn_7100515734(self, m263, m262, a4);
    m277 = r54;
   } else {
    u64 r55 = Fn_71005113B0(self, m263, m262, a4);
    m277 = r55;
   }
   if (!((u32)m277 == 0)) {
    At<u32>(self, 0xB8C) = 0x0;
    m519 = (u32)m277;
    m507 = 0.0f;
    m515 = m277;
    goto tail0;
   }
   Floats2f r56 = Fn_710050FF28(self);
   Fn_7100510084(self, r56.f0, r56.f1);
   self->mUnkB90 = 0x0;
   u64 v214 = self->mUnkCB8;
   u64 v215 = self->mUnkCC8;
   u64 t92 = (u64)(v214 + (u64)((s64)v215 >> 1));
   u64 v216 = self->mUnkCC0;
   u64 m279;
   if ((((u32)v215 >> 0) & 1) == 0) {
    m279 = v216;
   } else {
    u64 v217 = At<u64>((void*)t92, 0x0);
    u64 t93 = (u64)((u8*)v217) + v216;
    u64 v218 = At<u64>((void*)t93, 0x0);
    m279 = v218;
   }
   Floats2f r58 = ((Floats2f (*)(u64, u64))m279)(t92, m261);
   Fn_7100510084(self, r58.f0, r58.f1);
   Fn_710050FF28(self);
   u64 v219 = (u64)(s32)self->mUnkB98;
   if ((u32)v219 != 0) {
    u64 v220 = self->mUnkBA0;
    u64 t94 = (u64)(v220 + (v219 << 5));
    u64 l21 = v220;
    for (;;) {
     u64 v221 = At<u64>((void*)l21, 0x0);
     u64 v222 = At<u64>((void*)l21, 0x8);
     u64 v223 = At<u64>((void*)l21, 0x10);
     u64 t95 = (u64)(v221 + (u64)((s64)v223 >> 1));
     u64 m281;
     if ((((u32)v223 >> 0) & 1) == 0) {
      m281 = v222;
     } else {
      u64 v224 = At<u64>((void*)t95, 0x0);
      u64 t96 = (u64)((u8*)v224) + v222;
      u64 v225 = At<u64>((void*)t96, 0x0);
      m281 = v225;
     }
     ((void (*)(u64, u64))m281)(t95, 0x0);
     if ((u64)((u64)l21 + 0x20) != t94) {
      l21 = (u64)((u64)l21 + 0x20);
      continue;
     } else {
      break;
     }
    }
   }
   m306 = 0x0;
  }
  tail32:;
  m499 = m306;
 } else {
  u64 v226 = self->mUnk08;
  u32 m370;
  u32 m364;
  f32 m353;
  u64 m361;
  if (v226 == 0) {
   m370 = 0x0;
   m364 = 0x4;
   m353 = f0;
   m361 = (u64)(u64)self;
   goto tail33;
  }
  {
   if (!((((u32)a6 >> 0) & 1) != 0)) {
    m370 = 0x0;
    m364 = 0x4;
    m353 = f0;
    m361 = (u64)(u64)self;
    goto tail33;
   }
   u64 r62 = Fn_710051A494(self, a1, a2, a3);
   u64 m342;
   if (!((u32)r62 <= 0x1u)) {
    m342 = r62;
    goto tail35;
   }
   {
    u64 v227 = self->mUnk08;
    self->mUnk18 = 0x0;
    self->mUnkB94 = 0xFFFFFFFF;
    self->mUnkB20 = 0x0;
    self->mUnkB28 = 0x0;
    self->mUnkB70 = 0x0;
    At<u64>(self, 0xB88) = 0x0;
    self->mUnkD0C = 0x0;
    self->mUnkD10 = 0x0;
    self->mUnkD15 = 0x1;
    u32 v228 = At<u32>((void*)v227, 0x10);
    if (v228 == 0x20u) {
     m342 = v227;
     goto tail35;
    }
    u64 r63 = Fn_710051AE8C(v227, 0x0);
    if ((((u32)r63 >> 0) & 1) == 0) {
     goto tail37;
    } else {
     u64 v229 = self->mUnk08;
     u32 v230 = At<u32>((void*)v229, 0x10);
     u32 t97 = (u32)(v230 - 0x1u);
     u64 r64 = Fn_710051AE8C(v229, (u64)t97);
     u32 t98 = (u32)((u32)r64 ^ 0x1u);
     m370 = t98;
     m364 = (u32)r62;
     m353 = 0.0f;
     m361 = r64;
     goto tail33;
    }
    tail37:;
    {
     if (!((u32)r62 == 0)) {
      m519 = 0xFFFFFFFF;
      m507 = 0.0f;
      m515 = r63;
      goto tail0;
     }
     self->mUnkB90 = 0x0;
     u64 v231 = self->mUnkCB8;
     u64 v232 = self->mUnkCC8;
     u64 t99 = (u64)(v231 + (u64)((s64)v232 >> 1));
     u64 v233 = self->mUnkCC0;
     u64 m314;
     if ((((u32)v232 >> 0) & 1) == 0) {
      m314 = v233;
     } else {
      u64 v234 = At<u64>((void*)t99, 0x0);
      u64 t100 = (u64)((u8*)v234) + v233;
      u64 v235 = At<u64>((void*)t100, 0x0);
      m314 = v235;
     }
     Floats2f r65 = ((Floats2f (*)(u64, u64))m314)(t99, a5);
     Fn_7100510084(self, r65.f0, r65.f1);
     Fn_710050FF28(self);
     u64 v236 = (u64)(s32)self->mUnkB98;
     if ((u32)v236 != 0) {
      u64 v237 = self->mUnkBA0;
      u64 t101 = (u64)(v237 + (v236 << 5));
      u64 l22 = v237;
      for (;;) {
       u64 v238 = At<u64>((void*)l22, 0x0);
       u64 v239 = At<u64>((void*)l22, 0x8);
       u64 v240 = At<u64>((void*)l22, 0x10);
       u64 t102 = (u64)(v238 + (u64)((s64)v240 >> 1));
       u64 m316;
       if ((((u32)v240 >> 0) & 1) == 0) {
        m316 = v239;
       } else {
        u64 v241 = At<u64>((void*)t102, 0x0);
        u64 t103 = (u64)((u8*)v241) + v239;
        u64 v242 = At<u64>((void*)t103, 0x0);
        m316 = v242;
       }
       ((void (*)(u64, u64))m316)(t102, 0x0);
       if ((u64)((u64)l22 + 0x20) != t101) {
        l22 = (u64)((u64)l22 + 0x20);
        continue;
       } else {
        break;
       }
      }
     }
    }
    goto tail39;
   }
   tail35:;
   {
    m370 = 0x0;
    m364 = (u32)r62;
    m353 = 0.0f;
    m361 = m342;
    goto tail33;
   }
   tail39:;
   goto tail40;
  }
  tail33:;
  {
   if (((m370 >> 0) & 1) != 0) {
    goto tail41;
   }
   {
    u32 v243 = self->mUnkBE0;
    u32 t104 = (u32)(v243 & 0xFFFFFF7Fu);
    u32 m422;
    u64 m420;
    if (t104 == 0) {
     goto tail41;
    }
    {
     u32 v244 = (u32)self->mUnkD11;
     u64 m372;
     if (v244 != 0) {
      u64 r69 = Fn_7100515734(self, a1, a2, a4);
      m372 = r69;
     } else {
      u64 r70 = Fn_71005113B0(self, a1, a2, a4);
      m372 = r70;
     }
     if ((u32)m372 == 0) {
      Floats2f r71 = Fn_710050FF28(self);
      Fn_7100510084(self, r71.f0, r71.f1);
      self->mUnkD15 = 0x0;
      if (m364 == 0) {
       u64 v245 = self->mUnk08;
       f32 v246 = At<f32>((void*)v245, 0x584);
       u32 m377;
       if (v246 == 0.0f) {
        goto tail44;
       }
       {
        f32 v247 = At<f32>(self, 0xB88);
        if (!(!(v247 < v246))) {
         goto tail44;
        }
        self->mUnk18 = 0x0;
        self->mUnkB20 = 0x0;
        self->mUnkB28 = 0x0;
        self->mUnkB70 = 0x0;
        At<u64>(self, 0xB88) = 0x0;
        self->mUnkD0C = 0x0;
        self->mUnkD10 = 0x0;
        self->mUnkB94 = 0xFFFFFFFF;
        m377 = 0x1;
        goto tail45;
       }
       tail44:;
       {
        At<u32>((void*)v245, 0x10) = 0x0;
        At<u32>((void*)v245, 0x518) = 0x0;
        At<u32>((void*)v245, 0x520) = 0x0;
        At<u32>((void*)v245, 0x568) = 0x0;
        At<u64>((void*)v245, 0x580) = 0x7F7FFFFF00000000;
        m377 = 0x0;
       }
       tail45:;
       self->mUnkD15 = (u8)m377;
      }
      goto tail43;
     } else {
      At<u32>(self, 0xB8C) = 0x0;
      m422 = (u32)m372;
      m420 = m372;
      goto tail42;
     }
     tail43:;
     {
      self->mUnkB90 = 0x0;
      u64 v248 = self->mUnkCB8;
      u64 v249 = self->mUnkCC8;
      u64 t105 = (u64)(v248 + (u64)((s64)v249 >> 1));
      u64 v250 = self->mUnkCC0;
      u64 m392;
      if ((((u32)v249 >> 0) & 1) == 0) {
       m392 = v250;
      } else {
       u64 v251 = At<u64>((void*)t105, 0x0);
       u64 t106 = (u64)((u8*)v251) + v250;
       u64 v252 = At<u64>((void*)t106, 0x0);
       m392 = v252;
      }
      Floats2f r73 = ((Floats2f (*)(u64, u64, f32, f32))m392)(t105, a5, JUNK_S(0), JUNK_S(1));
      Fn_7100510084(self, r73.f0, r73.f1);
      Fn_710050FF28(self);
      u64 v253 = (u64)(s32)self->mUnkB98;
      if ((u32)v253 != 0) {
       u64 v254 = self->mUnkBA0;
       u64 t107 = (u64)(v254 + (v253 << 5));
       u64 l23 = v254;
       for (;;) {
        u64 v255 = At<u64>((void*)l23, 0x0);
        u64 v256 = At<u64>((void*)l23, 0x8);
        u64 v257 = At<u64>((void*)l23, 0x10);
        u64 t108 = (u64)(v255 + (u64)((s64)v257 >> 1));
        u64 m394;
        if ((((u32)v257 >> 0) & 1) == 0) {
         m394 = v256;
        } else {
         u64 v258 = At<u64>((void*)t108, 0x0);
         u64 t109 = (u64)((u8*)v258) + v256;
         u64 v259 = At<u64>((void*)t109, 0x0);
         m394 = v259;
        }
        ((void (*)(u64, u64))m394)(t108, 0x0);
        if ((u64)((u64)l23 + 0x20) != t107) {
         l23 = (u64)((u64)l23 + 0x20);
         continue;
        } else {
         break;
        }
       }
      }
     }
     goto tail47;
    }
    tail42:;
    {
     if (!(m364 == 0)) {
      m519 = m422;
      m507 = 0.0f;
      m515 = m420;
      goto tail0;
     }
     self->mUnkB90 = 0x0;
     u64 v260 = self->mUnkCB8;
     u64 v261 = self->mUnkCC8;
     u64 t110 = (u64)(v260 + (u64)((s64)v261 >> 1));
     u64 v262 = self->mUnkCC0;
     u64 m423;
     if ((((u32)v261 >> 0) & 1) == 0) {
      m423 = v262;
     } else {
      u64 v263 = At<u64>((void*)t110, 0x0);
      u64 t111 = (u64)((u8*)v263) + v262;
      u64 v264 = At<u64>((void*)t111, 0x0);
      m423 = v264;
     }
     Floats2f r77 = ((Floats2f (*)(u64, u64))m423)(t110, a5);
     Fn_7100510084(self, r77.f0, r77.f1);
     Fn_710050FF28(self);
     u64 v265 = (u64)(s32)self->mUnkB98;
     if ((u32)v265 != 0) {
      u64 v266 = self->mUnkBA0;
      u64 t112 = (u64)(v266 + (v265 << 5));
      u64 l24 = v266;
      for (;;) {
       u64 v267 = At<u64>((void*)l24, 0x0);
       u64 v268 = At<u64>((void*)l24, 0x8);
       u64 v269 = At<u64>((void*)l24, 0x10);
       u64 t113 = (u64)(v267 + (u64)((s64)v269 >> 1));
       u64 m425;
       if ((((u32)v269 >> 0) & 1) == 0) {
        m425 = v268;
       } else {
        u64 v270 = At<u64>((void*)t113, 0x0);
        u64 t114 = (u64)((u8*)v270) + v268;
        u64 v271 = At<u64>((void*)t114, 0x0);
        m425 = v271;
       }
       ((void (*)(u64, u64))m425)(t113, 0x0);
       if ((u64)((u64)l24 + 0x20) != t112) {
        l24 = (u64)((u64)l24 + 0x20);
        continue;
       } else {
        break;
       }
      }
     }
    }
    tail47:;
    goto tail48;
   }
   tail41:;
   {
    if (!(m364 == 0)) {
     m519 = 0xFFFFFFFF;
     m507 = m353;
     m515 = m361;
     goto tail0;
    }
    self->mUnkB90 = 0x0;
    u64 v272 = self->mUnkCB8;
    u64 v273 = self->mUnkCC8;
    u64 t115 = (u64)(v272 + (u64)((s64)v273 >> 1));
    u64 v274 = self->mUnkCC0;
    u64 m452;
    if ((((u32)v273 >> 0) & 1) == 0) {
     m452 = v274;
    } else {
     u64 v275 = At<u64>((void*)t115, 0x0);
     u64 t116 = (u64)((u8*)v275) + v274;
     u64 v276 = At<u64>((void*)t116, 0x0);
     m452 = v276;
    }
    Floats2f r81 = ((Floats2f (*)(u64, u64))m452)(t115, a5);
    Fn_7100510084(self, r81.f0, r81.f1);
    Fn_710050FF28(self);
    u64 v277 = (u64)(s32)self->mUnkB98;
    if ((u32)v277 != 0) {
     u64 v278 = self->mUnkBA0;
     u64 t117 = (u64)(v278 + (v277 << 5));
     u64 l25 = v278;
     for (;;) {
      u64 v279 = At<u64>((void*)l25, 0x0);
      u64 v280 = At<u64>((void*)l25, 0x8);
      u64 v281 = At<u64>((void*)l25, 0x10);
      u64 t118 = (u64)(v279 + (u64)((s64)v281 >> 1));
      u64 m454;
      if ((((u32)v281 >> 0) & 1) == 0) {
       m454 = v280;
      } else {
       u64 v282 = At<u64>((void*)t118, 0x0);
       u64 t119 = (u64)((u8*)v282) + v280;
       u64 v283 = At<u64>((void*)t119, 0x0);
       m454 = v283;
      }
      ((void (*)(u64, u64))m454)(t118, 0x0);
      if ((u64)((u64)l25 + 0x20) != t117) {
       l25 = (u64)((u64)l25 + 0x20);
       continue;
      } else {
       break;
      }
     }
    }
   }
   tail48:;
  }
  tail40:;
  m499 = 0x0;
 }
 m574 = m499;
 goto tail49;
 tail0:;
 {
  self->mUnkB90 = m519;
  u64 v284 = (u64)(s32)self->mUnkB98;
  if (!((u32)v284 == 0)) {
   u64 v285 = self->mUnkBA0;
   u64 t120 = (u64)(v285 + (v284 << 5));
   f32 l26 = m507;
   u64 l27 = m515;
   u64 l28 = v285;
   for (;;) {
    u64 v286 = At<u64>((void*)l28, 0x0);
    u64 v287 = At<u64>((void*)l28, 0x8);
    u64 v288 = At<u64>((void*)l28, 0x10);
    u64 t121 = (u64)(v286 + (u64)((s64)v288 >> 1));
    u64 m533;
    if ((((u32)v288 >> 0) & 1) == 0) {
     m533 = v287;
    } else {
     u64 v289 = At<u64>((void*)t121, 0x0);
     u64 t122 = (u64)((u8*)v289) + v287;
     u64 v290 = At<u64>((void*)t122, 0x0);
     m533 = v290;
    }
    f32 r85 = ((f32 (*)(u64, u64))m533)(t121, (u64)m519);
    u64 xj85_0 = JUNK_X(0);
    if ((u64)((u64)l28 + 0x20) != t120) {
     f32 nl26 = r85;
     u64 nl27 = xj85_0;
     u64 nl28 = (u64)((u64)l28 + 0x20);
     l26 = nl26;
     l27 = nl27;
     l28 = nl28;
     continue;
    } else {
     break;
    }
   }
  }
  m574 = m519;
 }
 tail49:;
 return m574;
}
