// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_7101293F80[] __asm__("g_7101293F80");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71007B07B4(u64) __asm__("Fn_71007B07B4");
u64 Fn_710080A53C(void*, void*) __asm__("Fn_710080A53C");
u64 Fn_71008A8900(void*, void*, u64, u64) __asm__("Fn_71008A8900");
u64 Fn_7100902908(void*, void*, u64) __asm__("Fn_7100902908");
u64 Fn_71009153A0(void*, void*, u64) __asm__("Fn_71009153A0");
u64 Fn_7100936F3C(void*, void*) __asm__("Fn_7100936F3C");
u64 Fn_71009B84E8(void*, void*) __asm__("Fn_71009B84E8");
u64 Fn_71009E7250(void*, void*) __asm__("Fn_71009E7250");
u64 Fn_7100A0FC38(void*, void*) __asm__("Fn_7100A0FC38");
u64 Fn_7100A0FC9C(u64, u64, u64) __asm__("Fn_7100A0FC9C");
u64 Fn_7100A2C3E4(void*, void*) __asm__("Fn_7100A2C3E4");
u64 Fn_7100A7B4CC(void*, void*) __asm__("Fn_7100A7B4CC");
u64 Fn_7100AC63BC(void*, void*) __asm__("Fn_7100AC63BC");
u64 Fn_7100B51844(void*, void*) __asm__("Fn_7100B51844");
u64 Fn_7100B6726C(u64, u64, u64) __asm__("Fn_7100B6726C");
u64 Fn_7100CED01C(void*, void*) __asm__("Fn_7100CED01C");
u64 Fn_7100CED074(void*, void*) __asm__("Fn_7100CED074");
u64 Fn_7100CED118(void*, void*) __asm__("Fn_7100CED118");
u64 Fn_7100CED1BC(void*, void*, u64) __asm__("Fn_7100CED1BC");
u64 Fn_7100CED224(void*, void*, u64) __asm__("Fn_7100CED224");
u64 Fn_7100CED28C(void*, void*) __asm__("Fn_7100CED28C");
u64 Fn_7100CED2EC(void*, void*) __asm__("Fn_7100CED2EC");
u64 Fn_7100CED344(void*, void*) __asm__("Fn_7100CED344");
u64 Fn_7100CED39C(void*, void*) __asm__("Fn_7100CED39C");
u64 Fn_7100CED3F4(void*, void*) __asm__("Fn_7100CED3F4");
u64 Fn_7100CED448(void*, void*) __asm__("Fn_7100CED448");
u64 Fn_7100CED6A8(void*, void*, u64) __asm__("Fn_7100CED6A8");
u64 Fn_7100CED754(void*, void*) __asm__("Fn_7100CED754");
u64 Fn_7100CED7B0(void*, void*) __asm__("Fn_7100CED7B0");
u64 Fn_7100CED808(void*, void*, u64) __asm__("Fn_7100CED808");
u64 Fn_7100CED86C(void*, void*, u64) __asm__("Fn_7100CED86C");
u64 Fn_7100CED8D0(void*, void*) __asm__("Fn_7100CED8D0");
u64 Fn_7100CED924(void*, void*, u64) __asm__("Fn_7100CED924");
u64 Fn_7100CED988(void*, void*) __asm__("Fn_7100CED988");
u64 Fn_7100CED9DC(void*, void*, u64) __asm__("Fn_7100CED9DC");
u64 Fn_7100CEDA44(void*, void*, u64) __asm__("Fn_7100CEDA44");
u64 Fn_7100CEDAAC(void*, void*) __asm__("Fn_7100CEDAAC");
u64 Fn_7100CEDB00(void*, void*, u64) __asm__("Fn_7100CEDB00");
void Fn_7100F5626C(u64) __asm__("Fn_7100F5626C");
Pair2 Fn_7100F7A9C8(u64, void*) __asm__("Fn_7100F7A9C8");
u64 Fn_7101292D38(void*, void*, void*) __asm__("Fn_7101292D38");
u64 Fn_7101292DA8(void*, void*, void*) __asm__("Fn_7101292DA8");
u64 Fn_7101292E0C(void*, void*) __asm__("Fn_7101292E0C");
u64 Fn_7101292E68(void*, void*, u64) __asm__("Fn_7101292E68");
u64 Fn_7101292ED0(void*, void*, u64) __asm__("Fn_7101292ED0");
u64 Fn_7101293108(void*, void*, u64) __asm__("Fn_7101293108");
u64 Fn_Init1292F38(void*, void*) __asm__("_Z11Init1292F38P10Obj1292F38Ph");
u64 Fn_InitCECEF0(void*, void*) __asm__("_Z10InitCECEF0P9ObjCECEF0m");
u64 Fn_InitCED4A4(void*, void*) __asm__("_Z10InitCED4A4P9ObjCED4A4Ph");

struct Obj1291A30 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x4];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x38];
 u64 mUnk88;  // 0x88
 u8 mPad90[0x38];
 u64 mUnkC8;  // 0xC8
 u8 mPadD0[0x30];
 u64 mUnk100;  // 0x100
 u64 mUnk108;  // 0x108
 u64 mUnk110;  // 0x110
 u64 mUnk118;  // 0x118
 u64 mUnk120;  // 0x120
 u64 mUnk128;  // 0x128
 u64 mUnk130;  // 0x130
};

u64 Init1291A30(Obj1291A30* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101291A30
u64 Init1291A30(Obj1291A30* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
 alignas(16) u8 frame[0xF0];
 u32 v0 = At<u32>(a2, 0x40);
 u64 m548;
 if ((s32)v0 > (s32)0xEE23A7Cu) {
  void* m537;
  if ((s32)v0 <= (s32)0x49435455u) {
   if ((s32)v0 > (s32)0x30CAC457u) {
    if ((s32)v0 > (s32)0x41434D4Fu) {
     if (v0 == 0x41434D50u) {
      u32 v1 = (u32)self->mUnk1C;
      u32 t0 = (u32)(v1 & 0xF8u);
      u64 v2 = self->mUnk20;
      u32 t1 = (u32)(v1 | 0x8u);
      self->mUnk1C = (u8)t1;
      u32 m0;
      if ((u8*)v2 != (u8*)self) {
       m0 = t1;
      } else {
       u32 t2 = (u32)(v1 | 0x18u);
       self->mUnk1C = (u8)t2;
       m0 = t2;
      }
      u32 t3 = (u32)(m0 & 0xF8u);
      u32 t4 = (u32)((t0 == 0xD8u) ? 1 : 0);
      u32 t5 = (u32)((t3 == 0xD8u) ? 1 : 0);
      if (t4 == t5) {
       m548 = (u64)(u64)self;
       goto tail0;
      } else {
       m537 = self;
       goto tail1;
      }
     } else {
      if (v0 == 0x41435456u) {
       m537 = self;
       goto tail1;
      } else {
       if (v0 != 0x49434D50u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        u32 v3 = (u32)self->mUnk1C;
        u32 t6 = (u32)(v3 & 0xFFFFFFF7u);
        u32 t7 = (u32)(v3 & 0xF8u);
        self->mUnk1C = (u8)t6;
        u64 v4 = self->mUnk20;
        if (!((u8*)v4 != (u8*)self)) {
         u32 t8 = (u32)(v3 & 0xFFFFFFE7u);
         self->mUnk1C = (u8)t8;
        }
        if (t7 != 0xD8u) {
         m548 = (u64)(u64)self;
         goto tail0;
        } else {
         m537 = self;
         goto tail1;
        }
       }
      }
     }
    } else {
     if (v0 == 0x30CAC458u) {
      return Fn_7100A2C3E4(self, a1);
     } else {
      if (v0 == 0x35F3C7F6u) {
       u32 v5 = (u32)self->mUnk1C;
       u32 t9 = (u32)(v5 & 0xF8u);
       u64 m71;
       if (t9 != 0xD8u) {
        m71 = (u64)(u64)self;
       } else {
        u64 v6 = self->mUnk30;
        u64 t10 = (u64)(a1) + 0x6F0270ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x20);
        u64 t11 = (u64)((u8*)v8) + 0x6F0178ull;
        u64 v9 = At<u64>((void*)t11, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x2C8);
        u64 v11 = (u64)(s32)At<u32>((void*)v9, 0x2C0);
        u64 t12 = (u64)&((Stride<16>*)(v10))[v11];
        u64 m8;
        u64 m10;
        u32 m11;
        u64 m12;
        if ((u32)v11 == 0) {
         m8 = v11;
         m10 = 0x0;
         m11 = 0x0;
         m12 = v10;
        } else {
         u64 t13 = (u64)(v11 << 4);
         u64 m3;
         u64 m5;
         u32 m6;
         u64 m7;
         u64 l0 = t13;
         u64 l1 = 0x0;
         u64 l2 = v10;
         for (;;) {
          u64 v12 = At<u64>((void*)l2, 0x0);
          u64 m2;
          if (v12 == 0) {
           m2 = l1;
           goto tail8;
          } else {
           u64 v13 = At<u64>((void*)v12, 0x10);
           if (v13 != 0) {
            m3 = (u64)((u64)v12 + 0x10);
            m5 = v13;
            m6 = 0x1;
            m7 = l2;
            break;
           } else {
            m2 = v13;
            goto tail8;
           }
          }
          tail8:;
          {
           u64 t14 = (u64)(l0 - 0x10ull);
           if (l0 != 0x10ull) {
            u64 nl0 = t14;
            u64 nl1 = m2;
            u64 nl2 = (u64)((u64)l2 + 0x10);
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            continue;
           } else {
            m3 = t14;
            m5 = m2;
            m6 = 0x0;
            m7 = t12;
            break;
           }
          }
         }
         m8 = m3;
         m10 = m5;
         m11 = m6;
         m12 = m7;
        }
        u32 v14 = At<u32>((void*)v6, 0x8);
        u64 m45;
        u64 l3 = m8;
        u64 l4 = m10;
        u64 l5 = (u64)m11;
        u64 l6 = m12;
        for (;;) {
         if ((u32)l5 == 0) {
          m45 = (u64)(u64)self;
          break;
         } else {
          u64 t15 = (u64)((l4 != 0x0ull) ? (u64)((u64)l4 + 0x40) : l3);
          u64 v15 = At<u64>((void*)t15, 0x0);
          u64 m13;
          u64 m17;
          u64 m14;
          u64 m18;
          u32 m19;
          u64 m16;
          u64 m20;
          if (!(v15 == 0)) {
           m13 = l3;
           m14 = v15;
           m16 = l6;
           goto tail10;
          }
          {
           u64 l7 = l6;
           for (;;) {
            if ((u8*)((u64)l7 + 0x10) == (u8*)t12) {
             break;
            } else {
             u64 v16 = At<u64>((void*)l7, 0x10);
             if (v16 == 0) {
              l7 = (u64)((u64)l7 + 0x10);
              continue;
             } else {
              u64 v17 = At<u64>((void*)v16, 0x10);
              if (v17 == 0) {
               l7 = (u64)((u64)l7 + 0x10);
               continue;
              } else {
               m13 = (u64)((u64)v16 + 0x10);
               m14 = v17;
               m16 = (u64)((u64)l7 + 0x10);
               goto tail10;
              }
             }
            }
           }
           m17 = l3;
           m18 = 0x0;
           m19 = 0x0;
           m20 = t12;
           goto tail11;
          }
          tail10:;
          {
           m17 = m13;
           m18 = m14;
           m19 = 0x1;
           m20 = m16;
          }
          tail11:;
          u64 v18 = At<u64>((void*)l4, 0x30);
          u32 v19 = At<u32>((void*)v18, 0x8);
          if (v19 != v14) {
           u64 nl3 = m17;
           u64 nl4 = m18;
           u64 nl5 = (u64)m19;
           u64 nl6 = m20;
           l3 = nl3;
           l4 = nl4;
           l5 = nl5;
           l6 = nl6;
           continue;
          } else {
           u64 v20 = At<u64>((void*)l4, 0x20);
           u64 v21 = At<u64>((void*)v20, 0xF0);
           u64 v22 = (u64)(s32)At<u32>((void*)v20, 0xE8);
           u64 m24;
           u64 m31;
           if ((u32)v22 == 0) {
            m24 = v21;
            goto tail12;
           }
           {
            u64 t16 = (u64)(v22 << 2);
            u64 l8 = v21;
            u64 l9 = t16;
            for (;;) {
             u32 v23 = At<u32>((void*)l8, 0x0);
             if (v23 == 0xDB0310B9u) {
              m24 = l8;
              goto tail12;
             } else {
              u64 t17 = (u64)(l9 - 0x4ull);
              if (l9 != 0x4ull) {
               u64 nl8 = (u64)((u64)l8 + 0x4);
               u64 nl9 = t17;
               l8 = nl8;
               l9 = nl9;
               continue;
              } else {
               break;
              }
             }
            }
            m31 = (u64)(u64)G_71013CE3C0;
            goto tail13;
           }
           tail12:;
           {
            u64 t18 = (u64)&((f32*)(v21))[v22];
            u64 m27;
            if ((u8*)m24 == (u8*)t18) {
             m27 = (u64)(u64)G_71013CE3C0;
            } else {
             u64 v24 = At<u64>((void*)v20, 0xB0);
             u64 t19 = (u64)(m24 - v21);
             u64 t20 = (u64)(v24 + t19);
             m27 = t20;
            }
            m31 = m27;
           }
           tail13:;
           u32 v25 = At<u32>((void*)m31, 0x0);
           if ((u32)(v25 + 0x1u) == 0) {
            m45 = (u64)(u64)self;
            break;
           } else {
            u64 t21 = (u64)((u64)v25 & 0x1FFFFull);
            u64 t22 = (u64)((u64)(u64)a1 + (t21 << 4));
            u64 t23 = (u64)((u8*)t22) + 0x570160ull;
            u64 v26 = At<u64>((void*)t23, 0x0);
            if (v26 == 0) {
             m45 = (u64)(u64)self;
             break;
            } else {
             u32 v27 = At<u32>((void*)v26, 0x18);
             if (v27 != v25) {
              m45 = (u64)(u64)self;
              break;
             } else {
              u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
              u32 t24 = (u32)(v28 & 0x6u);
              if (t24 != 0x2u) {
               m45 = (u64)(u64)self;
               break;
              } else {
               u64 v29 = At<u64>((void*)v26, 0x0);
               u64 v30 = At<u64>((void*)v29, 0x10);
               u64 r1 = ((u64 (*)(u64))v30)(v26);
               if ((u32)r1 != 0xDB0310B9u) {
                m45 = r1;
                break;
               } else {
                u32 v31 = (u32)At<u8>((void*)v26, 0x1A4);
                if (v31 == 0) {
                 m45 = r1;
                 break;
                } else {
                 At<u8>((void*)v26, 0x18D) = 0x1;
                 m45 = r1;
                 break;
                }
               }
              }
             }
            }
           }
          }
         }
        }
        m71 = m45;
       }
       m548 = m71;
       goto tail0;
      } else {
       if (v0 != 0x36799B59u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        u64 v32 = At<u64>(a2, 0x48);
        return Fn_7100CEDB00(self, a1, v32);
       }
      }
     }
    }
   } else {
    if ((s32)v0 > (s32)0x1E53AC1Au) {
     if (v0 == 0x1E53AC1Bu) {
      u64 v33 = At<u64>(a2, 0x48);
      return Fn_7100CED86C(self, a1, v33);
     } else {
      if (v0 == 0x29BB5DF9u) {
       return Fn_7100AC63BC(self, a1);
      } else {
       if (v0 != 0x2A2CE6C3u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        u64 v34 = At<u64>(a2, 0x48);
        return Fn_7100CED808(self, a1, v34);
       }
      }
     }
    } else {
     if (v0 == 0xEE23A7Du) {
      return Fn_7100CED7B0(self, a1);
     } else {
      if (v0 == 0x17CD7101u) {
       return Fn_71009B84E8(self, a1);
      } else {
       if (v0 != 0x1A2B79C4u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        u32 v35 = (u32)self->mUnk1C;
        u32 t25 = (u32)(v35 & 0xF8u);
        if (t25 != 0xD8u) {
         m548 = (u64)(u64)self;
         goto tail0;
        } else {
         u64 v36 = self->mUnk20;
         u32 v37 = At<u32>(a2, 0x8);
         u64 v38 = At<u64>((void*)v36, 0x38);
         return Fn_71008A8900(self, a1, v38, (u64)v37);
        }
       }
      }
     }
    }
   }
  } else {
   if ((s32)v0 <= (s32)0x5EE530DDu) {
    if ((s32)v0 > (s32)0x5844454Bu) {
     if (v0 == 0x5844454Cu) {
      u64 v39 = self->mUnk30;
      u64 t26 = (u64)(a1) + 0x6F0270ull;
      u64 v40 = At<u64>((void*)t26, 0x0);
      u64 v41 = At<u64>((void*)v40, 0x20);
      u64 t27 = (u64)((u8*)v41) + 0x6F0178ull;
      u64 v42 = At<u64>((void*)t27, 0x0);
      u64 v43 = At<u64>((void*)v42, 0x2C8);
      u64 v44 = (u64)(s32)At<u32>((void*)v42, 0x2C0);
      u64 t28 = (u64)(v43 + (v44 << 4));
      u64 m95;
      u64 m97;
      u32 m98;
      u64 m99;
      if ((u32)v44 == 0) {
       m95 = v44;
       m97 = 0x0;
       m98 = 0x0;
       m99 = v43;
      } else {
       u64 t29 = (u64)(v44 << 4);
       u64 m90;
       u64 m92;
       u32 m93;
       u64 m94;
       u64 l10 = t29;
       u64 l11 = 0x0;
       u64 l12 = v43;
       for (;;) {
        u64 v45 = At<u64>((void*)l12, 0x0);
        u64 m89;
        if (v45 == 0) {
         m89 = l11;
         goto tail19;
        } else {
         u64 v46 = At<u64>((void*)v45, 0x10);
         if (v46 != 0) {
          m90 = (u64)((u64)v45 + 0x10);
          m92 = v46;
          m93 = 0x1;
          m94 = l12;
          break;
         } else {
          m89 = v46;
          goto tail19;
         }
        }
        tail19:;
        {
         u64 t30 = (u64)(l10 - 0x10ull);
         if (l10 != 0x10ull) {
          u64 nl10 = t30;
          u64 nl11 = m89;
          u64 nl12 = (u64)((u64)l12 + 0x10);
          l10 = nl10;
          l11 = nl11;
          l12 = nl12;
          continue;
         } else {
          m90 = t30;
          m92 = m89;
          m93 = 0x0;
          m94 = t28;
          break;
         }
        }
       }
       m95 = m90;
       m97 = m92;
       m98 = m93;
       m99 = m94;
      }
      u32 v47 = At<u32>((void*)v39, 0x8);
      u64 m134;
      u64 m135;
      u64 l13 = m95;
      u64 l14 = m97;
      u64 l15 = (u64)m98;
      u64 l16 = m99;
      for (;;) {
       if ((u32)l15 == 0) {
        m134 = (u64)(u64)self;
        m135 = (u64)(u64)a1;
        break;
       } else {
        u64 t31 = (u64)((l14 != 0x0ull) ? (u64)((u64)l14 + 0x40) : l13);
        u64 v48 = At<u64>((void*)t31, 0x0);
        u64 m100;
        u64 m104;
        u64 m101;
        u64 m105;
        u32 m106;
        u64 m103;
        u64 m107;
        if (!(v48 == 0)) {
         m100 = l13;
         m101 = v48;
         m103 = l16;
         goto tail21;
        }
        {
         u64 l17 = l16;
         for (;;) {
          if ((u8*)((u64)l17 + 0x10) == (u8*)t28) {
           break;
          } else {
           u64 v49 = At<u64>((void*)l17, 0x10);
           if (v49 == 0) {
            l17 = (u64)((u64)l17 + 0x10);
            continue;
           } else {
            u64 v50 = At<u64>((void*)v49, 0x10);
            if (v50 == 0) {
             l17 = (u64)((u64)l17 + 0x10);
             continue;
            } else {
             m100 = (u64)((u64)v49 + 0x10);
             m101 = v50;
             m103 = (u64)((u64)l17 + 0x10);
             goto tail21;
            }
           }
          }
         }
         m104 = l13;
         m105 = 0x0;
         m106 = 0x0;
         m107 = t28;
         goto tail22;
        }
        tail21:;
        {
         m104 = m100;
         m105 = m101;
         m106 = 0x1;
         m107 = m103;
        }
        tail22:;
        u64 v51 = At<u64>((void*)l14, 0x30);
        u32 v52 = At<u32>((void*)v51, 0x8);
        if (v52 != v47) {
         u64 nl13 = m104;
         u64 nl14 = m105;
         u64 nl15 = (u64)m106;
         u64 nl16 = m107;
         l13 = nl13;
         l14 = nl14;
         l15 = nl15;
         l16 = nl16;
         continue;
        } else {
         u64 v53 = At<u64>((void*)l14, 0x20);
         u64 v54 = At<u64>((void*)v53, 0xF0);
         u64 v55 = (u64)(s32)At<u32>((void*)v53, 0xE8);
         u64 m111;
         u64 m119;
         if ((u32)v55 == 0) {
          m111 = v54;
          goto tail23;
         }
         {
          u64 t32 = (u64)(v55 << 2);
          u64 l18 = v54;
          u64 l19 = t32;
          for (;;) {
           u32 v56 = At<u32>((void*)l18, 0x0);
           if (v56 == 0x81519976u) {
            m111 = l18;
            goto tail23;
           } else {
            u64 t33 = (u64)(l19 - 0x4ull);
            if (l19 != 0x4ull) {
             u64 nl18 = (u64)((u64)l18 + 0x4);
             u64 nl19 = t33;
             l18 = nl18;
             l19 = nl19;
             continue;
            } else {
             break;
            }
           }
          }
          m119 = (u64)(u64)G_71013CE3C0;
          goto tail24;
         }
         tail23:;
         {
          u64 t34 = (u64)&((f32*)(v54))[v55];
          u64 m115;
          if ((u8*)m111 == (u8*)t34) {
           m115 = (u64)(u64)G_71013CE3C0;
          } else {
           u64 v57 = At<u64>((void*)v53, 0xB0);
           u64 t35 = (u64)(m111 - v54);
           u64 t36 = (u64)(v57 + t35);
           m115 = t36;
          }
          m119 = m115;
         }
         tail24:;
         u32 v58 = At<u32>((void*)m119, 0x0);
         if ((u32)(v58 + 0x1u) != 0) {
          u64 t37 = (u64)((u64)v58 & 0x1FFFFull);
          u64 t38 = (u64)((u64)(u64)a1 + (t37 << 4));
          u64 t39 = (u64)((u8*)t38) + 0x570160ull;
          u64 v59 = At<u64>((void*)t39, 0x0);
          if (v59 == 0) {
           m134 = (u64)(u64)self;
           m135 = (u64)(u64)a1;
           break;
          } else {
           u32 v60 = At<u32>((void*)v59, 0x18);
           if (v60 != v58) {
            m134 = (u64)(u64)self;
            m135 = (u64)(u64)a1;
            break;
           } else {
            u32 v61 = (u32)At<u8>((void*)v59, 0x1C);
            u32 t40 = (u32)(v61 & 0x6u);
            if (t40 != 0x2u) {
             m134 = (u64)(u64)self;
             m135 = (u64)(u64)a1;
             break;
            } else {
             u64 v62 = At<u64>((void*)v59, 0x0);
             u64 v63 = At<u64>((void*)v62, 0x10);
             Pair2 p9 = ((Pair2 (*)(u64))v63)(v59);
             u64 r9 = p9.x;
             u64 y9 = p9.y;
             if ((u32)r9 != 0x81519976u) {
              m134 = r9;
              m135 = y9;
              break;
             } else {
              At<void*>(frame, 0x48) = self;
              At<void*>(frame, 0x50) = G_7101293F80;
              At<u64>(frame, 0x58) = 0x0;
              At<u64>(frame, 0x60) = 0x0;
              Pair2 p10 = Fn_7100F7A9C8(v59, (frame + 0x48));
              u64 r10 = p10.x;
              u64 y10 = p10.y;
              m134 = r10;
              m135 = y10;
              break;
             }
            }
           }
          }
         } else {
          m134 = (u64)(u64)self;
          m135 = (u64)(u64)a1;
          break;
         }
        }
       }
      }
      u64 v64 = self->mUnk10;
      At<u32>(frame, 0xD0) = 0x1E294078;
      At<void*>(frame, 0x58) = (frame + 0xB0);
      At<u64>(frame, 0xD8) = 0x0;
      u64 v65 = At<u64>((void*)v64, 0x58);
      u64 v66 = (u64)(s32)At<u32>((void*)v64, 0x50);
      At<u64>(frame, 0xE8) = 0x0;
      At<u8>(frame, 0x78) = 0x0;
      At<u32>(frame, 0xE0) = 0xE5F0B0FD;
      At<void*>(frame, 0xB0) = (u8*)a1 + 0x38;
      At<void*>(frame, 0xB8) = (u8*)v64 + 0x40;
      u64 t41 = (u64)(v65 + (u64)(s64)(s32)(u32)v66 * (u64)(s64)(s32)0x30u);
      At<void*>(frame, 0xC0) = self;
      At<void*>(frame, 0xC8) = (u8*)a1 + 0x38;
      At<u32>(frame, 0x80) = 0xFFFFFFFF;
      At<u32>(frame, 0xA8) = 0xFFFFFFFF;
      At<u64>(frame, 0x88) = 0x0;
      At<u64>(frame, 0x90) = 0x0;
      At<u64>(frame, 0x98) = 0x0;
      At<u64>(frame, 0xA0) = 0x0;
      At<u64>(frame, 0x48) = v65;
      At<u64>(frame, 0x50) = t41;
      u64 m173;
      u64 m167;
      u64 m159;
      u64 m160;
      if ((u32)v66 == 0) {
       m173 = v65;
       m167 = t41;
       m159 = m134;
       m160 = m135;
      } else {
       Pair2 p11 = Fn_7100085A70((u64)(u64)(frame + 0xB0), (frame + 0x48), t41, (frame + 0x60));
       u64 r11 = p11.x;
       u64 y11 = p11.y;
       u64 v67 = At<u64>(frame, 0x48);
       u64 v68 = At<u64>(frame, 0x50);
       m173 = v67;
       m167 = v68;
       m159 = r11;
       m160 = y11;
      }
      u64 m212;
      u64 m203;
      u64 m204;
      if ((u8*)m173 != (u8*)m167) {
       u64 m191;
       u64 m192;
       u64 l20 = m159;
       u64 l21 = m167;
       u64 l22 = (u64)((u64)a1 + 0x38);
       for (;;) {
        u32 v69 = At<u32>(frame, 0xA8);
        u64 m178;
        if ((u32)(v69 + 0x1u) == 0) {
         goto tail25;
        }
        {
         u64 t42 = (u64)((u64)v69 & 0x1FFFFull);
         u64 t43 = (u64)(t42 << 4);
         u64 t44 = (u64)((u8*)a1 + 0x570160) + t43;
         u64 v70 = At<u64>((void*)t44, 0x0);
         if (v70 == 0) {
          goto tail25;
         }
         u32 v71 = At<u32>((void*)v70, 0x18);
         if (v71 != v69) {
          goto tail25;
         }
         u32 v72 = (u32)At<u8>((void*)v70, 0x1C);
         u32 t45 = (u32)(v72 & 0x6u);
         if (t45 != 0x2u) {
          goto tail25;
         }
         m178 = v70;
         goto tail27;
        }
        tail25:;
        {
         m178 = 0x0;
        }
        tail27:;
        u64 r12 = Fn_7100B6726C(m178, JUNK_X(1), l21);
        if (!(r12 == 0)) {
         Fn_7100F5626C(r12);
        }
        u64 v73 = At<u64>(frame, 0x58);
        Pair2 p14 = Fn_7100085A70(v73, (frame + 0x48), l21, (frame + 0x60));
        u64 r14 = p14.x;
        u64 y14 = p14.y;
        u64 v74 = At<u64>(frame, 0x48);
        u64 v75 = At<u64>(frame, 0x50);
        if ((u8*)v74 == (u8*)v75) {
         m191 = r14;
         m192 = y14;
         break;
        } else {
         u64 nl20 = r14;
         u64 nl21 = v75;
         l20 = nl20;
         l21 = nl21;
         continue;
        }
       }
       m212 = l22;
       m203 = m191;
       m204 = m192;
      } else {
       m212 = (u64)((u64)a1 + 0x38);
       m203 = m159;
       m204 = m160;
      }
      u64 v76 = self->mUnk10;
      At<u32>(frame, 0x28) = 0x94C1F770;
      At<u32>(frame, 0x38) = 0xE5F0B0FD;
      At<void*>(frame, 0x58) = (frame + 0x8);
      u64 v77 = At<u64>((void*)v76, 0x58);
      u64 v78 = (u64)(s32)At<u32>((void*)v76, 0x50);
      At<u64>(frame, 0x30) = 0x0;
      At<void*>(frame, 0x18) = self;
      At<u64>(frame, 0x20) = m212;
      u64 t46 = (u64)(v77 + (u64)(s64)(s32)(u32)v78 * (u64)(s64)(s32)0x30u);
      At<u64>(frame, 0x40) = 0x0;
      At<u64>(frame, 0x48) = v77;
      At<u8>(frame, 0x78) = 0x0;
      At<u32>(frame, 0x80) = 0xFFFFFFFF;
      At<u32>(frame, 0xA8) = 0xFFFFFFFF;
      At<u64>(frame, 0x50) = t46;
      At<u64>(frame, 0x8) = m212;
      At<void*>(frame, 0x10) = (u8*)v76 + 0x40;
      At<u64>(frame, 0x88) = 0x0;
      At<u64>(frame, 0x90) = 0x0;
      At<u64>(frame, 0x98) = 0x0;
      At<u64>(frame, 0xA0) = 0x0;
      u64 m245;
      u64 m239;
      u64 m231;
      u64 m232;
      if ((u32)v78 == 0) {
       m245 = v77;
       m239 = t46;
       m231 = m203;
       m232 = m204;
      } else {
       Pair2 p15 = Fn_7100085A70((u64)(u64)(frame + 0x8), (frame + 0x48), t46, (frame + 0x60));
       u64 r15 = p15.x;
       u64 y15 = p15.y;
       u64 v79 = At<u64>(frame, 0x48);
       u64 v80 = At<u64>(frame, 0x50);
       m245 = v79;
       m239 = v80;
       m231 = r15;
       m232 = y15;
      }
      u64 m284;
      u64 m276;
      if ((u8*)m245 != (u8*)m239) {
       u64 m265;
       u64 m264;
       u64 l23 = m231;
       u64 l24 = m239;
       for (;;) {
        u32 v81 = At<u32>(frame, 0xA8);
        u64 m250;
        if ((u32)(v81 + 0x1u) == 0) {
         goto tail28;
        }
        {
         u64 t47 = (u64)((u64)v81 & 0x1FFFFull);
         u64 t48 = (u64)(t47 << 4);
         u64 t49 = (u64)((u8*)a1 + 0x570160) + t48;
         u64 v82 = At<u64>((void*)t49, 0x0);
         if (v82 == 0) {
          goto tail28;
         }
         u32 v83 = At<u32>((void*)v82, 0x18);
         if (v83 != v81) {
          goto tail28;
         }
         u32 v84 = (u32)At<u8>((void*)v82, 0x1C);
         u32 t50 = (u32)(v84 & 0x6u);
         if (t50 != 0x2u) {
          goto tail28;
         }
         m250 = v82;
         goto tail30;
        }
        tail28:;
        {
         m250 = 0x0;
        }
        tail30:;
        u64 r16 = Fn_7100A0FC9C(m250, JUNK_X(1), l24);
        if (!(r16 == 0)) {
         Fn_71007B07B4(r16);
        }
        u64 v85 = At<u64>(frame, 0x58);
        Pair2 p18 = Fn_7100085A70(v85, (frame + 0x48), l24, (frame + 0x60));
        u64 r18 = p18.x;
        u64 y18 = p18.y;
        u64 v86 = At<u64>(frame, 0x48);
        u64 v87 = At<u64>(frame, 0x50);
        if ((u8*)v86 == (u8*)v87) {
         m265 = v87;
         m264 = y18;
         break;
        } else {
         u64 nl23 = r18;
         u64 nl24 = v87;
         l23 = nl23;
         l24 = nl24;
         continue;
        }
       }
       m284 = m265;
       m276 = m264;
      } else {
       m284 = m239;
       m276 = m232;
      }
      u64 v88 = self->mUnk48;
      u64 m310;
      u64 m303;
      if (v88 == 0) {
       m310 = m284;
       m303 = m276;
      } else {
       u64 v89 = At<u64>((void*)v88, 0x0);
       u64 v90 = At<u64>((void*)v89, 0x8);
       Pair2 p19 = ((Pair2 (*)(u64, void*, u64))v90)(v88, (u8*)self + 0x40, m284);
       u64 r19 = p19.x;
       u64 y19 = p19.y;
       m310 = 0x0;
       m303 = y19;
      }
      u64 v91 = self->mUnk88;
      self->mUnk48 = 0x0;
      u64 m334;
      u64 m327;
      if (v91 == 0) {
       m334 = m310;
       m327 = m303;
      } else {
       u64 v92 = At<u64>((void*)v91, 0x0);
       u64 v93 = At<u64>((void*)v92, 0x8);
       Pair2 p20 = ((Pair2 (*)(u64, void*, u64))v93)(v91, (u8*)self + 0x80, m310);
       u64 r20 = p20.x;
       u64 y20 = p20.y;
       m334 = 0x0;
       m327 = y20;
      }
      u64 v94 = self->mUnkC8;
      self->mUnk88 = 0x0;
      u64 m351;
      u64 m358;
      if (v94 == 0) {
       m351 = m327;
       m358 = m334;
      } else {
       u64 v95 = At<u64>((void*)v94, 0x0);
       u64 v96 = At<u64>((void*)v95, 0x8);
       Pair2 p21 = ((Pair2 (*)(u64, void*, u64))v96)(v94, (u8*)self + 0xC0, m334);
       u64 r21 = p21.x;
       u64 y21 = p21.y;
       m351 = y21;
       m358 = 0x0;
      }
      u64 v97 = self->mUnk100;
      self->mUnkC8 = 0x0;
      u64 m375;
      u64 m382;
      if (v97 != 0) {
       self->mUnk100 = 0x0;
       u64 v98 = At<u64>((void*)v97, 0x0);
       u64 v99 = At<u64>((void*)v98, 0x8);
       Pair2 p22 = ((Pair2 (*)(u64, u64, u64))v99)(v97, m351, m358);
       u64 r22 = p22.x;
       u64 y22 = p22.y;
       m375 = y22;
       m382 = 0x0;
      } else {
       m375 = m351;
       m382 = m358;
      }
      u64 v100 = self->mUnk108;
      u64 m399;
      u64 m406;
      if (v100 != 0) {
       self->mUnk108 = 0x0;
       u64 v101 = At<u64>((void*)v100, 0x0);
       u64 v102 = At<u64>((void*)v101, 0x8);
       Pair2 p23 = ((Pair2 (*)(u64, u64, u64))v102)(v100, m375, m382);
       u64 r23 = p23.x;
       u64 y23 = p23.y;
       m399 = y23;
       m406 = 0x0;
      } else {
       m399 = m375;
       m406 = m382;
      }
      u64 v103 = self->mUnk110;
      u64 m423;
      u64 m430;
      if (v103 != 0) {
       self->mUnk110 = 0x0;
       u64 v104 = At<u64>((void*)v103, 0x0);
       u64 v105 = At<u64>((void*)v104, 0x8);
       Pair2 p24 = ((Pair2 (*)(u64, u64, u64))v105)(v103, m399, m406);
       u64 r24 = p24.x;
       u64 y24 = p24.y;
       m423 = y24;
       m430 = 0x0;
      } else {
       m423 = m399;
       m430 = m406;
      }
      u64 v106 = self->mUnk118;
      u64 m447;
      u64 m454;
      if (v106 != 0) {
       self->mUnk118 = 0x0;
       u64 v107 = At<u64>((void*)v106, 0x0);
       u64 v108 = At<u64>((void*)v107, 0x8);
       Pair2 p25 = ((Pair2 (*)(u64, u64, u64))v108)(v106, m423, m430);
       u64 r25 = p25.x;
       u64 y25 = p25.y;
       m447 = y25;
       m454 = 0x0;
      } else {
       m447 = m423;
       m454 = m430;
      }
      u64 v109 = self->mUnk120;
      u64 m471;
      u64 m478;
      if (v109 != 0) {
       self->mUnk120 = 0x0;
       u64 v110 = At<u64>((void*)v109, 0x0);
       u64 v111 = At<u64>((void*)v110, 0x8);
       Pair2 p26 = ((Pair2 (*)(u64, u64, u64))v111)(v109, m447, m454);
       u64 r26 = p26.x;
       u64 y26 = p26.y;
       m471 = y26;
       m478 = 0x0;
      } else {
       m471 = m447;
       m478 = m454;
      }
      u64 v112 = self->mUnk128;
      u64 m495;
      u64 m502;
      if (v112 != 0) {
       self->mUnk128 = 0x0;
       u64 v113 = At<u64>((void*)v112, 0x0);
       u64 v114 = At<u64>((void*)v113, 0x8);
       Pair2 p27 = ((Pair2 (*)(u64, u64, u64))v114)(v112, m471, m478);
       u64 r27 = p27.x;
       u64 y27 = p27.y;
       m495 = y27;
       m502 = 0x0;
      } else {
       m495 = m471;
       m502 = m478;
      }
      u64 v115 = self->mUnk130;
      u64 m518;
      if (v115 != 0) {
       self->mUnk130 = 0x0;
       u64 v116 = At<u64>((void*)v115, 0x0);
       u64 v117 = At<u64>((void*)v116, 0x8);
       u64 r28 = ((u64 (*)(u64, u64, u64))v117)(v115, m495, m502);
       m518 = r28;
      } else {
       m518 = v115;
      }
      m548 = m518;
      goto tail0;
     } else {
      if (v0 == 0x5AC82829u) {
       return Fn_7100CEDAAC(self, a1);
      } else {
       if (v0 != 0x5E94890Cu) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        u64 v118 = At<u64>(a2, 0x48);
        return Fn_7101293108(self, a1, v118);
       }
      }
     }
    } else {
     if (v0 == 0x49435456u) {
      m537 = self;
      goto tail1;
     } else {
      if (v0 == 0x4D56E7CEu) {
       return Fn_7101292E0C(self, a1);
      } else {
       if (v0 != 0x5601FDDEu) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        u64 v119 = At<u64>(a2, 0x48);
        return Fn_7101292E68(self, a1, v119);
       }
      }
     }
    }
   } else {
    if ((s32)v0 <= (s32)0x6764D1E8u) {
     if (v0 == 0x5EE530DEu) {
      return Fn_710080A53C(self, a1);
     } else {
      if (v0 == 0x620A8276u) {
       u64 v120 = At<u64>(a2, 0x48);
       return Fn_71009153A0(self, a1, v120);
      } else {
       if (v0 != 0x6653EB62u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        return Fn_7101292DA8(self, a1, a2);
       }
      }
     }
    } else {
     if ((s32)v0 > (s32)0x694F73A0u) {
      if (v0 == 0x694F73A1u) {
       return Fn_InitCECEF0(self, a1);
      } else {
       if (v0 != 0x6F6524BBu) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        return Fn_7100CED01C(self, a1);
       }
      }
     } else {
      if (v0 == 0x6764D1E9u) {
       u64 v121 = At<u64>(a2, 0x48);
       return Fn_7100CED924(self, a1, v121);
      } else {
       if (v0 != 0x68D95B0Du) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        return Fn_InitCED4A4(self, a1);
       }
      }
     }
    }
   }
  }
  tail1:;
  {
   u64 v122 = At<u64>((void*)m537, 0x0);
   u64 v123 = At<u64>((void*)v122, 0x38);
   return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v123)(m537, a1, a2, v123, a4, a5, a6, a7);
  }
 } else {
  if ((s32)v0 <= (s32)0xC77333D0u) {
   if ((s32)v0 > (s32)0xB27516A2u) {
    if ((s32)v0 > (s32)0xBD6B9148u) {
     if (v0 == 0xBD6B9149u) {
      return Fn_7101292D38(self, a1, a2);
     } else {
      if (v0 == 0xC22D3458u) {
       return Fn_7100CED39C(self, a1);
      } else {
       if (v0 != 0xC36B1235u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        u64 v124 = At<u64>(a2, 0x48);
        return Fn_7100CED6A8(self, a1, v124);
       }
      }
     }
    } else {
     if (v0 == 0xB27516A3u) {
      return Fn_7100936F3C(self, a1);
     } else {
      if (v0 == 0xB36AE8BBu) {
       return Fn_7100A7B4CC(self, a1);
      } else {
       if (v0 != 0xB48942BFu) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        return Fn_71009E7250(self, a1);
       }
      }
     }
    }
   } else {
    if ((s32)v0 > (s32)0xA1B746C8u) {
     if (v0 == 0xA1B746C9u) {
      return Fn_7100CED118(self, a1);
     } else {
      if (v0 == 0xA3691575u) {
       u64 v125 = At<u64>(a2, 0x48);
       return Fn_7101292ED0(self, a1, v125);
      } else {
       if (v0 != 0xA7212792u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        return Fn_7100CED754(self, a1);
       }
      }
     }
    } else {
     if (v0 == 0x80CD7BB9u) {
      return Fn_7100CED448(self, a1);
     } else {
      if (v0 == 0x8C5C372Du) {
       u64 v126 = At<u64>(a2, 0x48);
       return Fn_7100902908(self, a1, v126);
      } else {
       if (v0 != 0x9464514Cu) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        return Fn_7100CED3F4(self, a1);
       }
      }
     }
    }
   }
  } else {
   if ((s32)v0 <= (s32)0xDE9D3893u) {
    if ((s32)v0 > (s32)0xD6D28F69u) {
     if (v0 == 0xD6D28F6Au) {
      return Fn_7100CED988(self, a1);
     } else {
      if (v0 == 0xD9ADE653u) {
       u64 v127 = At<u64>(a2, 0x48);
       return Fn_7100CED9DC(self, a1, v127);
      } else {
       if (v0 != 0xDD3BDA32u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        return Fn_Init1292F38(self, a1);
       }
      }
     }
    } else {
     if (v0 == 0xC77333D1u) {
      return Fn_7100CED074(self, a1);
     } else {
      if (v0 == 0xC779CA1Bu) {
       u64 v128 = At<u64>(a2, 0x48);
       return Fn_7100CED224(self, a1, v128);
      } else {
       if (v0 != 0xC8D94832u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        return Fn_7100B51844(self, a1);
       }
      }
     }
    }
   } else {
    if ((s32)v0 <= (s32)0xF61987C1u) {
     if (v0 == 0xDE9D3894u) {
      return Fn_7100CED8D0(self, a1);
     } else {
      if (v0 == 0xE8937276u) {
       return Fn_7100CED2EC(self, a1);
      } else {
       if (v0 != 0xF4E8F0A9u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        return Fn_7100CED28C(self, a1);
       }
      }
     }
    } else {
     if ((s32)v0 > (s32)0xDB4F49u) {
      if (v0 == 0xDB4F4Au) {
       return Fn_7100A0FC38(self, a1);
      } else {
       if (v0 != 0x40FAB45u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        u64 v129 = At<u64>(a2, 0x48);
        return Fn_7100CED1BC(self, a1, v129);
       }
      }
     } else {
      if (v0 == 0xF61987C2u) {
       u64 v130 = At<u64>(a2, 0x48);
       return Fn_7100CEDA44(self, a1, v130);
      } else {
       if (v0 != 0xF8BF4772u) {
        m548 = (u64)(u64)self;
        goto tail0;
       } else {
        return Fn_7100CED344(self, a1);
       }
      }
     }
    }
   }
  }
 }
 tail0:;
 {
  return m548;
 }
}
