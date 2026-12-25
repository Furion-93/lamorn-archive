// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE478[] __asm__("g_71013BE478");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern u8 G_71013BEE04[] __asm__("g_71013BEE04");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100837BC0(u64, void*) __asm__("Fn_7100837BC0");
u64 Fn_710093FF48(void*, void*) __asm__("Fn_710093FF48");
f32 Fn_710098E4B4(void*, u64, u64, u32) __asm__("Fn_710098E4B4");
f32 Fn_7100A164B4(u64, u64, void*) __asm__("Fn_7100A164B4");
void Fn_GetB45890(u64, u64, f32) __asm__("_Z9GetB45890P9ObjB45890Phf");
u64 Fn_Init12780A0(u64, u64, f32) __asm__("_Z11Init12780A0P10Obj12780A0Phf");
void Fn_Init12782A0(u64, u64, f32) __asm__("_Z11Init12782A0P10Obj12782A0Phf");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");
f32 Fn_cosf(f32) __asm__("cosf");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjA633EC {
 u8 mPad0[0xA98];
 u32 mUnkA98;  // 0xA98
 u8 mPadA9C[0x4];
 u64 mUnkAA0;  // 0xAA0
 u8 mPadAA8[0x4];
 u32 mUnkAAC;  // 0xAAC
 u64 mUnkAB0;  // 0xAB0
 u8 mPadAB8[0x10];
 u32 mUnkAC8;  // 0xAC8
 u8 mPadACC[0x1C];
 u32 mUnkAE8;  // 0xAE8
 u8 mPadAEC[0x4];
 u64 mUnkAF0;  // 0xAF0
 u32 mUnkAF8;  // 0xAF8
 u32 mUnkAFC;  // 0xAFC
 u64 mUnkB00;  // 0xB00
 u8 mPadB08[0x8];
 u64 mUnkB10;  // 0xB10
 u8 mPadB18[0x574];
 u32 mUnk108C;  // 0x108C
};

u32 Fn_7100A633EC(ObjA633EC* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100A633EC");

// 0x7100A633EC
u32 Fn_7100A633EC(ObjA633EC* self, u64 a1, u64 a2, f32 f0) {
 alignas(16) u8 frame[0xE0];
 u32 v0 = self->mUnkAF8;
 At<u64>(frame, 0x10) = a1;
 u32 m0;
 if (v0 == 0) {
  m0 = 0xFFFFFFFF;
 } else {
  u64 v1 = self->mUnkB00;
  u32 v2 = At<u32>((void*)v1, 0x0);
  m0 = v2;
 }
 u64 v3 = (u64)(s32)self->mUnkAE8;
 At<u64>(frame, 0x20) = a2;
 u64 m595;
 u32 m612;
 u64 m594;
 if ((u32)v3 == 0) {
  m595 = a2;
  m612 = v0;
  m594 = 0x0;
 } else {
  u64 v4 = At<u64>(frame, 0x10);
  u64 v5 = self->mUnkAF0;
  f32 v6 = At<f32>(G_71013BE478, 0);
  At<u32>(frame, 0x18) = m0;
  u64 t0 = (u64)&((f32*)(v5))[v3];
  At<u64>(frame, 0x28) = t0;
  f32 v7 = At<f32>(G_71013BEE04, 0);
  f32 v8 = G_71013BEC34;
  u64 m567;
  u64 m566;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = 0x0;
  u64 l3 = 0x0;
  u64 l4 = a2;
  u64 l5 = v5;
  u64 l6 = (u64)m0;
  for (;;) {
   u64 v9 = (u64)(s32)At<u32>((void*)l5, 0x0);
   At<u32>(frame, 0x30) = (u32)v9;
   u64 v10 = self->mUnkAB0;
   u64 t1 = (u64)&((f32*)(v10))[v9];
   u64 v11 = (u64)(s32)At<u32>((void*)t1, 0x0);
   u64 v12 = self->mUnkAA0;
   u64 t2 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x8Cu);
   u32 v13 = At<u32>((void*)t2, 0x7C);
   u64 m548;
   u64 m540;
   u64 m544;
   u64 m546;
   u64 m547;
   u64 m552;
   if ((u32)(v13 + 0x1u) == 0) {
    m548 = l5;
    m540 = l1;
    m544 = l2;
    m546 = l3;
    m547 = l4;
    m552 = l6;
   } else {
    u64 t3 = (u64)((u64)v13 & 0x1FFFFull);
    u64 t5 = (u64)&((Elem10*)((u8*)v4 + 0x570160))[t3];
    u64 v14 = At<u64>((void*)t5, 0x0);
    u64 m528;
    u64 m520;
    u64 m524;
    u64 m526;
    u64 m527;
    u64 m532;
    if (v14 == 0) {
     m528 = l5;
     m520 = l1;
     m524 = l2;
     m526 = l3;
     m527 = l4;
     m532 = l6;
    } else {
     u32 v15 = At<u32>((void*)v14, 0x18);
     u64 m508;
     u64 m500;
     u64 m504;
     u64 m506;
     u64 m507;
     u64 m512;
     if (v15 != v13) {
      m508 = l5;
      m500 = l1;
      m504 = l2;
      m506 = l3;
      m507 = l4;
      m512 = l6;
     } else {
      u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
      u32 t6 = (u32)(v16 & 0x6u);
      u64 m488;
      u64 m480;
      u64 m484;
      u64 m486;
      u64 m487;
      u64 m492;
      if (t6 != 0x2u) {
       m488 = l5;
       m480 = l1;
       m484 = l2;
       m486 = l3;
       m487 = l4;
       m492 = l6;
      } else {
       u64 v17 = At<u64>((void*)v14, 0x20);
       u64 m468;
       u64 m460;
       u64 m464;
       u64 m466;
       u64 m467;
       u64 m472;
       if (v17 == 0) {
        m468 = l5;
        m460 = l1;
        m464 = l2;
        m466 = l3;
        m467 = l4;
        m472 = l6;
       } else {
        u64 v18 = At<u64>((void*)v17, 0xF0);
        u64 v19 = (u64)(s32)At<u32>((void*)v17, 0xE8);
        u64 m4;
        u64 m13;
        u64 m5;
        u64 m11;
        if ((u32)v19 == 0) {
         m4 = v18;
         m5 = l2;
         goto tail0;
        }
        {
         u64 t7 = (u64)(v19 << 2);
         u64 m2;
         u64 l7 = v18;
         u64 l8 = t7;
         for (;;) {
          u32 v20 = At<u32>((void*)l7, 0x0);
          if (v20 == 0x77E8FA5Cu) {
           m4 = l7;
           m5 = l8;
           goto tail0;
          } else {
           u64 t8 = (u64)(l8 - 0x4ull);
           if (l8 != 0x4ull) {
            u64 nl7 = (u64)((u64)l7 + 0x4);
            u64 nl8 = t8;
            l7 = nl7;
            l8 = nl8;
            continue;
           } else {
            m2 = t8;
            break;
           }
          }
         }
         m13 = (u64)(u64)G_71013CE3C0;
         m11 = m2;
         goto tail1;
        }
        tail0:;
        {
         u64 t9 = (u64)&((f32*)(v18))[v19];
         u64 m7;
         if (m4 == t9) {
          m7 = (u64)(u64)G_71013CE3C0;
         } else {
          u64 v21 = At<u64>((void*)v17, 0xB0);
          u64 t10 = (u64)(m4 - v18);
          u64 t11 = (u64)(v21 + t10);
          m7 = t11;
         }
         m13 = m7;
         m11 = m5;
        }
        tail1:;
        u32 v22 = At<u32>((void*)m13, 0x0);
        u64 m448;
        u64 m440;
        u64 m444;
        u64 m446;
        u64 m447;
        u64 m452;
        if ((u32)(v22 + 0x1u) == 0) {
         m448 = l5;
         m440 = l1;
         m444 = m11;
         m446 = l3;
         m447 = l4;
         m452 = l6;
        } else {
         u64 t12 = (u64)((u64)v22 & 0x1FFFFull);
         u64 t14 = (u64)&((Elem10*)((u8*)v4 + 0x570160))[t12];
         u64 v23 = At<u64>((void*)t14, 0x0);
         u64 m428;
         u64 m420;
         u64 m424;
         u64 m426;
         u64 m427;
         u64 m432;
         if (v23 == 0) {
          m428 = l5;
          m420 = l1;
          m424 = m11;
          m426 = l3;
          m427 = l4;
          m432 = l6;
         } else {
          u32 v24 = At<u32>((void*)v23, 0x18);
          At<u64>(frame, 0x68) = l5;
          u64 m400;
          u64 m404;
          u64 m406;
          u64 m407;
          u64 m412;
          if (v24 != v22) {
           m400 = l1;
           m404 = m11;
           m406 = l3;
           m407 = l4;
           m412 = l6;
          } else {
           u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
           u32 t15 = (u32)(v25 & 0x6u);
           u64 m380;
           u64 m384;
           u64 m386;
           u64 m387;
           u64 m392;
           if (t15 != 0x2u) {
            m380 = l1;
            m384 = m11;
            m386 = l3;
            m387 = l4;
            m392 = l6;
           } else {
            u32 t16 = (u32)(((u32)((u32)l6 + 0x1u) == 0) ? 1 : 0);
            f32 r0 = Fn_7100A164B4(l4, v23, (frame + 0x30));
            u64 xj0_0 = JUNK_X(0);
            u32 t17 = (u32)((u32)l3 | t16);
            u64 m362;
            u64 m366;
            u32 m368;
            u64 m369;
            u64 m373;
            u64 m343;
            u64 m347;
            u64 m349;
            u64 m353;
            if (((t17 >> 0) & 1) == 0) {
             u32 v26 = At<u32>((void*)v23, 0xD64);
             if (!(v26 != (u32)l6)) {
              goto tail2;
             }
             u64 v27 = (u64)(s32)At<u32>((void*)l4, 0x0);
             u32 v28 = self->mUnkAF8;
             u64 v29 = At<u64>((void*)l4, 0x8);
             u64 m20;
             if ((s32)v28 < (s32)0x1u) {
              m20 = 0x0;
             } else {
              u64 v30 = self->mUnkB00;
              u32 v31 = At<u32>((void*)v23, 0xD64);
              u64 l9 = 0x0;
              for (;;) {
               u64 t18 = (u64)&((f32*)(v30))[l9];
               u32 v32 = At<u32>((void*)t18, 0x0);
               if (v32 == v31) {
                u32 t19 = (u32)((u32)l9 + 0x1u);
                u64 t20 = (u64)(v29 + (u64)((u64)v27 - 0x1) * 0x30ull);
                u32 t21 = (u32)(t19 >> 1);
                At<u32>((void*)t20, 0x2C) = t21;
                break;
               } else {
                if ((u64)v28 != (u64)((u64)l9 + 0x1)) {
                 l9 = (u64)((u64)l9 + 0x1);
                 continue;
                } else {
                 break;
                }
               }
              }
              m20 = v30;
             }
             u64 v33 = (u64)(s32)self->mUnkAE8;
             u64 m164;
             u64 m168;
             u64 m170;
             u64 m174;
             if ((u32)v33 == 0) {
              m164 = xj0_0;
              m168 = m20;
              m170 = l4;
              m174 = l6;
             } else {
              u64 v34 = self->mUnkAF0;
              u64 t22 = (u64)(v29 + (u64)((u64)v27 - 0x1) * 0x30ull);
              u64 t23 = (u64)(v29 + (u64)((u64)v27 - 0x1) * 0x30ull);
              u64 t24 = (u64)(t22 + 0x8ull);
              u64 t25 = (u64)&((f32*)(v34))[v33];
              u64 t26 = (u64)(t23 + 0x20ull);
              u64 m152;
              u64 m156;
              f32 l10 = r0;
              u64 l11 = 0x30;
              u64 l12 = v34;
              for (;;) {
               u64 v35 = (u64)(s32)At<u32>((void*)l12, 0x0);
               u64 v36 = self->mUnkAB0;
               u32 v37 = At<u32>((void*)t2, 0x7C);
               u64 t27 = (u64)&((f32*)(v36))[v35];
               u64 v38 = (u64)(s32)At<u32>((void*)t27, 0x0);
               u64 v39 = self->mUnkAA0;
               u64 t28 = (u64)(v39 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x8Cu);
               u32 v40 = At<u32>((void*)t28, 0x7C);
               f32 m136;
               u64 m144;
               u64 m140;
               if ((v37 != v40) ? (u32)(v40 + 0x1u) == 0 : 1) {
                m136 = l10;
                m144 = l11;
                m140 = 0x0;
               } else {
                u64 t29 = (u64)((u64)v40 & 0x1FFFFull);
                u64 t31 = (u64)&((Elem10*)((u8*)v4 + 0x570160))[t29];
                u64 v41 = At<u64>((void*)t31, 0x0);
                f32 m124;
                u64 m132;
                u64 m128;
                if (v41 == 0) {
                 m124 = l10;
                 m132 = l11;
                 m128 = 0x0;
                } else {
                 u32 v42 = At<u32>((void*)v41, 0x18);
                 f32 m112;
                 u64 m120;
                 u64 m116;
                 if (v42 != v40) {
                  m112 = l10;
                  m120 = l11;
                  m116 = 0x0;
                 } else {
                  u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                  u32 t32 = (u32)(v43 & 0x6u);
                  f32 m100;
                  u64 m108;
                  u64 m104;
                  if (t32 != 0x2u) {
                   m100 = l10;
                   m108 = l11;
                   m104 = 0x0;
                  } else {
                   u64 v44 = At<u64>((void*)v41, 0x20);
                   f32 m88;
                   u64 m96;
                   u64 m92;
                   if (v44 == 0) {
                    m88 = l10;
                    m96 = l11;
                    m92 = 0x0;
                   } else {
                    u64 v45 = At<u64>((void*)v44, 0xF0);
                    u64 v46 = (u64)(s32)At<u32>((void*)v44, 0xE8);
                    u64 m25;
                    u64 m34;
                    u64 m26;
                    u64 m32;
                    if ((u32)v46 == 0) {
                     m25 = v45;
                     m26 = l11;
                     goto tail3;
                    }
                    {
                     u64 t33 = (u64)(v46 << 2);
                     u64 m23;
                     u64 l13 = v45;
                     u64 l14 = t33;
                     for (;;) {
                      u32 v47 = At<u32>((void*)l13, 0x0);
                      if (v47 == 0x77E8FA5Cu) {
                       m25 = l13;
                       m26 = l14;
                       goto tail3;
                      } else {
                       u64 t34 = (u64)(l14 - 0x4ull);
                       if (l14 != 0x4ull) {
                        u64 nl13 = (u64)((u64)l13 + 0x4);
                        u64 nl14 = t34;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                       } else {
                        m23 = t34;
                        break;
                       }
                      }
                     }
                     m34 = (u64)(u64)G_71013CE3C0;
                     m32 = m23;
                     goto tail4;
                    }
                    tail3:;
                    {
                     u64 t35 = (u64)&((f32*)(v45))[v46];
                     u64 m28;
                     if (m25 == t35) {
                      m28 = (u64)(u64)G_71013CE3C0;
                     } else {
                      u64 v48 = At<u64>((void*)v44, 0xB0);
                      u64 t36 = (u64)(m25 - v45);
                      u64 t37 = (u64)(v48 + t36);
                      m28 = t37;
                     }
                     m34 = m28;
                     m32 = m26;
                    }
                    tail4:;
                    u32 v49 = At<u32>((void*)m34, 0x0);
                    f32 m76;
                    u64 m84;
                    u64 m80;
                    if ((u32)(v49 + 0x1u) == 0) {
                     m76 = l10;
                     m84 = m32;
                     m80 = 0x0;
                    } else {
                     u64 t38 = (u64)((u64)v49 & 0x1FFFFull);
                     u64 t40 = (u64)&((Elem10*)((u8*)v4 + 0x570160))[t38];
                     u64 v50 = At<u64>((void*)t40, 0x0);
                     f32 m64;
                     u64 m72;
                     u64 m68;
                     if (v50 == 0) {
                      m64 = l10;
                      m72 = m32;
                      m68 = 0x0;
                     } else {
                      u32 v51 = At<u32>((void*)v50, 0x18);
                      f32 m52;
                      u64 m60;
                      u64 m56;
                      if (v51 != v49) {
                       m52 = l10;
                       m60 = m32;
                       m56 = 0x0;
                      } else {
                       u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                       u32 t41 = (u32)(v52 & 0x6u);
                       f32 m40;
                       u64 m48;
                       u64 m44;
                       if (t41 != 0x2u) {
                        m40 = l10;
                        m48 = m32;
                        m44 = 0x0;
                       } else {
                        f32 v53 = At<f32>((void*)t24, 0x0);
                        f32 v54 = At<f32>((void*)t24, 0x8);
                        f32 v55 = At<f32>((void*)v50, 0x934);
                        f32 t42 = -(v54 * v55);
                        f32 v56 = At<f32>((void*)v50, 0x93C);
                        f32 t43 = __builtin_elementwise_fma(v53, v56, t42);
                        [[gnu::nodebug]] f32 t44 = v54 * v56;
                        [[gnu::nodebug]] f32 t45 = __builtin_elementwise_fma(v53, v55, t44);
                        f32 r1 = Fn_atan2f(t43, t45);
                        u64 xj1_0 = JUNK_X(0);
                        f32 m38;
                        if (r1 > v6) {
                         f32 t46 = r1 * v7;
                         f32 t47 = __builtin_bit_cast(f32, (u32)(t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46));
                         f32 t48 = (f32)__builtin_bit_cast(s32, t47);
                         f32 t49 = __builtin_elementwise_fma(t48, v8, r1);
                         m38 = t49;
                        } else {
                         f32 m36;
                         if (!(r1 < 0.0f)) {
                          m36 = r1;
                         } else {
                          f32 t50 = r1 * v7;
                          f32 t51 = __builtin_bit_cast(f32, (u32)(t50 != t50 ? 0 : t50 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t50 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t50));
                          f32 t52 = (f32)__builtin_bit_cast(s32, t51);
                          f32 t53 = __builtin_elementwise_fma(-(t52), v6, r1);
                          f32 t54 = t53 + v6;
                          m36 = t54;
                         }
                         m38 = m36;
                        }
                        f32 v57 = At<f32>((void*)t26, 0x0);
                        if (!(!(m38 < v57))) {
                         At<f32>((void*)t26, 0x0) = m38;
                        }
                        m40 = m38;
                        m48 = 0x0;
                        m44 = xj1_0;
                       }
                       m52 = m40;
                       m60 = m48;
                       m56 = m44;
                      }
                      m64 = m52;
                      m72 = m60;
                      m68 = m56;
                     }
                     m76 = m64;
                     m84 = m72;
                     m80 = m68;
                    }
                    m88 = m76;
                    m96 = m84;
                    m92 = m80;
                   }
                   m100 = m88;
                   m108 = m96;
                   m104 = m92;
                  }
                  m112 = m100;
                  m120 = m108;
                  m116 = m104;
                 }
                 m124 = m112;
                 m132 = m120;
                 m128 = m116;
                }
                m136 = m124;
                m144 = m132;
                m140 = m128;
               }
               if ((u64)((u64)l12 + 0x4) != t25) {
                f32 nl10 = m136;
                u64 nl11 = m144;
                u64 nl12 = (u64)((u64)l12 + 0x4);
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
               } else {
                m152 = m140;
                m156 = m144;
                break;
               }
              }
              u64 v58 = At<u64>(frame, 0x20);
              u32 v59 = At<u32>(frame, 0x18);
              m164 = m152;
              m168 = m156;
              m170 = v58;
              m174 = (u64)v59;
             }
             m343 = m164;
             m347 = m168;
             m349 = m170;
             m353 = m174;
            } else {
             if ((((u32)l3 >> 0) & 1) != 0) {
              goto tail2;
             }
             u64 v60 = (u64)(s32)At<u32>((void*)l4, 0x0);
             u32 v61 = self->mUnkAF8;
             u64 v62 = At<u64>((void*)l4, 0x8);
             u64 m182;
             if ((s32)v61 < (s32)0x1u) {
              m182 = 0x0;
             } else {
              u64 v63 = self->mUnkB00;
              u32 v64 = At<u32>((void*)v23, 0xD64);
              u64 l15 = 0x0;
              for (;;) {
               u64 t55 = (u64)&((f32*)(v63))[l15];
               u32 v65 = At<u32>((void*)t55, 0x0);
               if (v65 == v64) {
                u32 t56 = (u32)((u32)l15 + 0x1u);
                u64 t57 = (u64)(v62 + (u64)((u64)v60 - 0x1) * 0x30ull);
                u32 t58 = (u32)(t56 >> 1);
                At<u32>((void*)t57, 0x2C) = t58;
                break;
               } else {
                if ((u64)v61 != (u64)((u64)l15 + 0x1)) {
                 l15 = (u64)((u64)l15 + 0x1);
                 continue;
                } else {
                 break;
                }
               }
              }
              m182 = v63;
             }
             u64 v66 = (u64)(s32)self->mUnkAE8;
             u64 m326;
             u64 m330;
             u64 m332;
             u64 m336;
             if ((u32)v66 == 0) {
              m326 = xj0_0;
              m330 = m182;
              m332 = l4;
              m336 = l6;
             } else {
              u64 v67 = self->mUnkAF0;
              u64 t59 = (u64)(v62 + (u64)((u64)v60 - 0x1) * 0x30ull);
              u64 t60 = (u64)(v62 + (u64)((u64)v60 - 0x1) * 0x30ull);
              u64 t61 = (u64)(t59 + 0x8ull);
              u64 t62 = (u64)&((f32*)(v67))[v66];
              u64 t63 = (u64)(t60 + 0x20ull);
              u64 m314;
              u64 m318;
              f32 l16 = r0;
              u64 l17 = 0x30;
              u64 l18 = v67;
              for (;;) {
               u64 v68 = (u64)(s32)At<u32>((void*)l18, 0x0);
               u64 v69 = self->mUnkAB0;
               u32 v70 = At<u32>((void*)t2, 0x7C);
               u64 t64 = (u64)&((f32*)(v69))[v68];
               u64 v71 = (u64)(s32)At<u32>((void*)t64, 0x0);
               u64 v72 = self->mUnkAA0;
               u64 t65 = (u64)(v72 + (u64)(s64)(s32)(u32)v71 * (u64)(s64)(s32)0x8Cu);
               u32 v73 = At<u32>((void*)t65, 0x7C);
               f32 m298;
               u64 m306;
               u64 m302;
               if ((v70 != v73) ? (u32)(v73 + 0x1u) == 0 : 1) {
                m298 = l16;
                m306 = l17;
                m302 = 0x0;
               } else {
                u64 t66 = (u64)((u64)v73 & 0x1FFFFull);
                u64 t68 = (u64)&((Elem10*)((u8*)v4 + 0x570160))[t66];
                u64 v74 = At<u64>((void*)t68, 0x0);
                f32 m286;
                u64 m294;
                u64 m290;
                if (v74 == 0) {
                 m286 = l16;
                 m294 = l17;
                 m290 = 0x0;
                } else {
                 u32 v75 = At<u32>((void*)v74, 0x18);
                 f32 m274;
                 u64 m282;
                 u64 m278;
                 if (v75 != v73) {
                  m274 = l16;
                  m282 = l17;
                  m278 = 0x0;
                 } else {
                  u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
                  u32 t69 = (u32)(v76 & 0x6u);
                  f32 m262;
                  u64 m270;
                  u64 m266;
                  if (t69 != 0x2u) {
                   m262 = l16;
                   m270 = l17;
                   m266 = 0x0;
                  } else {
                   u64 v77 = At<u64>((void*)v74, 0x20);
                   f32 m250;
                   u64 m258;
                   u64 m254;
                   if (v77 == 0) {
                    m250 = l16;
                    m258 = l17;
                    m254 = 0x0;
                   } else {
                    u64 v78 = At<u64>((void*)v77, 0xF0);
                    u64 v79 = (u64)(s32)At<u32>((void*)v77, 0xE8);
                    u64 m187;
                    u64 m196;
                    u64 m188;
                    u64 m194;
                    if ((u32)v79 == 0) {
                     m187 = v78;
                     m188 = l17;
                     goto tail5;
                    }
                    {
                     u64 t70 = (u64)(v79 << 2);
                     u64 m185;
                     u64 l19 = v78;
                     u64 l20 = t70;
                     for (;;) {
                      u32 v80 = At<u32>((void*)l19, 0x0);
                      if (v80 == 0x77E8FA5Cu) {
                       m187 = l19;
                       m188 = l20;
                       goto tail5;
                      } else {
                       u64 t71 = (u64)(l20 - 0x4ull);
                       if (l20 != 0x4ull) {
                        u64 nl19 = (u64)((u64)l19 + 0x4);
                        u64 nl20 = t71;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                       } else {
                        m185 = t71;
                        break;
                       }
                      }
                     }
                     m196 = (u64)(u64)G_71013CE3C0;
                     m194 = m185;
                     goto tail6;
                    }
                    tail5:;
                    {
                     u64 t72 = (u64)&((f32*)(v78))[v79];
                     u64 m190;
                     if ((u8*)m187 == (u8*)t72) {
                      m190 = (u64)(u64)G_71013CE3C0;
                     } else {
                      u64 v81 = At<u64>((void*)v77, 0xB0);
                      u64 t73 = (u64)(m187 - v78);
                      u64 t74 = (u64)(v81 + t73);
                      m190 = t74;
                     }
                     m196 = m190;
                     m194 = m188;
                    }
                    tail6:;
                    u32 v82 = At<u32>((void*)m196, 0x0);
                    f32 m238;
                    u64 m246;
                    u64 m242;
                    if ((u32)(v82 + 0x1u) == 0) {
                     m238 = l16;
                     m246 = m194;
                     m242 = 0x0;
                    } else {
                     u64 t75 = (u64)((u64)v82 & 0x1FFFFull);
                     u64 t77 = (u64)&((Elem10*)((u8*)v4 + 0x570160))[t75];
                     u64 v83 = At<u64>((void*)t77, 0x0);
                     f32 m226;
                     u64 m234;
                     u64 m230;
                     if (v83 == 0) {
                      m226 = l16;
                      m234 = m194;
                      m230 = 0x0;
                     } else {
                      u32 v84 = At<u32>((void*)v83, 0x18);
                      f32 m214;
                      u64 m222;
                      u64 m218;
                      if (v84 != v82) {
                       m214 = l16;
                       m222 = m194;
                       m218 = 0x0;
                      } else {
                       u32 v85 = (u32)At<u8>((void*)v83, 0x1C);
                       u32 t78 = (u32)(v85 & 0x6u);
                       f32 m202;
                       u64 m210;
                       u64 m206;
                       if (t78 != 0x2u) {
                        m202 = l16;
                        m210 = m194;
                        m206 = 0x0;
                       } else {
                        f32 v86 = At<f32>((void*)t61, 0x0);
                        f32 v87 = At<f32>((void*)t61, 0x8);
                        f32 v88 = At<f32>((void*)v83, 0x934);
                        f32 t79 = -(v87 * v88);
                        f32 v89 = At<f32>((void*)v83, 0x93C);
                        f32 t80 = __builtin_elementwise_fma(v86, v89, t79);
                        f32 t81 = v87 * v89;
                        f32 t82 = __builtin_elementwise_fma(v86, v88, t81);
                        f32 r2 = Fn_atan2f(t80, t82);
                        u64 xj2_0 = JUNK_X(0);
                        f32 m200;
                        if (r2 > v6) {
                         f32 t83 = r2 * v7;
                         f32 t84 = __builtin_bit_cast(f32, (u32)(t83 != t83 ? 0 : t83 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t83 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t83));
                         f32 t85 = (f32)__builtin_bit_cast(s32, t84);
                         f32 t86 = __builtin_elementwise_fma(t85, v8, r2);
                         m200 = t86;
                        } else {
                         f32 m198;
                         if (!(r2 < 0.0f)) {
                          m198 = r2;
                         } else {
                          f32 t87 = r2 * v7;
                          f32 t88 = __builtin_bit_cast(f32, (u32)(t87 != t87 ? 0 : t87 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t87 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t87));
                          f32 t89 = (f32)__builtin_bit_cast(s32, t88);
                          f32 t90 = __builtin_elementwise_fma(-(t89), v6, r2);
                          f32 t91 = t90 + v6;
                          m198 = t91;
                         }
                         m200 = m198;
                        }
                        f32 v90 = At<f32>((void*)t63, 0x0);
                        if (!(!(m200 < v90))) {
                         At<f32>((void*)t63, 0x0) = m200;
                        }
                        m202 = m200;
                        m210 = 0x0;
                        m206 = xj2_0;
                       }
                       m214 = m202;
                       m222 = m210;
                       m218 = m206;
                      }
                      m226 = m214;
                      m234 = m222;
                      m230 = m218;
                     }
                     m238 = m226;
                     m246 = m234;
                     m242 = m230;
                    }
                    m250 = m238;
                    m258 = m246;
                    m254 = m242;
                   }
                   m262 = m250;
                   m270 = m258;
                   m266 = m254;
                  }
                  m274 = m262;
                  m282 = m270;
                  m278 = m266;
                 }
                 m286 = m274;
                 m294 = m282;
                 m290 = m278;
                }
                m298 = m286;
                m306 = m294;
                m302 = m290;
               }
               if ((u64)((u64)l18 + 0x4) != t62) {
                f32 nl16 = m298;
                u64 nl17 = m306;
                u64 nl18 = (u64)((u64)l18 + 0x4);
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                continue;
               } else {
                m314 = m302;
                m318 = m306;
                break;
               }
              }
              u64 v91 = At<u64>(frame, 0x20);
              u32 v92 = At<u32>(frame, 0x18);
              m326 = m314;
              m330 = m318;
              m332 = v91;
              m336 = (u64)v92;
             }
             m343 = m326;
             m347 = m330;
             m349 = m332;
             m353 = m336;
            }
            m362 = m343;
            m366 = m347;
            m368 = 0x0;
            m369 = m349;
            m373 = m353;
            goto tail7;
            tail2:;
            {
             m362 = xj0_0;
             m366 = 0x0;
             m368 = 0x1;
             m369 = l4;
             m373 = l6;
            }
            tail7:;
            m380 = m362;
            m384 = m366;
            m386 = (u64)m368;
            m387 = m369;
            m392 = m373;
           }
           m400 = m380;
           m404 = m384;
           m406 = m386;
           m407 = m387;
           m412 = m392;
          }
          u64 v93 = At<u64>(frame, 0x68);
          m428 = v93;
          m420 = m400;
          m424 = m404;
          m426 = m406;
          m427 = m407;
          m432 = m412;
         }
         m448 = m428;
         m440 = m420;
         m444 = m424;
         m446 = m426;
         m447 = m427;
         m452 = m432;
        }
        m468 = m448;
        m460 = m440;
        m464 = m444;
        m466 = m446;
        m467 = m447;
        m472 = m452;
       }
       m488 = m468;
       m480 = m460;
       m484 = m464;
       m486 = m466;
       m487 = m467;
       m492 = m472;
      }
      m508 = m488;
      m500 = m480;
      m504 = m484;
      m506 = m486;
      m507 = m487;
      m512 = m492;
     }
     m528 = m508;
     m520 = m500;
     m524 = m504;
     m526 = m506;
     m527 = m507;
     m532 = m512;
    }
    m548 = m528;
    m540 = m520;
    m544 = m524;
    m546 = m526;
    m547 = m527;
    m552 = m532;
   }
   u64 v94 = At<u64>(frame, 0x28);
   if ((u64)((u64)m548 + 0x4) != v94) {
    u64 nl1 = m540;
    u64 nl2 = m544;
    u64 nl3 = m546;
    u64 nl4 = m547;
    u64 nl5 = (u64)((u64)m548 + 0x4);
    u64 nl6 = m552;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    l6 = nl6;
    continue;
   } else {
    m567 = m547;
    m566 = m546;
    break;
   }
  }
  u32 v95 = self->mUnkAF8;
  m595 = m567;
  m612 = v95;
  m594 = m566;
 }
 u32 v96 = At<u32>((void*)m595, 0x0);
 u32 t92 = (u32)((m612 != 0x0u) ? 1 : 0);
 u32 m665;
 u32 m658;
 if (m612 == 0) {
  m665 = v96;
  m658 = t92;
 } else {
  u32 m639;
  u32 m632;
  if ((((u32)m594 >> 0) & 1) != 0) {
   m639 = v96;
   m632 = t92;
  } else {
   u64 v97 = At<u64>((void*)m595, 0x8);
   u64 t93 = (u64)(s32)v96;
   u64 t94 = (u64)(v97 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x30u);
   Fn_GetB45890(v97, t94, JUNK_S(0));
   u32 v98 = At<u32>((void*)m595, 0x0);
   m639 = v98;
   m632 = 0x0;
  }
  m665 = m639;
  m658 = m632;
 }
 u64 v99 = self->mUnkB10;
 At<void*>(frame, 0x28) = (u8*)self + 0xAE8;
 u32 v100 = self->mUnk108C;
 u32 t95 = (u32)(((s32)v100 < (s32)m665) ? v100 : m665);
 u64 t96 = (u64)(v99 + (u64)(s64)(s32)t95 * (u64)(s64)(s32)0xCu);
 u64 r4 = Fn_Init12780A0(v99, t96, JUNK_S(0));
 self->mUnkAC8 = 0x0;
 self->mUnkAF8 = 0x0;
 u64 m817;
 if (m658 == 0) {
  m817 = r4;
 } else {
  u64 m793;
  if (t95 != 0x2u) {
   m793 = r4;
  } else {
   u32 v101 = At<u32>((void*)m595, 0x0);
   u32 t97 = (u32)(v101 - 0x1u);
   u64 m769;
   if ((s32)v101 < (s32)0x1u) {
    m769 = r4;
   } else {
    u64 v102 = At<u64>((void*)m595, 0x8);
    u64 v103 = At<u64>((void*)v102, 0x0);
    u64 m746;
    if (v103 == 0) {
     m746 = r4;
    } else {
     u64 t98 = (u64)((u64)(s64)(s32)t97 * (u64)(s64)(s32)0x30u);
     u64 t99 = (u64)((u8*)v102) + t98;
     u64 v104 = At<u64>((void*)t99, 0x0);
     u64 m723;
     if (v104 == 0) {
      m723 = r4;
     } else {
      u64 v105 = self->mUnkB10;
      f32 v106 = At<f32>((void*)v105, 0x10);
      f32 t100 = v106 * 0.5f;
      f32 r5 = Fn_cosf(t100);
      f32 r6 = Fn_sinf(t100);
      u64 xj6_0 = JUNK_X(0);
      f32 t101 = r6 + r6;
      f32 v107 = At<f32>((void*)v103, 0xA6C);
      u64 v108 = (u64)(s32)At<u32>((void*)m595, 0x0);
      f32 t102 = r6 * 0.0f;
      f32 t103 = r6 * t101;
      f32 t104 = r5 * t101;
      f32 t105 = t102 + t102;
      f32 t106 = t101 * t102;
      f32 t107 = r5 * t105;
      f32 t108 = t102 * t105;
      f32 t109 = t106 - t107;
      f32 t110 = t104 + t108;
      f32 t111 = 1.0f - t108;
      f32 v109 = At<f32>((void*)v103, 0xA4C);
      f32 t112 = t109 * v107;
      f32 t113 = t111 - t103;
      f32 v110 = At<f32>((void*)v103, 0xA48);
      f32 t114 = v109 * t109;
      f32 v111 = At<f32>((void*)v103, 0xA58);
      f32 v112 = At<f32>((void*)v103, 0xA50);
      f32 t115 = __builtin_elementwise_fma(v110, t110, t114);
      f32 v113 = At<f32>((void*)v103, 0xA5C);
      f32 t116 = __builtin_elementwise_fma(v112, t113, t115);
      f32 t117 = t109 * v113;
      f32 t118 = __builtin_elementwise_fma(v111, t110, t117);
      f32 v114 = At<f32>((void*)v103, 0xA60);
      f32 v115 = At<f32>((void*)v103, 0xA68);
      f32 v116 = At<f32>((void*)v103, 0xA70);
      f32 t119 = __builtin_elementwise_fma(v114, t113, t118);
      f32 t120 = __builtin_elementwise_fma(v115, t110, t112);
      f32 t121 = __builtin_elementwise_fma(v116, t113, t120);
      f32 t122 = v114 * t119;
      f32 t123 = __builtin_elementwise_fma(v112, t116, t122);
      f32 t124 = __builtin_elementwise_fma(v116, t121, t123);
      f32 t125 = -1.0f - t124;
      f32 t126 = (t125 >= 0.0f) ? -1.0f : t124;
      f32 t127 = t126 + -1.0f;
      f32 t128 = (t127 >= 0.0f) ? 1.0f : t126;
      u32 t129 = (u32)((!(t128 > -3.4028234663852886e+38f)) ? (u32)-1 : 0);
      u64 m687;
      if ((s32)(u32)v108 < (s32)0x2u) {
       m687 = (u64)t129;
      } else {
       u64 v117 = At<u64>((void*)m595, 0x8);
       f32 t130 = __builtin_fmaxf(t128, -3.4028234663852886e+38f);
       u64 m678;
       f32 l21 = t130;
       u64 l22 = (u64)((u64)v117 + 0x30);
       u64 l23 = 0x1;
       u64 l24 = (u64)t129;
       for (;;) {
        u64 v118 = At<u64>((void*)l22, 0x0);
        f32 m668;
        u64 m671;
        if (v118 == 0) {
         m668 = l21;
         m671 = l24;
        } else {
         f32 v119 = At<f32>((void*)v118, 0xA60);
         f32 t131 = t119 * v119;
         f32 v120 = At<f32>((void*)v118, 0xA50);
         f32 v121 = At<f32>((void*)v118, 0xA70);
         f32 t132 = __builtin_elementwise_fma(v120, t116, t131);
         f32 t133 = __builtin_elementwise_fma(v121, t121, t132);
         f32 t134 = -1.0f - t133;
         f32 t135 = (t134 >= 0.0f) ? -1.0f : t133;
         f32 t136 = t135 + -1.0f;
         f32 t137 = (t136 >= 0.0f) ? 1.0f : t135;
         f32 t138 = (t137 > l21) ? t137 : l21;
         u32 t139 = (u32)((t137 > l21) ? (u32)l23 : (u32)l24);
         m668 = t138;
         m671 = (u64)t139;
        }
        if (v108 != (u64)((u64)l23 + 0x1)) {
         f32 nl21 = m668;
         u64 nl22 = (u64)((u64)l22 + 0x30);
         u64 nl23 = (u64)((u64)l23 + 0x1);
         u64 nl24 = m671;
         l21 = nl21;
         l22 = nl22;
         l23 = nl23;
         l24 = nl24;
         continue;
        } else {
         m678 = m671;
         break;
        }
       }
       m687 = m678;
      }
      u64 m700;
      if ((u32)m687 != 0) {
       m700 = xj6_0;
      } else {
       u64 v122 = At<u64>((void*)m595, 0x8);
       u32 t140 = (u32)((u32)v108 - 0x1u);
       u64 t141 = (u64)(v122 + (u64)(s64)(s32)t140 * (u64)(s64)(s32)0x30u);
       Fn_memcpy((u64)(u64)(frame + 0x30), v122, 0x30);
       Fn_memcpy(v122, t141, 0x30);
       u64 r9 = Fn_memcpy(t141, (u64)(u64)(frame + 0x30), 0x30);
       m700 = r9;
      }
      m723 = m700;
     }
     m746 = m723;
    }
    m769 = m746;
   }
   m793 = m769;
  }
  m817 = m793;
 }
 u32 v123 = self->mUnkA98;
 At<u32>(frame, 0x68) = t95;
 u64 m1086;
 if ((s32)v123 < (s32)0x1u) {
  m1086 = m595;  // cold
 } else {
  u32 v124 = self->mUnkAC8;
  u32 v125 = At<u32>((void*)m595, 0x0);
  u64 m1057;
  if ((s32)v124 >= (s32)v125) {
   m1057 = m595;  // warm 1
  } else {
   u64 v126 = At<u64>((void*)m595, 0x8);
   u32 v127 = self->mUnkAAC;
   u64 v128 = At<u64>((void*)v126, 0x0);
   u32 v129 = At<u32>((void*)v128, 0xD64);
   u64 m1030;
   u64 l25 = m817;
   u64 l26 = (u64)v123;
   u64 l27 = 0x0;
   u64 l28 = m595;
   u64 l29 = (u64)v124;
   u64 l30 = (u64)v125;
   for (;;) {
    u32 t142 = (u32)((u32)l27 + 0x1u);
    u64 m1008;
    u64 m1012;
    u64 m1006;
    if ((s32)(u32)l29 >= (s32)(u32)l30) {
     m1008 = l26;
     m1012 = l28;
     m1006 = l25;
    } else {
     u32 t143 = (u32)(v127 - (t142 >> 1));
     u32 t144 = (u32)(t142 >> 1);
     u32 t145 = (u32)(v127 == 0 ? 0 : ((s32)t143 == (u32)1 << 31 && (s32)v127 == -1) ? (s32)t143 : (s32)t143 / (s32)v127);
     u32 t146 = (u32)(t143 - t145 * v127);
     u32 t147 = (u32)(((u32)((u32)l27 & 0x1u) == 0) ? t144 : t146);
     u64 t148 = (u64)(s32)(u32)l30;
     u32 t149 = (u32)(t147 + v129);
     u32 t150 = (u32)(v127 == 0 ? 0 : ((s32)t149 == (u32)1 << 31 && (s32)v127 == -1) ? (s32)t149 : (s32)t149 / (s32)v127);
     u32 t151 = (u32)(t149 - t150 * v127);
     u64 v130 = At<u64>((void*)l28, 0x8);
     u64 m989;
     if ((u32)l30 == 0) {
      goto tail8;
     }
     {
      u64 t152 = (u64)&((u16*)(t148))[t148];
      u64 t153 = (u64)(t152 << 4);
      u64 m875;
      u64 l31 = t153;
      u64 l32 = v130;
      for (;;) {
       u64 v131 = At<u64>((void*)l32, 0x0);
       u32 v132 = At<u32>((void*)v131, 0xD64);
       if (v132 == t151) {
        u32 t154 = (u32)((u32)l29 + 0x1u);
        u32 t155 = (u32)((s32)t154 >> 1);
        u32 t156 = (u32)(v127 - (u32)((s32)t154 >> 1));
        u32 t157 = (u32)(v127 == 0 ? 0 : ((s32)t156 == (u32)1 << 31 && (s32)v127 == -1) ? (s32)t156 : (s32)t156 / (s32)v127);
        u32 t158 = (u32)(t156 - t157 * v127);
        u32 t159 = (u32)(((u32)((u32)l29 & 0x1u) == 0) ? t158 : t155);
        u64 r10 = Fn_710093FF48((u8*)self + 0xAC8, (u8*)l32 + 0x24);
        u32 v133 = self->mUnkAF8;
        u32 v134 = self->mUnkAFC;
        u32 m869;
        u64 m865;
        if ((s32)v133 < (s32)v134) {
         m869 = v133;
         m865 = r10;
        } else {
         u32 t160 = (u32)(v134 << 1);
         u32 t161 = (u32)((v134 == 0x0u) ? 0x4u : t160);
         u32 m859;
         u64 m855;
         if (v134 >= t161) {
          m859 = v133;
          m855 = r10;
         } else {
          u64 t162 = (u64)((u64)((s64)(u64)((u64)t161 << 32) >> 32) << 2);
          At<u64>(frame, 0x8) = (u64)t161;
          u64 r11 = Fn__ZnamPKcPv(t162, G_71013B3A56, 0x0);
          u64 v135 = self->mUnkB00;
          At<u64>(frame, 0x18) = r11;
          u64 v136 = (u64)(s32)self->mUnkAF8;
          u64 m829;
          u64 t163 = (u64)(v136 << 2);
          u8* e34 = (u8*)((u64)((u8*)v135 + (t163)));
          if ((u8*)v135 == e34) {
           m829 = v135;
          } else {
           u64 v137 = At<u64>(frame, 0x18);
           u8* l33 = (u8*)(v135);
           u64 l35 = v137;
           for (;;) {
            u32 v138 = At<u32>(l33, 0x0);
            At<u32>((void*)l35, 0x0) = v138;
            u8* nl33 = l33 + 0x4;
            if (nl33 != e34) {
             u64 nl35 = (u64)((u64)l35 + 0x4);
             l33 = nl33;
             l35 = nl35;
             continue;
            } else {
             break;
            }
           }
           u64 v139 = self->mUnkB00;
           m829 = v139;
          }
          u64 m846;
          if (m829 == 0) {
           m846 = r11;  // warm 1
          } else {
           u64 v140 = At<u64>(G_710182C348, 0x10);
           u64 v141 = At<u64>(G_710182C348, 0);
           u64 t165 = (u64)(m829 - v141);
           u64 t166 = (u64)(t165 >> 17);
           u64 t167 = (u64)(t166 & 0x7FFFFFFFFFF8ull);
           u64 t168 = (u64)((u8*)v140) + t167;
           u64 v142 = At<u64>((void*)t168, 0x0);
           u64 v143 = G_710182C368;
           u64 t169 = (u64)((v142 == 0x0ull) ? v143 : v142);
           u64 m837;
           if (t169 == 0) {
            m837 = t169;  // warm 1
           } else {
            u64 v144 = At<u64>((void*)t169, 0x0);
            u64 v145 = At<u64>((void*)v144, 0x30);
            u64 r12 = ((u64 (*)(u64, u64))v145)(t169, m829);
            m837 = r12;
           }
           m846 = m837;
          }
          u64 v146 = At<u64>(frame, 0x18);
          self->mUnkB00 = v146;
          u32 v147 = self->mUnkAF8;
          u64 v148 = At<u64>(frame, 0x8);
          self->mUnkAFC = (u32)v148;
          m859 = v147;
          m855 = m846;
         }
         m869 = m859;
         m865 = m855;
        }
        u32 t170 = (u32)(m869 + 0x1u);
        self->mUnkAF8 = t170;
        u64 v149 = self->mUnkB00;
        u64 t171 = (u64)&((f32*)(v149))[(u64)(s32)m869];
        At<u32>((void*)t171, 0x0) = t151;
        At<u32>((void*)v131, 0x968) = t159;
        At<u32>((void*)l32, 0x28) = t147;
        m875 = m865;
        break;
       } else {
        u64 t172 = (u64)(l31 - 0x30ull);
        if (l31 != 0x30ull) {
         u64 nl31 = t172;
         u64 nl32 = (u64)((u64)l32 + 0x30);
         l31 = nl31;
         l32 = nl32;
         continue;
        } else {
         goto tail8;
        }
       }
      }
      m989 = m875;
      goto tail9;
     }
     tail8:;
     {
      u32 t173 = (u32)(((s32)t151 >= (s32)v129) ? -0xFFFFFFFFu : 0xFFFFFFFFu);
      u32 t174 = (u32)(t173 + t151);
      u32 t175 = (u32)(v127 == 0 ? 0 : ((s32)t174 == (u32)1 << 31 && (s32)v127 == -1) ? (s32)t174 : (s32)t174 / (s32)v127);
      u32 t176 = (u32)(t174 - t175 * v127);
      u32 t177 = (u32)(t176 + v127);
      u32 t178 = (u32)(v127 == 0 ? 0 : ((s32)t177 == (u32)1 << 31 && (s32)v127 == -1) ? (s32)t177 : (s32)t177 / (s32)v127);
      u32 t179 = (u32)(t177 - t178 * v127);
      u64 m972;
      if (t179 == v129) {
       m972 = l25;
      } else {
       u64 m955;
       if ((u32)l30 == 0) {
        u64 l36 = (u64)t179;
        for (;;) {
         u32 t180 = (u32)((u32)l36 + t173);
         u32 t181 = (u32)(v127 == 0 ? 0 : ((s32)t180 == (u32)1 << 31 && (s32)v127 == -1) ? (s32)t180 : (s32)t180 / (s32)v127);
         u32 t182 = (u32)(t180 - t181 * v127);
         u32 t183 = (u32)(t182 + v127);
         u32 t184 = (u32)(v127 == 0 ? 0 : ((s32)t183 == (u32)1 << 31 && (s32)v127 == -1) ? (s32)t183 : (s32)t183 / (s32)v127);
         u32 t185 = (u32)(t183 - t184 * v127);
         if (t185 != v129) {
          l36 = (u64)t185;
          continue;
         } else {
          break;
         }
        }
        m955 = l25;
       } else {
        u64 t186 = (u64)&((u16*)(t148))[t148];
        u64 t187 = (u64)(t186 << 4);
        u64 m938;
        u64 l37 = (u64)t179;
        for (;;) {
        cont13:;
         u64 l38 = t187;
         u64 l39 = v130;
         for (;;) {
          u64 v150 = At<u64>((void*)l39, 0x0);
          u32 v151 = At<u32>((void*)v150, 0xD64);
          if (v151 == (u32)l37) {
           u32 t188 = (u32)((u32)l29 + 0x1u);
           u32 t189 = (u32)((s32)t188 >> 1);
           u32 t190 = (u32)(v127 - (u32)((s32)t188 >> 1));
           u32 t191 = (u32)(v127 == 0 ? 0 : ((s32)t190 == (u32)1 << 31 && (s32)v127 == -1) ? (s32)t190 : (s32)t190 / (s32)v127);
           u32 t192 = (u32)(t190 - t191 * v127);
           u32 t193 = (u32)(((u32)((u32)l29 & 0x1u) == 0) ? t192 : t189);
           u64 r13 = Fn_710093FF48((u8*)self + 0xAC8, (u8*)l39 + 0x24);
           u32 v152 = self->mUnkAF8;
           u32 v153 = self->mUnkAFC;
           u32 m932;
           u64 m928;
           if ((s32)v152 >= (s32)v153) {
            u32 t194 = (u32)(v153 << 1);  // warm 1
            u32 t195 = (u32)((v153 == 0x0u) ? 0x4u : t194);  // warm 1
            u32 m922;  // warm 1
            u64 m918;  // warm 1
            if (v153 >= t195) {  // warm 1
             m922 = v152;  // warm 1
             m918 = r13;  // warm 1
            } else {
             u64 t196 = (u64)((u64)((s64)(u64)((u64)t195 << 32) >> 32) << 2);  // warm 1
             At<u64>(frame, 0x8) = (u64)t195;  // warm 1
             u64 r14 = Fn__ZnamPKcPv(t196, G_71013B3A56, 0x0);  // warm 1
             u64 v154 = self->mUnkB00;  // warm 1
             At<u64>(frame, 0x18) = r14;  // warm 1
             u64 v155 = (u64)(s32)self->mUnkAF8;  // warm 1
             u64 m892;  // warm 1
             if ((u32)v155 == 0) {  // warm 1
              m892 = v154;  // warm 1
             } else {
              u64 v156 = At<u64>(frame, 0x18);  // warm 1
              u64 t197 = (u64)(v155 << 2);  // warm 1
              u8* l40 = (u8*)(v154);  // warm 1
              u64 l42 = v156;  // warm 1
              u8* e41 = (u8*)((u64)(l40 + (t197)));
              for (;;) {  // warm 1
               u32 v157 = At<u32>(l40, 0x0);  // warm 1
               At<u32>((void*)l42, 0x0) = v157;  // warm 1
               u8* nl40 = l40 + 0x4;
               if (nl40 != e41) {  // warm 1
                u64 nl42 = (u64)((u64)l42 + 0x4);  // warm 1
                l40 = nl40;  // warm 1
                l42 = nl42;  // warm 1
                continue;
               } else {
                break;
               }
              }
              u64 v158 = self->mUnkB00;  // warm 1
              m892 = v158;  // warm 1
             }
             u64 m909;  // warm 1
             if (m892 == 0) {  // warm 1
              m909 = r14;  // warm 1
             } else {
              u64 v159 = At<u64>(G_710182C348, 0x10);  // warm 1
              u64 v160 = At<u64>(G_710182C348, 0);  // warm 1
              u64 t199 = (u64)(m892 - v160);  // warm 1
              u64 t200 = (u64)(t199 >> 17);  // warm 1
              u64 t201 = (u64)(t200 & 0x7FFFFFFFFFF8ull);  // warm 1
              u64 t202 = (u64)((u8*)v159) + t201;  // warm 1
              u64 v161 = At<u64>((void*)t202, 0x0);  // warm 1
              u64 v162 = G_710182C368;  // warm 1
              u64 t203 = (u64)((v161 == 0x0ull) ? v162 : v161);  // warm 1
              u64 m900;  // warm 1
              if (t203 == 0) {  // warm 1
               m900 = t203;  // warm 1
              } else {
               u64 v163 = At<u64>((void*)t203, 0x0);  // warm 1
               u64 v164 = At<u64>((void*)v163, 0x30);  // warm 1
               u64 r15 = ((u64 (*)(u64, u64))v164)(t203, m892);  // warm 1
               m900 = r15;  // warm 1
              }
              m909 = m900;  // warm 1
             }
             u64 v165 = At<u64>(frame, 0x8);  // warm 1
             At<u64>(frame, 0x8) = v165;  // warm 1
             u64 v166 = At<u64>(frame, 0x18);  // warm 1
             self->mUnkB00 = v166;  // warm 1
             u32 v167 = self->mUnkAF8;  // warm 1
             u64 v168 = At<u64>(frame, 0x8);  // warm 1
             self->mUnkAFC = (u32)v168;  // warm 1
             m922 = v167;  // warm 1
             m918 = m909;  // warm 1
            }
            m932 = m922;  // warm 1
            m928 = m918;  // warm 1
           } else {
            m932 = v152;
            m928 = r13;
           }
           u32 t204 = (u32)(m932 + 0x1u);
           self->mUnkAF8 = t204;
           u64 v169 = self->mUnkB00;
           u64 t205 = (u64)&((f32*)(v169))[(u64)(s32)m932];
           At<u32>((void*)t205, 0x0) = (u32)l37;
           At<u32>((void*)v150, 0x968) = t193;
           At<u32>((void*)l39, 0x28) = t147;
           m938 = m928;
           goto brk13;
          } else {
           u64 t206 = (u64)(l38 - 0x30ull);
           if (l38 != 0x30ull) {
            u64 nl38 = t206;
            u64 nl39 = (u64)((u64)l39 + 0x30);
            l38 = nl38;
            l39 = nl39;
            continue;
           } else {
            u32 t207 = (u32)((u32)l37 + t173);
            u32 t208 = (u32)(v127 == 0 ? 0 : ((s32)t207 == (u32)1 << 31 && (s32)v127 == -1) ? (s32)t207 : (s32)t207 / (s32)v127);
            u32 t209 = (u32)(t207 - t208 * v127);
            u32 t210 = (u32)(t209 + v127);
            u32 t211 = (u32)(v127 == 0 ? 0 : ((s32)t210 == (u32)1 << 31 && (s32)v127 == -1) ? (s32)t210 : (s32)t210 / (s32)v127);
            u32 t212 = (u32)(t210 - t211 * v127);
            if (t212 != v129) {
             l37 = (u64)t212;
             goto cont13;
            } else {
             m938 = l25;
             goto brk13;
            }
           }
          }
         }
        }
        brk13:;
        m955 = m938;
       }
       m972 = m955;
      }
      m989 = m972;
     }
     tail9:;
     u32 v170 = self->mUnkA98;
     u64 v171 = At<u64>(frame, 0x20);
     m1008 = (u64)v170;
     m1012 = v171;
     m1006 = m989;
    }
    if ((s32)t142 >= (s32)(u32)m1008) {
     m1030 = m1012;  // warm 1
     break;
    } else {
     u32 v172 = At<u32>((void*)m1012, 0x0);
     u32 v173 = self->mUnkAC8;
     u64 nl25 = m1006;
     u64 nl26 = m1008;
     u64 nl27 = (u64)t142;
     u64 nl28 = m1012;
     u64 nl29 = (u64)v173;
     u64 nl30 = (u64)v172;
     l25 = nl25;
     l26 = nl26;
     l27 = nl27;
     l28 = nl28;
     l29 = nl29;
     l30 = nl30;
     continue;
    }
   }
   m1057 = m1030;
  }
  m1086 = m1057;
 }
 u64 v174 = At<u64>(frame, 0x28);
 Fn_7100837BC0(v174, (u8*)self + 0xAC8);
 u64 v175 = At<u64>(frame, 0x10);
 f32 r17 = Fn_710098E4B4(self, v175, 0x1, 0x0);
 u64 v176 = At<u64>((void*)m1086, 0x8);
 u64 v177 = (u64)(s32)At<u32>((void*)m1086, 0x0);
 u64 t213 = (u64)(v176 + (u64)(s64)(s32)(u32)v177 * (u64)(s64)(s32)0x30u);
 Fn_Init12782A0(v176, t213, r17);
 u32 v178 = At<u32>(frame, 0x68);
 return v178;
}
