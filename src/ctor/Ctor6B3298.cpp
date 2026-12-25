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
Pair2 Fn_71004CDA68(void*) __asm__("Fn_71004CDA68");
Pair2 Fn_71005459A8(void*) __asm__("Fn_71005459A8");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_MeasureProps43AB88(void*) __asm__("_Z18MeasureProps43AB88R12CInputStream");
Pair2 Fn_MeasureProps7B7A68(void*) __asm__("_Z18MeasureProps7B7A68R12CInputStream");
Pair2 Fn_MeasurePropsB69234(void*) __asm__("_Z18MeasurePropsB69234R12CInputStream");
Pair2 Fn_MeasureSkipArrays3A6A28(void*) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

struct Obj6B3298 {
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

Pair2 Fn_71006B3298(Obj6B3298* self) __asm__("Fn_71006B3298");

// 0x71006B3298
Pair2 Fn_71006B3298(Obj6B3298* self) {
 alignas(8) u8 loc8[0x14];
 alignas(4) u8 loc1C[0x4];
 u32 v0 = (u32)self->mUnk29;
 At<u16>(loc1C, 0x0) = 0x0;
 u32 m16;
 u64 m8;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);
  u32 v1 = (u32)At<u16>(loc1C, 0x0);
  m16 = v1;
  m8 = r0;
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
 u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
 u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
 if (t2 == 0) {
  At<u64>(loc8, 0x0) = 0x0;
  At<u64>(loc8, 0x8) = 0x1;
 } else {
  At<u32>(loc8, 0x10) = t2;
  At<u64>(loc8, 0x0) = 0x0;
  At<u64>(loc8, 0x8) = 0x1;
  u64 l0 = m8;
  u64 l1 = (u64)t2;
  u64 l2 = 0x0;
  u64 l3 = 0x3DE11956;
  u64 l4 = 0xF2D88457;
  u64 l5 = 0x1CDE296B;
  u64 l6 = 0x973550E8;
  u64 l7 = 0xF2D88458;
  for (;;) {
   u32 v7 = (u32)self->mUnk29;
   At<u32>(loc1C, 0x0) = 0x0;
   u32 m24;
   u64 m22;
   if (v7 == 0) {
    u64 r1 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
    u32 v8 = At<u32>(loc1C, 0x0);
    m24 = v8;
    m22 = r1;
   } else {
    u64 v9 = self->mUnk20;
    u64 v10 = At<u64>(self, 0x8);
    u64 t3 = (u64)((u8*)v9) + v10;
    u32 v11 = At<u32>((void*)t3, 0x0);
    At<void*>(self, 0x8) = (u8*)v10 + 0x4;
    u64 v12 = At<u64>(self, 0x30);
    At<void*>(self, 0x30) = (u8*)v12 + 0x4;
    m24 = v11;
    m22 = l0;
   }
   u32 v13 = self->mUnk38;
   u32 m27;
   if (v13 == 0) {
    u32 t4 = (u32)__builtin_bswap32(m24);
    m27 = t4;
   } else {
    m27 = m24;
   }
   u32 v14 = (u32)self->mUnk29;
   At<u16>(loc1C, 0x0) = 0x0;
   u32 m45;
   u32 m44;
   u32 m53;
   u32 m54;
   u64 m41;
   u64 m50;
   u32 m35;
   u32 m36;
   u64 m32;
   if (v14 == 0) {
    u64 r2 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);
    u32 v15 = (u32)At<u16>(loc1C, 0x0);
    u32 v16 = self->mUnk38;
    if (!(v16 != 0)) {
     m45 = v15;
     m44 = v16;
     m41 = r2;
     goto tail0;
    }
    m35 = v16;
    m36 = v15;
    m32 = r2;
   } else {
    u64 v17 = self->mUnk20;
    u64 v18 = At<u64>(self, 0x8);
    u64 t5 = (u64)((u8*)v17) + v18;
    u32 v19 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(self, 0x8) = (u8*)v18 + 0x2;
    u64 v20 = At<u64>(self, 0x30);
    At<void*>(self, 0x30) = (u8*)v20 + 0x2;
    if (v13 == 0) {
     m45 = v19;
     m44 = v13;
     m41 = m22;
     goto tail0;
    }
    m35 = v13;
    m36 = v19;
    m32 = m22;
   }
   m53 = m35;
   m54 = m36;
   m50 = m32;
   goto tail1;
   tail0:;
   {
    u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
    m53 = m44;
    m54 = t6;
    m50 = m41;
   }
   tail1:;
   u64 m686;
   u64 m687;
   u64 m698;
   u64 m692;
   u64 m699;
   u64 m700;
   u64 m701;
   u64 m702;
   u64 m703;
   u64 m678;
   u64 m672;
   u64 m679;
   u64 m680;
   u64 m681;
   u64 m682;
   u64 m683;
   if ((s32)m27 > (s32)(u32)l3) {
    u64 m256;
    u64 m252;
    u64 m257;
    u64 m258;
    u64 m259;
    u64 m260;
    u64 m261;
    if ((s32)m27 <= (s32)0x5E778559u) {
     u64 m171;
     u64 m170;
     u64 m181;
     u64 m169;
     u64 m177;
     u64 m182;
     u64 m183;
     u64 m184;
     u64 m185;
     u64 m186;
     u64 m157;
     u64 m153;
     u64 m158;
     u64 m159;
     u64 m160;
     u64 m161;
     u64 m162;
     if (m27 == 0x3DE11957u) {
      u32 v21 = (u32)self->mUnk29;
      At<u32>(loc1C, 0x0) = 0x0;
      u32 m85;
      u64 m84;
      u64 m102;
      u64 m75;
      if (v21 == 0) {
       u64 r3 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
       u32 v22 = At<u32>(loc1C, 0x0);
       u32 v23 = self->mUnk38;
       u64 m59;
       if (!(v23 != 0)) {
        m85 = v22;
        m84 = r3;
        goto tail5;
       }
       {
        if (!(v22 == 0)) {
         goto tail6;
        }
        m59 = r3;
        goto tail7;
       }
       tail6:;
       {
        Pair2 p4 = Fn_71001543E0(self, (u64)v22);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        if (!(y4 == 0)) {
         u64 v24 = At<u64>(loc8, 0x8);
         u64 t7 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
         u64 t8 = (u64)((v24 > t7) ? v24 : t7);
         At<u64>(loc8, 0x8) = t8;
         u64 v25 = At<u64>(loc8, 0x0);
         u64 t9 = (u64)(v25 + t7);
         u64 t10 = (u64)(-t7);
         u64 t11 = (u64)(t9 - 0x1ull);
         u64 t12 = (u64)(t11 & t10);
         m171 = t12;
         m170 = y4;
         m169 = r4;
         goto tail4;
        }
        m59 = r4;
       }
       tail7:;
       m75 = m59;
      } else {
       u64 v26 = self->mUnk20;
       u64 v27 = At<u64>(self, 0x8);
       u64 t13 = (u64)((u8*)v26) + v27;
       u32 v28 = At<u32>((void*)t13, 0x0);
       At<void*>(self, 0x8) = (u8*)v27 + 0x4;
       u64 v29 = At<u64>(self, 0x30);
       At<void*>(self, 0x30) = (u8*)v29 + 0x4;
       u64 m66;
       if (m53 == 0) {
        m85 = v28;
        m84 = m50;
        goto tail5;
       }
       {
        if (!(v28 == 0)) {
         goto tail8;
        }
        m66 = m50;
        goto tail9;
       }
       tail8:;
       {
        Pair2 p5 = Fn_71001543E0(self, (u64)v28);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        if (!(y5 == 0)) {
         u64 v30 = At<u64>(loc8, 0x8);
         u64 t14 = (u64)((r5 > 0x1ull) ? r5 : 0x0ull + 1);
         u64 t15 = (u64)((v30 > t14) ? v30 : t14);
         At<u64>(loc8, 0x8) = t15;
         u64 v31 = At<u64>(loc8, 0x0);
         u64 t16 = (u64)(v31 + t14);
         u64 t17 = (u64)(-t14);
         u64 t18 = (u64)(t16 - 0x1ull);
         u64 t19 = (u64)(t18 & t17);
         m171 = t19;
         m170 = y5;
         m169 = r5;
         goto tail4;
        }
        m66 = r5;
       }
       tail9:;
       m75 = m66;
      }
      m102 = m75;
      goto tail10;
      tail5:;
      {
       u32 t20 = (u32)__builtin_bswap32(m85);
       u64 m93;
       if (t20 != 0) {
        Pair2 p6 = Fn_71001543E0(self, (u64)t20);
        u64 r6 = p6.x;
        u64 y6 = p6.y;
        if (!(y6 == 0)) {
         u64 v32 = At<u64>(loc8, 0x8);
         u64 t21 = (u64)((r6 > 0x1ull) ? r6 : 0x0ull + 1);
         u64 t22 = (u64)((v32 > t21) ? v32 : t21);
         At<u64>(loc8, 0x8) = t22;
         u64 v33 = At<u64>(loc8, 0x0);
         u64 t23 = (u64)(v33 + t21);
         u64 t24 = (u64)(-t21);
         u64 t25 = (u64)(t23 - 0x1ull);
         u64 t26 = (u64)(t25 & t24);
         m171 = t26;
         m170 = y6;
         m169 = r6;
         goto tail4;
        }
        m93 = r6;
       } else {
        m93 = m84;
       }
       m102 = m93;
      }
      tail10:;
      m157 = l1;
      m153 = m102;
      m158 = l3;
      m159 = l4;
      m160 = l5;
      m161 = l6;
      m162 = l7;
     } else {
      u64 m141;
      u64 m137;
      u64 m142;
      u64 m143;
      u64 m144;
      u64 m145;
      u64 m146;
      if (m27 != 0x407DBF77u) {
       u64 v34 = At<u64>(self, 0x8);
       u64 m120;
       u64 m117;
       u64 m127;
       if (m54 == 0) {
        m120 = v34;
        m117 = m50;
        goto tail11;
       }
       {
        u64 v35 = self->mUnk10;
        u64 m111;
        u64 l8 = (u64)m54;
        u64 l9 = v34;
        for (;;) {
         u64 t27 = (u64)(v35 - l9);
         u64 t28 = (u64)((l8 < t27) ? l8 : t27);
         if (t28 == 0) {
          u64 v36 = self->mUnk00;
          u64 v37 = At<u64>((void*)v36, 0x20);
          u64 r7 = ((u64 (*)(void*, u64))v37)(self, l8);
          if ((((u32)r7 >> 0) & 1) != 0) {
           m120 = l9;
           m117 = r7;
           goto tail11;
          } else {
           m111 = r7;
           break;
          }
         } else {
          u64 t29 = (u64)(t28 + l9);
          u64 t30 = (u64)(l8 - t28);
          if ((u8*)l8 != (u8*)t28) {
           u64 nl8 = t30;
           u64 nl9 = t29;
           l8 = nl8;
           l9 = nl9;
           continue;
          } else {
           m120 = t29;
           m117 = m50;
           goto tail11;
          }
         }
        }
        m127 = m111;
        goto tail12;
       }
       tail11:;
       {
        u64 v38 = At<u64>(self, 0x30);
        At<u64>(self, 0x8) = m120;
        u64 t31 = (u64)(v38 + (u64)m54);
        At<u64>(self, 0x30) = t31;
        m127 = m117;
       }
       tail12:;
       u32 v39 = At<u32>(loc8, 0x10);
       m141 = (u64)v39;
       m137 = m127;
       m142 = (u64)(u32)l3;
       m143 = (u64)(u32)l4;
       m144 = (u64)(u32)l5;
       m145 = (u64)(u32)l6;
       m146 = (u64)(u32)l7;
      } else {
       Pair2 p8 = Fn_MeasureSkipArrays3A6A28(self);
       u64 r8 = p8.x;
       u64 y8 = p8.y;
       if (!(y8 == 0)) {
        m686 = r8;
        m687 = y8;
        goto tail2;
       }
       m141 = l1;
       m137 = r8;
       m142 = l3;
       m143 = l4;
       m144 = l5;
       m145 = l6;
       m146 = l7;
      }
      m157 = m141;
      m153 = m137;
      m158 = m142;
      m159 = m143;
      m160 = m144;
      m161 = m145;
      m162 = m146;
     }
     m181 = m157;
     m177 = m153;
     m182 = m158;
     m183 = m159;
     m184 = m160;
     m185 = m161;
     m186 = m162;
     goto tail13;
     tail4:;
     {
      u64 t32 = (u64)(m171 + m170);
      At<u64>(loc8, 0x0) = t32;
      m181 = l1;
      m177 = m169;
      m182 = l3;
      m183 = l4;
      m184 = l5;
      m185 = l6;
      m186 = l7;
     }
     tail13:;
     m256 = m181;
     m252 = m177;
     m257 = m182;
     m258 = m183;
     m259 = m184;
     m260 = m185;
     m261 = m186;
    } else {
     u64 m240;
     u64 m236;
     u64 m241;
     u64 m242;
     u64 m243;
     u64 m244;
     u64 m245;
     if (m27 == 0x5E77855Au) {
      Pair2 p9 = Fn_71004CDA68(self);
      u64 r9 = p9.x;
      u64 y9 = p9.y;
      if (!(y9 == 0)) {
       m686 = r9;
       m687 = y9;
       goto tail2;
      }
      m240 = l1;
      m236 = r9;
      m241 = l3;
      m242 = l4;
      m243 = l5;
      m244 = l6;
      m245 = l7;
     } else {
      u64 m224;
      u64 m220;
      u64 m225;
      u64 m226;
      u64 m227;
      u64 m228;
      u64 m229;
      if (m27 == 0x75E4F248u) {
       goto tail15;
      }
      {
       if (!(m27 != 0x75FC9EFEu)) {
        goto tail15;
       }
       u64 v40 = At<u64>(self, 0x8);
       u64 m202;
       u64 m199;
       u64 m209;
       if (m54 == 0) {
        m202 = v40;
        m199 = m50;
        goto tail16;
       }
       {
        u64 v41 = self->mUnk10;
        u64 m193;
        u64 l10 = (u64)m54;
        u64 l11 = v40;
        for (;;) {
         u64 t33 = (u64)(v41 - l11);
         u64 t34 = (u64)((l10 < t33) ? l10 : t33);
         if (t34 == 0) {
          u64 v42 = self->mUnk00;
          u64 v43 = At<u64>((void*)v42, 0x20);
          u64 r10 = ((u64 (*)(void*, u64))v43)(self, l10);
          if ((((u32)r10 >> 0) & 1) != 0) {
           m202 = l11;
           m199 = r10;
           goto tail16;
          } else {
           m193 = r10;
           break;
          }
         } else {
          u64 t35 = (u64)(t34 + l11);
          u64 t36 = (u64)(l10 - t34);
          if ((u8*)l10 != (u8*)t34) {
           u64 nl10 = t36;
           u64 nl11 = t35;
           l10 = nl10;
           l11 = nl11;
           continue;
          } else {
           m202 = t35;
           m199 = m50;
           goto tail16;
          }
         }
        }
        m209 = m193;
        goto tail17;
       }
       tail16:;
       {
        u64 v44 = At<u64>(self, 0x30);
        At<u64>(self, 0x8) = m202;
        u64 t37 = (u64)(v44 + (u64)m54);
        At<u64>(self, 0x30) = t37;
        m209 = m199;
       }
       tail17:;
       u32 v45 = At<u32>(loc8, 0x10);
       m224 = (u64)v45;
       m220 = m209;
       m225 = (u64)(u32)l3;
       m226 = (u64)(u32)l4;
       m227 = (u64)(u32)l5;
       m228 = (u64)(u32)l6;
       m229 = (u64)(u32)l7;
       goto tail18;
      }
      tail15:;
      {
       Pair2 p11 = Fn_MeasurePropsB69234(self);
       u64 r11 = p11.x;
       u64 y11 = p11.y;
       if (!(y11 == 0)) {
        m686 = r11;
        m687 = y11;
        goto tail2;
       }
       m224 = l1;
       m220 = r11;
       m225 = l3;
       m226 = l4;
       m227 = l5;
       m228 = l6;
       m229 = l7;
      }
      tail18:;
      m240 = m224;
      m236 = m220;
      m241 = m225;
      m242 = m226;
      m243 = m227;
      m244 = m228;
      m245 = m229;
     }
     m256 = m240;
     m252 = m236;
     m257 = m241;
     m258 = m242;
     m259 = m243;
     m260 = m244;
     m261 = m245;
    }
    m678 = m256;
    m672 = m252;
    m679 = m257;
    m680 = m258;
    m681 = m259;
    m682 = m260;
    m683 = m261;
   } else {
    u64 m660;
    u64 m654;
    u64 m661;
    u64 m662;
    u64 m663;
    u64 m664;
    u64 m665;
    if ((s32)m27 <= (s32)(u32)l4) {
     u64 m380;
     u64 m379;
     u64 m390;
     u64 m378;
     u64 m386;
     u64 m391;
     u64 m392;
     u64 m393;
     u64 m394;
     u64 m395;
     u64 m366;
     u64 m362;
     u64 m367;
     u64 m368;
     u64 m369;
     u64 m370;
     u64 m371;
     if (m27 == (u32)l6) {
      Pair2 p12 = Fn_MeasureProps43AB88(self);
      u64 r12 = p12.x;
      u64 y12 = p12.y;
      if (!(y12 == 0)) {
       m686 = r12;
       m687 = y12;
       goto tail2;
      }
      m366 = l1;
      m362 = r12;
      m367 = l3;
      m368 = l4;
      m369 = l5;
      m370 = l6;
      m371 = l7;
     } else {
      u64 m350;
      u64 m346;
      u64 m351;
      u64 m352;
      u64 m353;
      u64 m354;
      u64 m355;
      if (m27 == 0x9895E1BEu) {
       u32 v46 = (u32)self->mUnk29;
       At<u32>(loc1C, 0x0) = 0x0;
       u32 m294;
       u64 m293;
       u64 m311;
       u64 m284;
       if (v46 == 0) {
        u64 r13 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
        u32 v47 = At<u32>(loc1C, 0x0);
        u32 v48 = self->mUnk38;
        u64 m268;
        if (!(v48 != 0)) {
         m294 = v47;
         m293 = r13;
         goto tail21;
        }
        {
         if (!(v47 == 0)) {
          goto tail22;
         }
         m268 = r13;
         goto tail23;
        }
        tail22:;
        {
         Pair2 p14 = Fn_71001543E0(self, (u64)v47);
         u64 r14 = p14.x;
         u64 y14 = p14.y;
         if (!(y14 == 0)) {
          u64 v49 = At<u64>(loc8, 0x8);
          u64 t38 = (u64)((r14 > 0x1ull) ? r14 : 0x0ull + 1);
          u64 t39 = (u64)((v49 > t38) ? v49 : t38);
          At<u64>(loc8, 0x8) = t39;
          u64 v50 = At<u64>(loc8, 0x0);
          u64 t40 = (u64)(v50 + t38);
          u64 t41 = (u64)(-t38);
          u64 t42 = (u64)(t40 - 0x1ull);
          u64 t43 = (u64)(t42 & t41);
          m380 = t43;
          m379 = y14;
          m378 = r14;
          goto tail20;
         }
         m268 = r14;
        }
        tail23:;
        m284 = m268;
       } else {
        u64 v51 = self->mUnk20;
        u64 v52 = At<u64>(self, 0x8);
        u64 t44 = (u64)((u8*)v51) + v52;
        u32 v53 = At<u32>((void*)t44, 0x0);
        At<void*>(self, 0x8) = (u8*)v52 + 0x4;
        u64 v54 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v54 + 0x4;
        u64 m275;
        if (m53 == 0) {
         m294 = v53;
         m293 = m50;
         goto tail21;
        }
        {
         if (!(v53 == 0)) {
          goto tail24;
         }
         m275 = m50;
         goto tail25;
        }
        tail24:;
        {
         Pair2 p15 = Fn_71001543E0(self, (u64)v53);
         u64 r15 = p15.x;
         u64 y15 = p15.y;
         if (!(y15 == 0)) {
          u64 v55 = At<u64>(loc8, 0x8);
          u64 t45 = (u64)((r15 > 0x1ull) ? r15 : 0x0ull + 1);
          u64 t46 = (u64)((v55 > t45) ? v55 : t45);
          At<u64>(loc8, 0x8) = t46;
          u64 v56 = At<u64>(loc8, 0x0);
          u64 t47 = (u64)(v56 + t45);
          u64 t48 = (u64)(-t45);
          u64 t49 = (u64)(t47 - 0x1ull);
          u64 t50 = (u64)(t49 & t48);
          m380 = t50;
          m379 = y15;
          m378 = r15;
          goto tail20;
         }
         m275 = r15;
        }
        tail25:;
        m284 = m275;
       }
       m311 = m284;
       goto tail26;
       tail21:;
       {
        u32 t51 = (u32)__builtin_bswap32(m294);
        u64 m302;
        if (t51 != 0) {
         Pair2 p16 = Fn_71001543E0(self, (u64)t51);
         u64 r16 = p16.x;
         u64 y16 = p16.y;
         if (!(y16 == 0)) {
          u64 v57 = At<u64>(loc8, 0x8);
          u64 t52 = (u64)((r16 > 0x1ull) ? r16 : 0x0ull + 1);
          u64 t53 = (u64)((v57 > t52) ? v57 : t52);
          At<u64>(loc8, 0x8) = t53;
          u64 v58 = At<u64>(loc8, 0x0);
          u64 t54 = (u64)(v58 + t52);
          u64 t55 = (u64)(-t52);
          u64 t56 = (u64)(t54 - 0x1ull);
          u64 t57 = (u64)(t56 & t55);
          m380 = t57;
          m379 = y16;
          m378 = r16;
          goto tail20;
         }
         m302 = r16;
        } else {
         m302 = m293;
        }
        m311 = m302;
       }
       tail26:;
       m350 = l1;
       m346 = m311;
       m351 = l3;
       m352 = l4;
       m353 = l5;
       m354 = l6;
       m355 = l7;
      } else {
       u64 v59 = At<u64>(self, 0x8);
       u64 m329;
       u64 m326;
       u64 m336;
       if (m54 == 0) {
        m329 = v59;
        m326 = m50;
        goto tail27;
       }
       {
        u64 v60 = self->mUnk10;
        u64 m320;
        u64 l12 = (u64)m54;
        u64 l13 = v59;
        for (;;) {
         u64 t58 = (u64)(v60 - l13);
         u64 t59 = (u64)((l12 < t58) ? l12 : t58);
         if (t59 == 0) {
          u64 v61 = self->mUnk00;
          u64 v62 = At<u64>((void*)v61, 0x20);
          u64 r17 = ((u64 (*)(void*, u64))v62)(self, l12);
          if ((((u32)r17 >> 0) & 1) != 0) {
           m329 = l13;
           m326 = r17;
           goto tail27;
          } else {
           m320 = r17;
           break;
          }
         } else {
          u64 t60 = (u64)(t59 + l13);
          u64 t61 = (u64)(l12 - t59);
          if ((u8*)l12 != (u8*)t59) {
           u64 nl12 = t61;
           u64 nl13 = t60;
           l12 = nl12;
           l13 = nl13;
           continue;
          } else {
           m329 = t60;
           m326 = m50;
           goto tail27;
          }
         }
        }
        m336 = m320;
        goto tail28;
       }
       tail27:;
       {
        u64 v63 = At<u64>(self, 0x30);
        At<u64>(self, 0x8) = m329;
        u64 t62 = (u64)(v63 + (u64)m54);
        At<u64>(self, 0x30) = t62;
        m336 = m326;
       }
       tail28:;
       u32 v64 = At<u32>(loc8, 0x10);
       m350 = (u64)v64;
       m346 = m336;
       m351 = (u64)(u32)l3;
       m352 = (u64)(u32)l4;
       m353 = (u64)(u32)l5;
       m354 = (u64)(u32)l6;
       m355 = (u64)(u32)l7;
      }
      m366 = m350;
      m362 = m346;
      m367 = m351;
      m368 = m352;
      m369 = m353;
      m370 = m354;
      m371 = m355;
     }
     m390 = m366;
     m386 = m362;
     m391 = m367;
     m392 = m368;
     m393 = m369;
     m394 = m370;
     m395 = m371;
     goto tail29;
     tail20:;
     {
      u64 t63 = (u64)(m380 + m379);
      At<u64>(loc8, 0x0) = t63;
      m390 = l1;
      m386 = m378;
      m391 = l3;
      m392 = l4;
      m393 = l5;
      m394 = l6;
      m395 = l7;
     }
     tail29:;
     m660 = m390;
     m654 = m386;
     m661 = m391;
     m662 = m392;
     m663 = m393;
     m664 = m394;
     m665 = m395;
    } else {
     u64 m630;
     u64 m629;
     u64 m642;
     u64 m628;
     u64 m636;
     u64 m643;
     u64 m644;
     u64 m645;
     u64 m646;
     u64 m647;
     u64 m616;
     u64 m610;
     u64 m617;
     u64 m618;
     u64 m619;
     u64 m620;
     u64 m621;
     if (m27 == (u32)l7) {
      Pair2 p18 = Fn_MeasureProps7B7A68(self);
      u64 r18 = p18.x;
      u64 y18 = p18.y;
      if (!(y18 == 0)) {
       m686 = r18;
       m687 = y18;
       goto tail2;
      }
      m616 = l1;
      m610 = r18;
      m617 = l3;
      m618 = l4;
      m619 = l5;
      m620 = l6;
      m621 = l7;
     } else {
      u64 m598;
      u64 m592;
      u64 m599;
      u64 m600;
      u64 m601;
      u64 m602;
      u64 m603;
      if (m27 == (u32)l5) {
       u32 v65 = (u32)self->mUnk29;
       At<u32>(loc1C, 0x0) = 0x0;
       u32 m428;
       u64 m427;
       u64 m445;
       u64 m418;
       if (v65 == 0) {
        u64 r19 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
        u32 v66 = At<u32>(loc1C, 0x0);
        u32 v67 = self->mUnk38;
        u64 m402;
        if (!(v67 != 0)) {
         m428 = v66;
         m427 = r19;
         goto tail31;
        }
        {
         if (!(v66 == 0)) {
          goto tail32;
         }
         m402 = r19;
         goto tail33;
        }
        tail32:;
        {
         Pair2 p20 = Fn_71001543E0(self, (u64)v66);
         u64 r20 = p20.x;
         u64 y20 = p20.y;
         if (!(y20 == 0)) {
          u64 v68 = At<u64>(loc8, 0x8);
          u64 t64 = (u64)((r20 > 0x1ull) ? r20 : 0x0ull + 1);
          u64 t65 = (u64)((v68 > t64) ? v68 : t64);
          At<u64>(loc8, 0x8) = t65;
          u64 v69 = At<u64>(loc8, 0x0);
          u64 t66 = (u64)(v69 + t64);
          u64 t67 = (u64)(-t64);
          u64 t68 = (u64)(t66 - 0x1ull);
          u64 t69 = (u64)(t68 & t67);
          m630 = t69;
          m629 = y20;
          m628 = r20;
          goto tail30;
         }
         m402 = r20;
        }
        tail33:;
        m418 = m402;
       } else {
        u64 v70 = self->mUnk20;
        u64 v71 = At<u64>(self, 0x8);
        u64 t70 = (u64)((u8*)v70) + v71;
        u32 v72 = At<u32>((void*)t70, 0x0);
        At<void*>(self, 0x8) = (u8*)v71 + 0x4;
        u64 v73 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v73 + 0x4;
        u64 m409;
        if (m53 == 0) {
         m428 = v72;
         m427 = m50;
         goto tail31;
        }
        {
         if (!(v72 == 0)) {
          goto tail34;
         }
         m409 = m50;
         goto tail35;
        }
        tail34:;
        {
         Pair2 p21 = Fn_71001543E0(self, (u64)v72);
         u64 r21 = p21.x;
         u64 y21 = p21.y;
         if (!(y21 == 0)) {
          u64 v74 = At<u64>(loc8, 0x8);
          u64 t71 = (u64)((r21 > 0x1ull) ? r21 : 0x0ull + 1);
          u64 t72 = (u64)((v74 > t71) ? v74 : t71);
          At<u64>(loc8, 0x8) = t72;
          u64 v75 = At<u64>(loc8, 0x0);
          u64 t73 = (u64)(v75 + t71);
          u64 t74 = (u64)(-t71);
          u64 t75 = (u64)(t73 - 0x1ull);
          u64 t76 = (u64)(t75 & t74);
          m630 = t76;
          m629 = y21;
          m628 = r21;
          goto tail30;
         }
         m409 = r21;
        }
        tail35:;
        m418 = m409;
       }
       m445 = m418;
       goto tail36;
       tail31:;
       {
        u32 t77 = (u32)__builtin_bswap32(m428);
        u64 m436;
        if (t77 != 0) {
         Pair2 p22 = Fn_71001543E0(self, (u64)t77);
         u64 r22 = p22.x;
         u64 y22 = p22.y;
         if (!(y22 == 0)) {
          u64 v76 = At<u64>(loc8, 0x8);
          u64 t78 = (u64)((r22 > 0x1ull) ? r22 : 0x0ull + 1);
          u64 t79 = (u64)((v76 > t78) ? v76 : t78);
          At<u64>(loc8, 0x8) = t79;
          u64 v77 = At<u64>(loc8, 0x0);
          u64 t80 = (u64)(v77 + t78);
          u64 t81 = (u64)(-t78);
          u64 t82 = (u64)(t80 - 0x1ull);
          u64 t83 = (u64)(t82 & t81);
          m630 = t83;
          m629 = y22;
          m628 = r22;
          goto tail30;
         }
         m436 = r22;
        } else {
         m436 = m427;
        }
        m445 = m436;
       }
       tail36:;
       m598 = l1;
       m592 = m445;
       m599 = l3;
       m600 = l4;
       m601 = l5;
       m602 = l6;
       m603 = l7;
      } else {
       u64 m580;
       u64 m574;
       u64 m581;
       u64 m582;
       u64 m583;
       u64 m584;
       u64 m585;
       if (m27 != 0x39E7285Du) {
        u64 v78 = At<u64>(self, 0x8);
        u64 m463;
        u64 m460;
        u64 m470;
        if (m54 == 0) {
         m463 = v78;
         m460 = m50;
         goto tail37;
        }
        {
         u64 v79 = self->mUnk10;
         u64 m454;
         u64 l14 = (u64)m54;
         u64 l15 = v78;
         for (;;) {
          u64 t84 = (u64)(v79 - l15);
          u64 t85 = (u64)((l14 < t84) ? l14 : t84);
          if (t85 == 0) {
           u64 v80 = self->mUnk00;
           u64 v81 = At<u64>((void*)v80, 0x20);
           u64 r23 = ((u64 (*)(void*, u64))v81)(self, l14);
           if ((((u32)r23 >> 0) & 1) != 0) {
            m463 = l15;
            m460 = r23;
            goto tail37;
           } else {
            m454 = r23;
            break;
           }
          } else {
           u64 t86 = (u64)(t85 + l15);
           u64 t87 = (u64)(l14 - t85);
           if ((u8*)l14 != (u8*)t85) {
            u64 nl14 = t87;
            u64 nl15 = t86;
            l14 = nl14;
            l15 = nl15;
            continue;
           } else {
            m463 = t86;
            m460 = m50;
            goto tail37;
           }
          }
         }
         m470 = m454;
         goto tail38;
        }
        tail37:;
        {
         u64 v82 = At<u64>(self, 0x30);
         At<u64>(self, 0x8) = m463;
         u64 t88 = (u64)(v82 + (u64)m54);
         At<u64>(self, 0x30) = t88;
         m470 = m460;
        }
        tail38:;
        u32 v83 = At<u32>(loc8, 0x10);
        m580 = (u64)v83;
        m574 = m470;
        m581 = (u64)(u32)l3;
        m582 = (u64)(u32)l4;
        m583 = (u64)(u32)l5;
        m584 = (u64)(u32)l6;
        m585 = (u64)(u32)l7;
       } else {
        u32 v84 = (u32)self->mUnk29;
        At<u32>(loc1C, 0x0) = 0x0;
        u32 m535;
        u64 m532;
        u64 m562;
        u64 m520;
        if (v84 == 0) {
         u64 r24 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
         u32 v85 = At<u32>(loc1C, 0x0);
         u32 v86 = self->mUnk38;
         u64 m488;
         if (!(v86 != 0)) {
          m535 = v85;
          m532 = r24;
          goto tail39;
         }
         {
          if (!(v85 == 0)) {
           goto tail40;
          }
          m488 = r24;
          goto tail41;
         }
         tail40:;
         {
          u64 v87 = At<u64>(loc8, 0x8);
          u64 t89 = (u64)((v87 > 0x8ull) ? v87 : 0x8ull);
          u64 v88 = At<u64>(loc8, 0x0);
          u64 t90 = (u64)((u64)((u64)v88 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
          u64 t91 = (u64)(t90 + (u64)(u64)(u32)v85 * (u64)(u64)(u32)0x2C8u);
          At<u64>(loc8, 0x0) = t91;
          At<u64>(loc8, 0x8) = t89;
          u64 m476;
          u64 l16 = (u64)v85;
          for (;;) {
           Pair2 p25 = Fn_71005459A8(self);
           u64 r25 = p25.x;
           u64 y25 = p25.y;
           u64 v89 = At<u64>(loc8, 0x0);
           u64 v90 = At<u64>(loc8, 0x8);
           u64 t92 = (u64)(-r25);
           u64 t93 = (u64)(v89 + r25);
           u64 t94 = (u64)(t93 - 0x1ull);
           u64 t95 = (u64)((v90 > r25) ? v90 : r25);
           u64 t96 = (u64)(t94 & t92);
           u64 t97 = (u64)((y25 == 0x0ull) ? v90 : t95);
           u64 t98 = (u64)(t96 + y25);
           u64 t99 = (u64)((y25 == 0x0ull) ? v89 : t98);
           u32 t100 = (u32)((u32)l16 - 0x1u);
           At<u64>(loc8, 0x0) = t99;
           At<u64>(loc8, 0x8) = t97;
           if ((u32)l16 != 0x1u) {
            l16 = (u64)t100;
            continue;
           } else {
            m476 = r25;
            break;
           }
          }
          m488 = m476;
         }
         tail41:;
         m520 = m488;
        } else {
         u64 v91 = self->mUnk20;
         u64 v92 = At<u64>(self, 0x8);
         u64 t101 = (u64)((u8*)v91) + v92;
         u32 v93 = At<u32>((void*)t101, 0x0);
         At<void*>(self, 0x8) = (u8*)v92 + 0x4;
         u64 v94 = At<u64>(self, 0x30);
         At<void*>(self, 0x30) = (u8*)v94 + 0x4;
         u64 m508;
         if (m53 == 0) {
          m535 = v93;
          m532 = m50;
          goto tail39;
         }
         {
          if (!(v93 == 0)) {
           goto tail42;
          }
          m508 = m50;
          goto tail43;
         }
         tail42:;
         {
          u64 v95 = At<u64>(loc8, 0x8);
          u64 t102 = (u64)((v95 > 0x8ull) ? v95 : 0x8ull);
          u64 v96 = At<u64>(loc8, 0x0);
          u64 t103 = (u64)((u64)((u64)v96 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
          u64 t104 = (u64)(t103 + (u64)(u64)(u32)v93 * (u64)(u64)(u32)0x2C8u);
          At<u64>(loc8, 0x0) = t104;
          At<u64>(loc8, 0x8) = t102;
          u64 m496;
          u64 l17 = m50;
          u64 l18 = (u64)v93;
          for (;;) {
           Pair2 p26 = Fn_71005459A8(self);
           u64 r26 = p26.x;
           u64 y26 = p26.y;
           u64 v97 = At<u64>(loc8, 0x0);
           u64 v98 = At<u64>(loc8, 0x8);
           u64 t105 = (u64)(-r26);
           u64 t106 = (u64)(v97 + r26);
           u64 t107 = (u64)(t106 - 0x1ull);
           u64 t108 = (u64)((v98 > r26) ? v98 : r26);
           u64 t109 = (u64)(t107 & t105);
           u64 t110 = (u64)((y26 == 0x0ull) ? v98 : t108);
           u64 t111 = (u64)(t109 + y26);
           u64 t112 = (u64)((y26 == 0x0ull) ? v97 : t111);
           u32 t113 = (u32)((u32)l18 - 0x1u);
           At<u64>(loc8, 0x0) = t112;
           At<u64>(loc8, 0x8) = t110;
           if ((u32)l18 != 0x1u) {
            u64 nl17 = r26;
            u64 nl18 = (u64)t113;
            l17 = nl17;
            l18 = nl18;
            continue;
           } else {
            m496 = r26;
            break;
           }
          }
          m508 = m496;
         }
         tail43:;
         m520 = m508;
        }
        m562 = m520;
        goto tail44;
        tail39:;
        {
         u32 t114 = (u32)__builtin_bswap32(m535);
         u64 m550;
         if (t114 == 0) {
          m550 = m532;
         } else {
          u64 v99 = At<u64>(loc8, 0x8);
          u64 t115 = (u64)((v99 > 0x8ull) ? v99 : 0x8ull);
          u64 v100 = At<u64>(loc8, 0x0);
          u64 t116 = (u64)((u64)((u64)v100 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
          u64 t117 = (u64)(t116 + (u64)(u64)(u32)t114 * (u64)(u64)(u32)0x2C8u);
          At<u64>(loc8, 0x0) = t117;
          At<u64>(loc8, 0x8) = t115;
          u64 m538;
          u64 l19 = m532;
          u64 l20 = (u64)t114;
          for (;;) {
           Pair2 p27 = Fn_71005459A8(self);
           u64 r27 = p27.x;
           u64 y27 = p27.y;
           u64 v101 = At<u64>(loc8, 0x0);
           u64 v102 = At<u64>(loc8, 0x8);
           u64 t118 = (u64)(-r27);
           u64 t119 = (u64)(v101 + r27);
           u64 t120 = (u64)(t119 - 0x1ull);
           u64 t121 = (u64)((v102 > r27) ? v102 : r27);
           u64 t122 = (u64)(t120 & t118);
           u64 t123 = (u64)((y27 == 0x0ull) ? v102 : t121);
           u64 t124 = (u64)(t122 + y27);
           u64 t125 = (u64)((y27 == 0x0ull) ? v101 : t124);
           u32 t126 = (u32)((u32)l20 - 0x1u);
           At<u64>(loc8, 0x0) = t125;
           At<u64>(loc8, 0x8) = t123;
           if ((u32)l20 != 0x1u) {
            u64 nl19 = r27;
            u64 nl20 = (u64)t126;
            l19 = nl19;
            l20 = nl20;
            continue;
           } else {
            m538 = r27;
            break;
           }
          }
          m550 = m538;
         }
         m562 = m550;
        }
        tail44:;
        m580 = l1;
        m574 = m562;
        m581 = l3;
        m582 = l4;
        m583 = l5;
        m584 = l6;
        m585 = l7;
       }
       m598 = m580;
       m592 = m574;
       m599 = m581;
       m600 = m582;
       m601 = m583;
       m602 = m584;
       m603 = m585;
      }
      m616 = m598;
      m610 = m592;
      m617 = m599;
      m618 = m600;
      m619 = m601;
      m620 = m602;
      m621 = m603;
     }
     m642 = m616;
     m636 = m610;
     m643 = m617;
     m644 = m618;
     m645 = m619;
     m646 = m620;
     m647 = m621;
     goto tail45;
     tail30:;
     {
      u64 t127 = (u64)(m630 + m629);
      At<u64>(loc8, 0x0) = t127;
      m642 = l1;
      m636 = m628;
      m643 = l3;
      m644 = l4;
      m645 = l5;
      m646 = l6;
      m647 = l7;
     }
     tail45:;
     m660 = m642;
     m654 = m636;
     m661 = m643;
     m662 = m644;
     m663 = m645;
     m664 = m646;
     m665 = m647;
    }
    m678 = m660;
    m672 = m654;
    m679 = m661;
    m680 = m662;
    m681 = m663;
    m682 = m664;
    m683 = m665;
   }
   m698 = m678;
   m692 = m672;
   m699 = m679;
   m700 = m680;
   m701 = m681;
   m702 = m682;
   m703 = m683;
   goto tail46;
   tail2:;
   {
    u64 v103 = At<u64>(loc8, 0x8);
    u64 t128 = (u64)(-m686);
    u64 t129 = (u64)((v103 > m686) ? v103 : m686);
    At<u64>(loc8, 0x8) = t129;
    u64 v104 = At<u64>(loc8, 0x0);
    u64 t130 = (u64)(v104 + m686);
    u64 t131 = (u64)(t130 - 0x1ull);
    u64 t132 = (u64)(t131 & t128);
    u64 t133 = (u64)(t132 + m687);
    At<u64>(loc8, 0x0) = t133;
    m698 = l1;
    m692 = m686;
    m699 = l3;
    m700 = l4;
    m701 = l5;
    m702 = l6;
    m703 = l7;
   }
   tail46:;
   u32 t134 = (u32)((u32)l2 + 0x1u);
   if (t134 != (u32)m698) {
    u64 nl0 = m692;
    u64 nl1 = m698;
    u64 nl2 = (u64)t134;
    u64 nl3 = m699;
    u64 nl4 = m700;
    u64 nl5 = m701;
    u64 nl6 = m702;
    u64 nl7 = m703;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    l6 = nl6;
    l7 = nl7;
    continue;
   } else {
    break;
   }
  }
 }
 u64 v105 = At<u64>(loc8, 0x0);
 u64 v106 = At<u64>(loc8, 0x8);
 return Pair2{v106, v105};
}
