// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*, u64, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");
Pair2 Fn_ResolveParamObject062890(u64, void*, u64, u64, u64, u64, u64, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj1CCA10 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
};

Pair2 Fn_71001CCA10(Obj1CCA10* self, u8* a1, u32 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7) __asm__("Fn_71001CCA10");

// 0x71001CCA10
Pair2 Fn_71001CCA10(Obj1CCA10* self, u8* a1, u32 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7) {
 alignas(16) u8 frame[0x20];
 At<u32>(a3, 0x0) = 0x0;
 u64 v0 = self->mUnk10;
 u64 v1 = At<u64>((void*)v0, 0x58);
 u32 v2 = At<u32>((void*)v0, 0x50);
 u64 m119;
 u64 m123;
 u64 m124;
 u64 m107;
 u64 m108;
 if (v2 == 0) {
  m119 = 0x0;
  m123 = a6;
  m124 = a7;
  m107 = (u64)(u64)self;
  m108 = (u64)(u64)a1;
 } else {
  u64 v3 = At<u64>(a1, 0x90060);
  u64 v4 = self->mUnk20;
  u64 t0 = (u64)(v1 + (u64)(s64)(s32)v2 * (u64)(s64)(s32)0x30u);
  u64 m101;
  u64 m105;
  u64 m106;
  u64 m95;
  u64 m96;
  u64 l0 = (u64)(u64)self;
  u64 l1 = v1;
  u64 l2 = 0x0;
  for (;;) {
   u32 v5 = At<u32>((void*)l1, 0x0);
   u64 m83;
   u64 m89;
   u64 m93;
   u64 m94;
   u64 m84;
   if (v5 != (u32)a2) {
    m83 = l0;
    m89 = l2;
    m93 = JUNK_X(6);
    m94 = JUNK_X(7);
    m84 = JUNK_X(1);
   } else {
    u32 v6 = At<u32>((void*)l1, 0x14);
    u64 m20;
    u32 m21;
    u64 m19;
    u64 m71;
    u64 m77;
    u64 m81;
    u64 m82;
    u64 m72;
    if (!((u32)(v6 + 0x1u) == 0)) {
     m20 = v3;
     m21 = v6;
     m19 = v3;
     goto tail0;
    }
    {
     u64 v7 = At<u64>((void*)l1, 0x4);
     u64 m15;
     u64 m14;
     u64 m12;
     u64 m13;
     if (!(v7 == 0)) {
      goto tail1;
     }
     {
      u64 v8 = At<u64>((void*)l1, 0xC);
      if (v8 != 0) {
       goto tail1;
      }
      m15 = v3;
      m14 = v3;
      m12 = v8;
      m13 = JUNK_X(1);
      goto tail2;
     }
     tail1:;
     {
      u64 v9 = (u64)(s32)At<u32>(a1, 0x4B0080);
      u64 t1 = (u64)(s32)(u32)v7;
      u64 t2 = (u64)((u64)((u64)v9 - 0x1) == 0 ? 0 : t1 / (u64)((u64)v9 - 0x1));
      u64 t3 = (u64)(t1 - t2 * (u64)((u64)v9 - 0x1));
      u64 t4 = (u64)((u64)(u64)a1 + (t3 << 3));
      u64 t5 = (u64)(t4 + 0x4B0088ull);
      u64 v10 = At<u64>((void*)t5, 0x0);
      u64 v11 = At<u64>((void*)t5, 0x8);
      u64 m10;
      u64 m9;
      u64 m8;
      if ((u8*)v11 == (u8*)v10) {
       m10 = v3;
       m9 = v3;
       m8 = v10;
      } else {
       u64 m6;
       u64 m5;
       u64 m4;
       u64 l3 = v10;
       for (;;) {
        u64 v12 = At<u64>((void*)l3, 0x10);
        if ((u8*)v7 == (u8*)v12) {
         u64 v13 = At<u64>((void*)l1, 0xC);
         u64 v14 = At<u64>((void*)l3, 0x18);
         if ((u8*)v13 == (u8*)v14) {
          if ((u8*)l3 == (u8*)v3) {
           m6 = v3;
           m5 = v3;
           m4 = l3;
           break;
          } else {
           u64 m1;
           u64 l4 = l3;
           for (;;) {
            u64 v15 = At<u64>((void*)l4, 0x10);
            if ((u8*)v15 == (u8*)v7) {
             u64 v16 = At<u64>((void*)l4, 0x18);
             if ((u8*)v16 != (u8*)v13) {
              m1 = l4;
              break;
             } else {
              u64 v17 = At<u64>((void*)l4, 0x8);
              if ((u8*)v17 != (u8*)v3) {
               l4 = v17;
               continue;
              } else {
               m1 = v3;
               break;
              }
             }
            } else {
             m1 = l4;
             break;
            }
           }
           m6 = l3;
           m5 = m1;
           m4 = l3;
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
         u64 v18 = At<u64>((void*)l3, 0x8);
         if ((u8*)v18 != (u8*)v11) {
          l3 = v18;
          continue;
         } else {
          m6 = v3;
          m5 = v3;
          m4 = v18;
          break;
         }
        }
       }
       m10 = m6;
       m9 = m5;
       m8 = m4;
      }
      m15 = m10;
      m14 = m9;
      m12 = m8;
      m13 = v11;
     }
     tail2:;
     if ((u8*)m15 != (u8*)m14) {
      m20 = m15;
      m21 = 0xFFFFFFFF;
      m19 = m14;
      goto tail0;
     }
     m71 = m12;
     m77 = l2;
     m81 = JUNK_X(6);
     m82 = JUNK_X(7);
     m72 = m13;
     goto tail5;
    }
    tail0:;
    {
     u32 v19 = At<u32>((void*)v4, 0x1B8);
     u32 m65;
     u64 m69;
     u64 m70;
     u64 m61;
     u64 l5 = m20;
     u64 l6 = (u64)m21;
     u64 l7 = l2;
     for (;;) {
      u32 m23;
      u64 m25;
      u64 m24;
      if ((u8*)l5 != (u8*)m19) {
       u32 v20 = At<u32>((void*)l5, 0x20);
       u64 v21 = At<u64>((void*)l5, 0x8);
       m23 = v20;
       m25 = l6;
       m24 = v21;
      } else {
       m23 = (u32)l6;
       m25 = 0xFFFFFFFF;
       m24 = m19;
      }
      u32 m56;
      u64 m52;
      u64 m59;
      u64 m53;
      u64 m60;
      u64 m47;
      u64 m54;
      if (!((u32)(v19 + 0x1u) != 0)) {
       m52 = JUNK_X(6);
       m53 = JUNK_X(7);
       m47 = (u64)m23;
       goto tail6;
      }
      {
       u32 m42;
       u64 m38;
       u64 m45;
       u64 m39;
       u64 m46;
       u64 m33;
       u64 m40;
       if ((u32)(m23 + 0x1u) == 0) {
        m38 = JUNK_X(6);
        m39 = JUNK_X(7);
        m33 = (u64)m23;
        goto tail7;
       }
       {
        u32 t6 = (u32)(m23 & 0x1FFFFu);
        u64 t7 = (u64)(((u64)t6 & 0xFFFFFFFF) << 4);
        u64 t8 = (u64)((u8*)a1 + 0x570160) + t7;
        u64 v22 = At<u64>((void*)t8, 0x0);
        if (v22 == 0) {
         m38 = JUNK_X(6);
         m39 = JUNK_X(7);
         m33 = (u64)m23;
         goto tail7;
        }
        u32 v23 = At<u32>((void*)v22, 0x18);
        if (v23 != m23) {
         m38 = JUNK_X(6);
         m39 = JUNK_X(7);
         m33 = (u64)m23;
         goto tail7;
        }
        u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
        u32 t9 = (u32)(v24 & 0x6u);
        if (t9 != 0x2u) {
         m38 = JUNK_X(6);
         m39 = JUNK_X(7);
         m33 = (u64)t9;
         goto tail7;
        }
        u64 v25 = At<u64>((void*)v22, 0x20);
        if (v25 == 0) {
         m38 = JUNK_X(6);
         m39 = JUNK_X(7);
         m33 = v25;
         goto tail7;
        }
        u32 v26 = At<u32>((void*)v25, 0x1B8);
        if ((u32)(v26 + 0x1u) == 0) {
         m52 = JUNK_X(6);
         m53 = JUNK_X(7);
         m47 = v25;
         goto tail6;
        }
        u64 m31;
        u64 m32;
        u64 l8 = v4;
        for (;;) {
        cont4:;
         u32 v27 = At<u32>((void*)l8, 0x1B8);
         if ((u32)(v27 + 0x1u) == 0) {
          m52 = JUNK_X(6);
          m53 = JUNK_X(7);
          m47 = v25;
          goto tail6;
         } else {
          u64 l9 = v25;
          for (;;) {
           u32 v28 = At<u32>((void*)l9, 0x1B8);
           if ((u32)(v28 + 0x1u) == 0) {
            u64 t10 = (u64)((u64)v27 & 0x1FFFFull);
            u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
            u64 v29 = At<u64>((void*)t12, 0x0);
            if (v29 == 0) {
             m52 = JUNK_X(6);
             m53 = JUNK_X(7);
             m47 = v25;
             goto tail6;
            } else {
             u32 v30 = At<u32>((void*)v29, 0x18);
             if (v30 != v27) {
              m52 = JUNK_X(6);
              m53 = JUNK_X(7);
              m47 = v25;
              goto tail6;
             } else {
              u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
              u32 t13 = (u32)(v31 & 0x6u);
              if (t13 != 0x2u) {
               m52 = JUNK_X(6);
               m53 = JUNK_X(7);
               m47 = v25;
               goto tail6;
              } else {
               u64 v32 = At<u64>((void*)v29, 0x20);
               if (v32 != 0) {
                l8 = v32;
                goto cont4;
               } else {
                m31 = JUNK_X(6);
                m32 = JUNK_X(7);
                goto brk4;
               }
              }
             }
            }
           } else {
            u64 v33 = At<u64>((void*)l8, 0x1A8);
            u64 v34 = At<u64>((void*)l9, 0x1A8);
            u64 m26;
            u64 m27;
            if ((u8*)v33 == (u8*)v34) {
             u64 v35 = At<u64>((void*)l8, 0x1B0);
             u64 v36 = At<u64>((void*)l9, 0x1B0);
             if ((u8*)v35 == (u8*)v36) {
              if (v27 != v28) {
               m38 = v35;
               m39 = v36;
               m33 = v25;
               goto tail7;
              } else {
               u32 v37 = (u32)At<u16>((void*)l8, 0x1BC);
               u32 v38 = (u32)At<u16>((void*)l9, 0x1BC);
               if (v37 == v38) {
                m52 = v35;
                m53 = v36;
                m47 = (u64)v37;
                goto tail6;
               } else {
                m38 = v35;
                m39 = v36;
                m33 = (u64)v37;
                goto tail7;
               }
              }
             } else {
              m26 = v35;
              m27 = v36;
              goto tail9;
             }
            } else {
             m26 = v33;
             m27 = v34;
             goto tail9;
            }
            tail9:;
            {
             u64 t14 = (u64)((u64)v28 & 0x1FFFFull);
             u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
             u64 v39 = At<u64>((void*)t16, 0x0);
             if (v39 == 0) {
              u64 t17 = (u64)((u64)v27 & 0x1FFFFull);
              u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
              u64 v40 = At<u64>((void*)t19, 0x0);
              if (v40 == 0) {
               m52 = m26;
               m53 = m27;
               m47 = v25;
               goto tail6;
              } else {
               u32 v41 = At<u32>((void*)v40, 0x18);
               if (v41 != v27) {
                m52 = m26;
                m53 = m27;
                m47 = v25;
                goto tail6;
               } else {
                u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                u32 t20 = (u32)(v42 & 0x6u);
                if (t20 != 0x2u) {
                 m52 = m26;
                 m53 = m27;
                 m47 = v25;
                 goto tail6;
                } else {
                 u64 v43 = At<u64>((void*)v40, 0x20);
                 if (v43 != 0) {
                  l8 = v43;
                  goto cont4;
                 } else {
                  m31 = m26;
                  m32 = m27;
                  goto brk4;
                 }
                }
               }
              }
             } else {
              u32 v44 = At<u32>((void*)v39, 0x18);
              if (v44 != v28) {
               u64 t21 = (u64)((u64)v27 & 0x1FFFFull);
               u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
               u64 v45 = At<u64>((void*)t23, 0x0);
               if (v45 == 0) {
                m52 = (u64)v44;
                m53 = m27;
                m47 = v25;
                goto tail6;
               } else {
                u32 v46 = At<u32>((void*)v45, 0x18);
                if (v46 != v27) {
                 m52 = (u64)v44;
                 m53 = m27;
                 m47 = v25;
                 goto tail6;
                } else {
                 u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                 u32 t24 = (u32)(v47 & 0x6u);
                 if (t24 != 0x2u) {
                  m52 = (u64)v44;
                  m53 = m27;
                  m47 = v25;
                  goto tail6;
                 } else {
                  u64 v48 = At<u64>((void*)v45, 0x20);
                  if (v48 != 0) {
                   l8 = v48;
                   goto cont4;
                  } else {
                   m31 = (u64)v44;
                   m32 = m27;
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
                u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
                u64 v50 = At<u64>((void*)t28, 0x0);
                if (v50 == 0) {
                 m52 = (u64)v44;
                 m53 = m27;
                 m47 = v25;
                 goto tail6;
                } else {
                 u32 v51 = At<u32>((void*)v50, 0x18);
                 if (v51 != v27) {
                  m52 = (u64)v44;
                  m53 = m27;
                  m47 = v25;
                  goto tail6;
                 } else {
                  u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                  u32 t29 = (u32)(v52 & 0x6u);
                  if (t29 != 0x2u) {
                   m52 = (u64)v44;
                   m53 = m27;
                   m47 = v25;
                   goto tail6;
                  } else {
                   u64 v53 = At<u64>((void*)v50, 0x20);
                   if (v53 != 0) {
                    l8 = v53;
                    goto cont4;
                   } else {
                    m31 = (u64)v44;
                    m32 = m27;
                    goto brk4;
                   }
                  }
                 }
                }
               } else {
                u64 v54 = At<u64>((void*)v39, 0x20);
                if (v54 != 0) {
                 l9 = v54;
                 continue;
                } else {
                 u64 t30 = (u64)((u64)v27 & 0x1FFFFull);
                 u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
                 u64 v55 = At<u64>((void*)t32, 0x0);
                 if (v55 == 0) {
                  m52 = (u64)v44;
                  m53 = m27;
                  m47 = v25;
                  goto tail6;
                 } else {
                  u32 v56 = At<u32>((void*)v55, 0x18);
                  if (v56 != v27) {
                   m52 = (u64)v44;
                   m53 = m27;
                   m47 = v25;
                   goto tail6;
                  } else {
                   u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
                   u32 t33 = (u32)(v57 & 0x6u);
                   if (t33 != 0x2u) {
                    m52 = (u64)v44;
                    m53 = m27;
                    m47 = v25;
                    goto tail6;
                   } else {
                    u64 v58 = At<u64>((void*)v55, 0x20);
                    if (v58 != 0) {
                     l8 = v58;
                     goto cont4;
                    } else {
                     m31 = (u64)v44;
                     m32 = m27;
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
        m42 = 0x1;
        m45 = m31;
        m46 = m32;
        m40 = v25;
        goto tail11;
       }
       tail7:;
       {
        m42 = 0x0;
        m45 = m38;
        m46 = m39;
        m40 = m33;
       }
       tail11:;
       m56 = m42;
       m59 = m45;
       m60 = m46;
       m54 = m40;
       goto tail12;
      }
      tail6:;
      {
       m56 = 0x1;
       m59 = m52;
       m60 = m53;
       m54 = m47;
      }
      tail12:;
      u32 t34 = (u32)(m56 + (u32)l7);
      if ((u32)((u32)m25 + 0x1u) != 0) {
       u64 nl5 = m24;
       u64 nl6 = m25;
       u64 nl7 = (u64)t34;
       l5 = nl5;
       l6 = nl6;
       l7 = nl7;
       continue;
      } else {
       if ((u8*)m24 == (u8*)m19) {
        m65 = t34;
        m69 = m59;
        m70 = m60;
        m61 = m54;
        break;
       } else {
        u64 nl5 = m24;
        u64 nl6 = m25;
        u64 nl7 = (u64)t34;
        l5 = nl5;
        l6 = nl6;
        l7 = nl7;
        continue;
       }
      }
     }
     m71 = (u64)v19;
     m77 = (u64)m65;
     m81 = m69;
     m82 = m70;
     m72 = m61;
    }
    tail5:;
    m83 = m71;
    m89 = m77;
    m93 = m81;
    m94 = m82;
    m84 = m72;
   }
   if ((u8*)((u64)l1 + 0x30) != (u8*)t0) {
    u64 nl0 = m83;
    u64 nl1 = (u64)((u64)l1 + 0x30);
    u64 nl2 = m89;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    continue;
   } else {
    m101 = m89;
    m105 = m93;
    m106 = m94;
    m95 = m83;
    m96 = m84;
    break;
   }
  }
  m119 = m101;
  m123 = m105;
  m124 = m106;
  m107 = m95;
  m108 = m96;
 }
 u64 v59 = (u64)(s32)At<u32>(a3, 0x4);
 At<void*>(frame, 0x8) = (u8*)a1 + 0x4B0080;
 At<void*>(frame, 0x18) = (u8*)a1 + 0x90060;
 u32 m177;
 u64 m178;
 u64 m171;
 u64 m158;
 u64 m159;
 if (v59 < (u64)(u32)(u32)m119) {
  u64 t35 = (u64)((u64)(u32)m119 << 2);
  u64 r0 = Fn_AllocTagged(t35, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555, m123, m124);
  u64 v60 = At<u64>(a3, 0x8);
  u64 v61 = (u64)(s32)At<u32>(a3, 0x0);
  u64 m128;
  if ((u32)v61 != 0) {
   u64 t36 = (u64)(v61 << 2);
   u64 l10 = v60;
   u64 l11 = t36;
   u64 l12 = r0;
   for (;;) {
    u32 v62 = At<u32>((void*)l10, 0x0);
    u64 t37 = (u64)(l11 - 0x4ull);
    At<u32>((void*)l12, 0x0) = v62;
    if (l11 != 0x4ull) {
     u64 nl10 = (u64)((u64)l10 + 0x4);
     u64 nl11 = t37;
     u64 nl12 = (u64)((u64)l12 + 0x4);
     l10 = nl10;
     l11 = nl11;
     l12 = nl12;
     continue;
    } else {
     break;
    }
   }
   u64 v63 = At<u64>(a3, 0x8);
   m128 = v63;
  } else {
   m128 = v60;
  }
  u64 m145;
  u64 m146;
  if (m128 != 0) {
   u64 v64 = At<u64>(G_710182C348, 0x10);
   u64 v65 = At<u64>(G_710182C348, 0);
   u64 t38 = (u64)(m128 - v65);
   u64 t39 = (u64)(t38 >> 17);
   u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);
   u64 t41 = (u64)((u8*)v64) + t40;
   u64 v66 = At<u64>((void*)t41, 0x0);
   u64 v67 = At<u64>(G_710182C348, 0x20);
   u64 t42 = (u64)((v66 == 0x0ull) ? v67 : v66);
   u64 m136;
   u64 m137;
   if (t42 == 0) {
    m136 = t42;
    m137 = m128;
   } else {
    u64 v68 = At<u64>((void*)t42, 0x0);
    u64 v69 = At<u64>((void*)v68, 0x30);
    Pair2 p1 = ((Pair2 (*)(u64, u64))v69)(t42, m128);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    m136 = r1;
    m137 = y1;
   }
   m145 = m136;
   m146 = m137;
  } else {
   m145 = r0;
   m146 = m128;
  }
  At<u64>(a3, 0x8) = r0;
  At<u32>(a3, 0x4) = (u32)m119;
  u64 v70 = self->mUnk10;
  u64 v71 = At<u64>((void*)v70, 0x58);
  u32 v72 = At<u32>((void*)v70, 0x50);
  u64 t43 = (u64)(s32)v72;
  m177 = v72;
  m178 = t43;
  m171 = v71;
  m158 = m145;
  m159 = m146;
 } else {
  u64 t44 = (u64)(s32)v2;
  m177 = v2;
  m178 = t44;
  m171 = v1;
  m158 = m107;
  m159 = m108;
 }
 u64 m382;
 u64 m383;
 if (m177 != 0) {
  u64 t45 = (u64)(m171 + (u64)(s64)(s32)(u32)m178 * (u64)(s64)(s32)0x30u);
  At<u64>(frame, 0x10) = t45;
  At<void*>(frame, 0x0) = (u8*)a1 + 0x570160;
  u64 m359;
  u64 m360;
  u64 l13 = m158;
  u64 l14 = 0xFFFFFFFF;
  u64 l15 = m171;
  u64 l16 = m178;
  for (;;) {
   u32 v73 = At<u32>((void*)l15, 0x0);
   u64 m340;
   u64 m347;
   u64 m354;
   u64 m341;
   if (v73 != (u32)a2) {
    m340 = l13;
    m347 = l14;
    m354 = l16;
    m341 = JUNK_X(1);
   } else {
    u32 v74 = At<u32>((void*)l15, 0x14);
    u64 m209;
    u64 m210;
    u64 m208;
    u64 m321;
    u64 m328;
    u64 m335;
    u64 m322;
    if (!((u32)(v74 + 0x1u) == 0)) {
     u64 v94 = At<u64>(frame, 0x18);
     u64 v95 = At<u64>((void*)v94, 0x0);
     m209 = v95;
     m210 = (u64)v74;
     m208 = v95;
     goto tail13;
    }
    {
     u64 v75 = At<u64>((void*)l15, 0x4);
     u64 m203;
     u64 m202;
     u64 m205;
     if (!(v75 == 0)) {
      goto tail14;
     }
     {
      u64 v76 = At<u64>((void*)l15, 0xC);
      u64 m180;
      u64 m179;
      if (v76 != 0) {
       goto tail14;
      } else {
       goto tail15;
      }
      tail15:;
      {
       u64 v77 = At<u64>(frame, 0x18);
       u64 v78 = At<u64>((void*)v77, 0x0);
       m180 = v78;
       m179 = v78;
      }
      m203 = m180;
      m202 = m179;
      m205 = v76;
      goto tail17;
     }
     tail14:;
     {
      u64 v79 = At<u64>(frame, 0x8);
      u64 t46 = (u64)(s32)(u32)v75;
      u64 v80 = (u64)(s32)At<u32>((void*)v79, 0x0);
      u64 t47 = (u64)((u64)((u64)v80 - 0x1) == 0 ? 0 : t46 / (u64)((u64)v80 - 0x1));
      u64 t48 = (u64)(t46 - t47 * (u64)((u64)v80 - 0x1));
      u64 t49 = (u64)((u64)(u64)a1 + (t48 << 3));
      u64 t50 = (u64)(t49 + 0x4B0088ull);
      u64 v81 = At<u64>((void*)t50, 0x0);
      u64 v82 = At<u64>((void*)t50, 0x8);
      u64 m197;
      u64 m196;
      u64 m199;
      if (!((u8*)v82 != (u8*)v81)) {
       goto tail18;
      }
      {
       u64 m189;
       u64 m190;
       u64 l17 = v81;
       for (;;) {
        u64 v83 = At<u64>((void*)l17, 0x10);
        if ((u8*)v75 == (u8*)v83) {
         u64 v84 = At<u64>((void*)l15, 0xC);
         u64 v85 = At<u64>((void*)l17, 0x18);
         if ((u8*)v84 == (u8*)v85) {
          u64 v86 = At<u64>(frame, 0x18);
          u64 v87 = At<u64>((void*)v86, 0x0);
          if ((u8*)l17 == (u8*)v87) {
           m189 = l17;
           m190 = v87;
           break;
          } else {
           u64 m184;
           u64 l18 = l17;
           for (;;) {
            u64 v88 = At<u64>((void*)l18, 0x10);
            if ((u8*)v88 != (u8*)v75) {
             m184 = l18;
             break;
            } else {
             u64 v89 = At<u64>((void*)l18, 0x18);
             if ((u8*)v89 != (u8*)v84) {
              m184 = l18;
              break;
             } else {
              u64 v90 = At<u64>((void*)l18, 0x8);
              if ((u8*)v90 != (u8*)v87) {
               l18 = v90;
               continue;
              } else {
               m184 = v87;
               break;
              }
             }
            }
           }
           m189 = m184;
           m190 = v87;
           break;
          }
         } else {
          goto tail19;
         }
        } else {
         goto tail19;
        }
        tail19:;
        {
         u64 v91 = At<u64>((void*)l17, 0x8);
         if ((u8*)v91 != (u8*)v82) {
          l17 = v91;
          continue;
         } else {
          goto tail18;
         }
        }
       }
       m197 = l17;
       m196 = m189;
       m199 = m190;
       goto tail21;
      }
      tail18:;
      {
       u64 v92 = At<u64>(frame, 0x18);
       u64 v93 = At<u64>((void*)v92, 0x0);
       m197 = v93;
       m196 = v93;
       m199 = v82;
      }
      tail21:;
      m203 = m197;
      m202 = m196;
      m205 = m199;
     }
     tail17:;
     if (!((u8*)m203 == (u8*)m202)) {
      m209 = m203;
      m210 = l14;
      m208 = m202;
      goto tail13;
     }
     m321 = l13;
     m328 = l14;
     m335 = m205;
     m322 = JUNK_X(1);
     goto tail22;
    }
    tail13:;
    {
     u64 m304;
     u64 m316;
     u64 m305;
     u64 l19 = l13;
     u64 l20 = l14;
     u64 l21 = m209;
     u64 l22 = m210;
     for (;;) {
      u64 m213;
      u64 m215;
      u64 m214;
      if ((u8*)l21 != (u8*)m208) {
       u32 v96 = At<u32>((void*)l21, 0x20);
       u64 v97 = At<u64>((void*)l21, 0x8);
       m213 = (u64)v96;
       m215 = l22;
       m214 = v97;
      } else {
       m213 = l22;
       m215 = l20;
       m214 = m208;
      }
      u64 v98 = self->mUnk20;
      u32 v99 = At<u32>((void*)v98, 0x1B8);
      u64 m289;
      u64 m299;
      u64 m290;
      if (!((u32)(v99 + 0x1u) != 0)) {
       goto tail23;
      }
      {
       u64 m259;
       if ((u8*)m213 == (u8*)l20) {
        m259 = (u64)v99;
       } else {
        u64 v100 = At<u64>(frame, 0x0);
        u64 t51 = (u64)(m213 & 0x1FFFFull);
        u64 t53 = (u64)&((Elem10*)((u8*)v100))[t51];
        u64 v101 = At<u64>((void*)t53, 0x0);
        u64 m252;
        if (v101 == 0) {
         m252 = v101;
        } else {
         u32 v102 = At<u32>((void*)v101, 0x18);
         u64 m245;
         if ((u64)v102 != m213) {
          m245 = v101;
         } else {
          u32 v103 = (u32)At<u8>((void*)v101, 0x1C);
          u32 t54 = (u32)(v103 & 0x6u);
          u64 m238;
          if (t54 != 0x2u) {
           m238 = v101;
          } else {
           u64 v104 = At<u64>((void*)v101, 0x20);
           u64 m231;
           if (v104 == 0) {
            m231 = v104;
           } else {
            u32 v105 = At<u32>((void*)v104, 0x1B8);
            if (!((u32)(v105 + 0x1u) != 0)) {
             goto tail23;
            }
            u64 m224;
            u64 l23 = v98;
            for (;;) {
            cont11:;
             u32 v106 = At<u32>((void*)l23, 0x1B8);
             if ((u32)(v106 + 0x1u) == 0) {
              goto tail23;
             } else {
              u64 l24 = v104;
              for (;;) {
               u32 v107 = At<u32>((void*)l24, 0x1B8);
               if ((u32)(v107 + 0x1u) == 0) {
                u64 v108 = At<u64>(frame, 0x0);
                u64 t55 = (u64)((u64)v106 & 0x1FFFFull);
                u64 t57 = (u64)&((Elem10*)((u8*)v108))[t55];
                u64 v109 = At<u64>((void*)t57, 0x0);
                if (v109 == 0) {
                 goto tail23;
                } else {
                 u32 v110 = At<u32>((void*)v109, 0x18);
                 if (v110 != v106) {
                  goto tail23;
                 } else {
                  u32 v111 = (u32)At<u8>((void*)v109, 0x1C);
                  u32 t58 = (u32)(v111 & 0x6u);
                  if (t58 != 0x2u) {
                   goto tail23;
                  } else {
                   u64 v112 = At<u64>((void*)v109, 0x20);
                   if (v112 != 0) {
                    l23 = v112;
                    goto cont11;
                   } else {
                    goto tail23;
                   }
                  }
                 }
                }
               } else {
                u64 v113 = At<u64>((void*)l23, 0x1A8);
                u64 v114 = At<u64>((void*)l24, 0x1A8);
                if ((u8*)v113 == (u8*)v114) {
                 u64 v115 = At<u64>((void*)l23, 0x1B0);
                 u64 v116 = At<u64>((void*)l24, 0x1B0);
                 if ((u8*)v115 == (u8*)v116) {
                  if (v106 != v107) {
                   m224 = v104;
                   goto brk11;
                  } else {
                   u32 v117 = (u32)At<u16>((void*)l23, 0x1BC);
                   u32 v118 = (u32)At<u16>((void*)l24, 0x1BC);
                   if (v117 == v118) {
                    goto tail23;
                   } else {
                    m224 = (u64)v118;
                    goto brk11;
                   }
                  }
                 } else {
                  goto tail25;
                 }
                } else {
                 goto tail25;
                }
                tail25:;
                {
                 u64 v119 = At<u64>(frame, 0x0);
                 u64 t59 = (u64)((u64)v107 & 0x1FFFFull);
                 u64 t61 = (u64)&((Elem10*)((u8*)v119))[t59];
                 u64 v120 = At<u64>((void*)t61, 0x0);
                 if (v120 == 0) {
                  u64 v121 = At<u64>(frame, 0x0);
                  u64 t62 = (u64)((u64)v106 & 0x1FFFFull);
                  u64 t64 = (u64)&((Elem10*)((u8*)v121))[t62];
                  u64 v122 = At<u64>((void*)t64, 0x0);
                  if (v122 == 0) {
                   goto tail23;
                  } else {
                   u32 v123 = At<u32>((void*)v122, 0x18);
                   if (v123 != v106) {
                    goto tail23;
                   } else {
                    u32 v124 = (u32)At<u8>((void*)v122, 0x1C);
                    u32 t65 = (u32)(v124 & 0x6u);
                    if (t65 != 0x2u) {
                     goto tail23;
                    } else {
                     u64 v125 = At<u64>((void*)v122, 0x20);
                     if (v125 != 0) {
                      l23 = v125;
                      goto cont11;
                     } else {
                      goto tail23;
                     }
                    }
                   }
                  }
                 } else {
                  u32 v126 = At<u32>((void*)v120, 0x18);
                  if (v126 != v107) {
                   u64 v127 = At<u64>(frame, 0x0);
                   u64 t66 = (u64)((u64)v106 & 0x1FFFFull);
                   u64 t68 = (u64)&((Elem10*)((u8*)v127))[t66];
                   u64 v128 = At<u64>((void*)t68, 0x0);
                   if (v128 == 0) {
                    goto tail23;
                   } else {
                    u32 v129 = At<u32>((void*)v128, 0x18);
                    if (v129 != v106) {
                     goto tail23;
                    } else {
                     u32 v130 = (u32)At<u8>((void*)v128, 0x1C);
                     u32 t69 = (u32)(v130 & 0x6u);
                     if (t69 != 0x2u) {
                      goto tail23;
                     } else {
                      u64 v131 = At<u64>((void*)v128, 0x20);
                      if (v131 != 0) {
                       l23 = v131;
                       goto cont11;
                      } else {
                       goto tail23;
                      }
                     }
                    }
                   }
                  } else {
                   u32 v132 = (u32)At<u8>((void*)v120, 0x1C);
                   u32 t70 = (u32)(v132 & 0x6u);
                   if (t70 != 0x2u) {
                    u64 v133 = At<u64>(frame, 0x0);
                    u64 t71 = (u64)((u64)v106 & 0x1FFFFull);
                    u64 t73 = (u64)&((Elem10*)((u8*)v133))[t71];
                    u64 v134 = At<u64>((void*)t73, 0x0);
                    if (v134 == 0) {
                     goto tail23;
                    } else {
                     u32 v135 = At<u32>((void*)v134, 0x18);
                     if (v135 != v106) {
                      goto tail23;
                     } else {
                      u32 v136 = (u32)At<u8>((void*)v134, 0x1C);
                      u32 t74 = (u32)(v136 & 0x6u);
                      if (t74 != 0x2u) {
                       goto tail23;
                      } else {
                       u64 v137 = At<u64>((void*)v134, 0x20);
                       if (v137 != 0) {
                        l23 = v137;
                        goto cont11;
                       } else {
                        goto tail23;
                       }
                      }
                     }
                    }
                   } else {
                    u64 v138 = At<u64>((void*)v120, 0x20);
                    if (v138 != 0) {
                     l24 = v138;
                     continue;
                    } else {
                     u64 v139 = At<u64>(frame, 0x0);
                     u64 t75 = (u64)((u64)v106 & 0x1FFFFull);
                     u64 t77 = (u64)&((Elem10*)((u8*)v139))[t75];
                     u64 v140 = At<u64>((void*)t77, 0x0);
                     if (v140 == 0) {
                      goto tail23;
                     } else {
                      u32 v141 = At<u32>((void*)v140, 0x18);
                      if (v141 != v106) {
                       goto tail23;
                      } else {
                       u32 v142 = (u32)At<u8>((void*)v140, 0x1C);
                       u32 t78 = (u32)(v142 & 0x6u);
                       if (t78 != 0x2u) {
                        goto tail23;
                       } else {
                        u64 v143 = At<u64>((void*)v140, 0x20);
                        if (v143 != 0) {
                         l23 = v143;
                         goto cont11;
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
             }
            }
            brk11:;
            m231 = m224;
           }
           m238 = m231;
          }
          m245 = m238;
         }
         m252 = m245;
        }
        m259 = m252;
       }
       m289 = m213;
       m299 = m259;
       m290 = JUNK_X(1);
       goto tail27;
      }
      tail23:;
      {
       Pair2 p2 = Fn_ResolveParamObject062890(m213, a1, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
       u64 r2 = p2.x;
       u64 y2 = p2.y;
       u64 m279;
       u64 m284;
       u64 m280;
       if (r2 == 0) {
        m279 = r2;
        m284 = 0x0;
        m280 = y2;
       } else {
        u32 v144 = At<u32>(a3, 0x0);
        u32 v145 = At<u32>(a3, 0x4);
        u32 m273;
        u64 m271;
        u64 m272;
        if ((s32)v144 >= (s32)v145) {
         u32 t79 = (u32)(v145 << 1);
         u32 t80 = (u32)((v145 == 0x0u) ? 0x4u : t79);
         u64 t81 = (u64)(s32)t80;
         Pair2 p3 = Fn_ReserveU32HeapArray(a3, t81);
         u64 r3 = p3.x;
         u64 y3 = p3.y;
         u32 v146 = At<u32>(a3, 0x0);
         m273 = v146;
         m271 = r3;
         m272 = y3;
        } else {
         m273 = v144;
         m271 = r2;
         m272 = y2;
        }
        u32 t82 = (u32)(m273 + 0x1u);
        u64 v147 = At<u64>(a3, 0x8);
        At<u32>(a3, 0x0) = t82;
        u32 v148 = At<u32>((void*)r2, 0x18);
        u64 t83 = (u64)((u8*)v147) + ((u64)(s32)m273 << 2);
        At<u32>((void*)t83, 0x0) = v148;
        m279 = m271;
        m284 = v147;
        m280 = m272;
       }
       m289 = m279;
       m299 = m284;
       m290 = m280;
      }
      tail27:;
      if ((u8*)m215 != (u8*)l20) {
       u64 nl19 = m289;
       u64 nl21 = m214;
       u64 nl22 = m215;
       l19 = nl19;
       l21 = nl21;
       l22 = nl22;
       continue;
      } else {
       if ((u8*)m214 != (u8*)m208) {
        u64 nl19 = m289;
        u64 nl21 = m214;
        u64 nl22 = m215;
        l19 = nl19;
        l21 = nl21;
        l22 = nl22;
        continue;
       } else {
        m304 = m289;
        m316 = m299;
        m305 = m290;
        break;
       }
      }
     }
     m321 = m304;
     m328 = l20;
     m335 = m316;
     m322 = m305;
    }
    tail22:;
    m340 = m321;
    m347 = m328;
    m354 = m335;
    m341 = m322;
   }
   u64 v149 = At<u64>(frame, 0x10);
   if ((u8*)((u64)l15 + 0x30) == (u8*)v149) {
    m359 = m340;
    m360 = m341;
    break;
   } else {
    u64 nl13 = m340;
    u64 nl14 = m347;
    u64 nl15 = (u64)((u64)l15 + 0x30);
    u64 nl16 = m354;
    l13 = nl13;
    l14 = nl14;
    l15 = nl15;
    l16 = nl16;
    continue;
   }
  }
  m382 = m359;
  m383 = m360;
 } else {
  m382 = m158;
  m383 = m159;
 }
 return Pair2{m382, m383};
}
