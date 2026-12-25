// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor3FAA4.py (240, all count), 96 % / 96 %
// covered; --mutate 24: 20 caught, 2 seen as weak differences only (the angle in the description at x2 of
// Fn_71005B624C / Fn_71005B6584), 1 not executed, 1 not caught: +0x408 (a constant in the block whose address goes to
// Fn_71005B624C on the stack, where equiv does not look behind the pointer).
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE_AT=0x71005B624C=0x90,0x71005B6584=0x90 tools/equiv.py 0x710003FAA4 \
//     --real --no-step-in --max-insns 30000 --max-calls 300 --native 0x7100FC5A60,0x710122CFE4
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_71013D16D4[] __asm__("g_71013D16D4");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101877180[] __asm__("g_7101877180");
extern u8 G_7101882070[] __asm__("g_7101882070") __attribute__((aligned(8)));
u64 Fn_7100210BC0(void*, void*) __asm__("Fn_7100210BC0");
u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
void Fn_710038A00C(void*, u64, void*, void*, void*, u64, void*, void*, void*) __asm__("Fn_710038A00C");
u64 Fn_7100414208(void*, void*, u64, u64, u64, u32) __asm__("Fn_7100414208");
void Fn_71005B624C(u64, void*, void*, void*, u32, void*, void*, void*, void*) __asm__("Fn_71005B624C");
void Fn_71005B6584(u64, void*, void*, void*, u32, void*, void*, void*, u64) __asm__("Fn_71005B6584");
u64 Fn_7100685FD4(void*, void*, u64) __asm__("Fn_7100685FD4");
void Fn_7100686D70(void*, void*) __asm__("Fn_7100686D70");
Result Fn_7100BB2DF4(void*) __asm__("Fn_7100BB2DF4");
void Fn_7100E902CC(u64, void*, void*) __asm__("Fn_7100E902CC");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_IndexPool199FB0_Take(void*) __asm__("_ZN15IndexPool199FB04TakeEv");
Result Fn_InitBB2430(void*, void*, void*) __asm__("_Z10InitBB2430P9ObjBB2430PhS1_ffffffff");
Result Fn_MakeLink6D8EA0(u64, void*) __asm__("_Z14MakeLink6D8EA0P9Obj6D8EA0P11World6D8EA0");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj3FAA4 {
 u8 mPad0[0x18];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u32 mUnk38;  // 0x38
 u32 mUnk3C;  // 0x3C
 u64 mUnk40;  // 0x40
 u8 mPad48[0x10];
 u8 mUnk58;  // 0x58
 u8 mUnk59;  // 0x59
 u8 mUnk5A;  // 0x5A
};

u32 Fn_710003FAA4(Obj3FAA4* self, u8* a1, u64 a2) __asm__("Fn_710003FAA4");

// 0x710003FAA4
u32 Fn_710003FAA4(Obj3FAA4* self, u8* a1, u64 a2) {
 // frame: entry sp - 0x4E0
 alignas(16) u8 frame[0x460];
 u32 v0 = self->mUnk38;
 u32 m885;
 if ((u32)(v0 + 0x1u) == 0) {
  u64 v1 = self->mUnk20;
  u64 v2 = self->mUnk30;
  u32 v3 = (u32)At<u8>((void*)v2, 0x3DE);
  u64 m1;
  u64 m0;
  if (v3 == 0) {
   u64 v4 = At<u64>((void*)v1, 0x90);
   u64 v5 = At<u64>((void*)v4, 0x10);
   u64 v6 = At<u64>((void*)v4, 0x18);
   m1 = v5;
   m0 = v6;
  } else {
   u64 v7 = (u64)(s32)At<u32>(a1, 0x8);
   u64 t0 = (u64)((u64)(u64)G_7101877180 + (v7 << 4));
   u64 v8 = At<u64>((void*)t0, 0x0);
   u64 v9 = At<u64>((void*)t0, 0x8);
   m1 = v8;
   m0 = v9;
  }
  At<u64>(frame, 0x450) = m1;
  At<u64>(frame, 0x458) = m0;
  u64 v10 = At<u64>(a1, 0x6F0260);
  u64 v11 = At<u64>((void*)v10, 0x30);
  u64 v12 = At<u64>((void*)v10, 0x38);
  u64 v13 = (u64)Got_7101822E08;
  u64 m27;
  u64 m22;
  u64 m26;
  u64 m23;
  void* m45;
  u64 m43;
  u64 m44;
  if ((u8*)v11 == (u8*)v12) {
   goto tail0;
  }
  {
   u64 v14 = At<u64>(frame, 0x450);
   u64 v15 = At<u64>(frame, 0x458);
   u64 m7;
   u64 m8;
   u64 l0 = v11;
   for (;;) {
    u64 v16 = At<u64>((void*)l0, 0x10);
    u64 v17 = At<u64>((void*)v16, 0x10);
    if ((u8*)v17 == (u8*)v14) {
     u64 v18 = At<u64>((void*)v16, 0x18);
     if ((u8*)v18 != (u8*)v15) {
      goto tail2;
     } else {
      u64 v19 = At<u64>((void*)l0, 0x18);
      __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m7 = v19;
      m8 = v16;
      break;
     }
    } else {
     goto tail2;
    }
    tail2:;
    {
     u64 v20 = At<u64>((void*)l0, 0x8);
     if ((u8*)v20 != (u8*)v12) {
      l0 = v20;
      continue;
     } else {
      goto tail0;
     }
    }
   }
   m45 = (u8*)v13 + 0x8;
   m43 = m7;
   m44 = m8;
   goto tail4;
  }
  tail0:;
  {
   __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v21 = At<u64>((void*)v10, 0x570);
   u64 v22 = At<u64>((void*)v10, 0x568);
   void* m20;
   u64 m18;
   u64 m19;
   if ((u8*)v22 == (u8*)v21) {
    m20 = (u8*)v13 + 0x8;
    m18 = v13;
    m19 = 0x0;
   } else {
    u64 v23 = At<u64>(frame, 0x450);
    u64 v24 = At<u64>(frame, 0x458);
    void* m16;
    u64 m14;
    u64 m15;
    u64 l1 = v22;
    for (;;) {
     u64 v25 = At<u64>((void*)l1, 0x10);
     u64 v26 = At<u64>((void*)v25, 0x10);
     if ((u8*)v26 == (u8*)v23) {
      u64 v27 = At<u64>((void*)v25, 0x18);
      if ((u8*)v27 != (u8*)v24) {
       m27 = l1;
       m22 = v21;
       m26 = v23;
       m23 = v24;
       goto tail1;
      } else {
       u64 v28 = At<u64>((void*)l1, 0x18);
       m16 = (u8*)v28 + 0x8;
       m14 = v28;
       m15 = v25;
       break;
      }
     } else {
      m27 = l1;
      m22 = v21;
      m26 = v23;
      m23 = v24;
      goto tail1;
     }
    }
    m20 = m16;
    m18 = m14;
    m19 = m15;
   }
   m45 = m20;
   m43 = m18;
   m44 = m19;
   goto tail4;
  }
  tail1:;
  {
   u64 v29 = At<u64>((void*)m27, 0x8);
   void* m39;
   u64 m37;
   u64 m38;
   if (!((u8*)v29 != (u8*)m22)) {
    goto tail6;
   }
   {
    void* m32;
    u64 m30;
    u64 m31;
    u64 l2 = v29;
    for (;;) {
     u64 v30 = At<u64>((void*)l2, 0x10);
     u64 v31 = At<u64>((void*)v30, 0x10);
     if ((u8*)v31 == (u8*)m26) {
      u64 v32 = At<u64>((void*)v30, 0x18);
      if ((u8*)v32 != (u8*)m23) {
       goto tail7;
      } else {
       u64 v33 = At<u64>((void*)l2, 0x18);
       m32 = (u8*)v33 + 0x8;
       m30 = v33;
       m31 = v30;
       break;
      }
     } else {
      goto tail7;
     }
     tail7:;
     {
      u64 v34 = At<u64>((void*)l2, 0x8);
      if ((u8*)v34 != (u8*)m22) {
       l2 = v34;
       continue;
      } else {
       goto tail6;
      }
     }
    }
    m39 = m32;
    m37 = m30;
    m38 = m31;
    goto tail9;
   }
   tail6:;
   {
    m39 = (u8*)v13 + 0x8;
    m37 = v13;
    m38 = 0x0;
   }
   tail9:;
   m45 = m39;
   m43 = m37;
   m44 = m38;
   goto tail4;
  }
  tail4:;
  __atomic_add_fetch((u32*)((u8*)m45), 0x1u, __ATOMIC_ACQ_REL);
  u32 m50;
  u32 t14 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m50 = t14;
  if ((s32)m50 <= (s32)0x0u) {
   u64 v35 = At<u64>((void*)v13, 0x0);
   u64 v36 = At<u64>((void*)v35, 0x8);
   ((void (*)(u64))v36)(v13);
  }
  u32 m58;
  u32 t18 = __atomic_sub_fetch((u32*)((u8*)m43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m58 = t18;
  u32 m81;
  void* m82;
  u64 m142;
  u64 m151;
  u64 m159;
  u64 m191;
  u64 m192;
  u64 m201;
  u64 m218;
  u64 m241;
  u64 m276;
  u64 m277;
  u64 m287;
  u64 m306;
  u64 m331;
  u64 m356;
  u64 m379;
  u64 m380;
  u64 m389;
  u64 m406;
  u64 m429;
  u64 m464;
  u64 m465;
  u64 m475;
  u64 m494;
  u64 m519;
  u64 m540;
  u64 m378;
  u64 m388;
  u64 m396;
  u64 m408;
  u64 m419;
  u64 m431;
  u64 m442;
  u64 m454;
  u64 m463;
  u64 m474;
  u64 m483;
  u64 m496;
  u64 m508;
  u64 m521;
  u64 m533;
  u64 m190;
  u64 m200;
  u64 m208;
  u64 m220;
  u64 m231;
  u64 m243;
  u64 m254;
  u64 m266;
  u64 m275;
  u64 m286;
  u64 m295;
  u64 m308;
  u64 m320;
  u64 m333;
  u64 m345;
  u64 m358;
  u64 m370;
  u64 m542;
  u64 m554;
  void* m569;
  u32 m570;
  u64 m566;
  u64 m575;
  u64 m583;
  void* m597;
  u32 m598;
  u64 m594;
  u64 m603;
  u32 m102;
  u32 m377;
  u32 m387;
  u32 m395;
  u32 m407;
  u32 m418;
  u32 m430;
  u32 m441;
  u32 m453;
  u32 m462;
  u32 m473;
  u32 m482;
  u32 m495;
  u32 m507;
  u32 m520;
  u32 m532;
  u32 m143;
  u32 m152;
  u32 m161;
  u32 m172;
  u32 m181;
  u32 m189;
  u32 m199;
  u32 m207;
  u32 m219;
  u32 m230;
  u32 m242;
  u32 m253;
  u32 m265;
  u32 m274;
  u32 m285;
  u32 m294;
  u32 m307;
  u32 m319;
  u32 m332;
  u32 m344;
  u32 m357;
  u32 m369;
  u32 m541;
  u32 m553;
  u32 m565;
  u32 m574;
  u32 m582;
  u32 m593;
  u32 m602;
  u64 m622;
  u64 m619;
  u32 m625;
  u32 m621;
  u64 m639;
  u64 m654;
  u32 m653;
  u64 m658;
  u64 m650;
  u64 m683;
  u64 m699;
  u64 m700;
  u64 m697;
  u64 m716;
  u64 m714;
  u64 m727;
  u64 m740;
  u64 m760;
  u64 m774;
  u64 m790;
  u64 m791;
  u64 m788;
  u64 m807;
  u64 m805;
  u64 m818;
  u64 m834;
  u64 m848;
  u64 m835;
  u64 m849;
  u64 m832;
  u64 m846;
  u64 m868;
  u32 m641;
  u32 m652;
  u32 m685;
  u32 m698;
  u32 m715;
  u32 m728;
  u32 m741;
  u32 m761;
  u32 m775;
  u32 m789;
  u32 m806;
  u32 m819;
  u32 m833;
  u32 m847;
  u32 m867;
  u32 m877;
  if ((s32)m58 <= (s32)0x0u) {
   u64 v37 = At<u64>((void*)m43, 0x0);
   u64 v38 = At<u64>((void*)v37, 0x8);
   ((void (*)(u64))v38)(m43);
   if (m44 != 0) {
    goto tail11;
   } else {
    goto tail10;
   }
  } else {
   if (m44 == 0) {
    goto tail10;
   } else {
    goto tail11;
   }
  }
  tail10:;
  {
   m877 = 0xFFFFFFFF;
   goto tail75;
  }
  tail11:;
  {
   u32 v39 = (u32)self->mUnk58;
   if (!(v39 != 0)) {
    u64 r2 = Fn_7100210BC0(a1, self);
    self->mUnk3C = (u32)r2;
    self->mUnk58 = 0x1;
   }
   goto tail12;
  }
  tail12:;
  {
   u64 r3 = Fn_IndexPool199FB0_Take((u8*)a1 + 0x38);
   u64 v40 = self->mUnk30;
   u32 v41 = (u32)At<u8>((void*)v40, 0x3DE);
   At<u64>(frame, 0x440) = 0x0;
   At<u64>(frame, 0x448) = 0x0;
   At<u64>(frame, 0x430) = 0x0;
   At<u64>(frame, 0x438) = 0x0;
   At<u64>(frame, 0x420) = 0x0;
   At<u64>(frame, 0x428) = 0x0;
   At<u64>(frame, 0x410) = 0x0;
   At<u64>(frame, 0x418) = 0x0;
   void* m77;
   if (v41 == 0) {
    u64 v42 = At<u64>((void*)v1, 0x90);
    m77 = (u8*)v42 + 0x10;
   } else {
    m77 = (frame + 0x450);
   }
   m81 = (u32)r3;
   m82 = m77;
   goto tail13;
  }
  tail13:;
  {
   At<u8>(frame, 0x158) = 0x0;
   At<u64>(frame, 0x160) = 0x0;
   Fn_710038A00C((frame + 0x3B0), (u64)m81, G_71013CE3B0, (frame + 0x450), m82, 0x1, (frame + 0x430), (frame + 0x410), (frame + 0x158));
   u32 v43 = (u32)At<u8>(frame, 0x158);
   if (v43 != 0) {
    u64 v44 = At<u64>(frame, 0x160);
    if (!(v44 == 0)) {
     u64 v45 = At<u64>((void*)v44, 0x0);
     u64 v46 = At<u64>((void*)v45, 0x8);
     ((void (*)(u64))v46)(v44);
    }
   }
   m102 = m81;
   goto tail14;
  }
  tail14:;
  {
   u64 v47 = self->mUnk30;
   f32 v48 = At<f32>(G_71013BEF24, 0);
   f32 v49 = At<f32>(G_71013BEE04, 0);
   u32 v50 = (u32)self->mUnk59;
   u64 v51 = At<u64>((void*)v1, 0x38);
   f32 v52 = At<f32>((void*)v47, 0x3CC);
   f32 t21 = v52 * v48;
   f32 v53 = At<f32>(G_71013BE478, 0);
   u32 v54 = At<u32>((void*)v47, 0x20);
   u64 v55 = At<u64>((void*)v47, 0x10);
   u64 v56 = At<u64>((void*)v47, 0x18);
   At<u8>(frame, 0x3AD) = (u8)v50;
   u32 v57 = (u32)At<u8>((void*)v47, 0x24);
   At<u8>(frame, 0x31C) = 0x0;
   At<u64>(frame, 0x398) = v55;
   At<u64>(frame, 0x3A0) = v56;
   At<u8>(frame, 0x32C) = 0x0;
   At<u8>(frame, 0x3AC) = (u8)v57;
   u32 v58 = (u32)At<u16>((void*)v47, 0x26);
   f32 v59 = At<f32>((void*)v47, 0x3D0);
   f32 v60 = At<f32>((void*)v47, 0x3D4);
   At<u32>(frame, 0x3A8) = v54;
   At<u8>(frame, 0x33C) = 0x0;
   At<u8>(frame, 0x34C) = 0x0;
   f32 t22 = t21 * v49;
   At<u16>(frame, 0x3AE) = (u16)v58;
   u32 v61 = self->mUnk3C;
   f32 t23 = __builtin_bit_cast(f32, (u32)(t22 != t22 ? 0 : t22 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t22 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t22));
   At<u32>(frame, 0x308) = v61;
   f32 t24 = (f32)__builtin_bit_cast(s32, t23);
   f32 t25 = __builtin_elementwise_fma(-(t24), v53, t21);
   f32 t26 = t25 + v53;
   f32 t27 = (t25 < 0.0f) ? t26 : t25;
   Fn_memcpy((frame + 0x350), v51, 0x30);
   u32 v62 = (u32)At<u8>(frame, 0x394);
   At<f32>(frame, 0x380) = t27;
   At<f32>(frame, 0x384) = v59;
   u32 t28 = (u32)(v62 & 0xFCu);
   At<f32>(frame, 0x388) = v60;
   At<u8>(frame, 0x38C) = 0x0;
   At<u32>(frame, 0x390) = 0x0;
   At<u64>(frame, 0x300) = 0x0;
   At<u64>(frame, 0x2F8) = 0x0;
   At<u8>(frame, 0x394) = (u8)t28;
   Fn_7100686D70((u8*)v47 + 0x28, (frame + 0x2F8));
   u32 v63 = (u32)self->mUnk5A;
   if (v63 == 0) {
    u64 v64 = At<u64>(a1, 0x6F0298);
    u64 v65 = self->mUnk30;
    u64 v66 = At<u64>((void*)v64, 0x8);
    u32 v67 = (u32)At<u8>((void*)v65, 0x3DF);
    u64 t29 = (u64)((v67 == 0x0u) ? (u64)((u64)v66 + 0x1C4) : (u64)((u64)v65 + 0x3C8));
    u32 v68 = At<u32>((void*)t29, 0x0);
    u64 r8 = Fn__ZnwmPKcPv(0x6C0, G_71013B3A56, 0x0);
    u64 v69 = self->mUnk30;
    u32 v70 = self->mUnk18;
    new ((frame + 0x158)) Result(Fn_7100BB2DF4((u8*)v69 + 0x48));
    u64 v71 = self->mUnk30;
    new ((frame + 0x8)) Result(Fn_7100BB2DF4((u8*)v71 + 0x1B8));
    Fn_71005B6584(r8, (frame + 0x3B0), (frame + 0x308), (frame + 0x398), (u64)v70, (frame + 0x2F8), (frame + 0x158), (frame + 0x8), (u64)v68);
    u64 v72 = At<u64>(frame, 0x148);
    u64 v73 = (u64)(s32)At<u32>(frame, 0x140);
    if ((u32)v73 != 0) {
     u64 t30 = (u64)(v72 + (v73 << 4));
     u64 l3 = v72;
     for (;;) {
      u64 v74 = At<u64>((void*)l3, 0x8);
      u32 m104;
      u32 t32 = __atomic_sub_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m104 = t32;
      if (!((s32)m104 > (s32)0x0u)) {
       u64 v75 = At<u64>((void*)l3, 0x8);
       u64 v76 = At<u64>((void*)v75, 0x0);
       u64 v77 = At<u64>((void*)v76, 0x8);
       ((void (*)(u64))v77)(v75);
      }
      m379 = l3;
      m380 = t30;
      m378 = r8;
      m377 = m102;
      goto tail37;
     }
    }
    m389 = v72;
    m388 = r8;
    m387 = m102;
    goto tail38;
   } else {
    At<u64>(frame, 0x2B0) = 0x0;
    At<u64>(frame, 0x2B8) = 0x0;
    At<u64>(frame, 0x2A8) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(frame, 0x2C0) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(frame, 0x2C8) = 0x0;
    At<u64>(frame, 0x2D0) = 0x0;
    At<u64>(frame, 0x2D8) = v13;
    __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>(frame, 0x2ED) = 0x0;
    At<u8>(frame, 0x2F0) = 0x0;
    At<u64>(frame, 0x2E0) = 0x100010041200000;
    At<u8>(frame, 0x2E8) = 0x1;
    At<u32>(frame, 0x2E9) = 0x0;
    At<u16>(frame, 0x2EE) = 0x1;
    if (!((u32)((u32)a2 + 0x1u) == 0)) {
     u64 t39 = (u64)((u64)a2 & 0x1FFFFull);
     u64 t40 = (u64)((u64)(u64)a1 + (t39 << 4));
     u64 t41 = (u64)((u8*)t40) + 0x570160ull;
     u64 v78 = At<u64>((void*)t41, 0x0);
     if (!(v78 == 0)) {
      u32 v79 = At<u32>((void*)v78, 0x18);
      if (!(v79 != (u32)a2)) {
       u32 v80 = (u32)At<u8>((void*)v78, 0x1C);
       u32 t42 = (u32)(v80 & 0x6u);
       if (!(t42 != 0x2u)) {
        u64 v81 = At<u64>((void*)v78, 0x0);
        u64 v82 = At<u64>((void*)v81, 0x10);
        u64 r13 = ((u64 (*)(u64))v82)(v78);
        if (!((u32)r13 != 0x89F426F2u)) {
         new ((frame + 0x158)) Result(Fn_MakeLink6D8EA0(v78, a1));
         u64 v83 = At<u64>(frame, 0x158);
         At<u32>(frame, 0x2B0) = 0x0;
         u64 v84 = At<u64>(frame, 0x2B8);
         At<u64>(frame, 0x2A8) = v83;
         u64 m109;
         if (v84 != 0) {
          u64 v85 = At<u64>(G_710182C348, 0x10);
          u64 v86 = At<u64>(G_710182C348, 0);
          u64 t43 = (u64)(v84 - v86);
          u64 t44 = (u64)(t43 >> 17);
          u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
          u64 t46 = (u64)((u8*)v85) + t45;
          u64 v87 = At<u64>((void*)t46, 0x0);
          u64 v88 = At<u64>(G_710182C348, 0x20);
          u64 t47 = (u64)((v87 == 0x0ull) ? v88 : v87);
          u64 m108;
          if (t47 == 0) {
           m108 = v84;
          } else {
           u64 v89 = At<u64>((void*)t47, 0x0);
           u64 v90 = At<u64>((void*)v89, 0x30);
           Pair2 p15 = ((Pair2 (*)(u64, u64))v90)(t47, v84);
           u64 r15 = p15.x;
           u64 y15 = p15.y;
           m108 = y15;
          }
          m109 = m108;
         } else {
          m109 = v84;
         }
         m142 = m109;
         m143 = m102;
         goto tail15;
        }
       }
      }
     }
    }
    m181 = m102;
    goto tail19;
   }
  }
  tail15:;
  {
   u32 v91 = At<u32>(frame, 0x160);
   At<u32>(frame, 0x2B0) = v91;
   u32 v92 = At<u32>(frame, 0x164);
   u32 v93 = At<u32>(frame, 0x178);
   At<u32>(frame, 0x2B4) = v92;
   u64 v94 = At<u64>(frame, 0x2D0);
   u64 v95 = At<u64>(frame, 0x168);
   u64 v96 = At<u64>(frame, 0x170);
   At<u64>(frame, 0x2B8) = v95;
   At<u64>(frame, 0x160) = 0x0;
   At<u64>(frame, 0x168) = 0x0;
   At<u64>(frame, 0x2C0) = v96;
   At<u32>(frame, 0x2C8) = v93;
   u64 v97 = At<u64>(frame, 0x180);
   if (!((u8*)v94 == (u8*)v97)) {
    u64 v98 = At<u64>(frame, 0x2D8);
    u32 m146;
    u32 t49 = __atomic_sub_fetch((u32*)((u8*)v98 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m146 = t49;
    u64 m147;
    if ((s32)m146 <= (s32)0x0u) {
     u64 v99 = At<u64>(frame, 0x2D8);
     u64 v100 = At<u64>((void*)v99, 0x0);
     u64 v101 = At<u64>((void*)v100, 0x8);
     Pair2 p16 = ((Pair2 (*)(u64, u64))v101)(v99, m142);
     u64 r16 = p16.x;
     u64 y16 = p16.y;
     m147 = y16;
    } else {
     m147 = m142;
    }
    m151 = m147;
    m152 = m143;
    goto tail16;
   }
   m159 = m142;
   m161 = m143;
   goto tail17;
  }
  tail16:;
  {
   u64 v102 = At<u64>(frame, 0x180);
   u64 v103 = At<u64>(frame, 0x188);
   At<u64>(frame, 0x2D0) = v102;
   At<u64>(frame, 0x2D8) = v103;
   At<u64>(frame, 0x180) = 0x0;
   At<u64>(frame, 0x188) = v13;
   __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m159 = m151;
   m161 = m152;
   goto tail17;
  }
  tail17:;
  {
   u64 v104 = At<u64>(frame, 0x190);
   u64 v105 = At<u64>(frame, 0x198);
   u64 v106 = At<u64>(frame, 0x188);
   At<u64>(frame, 0x2E0) = v104;
   At<u64>(frame, 0x2E8) = v105;
   u32 v107 = (u32)At<u8>(frame, 0x1A0);
   At<u8>(frame, 0x2F0) = (u8)v107;
   u32 m166;
   u32 t57 = __atomic_sub_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m166 = t57;
   if ((s32)m166 <= (s32)0x0u) {
    u64 v108 = At<u64>(frame, 0x188);
    u64 v109 = At<u64>((void*)v108, 0x0);
    u64 v110 = At<u64>((void*)v109, 0x8);
    ((void (*)(u64, u64))v110)(v108, m159);
   }
   m172 = m161;
   goto tail18;
  }
  tail18:;
  {
   u64 v111 = At<u64>(frame, 0x168);
   if (v111 != 0) {
    u64 v112 = At<u64>(G_710182C348, 0x10);
    u64 v113 = At<u64>(G_710182C348, 0);
    u64 t60 = (u64)(v111 - v113);
    u64 t61 = (u64)(t60 >> 17);
    u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
    u64 t63 = (u64)((u8*)v112) + t62;
    u64 v114 = At<u64>((void*)t63, 0x0);
    u64 v115 = At<u64>(G_710182C348, 0x20);
    u64 t64 = (u64)((v114 == 0x0ull) ? v115 : v114);
    if (!(t64 == 0)) {
     u64 v116 = At<u64>((void*)t64, 0x0);
     u64 v117 = At<u64>((void*)v116, 0x30);
     ((void (*)(u64, u64))v117)(t64, v111);
    }
   }
   m181 = m172;
   goto tail19;
  }
  tail19:;
  {
   u64 r19 = Fn__ZnwmPKcPv(0x740, G_71013B3A56, 0x0);
   u64 v118 = self->mUnk30;
   u32 v119 = self->mUnk18;
   new ((frame + 0x158)) Result(Fn_7100BB2DF4((u8*)v118 + 0x48));
   u64 v120 = self->mUnk30;
   new ((frame + 0x8)) Result(Fn_7100BB2DF4((u8*)v120 + 0x1B8));
   Fn_71005B624C(r19, (frame + 0x3B0), (frame + 0x308), (frame + 0x398), (u64)v119, (frame + 0x2F8), (frame + 0x158), (frame + 0x8), (frame + 0x2A8));
   u64 v121 = At<u64>(frame, 0x148);
   u64 v122 = (u64)(s32)At<u32>(frame, 0x140);
   if ((u32)v122 != 0) {
    u64 t65 = (u64)(v121 + (v122 << 4));
    u64 l4 = v121;
    for (;;) {
     u64 v123 = At<u64>((void*)l4, 0x8);
     u32 m185;
     u32 t67 = __atomic_sub_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m185 = t67;
     if (!((s32)m185 > (s32)0x0u)) {
      u64 v124 = At<u64>((void*)l4, 0x8);
      u64 v125 = At<u64>((void*)v124, 0x0);
      u64 v126 = At<u64>((void*)v125, 0x8);
      ((void (*)(u64))v126)(v124);
     }
     m191 = l4;
     m192 = t65;
     m190 = r19;
     m189 = m181;
     goto tail20;
    }
   }
   m201 = v121;
   m200 = r19;
   m199 = m181;
   goto tail21;
  }
  tail20:;
  {
   if ((u8*)((u64)m191 + 0x10) != (u8*)m192) {
    u64 l5 = (u64)((u64)m191 + 0x10);
    for (;;) {
     u64 v127 = At<u64>((void*)l5, 0x8);
     u32 m194;
     u32 t71 = __atomic_sub_fetch((u32*)((u8*)v127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m194 = t71;
     if (!((s32)m194 > (s32)0x0u)) {
      u64 v128 = At<u64>((void*)l5, 0x8);
      u64 v129 = At<u64>((void*)v128, 0x0);
      u64 v130 = At<u64>((void*)v129, 0x8);
      ((void (*)(u64))v130)(v128);
     }
     if ((u8*)((u64)l5 + 0x10) != (u8*)m192) {
      l5 = (u64)((u64)l5 + 0x10);
      continue;
     } else {
      break;
     }
    }
   }
   u64 v131 = At<u64>(frame, 0x148);
   m201 = v131;
   m200 = m190;
   m199 = m189;
   goto tail21;
  }
  tail21:;
  {
   u64 v132 = At<u64>(frame, 0x138);
   if ((u8*)v132 != (u8*)m201) {
    if (m201 != 0) {
     u64 v133 = At<u64>(G_710182C348, 0x10);
     u64 v134 = At<u64>(G_710182C348, 0);
     u64 t74 = (u64)(m201 - v134);
     u64 t75 = (u64)(t74 >> 17);
     u64 t76 = (u64)(t75 & 0x7FFFFFFFFFF8ull);
     u64 t77 = (u64)((u8*)v133) + t76;
     u64 v135 = At<u64>((void*)t77, 0x0);
     u64 v136 = At<u64>(G_710182C348, 0x20);
     u64 t78 = (u64)((v135 == 0x0ull) ? v136 : v135);
     if (!(t78 == 0)) {
      u64 v137 = At<u64>((void*)t78, 0x0);
      u64 v138 = At<u64>((void*)v137, 0x30);
      ((void (*)(u64, u64))v138)(t78, m201);
     }
    }
   } else {
    At<void*>(frame, 0x138) = (frame + 0x130);
   }
   m208 = m200;
   m207 = m199;
   goto tail22;
  }
  tail22:;
  {
   u64 v139 = At<u64>(frame, 0x108);
   u64 v140 = At<u64>(frame, 0xF8);
   u64 m214;
   if ((u8*)v140 != (u8*)v139) {
    u64 m213;
    if (v139 != 0) {
     u64 v141 = At<u64>(G_710182C348, 0x10);
     u64 v142 = At<u64>(G_710182C348, 0);
     u64 t79 = (u64)(v139 - v142);
     u64 t80 = (u64)(t79 >> 17);
     u64 t81 = (u64)(t80 & 0x7FFFFFFFFFF8ull);
     u64 t82 = (u64)((u8*)v141) + t81;
     u64 v143 = At<u64>((void*)t82, 0x0);
     u64 v144 = At<u64>(G_710182C348, 0x20);
     u64 t83 = (u64)((v143 == 0x0ull) ? v144 : v143);
     u64 m212;
     if (t83 == 0) {
      m212 = v139;
     } else {
      u64 v145 = At<u64>((void*)t83, 0x0);
      u64 v146 = At<u64>((void*)v145, 0x30);
      Pair2 p26 = ((Pair2 (*)(u64, u64))v146)(t83, v139);
      u64 r26 = p26.x;
      u64 y26 = p26.y;
      m212 = y26;
     }
     m213 = m212;
    } else {
     m213 = v139;
    }
    m214 = m213;
   } else {
    At<void*>(frame, 0xF8) = (frame + 0xF0);
    m214 = v139;
   }
   m218 = m214;
   m220 = m208;
   m219 = m207;
   goto tail23;
  }
  tail23:;
  {
   u64 v147 = At<u64>(frame, 0xD8);
   u32 m224;
   u32 t85 = __atomic_sub_fetch((u32*)((u8*)v147 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m224 = t85;
   if ((s32)m224 <= (s32)0x0u) {
    u64 v148 = At<u64>(frame, 0xD8);
    u64 v149 = At<u64>((void*)v148, 0x0);
    u64 v150 = At<u64>((void*)v149, 0x8);
    ((void (*)(u64, u64))v150)(v148, m218);
   }
   m231 = m220;
   m230 = m219;
   goto tail24;
  }
  tail24:;
  {
   u64 v151 = At<u64>(frame, 0xA0);
   u64 v152 = At<u64>(frame, 0x90);
   u64 m237;
   if ((u8*)v152 != (u8*)v151) {
    u64 m236;
    if (v151 != 0) {
     u64 v153 = At<u64>(G_710182C348, 0x10);
     u64 v154 = At<u64>(G_710182C348, 0);
     u64 t88 = (u64)(v151 - v154);
     u64 t89 = (u64)(t88 >> 17);
     u64 t90 = (u64)(t89 & 0x7FFFFFFFFFF8ull);
     u64 t91 = (u64)((u8*)v153) + t90;
     u64 v155 = At<u64>((void*)t91, 0x0);
     u64 v156 = At<u64>(G_710182C348, 0x20);
     u64 t92 = (u64)((v155 == 0x0ull) ? v156 : v155);
     u64 m235;
     if (t92 == 0) {
      m235 = v151;
     } else {
      u64 v157 = At<u64>((void*)t92, 0x0);
      u64 v158 = At<u64>((void*)v157, 0x30);
      Pair2 p28 = ((Pair2 (*)(u64, u64))v158)(t92, v151);
      u64 r28 = p28.x;
      u64 y28 = p28.y;
      m235 = y28;
     }
     m236 = m235;
    } else {
     m236 = v151;
    }
    m237 = m236;
   } else {
    At<void*>(frame, 0x90) = (frame + 0x88);
    m237 = v151;
   }
   m241 = m237;
   m243 = m231;
   m242 = m230;
   goto tail25;
  }
  tail25:;
  {
   u64 v159 = At<u64>(frame, 0x70);
   u32 m247;
   u32 t94 = __atomic_sub_fetch((u32*)((u8*)v159 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m247 = t94;
   if ((s32)m247 <= (s32)0x0u) {
    u64 v160 = At<u64>(frame, 0x70);
    u64 v161 = At<u64>((void*)v160, 0x0);
    u64 v162 = At<u64>((void*)v161, 0x8);
    ((void (*)(u64, u64))v162)(v160, m241);
   }
   m254 = m243;
   m253 = m242;
   goto tail26;
  }
  tail26:;
  {
   u64 v163 = At<u64>(frame, 0x40);
   u64 v164 = At<u64>(frame, 0x30);
   if (!((u8*)v164 == (u8*)v163)) {
    if (v163 != 0) {
     u64 v165 = At<u64>(G_710182C348, 0x10);
     u64 v166 = At<u64>(G_710182C348, 0);
     u64 t97 = (u64)(v163 - v166);
     u64 t98 = (u64)(t97 >> 17);
     u64 t99 = (u64)(t98 & 0x7FFFFFFFFFF8ull);
     u64 t100 = (u64)((u8*)v165) + t99;
     u64 v167 = At<u64>((void*)t100, 0x0);
     u64 v168 = At<u64>(G_710182C348, 0x20);
     u64 t101 = (u64)((v167 == 0x0ull) ? v168 : v167);
     if (!(t101 == 0)) {
      u64 v169 = At<u64>((void*)t101, 0x0);
      u64 v170 = At<u64>((void*)v169, 0x30);
      ((void (*)(u64, u64))v170)(t101, v163);
     }
    }
   }
   m266 = m254;
   m265 = m253;
   goto tail27;
  }
  tail27:;
  {
   u64 v171 = At<u64>(frame, 0x298);
   u64 v172 = (u64)(s32)At<u32>(frame, 0x290);
   if ((u32)v172 != 0) {
    u64 t102 = (u64)(v171 + (v172 << 4));
    u64 l6 = v171;
    for (;;) {
     u64 v173 = At<u64>((void*)l6, 0x8);
     u32 m270;
     u32 t104 = __atomic_sub_fetch((u32*)((u8*)v173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m270 = t104;
     if (!((s32)m270 > (s32)0x0u)) {
      u64 v174 = At<u64>((void*)l6, 0x8);
      u64 v175 = At<u64>((void*)v174, 0x0);
      u64 v176 = At<u64>((void*)v175, 0x8);
      ((void (*)(u64, u64))v176)(v174, JUNK_X(1));
     }
     m276 = l6;
     m277 = t102;
     m275 = m266;
     m274 = m265;
     goto tail28;
    }
   }
   m287 = v171;
   m286 = m266;
   m285 = m265;
   goto tail29;
  }
  tail28:;
  {
   if ((u8*)((u64)m276 + 0x10) != (u8*)m277) {
    u64 l7 = (u64)((u64)m276 + 0x10);
    for (;;) {
     u64 v177 = At<u64>((void*)l7, 0x8);
     u32 m280;
     u32 t108 = __atomic_sub_fetch((u32*)((u8*)v177 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m280 = t108;
     if (!((s32)m280 > (s32)0x0u)) {
      u64 v178 = At<u64>((void*)l7, 0x8);
      u64 v179 = At<u64>((void*)v178, 0x0);
      u64 v180 = At<u64>((void*)v179, 0x8);
      ((void (*)(u64, u64))v180)(v178, JUNK_X(1));
     }
     if ((u8*)((u64)l7 + 0x10) != (u8*)m277) {
      l7 = (u64)((u64)l7 + 0x10);
      continue;
     } else {
      break;
     }
    }
   }
   u64 v181 = At<u64>(frame, 0x298);
   m287 = v181;
   m286 = m275;
   m285 = m274;
   goto tail29;
  }
  tail29:;
  {
   u64 v182 = At<u64>(frame, 0x288);
   if ((u8*)v182 != (u8*)m287) {
    if (m287 != 0) {
     u64 v183 = At<u64>(G_710182C348, 0x10);
     u64 v184 = At<u64>(G_710182C348, 0);
     u64 t111 = (u64)(m287 - v184);
     u64 t112 = (u64)(t111 >> 17);
     u64 t113 = (u64)(t112 & 0x7FFFFFFFFFF8ull);
     u64 t114 = (u64)((u8*)v183) + t113;
     u64 v185 = At<u64>((void*)t114, 0x0);
     u64 v186 = At<u64>(G_710182C348, 0x20);
     u64 t115 = (u64)((v185 == 0x0ull) ? v186 : v185);
     if (!(t115 == 0)) {
      u64 v187 = At<u64>((void*)t115, 0x0);
      u64 v188 = At<u64>((void*)v187, 0x30);
      ((void (*)(u64, u64))v188)(t115, m287);
     }
    }
   } else {
    At<void*>(frame, 0x288) = (frame + 0x280);
   }
   m295 = m286;
   m294 = m285;
   goto tail30;
  }
  tail30:;
  {
   u64 v189 = At<u64>(frame, 0x258);
   u64 v190 = At<u64>(frame, 0x248);
   u64 m302;
   if ((u8*)v190 != (u8*)v189) {
    u64 m301;
    if (v189 != 0) {
     u64 v191 = At<u64>(G_710182C348, 0x10);
     u64 v192 = At<u64>(G_710182C348, 0);
     u64 t116 = (u64)(v189 - v192);
     u64 t117 = (u64)(t116 >> 17);
     u64 t118 = (u64)(t117 & 0x7FFFFFFFFFF8ull);
     u64 t119 = (u64)((u8*)v191) + t118;
     u64 v193 = At<u64>((void*)t119, 0x0);
     u64 v194 = At<u64>(G_710182C348, 0x20);
     u64 t120 = (u64)((v193 == 0x0ull) ? v194 : v193);
     u64 m300;
     if (t120 == 0) {
      m300 = v189;
     } else {
      u64 v195 = At<u64>((void*)t120, 0x0);
      u64 v196 = At<u64>((void*)v195, 0x30);
      Pair2 p34 = ((Pair2 (*)(u64, u64))v196)(t120, v189);
      u64 r34 = p34.x;
      u64 y34 = p34.y;
      m300 = y34;
     }
     m301 = m300;
    } else {
     m301 = v189;
    }
    m302 = m301;
   } else {
    At<void*>(frame, 0x248) = (frame + 0x240);
    m302 = v189;
   }
   m306 = m302;
   m308 = m295;
   m307 = m294;
   goto tail31;
  }
  tail31:;
  {
   u64 v197 = At<u64>(frame, 0x228);
   u32 m313;
   u32 t122 = __atomic_sub_fetch((u32*)((u8*)v197 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m313 = t122;
   if ((s32)m313 <= (s32)0x0u) {
    u64 v198 = At<u64>(frame, 0x228);
    u64 v199 = At<u64>((void*)v198, 0x0);
    u64 v200 = At<u64>((void*)v199, 0x8);
    ((void (*)(u64, u64))v200)(v198, m306);
   }
   m320 = m308;
   m319 = m307;
   goto tail32;
  }
  tail32:;
  {
   u64 v201 = At<u64>(frame, 0x1F0);
   u64 v202 = At<u64>(frame, 0x1E0);
   u64 m327;
   if ((u8*)v202 != (u8*)v201) {
    u64 m326;
    if (v201 != 0) {
     u64 v203 = At<u64>(G_710182C348, 0x10);
     u64 v204 = At<u64>(G_710182C348, 0);
     u64 t125 = (u64)(v201 - v204);
     u64 t126 = (u64)(t125 >> 17);
     u64 t127 = (u64)(t126 & 0x7FFFFFFFFFF8ull);
     u64 t128 = (u64)((u8*)v203) + t127;
     u64 v205 = At<u64>((void*)t128, 0x0);
     u64 v206 = At<u64>(G_710182C348, 0x20);
     u64 t129 = (u64)((v205 == 0x0ull) ? v206 : v205);
     u64 m325;
     if (t129 == 0) {
      m325 = v201;
     } else {
      u64 v207 = At<u64>((void*)t129, 0x0);
      u64 v208 = At<u64>((void*)v207, 0x30);
      Pair2 p36 = ((Pair2 (*)(u64, u64))v208)(t129, v201);
      u64 r36 = p36.x;
      u64 y36 = p36.y;
      m325 = y36;
     }
     m326 = m325;
    } else {
     m326 = v201;
    }
    m327 = m326;
   } else {
    At<void*>(frame, 0x1E0) = (frame + 0x1D8);
    m327 = v201;
   }
   m331 = m327;
   m333 = m320;
   m332 = m319;
   goto tail33;
  }
  tail33:;
  {
   u64 v209 = At<u64>(frame, 0x1C0);
   u32 m338;
   u32 t131 = __atomic_sub_fetch((u32*)((u8*)v209 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m338 = t131;
   if ((s32)m338 <= (s32)0x0u) {
    u64 v210 = At<u64>(frame, 0x1C0);
    u64 v211 = At<u64>((void*)v210, 0x0);
    u64 v212 = At<u64>((void*)v211, 0x8);
    ((void (*)(u64, u64))v212)(v210, m331);
   }
   m345 = m333;
   m344 = m332;
   goto tail34;
  }
  tail34:;
  {
   u64 v213 = At<u64>(frame, 0x190);
   u64 v214 = At<u64>(frame, 0x180);
   u64 m352;
   if ((u8*)v214 == (u8*)v213) {
    m352 = v213;
   } else {
    u64 m351;
    if (v213 != 0) {
     u64 v215 = At<u64>(G_710182C348, 0x10);
     u64 v216 = At<u64>(G_710182C348, 0);
     u64 t134 = (u64)(v213 - v216);
     u64 t135 = (u64)(t134 >> 17);
     u64 t136 = (u64)(t135 & 0x7FFFFFFFFFF8ull);
     u64 t137 = (u64)((u8*)v215) + t136;
     u64 v217 = At<u64>((void*)t137, 0x0);
     u64 v218 = At<u64>(G_710182C348, 0x20);
     u64 t138 = (u64)((v217 == 0x0ull) ? v218 : v217);
     u64 m350;
     if (t138 == 0) {
      m350 = v213;
     } else {
      u64 v219 = At<u64>((void*)t138, 0x0);
      u64 v220 = At<u64>((void*)v219, 0x30);
      Pair2 p38 = ((Pair2 (*)(u64, u64))v220)(t138, v213);
      u64 r38 = p38.x;
      u64 y38 = p38.y;
      m350 = y38;
     }
     m351 = m350;
    } else {
     m351 = v213;
    }
    m352 = m351;
   }
   m356 = m352;
   m358 = m345;
   m357 = m344;
   goto tail35;
  }
  tail35:;
  {
   u64 v221 = At<u64>(frame, 0x2D8);
   u32 m363;
   u32 t140 = __atomic_sub_fetch((u32*)((u8*)v221 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m363 = t140;
   if ((s32)m363 <= (s32)0x0u) {
    u64 v222 = At<u64>(frame, 0x2D8);
    u64 v223 = At<u64>((void*)v222, 0x0);
    u64 v224 = At<u64>((void*)v223, 0x8);
    ((void (*)(u64, u64))v224)(v222, m356);
   }
   m370 = m358;
   m369 = m357;
   goto tail36;
  }
  tail36:;
  {
   u64 v225 = At<u64>(frame, 0x2B8);
   m540 = v225;
   m542 = m370;
   m541 = m369;
   goto tail52;
  }
  tail37:;
  {
   if ((u8*)((u64)m379 + 0x10) != (u8*)m380) {
    u64 l8 = (u64)((u64)m379 + 0x10);
    for (;;) {
     u64 v226 = At<u64>((void*)l8, 0x8);
     u32 m382;
     u32 t144 = __atomic_sub_fetch((u32*)((u8*)v226 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m382 = t144;
     if (!((s32)m382 > (s32)0x0u)) {
      u64 v227 = At<u64>((void*)l8, 0x8);
      u64 v228 = At<u64>((void*)v227, 0x0);
      u64 v229 = At<u64>((void*)v228, 0x8);
      ((void (*)(u64))v229)(v227);
     }
     if ((u8*)((u64)l8 + 0x10) != (u8*)m380) {
      l8 = (u64)((u64)l8 + 0x10);
      continue;
     } else {
      break;
     }
    }
   }
   u64 v230 = At<u64>(frame, 0x148);
   m389 = v230;
   m388 = m378;
   m387 = m377;
   goto tail38;
  }
  tail38:;
  {
   u64 v231 = At<u64>(frame, 0x138);
   if ((u8*)v231 != (u8*)m389) {
    if (m389 != 0) {
     u64 v232 = At<u64>(G_710182C348, 0x10);
     u64 v233 = At<u64>(G_710182C348, 0);
     u64 t147 = (u64)(m389 - v233);
     u64 t148 = (u64)(t147 >> 17);
     u64 t149 = (u64)(t148 & 0x7FFFFFFFFFF8ull);
     u64 t150 = (u64)((u8*)v232) + t149;
     u64 v234 = At<u64>((void*)t150, 0x0);
     u64 v235 = At<u64>(G_710182C348, 0x20);
     u64 t151 = (u64)((v234 == 0x0ull) ? v235 : v234);
     if (!(t151 == 0)) {
      u64 v236 = At<u64>((void*)t151, 0x0);
      u64 v237 = At<u64>((void*)v236, 0x30);
      ((void (*)(u64, u64))v237)(t151, m389);
     }
    }
   } else {
    At<void*>(frame, 0x138) = (frame + 0x130);
   }
   m396 = m388;
   m395 = m387;
   goto tail39;
  }
  tail39:;
  {
   u64 v238 = At<u64>(frame, 0x108);
   u64 v239 = At<u64>(frame, 0xF8);
   u64 m402;
   if ((u8*)v239 != (u8*)v238) {
    u64 m401;
    if (v238 != 0) {
     u64 v240 = At<u64>(G_710182C348, 0x10);
     u64 v241 = At<u64>(G_710182C348, 0);
     u64 t152 = (u64)(v238 - v241);
     u64 t153 = (u64)(t152 >> 17);
     u64 t154 = (u64)(t153 & 0x7FFFFFFFFFF8ull);
     u64 t155 = (u64)((u8*)v240) + t154;
     u64 v242 = At<u64>((void*)t155, 0x0);
     u64 v243 = At<u64>(G_710182C348, 0x20);
     u64 t156 = (u64)((v242 == 0x0ull) ? v243 : v242);
     u64 m400;
     if (t156 == 0) {
      m400 = v238;
     } else {
      u64 v244 = At<u64>((void*)t156, 0x0);
      u64 v245 = At<u64>((void*)v244, 0x30);
      Pair2 p42 = ((Pair2 (*)(u64, u64))v245)(t156, v238);
      u64 r42 = p42.x;
      u64 y42 = p42.y;
      m400 = y42;
     }
     m401 = m400;
    } else {
     m401 = v238;
    }
    m402 = m401;
   } else {
    At<void*>(frame, 0xF8) = (frame + 0xF0);
    m402 = v238;
   }
   m406 = m402;
   m408 = m396;
   m407 = m395;
   goto tail40;
  }
  tail40:;
  {
   u64 v246 = At<u64>(frame, 0xD8);
   u32 m412;
   u32 t158 = __atomic_sub_fetch((u32*)((u8*)v246 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m412 = t158;
   if ((s32)m412 <= (s32)0x0u) {
    u64 v247 = At<u64>(frame, 0xD8);
    u64 v248 = At<u64>((void*)v247, 0x0);
    u64 v249 = At<u64>((void*)v248, 0x8);
    ((void (*)(u64, u64))v249)(v247, m406);
   }
   m419 = m408;
   m418 = m407;
   goto tail41;
  }
  tail41:;
  {
   u64 v250 = At<u64>(frame, 0xA0);
   u64 v251 = At<u64>(frame, 0x90);
   u64 m425;
   if ((u8*)v251 != (u8*)v250) {
    u64 m424;
    if (v250 != 0) {
     u64 v252 = At<u64>(G_710182C348, 0x10);
     u64 v253 = At<u64>(G_710182C348, 0);
     u64 t161 = (u64)(v250 - v253);
     u64 t162 = (u64)(t161 >> 17);
     u64 t163 = (u64)(t162 & 0x7FFFFFFFFFF8ull);
     u64 t164 = (u64)((u8*)v252) + t163;
     u64 v254 = At<u64>((void*)t164, 0x0);
     u64 v255 = At<u64>(G_710182C348, 0x20);
     u64 t165 = (u64)((v254 == 0x0ull) ? v255 : v254);
     u64 m423;
     if (t165 == 0) {
      m423 = v250;
     } else {
      u64 v256 = At<u64>((void*)t165, 0x0);
      u64 v257 = At<u64>((void*)v256, 0x30);
      Pair2 p44 = ((Pair2 (*)(u64, u64))v257)(t165, v250);
      u64 r44 = p44.x;
      u64 y44 = p44.y;
      m423 = y44;
     }
     m424 = m423;
    } else {
     m424 = v250;
    }
    m425 = m424;
   } else {
    At<void*>(frame, 0x90) = (frame + 0x88);
    m425 = v250;
   }
   m429 = m425;
   m431 = m419;
   m430 = m418;
   goto tail42;
  }
  tail42:;
  {
   u64 v258 = At<u64>(frame, 0x70);
   u32 m435;
   u32 t167 = __atomic_sub_fetch((u32*)((u8*)v258 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m435 = t167;
   if ((s32)m435 <= (s32)0x0u) {
    u64 v259 = At<u64>(frame, 0x70);
    u64 v260 = At<u64>((void*)v259, 0x0);
    u64 v261 = At<u64>((void*)v260, 0x8);
    ((void (*)(u64, u64))v261)(v259, m429);
   }
   m442 = m431;
   m441 = m430;
   goto tail43;
  }
  tail43:;
  {
   u64 v262 = At<u64>(frame, 0x40);
   u64 v263 = At<u64>(frame, 0x30);
   if (!((u8*)v263 == (u8*)v262)) {
    if (v262 != 0) {
     u64 v264 = At<u64>(G_710182C348, 0x10);
     u64 v265 = At<u64>(G_710182C348, 0);
     u64 t170 = (u64)(v262 - v265);
     u64 t171 = (u64)(t170 >> 17);
     u64 t172 = (u64)(t171 & 0x7FFFFFFFFFF8ull);
     u64 t173 = (u64)((u8*)v264) + t172;
     u64 v266 = At<u64>((void*)t173, 0x0);
     u64 v267 = At<u64>(G_710182C348, 0x20);
     u64 t174 = (u64)((v266 == 0x0ull) ? v267 : v266);
     if (!(t174 == 0)) {
      u64 v268 = At<u64>((void*)t174, 0x0);
      u64 v269 = At<u64>((void*)v268, 0x30);
      ((void (*)(u64, u64))v269)(t174, v262);
     }
    }
   }
   m454 = m442;
   m453 = m441;
   goto tail44;
  }
  tail44:;
  {
   u64 v270 = At<u64>(frame, 0x298);
   u64 v271 = (u64)(s32)At<u32>(frame, 0x290);
   if ((u32)v271 != 0) {
    u64 t175 = (u64)(v270 + (v271 << 4));
    u64 l9 = v270;
    for (;;) {
     u64 v272 = At<u64>((void*)l9, 0x8);
     u32 m458;
     u32 t177 = __atomic_sub_fetch((u32*)((u8*)v272 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m458 = t177;
     if (!((s32)m458 > (s32)0x0u)) {
      u64 v273 = At<u64>((void*)l9, 0x8);
      u64 v274 = At<u64>((void*)v273, 0x0);
      u64 v275 = At<u64>((void*)v274, 0x8);
      ((void (*)(u64, u64))v275)(v273, JUNK_X(1));
     }
     m464 = l9;
     m465 = t175;
     m463 = m454;
     m462 = m453;
     goto tail45;
    }
   }
   m475 = v270;
   m474 = m454;
   m473 = m453;
   goto tail46;
  }
  tail45:;
  {
   if ((u8*)((u64)m464 + 0x10) != (u8*)m465) {
    u64 l10 = (u64)((u64)m464 + 0x10);
    for (;;) {
     u64 v276 = At<u64>((void*)l10, 0x8);
     u32 m468;
     u32 t181 = __atomic_sub_fetch((u32*)((u8*)v276 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m468 = t181;
     if (!((s32)m468 > (s32)0x0u)) {
      u64 v277 = At<u64>((void*)l10, 0x8);
      u64 v278 = At<u64>((void*)v277, 0x0);
      u64 v279 = At<u64>((void*)v278, 0x8);
      ((void (*)(u64, u64))v279)(v277, JUNK_X(1));
     }
     if ((u8*)((u64)l10 + 0x10) != (u8*)m465) {
      l10 = (u64)((u64)l10 + 0x10);
      continue;
     } else {
      break;
     }
    }
   }
   u64 v280 = At<u64>(frame, 0x298);
   m475 = v280;
   m474 = m463;
   m473 = m462;
   goto tail46;
  }
  tail46:;
  {
   u64 v281 = At<u64>(frame, 0x288);
   if ((u8*)v281 != (u8*)m475) {
    if (m475 != 0) {
     u64 v282 = At<u64>(G_710182C348, 0x10);
     u64 v283 = At<u64>(G_710182C348, 0);
     u64 t184 = (u64)(m475 - v283);
     u64 t185 = (u64)(t184 >> 17);
     u64 t186 = (u64)(t185 & 0x7FFFFFFFFFF8ull);
     u64 t187 = (u64)((u8*)v282) + t186;
     u64 v284 = At<u64>((void*)t187, 0x0);
     u64 v285 = At<u64>(G_710182C348, 0x20);
     u64 t188 = (u64)((v284 == 0x0ull) ? v285 : v284);
     if (!(t188 == 0)) {
      u64 v286 = At<u64>((void*)t188, 0x0);
      u64 v287 = At<u64>((void*)v286, 0x30);
      ((void (*)(u64, u64))v287)(t188, m475);
     }
    }
   } else {
    At<void*>(frame, 0x288) = (frame + 0x280);
   }
   m483 = m474;
   m482 = m473;
   goto tail47;
  }
  tail47:;
  {
   u64 v288 = At<u64>(frame, 0x258);
   u64 v289 = At<u64>(frame, 0x248);
   u64 m490;
   if ((u8*)v289 != (u8*)v288) {
    u64 m489;
    if (v288 != 0) {
     u64 v290 = At<u64>(G_710182C348, 0x10);
     u64 v291 = At<u64>(G_710182C348, 0);
     u64 t189 = (u64)(v288 - v291);
     u64 t190 = (u64)(t189 >> 17);
     u64 t191 = (u64)(t190 & 0x7FFFFFFFFFF8ull);
     u64 t192 = (u64)((u8*)v290) + t191;
     u64 v292 = At<u64>((void*)t192, 0x0);
     u64 v293 = At<u64>(G_710182C348, 0x20);
     u64 t193 = (u64)((v292 == 0x0ull) ? v293 : v292);
     u64 m488;
     if (t193 == 0) {
      m488 = v288;
     } else {
      u64 v294 = At<u64>((void*)t193, 0x0);
      u64 v295 = At<u64>((void*)v294, 0x30);
      Pair2 p50 = ((Pair2 (*)(u64, u64))v295)(t193, v288);
      u64 r50 = p50.x;
      u64 y50 = p50.y;
      m488 = y50;
     }
     m489 = m488;
    } else {
     m489 = v288;
    }
    m490 = m489;
   } else {
    At<void*>(frame, 0x248) = (frame + 0x240);
    m490 = v288;
   }
   m494 = m490;
   m496 = m483;
   m495 = m482;
   goto tail48;
  }
  tail48:;
  {
   u64 v296 = At<u64>(frame, 0x228);
   u32 m501;
   u32 t195 = __atomic_sub_fetch((u32*)((u8*)v296 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m501 = t195;
   if ((s32)m501 <= (s32)0x0u) {
    u64 v297 = At<u64>(frame, 0x228);
    u64 v298 = At<u64>((void*)v297, 0x0);
    u64 v299 = At<u64>((void*)v298, 0x8);
    ((void (*)(u64, u64))v299)(v297, m494);
   }
   m508 = m496;
   m507 = m495;
   goto tail49;
  }
  tail49:;
  {
   u64 v300 = At<u64>(frame, 0x1F0);
   u64 v301 = At<u64>(frame, 0x1E0);
   u64 m515;
   if ((u8*)v301 != (u8*)v300) {
    u64 m514;
    if (v300 != 0) {
     u64 v302 = At<u64>(G_710182C348, 0x10);
     u64 v303 = At<u64>(G_710182C348, 0);
     u64 t198 = (u64)(v300 - v303);
     u64 t199 = (u64)(t198 >> 17);
     u64 t200 = (u64)(t199 & 0x7FFFFFFFFFF8ull);
     u64 t201 = (u64)((u8*)v302) + t200;
     u64 v304 = At<u64>((void*)t201, 0x0);
     u64 v305 = At<u64>(G_710182C348, 0x20);
     u64 t202 = (u64)((v304 == 0x0ull) ? v305 : v304);
     u64 m513;
     if (t202 == 0) {
      m513 = v300;
     } else {
      u64 v306 = At<u64>((void*)t202, 0x0);
      u64 v307 = At<u64>((void*)v306, 0x30);
      Pair2 p52 = ((Pair2 (*)(u64, u64))v307)(t202, v300);
      u64 r52 = p52.x;
      u64 y52 = p52.y;
      m513 = y52;
     }
     m514 = m513;
    } else {
     m514 = v300;
    }
    m515 = m514;
   } else {
    At<void*>(frame, 0x1E0) = (frame + 0x1D8);
    m515 = v300;
   }
   m519 = m515;
   m521 = m508;
   m520 = m507;
   goto tail50;
  }
  tail50:;
  {
   u64 v308 = At<u64>(frame, 0x1C0);
   u32 m526;
   u32 t204 = __atomic_sub_fetch((u32*)((u8*)v308 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m526 = t204;
   if ((s32)m526 <= (s32)0x0u) {
    u64 v309 = At<u64>(frame, 0x1C0);
    u64 v310 = At<u64>((void*)v309, 0x0);
    u64 v311 = At<u64>((void*)v310, 0x8);
    ((void (*)(u64, u64))v311)(v309, m519);
   }
   m533 = m521;
   m532 = m520;
   goto tail51;
  }
  tail51:;
  {
   u64 v312 = At<u64>(frame, 0x190);
   u64 v313 = At<u64>(frame, 0x180);
   if (!((u8*)v313 == (u8*)v312)) {
    m540 = v312;
    m542 = m533;
    m541 = m532;
    goto tail52;
   }
   m554 = m533;
   m553 = m532;
   goto tail53;
  }
  tail52:;
  {
   if (m540 != 0) {
    u64 v314 = At<u64>(G_710182C348, 0x10);
    u64 v315 = At<u64>(G_710182C348, 0);
    u64 t207 = (u64)(m540 - v315);
    u64 t208 = (u64)(t207 >> 17);
    u64 t209 = (u64)(t208 & 0x7FFFFFFFFFF8ull);
    u64 t210 = (u64)((u8*)v314) + t209;
    u64 v316 = At<u64>((void*)t210, 0x0);
    u64 v317 = At<u64>(G_710182C348, 0x20);
    u64 t211 = (u64)((v316 == 0x0ull) ? v317 : v316);
    if (!(t211 == 0)) {
     u64 v318 = At<u64>((void*)t211, 0x0);
     u64 v319 = At<u64>((void*)v318, 0x30);
     ((void (*)(u64, u64))v319)(t211, m540);
    }
   }
   m554 = m542;
   m553 = m541;
   goto tail53;
  }
  tail53:;
  {
   new ((frame + 0x158)) Result(Fn_InitBB2430(a1, self, G_71013D16D4));
   if (!((u64)((u64)m554 + 0x3B0) == (u64)(u64)((frame + 0x158)))) {
    u64 v320 = (u64)(s32)At<u32>(frame, 0x158);
    u32 m560;
    if ((u32)v320 != 0) {
     u64 t212 = (u64)(v320 << 2);
     u64 l11 = 0x0;
     for (;;) {
      u64 t213 = (u64)((u64)(u64)((frame + 0x158)) + l11);
      u32 v321 = At<u32>((void*)t213, 0x4);
      u64 t214 = (u64)((u8*)m554 + 0x3B4) + l11;
      At<u32>((void*)t214, 0x0) = v321;
      if (t212 != (u64)((u64)l11 + 0x4)) {
       l11 = (u64)((u64)l11 + 0x4);
       continue;
      } else {
       break;
      }
     }
     u32 v322 = At<u32>(frame, 0x158);
     m560 = v322;
    } else {
     m560 = 0x0;
    }
    m569 = (u8*)m554 + 0x3B0;
    m570 = m560;
    m566 = m554;
    m565 = m553;
    goto tail54;
   }
   m575 = m554;
   m574 = m553;
   goto tail55;
  }
  tail54:;
  {
   At<u32>((void*)m569, 0x0) = m570;
   m575 = m566;
   m574 = m565;
   goto tail55;
  }
  tail55:;
  {
   At<u64>(frame, 0x8) = 0xFFFFFFFF00000001;
   u32 v323 = At<u32>(G_7101882070, 0);
   if (!(v323 == 0x39D9AB19u)) {
    u64 r56 = Fn_7100321464(self, (u8*)a1 + 0x38, 0x39D9AB19, 0xBE7FC29);
    At<u32>(frame, 0xC) = (u32)r56;
   }
   m583 = m575;
   m582 = m574;
   goto tail56;
  }
  tail56:;
  {
   if (!((u64)((u64)m583 + 0x3DC) == (u64)(u64)((frame + 0x8)))) {
    u64 v324 = (u64)(s32)At<u32>(frame, 0x8);
    u32 m588;
    if ((u32)v324 != 0) {
     u64 t215 = (u64)(v324 << 2);
     u64 l12 = 0x0;
     for (;;) {
      u64 t216 = (u64)((u64)(u64)((frame + 0x8)) + l12);
      u32 v325 = At<u32>((void*)t216, 0x4);
      u64 t217 = (u64)((u8*)m583 + 0x3E0) + l12;
      At<u32>((void*)t217, 0x0) = v325;
      if (t215 != (u64)((u64)l12 + 0x4)) {
       l12 = (u64)((u64)l12 + 0x4);
       continue;
      } else {
       break;
      }
     }
     u32 v326 = At<u32>(frame, 0x8);
     m588 = v326;
    } else {
     m588 = 0x0;
    }
    m597 = (u8*)m583 + 0x3DC;
    m598 = m588;
    m594 = m583;
    m593 = m582;
    goto tail57;
   }
   m603 = m583;
   m602 = m582;
   goto tail58;
  }
  tail57:;
  {
   At<u32>((void*)m597, 0x0) = m598;
   m603 = m594;
   m602 = m593;
   goto tail58;
  }
  tail58:;
  {
   u64 v327 = self->mUnk30;
   Fn_7100E902CC(m603, a1, (u8*)v327 + 0x340);
   u64 v328 = self->mUnk30;
   u32 v329 = At<u32>((void*)v328, 0x3D8);
   u32 t218 = (u32)(v329 - 0x2u);
   u64 m609;
   u32 m611;
   if (t218 >= 0x3u) {
    u32 m608;
    if (v329 != 0x1u) {
     m608 = 0xFFFFFFFF;
    } else {
     m608 = m602;
    }
    m609 = (u64)m608;
    m611 = v329;
   } else {
    u64 r58 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xE71A4A8);
    u64 v330 = self->mUnk30;
    u32 v331 = At<u32>((void*)v330, 0x3D8);
    m609 = r58;
    m611 = v331;
   }
   m622 = m603;
   m619 = m609;
   m625 = m611;
   m621 = m602;
   goto tail59;
  }
  tail59:;
  {
   At<u32>((void*)m622, 0x1C4) = (u32)m619;
   At<u32>((void*)m622, 0x1C8) = m625;
   u64 v332 = self->mUnk30;
   self->mUnk38 = m621;
   u32 v333 = (u32)At<u8>((void*)v332, 0x3DE);
   u64 m630;
   if (v333 == 0) {
    u64 v334 = At<u64>((void*)v1, 0x90);
    u32 v335 = self->mUnk18;
    u64 r59 = Fn_7100414208((u8*)a1 + 0x38, a1, v334, m622, (u64)v335, 0x0);
    m630 = r59;
   } else {
    u64 r60 = Fn_7100685FD4((u8*)a1 + 0x38, a1, m622);
    m630 = r60;
   }
   m639 = m630;
   m641 = m621;
   goto tail60;
  }
  tail60:;
  {
   u64 v336 = self->mUnk40;
   if (!(v336 == 0)) {
    u32 v337 = self->mUnk38;
    u64 l13 = m639;
    u64 l14 = v336;
    for (;;) {
     u64 v338 = At<u64>((void*)l14, 0x18);
     u64 v339 = At<u64>((void*)l14, 0x20);
     u64 v340 = At<u64>((void*)l14, 0x28);
     u64 t219 = (u64)(v338 + (u64)((s64)v340 >> 1));
     u64 m645;
     if ((((u32)v340 >> 0) & 1) == 0) {
      m645 = v339;
     } else {
      u64 v341 = At<u64>((void*)t219, 0x0);
      u64 t220 = (u64)((u8*)v341) + v339;
      u64 v342 = At<u64>((void*)t220, 0x0);
      m645 = v342;
     }
     m654 = l14;
     m653 = v337;
     m658 = m645;
     m650 = t219;
     m652 = m641;
     goto tail61;
    }
   }
   m683 = m639;
   m685 = m641;
   goto tail62;
  }
  tail61:;
  {
   u64 v343 = At<u64>((void*)m654, 0x10);
   u64 r61 = ((u64 (*)(u64, void*, u32, u64))m658)(m650, a1, 0x0, (u64)m653);
   u64 m673;
   if (v343 != 0) {
    u64 m666;
    u64 l15 = v343;
    for (;;) {
     u64 v344 = At<u64>((void*)l15, 0x18);
     u64 v345 = At<u64>((void*)l15, 0x20);
     u64 v346 = At<u64>((void*)l15, 0x28);
     u64 t221 = (u64)(v344 + (u64)((s64)v346 >> 1));
     u64 m660;
     if ((((u32)v346 >> 0) & 1) == 0) {
      m660 = v345;
     } else {
      u64 v347 = At<u64>((void*)t221, 0x0);
      u64 t222 = (u64)((u8*)v347) + v345;
      u64 v348 = At<u64>((void*)t222, 0x0);
      m660 = v348;
     }
     u64 v349 = At<u64>((void*)l15, 0x10);
     u64 r62 = ((u64 (*)(u64, void*, u64, u64))m660)(t221, a1, 0x0, (u64)m653);
     if (v349 != 0) {
      l15 = v349;
      continue;
     } else {
      m666 = r62;
      break;
     }
    }
    m673 = m666;
   } else {
    m673 = r61;
   }
   m683 = m673;
   m685 = m652;
   goto tail62;
  }
  tail62:;
  {
   u64 v350 = At<u64>(frame, 0x300);
   u64 v351 = (u64)(s32)At<u32>(frame, 0x2F8);
   if (!((u32)v351 == 0)) {
    u64 t223 = (u64)(v350 + (v351 << 4));
    u64 l16 = m683;
    u64 l17 = v350;
    for (;;) {
     u64 v352 = At<u64>((void*)l17, 0x8);
     u32 m692;
     u32 t225 = __atomic_sub_fetch((u32*)((u8*)v352 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m692 = t225;
     u64 m693;
     if ((s32)m692 > (s32)0x0u) {
      m693 = l16;
     } else {
      u64 v353 = At<u64>((void*)l17, 0x8);
      u64 v354 = At<u64>((void*)v353, 0x0);
      u64 v355 = At<u64>((void*)v354, 0x8);
      u64 r63 = ((u64 (*)(u64))v355)(v353);
      m693 = r63;
     }
     m699 = l17;
     m700 = t223;
     m697 = m693;
     m698 = m685;
     goto tail63;
    }
   }
   m716 = v350;
   m714 = m683;
   m715 = m685;
   goto tail64;
  }
  tail63:;
  {
   u64 m709;
   if ((u8*)((u64)m699 + 0x10) != (u8*)m700) {
    u64 m708;
    u64 l18 = m697;
    u64 l19 = (u64)((u64)m699 + 0x10);
    for (;;) {
     u64 v356 = At<u64>((void*)l19, 0x8);
     u32 m706;
     u32 t229 = __atomic_sub_fetch((u32*)((u8*)v356 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m706 = t229;
     u64 m707;
     if ((s32)m706 > (s32)0x0u) {
      m707 = l18;
     } else {
      u64 v357 = At<u64>((void*)l19, 0x8);
      u64 v358 = At<u64>((void*)v357, 0x0);
      u64 v359 = At<u64>((void*)v358, 0x8);
      u64 r64 = ((u64 (*)(u64))v359)(v357);
      m707 = r64;
     }
     if ((u8*)((u64)l19 + 0x10) != (u8*)m700) {
      u64 nl18 = m707;
      u64 nl19 = (u64)((u64)l19 + 0x10);
      l18 = nl18;
      l19 = nl19;
      continue;
     } else {
      m708 = m707;
      break;
     }
    }
    m709 = m708;
   } else {
    m709 = m697;
   }
   u64 v360 = At<u64>(frame, 0x300);
   m716 = v360;
   m714 = m709;
   m715 = m698;
   goto tail64;
  }
  tail64:;
  {
   u64 m723;
   if (m716 != 0) {
    u64 v361 = At<u64>(G_710182C348, 0x10);
    u64 v362 = At<u64>(G_710182C348, 0);
    u64 t232 = (u64)(m716 - v362);
    u64 t233 = (u64)(t232 >> 17);
    u64 t234 = (u64)(t233 & 0x7FFFFFFFFFF8ull);
    u64 t235 = (u64)((u8*)v361) + t234;
    u64 v363 = At<u64>((void*)t235, 0x0);
    u64 v364 = At<u64>(G_710182C348, 0x20);
    u64 t236 = (u64)((v363 == 0x0ull) ? v364 : v363);
    u64 m722;
    if (t236 == 0) {
     m722 = t236;
    } else {
     u64 v365 = At<u64>((void*)t236, 0x0);
     u64 v366 = At<u64>((void*)v365, 0x30);
     u64 r65 = ((u64 (*)(u64, u64))v366)(t236, m716);
     m722 = r65;
    }
    m723 = m722;
   } else {
    m723 = m714;
   }
   m727 = m723;
   m728 = m715;
   goto tail65;
  }
  tail65:;
  {
   u32 v367 = (u32)At<u8>(frame, 0x400);
   u64 m736;
   if (v367 != 0) {
    u64 v368 = At<u64>(frame, 0x408);
    u64 m735;
    if (v368 == 0) {
     m735 = v368;
    } else {
     u64 v369 = At<u64>((void*)v368, 0x0);
     u64 v370 = At<u64>((void*)v369, 0x8);
     u64 r66 = ((u64 (*)(u64))v370)(v368);
     m735 = r66;
    }
    m736 = m735;
   } else {
    m736 = m727;
   }
   m740 = m736;
   m741 = m728;
   goto tail66;
  }
  tail66:;
  {
   u32 v371 = (u32)At<u8>(frame, 0x3F0);
   u64 m755;
   if (v371 != 0) {
    u64 v372 = At<u64>(frame, 0x3F8);
    u64 m754;
    if (v372 == 0) {
     m754 = m740;
    } else {
     Fn_SharedArrays_D1Ev(v372);
     u64 v373 = At<u64>(G_710182C348, 0x10);
     u64 v374 = At<u64>(G_710182C348, 0);
     u64 t237 = (u64)(v372 - v374);
     u64 t238 = (u64)(t237 >> 17);
     u64 t239 = (u64)(t238 & 0x7FFFFFFFFFF8ull);
     u64 t240 = (u64)((u8*)v373) + t239;
     u64 v375 = At<u64>((void*)t240, 0x0);
     u64 v376 = At<u64>(G_710182C348, 0x20);
     u64 t241 = (u64)((v375 == 0x0ull) ? v376 : v375);
     u64 m752;
     if (t241 == 0) {
      m752 = t241;
     } else {
      u64 v377 = At<u64>((void*)t241, 0x0);
      u64 v378 = At<u64>((void*)v377, 0x30);
      u64 r68 = ((u64 (*)(u64, u64))v378)(t241, v372);
      m752 = r68;
     }
     m754 = m752;
    }
    m755 = m754;
   } else {
    m755 = m740;
   }
   m760 = m755;
   m761 = m741;
   goto tail67;
  }
  tail67:;
  {
   u64 v379 = At<u64>(frame, 0x3B8);
   u32 m769;
   u32 t243 = __atomic_sub_fetch((u32*)((u8*)v379 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m769 = t243;
   u64 m770;
   if ((s32)m769 <= (s32)0x0u) {
    u64 v380 = At<u64>(frame, 0x3B8);
    u64 v381 = At<u64>((void*)v380, 0x0);
    u64 v382 = At<u64>((void*)v381, 0x8);
    u64 r69 = ((u64 (*)(u64))v382)(v380);
    m770 = r69;
   } else {
    m770 = m760;
   }
   m774 = m770;
   m775 = m761;
   goto tail68;
  }
  tail68:;
  {
   u64 v383 = At<u64>(frame, 0x428);
   u64 v384 = (u64)(s32)At<u32>(frame, 0x420);
   if ((u32)v384 != 0) {
    u64 t246 = (u64)(v383 + (u64)(s64)(s32)(u32)v384 * (u64)(s64)(s32)0x30u);
    u64 l20 = m774;
    u64 l21 = v383;
    for (;;) {
     u64 v385 = At<u64>((void*)l21, 0x20);
     u32 m783;
     u32 t248 = __atomic_sub_fetch((u32*)((u8*)v385 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m783 = t248;
     u64 m784;
     if ((s32)m783 <= (s32)0x0u) {
      u64 v386 = At<u64>((void*)l21, 0x20);
      u64 v387 = At<u64>((void*)v386, 0x0);
      u64 v388 = At<u64>((void*)v387, 0x8);
      u64 r70 = ((u64 (*)(u64))v388)(v386);
      m784 = r70;
     } else {
      m784 = l20;
     }
     m790 = l21;
     m791 = t246;
     m788 = m784;
     m789 = m775;
     goto tail69;
    }
   }
   if (v383 != 0) {
    m807 = v383;
    m805 = m774;
    m806 = m775;
    goto tail70;
   }
   m818 = m774;
   m819 = m775;
   goto tail71;
  }
  tail69:;
  {
   u64 m800;
   if ((u8*)((u64)m790 + 0x30) == (u8*)m791) {
    m800 = m788;
   } else {
    u64 m799;
    u64 l22 = m788;
    u64 l23 = (u64)((u64)m790 + 0x30);
    for (;;) {
     u64 v389 = At<u64>((void*)l23, 0x20);
     u32 m797;
     u32 t252 = __atomic_sub_fetch((u32*)((u8*)v389 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m797 = t252;
     u64 m798;
     if ((s32)m797 <= (s32)0x0u) {
      u64 v390 = At<u64>((void*)l23, 0x20);
      u64 v391 = At<u64>((void*)v390, 0x0);
      u64 v392 = At<u64>((void*)v391, 0x8);
      u64 r71 = ((u64 (*)(u64))v392)(v390);
      m798 = r71;
     } else {
      m798 = l22;
     }
     if ((u8*)((u64)l23 + 0x30) == (u8*)m791) {
      m799 = m798;
      break;
     } else {
      u64 nl22 = m798;
      u64 nl23 = (u64)((u64)l23 + 0x30);
      l22 = nl22;
      l23 = nl23;
      continue;
     }
    }
    m800 = m799;
   }
   u64 v393 = At<u64>(frame, 0x428);
   if (!(v393 == 0)) {
    m807 = v393;
    m805 = m800;
    m806 = m789;
    goto tail70;
   }
   m818 = m800;
   m819 = m789;
   goto tail71;
  }
  tail70:;
  {
   u64 v394 = At<u64>(frame, 0x418);
   u64 m814;
   if ((u8*)v394 != (u8*)m807) {
    u64 v395 = At<u64>(G_710182C348, 0x10);
    u64 v396 = At<u64>(G_710182C348, 0);
    u64 t255 = (u64)(m807 - v396);
    u64 t256 = (u64)(t255 >> 17);
    u64 t257 = (u64)(t256 & 0x7FFFFFFFFFF8ull);
    u64 t258 = (u64)((u8*)v395) + t257;
    u64 v397 = At<u64>((void*)t258, 0x0);
    u64 v398 = At<u64>(G_710182C348, 0x20);
    u64 t259 = (u64)((v397 == 0x0ull) ? v398 : v397);
    u64 m813;
    if (t259 == 0) {
     m813 = t259;
    } else {
     u64 v399 = At<u64>((void*)t259, 0x0);
     u64 v400 = At<u64>((void*)v399, 0x30);
     u64 r72 = ((u64 (*)(u64, u64))v400)(t259, m807);
     m813 = r72;
    }
    m814 = m813;
   } else {
    m814 = m805;
   }
   m818 = m814;
   m819 = m806;
   goto tail71;
  }
  tail71:;
  {
   u64 v401 = At<u64>(frame, 0x448);
   u64 v402 = (u64)(s32)At<u32>(frame, 0x440);
   if ((u32)v402 != 0) {
    u64 t260 = (u64)(v401 + (v402 << 6));
    u64 l24 = m818;
    u64 l25 = v401;
    for (;;) {
     u64 v403 = At<u64>((void*)l25, 0x38);
     u32 m827;
     u32 t262 = __atomic_sub_fetch((u32*)((u8*)v403 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m827 = t262;
     u64 m828;
     if ((s32)m827 <= (s32)0x0u) {
      u64 v404 = At<u64>((void*)l25, 0x38);
      u64 v405 = At<u64>((void*)v404, 0x0);
      u64 v406 = At<u64>((void*)v405, 0x8);
      u64 r73 = ((u64 (*)(u64))v406)(v404);
      m828 = r73;
     } else {
      m828 = l24;
     }
     m834 = l25;
     m835 = t260;
     m832 = m828;
     m833 = m819;
     goto tail72;
    }
   }
   if (v401 != 0) {
    m868 = v401;
    m867 = m819;
    goto tail74;
   }
   m877 = m819;
   goto tail75;
  }
  tail72:;
  {
   u64 v407 = At<u64>((void*)m834, 0x28);
   u32 m841;
   u32 t266 = __atomic_sub_fetch((u32*)((u8*)v407 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m841 = t266;
   u64 m842;
   if ((s32)m841 <= (s32)0x0u) {
    u64 v408 = At<u64>((void*)m834, 0x28);
    u64 v409 = At<u64>((void*)v408, 0x0);
    u64 v410 = At<u64>((void*)v409, 0x8);
    u64 r74 = ((u64 (*)(u64))v410)(v408);
    m842 = r74;
   } else {
    m842 = m832;
   }
   m848 = m834;
   m849 = m835;
   m846 = m842;
   m847 = m833;
   goto tail73;
  }
  tail73:;
  {
   if (!((u8*)((u64)m848 + 0x40) == (u8*)m849)) {
    u64 l26 = m846;
    u64 l27 = (u64)((u64)m848 + 0x40);
    for (;;) {
     u64 v411 = At<u64>((void*)l27, 0x38);
     u32 m855;
     u32 t270 = __atomic_sub_fetch((u32*)((u8*)v411 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m855 = t270;
     u64 m856;
     if ((s32)m855 <= (s32)0x0u) {
      u64 v412 = At<u64>((void*)l27, 0x38);
      u64 v413 = At<u64>((void*)v412, 0x0);
      u64 v414 = At<u64>((void*)v413, 0x8);
      u64 r75 = ((u64 (*)(u64))v414)(v412);
      m856 = r75;
     } else {
      m856 = l26;
     }
     u64 v415 = At<u64>((void*)l27, 0x28);
     u32 m858;
     u32 t274 = __atomic_sub_fetch((u32*)((u8*)v415 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m858 = t274;
     u64 m859;
     if ((s32)m858 <= (s32)0x0u) {
      u64 v416 = At<u64>((void*)l27, 0x28);
      u64 v417 = At<u64>((void*)v416, 0x0);
      u64 v418 = At<u64>((void*)v417, 0x8);
      u64 r76 = ((u64 (*)(u64))v418)(v416);
      m859 = r76;
     } else {
      m859 = m856;
     }
     if ((u8*)((u64)l27 + 0x40) == (u8*)m849) {
      break;
     } else {
      u64 nl26 = m859;
      u64 nl27 = (u64)((u64)l27 + 0x40);
      l26 = nl26;
      l27 = nl27;
      continue;
     }
    }
   }
   u64 v419 = At<u64>(frame, 0x448);
   if (!(v419 == 0)) {
    m868 = v419;
    m867 = m847;
    goto tail74;
   }
   m877 = m847;
   goto tail75;
  }
  tail74:;
  {
   u64 v420 = At<u64>(frame, 0x438);
   if (!((u8*)v420 == (u8*)m868)) {
    u64 v421 = At<u64>(G_710182C348, 0x10);
    u64 v422 = At<u64>(G_710182C348, 0);
    u64 t277 = (u64)(m868 - v422);
    u64 t278 = (u64)(t277 >> 17);
    u64 t279 = (u64)(t278 & 0x7FFFFFFFFFF8ull);
    u64 t280 = (u64)((u8*)v421) + t279;
    u64 v423 = At<u64>((void*)t280, 0x0);
    u64 v424 = At<u64>(G_710182C348, 0x20);
    u64 t281 = (u64)((v423 == 0x0ull) ? v424 : v423);
    if (!(t281 == 0)) {
     u64 v425 = At<u64>((void*)t281, 0x0);
     u64 v426 = At<u64>((void*)v425, 0x30);
     ((void (*)(u64, u64))v426)(t281, m868);
    }
   }
   m877 = m867;
   goto tail75;
  }
  tail75:;
  m885 = m877;
 } else {
  m885 = v0;
 }
 return m885;
}
