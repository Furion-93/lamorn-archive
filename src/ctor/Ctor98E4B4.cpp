// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71007BD8D0(void*, void*, u64, u64) __asm__("Fn_71007BD8D0");
void Fn_71008378A4(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71008378A4");
u64 Fn_710098DEC8(void*, void*, u64) __asm__("Fn_710098DEC8");

struct Obj98E4B4 {
 u8 mPad0[0xA98];
 u32 mUnkA98;  // 0xA98
 u8 mPadA9C[0x4];
 u64 mUnkAA0;  // 0xAA0
 u32 mUnkAA8;  // 0xAA8
 u8 mPadAAC[0x4];
 u64 mUnkAB0;  // 0xAB0
 u8 mPadAB8[0x38];
 u64 mUnkAF0;  // 0xAF0
};

u64 Fn_710098E4B4(Obj98E4B4* self, u8* a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710098E4B4");

// 0x710098E4B4
u64 Fn_710098E4B4(Obj98E4B4* self, u8* a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 void* m130;
 void* m129;
 if ((u32)a2 == 0x3u) {
  m130 = self;
  m129 = a1;
 } else {
  void* m127;
  void* m126;
  if ((((u32)a3 >> 0) & 1) == 0) {
   m127 = self;
   m126 = a1;
  } else {
   void* m124;
   void* m123;
   if ((u32)a2 != 0x4u) {
    Fn_71008378A4(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
    m124 = self;
    m123 = a1;
   } else {
    u32 v0 = self->mUnkA98;
    void* m120;
    if ((s32)v0 < (s32)0x1u) {
     m120 = a1;
    } else {
     u64 v1 = self->mUnkAF0;
     u64 v2 = self->mUnkAB0;
     u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x0);
     u64 t0 = (u64)&((f32*)(v2))[v3];
     u32 v4 = At<u32>((void*)t0, 0x0);
     u64 l0 = (u64)(u64)self;
     u64 l1 = 0x0;
     u64 l2 = 0x0;
     for (;;) {
     cont0:;
      u64 v5 = (u64)(s32)self->mUnkAA8;
      if ((s32)(u32)l1 >= (s32)(u32)v5) {
       break;
      } else {
       u32 t1 = (u32)((u32)l2 + 0x1u);
       u32 t2 = (u32)(v0 - (t1 >> 1));
       u32 t3 = (u32)(t1 >> 1);
       u32 t4 = (u32)(v0 == 0 ? 0 : ((s32)t2 == (u32)1 << 31 && (s32)v0 == -1) ? (s32)t2 : (s32)t2 / (s32)v0);
       u32 t5 = (u32)(t2 - t4 * v0);
       u32 t6 = (u32)(((u32)((u32)l2 & 0x1u) == 0) ? t3 : t5);
       u32 t7 = (u32)(t6 + v4);
       u32 t8 = (u32)(v0 == 0 ? 0 : ((s32)t7 == (u32)1 << 31 && (s32)v0 == -1) ? (s32)t7 : (s32)t7 / (s32)v0);
       u32 t9 = (u32)(t7 - t8 * v0);
       u64 v6 = self->mUnkAB0;
       u32 v7 = self->mUnkA98;
       u64 t10 = (u64)&((f32*)(v6))[v5];
       u64 m22;
       u64 m23;
       u64 m18;
       u64 m21;
       u64 m37;
       u64 m19;
       u64 m27;
       u64 m35;
       u64 m45;
       u64 m20;
       u64 m28;
       u64 m36;
       u64 m51;
       u64 m17;
       u64 m25;
       u64 m33;
       u64 m49;
       u64 m50;
       u32 m16;
       u32 m24;
       u32 m32;
       u32 m48;
       u64 m107;
       u64 m109;
       if ((u32)v5 == 0) {
        goto tail0;
       } else {
        u64 v8 = self->mUnkAA0;
        u64 l3 = v6;
        for (;;) {
         u64 v9 = (u64)(s32)At<u32>((void*)l3, 0x0);
         u64 t11 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x8Cu);
         u32 v10 = At<u32>((void*)t11, 0x7C);
         if ((u32)(v10 + 0x1u) == 0) {
          goto tail6;
         } else {
          u64 t12 = (u64)((u64)v10 & 0x1FFFFull);
          u64 t13 = (u64)(t12 << 4);
          u64 t14 = (u64)((u8*)a1 + 0x570160) + t13;
          u64 v11 = At<u64>((void*)t14, 0x0);
          if (v11 == 0) {
           goto tail6;
          } else {
           u32 v12 = At<u32>((void*)v11, 0x18);
           if (v12 != v10) {
            goto tail6;
           } else {
            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
            u32 t15 = (u32)(v13 & 0x6u);
            if (t15 != 0x2u) {
             goto tail6;
            } else {
             u64 v14 = At<u64>((void*)v11, 0x20);
             if (v14 == 0) {
              goto tail6;
             } else {
              u64 v15 = At<u64>((void*)v14, 0xF0);
              u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
              u64 m0;
              u64 m4;
              if ((u32)v16 == 0) {
               m0 = v15;
               goto tail9;
              } else {
               u64 t16 = (u64)(v16 << 2);
               u64 l4 = v15;
               u64 l5 = t16;
               for (;;) {
                u32 v17 = At<u32>((void*)l4, 0x0);
                if (v17 == 0x77E8FA5Cu) {
                 m0 = l4;
                 goto tail9;
                } else {
                 u64 t17 = (u64)(l5 - 0x4ull);
                 if (l5 != 0x4ull) {
                  u64 nl4 = (u64)((u64)l4 + 0x4);
                  u64 nl5 = t17;
                  l4 = nl4;
                  l5 = nl5;
                  continue;
                 } else {
                  goto tail10;
                 }
                }
               }
              }
              tail9:;
              {
               u64 t18 = (u64)&((f32*)(v15))[v16];
               if (m0 == t18) {
                goto tail10;
               }
               u64 v18 = At<u64>((void*)v14, 0xB0);
               u64 t19 = (u64)(m0 - v15);
               u64 t20 = (u64)(v18 + t19);
               m4 = t20;
               goto tail11;
              }
              tail10:;
              {
               m4 = (u64)(u64)G_71013CE3C0;
               goto tail11;
              }
              tail11:;
              u32 v19 = At<u32>((void*)m4, 0x0);
              if ((u32)(v19 + 0x1u) == 0) {
               goto tail6;
              } else {
               u64 t21 = (u64)((u64)v19 & 0x1FFFFull);
               u64 t22 = (u64)(t21 << 4);
               u64 t23 = (u64)((u8*)a1 + 0x570160) + t22;
               u64 v20 = At<u64>((void*)t23, 0x0);
               if (v20 == 0) {
                goto tail6;
               } else {
                u32 v21 = At<u32>((void*)v20, 0x18);
                if (v21 != v19) {
                 goto tail6;
                } else {
                 u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                 u32 t24 = (u32)(v22 & 0x6u);
                 if (t24 != 0x2u) {
                  goto tail6;
                 } else {
                  u32 v23 = At<u32>((void*)v20, 0xDBC);
                  u32 t25 = (u32)(v22 & 0xF8u);
                  u32 t26 = (u32)(v23 & 0x8000u);
                  if ((t25 == 0xD8u) ? t26 != 0x0u : 1) {
                   goto tail6;
                  } else {
                   u32 v24 = At<u32>((void*)v20, 0xD64);
                   if (v24 == t9) {
                    m45 = v20;
                    goto tail4;
                   } else {
                    goto tail6;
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
         tail6:;
         {
          if ((u64)((u64)l3 + 0x4) != t10) {
           l3 = (u64)((u64)l3 + 0x4);
           continue;
          } else {
           goto tail0;
          }
         }
        }
       }
       tail0:;
       {
        u32 t27 = (u32)(((s32)v4 <= (s32)t9) ? -0xFFFFFFFFu : 0xFFFFFFFFu);
        u32 t28 = (u32)(t27 + t9);
        u32 t29 = (u32)(v0 == 0 ? 0 : ((s32)t28 == (u32)1 << 31 && (s32)v0 == -1) ? (s32)t28 : (s32)t28 / (s32)v0);
        u32 t30 = (u32)(t28 - t29 * v0);
        u32 t31 = (u32)(t30 + v0);
        u32 t32 = (u32)(v0 == 0 ? 0 : ((s32)t31 == (u32)1 << 31 && (s32)v0 == -1) ? (s32)t31 : (s32)t31 / (s32)v0);
        u32 t33 = (u32)(t31 - t32 * v0);
        if (!(t33 == v4)) {
         if (!((u32)v5 == 0)) {
          u64 v25 = self->mUnkAA0;
          u64 l7 = (u64)t33;
          for (;;) {
           u64 l8 = v6;
           for (;;) {
            u64 v26 = (u64)(s32)At<u32>((void*)l8, 0x0);
            u64 t40 = (u64)(v25 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0x8Cu);
            u32 v27 = At<u32>((void*)t40, 0x7C);
            if ((u32)(v27 + 0x1u) == 0) {
             m51 = l8;
             m49 = v25;
             m50 = l7;
             m48 = t27;
             goto tail5;
            } else {
             u64 t41 = (u64)((u64)v27 & 0x1FFFFull);
             u64 t42 = (u64)(t41 << 4);
             u64 t43 = (u64)((u8*)a1 + 0x570160) + t42;
             u64 v28 = At<u64>((void*)t43, 0x0);
             if (v28 == 0) {
              m51 = l8;
              m49 = v25;
              m50 = l7;
              m48 = t27;
              goto tail5;
             } else {
              u32 v29 = At<u32>((void*)v28, 0x18);
              if (v29 != v27) {
               m51 = l8;
               m49 = v25;
               m50 = l7;
               m48 = t27;
               goto tail5;
              } else {
               u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
               u32 t44 = (u32)(v30 & 0x6u);
               if (t44 != 0x2u) {
                m51 = l8;
                m49 = v25;
                m50 = l7;
                m48 = t27;
                goto tail5;
               } else {
                u64 v31 = At<u64>((void*)v28, 0x20);
                if (v31 == 0) {
                 m51 = l8;
                 m49 = v25;
                 m50 = l7;
                 m48 = t27;
                 goto tail5;
                } else {
                 u64 v32 = At<u64>((void*)v31, 0xF0);
                 u64 v33 = (u64)(s32)At<u32>((void*)v31, 0xE8);
                 if ((u32)v33 == 0) {
                  m22 = v32;
                  m23 = v33;
                  m18 = v32;
                  m21 = v31;
                  m19 = l7;
                  m20 = l8;
                  m17 = v25;
                  m16 = t27;
                  goto tail1;
                 } else {
                  u64 t45 = (u64)(v33 << 2);
                  u64 l9 = v32;
                  u64 l10 = t45;
                  for (;;) {
                   u32 v34 = At<u32>((void*)l9, 0x0);
                   if (v34 == 0x77E8FA5Cu) {
                    m22 = v32;
                    m23 = v33;
                    m18 = l9;
                    m21 = v31;
                    m19 = l7;
                    m20 = l8;
                    m17 = v25;
                    m16 = t27;
                    goto tail1;
                   } else {
                    u64 t46 = (u64)(l10 - 0x4ull);
                    if (l10 != 0x4ull) {
                     u64 nl9 = (u64)((u64)l9 + 0x4);
                     u64 nl10 = t46;
                     l9 = nl9;
                     l10 = nl10;
                     continue;
                    } else {
                     m27 = l7;
                     m28 = l8;
                     m25 = v25;
                     m24 = t27;
                     goto tail2;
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
         u64 l6 = (u64)t33;
         for (;;) {
          u32 t34 = (u32)((u32)l6 + t27);
          u32 t35 = (u32)(v0 == 0 ? 0 : ((s32)t34 == (u32)1 << 31 && (s32)v0 == -1) ? (s32)t34 : (s32)t34 / (s32)v0);
          u32 t36 = (u32)(t34 - t35 * v0);
          u32 t37 = (u32)(t36 + v0);
          u32 t38 = (u32)(v0 == 0 ? 0 : ((s32)t37 == (u32)1 << 31 && (s32)v0 == -1) ? (s32)t37 : (s32)t37 / (s32)v0);
          u32 t39 = (u32)(t37 - t38 * v0);
          if (t39 != v4) {
           l6 = (u64)t39;
           continue;
          } else {
           break;
          }
         }
        }
        m107 = t10;
        m109 = l1;
        goto tail13;
       }
       tail1:;
       {
        u64 t47 = (u64)&((f32*)(m22))[m23];
        if (m18 == t47) {
         m27 = m19;
         m28 = m20;
         m25 = m17;
         m24 = m16;
         goto tail2;
        }
        u64 v35 = At<u64>((void*)m21, 0xB0);
        u64 t48 = (u64)(m18 - m22);
        u64 t49 = (u64)(v35 + t48);
        m37 = t49;
        m35 = m19;
        m36 = m20;
        m33 = m17;
        m32 = m16;
        goto tail3;
       }
       tail2:;
       {
        m37 = (u64)(u64)G_71013CE3C0;
        m35 = m27;
        m36 = m28;
        m33 = m25;
        m32 = m24;
        goto tail3;
       }
       tail3:;
       {
        u32 v36 = At<u32>((void*)m37, 0x0);
        if ((u32)(v36 + 0x1u) == 0) {
         m51 = m36;
         m49 = m33;
         m50 = m35;
         m48 = m32;
         goto tail5;
        } else {
         u64 t50 = (u64)((u64)v36 & 0x1FFFFull);
         u64 t51 = (u64)(t50 << 4);
         u64 t52 = (u64)((u8*)a1 + 0x570160) + t51;
         u64 v37 = At<u64>((void*)t52, 0x0);
         if (v37 == 0) {
          m51 = m36;
          m49 = m33;
          m50 = m35;
          m48 = m32;
          goto tail5;
         } else {
          u32 v38 = At<u32>((void*)v37, 0x18);
          if (v38 != v36) {
           m51 = m36;
           m49 = m33;
           m50 = m35;
           m48 = m32;
           goto tail5;
          } else {
           u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
           u32 t53 = (u32)(v39 & 0x6u);
           if (t53 != 0x2u) {
            m51 = m36;
            m49 = m33;
            m50 = m35;
            m48 = m32;
            goto tail5;
           } else {
            u32 v40 = At<u32>((void*)v37, 0xDBC);
            u32 t54 = (u32)(v39 & 0xF8u);
            u32 t55 = (u32)(v40 & 0x8000u);
            if ((t54 == 0xD8u) ? t55 != 0x0u : 1) {
             m51 = m36;
             m49 = m33;
             m50 = m35;
             m48 = m32;
             goto tail5;
            } else {
             u32 v41 = At<u32>((void*)v37, 0xD64);
             if (v41 == (u32)m35) {
              m45 = v37;
              goto tail4;
             } else {
              m51 = m36;
              m49 = m33;
              m50 = m35;
              m48 = m32;
              goto tail5;
             }
            }
           }
          }
         }
        }
       }
       tail4:;
       {
        u32 t56 = (u32)((u32)l1 + 0x1u);
        u32 t57 = (u32)(v7 - (u32)((s32)t56 >> 1));
        u32 t58 = (u32)((s32)t56 >> 1);
        u32 t59 = (u32)(v7 == 0 ? 0 : ((s32)t57 == (u32)1 << 31 && (s32)v7 == -1) ? (s32)t57 : (s32)t57 / (s32)v7);
        u32 t60 = (u32)(t57 - t59 * v7);
        u32 t61 = (u32)(((u32)((u32)l1 & 0x1u) == 0) ? t60 : t58);
        At<u32>((void*)m45, 0x968) = t61;
        m107 = (u64)t57;
        m109 = (u64)t56;
        goto tail13;
       }
       tail5:;
       {
        u64 m98;
        u64 m100;
        if ((u64)((u64)m51 + 0x4) != t10) {
         u64 l11 = (u64)((u64)m51 + 0x4);
         for (;;) {
          u64 v42 = (u64)(s32)At<u32>((void*)l11, 0x0);
          u64 t62 = (u64)(m49 + (u64)(s64)(s32)(u32)v42 * (u64)(s64)(s32)0x8Cu);
          u32 v43 = At<u32>((void*)t62, 0x7C);
          if ((u32)(v43 + 0x1u) == 0) {
           goto tail23;
          } else {
           u64 t63 = (u64)((u64)v43 & 0x1FFFFull);
           u64 t64 = (u64)(t63 << 4);
           u64 t65 = (u64)((u8*)a1 + 0x570160) + t64;
           u64 v44 = At<u64>((void*)t65, 0x0);
           if (v44 == 0) {
            goto tail23;
           } else {
            u32 v45 = At<u32>((void*)v44, 0x18);
            if (v45 != v43) {
             goto tail23;
            } else {
             u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
             u32 t66 = (u32)(v46 & 0x6u);
             if (t66 != 0x2u) {
              goto tail23;
             } else {
              u64 v47 = At<u64>((void*)v44, 0x20);
              if (v47 == 0) {
               goto tail23;
              } else {
               u64 v48 = At<u64>((void*)v47, 0xF0);
               u64 v49 = (u64)(s32)At<u32>((void*)v47, 0xE8);
               u64 m54;
               u64 m58;
               if ((u32)v49 == 0) {
                m54 = v48;
                goto tail26;
               } else {
                u64 t67 = (u64)(v49 << 2);
                u64 l12 = v48;
                u64 l13 = t67;
                for (;;) {
                 u32 v50 = At<u32>((void*)l12, 0x0);
                 if (v50 == 0x77E8FA5Cu) {
                  m54 = l12;
                  goto tail26;
                 } else {
                  u64 t68 = (u64)(l13 - 0x4ull);
                  if (l13 != 0x4ull) {
                   u64 nl12 = (u64)((u64)l12 + 0x4);
                   u64 nl13 = t68;
                   l12 = nl12;
                   l13 = nl13;
                   continue;
                  } else {
                   goto tail27;
                  }
                 }
                }
               }
               tail26:;
               {
                u64 t69 = (u64)&((f32*)(v48))[v49];
                if (m54 == t69) {
                 goto tail27;
                }
                u64 v51 = At<u64>((void*)v47, 0xB0);
                u64 t70 = (u64)(m54 - v48);
                u64 t71 = (u64)(v51 + t70);
                m58 = t71;
                goto tail28;
               }
               tail27:;
               {
                m58 = (u64)(u64)G_71013CE3C0;
                goto tail28;
               }
               tail28:;
               u32 v52 = At<u32>((void*)m58, 0x0);
               if ((u32)(v52 + 0x1u) == 0) {
                goto tail23;
               } else {
                u64 t72 = (u64)((u64)v52 & 0x1FFFFull);
                u64 t73 = (u64)(t72 << 4);
                u64 t74 = (u64)((u8*)a1 + 0x570160) + t73;
                u64 v53 = At<u64>((void*)t74, 0x0);
                if (v53 == 0) {
                 goto tail23;
                } else {
                 u32 v54 = At<u32>((void*)v53, 0x18);
                 if (v54 != v52) {
                  goto tail23;
                 } else {
                  u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                  u32 t75 = (u32)(v55 & 0x6u);
                  if (t75 != 0x2u) {
                   goto tail23;
                  } else {
                   u32 v56 = At<u32>((void*)v53, 0xDBC);
                   u32 t76 = (u32)(v55 & 0xF8u);
                   u32 t77 = (u32)(v56 & 0x8000u);
                   if ((t76 == 0xD8u) ? t77 != 0x0u : 1) {
                    goto tail23;
                   } else {
                    u32 v57 = At<u32>((void*)v53, 0xD64);
                    if (v57 == (u32)m50) {
                     u32 t78 = (u32)((u32)l1 + 0x1u);
                     u32 t79 = (u32)(v7 - (u32)((s32)t78 >> 1));
                     u32 t80 = (u32)((s32)t78 >> 1);
                     u32 t81 = (u32)(v7 == 0 ? 0 : ((s32)t79 == (u32)1 << 31 && (s32)v7 == -1) ? (s32)t79 : (s32)t79 / (s32)v7);
                     u32 t82 = (u32)(t79 - t81 * v7);
                     u32 t83 = (u32)(((u32)((u32)l1 & 0x1u) == 0) ? t82 : t80);
                     At<u32>((void*)v53, 0x968) = t83;
                     if (t1 != v0) {
                      u64 nl0 = (u64)t79;
                      u64 nl1 = (u64)t78;
                      u64 nl2 = (u64)t1;
                      l0 = nl0;
                      l1 = nl1;
                      l2 = nl2;
                      goto cont0;
                     } else {
                      goto brk0;
                     }
                    } else {
                     goto tail23;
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
          tail23:;
          {
           if ((u64)((u64)l11 + 0x4) != t10) {
            l11 = (u64)((u64)l11 + 0x4);
            continue;
           } else {
            goto tail22;
           }
          }
         }
        } else {
         goto tail22;
        }
        tail22:;
        {
         u32 t84 = (u32)((u32)m50 + m48);
         u32 t85 = (u32)(v0 == 0 ? 0 : ((s32)t84 == (u32)1 << 31 && (s32)v0 == -1) ? (s32)t84 : (s32)t84 / (s32)v0);
         u32 t86 = (u32)(t84 - t85 * v0);
         u32 t87 = (u32)(t86 + v0);
         u32 t88 = (u32)(v0 == 0 ? 0 : ((s32)t87 == (u32)1 << 31 && (s32)v0 == -1) ? (s32)t87 : (s32)t87 / (s32)v0);
         u32 t89 = (u32)(t87 - t88 * v0);
         u64 m89;
         u64 m91;
         if (!(t89 != v4)) {
          goto tail31;
         }
         {
          u32 m75;
          u32 m77;
          u64 l14 = (u64)t89;
          for (;;) {
          cont9:;
           u64 l15 = v6;
           for (;;) {
            u64 v58 = (u64)(s32)At<u32>((void*)l15, 0x0);
            u64 t90 = (u64)(m49 + (u64)(s64)(s32)(u32)v58 * (u64)(s64)(s32)0x8Cu);
            u32 v59 = At<u32>((void*)t90, 0x7C);
            if ((u32)(v59 + 0x1u) == 0) {
             goto tail32;
            } else {
             u64 t91 = (u64)((u64)v59 & 0x1FFFFull);
             u64 t92 = (u64)(t91 << 4);
             u64 t93 = (u64)((u8*)a1 + 0x570160) + t92;
             u64 v60 = At<u64>((void*)t93, 0x0);
             if (v60 == 0) {
              goto tail32;
             } else {
              u32 v61 = At<u32>((void*)v60, 0x18);
              if (v61 != v59) {
               goto tail32;
              } else {
               u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
               u32 t94 = (u32)(v62 & 0x6u);
               if (t94 != 0x2u) {
                goto tail32;
               } else {
                u64 v63 = At<u64>((void*)v60, 0x20);
                if (v63 == 0) {
                 goto tail32;
                } else {
                 u64 v64 = At<u64>((void*)v63, 0xF0);
                 u64 v65 = (u64)(s32)At<u32>((void*)v63, 0xE8);
                 u64 m66;
                 u64 m70;
                 if ((u32)v65 == 0) {
                  m66 = v64;
                  goto tail35;
                 } else {
                  u64 t95 = (u64)(v65 << 2);
                  u64 l16 = v64;
                  u64 l17 = t95;
                  for (;;) {
                   u32 v66 = At<u32>((void*)l16, 0x0);
                   if (v66 == 0x77E8FA5Cu) {
                    m66 = l16;
                    goto tail35;
                   } else {
                    u64 t96 = (u64)(l17 - 0x4ull);
                    if (l17 != 0x4ull) {
                     u64 nl16 = (u64)((u64)l16 + 0x4);
                     u64 nl17 = t96;
                     l16 = nl16;
                     l17 = nl17;
                     continue;
                    } else {
                     goto tail36;
                    }
                   }
                  }
                 }
                 tail35:;
                 {
                  u64 t97 = (u64)&((f32*)(v64))[v65];
                  if (m66 == t97) {
                   goto tail36;
                  }
                  u64 v67 = At<u64>((void*)v63, 0xB0);
                  u64 t98 = (u64)(m66 - v64);
                  u64 t99 = (u64)(v67 + t98);
                  m70 = t99;
                  goto tail37;
                 }
                 tail36:;
                 {
                  m70 = (u64)(u64)G_71013CE3C0;
                  goto tail37;
                 }
                 tail37:;
                 u32 v68 = At<u32>((void*)m70, 0x0);
                 if ((u32)(v68 + 0x1u) == 0) {
                  goto tail32;
                 } else {
                  u64 t100 = (u64)((u64)v68 & 0x1FFFFull);
                  u64 t101 = (u64)(t100 << 4);
                  u64 t102 = (u64)((u8*)a1 + 0x570160) + t101;
                  u64 v69 = At<u64>((void*)t102, 0x0);
                  if (v69 == 0) {
                   goto tail32;
                  } else {
                   u32 v70 = At<u32>((void*)v69, 0x18);
                   if (v70 != v68) {
                    goto tail32;
                   } else {
                    u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
                    u32 t103 = (u32)(v71 & 0x6u);
                    if (t103 != 0x2u) {
                     goto tail32;
                    } else {
                     u32 v72 = At<u32>((void*)v69, 0xDBC);
                     u32 t104 = (u32)(v71 & 0xF8u);
                     u32 t105 = (u32)(v72 & 0x8000u);
                     if ((t104 == 0xD8u) ? t105 != 0x0u : 1) {
                      goto tail32;
                     } else {
                      u32 v73 = At<u32>((void*)v69, 0xD64);
                      if (v73 == (u32)l14) {
                       u32 t106 = (u32)((u32)l1 + 0x1u);
                       u32 t107 = (u32)(v7 - (u32)((s32)t106 >> 1));
                       u32 t108 = (u32)((s32)t106 >> 1);
                       u32 t109 = (u32)(v7 == 0 ? 0 : ((s32)t107 == (u32)1 << 31 && (s32)v7 == -1) ? (s32)t107 : (s32)t107 / (s32)v7);
                       u32 t110 = (u32)(t107 - t109 * v7);
                       u32 t111 = (u32)(((u32)((u32)l1 & 0x1u) == 0) ? t110 : t108);
                       At<u32>((void*)v69, 0x968) = t111;
                       m75 = t107;
                       m77 = t106;
                       goto brk9;
                      } else {
                       goto tail32;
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
            tail32:;
            {
             if ((u64)((u64)l15 + 0x4) != t10) {
              l15 = (u64)((u64)l15 + 0x4);
              continue;
             } else {
              u32 t112 = (u32)((u32)l14 + m48);
              u32 t113 = (u32)(v0 == 0 ? 0 : ((s32)t112 == (u32)1 << 31 && (s32)v0 == -1) ? (s32)t112 : (s32)t112 / (s32)v0);
              u32 t114 = (u32)(t112 - t113 * v0);
              u32 t115 = (u32)(t114 + v0);
              u32 t116 = (u32)(v0 == 0 ? 0 : ((s32)t115 == (u32)1 << 31 && (s32)v0 == -1) ? (s32)t115 : (s32)t115 / (s32)v0);
              u32 t117 = (u32)(t115 - t116 * v0);
              if (t117 != v4) {
               l14 = (u64)t117;
               goto cont9;
              } else {
               goto tail31;
              }
             }
            }
           }
          }
          brk9:;
          m89 = (u64)m75;
          m91 = (u64)m77;
          goto tail39;
         }
         tail31:;
         {
          m89 = t10;
          m91 = l1;
         }
         tail39:;
         m98 = m89;
         m100 = m91;
        }
        m107 = m98;
        m109 = m100;
        goto tail13;
       }
       tail13:;
       if (t1 != v0) {
        u64 nl0 = m107;
        u64 nl1 = m109;
        u64 nl2 = (u64)t1;
        l0 = nl0;
        l1 = nl1;
        l2 = nl2;
        continue;
       } else {
        break;
       }
      }
     }
     brk0:;
     m120 = a1;
    }
    m124 = self;
    m123 = m120;
   }
   m127 = m124;
   m126 = m123;
  }
  m130 = m127;
  m129 = m126;
 }
 u32 v74 = At<u32>((void*)m130, 0x1058);
 u64 t118 = (u64)((u64)v74 & 0x1FFFFull);
 u64 t119 = (u64)((u64)(u64)m129 + (t118 << 4));
 u64 t120 = (u64)((u8*)t119) + 0x570160ull;
 u64 v75 = At<u64>((void*)t120, 0x0);
 u64 v76 = At<u64>((void*)v75, 0x0);
 u64 v77 = At<u64>((void*)v76, 0x10);
 u64 r1 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v77)(v75, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
 u32 v78 = At<u32>((void*)v75, 0x6C);
 u32 v79 = At<u32>((void*)v75, 0x70);
 u32 t121 = (u32)(v79 - 0x1u);
 u64 m135;
 if ((t121 >= 0x2u) ? (u32)(v79 + 0x1u) != 0 : 0) {
  m135 = r1;
 } else {
  u64 r2 = Fn_710098DEC8(m130, m129, (u64)v78);
  m135 = r2;
 }
 u64 v80 = (u64)(s32)At<u32>((void*)m130, 0xAE8);
 u64 m157;
 u64 m164;
 u32 m167;
 if ((u32)v80 == 0) {
  m157 = m135;
  goto tail40;
 }
 {
  u64 m148;
  u32 m151;
  if ((u32)a2 == 0x3u) {
   u64 v81 = At<u64>((void*)m130, 0xAF0);
   u32 v82 = At<u32>((void*)v81, 0x0);
   u64 r3 = Fn_71007BD8D0(m130, m129, (u64)v82, (u64)v78);
   m148 = r3;
   m151 = v78;
  } else {
   if (!((u32)a2 != 0x2u)) {
    u64 v86 = (u64)(s32)At<u32>((void*)m130, 0x1094);
    u64 v87 = At<u64>((void*)m130, 0xAF0);
    u64 t125 = (u64)&((f32*)(v87))[v86];
    u32 v88 = At<u32>((void*)t125, 0x0);
    u64 r6 = Fn_71007BD8D0(m130, m129, (u64)v88, (u64)v78);
    m157 = r6;
    goto tail40;
   }
   u64 v83 = At<u64>((void*)m130, 0xAF0);
   u32 v84 = At<u32>((void*)v83, 0x0);
   u64 r4 = Fn_71007BD8D0(m130, m129, (u64)v84, (u64)v78);
   if (!((u32)v80 != 0x1u)) {
    m157 = r4;
    goto tail40;
   }
   u64 t122 = (u64)(v80 << 2);
   u64 t123 = (u64)(t122 - 0x4ull);
   u64 m141;
   u64 l18 = (u64)((u64)v83 + 0x4);
   u64 l19 = t123;
   for (;;) {
    u32 v85 = At<u32>((void*)l18, 0x0);
    u64 r5 = Fn_71007BD8D0(m130, m129, (u64)v85, 0xFFFFFFFF);
    u64 t124 = (u64)(l19 - 0x4ull);
    if (l19 != 0x4ull) {
     u64 nl18 = (u64)((u64)l18 + 0x4);
     u64 nl19 = t124;
     l18 = nl18;
     l19 = nl19;
     continue;
    } else {
     m141 = r5;
     break;
    }
   }
   m148 = m141;
   m151 = 0xFFFFFFFF;
  }
  m164 = m148;
  m167 = m151;
  goto tail41;
 }
 tail40:;
 {
  m164 = m157;
  m167 = 0xFFFFFFFF;
 }
 tail41:;
 u32 v89 = At<u32>((void*)m130, 0xAA8);
 u64 m177;
 if ((s32)v89 < (s32)0x1u) {
  m177 = m164;
 } else {
  u64 m174;
  u64 l20 = m164;
  u64 l21 = 0x0;
  u64 l22 = (u64)v89;
  for (;;) {
   u64 v90 = At<u64>((void*)m130, 0xAF0);
   u64 v91 = (u64)(s32)At<u32>((void*)m130, 0xAE8);
   u64 m169;
   u64 m173;
   u64 m172;
   if ((u32)v91 == 0) {
    m169 = v90;
    goto tail42;
   } else {
    u64 t126 = (u64)(v91 << 2);
    u64 l23 = v90;
    u64 l24 = t126;
    for (;;) {
     u32 v92 = At<u32>((void*)l23, 0x0);
     if (v92 == (u32)l21) {
      m169 = l23;
      goto tail42;
     } else {
      u64 t127 = (u64)(l24 - 0x4ull);
      if (l24 != 0x4ull) {
       u64 nl23 = (u64)((u64)l23 + 0x4);
       u64 nl24 = t127;
       l23 = nl23;
       l24 = nl24;
       continue;
      } else {
       goto tail43;
      }
     }
    }
   }
   tail42:;
   {
    u64 t128 = (u64)&((f32*)(v90))[v91];
    if (!(m169 != t128)) {
     goto tail43;
    }
    m173 = l22;
    m172 = l20;
    goto tail44;
   }
   tail43:;
   {
    u64 r7 = Fn_71007BD8D0(m130, m129, (u64)(u32)l21, (u64)m167);
    u32 v93 = At<u32>((void*)m130, 0xAA8);
    m173 = (u64)v93;
    m172 = r7;
    goto tail44;
   }
   tail44:;
   u32 t129 = (u32)((u32)l21 + 0x1u);
   if ((s32)t129 < (s32)(u32)m173) {
    u64 nl20 = m172;
    u64 nl21 = (u64)t129;
    u64 nl22 = m173;
    l20 = nl20;
    l21 = nl21;
    l22 = nl22;
    continue;
   } else {
    m174 = m172;
    break;
   }
  }
  m177 = m174;
 }
 return m177;
}
