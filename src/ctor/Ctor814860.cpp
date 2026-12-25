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

Pair2 Fn_71006F7E50(u64, u64, u64) __asm__("Fn_71006F7E50");
Pair2 Fn_7100814D20(u64, u64) __asm__("Fn_7100814D20");

struct Obj814860 {
 u8 mPad0[0xE8];
 u32 mUnkE8;  // 0xE8
 u8 mPadEC[0x4];
 u64 mUnkF0;  // 0xF0
};

u64 Init814860(Obj814860* self, u64 a1, f32 f0);

// 0x7100814860
u64 Init814860(Obj814860* self, u64 a1, f32 f0) {
 alignas(16) u8 frame[0x80];
 u64 v0 = (u64)(s32)self->mUnkE8;
 u64 m433;
 if ((u32)v0 == 0) {
  m433 = (u64)(u64)self;
 } else {
  u64 v1 = self->mUnkF0;
  u64 t0 = (u64)(v1 + (v0 << 4));
  u64 m407;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = v1;
  for (;;) {
   u64 v2 = At<u64>((void*)l2, 0x0);
   u64 v3 = At<u64>((void*)l2, 0x8);
   __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u32 v4 = (u32)At<u8>((void*)v2, 0x294);
   u64 m370;
   u64 m369;
   if (v4 == 0) {
    m370 = JUNK_X(1);
    m369 = l1;
   } else {
    u32 v5 = (u32)At<u8>((void*)v2, 0x295);
    u64 m351;
    u64 m350;
    if (v5 != 0) {
     m351 = JUNK_X(1);
     m350 = l1;
    } else {
     f32 v6 = At<f32>((void*)v2, 0x28C);
     f32 m2;
     if (v6 > 0.0f) {
      f32 t5 = v6 - f0;
      At<f32>((void*)v2, 0x28C) = t5;
      m2 = t5;
     } else {
      m2 = v6;
     }
     u32 v7 = At<u32>((void*)v2, 0x278);
     u64 m48;
     u64 m49;
     if ((s32)v7 < (s32)0x1u) {
      m48 = l1;
      m49 = JUNK_X(1);
     } else {
      u64 m38;
      u64 m39;
      f32 l3 = m2;
      u64 l4 = l1;
      u64 l5 = 0x0;
      u64 l6 = 0x0;
      for (;;) {
       u64 v8 = At<u64>((void*)v2, 0x280);
       u64 t6 = (u64)(v8 + l6);
       u64 v9 = At<u64>((void*)v2, 0x0);
       u32 v10 = At<u32>((void*)v9, 0xF8);
       u32 v11 = At<u32>((void*)t6, 0x4);
       u64 m28;
       u64 m29;
       if (v11 != v10) {
        m28 = l4;
        m29 = JUNK_X(1);
       } else {
        f32 v12 = At<f32>((void*)t6, 0xC);
        if (v12 > 0.0f) {
         f32 t7 = v12 - f0;
         At<f32>((void*)t6, 0xC) = t7;
        }
        u64 t8 = (u64)((u8*)v8) + l6;
        u32 v13 = At<u32>((void*)t8, 0x0);
        u64 m18;
        u64 m19;
        if ((u32)(v13 + 0x1u) != 0) {
         u64 v14 = At<u64>((void*)v2, 0x0);
         u32 v15 = At<u32>((void*)t6, 0x8);
         u64 v16 = At<u64>((void*)v14, 0x30);
         u64 v17 = At<u64>((void*)v16, 0x270);
         u64 t9 = (u64)(v17 + (u64)(u64)(u32)v11 * (u64)(u64)(u32)0x38u);
         u64 v18 = At<u64>((void*)t9, 0x30);
         u64 t10 = (u64)(v18 + (u64)(u64)(u32)v15 * (u64)(u64)(u32)0x28u);
         u32 v19 = (u32)At<u8>((void*)t10, 0x23);
         u64 m8;
         u64 m9;
         if (v19 == 0) {
          m8 = l4;
          m9 = JUNK_X(1);
         } else {
          Pair2 p0 = Fn_71006F7E50(v2, a1, (u64)(u32)l5);
          u64 r0 = p0.x;
          u64 y0 = p0.y;
          m8 = r0;
          m9 = y0;
         }
         m18 = m8;
         m19 = m9;
        } else {
         m18 = l4;
         m19 = JUNK_X(1);
        }
        m28 = m18;
        m29 = m19;
       }
       u64 v20 = (u64)(s32)At<u32>((void*)v2, 0x278);
       if ((s64)(u64)((u64)l5 + 0x1) < (s64)v20) {
        u64 nl4 = m28;
        u64 nl5 = (u64)((u64)l5 + 0x1);
        u64 nl6 = (u64)((u64)l6 + 0x14);
        l4 = nl4;
        l5 = nl5;
        l6 = nl6;
        continue;
       } else {
        m38 = m28;
        m39 = m29;
        break;
       }
      }
      m48 = m38;
      m49 = m39;
     }
     u32 v21 = At<u32>((void*)v2, 0x10);
     u64 m332;
     u64 m331;
     if (v21 != 0) {
      f32 v22 = At<f32>((void*)v2, 0x28C);
      u64 m313;
      u64 m312;
      if (!(v22 <= 0.0f)) {
       m313 = m49;
       m312 = m48;
      } else {
       u64 v23 = At<u64>((void*)v2, 0x0);
       u64 v24 = (u64)(s32)At<u32>((void*)v23, 0xD8);
       u32 m97;
       if ((u32)v24 == 0) {
        m97 = v21;
       } else {
        u64 v25 = At<u64>((void*)v23, 0xE0);
        u64 t11 = (u64)(v25 + (v24 << 3));
        At<u64>(frame, 0x0) = t11;
        f32 l7 = v22;
        u64 l8 = m48;
        u64 l9 = v25;
        for (;;) {
         u64 v26 = At<u64>((void*)l9, 0x0);
         f32 m71;
         u64 m75;
         if (v26 == 0) {
          m71 = l7;
          m75 = l8;
         } else {
          u64 v27 = (u64)(s32)At<u32>((void*)v2, 0x10);
          f32 m63;
          u64 m67;
          if ((u32)v27 == 0) {
           m63 = l7;
           m67 = l8;
          } else {
           u64 v28 = At<u64>((void*)v2, 0x270);
           u64 t12 = (u64)(v28 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x48u);
           At<u64>(frame, 0x8) = t12;
           f32 m56;
           u64 m60;
           f32 l10 = l7;
           u64 l11 = l8;
           u64 l12 = v28;
           for (;;) {
            u64 v29 = At<u64>((void*)l9, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x18);
            f32 r1 = ((f32 (*)(u64, u64, u64, f32))v31)(v29, a1, l12, l10);
            u64 xj1_0 = JUNK_X(0);
            f32 v32 = At<f32>((void*)l12, 0x40);
            f32 t13 = r1 + v32;
            u64 v33 = At<u64>(frame, 0x8);
            At<f32>((void*)l12, 0x40) = t13;
            if ((u64)((u64)l12 + 0x48) != v33) {
             f32 nl10 = t13;
             u64 nl11 = xj1_0;
             u64 nl12 = (u64)((u64)l12 + 0x48);
             l10 = nl10;
             l11 = nl11;
             l12 = nl12;
             continue;
            } else {
             m56 = t13;
             m60 = xj1_0;
             break;
            }
           }
           m63 = m56;
           m67 = m60;
          }
          m71 = m63;
          m75 = m67;
         }
         u64 v34 = At<u64>(frame, 0x0);
         if ((u64)((u64)l9 + 0x8) != v34) {
          f32 nl7 = m71;
          u64 nl8 = m75;
          u64 nl9 = (u64)((u64)l9 + 0x8);
          l7 = nl7;
          l8 = nl8;
          l9 = nl9;
          continue;
         } else {
          break;
         }
        }
        u32 v35 = At<u32>((void*)v2, 0x10);
        m97 = v35;
       }
       u64 v36 = At<u64>((void*)v2, 0x270);
       u64 t14 = (u64)(v36 + (u64)(s64)(s32)m97 * (u64)(s64)(s32)0x48u);
       Pair2 p2 = Fn_7100814D20(v36, t14);
       u64 r2 = p2.x;
       u64 y2 = p2.y;
       u64 v37 = (u64)(s32)At<u32>((void*)v2, 0x10);
       u64 m303;
       u64 m294;
       u64 m293;
       if ((u32)v37 == 0) {
        m303 = 0x3039;
        m294 = y2;
        m293 = r2;
       } else {
        u64 v38 = At<u64>((void*)v2, 0x270);
        u64 t15 = (u64)(v38 + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x48u);
        u64 t16 = (u64)((u64)a1 + 0x570160ull);
        At<u64>(frame, 0x0) = t16;
        At<u64>(frame, 0x8) = t15;
        u64 m285;
        u64 m276;
        u64 m275;
        u64 l13 = t15;
        u64 l14 = t16;
        u64 l15 = 0x100000000;
        u64 l16 = 0x3039;
        u64 l17 = v38;
        for (;;) {
         u32 v39 = At<u32>((void*)l17, 0x14);
         u64 m257;
         u64 m258;
         u64 m266;
         u64 m267;
         if ((u32)(v39 + 0x1u) == 0) {
          m257 = l13;
          m258 = l14;
          m266 = l15;
          m267 = l16;
         } else {
          u64 t17 = (u64)((u64)v39 & 0x1FFFFull);
          u64 t19 = (u64)&((Elem10*)((u8*)l14))[t17];
          u64 v40 = At<u64>((void*)t19, 0x0);
          u64 m239;
          u64 m240;
          u64 m248;
          u64 m249;
          if (v40 == 0) {
           m239 = l13;
           m240 = l14;
           m248 = l15;
           m249 = l16;
          } else {
           u32 v41 = At<u32>((void*)v40, 0x18);
           u64 m221;
           u64 m222;
           u64 m230;
           u64 m231;
           if (v41 != v39) {
            m221 = l13;
            m222 = l14;
            m230 = l15;
            m231 = l16;
           } else {
            u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
            u32 t20 = (u32)(v42 & 0x6u);
            u64 m203;
            u64 m204;
            u64 m212;
            u64 m213;
            if (t20 != 0x2u) {
             m203 = l13;
             m204 = l14;
             m212 = l15;
             m213 = l16;
            } else {
             u64 v43 = At<u64>((void*)v40, 0x20);
             u64 m185;
             u64 m186;
             u64 m194;
             u64 m195;
             if (v43 == 0) {
              m185 = l13;
              m186 = l14;
              m194 = l15;
              m195 = l16;
             } else {
              u32 v44 = (u32)At<u8>((void*)v43, 0x1C);
              u32 t21 = (u32)(v44 & 0xF8u);
              u64 m167;
              u64 m168;
              u64 m176;
              u64 m177;
              if (t21 != 0xD8u) {
               m167 = l13;
               m168 = l14;
               m176 = l15;
               m177 = l16;
              } else {
               u32 v45 = At<u32>((void*)v2, 0x278);
               f32 m120;
               f32 m129;
               f32 m130;
               if ((s32)v45 < (s32)0x1u) {
                m120 = JUNK_S(0);
                goto tail0;
               }
               {
                u64 v46 = At<u64>((void*)v2, 0x0);
                u64 v47 = At<u64>((void*)v2, 0x280);
                u32 v48 = At<u32>((void*)v46, 0xF8);
                u32 v49 = At<u32>((void*)l17, 0x0);
                f32 m112;
                f32 m113;
                u64 l18 = (u64)v45;
                u64 l19 = 0x0;
                u64 l20 = (u64)((u64)v47 + 0x8);
                for (;;) {
                 u32 v50 = At<u32>((void*)l20, -0x4);
                 f32 m109;
                 if (v50 != v48) {
                  m109 = JUNK_S(0);
                  goto tail1;
                 } else {
                  u32 v51 = (u32)At<u8>((void*)l20, 0x8);
                  if (v51 == 0) {
                   m109 = JUNK_S(0);
                   goto tail1;
                  } else {
                   f32 v52 = At<f32>((void*)l20, 0x4);
                   if (!(v52 <= 0.0f)) {
                    m109 = v52;
                    goto tail1;
                   } else {
                    u64 v53 = At<u64>((void*)v46, 0x30);
                    u32 v54 = At<u32>((void*)l20, 0x0);
                    u64 t22 = (u64)((u64)(u64)(u32)v54 * (u64)(u64)(u32)0x28u);
                    u64 v55 = At<u64>((void*)v53, 0x270);
                    u64 t23 = (u64)(v55 + (u64)(u64)(u32)v48 * (u64)(u64)(u32)0x38u);
                    u64 v56 = At<u64>((void*)t23, 0x30);
                    u64 t24 = (u64)((u8*)v56) + t22;
                    u32 v57 = At<u32>((void*)t24, 0x0);
                    if (v57 == v49) {
                     At<u64>(frame, 0x18) = l19;
                     At<u32>((void*)l20, -0x8) = v39;
                     At<u8>((void*)l20, 0x8) = 0x0;
                     u64 v58 = At<u64>((void*)v2, 0x0);
                     u64 v59 = At<u64>((void*)v58, 0x30);
                     u64 v60 = At<u64>((void*)v59, 0x270);
                     u32 v61 = At<u32>((void*)l20, -0x4);
                     u32 v62 = At<u32>((void*)l20, 0x0);
                     u64 t25 = (u64)(v60 + (u64)(u64)(u32)v61 * (u64)(u64)(u32)0x38u);
                     u64 v63 = At<u64>((void*)t25, 0x30);
                     u64 t26 = (u64)(v63 + (u64)(u64)(u32)v62 * (u64)(u64)(u32)0x28u);
                     u32 v64 = (u32)At<u8>((void*)t26, 0x22);
                     u64 m107;
                     u32 m106;
                     u32 m108;
                     f32 m104;
                     f32 m105;
                     if (v64 == 0) {
                      m107 = v58;
                      m106 = v61;
                      m108 = v62;
                      m104 = v52;
                      m105 = JUNK_S(1);
                     } else {
                      f32 v65 = At<f32>((void*)t26, 0x14);
                      At<f32>((void*)l20, 0x4) = v65;
                      f32 v66 = At<f32>((void*)t26, 0x18);
                      u64 v67 = At<u64>((void*)v2, 0x0);
                      u64 m102;
                      u32 m101;
                      u32 m103;
                      f32 m99;
                      f32 m100;
                      if (!(v66 > 0.0f)) {
                       m102 = v67;
                       m101 = v61;
                       m103 = v62;
                       m99 = v66;
                       m100 = JUNK_S(1);
                      } else {
                       u64 v68 = At<u64>((void*)v67, 0x20);
                       u64 v69 = At<u64>((void*)v68, 0x90);
                       u32 v70 = At<u32>((void*)v69, 0x0);
                       u32 t27 = (u32)((u32)l16 + v70 * 0x41C64E6Du);
                       u32 t28 = (u32)(t27 & 0xFFFFFFFu);
                       At<u32>((void*)v69, 0x0) = t27;
                       f32 t29 = (f32)(u32)t28;
                       u32 v71 = At<u32>((void*)l20, -0x4);
                       u32 v72 = At<u32>((void*)l20, 0x0);
                       f32 t30 = t29 * 3.725290298461914e-09f;
                       f32 t31 = __builtin_elementwise_fma(t30, v66, 0.0f);
                       f32 v73 = At<f32>((void*)l20, 0x4);
                       f32 t32 = v73 + t31;
                       At<f32>((void*)l20, 0x4) = t32;
                       u64 v74 = At<u64>((void*)v2, 0x0);
                       m102 = v74;
                       m101 = v71;
                       m103 = v72;
                       m99 = t32;
                       m100 = v73;
                      }
                      m107 = m102;
                      m106 = m101;
                      m108 = m103;
                      m104 = m99;
                      m105 = m100;
                     }
                     u64 v75 = At<u64>((void*)m107, 0x30);
                     u64 v76 = At<u64>((void*)v75, 0x270);
                     u64 t33 = (u64)(v76 + (u64)(u64)(u32)m106 * (u64)(u64)(u32)0x38u);
                     u64 v77 = At<u64>((void*)t33, 0x30);
                     u64 t34 = (u64)(v77 + (u64)(u64)(u32)m108 * (u64)(u64)(u32)0x28u);
                     u32 v78 = (u32)At<u8>((void*)t34, 0x21);
                     At<u8>((void*)v2, 0x295) = (u8)v78;
                     m112 = m104;
                     m113 = m105;
                     break;
                    } else {
                     m109 = v52;
                     goto tail1;
                    }
                   }
                  }
                 }
                 tail1:;
                 {
                  u64 t35 = (u64)(l19 + l15);
                  u64 t36 = (u64)(l18 - 0x1ull);
                  if (l18 != 0x1ull) {
                   u64 nl18 = t36;
                   u64 nl19 = t35;
                   u64 nl20 = (u64)((u64)l20 + 0x14);
                   l18 = nl18;
                   l19 = nl19;
                   l20 = nl20;
                   continue;
                  } else {
                   m120 = m109;
                   goto tail0;
                  }
                 }
                }
                m129 = m112;
                m130 = m113;
                goto tail5;
               }
               tail0:;
               {
                At<u64>(frame, 0x18) = 0xFFFFFFFF00000001;
                m129 = m120;
                m130 = JUNK_S(1);
               }
               tail5:;
               u64 v79 = At<u64>((void*)l17, 0x20);
               u64 v80 = At<u64>((void*)l17, 0x28);
               u64 v81 = At<u64>((void*)l17, 0x30);
               u64 m140;
               u64 m142;
               u64 m149;
               u64 m150;
               u64 m158;
               u64 m159;
               if (v79 != 0) {
                u64 t37 = (u64)(v81 & 0x1ull);
                m140 = t37;
                m142 = v80;
                goto tail6;
               }
               {
                u64 t38 = (u64)(v81 & 0x1ull);
                u64 t39 = (u64)(t38 | v80);
                u32 t40 = (u32)(((v81 != 0x0ull) ? t39 == 0x0ull : 1) ? 1 : 0);
                if (v80 != 0) {
                 m140 = t38;
                 m142 = v80;
                 goto tail6;
                }
                if (t40 == 0) {
                 m140 = t38;
                 m142 = v80;
                 goto tail6;
                }
                u64 v82 = At<u64>((void*)l17, 0x38);
                if (!(v82 == 0)) {
                 m140 = t38;
                 m142 = 0x0;
                 goto tail6;
                }
                m149 = l13;
                m150 = l14;
                m158 = l15;
                m159 = l16;
                goto tail9;
               }
               tail6:;
               {
                u64 t41 = (u64)(v79 + (u64)((s64)v81 >> 1));
                u64 m143;
                if (m140 == 0) {
                 m143 = m142;
                } else {
                 u64 v83 = At<u64>((void*)t41, 0x0);
                 u64 t42 = (u64)((u8*)v83) + m142;
                 u64 v84 = At<u64>((void*)t42, 0x0);
                 m143 = v84;
                }
                ((void (*)(u64, u64, u64, void*, f32, f32, f32))m143)(t41, a1, l17, (frame + 0x18), m129, m130, JUNK_S(2));
                u64 v85 = At<u64>(frame, 0x0);
                u64 v86 = At<u64>(frame, 0x8);
                m149 = v86;
                m150 = v85;
                m158 = 0x100000000;
                m159 = (u64)(u32)l16;
               }
               tail9:;
               m167 = m149;
               m168 = m150;
               m176 = m158;
               m177 = m159;
              }
              m185 = m167;
              m186 = m168;
              m194 = m176;
              m195 = m177;
             }
             m203 = m185;
             m204 = m186;
             m212 = m194;
             m213 = m195;
            }
            m221 = m203;
            m222 = m204;
            m230 = m212;
            m231 = m213;
           }
           m239 = m221;
           m240 = m222;
           m248 = m230;
           m249 = m231;
          }
          m257 = m239;
          m258 = m240;
          m266 = m248;
          m267 = m249;
         }
         if ((u64)((u64)l17 + 0x48) != m257) {
          u64 nl13 = m257;
          u64 nl14 = m258;
          u64 nl15 = m266;
          u64 nl16 = m267;
          u64 nl17 = (u64)((u64)l17 + 0x48);
          l13 = nl13;
          l14 = nl14;
          l15 = nl15;
          l16 = nl16;
          l17 = nl17;
          continue;
         } else {
          m285 = m267;
          m276 = m258;
          m275 = m257;
          break;
         }
        }
        m303 = m285;
        m294 = m276;
        m293 = m275;
       }
       u64 v87 = At<u64>((void*)v2, 0x0);
       u64 v88 = At<u64>((void*)v87, 0x20);
       f32 v89 = At<f32>((void*)v87, 0x100);
       f32 v90 = At<f32>((void*)v87, 0x104);
       u64 v91 = At<u64>((void*)v88, 0x90);
       f32 t43 = v90 - v89;
       u32 v92 = At<u32>((void*)v91, 0x0);
       u32 t44 = (u32)((u32)m303 + v92 * 0x41C64E6Du);
       u32 t45 = (u32)(t44 & 0xFFFFFFFu);
       At<u32>((void*)v91, 0x0) = t44;
       At<u32>((void*)v2, 0x10) = 0x0;
       At<u32>((void*)v2, 0x18) = 0x0;
       At<u32>((void*)v2, 0x260) = 0x0;
       f32 t46 = (f32)(u32)t45;
       f32 t47 = t46 * 3.725290298461914e-09f;
       f32 t48 = __builtin_elementwise_fma(t47, t43, v89);
       At<f32>((void*)v2, 0x28C) = t48;
       m313 = m294;
       m312 = m293;
      }
      m332 = m313;
      m331 = m312;
     } else {
      m332 = m49;
      m331 = m48;
     }
     m351 = m332;
     m350 = m331;
    }
    m370 = m351;
    m369 = m350;
   }
   u32 m384;
   u32 t50 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m384 = t50;
   u64 m390;
   if ((s32)m384 <= (s32)0x0u) {
    u64 v93 = At<u64>((void*)v3, 0x0);
    u64 v94 = At<u64>((void*)v93, 0x8);
    u64 r4 = ((u64 (*)(u64, u64, f32, f32, f32, f32))v94)(v3, m370, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
    m390 = r4;
   } else {
    m390 = m369;
   }
   if ((u64)((u64)l2 + 0x10) != t0) {
    u64 nl1 = m390;
    u64 nl2 = (u64)((u64)l2 + 0x10);
    l1 = nl1;
    l2 = nl2;
    continue;
   } else {
    m407 = m390;
    break;
   }
  }
  m433 = m407;
 }
 return m433;
}
