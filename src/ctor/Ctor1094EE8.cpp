// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");
extern u8 G_71013D4136[] __asm__("g_71013D4136");  // "Ic]"
void Fn_7100003D98(u64, void*) __asm__("Fn_7100003D98");
u64 Fn_71001CBC40(u64, u64) __asm__("Fn_71001CBC40");
void Fn_7100611E00(u64, u64) __asm__("Fn_7100611E00");
void Fn_71006993B0(void*, u64) __asm__("Fn_71006993B0");
void Fn_710073B2A0(u64, u64) __asm__("Fn_710073B2A0");

struct Obj1094EE8 {
 u8 mData[1];
};

u32 Init1094EE8(Obj1094EE8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0);

// 0x7101094EE8
u32 Init1094EE8(Obj1094EE8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
 alignas(16) u8 frame[0xB0];
 At<u32>(frame, 0x48) = 0x0;
 u64 t0 = (u64)(a1) + 0x6F0178ull;
 u64 v0 = At<u64>((void*)t0, 0x0);
 At<u8>(frame, 0x4C) = 0x0;
 At<u32>(frame, 0x50) = 0x0;
 At<u64>(frame, 0x98) = 0x0;
 At<u64>(frame, 0xA0) = 0x0;
 u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x240);
 At<void*>(frame, 0xA8) = (frame + 0x54);
 u64 m471;
 u64 m487;
 if ((u32)v1 == 0) {
  goto tail0;
 }
 {
  u64 v2 = At<u64>((void*)v0, 0x248);
  u64 t1 = (u64)&((Stride<16>*)(v2))[v1];
  u64 t2 = (u64)(v1 << 4);
  u64 m431;
  u64 m447;
  u8* l0 = (u8*)(v2);
  u8* e1 = (u8*)((u64)(l0 + (t2)));
  for (;;) {
   u64 v3 = At<u64>(l0, 0x0);
   if (v3 == 0) {
    goto tail1;
   } else {
    u64 v4 = At<u64>((void*)v3, 0x10);
    if (v4 != 0) {
     u64 m400;
     u64 m416;
     u64 l3 = (u64)(u64)self;
     u64 l4 = (u64)(u64)a1;
     u64 l5 = t1;
     u64 l6 = (u64)l0;
     u64 l7 = (u64)((u64)v3 + 0x10);
     u64 l8 = 0xFFFFFFFFFFFFFFFF;
     u64 l9 = v4;
     u64 l10 = 0x0;
     u64 l11 = a6;
     u64 l12 = (u64)(u64)(frame + 0x54);
     u64 l13 = (u64)(u64)(frame + 0x98);
     for (;;) {
      u64 t3 = (u64)((l9 != 0x0ull) ? (u64)((u64)l9 + 0x48) : l7);
      u64 v5 = At<u64>((void*)t3, 0x0);
      u32 m14;
      u64 m12;
      u64 m13;
      u64 m11;
      if (v5 == 0) {
       u32 m9;
       u64 m7;
       u64 m8;
       u64 m6;
       if ((u8*)((u64)l6 + 0x10) == (u8*)l5) {
        goto tail2;
       }
       {
        void* m1;
        u64 m2;
        u64 l14 = (u64)((u64)l6 + 0x10);
        for (;;) {
         u64 v6 = At<u64>((void*)l14, 0x0);
         if (v6 == 0) {
          goto tail3;
         } else {
          u64 v7 = At<u64>((void*)v6, 0x10);
          if (v7 != 0) {
           m1 = (u8*)v6 + 0x10;
           m2 = v7;
           break;
          } else {
           goto tail3;
          }
         }
         tail3:;
         {
          if ((u8*)((u64)l14 + 0x10) != (u8*)l5) {
           l14 = (u64)((u64)l14 + 0x10);
           continue;
          } else {
           goto tail2;
          }
         }
        }
        m9 = 0x0;
        m7 = (u64)(u64)m1;
        m8 = m2;
        m6 = l14;
        goto tail5;
       }
       tail2:;
       {
        m9 = 0x1;
        m7 = l7;
        m8 = 0x0;
        m6 = l5;
       }
       tail5:;
       m14 = m9;
       m12 = m7;
       m13 = m8;
       m11 = m6;
      } else {
       m14 = 0x0;
       m12 = l7;
       m13 = v5;
       m11 = l6;
      }
      u64 v8 = At<u64>((void*)l3, 0x8);
      u64 v9 = At<u64>((void*)l9, 0x30);
      u64 v10 = (u64)(s32)At<u32>((void*)v8, 0x8);
      u32 v11 = At<u32>((void*)v9, 0x8);
      u64 v12 = At<u64>((void*)v8, 0xA8);
      u64 m24;
      u64 m25;
      u64 m26;
      u64 m27;
      if ((s32)(u32)v10 < (s32)0x1u) {
       m24 = v12;
       m25 = 0x0;
       m26 = l11;
       m27 = 0x0;
      } else {
       u64 t4 = (u64)(v10 & 0x3FFFFFFFFFFFFFFFull);
       u64 m18;
       u64 m19;
       u64 m20;
       void* m21;
       u64 l15 = v12;
       u64 l16 = t4;
       for (;;) {
        u64 t5 = (u64)(l16 >> 1);
        u64 t6 = (u64)(l8 ^ (l16 >> 1));
        u64 t7 = (u64)(l16 + t6);
        u64 t8 = (u64)&((f32*)(l15))[t5];
        u32 v13 = At<u32>((void*)t8, 0x0);
        u64 t9 = (u64)((v13 < v11) ? t7 : t5);
        u64 t10 = (u64)((v13 < v11) ? (u64)((u64)t8 + 0x4) : l15);
        if ((s64)t9 > (s64)0x0ull) {
         u64 nl15 = t10;
         u64 nl16 = t9;
         l15 = nl15;
         l16 = nl16;
         continue;
        } else {
         m18 = t10;
         m19 = t9;
         m20 = t5;
         m21 = (u8*)t8 + 0x4;
         break;
        }
       }
       m24 = m18;
       m25 = m19;
       m26 = m20;
       m27 = (u64)(u64)m21;
      }
      u64 t11 = (u64)&((f32*)(v12))[v10];
      u32 m378;
      u64 m370;
      u64 m371;
      u64 m372;
      u64 m373;
      u64 m374;
      u64 m375;
      u64 m377;
      u64 m386;
      u64 m392;
      u64 m394;
      u64 m395;
      if ((u8*)t11 == (u8*)m24) {
       m378 = m14;
       m370 = l3;
       m371 = l4;
       m372 = l5;
       m373 = m11;
       m374 = m12;
       m375 = l8;
       m377 = m13;
       m386 = l10;
       m392 = m26;
       m394 = l12;
       m395 = l13;
      } else {
       u32 v14 = At<u32>((void*)m24, 0x0);
       u32 m348;
       u64 m340;
       u64 m341;
       u64 m342;
       u64 m343;
       u64 m344;
       u64 m345;
       u64 m347;
       u64 m356;
       u64 m362;
       u64 m364;
       u64 m365;
       if (v14 <= v11) {
        At<u64>(frame, 0x28) = l13;
        At<u64>(frame, 0x30) = l12;
        u64 v15 = At<u64>((void*)v8, 0xF0);
        At<u32>(frame, 0x14) = m14;
        At<u64>(frame, 0x18) = m12;
        At<u64>(frame, 0x20) = m13;
        At<u64>(frame, 0x0) = l5;
        At<u64>(frame, 0x8) = m11;
        At<u64>(frame, 0x38) = l3;
        At<u64>(frame, 0x40) = l4;
        u32 m318;
        u64 m311;
        u64 m312;
        u64 m313;
        u64 m314;
        u64 m315;
        u64 m317;
        u64 m326;
        u64 m303;
        u64 m332;
        u64 m334;
        u64 m335;
        if (v15 == 0) {
         m303 = m26;
         goto tail6;
        }
        {
         u64 t12 = (u64)(m24 - v12);
         u64 t13 = (u64)((s64)t12 >> 2);
         u64 t14 = (u64)((u8*)v15) + t13;
         u32 v16 = (u32)At<u8>((void*)t14, 0x0);
         if (v16 == 0) {
          m303 = m26;
          goto tail6;
         }
         u32 v17 = At<u32>((void*)l9, 0x38);
         if ((u32)(v17 + 0x1u) == 0) {
          m303 = m26;
          goto tail6;
         }
         u64 v18 = At<u64>(frame, 0x40);
         u64 t15 = (u64)(v18 + 0x570160ull);
         u64 t16 = (u64)((u64)v17 & 0x1FFFFull);
         u64 t17 = (u64)(t16 << 4);
         u64 t18 = (u64)((u8*)t15) + t17;
         u64 v19 = At<u64>((void*)t18, 0x0);
         if (v19 == 0) {
          m303 = m26;
          goto tail6;
         }
         u32 v20 = At<u32>((void*)v19, 0x18);
         if (v20 != v17) {
          m303 = m26;
          goto tail6;
         }
         u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
         u32 t19 = (u32)(v21 & 0x6u);
         if (t19 != 0x2u) {
          m303 = m26;
          goto tail6;
         }
         u64 v22 = At<u64>((void*)v19, 0x0);
         u64 v23 = At<u64>((void*)v22, 0x10);
         Pair2 p0 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v23)(v19, l4, (u64)v11, m24, (u64)v14, m25, m26, m27);
         u64 r0 = p0.x;
         u64 y0 = p0.y;
         if ((u32)r0 != 0x97E65DDDu) {
          m303 = 0x0;
          goto tail6;
         }
         u64 v24 = (u64)(s32)At<u32>((void*)v19, 0x140);
         if (!((u32)v24 != 0)) {
          m303 = 0x0;
          goto tail6;
         }
         u64 v25 = At<u64>((void*)v19, 0x148);
         u64 t20 = (u64)(v25 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x14u);
         u32 m275;
         u64 m269;
         u64 m270;
         u64 m271;
         u64 m272;
         u64 m273;
         u64 m274;
         u64 m277;
         u64 m279;
         u64 m280;
         u64 m281;
         u64 l20 = v25;
         u64 l21 = l10;
         u64 l22 = 0x0;
         for (;;) {
          u64 v26 = At<u64>(frame, 0xA8);
          u64 v27 = (u64)(s32)At<u32>(frame, 0x48);
          u64 m28;
          u32 m35;
          u64 m90;
          u64 m103;
          u64 m104;
          u64 m96;
          u64 m100;
          u64 m123;
          u64 m148;
          u64 m91;
          u64 m101;
          u64 m111;
          u64 m121;
          u64 m135;
          u64 m149;
          u64 m166;
          void* m165;
          u32 m180;
          u64 m181;
          u32 m220;
          u64 m260;
          u64 m92;
          u64 m102;
          u64 m112;
          u64 m122;
          u64 m136;
          u64 m150;
          u64 m179;
          u64 m219;
          u64 m247;
          u64 m262;
          u64 t21 = (u64)(v27 << 2);
          u8* e24 = (u8*)((u64)((u8*)v26 + (t21)));
          if ((u8*)v26 == e24) {
           m28 = v26;
           goto tail13;
          } else {
           u32 v28 = At<u32>((void*)l20, 0x8);
           u8* l23 = (u8*)(v26);
           for (;;) {
            u32 v29 = At<u32>(l23, 0x0);
            if (v29 == v28) {
             m28 = (u64)l23;
             goto tail13;
            } else {
             u8* nl23 = l23 + 0x4;
             if ((u8*)nl23 != (u8*)e24) {
              l23 = nl23;
              continue;
             } else {
              m35 = v28;
              goto tail14;
             }
            }
           }
          }
          tail13:;
          {
           u64 t23 = (u64)&((f32*)(v26))[v27];
           if (!((u8*)m28 != (u8*)t23)) {
            u32 v30 = At<u32>((void*)l20, 0x8);
            m35 = v30;
            goto tail14;
           }
           m260 = l21;
           m262 = l22;
           goto tail27;
          }
          tail14:;
          {
           u64 m82;
           if ((u32)(m35 + 0x1u) == 0) {
            m82 = l22;
           } else {
            u32 t24 = (u32)(m35 & 0x1FFFFu);
            u64 t25 = (u64)(((u64)t24 & 0xFFFFFFFF) << 4);
            u64 t26 = (u64)((u8*)t15) + t25;
            u64 v31 = At<u64>((void*)t26, 0x0);
            u64 m72;
            if (v31 == 0) {
             m72 = l22;
            } else {
             u32 v32 = At<u32>((void*)v31, 0x18);
             u64 m62;
             if (v32 != m35) {
              m62 = l22;
             } else {
              u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
              u32 t27 = (u32)(v33 & 0x6u);
              u64 m52;
              if (t27 != 0x2u) {
               m52 = l22;
              } else {
               u64 v34 = At<u64>((void*)v31, 0x20);
               u64 m42;
               if (v34 == 0) {
                m42 = l22;
               } else {
                u64 v35 = At<u64>(frame, 0x38);
                u64 v36 = At<u64>((void*)v35, 0x8);
                u32 v37 = (u32)At<u8>((void*)v36, 0x11C);
                if (!(v37 != 0)) {
                 m90 = v34;
                 m91 = v36;
                 m92 = l22;
                 goto tail15;
                }
                u64 v38 = At<u64>(frame, 0x40);
                u64 r1 = Fn_71001CBC40(v38, v34);
                if (!((((u32)r1 >> 0) & 1) == 0)) {
                 u64 v39 = At<u64>(frame, 0x38);
                 u64 v40 = At<u64>((void*)v39, 0x8);
                 m90 = v34;
                 m91 = v40;
                 m92 = 0x0;
                 goto tail15;
                }
                m42 = 0x0;
               }
               m52 = m42;
              }
              m62 = m52;
             }
             m72 = m62;
            }
            m82 = m72;
           }
           m260 = l21;
           m262 = m82;
           goto tail27;
          }
          tail15:;
          {
           u64 v41 = At<u64>((void*)m90, 0xD0);
           u64 v42 = (u64)(s32)At<u32>((void*)m90, 0xC8);
           u64 t28 = (u64)(v42 << 2);
           u8* e26 = (u8*)((u64)((u8*)v41 + (t28)));
           if ((u8*)v41 == e26) {
            m103 = v41;
            m104 = v42;
            m96 = v41;
            m100 = m90;
            m101 = m91;
            m102 = m92;
            goto tail16;
           } else {
            u8* l25 = (u8*)(v41);
            for (;;) {
             u32 v43 = At<u32>(l25, 0x0);
             if (v43 == 0xAFD50F72u) {
              m103 = v41;
              m104 = v42;
              m96 = (u64)l25;
              m100 = m90;
              m101 = m91;
              m102 = m92;
              goto tail16;
             } else {
              u8* nl25 = l25 + 0x4;
              if ((u8*)nl25 != (u8*)e26) {
               l25 = nl25;
               continue;
              } else {
               m111 = m91;
               m112 = m92;
               goto tail17;
              }
             }
            }
           }
          }
          tail16:;
          {
           u64 t30 = (u64)&((f32*)(m103))[m104];
           if ((u8*)m96 == (u8*)t30) {
            m111 = m101;
            m112 = m102;
            goto tail17;
           }
           u64 v44 = At<u64>((void*)m100, 0xB0);
           u64 t31 = (u64)(m96 - m103);
           u64 t32 = (u64)(v44 + t31);
           m123 = t32;
           m121 = m101;
           m122 = m102;
           goto tail18;
          }
          tail17:;
          {
           m123 = (u64)(u64)G_71013CE3C0;
           m121 = m111;
           m122 = m112;
           goto tail18;
          }
          tail18:;
          {
           u32 v45 = At<u32>((void*)m123, 0x0);
           if ((u32)(v45 + 0x1u) == 0) {
            m135 = m121;
            m136 = m122;
            goto tail19;
           }
           u64 t33 = (u64)((u64)v45 & 0x1FFFFull);
           u64 t34 = (u64)(t33 << 4);
           u64 t35 = (u64)((u8*)t15) + t34;
           u64 v46 = At<u64>((void*)t35, 0x0);
           if (v46 == 0) {
            m135 = m121;
            m136 = m122;
            goto tail19;
           }
           u32 v47 = At<u32>((void*)v46, 0x18);
           if (v47 != v45) {
            m135 = m121;
            m136 = m122;
            goto tail19;
           }
           u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
           u32 t36 = (u32)(v48 & 0x6u);
           if (t36 != 0x2u) {
            m135 = m121;
            m136 = m122;
            goto tail19;
           }
           u64 v49 = At<u64>((void*)v46, 0x0);
           u64 v50 = At<u64>((void*)v49, 0x10);
           u64 r2 = ((u64 (*)(u64))v50)(v46);
           if ((u32)r2 != 0xAFD50F72u) {
            m135 = m121;
            m136 = 0x0;
            goto tail19;
           }
           m148 = v46;
           m149 = m121;
           m150 = 0x0;
           goto tail20;
          }
          tail19:;
          {
           m148 = 0x0;
           m149 = m135;
           m150 = m136;
           goto tail20;
          }
          tail20:;
          {
           u64 t37 = (u64)((m148 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m148 + 0x38));
           u32 v51 = At<u32>((void*)m149, 0x110);
           u32 v52 = At<u32>((void*)t37, 0x0);
           if ((u32)(v51 & v52) != 0) {
            u64 v53 = (u64)(s32)At<u32>(frame, 0x48);
            u32 v54 = (u32)At<u8>(frame, 0x4C);
            if (v54 != 0) {
             u64 v55 = (u64)(s32)At<u32>(frame, 0x9C);
             if ((u64)((u64)v53 + 0x1) > v55) {
              u64 t38 = (u64)(v55 << 1);
              m166 = t38;
              m165 = (u8*)v53 + 0x1;
              goto tail21;
             } else {
              goto tail25;
             }
            } else {
             if ((u64)((u64)v53 + 0x1) > 0x10ull) {
              m166 = 0x20;
              m165 = (u8*)v53 + 0x1;
              goto tail21;
             }
             m180 = 0x0;
             m181 = v53;
             m179 = m150;
             goto tail22;
            }
           }
           m260 = l21;
           m262 = m150;
           goto tail27;
          }
          tail21:;
          {
           u64 t39 = (u64)((m166 > 0x1ull) ? m166 : 0x0ull + 1);
           u64 l27 = t39;
           for (;;) {
            u64 t40 = (u64)(l27 << 1);
            if (l27 < (u64)(u64)m165) {
             l27 = t40;
             continue;
            } else {
             break;
            }
           }
           Fn_71006993B0((frame + 0x48), l27);
           u32 v56 = At<u32>(frame, 0x48);
           u32 v57 = (u32)At<u8>(frame, 0x4C);
           m180 = v57;
           m181 = (u64)v56;
           m179 = 0x0;
           goto tail22;
          }
          tail22:;
          {
           if (!(m180 != 0)) {
            u32 t41 = (u32)((u32)m181 + 0x1u);
            if (t41 >= 0x11u) {
             u64 v58 = At<u64>(frame, 0x28);
             u64 t42 = (u64)(s32)t41;
             At<u8>(frame, 0x4C) = 0x1;
             Fn_7100611E00(v58, t42);
             u64 v59 = (u64)(s32)At<u32>(frame, 0x50);
             if (!((u32)v59 == 0)) {
              u64 v60 = At<u64>(frame, 0x30);
              u64 t43 = (u64)(v59 << 2);
              u64 l28 = v60;
              u64 l29 = t43;
              for (;;) {
               u64 v61 = At<u64>(frame, 0x28);
               Fn_710073B2A0(v61, l28);
               u64 t44 = (u64)(l29 - 0x4ull);
               if (l29 != 0x4ull) {
                u64 nl28 = (u64)((u64)l28 + 0x4);
                u64 nl29 = t44;
                l28 = nl28;
                l29 = nl29;
                continue;
               } else {
                break;
               }
              }
             }
             goto tail23;
            }
           }
           m220 = m180;
           m219 = m179;
           goto tail24;
          }
          tail23:;
          {
           u64 v62 = At<u64>(frame, 0xA0);
           At<u64>(frame, 0xA8) = v62;
           u32 v63 = (u32)At<u8>(frame, 0x4C);
           m220 = v63;
           m219 = 0x0;
           goto tail24;
          }
          tail24:;
          {
           if (m220 != 0) {
            goto tail25;
           }
           u64 v64 = (u64)(s32)At<u32>(frame, 0x50);
           u32 v65 = At<u32>((void*)l20, 0x8);
           u64 v66 = At<u64>(frame, 0x30);
           u64 t45 = (u64)&((f32*)(v66))[v64];
           At<u32>((void*)t45, 0x0) = v65;
           u32 v67 = At<u32>(frame, 0x50);
           u32 t46 = (u32)(v67 + 0x1u);
           At<u32>(frame, 0x50) = t46;
           m247 = m219;
           goto tail26;
          }
          tail25:;
          {
           u64 v68 = At<u64>(frame, 0x28);
           Fn_7100003D98(v68, (u8*)l20 + 0x8);
           u64 v69 = At<u64>(frame, 0xA0);
           At<u64>(frame, 0xA8) = v69;
           m247 = 0x0;
           goto tail26;
          }
          tail26:;
          {
           u32 v70 = At<u32>(frame, 0x48);
           u32 t47 = (u32)((u32)l21 + 0x1u);
           u32 t48 = (u32)(v70 + 0x1u);
           At<u32>(frame, 0x48) = t48;
           m260 = (u64)t47;
           m262 = m247;
           goto tail27;
          }
          tail27:;
          u64 v71 = At<u64>(frame, 0x38);
          u64 v72 = At<u64>(frame, 0x40);
          u64 v73 = At<u64>(frame, 0x28);
          u64 v74 = At<u64>(frame, 0x30);
          u64 v75 = At<u64>(frame, 0x0);
          u64 v76 = At<u64>(frame, 0x8);
          u64 v77 = At<u64>(frame, 0x18);
          u64 v78 = At<u64>(frame, 0x20);
          u32 v79 = At<u32>(frame, 0x14);
          if ((u8*)((u64)l20 + 0x14) == (u8*)t20) {
           m275 = v79;
           m269 = v71;
           m270 = v72;
           m271 = v75;
           m272 = v76;
           m273 = v77;
           m274 = v78;
           m277 = m260;
           m279 = m262;
           m280 = v74;
           m281 = v73;
           break;
          } else {
           u64 nl20 = (u64)((u64)l20 + 0x14);
           u64 nl21 = m260;
           u64 nl22 = m262;
           l20 = nl20;
           l21 = nl21;
           l22 = nl22;
           continue;
          }
         }
         m318 = m275;
         m311 = m269;
         m312 = m270;
         m313 = m271;
         m314 = m272;
         m315 = m273;
         m317 = m274;
         m326 = m277;
         m332 = m279;
         m334 = m280;
         m335 = m281;
         goto tail33;
        }
        tail6:;
        {
         u64 v80 = At<u64>(frame, 0x38);
         u64 v81 = At<u64>(frame, 0x40);
         u64 v82 = At<u64>(frame, 0x28);
         u64 v83 = At<u64>(frame, 0x30);
         u32 v84 = At<u32>(frame, 0x14);
         u64 v85 = At<u64>(frame, 0x0);
         u64 v86 = At<u64>(frame, 0x8);
         u64 v87 = At<u64>(frame, 0x18);
         u64 v88 = At<u64>(frame, 0x20);
         m318 = v84;
         m311 = v80;
         m312 = v81;
         m313 = v85;
         m314 = v86;
         m315 = v87;
         m317 = v88;
         m326 = l10;
         m332 = m303;
         m334 = v83;
         m335 = v82;
        }
        tail33:;
        m348 = m318;
        m340 = m311;
        m341 = m312;
        m342 = m313;
        m343 = m314;
        m344 = m315;
        m345 = 0xFFFFFFFFFFFFFFFF;
        m347 = m317;
        m356 = m326;
        m362 = m332;
        m364 = m334;
        m365 = m335;
       } else {
        m348 = m14;
        m340 = l3;
        m341 = l4;
        m342 = l5;
        m343 = m11;
        m344 = m12;
        m345 = l8;
        m347 = m13;
        m356 = l10;
        m362 = m26;
        m364 = l12;
        m365 = l13;
       }
       m378 = m348;
       m370 = m340;
       m371 = m341;
       m372 = m342;
       m373 = m343;
       m374 = m344;
       m375 = m345;
       m377 = m347;
       m386 = m356;
       m392 = m362;
       m394 = m364;
       m395 = m365;
      }
      if (m378 == 0) {
       u64 nl3 = m370;
       u64 nl4 = m371;
       u64 nl5 = m372;
       u64 nl6 = m373;
       u64 nl7 = m374;
       u64 nl8 = m375;
       u64 nl9 = m377;
       u64 nl10 = m386;
       u64 nl11 = m392;
       u64 nl12 = m394;
       u64 nl13 = m395;
       l3 = nl3;
       l4 = nl4;
       l5 = nl5;
       l6 = nl6;
       l7 = nl7;
       l8 = nl8;
       l9 = nl9;
       l10 = nl10;
       l11 = nl11;
       l12 = nl12;
       l13 = nl13;
       continue;
      } else {
       m400 = m370;
       m416 = m386;
       break;
      }
     }
     m431 = m400;
     m447 = m416;
     break;
    } else {
     goto tail1;
    }
   }
   tail1:;
   {
    u8* nl0 = l0 + 0x10;
    if ((u8*)nl0 != (u8*)e1) {
     l0 = nl0;
     continue;
    } else {
     goto tail0;
    }
   }
  }
  m471 = m431;
  m487 = m447;
  goto tail35;
 }
 tail0:;
 {
  m471 = (u64)(u64)self;
  m487 = 0x0;
 }
 tail35:;
 u64 v89 = At<u64>((void*)m471, 0x8);
 u32 v90 = At<u32>((void*)v89, 0x114);
 u32 m500;
 if (v90 > 0x5u) {
  m500 = 0x0;
 } else {
  u32 v91 = At<u32>((void*)v89, 0x118);
  u32 m498;
  switch (v90) {
  case 3:
   {
    u32 t50 = (u32)(((s32)(u32)m487 >= (s32)v91) ? 1 : 0);
    m498 = t50;
   }
   break;
  case 0:
   {
    u32 t51 = (u32)(((u32)m487 == v91) ? 1 : 0);
    m498 = t51;
   }
   break;
  case 2:
   {
    u32 t52 = (u32)(((s32)(u32)m487 > (s32)v91) ? 1 : 0);
    m498 = t52;
   }
   break;
  case 5:
   {
    u32 t53 = (u32)(((s32)(u32)m487 <= (s32)v91) ? 1 : 0);
    m498 = t53;
   }
   break;
  case 1:
   {
    u32 t54 = (u32)(((u32)m487 != v91) ? 1 : 0);
    m498 = t54;
   }
   break;
  case 4:
   {
    u32 t55 = (u32)(((s32)(u32)m487 < (s32)v91) ? 1 : 0);
    m498 = t55;
   }
   break;
  }
  m500 = m498;
 }
 u64 v92 = At<u64>(frame, 0xA0);
 if (v92 != 0) {
  HeapFree((void*)v92);
 }
 return m500;
}
