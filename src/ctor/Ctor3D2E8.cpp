// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

void Fn_7100043214(u64, u64, u64, u64) __asm__("Fn_7100043214");
Result Fn_EmptyRecordAEF70C() __asm__("_Z17EmptyRecordAEF70Cv");

struct Obj3D2E8 {
 u8 mPad0[0x98];
 u32 mUnk98;  // 0x98
 u8 mPad9C[0x4];
 u64 mUnkA0;  // 0xA0
 u8 mPadA8[0x3C];
 u32 mUnkE4;  // 0xE4
 u32 mUnkE8;  // 0xE8
 u8 mUnkEC;  // 0xEC
 u8 mPadED[0x3];
 u8 mUnkF0;  // 0xF0
};

u64 Fn_710003D2E8(Obj3D2E8* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710003D2E8");

// 0x710003D2E8
u64 Fn_710003D2E8(Obj3D2E8* self, u8* a1, u64 a2, f32 f0) {
 alignas(16) u8 frame[0x80];
 u32 v0 = (u32)self->mUnkEC;
 u64 m531;
 if (v0 == 0) {
  m531 = (u64)(u64)self;
 } else {
  u32 v1 = self->mUnkE4;
  u32 v2 = self->mUnkE8;
  u32 v3 = (u32)self->mUnkF0;
  u32 t0 = (u32)((v2 != 0x0u) ? 1 : 0);
  u32 t1 = (u32)(((v3 != 0x0u) ? v1 != 0x0u : 0) ? 0x2u : t0);
  u64 v4 = (u64)(s32)self->mUnk98;
  u32 t2 = (u32)(t1 << 5);
  u64 m184;
  void* m194;
  u64 m192;
  u64 m195;
  u64 m209;
  u64 m202;
  if ((u32)v4 == 0) {
   m184 = (u64)(u64)self;
   m194 = a1;
   m192 = 0x0;
   m195 = a2;
   m209 = (u64)t1;
   m202 = (u64)t2;
  } else {
   u64 v5 = self->mUnkA0;
   u64 t3 = (u64)(v5 + (v4 << 2));
   u64 m164;
   u64 m166;
   u64 m174;
   u64 m172;
   f32 l0 = f0;
   u64 l1 = (u64)(u64)self;
   u64 l2 = t3;
   u64 l3 = (u64)((u64)a1 + 0x570160);
   u64 l4 = 0x0;
   u64 l5 = a2;
   u64 l6 = v5;
   u64 l7 = (u64)t2;
   u64 l8 = (u64)t1;
   for (;;) {
    u32 v6 = At<u32>((void*)l6, 0x0);
    u64 m143;
    u64 m145;
    u64 m151;
    u64 m153;
    if ((u32)(v6 + 0x1u) == 0) {
     m143 = l4;
     m145 = l5;
     m151 = l7;
     m153 = l8;
    } else {
     u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
     u64 t6 = (u64)&((Elem10*)((u8*)l3))[t4];
     u64 v7 = At<u64>((void*)t6, 0x0);
     u64 m122;
     u64 m124;
     u64 m130;
     u64 m132;
     if (v7 == 0) {
      m122 = l4;
      m124 = l5;
      m130 = l7;
      m132 = l8;
     } else {
      u32 v8 = At<u32>((void*)v7, 0x18);
      u64 m101;
      u64 m103;
      u64 m109;
      u64 m111;
      if (v8 != v6) {
       m101 = l4;
       m103 = l5;
       m109 = l7;
       m111 = l8;
      } else {
       u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
       u32 t7 = (u32)(v9 & 0x6u);
       u64 m80;
       u64 m82;
       u64 m88;
       u64 m90;
       if (t7 != 0x2u) {
        m80 = l4;
        m82 = l5;
        m88 = l7;
        m90 = l8;
       } else {
        u64 v10 = At<u64>((void*)v7, 0x20);
        u64 m60;
        u64 m62;
        u64 m67;
        u64 m69;
        if (v10 == 0) {
         m60 = l4;
         m62 = l5;
         m67 = l7;
         m69 = l8;
        } else {
         u32 v11 = (u32)At<u8>((void*)v10, 0x1C);
         u32 t8 = (u32)(v11 & 0xFFFFFF9Fu);
         u32 t9 = (u32)(t8 | (u32)l7);
         At<u8>((void*)v10, 0x1C) = (u8)t9;
         u32 v12 = At<u32>((void*)v10, 0xA8);
         u64 m18;
         if (v12 == 0) {
          m18 = l4;
         } else {
          u64 v13 = At<u64>((void*)v10, 0xB0);
          u32 m12;
          u64 l9 = (u64)v12;
          u64 l10 = v13;
          u64 l11 = v13;
          for (;;) {
           u32 v14 = At<u32>((void*)l10, 0x0);
           u64 m6;
           u64 m5;
           if ((u32)(v14 + 0x1u) == 0) {
            m6 = l11;
            m5 = l9;
           } else {
            u64 t10 = (u64)((u64)v14 & 0x1FFFFull);
            u64 t12 = (u64)&((Elem10*)((u8*)l3))[t10];
            u64 v15 = At<u64>((void*)t12, 0x0);
            u64 m3;
            u64 m2;
            if (v15 == 0) {
             m3 = l11;
             m2 = l9;
            } else {
             u32 v16 = At<u32>((void*)v15, 0x18);
             u64 m1;
             u64 m0;
             if (v16 != v14) {
              m1 = l11;
              m0 = l9;
             } else {
              u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
              u32 t13 = (u32)(v17 & 0xFFFFFF9Fu);
              u32 t14 = (u32)(t13 | (u32)l7);
              At<u8>((void*)v15, 0x1C) = (u8)t14;
              u64 v18 = At<u64>((void*)v10, 0xB0);
              u32 v19 = At<u32>((void*)v10, 0xA8);
              m1 = v18;
              m0 = (u64)v19;
             }
             m3 = m1;
             m2 = m0;
            }
            m6 = m3;
            m5 = m2;
           }
           u64 t15 = (u64)(m6 + ((u64)(s32)(u32)m5 << 2));
           if ((u8*)((u64)l10 + 0x4) != (u8*)t15) {
            u64 nl9 = m5;
            u64 nl10 = (u64)((u64)l10 + 0x4);
            u64 nl11 = m6;
            l9 = nl9;
            l10 = nl10;
            l11 = nl11;
            continue;
           } else {
            m12 = v14;
            break;
           }
          }
          m18 = (u64)m12;
         }
         u64 m40;
         u64 m42;
         u64 m47;
         u64 m49;
         if ((u32)l5 == 0x1u) {
          new ((frame + 0x28)) Result(Fn_EmptyRecordAEF70C());  // warm 1
          u64 v20 = At<u64>((void*)v10, 0x0);  // warm 1
          u64 v21 = At<u64>((void*)v20, 0x38);  // warm 1
          ((void (*)(u64, void*, void*))v21)(v10, a1, (frame + 0x28));  // warm 1
          u64 v22 = At<u64>(frame, 0x78);  // warm 1
          u32 m21;  // warm 1
          u32 t17 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
          m21 = t17;  // warm 1
          if ((s32)m21 <= (s32)0x0u) {  // warm 1
           u64 v23 = At<u64>(frame, 0x78);  // warm 1
           u64 v24 = At<u64>((void*)v23, 0x0);  // warm 1
           u64 v25 = At<u64>((void*)v24, 0x8);  // warm 1
           ((void (*)(u64))v25)(v23);  // warm 1
          }
          m40 = 0x0;  // cold
          m42 = (u64)(u32)l5;  // cold
          m47 = (u64)(u32)l7;  // cold
          m49 = (u64)(u32)l8;  // cold
         } else {
          m40 = m18;
          m42 = l5;
          m47 = l7;
          m49 = l8;
         }
         m60 = m40;
         m62 = m42;
         m67 = m47;
         m69 = m49;
        }
        m80 = m60;
        m82 = m62;
        m88 = m67;
        m90 = m69;
       }
       m101 = m80;
       m103 = m82;
       m109 = m88;
       m111 = m90;
      }
      m122 = m101;
      m124 = m103;
      m130 = m109;
      m132 = m111;
     }
     m143 = m122;
     m145 = m124;
     m151 = m130;
     m153 = m132;
    }
    if ((u8*)((u64)l6 + 0x4) != (u8*)l2) {
     u64 nl4 = m143;
     u64 nl5 = m145;
     u64 nl6 = (u64)((u64)l6 + 0x4);
     u64 nl7 = m151;
     u64 nl8 = m153;
     l4 = nl4;
     l5 = nl5;
     l6 = nl6;
     l7 = nl7;
     l8 = nl8;
     continue;
    } else {
     m164 = m143;
     m166 = m145;
     m174 = m153;
     m172 = m151;
     break;
    }
   }
   m184 = l1;
   m194 = a1;
   m192 = m164;
   m195 = m166;
   m209 = m174;
   m202 = m172;
  }
  u64 v26 = (u64)(s32)At<u32>((void*)m184, 0x40);
  u64 m496;
  if ((u32)v26 == 0) {
   m496 = m184;
  } else {
   u64 v27 = At<u64>((void*)m184, 0x48);
   u64 t20 = (u64)(v27 + (v26 << 4));
   u64 m465;
   u64 l12 = m184;
   u64 l13 = v27;
   u64 l14 = t20;
   u64 l15 = (u64)((u64)m194 + 0x4B0088);
   u64 l16 = m192;
   u64 l17 = m195;
   u64 l18 = m209;
   for (;;) {
    u64 v28 = At<u64>((void*)l13, 0x0);
    u64 m443;
    u64 m444;
    u64 m438;
    u64 m445;
    u64 m446;
    u64 m449;
    u64 m459;
    if (!(v28 == 0)) {
     goto tail0;
    }
    {
     u64 v29 = At<u64>((void*)l13, 0x8);
     if (v29 != 0) {
      goto tail0;
     }
     m443 = l13;
     m444 = l14;
     m438 = l12;
     m445 = l15;
     m446 = v29;
     m449 = l17;
     m459 = l18;
     goto tail1;
    }
    tail0:;
    {
     u64 v30 = (u64)(s32)At<u32>((void*)m194, 0x4B0080);
     u64 t21 = (u64)(s32)(u32)v28;
     u64 t22 = (u64)((u64)((u64)v30 - 0x1) == 0 ? 0 : t21 / (u64)((u64)v30 - 0x1));
     u64 t23 = (u64)(t21 - t22 * (u64)((u64)v30 - 0x1));
     u64 t24 = (u64)(l15 + (t23 << 3));
     u64 v31 = At<u64>((void*)t24, 0x0);
     u64 v32 = At<u64>((void*)t24, 0x8);
     u64 m416;
     u64 m417;
     u64 m411;
     u64 m418;
     u64 m419;
     u64 m422;
     u64 m432;
     if ((u8*)v32 == (u8*)v31) {
      m416 = l13;
      m417 = l14;
      m411 = t22;
      m418 = l15;
      m419 = v31;
      m422 = l17;
      m432 = l18;
     } else {
      u64 m389;
      u64 m390;
      u64 m384;
      u64 m391;
      u64 m392;
      u64 m395;
      u64 m405;
      u64 l19 = t22;
      u64 l20 = v31;
      for (;;) {
       u64 v33 = At<u64>((void*)l20, 0x10);
       u64 m378;
       if ((u8*)v28 == (u8*)v33) {
        u64 v34 = At<u64>((void*)l13, 0x8);
        u64 v35 = At<u64>((void*)l20, 0x18);
        if ((u8*)v34 != (u8*)v35) {
         m378 = v34;
         goto tail2;
        } else {
         u64 v36 = At<u64>((void*)m194, 0x90060);
         if ((u8*)l20 == (u8*)v36) {
          m389 = l13;
          m390 = l14;
          m384 = v34;
          m391 = l15;
          m392 = l20;
          m395 = l17;
          m405 = l18;
          break;
         } else {
          u64 m212;
          u64 l21 = l20;
          for (;;) {
           u64 v37 = At<u64>((void*)l21, 0x10);
           if ((u8*)v37 == (u8*)v28) {
            u64 v38 = At<u64>((void*)l21, 0x18);
            if ((u8*)v38 != (u8*)v34) {
             m212 = l21;
             break;
            } else {
             u64 v39 = At<u64>((void*)l21, 0x8);
             if ((u8*)v39 != (u8*)v36) {
              l21 = v39;
              continue;
             } else {
              m212 = v36;
              break;
             }
            }
           } else {
            m212 = l21;
            break;
           }
          }
          if ((u8*)l20 == (u8*)m212) {
           m389 = l13;
           m390 = l14;
           m384 = v34;
           m391 = l15;
           m392 = l20;
           m395 = l17;
           m405 = l18;
           break;
          } else {
           if ((u32)l17 == 0x1u) {
            At<u64>(frame, 0x18) = l14;  // cold
            At<u64>(frame, 0x20) = l15;  // cold
            At<void*>(frame, 0x8) = (u8*)m194 + 0x38;  // cold
            At<u64>(frame, 0x10) = l13;  // cold
            u64 m308;  // cold
            u64 m309;  // cold
            u64 m303;  // cold
            u64 m310;  // cold
            u64 m311;  // cold
            u64 m314;  // cold
            u64 l22 = v34;  // cold
            u64 l23 = l20;  // cold
            u64 l24 = l17;  // cold
            u64 l25 = l18;  // cold
            for (;;) {  // cold
             u32 v40 = At<u32>((void*)l23, 0x20);  // cold
             u64 m288;  // cold
             u64 m297;  // cold
             if ((u32)(v40 + 0x1u) == 0) {  // cold
              m288 = l22;  // cold
              m297 = l25;  // cold
             } else {
              u64 t25 = (u64)((u64)v40 & 0x1FFFFull);  // cold
              u64 t27 = (u64)&((Elem10*)((u8*)m194 + 0x570160))[t25];  // cold
              u64 v41 = At<u64>((void*)t27, 0x0);  // cold
              u64 m273;  // cold
              u64 m282;  // cold
              if (v41 == 0) {  // cold
               m273 = l22;  // cold
               m282 = l25;  // cold
              } else {
               u32 v42 = At<u32>((void*)v41, 0x18);  // cold
               u64 m258;  // cold
               u64 m267;  // cold
               if (v42 != v40) {  // cold
                m258 = l22;  // cold
                m267 = l25;  // cold
               } else {
                u32 v43 = (u32)At<u8>((void*)v41, 0x1C);  // cold
                u32 t28 = (u32)(v43 & 0x7u);  // cold
                u64 m243;  // cold
                u64 m252;  // cold
                if (t28 == 0x4u) {  // cold
                 m243 = l22;  // cold
                 m252 = l25;  // cold
                } else {
                 u64 v44 = At<u64>((void*)v41, 0x20);  // cold
                 u64 m229;  // cold
                 u64 m237;  // cold
                 if (v44 == 0) {  // cold
                  m229 = l22;  // cold
                  m237 = l25;  // cold
                 } else {
                  u64 v45 = At<u64>(frame, 0x8);  // cold
                  Fn_7100043214(v44, v45, (u64)(u32)l25, JUNK_X(3));  // cold
                  new ((frame + 0x28)) Result(Fn_EmptyRecordAEF70C());  // cold
                  u64 v46 = At<u64>((void*)v44, 0x0);  // cold
                  u64 v47 = At<u64>((void*)v46, 0x38);  // cold
                  u64 r5 = ((u64 (*)(u64, void*, void*))v47)(v44, m194, (frame + 0x28));  // cold
                  u64 v48 = At<u64>(frame, 0x78);  // cold
                  u32 m215;  // cold
                  u32 t30 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                  m215 = t30;  // cold
                  u64 m220;  // cold
                  if ((s32)m215 <= (s32)0x0u) {  // cold
                   u64 v49 = At<u64>(frame, 0x78);  // cold
                   u64 v50 = At<u64>((void*)v49, 0x0);  // cold
                   u64 v51 = At<u64>((void*)v50, 0x8);  // cold
                   u64 r6 = ((u64 (*)(u64))v51)(v49);  // cold
                   m220 = r6;  // cold
                  } else {
                   m220 = r5;  // cold
                  }
                  m229 = m220;  // cold
                  m237 = (u64)(u32)l25;  // cold
                 }
                 m243 = m229;  // cold
                 m252 = m237;  // cold
                }
                m258 = m243;  // cold
                m267 = m252;  // cold
               }
               m273 = m258;  // cold
               m282 = m267;  // cold
              }
              m288 = m273;  // cold
              m297 = m282;  // cold
             }
             u64 v52 = At<u64>((void*)l23, 0x8);  // cold
             u64 v53 = At<u64>(frame, 0x10);  // cold
             u64 v54 = At<u64>(frame, 0x18);  // cold
             u64 v55 = At<u64>(frame, 0x20);  // cold
             if ((u8*)v52 == (u8*)m212) {  // cold
              m308 = v53;  // cold
              m309 = v54;  // cold
              m303 = m288;  // cold
              m310 = v55;  // cold
              m311 = v52;  // cold
              m314 = m297;  // cold
              break;
             } else {
              u64 nl22 = m288;  // cold
              u64 nl23 = v52;  // cold
              u64 nl24 = (u64)(u32)l24;  // cold
              u64 nl25 = m297;  // cold
              l22 = nl22;  // cold
              l23 = nl23;  // cold
              l24 = nl24;  // cold
              l25 = nl25;  // cold
              continue;
             }
            }
            m389 = m308;  // cold
            m390 = m309;  // cold
            m384 = m303;  // cold
            m391 = m310;  // cold
            m392 = m311;  // cold
            m395 = (u64)(u32)l24;  // cold
            m405 = m314;  // cold
            break;
           } else {
            u64 m370;
            u64 m372;
            u64 l26 = v34;
            u64 l27 = l20;
            for (;;) {
             u32 v56 = At<u32>((void*)l27, 0x20);
             u64 m363;
             if ((u32)(v56 + 0x1u) == 0) {
              m363 = (u64)v56;
             } else {
              u64 t33 = (u64)((u64)v56 & 0x1FFFFull);
              u64 t35 = (u64)&((Elem10*)((u8*)m194 + 0x570160))[t33];
              u64 v57 = At<u64>((void*)t35, 0x0);
              u64 m356;
              if (v57 == 0) {
               m356 = (u64)v56;
              } else {
               u32 v58 = At<u32>((void*)v57, 0x18);
               u64 m349;
               if (v58 != v56) {
                m349 = (u64)v56;
               } else {
                u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
                u32 t36 = (u32)(v59 & 0x7u);
                u64 m342;
                if (t36 == 0x4u) {
                 m342 = (u64)t36;
                } else {
                 u64 v60 = At<u64>((void*)v57, 0x20);
                 u64 m336;
                 if (v60 == 0) {
                  m336 = (u64)t36;
                 } else {
                  u32 v61 = (u32)At<u8>((void*)v60, 0x1C);
                  u32 t37 = (u32)(v61 & 0xFFFFFF9Fu);
                  u32 t38 = (u32)(t37 | (u32)m202);
                  At<u8>((void*)v60, 0x1C) = (u8)t38;
                  u32 v62 = At<u32>((void*)v60, 0xA8);
                  u64 m330;
                  if (v62 == 0) {
                   m330 = (u64)v62;
                  } else {
                   u64 v63 = At<u64>((void*)v60, 0xB0);
                   u64 m325;
                   u64 l28 = (u64)v62;
                   u64 l29 = v63;
                   u64 l30 = v63;
                   for (;;) {
                    u32 v64 = At<u32>((void*)l29, 0x0);
                    u64 m322;
                    u64 m321;
                    if ((u32)(v64 + 0x1u) == 0) {
                     m322 = l30;
                     m321 = l28;
                    } else {
                     u64 t39 = (u64)((u64)v64 & 0x1FFFFull);
                     u64 t41 = (u64)&((Elem10*)((u8*)m194 + 0x570160))[t39];
                     u64 v65 = At<u64>((void*)t41, 0x0);
                     u64 m319;
                     u64 m318;
                     if (v65 == 0) {
                      m319 = l30;
                      m318 = l28;
                     } else {
                      u32 v66 = At<u32>((void*)v65, 0x18);
                      u64 m317;
                      u64 m316;
                      if (v66 != v64) {
                       m317 = l30;
                       m316 = l28;
                      } else {
                       u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
                       u32 t42 = (u32)(v67 & 0xFFFFFF9Fu);
                       u32 t43 = (u32)(t42 | (u32)m202);
                       At<u8>((void*)v65, 0x1C) = (u8)t43;
                       u64 v68 = At<u64>((void*)v60, 0xB0);
                       u32 v69 = At<u32>((void*)v60, 0xA8);
                       m317 = v68;
                       m316 = (u64)v69;
                      }
                      m319 = m317;
                      m318 = m316;
                     }
                     m322 = m319;
                     m321 = m318;
                    }
                    u64 t44 = (u64)(m322 + ((u64)(s32)(u32)m321 << 2));
                    if ((u8*)((u64)l29 + 0x4) != (u8*)t44) {
                     u64 nl28 = m321;
                     u64 nl29 = (u64)((u64)l29 + 0x4);
                     u64 nl30 = m322;
                     l28 = nl28;
                     l29 = nl29;
                     l30 = nl30;
                     continue;
                    } else {
                     m325 = m321;
                     break;
                    }
                   }
                   m330 = m325;
                  }
                  m336 = m330;
                 }
                 m342 = m336;
                }
                m349 = m342;
               }
               m356 = m349;
              }
              m363 = m356;
             }
             u64 v70 = At<u64>((void*)l27, 0x8);
             if ((u8*)v70 != (u8*)m212) {
              u64 nl26 = m363;
              u64 nl27 = v70;
              l26 = nl26;
              l27 = nl27;
              continue;
             } else {
              m370 = m363;
              m372 = v70;
              break;
             }
            }
            m389 = l13;
            m390 = l14;
            m384 = m370;
            m391 = l15;
            m392 = m372;
            m395 = l17;
            m405 = l18;
            break;
           }
          }
         }
        }
       } else {
        m378 = v33;
        goto tail2;
       }
       tail2:;
       {
        u64 v71 = At<u64>((void*)l20, 0x8);
        if ((u8*)v71 != (u8*)v32) {
         u64 nl19 = m378;
         u64 nl20 = v71;
         l19 = nl19;
         l20 = nl20;
         continue;
        } else {
         m389 = l13;
         m390 = l14;
         m384 = m378;
         m391 = l15;
         m392 = v71;
         m395 = l17;
         m405 = l18;
         break;
        }
       }
      }
      m416 = m389;
      m417 = m390;
      m411 = m384;
      m418 = m391;
      m419 = m392;
      m422 = m395;
      m432 = m405;
     }
     m443 = m416;
     m444 = m417;
     m438 = m411;
     m445 = m418;
     m446 = m419;
     m449 = m422;
     m459 = m432;
    }
    tail1:;
    if ((u8*)((u64)m443 + 0x10) != (u8*)m444) {
     u64 nl12 = m438;
     u64 nl13 = (u64)((u64)m443 + 0x10);
     u64 nl14 = m444;
     u64 nl15 = m445;
     u64 nl16 = m446;
     u64 nl17 = m449;
     u64 nl18 = m459;
     l12 = nl12;
     l13 = nl13;
     l14 = nl14;
     l15 = nl15;
     l16 = nl16;
     l17 = nl17;
     l18 = nl18;
     continue;
    } else {
     m465 = m438;
     break;
    }
   }
   m496 = m465;
  }
  m531 = m496;
 }
 return m531;
}
