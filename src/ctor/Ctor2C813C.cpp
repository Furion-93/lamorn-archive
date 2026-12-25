// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem8 {
    u8 mData[0x8];
};

struct Floats2f {
 f32 f0, f1;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u32 Fn_710021043C(void*, void*) __asm__("Fn_710021043C");
Floats2f Fn_71002C7F78(void*, void*, u32) __asm__("Fn_71002C7F78");
u64 Fn_71002C8820(void*, u64, u64, void*, void*) __asm__("Fn_71002C8820");
Result Fn_7100440B3C(void*, void*) __asm__("Fn_7100440B3C");
void Fn_7101238890(void*, void*, u64, u32, f32) __asm__("Fn_7101238890");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj2C813C {
 u8 mPad0[0x1C];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x50];
 u64 mUnk88;  // 0x88
 u8 mPad90[0x100];
 f32 mUnk190;  // 0x190
 f32 mUnk194;  // 0x194
 f32 mUnk198;  // 0x198
 f32 mUnk19C;  // 0x19C
 f32 mUnk1A0;  // 0x1A0
 f32 mUnk1A4;  // 0x1A4
 f32 mUnk1A8;  // 0x1A8
 f32 mUnk1AC;  // 0x1AC
 f32 mUnk1B0;  // 0x1B0
 f32 mUnk1B4;  // 0x1B4
 f32 mUnk1B8;  // 0x1B8
 f32 mUnk1BC;  // 0x1BC
 f32 mUnk1C0;  // 0x1C0
 f32 mUnk1C4;  // 0x1C4
 f32 mUnk1C8;  // 0x1C8
 f32 mUnk1CC;  // 0x1CC
 f32 mUnk1D0;  // 0x1D0
 u8 mPad1D4[0xDC];
 u32 mUnk2B0;  // 0x2B0
 u8 mPad2B4[0x4];
 f32 mUnk2B8;  // 0x2B8
 u8 mPad2BC[0x8];
 u32 mUnk2C4;  // 0x2C4
 u8 mPad2C8[0x10];
 u16 mUnk2D8;  // 0x2D8
};

Floats2f Fn_71002C813C(Obj2C813C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002C813C");

// 0x71002C813C
Floats2f Fn_71002C813C(Obj2C813C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x120];
 u32 v0 = (u32)self->mUnk2D8;
 u32 t0 = (u32)(v0 & 0x300u);
 u32 v1 = (u32)At<u8>(a2, 0x0);
 f32 m424;
 f32 m425;
 u64 m434;
 if ((t0 == 0x100u) ? v1 == 0x0u : 0) {
  m424 = f0;
  m425 = f1;
  m434 = (u64)(u64)self;
  goto tail0;
 } else {
  f32 v2 = self->mUnk2B8;
  f32 m6;
  if (!(v2 <= 0.0f)) {
   m6 = f1;
   goto tail1;
  } else {
   f32 v3 = At<f32>(a2, 0x4);
   if (!(v3 > 0.0f)) {
    m6 = v3;
    goto tail1;
   } else {
    u64 v4 = self->mUnk88;
    self->mUnk2B8 = v3;
    if (v4 == 0) {
     m424 = v2;
     m425 = v3;
     m434 = (u64)(u64)self;
     goto tail0;
    } else {
     u32 r0 = Fn_710021043C(self, a1);
     u64 v5 = self->mUnk88;
     f32 m0;
     f32 m1;
     f32 m2;
     f32 m3;
     u64 m4;
     if (v5 == 0) {
      m0 = JUNK_S(0);
      m1 = JUNK_S(1);
      m2 = JUNK_S(2);
      m3 = JUNK_S(3);
      m4 = v5;
     } else {
      u64 v6 = At<u64>((void*)v5, 0x0);
      u64 v7 = At<u64>((void*)v6, 0x10);
      Floats4f r1 = ((Floats4f (*)(u64, void*, u64))v7)(v5, (u8*)self + 0x80, 0x1);
      u64 xj1_0 = JUNK_X(0);
      m0 = r1.f0;
      m1 = r1.f1;
      m2 = r1.f2;
      m3 = r1.f3;
      m4 = xj1_0;
     }
     u32 v8 = (u32)self->mUnk2D8;
     u32 t1 = (u32)(((u32)(v8 & 0x400u) == 0) ? 1 : 0);
     u32 t2 = (u32)(r0 | t1);
     if (((t2 >> 0) & 1) != 0) {
      m424 = m0;
      m425 = m1;
      m434 = m4;
      goto tail0;
     } else {
      return Fn_71002C7F78(self, a1, 0x0);
     }
    }
   }
  }
  tail1:;
  {
   f32 m390;
   f32 m391;
   u64 m400;
   if (v2 > 0.0f) {
    m390 = v2;
    m391 = m6;
    m400 = (u64)(u64)self;
   } else {
    u32 t3 = (u32)(v0 & 0xFFFFFDFFu);
    u32 t4 = (u32)(t3 | 0x100u);
    self->mUnk2D8 = (u16)t4;
    u64 t5 = (u64)(a1) + 0x6F0268ull;
    u64 v9 = At<u64>((void*)t5, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x20);
    f32 m308;
    f32 m309;
    f32 m310;
    f32 m311;
    f32 m312;
    f32 m313;
    f32 m314;
    f32 m315;
    u64 m318;
    if (v10 == 0) {
     m308 = v2;
     m309 = m6;
     m310 = f2;
     m311 = f3;
     m312 = f4;
     m313 = f5;
     m314 = f6;
     m315 = f7;
     m318 = (u64)(u64)self;
    } else {
     u64 v11 = At<u64>((void*)v10, 0xF0);
     u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
     u64 m10;
     u64 m17;
     if ((u32)v12 == 0) {
      m10 = v11;
      goto tail5;
     }
     {
      u64 t6 = (u64)(v12 << 2);
      u64 l0 = v11;
      u64 l1 = t6;
      for (;;) {
       u32 v13 = At<u32>((void*)l0, 0x0);
       if (v13 == 0x48DC4314u) {
        m10 = l0;
        goto tail5;
       } else {
        u64 t7 = (u64)(l1 - 0x4ull);
        if (l1 != 0x4ull) {
         u64 nl0 = (u64)((u64)l0 + 0x4);
         u64 nl1 = t7;
         l0 = nl0;
         l1 = nl1;
         continue;
        } else {
         break;
        }
       }
      }
      m17 = (u64)(u64)G_71013CE3C0;
      goto tail6;
     }
     tail5:;
     {
      u64 t8 = (u64)&((f32*)(v11))[v12];
      u64 m13;
      if (m10 == t8) {
       m13 = (u64)(u64)G_71013CE3C0;
      } else {
       u64 v14 = At<u64>((void*)v10, 0xB0);
       u64 t9 = (u64)(m10 - v11);
       u64 t10 = (u64)(v14 + t9);
       m13 = t10;
      }
      m17 = m13;
     }
     tail6:;
     u32 v15 = At<u32>((void*)m17, 0x0);
     f32 m275;
     f32 m276;
     f32 m277;
     f32 m278;
     f32 m279;
     f32 m280;
     f32 m281;
     f32 m282;
     u64 m285;
     if ((u32)(v15 + 0x1u) == 0) {
      m275 = v2;
      m276 = m6;
      m277 = f2;
      m278 = f3;
      m279 = f4;
      m280 = f5;
      m281 = f6;
      m282 = f7;
      m285 = (u64)(u64)self;
     } else {
      u64 t11 = (u64)((u64)v15 & 0x1FFFFull);
      u64 t12 = (u64)((u64)(u64)a1 + (t11 << 4));
      u64 t13 = (u64)((u8*)t12) + 0x570160ull;
      u64 v16 = At<u64>((void*)t13, 0x0);
      f32 m242;
      f32 m243;
      f32 m244;
      f32 m245;
      f32 m246;
      f32 m247;
      f32 m248;
      f32 m249;
      u64 m252;
      if (v16 == 0) {
       m242 = v2;
       m243 = m6;
       m244 = f2;
       m245 = f3;
       m246 = f4;
       m247 = f5;
       m248 = f6;
       m249 = f7;
       m252 = (u64)(u64)self;
      } else {
       u32 v17 = At<u32>((void*)v16, 0x18);
       f32 m209;
       f32 m210;
       f32 m211;
       f32 m212;
       f32 m213;
       f32 m214;
       f32 m215;
       f32 m216;
       u64 m219;
       if (v17 != v15) {
        m209 = v2;
        m210 = m6;
        m211 = f2;
        m212 = f3;
        m213 = f4;
        m214 = f5;
        m215 = f6;
        m216 = f7;
        m219 = (u64)(u64)self;
       } else {
        u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
        u32 t14 = (u32)(v18 & 0x6u);
        f32 m176;
        f32 m177;
        f32 m178;
        f32 m179;
        f32 m180;
        f32 m181;
        f32 m182;
        f32 m183;
        u64 m186;
        if (t14 != 0x2u) {
         m176 = v2;
         m177 = m6;
         m178 = f2;
         m179 = f3;
         m180 = f4;
         m181 = f5;
         m182 = f6;
         m183 = f7;
         m186 = (u64)(u64)self;
        } else {
         u64 v19 = At<u64>((void*)v16, 0x0);
         u64 v20 = At<u64>((void*)v19, 0x10);
         u64 r3 = ((u64 (*)(u64, f32, f32))v20)(v16, v2, m6);
         u64 m164;
         if ((u32)r3 != 0x48DC4314u) {
          m164 = r3;
         } else {
          u64 v21 = At<u64>((void*)v16, 0x0);
          u64 v22 = At<u64>((void*)v21, 0x10);
          u64 r4 = ((u64 (*)(u64))v22)(v16);
          u64 m150;
          if ((u32)r4 != 0x48DC4314u) {
           m150 = r4;
          } else {
           new ((frame + 0x70)) Result(Fn_7100440B3C(self, (u8*)a1 + 0x38));
           u64 v23 = (u64)(s32)At<u32>(frame, 0x70);
           u64 m123;
           if ((u32)v23 == 0) {
            m123 = JUNK_X(0);
           } else {
            u64 v24 = self->mUnk30;
            u64 v25 = At<u64>(frame, 0x110);
            At<u64>(frame, 0x8) = v25;
            u64 v26 = At<u64>((void*)v24, 0x20);
            u64 v27 = At<u64>((void*)v24, 0x28);
            At<u64>(frame, 0x48) = v26;
            At<u64>(frame, 0x50) = v27;
            u32 v28 = At<u32>((void*)v24, 0x30);
            u64 v29 = At<u64>(a1, 0x10);
            At<u32>(frame, 0x58) = v28;
            u32 v30 = At<u32>((void*)v24, 0x44);
            At<u32>(frame, 0x6C) = v30;
            u64 v31 = At<u64>((void*)v24, 0x3C);
            At<u64>(frame, 0x64) = v31;
            u64 v32 = At<u64>((void*)v24, 0x34);
            At<u64>(frame, 0x5C) = v32;
            u32 v33 = (u32)At<u8>(a2, 0x1);
            u64 v34 = At<u64>((void*)v29, 0x8);
            u64 t15 = (u64)((u8*)v34) + 0x81C20ull;
            u64 v35 = At<u64>((void*)t15, 0x0);
            f32 m79;
            u32 m92;
            if (v35 == 0) {
             m79 = -1.0f;
             m92 = 0x0;
            } else {
             u64 v36 = At<u64>((void*)v35, 0x150);
             u64 v37 = (u64)(s32)At<u32>((void*)v35, 0x148);
             u64 t16 = (u64)(v36 + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x14u);
             u64 m31;
             u64 m29;
             u64 m35;
             if ((s32)(u32)v37 < (s32)0x1u) {
              m31 = v36;
              m29 = JUNK_X(0);
              m35 = 0x0;
             } else {
              u64 t17 = (u64)&((f32*)(v37))[v37];
              u64 t18 = (u64)(t17 << 2);
              u64 t19 = (u64)(((unsigned __int128)(u64)t18 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
              u32 v38 = self->mUnk2C4;
              u64 t20 = (u64)(t19 >> 4);
              u64 m25;
              void* m23;
              u64 m27;
              u64 l2 = v36;
              u64 l3 = t20;
              u64 l4 = 0x0;
              for (;;) {
               u64 t21 = (u64)(l3 >> 1);
               u64 t22 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
               u64 t24 = (u64)(l2 + t21 * 0x14ull);
               u32 v39 = At<u32>((void*)t24, 0x0);
               u64 t25 = (u64)(t21);
               if ((v39 < v38))  // warm 100
                   t25 = (u64)((u64)((u64)(l3 + t22)));  // warm 100
               u64 t26 = (u64)((v39 < v38) ? (u64)((u64)t24 + 0x14) : l2);
               if ((s64)t25 > (s64)0x0ull) {
                u64 nl2 = t26;
                u64 nl3 = t25;
                u64 nl4 = t21;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
               } else {
                m25 = t26;
                m23 = (u8*)t24 + 0x14;
                m27 = t21;
                break;
               }
              }
              m31 = m25;
              m29 = (u64)(u64)m23;
              m35 = m27;
             }
             f32 m37;
             f32 m65;
             u32 m78;
             if (t16 == m31) {
              m37 = -1.0f;
              goto tail7;
             }
             {
              u32 v40 = self->mUnk2C4;
              u32 v41 = At<u32>((void*)m31, 0x0);
              if (!(v40 >= v41)) {
               m37 = -1.0f;
               goto tail7;
              }
              u64 v42 = At<u64>((void*)v35, 0x160);
              if (v42 == 0) {
               m37 = -1.0f;
               goto tail7;
              }
              u64 t27 = (u64)(m31 - v36);
              u64 t28 = (u64)(t27 >> 2);
              u64 t29 = (u64)(t28 * 0x6666666666666668ull);
              u64 t30 = (u64)((u8*)v42) + t29;
              f32 v43 = At<f32>((void*)t30, 0x0);
              if (!(v43 < 1.0f)) {
               goto tail10;
              } else {
               m37 = v43;
               goto tail7;
              }
              tail10:;
              {
              }
              m65 = v43;
              m78 = 0x0;
              goto tail12;
             }
             tail7:;
             {
              u64 v44 = At<u64>((void*)v35, 0x78);
              u64 v45 = (u64)(s32)At<u32>((void*)v35, 0x70);
              u64 t31 = (u64)(v44 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x14u);
              u64 m50;
              if ((s32)(u32)v45 < (s32)0x1u) {
               m50 = v44;
              } else {
               u64 t32 = (u64)&((f32*)(v45))[v45];
               u64 t33 = (u64)(t32 << 2);
               u64 t34 = (u64)(((unsigned __int128)(u64)t33 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
               u32 v46 = self->mUnk2C4;
               u64 t35 = (u64)(t34 >> 4);
               u64 m44;
               u64 l5 = m29;
               u64 l6 = v44;
               u64 l7 = t35;
               u64 l8 = m35;
               for (;;) {
                u64 t36 = (u64)(l7 >> 1);
                u64 t37 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                u64 t39 = (u64)(l6 + t36 * 0x14ull);
                u32 v47 = At<u32>((void*)t39, 0x0);
                u64 t40 = (u64)(t36);
                if ((v47 < v46))  // warm 100
                    t40 = (u64)((u64)((u64)(l7 + t37)));  // warm 100
                u64 t41 = (u64)((v47 < v46) ? (u64)((u64)t39 + 0x14) : l6);
                if ((s64)t40 > (s64)0x0ull) {
                 u64 nl5 = (u64)((u64)t39 + 0x14);
                 u64 nl6 = t41;
                 u64 nl7 = t40;
                 u64 nl8 = t36;
                 l5 = nl5;
                 l6 = nl6;
                 l7 = nl7;
                 l8 = nl8;
                 continue;
                } else {
                 m44 = t41;
                 break;
                }
               }
               m50 = m44;
              }
              u32 m64;
              if (t31 == m50) {
               goto tail13;
              }
              {
               u32 v48 = self->mUnk2C4;
               u32 v49 = At<u32>((void*)m50, 0x0);
               if (!(v48 >= v49)) {
                goto tail13;
               }
               u64 v50 = At<u64>((void*)v35, 0x88);
               if (v50 == 0) {
                goto tail13;
               }
               u64 t42 = (u64)(m50 - v44);
               u64 t43 = (u64)((s64)t42 >> 2);
               u64 prod1 = t43 * 0xCCCCCCCCCCCCCCCDull;
               u64 t44 = (u64)(prod1);
               u64 t46 = (u64)&((Elem8*)((u8*)v50))[t44];
               u64 v51 = (u64)(s32)At<u32>((void*)t46, 0x0);
               u64 t47 = (u64)&((Stride<16>*)(v35))[v51];
               u64 v52 = At<u64>((void*)t47, 0xA0);
               if (v52 == 0) {
                goto tail13;
               }
               u64 t48 = (u64)&((u64*)(v50))[t44];
               u64 v53 = (u64)(s32)At<u32>((void*)t48, 0x4);
               u64 t49 = (u64)(v52 + (u64)(s64)(s32)(u32)v53 * (u64)(s64)(s32)0xD0u);
               u32 v54 = (u32)At<u8>((void*)t49, 0xC8);
               u32 t50 = (u32)(v54 << 5);
               m64 = t50;
               goto tail14;
              }
              tail13:;
              {
               m64 = 0x0;
              }
              tail14:;
              m65 = m37;
              m78 = m64;
             }
             tail12:;
             m79 = m65;
             m92 = m78;
            }
            u32 v55 = (u32)self->mUnk2D8;
            u32 v56 = self->mUnk2B0;
            u32 t51 = (u32)((v33 != 0x0u) ? 1 : 0);
            u32 v57 = (u32)At<u8>((void*)v24, 0x84);
            u32 v58 = (u32)At<u8>((void*)v24, 0x80);
            u32 v59 = (u32)At<u8>((void*)v24, 0x81);
            Fn_7101238890(self, a1, v16, (u64)t51, m79);
            u64 v60 = At<u64>((void*)v16, 0x30);
            f32 v61 = self->mUnk1D0;
            f32 r7 = Fn_EvaluateCurveRaw((u8*)v60 + 0x438, 0x0, v61);
            u32 v62 = (u32)(s8)At<u8>((void*)v60, 0x462);
            f32 m111;
            if (v62 == 0x1u) {
             f32 v63 = At<f32>((void*)v60, 0x458);
             f32 t52 = v63 - r7;
             f32 v64 = At<f32>((void*)v60, 0x45C);
             f32 t53 = (t52 >= 0.0f) ? v63 : r7;
             f32 t54 = t53 - v64;
             f32 t55 = (t54 >= 0.0f) ? v64 : t53;
             m111 = t55;
            } else {
             f32 m105;
             if (v62 == 0x2u) {
              f32 v65 = At<f32>((void*)v60, 0x45C);
              f32 v66 = At<f32>((void*)v60, 0x458);
              f32 t56 = v65 - v66;
              f32 m100;
              if (!(t56 > 0.0f)) {
               m100 = v66;
              } else {
               f32 t57 = v65 + 1.1920928955078125e-07f;
               f32 m96;
               if (r7 > t57) {
                f32 t58 = r7 - v65;
                f32 t59 = t58 / t56;
                u32 t60 = (u32)(t59 != t59 ? 0 : t59 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t59 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t59);
                u32 t61 = (u32)(t60 + 0x1u);
                f32 t62 = (f32)(s32)t61;
                f32 t63 = __builtin_elementwise_fma(-(t56), t62, r7);
                m96 = t63;
               } else {
                f32 t64 = v66 + -1.1920928955078125e-07f;
                f32 m93;
                if (!(r7 < t64)) {
                 m93 = r7;
                } else {
                 f32 t65 = r7 - v66;
                 f32 t66 = t65 / t56;
                 u32 t67 = (u32)(t66 != t66 ? 0 : t66 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t66 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t66);
                 u32 t68 = (u32)(((s32)(t67 - 0x0u) < 0) ? -t67 : t67);
                 u32 t69 = (u32)(t68 + 0x1u);
                 f32 t70 = (f32)(s32)t69;
                 f32 t71 = __builtin_elementwise_fma(t56, t70, r7);
                 m93 = t71;
                }
                m96 = m93;
               }
               m100 = m96;
              }
              m105 = m100;
             } else {
              m105 = r7;
             }
             m111 = m105;
            }
            f32 v67 = self->mUnk190;
            f32 t72 = 1.0f - m111;
            u32 t73 = (u32)(v55 << 6);
            f32 v68 = self->mUnk1A0;
            u32 t74 = (u32)(t73 & 0x3FFF80u);
            f32 v69 = self->mUnk194;
            u32 t75 = (u32)((v56 == 0x2u) ? 1 : 0);
            u32 t76 = (u32)(t74 | (t75 << 1));
            f32 v70 = self->mUnk1A4;
            f32 v71 = self->mUnk198;
            u32 t77 = (u32)(t76 | (v57 << 2));
            u32 t78 = (u32)((m79 >= 1.0f) ? 0x41u : 0x0u + 1);
            f32 v72 = self->mUnk1A8;
            f32 t79 = m111 * v68;
            f32 t80 = __builtin_elementwise_fma(v67, t72, t79);
            f32 t81 = m111 * v70;
            f32 t82 = __builtin_elementwise_fma(v69, t72, t81);
            f32 t83 = m111 * v72;
            f32 t84 = __builtin_elementwise_fma(v71, t72, t83);
            f32 v73 = self->mUnk1AC;
            f32 v74 = self->mUnk19C;
            f32 v75 = self->mUnk1B0;
            u32 t85 = (u32)(t77 | (v58 << 3));
            u32 t86 = (u32)(t85 | (v59 << 4));
            f32 v76 = self->mUnk1B4;
            u32 t87 = (u32)(m92 | t78);
            f32 t88 = m111 * v73;
            f32 t89 = __builtin_elementwise_fma(v74, t72, t88);
            f32 v77 = self->mUnk1C0;
            f32 v78 = self->mUnk1B8;
            u32 t90 = (u32)(t86 | t87);
            u64 v79 = self->mUnk20;
            u64 v80 = At<u64>(frame, 0x8);
            At<u64>(frame, 0x18) = 0x0;
            At<f32>(frame, 0x20) = m79;
            u32 v81 = At<u32>((void*)v79, 0x18);
            At<u8>(frame, 0x24) = (u8)t90;
            At<f32>(frame, 0x28) = t80;
            At<f32>(frame, 0x2C) = t82;
            f32 t91 = m111 * v77;
            f32 t92 = __builtin_elementwise_fma(v75, t72, t91);
            f32 v82 = self->mUnk1C4;
            At<u32>(frame, 0x10) = v81;
            At<u32>(frame, 0x14) = 0x0;
            At<f32>(frame, 0x30) = t84;
            At<f32>(frame, 0x34) = t89;
            f32 t93 = m111 * v82;
            f32 t94 = __builtin_elementwise_fma(v76, t72, t93);
            f32 v83 = self->mUnk1C8;
            f32 t95 = m111 * v83;
            f32 t96 = __builtin_elementwise_fma(v78, t72, t95);
            f32 v84 = self->mUnk1CC;
            At<f32>(frame, 0x38) = t92;
            At<f32>(frame, 0x3C) = t94;
            f32 t97 = m111 * v84;
            f32 v85 = self->mUnk1BC;
            f32 t98 = __builtin_elementwise_fma(v85, t72, t97);
            At<f32>(frame, 0x40) = t96;
            At<f32>(frame, 0x44) = t98;
            u64 r8 = Fn_71002C8820(a1, v80, v23, (frame + 0x10), (frame + 0x48));
            m123 = r8;
           }
           u64 v86 = At<u64>(frame, 0x108);
           u64 m144;
           if (v86 != 0) {
            u64 v87 = At<u64>(G_710182C348, 0x10);
            u64 v88 = At<u64>(G_710182C348, 0);
            u64 t99 = (u64)(v86 - v88);
            u64 t100 = (u64)(t99 >> 17);
            u64 t101 = (u64)(t100 & 0x7FFFFFFFFFF8ull);
            u64 t102 = (u64)((u8*)v87) + t101;
            u64 v89 = At<u64>((void*)t102, 0x0);
            u64 v90 = At<u64>(G_710182C348, 0x20);
            u64 t103 = (u64)((v89 == 0x0ull) ? v90 : v89);
            u64 m136;
            if (t103 == 0) {
             m136 = t103;
            } else {
             u64 v91 = At<u64>((void*)t103, 0x0);
             u64 v92 = At<u64>((void*)v91, 0x30);
             u64 r9 = ((u64 (*)(u64, u64))v92)(t103, v86);
             m136 = r9;
            }
            m144 = m136;
           } else {
            m144 = m123;
           }
           m150 = m144;
          }
          m164 = m150;
         }
         m176 = JUNK_S(0);
         m177 = JUNK_S(1);
         m178 = JUNK_S(2);
         m179 = JUNK_S(3);
         m180 = JUNK_S(4);
         m181 = JUNK_S(5);
         m182 = JUNK_S(6);
         m183 = JUNK_S(7);
         m186 = m164;
        }
        m209 = m176;
        m210 = m177;
        m211 = m178;
        m212 = m179;
        m213 = m180;
        m214 = m181;
        m215 = m182;
        m216 = m183;
        m219 = m186;
       }
       m242 = m209;
       m243 = m210;
       m244 = m211;
       m245 = m212;
       m246 = m213;
       m247 = m214;
       m248 = m215;
       m249 = m216;
       m252 = m219;
      }
      m275 = m242;
      m276 = m243;
      m277 = m244;
      m278 = m245;
      m279 = m246;
      m280 = m247;
      m281 = m248;
      m282 = m249;
      m285 = m252;
     }
     m308 = m275;
     m309 = m276;
     m310 = m277;
     m311 = m278;
     m312 = m279;
     m313 = m280;
     m314 = m281;
     m315 = m282;
     m318 = m285;
    }
    u64 v93 = self->mUnk88;
    f32 m365;
    f32 m366;
    u64 m374;
    if (v93 == 0) {
     m365 = m308;
     m366 = m309;
     m374 = m318;
    } else {
     f32 v94 = self->mUnk2B8;
     u32 r10 = Fn_710021043C(self, a1);
     u32 v95 = (u32)self->mUnk2D8;
     u32 m345;
     if (((v95 >> 9) & 1) != 0) {
      u32 m343;
      if (((v95 >> 4) & 1) != 0) {
       m343 = 0x0;
      } else {
       u32 v96 = (u32)self->mUnk1C;
       u32 t104 = (u32)(v96 & 0xF8u);
       u32 m341;
       if (t104 != 0xD8u) {
        m341 = 0x0;
       } else {
        u32 t105 = (u32)((v95 >> 5) & 0x1);
        m341 = t105;
       }
       m343 = m341;
      }
      m345 = m343;
     } else {
      m345 = 0x0;
     }
     u32 m346;
     if (v94 > 0.0f) {
      m346 = 0x1;
     } else {
      u32 t106 = (u32)(r10 | m345);
      m346 = t106;
     }
     u64 v97 = self->mUnk88;
     u32 m354;
     f32 m347;
     f32 m348;
     f32 m349;
     f32 m350;
     u64 m351;
     if (v97 == 0) {
      m354 = v95;
      m347 = JUNK_S(0);
      m348 = JUNK_S(1);
      m349 = JUNK_S(2);
      m350 = JUNK_S(3);
      m351 = v97;
     } else {
      u64 v98 = At<u64>((void*)v97, 0x0);
      u32 t107 = (u32)(m346 & 0x1u);
      u64 v99 = At<u64>((void*)v98, 0x10);
      Floats4f r11 = ((Floats4f (*)(u64, void*, u64))v99)(v97, (u8*)self + 0x80, (u64)t107);
      u64 xj11_0 = JUNK_X(0);
      u32 v100 = (u32)self->mUnk2D8;
      m354 = v100;
      m347 = r11.f0;
      m348 = r11.f1;
      m349 = r11.f2;
      m350 = r11.f3;
      m351 = xj11_0;
     }
     u32 t108 = (u32)(((u32)(m354 & 0x400u) == 0) ? 1 : 0);
     u32 t109 = (u32)(r10 | t108);
     f32 m356;
     f32 m357;
     u64 m360;
     if (((t109 >> 0) & 1) == 0) {
      Floats2f r12 = Fn_71002C7F78(self, a1, 0x0);
      u64 xj12_0 = JUNK_X(0);
      m356 = r12.f0;
      m357 = r12.f1;
      m360 = xj12_0;
     } else {
      m356 = m347;
      m357 = m348;
      m360 = m351;
     }
     m365 = m356;
     m366 = m357;
     m374 = m360;
    }
    m390 = m365;
    m391 = m366;
    m400 = m374;
   }
   m424 = m390;
   m425 = m391;
   m434 = m400;
   goto tail0;
  }
 }
 tail0:;
 {
  return Floats2f{m424, m425};
 }
}
