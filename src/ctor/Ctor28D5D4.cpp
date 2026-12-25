// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
 f32 f0, f1, f2;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_7100FCFCF0[] __asm__("g_7100FCFCF0");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE4DC[] __asm__("g_71013BE4DC") __attribute__((aligned(4)));
extern u8 G_71013BE54C[] __asm__("g_71013BE54C") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE998[] __asm__("g_71013BE998") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101946818[] __asm__("g_7101946818");
extern u8 G_71019F6000[] __asm__("g_71019F6000");
extern u8 G_71019F66F4[] __asm__("g_71019F66F4") __attribute__((aligned(4)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71002526BC(u64, void*) __asm__("Fn_71002526BC");
u64 Fn_CosineAbove61DF88(void*, void*, f32) __asm__("_Z17CosineAbove61DF88RK5Vec3fS1_f");
u64 Fn_Init28E6F0(void*, void*, u64, u64, void*, void*, void*, void*, u64, u64) __asm__("_Z10Init28E6F0P9Obj28E6F0mPhS1_mmmS1_S1_S1_");
Floats3f Fn_Init28F504(void*, void*, void*, void*, u64) __asm__("_Z10Init28F504P9Obj28F504PhS1_S1_j");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj28D5D4 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x60];
 u64 mUnk98;  // 0x98
 u8 mPadA0[0x1A8];
 u8 mUnk248;  // 0x248
 u8 mPad249[0x7];
 u8 mUnk250;  // 0x250
 u8 mPad251[0x657];
 u64 mUnk8A8;  // 0x8A8
 u32 mUnk8B0;  // 0x8B0
 u8 mPad8B4[0x8];
 u32 mUnk8BC;  // 0x8BC
 u64 mUnk8C0;  // 0x8C0
 u64 mUnk8C8;  // 0x8C8
 u32 mUnk8D0;  // 0x8D0
 f32 mUnk8D4;  // 0x8D4
 f32 mUnk8D8;  // 0x8D8
 f32 mUnk8DC;  // 0x8DC
 f32 mUnk8E0;  // 0x8E0
 f32 mUnk8E4;  // 0x8E4
 f32 mUnk8E8;  // 0x8E8
 u8 mPad8EC[0x8];
 u32 mUnk8F4;  // 0x8F4
 u8 mPad8F8[0x104];
 u8 mUnk9FC;  // 0x9FC
 u8 mPad9FD[0x2B];
 u32 mUnkA28;  // 0xA28
 u8 mPadA2C[0x4];
 u8 mUnkA30;  // 0xA30
 u8 mPadA31[0x3];
 u32 mUnkA34;  // 0xA34
 u8 mUnkA38;  // 0xA38
 u8 mPadA39[0xB];
 u32 mUnkA44;  // 0xA44
 u8 mPadA48[0x4];
 u32 mUnkA4C;  // 0xA4C
 u8 mPadA50[0x8];
 u8 mUnkA58;  // 0xA58
 u8 mUnkA59;  // 0xA59
 u8 mUnkA5A;  // 0xA5A
};

u64 Get28D5D4(Obj28D5D4* self, u8* a1, u8* a2, u64 a3);

// 0x710028D5D4
u64 Get28D5D4(Obj28D5D4* self, u8* a1, u8* a2, u64 a3) {
 // frame: entry sp - 0x160
 alignas(16) u8 loc0[0x20];
 alignas(16) u8 loc20[0x140];
 u64 v0 = self->mUnk20;
 u64 v1 = At<u64>((void*)v0, 0xF0);
 u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
 u64 m2;
 u64 m7;
 if ((u32)v2 == 0) {
  m2 = v1;
  goto tail0;
 }
 {
  u64 t0 = (u64)(v2 << 2);
  u64 l0 = v1;
  u64 l1 = t0;
  for (;;) {
   u32 v3 = At<u32>((void*)l0, 0x0);
   if (v3 == 0x21C57D2Bu) {
    m2 = l0;
    goto tail0;
   } else {
    u64 t1 = (u64)(l1 - 0x4ull);
    if (l1 != 0x4ull) {
     u64 nl0 = (u64)((u64)l0 + 0x4);
     u64 nl1 = t1;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     break;
    }
   }
  }
  m7 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t2 = (u64)&((f32*)(v1))[v2];
  u64 m3;
  if ((u8*)m2 == (u8*)t2) {
   m3 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v4 = At<u64>((void*)v0, 0xB0);
   u64 t3 = (u64)(m2 - v1);
   u64 t4 = (u64)(v4 + t3);
   m3 = t4;
  }
  m7 = m3;
 }
 tail1:;
 u32 v5 = At<u32>((void*)m7, 0x0);
 u64 m53;
 u64 m49;
 u64 m50;
 u64 m52;
 u64 m64;
 void* m40;
 void* m51;
 void* m66;
 u64 m90;
 u64 m84;
 u64 m85;
 u64 m89;
 u64 m97;
 void* m88;
 void* m101;
 u64 m87;
 u64 m100;
 u64 m110;
 u64 m118;
 void* m86;
 void* m99;
 void* m109;
 void* m117;
 f32 m114;
 f32 m112;
 f32 m113;
 u64 m134;
 u64 m129;
 u64 m130;
 u64 m133;
 u64 m141;
 void* m122;
 void* m131;
 void* m143;
 u64 m163;
 u64 m165;
 void* m162;
 void* m164;
 u64 m180;
 void* m177;
 void* m179;
 u64 m171;
 u64 m178;
 u64 m187;
 u64 m173;
 u64 m189;
 void* m169;
 void* m186;
 u32 m208;
 void* m200;
 void* m205;
 void* m211;
 f32 m251;
 f32 m259;
 u32 m255;
 u32 m263;
 u32 m271;
 u32 m256;
 u32 m264;
 u32 m272;
 u32 m283;
 f32 m294;
 f32 m318;
 v4f m319;
 f32 m320;
 u32 m282;
 u32 m289;
 u32 m299;
 u32 m312;
 u32 m324;
 u32 m344;
 f32 m371;
 v4f m372;
 f32 m373;
 void* m411;
 void* m413;
 u32 m417;
 void* m227;
 void* m248;
 void* m254;
 void* m262;
 void* m270;
 void* m281;
 void* m288;
 void* m298;
 void* m311;
 void* m323;
 void* m335;
 void* m343;
 void* m352;
 void* m364;
 void* m376;
 void* m387;
 void* m395;
 void* m404;
 void* m412;
 void* m418;
 f32 m424;
 f32 m419;
 f32 m443;
 f32 m420;
 f32 m444;
 f32 m422;
 f32 m446;
 v4f m449;
 f32 m450;
 f32 m448;
 v4f m503;
 f32 m504;
 f32 m502;
 f32 m425;
 f32 m452;
 f32 m506;
 f32 m524;
 v4f m447;
 v4f m501;
 v4f m520;
 f32 m451;
 f32 m505;
 f32 m523;
 f32 m421;
 f32 m445;
 f32 m499;
 f32 m518;
 v4f m516;
 f32 m517;
 f32 m519;
 v4f m559;
 f32 m553;
 f32 m556;
 f32 m562;
 f32 m586;
 f32 m565;
 f32 m589;
 f32 m563;
 f32 m587;
 v4f m560;
 v4f m584;
 f32 m566;
 f32 m590;
 f32 m564;
 f32 m588;
 f32 m567;
 f32 m591;
 u64 m426;
 u64 m453;
 u64 m507;
 u64 m525;
 u64 m568;
 u64 m592;
 u64 m624;
 u64 m636;
 u64 m651;
 void* m428;
 void* m455;
 void* m509;
 void* m527;
 void* m570;
 void* m594;
 void* m626;
 void* m638;
 void* m650;
 u64 m655;
 u64 m648;
 u64 m38;
 u64 m47;
 u64 m61;
 u64 m120;
 u64 m127;
 u64 m138;
 u64 m225;
 u64 m246;
 u64 m268;
 u64 m279;
 u64 m252;
 u64 m286;
 u64 m296;
 u64 m309;
 u64 m321;
 u64 m341;
 u64 m350;
 u64 m362;
 u64 m374;
 u64 m393;
 u64 m673;
 if ((u32)(v5 + 0x1u) == 0) {
  m40 = a1;
  m38 = (u64)(u64)self;
  goto tail2;
 }
 {
  u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
  u64 t6 = (u64)((u64)a1 + (t5 << 4));
  u64 t7 = (u64)((u8*)t6) + 0x570160ull;
  u64 v6 = At<u64>((void*)t7, 0x0);
  if (v6 == 0) {
   m40 = a1;
   m38 = (u64)(u64)self;
   goto tail2;
  }
  u32 v7 = At<u32>((void*)v6, 0x18);
  if (v7 != v5) {
   m40 = a1;
   m38 = (u64)(u64)self;
   goto tail2;
  }
  u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
  u32 t8 = (u32)(v8 & 0x6u);
  if (t8 != 0x2u) {
   m40 = a1;
   m38 = (u64)(u64)self;
   goto tail2;
  }
  u64 v9 = At<u64>((void*)v6, 0x0);
  u64 v10 = At<u64>((void*)v9, 0x10);
  u64 r0 = ((u64 (*)(u64))v10)(v6);
  if ((u32)r0 != 0x21C57D2Bu) {
   m40 = a1;
   m38 = r0;
   goto tail2;
  }
  u64 v11 = At<u64>((void*)v6, 0x0);
  u64 v12 = At<u64>((void*)v11, 0x10);
  u64 r1 = ((u64 (*)(u64))v12)(v6);
  if ((u32)r1 != 0x21C57D2Bu) {
   m40 = a1;
   m38 = r1;
   goto tail2;
  }
  u64 t9 = (u64)(a1) + 0x6F02B8ull;
  u64 v13 = At<u64>((void*)t9, 0x0);
  void* m33;
  if (v13 == 0) {
   goto tail52;
  }
  {
   u32 v14 = At<u32>((void*)v6, 0x140);
   if ((u32)(v14 + 0x1u) == 0) {
    goto tail52;
   }
   u64 t10 = (u64)((u64)v14 & 0x7FFull);
   u64 t11 = (u64)&((u64*)(v13))[t10];
   u64 v15 = At<u64>((void*)t11, 0x10);
   if (v15 == 0) {
    goto tail52;
   }
   u32 v16 = At<u32>((void*)v15, 0x0);
   if (v16 != v14) {
    goto tail52;
   }
   m33 = (u8*)v15 + 0x168;
   goto tail55;
  }
  tail52:;
  {
   u8 t12 = __atomic_load_n((u8*)(G_7101946818 + 0x10), __ATOMIC_ACQUIRE);
   if ((((u32)t12 >> 0) & 1) == 0) {
    u64 r2 = Fn___cxa_guard_acquire(G_7101946818 + 0x10);
    if (!((u32)r2 == 0)) {
     At<u64>(G_7101946818, 0) = 0x0;
     At<void*>(G_7101946818, 0x8) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     Fn_7100015B50(G_7100FCFCF0, G_7101946818, G_71017725E0);
     Fn___cxa_guard_release(G_7101946818 + 0x10);
    }
   }
   m33 = G_7101946818;
  }
  tail55:;
  u64 v17 = At<u64>((void*)m33, 0x0);
  u64 v18 = At<u64>((void*)v17, 0x0);
  u64 v19 = At<u64>((void*)v18, 0x20);
  u64 r5 = ((u64 (*)(u64))v19)(v17);
  if (!((u32)r5 != 0x7u)) {
   m40 = a1;
   m38 = r5;
   goto tail2;
  }
  m673 = r5;
  goto tail56;
 }
 tail2:;
 {
  u64 v20 = self->mUnk20;
  At<u32>(loc20, 0x8) = 0x0;
  At<u64>(loc20, 0x0) = 0x0;
  u64 v21 = At<u64>((void*)v20, 0xF0);
  u64 v22 = (u64)(s32)At<u32>((void*)v20, 0xE8);
  if ((u32)v22 == 0) {
   m53 = v21;
   m49 = v22;
   m50 = v21;
   m52 = v20;
   m51 = m40;
   m47 = m38;
   goto tail3;
  }
  u64 t17 = (u64)(v22 << 2);
  u64 l2 = v21;
  u64 l3 = t17;
  for (;;) {
   u32 v23 = At<u32>((void*)l2, 0x0);
   if (v23 == 0xD77368BBu) {
    m53 = v21;
    m49 = v22;
    m50 = l2;
    m52 = v20;
    m51 = m40;
    m47 = m38;
    goto tail3;
   } else {
    u64 t18 = (u64)(l3 - 0x4ull);
    if (l3 != 0x4ull) {
     u64 nl2 = (u64)((u64)l2 + 0x4);
     u64 nl3 = t18;
     l2 = nl2;
     l3 = nl3;
     continue;
    } else {
     break;
    }
   }
  }
  m64 = (u64)(u64)G_71013CE3C0;
  m66 = m40;
  m61 = m38;
  goto tail4;
 }
 tail3:;
 {
  u64 t19 = (u64)&((f32*)(m53))[m49];
  u64 m54;
  if ((u8*)m50 == (u8*)t19) {
   m54 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v24 = At<u64>((void*)m52, 0xB0);
   u64 t20 = (u64)(m50 - m53);
   u64 t21 = (u64)(v24 + t20);
   m54 = t21;
  }
  m64 = m54;
  m66 = m51;
  m61 = m47;
  goto tail4;
 }
 tail4:;
 {
  u32 v25 = At<u32>((void*)m64, 0x0);
  u64 m79;
  if ((u32)(v25 + 0x1u) == 0) {
   m79 = m61;
  } else {
   u64 t22 = (u64)((u64)v25 & 0x1FFFFull);
   u64 t24 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t22];
   u64 v26 = At<u64>((void*)t24, 0x0);
   u64 m77;
   if (v26 == 0) {
    m77 = m61;
   } else {
    u32 v27 = At<u32>((void*)v26, 0x18);
    u64 m75;
    if (v27 != v25) {
     m75 = m61;
    } else {
     u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
     u32 t25 = (u32)(v28 & 0x6u);
     u64 m73;
     if (t25 != 0x2u) {
      m73 = m61;
     } else {
      u64 v29 = At<u64>((void*)v26, 0x0);
      u64 v30 = At<u64>((void*)v29, 0x10);
      u64 r6 = ((u64 (*)(u64))v30)(v26);
      u64 m71;
      if ((u32)r6 != 0xD77368BBu) {
       m71 = r6;
      } else {
       u64 v31 = At<u64>((void*)v26, 0x0);
       u64 v32 = At<u64>((void*)v31, 0x10);
       u64 r7 = ((u64 (*)(u64))v32)(v26);
       if (!((u32)r7 != 0xD77368BBu)) {
        u64 v33 = At<u64>((void*)v26, 0x20);
        u64 v34 = At<u64>((void*)v33, 0xF0);
        u64 v35 = (u64)(s32)At<u32>((void*)v33, 0xE8);
        if ((u32)v35 == 0) {
         m90 = v34;
         m84 = v35;
         m85 = v34;
         m89 = v33;
         m88 = (u8*)m66 + 0x570160;
         m87 = v26;
         m86 = m66;
         goto tail5;
        }
        u64 t26 = (u64)(v35 << 2);
        u64 l4 = v34;
        u64 l5 = t26;
        for (;;) {
         u32 v36 = At<u32>((void*)l4, 0x0);
         if (v36 == 0x97EE0FEAu) {
          m90 = v34;
          m84 = v35;
          m85 = l4;
          m89 = v33;
          m88 = (u8*)m66 + 0x570160;
          m87 = v26;
          m86 = m66;
          goto tail5;
         } else {
          u64 t27 = (u64)(l5 - 0x4ull);
          if (l5 != 0x4ull) {
           u64 nl4 = (u64)((u64)l4 + 0x4);
           u64 nl5 = t27;
           l4 = nl4;
           l5 = nl5;
           continue;
          } else {
           break;
          }
         }
        }
        m97 = (u64)(u64)G_71013CE3C0;
        m101 = (u8*)m66 + 0x570160;
        m100 = v26;
        m99 = m66;
        goto tail6;
       }
       m71 = r7;
      }
      m73 = m71;
     }
     m75 = m73;
    }
    m77 = m75;
   }
   m79 = m77;
  }
  m122 = m66;
  m120 = m79;
  goto tail9;
 }
 tail5:;
 {
  u64 t28 = (u64)&((f32*)(m90))[m84];
  u64 m91;
  if ((u8*)m85 == (u8*)t28) {
   m91 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v37 = At<u64>((void*)m89, 0xB0);
   u64 t29 = (u64)(m85 - m90);
   u64 t30 = (u64)(v37 + t29);
   m91 = t30;
  }
  m97 = m91;
  m101 = m88;
  m100 = m87;
  m99 = m86;
  goto tail6;
 }
 tail6:;
 {
  u32 v38 = At<u32>((void*)m97, 0x0);
  if ((u32)(v38 + 0x1u) == 0) {
   m110 = m100;
   m109 = m99;
   goto tail7;
  }
  u64 t31 = (u64)((u64)v38 & 0x1FFFFull);
  u64 t33 = (u64)&((Elem10*)((u8*)m101))[t31];
  u64 v39 = At<u64>((void*)t33, 0x0);
  if (v39 == 0) {
   m110 = m100;
   m109 = m99;
   goto tail7;
  }
  u32 v40 = At<u32>((void*)v39, 0x18);
  if (v40 != v38) {
   m110 = m100;
   m109 = m99;
   goto tail7;
  }
  u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
  u32 t34 = (u32)(v41 & 0x6u);
  if (t34 != 0x2u) {
   m110 = m100;
   m109 = m99;
   goto tail7;
  }
  u64 v42 = At<u64>((void*)v39, 0x0);
  u64 v43 = At<u64>((void*)v42, 0x10);
  u64 r8 = ((u64 (*)(u64))v43)(v39);
  if ((u32)r8 != 0x97EE0FEAu) {
   m110 = m100;
   m109 = m99;
   goto tail7;
  }
  u64 v44 = At<u64>((void*)v39, 0x0);
  u64 v45 = At<u64>((void*)v44, 0x10);
  u64 r9 = ((u64 (*)(u64))v45)(v39);
  f32 m106;
  f32 m104;
  f32 m105;
  if ((u32)r9 != 0x97EE0FEAu) {
   m106 = 0.0f;
   m104 = 0.0f;
   m105 = 0.0f;
  } else {
   f32 v46 = At<f32>((void*)v39, 0x6A0);
   f32 v47 = At<f32>((void*)v39, 0x6A4);
   f32 v48 = At<f32>((void*)v39, 0x6A8);
   m106 = v46;
   m104 = v47;
   m105 = v48;
  }
  m118 = m100;
  m117 = m99;
  m114 = m106;
  m112 = m104;
  m113 = m105;
  goto tail8;
 }
 tail7:;
 {
  m118 = m110;
  m117 = m109;
  m114 = 0.0f;
  m112 = 0.0f;
  m113 = 0.0f;
  goto tail8;
 }
 tail8:;
 {
  At<f32>(loc20, 0x0) = m114;
  At<f32>(loc20, 0x4) = m112;
  At<f32>(loc20, 0x8) = m113;
  u64 r10 = Fn_71002526BC(m118, m117);
  m122 = m117;
  m120 = r10;
  goto tail9;
 }
 tail9:;
 {
  u64 v49 = self->mUnk20;
  u64 v50 = At<u64>((void*)v49, 0xF0);
  u64 v51 = (u64)(s32)At<u32>((void*)v49, 0xE8);
  if ((u32)v51 == 0) {
   m134 = v50;
   m129 = v51;
   m130 = v50;
   m133 = v49;
   m131 = m122;
   m127 = m120;
   goto tail10;
  }
  u64 t35 = (u64)(v51 << 2);
  u64 l6 = v50;
  u64 l7 = t35;
  for (;;) {
   u32 v52 = At<u32>((void*)l6, 0x0);
   if (v52 == 0x647EFCCAu) {
    m134 = v50;
    m129 = v51;
    m130 = l6;
    m133 = v49;
    m131 = m122;
    m127 = m120;
    goto tail10;
   } else {
    u64 t36 = (u64)(l7 - 0x4ull);
    if (l7 != 0x4ull) {
     u64 nl6 = (u64)((u64)l6 + 0x4);
     u64 nl7 = t36;
     l6 = nl6;
     l7 = nl7;
     continue;
    } else {
     break;
    }
   }
  }
  m141 = (u64)(u64)G_71013CE3C0;
  m143 = m122;
  m138 = m120;
  goto tail11;
 }
 tail10:;
 {
  u64 t37 = (u64)&((f32*)(m134))[m129];
  u64 m135;
  if ((u8*)m130 == (u8*)t37) {
   m135 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v53 = At<u64>((void*)m133, 0xB0);
   u64 t38 = (u64)(m130 - m134);
   u64 t39 = (u64)(v53 + t38);
   m135 = t39;
  }
  m141 = m135;
  m143 = m131;
  m138 = m127;
  goto tail11;
 }
 tail11:;
 {
  u32 v54 = At<u32>((void*)m141, 0x0);
  u64 m158;
  if ((u32)(v54 + 0x1u) == 0) {
   m158 = m138;
  } else {
   u64 t40 = (u64)((u64)v54 & 0x1FFFFull);
   u64 t41 = (u64)((u64)(u64)m143 + (t40 << 4));
   u64 t42 = (u64)((u8*)t41) + 0x570160ull;
   u64 v55 = At<u64>((void*)t42, 0x0);
   u64 m156;
   if (v55 == 0) {
    m156 = m138;
   } else {
    u32 v56 = At<u32>((void*)v55, 0x18);
    u64 m154;
    if (v56 != v54) {
     m154 = m138;
    } else {
     u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
     u32 t43 = (u32)(v57 & 0x6u);
     u64 m152;
     if (t43 != 0x2u) {
      m152 = m138;
     } else {
      u64 v58 = At<u64>((void*)v55, 0x0);
      u64 v59 = At<u64>((void*)v58, 0x10);
      u64 r11 = ((u64 (*)(u64))v59)(v55);
      u64 m150;
      if ((u32)r11 != 0x647EFCCAu) {
       m150 = r11;
      } else {
       u64 v60 = At<u64>((void*)v55, 0x0);
       u64 v61 = At<u64>((void*)v60, 0x10);
       u64 r12 = ((u64 (*)(u64))v61)(v55);
       if (!((u32)r12 != 0x647EFCCAu)) {
        At<u8>(loc20, 0xCC) = 0x0;
        At<u8>(loc20, 0xBC) = 0x0;
        u64 v62 = At<u64>((void*)m143, 0x6F02B8);
        At<u8>(loc20, 0xAC) = 0x0;
        At<u8>(loc20, 0xDC) = 0x0;
        At<u32>(loc20, 0xD8) = 0xFFFFFFFF;
        u64 m149;
        if (v62 == 0) {
         Fn_710017316C(m143);
         u64 v63 = At<u64>((void*)m143, 0x6F02B8);
         m149 = v63;
        } else {
         m149 = v62;
        }
        m163 = v55;
        m165 = m149;
        m162 = m143;
        m164 = (u8*)m143 + 0x6F02B8;
        goto tail12;
       }
       m150 = r12;
      }
      m152 = m150;
     }
     m154 = m152;
    }
    m156 = m154;
   }
   m158 = m156;
  }
  m673 = m158;
  goto tail56;
 }
 tail12:;
 {
  u32 v64 = At<u32>((void*)m163, 0x68);
  if ((u32)(v64 + 0x1u) == 0) {
   m180 = m165;
   m177 = m162;
   m179 = m164;
   m178 = m163;
   goto tail14;
  } else {
   u64 t44 = (u64)((u64)v64 & 0x7FFull);
   u64 t45 = (u64)&((u64*)(m165))[t44];
   u64 v65 = At<u64>((void*)t45, 0x10);
   if (v65 == 0) {
    m171 = m163;
    m173 = m165;
    m169 = m162;
    goto tail13;
   } else {
    u32 v66 = At<u32>((void*)v65, 0x0);
    if (v66 != v64) {
     m171 = m163;
     m173 = m165;
     m169 = m162;
     goto tail13;
    } else {
     u32 v67 = At<u32>((void*)v65, 0x10);
     if (v67 != 0x1u) {
      m171 = m163;
      m173 = m165;
      m169 = m162;
      goto tail13;
     } else {
      At<void*>(loc0, 0x0) = (loc20 + 0xD8);
      At<void*>(loc0, 0x8) = (u8*)self + 0x258;
      Fn_Init28E6F0(m162, self, v65, (u64)((u64)v65 + 0x1D8), (loc20 + 0xC0), (loc20 + 0xB0), (loc20 + 0x98), (loc20 + 0xDC), (u64)At<void*>(loc0, 0x0), (u64)At<void*>(loc0, 0x8));
      u64 v68 = At<u64>((void*)m164, 0x0);
      m180 = v68;
      m177 = m162;
      m179 = m164;
      m178 = m163;
      goto tail14;
     }
    }
   }
  }
 }
 tail13:;
 {
  At<u8>(loc20, 0x94) = 0x0;
  At<u8>(loc20, 0x84) = 0x0;
  At<u8>(loc20, 0x74) = 0x0;
  At<u8>(loc20, 0x5C) = 0x0;
  At<u32>(loc20, 0x58) = 0xFFFFFFFF;
  m187 = m171;
  m189 = m173;
  m186 = m169;
  goto tail15;
 }
 tail14:;
 {
  At<u8>(loc20, 0x94) = 0x0;
  At<u8>(loc20, 0x84) = 0x0;
  At<u8>(loc20, 0x74) = 0x0;
  At<u8>(loc20, 0x5C) = 0x0;
  At<u32>(loc20, 0x58) = 0xFFFFFFFF;
  u64 m183;
  if (m180 == 0) {
   Fn_710017316C(m177);
   u64 v69 = At<u64>((void*)m179, 0x0);
   m183 = v69;
  } else {
   m183 = m180;
  }
  m187 = m178;
  m189 = m183;
  m186 = m177;
  goto tail15;
 }
 tail15:;
 {
  u32 v70 = At<u32>((void*)m187, 0x1B4);
  if (!((u32)(v70 + 0x1u) == 0)) {
   u64 t46 = (u64)((u64)v70 & 0x7FFull);
   u64 t47 = (u64)&((u64*)(m189))[t46];
   u64 v71 = At<u64>((void*)t47, 0x10);
   if (!(v71 == 0)) {
    u32 v72 = At<u32>((void*)v71, 0x0);
    if (!(v72 != v70)) {
     u32 v73 = At<u32>((void*)v71, 0x10);
     if (!(v73 != 0x1u)) {
      At<void*>(loc0, 0x0) = (loc20 + 0x58);
      At<void*>(loc0, 0x8) = (u8*)self + 0x460;
      Fn_Init28E6F0(m186, self, v71, (u64)((u64)v71 + 0x1D8), (loc20 + 0x88), (loc20 + 0x78), (loc20 + 0x60), (loc20 + 0x5C), (u64)At<void*>(loc0, 0x0), (u64)At<void*>(loc0, 0x8));
     }
    }
   }
  }
  m200 = m186;
  goto tail16;
 }
 tail16:;
 {
  u32 v74 = (u32)At<u8>(loc20, 0xDC);
  if (v74 != 0) {
   u32 v75 = At<u32>(loc20, 0xD8);
   m208 = v75;
   m205 = m200;
   goto tail17;
  }
  u32 v76 = (u32)At<u8>(loc20, 0x5C);
  if (v76 != 0) {
   u32 v77 = At<u32>(loc20, 0x58);
   m208 = v77;
   m205 = m200;
   goto tail17;
  }
  m211 = m200;
  goto tail18;
 }
 tail17:;
 {
  self->mUnkA28 = m208;
  self->mUnkA4C = 0x0;
  m211 = m205;
  goto tail18;
 }
 tail18:;
 {
  u64 v78 = At<u64>(a2, 0x0);
  At<u8>(loc20, 0x54) = 0x0;
  At<u8>(loc20, 0x44) = 0x0;
  u64 v79 = At<u64>((void*)v78, 0x80);
  At<u8>(loc20, 0x34) = 0x0;
  At<u8>(loc20, 0x1C) = 0x0;
  At<u32>(loc20, 0x18) = 0xFFFFFFFF;
  u64 r17 = ((u64 (*)(void*, void*, u64))v79)(a2, m211, JUNK_X(2));
  u64 m219;
  if (r17 == 0) {
   m219 = r17;
  } else {
   At<void*>(loc0, 0x0) = (loc20 + 0x18);
   At<void*>(loc0, 0x8) = (u8*)self + 0x668;
   u64 r18 = Fn_Init28E6F0(m211, self, r17, a3, (loc20 + 0x48), (loc20 + 0x38), (loc20 + 0x20), (loc20 + 0x1C), (u64)At<void*>(loc0, 0x0), (u64)At<void*>(loc0, 0x8));
   m219 = r18;
  }
  m227 = m211;
  m225 = m219;
  goto tail19;
 }
 tail19:;
 {
  self->mUnkA5A = 0x0;
  u8 t48 = __atomic_load_n((u8*)(G_71019F66F4 + 0x4), __ATOMIC_ACQUIRE);
  u64 m240;
  if ((((u32)t48 >> 0) & 1) == 0) {
   u64 r19 = Fn___cxa_guard_acquire(G_71019F66F4 + 0x4);
   u64 m234;
   if ((u32)r19 == 0) {
    m234 = r19;
   } else {
    At<u32>(G_71019F66F4, 0) = 0xB306FC95;
    u64 r20 = Fn___cxa_guard_release(G_71019F66F4 + 0x4);
    m234 = r20;
   }
   m240 = m234;
  } else {
   m240 = m225;
  }
  m248 = m227;
  m246 = m240;
  goto tail20;
 }
 tail20:;
 {
  u32 v80 = (u32)At<u8>(loc20, 0xCC);
  u32 v81 = (u32)At<u8>(loc20, 0x94);
  if (v80 != 0) {
   if (v81 != 0) {
    f32 v82 = At<f32>(G_71019F66F4, 0);
    u64 r21 = Fn_CosineAbove61DF88((loc20 + 0xC0), (loc20 + 0x88), v82);
    if (!((((u32)r21 >> 0) & 1) != 0)) {
     self->mUnkA5A = 0x1;
    }
    m251 = v82;
    m255 = v81;
    m256 = v80;
    m254 = m248;
    m252 = r21;
    goto tail21;
   } else {
    u32 v83 = (u32)At<u8>(loc20, 0x54);
    if (v83 != 0) {
     f32 v84 = At<f32>(G_71019F66F4, 0);
     m259 = v84;
     m263 = v81;
     m264 = v80;
     m262 = m248;
     goto tail22;
    } else {
     m289 = v81;
     m288 = m248;
     m286 = m246;
     goto tail25;
    }
   }
  } else {
   m271 = v81;
   m272 = v80;
   m270 = m248;
   m268 = m246;
   goto tail23;
  }
 }
 tail21:;
 {
  u32 v85 = (u32)At<u8>(loc20, 0x54);
  if (v85 == 0) {
   m289 = m255;
   m288 = m254;
   m286 = m252;
   goto tail25;
  } else {
   m259 = m251;
   m263 = m255;
   m264 = m256;
   m262 = m254;
   goto tail22;
  }
 }
 tail22:;
 {
  u64 r22 = Fn_CosineAbove61DF88((loc20 + 0xC0), (loc20 + 0x48), m259);
  if (!((((u32)r22 >> 0) & 1) != 0)) {
   self->mUnkA5A = 0x1;
  }
  m271 = m263;
  m272 = m264;
  m270 = m262;
  m268 = r22;
  goto tail23;
 }
 tail23:;
 {
  u64 m277;
  if (m271 != 0) {
   u32 v86 = (u32)At<u8>(loc20, 0x54);
   u64 m275;
   if (v86 == 0) {
    m275 = m268;
   } else {
    f32 v87 = At<f32>(G_71019F66F4, 0);
    u64 r23 = Fn_CosineAbove61DF88((loc20 + 0x88), (loc20 + 0x48), v87);
    if (!((((u32)r23 >> 0) & 1) != 0)) {
     self->mUnkA5A = 0x1;
    }
    m275 = r23;
   }
   m277 = m275;
  } else {
   m277 = m268;
  }
  m283 = m272;
  m282 = m271;
  m281 = m270;
  m279 = m277;
  goto tail24;
 }
 tail24:;
 {
  if (m283 != 0) {
   m289 = m282;
   m288 = m281;
   m286 = m279;
   goto tail25;
  } else {
   m344 = m282;
   m343 = m281;
   m341 = m279;
   goto tail30;
  }
 }
 tail25:;
 {
  f32 v88 = At<f32>(loc20, 0x0);
  f32 t49 = __builtin_fabsf(v88);
  f32 v89 = At<f32>(G_71013BEC88, 0);
  if (t49 < v89) {
   f32 v90 = At<f32>(loc20, 0x4);
   f32 t50 = __builtin_fabsf(v90);
   if (!(t50 < v89)) {
    m294 = v88;
    m299 = m289;
    m298 = m288;
    m296 = m286;
    goto tail26;
   } else {
    f32 v91 = At<f32>(loc20, 0x8);
    f32 t51 = __builtin_fabsf(v91);
    if (t51 < v89) {
     m335 = m288;
     goto tail29;
    } else {
     m294 = v88;
     m299 = m289;
     m298 = m288;
     m296 = m286;
     goto tail26;
    }
   }
  } else {
   m294 = v88;
   m299 = m289;
   m298 = m288;
   m296 = m286;
   goto tail26;
  }
 }
 tail26:;
 {
  u32 t52 = __builtin_bit_cast(u32, m294);
  if ((u32)(0x7F800000u & (u32)~t52) == 0) {
   m312 = m299;
   m311 = m298;
   m309 = m296;
   goto tail27;
  }
  u32 v92 = At<u32>(loc20, 0x4);
  if ((u32)(0x7F800000u & (u32)~v92) == 0) {
   m312 = m299;
   m311 = m298;
   m309 = m296;
   goto tail27;
  }
  u32 v93 = At<u32>(loc20, 0x8);
  if ((u32)(0x7F800000u & (u32)~v93) == 0) {
   m312 = m299;
   m311 = m298;
   m309 = m296;
   goto tail27;
  }
  f32 t53 = __builtin_bit_cast(f32, v92);
  f32 t54 = t53 * t53;
  f32 t55 = __builtin_bit_cast(f32, v93);
  f32 t56 = __builtin_elementwise_fma(m294, m294, t54);
  f32 v94 = At<f32>(G_71013BE960, 0);
  f32 t57 = __builtin_elementwise_fma(t55, t55, t56);
  f32 m303;
  v4f m304;
  f32 m305;
  if (!(t57 >= v94)) {
   m303 = 0.0f;
   m304 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m305 = 0.0f;
  } else {
   f64 v95 = At<f64>(loc20, 0x0);
   v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v95, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v95, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   f64 t59 = __builtin_bit_cast(f64, (u64)v93);
   v4f t60 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v95, vdupq_n_f64(0), 0))), 1));
   v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t62 = vcombine_f32(vget_low_f32(vaddq_f32(t61, t58)), vdup_n_f32(0));
   v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
   v4f t64 = vcombine_f32(vrsqrte_f32(vget_low_f32(t63)), vdup_n_f32(0));
   v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
   v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
   v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
   v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
   v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t68)), vdup_n_f32(0));
   v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
   v4f t71 = vmulxq_laneq_f32(t60, t70, 0);
   f32 t72 = vgetq_lane_f32(t71, 2);
   f32 t73 = vgetq_lane_f32(t71, 1);
   m303 = t73;
   m304 = t71;
   m305 = t72;
  }
  m318 = m303;
  m319 = m304;
  m320 = m305;
  m324 = m299;
  m323 = m298;
  m321 = m296;
  goto tail28;
 }
 tail27:;
 {
  m318 = 0.0f;
  m319 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m320 = 0.0f;
  m324 = m312;
  m323 = m311;
  m321 = m309;
  goto tail28;
 }
 tail28:;
 {
  f32 v96 = At<f32>(loc20, 0xC0);
  f32 v97 = At<f32>(loc20, 0xC4);
  f32 v98 = At<f32>(loc20, 0xC8);
  f32 t74 = m318 * v97;
  f32 v99 = At<f32>(G_71019F66F4, 0);
  f32 t75 = __builtin_elementwise_fma(v96, vgetq_lane_f32(m319, 0), t74);
  f32 t76 = v99 * v99;
  f32 t77 = __builtin_elementwise_fma(v98, m320, t75);
  f32 t78 = t77 * t77;
  f32 t79 = -(t77 * t77);
  f32 t80 = (t77 >= 0.0f) ? t78 : t79;
  f32 t81 = -(v99 * v99);
  f32 t82 = (v99 >= 0.0f) ? t76 : t81;
  f32 t83 = v97 * v97;
  f32 t84 = __builtin_elementwise_fma(v96, v96, t83);
  f32 t85 = m318 * m318;
  f32 t86 = __builtin_elementwise_fma(vgetq_lane_f32(m319, 0), vgetq_lane_f32(m319, 0), t85);
  f32 t87 = __builtin_elementwise_fma(v98, v98, t84);
  f32 t88 = __builtin_elementwise_fma(m320, m320, t86);
  f32 t89 = t82 * t87;
  f32 t90 = t88 * t89;
  if (t80 > t90) {
   m344 = m324;
   m343 = m323;
   m341 = m321;
   goto tail30;
  } else {
   m335 = m323;
   goto tail29;
  }
 }
 tail29:;
 {
  m411 = (loc20 + 0xB0);
  m413 = (loc20 + 0xC0);
  m417 = 0x1;
  m412 = m335;
  m418 = (loc20 + 0x98);
  goto tail37;
 }
 tail30:;
 {
  if (m344 != 0) {
   f32 v100 = At<f32>(loc20, 0x0);
   f32 t91 = __builtin_fabsf(v100);
   f32 v101 = At<f32>(G_71013BEC88, 0);
   if (!(t91 < v101)) {
    m352 = m343;
    m350 = m341;
    goto tail31;
   } else {
    f32 v102 = At<f32>(loc20, 0x4);
    f32 t92 = __builtin_fabsf(v102);
    if (!(t92 < v101)) {
     m352 = m343;
     m350 = m341;
     goto tail31;
    } else {
     f32 v103 = At<f32>(loc20, 0x8);
     f32 t93 = __builtin_fabsf(v103);
     if (t93 < v101) {
      m387 = m343;
      goto tail34;
     } else {
      m352 = m343;
      m350 = m341;
      goto tail31;
     }
    }
   }
  } else {
   m395 = m343;
   m393 = m341;
   goto tail35;
  }
 }
 tail31:;
 {
  u32 v104 = At<u32>(loc20, 0x0);
  if ((u32)(0x7F800000u & (u32)~v104) == 0) {
   m364 = m352;
   m362 = m350;
   goto tail32;
  }
  u32 v105 = At<u32>(loc20, 0x4);
  if ((u32)(0x7F800000u & (u32)~v105) == 0) {
   m364 = m352;
   m362 = m350;
   goto tail32;
  }
  u32 v106 = At<u32>(loc20, 0x8);
  if ((u32)(0x7F800000u & (u32)~v106) == 0) {
   m364 = m352;
   m362 = m350;
   goto tail32;
  }
  f32 t94 = __builtin_bit_cast(f32, v104);
  f32 t95 = __builtin_bit_cast(f32, v105);
  f32 t96 = t95 * t95;
  f32 t97 = __builtin_bit_cast(f32, v106);
  f32 t98 = __builtin_elementwise_fma(t94, t94, t96);
  f32 v107 = At<f32>(G_71013BE960, 0);
  f32 t99 = __builtin_elementwise_fma(t97, t97, t98);
  f32 m357;
  v4f m358;
  f32 m359;
  if (!(t99 >= v107)) {
   m357 = 0.0f;
   m358 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m359 = 0.0f;
  } else {
   f64 v108 = At<f64>(loc20, 0x0);
   v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v108, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v108, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   f64 t101 = __builtin_bit_cast(f64, (u64)v106);
   v4f t102 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v108, vdupq_n_f64(0), 0))), 1));
   v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t104 = vcombine_f32(vget_low_f32(vaddq_f32(t103, t100)), vdup_n_f32(0));
   v4f t105 = vcombine_f32(vpadd_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
   v4f t106 = vcombine_f32(vrsqrte_f32(vget_low_f32(t105)), vdup_n_f32(0));
   v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
   v4f t108 = vcombine_f32(vrsqrts_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
   v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
   v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
   v4f t111 = vcombine_f32(vrsqrts_f32(vget_low_f32(t105), vget_low_f32(t110)), vdup_n_f32(0));
   v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
   v4f t113 = vmulxq_laneq_f32(t102, t112, 0);
   f32 t114 = vgetq_lane_f32(t113, 2);
   f32 t115 = vgetq_lane_f32(t113, 1);
   m357 = t115;
   m358 = t113;
   m359 = t114;
  }
  m371 = m357;
  m372 = m358;
  m373 = m359;
  m376 = m352;
  m374 = m350;
  goto tail33;
 }
 tail32:;
 {
  m371 = 0.0f;
  m372 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m373 = 0.0f;
  m376 = m364;
  m374 = m362;
  goto tail33;
 }
 tail33:;
 {
  f32 v109 = At<f32>(loc20, 0x88);
  f32 v110 = At<f32>(loc20, 0x8C);
  f32 v111 = At<f32>(loc20, 0x90);
  f32 t116 = m371 * v110;
  f32 v112 = At<f32>(G_71019F66F4, 0);
  f32 t117 = __builtin_elementwise_fma(v109, vgetq_lane_f32(m372, 0), t116);
  f32 t118 = v112 * v112;
  f32 t119 = __builtin_elementwise_fma(v111, m373, t117);
  f32 t120 = t119 * t119;
  f32 t121 = -(t119 * t119);
  f32 t122 = (t119 >= 0.0f) ? t120 : t121;
  f32 t123 = -(v112 * v112);
  f32 t124 = (v112 >= 0.0f) ? t118 : t123;
  f32 t125 = v110 * v110;
  f32 t126 = __builtin_elementwise_fma(v109, v109, t125);
  f32 t127 = m371 * m371;
  f32 t128 = __builtin_elementwise_fma(vgetq_lane_f32(m372, 0), vgetq_lane_f32(m372, 0), t127);
  f32 t129 = __builtin_elementwise_fma(v111, v111, t126);
  f32 t130 = __builtin_elementwise_fma(m373, m373, t128);
  f32 t131 = t124 * t129;
  f32 t132 = t130 * t131;
  if (t122 > t132) {
   m395 = m376;
   m393 = m374;
   goto tail35;
  } else {
   m387 = m376;
   goto tail34;
  }
 }
 tail34:;
 {
  m411 = (loc20 + 0x78);
  m413 = (loc20 + 0x88);
  m417 = 0x0;
  m412 = m387;
  m418 = (loc20 + 0x60);
  goto tail37;
 }
 tail35:;
 {
  u32 v113 = (u32)At<u8>(loc20, 0x54);
  if (v113 != 0) {
   f32 v114 = At<f32>(loc20, 0x0);
   f32 t133 = __builtin_fabsf(v114);
   f32 v115 = At<f32>(G_71013BEC88, 0);
   if (t133 < v115) {
    f32 v116 = At<f32>(loc20, 0x4);
    f32 t134 = __builtin_fabsf(v116);
    if (!(t134 < v115)) {
     m404 = m395;
     goto tail36;
    } else {
     f32 v117 = At<f32>(loc20, 0x8);
     f32 t135 = __builtin_fabsf(v117);
     if (!(t135 < v115)) {
      m404 = m395;
      goto tail36;
     } else {
      m411 = (loc20 + 0x38);
      m413 = (loc20 + 0x48);
      m417 = 0x0;
      m412 = m395;
      m418 = (loc20 + 0x20);
      goto tail37;
     }
    }
   } else {
    m404 = m395;
    goto tail36;
   }
  }
  m673 = m393;
  goto tail56;
 }
 tail36:;
 {
  Floats3f r24 = Fn_SafeNormalized((loc20 + 0x0));
  At<f32>(loc20, 0xC) = r24.f0;
  At<f32>(loc20, 0x10) = r24.f1;
  f32 v118 = At<f32>(G_71019F66F4, 0);
  At<f32>(loc20, 0x14) = r24.f2;
  u64 r25 = Fn_CosineAbove61DF88((loc20 + 0x48), (loc20 + 0xC), v118);
  if (!((((u32)r25 >> 0) & 1) != 0)) {
   m411 = (loc20 + 0x38);
   m413 = (loc20 + 0x48);
   m417 = 0x0;
   m412 = m404;
   m418 = (loc20 + 0x20);
   goto tail37;
  }
  m673 = r25;
  goto tail56;
 }
 tail37:;
 {
  u64 v119 = At<u64>((void*)m411, 0x0);
  self->mUnkA59 = 0x1;
  u64 v120 = At<u64>((void*)m413, 0x0);
  self->mUnkA30 = (u8)m417;
  u32 v121 = (u32)self->mUnk9FC;
  u32 v122 = At<u32>((void*)m411, 0x8);
  self->mUnk8A8 = v119;
  self->mUnk8B0 = v122;
  At<u64>(self, 0x8B4) = v120;
  u32 v123 = At<u32>((void*)m413, 0x8);
  f32 v124 = At<f32>(self, 0xA48);
  self->mUnk8BC = v123;
  u64 v125 = At<u64>((void*)m418, 0x0);
  u64 v126 = At<u64>((void*)m418, 0x8);
  u32 v127 = At<u32>((void*)m418, 0x10);
  self->mUnk8C0 = v125;
  self->mUnk8C8 = v126;
  self->mUnk8D0 = v127;
  u64 t136 = (u64)((v121 == 0x0u) ? (u64)((u64)self + 0x8B4) : (u64)((u64)self + 0x9F0));
  u64 t137 = (u64)((v121 == 0x0u) ? 0x8B4ull : 0x9F0ull);
  f32 v128 = At<f32>((void*)t136, 0x4);
  f32 v129 = At<f32>((void*)t136, 0x8);
  At<u32>(self, 0xA48) = 0x0;
  u64 t138 = (u64)(self) + t137;
  f32 v130 = At<f32>((void*)t138, 0x0);
  self->mUnkA44 = 0x3E4CCCCD;
  At<f32>(loc20, 0x68) = v129;
  At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, v130);
  At<u64>(loc0, 0x18) = 0x0;
  At<f32>(loc20, 0x60) = v130;
  At<f32>(loc20, 0x64) = v128;
  Floats3f r26 = Fn_Init28F504(self, m412, (loc20 + 0x0), (loc20 + 0x60), 0x1);
  u64 xj26_0 = JUNK_X(0);
  f32 t139 = __builtin_fabsf(r26.f0);
  f32 v131 = At<f32>(G_71013BEE0C, 0);
  if (!(t139 < v131)) {
   m424 = v129;
   m419 = r26.f0;
   m420 = r26.f1;
   m422 = r26.f2;
   m425 = v128;
   m421 = v124;
   m426 = xj26_0;
   m428 = m412;
   goto tail38;
  }
  f32 t140 = __builtin_fabsf(r26.f1);
  if (!(t140 < v131)) {
   m424 = v129;
   m419 = r26.f0;
   m420 = r26.f1;
   m422 = r26.f2;
   m425 = v128;
   m421 = v124;
   m426 = xj26_0;
   m428 = m412;
   goto tail38;
  }
  f32 t141 = __builtin_fabsf(r26.f2);
  if (!(t141 < v131)) {
   m424 = v129;
   m419 = r26.f0;
   m420 = r26.f1;
   m422 = r26.f2;
   m425 = v128;
   m421 = v124;
   m426 = xj26_0;
   m428 = m412;
   goto tail38;
  }
  u64 v132 = At<u64>(loc0, 0x10);
  u64 v133 = At<u64>(loc0, 0x18);
  m524 = v128;
  m520 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133)));
  m523 = v129;
  m518 = v124;
  m516 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)xj26_0), vcreate_u64(0)));
  m517 = r26.f1;
  m519 = r26.f2;
  m525 = xj26_0;
  m527 = m412;
  goto tail41;
 }
 tail38:;
 {
  u64 v134 = At<u64>(loc0, 0x10);
  u64 v135 = At<u64>(loc0, 0x18);
  u32 t142 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v134));
  v4f m440;
  f32 m441;
  f32 m439;
  if ((u32)(0x7F800000u & (u32)~t142) == 0) {
   m440 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m441 = 0.0f;
   m439 = 0.0f;
  } else {
   u32 t143 = __builtin_bit_cast(u32, m424);
   v4f m437;
   f32 m438;
   f32 m436;
   if ((u32)(0x7F800000u & (u32)~t143) == 0) {
    m437 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m438 = 0.0f;
    m436 = 0.0f;
   } else {
    f32 v136 = At<f32>(G_71013BE960, 0);
    f32 t144 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v134), __builtin_bit_cast(f32, (u32)v134), 0.0f);
    f32 t145 = __builtin_elementwise_fma(m424, m424, t144);
    v4f m434;
    f32 m435;
    f32 m433;
    if (!(t145 >= v136)) {
     m434 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m435 = 0.0f;
     m433 = 0.0f;
    } else {
     f64 t146 = __builtin_bit_cast(f64, (u64)t143);
     v4f t147 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t147), vget_low_f32(t147)), vdup_n_f32(0));
     v4f t149 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t147), 1));
     v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t151 = vcombine_f32(vget_low_f32(vaddq_f32(t150, t148)), vdup_n_f32(0));
     v4f t152 = vcombine_f32(vpadd_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
     v4f t153 = vcombine_f32(vrsqrte_f32(vget_low_f32(t152)), vdup_n_f32(0));
     v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
     v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t154)), vdup_n_f32(0));
     v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
     v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
     v4f t158 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t157)), vdup_n_f32(0));
     v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
     v4f t160 = vmulxq_laneq_f32(t149, t159, 0);
     f32 t161 = vgetq_lane_f32(t160, 2);
     f32 t162 = vgetq_lane_f32(t160, 1);
     m434 = t160;
     m435 = t162;
     m433 = t161;
    }
    m437 = m434;
    m438 = m435;
    m436 = m433;
   }
   m440 = m437;
   m441 = m438;
   m439 = m436;
  }
  m443 = m419;
  m444 = m420;
  m446 = m422;
  m449 = m440;
  m450 = m441;
  m448 = m439;
  m452 = m425;
  m447 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135)));
  m451 = m424;
  m445 = m421;
  m453 = m426;
  m455 = m428;
  goto tail39;
 }
 tail39:;
 {
  u32 t163 = __builtin_bit_cast(u32, m443);
  if ((u32)(0x7F800000u & (u32)~t163) == 0) {
   m503 = m449;
   m504 = m450;
   m502 = m448;
   m506 = m452;
   m501 = m447;
   m505 = m451;
   m499 = m445;
   m507 = m453;
   m509 = m455;
   goto tail40;
  }
  u32 t164 = __builtin_bit_cast(u32, m444);
  if ((u32)(0x7F800000u & (u32)~t164) == 0) {
   m503 = m449;
   m504 = m450;
   m502 = m448;
   m506 = m452;
   m501 = m447;
   m505 = m451;
   m499 = m445;
   m507 = m453;
   m509 = m455;
   goto tail40;
  }
  u32 t165 = __builtin_bit_cast(u32, m446);
  if ((u32)(0x7F800000u & (u32)~t165) == 0) {
   m503 = m449;
   m504 = m450;
   m502 = m448;
   m506 = m452;
   m501 = m447;
   m505 = m451;
   m499 = m445;
   m507 = m453;
   m509 = m455;
   goto tail40;
  }
  f32 t166 = m444 * m444;
  f32 t167 = __builtin_elementwise_fma(m443, m443, t166);
  f32 t168 = __builtin_elementwise_fma(m446, m446, t167);
  f32 v137 = At<f32>(G_71013BE960, 0);
  if (!(t168 >= v137)) {
   m503 = m449;
   m504 = m450;
   m502 = m448;
   m506 = m452;
   m501 = m447;
   m505 = m451;
   m499 = m445;
   m507 = m453;
   m509 = m455;
   goto tail40;
  }
  u32 t169 = __builtin_bit_cast(u32, vgetq_lane_f32(m449, 0));
  if ((u32)(0x7F800000u & (u32)~t169) == 0) {
   m503 = m449;
   m504 = m450;
   m502 = m448;
   m506 = m452;
   m501 = m447;
   m505 = m451;
   m499 = m445;
   m507 = m453;
   m509 = m455;
   goto tail40;
  }
  u32 t170 = __builtin_bit_cast(u32, m450);
  if ((u32)(0x7F800000u & (u32)~t170) == 0) {
   m503 = m449;
   m504 = m450;
   m502 = m448;
   m506 = m452;
   m501 = m447;
   m505 = m451;
   m499 = m445;
   m507 = m453;
   m509 = m455;
   goto tail40;
  }
  u32 t171 = __builtin_bit_cast(u32, m448);
  if ((u32)(0x7F800000u & (u32)~t171) == 0) {
   m503 = m449;
   m504 = m450;
   m502 = m448;
   m506 = m452;
   m501 = m447;
   m505 = m451;
   m499 = m445;
   m507 = m453;
   m509 = m455;
   goto tail40;
  }
  f32 t172 = m450 * m450;
  f32 t173 = __builtin_elementwise_fma(vgetq_lane_f32(m449, 0), vgetq_lane_f32(m449, 0), t172);
  f32 t174 = __builtin_elementwise_fma(m448, m448, t173);
  if (!(t174 >= v137)) {
   m503 = m449;
   m504 = m450;
   m502 = m448;
   m506 = m452;
   m501 = m447;
   m505 = m451;
   m499 = m445;
   m507 = m453;
   m509 = m455;
   goto tail40;
  }
  f32 t175 = m444 * m450;
  f32 t176 = __builtin_elementwise_fma(m443, vgetq_lane_f32(m449, 0), t175);
  f32 t177 = __builtin_elementwise_fma(m446, m448, t176);
  f32 t178 = t177 * t177;
  f32 t179 = -(t177 * t177);
  f32 t180 = (t177 >= 0.0f) ? t178 : t179;
  f32 v138 = At<f32>(G_71013BE4DC, 0);
  f32 t181 = t168 * v138;
  f32 t182 = t181 * t174;
  if (t180 > t182) {
   m503 = m449;
   m504 = m450;
   m502 = m448;
   m506 = m452;
   m501 = m447;
   m505 = m451;
   m499 = m445;
   m507 = m453;
   m509 = m455;
   goto tail40;
  }
  v4f t183 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m444, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m443, vdupq_n_f32(0), 0), 1);
  v4f t184 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m450, vdupq_n_f32(0), 0), 0), m449, 1);
  v4f t185 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m446, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
  v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t183)), vdup_n_f32(0));
  v4f t187 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t185), 0), vreinterpretq_u64_f32(t183), 1));
  v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t185), vget_low_f32(t185)), vdup_n_f32(0));
  v4f t189 = vcombine_f32(vget_low_f32(vaddq_f32(t188, t186)), vdup_n_f32(0));
  v4f t190 = vcombine_f32(vpadd_f32(vget_low_f32(t189), vget_low_f32(t189)), vdup_n_f32(0));
  v4f t191 = vcombine_f32(vrsqrte_f32(vget_low_f32(t190)), vdup_n_f32(0));
  v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
  v4f t193 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t192)), vdup_n_f32(0));
  v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t193)), vdup_n_f32(0));
  v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t194)), vdup_n_f32(0));
  v4f t196 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t195)), vdup_n_f32(0));
  v4f t197 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m448, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
  v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t184), vget_low_f32(t184)), vdup_n_f32(0));
  v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t196)), vdup_n_f32(0));
  v4f t200 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t197), 0), vreinterpretq_u64_f32(t184), 1));
  v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t197)), vdup_n_f32(0));
  v4f t202 = vmulxq_laneq_f32(t187, t199, 0);
  v4f t203 = vcombine_f32(vget_low_f32(vaddq_f32(t201, t198)), vdup_n_f32(0));
  f32 t204 = vgetq_lane_f32(t202, 2);
  v4f t205 = vcombine_f32(vpadd_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
  f32 t206 = vgetq_lane_f32(t202, 1);
  v4f t207 = vcombine_f32(vrsqrte_f32(vget_low_f32(t205)), vdup_n_f32(0));
  v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t207), vget_low_f32(t207)), vdup_n_f32(0));
  v4f t209 = vcombine_f32(vrsqrts_f32(vget_low_f32(t205), vget_low_f32(t208)), vdup_n_f32(0));
  v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t207), vget_low_f32(t209)), vdup_n_f32(0));
  v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));
  v4f t212 = vcombine_f32(vrsqrts_f32(vget_low_f32(t205), vget_low_f32(t211)), vdup_n_f32(0));
  v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t212)), vdup_n_f32(0));
  v4f t214 = vmulxq_laneq_f32(t200, t213, 0);
  f32 t215 = vgetq_lane_f32(t214, 1);
  f32 t216 = -(t215);
  f32 t217 = vgetq_lane_f32(t214, 2);
  f32 t218 = t216 * vgetq_lane_f32(t202, 2);
  f32 t219 = __builtin_elementwise_fma(t217, vgetq_lane_f32(t202, 1), t218);
  u32 t220 = __builtin_bit_cast(u32, t219);
  v4f m487;
  f32 m488;
  f32 m490;
  if ((u32)(0x7F800000u & (u32)~t220) == 0) {
   m487 = t202;
   m488 = t206;
   m490 = t204;
  } else {
   f32 t221 = -(t217);
   f32 t222 = t221 * vgetq_lane_f32(t202, 0);
   f32 t223 = __builtin_elementwise_fma(vgetq_lane_f32(t214, 0), vgetq_lane_f32(t202, 2), t222);
   u32 t224 = __builtin_bit_cast(u32, t223);
   v4f m477;
   f32 m478;
   f32 m480;
   if ((u32)(0x7F800000u & (u32)~t224) == 0) {
    m477 = t202;
    m478 = t206;
    m480 = t204;
   } else {
    f32 t225 = -(vgetq_lane_f32(t214, 0));
    f32 t226 = t225 * vgetq_lane_f32(t202, 1);
    f32 t227 = __builtin_elementwise_fma(t215, vgetq_lane_f32(t202, 0), t226);
    u32 t228 = __builtin_bit_cast(u32, t227);
    v4f m469;
    f32 m470;
    f32 m471;
    if ((u32)(0x7F800000u & (u32)~t228) == 0) {
     m469 = t202;
     m470 = t206;
     m471 = t204;
    } else {
     f32 t229 = t223 * t223;
     f32 t230 = __builtin_elementwise_fma(t219, t219, t229);
     f32 t231 = __builtin_elementwise_fma(t227, t227, t230);
     v4f m461;
     f32 m462;
     f32 m463;
     if (!(t231 >= v137)) {
      m461 = t202;
      m462 = t206;
      m463 = t204;
     } else {
      v4f t232 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t223, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 1);
      v4f t233 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t227, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t232)), vdup_n_f32(0));
      v4f t235 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t233), 0), vreinterpretq_u64_f32(t232), 1));
      v4f t236 = vcombine_f32(vmul_f32(vget_low_f32(t233), vget_low_f32(t233)), vdup_n_f32(0));
      v4f t237 = vcombine_f32(vget_low_f32(vaddq_f32(t236, t234)), vdup_n_f32(0));
      v4f t238 = vcombine_f32(vpadd_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
      v4f t239 = vcombine_f32(vrsqrte_f32(vget_low_f32(t238)), vdup_n_f32(0));
      v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t239)), vdup_n_f32(0));
      v4f t241 = vcombine_f32(vrsqrts_f32(vget_low_f32(t238), vget_low_f32(t240)), vdup_n_f32(0));
      v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t241)), vdup_n_f32(0));
      v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t242)), vdup_n_f32(0));
      v4f t244 = vcombine_f32(vrsqrts_f32(vget_low_f32(t238), vget_low_f32(t243)), vdup_n_f32(0));
      f32 t245 = -(vgetq_lane_f32(t202, 0));
      v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t244)), vdup_n_f32(0));
      f32 t247 = -(t206);
      v4f t248 = vmulxq_laneq_f32(t235, t246, 0);
      f32 t249 = -(t204);
      f32 t250 = t249 * vgetq_lane_f32(t248, 0);
      f32 t251 = t247 * vgetq_lane_f32(t248, 2);
      f32 t252 = __builtin_elementwise_fma(t204, vgetq_lane_f32(t248, 1), t251);
      f32 t253 = t245 * vgetq_lane_f32(t248, 1);
      f32 t254 = __builtin_elementwise_fma(t206, vgetq_lane_f32(t248, 0), t253);
      f32 t255 = __builtin_elementwise_fma(vgetq_lane_f32(t202, 0), vgetq_lane_f32(t248, 2), t250);
      f32 v139 = At<f32>(G_71013BE54C, 0);
      f32 t256 = vgetq_lane_f32(t202, 0) * v139;
      f32 t257 = t206 * v139;
      f32 t258 = t204 * v139;
      f32 v140 = At<f32>(G_71013BE998, 0);
      f32 t259 = t252 * v140;
      f32 t260 = t255 * v140;
      f32 t261 = t254 * v140;
      f32 t262 = t256 + t259;
      f32 t263 = t257 + t260;
      f32 t264 = t258 + t261;
      m461 = vsetq_lane_f32(t262, vdupq_n_f32(0), 0);
      m462 = t263;
      m463 = t264;
     }
     m469 = m461;
     m470 = m462;
     m471 = m463;
    }
    m477 = m469;
    m478 = m470;
    m480 = m471;
   }
   m487 = m477;
   m488 = m478;
   m490 = m480;
  }
  m524 = m452;
  m520 = m447;
  m523 = m451;
  m518 = m445;
  m516 = m487;
  m517 = m488;
  m519 = m490;
  m525 = m453;
  m527 = m455;
  goto tail41;
 }
 tail40:;
 {
  m524 = m506;
  m520 = m501;
  m523 = m505;
  m518 = m499;
  m516 = vsetq_lane_f32(vgetq_lane_f32(m503, 0), vdupq_n_f32(0), 0);
  m517 = m504;
  m519 = m502;
  m525 = m507;
  m527 = m509;
  goto tail41;
 }
 tail41:;
 {
  f32 v141 = At<f32>(loc20, 0x0);
  f32 v142 = At<f32>(loc20, 0x4);
  f32 v143 = At<f32>(loc20, 0x8);
  f32 t265 = -(m524 * v142);
  u32 v144 = At<u32>(loc20, 0x8);
  self->mUnk8F4 = v144;
  u64 v145 = At<u64>(loc20, 0x0);
  f32 t266 = __builtin_elementwise_fma(-(v141), vgetq_lane_f32(m520, 0), t265);
  At<u64>(self, 0x8EC) = v145;
  f32 t267 = __builtin_elementwise_fma(-(v143), m523, t266);
  f32 t268 = -(vgetq_lane_f32(m520, 0) * t267);
  f32 t269 = -(m524 * t267);
  f32 t270 = -(m523 * t267);
  self->mUnk8D4 = t268;
  self->mUnk8D8 = t269;
  self->mUnk8DC = t270;
  if (!(m518 >= 0.5f)) {
   f32 t271 = m518 + m518;
   f32 t272 = 1.0f - t271;
   f32 v146 = self->mUnk8E0;
   f32 t273 = t271 * vgetq_lane_f32(m516, 0);
   f32 t274 = t272 * v146;
   f32 t275 = t273 + t274;
   u32 t276 = __builtin_bit_cast(u32, t275);
   v4f m549;
   f32 m544;
   f32 m546;
   if ((u32)(0x7F800000u & (u32)~t276) == 0) {
    m549 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m544 = 0.0f;
    m546 = 0.0f;
   } else {
    f32 v147 = self->mUnk8E8;
    f32 t277 = t271 * m519;
    f32 t278 = t272 * v147;
    f32 t279 = t277 + t278;
    u32 t280 = __builtin_bit_cast(u32, t279);
    v4f m541;
    f32 m538;
    f32 m540;
    if ((u32)(0x7F800000u & (u32)~t280) == 0) {
     m541 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m538 = 0.0f;
     m540 = 0.0f;
    } else {
     f32 t281 = __builtin_elementwise_fma(t275, t275, 0.0f);
     f32 v148 = At<f32>(G_71013BE960, 0);
     f32 t282 = __builtin_elementwise_fma(t279, t279, t281);
     v4f m536;
     f32 m533;
     f32 m535;
     if (!(t282 >= v148)) {
      m536 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m533 = 0.0f;
      m535 = 0.0f;
     } else {
      v4f t283 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t275, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      f64 t284 = __builtin_bit_cast(f64, (u64)t280);
      v4f t285 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t283)), vdup_n_f32(0));
      v4f t286 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t284, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t283), 1));
      v4f t287 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t284, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t284, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t288 = vcombine_f32(vget_low_f32(vaddq_f32(t287, t285)), vdup_n_f32(0));
      v4f t289 = vcombine_f32(vpadd_f32(vget_low_f32(t288), vget_low_f32(t288)), vdup_n_f32(0));
      v4f t290 = vcombine_f32(vrsqrte_f32(vget_low_f32(t289)), vdup_n_f32(0));
      v4f t291 = vcombine_f32(vmul_f32(vget_low_f32(t290), vget_low_f32(t290)), vdup_n_f32(0));
      v4f t292 = vcombine_f32(vrsqrts_f32(vget_low_f32(t289), vget_low_f32(t291)), vdup_n_f32(0));
      v4f t293 = vcombine_f32(vmul_f32(vget_low_f32(t290), vget_low_f32(t292)), vdup_n_f32(0));
      v4f t294 = vcombine_f32(vmul_f32(vget_low_f32(t293), vget_low_f32(t293)), vdup_n_f32(0));
      v4f t295 = vcombine_f32(vrsqrts_f32(vget_low_f32(t289), vget_low_f32(t294)), vdup_n_f32(0));
      v4f t296 = vcombine_f32(vmul_f32(vget_low_f32(t293), vget_low_f32(t295)), vdup_n_f32(0));
      v4f t297 = vmulxq_laneq_f32(t286, t296, 0);
      f32 t298 = vgetq_lane_f32(t297, 2);
      f32 t299 = vgetq_lane_f32(t297, 1);
      m536 = t297;
      m533 = t299;
      m535 = t298;
     }
     m541 = m536;
     m538 = m533;
     m540 = m535;
    }
    m549 = m541;
    m544 = m538;
    m546 = m540;
   }
   m559 = m549;
   m553 = m544;
   m556 = m546;
   m562 = v141;
   m565 = v142;
   m563 = v143;
   m560 = m520;
   m566 = m523;
   m564 = t267;
   m567 = m524;
   m568 = m525;
   m570 = m527;
   goto tail42;
  }
  self->mUnk8E0 = vgetq_lane_f32(m516, 0);
  self->mUnk8E4 = m517;
  self->mUnk8E8 = m519;
  m586 = v141;
  m589 = v142;
  m587 = v143;
  m584 = m520;
  m590 = m523;
  m588 = t267;
  m591 = m524;
  m592 = m525;
  m594 = m527;
  goto tail43;
 }
 tail42:;
 {
  self->mUnk8E0 = vgetq_lane_f32(m559, 0);
  self->mUnk8E4 = m553;
  self->mUnk8E8 = m556;
  m586 = m562;
  m589 = m565;
  m587 = m563;
  m584 = m560;
  m590 = m566;
  m588 = m564;
  m591 = m567;
  m592 = m568;
  m594 = m570;
  goto tail43;
 }
 tail43:;
 {
  f32 t300 = m586 * m586;
  f32 t301 = __builtin_elementwise_fma(m589, m589, t300);
  self->mUnkA58 = 0x0;
  f32 t302 = __builtin_elementwise_fma(m587, m587, t301);
  if (!(t302 > 0.0f)) {
   m624 = m592;
   m626 = m594;
   goto tail44;
  }
  v4f t303 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
  f64 v149 = At<f64>(G_71013BF2E0, 0);
  v4f t304 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t302, vdupq_n_f32(0), 0), 0), t303, 0);
  v4f t305 = vcombine_f32(vget_low_f32(vmaxq_f32(t304, vreinterpretq_f32_f64(vsetq_lane_f64(v149, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t306 = vcombine_f32(vrsqrte_f32(vget_low_f32(t305)), vdup_n_f32(0));
  v4f t307 = vcombine_f32(vmul_f32(vget_low_f32(t306), vget_low_f32(t306)), vdup_n_f32(0));
  v4f t308 = vcombine_f32(vrsqrts_f32(vget_low_f32(t305), vget_low_f32(t307)), vdup_n_f32(0));
  v4f t309 = vcombine_f32(vmul_f32(vget_low_f32(t306), vget_low_f32(t308)), vdup_n_f32(0));
  v4f t310 = vcombine_f32(vmul_f32(vget_low_f32(t309), vget_low_f32(t309)), vdup_n_f32(0));
  v4f t311 = vcombine_f32(vrsqrts_f32(vget_low_f32(t305), vget_low_f32(t310)), vdup_n_f32(0));
  v4f t312 = vcombine_f32(vmul_f32(vget_low_f32(t309), vget_low_f32(t311)), vdup_n_f32(0));
  f32 t313 = t302 * vgetq_lane_f32(t312, 0);
  if (!(t313 > 10.0f)) {
   m624 = m592;
   m626 = m594;
   goto tail44;
  }
  f32 t314 = -(vgetq_lane_f32(m584, 0));
  f32 t315 = m590 * m586;
  f32 t316 = __builtin_elementwise_fma(m587, t314, t315);
  u32 t317 = (u32)((t316 <= 0.0f) ? 0x4u : 0x3u);
  u32 v150 = (u32)self->mUnk248;
  self->mUnkA34 = t317;
  self->mUnkA38 = 0x1;
  u32 v151 = (u32)self->mUnk250;
  u64 v152 = self->mUnk30;
  u64 t318 = (u64)(((v150 != 0x0u) ? v151 == 0x0u : 1) ? (u64)((u64)v152 + 0x158) : (u64)((u64)self + 0x1A0));
  u64 m607;
  if (!(m588 > 4.0f)) {
   m607 = m592;
  } else {
   u32 v153 = (u32)At<u8>((void*)t318, 0xA1);
   u64 m603;
   if (v153 != 0) {
    m603 = m592;
   } else {
    f32 t319 = -(m591);
    At<f32>(loc20, 0x98) = m586;
    f32 t320 = -(m590);
    At<u32>(loc20, 0x9C) = 0x0;
    At<f32>(loc20, 0xA0) = m587;
    Floats3f r27 = Fn_SafeNormalized((loc20 + 0x98));
    At<f32>(loc20, 0x98) = r27.f0;
    At<f32>(loc20, 0x9C) = r27.f1;
    At<f32>(loc20, 0xA0) = r27.f2;
    At<f32>(loc20, 0x20) = t314;
    At<f32>(loc20, 0x24) = t319;
    At<f32>(loc20, 0x28) = t320;
    u64 r28 = Fn_CosineAbove61DF88((loc20 + 0x98), (loc20 + 0x20), 0.4999999701976776f);
    if (!((((u32)r28 >> 0) & 1) == 0)) {
     self->mUnkA58 = 0x1;
    }
    m603 = r28;
   }
   m607 = m603;
  }
  m636 = m607;
  m638 = m594;
  goto tail45;
 }
 tail44:;
 {
  self->mUnkA38 = 0x0;
  m636 = m624;
  m638 = m626;
  goto tail45;
 }
 tail45:;
 {
  u64 v154 = self->mUnk98;
  if (!(v154 == 0)) {
   u64 l8 = m636;
   u64 l9 = v154;
   for (;;) {
    u64 v155 = At<u64>((void*)l9, 0x18);
    u64 v156 = At<u64>((void*)l9, 0x20);
    u64 v157 = At<u64>((void*)l9, 0x28);
    u64 t321 = (u64)(v155 + (u64)((s64)v157 >> 1));
    u64 m643;
    if ((((u32)v157 >> 0) & 1) == 0) {
     m643 = v156;
    } else {
     u64 v158 = At<u64>((void*)t321, 0x0);
     u64 t322 = (u64)((u8*)v158) + v156;
     u64 v159 = At<u64>((void*)t322, 0x0);
     m643 = v159;
    }
    m651 = l9;
    m650 = m638;
    m655 = m643;
    m648 = t321;
    goto tail46;
   }
  }
  m673 = m636;
  goto tail56;
 }
 tail46:;
 {
  u64 v160 = At<u64>((void*)m651, 0x10);
  Floats4f r29 = ((Floats4f (*)(u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))m655)(m648, m650, self, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
  u64 xj29_0 = JUNK_X(0);
  u64 m670;
  if (v160 != 0) {
   u64 m663;
   f32 l10 = r29.f0;
   f32 l11 = r29.f1;
   f32 l12 = r29.f2;
   f32 l13 = r29.f3;
   u64 l14 = v160;
   for (;;) {
    u64 v161 = At<u64>((void*)l14, 0x18);
    u64 v162 = At<u64>((void*)l14, 0x20);
    u64 v163 = At<u64>((void*)l14, 0x28);
    u64 t323 = (u64)(v161 + (u64)((s64)v163 >> 1));
    u64 m657;
    if ((((u32)v163 >> 0) & 1) == 0) {
     m657 = v162;
    } else {
     u64 v164 = At<u64>((void*)t323, 0x0);
     u64 t324 = (u64)((u8*)v164) + v162;
     u64 v165 = At<u64>((void*)t324, 0x0);
     m657 = v165;
    }
    u64 v166 = At<u64>((void*)l14, 0x10);
    Floats4f r30 = ((Floats4f (*)(u64, void*, void*))m657)(t323, m650, self);
    u64 xj30_0 = JUNK_X(0);
    if (v166 != 0) {
     f32 nl10 = r30.f0;
     f32 nl11 = r30.f1;
     f32 nl12 = r30.f2;
     f32 nl13 = r30.f3;
     u64 nl14 = v166;
     l10 = nl10;
     l11 = nl11;
     l12 = nl12;
     l13 = nl13;
     l14 = nl14;
     continue;
    } else {
     m663 = xj30_0;
     break;
    }
   }
   m670 = m663;
  } else {
   m670 = xj29_0;
  }
  m673 = m670;
  goto tail56;
 }
 tail56:;
 return m673;
}
