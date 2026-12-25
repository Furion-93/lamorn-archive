// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_71004E6234(u64, u64, u64, u64, u64, u64, u64, u64, f32) __asm__("Fn_71004E6234");
u64 Fn_71005C79BC(u64, u64, u64, void*, u64) __asm__("Fn_71005C79BC") NOCAPTURE;
u64 Fn_7101032E4C(void*, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_7101032E4C") NOCAPTURE;
f32 Fn_RecordByteArrays4619F8_Reserve(void*, u64, u64, u64, u64, u64, u64, u64, f32) __asm__("_ZN22RecordByteArrays4619F87ReserveEm");
f32 Fn_RecordIndexArrays_Reserve(u64, u64, u64, u64, u64, u64, u64, u64, f32) __asm__("_ZN17RecordIndexArrays7ReserveEm");
u64 Fn__ZnamPKcPv(u64, void*, u64, u64, u64, u64, u64, u64, f32) __asm__("_ZnamPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjB17244 {
 u32 mUnk00;  // 0x00
 u32 mUnk04;  // 0x04
 u64 mUnk08;  // 0x08
 u32 mUnk10;  // 0x10
 u32 mUnk14;  // 0x14
 u64 mUnk18;  // 0x18
 u8 mPad20[0x8];
 u32 mUnk28;  // 0x28
 u8 mPad2C[0x4];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x8];
 u64 mUnk40;  // 0x40
 u8 mPad48[0x8];
 u32 mUnk50;  // 0x50
 u32 mUnk54;  // 0x54
 u64 mUnk58;  // 0x58
 u8 mPad60[0x8];
 u64 mUnk68;  // 0x68
 u8 mPad70[0x8];
 u32 mUnk78;  // 0x78
 u32 mUnk7C;  // 0x7C
 u64 mUnk80;  // 0x80
 u8 mUnk88;  // 0x88
};

u64 Fn_7100B17244(ObjB17244* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100B17244");

// 0x7100B17244
u64 Fn_7100B17244(ObjB17244* self, u64 a1, u64 a2, f32 f0) {
 alignas(16) u8 frame[0x40];
 u32 v0 = self->mUnk78;
 self->mUnk88 = 0x0;
 At<u64>(frame, 0x28) = 0x0;
 At<u64>(frame, 0x30) = 0x0;
 u64 m685;
 if (v0 == 0) {
  m685 = (u64)(u64)self;
 } else {
  u64 v1 = self->mUnk80;
  At<void*>(frame, 0x10) = (u8*)self + 0x60;
  At<void*>(frame, 0x18) = (u8*)self + 0x50;
  u64 m672;
  u64 m677;
  u64 m678;
  u64 m671;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = a2;
  u64 l3 = (u64)v0;
  u64 l4 = v1;
  u64 l5 = 0x6666666666666667;
  u64 l6 = (u64)v0;
  for (;;) {
   u64 t0 = (u64)(l4 + (u64)(s64)(s32)(u32)l6 * (u64)(s64)(s32)0x28u);
   At<u64>(frame, 0x20) = t0;
   u64 m668;
   u64 m666;
   u64 m669;
   u64 m670;
   f32 l7 = l0;
   u64 l8 = l1;
   u64 l9 = l2;
   u64 l10 = l3;
   u64 l11 = l4;
   u64 l12 = l5;
   u64 l13 = t0;
   u64 l14 = 0x28;
   for (;;) {
    u32 v2 = self->mUnk00;
    u64 t1 = (u64)(s32)v2;
    u64 v3 = self->mUnk08;
    u64 t2 = (u64)&((f32*)(t1))[t1];
    u64 m6;
    if ((s32)v2 < (s32)0x1u) {
     m6 = v3;
    } else {
     u64 t3 = (u64)(t2 << 2);
     u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
     u64 t5 = (u64)(t4 >> 4);
     u32 v4 = At<u32>((void*)l11, 0x14);
     u64 m0;
     u64 l15 = v3;
     u64 l16 = t5;
     for (;;) {
      u64 t6 = (u64)(l16 >> 1);
      u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
      u64 t8 = (u64)(l16 + t7);
      u64 t9 = (u64)(l15 + t6 * 0x14ull);
      u32 v5 = At<u32>((void*)t9, 0x0);
      u64 t10 = (u64)((v5 < v4) ? t8 : t6);
      u64 t11 = (u64)((v5 < v4) ? (u64)((u64)t9 + 0x14) : l15);
      if ((s64)t10 > (s64)0x0ull) {
       u64 nl15 = t11;
       u64 nl16 = t10;
       l15 = nl15;
       l16 = nl16;
       continue;
      } else {
       m0 = t11;
       break;
      }
     }
     m6 = m0;
    }
    u64 t12 = (u64)(v3 + (u64)(s64)(s32)v2 * (u64)(s64)(s32)0x14u);
    u64 m7;
    if (t12 == m6) {
     goto tail0;
    }
    {
     u32 v6 = At<u32>((void*)l11, 0x14);
     u32 v7 = At<u32>((void*)m6, 0x0);
     if (!(v6 >= v7)) {
      goto tail0;
     }
     u64 v8 = self->mUnk18;
     u64 t13 = (u64)(m6 - v3);
     u64 t14 = (u64)((s64)t13 >> 2);
     u64 t15 = (u64)(v8 + t14 * 0xCCCCCCCCCCCCCCCDull);
     m7 = t15;
     goto tail1;
    }
    tail0:;
    {
     m7 = 0x0;
    }
    tail1:;
    u64 v9 = (u64)(s32)self->mUnk28;
    u64 v10 = self->mUnk30;
    u64 m15;
    u64 m16;
    u64 m14;
    if ((s32)(u32)v9 < (s32)0x1u) {
     m15 = v10;
     m16 = l9;
     m14 = l8;
    } else {
     u64 t16 = (u64)&((f32*)(v9))[v9];
     u32 v11 = At<u32>((void*)l11, 0x14);
     u64 t17 = (u64)(t16 << 2);
     u64 t18 = (u64)(((unsigned __int128)(u64)t17 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
     u64 t19 = (u64)(t18 >> 4);
     u64 m9;
     u32 m12;
     void* m8;
     u64 l17 = l8;
     u64 l18 = v10;
     u64 l19 = t19;
     for (;;) {
      u64 t20 = (u64)(l19 >> 1);
      u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l19 >> 1));
      u64 t22 = (u64)(l19 + t21);
      u64 t23 = (u64)(l18 + t20 * 0x14ull);
      u32 v12 = At<u32>((void*)t23, 0x0);
      u64 t24 = (u64)((v12 < v11) ? t22 : t20);
      u64 t25 = (u64)((v12 < v11) ? (u64)((u64)t23 + 0x14) : l18);
      if ((s64)t24 > (s64)0x0ull) {
       u64 nl17 = (u64)((u64)t23 + 0x14);
       u64 nl18 = t25;
       u64 nl19 = t24;
       l17 = nl17;
       l18 = nl18;
       l19 = nl19;
       continue;
      } else {
       m9 = t25;
       m12 = v12;
       m8 = (u8*)t23 + 0x14;
       break;
      }
     }
     m15 = m9;
     m16 = (u64)m12;
     m14 = (u64)(u64)m8;
    }
    u64 t26 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x14u);
    u64 m21;
    if (t26 == m15) {
     goto tail2;
    }
    {
     u32 v13 = At<u32>((void*)l11, 0x14);
     u32 v14 = At<u32>((void*)m15, 0x0);
     if (!(v13 >= v14)) {
      goto tail2;
     }
     u64 v15 = self->mUnk40;
     u64 t27 = (u64)(m15 - v10);
     u64 t28 = (u64)(t27 >> 2);
     u64 t29 = (u64)(v15 + t28 * 0x3333333333333334ull);
     m21 = t29;
     goto tail3;
    }
    tail2:;
    {
     m21 = 0x0;
    }
    tail3:;
    u32 v16 = self->mUnk50;
    u64 t30 = (u64)(s32)v16;
    u64 v17 = self->mUnk58;
    u64 m29;
    u64 m30;
    u64 m28;
    if ((s32)v16 < (s32)0x1u) {
     m29 = v17;
     m30 = m16;
     m28 = m14;
    } else {
     u64 t31 = (u64)&((f32*)(t30))[t30];
     u64 t32 = (u64)(t31 << 2);
     u64 t33 = (u64)(((unsigned __int128)(u64)t32 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
     u64 t34 = (u64)(t33 >> 4);
     u32 v18 = At<u32>((void*)l11, 0x14);
     u64 m23;
     u64 m24;
     u64 m22;
     u64 l20 = t34;
     u64 l21 = v17;
     u64 l22 = m16;
     for (;;) {
      u64 t35 = (u64)(l20 >> 1);
      u64 t36 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l20 >> 1));
      u64 t37 = (u64)(l20 + t36);
      u64 t38 = (u64)(l21 + t35 * 0x14ull);
      u32 v19 = At<u32>((void*)t38, 0x0);
      u64 t39 = (u64)((v19 < v18) ? t37 : t35);
      u64 t40 = (u64)((v19 < v18) ? (u64)((u64)t38 + 0x14) : l21);
      if ((s64)t39 > (s64)0x0ull) {
       u64 nl20 = t39;
       u64 nl21 = t40;
       u64 nl22 = t35;
       l20 = nl20;
       l21 = nl21;
       l22 = nl22;
       continue;
      } else {
       m23 = t40;
       m24 = t35;
       m22 = t39;
       break;
      }
     }
     m29 = m23;
     m30 = m24;
     m28 = m22;
    }
    u64 t41 = (u64)(v17 + (u64)(s64)(s32)v16 * (u64)(s64)(s32)0x14u);
    u64 m50;
    u64 m77;
    u64 m74;
    u64 m72;
    u64 m83;
    u64 m90;
    u64 m94;
    u64 m85;
    u64 m92;
    u64 m103;
    u64 m73;
    u64 m84;
    u64 m91;
    u64 m102;
    u64 m108;
    u64 m110;
    u64 m105;
    u64 m111;
    u64 m117;
    u64 m119;
    u64 m131;
    u64 m118;
    u64 m130;
    u64 m107;
    u64 m135;
    u64 m148;
    u64 m147;
    u64 m137;
    u64 m150;
    u32 m152;
    u64 m133;
    u64 m138;
    u64 m151;
    u64 m174;
    u64 m170;
    u64 m190;
    u64 m189;
    u64 m184;
    u64 m208;
    u64 m201;
    u64 m207;
    u64 m224;
    u64 m206;
    u64 m229;
    u64 m244;
    u64 m176;
    u64 m188;
    u64 m205;
    u64 m228;
    u64 m248;
    u64 m255;
    u64 m186;
    u64 m203;
    u64 m226;
    u64 m246;
    u64 m253;
    u64 m177;
    u64 m256;
    u64 m178;
    u64 m249;
    u64 m257;
    u64 m272;
    u64 m273;
    u64 m270;
    u64 m279;
    u64 m284;
    u32 m69;
    u32 m75;
    u32 m86;
    u32 m93;
    u32 m104;
    u32 m109;
    u32 m120;
    u32 m132;
    u32 m136;
    u32 m149;
    u32 m175;
    u32 m187;
    u32 m204;
    u32 m227;
    u32 m247;
    u32 m254;
    u32 m271;
    u32 m280;
    u64 m283;
    u64 m290;
    u64 m321;
    u64 m333;
    u64 m332;
    u32 m330;
    u32 m342;
    u64 m32;
    u64 m291;
    u64 m329;
    u64 m353;
    u32 m368;
    u64 m364;
    u64 m379;
    u64 m378;
    u64 m366;
    u64 m381;
    u32 m383;
    u64 m367;
    u64 m382;
    f32 m362;
    f32 m376;
    u64 m406;
    u64 m402;
    u64 m422;
    u64 m421;
    u64 m416;
    u64 m440;
    u64 m433;
    u64 m439;
    u64 m456;
    u64 m438;
    u64 m461;
    u64 m476;
    u64 m408;
    u64 m420;
    u64 m437;
    u64 m460;
    u64 m480;
    u64 m487;
    u64 m418;
    u64 m435;
    u64 m458;
    u64 m478;
    u64 m485;
    u64 m409;
    u64 m488;
    u64 m410;
    u64 m481;
    u64 m489;
    u64 m509;
    u64 m501;
    u32 m354;
    u32 m365;
    u32 m380;
    u32 m407;
    u32 m419;
    u32 m436;
    u32 m459;
    u32 m479;
    u32 m486;
    u32 m505;
    u64 m516;
    u64 m517;
    u64 m514;
    u64 m523;
    u64 m528;
    u32 m515;
    u32 m524;
    u64 m527;
    u64 m282;
    u64 m526;
    u64 m540;
    u64 m537;
    u64 m552;
    u64 m269;
    u64 m278;
    u64 m513;
    u64 m522;
    u64 m536;
    u64 m551;
    u64 m572;
    f32 m564;
    u64 m571;
    u64 m581;
    f32 m574;
    u32 m595;
    u64 m596;
    u64 m594;
    u64 m608;
    u64 m611;
    f32 m591;
    f32 m606;
    u32 m619;
    u64 m621;
    u64 m613;
    u64 m620;
    u64 m638;
    u32 m637;
    u32 m646;
    u64 m508;
    u64 m555;
    u64 m563;
    u64 m665;
    u64 m31;
    u64 m289;
    u64 m33;
    u64 m49;
    u64 m320;
    u64 m331;
    u64 m58;
    u64 m71;
    u64 m82;
    u64 m100;
    u64 m106;
    u64 m116;
    u64 m128;
    u64 m134;
    u64 m146;
    u64 m169;
    u64 m181;
    u64 m198;
    u64 m218;
    u64 m242;
    u64 m250;
    u64 m343;
    u64 m363;
    u64 m377;
    u64 m401;
    u64 m413;
    u64 m430;
    u64 m450;
    u64 m474;
    u64 m482;
    u64 m499;
    u64 m267;
    u64 m276;
    u64 m511;
    u64 m520;
    u64 m533;
    u64 m549;
    u64 m556;
    u64 m565;
    u64 m612;
    u64 m657;
    u64 m661;
    u64 m650;
    u64 m659;
    u64 m663;
    u64 m507;
    u64 m562;
    u64 m664;
    if (t41 == m29) {
     m32 = m30;
     m31 = m28;
     goto tail4;
    } else {
     u32 v20 = At<u32>((void*)l11, 0x14);
     u32 v21 = At<u32>((void*)m29, 0x0);
     if (v20 >= v21) {
      u64 v22 = self->mUnk68;
      u64 t42 = (u64)(m29 - v17);
      u64 t43 = (u64)(t42 >> 2);
      u64 t44 = (u64)(v22 + t43 * 0x3333333333333334ull);
      if (m7 != 0) {
       m33 = v22;
       goto tail5;
      } else {
       m290 = t44;
       m291 = 0x3333333333333334;
       m289 = v22;
       goto tail25;
      }
     } else {
      m32 = (u64)v21;
      m31 = (u64)v20;
      goto tail4;
     }
    }
    tail4:;
    {
     if (m7 == 0) {
      m290 = 0x0;
      m291 = m32;
      m289 = m31;
      goto tail25;
     } else {
      m33 = m31;
      goto tail5;
     }
    }
    tail5:;
    {
     u64 m42;
     if ((s32)v2 < (s32)0x1u) {
      m42 = v3;
     } else {
      u64 t45 = (u64)(t2 << 2);
      u32 v23 = At<u32>((void*)l11, 0x0);
      u64 t46 = (u64)(((unsigned __int128)(u64)t45 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
      u64 t47 = (u64)(t46 >> 4);
      u64 m36;
      u64 l23 = v3;
      u64 l24 = t47;
      u64 l25 = t30;
      for (;;) {
       u64 t48 = (u64)(l24 >> 1);
       u64 t49 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l24 >> 1));
       u64 t50 = (u64)(l24 + t49);
       u64 t51 = (u64)(l23 + t48 * 0x14ull);
       u32 v24 = At<u32>((void*)t51, 0x0);
       u64 t52 = (u64)((v24 < v23) ? t50 : t48);
       u64 t53 = (u64)((v24 < v23) ? (u64)((u64)t51 + 0x14) : l23);
       if ((s64)t52 > (s64)0x0ull) {
        u64 nl23 = t53;
        u64 nl24 = t52;
        u64 nl25 = t48;
        l23 = nl23;
        l24 = nl24;
        l25 = nl25;
        continue;
       } else {
        m36 = t53;
        break;
       }
      }
      m42 = m36;
     }
     m50 = m42;
     m49 = m33;
     goto tail6;
    }
    tail6:;
    {
     u32 v25 = (u32)At<u8>((void*)m7, 0x0);
     if (t12 == m50) {
      m69 = v25;
      m58 = m49;
      goto tail7;
     } else {
      u32 v26 = At<u32>((void*)l11, 0x0);
      u32 v27 = At<u32>((void*)m50, 0x0);
      if (v26 >= v27) {
       u64 v28 = self->mUnk18;
       if (v28 != 0) {
        m333 = m50;
        m332 = v28;
        m342 = v25;
        m331 = m49;
        goto tail27;
       } else {
        m69 = v25;
        m58 = m49;
        goto tail7;
       }
      } else {
       m69 = v25;
       m58 = m49;
       goto tail7;
      }
     }
    }
    tail7:;
    {
     u64 v29 = (u64)(s32)self->mUnk04;
     u64 t54 = (u64)(t1 + 0x1ull);
     if (!(t54 <= v29)) {
      u64 t55 = (u64)(v29 << 1);
      u64 t56 = (u64)((t55 > 0x1ull) ? t55 : 0x0ull + 1);
      u64 l26 = t56;
      for (;;) {
       u64 t57 = (u64)(l26 << 1);
       if (l26 < t54) {
        l26 = t57;
        continue;
       } else {
        break;
       }
      }
      if (l26 > v29) {
       u64 t58 = (u64)&((f32*)(l26))[l26];
       u64 t59 = (u64)(t58 << 2);
       if (t59 == 0) {
        if (v2 == 0) {
         m83 = v3;
         m85 = 0x0;
         m84 = l26;
         m86 = m69;
         m82 = t59;
         goto tail9;
        } else {
         m77 = t1;
         m74 = 0x0;
         m72 = v3;
         m73 = l26;
         m75 = m69;
         m71 = t59;
         goto tail8;
        }
       } else {
        u64 r0 = Fn__ZnamPKcPv(t59, G_71013B3A56, 0x0, JUNK_X(3), JUNK_X(4), JUNK_X(5), l12, l13, l7);
        u32 v30 = self->mUnk00;
        u64 t60 = (u64)(s32)v30;
        u64 v31 = self->mUnk08;
        if (v30 != 0) {
         m77 = t60;
         m74 = r0;
         m72 = v31;
         m73 = l26;
         m75 = m69;
         m71 = r0;
         goto tail8;
        } else {
         m83 = v31;
         m85 = r0;
         m84 = l26;
         m86 = m69;
         m82 = r0;
         goto tail9;
        }
       }
      }
      m108 = l26;
      m110 = l12;
      m111 = l13;
      m107 = v3;
      m109 = m69;
      m106 = m58;
      goto tail12;
     }
     m135 = v3;
     m137 = l12;
     m138 = l13;
     m136 = m69;
     m134 = m58;
     goto tail15;
    }
    tail8:;
    {
     u64 v32 = At<u64>(frame, 0x20);
     u64 t61 = (u64)&((f32*)(m77))[m77];
     u64 t62 = (u64)(t61 << 2);
     u64 l27 = m72;
     u64 l28 = t62;
     u64 l29 = m74;
     for (;;) {
      u64 v33 = At<u64>((void*)l27, 0x0);
      u64 v34 = At<u64>((void*)l27, 0x8);
      u64 t63 = (u64)(l28 - 0x14ull);
      u32 v35 = At<u32>((void*)l27, 0x10);
      At<u32>((void*)l29, 0x10) = v35;
      At<u64>((void*)l29, 0x0) = v33;
      At<u64>((void*)l29, 0x8) = v34;
      if (l28 != 0x14ull) {
       u64 nl27 = (u64)((u64)l27 + 0x14);
       u64 nl28 = t63;
       u64 nl29 = (u64)((u64)l29 + 0x14);
       l27 = nl27;
       l28 = nl28;
       l29 = nl29;
       continue;
      } else {
       break;
      }
     }
     u64 v36 = self->mUnk08;
     if (!(v36 == 0)) {
      m90 = v36;
      m94 = v32;
      m92 = m74;
      m91 = m73;
      m93 = m75;
      goto tail10;
     }
     m103 = m74;
     m102 = m73;
     m105 = v32;
     m104 = m75;
     m100 = m71;
     goto tail11;
    }
    tail9:;
    {
     u64 v37 = At<u64>(frame, 0x20);
     if (!(m83 == 0)) {
      m90 = m83;
      m94 = v37;
      m92 = m85;
      m91 = m84;
      m93 = m86;
      goto tail10;
     }
     m103 = m85;
     m102 = m84;
     m105 = v37;
     m104 = m86;
     m100 = m82;
     goto tail11;
    }
    tail10:;
    {
     u64 v38 = At<u64>(G_710182C348, 0x10);
     u64 v39 = At<u64>(G_710182C348, 0);
     u64 t64 = (u64)(m90 - v39);
     u64 t65 = (u64)(t64 >> 17);
     u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
     u64 t67 = (u64)((u8*)v38) + t66;
     u64 v40 = At<u64>((void*)t67, 0x0);
     u64 v41 = At<u64>(G_710182C348, 0x20);
     u64 t68 = (u64)((v40 == 0x0ull) ? v41 : v40);
     u64 m99;
     u64 m97;
     if (t68 == 0) {
      m99 = m94;
      m97 = t68;
     } else {
      u64 v42 = At<u64>((void*)t68, 0x0);
      u64 v43 = At<u64>((void*)v42, 0x30);
      u64 r1 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v43)(t68, m90, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), 0x6666666666666667, m94);
      u64 v44 = At<u64>(frame, 0x20);
      m99 = v44;
      m97 = r1;
     }
     m103 = m92;
     m102 = m91;
     m105 = m99;
     m104 = m93;
     m100 = m97;
     goto tail11;
    }
    tail11:;
    {
     self->mUnk08 = m103;
     self->mUnk04 = (u32)m102;
     m108 = m102;
     m110 = 0x6666666666666667;
     m111 = m105;
     m107 = m103;
     m109 = m104;
     m106 = m100;
     goto tail12;
    }
    tail12:;
    {
     u64 v45 = (u64)(s32)self->mUnk14;
     if (!(m108 <= v45)) {
      u64 r2 = Fn__ZnamPKcPv(m108, G_71013B3A56, 0x0, JUNK_X(3), JUNK_X(4), JUNK_X(5), m110, m111, 0.0f);
      u64 v46 = self->mUnk18;
      u64 v47 = (u64)(s32)self->mUnk10;
      u64 m114;
      u8* e31 = (u8*)((u64)((u8*)r2 + (v47)));
      if ((u8*)r2 != e31) {
       u64 l30 = v46;
       u8* l32 = (u8*)r2;
       for (;;) {
        u32 v48 = (u32)At<u8>((void*)l30, 0x0);
        At<u8>(l32, 0x0) = (u8)v48;
        u8* nl32 = l32 + 0x1;
        if (nl32 != e31) {
         u64 nl30 = (u64)((u64)l30 + 0x1);
         l30 = nl30;
         l32 = nl32;
         continue;
        } else {
         break;
        }
       }
       u64 v49 = self->mUnk18;
       m114 = v49;
      } else {
       m114 = v46;
      }
      m117 = m114;
      m119 = r2;
      m118 = m108;
      m120 = m109;
      m116 = r2;
      goto tail13;
     }
     m135 = m107;
     m137 = m110;
     m138 = m111;
     m136 = m109;
     m134 = m106;
     goto tail15;
    }
    tail13:;
    {
     u64 v50 = At<u64>(frame, 0x20);
     u64 m127;
     u64 m125;
     if (m117 != 0) {
      u64 v51 = At<u64>(G_710182C348, 0x10);
      u64 v52 = At<u64>(G_710182C348, 0);
      u64 t70 = (u64)(m117 - v52);
      u64 t71 = (u64)(t70 >> 17);
      u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
      u64 t73 = (u64)((u8*)v51) + t72;
      u64 v53 = At<u64>((void*)t73, 0x0);
      u64 v54 = At<u64>(G_710182C348, 0x20);
      u64 t74 = (u64)((v53 == 0x0ull) ? v54 : v53);
      u64 m124;
      u64 m122;
      if (t74 == 0) {
       m124 = v50;
       m122 = t74;
      } else {
       u64 v55 = At<u64>((void*)t74, 0x0);
       u64 v56 = At<u64>((void*)v55, 0x30);
       u64 r3 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v56)(t74, m117, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), 0x6666666666666667, v50);
       u64 v57 = At<u64>(frame, 0x20);
       m124 = v57;
       m122 = r3;
      }
      m127 = m124;
      m125 = m122;
     } else {
      m127 = v50;
      m125 = m116;
     }
     m131 = m119;
     m130 = m118;
     m133 = m127;
     m132 = m120;
     m128 = m125;
     goto tail14;
    }
    tail14:;
    {
     u64 v58 = self->mUnk08;
     self->mUnk18 = m131;
     self->mUnk14 = (u32)m130;
     m135 = v58;
     m137 = 0x6666666666666667;
     m138 = m133;
     m136 = m132;
     m134 = m128;
     goto tail15;
    }
    tail15:;
    {
     u32 v59 = self->mUnk00;
     u64 m145;
     if ((s32)v59 < (s32)0x1u) {
      m145 = m135;
     } else {
      u32 v60 = At<u32>((void*)l11, 0x0);
      u64 m144;
      u64 l33 = (u64)v59;
      u64 l34 = m135;
      for (;;) {
       u64 t75 = (u64)(l33 >> 1);
       u64 t76 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l33 >> 1));
       u64 t77 = (u64)(l33 + t76);
       u64 t78 = (u64)(l34 + t75 * 0x14ull);
       u32 v61 = At<u32>((void*)t78, 0x0);
       u64 t79 = (u64)((v61 < v60) ? t77 : t75);
       u64 t80 = (u64)((v61 < v60) ? (u64)((u64)t78 + 0x14) : l34);
       if ((s64)t79 > (s64)0x0ull) {
        u64 nl33 = t79;
        u64 nl34 = t80;
        l33 = nl33;
        l34 = nl34;
        continue;
       } else {
        m144 = t80;
        break;
       }
      }
      m145 = m144;
     }
     m148 = m145;
     m147 = m135;
     m150 = m137;
     m152 = v59;
     m151 = m138;
     m149 = m136;
     m146 = m134;
     goto tail16;
    }
    tail16:;
    {
     u64 t81 = (u64)(m148 - m147);
     u64 v62 = self->mUnk18;
     u64 t82 = (u64)(((__int128)(s64)t81 * (__int128)(s64)m150) >> 64);
     u64 t83 = (u64)((s64)t82 >> 3);
     u64 t84 = (u64)(t83 + (t82 >> 63));
     u64 v63 = (u64)(s32)self->mUnk04;
     u64 t85 = (u64)(s32)m152;
     u64 t86 = (u64)(t85 + 0x1ull);
     if (t86 > v63) {
      u32 t87 = (u32)((u32)v63 << 1);
      u32 t88 = (u32)(((u32)v63 == 0x0u) ? 0x4u : t87);
      u64 t89 = (u64)(s32)t88;
      u64 l35 = t89;
      for (;;) {
       u64 t90 = (u64)(l35 << 1);
       if (l35 < t86) {
        l35 = t90;
        continue;
       } else {
        break;
       }
      }
      u64 t91 = (u64)&((f32*)(l35))[l35];
      At<u64>(frame, 0x8) = l35;
      u64 t92 = (u64)(t91 << 2);
      u64 m159;
      u64 m158;
      u64 m157;
      u64 m154;
      if (t92 == 0) {
       m159 = t81;
       m158 = t84;
       m157 = 0x0;
       m154 = t92;
      } else {
       u64 r4 = Fn__ZnamPKcPv(t92, G_71013B3A56, 0x0, JUNK_X(3), JUNK_X(4), JUNK_X(5), m150, m151, 0.0f);
       u64 v64 = self->mUnk08;
       u64 t93 = (u64)(m148 - v64);
       u64 t94 = (u64)(((__int128)(s64)t93 * (__int128)(s64)0x6666666666666667ull) >> 64);
       u64 t95 = (u64)((s64)t94 >> 3);
       u64 t96 = (u64)(t95 + (t94 >> 63));
       m159 = t93;
       m158 = t96;
       m157 = r4;
       m154 = r4;
      }
      m190 = m159;
      m189 = m158;
      m184 = m157;
      m188 = v62;
      m186 = t84;
      m187 = m149;
      m181 = m154;
      goto tail18;
     } else {
      u64 t97 = (u64)(~t84);
      if (!((s64)(u64)(t97 + t85) < 0)) {
       u64 t98 = (u64)&((f32*)(t85))[t85];
       u64 t99 = (u64)(t84 - t85);
       u64 t100 = (u64)(t98 << 2);
       u64 l36 = t99;
       u64 l37 = t100;
       for (;;) {
        u64 v65 = self->mUnk08;
        u64 t101 = (u64)(m147 + l37);
        u64 t102 = (u64)(l36 + 0x1ull);
        u64 t103 = (u64)(v65 + l37);
        u64 v66 = At<u64>((void*)t103, -0x14);
        u64 v67 = At<u64>((void*)t103, -0xC);
        u32 v68 = At<u32>((void*)t103, -0x4);
        At<u32>((void*)t101, 0x10) = v68;
        At<u64>((void*)t101, 0x0) = v66;
        At<u64>((void*)t101, 0x8) = v67;
        if (!((u64)(l36 + 0x1ull) < l36)) {
         u64 nl36 = t102;
         u64 nl37 = (u64)((u64)l37 - 0x14);
         l36 = nl36;
         l37 = nl37;
         continue;
        } else {
         break;
        }
       }
      }
      m174 = t84;
      m170 = m147;
      m176 = v62;
      m177 = m150;
      m178 = m151;
      m175 = m149;
      m169 = m146;
      goto tail17;
     }
    }
    tail17:;
    {
     u64 t104 = (u64)(m170 + m174 * 0x14ull);
     u64 v69 = At<u64>((void*)l11, 0x0);
     u64 v70 = At<u64>((void*)l11, 0x8);
     u32 v71 = At<u32>((void*)l11, 0x10);
     At<u32>((void*)t104, 0x10) = v71;
     At<u64>((void*)t104, 0x0) = v69;
     At<u64>((void*)t104, 0x8) = v70;
     m255 = m176;
     m253 = m174;
     m256 = m177;
     m257 = m178;
     m254 = m175;
     m250 = m169;
     goto tail22;
    }
    tail18:;
    {
     u64 v72 = At<u64>(frame, 0x20);
     u64 m197;
     if ((s64)m190 < (s64)0x1ull) {
      m197 = 0x0;
     } else {
      u64 t105 = (u64)(((s64)m189 > (s64)0x1ull) ? m189 : 0x0ull + 1);
      u64 l38 = 0x0;
      u64 l39 = t105;
      for (;;) {
       u64 v73 = self->mUnk08;
       u64 t106 = (u64)(m184 + l38);
       u64 t107 = (u64)(l39 - 0x1ull);
       u64 t108 = (u64)(v73 + l38);
       u64 v74 = At<u64>((void*)t108, 0x0);
       u64 v75 = At<u64>((void*)t108, 0x8);
       u32 v76 = At<u32>((void*)t108, 0x10);
       At<u32>((void*)t106, 0x10) = v76;
       At<u64>((void*)t106, 0x0) = v74;
       At<u64>((void*)t106, 0x8) = v75;
       if (l39 != 0x1ull) {
        u64 nl38 = (u64)((u64)l38 + 0x14);
        u64 nl39 = t107;
        l38 = nl38;
        l39 = nl39;
        continue;
       } else {
        break;
       }
      }
      m197 = t105;
     }
     m208 = m197;
     m201 = m184;
     m207 = m189;
     m206 = v72;
     m205 = m188;
     m203 = m186;
     m204 = m187;
     m198 = m181;
     goto tail19;
    }
    tail19:;
    {
     u64 t109 = (u64)(m201 + m208 * 0x14ull);
     u64 v77 = At<u64>((void*)l11, 0x0);
     u64 v78 = At<u64>((void*)l11, 0x8);
     u32 v79 = At<u32>((void*)l11, 0x10);
     At<u32>((void*)t109, 0x10) = v79;
     At<u64>((void*)t109, 0x0) = v77;
     At<u64>((void*)t109, 0x8) = v78;
     u64 v80 = (u64)(s32)self->mUnk00;
     if (m207 < v80) {
      u64 t110 = (u64)(m201 + m208 * 0x14ull);
      u64 t111 = (u64)(t110 + 0x14ull);
      u64 t112 = (u64)&((f32*)(m207))[m207];
      u64 t113 = (u64)(t112 << 2);
      u64 l40 = t113;
      u64 l41 = m207;
      u64 l42 = t111;
      for (;;) {
       u64 v81 = self->mUnk08;
       u64 t114 = (u64)(v81 + l40);
       u64 v82 = At<u64>((void*)t114, 0x0);
       u64 v83 = At<u64>((void*)t114, 0x8);
       u32 v84 = At<u32>((void*)t114, 0x10);
       At<u32>((void*)l42, 0x10) = v84;
       At<u64>((void*)l42, 0x0) = v82;
       At<u64>((void*)l42, 0x8) = v83;
       u64 v85 = (u64)(s32)self->mUnk00;
       if ((u64)((u64)l41 + 0x1) >= v85) {
        break;
       } else {
        u64 nl40 = (u64)((u64)l40 + 0x14);
        u64 nl41 = (u64)((u64)l41 + 0x1);
        u64 nl42 = (u64)((u64)l42 + 0x14);
        l40 = nl40;
        l41 = nl41;
        l42 = nl42;
        continue;
       }
      }
     }
     m224 = m201;
     m229 = m206;
     m228 = m205;
     m226 = m203;
     m227 = m204;
     m218 = m198;
     goto tail20;
    }
    tail20:;
    {
     u64 v86 = self->mUnk08;
     u64 m239;
     u64 m241;
     u64 m237;
     if (v86 != 0) {
      u64 v87 = At<u64>(G_710182C348, 0x10);
      u64 v88 = At<u64>(G_710182C348, 0);
      u64 t115 = (u64)(v86 - v88);
      u64 t116 = (u64)(t115 >> 17);
      u64 t117 = (u64)(t116 & 0x7FFFFFFFFFF8ull);
      u64 t118 = (u64)((u8*)v87) + t117;
      u64 v89 = At<u64>((void*)t118, 0x0);
      u64 v90 = At<u64>(G_710182C348, 0x20);
      u64 t119 = (u64)((v89 == 0x0ull) ? v90 : v89);
      u64 m234;
      u64 m236;
      u64 m232;
      if (t119 == 0) {
       m234 = m224;
       m236 = m229;
       m232 = t119;
      } else {
       u64 v91 = At<u64>((void*)t119, 0x0);
       u64 v92 = At<u64>((void*)v91, 0x30);
       u64 r5 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v92)(t119, v86, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), 0x6666666666666667, m229);
       u64 v93 = At<u64>(frame, 0x20);
       m234 = m224;
       m236 = v93;
       m232 = r5;
      }
      m239 = m234;
      m241 = m236;
      m237 = m232;
     } else {
      m239 = m224;
      m241 = m229;
      m237 = m218;
     }
     m244 = m239;
     m248 = m228;
     m246 = m226;
     m249 = m241;
     m247 = m227;
     m242 = m237;
     goto tail21;
    }
    tail21:;
    {
     u64 v94 = At<u64>(frame, 0x8);
     self->mUnk08 = m244;
     self->mUnk04 = (u32)v94;
     m255 = m248;
     m253 = m246;
     m256 = 0x6666666666666667;
     m257 = m249;
     m254 = m247;
     m250 = m242;
     goto tail22;
    }
    tail22:;
    {
     u32 v95 = self->mUnk00;
     u64 t120 = (u64)(m255 + m253);
     u32 t121 = (u32)(v95 + 0x1u);
     u64 v96 = (u64)(s32)self->mUnk10;
     u64 v97 = (u64)(s32)self->mUnk14;
     self->mUnk00 = t121;
     u64 v98 = self->mUnk18;
     if ((u64)((u64)v96 + 0x1) > v97) {
      u32 t122 = (u32)((u32)v97 << 1);
      u32 t123 = (u32)(((u32)v97 == 0x0u) ? 0x4u : t122);
      u64 t124 = (u64)(s32)t123;
      u64 l43 = t124;
      for (;;) {
       u64 t125 = (u64)(l43 << 1);
       if (l43 < (u64)((u64)v96 + 0x1)) {
        l43 = t125;
        continue;
       } else {
        break;
       }
      }
      u64 m263;
      u64 m262;
      u64 m260;
      if (l43 == 0) {
       m263 = v98;
       m262 = 0x0;
       m260 = m250;
      } else {
       u64 r6 = Fn__ZnamPKcPv(l43, G_71013B3A56, 0x0, JUNK_X(3), JUNK_X(4), JUNK_X(5), m256, m257, 0.0f);
       u64 v99 = self->mUnk18;
       m263 = v99;
       m262 = r6;
       m260 = r6;
      }
      m272 = t120;
      m273 = m263;
      m270 = m262;
      m271 = m254;
      m269 = l43;
      m267 = m260;
      goto tail23;
     } else {
      u64 t126 = (u64)(t120 - v98);
      u64 t127 = (u64)(~t126);
      if (!((s64)(u64)(t127 + v96) < 0)) {
       u64 l44 = v96;
       for (;;) {
        u64 v100 = self->mUnk18;
        u64 t128 = (u64)(v100 + l44);
        u32 v101 = (u32)At<u8>((void*)t128, -0x1);
        u64 t129 = (u64)((u8*)v98) + l44;
        At<u8>((void*)t129, 0x0) = (u8)v101;
        if (t126 != (u64)((u64)l44 - 0x1)) {
         l44 = (u64)((u64)l44 - 0x1);
         continue;
        } else {
         break;
        }
       }
      }
      m509 = v98;
      m501 = t126;
      m505 = m254;
      m508 = m257;
      m499 = m250;
      m507 = m256;
      goto tail37;
     }
    }
    tail23:;
    {
     u64 v102 = At<u64>(frame, 0x20);
     u64 t130 = (u64)(m272 - m273);
     u64 m275;
     if ((s64)t130 < (s64)0x1ull) {
      m275 = 0x0;
     } else {
      u64 l45 = 0x0;
      for (;;) {
       u64 v103 = self->mUnk18;
       u64 t131 = (u64)((u8*)v103) + l45;
       u32 v104 = (u32)At<u8>((void*)t131, 0x0);
       u64 t132 = (u64)((u8*)m270) + l45;
       At<u8>((void*)t132, 0x0) = (u8)v104;
       if (t130 != (u64)((u64)l45 + 0x1)) {
        l45 = (u64)((u64)l45 + 0x1);
        continue;
       } else {
        break;
       }
      }
      m275 = t130;
     }
     m279 = m270;
     m284 = m275;
     m280 = m271;
     m283 = t130;
     m282 = v102;
     m278 = m269;
     m276 = m267;
     goto tail24;
    }
    tail24:;
    {
     u64 t133 = (u64)((u8*)m279) + m284;
     At<u8>((void*)t133, 0x0) = (u8)m280;
     u64 v105 = (u64)(s32)self->mUnk10;
     if (!(m283 >= v105)) {
      u64 t134 = (u64)(m279 + m284);
      u64 t135 = (u64)(t134 + 0x1ull);
      u64 l46 = m283;
      u64 l47 = t135;
      for (;;) {
       u64 v106 = self->mUnk18;
       u64 t136 = (u64)((u8*)v106) + l46;
       u32 v107 = (u32)At<u8>((void*)t136, 0x0);
       At<u8>((void*)l47, 0x0) = (u8)v107;
       u64 v108 = (u64)(s32)self->mUnk10;
       if ((u64)((u64)l46 + 0x1) < v108) {
        u64 nl46 = (u64)((u64)l46 + 0x1);
        u64 nl47 = (u64)((u64)l47 + 0x1);
        l46 = nl46;
        l47 = nl47;
        continue;
       } else {
        break;
       }
      }
     }
     m540 = m282;
     m537 = m279;
     m536 = m278;
     m533 = m276;
     goto tail40;
    }
    tail25:;
    {
     if (!(m21 == 0)) {
      u32 v116 = At<u32>((void*)m21, 0x0);
      u32 t151 = (u32)((v116 != 0x0u) ? 1 : 0);
      u64 m313;
      if ((s32)v2 < (s32)0x1u) {
       m313 = v3;
      } else {
       u64 t152 = (u64)(t2 << 2);
       u32 v117 = At<u32>((void*)l11, 0x0);
       u64 t153 = (u64)(((unsigned __int128)(u64)t152 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
       u64 t154 = (u64)(t153 >> 4);
       u64 m307;
       u64 l53 = v3;
       u64 l54 = t154;
       u64 l55 = (u64)v16;
       for (;;) {
        u64 t155 = (u64)(l54 >> 1);
        u64 t156 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l54 >> 1));
        u64 t157 = (u64)(l54 + t156);
        u64 t158 = (u64)(l53 + t155 * 0x14ull);
        u32 v118 = At<u32>((void*)t158, 0x0);
        u64 t159 = (u64)((v118 < v117) ? t157 : t155);
        u64 t160 = (u64)((v118 < v117) ? (u64)((u64)t158 + 0x14) : l53);
        if ((s64)t159 > (s64)0x0ull) {
         u64 nl53 = t160;
         u64 nl54 = t159;
         u64 nl55 = t155;
         l53 = nl53;
         l54 = nl54;
         l55 = nl55;
         continue;
        } else {
         m307 = t160;
         break;
        }
       }
       m313 = m307;
      }
      m321 = m313;
      m330 = t151;
      m329 = m291;
      m320 = m289;
      goto tail26;
     }
     if (!(m290 == 0)) {
      f32 v113 = At<f32>((void*)m290, 0x0);
      At<f32>(frame, 0x3C) = v113;
      u64 m305;
      if ((s32)v16 < (s32)0x1u) {
       m305 = v17;
      } else {
       u64 t141 = (u64)&((f32*)(t30))[t30];
       u32 v114 = At<u32>((void*)l11, 0x0);
       u64 t142 = (u64)(t141 << 2);
       u64 t143 = (u64)(((unsigned __int128)(u64)t142 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
       u64 t144 = (u64)(t143 >> 4);
       u64 m299;
       u64 l50 = t144;
       u64 l51 = t2;
       u64 l52 = v17;
       for (;;) {
        u64 t145 = (u64)(l50 >> 1);
        u64 t146 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l50 >> 1));
        u64 t147 = (u64)(l50 + t146);
        u64 t148 = (u64)(l52 + t145 * 0x14ull);
        u32 v115 = At<u32>((void*)t148, 0x0);
        u64 t149 = (u64)((v115 < v114) ? t147 : t145);
        u64 t150 = (u64)((v115 < v114) ? (u64)((u64)t148 + 0x14) : l52);
        if ((s64)t149 > (s64)0x0ull) {
         u64 nl50 = t149;
         u64 nl51 = t145;
         u64 nl52 = t150;
         l50 = nl50;
         l51 = nl51;
         l52 = nl52;
         continue;
        } else {
         m299 = t150;
         break;
        }
       }
       m305 = m299;
      }
      m572 = m305;
      m564 = v113;
      m571 = m291;
      m565 = m289;
      goto tail43;
     }
     u32 v109 = self->mUnk78;
     u64 t137 = (u64)(s32)v109;
     u64 v110 = self->mUnk80;
     if (v109 == 0) {
      m619 = v109;
      m621 = v110;
      m613 = v110;
      m620 = t137;
      m612 = m289;
      goto tail47;
     }
     u32 v111 = At<u32>((void*)l11, 0x14);
     u64 t138 = (u64)&((f32*)(t137))[t137];
     u64 t139 = (u64)(t138 << 3);
     u64 l48 = v110;
     u64 l49 = t139;
     for (;;) {
      u32 v112 = At<u32>((void*)l48, 0x0);
      if (v112 == v111) {
       m619 = v109;
       m621 = v110;
       m613 = l48;
       m620 = t137;
       m612 = m289;
       goto tail47;
      } else {
       u64 t140 = (u64)(l49 - 0x28ull);
       if (l49 != 0x28ull) {
        u64 nl48 = (u64)((u64)l48 + 0x28);
        u64 nl49 = t140;
        l48 = nl48;
        l49 = nl49;
        continue;
       } else {
        break;
       }
      }
     }
     m665 = l13;
     m661 = m289;
     m663 = l10;
     m664 = l12;
     goto tail54;
    }
    tail26:;
    {
     if (t12 == m321) {
      m353 = m329;
      m354 = m330;
      m343 = m320;
      goto tail28;
     } else {
      u32 v119 = At<u32>((void*)l11, 0x0);
      u32 v120 = At<u32>((void*)m321, 0x0);
      if (v119 >= v120) {
       u64 v121 = self->mUnk18;
       if (v121 == 0) {
        m353 = m329;
        m354 = m330;
        m343 = m320;
        goto tail28;
       } else {
        m333 = m321;
        m332 = v121;
        m342 = m330;
        m331 = m320;
        goto tail27;
       }
      } else {
       m353 = m329;
       m354 = m330;
       m343 = m320;
       goto tail28;
      }
     }
    }
    tail27:;
    {
     u64 t161 = (u64)(m333 - v3);
     u64 t162 = (u64)((s64)t161 >> 2);
     u64 t163 = (u64)(t162 * 0xCCCCCCCCCCCCCCCDull);
     u64 t164 = (u64)((u8*)m332) + t163;
     At<u8>((void*)t164, 0x0) = (u8)m342;
     m665 = l13;
     m661 = m331;
     m663 = l10;
     m664 = l12;
     goto tail54;
    }
    tail28:;
    {
     u64 v122 = (u64)(s32)self->mUnk04;
     u64 t165 = (u64)(t1 + 0x1ull);
     u32 m361;
     u64 m358;
     u64 m359;
     u64 m360;
     f32 m356;
     u64 m357;
     if (t165 <= v122) {
      m361 = v2;
      m358 = v3;
      m359 = l12;
      m360 = l13;
      m356 = l7;
      m357 = m343;
     } else {
      u64 t166 = (u64)(v122 << 1);
      u64 t167 = (u64)((t166 > 0x1ull) ? t166 : 0x0ull + 1);
      u64 l56 = t167;
      for (;;) {
       u64 t168 = (u64)(l56 << 1);
       if (l56 < t165) {
        l56 = t168;
        continue;
       } else {
        break;
       }
      }
      f32 r7 = Fn_RecordByteArrays4619F8_Reserve(self, l56, m353, JUNK_X(3), JUNK_X(4), JUNK_X(5), l12, l13, l7);
      u64 xj7_0 = JUNK_X(0);
      u64 v123 = self->mUnk08;
      u32 v124 = self->mUnk00;
      u64 v125 = At<u64>(frame, 0x20);
      m361 = v124;
      m358 = v123;
      m359 = 0x6666666666666667;
      m360 = v125;
      m356 = r7;
      m357 = xj7_0;
     }
     m368 = m361;
     m364 = m358;
     m366 = m359;
     m367 = m360;
     m362 = m356;
     m365 = m354;
     m363 = m357;
     goto tail29;
    }
    tail29:;
    {
     u64 m375;
     if ((s32)m368 < (s32)0x1u) {
      m375 = m364;
     } else {
      u32 v126 = At<u32>((void*)l11, 0x0);
      u64 m374;
      u64 l57 = (u64)m368;
      u64 l58 = m364;
      for (;;) {
       u64 t169 = (u64)(l57 >> 1);
       u64 t170 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l57 >> 1));
       u64 t171 = (u64)(l57 + t170);
       u64 t172 = (u64)(l58 + t169 * 0x14ull);
       u32 v127 = At<u32>((void*)t172, 0x0);
       u64 t173 = (u64)((v127 < v126) ? t171 : t169);
       u64 t174 = (u64)((v127 < v126) ? (u64)((u64)t172 + 0x14) : l58);
       if ((s64)t173 > (s64)0x0ull) {
        u64 nl57 = t173;
        u64 nl58 = t174;
        l57 = nl57;
        l58 = nl58;
        continue;
       } else {
        m374 = t174;
        break;
       }
      }
      m375 = m374;
     }
     m379 = m375;
     m378 = m364;
     m381 = m366;
     m383 = m368;
     m382 = m367;
     m376 = m362;
     m380 = m365;
     m377 = m363;
     goto tail30;
    }
    tail30:;
    {
     u64 t175 = (u64)(m379 - m378);
     u64 v128 = self->mUnk18;
     u64 t176 = (u64)(((__int128)(s64)t175 * (__int128)(s64)m381) >> 64);
     u64 t177 = (u64)((s64)t176 >> 3);
     u64 t178 = (u64)(t177 + (t176 >> 63));
     u64 v129 = (u64)(s32)self->mUnk04;
     u64 t179 = (u64)(s32)m383;
     u64 t180 = (u64)(t179 + 0x1ull);
     if (t180 > v129) {
      u32 t181 = (u32)((u32)v129 << 1);
      u32 t182 = (u32)(((u32)v129 == 0x0u) ? 0x4u : t181);
      u64 t183 = (u64)(s32)t182;
      u64 l59 = t183;
      for (;;) {
       u64 t184 = (u64)(l59 << 1);
       if (l59 < t180) {
        l59 = t184;
        continue;
       } else {
        break;
       }
      }
      u64 t185 = (u64)&((f32*)(l59))[l59];
      At<u64>(frame, 0x8) = l59;
      u64 t186 = (u64)(t185 << 2);
      u64 m390;
      u64 m389;
      u64 m388;
      u64 m385;
      if (t186 == 0) {
       m390 = t175;
       m389 = t178;
       m388 = 0x0;
       m385 = t186;
      } else {
       u64 r8 = Fn__ZnamPKcPv(t186, G_71013B3A56, 0x0, JUNK_X(3), JUNK_X(4), JUNK_X(5), m381, m382, m376);
       u64 v130 = self->mUnk08;
       u64 t187 = (u64)(m379 - v130);
       u64 t188 = (u64)(((__int128)(s64)t187 * (__int128)(s64)0x6666666666666667ull) >> 64);
       u64 t189 = (u64)((s64)t188 >> 3);
       u64 t190 = (u64)(t189 + (t188 >> 63));
       m390 = t187;
       m389 = t190;
       m388 = r8;
       m385 = r8;
      }
      m422 = m390;
      m421 = m389;
      m416 = m388;
      m420 = v128;
      m418 = t178;
      m419 = m380;
      m413 = m385;
      goto tail32;
     } else {
      u64 t191 = (u64)(~t178);
      if (!((s64)(u64)(t191 + t179) < 0)) {
       u64 t192 = (u64)&((f32*)(t179))[t179];
       u64 t193 = (u64)(t178 - t179);
       u64 t194 = (u64)(t192 << 2);
       u64 l60 = t193;
       u64 l61 = t194;
       for (;;) {
        u64 v131 = self->mUnk08;
        u64 t195 = (u64)(m378 + l61);
        u64 t196 = (u64)(l60 + 0x1ull);
        u64 t197 = (u64)(v131 + l61);
        u64 v132 = At<u64>((void*)t197, -0x14);
        u64 v133 = At<u64>((void*)t197, -0xC);
        u32 v134 = At<u32>((void*)t197, -0x4);
        At<u32>((void*)t195, 0x10) = v134;
        At<u64>((void*)t195, 0x0) = v132;
        At<u64>((void*)t195, 0x8) = v133;
        if (!((u64)(l60 + 0x1ull) < l60)) {
         u64 nl60 = t196;
         u64 nl61 = (u64)((u64)l61 - 0x14);
         l60 = nl60;
         l61 = nl61;
         continue;
        } else {
         break;
        }
       }
      }
      m406 = t178;
      m402 = m378;
      m408 = v128;
      m409 = m381;
      m410 = m382;
      m407 = m380;
      m401 = m377;
      goto tail31;
     }
    }
    tail31:;
    {
     u64 t198 = (u64)(m402 + m406 * 0x14ull);
     u64 v135 = At<u64>((void*)l11, 0x0);
     u64 v136 = At<u64>((void*)l11, 0x8);
     u32 v137 = At<u32>((void*)l11, 0x10);
     At<u32>((void*)t198, 0x10) = v137;
     At<u64>((void*)t198, 0x0) = v135;
     At<u64>((void*)t198, 0x8) = v136;
     m487 = m408;
     m485 = m406;
     m488 = m409;
     m489 = m410;
     m486 = m407;
     m482 = m401;
     goto tail36;
    }
    tail32:;
    {
     u64 v138 = At<u64>(frame, 0x20);
     u64 m429;
     if ((s64)m422 < (s64)0x1ull) {
      m429 = 0x0;
     } else {
      u64 t199 = (u64)(((s64)m421 > (s64)0x1ull) ? m421 : 0x0ull + 1);
      u64 l62 = 0x0;
      u64 l63 = t199;
      for (;;) {
       u64 v139 = self->mUnk08;
       u64 t200 = (u64)(m416 + l62);
       u64 t201 = (u64)(l63 - 0x1ull);
       u64 t202 = (u64)(v139 + l62);
       u64 v140 = At<u64>((void*)t202, 0x0);
       u64 v141 = At<u64>((void*)t202, 0x8);
       u32 v142 = At<u32>((void*)t202, 0x10);
       At<u32>((void*)t200, 0x10) = v142;
       At<u64>((void*)t200, 0x0) = v140;
       At<u64>((void*)t200, 0x8) = v141;
       if (l63 != 0x1ull) {
        u64 nl62 = (u64)((u64)l62 + 0x14);
        u64 nl63 = t201;
        l62 = nl62;
        l63 = nl63;
        continue;
       } else {
        break;
       }
      }
      m429 = t199;
     }
     m440 = m429;
     m433 = m416;
     m439 = m421;
     m438 = v138;
     m437 = m420;
     m435 = m418;
     m436 = m419;
     m430 = m413;
     goto tail33;
    }
    tail33:;
    {
     u64 t203 = (u64)(m433 + m440 * 0x14ull);
     u64 v143 = At<u64>((void*)l11, 0x0);
     u64 v144 = At<u64>((void*)l11, 0x8);
     u32 v145 = At<u32>((void*)l11, 0x10);
     At<u32>((void*)t203, 0x10) = v145;
     At<u64>((void*)t203, 0x0) = v143;
     At<u64>((void*)t203, 0x8) = v144;
     u64 v146 = (u64)(s32)self->mUnk00;
     if (m439 < v146) {
      u64 t204 = (u64)(m433 + m440 * 0x14ull);
      u64 t205 = (u64)(t204 + 0x14ull);
      u64 t206 = (u64)&((f32*)(m439))[m439];
      u64 t207 = (u64)(t206 << 2);
      u64 l64 = t207;
      u64 l65 = m439;
      u64 l66 = t205;
      for (;;) {
       u64 v147 = self->mUnk08;
       u64 t208 = (u64)(v147 + l64);
       u64 v148 = At<u64>((void*)t208, 0x0);
       u64 v149 = At<u64>((void*)t208, 0x8);
       u32 v150 = At<u32>((void*)t208, 0x10);
       At<u32>((void*)l66, 0x10) = v150;
       At<u64>((void*)l66, 0x0) = v148;
       At<u64>((void*)l66, 0x8) = v149;
       u64 v151 = (u64)(s32)self->mUnk00;
       if ((u64)((u64)l65 + 0x1) >= v151) {
        break;
       } else {
        u64 nl64 = (u64)((u64)l64 + 0x14);
        u64 nl65 = (u64)((u64)l65 + 0x1);
        u64 nl66 = (u64)((u64)l66 + 0x14);
        l64 = nl64;
        l65 = nl65;
        l66 = nl66;
        continue;
       }
      }
     }
     m456 = m433;
     m461 = m438;
     m460 = m437;
     m458 = m435;
     m459 = m436;
     m450 = m430;
     goto tail34;
    }
    tail34:;
    {
     u64 v152 = self->mUnk08;
     u64 m471;
     u64 m473;
     u64 m469;
     if (v152 != 0) {
      u64 v153 = At<u64>(G_710182C348, 0x10);
      u64 v154 = At<u64>(G_710182C348, 0);
      u64 t209 = (u64)(v152 - v154);
      u64 t210 = (u64)(t209 >> 17);
      u64 t211 = (u64)(t210 & 0x7FFFFFFFFFF8ull);
      u64 t212 = (u64)((u8*)v153) + t211;
      u64 v155 = At<u64>((void*)t212, 0x0);
      u64 v156 = At<u64>(G_710182C348, 0x20);
      u64 t213 = (u64)((v155 == 0x0ull) ? v156 : v155);
      u64 m466;
      u64 m468;
      u64 m464;
      if (t213 == 0) {
       m466 = m456;
       m468 = m461;
       m464 = t213;
      } else {
       u64 v157 = At<u64>((void*)t213, 0x0);
       u64 v158 = At<u64>((void*)v157, 0x30);
       u64 r9 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v158)(t213, v152, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), 0x6666666666666667, m461);
       u64 v159 = At<u64>(frame, 0x20);
       m466 = m456;
       m468 = v159;
       m464 = r9;
      }
      m471 = m466;
      m473 = m468;
      m469 = m464;
     } else {
      m471 = m456;
      m473 = m461;
      m469 = m450;
     }
     m476 = m471;
     m480 = m460;
     m478 = m458;
     m481 = m473;
     m479 = m459;
     m474 = m469;
     goto tail35;
    }
    tail35:;
    {
     u64 v160 = At<u64>(frame, 0x8);
     self->mUnk08 = m476;
     self->mUnk04 = (u32)v160;
     m487 = m480;
     m485 = m478;
     m488 = 0x6666666666666667;
     m489 = m481;
     m486 = m479;
     m482 = m474;
     goto tail36;
    }
    tail36:;
    {
     u32 v161 = self->mUnk00;
     u64 t214 = (u64)(m487 + m485);
     u32 t215 = (u32)(v161 + 0x1u);
     u64 v162 = (u64)(s32)self->mUnk10;
     u64 v163 = (u64)(s32)self->mUnk14;
     self->mUnk00 = t215;
     u64 v164 = self->mUnk18;
     if ((u64)((u64)v162 + 0x1) > v163) {
      u32 t216 = (u32)((u32)v163 << 1);
      u32 t217 = (u32)(((u32)v163 == 0x0u) ? 0x4u : t216);
      u64 t218 = (u64)(s32)t217;
      u64 l67 = t218;
      for (;;) {
       u64 t219 = (u64)(l67 << 1);
       if (l67 < (u64)((u64)v162 + 0x1)) {
        l67 = t219;
        continue;
       } else {
        break;
       }
      }
      u64 m495;
      u64 m494;
      u64 m492;
      if (l67 == 0) {
       m495 = v164;
       m494 = 0x0;
       m492 = m482;
      } else {
       u64 r10 = Fn__ZnamPKcPv(l67, G_71013B3A56, 0x0, JUNK_X(3), JUNK_X(4), JUNK_X(5), m488, m489, 0.0f);
       u64 v165 = self->mUnk18;
       m495 = v165;
       m494 = r10;
       m492 = r10;
      }
      m516 = t214;
      m517 = m495;
      m514 = m494;
      m515 = m486;
      m513 = l67;
      m511 = m492;
      goto tail38;
     } else {
      u64 t220 = (u64)(t214 - v164);
      u64 t221 = (u64)(~t220);
      if (!((s64)(u64)(t221 + v162) < 0)) {
       u64 l68 = v162;
       for (;;) {
        u64 v166 = self->mUnk18;
        u64 t222 = (u64)(v166 + l68);
        u32 v167 = (u32)At<u8>((void*)t222, -0x1);
        u64 t223 = (u64)((u8*)v164) + l68;
        At<u8>((void*)t223, 0x0) = (u8)v167;
        if (t220 != (u64)((u64)l68 - 0x1)) {
         l68 = (u64)((u64)l68 - 0x1);
         continue;
        } else {
         break;
        }
       }
      }
      m509 = v164;
      m501 = t220;
      m505 = m486;
      m508 = m489;
      m499 = m482;
      m507 = m488;
      goto tail37;
     }
    }
    tail37:;
    {
     u64 t224 = (u64)((u8*)m509) + m501;
     At<u8>((void*)t224, 0x0) = (u8)m505;
     m563 = m508;
     m556 = m499;
     m562 = m507;
     goto tail42;
    }
    tail38:;
    {
     u64 v168 = At<u64>(frame, 0x20);
     u64 t225 = (u64)(m516 - m517);
     u64 m519;
     if ((s64)t225 < (s64)0x1ull) {
      m519 = 0x0;
     } else {
      u64 l69 = 0x0;
      for (;;) {
       u64 v169 = self->mUnk18;
       u64 t226 = (u64)((u8*)v169) + l69;
       u32 v170 = (u32)At<u8>((void*)t226, 0x0);
       u64 t227 = (u64)((u8*)m514) + l69;
       At<u8>((void*)t227, 0x0) = (u8)v170;
       if (t225 != (u64)((u64)l69 + 0x1)) {
        l69 = (u64)((u64)l69 + 0x1);
        continue;
       } else {
        break;
       }
      }
      m519 = t225;
     }
     m523 = m514;
     m528 = m519;
     m524 = m515;
     m527 = t225;
     m526 = v168;
     m522 = m513;
     m520 = m511;
     goto tail39;
    }
    tail39:;
    {
     u64 t228 = (u64)((u8*)m523) + m528;
     At<u8>((void*)t228, 0x0) = (u8)m524;
     u64 v171 = (u64)(s32)self->mUnk10;
     if (!(m527 >= v171)) {
      u64 t229 = (u64)(m523 + m528);
      u64 t230 = (u64)(t229 + 0x1ull);
      u64 l70 = m527;
      u64 l71 = t230;
      for (;;) {
       u64 v172 = self->mUnk18;
       u64 t231 = (u64)((u8*)v172) + l70;
       u32 v173 = (u32)At<u8>((void*)t231, 0x0);
       At<u8>((void*)l71, 0x0) = (u8)v173;
       u64 v174 = (u64)(s32)self->mUnk10;
       if ((u64)((u64)l70 + 0x1) < v174) {
        u64 nl70 = (u64)((u64)l70 + 0x1);
        u64 nl71 = (u64)((u64)l71 + 0x1);
        l70 = nl70;
        l71 = nl71;
        continue;
       } else {
        break;
       }
      }
     }
     m540 = m526;
     m537 = m523;
     m536 = m522;
     m533 = m520;
     goto tail40;
    }
    tail40:;
    {
     u64 v175 = self->mUnk18;
     u64 m548;
     u64 m546;
     if (v175 != 0) {
      u64 v176 = At<u64>(G_710182C348, 0x10);
      u64 v177 = At<u64>(G_710182C348, 0);
      u64 t232 = (u64)(v175 - v177);
      u64 t233 = (u64)(t232 >> 17);
      u64 t234 = (u64)(t233 & 0x7FFFFFFFFFF8ull);
      u64 t235 = (u64)((u8*)v176) + t234;
      u64 v178 = At<u64>((void*)t235, 0x0);
      u64 v179 = At<u64>(G_710182C348, 0x20);
      u64 t236 = (u64)((v178 == 0x0ull) ? v179 : v178);
      u64 m545;
      u64 m543;
      if (t236 == 0) {
       m545 = m540;
       m543 = t236;
      } else {
       u64 v180 = At<u64>((void*)t236, 0x0);
       u64 v181 = At<u64>((void*)v180, 0x30);
       u64 r11 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v181)(t236, v175, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), 0x6666666666666667, m540);
       u64 v182 = At<u64>(frame, 0x20);
       m545 = v182;
       m543 = r11;
      }
      m548 = m545;
      m546 = m543;
     } else {
      m548 = m540;
      m546 = m533;
     }
     m552 = m537;
     m551 = m536;
     m555 = m548;
     m549 = m546;
     goto tail41;
    }
    tail41:;
    {
     self->mUnk18 = m552;
     self->mUnk14 = (u32)m551;
     m563 = m555;
     m556 = m549;
     m562 = 0x6666666666666667;
     goto tail42;
    }
    tail42:;
    {
     u32 v183 = self->mUnk10;
     u32 t237 = (u32)(v183 + 0x1u);
     self->mUnk10 = t237;
     m665 = m563;
     m661 = m556;
     m663 = l10;
     m664 = m562;
     goto tail54;
    }
    tail43:;
    {
     if (t41 == m572) {
      m581 = m571;
      m574 = m564;
      goto tail44;
     }
     u32 v184 = At<u32>((void*)l11, 0x0);
     u32 v185 = At<u32>((void*)m572, 0x0);
     if (!(v184 >= v185)) {
      m581 = m571;
      m574 = m564;
      goto tail44;
     }
     u64 v186 = self->mUnk68;
     if (v186 == 0) {
      m581 = m571;
      m574 = m564;
      goto tail44;
     }
     u64 t238 = (u64)(m572 - v17);
     u64 t239 = (u64)(t238 >> 2);
     u64 t240 = (u64)(t239 * 0x3333333333333334ull);
     u64 t241 = (u64)((u8*)v186) + t240;
     At<f32>((void*)t241, 0x0) = m564;
     m665 = l13;
     m661 = m565;
     m663 = l10;
     m664 = l12;
     goto tail54;
    }
    tail44:;
    {
     u64 v187 = (u64)(s32)self->mUnk54;
     u64 t242 = (u64)(t30 + 0x1ull);
     u32 m589;
     u64 m590;
     u64 m588;
     f32 m585;
     if (t242 > v187) {
      u64 t243 = (u64)(v187 << 1);
      u64 t244 = (u64)((t243 > 0x1ull) ? t243 : 0x0ull + 1);
      u64 l72 = t244;
      for (;;) {
       u64 t245 = (u64)(l72 << 1);
       if (l72 < t242) {
        l72 = t245;
        continue;
       } else {
        break;
       }
      }
      u64 v188 = At<u64>(frame, 0x18);
      f32 r12 = Fn_RecordIndexArrays_Reserve(v188, l72, m581, JUNK_X(3), JUNK_X(4), JUNK_X(5), l12, l13, m574);
      u64 v189 = self->mUnk58;
      u32 v190 = self->mUnk50;
      m589 = v190;
      m590 = v189;
      m588 = v189;
      m585 = r12;
     } else {
      m589 = v16;
      m590 = v17;
      m588 = v17;
      m585 = m574;
     }
     m595 = m589;
     m596 = m590;
     m594 = m588;
     m591 = m585;
     goto tail45;
    }
    tail45:;
    {
     u64 m603;
     if ((s32)m595 < (s32)0x1u) {
      m603 = m596;
     } else {
      u32 v191 = At<u32>((void*)l11, 0x0);
      u64 m600;
      u64 l73 = (u64)m595;
      u64 l74 = m594;
      for (;;) {
       u64 t246 = (u64)(l73 >> 1);
       u64 t247 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l73 >> 1));
       u64 t248 = (u64)(l73 + t247);
       u64 t249 = (u64)(l74 + t246 * 0x14ull);
       u32 v192 = At<u32>((void*)t249, 0x0);
       u64 t250 = (u64)((v192 < v191) ? t248 : t246);
       u64 t251 = (u64)((v192 < v191) ? (u64)((u64)t249 + 0x14) : l74);
       if ((s64)t250 > (s64)0x0ull) {
        u64 nl73 = t250;
        u64 nl74 = t251;
        l73 = nl73;
        l74 = nl74;
        continue;
       } else {
        m600 = t251;
        break;
       }
      }
      m603 = m600;
     }
     m608 = m603;
     m611 = m596;
     m606 = m591;
     goto tail46;
    }
    tail46:;
    {
     u64 v193 = self->mUnk68;
     u64 t252 = (u64)(m608 - m611);
     u64 v194 = At<u64>(frame, 0x18);
     u64 t253 = (u64)(t252 >> 2);
     u64 t254 = (u64)(v193 + t253 * 0x3333333333333334ull);
     Fn_71004E6234(v194, m608, l11, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), m606);
     u64 v195 = At<u64>(frame, 0x10);
     u64 r14 = Fn_71005C79BC(v195, t254, 0x1, (frame + 0x3C), 0x0);
     m657 = r14;
     m659 = l10;
     goto tail51;
    }
    tail47:;
    {
     if (!((s32)(u32)l10 < (s32)0x1u)) {
      u64 t255 = (u64)(m621 + (u64)(s64)(s32)m619 * (u64)(s64)(s32)0x28u);
      if (!(m613 == t255)) {
       u32 v196 = At<u32>(frame, 0x2C);
       if (!(v196 >= m619)) {
        u64 t256 = (u64)&((f32*)(m620))[m620];
        At<u32>(frame, 0x4) = (u32)l10;
        u64 t257 = (u64)(t256 << 3);
        u64 r15 = Fn__ZnamPKcPv(t257, G_71013B3A56, 0x0, JUNK_X(3), JUNK_X(4), JUNK_X(5), l12, l13, l7);
        u64 v197 = At<u64>(frame, 0x30);
        At<u64>(frame, 0x8) = r15;
        u64 v198 = (u64)(s32)At<u32>(frame, 0x28);
        if (!((u32)v198 == 0)) {
         u64 v199 = At<u64>(frame, 0x8);
         u64 t258 = (u64)&((f32*)(v198))[v198];
         u64 t259 = (u64)(t258 << 3);
         u8* l76 = (u8*)(v199);
         u64 l77 = v197;
         u8* e75 = (u8*)((u64)(l76 + (t259)));
         for (;;) {
          Fn_memcpy((u64)l76, l77, 0x28);
          u8* nl76 = l76 + 0x28;
          if (nl76 != e75) {
           u64 nl77 = (u64)((u64)l77 + 0x28);
           l76 = nl76;
           l77 = nl77;
           continue;
          } else {
           break;
          }
         }
        }
        m638 = v197;
        m637 = m619;
        goto tail48;
       }
       m650 = l10;
       goto tail50;
      }
     }
     m665 = l13;
     m661 = m612;
     m663 = l10;
     m664 = l12;
     goto tail54;
    }
    tail48:;
    {
     if (m638 != 0) {
      u64 v200 = At<u64>(G_710182C348, 0x10);
      u64 v201 = At<u64>(G_710182C348, 0);
      u64 t261 = (u64)(m638 - v201);
      u64 t262 = (u64)(t261 >> 17);
      u64 t263 = (u64)(t262 & 0x7FFFFFFFFFF8ull);
      u64 t264 = (u64)((u8*)v200) + t263;
      u64 v202 = At<u64>((void*)t264, 0x0);
      u64 v203 = At<u64>(G_710182C348, 0x20);
      u64 t265 = (u64)((v202 == 0x0ull) ? v203 : v202);
      if (!(t265 == 0)) {
       u64 v204 = At<u64>((void*)t265, 0x0);
       u64 v205 = At<u64>((void*)v204, 0x30);
       ((void (*)(u64, u64))v205)(t265, m638);
      }
     }
     m646 = m637;
     goto tail49;
    }
    tail49:;
    {
     u64 v206 = At<u64>(frame, 0x8);
     At<u32>(frame, 0x2C) = m646;
     At<u64>(frame, 0x30) = v206;
     u32 v207 = At<u32>(frame, 0x4);
     m650 = (u64)v207;
     goto tail50;
    }
    tail50:;
    {
     u64 r18 = Fn_7101032E4C((frame + 0x28), l11, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
     m657 = r18;
     m659 = m650;
     goto tail51;
    }
    tail51:;
    {
     u64 v208 = At<u64>(frame, 0x20);
     m665 = v208;
     m661 = m657;
     m663 = m659;
     m664 = 0x6666666666666667;
     goto tail54;
    }
    tail54:;
    if ((u64)((u64)l11 + 0x28) != m665) {
     u64 nl8 = m661;
     u64 nl10 = m663;
     u64 nl11 = (u64)((u64)l11 + 0x28);
     u64 nl12 = m664;
     u64 nl13 = m665;
     l8 = nl8;
     l10 = nl10;
     l11 = nl11;
     l12 = nl12;
     l13 = nl13;
     continue;
    } else {
     m668 = m663;
     m666 = m661;
     m669 = m664;
     m670 = m665;
     break;
    }
   }
   u32 v209 = At<u32>(frame, 0x28);
   u32 v210 = At<u32>(frame, 0x2C);
   u64 v211 = self->mUnk80;
   u32 v212 = self->mUnk78;
   u32 v213 = self->mUnk7C;
   self->mUnk78 = v209;
   self->mUnk7C = v210;
   u64 v214 = At<u64>(frame, 0x30);
   u32 t266 = (u32)((u32)m668 - 0x1u);
   self->mUnk80 = v214;
   At<u64>(frame, 0x30) = v211;
   At<u32>(frame, 0x28) = 0x0;
   At<u32>(frame, 0x2C) = v213;
   u32 t267 = (u32)(((s32)t266 < (s32)v209) ? t266 : v209);
   u32 t268 = (u32)(((s32)v212 > (s32)v209) ? t267 : 0x0u);
   if (v209 != 0) {
    u64 nl1 = m666;
    u64 nl3 = (u64)t268;
    u64 nl4 = v214;
    u64 nl5 = m669;
    u64 nl6 = (u64)v209;
    l1 = nl1;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    l6 = nl6;
    continue;
   } else {
    m672 = v211;
    m677 = m669;
    m678 = m670;
    m671 = m666;
    break;
   }
  }
  u64 m683;
  if (m672 == 0) {
   m683 = m671;
  } else {
   u64 v215 = At<u64>(G_710182C348, 0x10);
   u64 v216 = At<u64>(G_710182C348, 0);
   u64 t269 = (u64)(m672 - v216);
   u64 t270 = (u64)(t269 >> 17);
   u64 t271 = (u64)(t270 & 0x7FFFFFFFFFF8ull);
   u64 t272 = (u64)((u8*)v215) + t271;
   u64 v217 = At<u64>((void*)t272, 0x0);
   u64 v218 = At<u64>(G_710182C348, 0x20);
   u64 t273 = (u64)((v217 == 0x0ull) ? v218 : v217);
   u64 m681;
   if (t273 == 0) {
    m681 = t273;
   } else {
    u64 v219 = At<u64>((void*)t273, 0x0);
    u64 v220 = At<u64>((void*)v219, 0x30);
    u64 r19 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64, f32))v220)(t273, m672, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), m677, m678, JUNK_S(0));
    m681 = r19;
   }
   m683 = m681;
  }
  m685 = m683;
 }
 return m685;
}
