// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u32) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj5A3014 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x8];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x1];
 u8 mUnk29;  // 0x29
 u8 mPad2A[0xE];
 u32 mUnk38;  // 0x38
};

Pair2 Fn_71005A3014(Obj5A3014* self) __asm__("Fn_71005A3014");

// 0x71005A3014
Pair2 Fn_71005A3014(Obj5A3014* self) {
 alignas(8) u8 loc8[0x14];
 alignas(4) u8 loc1C[0x4];
 u32 v0 = (u32)self->mUnk29;
 At<u16>(loc1C, 0x0) = 0x0;
 u32 m16;
 u64 m8;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);  // cold
  u32 v1 = (u32)At<u16>(loc1C, 0x0);  // cold
  m16 = v1;  // cold
  m8 = r0;  // cold
 } else {
  u64 v2 = self->mUnk20;
  u64 v3 = At<u64>(self, 0x8);
  u64 t0 = (u64)((u8*)v2) + v3;
  u32 v4 = (u32)At<u16>((void*)t0, 0x0);
  At<void*>(self, 0x8) = (u8*)v3 + 0x2;
  u64 v5 = At<u64>(self, 0x30);
  At<void*>(self, 0x30) = (u8*)v5 + 0x2;
  m16 = v4;
  m8 = (u64)(u64)self;
 }
 u32 v6 = self->mUnk38;
 u32 t2 = (u32)(m16);
 if (!((v6 != 0x0u)))  // cold
     t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
 u64 m781;
 u64 m783;
 if (t2 == 0) {
  m781 = 0x1;
  m783 = 0x0;
 } else {
  u64 m762;
  u64 m764;
  u64 l0 = m8;
  u64 l1 = 0x1;
  u64 l2 = 0x8;
  u64 l3 = 0x0;
  u64 l4 = 0x0;
  for (;;) {
   u32 v7 = (u32)self->mUnk29;
   At<u32>(loc1C, 0x0) = 0x0;
   u32 m25;
   u64 m24;
   u64 m22;
   if (v7 == 0) {
    u64 r1 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
    u32 v8 = At<u32>(loc1C, 0x0);
    m25 = v8;
    m24 = 0x8;
    m22 = r1;
   } else {
    u64 v9 = self->mUnk20;
    u64 v10 = At<u64>(self, 0x8);
    u64 t3 = (u64)((u8*)v9) + v10;
    u32 v11 = At<u32>((void*)t3, 0x0);
    At<void*>(self, 0x8) = (u8*)v10 + 0x4;
    u64 v12 = At<u64>(self, 0x30);
    At<void*>(self, 0x30) = (u8*)v12 + 0x4;
    m25 = v11;
    m24 = l2;
    m22 = l0;
   }
   u32 v13 = self->mUnk38;
   u32 m29;
   if (v13 == 0) {
    u32 t4 = (u32)__builtin_bswap32(m25);
    m29 = t4;
   } else {
    m29 = m25;
   }
   u32 v14 = (u32)self->mUnk29;
   At<u16>(loc1C, 0x0) = 0x0;
   u32 m53;
   u64 m50;
   u64 m62;
   u32 m52;
   u32 m64;
   u64 m49;
   u64 m61;
   u64 m46;
   u64 m58;
   u32 m65;
   u64 m38;
   u32 m40;
   u64 m37;
   u64 m34;
   u32 m41;
   if (v14 == 0) {
    At<u64>(loc8, 0x8) = l3;
    u64 r2 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);
    u64 v15 = At<u64>(loc8, 0x8);
    u32 v16 = (u32)At<u16>(loc1C, 0x0);
    u32 v17 = self->mUnk38;
    if (!(v17 != 0)) {
     m53 = v16;
     m50 = v15;
     m52 = v17;
     m49 = 0x8;
     m46 = r2;
     goto tail0;
    }
    m38 = v15;
    m40 = v17;
    m37 = 0x8;
    m34 = r2;
    m41 = v16;
   } else {
    u64 v18 = self->mUnk20;
    u64 v19 = At<u64>(self, 0x8);
    u64 t5 = (u64)((u8*)v18) + v19;
    u32 v20 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(self, 0x8) = (u8*)v19 + 0x2;
    u64 v21 = At<u64>(self, 0x30);
    At<void*>(self, 0x30) = (u8*)v21 + 0x2;
    if (v13 == 0) {
     m53 = v20;
     m50 = l3;
     m52 = v13;
     m49 = m24;
     m46 = m22;
     goto tail0;
    }
    m38 = l3;
    m40 = v13;
    m37 = m24;
    m34 = m22;
    m41 = v20;
   }
   m62 = m38;
   m64 = m40;
   m61 = m37;
   m58 = m34;
   m65 = m41;
   goto tail1;
   tail0:;
   {
    u32 t6 = (u32)(u32)(((m53 >> 8) & 0x00FF00FF) | ((m53 & 0x00FF00FF) << 8));
    m62 = m50;
    m64 = m52;
    m61 = m49;
    m58 = m46;
    m65 = t6;
   }
   tail1:;
   u64 m738;
   u64 m732;
   u64 m745;
   u64 m735;
   u64 m748;
   u64 m736;
   u64 m749;
   u64 m737;
   u64 m750;
   u64 m710;
   u64 m713;
   u64 m714;
   u64 m715;
   if ((s32)m29 > (s32)0xC3ADC92Du) {
    u64 m376;
    u64 m379;
    u64 m380;
    u64 m381;
    if (m29 == 0xC3ADC92Eu) {
     u32 v22 = (u32)self->mUnk29;
     At<u32>(loc1C, 0x0) = 0x0;
     u32 m75;
     u32 m88;
     u64 m74;
     u64 m87;
     u64 m100;
     u64 m73;
     u64 m86;
     u64 m99;
     u32 m101;
     u64 m70;
     u64 m83;
     u64 m96;
     u32 m120;
     u32 m133;
     u64 m124;
     u64 m137;
     u64 m123;
     u64 m136;
     u64 m151;
     u64 m152;
     u64 m119;
     u64 m147;
     u64 m209;
     u64 m212;
     u64 m213;
     u64 m214;
     if (v22 == 0) {
      u64 r3 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
      u32 v23 = At<u32>(loc1C, 0x0);
      u32 v24 = self->mUnk38;
      if (v24 != 0) {
       m88 = v23;
       m87 = m62;
       m86 = 0x8;
       m83 = r3;
       goto tail5;
      } else {
       m75 = v23;
       m74 = m62;
       m73 = 0x8;
       m70 = r3;
       goto tail4;
      }
     } else {
      u64 v25 = self->mUnk20;
      u64 v26 = At<u64>(self, 0x8);
      u64 t7 = (u64)((u8*)v25) + v26;
      u32 v27 = At<u32>((void*)t7, 0x0);
      At<void*>(self, 0x8) = (u8*)v26 + 0x4;
      u64 v28 = At<u64>(self, 0x30);
      At<void*>(self, 0x30) = (u8*)v28 + 0x4;
      if (m64 == 0) {
       m75 = v27;
       m74 = m62;
       m73 = m61;
       m70 = m58;
       goto tail4;
      } else {
       m88 = v27;
       m87 = m62;
       m86 = m61;
       m83 = m58;
       goto tail5;
      }
     }
     tail4:;
     {
      u32 t8 = (u32)__builtin_bswap32(m75);
      if (!(t8 == 0)) {
       m100 = m74;
       m99 = m73;
       m101 = t8;
       m96 = m70;
       goto tail6;
      }
      m209 = m70;
      m212 = l1;
      m213 = m73;
      m214 = m74;
      goto tail12;
     }
     tail5:;
     {
      if (m88 != 0) {
       m100 = m87;
       m99 = m86;
       m101 = m88;
       m96 = m83;
       goto tail6;
      }
      m209 = m83;
      m212 = l1;
      m213 = m86;
      m214 = m87;
      goto tail12;
     }
     tail6:;
     {
      u64 t9 = (u64)((u64)((u64)m100 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
      u64 t10 = (u64)((l1 > 0x8ull) ? l1 : m99);
      u64 t11 = (u64)(t9 + ((u64)(u32)m101 << 4));
      u64 l5 = m96;
      u64 l6 = t10;
      u64 l7 = t11;
      u64 l8 = (u64)m101;
      for (;;) {
       u32 v29 = (u32)self->mUnk29;
       At<u64>(loc8, 0x0) = l6;
       At<u32>(loc1C, 0x0) = 0x0;
       u32 m110;
       u64 m109;
       if (v29 == 0) {
        u64 r4 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
        u32 v30 = At<u32>(loc1C, 0x0);
        m110 = v30;
        m109 = r4;
       } else {
        u64 v31 = self->mUnk20;
        u64 v32 = At<u64>(self, 0x8);
        u64 t12 = (u64)((u8*)v31) + v32;
        u32 v33 = At<u32>((void*)t12, 0x0);
        At<void*>(self, 0x8) = (u8*)v32 + 0x4;
        u64 v34 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v34 + 0x4;
        m110 = v33;
        m109 = l5;
       }
       m120 = m110;
       m124 = l7;
       m123 = l8;
       m119 = m109;
       goto tail7;
      }
     }
     tail7:;
     {
      u32 v35 = self->mUnk38;
      if (v35 == 0) {
       u32 t13 = (u32)__builtin_bswap32(m120);
       if (t13 != 0) {
        m133 = t13;
        m137 = m124;
        m136 = m123;
        goto tail8;
       }
      } else {
       if (!(m120 == 0)) {
        m133 = m120;
        m137 = m124;
        m136 = m123;
        goto tail8;
       }
      }
      m151 = m123;
      m152 = m124;
      m147 = m119;
      goto tail9;
     }
     tail8:;
     {
      Pair2 p5 = Fn_71001543E0(self, (u64)m133);
      u64 r5 = p5.x;
      u64 y5 = p5.y;
      u64 m140;
      if (y5 != 0) {
       u64 v36 = At<u64>(loc8, 0x0);
       u64 t14 = (u64)((r5 > 0x1ull) ? r5 : 0x0ull + 1);
       u64 t15 = (u64)((v36 > t14) ? v36 : t14);
       At<u64>(loc8, 0x0) = t15;
       u64 t16 = (u64)(m137 + t14);
       u64 t17 = (u64)(-t14);
       u64 t18 = (u64)(t16 - 0x1ull);
       u64 t19 = (u64)(t18 & t17);
       u64 t20 = (u64)(t19 + y5);
       m140 = t20;
      } else {
       m140 = m137;
      }
      m151 = m136;
      m152 = m140;
      m147 = r5;
      goto tail9;
     }
     tail9:;
     {
      u64 v37 = At<u64>(loc8, 0x0);
      u32 t21 = (u32)((u32)m151 - 0x1u);
      u64 m197;
      u64 m199;
      u64 m200;
      if ((u32)m151 != 0x1u) {
       u64 m185;
       u64 m187;
       u64 m188;
       u64 l9 = m147;
       u64 l10 = v37;
       u64 l11 = m152;
       u64 l12 = (u64)t21;
       for (;;) {
        u32 v38 = (u32)self->mUnk29;
        At<u64>(loc8, 0x0) = l10;
        At<u32>(loc1C, 0x0) = 0x0;
        u32 m160;
        u64 m159;
        if (v38 == 0) {
         u64 r6 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
         u32 v39 = At<u32>(loc1C, 0x0);
         m160 = v39;
         m159 = r6;
        } else {
         u64 v40 = self->mUnk20;
         u64 v41 = At<u64>(self, 0x8);
         u64 t22 = (u64)((u8*)v40) + v41;
         u32 v42 = At<u32>((void*)t22, 0x0);
         At<void*>(self, 0x8) = (u8*)v41 + 0x4;
         u64 v43 = At<u64>(self, 0x30);
         At<void*>(self, 0x30) = (u8*)v43 + 0x4;
         m160 = v42;
         m159 = l9;
        }
        u32 v44 = self->mUnk38;
        u32 m166;
        u64 m178;
        u64 m174;
        if (v44 == 0) {
         u32 t23 = (u32)__builtin_bswap32(m160);
         if (t23 != 0) {
          m166 = t23;
          goto tail14;
         }
        } else {
         if (!(m160 == 0)) {
          m166 = m160;
          goto tail14;
         }
        }
        m178 = l11;
        m174 = m159;
        goto tail15;
        tail14:;
        {
         Pair2 p7 = Fn_71001543E0(self, (u64)m166);
         u64 r7 = p7.x;
         u64 y7 = p7.y;
         u64 m167;
         if (y7 != 0) {
          u64 v45 = At<u64>(loc8, 0x0);
          u64 t24 = (u64)((r7 > 0x1ull) ? r7 : 0x0ull + 1);
          u64 t25 = (u64)((v45 > t24) ? v45 : t24);
          At<u64>(loc8, 0x0) = t25;
          u64 t26 = (u64)(l11 + t24);
          u64 t27 = (u64)(-t24);
          u64 t28 = (u64)(t26 - 0x1ull);
          u64 t29 = (u64)(t28 & t27);
          u64 t30 = (u64)(t29 + y7);
          m167 = t30;
         } else {
          m167 = l11;
         }
         m178 = m167;
         m174 = r7;
        }
        tail15:;
        u64 v46 = At<u64>(loc8, 0x0);
        u32 t31 = (u32)((u32)l12 - 0x1u);
        if ((u32)l12 != 0x1u) {
         u64 nl9 = m174;
         u64 nl10 = v46;
         u64 nl11 = m178;
         u64 nl12 = (u64)t31;
         l9 = nl9;
         l10 = nl10;
         l11 = nl11;
         l12 = nl12;
         continue;
        } else {
         m185 = m174;
         m187 = v46;
         m188 = m178;
         break;
        }
       }
       m197 = m185;
       m199 = m187;
       m200 = m188;
      } else {
       m197 = m147;
       m199 = v37;
       m200 = m152;
      }
      m209 = m197;
      m212 = m199;
      m213 = 0x8;
      m214 = m200;
      goto tail12;
     }
     tail12:;
     m376 = m209;
     m379 = m212;
     m380 = m213;
     m381 = m214;
    } else {
     if (m29 != 0x5F5B7082u) {
      goto tail2;
     }
     u32 v47 = (u32)self->mUnk29;
     At<u32>(loc1C, 0x0) = 0x0;
     u32 m228;
     u32 m241;
     u64 m227;
     u64 m240;
     u64 m253;
     u64 m226;
     u64 m239;
     u64 m252;
     u32 m254;
     u64 m223;
     u64 m236;
     u64 m249;
     u32 m273;
     u32 m286;
     u64 m277;
     u64 m290;
     u64 m276;
     u64 m289;
     u64 m304;
     u64 m305;
     u64 m272;
     u64 m300;
     u64 m362;
     u64 m365;
     u64 m366;
     u64 m367;
     if (v47 == 0) {
      u64 r8 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
      u32 v48 = At<u32>(loc1C, 0x0);
      u32 v49 = self->mUnk38;
      if (v49 != 0) {
       m241 = v48;
       m240 = m62;
       m239 = 0x8;
       m236 = r8;
       goto tail17;
      } else {
       m228 = v48;
       m227 = m62;
       m226 = 0x8;
       m223 = r8;
       goto tail16;
      }
     } else {
      u64 v50 = self->mUnk20;
      u64 v51 = At<u64>(self, 0x8);
      u64 t32 = (u64)((u8*)v50) + v51;
      u32 v52 = At<u32>((void*)t32, 0x0);
      At<void*>(self, 0x8) = (u8*)v51 + 0x4;
      u64 v53 = At<u64>(self, 0x30);
      At<void*>(self, 0x30) = (u8*)v53 + 0x4;
      if (m64 == 0) {
       m228 = v52;
       m227 = m62;
       m226 = m61;
       m223 = m58;
       goto tail16;
      } else {
       m241 = v52;
       m240 = m62;
       m239 = m61;
       m236 = m58;
       goto tail17;
      }
     }
     tail16:;
     {
      u32 t33 = (u32)__builtin_bswap32(m228);
      if (!(t33 == 0)) {
       m253 = m227;
       m252 = m226;
       m254 = t33;
       m249 = m223;
       goto tail18;
      }
      m362 = m223;
      m365 = l1;
      m366 = m226;
      m367 = m227;
      goto tail24;
     }
     tail17:;
     {
      if (!(m241 == 0)) {
       m253 = m240;
       m252 = m239;
       m254 = m241;
       m249 = m236;
       goto tail18;
      }
      m362 = m236;
      m365 = l1;
      m366 = m239;
      m367 = m240;
      goto tail24;
     }
     tail18:;
     {
      u64 t34 = (u64)((u64)((u64)m253 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
      u64 t35 = (u64)((l1 > 0x8ull) ? l1 : m252);
      u64 t36 = (u64)(t34 + ((u64)(u32)m254 << 4));
      u64 l13 = m249;
      u64 l14 = t35;
      u64 l15 = t36;
      u64 l16 = (u64)m254;
      for (;;) {
       u32 v54 = (u32)self->mUnk29;
       At<u64>(loc8, 0x0) = l14;
       At<u32>(loc1C, 0x0) = 0x0;
       u32 m263;
       u64 m262;
       if (v54 == 0) {
        u64 r9 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
        u32 v55 = At<u32>(loc1C, 0x0);
        m263 = v55;
        m262 = r9;
       } else {
        u64 v56 = self->mUnk20;
        u64 v57 = At<u64>(self, 0x8);
        u64 t37 = (u64)((u8*)v56) + v57;
        u32 v58 = At<u32>((void*)t37, 0x0);
        At<void*>(self, 0x8) = (u8*)v57 + 0x4;
        u64 v59 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v59 + 0x4;
        m263 = v58;
        m262 = l13;
       }
       m273 = m263;
       m277 = l15;
       m276 = l16;
       m272 = m262;
       goto tail19;
      }
     }
     tail19:;
     {
      u32 v60 = self->mUnk38;
      if (v60 == 0) {
       u32 t38 = (u32)__builtin_bswap32(m273);
       if (t38 != 0) {
        m286 = t38;
        m290 = m277;
        m289 = m276;
        goto tail20;
       }
      } else {
       if (!(m273 == 0)) {
        m286 = m273;
        m290 = m277;
        m289 = m276;
        goto tail20;
       }
      }
      m304 = m276;
      m305 = m277;
      m300 = m272;
      goto tail21;
     }
     tail20:;
     {
      Pair2 p10 = Fn_71001543E0(self, (u64)m286);
      u64 r10 = p10.x;
      u64 y10 = p10.y;
      u64 m293;
      if (y10 != 0) {
       u64 v61 = At<u64>(loc8, 0x0);
       u64 t39 = (u64)((r10 > 0x1ull) ? r10 : 0x0ull + 1);
       u64 t40 = (u64)((v61 > t39) ? v61 : t39);
       At<u64>(loc8, 0x0) = t40;
       u64 t41 = (u64)(m290 + t39);
       u64 t42 = (u64)(-t39);
       u64 t43 = (u64)(t41 - 0x1ull);
       u64 t44 = (u64)(t43 & t42);
       u64 t45 = (u64)(t44 + y10);
       m293 = t45;
      } else {
       m293 = m290;
      }
      m304 = m289;
      m305 = m293;
      m300 = r10;
      goto tail21;
     }
     tail21:;
     {
      u64 v62 = At<u64>(loc8, 0x0);
      u32 t46 = (u32)((u32)m304 - 0x1u);
      u64 m350;
      u64 m352;
      u64 m353;
      if ((u32)m304 != 0x1u) {
       u64 m338;
       u64 m340;
       u64 m341;
       u64 l17 = m300;
       u64 l18 = v62;
       u64 l19 = m305;
       u64 l20 = (u64)t46;
       for (;;) {
        u32 v63 = (u32)self->mUnk29;
        At<u64>(loc8, 0x0) = l18;
        At<u32>(loc1C, 0x0) = 0x0;
        u32 m313;
        u64 m312;
        if (v63 == 0) {
         u64 r11 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
         u32 v64 = At<u32>(loc1C, 0x0);
         m313 = v64;
         m312 = r11;
        } else {
         u64 v65 = self->mUnk20;
         u64 v66 = At<u64>(self, 0x8);
         u64 t47 = (u64)((u8*)v65) + v66;
         u32 v67 = At<u32>((void*)t47, 0x0);
         At<void*>(self, 0x8) = (u8*)v66 + 0x4;
         u64 v68 = At<u64>(self, 0x30);
         At<void*>(self, 0x30) = (u8*)v68 + 0x4;
         m313 = v67;
         m312 = l17;
        }
        u32 v69 = self->mUnk38;
        u32 m319;
        u64 m331;
        u64 m327;
        if (v69 == 0) {
         u32 t48 = (u32)__builtin_bswap32(m313);
         if (t48 != 0) {
          m319 = t48;
          goto tail26;
         }
        } else {
         if (!(m313 == 0)) {
          m319 = m313;
          goto tail26;
         }
        }
        m331 = l19;
        m327 = m312;
        goto tail27;
        tail26:;
        {
         Pair2 p12 = Fn_71001543E0(self, (u64)m319);
         u64 r12 = p12.x;
         u64 y12 = p12.y;
         u64 m320;
         if (y12 != 0) {
          u64 v70 = At<u64>(loc8, 0x0);
          u64 t49 = (u64)((r12 > 0x1ull) ? r12 : 0x0ull + 1);
          u64 t50 = (u64)((v70 > t49) ? v70 : t49);
          At<u64>(loc8, 0x0) = t50;
          u64 t51 = (u64)(l19 + t49);
          u64 t52 = (u64)(-t49);
          u64 t53 = (u64)(t51 - 0x1ull);
          u64 t54 = (u64)(t53 & t52);
          u64 t55 = (u64)(t54 + y12);
          m320 = t55;
         } else {
          m320 = l19;
         }
         m331 = m320;
         m327 = r12;
        }
        tail27:;
        u64 v71 = At<u64>(loc8, 0x0);
        u32 t56 = (u32)((u32)l20 - 0x1u);
        if ((u32)l20 != 0x1u) {
         u64 nl17 = m327;
         u64 nl18 = v71;
         u64 nl19 = m331;
         u64 nl20 = (u64)t56;
         l17 = nl17;
         l18 = nl18;
         l19 = nl19;
         l20 = nl20;
         continue;
        } else {
         m338 = m327;
         m340 = v71;
         m341 = m331;
         break;
        }
       }
       m350 = m338;
       m352 = m340;
       m353 = m341;
      } else {
       m350 = m300;
       m352 = v62;
       m353 = m305;
      }
      m362 = m350;
      m365 = m352;
      m366 = 0x8;
      m367 = m353;
      goto tail24;
     }
     tail24:;
     m376 = m362;
     m379 = m365;
     m380 = m366;
     m381 = m367;
    }
    m710 = m376;
    m713 = m379;
    m714 = m380;
    m715 = m381;
   } else {
    u64 m696;
    u64 m699;
    u64 m700;
    u64 m701;
    if (m29 == 0xA27210FCu) {
     u32 v72 = (u32)self->mUnk29;
     At<u32>(loc1C, 0x0) = 0x0;
     u32 m395;
     u32 m408;
     u64 m394;
     u64 m407;
     u64 m420;
     u64 m393;
     u64 m406;
     u64 m419;
     u32 m421;
     u64 m390;
     u64 m403;
     u64 m416;
     u32 m440;
     u32 m453;
     u64 m444;
     u64 m457;
     u64 m443;
     u64 m456;
     u64 m471;
     u64 m472;
     u64 m439;
     u64 m467;
     u64 m529;
     u64 m532;
     u64 m533;
     u64 m534;
     if (v72 == 0) {
      u64 r13 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
      u32 v73 = At<u32>(loc1C, 0x0);
      u32 v74 = self->mUnk38;
      if (v74 != 0) {
       m408 = v73;
       m407 = m62;
       m406 = 0x8;
       m403 = r13;
       goto tail29;
      } else {
       m395 = v73;
       m394 = m62;
       m393 = 0x8;
       m390 = r13;
       goto tail28;
      }
     } else {
      u64 v75 = self->mUnk20;
      u64 v76 = At<u64>(self, 0x8);
      u64 t57 = (u64)((u8*)v75) + v76;
      u32 v77 = At<u32>((void*)t57, 0x0);
      At<void*>(self, 0x8) = (u8*)v76 + 0x4;
      u64 v78 = At<u64>(self, 0x30);
      At<void*>(self, 0x30) = (u8*)v78 + 0x4;
      if (m64 == 0) {
       m395 = v77;
       m394 = m62;
       m393 = m61;
       m390 = m58;
       goto tail28;
      } else {
       m408 = v77;
       m407 = m62;
       m406 = m61;
       m403 = m58;
       goto tail29;
      }
     }
     tail28:;
     {
      u32 t58 = (u32)__builtin_bswap32(m395);
      if (!(t58 == 0)) {
       m420 = m394;
       m419 = m393;
       m421 = t58;
       m416 = m390;
       goto tail30;
      }
      m529 = m390;
      m532 = l1;
      m533 = m393;
      m534 = m394;
      goto tail36;
     }
     tail29:;
     {
      if (!(m408 == 0)) {
       m420 = m407;
       m419 = m406;
       m421 = m408;
       m416 = m403;
       goto tail30;
      }
      m529 = m403;
      m532 = l1;
      m533 = m406;
      m534 = m407;
      goto tail36;
     }
     tail30:;
     {
      u64 t59 = (u64)((u64)((u64)m420 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
      u64 t60 = (u64)((l1 > 0x8ull) ? l1 : m419);
      u64 t61 = (u64)(t59 + ((u64)(u32)m421 << 4));
      u64 l21 = m416;
      u64 l22 = t60;
      u64 l23 = t61;
      u64 l24 = (u64)m421;
      for (;;) {
       u32 v79 = (u32)self->mUnk29;
       At<u64>(loc8, 0x0) = l22;
       At<u32>(loc1C, 0x0) = 0x0;
       u32 m430;
       u64 m429;
       if (v79 == 0) {
        u64 r14 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
        u32 v80 = At<u32>(loc1C, 0x0);
        m430 = v80;
        m429 = r14;
       } else {
        u64 v81 = self->mUnk20;
        u64 v82 = At<u64>(self, 0x8);
        u64 t62 = (u64)((u8*)v81) + v82;
        u32 v83 = At<u32>((void*)t62, 0x0);
        At<void*>(self, 0x8) = (u8*)v82 + 0x4;
        u64 v84 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v84 + 0x4;
        m430 = v83;
        m429 = l21;
       }
       m440 = m430;
       m444 = l23;
       m443 = l24;
       m439 = m429;
       goto tail31;
      }
     }
     tail31:;
     {
      u32 v85 = self->mUnk38;
      if (v85 == 0) {
       u32 t63 = (u32)__builtin_bswap32(m440);
       if (t63 != 0) {
        m453 = t63;
        m457 = m444;
        m456 = m443;
        goto tail32;
       }
      } else {
       if (!(m440 == 0)) {
        m453 = m440;
        m457 = m444;
        m456 = m443;
        goto tail32;
       }
      }
      m471 = m443;
      m472 = m444;
      m467 = m439;
      goto tail33;
     }
     tail32:;
     {
      Pair2 p15 = Fn_71001543E0(self, (u64)m453);
      u64 r15 = p15.x;
      u64 y15 = p15.y;
      u64 m460;
      if (y15 != 0) {
       u64 v86 = At<u64>(loc8, 0x0);
       u64 t64 = (u64)((r15 > 0x1ull) ? r15 : 0x0ull + 1);
       u64 t65 = (u64)((v86 > t64) ? v86 : t64);
       At<u64>(loc8, 0x0) = t65;
       u64 t66 = (u64)(m457 + t64);
       u64 t67 = (u64)(-t64);
       u64 t68 = (u64)(t66 - 0x1ull);
       u64 t69 = (u64)(t68 & t67);
       u64 t70 = (u64)(t69 + y15);
       m460 = t70;
      } else {
       m460 = m457;
      }
      m471 = m456;
      m472 = m460;
      m467 = r15;
      goto tail33;
     }
     tail33:;
     {
      u64 v87 = At<u64>(loc8, 0x0);
      u32 t71 = (u32)((u32)m471 - 0x1u);
      u64 m517;
      u64 m519;
      u64 m520;
      if ((u32)m471 != 0x1u) {
       u64 m505;
       u64 m507;
       u64 m508;
       u64 l25 = m467;
       u64 l26 = v87;
       u64 l27 = m472;
       u64 l28 = (u64)t71;
       for (;;) {
        u32 v88 = (u32)self->mUnk29;
        At<u64>(loc8, 0x0) = l26;
        At<u32>(loc1C, 0x0) = 0x0;
        u32 m480;
        u64 m479;
        if (v88 == 0) {
         u64 r16 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
         u32 v89 = At<u32>(loc1C, 0x0);
         m480 = v89;
         m479 = r16;
        } else {
         u64 v90 = self->mUnk20;
         u64 v91 = At<u64>(self, 0x8);
         u64 t72 = (u64)((u8*)v90) + v91;
         u32 v92 = At<u32>((void*)t72, 0x0);
         At<void*>(self, 0x8) = (u8*)v91 + 0x4;
         u64 v93 = At<u64>(self, 0x30);
         At<void*>(self, 0x30) = (u8*)v93 + 0x4;
         m480 = v92;
         m479 = l25;
        }
        u32 v94 = self->mUnk38;
        u32 m486;
        u64 m498;
        u64 m494;
        if (v94 == 0) {
         u32 t73 = (u32)__builtin_bswap32(m480);
         if (t73 != 0) {
          m486 = t73;
          goto tail38;
         }
        } else {
         if (!(m480 == 0)) {
          m486 = m480;
          goto tail38;
         }
        }
        m498 = l27;
        m494 = m479;
        goto tail39;
        tail38:;
        {
         Pair2 p17 = Fn_71001543E0(self, (u64)m486);
         u64 r17 = p17.x;
         u64 y17 = p17.y;
         u64 m487;
         if (y17 != 0) {
          u64 v95 = At<u64>(loc8, 0x0);
          u64 t74 = (u64)((r17 > 0x1ull) ? r17 : 0x0ull + 1);
          u64 t75 = (u64)((v95 > t74) ? v95 : t74);
          At<u64>(loc8, 0x0) = t75;
          u64 t76 = (u64)(l27 + t74);
          u64 t77 = (u64)(-t74);
          u64 t78 = (u64)(t76 - 0x1ull);
          u64 t79 = (u64)(t78 & t77);
          u64 t80 = (u64)(t79 + y17);
          m487 = t80;
         } else {
          m487 = l27;
         }
         m498 = m487;
         m494 = r17;
        }
        tail39:;
        u64 v96 = At<u64>(loc8, 0x0);
        u32 t81 = (u32)((u32)l28 - 0x1u);
        if ((u32)l28 != 0x1u) {
         u64 nl25 = m494;
         u64 nl26 = v96;
         u64 nl27 = m498;
         u64 nl28 = (u64)t81;
         l25 = nl25;
         l26 = nl26;
         l27 = nl27;
         l28 = nl28;
         continue;
        } else {
         m505 = m494;
         m507 = v96;
         m508 = m498;
         break;
        }
       }
       m517 = m505;
       m519 = m507;
       m520 = m508;
      } else {
       m517 = m467;
       m519 = v87;
       m520 = m472;
      }
      m529 = m517;
      m532 = m519;
      m533 = 0x8;
      m534 = m520;
      goto tail36;
     }
     tail36:;
     m696 = m529;
     m699 = m532;
     m700 = m533;
     m701 = m534;
    } else {
     if (m29 != 0xC0747A4Au) {
      goto tail2;
     }
     u32 v97 = (u32)self->mUnk29;
     At<u32>(loc1C, 0x0) = 0x0;
     u32 m548;
     u32 m561;
     u64 m547;
     u64 m560;
     u64 m573;
     u64 m546;
     u64 m559;
     u64 m572;
     u32 m574;
     u64 m543;
     u64 m556;
     u64 m569;
     u32 m593;
     u32 m606;
     u64 m597;
     u64 m610;
     u64 m596;
     u64 m609;
     u64 m624;
     u64 m625;
     u64 m592;
     u64 m620;
     u64 m682;
     u64 m685;
     u64 m686;
     u64 m687;
     if (v97 == 0) {
      u64 r18 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
      u32 v98 = At<u32>(loc1C, 0x0);
      u32 v99 = self->mUnk38;
      if (v99 != 0) {
       m561 = v98;
       m560 = m62;
       m559 = 0x8;
       m556 = r18;
       goto tail41;
      } else {
       m548 = v98;
       m547 = m62;
       m546 = 0x8;
       m543 = r18;
       goto tail40;
      }
     } else {
      u64 v100 = self->mUnk20;
      u64 v101 = At<u64>(self, 0x8);
      u64 t82 = (u64)((u8*)v100) + v101;
      u32 v102 = At<u32>((void*)t82, 0x0);
      At<void*>(self, 0x8) = (u8*)v101 + 0x4;
      u64 v103 = At<u64>(self, 0x30);
      At<void*>(self, 0x30) = (u8*)v103 + 0x4;
      if (m64 == 0) {
       m548 = v102;
       m547 = m62;
       m546 = m61;
       m543 = m58;
       goto tail40;
      } else {
       m561 = v102;
       m560 = m62;
       m559 = m61;
       m556 = m58;
       goto tail41;
      }
     }
     tail40:;
     {
      u32 t83 = (u32)__builtin_bswap32(m548);
      if (!(t83 == 0)) {
       m573 = m547;
       m572 = m546;
       m574 = t83;
       m569 = m543;
       goto tail42;
      }
      m682 = m543;
      m685 = l1;
      m686 = m546;
      m687 = m547;
      goto tail48;
     }
     tail41:;
     {
      if (!(m561 == 0)) {
       m573 = m560;
       m572 = m559;
       m574 = m561;
       m569 = m556;
       goto tail42;
      }
      m682 = m556;
      m685 = l1;
      m686 = m559;
      m687 = m560;
      goto tail48;
     }
     tail42:;
     {
      u64 t84 = (u64)((u64)((u64)m573 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
      u64 t85 = (u64)((l1 > 0x8ull) ? l1 : m572);
      u64 t86 = (u64)(t84 + ((u64)(u32)m574 << 4));
      u64 l29 = m569;
      u64 l30 = t85;
      u64 l31 = t86;
      u64 l32 = (u64)m574;
      for (;;) {
       u32 v104 = (u32)self->mUnk29;
       At<u64>(loc8, 0x0) = l30;
       At<u32>(loc1C, 0x0) = 0x0;
       u32 m583;
       u64 m582;
       if (v104 == 0) {
        u64 r19 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
        u32 v105 = At<u32>(loc1C, 0x0);
        m583 = v105;
        m582 = r19;
       } else {
        u64 v106 = self->mUnk20;
        u64 v107 = At<u64>(self, 0x8);
        u64 t87 = (u64)((u8*)v106) + v107;
        u32 v108 = At<u32>((void*)t87, 0x0);
        At<void*>(self, 0x8) = (u8*)v107 + 0x4;
        u64 v109 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v109 + 0x4;
        m583 = v108;
        m582 = l29;
       }
       m593 = m583;
       m597 = l31;
       m596 = l32;
       m592 = m582;
       goto tail43;
      }
     }
     tail43:;
     {
      u32 v110 = self->mUnk38;
      if (v110 == 0) {
       u32 t88 = (u32)__builtin_bswap32(m593);
       if (t88 != 0) {
        m606 = t88;
        m610 = m597;
        m609 = m596;
        goto tail44;
       }
      } else {
       if (!(m593 == 0)) {
        m606 = m593;
        m610 = m597;
        m609 = m596;
        goto tail44;
       }
      }
      m624 = m596;
      m625 = m597;
      m620 = m592;
      goto tail45;
     }
     tail44:;
     {
      Pair2 p20 = Fn_71001543E0(self, (u64)m606);
      u64 r20 = p20.x;
      u64 y20 = p20.y;
      u64 m613;
      if (y20 != 0) {
       u64 v111 = At<u64>(loc8, 0x0);
       u64 t89 = (u64)((r20 > 0x1ull) ? r20 : 0x0ull + 1);
       u64 t90 = (u64)((v111 > t89) ? v111 : t89);
       At<u64>(loc8, 0x0) = t90;
       u64 t91 = (u64)(m610 + t89);
       u64 t92 = (u64)(-t89);
       u64 t93 = (u64)(t91 - 0x1ull);
       u64 t94 = (u64)(t93 & t92);
       u64 t95 = (u64)(t94 + y20);
       m613 = t95;
      } else {
       m613 = m610;
      }
      m624 = m609;
      m625 = m613;
      m620 = r20;
      goto tail45;
     }
     tail45:;
     {
      u64 v112 = At<u64>(loc8, 0x0);
      u32 t96 = (u32)((u32)m624 - 0x1u);
      u64 m670;
      u64 m672;
      u64 m673;
      if ((u32)m624 != 0x1u) {
       u64 m658;
       u64 m660;
       u64 m661;
       u64 l33 = m620;
       u64 l34 = v112;
       u64 l35 = m625;
       u64 l36 = (u64)t96;
       for (;;) {
        u32 v113 = (u32)self->mUnk29;
        At<u64>(loc8, 0x0) = l34;
        At<u32>(loc1C, 0x0) = 0x0;
        u32 m633;
        u64 m632;
        if (v113 == 0) {
         u64 r21 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
         u32 v114 = At<u32>(loc1C, 0x0);
         m633 = v114;
         m632 = r21;
        } else {
         u64 v115 = self->mUnk20;
         u64 v116 = At<u64>(self, 0x8);
         u64 t97 = (u64)((u8*)v115) + v116;
         u32 v117 = At<u32>((void*)t97, 0x0);
         At<void*>(self, 0x8) = (u8*)v116 + 0x4;
         u64 v118 = At<u64>(self, 0x30);
         At<void*>(self, 0x30) = (u8*)v118 + 0x4;
         m633 = v117;
         m632 = l33;
        }
        u32 v119 = self->mUnk38;
        u32 m639;
        u64 m651;
        u64 m647;
        if (v119 == 0) {
         u32 t98 = (u32)__builtin_bswap32(m633);
         if (t98 != 0) {
          m639 = t98;
          goto tail50;
         }
        } else {
         if (!(m633 == 0)) {
          m639 = m633;
          goto tail50;
         }
        }
        m651 = l35;
        m647 = m632;
        goto tail51;
        tail50:;
        {
         Pair2 p22 = Fn_71001543E0(self, (u64)m639);
         u64 r22 = p22.x;
         u64 y22 = p22.y;
         u64 m640;
         if (y22 != 0) {
          u64 v120 = At<u64>(loc8, 0x0);
          u64 t99 = (u64)((r22 > 0x1ull) ? r22 : 0x0ull + 1);
          u64 t100 = (u64)((v120 > t99) ? v120 : t99);
          At<u64>(loc8, 0x0) = t100;
          u64 t101 = (u64)(l35 + t99);
          u64 t102 = (u64)(-t99);
          u64 t103 = (u64)(t101 - 0x1ull);
          u64 t104 = (u64)(t103 & t102);
          u64 t105 = (u64)(t104 + y22);
          m640 = t105;
         } else {
          m640 = l35;
         }
         m651 = m640;
         m647 = r22;
        }
        tail51:;
        u64 v121 = At<u64>(loc8, 0x0);
        u32 t106 = (u32)((u32)l36 - 0x1u);
        if ((u32)l36 != 0x1u) {
         u64 nl33 = m647;
         u64 nl34 = v121;
         u64 nl35 = m651;
         u64 nl36 = (u64)t106;
         l33 = nl33;
         l34 = nl34;
         l35 = nl35;
         l36 = nl36;
         continue;
        } else {
         m658 = m647;
         m660 = v121;
         m661 = m651;
         break;
        }
       }
       m670 = m658;
       m672 = m660;
       m673 = m661;
      } else {
       m670 = m620;
       m672 = v112;
       m673 = m625;
      }
      m682 = m670;
      m685 = m672;
      m686 = 0x8;
      m687 = m673;
      goto tail48;
     }
     tail48:;
     m696 = m682;
     m699 = m685;
     m700 = m686;
     m701 = m687;
    }
    m710 = m696;
    m713 = m699;
    m714 = m700;
    m715 = m701;
   }
   m745 = m710;
   m748 = m713;
   m749 = m714;
   m750 = m715;
   goto tail52;
   tail2:;
   {
    u64 v122 = At<u64>(self, 0x8);
    if (m65 == 0) {
     m738 = v122;
     m732 = m58;
     m735 = l1;
     m736 = m61;
     m737 = m62;
     goto tail3;
    }
    u64 v123 = self->mUnk10;
    u64 m724;
    u64 m726;
    u64 m727;
    u64 l37 = (u64)m65;
    u64 l38 = v122;
    for (;;) {
     u64 t107 = (u64)(v123 - l38);
     u64 t108 = (u64)((l37 < t107) ? l37 : t107);
     if (t108 == 0) {
      u64 v124 = self->mUnk00;
      u64 v125 = At<u64>((void*)v124, 0x20);
      At<u64>(loc8, 0x0) = l1;
      At<u64>(loc8, 0x8) = m62;
      u64 r23 = ((u64 (*)(void*, u64))v125)(self, l37);
      u64 v126 = At<u64>(loc8, 0x0);
      u64 v127 = At<u64>(loc8, 0x8);
      if ((((u32)r23 >> 0) & 1) != 0) {
       m738 = l38;
       m732 = r23;
       m735 = v126;
       m736 = 0x8;
       m737 = v127;
       goto tail3;
      } else {
       m724 = r23;
       m726 = v126;
       m727 = v127;
       break;
      }
     } else {
      u64 t109 = (u64)(t108 + l38);
      u64 t110 = (u64)(l37 - t108);
      if ((u8*)l37 != (u8*)t108) {
       u64 nl37 = t110;
       u64 nl38 = t109;
       l37 = nl37;
       l38 = nl38;
       continue;
      } else {
       m738 = t109;
       m732 = m58;
       m735 = l1;
       m736 = m61;
       m737 = m62;
       goto tail3;
      }
     }
    }
    m745 = m724;
    m748 = m726;
    m749 = 0x8;
    m750 = m727;
    goto tail52;
   }
   tail3:;
   {
    u64 v128 = At<u64>(self, 0x30);
    At<u64>(self, 0x8) = m738;
    u64 t111 = (u64)(v128 + (u64)m65);
    At<u64>(self, 0x30) = t111;
    m745 = m732;
    m748 = m735;
    m749 = m736;
    m750 = m737;
    goto tail52;
   }
   tail52:;
   u32 t112 = (u32)((u32)l4 + 0x1u);
   if (t112 != t2) {
    u64 nl0 = m745;
    u64 nl1 = m748;
    u64 nl2 = m749;
    u64 nl3 = m750;
    u64 nl4 = (u64)t112;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    continue;
   } else {
    m762 = m748;
    m764 = m750;
    break;
   }
  }
  m781 = m762;
  m783 = m764;
 }
 return Pair2{m781, m783};
}
