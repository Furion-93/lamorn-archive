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

Pair2 Fn_7100154340(void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100154340");
Pair2 Fn_7100675290(void*, void*, u64, u64, u64, u64, u64) __asm__("Fn_7100675290") NOCAPTURE;
u64 Fn_CInputStream_Read(void*, void*, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_Init675078(void*, u64, u64, u64, u64, u64, u64) __asm__("_Z18MeasureProps675078R12CInputStream");
Pair2 Fn_MeasureValueDescs(void*, u64, u64, u64, u64, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj674364 {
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

Pair2 Fn_7100674364(Obj674364* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100674364");

// 0x7100674364
Pair2 Fn_7100674364(Obj674364* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x20];
 At<u16>(frame, 0x1C) = 0x0;
 At<u64>(frame, 0x8) = 0x1;
 At<u64>(frame, 0x10) = 0x0;
 u32 v0 = (u32)self->mUnk29;
 u32 m6;
 u64 m4;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0, 0x0, 0x0, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
  u32 v1 = (u32)At<u16>(frame, 0x1C);
  m6 = v1;
  m4 = r0;
 } else {
  u64 v2 = self->mUnk20;
  u64 v3 = At<u64>(self, 0x8);
  u64 t0 = (u64)((u8*)v2) + v3;
  u32 v4 = (u32)At<u16>((void*)t0, 0x0);
  At<void*>(self, 0x8) = (u8*)v3 + 0x2;
  u64 v5 = At<u64>(self, 0x30);
  At<void*>(self, 0x30) = (u8*)v5 + 0x2;
  m6 = v4;
  m4 = (u64)(u64)self;
 }
 u32 v6 = self->mUnk38;
 u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
 u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
 u64 m272;
 u64 m273;
 if (t2 == 0) {
  m272 = 0x1;
  m273 = 0x0;
 } else {
  u64 m259;
  u64 m260;
  u64 l0 = m4;
  u64 l1 = 0x891C7296;
  u64 l2 = 0xA54C6D42;
  u64 l3 = 0xAC040715;
  u64 l4 = 0xBD550562;
  u64 l5 = 0xD4F97DCE;
  u64 l6 = 0x10F7706B;
  u64 l7 = 0xFB134FD4;
  u64 l8 = 0x1D5EEB1;
  u64 l9 = 0xFC7814E3;
  u64 l10 = 0x1;
  u64 l11 = 0x0;
  u64 l12 = 0x0;
  u64 l13 = 0xFB134FD3;
  u64 l14 = 0xBD550561;
  u64 l15 = 0xFA2EBBE9;
  u64 l16 = 0x3C771FC4;
  u64 l17 = 0x10F7706C;
  u64 l18 = 0x32682F60;
  u64 l19 = 0x63262DF7;
  for (;;) {
   u32 v7 = (u32)self->mUnk29;
   At<u32>(frame, 0x1C) = 0x0;
   u32 m20;
   u64 m17;
   u64 m9;
   u64 m10;
   u64 m11;
   u64 m13;
   u64 m23;
   u64 m24;
   u64 m25;
   u64 m18;
   u64 m14;
   u64 m12;
   u64 m8;
   u64 m16;
   u64 m22;
   u64 m15;
   u64 m19;
   u64 m21;
   u64 m7;
   if (v7 == 0) {
    At<u64>(frame, 0x0) = l10;
    u64 r1 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0, l17, l18, l19, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    u64 v8 = At<u64>(frame, 0x0);
    u32 v9 = At<u32>(frame, 0x1C);
    m20 = v9;
    m17 = v8;
    m9 = (u64)(u32)l2;
    m10 = (u64)(u32)l3;
    m11 = (u64)(u32)l4;
    m13 = (u64)(u32)l6;
    m23 = (u64)(u32)l17;
    m24 = 0x32682F60;
    m25 = 0x63262DF7;
    m18 = 0xFB134FD3;
    m14 = 0xFB134FD4;
    m12 = 0xD4F97DCE;
    m8 = (u64)(u32)l1;
    m16 = 0xFC7814E3;
    m22 = 0x3C771FC4;
    m15 = 0x1D5EEB1;
    m19 = 0xBD550561;
    m21 = 0xFA2EBBE9;
    m7 = r1;
   } else {
    u64 v10 = self->mUnk20;
    u64 v11 = At<u64>(self, 0x8);
    u64 t3 = (u64)((u8*)v10) + v11;
    u32 v12 = At<u32>((void*)t3, 0x0);
    At<void*>(self, 0x8) = (u8*)v11 + 0x4;
    u64 v13 = At<u64>(self, 0x30);
    At<void*>(self, 0x30) = (u8*)v13 + 0x4;
    m20 = v12;
    m17 = l10;
    m9 = l2;
    m10 = l3;
    m11 = l4;
    m13 = l6;
    m23 = l17;
    m24 = l18;
    m25 = l19;
    m18 = l13;
    m14 = l7;
    m12 = l5;
    m8 = l1;
    m16 = l9;
    m22 = l16;
    m15 = l8;
    m19 = l14;
    m21 = l15;
    m7 = l0;
   }
   u32 v14 = self->mUnk38;
   u32 m26;
   if (v14 == 0) {
    u32 t4 = (u32)__builtin_bswap32(m20);
    m26 = t4;
   } else {
    m26 = m20;
   }
   u32 v15 = (u32)self->mUnk29;
   At<u16>(frame, 0x1C) = 0x0;
   u32 m46;
   u32 m45;
   u64 m38;
   u64 m33;
   u64 m34;
   u64 m42;
   u64 m32;
   u64 m31;
   u64 m29;
   u64 m28;
   u64 m36;
   u64 m41;
   u64 m43;
   u64 m44;
   u64 m37;
   u64 m35;
   u64 m30;
   u64 m39;
   u64 m40;
   u64 m27;
   if (v15 == 0) {
    At<u64>(frame, 0x0) = m17;
    u64 r2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0, m23, m24, m25, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    u64 v16 = At<u64>(frame, 0x0);
    u32 v17 = (u32)At<u16>(frame, 0x1C);
    u32 v18 = self->mUnk38;
    m46 = v18;
    m45 = v17;
    m38 = 0xFB134FD3;
    m33 = (u64)(u32)m13;
    m34 = 0xFB134FD4;
    m42 = (u64)(u32)m23;
    m32 = 0xD4F97DCE;
    m31 = (u64)(u32)m11;
    m29 = (u64)(u32)m9;
    m28 = 0x891C7296;
    m36 = 0xFC7814E3;
    m41 = 0x3C771FC4;
    m43 = 0x32682F60;
    m44 = 0x63262DF7;
    m37 = v16;
    m35 = 0x1D5EEB1;
    m30 = (u64)(u32)m10;
    m39 = 0xBD550561;
    m40 = 0xFA2EBBE9;
    m27 = r2;
   } else {
    u64 v19 = self->mUnk20;
    u64 v20 = At<u64>(self, 0x8);
    u64 t5 = (u64)((u8*)v19) + v20;
    u32 v21 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(self, 0x8) = (u8*)v20 + 0x2;
    u64 v22 = At<u64>(self, 0x30);
    At<void*>(self, 0x30) = (u8*)v22 + 0x2;
    m46 = v14;
    m45 = v21;
    m38 = m18;
    m33 = m13;
    m34 = m14;
    m42 = m23;
    m32 = m12;
    m31 = m11;
    m29 = m9;
    m28 = m8;
    m36 = m16;
    m41 = m22;
    m43 = m24;
    m44 = m25;
    m37 = m17;
    m35 = m15;
    m30 = m10;
    m39 = m19;
    m40 = m21;
    m27 = m7;
   }
   u32 m47;
   if (m46 == 0) {
    u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
    m47 = t6;
   } else {
    m47 = m45;
   }
   u64 m160;
   u64 m169;
   u64 m173;
   u64 m170;
   u64 m174;
   u64 m146;
   u64 m167;
   u64 m171;
   u64 m178;
   u64 m189;
   u64 m198;
   u64 m123;
   u64 m212;
   u64 m228;
   u64 m137;
   u64 m147;
   u32 m125;
   u32 m214;
   u64 m229;
   u64 m148;
   u32 m180;
   u32 m191;
   u32 m200;
   u32 m126;
   u32 m215;
   u64 m230;
   u64 m149;
   u32 m181;
   u32 m192;
   u32 m201;
   u64 m231;
   u64 m150;
   u32 m127;
   u32 m216;
   u64 m232;
   u64 m151;
   u64 m233;
   u64 m152;
   u32 m202;
   u32 m128;
   u32 m217;
   u64 m234;
   u64 m153;
   u32 m203;
   u32 m129;
   u32 m218;
   u64 m235;
   u64 m154;
   u32 m193;
   u32 m204;
   u32 m219;
   u64 m236;
   u64 m155;
   u64 m237;
   u64 m156;
   u64 m182;
   u64 m194;
   u64 m205;
   u64 m130;
   u64 m220;
   u64 m238;
   u64 m183;
   u64 m195;
   u64 m206;
   u64 m131;
   u64 m221;
   u64 m239;
   u64 m157;
   u64 m132;
   u64 m222;
   u64 m240;
   u64 m158;
   u32 m207;
   u64 m133;
   u64 m223;
   u64 m241;
   u64 m159;
   u32 m209;
   u64 m135;
   u64 m225;
   u64 m243;
   u64 m161;
   u32 m211;
   u32 m227;
   u64 m245;
   u64 m162;
   u64 m246;
   u64 m163;
   u64 m247;
   u64 m164;
   u64 m248;
   u64 m104;
   u32 m106;
   u32 m107;
   u32 m108;
   u32 m109;
   u32 m110;
   u32 m111;
   u32 m112;
   u32 m113;
   u32 m114;
   u64 m115;
   u64 m116;
   u64 m117;
   u64 m118;
   u64 m120;
   u32 m122;
   if ((s32)m26 > (s32)(u32)m38) {
    u64 m73;
    u32 m75;
    u32 m76;
    u32 m77;
    u32 m78;
    u64 m79;
    u64 m80;
    u64 m81;
    u64 m82;
    u64 m84;
    u32 m86;
    if ((s32)m26 <= (s32)(u32)m33) {
     if (!(m26 == (u32)m34)) {
      if (m26 == (u32)m35) {
       Pair2 p4 = Fn_Init675078(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
       u64 r4 = p4.x;
       u64 y4 = p4.y;
       u64 m50;
       u64 m51;
       if (y4 != 0) {
        u64 t13 = (u64)(r4 + l11);
        u64 t14 = (u64)(-r4);
        u64 t15 = (u64)(t13 - 0x1ull);
        u64 t16 = (u64)((m37 > r4) ? m37 : r4);
        u64 t17 = (u64)(t15 & t14);
        u64 t18 = (u64)(t17 + y4);
        m50 = t16;
        m51 = t18;
       } else {
        m50 = m37;
        m51 = l11;
       }
       At<u64>(frame, 0x8) = m50;
       At<u64>(frame, 0x10) = m51;
       m212 = r4;
       m214 = (u32)m28;
       m215 = (u32)m29;
       m216 = (u32)m31;
       m217 = (u32)m33;
       m218 = 0xFB134FD4;
       m219 = 0x1D5EEB1;
       m220 = m50;
       m221 = m51;
       m222 = 0xFB134FD3;
       m223 = 0xBD550561;
       m225 = 0xFA2EBBE9;
       m227 = (u32)m41;
       goto tail9;
      } else {
       if (m26 == (u32)m36) {
        goto tail3;
       } else {
        m137 = m28;
        goto tail1;
       }
      }
     }
     Pair2 p3 = Fn_Init675078(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
     u64 r3 = p3.x;
     u64 y3 = p3.y;
     u64 m48;
     u64 m49;
     if (y3 != 0) {
      u64 t7 = (u64)(r3 + l11);
      u64 t8 = (u64)(-r3);
      u64 t9 = (u64)(t7 - 0x1ull);
      u64 t10 = (u64)((m37 > r3) ? m37 : r3);
      u64 t11 = (u64)(t9 & t8);
      u64 t12 = (u64)(t11 + y3);
      m48 = t10;
      m49 = t12;
     } else {
      m48 = m37;
      m49 = l11;
     }
     At<u64>(frame, 0x8) = m48;
     At<u64>(frame, 0x10) = m49;
     m73 = r3;
     m75 = (u32)m29;
     m76 = 0xAC040715;
     m77 = (u32)m31;
     m78 = 0x10F7706B;
     m79 = m48;
     m80 = m49;
     m81 = 0xFB134FD3;
     m82 = 0xBD550561;
     m84 = 0xFA2EBBE9;
     m86 = (u32)m42;
    } else {
     if (!((s32)m26 > (s32)(u32)m41)) {
      u64 m62;
      u32 m64;
      u32 m65;
      u32 m66;
      u32 m67;
      u64 m68;
      u64 m69;
      u32 m70;
      u32 m71;
      if (m26 == (u32)m42) {
       Pair2 p9 = Fn_Init675078(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
       u64 r9 = p9.x;
       u64 y9 = p9.y;
       u64 m58;
       u64 m59;
       if (y9 != 0) {
        u64 t37 = (u64)(r9 + l11);
        u64 t38 = (u64)(-r9);
        u64 t39 = (u64)(t37 - 0x1ull);
        u64 t40 = (u64)((m37 > r9) ? m37 : r9);
        u64 t41 = (u64)(t39 & t38);
        u64 t42 = (u64)(t41 + y9);
        m58 = t40;
        m59 = t42;
       } else {
        m58 = m37;
        m59 = l11;
       }
       At<u64>(frame, 0x8) = m58;
       At<u64>(frame, 0x10) = m59;
       m62 = r9;
       m64 = 0xAC040715;
       m65 = (u32)m33;
       m66 = (u32)m34;
       m67 = (u32)m35;
       m68 = m58;
       m69 = m59;
       m70 = 0xBD550561;
       m71 = 0xFA2EBBE9;
       goto tail13;
      } else {
       if (m26 != (u32)m43) {
        m137 = m28;
        goto tail1;
       } else {
        Pair2 p10 = Fn_7100154340(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        u64 m60;
        u64 m61;
        if (y10 != 0) {
         u64 t43 = (u64)(r10 + l11);
         u64 t44 = (u64)(-r10);
         u64 t45 = (u64)(t43 - 0x1ull);
         u64 t46 = (u64)((m37 > r10) ? m37 : r10);
         u64 t47 = (u64)(t45 & t44);
         u64 t48 = (u64)(t47 + y10);
         m60 = t46;
         m61 = t48;
        } else {
         m60 = m37;
         m61 = l11;
        }
        At<u64>(frame, 0x8) = m60;
        At<u64>(frame, 0x10) = m61;
        m62 = r10;
        m64 = (u32)m30;
        m65 = 0x10F7706B;
        m66 = 0xFB134FD4;
        m67 = 0x1D5EEB1;
        m68 = m60;
        m69 = m61;
        m70 = (u32)m39;
        m71 = (u32)m40;
        goto tail13;
       }
      }
      tail13:;
      {
       m198 = m62;
       m200 = (u32)m29;
       m201 = m64;
       m202 = m65;
       m203 = m66;
       m204 = m67;
       m205 = m68;
       m206 = m69;
       m207 = m70;
       m209 = m71;
       m211 = 0x3C771FC4;
       goto tail8;
      }
     }
     if ((s32)m26 <= (s32)(u32)m44) {
      if (m26 != 0x3C771FC5u) {
       m137 = m28;
       goto tail1;
      } else {
       Pair2 p5 = Fn_Init675078(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
       u64 r5 = p5.x;
       u64 y5 = p5.y;
       u64 m52;
       u64 m53;
       if (y5 != 0) {
        u64 t19 = (u64)(r5 + l11);
        u64 t20 = (u64)(-r5);
        u64 t21 = (u64)(t19 - 0x1ull);
        u64 t22 = (u64)((m37 > r5) ? m37 : r5);
        u64 t23 = (u64)(t21 & t20);
        u64 t24 = (u64)(t23 + y5);
        m52 = t22;
        m53 = t24;
       } else {
        m52 = m37;
        m53 = l11;
       }
       m173 = m52;
       m174 = m53;
       m171 = r5;
       goto tail5;
      }
     }
     if (!(m26 == 0x63262DF8u)) {
      if (m26 == 0x635423DBu) {
       Pair2 p7 = Fn_Init675078(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
       u64 r7 = p7.x;
       u64 y7 = p7.y;
       u64 m54;
       u64 m55;
       if (y7 != 0) {
        u64 t25 = (u64)(r7 + l11);
        u64 t26 = (u64)(-r7);
        u64 t27 = (u64)(t25 - 0x1ull);
        u64 t28 = (u64)((m37 > r7) ? m37 : r7);
        u64 t29 = (u64)(t27 & t26);
        u64 t30 = (u64)(t29 + y7);
        m54 = t28;
        m55 = t30;
       } else {
        m54 = m37;
        m55 = l11;
       }
       At<u64>(frame, 0x8) = m54;
       At<u64>(frame, 0x10) = m55;
       m123 = r7;
       m125 = (u32)m28;
       m126 = (u32)m29;
       m127 = 0xBD550562;
       m128 = (u32)m33;
       m129 = (u32)m34;
       m130 = m54;
       m131 = m55;
       m132 = 0xFB134FD3;
       m133 = 0xBD550561;
       m135 = 0xFA2EBBE9;
       goto tail0;
      } else {
       if (m26 != 0x74D00EE3u) {
        m137 = (u64)(u32)m28;
        goto tail1;
       } else {
        Pair2 p8 = Fn_Init675078(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
        u64 r8 = p8.x;
        u64 y8 = p8.y;
        u64 m56;
        u64 m57;
        if (y8 != 0) {
         u64 t31 = (u64)(r8 + l11);
         u64 t32 = (u64)(-r8);
         u64 t33 = (u64)(t31 - 0x1ull);
         u64 t34 = (u64)((m37 > r8) ? m37 : r8);
         u64 t35 = (u64)(t33 & t32);
         u64 t36 = (u64)(t35 + y8);
         m56 = t34;
         m57 = t36;
        } else {
         m56 = m37;
         m57 = l11;
        }
        At<u64>(frame, 0x8) = m56;
        At<u64>(frame, 0x10) = m57;
        m178 = r8;
        m180 = 0xA54C6D42;
        m181 = (u32)m30;
        m182 = m56;
        m183 = m57;
        goto tail6;
       }
      }
     }
     Pair2 p6 = Fn_7100675290((frame + 0x8), self, m36, m41, m42, m43, m44);
     u64 r6 = p6.x;
     u64 y6 = p6.y;
     At<u64>(frame, 0x8) = r6;
     At<u64>(frame, 0x10) = y6;
     m73 = r6;
     m75 = 0xA54C6D42;
     m76 = (u32)m30;
     m77 = 0xBD550562;
     m78 = (u32)m33;
     m79 = r6;
     m80 = y6;
     m81 = m38;
     m82 = m39;
     m84 = m40;
     m86 = 0x10F7706C;
    }
    m104 = m73;
    m106 = (u32)m28;
    m107 = m75;
    m108 = m76;
    m109 = m77;
    m110 = (u32)m32;
    m111 = m78;
    m112 = 0xFB134FD4;
    m113 = 0x1D5EEB1;
    m114 = 0xFC7814E3;
    m115 = m79;
    m116 = m80;
    m117 = m81;
    m118 = m82;
    m120 = m84;
    m122 = m86;
   } else {
    u64 m96;
    u32 m98;
    u32 m99;
    u32 m100;
    u64 m101;
    u64 m102;
    if ((s32)m26 <= (s32)(u32)m39) {
     if (!(m26 == (u32)m28)) {
      if (m26 == (u32)m29) {
       Pair2 p12 = Fn_Init675078(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
       u64 r12 = p12.x;
       u64 y12 = p12.y;
       u64 m88;
       u64 m89;
       if (y12 != 0) {
        u64 t55 = (u64)(r12 + l11);
        u64 t56 = (u64)(-r12);
        u64 t57 = (u64)(t55 - 0x1ull);
        u64 t58 = (u64)((m37 > r12) ? m37 : r12);
        u64 t59 = (u64)(t57 & t56);
        u64 t60 = (u64)(t59 + y12);
        m88 = t58;
        m89 = t60;
       } else {
        m88 = m37;
        m89 = l11;
       }
       At<u64>(frame, 0x8) = m88;
       At<u64>(frame, 0x10) = m89;
       m123 = r12;
       m125 = 0x891C7296;
       m126 = 0xA54C6D42;
       m127 = (u32)m31;
       m128 = 0x10F7706B;
       m129 = 0xFB134FD4;
       m130 = m88;
       m131 = m89;
       m132 = m38;
       m133 = m39;
       m135 = m40;
       goto tail0;
      } else {
       if (m26 != (u32)m30) {
        m137 = m28;
        goto tail1;
       } else {
        goto tail3;
       }
      }
     }
     At<u64>(frame, 0x0) = m37;
     Pair2 p11 = Fn_Init675078(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
     u64 r11 = p11.x;
     u64 y11 = p11.y;
     u64 m87;
     if (y11 != 0) {
      u64 v23 = At<u64>(frame, 0x0);
      u64 t49 = (u64)(-r11);
      u64 t50 = (u64)((v23 > r11) ? v23 : r11);
      At<u64>(frame, 0x0) = t50;
      u64 t51 = (u64)(r11 + l11);
      u64 t52 = (u64)(t51 - 0x1ull);
      u64 t53 = (u64)(t52 & t49);
      u64 t54 = (u64)(t53 + y11);
      m87 = t54;
     } else {
      m87 = l11;
     }
     u64 v24 = At<u64>(frame, 0x0);
     At<u64>(frame, 0x8) = v24;
     At<u64>(frame, 0x10) = m87;
     m96 = r11;
     m98 = 0xA54C6D42;
     m99 = (u32)m31;
     m100 = (u32)m32;
     m101 = v24;
     m102 = m87;
    } else {
     if (!(m26 == (u32)m40)) {
      if (m26 == (u32)m31) {
       Pair2 p14 = Fn_Init675078(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
       u64 r14 = p14.x;
       u64 y14 = p14.y;
       u64 m92;
       u64 m93;
       if (y14 != 0) {
        u64 t67 = (u64)(r14 + l11);
        u64 t68 = (u64)(-r14);
        u64 t69 = (u64)(t67 - 0x1ull);
        u64 t70 = (u64)((m37 > r14) ? m37 : r14);
        u64 t71 = (u64)(t69 & t68);
        u64 t72 = (u64)(t71 + y14);
        m92 = t70;
        m93 = t72;
       } else {
        m92 = m37;
        m93 = l11;
       }
       At<u64>(frame, 0x8) = m92;
       At<u64>(frame, 0x10) = m93;
       m123 = r14;
       m125 = (u32)m28;
       m126 = (u32)m29;
       m127 = 0xBD550562;
       m128 = (u32)m33;
       m129 = (u32)m34;
       m130 = m92;
       m131 = m93;
       m132 = 0xFB134FD3;
       m133 = 0xBD550561;
       m135 = 0xFA2EBBE9;
       goto tail0;
      } else {
       if (m26 != (u32)m32) {
        m137 = m28;
        goto tail1;
       } else {
        Pair2 p15 = Fn_MeasureValueDescs(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
        u64 r15 = p15.x;
        u64 y15 = p15.y;
        u64 m94;
        u64 m95;
        if (y15 != 0) {
         u64 t73 = (u64)(r15 + l11);
         u64 t74 = (u64)(-r15);
         u64 t75 = (u64)(t73 - 0x1ull);
         u64 t76 = (u64)((m37 > r15) ? m37 : r15);
         u64 t77 = (u64)(t75 & t74);
         u64 t78 = (u64)(t77 + y15);
         m94 = t76;
         m95 = t78;
        } else {
         m94 = m37;
         m95 = l11;
        }
        At<u64>(frame, 0x8) = m94;
        At<u64>(frame, 0x10) = m95;
        m189 = r15;
        m191 = 0xA54C6D42;
        m192 = 0xAC040715;
        m193 = (u32)m35;
        m194 = m94;
        m195 = m95;
        goto tail7;
       }
      }
     }
     Pair2 p13 = Fn_Init675078(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
     u64 r13 = p13.x;
     u64 y13 = p13.y;
     u64 m90;
     u64 m91;
     if (y13 != 0) {
      u64 t61 = (u64)(r13 + l11);
      u64 t62 = (u64)(-r13);
      u64 t63 = (u64)(t61 - 0x1ull);
      u64 t64 = (u64)((m37 > r13) ? m37 : r13);
      u64 t65 = (u64)(t63 & t62);
      u64 t66 = (u64)(t65 + y13);
      m90 = t64;
      m91 = t66;
     } else {
      m90 = m37;
      m91 = l11;
     }
     At<u64>(frame, 0x8) = m90;
     At<u64>(frame, 0x10) = m91;
     m96 = r13;
     m98 = (u32)m29;
     m99 = 0xBD550562;
     m100 = 0xD4F97DCE;
     m101 = m90;
     m102 = m91;
    }
    m104 = m96;
    m106 = 0x891C7296;
    m107 = m98;
    m108 = 0xAC040715;
    m109 = m99;
    m110 = m100;
    m111 = (u32)m33;
    m112 = (u32)m34;
    m113 = (u32)m35;
    m114 = (u32)m36;
    m115 = m101;
    m116 = m102;
    m117 = 0xFB134FD3;
    m118 = 0xBD550561;
    m120 = 0xFA2EBBE9;
    m122 = 0x10F7706C;
   }
   m228 = m104;
   m229 = (u64)m106;
   m230 = (u64)m107;
   m231 = (u64)m108;
   m232 = (u64)m109;
   m233 = (u64)m110;
   m234 = (u64)m111;
   m235 = (u64)m112;
   m236 = (u64)m113;
   m237 = (u64)m114;
   m238 = m115;
   m239 = m116;
   m240 = m117;
   m241 = m118;
   m243 = m120;
   m245 = 0x3C771FC4;
   m246 = (u64)m122;
   m247 = 0x32682F60;
   m248 = 0x63262DF7;
   goto tail16;
   tail0:;
   {
    m212 = m123;
    m214 = m125;
    m215 = m126;
    m216 = m127;
    m217 = m128;
    m218 = m129;
    m219 = (u32)m35;
    m220 = m130;
    m221 = m131;
    m222 = m132;
    m223 = m133;
    m225 = m135;
    m227 = 0x3C771FC4;
    goto tail9;
   }
   tail1:;
   {
    u64 v25 = At<u64>(self, 0x8);
    if (!(m47 != 0)) {
     m160 = v25;
     m146 = m27;
     m147 = m137;
     m148 = m29;
     m149 = m30;
     m150 = m31;
     m151 = m32;
     m152 = m33;
     m153 = m34;
     m154 = m35;
     m155 = m36;
     m156 = m37;
     m157 = m38;
     m158 = m39;
     m159 = m40;
     m161 = m41;
     m162 = m42;
     m163 = m43;
     m164 = m44;
     goto tail2;
    }
    u64 v26 = self->mUnk10;
    u64 m143;
    u64 m145;
    u64 l20 = (u64)m47;
    u64 l21 = v25;
    for (;;) {
     u64 t79 = (u64)(v26 - l21);
     u64 t80 = (u64)((l20 < t79) ? l20 : t79);
     if (t80 == 0) {
      u64 v27 = self->mUnk00;
      At<u64>(frame, 0x0) = m37;
      u64 v28 = At<u64>((void*)v27, 0x20);
      u64 r16 = ((u64 (*)(void*, u64, u64, u64, u64, u64, u64))v28)(self, l20, m36, m41, m42, m43, m44);
      u64 v29 = At<u64>(frame, 0x0);
      if ((((u32)r16 >> 0) & 1) != 0) {
       m160 = l21;
       m146 = r16;
       m147 = 0x891C7296;
       m148 = 0xA54C6D42;
       m149 = (u64)(u32)m30;
       m150 = (u64)(u32)m31;
       m151 = 0xD4F97DCE;
       m152 = (u64)(u32)m33;
       m153 = 0xFB134FD4;
       m154 = 0x1D5EEB1;
       m155 = (u64)(u32)m36;
       m156 = v29;
       m157 = 0xFB134FD3;
       m158 = 0xBD550561;
       m159 = 0xFA2EBBE9;
       m161 = 0x3C771FC4;
       m162 = 0x10F7706C;
       m163 = 0x32682F60;
       m164 = 0x63262DF7;
       goto tail2;
      } else {
       m143 = r16;
       m145 = v29;
       break;
      }
     } else {
      u64 t81 = (u64)(t80 + l21);
      u64 t82 = (u64)(l20 - t80);
      if ((u8*)l20 == (u8*)t80) {
       m160 = t81;
       m146 = m27;
       m147 = m137;
       m148 = m29;
       m149 = m30;
       m150 = m31;
       m151 = m32;
       m152 = m33;
       m153 = m34;
       m154 = m35;
       m155 = m36;
       m156 = m37;
       m157 = m38;
       m158 = m39;
       m159 = m40;
       m161 = m41;
       m162 = m42;
       m163 = m43;
       m164 = m44;
       goto tail2;
      } else {
       u64 nl20 = t82;
       u64 nl21 = t81;
       l20 = nl20;
       l21 = nl21;
       continue;
      }
     }
    }
    m228 = m143;
    m229 = 0x891C7296;
    m230 = 0xA54C6D42;
    m231 = (u64)(u32)m30;
    m232 = (u64)(u32)m31;
    m233 = 0xD4F97DCE;
    m234 = (u64)(u32)m33;
    m235 = 0xFB134FD4;
    m236 = 0x1D5EEB1;
    m237 = (u64)(u32)m36;
    m238 = m145;
    m239 = l11;
    m240 = 0xFB134FD3;
    m241 = 0xBD550561;
    m243 = 0xFA2EBBE9;
    m245 = 0x3C771FC4;
    m246 = 0x10F7706C;
    m247 = 0x32682F60;
    m248 = 0x63262DF7;
    goto tail16;
   }
   tail2:;
   {
    u64 v30 = At<u64>(self, 0x30);
    At<u64>(self, 0x8) = m160;
    u64 t83 = (u64)(v30 + (u64)m47);
    At<u64>(self, 0x30) = t83;
    m228 = m146;
    m229 = m147;
    m230 = m148;
    m231 = m149;
    m232 = m150;
    m233 = m151;
    m234 = m152;
    m235 = m153;
    m236 = m154;
    m237 = m155;
    m238 = m156;
    m239 = l11;
    m240 = m157;
    m241 = m158;
    m243 = m159;
    m245 = m161;
    m246 = m162;
    m247 = m163;
    m248 = m164;
    goto tail16;
   }
   tail3:;
   {
    Pair2 p17 = Fn_Init675078(self, (JUNK_X(1)), m36, m41, m42, m43, m44);
    u64 r17 = p17.x;
    u64 y17 = p17.y;
    u64 m165;
    u64 m166;
    if (y17 != 0) {
     u64 t84 = (u64)(r17 + l11);
     u64 t85 = (u64)(-r17);
     u64 t86 = (u64)(t84 - 0x1ull);
     u64 t87 = (u64)((m37 > r17) ? m37 : r17);
     u64 t88 = (u64)(t86 & t85);
     u64 t89 = (u64)(t88 + y17);
     m165 = t87;
     m166 = t89;
    } else {
     m165 = m37;
     m166 = l11;
    }
    m169 = m165;
    m170 = m166;
    m167 = r17;
    goto tail4;
   }
   tail4:;
   {
    m173 = m169;
    m174 = m170;
    m171 = m167;
    goto tail5;
   }
   tail5:;
   {
    At<u64>(frame, 0x8) = m173;
    At<u64>(frame, 0x10) = m174;
    m178 = m171;
    m180 = (u32)m29;
    m181 = 0xAC040715;
    m182 = m173;
    m183 = m174;
    goto tail6;
   }
   tail6:;
   {
    m189 = m178;
    m191 = m180;
    m192 = m181;
    m193 = 0x1D5EEB1;
    m194 = m182;
    m195 = m183;
    goto tail7;
   }
   tail7:;
   {
    m198 = m189;
    m200 = m191;
    m201 = m192;
    m202 = (u32)m33;
    m203 = (u32)m34;
    m204 = m193;
    m205 = m194;
    m206 = m195;
    m207 = 0xBD550561;
    m209 = 0xFA2EBBE9;
    m211 = (u32)m41;
    goto tail8;
   }
   tail8:;
   {
    m228 = m198;
    m229 = (u64)(u32)m28;
    m230 = (u64)m200;
    m231 = (u64)m201;
    m232 = 0xBD550562;
    m233 = 0xD4F97DCE;
    m234 = (u64)m202;
    m235 = (u64)m203;
    m236 = (u64)m204;
    m237 = 0xFC7814E3;
    m238 = m205;
    m239 = m206;
    m240 = 0xFB134FD3;
    m241 = (u64)m207;
    m243 = (u64)m209;
    m245 = (u64)m211;
    m246 = 0x10F7706C;
    m247 = 0x32682F60;
    m248 = 0x63262DF7;
    goto tail16;
   }
   tail9:;
   {
    m228 = m212;
    m229 = (u64)m214;
    m230 = (u64)m215;
    m231 = 0xAC040715;
    m232 = (u64)m216;
    m233 = 0xD4F97DCE;
    m234 = (u64)m217;
    m235 = (u64)m218;
    m236 = (u64)m219;
    m237 = 0xFC7814E3;
    m238 = m220;
    m239 = m221;
    m240 = m222;
    m241 = m223;
    m243 = m225;
    m245 = (u64)m227;
    m246 = 0x10F7706C;
    m247 = 0x32682F60;
    m248 = 0x63262DF7;
    goto tail16;
   }
   tail16:;
   u32 t90 = (u32)((u32)l12 + 0x1u);
   if (t90 != t2) {
    u64 nl0 = m228;
    u64 nl1 = m229;
    u64 nl2 = m230;
    u64 nl3 = m231;
    u64 nl4 = m232;
    u64 nl5 = m233;
    u64 nl6 = m234;
    u64 nl7 = m235;
    u64 nl8 = m236;
    u64 nl9 = m237;
    u64 nl10 = m238;
    u64 nl11 = m239;
    u64 nl12 = (u64)t90;
    u64 nl13 = m240;
    u64 nl14 = m241;
    u64 nl15 = m243;
    u64 nl16 = m245;
    u64 nl17 = m246;
    u64 nl18 = m247;
    u64 nl19 = m248;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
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
    l14 = nl14;
    l15 = nl15;
    l16 = nl16;
    l17 = nl17;
    l18 = nl18;
    l19 = nl19;
    continue;
   } else {
    m259 = m238;
    m260 = m239;
    break;
   }
  }
  m272 = m259;
  m273 = m260;
 }
 return Pair2{m272, m273};
}
