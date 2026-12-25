// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B957A[] __asm__("g_71013B957A");  // "CGraphicsPoolAllocScoped"
extern u8 G_71013C1A10[] __asm__("g_71013C1A10");
extern u8 G_7101775D28[] __asm__("g_7101775D28");
extern u8 G_7101775D58[] __asm__("g_7101775D58");
extern u8 G_7101775DE8[] __asm__("g_7101775DE8");
extern u8 G_7101775E78[] __asm__("g_7101775E78");
extern u8 G_7101775EA8[] __asm__("g_7101775EA8");
extern u8 G_7101775F08[] __asm__("g_7101775F08");
extern u8 G_7101775F38[] __asm__("g_7101775F38");
extern u8 G_7101775FC8[] __asm__("g_7101775FC8");
extern u8 G_7101775FF8[] __asm__("g_7101775FF8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182C440[] __asm__("g_710182C440") __attribute__((aligned(8)));
extern u8 G_710182C448[] __asm__("g_710182C448") __attribute__((aligned(8)));
extern u8 G_710182C450[] __asm__("g_710182C450") __attribute__((aligned(8)));
extern u8 G_710182C458[] __asm__("g_710182C458") __attribute__((aligned(8)));
extern u8 G_710182C460[] __asm__("g_710182C460") __attribute__((aligned(8)));
extern u8 G_710182C468[] __asm__("g_710182C468") __attribute__((aligned(8)));
extern u8 G_710182C470[] __asm__("g_710182C470") __attribute__((aligned(8)));
extern u8 G_710182C478[] __asm__("g_710182C478") __attribute__((aligned(8)));
extern u8 G_710182C480[] __asm__("g_710182C480") __attribute__((aligned(8)));
extern u8 G_710182C488[] __asm__("g_710182C488") __attribute__((aligned(8)));
extern u8 G_710182C490[] __asm__("g_710182C490") __attribute__((aligned(8)));
extern u8 G_710182C498[] __asm__("g_710182C498") __attribute__((aligned(8)));
extern u8 G_710182C4A0[] __asm__("g_710182C4A0") __attribute__((aligned(8)));
extern u8 G_710182C4A8[] __asm__("g_710182C4A8") __attribute__((aligned(8)));
extern u8 G_710182C4B0[] __asm__("g_710182C4B0") __attribute__((aligned(8)));
extern u8 G_710182C4B8[] __asm__("g_710182C4B8") __attribute__((aligned(8)));
extern u8 G_710182EF80[] __asm__("g_710182EF80") __attribute__((aligned(8)));
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_AllocWithInterface17(void*, u64, u64, u64, u64, void*, void*) __asm__("_Z20AllocWithInterface17mjiPKvm");
u64 Fn_EngineMemoryPool_Init(u64, u64, void*, u64, u64, void*) __asm__("_ZN16EngineMemoryPool4InitEP16MemoryPoolDevicePPvlmPK14MemoryPoolDesc");
void Fn_ReserveTaggedShared1053A8(u64, u64) __asm__("_Z25ReserveTaggedShared1053A8P12PolicyVectorI10TSharedPtrIvE12TaggedPolicyEm");
void Fn_ReserveTaggedShared1054D0(u64, u64) __asm__("_Z25ReserveTaggedShared1054D0P12PolicyVectorI10TSharedPtrIvE12TaggedPolicyEm");
void Fn_TakeMatching1055F8(void*, u64, u64, u64, u64, u64) __asm__("_Z18TakeMatching1055F8P16PendingPtr1055F8P17PendingList1055F8jjmm");
u64 Fn__ZnwmPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnwmPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_1() __asm__("_ZN2nn2os16GetCurrentThreadEv");
u64 Fn_nn_os_10(u64, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj1036B0 {
 u8 mData[1];
};

struct Ret1036B0 {
 u8 mPad0[0x18];
};

Ret1036B0 Fn_71001036B0(Obj1036B0* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_71001036B0");

// 0x71001036B0
Ret1036B0 Fn_71001036B0(Obj1036B0* self, u64 a1, u64 a2, u8* a3) {
 alignas(16) u8 loc0[0x58];
 alignas(8) u8 loc58[0x28];
 Ret1036B0 ret;
 At<u64>(loc0, 0x50) = a2;
 u64 v0 = At<u64>(G_710182EF80, 0);
 u64 m600;
 if (v0 == 0) {
  At<u64>(&ret, 0x0) = 0x0;
  At<void*>(&ret, 0x8) = G_7101825338;
  __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m600 = (u64)(u64)self;
 } else {
  Fn_nn_os((u8*)v0 + 0x248);
  u64 r1 = Fn_nn_os_1();
  u64 v1 = At<u64>(G_710182C440, 0);
  u64 m2;
  u64 m3;
  if ((u8*)v1 == (u8*)r1) {
   m2 = 0x0;
   goto tail0;
  }
  {
   u64 v2 = At<u64>(G_710182C448, 0);
   if ((u8*)v2 == (u8*)r1) {
    m2 = 0x1;
    goto tail0;
   }
   u64 v3 = At<u64>(G_710182C450, 0);
   if ((u8*)v3 == (u8*)r1) {
    m2 = 0x2;
    goto tail0;
   }
   u64 v4 = At<u64>(G_710182C458, 0);
   if ((u8*)v4 == (u8*)r1) {
    m2 = 0x3;
    goto tail0;
   }
   u64 v5 = At<u64>(G_710182C460, 0);
   if ((u8*)v5 == (u8*)r1) {
    m2 = 0x4;
    goto tail0;
   }
   u64 v6 = At<u64>(G_710182C468, 0);
   if ((u8*)v6 == (u8*)r1) {
    m2 = 0x5;
    goto tail0;
   }
   u64 v7 = At<u64>(G_710182C470, 0);
   if ((u8*)v7 == (u8*)r1) {
    m2 = 0x6;
    goto tail0;
   }
   u64 v8 = At<u64>(G_710182C478, 0);
   if ((u8*)v8 == (u8*)r1) {
    m2 = 0x7;
    goto tail0;
   }
   u64 v9 = At<u64>(G_710182C480, 0);
   if ((u8*)v9 == (u8*)r1) {
    m2 = 0x8;
    goto tail0;
   }
   u64 v10 = At<u64>(G_710182C488, 0);
   if ((u8*)v10 == (u8*)r1) {
    m2 = 0x9;
    goto tail0;
   }
   u64 v11 = At<u64>(G_710182C490, 0);
   if ((u8*)v11 == (u8*)r1) {
    m2 = 0xA;
    goto tail0;
   }
   u64 v12 = At<u64>(G_710182C498, 0);
   if ((u8*)v12 == (u8*)r1) {
    m2 = 0xB;
    goto tail0;
   }
   u64 v13 = At<u64>(G_710182C4A0, 0);
   if ((u8*)v13 == (u8*)r1) {
    m2 = 0xC;
    goto tail0;
   }
   u64 v14 = At<u64>(G_710182C4A8, 0);
   if ((u8*)v14 == (u8*)r1) {
    m2 = 0xD;
    goto tail0;
   }
   u64 v15 = At<u64>(G_710182C4B0, 0);
   if ((u8*)v15 == (u8*)r1) {
    m2 = 0xE;
    goto tail0;
   }
   u64 v16 = At<u64>(G_710182C4B8, 0);
   if ((u8*)v16 == (u8*)r1) {
    m2 = 0xF;
    goto tail0;
   }
   m3 = (u64)(u64)G_71013C1A10;
   goto tail5;
  }
  tail0:;
  {
   u64 t4 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m2 * (u64)(u64)(u32)0x30u);
   u64 t5 = (u64)(t4 + 0x80ull);
   m3 = t5;
  }
  tail5:;
  u64 v17 = At<u64>((void*)m3, 0x28);
  void* m8;
  u32 m18;
  u32 m28;
  u32 m17;
  u32 m26;
  void* m16;
  void* m25;
  void* m43;
  u64 m45;
  u64 m55;
  u64 m53;
  u64 m59;
  void* m57;
  u32 m24;
  u32 m56;
  u32 m100;
  u32 m103;
  u32 m112;
  u32 m114;
  void* m101;
  void* m110;
  u32 m125;
  u32 m118;
  u32 m127;
  void* m115;
  u32 m117;
  u32 m116;
  u32 m132;
  u32 m129;
  u32 m142;
  void* m128;
  u32 m131;
  u32 m146;
  u32 m144;
  u32 m157;
  void* m143;
  u64 m167;
  u32 m170;
  u32 m104;
  u32 m113;
  u32 m126;
  u32 m141;
  u32 m156;
  u32 m166;
  u32 m178;
  u32 m188;
  u32 m181;
  u32 m109;
  u32 m122;
  u32 m137;
  u32 m152;
  u32 m162;
  u32 m174;
  u32 m184;
  u64 m195;
  u64 m198;
  u64 m213;
  u64 m196;
  u64 m211;
  u64 m197;
  u64 m212;
  u64 m225;
  u64 m236;
  u64 m237;
  u64 m244;
  u64 m246;
  u64 m226;
  u64 m238;
  u64 m248;
  u64 m259;
  u32 m199;
  u32 m214;
  u32 m227;
  u32 m239;
  u32 m249;
  u32 m260;
  u64 m270;
  u32 m276;
  void* m123;
  void* m138;
  void* m153;
  void* m163;
  void* m175;
  void* m185;
  void* m200;
  void* m215;
  void* m228;
  void* m240;
  void* m250;
  void* m261;
  void* m272;
  u64 m58;
  u64 m102;
  u64 m111;
  u64 m124;
  u64 m139;
  u64 m154;
  u64 m164;
  u64 m176;
  u64 m186;
  u64 m202;
  u64 m217;
  u64 m230;
  u64 m242;
  u64 m252;
  u64 m263;
  u64 m274;
  u64 m294;
  u64 m295;
  u64 m292;
  u64 m286;
  u64 m301;
  u64 m309;
  u64 m307;
  void* m201;
  void* m216;
  void* m229;
  void* m241;
  void* m251;
  void* m262;
  void* m273;
  void* m291;
  void* m306;
  u64 m288;
  u64 m303;
  void* m203;
  void* m218;
  void* m231;
  void* m243;
  void* m253;
  void* m264;
  void* m275;
  void* m293;
  void* m308;
  void* m290;
  void* m305;
  void* m334;
  u64 m328;
  void* m347;
  u64 m341;
  void* m41;
  void* m326;
  u64 m339;
  u64 m350;
  u64 m363;
  u64 m373;
  u64 m40;
  u64 m362;
  u64 m372;
  u64 m385;
  u64 m44;
  u64 m330;
  u64 m343;
  u64 m354;
  u64 m367;
  u64 m376;
  u64 m388;
  u64 m399;
  u32 m409;
  void* m408;
  u32 m422;
  void* m421;
  u64 m419;
  u64 m427;
  u64 m430;
  void* m428;
  void* m438;
  void* m439;
  u64 m441;
  void* m451;
  void* m446;
  u64 m449;
  u32 m442;
  u32 m450;
  u32 m465;
  u32 m477;
  u64 m484;
  u64 m462;
  u64 m474;
  u64 m482;
  void* m440;
  void* m448;
  void* m463;
  void* m475;
  void* m483;
  u64 m437;
  u64 m445;
  u64 m460;
  u64 m472;
  u64 m480;
  u64 m497;
  u64 m498;
  u64 m493;
  u64 m502;
  u64 m506;
  u64 m495;
  u64 m504;
  void* m522;
  u64 m524;
  void* m521;
  u64 m531;
  u64 m539;
  u64 m547;
  u64 m523;
  u64 m533;
  u64 m541;
  u64 m549;
  u64 m557;
  u32 m575;
  u64 m569;
  u64 m586;
  u64 m576;
  u64 m42;
  u64 m374;
  u64 m386;
  u64 m397;
  u64 m566;
  u64 m579;
  u64 m589;
  if (!(v17 != 0)) {
   m8 = a3;
   goto tail6;
  }
  {
   u32 v18 = (u32)At<u8>(a3, 0x4);
   if (((v18 >> 6) & 1) != 0) {
    m8 = a3;
    goto tail6;
   }
   u64 r2 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
   At<void*>((void*)r2, 0x10) = G_7101775DE8;
   At<u32>((void*)r2, 0x8) = 0x1;
   At<void*>((void*)r2, 0x0) = G_7101775D28;
   u64 v19 = At<u64>(loc0, 0x50);
   u32 v20 = At<u32>((void*)v19, 0x0);
   At<u64>((void*)r2, 0x20) = 0x0;
   At<u32>((void*)r2, 0x18) = v20;
   At<void*>((void*)r2, 0x10) = G_7101775D58;
   u64 v21 = At<u64>(a3, 0x0);
   At<u64>((void*)r2, 0x28) = v21;
   u32 t6 = (u32)(((u32)v21 == 0x1u) ? 0xAu : 0x6u);
   u32 t7 = (u32)(((u64)(v21 & 0x10000000000ull) == 0) ? 0x10u : 0x20u);
   u32 t8 = (u32)(t7 | t6);
   u64 r3 = Fn_AllocWithInterface17(self, 0x402, (u64)t8, 0x1, a1, G_71013B3A56, G_71013B957A);
   At<u64>((void*)r2, 0x20) = r3;
   u64 v22 = At<u64>((void*)r3, 0x8);
   u64 v23 = At<u64>((void*)v22, 0x0);
   u64 v24 = At<u64>((void*)v23, 0x50);
   u64 r4 = ((u64 (*)(u64))v24)(v22);
   u32 v25 = At<u32>((void*)r4, 0x10C);
   At<void*>(&ret, 0x0) = (u8*)r2 + 0x10;
   At<u64>(&ret, 0x8) = r2;
   At<u32>((void*)r2, 0x2C) = v25;
   u64 v26 = At<u64>(G_7101822E08, 0);
   __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u32 m7;
   u32 t14 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m7 = t14;
   if (!((s32)m7 > (s32)0x0u)) {
    u64 v27 = At<u64>((void*)v26, 0x0);
    m586 = v27;
    m576 = v26;
    m579 = (u64)((u64)v0 + 0x248);
    goto tail51;
   }
   m589 = (u64)((u64)v0 + 0x248);
   goto tail53;
  }
  tail6:;
  {
   At<u64>(&ret, 0x0) = 0x0;
   At<void*>(&ret, 0x8) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u32 v28 = At<u32>((void*)m8, 0x4);
   At<u64>(loc0, 0x48) = a1;
   At<void*>(loc0, 0x40) = &ret;
   if ((u64)(u64)self > (0x80ull << 12)) {
    m409 = v28;
    m408 = m8;
    goto tail35;
   } else {
    if ((u64)a1 > (0x1ull << 12)) {
     m409 = v28;
     m408 = m8;
     goto tail35;
    } else {
     u32 t21 = (u32)(v28 & 0x300u);
     if (t21 != 0) {
      m409 = v28;
      m408 = m8;
      goto tail35;
     } else {
      u32 m13;
      if ((u32)(u64)(u64)self == 0) {
       m13 = 0x0;
      } else {
       u32 t22 = (u32)(0xFFFFu - (u32)(u64)(u64)self);
       u32 t23 = (u32)(t22 >> 27);
       u32 t24 = (u32)(t23 & 0x10u);
       u32 t25 = (u32)((u32)(u64)(u64)self >> (t24 & 31));
       u32 t26 = (u32)(t25 & 0xFFFFu);
       u32 t27 = (u32)(0xFFu - (u32)(u16)t25);
       u32 t28 = (u32)(t27 >> 28);
       u32 t29 = (u32)(t28 & 0x8u);
       u32 t30 = (u32)(t26 >> (t29 & 31));
       u32 t31 = (u32)(t30 & 0xFFu);
       u32 t32 = (u32)(0xFu - (u32)(u8)t30);
       u32 t33 = (u32)(t32 >> 29);
       u32 t34 = (u32)(t33 & 0x4u);
       u32 t35 = (u32)(t31 >> (t34 & 31));
       u32 t36 = (u32)(t29 | t34);
       u32 t37 = (u32)(t35 & 0xFu);
       u32 t38 = (u32)(0x3u - t37);
       u32 t39 = (u32)(t38 >> 30);
       u32 t40 = (u32)(t39 & 0x2u);
       u32 t41 = (u32)(t35 >> (t40 & 31));
       u32 t42 = (u32)(t36 | t40);
       u32 t43 = (u32)((t24 & ~(u32)0x1) | ((t41 >> 1) & 0x1));
       u32 t44 = (u32)(t43 | t42);
       u32 t45 = (u32)(0x1u << (t44 & 31));
       m13 = t45;
      }
      m18 = m13;
      m17 = v28;
      m16 = m8;
      goto tail7;
     }
    }
   }
  }
  tail7:;
  {
   u32 t46 = (u32)((m18 < (u32)(u64)(u64)self) ? 1 : 0);
   u32 t47 = (u32)(m18 << (t46 & 31));
   u32 m22;
   if (t47 == 0) {
    m22 = 0x0;
   } else {
    u32 t48 = (u32)(0xFFFFu - t47);
    u32 t49 = (u32)(t48 >> 27);
    u32 t50 = (u32)(t49 & 0x10u);
    u32 t51 = (u32)(t47 >> (t50 & 31));
    u32 t52 = (u32)(t51 & 0xFFFFu);
    u32 t53 = (u32)(0xFFu - (u32)(u16)t51);
    u32 t54 = (u32)(t53 >> 28);
    u32 t55 = (u32)(t54 & 0x8u);
    u32 t56 = (u32)(t52 >> (t55 & 31));
    u32 t57 = (u32)(t56 & 0xFFu);
    u32 t58 = (u32)(0xFu - (u32)(u8)t56);
    u32 t59 = (u32)(t58 >> 29);
    u32 t60 = (u32)(t59 & 0x4u);
    u32 t61 = (u32)(t57 >> (t60 & 31));
    u32 t62 = (u32)(t55 | t60);
    u32 t63 = (u32)(t61 & 0xFu);
    u32 t64 = (u32)(0x3u - t63);
    u32 t65 = (u32)(t64 >> 30);
    u32 t66 = (u32)(t65 & 0x2u);
    u32 t67 = (u32)(t61 >> (t66 & 31));
    u32 t68 = (u32)(t62 | t66);
    u32 t69 = (u32)((t50 & ~(u32)0x1) | ((t67 >> 1) & 0x1));
    u32 t70 = (u32)(t69 | t68);
    m22 = t70;
   }
   m28 = m22;
   m26 = m17;
   m25 = m16;
   m24 = t47;
   goto tail8;
  }
  tail8:;
  {
   At<void*>(loc0, 0x38) = (u8*)v0 + 0x248;
   u64 t71 = (u64)((u64)((u64)v0 + 0x18) + ((u64)(u32)m28 << 4));
   At<void*>(loc0, 0x28) = (u8*)v0 + 0x18;
   At<u64>(loc0, 0x30) = v0;
   u64 v29 = (u64)(s32)At<u32>((void*)t71, 0x0);
   At<u32>(loc0, 0x24) = m28;
   if ((u32)v29 == 0) {
    u32 t72 = (u32)(((u32)(m26 & 0x40u) == 0) ? 1 : 0);
    m100 = m24;
    m103 = m26;
    m101 = m25;
    m104 = t72;
    m102 = t71;
    goto tail11;
   } else {
    u64 v30 = At<u64>((void*)t71, 0x8);
    u64 t73 = (u64)(v29 << 4);
    u64 l0 = 0x0;
    u64 l1 = t73;
    for (;;) {
     u64 t74 = (u64)(v30 + l1);
     u32 v31 = At<u32>((void*)m25, 0x0);
     u32 v32 = At<u32>((void*)m25, 0x4);
     u64 v33 = At<u64>((void*)t74, -0x10);
     u32 v34 = At<u32>((void*)v33, 0x110);
     u32 v35 = At<u32>((void*)v33, 0x114);
     if ((v34 == v31) ? v35 != v32 : 1) {
      m55 = l1;
      m53 = l0;
      m59 = v30;
      m57 = m25;
      m56 = m24;
      m58 = t71;
      goto tail10;
     } else {
      u64 v36 = At<u64>((void*)v33, 0x0);
      u64 v37 = At<u64>(loc0, 0x48);
      u64 v38 = At<u64>(loc0, 0x50);
      u32 v39 = At<u32>((void*)v33, 0x130);
      u64 v40 = At<u64>((void*)v36, 0x10);
      new ((loc58 + 0x10)) Result(((Result (*)(u64, void*, u64, u64, void*))v40)(v33, self, v37, v38, m25));
      u32 v41 = (u32)At<u8>(loc58, 0x20);
      if (v41 == 0) {
       u32 t75 = (u32)(v39 + (u32)l0);
       m55 = l1;
       m53 = (u64)t75;
       m59 = v30;
       m57 = m25;
       m56 = m24;
       m58 = t71;
       goto tail10;
      } else {
       u64 v42 = At<u64>((void*)t74, -0x10);
       u64 v43 = At<u64>((void*)t74, -0x8);
       u32 v44 = At<u32>(loc58, 0x10);
       __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       Pair2 p6 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x40, G_71013B3A56, 0x0);
       u64 r6 = p6.x;
       u64 y6 = p6.y;
       u64 v45 = At<u64>(loc0, 0x38);
       At<u32>((void*)r6, 0x8) = 0x1;
       At<void*>((void*)r6, 0x0) = G_7101775F08;
       At<void*>((void*)r6, 0x10) = G_7101775DE8;
       u64 v46 = At<u64>(loc0, 0x50);
       u32 v47 = At<u32>((void*)v46, 0x0);
       At<void*>((void*)r6, 0x10) = G_7101775F38;
       At<u64>((void*)r6, 0x20) = (u64)v44;
       At<void*>((void*)r6, 0x28) = self;
       At<u32>((void*)r6, 0x18) = v47;
       At<u64>((void*)r6, 0x30) = v42;
       At<u64>((void*)r6, 0x38) = v43;
       __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u32 m36;
       u32 t89 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m36 = t89;
       u64 m38;
       if ((s32)m36 <= (s32)0x0u) {
        u64 v48 = At<u64>(G_7101825338, 0);
        u64 v49 = At<u64>((void*)v48, 0x8);
        Pair2 p7 = ((Pair2 (*)(void*))v49)(G_7101825338);
        u64 r7 = p7.x;
        u64 y7 = p7.y;
        m38 = y7;
       } else {
        m38 = y6;
       }
       m43 = (u8*)v43 + 0x8;
       m45 = v43;
       m41 = (u8*)r6 + 0x10;
       m40 = m38;
       m44 = r6;
       m42 = v45;
       goto tail9;
      }
     }
    }
   }
  }
  tail9:;
  {
   u32 m49;
   u32 t93 = __atomic_sub_fetch((u32*)((u8*)m43), 0x1u, __ATOMIC_ACQ_REL);
   m49 = t93;
   u64 m52;
   if ((s32)m49 <= (s32)0x0u) {
    u64 v50 = At<u64>((void*)m45, 0x0);
    u64 v51 = At<u64>((void*)v50, 0x8);
    Pair2 p8 = ((Pair2 (*)(u64))v51)(m45);
    u64 r8 = p8.x;
    u64 y8 = p8.y;
    m52 = y8;
   } else {
    m52 = m40;
   }
   m373 = (u64)(u64)m41;
   m372 = m52;
   m376 = m44;
   m374 = m42;
   goto tail32;
  }
  tail10:;
  {
   u64 t96 = (u64)(m55 - 0x10ull);
   u64 m84;
   void* m90;
   u64 m89;
   u64 m93;
   u64 m91;
   if (!(m55 != 0x10ull)) {
    m84 = m53;
    goto tail58;
   }
   {
    void* m77;
    u64 m76;
    u64 m80;
    u64 m78;
    u64 l2 = m53;
    u64 l3 = t96;
    for (;;) {
     u64 t97 = (u64)(m59 + l3);
     u32 v52 = At<u32>((void*)m57, 0x0);
     u32 v53 = At<u32>((void*)m57, 0x4);
     u64 v54 = At<u64>((void*)t97, -0x10);
     u32 v55 = At<u32>((void*)v54, 0x110);
     u32 v56 = At<u32>((void*)v54, 0x114);
     u64 m73;
     if ((v55 == v52) ? v56 != v53 : 1) {
      m73 = l2;
      goto tail59;
     } else {
      u64 v57 = At<u64>((void*)v54, 0x0);
      u64 v58 = At<u64>(loc0, 0x48);
      u64 v59 = At<u64>(loc0, 0x50);
      u32 v60 = At<u32>((void*)v54, 0x130);
      u64 v61 = At<u64>((void*)v57, 0x10);
      new ((loc58 + 0x10)) Result(((Result (*)(u64, void*, u64, u64, void*))v61)(v54, self, v58, v59, m57));
      u32 v62 = (u32)At<u8>(loc58, 0x20);
      if (v62 == 0) {
       u32 t98 = (u32)(v60 + (u32)l2);
       m73 = (u64)t98;
       goto tail59;
      } else {
       u64 v63 = At<u64>((void*)t97, -0x10);
       u64 v64 = At<u64>((void*)t97, -0x8);
       u32 v65 = At<u32>(loc58, 0x10);
       __atomic_add_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       Pair2 p10 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x40, G_71013B3A56, 0x0);
       u64 r10 = p10.x;
       u64 y10 = p10.y;
       u64 v66 = At<u64>(loc0, 0x38);
       At<u32>((void*)r10, 0x8) = 0x1;
       At<void*>((void*)r10, 0x0) = G_7101775F08;
       At<void*>((void*)r10, 0x10) = G_7101775DE8;
       u64 v67 = At<u64>(loc0, 0x50);
       u32 v68 = At<u32>((void*)v67, 0x0);
       At<void*>((void*)r10, 0x10) = G_7101775F38;
       At<u64>((void*)r10, 0x20) = (u64)v65;
       At<void*>((void*)r10, 0x28) = self;
       At<u32>((void*)r10, 0x18) = v68;
       At<u64>((void*)r10, 0x30) = v63;
       At<u64>((void*)r10, 0x38) = v64;
       __atomic_add_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u32 m68;
       u32 t112 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m68 = t112;
       u64 m70;
       if ((s32)m68 <= (s32)0x0u) {
        u64 v69 = At<u64>(G_7101825338, 0);
        u64 v70 = At<u64>((void*)v69, 0x8);
        Pair2 p11 = ((Pair2 (*)(void*))v70)(G_7101825338);
        u64 r11 = p11.x;
        u64 y11 = p11.y;
        m70 = y11;
       } else {
        m70 = y10;
       }
       u32 m71;
       u32 t116 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m71 = t116;
       if ((s32)m71 <= (s32)0x0u) {
        u64 v71 = At<u64>((void*)v64, 0x0);
        u64 v72 = At<u64>((void*)v71, 0x8);
        Pair2 p12 = ((Pair2 (*)(u64))v72)(v64);
        u64 r12 = p12.x;
        u64 y12 = p12.y;
        m77 = (u8*)r10 + 0x10;
        m76 = y12;
        m80 = r10;
        m78 = v66;
        break;
       } else {
        m77 = (u8*)r10 + 0x10;
        m76 = m70;
        m80 = r10;
        m78 = v66;
        break;
       }
      }
     }
     tail59:;
     {
      u64 t119 = (u64)(l3 - 0x10ull);
      if (l3 != 0x10ull) {
       u64 nl2 = m73;
       u64 nl3 = t119;
       l2 = nl2;
       l3 = nl3;
       continue;
      } else {
       m84 = m73;
       goto tail58;
      }
     }
    }
    m90 = m77;
    m89 = m76;
    m93 = m80;
    m91 = m78;
    goto tail61;
   }
   tail58:;
   {
    u32 v73 = At<u32>((void*)m57, 0x4);
    u32 t120 = (u32)(((u32)(v73 & 0x40u) == 0) ? 1 : 0);
    if ((u32)m84 == 0) {
     m100 = m56;
     m103 = v73;
     m101 = m57;
     m104 = t120;
     m102 = m58;
     goto tail11;
    }
    u32 t121 = (u32)(m56 == 0 ? 0 : 0x20000u / m56);
    u32 t122 = (u32)((t121 > 0x2u) ? t121 : 0x2u);
    u32 t123 = (u32)((t122 < (u32)m84) ? t122 : (u32)m84);
    u32 t124 = (u32)(((u32)m84 == 0x1u) ? 0x2u : t123);
    m188 = t120;
    m181 = t124;
    m184 = m56;
    m185 = m57;
    m186 = m58;
    goto tail18;
   }
   tail61:;
   m373 = (u64)(u64)m90;
   m372 = m89;
   m376 = m93;
   m374 = m91;
   goto tail32;
  }
  tail11:;
  {
   u32 m105;
   if (m100 == 0) {
    m105 = 0x0;
   } else {
    u32 t125 = (u32)(0xFFFFu - m100);
    u32 t126 = (u32)(t125 >> 27);
    u32 t127 = (u32)(t126 & 0x10u);
    u32 t128 = (u32)(m100 >> (t127 & 31));
    u32 t129 = (u32)(t128 & 0xFFFFu);
    u32 t130 = (u32)(0xFFu - (u32)(u16)t128);
    u32 t131 = (u32)(t130 >> 28);
    u32 t132 = (u32)(t131 & 0x8u);
    u32 t133 = (u32)(t129 >> (t132 & 31));
    u32 t134 = (u32)(t133 & 0xFFu);
    u32 t135 = (u32)(0xFu - (u32)(u8)t133);
    u32 t136 = (u32)(t135 >> 29);
    u32 t137 = (u32)(t136 & 0x4u);
    u32 t138 = (u32)(t134 >> (t137 & 31));
    u32 t139 = (u32)(t132 | t137);
    u32 t140 = (u32)(t138 & 0xFu);
    u32 t141 = (u32)(0x3u - t140);
    u32 t142 = (u32)(t141 >> 30);
    u32 t143 = (u32)(t142 & 0x2u);
    u32 t144 = (u32)(t138 >> (t143 & 31));
    u32 t145 = (u32)(t139 | t143);
    u32 t146 = (u32)((t127 & ~(u32)0x1) | ((t144 >> 1) & 0x1));
    u32 t147 = (u32)(t146 | t145);
    m105 = t147;
   }
   m112 = m103;
   m114 = m105;
   m110 = m101;
   m113 = m104;
   m109 = m100;
   m111 = m102;
   goto tail12;
  }
  tail12:;
  {
   u64 v74 = At<u64>(loc0, 0x30);
   if (((m112 >> 6) & 1) != 0) {
    u64 t148 = (u64)((u64)((u64)v74 + 0x268) + (u64)(u64)(u32)m114 * (u64)(u64)(u32)0xEu);
    u64 t149 = (u64)(t148 + 0xCull);
    m167 = t149;
    m166 = m113;
    m162 = m109;
    m163 = m110;
    m164 = m111;
    goto tail16;
   } else {
    u32 v75 = At<u32>((void*)m110, 0x0);
    u32 t150 = (u32)(m112 & 0x24u);
    u32 t151 = (u32)((v75 != 0x0u) ? 1 : 0);
    if (t150 != 0x24u) {
     m125 = m112;
     m118 = t151;
     m127 = m114;
     m115 = (u8*)v74 + 0x268;
     m117 = t150;
     m116 = v75;
     m126 = m113;
     m122 = m109;
     m123 = m110;
     m124 = m111;
     goto tail13;
    } else {
     if (((t151 >> 0) & 1) == 0) {
      u64 t152 = (u64)((u64)((u64)v74 + 0x268) + (u64)(u64)(u32)m114 * (u64)(u64)(u32)0xEu);
      u64 t153 = (u64)(t152 + 0x4ull);
      m167 = t153;
      m166 = m113;
      m162 = m109;
      m163 = m110;
      m164 = m111;
      goto tail16;
     } else {
      m125 = m112;
      m118 = t151;
      m127 = m114;
      m115 = (u8*)v74 + 0x268;
      m117 = t150;
      m116 = v75;
      m126 = m113;
      m122 = m109;
      m123 = m110;
      m124 = m111;
      goto tail13;
     }
    }
   }
  }
  tail13:;
  {
   u32 t154 = (u32)(m125 & 0x22u);
   u32 t155 = (u32)((t154 == 0x22u) ? m118 : 0x0u + 1);
   if (((t155 >> 0) & 1) == 0) {
    u64 t156 = (u64)((u64)(u64)m115 + (u64)(u64)(u32)m127 * (u64)(u64)(u32)0xEu);
    m167 = t156;
    m166 = m126;
    m162 = m122;
    m163 = m123;
    m164 = m124;
    goto tail16;
   } else {
    u32 t157 = (u32)(m125 & 0x21u);
    u32 t158 = (u32)((t157 == 0x21u) ? m118 : 0x0u + 1);
    if (((t158 >> 0) & 1) == 0) {
     u64 t159 = (u64)((u64)(u64)m115 + (u64)(u64)(u32)m127 * (u64)(u64)(u32)0xEu);
     u64 t160 = (u64)(t159 + 0x2ull);
     m167 = t160;
     m166 = m126;
     m162 = m122;
     m163 = m123;
     m164 = m124;
     goto tail16;
    } else {
     if (m117 != 0x24u) {
      m132 = t154;
      m129 = m116;
      m142 = m127;
      m128 = m115;
      m131 = t157;
      m141 = m126;
      m137 = m122;
      m138 = m123;
      m139 = m124;
      goto tail14;
     } else {
      if (m116 == 0) {
       m132 = t154;
       m129 = m116;
       m142 = m127;
       m128 = m115;
       m131 = t157;
       m141 = m126;
       m137 = m122;
       m138 = m123;
       m139 = m124;
       goto tail14;
      } else {
       u64 t161 = (u64)((u64)(u64)m115 + (u64)(u64)(u32)m127 * (u64)(u64)(u32)0xEu);
       u64 t162 = (u64)(t161 + 0xAull);
       m167 = t162;
       m166 = m126;
       m162 = m122;
       m163 = m123;
       m164 = m124;
       goto tail16;
      }
     }
    }
   }
  }
  tail14:;
  {
   if (m132 != 0x22u) {
    m146 = m131;
    m144 = m129;
    m157 = m142;
    m143 = m128;
    m156 = m141;
    m152 = m137;
    m153 = m138;
    m154 = m139;
    goto tail15;
   } else {
    if (m129 == 0) {
     m146 = m131;
     m144 = m129;
     m157 = m142;
     m143 = m128;
     m156 = m141;
     m152 = m137;
     m153 = m138;
     m154 = m139;
     goto tail15;
    } else {
     u64 t163 = (u64)((u64)(u64)m128 + (u64)(u64)(u32)m142 * (u64)(u64)(u32)0xEu);
     u64 t164 = (u64)(t163 + 0x6ull);
     m167 = t164;
     m166 = m141;
     m162 = m137;
     m163 = m138;
     m164 = m139;
     goto tail16;
    }
   }
  }
  tail15:;
  {
   if (!(m146 != 0x21u)) {
    if (!(m144 == 0)) {
     u64 t165 = (u64)((u64)(u64)m143 + (u64)(u64)(u32)m157 * (u64)(u64)(u32)0xEu);
     u64 t166 = (u64)(t165 + 0x8ull);
     m167 = t166;
     m166 = m156;
     m162 = m152;
     m163 = m153;
     m164 = m154;
     goto tail16;
    }
   }
   m170 = 0x0;
   m178 = m156;
   m174 = m152;
   m175 = m153;
   m176 = m154;
   goto tail17;
  }
  tail16:;
  {
   u32 v76 = (u32)At<u16>((void*)m167, 0x0);
   m170 = v76;
   m178 = m166;
   m174 = m162;
   m175 = m163;
   m176 = m164;
   goto tail17;
  }
  tail17:;
  {
   u32 t167 = (u32)((m170 > 0x1u) ? m170 : 0x0u + 1);
   m188 = m178;
   m181 = t167;
   m184 = m174;
   m185 = m175;
   m186 = m176;
   goto tail18;
  }
  tail18:;
  {
   u32 t168 = (u32)(0xFFFu + m181 * m184);
   u32 t169 = (u32)(t168 & 0xFFFFF000u);
   u32 t170 = (u32)(t169 + (0x1u << 12));
   u32 t171 = (u32)((m188 != 0x0u) ? t169 : t170);
   At<u64>(loc0, 0x10) = (u64)t171;
   u64 r13 = Fn_AllocTagged((u64)t171, 0x2, 0x1, 0x1000, G_71013B3A56, G_710139F555);
   At<u64>(loc58, 0x0) = r13;
   u64 r14 = Fn__ZnwmPKcPv(0x160, G_71013B3A56, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
   At<void*>((void*)r14, 0x10) = G_7101775FF8;
   At<void*>((void*)r14, 0x0) = G_7101775FC8;
   At<u32>((void*)r14, 0x120) = 0xFFFFFFFF;
   At<u64>((void*)r14, 0x118) = 0x0;
   At<u64>((void*)r14, 0x124) = 0x0;
   At<u64>((void*)r14, 0x12C) = 0x0;
   At<u64>((void*)r14, 0x131) = 0x0;
   u64 t172 = (u64)((u64)m181 + 0x1Full);
   u64 t173 = (u64)(t172 >> 5);
   At<u32>((void*)r14, 0x140) = 0x0;
   u64 t174 = (u64)(t173 << 2);
   At<u32>(loc0, 0x20) = m181;
   At<u64>(loc0, 0x18) = t174;
   At<u32>((void*)r14, 0x8) = 0x1;
   At<u64>((void*)r14, 0x148) = 0x0;
   At<u64>((void*)r14, 0x150) = 0x0;
   u64 r15 = Fn_AllocTagged(t174, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
   u64 v77 = At<u64>((void*)r14, 0x150);
   u64 v78 = (u64)(s32)At<u32>((void*)r14, 0x148);
   u64 m192;
   if ((u32)v78 != 0) {
    u64 t175 = (u64)(v78 << 2);
    u64 l4 = v77;
    u64 l5 = t175;
    u64 l6 = r15;
    for (;;) {
     u32 v79 = At<u32>((void*)l4, 0x0);
     u64 t176 = (u64)(l5 - 0x4ull);
     At<u32>((void*)l6, 0x0) = v79;
     if (l5 != 0x4ull) {
      u64 nl4 = (u64)((u64)l4 + 0x4);
      u64 nl5 = t176;
      u64 nl6 = (u64)((u64)l6 + 0x4);
      l4 = nl4;
      l5 = nl5;
      l6 = nl6;
      continue;
     } else {
      break;
     }
    }
    u64 v80 = At<u64>((void*)r14, 0x150);
    m192 = v80;
   } else {
    m192 = v77;
   }
   m195 = m192;
   m198 = r14;
   m196 = r15;
   m197 = t173;
   m199 = m184;
   m200 = m185;
   m202 = m186;
   m201 = (u8*)r14 + 0x10;
   m203 = (u8*)r14 + 0x8;
   goto tail19;
  }
  tail19:;
  {
   if (m195 != 0) {
    u64 v81 = At<u64>(G_710182C348, 0x10);
    u64 v82 = At<u64>(G_710182C348, 0);
    u64 t177 = (u64)(m195 - v82);
    u64 t178 = (u64)(t177 >> 17);
    u64 t179 = (u64)(t178 & 0x7FFFFFFFFFF8ull);
    u64 t180 = (u64)((u8*)v81) + t179;
    u64 v83 = At<u64>((void*)t180, 0x0);
    u64 v84 = At<u64>(G_710182C368, 0);
    u64 t181 = (u64)((v83 == 0x0ull) ? v84 : v83);
    if (!(t181 == 0)) {
     u64 v85 = At<u64>((void*)t181, 0x0);
     u64 v86 = At<u64>((void*)v85, 0x30);
     ((void (*)(u64, u64))v86)(t181, m195);
    }
   }
   m213 = m198;
   m211 = m196;
   m212 = m197;
   m214 = m199;
   m215 = m200;
   m217 = m202;
   m216 = m201;
   m218 = m203;
   goto tail20;
  }
  tail20:;
  {
   At<u64>((void*)m213, 0x150) = m211;
   At<void*>(loc0, 0x8) = (u8*)m213 + 0x18;
   u32 v87 = At<u32>(loc0, 0x20);
   At<u32>((void*)m213, 0x14C) = (u32)m212;
   At<u32>((void*)m213, 0x148) = (u32)m212;
   if (!(v87 > 0xE0u)) {
    u64 v90 = At<u64>(loc0, 0x18);
    m244 = m211;
    m246 = v90;
    m248 = m213;
    m249 = m214;
    m250 = m215;
    m252 = m217;
    m251 = m216;
    m253 = m218;
    goto tail23;
   }
   u64 v88 = At<u64>(loc0, 0x18);
   u32 t182 = (u32)((u32)v88 | (u32)m211);
   if (!((u64)((u64)t182 & 0x1Full) == 0)) {
    u64 t185 = (u64)((u64)((u64)m211 + 0x1F) & 0xFFFFFFFFFFFFFFE0ull);
    u64 t186 = (u64)(t185 - m211);
    At<u64>(loc0, 0x0) = t186;
    if (!((u8*)t185 == (u8*)m211)) {
     u64 v89 = At<u64>(loc0, 0x0);
     Fn_memset(m211, 0x0, v89);
    }
    m225 = t185;
    m226 = m213;
    m227 = m214;
    m228 = m215;
    m230 = m217;
    m229 = m216;
    m231 = m218;
    goto tail21;
   }
   u64 t183 = (u64)(-(m212 << 2));
   u64 l7 = m211;
   u64 l8 = t183;
   for (;;) {
    At<u64>((void*)l7, 0x10) = 0x0;
    At<u64>((void*)l7, 0x18) = 0x0;
    u64 t184 = (u64)(l8 + 0x20ull);
    At<u64>((void*)l7, 0x0) = 0x0;
    At<u64>((void*)l7, 0x8) = 0x0;
    if ((u64)(l8 + 0x20ull) != 0) {
     u64 nl7 = (u64)((u64)l7 + 0x20);
     u64 nl8 = t184;
     l7 = nl7;
     l8 = nl8;
     continue;
    } else {
     break;
    }
   }
   m259 = m213;
   m260 = m214;
   m261 = m215;
   m263 = m217;
   m262 = m216;
   m264 = m218;
   goto tail24;
  }
  tail21:;
  {
   u64 v91 = At<u64>(loc0, 0x18);
   u64 v92 = At<u64>(loc0, 0x0);
   u64 t187 = (u64)(v91 - v92);
   u64 t188 = (u64)(t187 & 0xFFFFFFFFFFFFFFE0ull);
   At<u64>(loc0, 0x18) = t188;
   if (!((u64)(t187 & 0xFFFFFFFFFFFFFFE0ull) == 0)) {
    u64 t189 = (u64)(t187 & 0xFFFFFFFFFFFFFFE0ull);
    Fn_memset(m225, 0x0, t189);
   }
   m236 = t187;
   m237 = m225;
   m238 = m226;
   m239 = m227;
   m240 = m228;
   m242 = m230;
   m241 = m229;
   m243 = m231;
   goto tail22;
  }
  tail22:;
  {
   u64 t190 = (u64)(m236 & 0x1Full);
   if (!((u64)(m236 & 0x1Full) == 0)) {
    u64 v93 = At<u64>(loc0, 0x18);
    u64 t191 = (u64)(v93 + m237);
    m244 = t191;
    m246 = t190;
    m248 = m238;
    m249 = m239;
    m250 = m240;
    m252 = m242;
    m251 = m241;
    m253 = m243;
    goto tail23;
   }
   m259 = m238;
   m260 = m239;
   m261 = m240;
   m263 = m242;
   m262 = m241;
   m264 = m243;
   goto tail24;
  }
  tail23:;
  {
   Fn_memset(m244, 0x0, m246);
   m259 = m248;
   m260 = m249;
   m261 = m250;
   m263 = m252;
   m262 = m251;
   m264 = m253;
   goto tail24;
  }
  tail24:;
  {
   u32 v94 = At<u32>(loc0, 0x20);
   At<u32>((void*)m259, 0x158) = m260;
   At<u32>((void*)m259, 0x140) = v94;
   u32 m265;
   if (m260 == 0) {
    m265 = 0x0;
   } else {
    u32 t192 = (u32)(0xFFFFu - m260);
    u32 t193 = (u32)(t192 >> 27);
    u32 t194 = (u32)(t193 & 0x10u);
    u32 t195 = (u32)(m260 >> (t194 & 31));
    u32 t196 = (u32)(t195 & 0xFFFFu);
    u32 t197 = (u32)(0xFFu - (u32)(u16)t195);
    u32 t198 = (u32)(t197 >> 28);
    u32 t199 = (u32)(t198 & 0x8u);
    u32 t200 = (u32)(t196 >> (t199 & 31));
    u32 t201 = (u32)(t200 & 0xFFu);
    u32 t202 = (u32)(0xFu - (u32)(u8)t200);
    u32 t203 = (u32)(t202 >> 29);
    u32 t204 = (u32)(t203 & 0x4u);
    u32 t205 = (u32)(t201 >> (t204 & 31));
    u32 t206 = (u32)(t199 | t204);
    u32 t207 = (u32)(t205 & 0xFu);
    u32 t208 = (u32)(0x3u - t207);
    u32 t209 = (u32)(t208 >> 30);
    u32 t210 = (u32)(t209 & 0x2u);
    u32 t211 = (u32)(t205 >> (t210 & 31));
    u32 t212 = (u32)(t206 | t210);
    u32 t213 = (u32)((t194 & ~(u32)0x1) | ((t211 >> 1) & 0x1));
    u32 t214 = (u32)(t213 | t212);
    m265 = t214;
   }
   m270 = m259;
   m276 = m265;
   m272 = m261;
   m274 = m263;
   m273 = m262;
   m275 = m264;
   goto tail25;
  }
  tail25:;
  {
   At<u32>((void*)m270, 0x15C) = m276;
   u64 v95 = At<u64>(loc0, 0x30);
   u64 v96 = At<u64>(loc0, 0x8);
   u64 v97 = At<u64>(loc0, 0x10);
   u64 v98 = At<u64>((void*)v95, 0x0);
   u64 r20 = Fn_EngineMemoryPool_Init(v96, v98, (loc58 + 0x0), 0x0, v97, m272);
   if (!((((u32)r20 >> 0) & 1) == 0)) {
    u32 v99 = At<u32>(loc0, 0x24);
    u64 v100 = At<u64>(loc0, 0x28);
    u64 v101 = (u64)(s32)At<u32>((void*)m274, 0x0);
    u64 v102 = (u64)(s32)At<u32>((void*)m274, 0x4);
    u64 t219 = (u64)(v100 + ((u64)v99 << 4));
    u64 m282;
    u64 m283;
    if ((u64)((u64)v101 + 0x1) > v102) {
     u32 t220 = (u32)((u32)v102 << 1);
     u32 t221 = (u32)((t220 > 0x1u) ? t220 : 0x0u + 1);
     u64 t222 = (u64)(s32)t221;
     u64 l9 = t222;
     for (;;) {
      u64 t223 = (u64)(l9 << 1);
      if (l9 < (u64)((u64)v101 + 0x1)) {
       l9 = t223;
       continue;
      } else {
       break;
      }
     }
     Fn_ReserveTaggedShared1053A8(m274, l9);
     u32 v103 = At<u32>((void*)m274, 0x0);
     u32 v104 = At<u32>((void*)t219, 0x4);
     m282 = (u64)v103;
     m283 = (u64)v104;
    } else {
     m282 = v101;
     m283 = v102;
    }
    m294 = m282;
    m295 = m283;
    m292 = m274;
    m286 = t219;
    m291 = m273;
    m288 = m270;
    m293 = m275;
    m290 = m272;
    goto tail26;
   }
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m347 = m275;
   m341 = m270;
   m339 = 0x0;
   m343 = (u64)(u64)G_7101825338;
   goto tail29;
  }
  tail26:;
  {
   u64 m298;
   if ((s32)(u32)m294 >= (s32)(u32)m295) {
    u32 t224 = (u32)((u32)m295 << 1);
    u32 t225 = (u32)(((u32)m295 == 0x0u) ? 0x4u : t224);
    u64 t226 = (u64)(s32)t225;
    Fn_ReserveTaggedShared1053A8(m292, t226);
    u32 v105 = At<u32>((void*)m292, 0x0);
    m298 = (u64)v105;
   } else {
    m298 = m294;
   }
   m301 = m286;
   m309 = m298;
   m307 = m292;
   m306 = m291;
   m303 = m288;
   m308 = m293;
   m305 = m290;
   goto tail27;
  }
  tail27:;
  {
   u64 v106 = At<u64>((void*)m301, 0x8);
   u32 t227 = (u32)((u32)m309 + 0x1u);
   At<u32>((void*)m307, 0x0) = t227;
   u64 t228 = (u64)(v106 + ((u64)(s32)(u32)m309 << 4));
   At<void*>((void*)t228, 0x0) = m306;
   At<u64>((void*)t228, 0x8) = m303;
   __atomic_add_fetch((u32*)((u8*)m308), 0x1u, __ATOMIC_ACQ_REL);
   u64 v107 = At<u64>(loc0, 0x48);
   u64 v108 = At<u64>(loc0, 0x50);
   u64 t233 = (u64)((u64)(u64)self & 0xFFFFFFFFull);
   u64 t234 = (u64)(v107 & 0xFFFFFFFFull);
   u64 v109 = At<u64>((void*)m306, 0x0);
   u64 v110 = At<u64>((void*)v109, 0x10);
   new ((loc58 + 0x10)) Result(((Result (*)(void*, u64, u64, u64, void*))v110)(m306, t233, t234, v108, m305));
   u32 v111 = (u32)At<u8>(loc58, 0x20);
   if (!(v111 == 0)) {
    __atomic_add_fetch((u32*)((u8*)m308), 0x1u, __ATOMIC_ACQ_REL);
    u64 r24 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
    At<void*>((void*)r24, 0x10) = G_7101775DE8;
    At<void*>((void*)r24, 0x0) = G_7101775F08;
    u64 v112 = At<u64>(loc0, 0x50);
    At<u32>((void*)r24, 0x8) = 0x1;
    u32 v113 = At<u32>((void*)v112, 0x0);
    At<void*>((void*)r24, 0x10) = G_7101775F38;
    At<u32>((void*)r24, 0x18) = v113;
    u64 v114 = At<u64>(loc58, 0x10);
    At<void*>((void*)r24, 0x30) = m306;
    At<u64>((void*)r24, 0x38) = m303;
    At<u64>((void*)r24, 0x20) = v114;
    At<u64>((void*)r24, 0x28) = t233;
    __atomic_add_fetch((u32*)((u8*)m308), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m321;
    u32 t252 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m321 = t252;
    if ((s32)m321 <= (s32)0x0u) {
     u64 v115 = At<u64>(G_7101825338, 0);
     u64 v116 = At<u64>((void*)v115, 0x8);
     ((void (*)(void*))v116)(G_7101825338);
    }
    m334 = m308;
    m328 = m303;
    m326 = (u8*)r24 + 0x10;
    m330 = r24;
    goto tail28;
   }
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m347 = m308;
   m341 = m303;
   m339 = 0x0;
   m343 = (u64)(u64)G_7101825338;
   goto tail29;
  }
  tail28:;
  {
   u32 m335;
   u32 t256 = __atomic_sub_fetch((u32*)((u8*)m334), 0x1u, __ATOMIC_ACQ_REL);
   m335 = t256;
   if ((s32)m335 <= (s32)0x0u) {
    u64 v117 = At<u64>((void*)m328, 0x0);
    u64 v118 = At<u64>((void*)v117, 0x8);
    ((void (*)(u64))v118)(m328);
   }
   m347 = m334;
   m341 = m328;
   m339 = (u64)(u64)m326;
   m343 = m330;
   goto tail29;
  }
  tail29:;
  {
   u32 m348;
   u32 t260 = __atomic_sub_fetch((u32*)((u8*)m347), 0x1u, __ATOMIC_ACQ_REL);
   m348 = t260;
   if ((s32)m348 <= (s32)0x0u) {
    u64 v119 = At<u64>((void*)m341, 0x0);
    u64 v120 = At<u64>((void*)v119, 0x8);
    ((void (*)(u64))v120)(m341);
   }
   m350 = m339;
   m354 = m343;
   goto tail30;
  }
  tail30:;
  {
   u64 v121 = At<u64>(loc58, 0x0);
   u64 m361;
   if (v121 != 0) {
    u64 v122 = At<u64>(G_710182C348, 0x10);
    u64 v123 = At<u64>(G_710182C348, 0);
    u64 t263 = (u64)(v121 - v123);
    u64 t264 = (u64)(t263 >> 17);
    u64 t265 = (u64)(t264 & 0x7FFFFFFFFFF8ull);
    u64 t266 = (u64)((u8*)v122) + t265;
    u64 v124 = At<u64>((void*)t266, 0x0);
    u64 v125 = At<u64>(G_710182C368, 0);
    u64 t267 = (u64)((v124 == 0x0ull) ? v125 : v124);
    u64 m360;
    if (t267 == 0) {
     m360 = v121;
    } else {
     u64 v126 = At<u64>((void*)t267, 0x0);
     u64 v127 = At<u64>((void*)v126, 0x30);
     Pair2 p28 = ((Pair2 (*)(u64, u64))v127)(t267, v121);
     u64 r28 = p28.x;
     u64 y28 = p28.y;
     m360 = y28;
    }
    m361 = m360;
   } else {
    m361 = v121;
   }
   m363 = m350;
   m362 = m361;
   m367 = m354;
   goto tail31;
  }
  tail31:;
  {
   u64 v128 = At<u64>(loc0, 0x38);
   m373 = m363;
   m372 = m362;
   m376 = m367;
   m374 = v128;
   goto tail32;
  }
  tail32:;
  {
   u64 v129 = At<u64>(&ret, 0x0);
   if (!((u8*)v129 == (u8*)m373)) {
    u64 v130 = At<u64>(&ret, 0x8);
    u32 m382;
    u32 t269 = __atomic_sub_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m382 = t269;
    if ((s32)m382 <= (s32)0x0u) {
     u64 v131 = At<u64>(&ret, 0x8);
     u64 v132 = At<u64>((void*)v131, 0x0);
     u64 v133 = At<u64>((void*)v132, 0x8);
     ((void (*)(u64, u64))v133)(v131, m372);
    }
    m385 = m373;
    m388 = m376;
    m386 = m374;
    goto tail33;
   }
   m399 = m376;
   m397 = m374;
   goto tail34;
  }
  tail33:;
  {
   At<u64>(&ret, 0x0) = m385;
   At<u64>(&ret, 0x8) = m388;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m399 = (u64)(u64)G_7101825338;
   m397 = m386;
   goto tail34;
  }
  tail34:;
  {
   u32 m406;
   u32 t277 = __atomic_sub_fetch((u32*)((u8*)m399 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m406 = t277;
   m575 = m406;
   m569 = m399;
   m566 = m397;
   goto tail50;
  }
  tail35:;
  {
   u64 t280 = (u64)((u64)((u64)self + 0xFFF) & 0xFFFFFFFFFFFFF000ull);
   u64 t281 = (u64)(t280 - (u64)(u64)self);
   u64 t282 = (u64)(t280 + (0x1ull << 12));
   u64 t283 = (u64)((t281 < 0x400ull) ? t282 : t280);
   u64 t284 = (u64)(((u32)(m409 & 0x40u) == 0) ? t280 : t283);
   if (((m409 >> 9) & 1) == 0) {
    u32 v134 = At<u32>((void*)m408, 0x0);
    Fn_TakeMatching1055F8((loc58 + 0x0), v0, (u64)v134, (u64)m409, t284, a1);
   } else {
    At<u64>(loc58, 0x0) = 0x0;
    At<void*>(loc58, 0x8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   }
   m422 = m409;
   m421 = m408;
   m419 = t284;
   goto tail36;
  }
  tail36:;
  {
   u64 v135 = At<u64>(loc58, 0x0);
   u64 t289 = (u64)(((u64)m422 >> 9) & 0x1);
   if (v135 == 0) {
    u32 v136 = At<u32>((void*)m421, 0x4);
    At<u64>(loc58, 0x10) = 0x0;
    u64 t290 = (u64)(m419 + 0xFFFFull);
    u64 t291 = (u64)(t290 & 0xFFFFFFFFFFFF0000ull);
    u64 t292 = (u64)(((u32)(v136 & 0x300u) == 0) ? m419 : t291);
    if (!(((v136 >> 9) & 1) != 0)) {
     u64 t293 = (u64)(((u64)a1 > (0x1ull << 12)) ? (u64)a1 : 0x1000ull);
     u64 r31 = Fn_AllocTagged(t292, 0x2, 0x1, t293, G_71013B3A56, G_710139F555);
     if (r31 != 0) {
      At<u64>(loc58, 0x10) = r31;
     }
    }
    m427 = t289;
    m430 = t292;
    m428 = m421;
    goto tail37;
   } else {
    m484 = v135;
    m482 = a1;
    m483 = m421;
    m480 = t289;
    goto tail42;
   }
  }
  tail37:;
  {
   u64 r32 = Fn__ZnwmPKcPv(0x158, G_71013B3A56, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
   At<u64>((void*)r32, 0x118) = 0x0;
   At<void*>((void*)r32, 0x0) = G_7101775E78;
   At<u32>((void*)r32, 0x8) = 0x1;
   At<void*>((void*)r32, 0x10) = G_7101775EA8;
   At<u32>((void*)r32, 0x120) = 0xFFFFFFFF;
   At<u64>((void*)r32, 0x124) = 0x0;
   At<u64>((void*)r32, 0x12C) = 0x0;
   At<u64>((void*)r32, 0x131) = 0x0;
   At<u32>((void*)r32, 0x140) = (u32)m427;
   At<u64>((void*)r32, 0x148) = 0x0;
   At<u8>((void*)r32, 0x150) = 0x0;
   At<u32>((void*)r32, 0x154) = 0x0;
   u64 v137 = At<u64>((void*)v0, 0x0);
   u64 r33 = Fn_EngineMemoryPool_Init((u64)((u64)r32 + 0x18), v137, (loc58 + 0x10), 0x0, m430, m428);
   if (!((((u32)r33 >> 0) & 1) == 0)) {
    u64 v138 = At<u64>(loc58, 0x8);
    u32 m432;
    u32 t295 = __atomic_sub_fetch((u32*)((u8*)v138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m432 = t295;
    if ((s32)m432 <= (s32)0x0u) {
     u64 v139 = At<u64>(loc58, 0x8);
     u64 v140 = At<u64>((void*)v139, 0x0);
     u64 v141 = At<u64>((void*)v140, 0x8);
     ((void (*)(u64))v141)(v139);
    }
    m438 = (u8*)r32 + 0x8;
    m439 = (u8*)r32 + 0x10;
    m441 = r32;
    m442 = (u32)r33;
    m440 = m428;
    m437 = m427;
    goto tail38;
   }
   m451 = (G_7101825338 + 0x8);
   m446 = (u8*)r32 + 0x8;
   m449 = r32;
   m450 = (u32)r33;
   m448 = m428;
   m445 = m427;
   goto tail39;
  }
  tail38:;
  {
   At<void*>(loc58, 0x0) = m439;
   At<u64>(loc58, 0x8) = m441;
   m451 = m438;
   m446 = m438;
   m449 = m441;
   m450 = m442;
   m448 = m440;
   m445 = m437;
   goto tail39;
  }
  tail39:;
  {
   u64 v142 = At<u64>(loc0, 0x48);
   __atomic_add_fetch((u32*)((u8*)m451), 0x1u, __ATOMIC_ACQ_REL);
   u32 m454;
   u32 t303 = __atomic_sub_fetch((u32*)((u8*)m446), 0x1u, __ATOMIC_ACQ_REL);
   m454 = t303;
   if ((s32)m454 <= (s32)0x0u) {
    u64 v143 = At<u64>((void*)m449, 0x0);
    u64 v144 = At<u64>((void*)v143, 0x8);
    ((void (*)(u64))v144)(m449);
   }
   m465 = m450;
   m462 = v142;
   m463 = m448;
   m460 = m445;
   goto tail40;
  }
  tail40:;
  {
   u64 v145 = At<u64>(loc58, 0x10);
   if (v145 != 0) {
    u64 v146 = At<u64>(G_710182C348, 0x10);
    u64 v147 = At<u64>(G_710182C348, 0);
    u64 t306 = (u64)(v145 - v147);
    u64 t307 = (u64)(t306 >> 17);
    u64 t308 = (u64)(t307 & 0x7FFFFFFFFFF8ull);
    u64 t309 = (u64)((u8*)v146) + t308;
    u64 v148 = At<u64>((void*)t309, 0x0);
    u64 v149 = At<u64>(G_710182C368, 0);
    u64 t310 = (u64)((v148 == 0x0ull) ? v149 : v148);
    if (!(t310 == 0)) {
     u64 v150 = At<u64>((void*)t310, 0x0);
     u64 v151 = At<u64>((void*)v150, 0x30);
     ((void (*)(u64, u64))v151)(t310, v145);
    }
   }
   m477 = m465;
   m474 = m462;
   m475 = m463;
   m472 = m460;
   goto tail41;
  }
  tail41:;
  {
   if (!(((m477 >> 0) & 1) == 0)) {
    u64 v153 = At<u64>(loc58, 0x0);
    m484 = v153;
    m482 = m474;
    m483 = m475;
    m480 = m472;
    goto tail42;
   }
   u64 v152 = At<u64>(G_7101822E08, 0);
   m531 = 0x0;
   m533 = v152;
   goto tail46;
  }
  tail42:;
  {
   u64 v154 = At<u64>((void*)m484, 0x0);
   u64 v155 = At<u64>(loc0, 0x50);
   u64 v156 = At<u64>((void*)v154, 0x10);
   new ((loc58 + 0x10)) Result(((Result (*)(u64, void*, u64, u64, void*))v156)(m484, self, m482, v155, m483));
   u32 v157 = (u32)At<u8>(loc58, 0x20);
   if (!(v157 == 0)) {
    u64 t315 = (u64)((u64)((u64)v0 + 0x218) + (m480 << 4));
    u64 v158 = (u64)(s32)At<u32>((void*)t315, 0x0);
    u64 v159 = (u64)(s32)At<u32>((void*)t315, 0x4);
    u64 m489;
    u64 m490;
    if ((u64)((u64)v158 + 0x1) > v159) {
     u32 t316 = (u32)((u32)v159 << 1);
     u32 t317 = (u32)((t316 > 0x1u) ? t316 : 0x0u + 1);
     u64 t318 = (u64)(s32)t317;
     u64 l10 = t318;
     for (;;) {
      u64 t319 = (u64)(l10 << 1);
      if (l10 < (u64)((u64)v158 + 0x1)) {
       l10 = t319;
       continue;
      } else {
       break;
      }
     }
     Fn_ReserveTaggedShared1054D0(t315, l10);
     u32 v160 = At<u32>((void*)t315, 0x0);
     u32 v161 = At<u32>((void*)t315, 0x4);
     m489 = (u64)v160;
     m490 = (u64)v161;
    } else {
     m489 = v158;
     m490 = v159;
    }
    m497 = m489;
    m498 = m490;
    m493 = t315;
    m495 = m484;
    goto tail43;
   }
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m531 = 0x0;
   m533 = (u64)(u64)G_7101825338;
   goto tail46;
  }
  tail43:;
  {
   u64 m499;
   if ((s32)(u32)m497 >= (s32)(u32)m498) {
    u32 t320 = (u32)((u32)m498 << 1);
    u32 t321 = (u32)(((u32)m498 == 0x0u) ? 0x4u : t320);
    u64 t322 = (u64)(s32)t321;
    Fn_ReserveTaggedShared1054D0(m493, t322);
    u32 v162 = At<u32>((void*)m493, 0x0);
    m499 = (u64)v162;
   } else {
    m499 = m497;
   }
   m502 = m493;
   m506 = m499;
   m504 = m495;
   goto tail44;
  }
  tail44:;
  {
   u64 v163 = At<u64>((void*)m502, 0x8);
   u32 t323 = (u32)((u32)m506 + 0x1u);
   At<u32>((void*)m502, 0x0) = t323;
   u64 t324 = (u64)(v163 + ((u64)(s32)(u32)m506 << 4));
   u64 v164 = At<u64>(loc58, 0x8);
   At<u64>((void*)t324, 0x0) = m504;
   At<u64>((void*)t324, 0x8) = v164;
   __atomic_add_fetch((u32*)((u8*)v164 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v165 = At<u64>(loc58, 0x0);
   u64 v166 = At<u64>(loc58, 0x8);
   __atomic_add_fetch((u32*)((u8*)v166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 r40 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
   At<void*>((void*)r40, 0x10) = G_7101775DE8;
   At<void*>((void*)r40, 0x0) = G_7101775F08;
   u64 v167 = At<u64>(loc0, 0x50);
   At<u32>((void*)r40, 0x8) = 0x1;
   u32 v168 = At<u32>((void*)v167, 0x0);
   At<void*>((void*)r40, 0x10) = G_7101775F38;
   At<u32>((void*)r40, 0x18) = v168;
   u64 v169 = At<u64>(loc58, 0x10);
   At<u64>((void*)r40, 0x30) = v165;
   At<u64>((void*)r40, 0x38) = v166;
   At<u64>((void*)r40, 0x20) = v169;
   At<void*>((void*)r40, 0x28) = self;
   __atomic_add_fetch((u32*)((u8*)v166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u32 m516;
   u32 t342 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m516 = t342;
   if ((s32)m516 <= (s32)0x0u) {
    u64 v170 = At<u64>(G_7101825338, 0);
    u64 v171 = At<u64>((void*)v170, 0x8);
    ((void (*)(void*))v171)(G_7101825338);
   }
   m522 = (u8*)v166 + 0x8;
   m524 = v166;
   m521 = (u8*)r40 + 0x10;
   m523 = r40;
   goto tail45;
  }
  tail45:;
  {
   u32 m527;
   u32 t346 = __atomic_sub_fetch((u32*)((u8*)m522), 0x1u, __ATOMIC_ACQ_REL);
   m527 = t346;
   if ((s32)m527 <= (s32)0x0u) {
    u64 v172 = At<u64>((void*)m524, 0x0);
    u64 v173 = At<u64>((void*)v172, 0x8);
    ((void (*)(u64))v173)(m524);
   }
   m531 = (u64)(u64)m521;
   m533 = m523;
   goto tail46;
  }
  tail46:;
  {
   u64 v174 = At<u64>(loc58, 0x8);
   u32 m538;
   u32 t350 = __atomic_sub_fetch((u32*)((u8*)v174 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m538 = t350;
   if ((s32)m538 <= (s32)0x0u) {
    u64 v175 = At<u64>(loc58, 0x8);
    u64 v176 = At<u64>((void*)v175, 0x0);
    u64 v177 = At<u64>((void*)v176, 0x8);
    ((void (*)(u64, u64))v177)(v175, JUNK_X(1));
   }
   m539 = m531;
   m541 = m533;
   goto tail47;
  }
  tail47:;
  {
   u64 v178 = At<u64>(&ret, 0x0);
   if (!((u8*)v178 == (u8*)m539)) {
    u64 v179 = At<u64>(&ret, 0x8);
    u32 m546;
    u32 t354 = __atomic_sub_fetch((u32*)((u8*)v179 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m546 = t354;
    if ((s32)m546 <= (s32)0x0u) {
     u64 v180 = At<u64>(&ret, 0x8);
     u64 v181 = At<u64>((void*)v180, 0x0);
     u64 v182 = At<u64>((void*)v181, 0x8);
     ((void (*)(u64, u64))v182)(v180, JUNK_X(1));
    }
    m547 = m539;
    m549 = m541;
    goto tail48;
   }
   m557 = m541;
   goto tail49;
  }
  tail48:;
  {
   At<u64>(&ret, 0x0) = m547;
   At<u64>(&ret, 0x8) = m549;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m557 = (u64)(u64)G_7101825338;
   goto tail49;
  }
  tail49:;
  {
   u32 m563;
   u32 t362 = __atomic_sub_fetch((u32*)((u8*)m557 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m563 = t362;
   m575 = m563;
   m569 = m557;
   m566 = (u64)((u64)v0 + 0x248);
   goto tail50;
  }
  tail50:;
  {
   if ((s32)m575 <= (s32)0x0u) {
    u64 v183 = At<u64>((void*)m569, 0x0);
    m586 = v183;
    m576 = m569;
    m579 = m566;
    goto tail51;
   }
   m589 = m566;
   goto tail53;
  }
  tail51:;
  {
   u64 v184 = At<u64>((void*)m586, 0x8);
   ((void (*)(u64, u64))v184)(m576, JUNK_X(1));
   m589 = m579;
   goto tail53;
  }
  tail53:;
  u64 r46 = Fn_nn_os_10(m589, JUNK_X(1));
  m600 = r46;
 }
 return ret;
}
