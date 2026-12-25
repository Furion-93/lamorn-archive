// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
 f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const u64 G_71013BFA88 __asm__("g_71013BFA88");
extern const u32 G_71013BFA90 __asm__("g_71013BFA90");
extern const u64 G_71013BFD50 __asm__("g_71013BFD50");
extern const u32 G_71013BFD58 __asm__("g_71013BFD58");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710056D4D0(void*, u64, f32, f32, f32) __asm__("Fn_710056D4D0");
Floats3f Fn_710056D558(void*, void*, f32, f32, f32) __asm__("Fn_710056D558");
u64 Fn_710056D5A0(void*, void*, f32, f32, f32) __asm__("Fn_710056D5A0");
u64 Fn_710056D63C(u64, void*) __asm__("Fn_710056D63C");
u64 Fn_71006F3AB4(u64, void*, u64) __asm__("Fn_71006F3AB4");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Get56D328(u64, void*) __asm__("_Z9Get56D328P9Obj56D328m");
u64 Fn_GetF22E4(u64, void*) __asm__("_Z8GetF22E4P8ObjF22E4m");
u64 Fn_Init3B3ED0(void*, u64, u64, void*, void*, void*, u64, void*) __asm__("_Z10Init3B3ED0P9Obj3B3ED0PhmmmmmS1_");

struct Obj56CD3C {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x18];
 u32 mUnk50;  // 0x50
 u8 mPad54[0x48];
 u32 mUnk9C;  // 0x9C
 u8 mUnkA0;  // 0xA0
 u8 mPadA1[0x3];
 u32 mUnkA4;  // 0xA4
 f32 mUnkA8;  // 0xA8
 u8 mPadAC[0x4];
 u8 mUnkB0;  // 0xB0
 u8 mPadB1[0x3];
 u8 mUnkB4;  // 0xB4
};

u64 Get56CD3C(Obj56CD3C* self, u8* a1, f32 f0);

// 0x710056CD3C
u64 Get56CD3C(Obj56CD3C* self, u8* a1, f32 f0) {
 alignas(8) u8 loc8[0xA8];
 u32 v0 = (u32)self->mUnkB4;
 u64 m588;
 if (v0 == 0) {
  m588 = (u64)(u64)self;
 } else {
  u32 v1 = self->mUnk50;
  u64 m586;
  if ((u32)(v1 + 0x1u) == 0) {
   m586 = (u64)(u64)self;
  } else {
   u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
   u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
   u64 v2 = At<u64>((void*)t2, 0x0);
   u64 m582;
   if (v2 == 0) {
    m582 = (u64)(u64)self;
   } else {
    u32 v3 = At<u32>((void*)v2, 0x18);
    u64 m578;
    if (v3 != v1) {
     m578 = (u64)(u64)self;
    } else {
     u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
     u32 t3 = (u32)(v4 & 0x6u);
     u64 m574;
     if (t3 != 0x2u) {
      m574 = (u64)(u64)self;
     } else {
      u64 v5 = At<u64>((void*)v2, 0x0);
      u64 v6 = At<u64>((void*)v5, 0x10);
      u64 r0 = ((u64 (*)(u64))v6)(v2);
      u64 m570;
      if ((u32)r0 != 0xADF91AFu) {
       m570 = r0;
      } else {
       u32 v7 = (u32)self->mUnkB4;
       u64 m565;
       if (v7 == 0) {
        m565 = r0;
       } else {
        f32 v8 = self->mUnkA8;
        f32 t4 = __builtin_fabsf(v8);
        f32 v9 = G_71013BEEAC;
        u64 m560;
        if (!(t4 < v9)) {
         goto tail0;
        }
        {
         u64 v10 = self->mUnk20;
         u64 v11 = At<u64>((void*)v10, 0xF0);
         u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
         u64 m2;
         u64 m7;
         if ((u32)v12 == 0) {
          m2 = v11;  // cold
          goto tail1;  // cold
         }
         {
          u64 t5 = (u64)(v12 << 2);
          u64 l0 = v11;
          u64 l1 = t5;
          for (;;) {
           u32 v13 = At<u32>((void*)l0, 0x0);
           if (v13 == 0xD77368BBu) {
            m2 = l0;  // cold
            goto tail1;  // cold
           } else {
            u64 t6 = (u64)(l1 - 0x4ull);
            if (l1 != 0x4ull) {
             u64 nl0 = (u64)((u64)l0 + 0x4);
             u64 nl1 = t6;
             l0 = nl0;
             l1 = nl1;
             continue;
            } else {
             break;
            }
           }
          }
          m7 = (u64)(u64)G_71013CE3C0;
          goto tail2;
         }
         tail1:;
         {
          u64 t7 = (u64)&((f32*)(v11))[v12];
          u64 m3;
          if ((u8*)m2 == (u8*)t7) {
           m3 = (u64)(u64)G_71013CE3C0;
          } else {
           u64 v14 = At<u64>((void*)v10, 0xB0);
           u64 t8 = (u64)(m2 - v11);
           u64 t9 = (u64)(v14 + t8);
           m3 = t9;
          }
          m7 = m3;
         }
         tail2:;
         u32 v15 = At<u32>((void*)m7, 0x0);
         u64 m380;
         if ((u32)(v15 + 0x1u) == 0) {
          goto tail3;
         }
         {
          u64 t10 = (u64)((u64)v15 & 0x1FFFFull);
          u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
          u64 v16 = At<u64>((void*)t12, 0x0);
          if (v16 == 0) {
           goto tail3;
          }
          u32 v17 = At<u32>((void*)v16, 0x18);
          u64 m196;
          if (v17 != v15) {
           goto tail3;
          }
          {
           u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
           u32 t13 = (u32)(v18 & 0x6u);
           if (t13 != 0x2u) {
            goto tail3;
           }
           u64 v19 = At<u64>((void*)v16, 0x0);
           u64 v20 = At<u64>((void*)v19, 0x10);
           u64 r1 = ((u64 (*)(u64, f32, f32))v20)(v16, t4, v9);
           if ((u32)r1 != 0xD77368BBu) {
            goto tail3;
           }
           u64 v21 = At<u64>((void*)v16, 0x0);
           u64 v22 = At<u64>((void*)v21, 0x10);
           u64 r2 = ((u64 (*)(u64))v22)(v16);
           if ((u32)r2 != 0xD77368BBu) {
            goto tail3;
           }
           u64 v23 = self->mUnk30;
           u32 v24 = (u32)At<u8>((void*)v16, 0x783);
           u32 v25 = (u32)At<u8>((void*)v23, 0x20);
           u32 m12;
           if (v25 != 0) {
            f32 v26 = At<f32>((void*)v16, 0x740);
            u32 t14 = (u32)((v26 > 0.0f) ? 1 : 0);
            m12 = t14;
           } else {
            m12 = 0x0;
           }
           u64 m15;
           if (v24 != 0) {
            goto tail9;
           } else {
            if (((m12 >> 0) & 1) == 0) {
             goto tail0;
            } else {
             goto tail9;
            }
           }
           tail9:;
           {
            f32 v27 = At<f32>(self, 0xAC);
            f32 t15 = v27 + f0;
            At<f32>(self, 0xAC) = t15;
            f32 v28 = At<f32>((void*)v23, 0x1C);
            if (!(t15 >= v28)) {
             goto tail3;
            }
            u64 r3 = Fn_710056D63C(v2, a1);
            if ((((u32)r3 >> 0) & 1) == 0) {
             u32 v29 = (u32)self->mUnkB0;
             if (!(v29 == 0)) {
              self->mUnkB0 = 0x0;
              Fn_CEntityComponent_SendState(self, 0x2A99B6D5, a1);
             }
             goto tail5;
            }
            self->mUnkB0 = 0x1;
            m15 = r3;
           }
           m196 = m15;
           goto tail13;
          }
          tail5:;
          {
           u64 v30 = self->mUnk20;
           At<u8>(loc8, 0x64) = 0x0;
           u64 v31 = At<u64>((void*)v2, 0x20);
           At<u64>(loc8, 0x40) = 0x0;
           At<u64>(loc8, 0x48) = 0x4220000000000000;
           u32 v32 = (u32)self->mUnkA0;
           At<u8>(loc8, 0x60) = 0x0;
           At<void*>(loc8, 0x50) = (loc8 + 0x64);
           u32 m22;
           u64 m20;
           if (v32 == 0) {
            u64 v33 = At<u64>((void*)v31, 0x38);  // cold
            m22 = 0x0;  // cold
            m20 = v33;  // cold
           } else {
            u64 v34 = At<u64>(self, 0x94);
            u64 v35 = At<u64>((void*)v31, 0x38);
            At<u64>(loc8, 0x0) = v34;
            u32 v36 = self->mUnk9C;
            At<u32>(loc8, 0x8) = v36;
            At<u32>(loc8, 0xC) = 0x42C80000;
            u32 v37 = G_71013BFD58;
            u64 v38 = G_71013BFD50;
            At<u32>(loc8, 0x20) = v37;
            u64 v39 = G_71013BFA88;
            u32 v40 = G_71013BFA90;
            At<void*>(loc8, 0x10) = (loc8 + 0x60);
            At<u64>(loc8, 0x18) = v38;
            At<u32>(loc8, 0x2C) = v40;
            At<u64>(loc8, 0x24) = v39;
            At<u8>(loc8, 0x30) = 0x1;
            m22 = 0x1;
            m20 = v35;
           }
           u32 t16 = __builtin_bit_cast(u32, f0);
           At<u8>(loc8, 0x38) = (u8)m22;
           u64 t17 = (u64)((u64)t16 | 0x100000000ull);
           u64 r5 = Fn_Init3B3ED0(a1, v30, m20, (u8*)self + 0x54, (u8*)self + 0x64, (loc8 + 0x40), t17, (loc8 + 0x0));
           u32 v41 = (u32)At<u8>(loc8, 0x64);
           u64 m189;
           if (v41 == 0) {
            m189 = r5;
           } else {
            u32 v42 = (u32)self->mUnkA0;
            u64 m178;
            if (v42 == 0) {
             goto tail14;
            }
            {
             u32 v43 = (u32)At<u8>(loc8, 0x60);
             if (!(v43 == 0)) {
              goto tail14;
             }
             m178 = r5;
             goto tail15;
            }
            tail14:;
            {
             u32 v44 = At<u32>((void*)v2, 0xD8);
             u64 m28;
             if (v44 == 0x1u) {
              u64 r6 = Fn_71006F3AB4(v2, a1, 0x2);  // cold
              m28 = r6;  // cold
             } else {
              m28 = r5;
             }
             u32 v45 = (u32)At<u8>((void*)v2, 0xDC);
             u64 m167;
             if (v45 == 0) {
              m167 = m28;
             } else {
              u32 v46 = (u32)self->mUnkB4;
              u64 m156;
              if (v46 == 0) {
               m156 = m28;
              } else {
               u64 v47 = self->mUnk20;
               u64 v48 = At<u64>((void*)v47, 0xF0);
               u64 v49 = (u64)(s32)At<u32>((void*)v47, 0xE8);
               u64 m32;
               u64 m37;
               if ((u32)v49 == 0) {
                m32 = v48;
                goto tail16;
               }
               {
                u64 t18 = (u64)(v49 << 2);
                u64 l2 = v48;
                u64 l3 = t18;
                for (;;) {
                 u32 v50 = At<u32>((void*)l2, 0x0);
                 if (v50 == 0xA6893ABu) {
                  m32 = l2;
                  goto tail16;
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
                m37 = (u64)(u64)G_71013CE3C0;
                goto tail17;
               }
               tail16:;
               {
                u64 t20 = (u64)&((f32*)(v48))[v49];
                u64 m33;
                if ((u8*)m32 == (u8*)t20) {
                 m33 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                 u64 v51 = At<u64>((void*)v47, 0xB0);
                 u64 t21 = (u64)(m32 - v48);
                 u64 t22 = (u64)(v51 + t21);
                 m33 = t22;
                }
                m37 = m33;
               }
               tail17:;
               u32 v52 = At<u32>((void*)m37, 0x0);
               u64 m145;
               if ((u32)(v52 + 0x1u) == 0) {
                m145 = m28;
               } else {
                u64 t23 = (u64)((u64)v52 & 0x1FFFFull);
                u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
                u64 v53 = At<u64>((void*)t25, 0x0);
                u64 m135;
                if (v53 == 0) {
                 m135 = m28;
                } else {
                 u32 v54 = At<u32>((void*)v53, 0x18);
                 u64 m125;
                 if (v54 != v52) {
                  m125 = m28;
                 } else {
                  u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                  u32 t26 = (u32)(v55 & 0x6u);
                  u64 m115;
                  if (t26 != 0x2u) {
                   m115 = m28;
                  } else {
                   u64 v56 = At<u64>((void*)v53, 0x0);
                   u64 v57 = At<u64>((void*)v56, 0x10);
                   u64 r7 = ((u64 (*)(u64))v57)(v53);
                   u64 m105;
                   if ((u32)r7 != 0xA6893ABu) {
                    m105 = r7;
                   } else {
                    u64 r8 = Fn_Get56D328(v53, a1);
                    u64 r9 = Fn_GetF22E4(v53, a1);
                    u64 v58 = At<u64>((void*)v2, 0x30);
                    f32 v59 = At<f32>((void*)v58, 0x98);
                    u32 v60 = (u32)At<u8>((void*)v58, 0xA4);
                    u32 m41;
                    if (v60 == 0) {
                     m41 = v60;
                    } else {
                     f32 v61 = self->mUnkA8;
                     f32 v62 = At<f32>((void*)v58, 0xA0);
                     u32 t27 = (u32)((v61 >= v62) ? 1 : 0);
                     m41 = t27;
                    }
                    f32 t28 = f0 / v59;
                    At<void*>(loc8, 0x0) = (u8*)v58 + 0x8;
                    At<void*>(loc8, 0x8) = self;
                    At<u64>(loc8, 0x10) = v2;
                    u32 m63;
                    f32 m56;
                    f32 m57;
                    u64 m59;
                    if (((m41 >> 0) & 1) != 0) {
                     goto tail18;
                    }
                    {
                     u32 t29 = (u32)((u32)r9 ^ 0x1u);
                     u32 m61;
                     f32 m42;
                     u64 m45;
                     if (((t29 >> 0) & 1) == 0) {
                      goto tail19;  // cold
                     } else {
                      goto tail18;
                     }
                     tail19:;
                     {
                      u64 r10 = Fn_710056D4D0((loc8 + 0x0), 0x1, v59, JUNK_S(1), JUNK_S(2));
                      f32 v63 = self->mUnkA8;
                      f32 t30 = v63 - t28;
                      m61 = (u32)(t30 >= 0.0f);
                      m42 = t30;
                      m45 = r10;
                     }
                     m63 = (u32)(m61 != 0);
                     m56 = m42;
                     m57 = 0.0f;
                     m59 = m45;
                     goto tail21;
                    }
                    tail18:;
                    {
                     u32 t31 = (u32)((u32)r8 | m41);
                     u32 m62;
                     f32 m51;
                     f32 m52;
                     u64 m54;
                     if (((t31 >> 0) & 1) == 0) {
                      u64 r11 = Fn_710056D4D0((loc8 + 0x0), 0x2, v59, JUNK_S(1), JUNK_S(2));  // cold
                      f32 v64 = self->mUnkA8;  // cold
                      f32 t32 = v64 - t28;  // cold
                      m62 = (u32)(t32 >= 0.0f);  // cold
                      m51 = t32;  // cold
                      m52 = 0.0f;  // cold
                      m54 = r11;  // cold
                     } else {
                      u32 v65 = self->mUnkA4;
                      f32 m48;
                      u64 m49;
                      if (v65 != 0) {
                       Floats3f r12 = Fn_710056D558(self, (u8*)v58 + 0x8, v59, JUNK_S(1), JUNK_S(2));  // cold
                       At<u32>(loc8, 0x40) = 0x0;  // cold
                       u64 r13 = Fn_710056D5A0((u8*)v58 + 0x8, (loc8 + 0x40), r12.f0, r12.f1, r12.f2);  // cold
                       if (!((((u32)r13 >> 0) & 1) == 0)) {  // cold
                        f32 v66 = At<f32>(loc8, 0x40);  // cold
                        self->mUnkA4 = 0x0;  // cold
                        self->mUnkA8 = v66;  // cold
                       }
                       f32 v67 = At<f32>((void*)v58, 0x98);  // cold
                       m48 = v67;  // cold
                       m49 = r13;  // cold
                      } else {
                       m48 = v59;
                       m49 = r9;
                      }
                      f32 v68 = self->mUnkA8;
                      f32 t33 = t28 + v68;
                      f32 t34 = t33 - m48;
                      m62 = (u32)(t34 >= 0.0f);
                      m51 = m48;
                      m52 = t33;
                      m54 = m49;
                     }
                     m63 = (u32)(m62 != 0);
                     m56 = m51;
                     m57 = m52;
                     m59 = m54;
                    }
                    tail21:;
                    u32 v69 = (u32)self->mUnkB4;
                    f32 t35 = (m63 != 0) ? m56 : m57;
                    self->mUnkA8 = t35;
                    f32 m93;
                    u64 m96;
                    if (v69 == 0) {
                     m93 = 0.0f;
                     m96 = m59;
                    } else {
                     u32 v70 = self->mUnkA4;
                     void* m64;
                     f32 m86;
                     u64 m89;
                     if (!(v70 != 0)) {
                      m64 = (u8*)v58 + 0x8;
                      goto tail22;
                     }
                     {
                      if (!(v70 != 0x2u)) {
                       m64 = (u8*)v58 + 0x38;
                       goto tail22;
                      }
                      if (!(v70 != 0x1u)) {
                       m64 = (u8*)v58 + 0x68;
                       goto tail22;
                      }
                      m86 = 0.0f;
                      m89 = m59;
                      goto tail24;
                     }
                     tail22:;
                     {
                      f32 r14 = Fn_EvaluateCurveRaw(m64, 0x0, t35, t35, JUNK_S(2));
                      u64 xj14_0 = JUNK_X(0);
                      u32 v71 = (u32)(s8)At<u8>((void*)m64, 0x2A);
                      f32 m81;
                      if (v71 == 0x1u) {
                       f32 v72 = At<f32>((void*)m64, 0x20);  // cold
                       f32 v73 = At<f32>((void*)m64, 0x24);  // cold
                       f32 t36 = v72 - r14;  // cold
                       f32 t37 = (t36 >= 0.0f) ? v72 : r14;  // cold
                       f32 t38 = t37 - v73;  // cold
                       f32 t39 = (t38 >= 0.0f) ? v73 : t37;  // cold
                       m81 = t39;  // cold
                      } else {
                       f32 m76;
                       if (v71 == 0x2u) {
                        f32 v74 = At<f32>((void*)m64, 0x20);  // cold
                        f32 v75 = At<f32>((void*)m64, 0x24);  // cold
                        f32 t40 = v75 - v74;  // cold
                        f32 m72;  // cold
                        if (!(t40 > 0.0f)) {  // cold
                         m72 = v74;  // cold
                        } else {
                         f32 t41 = v75 + 1.1920928955078125e-07f;  // cold
                         f32 m68;  // cold
                         if (r14 > t41) {  // cold
                          f32 t42 = r14 - v75;  // cold
                          f32 t43 = t42 / t40;  // cold
                          u32 t44 = (u32)(t43 != t43 ? 0 : t43 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t43 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t43);  // cold
                          u32 t45 = (u32)(t44 + 0x1u);  // cold
                          f32 t46 = (f32)(s32)t45;  // cold
                          f32 t47 = __builtin_elementwise_fma(-(t40), t46, r14);  // cold
                          m68 = t47;  // cold
                         } else {
                          f32 t48 = v74 + -1.1920928955078125e-07f;  // cold
                          f32 m65;  // cold
                          if (!(r14 < t48)) {  // cold
                           m65 = r14;  // cold
                          } else {
                           f32 t49 = r14 - v74;  // cold
                           f32 t50 = t49 / t40;  // cold
                           u32 t51 = (u32)(t50 != t50 ? 0 : t50 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t50 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t50);  // cold
                           u32 t52 = (u32)(((s32)(t51 - 0x0u) < 0) ? -t51 : t51);  // cold
                           u32 t53 = (u32)(t52 + 0x1u);  // cold
                           f32 t54 = (f32)(s32)t53;  // cold
                           f32 t55 = __builtin_elementwise_fma(t40, t54, r14);  // cold
                           m65 = t55;  // cold
                          }
                          m68 = m65;  // cold
                         }
                         m72 = m68;  // cold
                        }
                        m76 = m72;  // cold
                       } else {
                        m76 = r14;
                       }
                       m81 = m76;
                      }
                      m86 = m81;
                      m89 = xj14_0;
                     }
                     tail24:;
                     m93 = m86;
                     m96 = m89;
                    }
                    u64 v76 = self->mUnk20;
                    f32 v77 = At<f32>((void*)v58, 0x9C);
                    f32 t56 = m93 * v77;
                    u64 v78 = At<u64>((void*)v76, 0x38);
                    f32 v79 = At<f32>((void*)v78, 0x8);
                    f32 v80 = At<f32>((void*)v78, 0x18);
                    f32 v81 = At<f32>((void*)v78, 0x28);
                    f32 t57 = t56 * v79;
                    f32 t58 = t56 * v80;
                    f32 t59 = t56 * v81;
                    At<f32>((void*)v53, 0x578) = t57;
                    At<f32>((void*)v53, 0x57C) = t58;
                    At<f32>((void*)v53, 0x580) = t59;
                    m105 = m96;
                   }
                   m115 = m105;
                  }
                  m125 = m115;
                 }
                 m135 = m125;
                }
                m145 = m135;
               }
               m156 = m145;
              }
              m167 = m156;
             }
             m178 = m167;
            }
            tail15:;
            m189 = m178;
           }
           m196 = m189;
          }
          tail13:;
          m380 = m196;
          goto tail25;
         }
         tail3:;
         {
          self->mUnkB0 = 0x1;
          u64 v82 = self->mUnk20;
          At<u8>(loc8, 0x64) = 0x0;
          u64 v83 = At<u64>((void*)v2, 0x20);
          At<u64>(loc8, 0x40) = 0x0;
          At<u64>(loc8, 0x48) = 0x4220000000000000;
          u32 v84 = (u32)self->mUnkA0;
          At<u8>(loc8, 0x60) = 0x0;
          At<void*>(loc8, 0x50) = (loc8 + 0x64);
          u32 m211;
          u64 m209;
          if (v84 == 0) {
           u64 v85 = At<u64>((void*)v83, 0x38);  // cold
           m211 = 0x0;  // cold
           m209 = v85;  // cold
          } else {
           u64 v86 = At<u64>(self, 0x94);
           u64 v87 = At<u64>((void*)v83, 0x38);
           At<u64>(loc8, 0x0) = v86;
           u32 v88 = self->mUnk9C;
           At<u32>(loc8, 0x8) = v88;
           At<u32>(loc8, 0xC) = 0x42C80000;
           u32 v89 = G_71013BFD58;
           u64 v90 = G_71013BFD50;
           At<u32>(loc8, 0x20) = v89;
           u64 v91 = G_71013BFA88;
           u32 v92 = G_71013BFA90;
           At<void*>(loc8, 0x10) = (loc8 + 0x60);
           At<u64>(loc8, 0x18) = v90;
           At<u32>(loc8, 0x2C) = v92;
           At<u64>(loc8, 0x24) = v91;
           At<u8>(loc8, 0x30) = 0x1;
           m211 = 0x1;
           m209 = v87;
          }
          u32 t60 = __builtin_bit_cast(u32, f0);
          At<u8>(loc8, 0x38) = (u8)m211;
          u64 t61 = (u64)((u64)t60 | 0x100000000ull);
          u64 r15 = Fn_Init3B3ED0(a1, v82, m209, (u8*)self + 0x54, (u8*)self + 0x64, (loc8 + 0x40), t61, (loc8 + 0x0));
          u32 v93 = (u32)At<u8>(loc8, 0x64);
          u64 m374;
          if (v93 == 0) {
           m374 = r15;
          } else {
           u32 v94 = (u32)self->mUnkA0;
           u64 m364;
           if (v94 == 0) {
            goto tail26;
           }
           {
            u32 v95 = (u32)At<u8>(loc8, 0x60);
            if (!(v95 == 0)) {
             goto tail26;
            }
            m364 = r15;
            goto tail27;
           }
           tail26:;
           {
            u32 v96 = At<u32>((void*)v2, 0xD8);
            u64 m217;
            if (v96 == 0x1u) {
             u64 r16 = Fn_71006F3AB4(v2, a1, 0x2);  // cold
             m217 = r16;  // cold
            } else {
             m217 = r15;
            }
            u32 v97 = (u32)At<u8>((void*)v2, 0xDC);
            u64 m354;
            if (v97 == 0) {
             m354 = m217;
            } else {
             u32 v98 = (u32)self->mUnkB4;
             u64 m344;
             if (v98 == 0) {
              m344 = m217;
             } else {
              u64 v99 = self->mUnk20;
              u64 v100 = At<u64>((void*)v99, 0xF0);
              u64 v101 = (u64)(s32)At<u32>((void*)v99, 0xE8);
              u64 m221;
              u64 m226;
              if ((u32)v101 == 0) {
               m221 = v100;
               goto tail28;
              }
              {
               u64 t62 = (u64)(v101 << 2);
               u64 l4 = v100;
               u64 l5 = t62;
               for (;;) {
                u32 v102 = At<u32>((void*)l4, 0x0);
                if (v102 == 0xA6893ABu) {
                 m221 = l4;
                 goto tail28;
                } else {
                 u64 t63 = (u64)(l5 - 0x4ull);
                 if (l5 != 0x4ull) {
                  u64 nl4 = (u64)((u64)l4 + 0x4);
                  u64 nl5 = t63;
                  l4 = nl4;
                  l5 = nl5;
                  continue;
                 } else {
                  break;
                 }
                }
               }
               m226 = (u64)(u64)G_71013CE3C0;
               goto tail29;
              }
              tail28:;
              {
               u64 t64 = (u64)&((f32*)(v100))[v101];
               u64 m222;
               if ((u8*)m221 == (u8*)t64) {
                m222 = (u64)(u64)G_71013CE3C0;  // cold
               } else {
                u64 v103 = At<u64>((void*)v99, 0xB0);
                u64 t65 = (u64)(m221 - v100);
                u64 t66 = (u64)(v103 + t65);
                m222 = t66;
               }
               m226 = m222;
              }
              tail29:;
              u32 v104 = At<u32>((void*)m226, 0x0);
              u64 m334;
              if ((u32)(v104 + 0x1u) == 0) {
               m334 = m217;
              } else {
               u64 t67 = (u64)((u64)v104 & 0x1FFFFull);
               u64 t69 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t67];
               u64 v105 = At<u64>((void*)t69, 0x0);
               u64 m324;
               if (v105 == 0) {
                m324 = m217;
               } else {
                u32 v106 = At<u32>((void*)v105, 0x18);
                u64 m314;
                if (v106 != v104) {
                 m314 = m217;
                } else {
                 u32 v107 = (u32)At<u8>((void*)v105, 0x1C);
                 u32 t70 = (u32)(v107 & 0x6u);
                 u64 m304;
                 if (t70 != 0x2u) {
                  m304 = m217;
                 } else {
                  u64 v108 = At<u64>((void*)v105, 0x0);
                  u64 v109 = At<u64>((void*)v108, 0x10);
                  u64 r17 = ((u64 (*)(u64))v109)(v105);
                  u64 m294;
                  if ((u32)r17 != 0xA6893ABu) {
                   m294 = r17;
                  } else {
                   u64 r18 = Fn_Get56D328(v105, a1);
                   u64 r19 = Fn_GetF22E4(v105, a1);
                   u64 v110 = At<u64>((void*)v2, 0x30);
                   f32 v111 = At<f32>((void*)v110, 0x98);
                   u32 v112 = (u32)At<u8>((void*)v110, 0xA4);
                   u32 m230;
                   if (v112 == 0) {
                    m230 = v112;
                   } else {
                    f32 v113 = self->mUnkA8;
                    f32 v114 = At<f32>((void*)v110, 0xA0);
                    u32 t71 = (u32)((v113 >= v114) ? 1 : 0);
                    m230 = t71;
                   }
                   f32 t72 = f0 / v111;
                   At<void*>(loc8, 0x0) = (u8*)v110 + 0x8;
                   At<void*>(loc8, 0x8) = self;
                   At<u64>(loc8, 0x10) = v2;
                   u32 m252;
                   f32 m245;
                   f32 m246;
                   u64 m248;
                   if (((m230 >> 0) & 1) != 0) {
                    goto tail30;
                   }
                   {
                    u32 t73 = (u32)((u32)r19 ^ 0x1u);
                    u32 m250;
                    f32 m231;
                    u64 m234;
                    if (((t73 >> 0) & 1) == 0) {
                     goto tail31;  // cold
                    } else {
                     goto tail30;
                    }
                    tail31:;
                    {
                     u64 r20 = Fn_710056D4D0((loc8 + 0x0), 0x1, v111, JUNK_S(1), JUNK_S(2));
                     f32 v115 = self->mUnkA8;
                     f32 t74 = v115 - t72;
                     m250 = (u32)(t74 >= 0.0f);
                     m231 = t74;
                     m234 = r20;
                    }
                    m252 = (u32)(m250 != 0);
                    m245 = m231;
                    m246 = 0.0f;
                    m248 = m234;
                    goto tail33;
                   }
                   tail30:;
                   {
                    u32 t75 = (u32)((u32)r18 | m230);
                    u32 m251;
                    f32 m240;
                    f32 m241;
                    u64 m243;
                    if (((t75 >> 0) & 1) == 0) {
                     u64 r21 = Fn_710056D4D0((loc8 + 0x0), 0x2, v111, JUNK_S(1), JUNK_S(2));  // cold
                     f32 v116 = self->mUnkA8;  // cold
                     f32 t76 = v116 - t72;  // cold
                     m251 = (u32)(t76 >= 0.0f);  // cold
                     m240 = t76;  // cold
                     m241 = 0.0f;  // cold
                     m243 = r21;  // cold
                    } else {
                     u32 v117 = self->mUnkA4;
                     f32 m237;
                     u64 m238;
                     if (v117 != 0) {
                      Floats3f r22 = Fn_710056D558(self, (u8*)v110 + 0x8, v111, JUNK_S(1), JUNK_S(2));  // cold
                      At<u32>(loc8, 0x40) = 0x0;  // cold
                      u64 r23 = Fn_710056D5A0((u8*)v110 + 0x8, (loc8 + 0x40), r22.f0, r22.f1, r22.f2);  // cold
                      if (!((((u32)r23 >> 0) & 1) == 0)) {  // cold
                       f32 v118 = At<f32>(loc8, 0x40);  // cold
                       self->mUnkA4 = 0x0;  // cold
                       self->mUnkA8 = v118;  // cold
                      }
                      f32 v119 = At<f32>((void*)v110, 0x98);  // cold
                      m237 = v119;  // cold
                      m238 = r23;  // cold
                     } else {
                      m237 = v111;
                      m238 = r19;
                     }
                     f32 v120 = self->mUnkA8;
                     f32 t77 = t72 + v120;
                     f32 t78 = t77 - m237;
                     m251 = (u32)(t78 >= 0.0f);
                     m240 = m237;
                     m241 = t77;
                     m243 = m238;
                    }
                    m252 = (u32)(m251 != 0);
                    m245 = m240;
                    m246 = m241;
                    m248 = m243;
                   }
                   tail33:;
                   u32 v121 = (u32)self->mUnkB4;
                   f32 t79 = (m252 != 0) ? m245 : m246;
                   self->mUnkA8 = t79;
                   f32 m282;
                   u64 m285;
                   if (v121 == 0) {
                    m282 = 0.0f;
                    m285 = m248;
                   } else {
                    u32 v122 = self->mUnkA4;
                    void* m253;
                    f32 m275;
                    u64 m278;
                    if (!(v122 != 0)) {
                     m253 = (u8*)v110 + 0x8;
                     goto tail34;
                    }
                    {
                     if (!(v122 != 0x2u)) {
                      m253 = (u8*)v110 + 0x38;
                      goto tail34;
                     }
                     if (!(v122 != 0x1u)) {
                      m253 = (u8*)v110 + 0x68;
                      goto tail34;
                     }
                     m275 = 0.0f;
                     m278 = m248;
                     goto tail36;
                    }
                    tail34:;
                    {
                     f32 r24 = Fn_EvaluateCurveRaw(m253, 0x0, t79, t79, JUNK_S(2));
                     u64 xj24_0 = JUNK_X(0);
                     u32 v123 = (u32)(s8)At<u8>((void*)m253, 0x2A);
                     f32 m270;
                     if (v123 == 0x1u) {
                      f32 v124 = At<f32>((void*)m253, 0x20);  // cold
                      f32 v125 = At<f32>((void*)m253, 0x24);  // cold
                      f32 t80 = v124 - r24;  // cold
                      f32 t81 = (t80 >= 0.0f) ? v124 : r24;  // cold
                      f32 t82 = t81 - v125;  // cold
                      f32 t83 = (t82 >= 0.0f) ? v125 : t81;  // cold
                      m270 = t83;  // cold
                     } else {
                      f32 m265;
                      if (v123 == 0x2u) {
                       f32 v126 = At<f32>((void*)m253, 0x20);  // cold
                       f32 v127 = At<f32>((void*)m253, 0x24);  // cold
                       f32 t84 = v127 - v126;  // cold
                       f32 m261;  // cold
                       if (!(t84 > 0.0f)) {  // cold
                        m261 = v126;  // cold
                       } else {
                        f32 t85 = v127 + 1.1920928955078125e-07f;  // cold
                        f32 m257;  // cold
                        if (r24 > t85) {  // cold
                         f32 t86 = r24 - v127;  // cold
                         f32 t87 = t86 / t84;  // cold
                         u32 t88 = (u32)(t87 != t87 ? 0 : t87 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t87 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t87);  // cold
                         u32 t89 = (u32)(t88 + 0x1u);  // cold
                         f32 t90 = (f32)(s32)t89;  // cold
                         f32 t91 = __builtin_elementwise_fma(-(t84), t90, r24);  // cold
                         m257 = t91;  // cold
                        } else {
                         f32 t92 = v126 + -1.1920928955078125e-07f;  // cold
                         f32 m254;  // cold
                         if (!(r24 < t92)) {  // cold
                          m254 = r24;  // cold
                         } else {
                          f32 t93 = r24 - v126;  // cold
                          f32 t94 = t93 / t84;  // cold
                          u32 t95 = (u32)(t94 != t94 ? 0 : t94 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t94 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t94);  // cold
                          u32 t96 = (u32)(((s32)(t95 - 0x0u) < 0) ? -t95 : t95);  // cold
                          u32 t97 = (u32)(t96 + 0x1u);  // cold
                          f32 t98 = (f32)(s32)t97;  // cold
                          f32 t99 = __builtin_elementwise_fma(t84, t98, r24);  // cold
                          m254 = t99;  // cold
                         }
                         m257 = m254;  // cold
                        }
                        m261 = m257;  // cold
                       }
                       m265 = m261;  // cold
                      } else {
                       m265 = r24;
                      }
                      m270 = m265;
                     }
                     m275 = m270;
                     m278 = xj24_0;
                    }
                    tail36:;
                    m282 = m275;
                    m285 = m278;
                   }
                   u64 v128 = self->mUnk20;
                   f32 v129 = At<f32>((void*)v110, 0x9C);
                   f32 t100 = m282 * v129;
                   u64 v130 = At<u64>((void*)v128, 0x38);
                   f32 v131 = At<f32>((void*)v130, 0x8);
                   f32 v132 = At<f32>((void*)v130, 0x18);
                   f32 v133 = At<f32>((void*)v130, 0x28);
                   f32 t101 = t100 * v131;
                   f32 t102 = t100 * v132;
                   f32 t103 = t100 * v133;
                   At<f32>((void*)v105, 0x578) = t101;
                   At<f32>((void*)v105, 0x57C) = t102;
                   At<f32>((void*)v105, 0x580) = t103;
                   m294 = m285;
                  }
                  m304 = m294;
                 }
                 m314 = m304;
                }
                m324 = m314;
               }
               m334 = m324;
              }
              m344 = m334;
             }
             m354 = m344;
            }
            m364 = m354;
           }
           tail27:;
           m374 = m364;
          }
          m380 = m374;
         }
         tail25:;
         m560 = m380;
         goto tail37;
        }
        tail0:;
        {
         At<u32>(self, 0xAC) = 0x0;
         self->mUnkB0 = 0x1;
         u64 v134 = self->mUnk20;
         At<u8>(loc8, 0x64) = 0x0;
         u64 v135 = At<u64>((void*)v2, 0x20);
         At<u64>(loc8, 0x40) = 0x0;
         At<u64>(loc8, 0x48) = 0x4220000000000000;
         u32 v136 = (u32)self->mUnkA0;
         At<u8>(loc8, 0x60) = 0x0;
         At<void*>(loc8, 0x50) = (loc8 + 0x64);
         u32 m395;
         u64 m393;
         if (v136 == 0) {
          u64 v137 = At<u64>((void*)v135, 0x38);  // cold
          m395 = 0x0;  // cold
          m393 = v137;  // cold
         } else {
          u64 v138 = At<u64>(self, 0x94);
          u64 v139 = At<u64>((void*)v135, 0x38);
          At<u64>(loc8, 0x0) = v138;
          u32 v140 = self->mUnk9C;
          At<u32>(loc8, 0x8) = v140;
          At<u32>(loc8, 0xC) = 0x42C80000;
          u32 v141 = G_71013BFD58;
          u64 v142 = G_71013BFD50;
          At<u32>(loc8, 0x20) = v141;
          u64 v143 = G_71013BFA88;
          u32 v144 = G_71013BFA90;
          At<void*>(loc8, 0x10) = (loc8 + 0x60);
          At<u64>(loc8, 0x18) = v142;
          At<u32>(loc8, 0x2C) = v144;
          At<u64>(loc8, 0x24) = v143;
          At<u8>(loc8, 0x30) = 0x1;
          m395 = 0x1;
          m393 = v139;
         }
         u32 t104 = __builtin_bit_cast(u32, f0);
         At<u8>(loc8, 0x38) = (u8)m395;
         u64 t105 = (u64)((u64)t104 | 0x100000000ull);
         u64 r25 = Fn_Init3B3ED0(a1, v134, m393, (u8*)self + 0x54, (u8*)self + 0x64, (loc8 + 0x40), t105, (loc8 + 0x0));
         u32 v145 = (u32)At<u8>(loc8, 0x64);
         u64 m555;
         if (v145 == 0) {
          m555 = r25;
         } else {
          u32 v146 = (u32)self->mUnkA0;
          u64 m546;
          if (v146 == 0) {
           goto tail38;
          }
          {
           u32 v147 = (u32)At<u8>(loc8, 0x60);
           if (!(v147 == 0)) {
            goto tail38;
           }
           m546 = r25;
           goto tail39;
          }
          tail38:;
          {
           u32 v148 = At<u32>((void*)v2, 0xD8);
           u64 m401;
           if (v148 == 0x1u) {
            u64 r26 = Fn_71006F3AB4(v2, a1, 0x2);  // cold
            m401 = r26;  // cold
           } else {
            m401 = r25;
           }
           u32 v149 = (u32)At<u8>((void*)v2, 0xDC);
           u64 m537;
           if (v149 == 0) {
            m537 = m401;
           } else {
            u32 v150 = (u32)self->mUnkB4;
            u64 m528;
            if (v150 == 0) {
             m528 = m401;
            } else {
             u64 v151 = self->mUnk20;
             u64 v152 = At<u64>((void*)v151, 0xF0);
             u64 v153 = (u64)(s32)At<u32>((void*)v151, 0xE8);
             u64 m405;
             u64 m410;
             if ((u32)v153 == 0) {
              m405 = v152;
              goto tail40;
             }
             {
              u64 t106 = (u64)(v153 << 2);
              u64 l6 = v152;
              u64 l7 = t106;
              for (;;) {
               u32 v154 = At<u32>((void*)l6, 0x0);
               if (v154 == 0xA6893ABu) {
                m405 = l6;
                goto tail40;
               } else {
                u64 t107 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                 u64 nl6 = (u64)((u64)l6 + 0x4);
                 u64 nl7 = t107;
                 l6 = nl6;
                 l7 = nl7;
                 continue;
                } else {
                 break;
                }
               }
              }
              m410 = (u64)(u64)G_71013CE3C0;
              goto tail41;
             }
             tail40:;
             {
              u64 t108 = (u64)&((f32*)(v152))[v153];
              u64 m406;
              if ((u8*)m405 == (u8*)t108) {
               m406 = (u64)(u64)G_71013CE3C0;  // cold
              } else {
               u64 v155 = At<u64>((void*)v151, 0xB0);
               u64 t109 = (u64)(m405 - v152);
               u64 t110 = (u64)(v155 + t109);
               m406 = t110;
              }
              m410 = m406;
             }
             tail41:;
             u32 v156 = At<u32>((void*)m410, 0x0);
             u64 m518;
             if ((u32)(v156 + 0x1u) == 0) {
              m518 = m401;
             } else {
              u64 t111 = (u64)((u64)v156 & 0x1FFFFull);
              u64 t113 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t111];
              u64 v157 = At<u64>((void*)t113, 0x0);
              u64 m508;
              if (v157 == 0) {
               m508 = m401;
              } else {
               u32 v158 = At<u32>((void*)v157, 0x18);
               u64 m498;
               if (v158 != v156) {
                m498 = m401;
               } else {
                u32 v159 = (u32)At<u8>((void*)v157, 0x1C);
                u32 t114 = (u32)(v159 & 0x6u);
                u64 m488;
                if (t114 != 0x2u) {
                 m488 = m401;
                } else {
                 u64 v160 = At<u64>((void*)v157, 0x0);
                 u64 v161 = At<u64>((void*)v160, 0x10);
                 u64 r27 = ((u64 (*)(u64))v161)(v157);
                 u64 m478;
                 if ((u32)r27 != 0xA6893ABu) {
                  m478 = r27;
                 } else {
                  u64 r28 = Fn_Get56D328(v157, a1);
                  u64 r29 = Fn_GetF22E4(v157, a1);
                  u64 v162 = At<u64>((void*)v2, 0x30);
                  f32 v163 = At<f32>((void*)v162, 0x98);
                  u32 v164 = (u32)At<u8>((void*)v162, 0xA4);
                  u32 m414;
                  if (v164 == 0) {
                   m414 = v164;
                  } else {
                   f32 v165 = self->mUnkA8;
                   f32 v166 = At<f32>((void*)v162, 0xA0);
                   u32 t115 = (u32)((v165 >= v166) ? 1 : 0);
                   m414 = t115;
                  }
                  f32 t116 = f0 / v163;
                  At<void*>(loc8, 0x0) = (u8*)v162 + 0x8;
                  At<void*>(loc8, 0x8) = self;
                  At<u64>(loc8, 0x10) = v2;
                  u32 m436;
                  f32 m429;
                  f32 m430;
                  u64 m432;
                  if (((m414 >> 0) & 1) != 0) {
                   goto tail42;
                  }
                  {
                   u32 t117 = (u32)((u32)r29 ^ 0x1u);
                   u32 m434;
                   f32 m415;
                   u64 m418;
                   if (((t117 >> 0) & 1) == 0) {
                    goto tail43;  // cold
                   } else {
                    goto tail42;
                   }
                   tail43:;
                   {
                    u64 r30 = Fn_710056D4D0((loc8 + 0x0), 0x1, v163, JUNK_S(1), JUNK_S(2));
                    f32 v167 = self->mUnkA8;
                    f32 t118 = v167 - t116;
                    m434 = (u32)(t118 >= 0.0f);
                    m415 = t118;
                    m418 = r30;
                   }
                   m436 = (u32)(m434 != 0);
                   m429 = m415;
                   m430 = 0.0f;
                   m432 = m418;
                   goto tail45;
                  }
                  tail42:;
                  {
                   u32 t119 = (u32)((u32)r28 | m414);
                   u32 m435;
                   f32 m424;
                   f32 m425;
                   u64 m427;
                   if (((t119 >> 0) & 1) == 0) {
                    u64 r31 = Fn_710056D4D0((loc8 + 0x0), 0x2, v163, JUNK_S(1), JUNK_S(2));  // cold
                    f32 v168 = self->mUnkA8;  // cold
                    f32 t120 = v168 - t116;  // cold
                    m435 = (u32)(t120 >= 0.0f);  // cold
                    m424 = t120;  // cold
                    m425 = 0.0f;  // cold
                    m427 = r31;  // cold
                   } else {
                    u32 v169 = self->mUnkA4;
                    f32 m421;
                    u64 m422;
                    if (v169 != 0) {
                     Floats3f r32 = Fn_710056D558(self, (u8*)v162 + 0x8, v163, JUNK_S(1), JUNK_S(2));  // cold
                     At<u32>(loc8, 0x40) = 0x0;  // cold
                     u64 r33 = Fn_710056D5A0((u8*)v162 + 0x8, (loc8 + 0x40), r32.f0, r32.f1, r32.f2);  // cold
                     if (!((((u32)r33 >> 0) & 1) == 0)) {  // cold
                      f32 v170 = At<f32>(loc8, 0x40);  // cold
                      self->mUnkA4 = 0x0;  // cold
                      self->mUnkA8 = v170;  // cold
                     }
                     f32 v171 = At<f32>((void*)v162, 0x98);  // cold
                     m421 = v171;  // cold
                     m422 = r33;  // cold
                    } else {
                     m421 = v163;
                     m422 = r29;
                    }
                    f32 v172 = self->mUnkA8;
                    f32 t121 = t116 + v172;
                    f32 t122 = t121 - m421;
                    m435 = (u32)(t122 >= 0.0f);
                    m424 = m421;
                    m425 = t121;
                    m427 = m422;
                   }
                   m436 = (u32)(m435 != 0);
                   m429 = m424;
                   m430 = m425;
                   m432 = m427;
                  }
                  tail45:;
                  u32 v173 = (u32)self->mUnkB4;
                  f32 t123 = (m436 != 0) ? m429 : m430;
                  self->mUnkA8 = t123;
                  f32 m466;
                  u64 m469;
                  if (v173 == 0) {
                   m466 = 0.0f;
                   m469 = m432;
                  } else {
                   u32 v174 = self->mUnkA4;
                   void* m437;
                   f32 m459;
                   u64 m462;
                   if (!(v174 != 0)) {
                    m437 = (u8*)v162 + 0x8;
                    goto tail46;
                   }
                   {
                    if (!(v174 != 0x2u)) {
                     m437 = (u8*)v162 + 0x38;
                     goto tail46;
                    }
                    if (!(v174 != 0x1u)) {
                     m437 = (u8*)v162 + 0x68;
                     goto tail46;
                    }
                    m459 = 0.0f;
                    m462 = m432;
                    goto tail48;
                   }
                   tail46:;
                   {
                    f32 r34 = Fn_EvaluateCurveRaw(m437, 0x0, t123, t123, JUNK_S(2));
                    u64 xj34_0 = JUNK_X(0);
                    u32 v175 = (u32)(s8)At<u8>((void*)m437, 0x2A);
                    f32 m454;
                    if (v175 == 0x1u) {
                     f32 v176 = At<f32>((void*)m437, 0x20);  // cold
                     f32 v177 = At<f32>((void*)m437, 0x24);  // cold
                     f32 t124 = v176 - r34;  // cold
                     f32 t125 = (t124 >= 0.0f) ? v176 : r34;  // cold
                     f32 t126 = t125 - v177;  // cold
                     f32 t127 = (t126 >= 0.0f) ? v177 : t125;  // cold
                     m454 = t127;  // cold
                    } else {
                     f32 m449;
                     if (v175 == 0x2u) {
                      f32 v178 = At<f32>((void*)m437, 0x20);  // cold
                      f32 v179 = At<f32>((void*)m437, 0x24);  // cold
                      f32 t128 = v179 - v178;  // cold
                      f32 m445;  // cold
                      if (!(t128 > 0.0f)) {  // cold
                       m445 = v178;  // cold
                      } else {
                       f32 t129 = v179 + 1.1920928955078125e-07f;  // cold
                       f32 m441;  // cold
                       if (r34 > t129) {  // cold
                        f32 t130 = r34 - v179;  // cold
                        f32 t131 = t130 / t128;  // cold
                        u32 t132 = (u32)(t131 != t131 ? 0 : t131 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t131 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t131);  // cold
                        u32 t133 = (u32)(t132 + 0x1u);  // cold
                        f32 t134 = (f32)(s32)t133;  // cold
                        f32 t135 = __builtin_elementwise_fma(-(t128), t134, r34);  // cold
                        m441 = t135;  // cold
                       } else {
                        f32 t136 = v178 + -1.1920928955078125e-07f;  // cold
                        f32 m438;  // cold
                        if (!(r34 < t136)) {  // cold
                         m438 = r34;  // cold
                        } else {
                         f32 t137 = r34 - v178;  // cold
                         f32 t138 = t137 / t128;  // cold
                         u32 t139 = (u32)(t138 != t138 ? 0 : t138 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t138 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t138);  // cold
                         u32 t140 = (u32)(((s32)(t139 - 0x0u) < 0) ? -t139 : t139);  // cold
                         u32 t141 = (u32)(t140 + 0x1u);  // cold
                         f32 t142 = (f32)(s32)t141;  // cold
                         f32 t143 = __builtin_elementwise_fma(t128, t142, r34);  // cold
                         m438 = t143;  // cold
                        }
                        m441 = m438;  // cold
                       }
                       m445 = m441;  // cold
                      }
                      m449 = m445;  // cold
                     } else {
                      m449 = r34;
                     }
                     m454 = m449;
                    }
                    m459 = m454;
                    m462 = xj34_0;
                   }
                   tail48:;
                   m466 = m459;
                   m469 = m462;
                  }
                  u64 v180 = self->mUnk20;
                  f32 v181 = At<f32>((void*)v162, 0x9C);
                  f32 t144 = m466 * v181;
                  u64 v182 = At<u64>((void*)v180, 0x38);
                  f32 v183 = At<f32>((void*)v182, 0x8);
                  f32 v184 = At<f32>((void*)v182, 0x18);
                  f32 v185 = At<f32>((void*)v182, 0x28);
                  f32 t145 = t144 * v183;
                  f32 t146 = t144 * v184;
                  f32 t147 = t144 * v185;
                  At<f32>((void*)v157, 0x578) = t145;
                  At<f32>((void*)v157, 0x57C) = t146;
                  At<f32>((void*)v157, 0x580) = t147;
                  m478 = m469;
                 }
                 m488 = m478;
                }
                m498 = m488;
               }
               m508 = m498;
              }
              m518 = m508;
             }
             m528 = m518;
            }
            m537 = m528;
           }
           m546 = m537;
          }
          tail39:;
          m555 = m546;
         }
         m560 = m555;
        }
        tail37:;
        m565 = m560;
       }
       m570 = m565;
      }
      m574 = m570;
     }
     m578 = m574;
    }
    m582 = m578;
   }
   m586 = m582;
  }
  m588 = m586;
 }
 return m588;
}
