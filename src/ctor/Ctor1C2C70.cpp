// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_7100085A70(u64, void*, u64, void*, u64, u64, u64, u64) __asm__("Fn_7100085A70");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*, u64, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_ReserveU32HeapArray(void*, u64, u64, u64, u64, u64, u64, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj1C2C70 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
};

void Fn_71001C2C70(Obj1C2C70* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001C2C70");

// 0x71001C2C70
void Fn_71001C2C70(Obj1C2C70* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(8) u8 loc8[0x18];
 alignas(16) u8 loc20[0x90];
 At<u32>(a4, 0x0) = 0x0;
 u64 v0 = self->mUnk10;
 u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
 u64 m121;
 u64 m125;
 u64 m126;
 void* m119;
 u64 m123;
 u64 m124;
 if ((u32)v1 == 0) {
  m121 = 0x0;
  m125 = a6;
  m126 = a7;
  m119 = a1;
  m123 = (u64)(u64)a4;
  m124 = a5;
 } else {
  u64 v2 = At<u64>((void*)v0, 0x58);
  u64 v3 = At<u64>(a1, 0x90028);
  u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
  u64 v4 = self->mUnk20;
  u64 m101;
  u64 m105;
  u64 m106;
  u64 m103;
  u64 m104;
  u64 l2 = v2;
  u64 l3 = 0x0;
  for (;;) {
   u32 v5 = At<u32>((void*)l2, 0x0);
   u64 m89;
   u64 m93;
   u64 m94;
   u64 m91;
   u64 m92;
   if (v5 != (u32)a2) {
    m89 = l3;
    m93 = JUNK_X(6);
    m94 = JUNK_X(7);
    m91 = JUNK_X(4);
    m92 = JUNK_X(5);
   } else {
    u32 v6 = At<u32>((void*)l2, 0x14);
    u32 m17;
    u64 m20;
    u64 m19;
    u64 m77;
    u64 m81;
    u64 m82;
    u64 m79;
    u64 m80;
    if (!((u32)(v6 + 0x1u) == 0)) {
     m17 = v6;
     m20 = v3;
     m19 = v3;
     goto tail0;
    }
    {
     u64 v7 = At<u64>((void*)l2, 0x4);
     u64 m14;
     u64 m13;
     if (!(v7 == 0)) {
      goto tail1;
     }
     {
      u64 v8 = At<u64>((void*)l2, 0xC);
      if (v8 != 0) {
       goto tail1;
      }
      m14 = v3;
      m13 = v3;
      goto tail2;
     }
     tail1:;
     {
      u64 v9 = (u64)(s32)At<u32>(a1, 0x4B0048);
      u64 t1 = (u64)(s32)(u32)v7;
      u64 t2 = (u64)((u64)((u64)v9 - 0x1) == 0 ? 0 : t1 / (u64)((u64)v9 - 0x1));
      u64 t3 = (u64)(t1 - t2 * (u64)((u64)v9 - 0x1));
      u64 t4 = (u64)((u64)(u64)a1 + (t3 << 3));
      u64 t5 = (u64)(t4 + 0x4B0050ull);
      u64 v10 = At<u64>((void*)t5, 0x0);
      u64 v11 = At<u64>((void*)t5, 0x8);
      u64 m10;
      u64 m9;
      if ((u8*)v11 == (u8*)v10) {
       m10 = v3;
       m9 = v3;
      } else {
       u64 m6;
       u64 m5;
       u64 l4 = v10;
       for (;;) {
        u64 v12 = At<u64>((void*)l4, 0x10);
        if ((u8*)v7 == (u8*)v12) {
         u64 v13 = At<u64>((void*)l2, 0xC);
         u64 v14 = At<u64>((void*)l4, 0x18);
         if ((u8*)v13 == (u8*)v14) {
          if ((u8*)l4 == (u8*)v3) {
           m6 = v3;
           m5 = v3;
           break;
          } else {
           u64 m1;
           u64 l5 = l4;
           for (;;) {
            u64 v15 = At<u64>((void*)l5, 0x10);
            if ((u8*)v15 == (u8*)v7) {
             u64 v16 = At<u64>((void*)l5, 0x18);
             if ((u8*)v16 != (u8*)v13) {
              m1 = l5;
              break;
             } else {
              u64 v17 = At<u64>((void*)l5, 0x8);
              if ((u8*)v17 != (u8*)v3) {
               l5 = v17;
               continue;
              } else {
               m1 = v3;
               break;
              }
             }
            } else {
             m1 = l5;
             break;
            }
           }
           m6 = l4;
           m5 = m1;
           break;
          }
         } else {
          goto tail3;
         }
        } else {
         goto tail3;
        }
        tail3:;
        {
         u64 v18 = At<u64>((void*)l4, 0x8);
         if ((u8*)v18 != (u8*)v11) {
          l4 = v18;
          continue;
         } else {
          m6 = v3;
          m5 = v3;
          break;
         }
        }
       }
       m10 = m6;
       m9 = m5;
      }
      m14 = m10;
      m13 = m9;
     }
     tail2:;
     if ((u8*)m14 != (u8*)m13) {
      m17 = 0xFFFFFFFF;
      m20 = m14;
      m19 = m13;
      goto tail0;
     }
     m77 = l3;
     m81 = JUNK_X(6);
     m82 = JUNK_X(7);
     m79 = JUNK_X(4);
     m80 = JUNK_X(5);
     goto tail5;
    }
    tail0:;
    {
     u32 v19 = At<u32>((void*)v4, 0x1B8);
     u32 m65;
     u64 m69;
     u64 m70;
     u32 m67;
     u64 m68;
     u64 l6 = (u64)m17;
     u64 l7 = m20;
     u64 l8 = l3;
     for (;;) {
      u32 m25;
      u64 m23;
      u64 m24;
      if ((u8*)l7 != (u8*)m19) {
       u32 v20 = At<u32>((void*)l7, 0x20);
       u64 v21 = At<u64>((void*)l7, 0x8);
       m25 = v20;
       m23 = l6;
       m24 = v21;
      } else {
       m25 = (u32)l6;
       m23 = 0xFFFFFFFF;
       m24 = m19;
      }
      u32 m57;
      u64 m52;
      u64 m59;
      u64 m53;
      u64 m60;
      u64 m51;
      u64 m58;
      if (!((u32)(v19 + 0x1u) != 0)) {
       m52 = JUNK_X(6);
       m53 = JUNK_X(7);
       m51 = JUNK_X(5);
       goto tail6;
      }
      {
       u32 m43;
       u64 m38;
       u64 m45;
       u64 m39;
       u64 m46;
       u64 m37;
       u64 m44;
       if ((u32)(m25 + 0x1u) == 0) {
        m38 = JUNK_X(6);
        m39 = JUNK_X(7);
        m37 = JUNK_X(5);
        goto tail7;
       }
       {
        u32 t6 = (u32)(m25 & 0x1FFFFu);
        u64 t7 = (u64)(((u64)t6 & 0xFFFFFFFF) << 4);
        u64 t8 = (u64)((u8*)a1 + 0x570128) + t7;
        u64 v22 = At<u64>((void*)t8, 0x0);
        if (v22 == 0) {
         m38 = JUNK_X(6);
         m39 = JUNK_X(7);
         m37 = JUNK_X(5);
         goto tail7;
        }
        u32 v23 = At<u32>((void*)v22, 0x18);
        if (v23 != m25) {
         m38 = JUNK_X(6);
         m39 = JUNK_X(7);
         m37 = JUNK_X(5);
         goto tail7;
        }
        u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
        u32 t9 = (u32)(v24 & 0x6u);
        if (t9 != 0x2u) {
         m38 = JUNK_X(6);
         m39 = JUNK_X(7);
         m37 = JUNK_X(5);
         goto tail7;
        }
        u64 v25 = At<u64>((void*)v22, 0x20);
        if (v25 == 0) {
         m38 = JUNK_X(6);
         m39 = JUNK_X(7);
         m37 = JUNK_X(5);
         goto tail7;
        }
        u32 v26 = At<u32>((void*)v25, 0x1B8);
        if ((u32)(v26 + 0x1u) == 0) {
         m52 = JUNK_X(6);
         m53 = JUNK_X(7);
         m51 = JUNK_X(5);
         goto tail6;
        }
        u32 m31;
        u64 m32;
        u32 m30;
        u64 l9 = v4;
        for (;;) {
        cont4:;
         u32 v27 = At<u32>((void*)l9, 0x1B8);
         if ((u32)(v27 + 0x1u) == 0) {
          m52 = JUNK_X(6);
          m53 = JUNK_X(7);
          m51 = JUNK_X(5);
          goto tail6;
         } else {
          u64 l10 = v25;
          for (;;) {
           u32 v28 = At<u32>((void*)l10, 0x1B8);
           if ((u32)(v28 + 0x1u) == 0) {
            u64 t10 = (u64)((u64)v27 & 0x1FFFFull);
            u64 t11 = (u64)(t10 << 4);
            u64 t12 = (u64)((u8*)a1 + 0x570128) + t11;
            u64 v29 = At<u64>((void*)t12, 0x0);
            if (v29 == 0) {
             m52 = (u64)v28;
             m53 = JUNK_X(7);
             m51 = l10;
             goto tail6;
            } else {
             u32 v30 = At<u32>((void*)v29, 0x18);
             if (v30 != v27) {
              m52 = (u64)v28;
              m53 = JUNK_X(7);
              m51 = (u64)v30;
              goto tail6;
             } else {
              u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
              u32 t13 = (u32)(v31 & 0x6u);
              if (t13 != 0x2u) {
               m52 = (u64)v28;
               m53 = JUNK_X(7);
               m51 = (u64)v30;
               goto tail6;
              } else {
               u64 v32 = At<u64>((void*)v29, 0x20);
               if (v32 != 0) {
                l9 = v32;
                goto cont4;
               } else {
                m31 = v28;
                m32 = JUNK_X(7);
                m30 = v30;
                goto brk4;
               }
              }
             }
            }
           } else {
            u64 v33 = At<u64>((void*)l9, 0x1A8);
            u64 v34 = At<u64>((void*)l10, 0x1A8);
            u64 m27;
            if ((u8*)v33 == (u8*)v34) {
             u64 v35 = At<u64>((void*)l9, 0x1B0);
             u64 v36 = At<u64>((void*)l10, 0x1B0);
             if ((u8*)v35 == (u8*)v36) {
              if (v27 != v28) {
               m38 = (u64)v28;
               m39 = v35;
               m37 = l10;
               goto tail7;
              } else {
               u32 v37 = (u32)At<u16>((void*)l9, 0x1BC);
               u32 v38 = (u32)At<u16>((void*)l10, 0x1BC);
               if (v37 == v38) {
                m52 = (u64)v28;
                m53 = v35;
                m51 = l10;
                goto tail6;
               } else {
                m38 = (u64)v28;
                m39 = v35;
                m37 = l10;
                goto tail7;
               }
              }
             } else {
              m27 = v35;
              goto tail9;
             }
            } else {
             m27 = v33;
             goto tail9;
            }
            tail9:;
            {
             u64 t14 = (u64)((u64)v28 & 0x1FFFFull);
             u64 t15 = (u64)(t14 << 4);
             u64 t16 = (u64)((u8*)a1 + 0x570128) + t15;
             u64 v39 = At<u64>((void*)t16, 0x0);
             if (v39 == 0) {
              u64 t17 = (u64)((u64)v27 & 0x1FFFFull);
              u64 t18 = (u64)(t17 << 4);
              u64 t19 = (u64)((u8*)a1 + 0x570128) + t18;
              u64 v40 = At<u64>((void*)t19, 0x0);
              if (v40 == 0) {
               m52 = (u64)v28;
               m53 = m27;
               m51 = v39;
               goto tail6;
              } else {
               u32 v41 = At<u32>((void*)v40, 0x18);
               if (v41 != v27) {
                m52 = (u64)v28;
                m53 = m27;
                m51 = (u64)v41;
                goto tail6;
               } else {
                u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                u32 t20 = (u32)(v42 & 0x6u);
                if (t20 != 0x2u) {
                 m52 = (u64)v28;
                 m53 = m27;
                 m51 = (u64)v41;
                 goto tail6;
                } else {
                 u64 v43 = At<u64>((void*)v40, 0x20);
                 if (v43 != 0) {
                  l9 = v43;
                  goto cont4;
                 } else {
                  m31 = v28;
                  m32 = m27;
                  m30 = v41;
                  goto brk4;
                 }
                }
               }
              }
             } else {
              u32 v44 = At<u32>((void*)v39, 0x18);
              if (v44 != v28) {
               u64 t21 = (u64)((u64)v27 & 0x1FFFFull);
               u64 t22 = (u64)(t21 << 4);
               u64 t23 = (u64)((u8*)a1 + 0x570128) + t22;
               u64 v45 = At<u64>((void*)t23, 0x0);
               if (v45 == 0) {
                m52 = (u64)v28;
                m53 = (u64)v44;
                m51 = v39;
                goto tail6;
               } else {
                u32 v46 = At<u32>((void*)v45, 0x18);
                if (v46 != v27) {
                 m52 = (u64)v28;
                 m53 = (u64)v44;
                 m51 = (u64)v46;
                 goto tail6;
                } else {
                 u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                 u32 t24 = (u32)(v47 & 0x6u);
                 if (t24 != 0x2u) {
                  m52 = (u64)v28;
                  m53 = (u64)v44;
                  m51 = (u64)v46;
                  goto tail6;
                 } else {
                  u64 v48 = At<u64>((void*)v45, 0x20);
                  if (v48 != 0) {
                   l9 = v48;
                   goto cont4;
                  } else {
                   m31 = v28;
                   m32 = (u64)v44;
                   m30 = v46;
                   goto brk4;
                  }
                 }
                }
               }
              } else {
               u32 v49 = (u32)At<u8>((void*)v39, 0x1C);
               u32 t25 = (u32)(v49 & 0x6u);
               if (t25 != 0x2u) {
                u64 t26 = (u64)((u64)v27 & 0x1FFFFull);
                u64 t27 = (u64)(t26 << 4);
                u64 t28 = (u64)((u8*)a1 + 0x570128) + t27;
                u64 v50 = At<u64>((void*)t28, 0x0);
                if (v50 == 0) {
                 m52 = (u64)t25;
                 m53 = (u64)v44;
                 m51 = v39;
                 goto tail6;
                } else {
                 u32 v51 = At<u32>((void*)v50, 0x18);
                 if (v51 != v27) {
                  m52 = (u64)t25;
                  m53 = (u64)v44;
                  m51 = (u64)v51;
                  goto tail6;
                 } else {
                  u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                  u32 t29 = (u32)(v52 & 0x6u);
                  if (t29 != 0x2u) {
                   m52 = (u64)t25;
                   m53 = (u64)v44;
                   m51 = (u64)v51;
                   goto tail6;
                  } else {
                   u64 v53 = At<u64>((void*)v50, 0x20);
                   if (v53 != 0) {
                    l9 = v53;
                    goto cont4;
                   } else {
                    m31 = t25;
                    m32 = (u64)v44;
                    m30 = v51;
                    goto brk4;
                   }
                  }
                 }
                }
               } else {
                u64 v54 = At<u64>((void*)v39, 0x20);
                if (v54 != 0) {
                 l10 = v54;
                 continue;
                } else {
                 u64 t30 = (u64)((u64)v27 & 0x1FFFFull);
                 u64 t31 = (u64)(t30 << 4);
                 u64 t32 = (u64)((u8*)a1 + 0x570128) + t31;
                 u64 v55 = At<u64>((void*)t32, 0x0);
                 if (v55 == 0) {
                  m52 = (u64)t25;
                  m53 = (u64)v44;
                  m51 = v54;
                  goto tail6;
                 } else {
                  u32 v56 = At<u32>((void*)v55, 0x18);
                  if (v56 != v27) {
                   m52 = (u64)t25;
                   m53 = (u64)v44;
                   m51 = (u64)v56;
                   goto tail6;
                  } else {
                   u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
                   u32 t33 = (u32)(v57 & 0x6u);
                   if (t33 != 0x2u) {
                    m52 = (u64)t25;
                    m53 = (u64)v44;
                    m51 = (u64)v56;
                    goto tail6;
                   } else {
                    u64 v58 = At<u64>((void*)v55, 0x20);
                    if (v58 != 0) {
                     l9 = v58;
                     goto cont4;
                    } else {
                     m31 = t25;
                     m32 = (u64)v44;
                     m30 = v56;
                     goto brk4;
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
        brk4:;
        m43 = 0x1;
        m45 = (u64)m31;
        m46 = m32;
        m44 = (u64)m30;
        goto tail11;
       }
       tail7:;
       {
        m43 = 0x0;
        m45 = m38;
        m46 = m39;
        m44 = m37;
       }
       tail11:;
       m57 = m43;
       m59 = m45;
       m60 = m46;
       m58 = m44;
       goto tail12;
      }
      tail6:;
      {
       m57 = 0x1;
       m59 = m52;
       m60 = m53;
       m58 = m51;
      }
      tail12:;
      u32 t34 = (u32)(m57 + (u32)l8);
      if ((u32)((u32)m23 + 0x1u) != 0) {
       u64 nl6 = m23;
       u64 nl7 = m24;
       u64 nl8 = (u64)t34;
       l6 = nl6;
       l7 = nl7;
       l8 = nl8;
       continue;
      } else {
       if ((u8*)m24 == (u8*)m19) {
        m65 = t34;
        m69 = m59;
        m70 = m60;
        m67 = m57;
        m68 = m58;
        break;
       } else {
        u64 nl6 = m23;
        u64 nl7 = m24;
        u64 nl8 = (u64)t34;
        l6 = nl6;
        l7 = nl7;
        l8 = nl8;
        continue;
       }
      }
     }
     m77 = (u64)m65;
     m81 = m69;
     m82 = m70;
     m79 = (u64)m67;
     m80 = m68;
    }
    tail5:;
    m89 = m77;
    m93 = m81;
    m94 = m82;
    m91 = m79;
    m92 = m80;
   }
   if ((u8*)((u64)l2 + 0x30) != (u8*)t0) {
    u64 nl2 = (u64)((u64)l2 + 0x30);
    u64 nl3 = m89;
    l2 = nl2;
    l3 = nl3;
    continue;
   } else {
    m101 = m89;
    m105 = m93;
    m106 = m94;
    m103 = m91;
    m104 = m92;
    break;
   }
  }
  m121 = m101;
  m125 = m105;
  m126 = m106;
  m119 = a1;
  m123 = m103;
  m124 = m104;
 }
 u64 v59 = (u64)(s32)At<u32>(a4, 0x4);
 u64 m178;
 u64 m174;
 u64 m175;
 u64 m176;
 u64 m177;
 f32 m152;
 f32 m153;
 f32 m154;
 f32 m155;
 f32 m156;
 f32 m157;
 f32 m158;
 f32 m159;
 if (v59 < (u64)(u32)(u32)m121) {
  u64 t35 = (u64)((u64)(u32)m121 << 2);
  u64 r0 = Fn_AllocTagged(t35, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555, m125, m126);
  u64 v60 = At<u64>(a4, 0x8);
  u64 v61 = (u64)(s32)At<u32>(a4, 0x0);
  u64 m130;
  if ((u32)v61 != 0) {
   u64 t36 = (u64)(v61 << 2);
   u64 l11 = v60;
   u64 l12 = t36;
   u64 l13 = r0;
   for (;;) {
    u32 v62 = At<u32>((void*)l11, 0x0);
    u64 t37 = (u64)(l12 - 0x4ull);
    At<u32>((void*)l13, 0x0) = v62;
    if (l12 != 0x4ull) {
     u64 nl11 = (u64)((u64)l11 + 0x4);
     u64 nl12 = t37;
     u64 nl13 = (u64)((u64)l13 + 0x4);
     l11 = nl11;
     l12 = nl12;
     l13 = nl13;
     continue;
    } else {
     break;
    }
   }
   u64 v63 = At<u64>(a4, 0x8);
   m130 = v63;
  } else {
   m130 = v60;
  }
  f32 m143;
  f32 m144;
  f32 m145;
  f32 m146;
  if (m130 != 0) {
   u64 v64 = At<u64>(G_710182C348, 0x10);
   u64 v65 = At<u64>(G_710182C348, 0);
   u64 t38 = (u64)(m130 - v65);
   u64 t39 = (u64)(t38 >> 17);
   u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);
   u64 t41 = (u64)((u8*)v64) + t40;
   u64 v66 = At<u64>((void*)t41, 0x0);
   u64 v67 = At<u64>(G_710182C368, 0);
   u64 t42 = (u64)((v66 == 0x0ull) ? v67 : v66);
   f32 m134;
   f32 m135;
   f32 m136;
   f32 m137;
   if (t42 == 0) {
    m134 = JUNK_S(0);
    m135 = JUNK_S(1);
    m136 = JUNK_S(2);
    m137 = JUNK_S(3);
   } else {
    u64 v68 = At<u64>((void*)t42, 0x0);
    u64 v69 = At<u64>((void*)v68, 0x30);
    Floats4f r1 = ((Floats4f (*)(u64, u64))v69)(t42, m130);
    u64 xj1_0 = JUNK_X(0);
    u64 xj1_1 = JUNK_X(1);
    m134 = r1.f0;
    m135 = r1.f1;
    m136 = r1.f2;
    m137 = r1.f3;
   }
   m143 = m134;
   m144 = m135;
   m145 = m136;
   m146 = m137;
  } else {
   m143 = JUNK_S(0);
   m144 = JUNK_S(1);
   m145 = JUNK_S(2);
   m146 = JUNK_S(3);
  }
  At<u64>(a4, 0x8) = r0;
  At<u32>(a4, 0x4) = (u32)m121;
  u64 v70 = self->mUnk10;
  m178 = v70;
  m174 = JUNK_X(4);
  m175 = JUNK_X(5);
  m176 = JUNK_X(6);
  m177 = JUNK_X(7);
  m152 = m143;
  m153 = m144;
  m154 = m145;
  m155 = m146;
  m156 = JUNK_S(4);
  m157 = JUNK_S(5);
  m158 = JUNK_S(6);
  m159 = JUNK_S(7);
 } else {
  m178 = v0;
  m174 = m123;
  m175 = m124;
  m176 = m125;
  m177 = m126;
  m152 = f0;
  m153 = f1;
  m154 = f2;
  m155 = f3;
  m156 = f4;
  m157 = f5;
  m158 = f6;
  m159 = f7;
 }
 At<u32>(loc20, 0x80) = (u32)a3;
 At<void*>(loc20, 0x50) = m119;
 At<void*>(loc20, 0x58) = (u8*)m178 + 0x40;
 u64 v71 = At<u64>((void*)m178, 0x58);
 u64 v72 = (u64)(s32)At<u32>((void*)m178, 0x50);
 u64 t43 = (u64)(v71 + (u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0x30u);
 At<void*>(loc20, 0x60) = self;
 At<void*>(loc20, 0x68) = m119;
 At<u32>(loc20, 0x70) = (u32)a2;
 At<u64>(loc20, 0x78) = 0x0;
 At<u64>(loc20, 0x88) = 0x0;
 At<u8>(loc20, 0x18) = 0x0;
 At<u32>(loc20, 0x20) = 0xFFFFFFFF;
 At<u32>(loc20, 0x48) = 0xFFFFFFFF;
 At<void*>(loc8, 0x10) = (loc20 + 0x50);
 At<u64>(loc20, 0x28) = 0x0;
 At<u64>(loc20, 0x30) = 0x0;
 At<u64>(loc20, 0x38) = 0x0;
 At<u64>(loc20, 0x40) = 0x0;
 At<u64>(loc8, 0x0) = v71;
 At<u64>(loc8, 0x8) = t43;
 u64 m207;
 u64 m200;
 if ((u32)v72 == 0) {
  m207 = v71;
  m200 = t43;
 } else {
  Pair2 p2 = Fn_7100085A70((u64)(u64)(loc20 + 0x50), (loc8 + 0x0), t43, (loc20 + 0x0), m174, m175, m176, m177);
  u64 y2 = p2.y;
  u64 v73 = At<u64>(loc8, 0x0);
  u64 v74 = At<u64>(loc8, 0x8);
  m207 = v73;
  m200 = v74;
 }
 if ((u8*)m207 != (u8*)m200) {
  u64 l16 = m200;
  for (;;) {
   u32 v75 = At<u32>(a4, 0x0);
   u32 v76 = At<u32>(a4, 0x4);
   u32 m214;
   f32 m208;
   f32 m209;
   f32 m210;
   f32 m211;
   if ((s32)v75 >= (s32)v76) {
    u32 t44 = (u32)(v76 << 1);
    u32 t45 = (u32)((v76 == 0x0u) ? 0x4u : t44);
    u64 t46 = (u64)(s32)t45;
    Floats4f r3 = Fn_ReserveU32HeapArray(a4, t46, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
    u32 v77 = At<u32>(a4, 0x0);
    m214 = v77;
    m208 = r3.f0;
    m209 = r3.f1;
    m210 = r3.f2;
    m211 = r3.f3;
   } else {
    m214 = v75;
    m208 = JUNK_S(0);
    m209 = JUNK_S(1);
    m210 = JUNK_S(2);
    m211 = JUNK_S(3);
   }
   u32 t47 = (u32)(m214 + 0x1u);
   u64 v78 = At<u64>(a4, 0x8);
   At<u32>(a4, 0x0) = t47;
   u32 v79 = At<u32>(loc20, 0x48);
   u64 v80 = At<u64>(loc8, 0x10);
   u64 t48 = (u64)((u8*)v78) + ((u64)(s32)m214 << 2);
   At<u32>((void*)t48, 0x0) = v79;
   Pair2 p4 = Fn_7100085A70(v80, (loc8 + 0x0), l16, (loc20 + 0x0), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
   u64 y4 = p4.y;
   u64 v81 = At<u64>(loc8, 0x0);
   u64 v82 = At<u64>(loc8, 0x8);
   if ((u8*)v81 == (u8*)v82) {
    break;
   } else {
    u64 nl16 = v82;
    l16 = nl16;
    continue;
   }
  }
 }
}
