// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71005DD73C[] __asm__("g_71005DD73C");
extern u8 G_7100FD4098[] __asm__("g_7100FD4098");
extern u8 G_7100FD46E8[] __asm__("g_7100FD46E8");
extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017D5080[] __asm__("g_71017D5080");
extern u8 G_71017D50A8[] __asm__("g_71017D50A8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Floats4f Fn_710013FF44(void*, u64, f32, f32, f32, f32) __asm__("Fn_710013FF44");
void Fn_71001451E4(void*, u64) __asm__("Fn_71001451E4");
Floats4f Fn_7100302F70(void*, u64) __asm__("_ZN9HitDamageC2ERKS_");
u64 Fn_7100414208(u64, u64, u64, u64, u64, u32) __asm__("Fn_7100414208");
void Fn_7100710674(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100710674");
void Fn_7100C32894(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100C32894");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_Construct23128C(u64, void*, void*) __asm__("_Z15Construct23128CP9Obj23128CP9Src23128CPK10Desc23128C");
u64 Fn_IndexPool199FB0_Take(u64) __asm__("_ZN15IndexPool199FB04TakeEv");
void Fn_Init5057A8(u64, void*) __asm__("_Z10Init5057A8P9Obj5057A8Ph");
void Fn_RegisterObject2111F8(u64, u64) __asm__("_Z20RegisterObject2111F8P11World2111F8P9Obj2111F8");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_b5_Object301C94(void*, u64) __asm__("_ZN2b512Object301C94D1Ev");
void Fn_fn_710038A00C(void*, u64, void*, void*, u64, u64, void*, void*, void*, f32, f32, f32, f32) __asm__("fn_710038A00C");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj268CC8 {
 u8 mData[1];
};

u32 Fn_7100268CC8(Obj268CC8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u64 a7, u64 a8, u8 a9, u64 a10, u64 a11, u64 a12, u64 a13) __asm__("Fn_7100268CC8");

// 0x7100268CC8
u32 Fn_7100268CC8(Obj268CC8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u64 a7, u64 a8, u8 a9, u64 a10, u64 a11, u64 a12, u64 a13) {
 // frame: entry sp - 0xE70
 alignas(16) u8 loc10[0x70];
 alignas(16) u8 loc80[0xD88];
 u64 v0 = At<u64>(a6, 0x0);
 u32 m807;
 if (!(v0 == 0)) {
  goto tail0;
 }
 {
  u64 v1 = At<u64>(a6, 0x8);
  if (v1 != 0) {
   goto tail0;
  }
  u64 v2 = At<u64>(a6, 0x10);
  if (v2 != 0) {
   goto tail0;
  }
  u64 v3 = At<u64>(a6, 0x18);
  if ((u8*)v3 != (u8*)v1) {
   goto tail0;
  }
  m807 = 0xFFFFFFFF;
  goto tail3;
 }
 tail0:;
 {
  At<u64>(loc10, 0x30) = a13;
  At<u64>(loc10, 0x28) = a12;
  u64 t0 = (u64)(self) + 0x6F0260ull;
  u64 v4 = At<u64>((void*)t0, 0x0);
  u64 v5 = At<u64>((void*)v4, 0x30);
  u64 v6 = At<u64>((void*)v4, 0x38);
  u64 v7 = (u64)Got_7101822E08;
  u64 m18;
  void* m20;
  u64 m19;
  if ((u8*)v5 == (u8*)v6) {
   goto tail4;
  }
  {
   u64 m2;
   void* m4;
   u64 m3;
   u64 l0 = v5;
   for (;;) {
    u64 v8 = At<u64>((void*)l0, 0x10);
    u32 v9 = At<u32>((void*)v8, 0xC);
    if (v9 == (u32)a2) {
     u64 v10 = At<u64>((void*)l0, 0x18);
     m2 = v10;
     m4 = (u8*)v10 + 0x8;
     m3 = v8;
     break;
    } else {
     u64 v11 = At<u64>((void*)l0, 0x8);
     if ((u8*)v11 != (u8*)v6) {
      l0 = v11;
      continue;
     } else {
      goto tail4;
     }
    }
   }
   m18 = m2;
   m20 = m4;
   m19 = m3;
   goto tail5;
  }
  tail4:;
  {
   u64 v12 = At<u64>((void*)v4, 0x570);
   u64 v13 = At<u64>((void*)v4, 0x568);
   u64 m13;
   void* m15;
   u64 m14;
   u64 l1 = v13;
   for (;;) {
    if ((u8*)l1 == (u8*)v12) {
     u64 v14 = At<u64>((void*)v4, 0xAA8);
     u64 v15 = At<u64>((void*)v4, 0xAA0);
     if ((u8*)v15 == (u8*)v14) {
      m13 = v7;
      m15 = (u8*)v7 + 0x8;
      m14 = 0x0;
      break;
     } else {
      u64 m8;
      void* m10;
      u64 m9;
      u64 l2 = v15;
      for (;;) {
       u64 v16 = At<u64>((void*)l2, 0x10);
       u32 v17 = At<u32>((void*)v16, 0xC);
       if (v17 == (u32)a2) {
        u64 v18 = At<u64>((void*)l2, 0x18);
        m8 = v18;
        m10 = (u8*)v18 + 0x8;
        m9 = v16;
        break;
       } else {
        u64 v19 = At<u64>((void*)l2, 0x8);
        if ((u8*)v19 != (u8*)v14) {
         l2 = v19;
         continue;
        } else {
         m8 = v7;
         m10 = (u8*)v7 + 0x8;
         m9 = 0x0;
         break;
        }
       }
      }
      m13 = m8;
      m15 = m10;
      m14 = m9;
      break;
     }
    } else {
     u64 v20 = At<u64>((void*)l1, 0x10);
     u32 v21 = At<u32>((void*)v20, 0xC);
     if (v21 == (u32)a2) {
      u64 v22 = At<u64>((void*)l1, 0x18);
      m13 = v22;
      m15 = (u8*)v22 + 0x8;
      m14 = v20;
      break;
     } else {
      u64 v23 = At<u64>((void*)l1, 0x8);
      l1 = v23;
      continue;
     }
    }
   }
   m18 = m13;
   m20 = m15;
   m19 = m14;
  }
  tail5:;
  At<void*>(loc10, 0x0) = a6;
  At<u64>(loc10, 0x10) = a7;
  At<u64>(loc10, 0x18) = a10;
  At<u64>(loc10, 0x20) = a11;
  At<u32>(loc10, 0xC) = (u32)(u8)(u64)a9;
  At<u64>(loc10, 0x38) = a8;
  At<u64>(loc10, 0x58) = a3;
  At<u64>(loc10, 0x60) = a4;
  At<u64>(loc10, 0x40) = a5;
  At<u64>(loc10, 0x48) = m18;
  __atomic_add_fetch((u32*)((u8*)m20), 0x1u, __ATOMIC_ACQ_REL);
  At<void*>(loc10, 0x68) = self;
  At<void*>(loc10, 0x50) = (u8*)self + 0x38;
  u64 r0 = Fn_IndexPool199FB0_Take((u64)((u64)self + 0x38));
  At<u64>(loc80, 0xD78) = 0x0;
  At<u64>(loc80, 0xD80) = 0x0;
  At<u64>(loc80, 0xD68) = 0x0;
  At<u64>(loc80, 0xD70) = 0x0;
  At<u64>(loc80, 0xD58) = 0x0;
  At<u64>(loc80, 0xD60) = 0x0;
  At<u64>(loc80, 0xD48) = 0x0;
  At<u64>(loc80, 0xD50) = 0x0;
  u64 r1 = Fn__ZnwmPKcPv(0xC8, G_71013B3A56, 0x0);
  At<u64>((void*)r1, 0x8) = 0x0;
  At<u64>((void*)r1, 0x10) = 0x0;
  At<u64>((void*)r1, 0x18) = 0x0;
  At<void*>((void*)r1, 0x0) = G_71017D5080;
  u32 v24 = At<u32>(G_71013CB294, 0x10);
  u64 v25 = At<u64>(G_71013CB294, 0);
  u64 v26 = At<u64>(G_71013CB29C, 0);
  At<u32>((void*)r1, 0x7F) = 0x0;
  At<u32>((void*)r1, 0x38) = v24;
  At<u32>((void*)r1, 0x78) = v24;
  At<u32>((void*)r1, 0x7C) = 0x0;
  u32 v27 = At<u32>(G_71013CB294, 0x10);
  At<u64>((void*)r1, 0x20) = 0x0;
  At<u64>((void*)r1, 0x28) = v25;
  u64 v28 = At<u64>(G_71013CB294, 0);
  At<u64>((void*)r1, 0x68) = v25;
  At<u32>((void*)r1, 0xA8) = v27;
  u64 v29 = At<u64>(G_71013CB294, 0);
  u64 v30 = At<u64>(G_71013CB29C, 0);
  At<u64>((void*)r1, 0x30) = v26;
  At<u64>((void*)r1, 0x3C) = 0x3F8000003F800000;
  At<u64>((void*)r1, 0x44) = 0x3F8000003F800000;
  At<void*>((void*)r1, 0x50) = G_71013A57F2;
  At<u64>((void*)r1, 0x60) = 0x0;
  At<u64>((void*)r1, 0x70) = v26;
  At<u16>((void*)r1, 0x83) = 0x1;
  At<u64>((void*)r1, 0xB4) = 0x0;
  At<u64>((void*)r1, 0xAC) = 0x0;
  At<u64>(loc80, 0xCFC) = 0x3F8000003F800000;
  At<u64>(loc80, 0xD04) = 0x3F8000003F800000;
  At<u64>((void*)r1, 0x98) = v29;
  At<u64>((void*)r1, 0xA0) = v30;
  At<u64>((void*)r1, 0xBC) = 0x101003F800000;
  u64 v31 = At<u64>(G_71013CB294, 0x8);
  u32 v32 = At<u32>(G_71013CB294, 0x10);
  At<u64>((void*)r1, 0x58) = 0x0;
  At<u64>(loc80, 0xD20) = 0x0;
  At<u32>(loc80, 0xD3F) = 0x0;
  At<u16>(loc80, 0xD43) = 0x1;
  At<u32>(loc80, 0xCF8) = v32;
  At<u32>(loc80, 0xD38) = v32;
  At<u32>(loc80, 0xD3C) = 0x0;
  At<u64>((void*)r1, 0x88) = 0x3F8000003F800000;
  At<u64>((void*)r1, 0x90) = 0x3F8000003F800000;
  u64 v33 = At<u64>(loc10, 0x0);
  At<u64>(loc80, 0xCD8) = 0x0;
  At<u64>(loc80, 0xCE0) = 0x0;
  At<u64>(loc80, 0xCC8) = 0x0;
  At<u64>(loc80, 0xCD0) = 0x0;
  At<u64>(loc80, 0xCE8) = v28;
  At<u64>(loc80, 0xCF0) = v31;
  At<void*>(loc80, 0xD10) = G_71013A57F2;
  At<u64>(loc80, 0xD18) = 0x0;
  At<u64>(loc80, 0xD28) = v28;
  At<u64>(loc80, 0xD30) = v31;
  Fn_Init5057A8(v33, (loc80 + 0xCC8));
  Floats4f r3 = Fn_memcpy((u8*)r1 + 0x8, (u64)(u64)(loc80 + 0xCC8), 0x44);
  u64 v34 = At<u64>((void*)r1, 0x58);
  f32 m54;
  f32 m55;
  f32 m56;
  f32 m57;
  if (v34 != 0) {
   u32 m26;
   u32 t5 = __atomic_fetch_sub((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m26 = (u32)(t5 != 0x1u);
   f32 m45;
   f32 m46;
   f32 m47;
   f32 m48;
   if (m26 != 0) {
    m45 = r3.f0;
    m46 = r3.f1;
    m47 = r3.f2;
    m48 = r3.f3;
   } else {
    u64 v35 = At<u64>((void*)r1, 0x58);
    f32 m36;
    f32 m37;
    f32 m38;
    f32 m39;
    if (v35 == 0) {
     m36 = r3.f0;
     m37 = r3.f1;
     m38 = r3.f2;
     m39 = r3.f3;
    } else {
     u64 v36 = At<u64>(G_710182C348, 0x10);
     u64 v37 = At<u64>(G_710182C348, 0);
     u64 t9 = (u64)(v35 - v37);
     u64 t10 = (u64)(t9 >> 17);
     u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
     u64 t12 = (u64)((u8*)v36) + t11;
     u64 v38 = At<u64>((void*)t12, 0x0);
     u64 v39 = At<u64>(G_710182C348, 0x20);
     u64 t13 = (u64)((v38 == 0x0ull) ? v39 : v38);
     f32 m27;
     f32 m28;
     f32 m29;
     f32 m30;
     if (t13 == 0) {
      m27 = r3.f0;
      m28 = r3.f1;
      m29 = r3.f2;
      m30 = r3.f3;
     } else {
      u64 v40 = At<u64>((void*)t13, 0x0);
      u64 v41 = At<u64>((void*)v40, 0x30);
      Floats4f r4 = ((Floats4f (*)(u64, u64))v41)(t13, v35);
      m27 = r4.f0;
      m28 = r4.f1;
      m29 = r4.f2;
      m30 = r4.f3;
     }
     m36 = m27;
     m37 = m28;
     m38 = m29;
     m39 = m30;
    }
    m45 = m36;
    m46 = m37;
    m47 = m38;
    m48 = m39;
   }
   m54 = m45;
   m55 = m46;
   m56 = m47;
   m57 = m48;
  } else {
   m54 = r3.f0;
   m55 = r3.f1;
   m56 = r3.f2;
   m57 = r3.f3;
  }
  u64 v42 = At<u64>(loc80, 0xD10);
  u64 v43 = At<u64>(loc10, 0x58);
  At<u8>(loc80, 0x50) = 0x1;
  At<u64>(loc80, 0x58) = r1;
  At<u64>((void*)r1, 0x50) = v42;
  u64 v44 = At<u64>(loc80, 0xD18);
  At<u64>((void*)r1, 0x58) = v44;
  u64 v45 = At<u64>(loc80, 0xD20);
  At<u64>((void*)r1, 0x60) = v45;
  u64 v46 = At<u64>(loc80, 0xD3D);
  u64 v47 = At<u64>(loc80, 0xD28);
  u64 v48 = At<u64>(loc80, 0xD30);
  u64 v49 = At<u64>(loc80, 0xD38);
  At<u64>((void*)r1, 0x78) = v49;
  At<u64>((void*)r1, 0x7D) = v46;
  At<u64>((void*)r1, 0x68) = v47;
  At<u64>((void*)r1, 0x70) = v48;
  Fn_fn_710038A00C((loc80 + 0xCC8), (u64)(u32)r0, G_71013CE3B0, (u8*)m19 + 0x10, v43, 0x1, (loc80 + 0xD68), (loc80 + 0xD48), (loc80 + 0x50), m54, m55, m56, m57);
  u32 v50 = (u32)At<u8>(loc80, 0x50);
  if (v50 != 0) {
   u64 v51 = At<u64>(loc80, 0x58);
   if (!(v51 == 0)) {
    u64 v52 = At<u64>((void*)v51, 0x0);
    u64 v53 = At<u64>((void*)v52, 0x8);
    ((void (*)(u64))v53)(v51);
   }
  }
  u64 r7 = Fn__ZnwmPKcPv(0xE00, G_71013B3A56, 0x0);
  u64 v54 = At<u64>(loc10, 0x68);
  At<void*>((void*)r7, 0x0) = G_71017BDA60;
  u64 v55 = At<u64>(loc10, 0x50);
  u32 v56 = (u32)At<u8>(loc80, 0xD08);
  At<u64>((void*)r7, 0x90) = 0x0;
  At<u64>((void*)r7, 0x98) = 0x0;
  At<u64>((void*)r7, 0x80) = 0x0;
  At<u64>((void*)r7, 0x88) = 0x0;
  At<u8>((void*)r7, 0x8) = (u8)v56;
  At<u64>((void*)r7, 0xA0) = 0x0;
  At<u64>((void*)r7, 0xA8) = r7;
  u64 v57 = At<u64>(loc80, 0xD10);
  At<u64>((void*)r7, 0x10) = v57;
  At<u8>(loc80, 0xD08) = 0x0;
  u32 v58 = At<u32>(loc80, 0xCE0);
  At<u32>((void*)r7, 0x18) = v58;
  u32 v59 = (u32)At<u8>((void*)r7, 0x1C);
  u32 t14 = (u32)(v59 & 0xF8u);
  At<u8>((void*)r7, 0x1C) = (u8)t14;
  u32 v60 = (u32)At<u8>(loc80, 0xD04);
  At<u64>((void*)r7, 0x20) = 0x0;
  u32 t15 = (u32)(0xD0u | (v60 << 3));
  u64 v61 = At<u64>(loc10, 0x10);
  At<u8>((void*)r7, 0x1C) = (u8)t15;
  u32 v62 = (u32)At<u8>(loc80, 0xD18);
  At<u8>((void*)r7, 0x28) = (u8)v62;
  u64 v63 = At<u64>(loc80, 0xD20);
  At<u64>((void*)r7, 0x30) = v63;
  At<u8>(loc80, 0xD18) = 0x0;
  At<void*>((void*)r7, 0x0) = G_71017D50A8;
  At<u64>((void*)r7, 0x50) = 0x0;
  At<u64>((void*)r7, 0x58) = 0x0;
  At<u64>((void*)r7, 0x40) = 0x0;
  At<u64>((void*)r7, 0x48) = 0x0;
  At<u64>((void*)r7, 0x60) = 0x0;
  At<u64>((void*)r7, 0x68) = r7;
  At<void*>((void*)r7, 0x70) = G_71005DD73C;
  At<u64>((void*)r7, 0x78) = 0x0;
  At<void*>((void*)r7, 0xB0) = G_7100FD4098;
  At<u64>((void*)r7, 0xB8) = 0x0;
  u32 v64 = (u32)At<u8>((void*)v61, 0x8);
  At<u8>((void*)r7, 0xC8) = (u8)v64;
  u32 v65 = (u32)At<u8>((void*)v61, 0x8);
  if (v65 != 0) {
   u64 v66 = At<u64>((void*)v61, 0x0);
   At<u64>((void*)r7, 0xC0) = v66;
  }
  At<u64>((void*)r7, 0xE8) = 0x0;
  At<u64>((void*)r7, 0xCC) = 0xFFFFFFFFFFFFFFFF;
  At<u32>((void*)r7, 0xD4) = 0xFFFFFFFF;
  At<u64>((void*)r7, 0xD8) = 0x0;
  At<u32>((void*)r7, 0xE0) = 0x0;
  At<u64>((void*)r7, 0xF0) = 0x0;
  At<u64>((void*)r7, 0xF8) = 0x0;
  Fn_memset((u8*)r7 + 0x108, 0x0, 0x48);
  u64 r9 = Fn_AllocGameMemory(0x34, 0x1, 0xF, 0x0);
  At<u64>((void*)r9, 0x0) = 0x0;
  At<u64>((void*)r9, 0x8) = 0x0;
  At<u32>((void*)r9, 0x30) = 0x0;
  At<u64>((void*)r9, 0x10) = 0x0;
  At<u64>((void*)r9, 0x18) = 0x0;
  At<u64>((void*)r9, 0x20) = 0x0;
  At<u64>((void*)r9, 0x28) = 0x0;
  At<u64>((void*)r7, 0x150) = r9;
  __atomic_add_fetch((u32*)((u8*)r9 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
  u64 v67 = At<u64>((void*)r7, 0x150);
  At<void*>((void*)v67, 0x20) = (u8*)r7 + 0xE8;
  u64 v68 = At<u64>(loc10, 0x18);
  At<u64>((void*)r7, 0x158) = 0x0;
  At<u32>((void*)r7, 0x160) = 0xFFFFFFFF;
  At<u64>((void*)r7, 0x180) = 0x0;
  At<u64>((void*)r7, 0x188) = 0x0;
  At<u8>((void*)r7, 0xD78) = 0x0;
  At<u8>((void*)r7, 0xDB0) = 0x0;
  At<u32>((void*)r7, 0xDB8) = 0xFFFFFFFF;
  At<u16>((void*)r7, 0xDC8) = 0x0;
  At<u64>((void*)r7, 0x190) = 0x0;
  At<u64>((void*)r7, 0x198) = 0x0;
  At<void*>((void*)r7, 0x1B0) = G_7100FD46E8;
  At<u64>((void*)r7, 0x1B8) = 0x0;
  At<u64>((void*)r7, 0xDBC) = 0x0;
  At<u32>((void*)r7, 0xDC4) = 0x41700000;
  At<u8>((void*)r7, 0xDCB) = 0x1;
  u32 v69 = At<u32>(loc10, 0xC);
  u32 t20 = (u32)(v69 & 0x1u);
  At<u8>((void*)r7, 0xDCA) = (u8)t20;
  At<u64>((void*)r7, 0x1A0) = 0x0;
  At<u64>((void*)r7, 0x1A8) = r7;
  u32 v70 = (u32)At<u8>((void*)v68, 0xBB8);
  At<u8>(loc80, 0xCC0) = (u8)v70;
  f32 m80;
  f32 m81;
  f32 m82;
  f32 m83;
  if (v70 != 0) {
   Floats4f r10 = Fn_7100302F70((loc80 + 0x108), v68);
   m80 = r10.f0;
   m81 = r10.f1;
   m82 = r10.f2;
   m83 = r10.f3;
  } else {
   m80 = JUNK_S(0);
   m81 = JUNK_S(1);
   m82 = JUNK_S(2);
   m83 = JUNK_S(3);
  }
  u64 v71 = At<u64>(loc10, 0x60);
  f32 m160;
  f32 m161;
  f32 m162;
  f32 m163;
  u64 m168;
  u64 m167;
  u64 m170;
  u64 m169;
  if ((u64)((u64)r7 + 0x1C0) == (u64)(u64)((loc80 + 0x108))) {
   m160 = m80;
   m161 = m81;
   m162 = m82;
   m163 = m83;
   m168 = v54;
   m167 = v71;
   m170 = v55;
   m169 = v43;
  } else {
   u32 v72 = (u32)At<u8>(loc80, 0xCC0);
   f32 m147;
   f32 m148;
   f32 m149;
   f32 m150;
   u64 m155;
   u64 m154;
   u64 m157;
   u64 m156;
   if (v72 != 0) {
    Fn_7100710674((u8*)r7 + 0x1C0, (loc80 + 0x108), m80, m81, m82, m83);
    m147 = JUNK_S(0);
    m148 = JUNK_S(1);
    m149 = JUNK_S(2);
    m150 = JUNK_S(3);
    m155 = v54;
    m154 = v71;
    m157 = v55;
    m156 = v43;
   } else {
    u32 v73 = (u32)At<u8>((void*)r7, 0xD78);
    f32 m134;
    f32 m135;
    f32 m136;
    f32 m137;
    u64 m142;
    u64 m141;
    u64 m144;
    u64 m143;
    if (v73 != 0) {
     u64 v74 = At<u64>((void*)r7, 0xCF8);
     if (v74 != 0) {
      u64 v75 = At<u64>(G_710182C348, 0x10);
      u64 v76 = At<u64>(G_710182C348, 0);
      u64 t21 = (u64)(v74 - v76);
      u64 t22 = (u64)(t21 >> 17);
      u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
      u64 t24 = (u64)((u8*)v75) + t23;
      u64 v77 = At<u64>((void*)t24, 0x0);
      u64 v78 = At<u64>(G_710182C348, 0x20);
      u64 t25 = (u64)((v77 == 0x0ull) ? v78 : v77);
      if (!(t25 == 0)) {
       u64 v79 = At<u64>((void*)t25, 0x0);
       u64 v80 = At<u64>((void*)v79, 0x30);
       ((void (*)(u64, u64))v80)(t25, v74);
      }
     }
     u64 v81 = At<u64>((void*)r7, 0xBD0);
     u64 m121;
     if (v81 != 0) {
      u64 v82 = At<u64>(G_710182C348, 0x10);
      u64 v83 = At<u64>(G_710182C348, 0);
      u64 t26 = (u64)(v81 - v83);
      u64 t27 = (u64)(t26 >> 17);
      u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
      u64 t29 = (u64)((u8*)v82) + t28;
      u64 v84 = At<u64>((void*)t29, 0x0);
      u64 v85 = At<u64>(G_710182C348, 0x20);
      u64 t30 = (u64)((v84 == 0x0ull) ? v85 : v84);
      u64 m112;
      if (t30 == 0) {
       m112 = v81;
      } else {
       u64 v86 = At<u64>((void*)t30, 0x0);
       u64 v87 = At<u64>((void*)v86, 0x30);
       Pair2 p13 = ((Pair2 (*)(u64, u64))v87)(t30, v81);
       u64 r13 = p13.x;
       u64 y13 = p13.y;
       m112 = y13;
      }
      m121 = m112;
     } else {
      m121 = v81;
     }
     u32 v88 = (u32)At<u8>((void*)r7, 0xB10);
     u64 m130;
     if (v88 != 0) {
      Pair2 p14 = Fn_b5_Object301C94((u8*)r7 + 0x668, m121);
      u64 r14 = p14.x;
      u64 y14 = p14.y;
      m130 = y14;
     } else {
      m130 = m121;
     }
     Floats4f r15 = ((Floats4f (*)(void*, u64))Fn_b5_Object301C94)((u8*)r7 + 0x1C0, m130);
     u64 v89 = At<u64>(loc10, 0x60);
     u64 v90 = At<u64>(loc10, 0x68);
     u64 v91 = At<u64>(loc10, 0x50);
     u64 v92 = At<u64>(loc10, 0x58);
     m134 = r15.f0;
     m135 = r15.f1;
     m136 = r15.f2;
     m137 = r15.f3;
     m142 = v90;
     m141 = v89;
     m144 = v91;
     m143 = v92;
    } else {
     m134 = m80;
     m135 = m81;
     m136 = m82;
     m137 = m83;
     m142 = v54;
     m141 = v71;
     m144 = v55;
     m143 = v43;
    }
    At<u8>((void*)r7, 0xD78) = 0x0;
    m147 = m134;
    m148 = m135;
    m149 = m136;
    m150 = m137;
    m155 = m142;
    m154 = m141;
    m157 = m144;
    m156 = m143;
   }
   m160 = m147;
   m161 = m148;
   m162 = m149;
   m163 = m150;
   m168 = m155;
   m167 = m154;
   m170 = m157;
   m169 = m156;
  }
  u32 v93 = (u32)At<u8>(loc80, 0xCC0);
  At<u32>((void*)r7, 0xDB8) = 0x0;
  u64 v94 = At<u64>(loc10, 0x20);
  f32 m218;
  f32 m219;
  f32 m220;
  f32 m221;
  if (v93 != 0) {
   u64 v95 = At<u64>(loc80, 0xC40);
   if (v95 != 0) {
    u64 v96 = At<u64>(G_710182C348, 0x10);
    u64 v97 = At<u64>(G_710182C348, 0);
    u64 t31 = (u64)(v95 - v97);
    u64 t32 = (u64)(t31 >> 17);
    u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
    u64 t34 = (u64)((u8*)v96) + t33;
    u64 v98 = At<u64>((void*)t34, 0x0);
    u64 v99 = At<u64>(G_710182C348, 0x20);
    u64 t35 = (u64)((v98 == 0x0ull) ? v99 : v98);
    if (!(t35 == 0)) {
     u64 v100 = At<u64>((void*)t35, 0x0);
     u64 v101 = At<u64>((void*)v100, 0x30);
     ((void (*)(u64, u64))v101)(t35, v95);
    }
   }
   u64 v102 = At<u64>(loc80, 0xB18);
   u64 m205;
   if (v102 != 0) {
    u64 v103 = At<u64>(G_710182C348, 0x10);
    u64 v104 = At<u64>(G_710182C348, 0);
    u64 t36 = (u64)(v102 - v104);
    u64 t37 = (u64)(t36 >> 17);
    u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
    u64 t39 = (u64)((u8*)v103) + t38;
    u64 v105 = At<u64>((void*)t39, 0x0);
    u64 v106 = At<u64>(G_710182C348, 0x20);
    u64 t40 = (u64)((v105 == 0x0ull) ? v106 : v105);
    u64 m196;
    if (t40 == 0) {
     m196 = v102;
    } else {
     u64 v107 = At<u64>((void*)t40, 0x0);
     u64 v108 = At<u64>((void*)v107, 0x30);
     Pair2 p17 = ((Pair2 (*)(u64, u64))v108)(t40, v102);
     u64 r17 = p17.x;
     u64 y17 = p17.y;
     m196 = y17;
    }
    m205 = m196;
   } else {
    m205 = v102;
   }
   u32 v109 = (u32)At<u8>(loc80, 0xA58);
   u64 m214;
   if (v109 != 0) {
    Pair2 p18 = Fn_b5_Object301C94((loc80 + 0x5B0), m205);
    u64 r18 = p18.x;
    u64 y18 = p18.y;
    m214 = y18;
   } else {
    m214 = m205;
   }
   Floats4f r19 = ((Floats4f (*)(void*, u64))Fn_b5_Object301C94)((loc80 + 0x108), m214);
   m218 = r19.f0;
   m219 = r19.f1;
   m220 = r19.f2;
   m221 = r19.f3;
  } else {
   m218 = m160;
   m219 = m161;
   m220 = m162;
   m221 = m163;
  }
  u32 v110 = (u32)At<u8>((void*)v94, 0x30);
  At<u8>(loc80, 0x100) = (u8)v110;
  f32 m227;
  f32 m228;
  f32 m229;
  f32 m230;
  if (v110 != 0) {
   Floats4f r20 = Fn_710013FF44((loc80 + 0xD0), v94, m218, m219, m220, m221);
   m227 = r20.f0;
   m228 = r20.f1;
   m229 = r20.f2;
   m230 = r20.f3;
  } else {
   m227 = m218;
   m228 = m219;
   m229 = m220;
   m230 = m221;
  }
  u64 m301;
  u64 m300;
  u64 m303;
  u64 m302;
  if ((u64)((u64)r7 + 0xD80) == (u64)(u64)((loc80 + 0xD0))) {
   m301 = m168;
   m300 = m167;
   m303 = m170;
   m302 = m169;
  } else {
   u32 v111 = (u32)At<u8>(loc80, 0x100);
   u64 m288;
   u64 m287;
   u64 m290;
   u64 m289;
   if (v111 != 0) {
    Fn_7100C32894((u8*)r7 + 0xD80, (loc80 + 0xD0), m227, m228, m229, m230);
    m288 = m168;
    m287 = m167;
    m290 = m170;
    m289 = m169;
   } else {
    u32 v112 = (u32)At<u8>((void*)r7, 0xDB0);
    u64 m275;
    u64 m274;
    u64 m277;
    u64 m276;
    if (v112 != 0) {
     u64 v113 = At<u64>((void*)r7, 0xD98);
     u64 v114 = At<u64>((void*)r7, 0xD88);
     u64 m262;
     u64 m261;
     u64 m264;
     u64 m263;
     if ((u8*)v114 != (u8*)v113) {
      u64 v115 = At<u64>(loc10, 0x60);
      u64 v116 = At<u64>(loc10, 0x68);
      u64 v117 = At<u64>(loc10, 0x50);
      u64 v118 = At<u64>(loc10, 0x58);
      if (!(v113 == 0)) {
       u64 v119 = At<u64>(G_710182C348, 0x10);
       u64 v120 = At<u64>(G_710182C348, 0);
       u64 t41 = (u64)(v113 - v120);
       u64 t42 = (u64)(t41 >> 17);
       u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);
       u64 t44 = (u64)((u8*)v119) + t43;
       u64 v121 = At<u64>((void*)t44, 0x0);
       u64 v122 = At<u64>(G_710182C348, 0x20);
       u64 t45 = (u64)((v121 == 0x0ull) ? v122 : v121);
       if (!(t45 == 0)) {
        u64 v123 = At<u64>((void*)t45, 0x0);
        u64 v124 = At<u64>((void*)v123, 0x30);
        ((void (*)(u64, u64))v124)(t45, v113);
       }
      }
      m262 = v116;
      m261 = v115;
      m264 = v117;
      m263 = v118;
     } else {
      u64 v125 = At<u64>(loc10, 0x60);
      u64 v126 = At<u64>(loc10, 0x68);
      At<void*>((void*)r7, 0xD88) = (u8*)r7 + 0xD80;
      u64 v127 = At<u64>(loc10, 0x50);
      u64 v128 = At<u64>(loc10, 0x58);
      m262 = v126;
      m261 = v125;
      m264 = v127;
      m263 = v128;
     }
     m275 = m262;
     m274 = m261;
     m277 = m264;
     m276 = m263;
    } else {
     m275 = m168;
     m274 = m167;
     m277 = m170;
     m276 = m169;
    }
    At<u8>((void*)r7, 0xDB0) = 0x0;
    m288 = m275;
    m287 = m274;
    m290 = m277;
    m289 = m276;
   }
   m301 = m288;
   m300 = m287;
   m303 = m290;
   m302 = m289;
  }
  u32 v129 = (u32)At<u8>(loc80, 0x100);
  u64 m345;
  u64 m344;
  u64 m347;
  u64 m346;
  if (v129 != 0) {
   u64 v130 = At<u64>(loc80, 0xE8);
   u64 v131 = At<u64>(loc80, 0xD8);
   u64 m332;
   u64 m331;
   u64 m334;
   u64 m333;
   if ((u8*)v131 != (u8*)v130) {
    u64 v132 = At<u64>(loc10, 0x60);
    u64 v133 = At<u64>(loc10, 0x68);
    u64 v134 = At<u64>(loc10, 0x50);
    u64 v135 = At<u64>(loc10, 0x58);
    if (!(v130 == 0)) {
     u64 v136 = At<u64>(G_710182C348, 0x10);
     u64 v137 = At<u64>(G_710182C348, 0);
     u64 t46 = (u64)(v130 - v137);
     u64 t47 = (u64)(t46 >> 17);
     u64 t48 = (u64)(t47 & 0x7FFFFFFFFFF8ull);
     u64 t49 = (u64)((u8*)v136) + t48;
     u64 v138 = At<u64>((void*)t49, 0x0);
     u64 v139 = At<u64>(G_710182C348, 0x20);
     u64 t50 = (u64)((v138 == 0x0ull) ? v139 : v138);
     if (!(t50 == 0)) {
      u64 v140 = At<u64>((void*)t50, 0x0);
      u64 v141 = At<u64>((void*)v140, 0x30);
      ((void (*)(u64, u64))v141)(t50, v130);
     }
    }
    m332 = v133;
    m331 = v132;
    m334 = v134;
    m333 = v135;
   } else {
    u64 v142 = At<u64>(loc10, 0x60);
    u64 v143 = At<u64>(loc10, 0x68);
    u64 v144 = At<u64>(loc10, 0x50);
    u64 v145 = At<u64>(loc10, 0x58);
    At<void*>(loc80, 0xD8) = (loc80 + 0xD0);
    m332 = v143;
    m331 = v142;
    m334 = v144;
    m333 = v145;
   }
   m345 = m332;
   m344 = m331;
   m347 = m334;
   m346 = m333;
  } else {
   m345 = m301;
   m344 = m300;
   m347 = m303;
   m346 = m302;
  }
  u64 v146 = At<u64>(loc10, 0x28);
  u64 v147 = At<u64>(loc10, 0x30);
  At<u8>((void*)r7, 0xDC8) = (u8)(u32)v146;
  if (!((u32)((u32)v147 + 0x1u) == 0)) {
   u64 t51 = (u64)(v147 & 0x1FFFFull);
   u64 t52 = (u64)(m345 + (t51 << 4));
   u64 t53 = (u64)((u8*)t52) + 0x570160ull;
   u64 v148 = At<u64>((void*)t53, 0x0);
   if (!(v148 == 0)) {
    u32 v149 = At<u32>((void*)v148, 0x18);
    if (!(v149 != (u32)v147)) {
     u32 v150 = (u32)At<u8>((void*)v148, 0x1C);
     u32 t54 = (u32)(v150 & 0x6u);
     if (!(t54 != 0x2u)) {
      u64 v151 = At<u64>((void*)v148, 0x20);
      if (!(v151 == 0)) {
       At<u32>((void*)r7, 0xD4) = (u32)v147;
       u64 v152 = At<u64>((void*)v151, 0x38);
       f32 v153 = At<f32>((void*)v152, 0x10);
       f32 v154 = At<f32>((void*)v152, 0x14);
       f32 v155 = At<f32>((void*)v152, 0x0);
       f32 v156 = At<f32>((void*)v152, 0x4);
       f32 v157 = At<f32>((void*)v152, 0x8);
       f32 v158 = At<f32>((void*)v152, 0xC);
       f32 v159 = At<f32>((void*)v152, 0x18);
       f32 v160 = At<f32>((void*)v152, 0x1C);
       f32 t55 = -(v154 * v160);
       f32 v161 = At<f32>((void*)v152, 0x20);
       f32 v162 = At<f32>((void*)v152, 0x24);
       f32 t56 = -(v153 * v160);
       f32 t57 = __builtin_elementwise_fma(-(v155), v158, t56);
       f32 v163 = At<f32>((void*)v152, 0x28);
       f32 v164 = At<f32>((void*)v152, 0x2C);
       v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v157, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v155, vdupq_n_f32(0), 0), 1);
       u32 v165 = At<u32>((void*)m344, 0x2C);
       f32 t59 = __builtin_elementwise_fma(-(v161), v164, t57);
       v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v163, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v161, vdupq_n_f32(0), 0), 1);
       v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v153, vdupq_n_f32(0), 0), 0), t58, 2);
       f32 t62 = -(v159 * v160);
       f32 t63 = __builtin_elementwise_fma(-(v157), v158, t62);
       f32 t64 = __builtin_elementwise_fma(-(v163), v164, t63);
       v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), t60, 2);
       v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v159, vdupq_n_f32(0), 0), 0), t61, 3);
       f32 t67 = __builtin_elementwise_fma(-(v156), v158, t55);
       v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), t65, 3);
       v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v162, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v156, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v154, vdupq_n_f32(0), 0), 0), t70, 2);
       f32 t72 = __builtin_elementwise_fma(-(v162), v164, t67);
       f64 v166 = At<f64>((void*)m344, 0xC);
       v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t69, 2);
       v4f t74 = vzip1q_f32(t66, t71);
       v4f t75 = vzip2q_f32(t66, t71);
       u64 v167 = At<u64>((void*)m344, 0x1C);
       u64 v168 = At<u64>((void*)m344, 0x24);
       v4f t76 = vmulq_laneq_f32(t74, vreinterpretq_f32_f64(vsetq_lane_f64(v166, vdupq_n_f64(0), 0)), 0);
       v4f t77 = vfmaq_laneq_f32(t76, t75, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v167), vcreate_u64(v168))), 0);
       f64 t78 = __builtin_bit_cast(f64, (u64)v165);
       v4f t79 = vzip1q_f32(t68, t73);
       v4f t80 = vzip2q_f32(t68, t73);
       v4f t81 = vfmaq_laneq_f32(t77, t79, vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0)), 0);
       v4f t82 = vaddq_f32(t80, t81);
       At<f64>((void*)r7, 0xD8) = vgetq_lane_f64(vreinterpretq_f64_f32(t82), 0);
       At<f32>((void*)r7, 0xE0) = vgetq_lane_f32(t82, 2);
      }
     }
    }
   }
  }
  Fn_RegisterObject2111F8(m347, r7);
  At<u64>(loc80, 0xC0) = 0x0;
  At<u64>(loc80, 0xC8) = 0x0;
  At<u64>(loc80, 0xB0) = 0x0;
  At<u64>(loc80, 0xB8) = 0x0;
  Fn_71001451E4((loc80 + 0xB0), 0x1);
  u64 v169 = At<u64>((void*)r7, 0x10);
  u32 v170 = At<u32>((void*)r7, 0x18);
  u64 v171 = At<u64>((void*)v169, 0x10);
  u64 v172 = At<u64>((void*)v169, 0x18);
  At<u64>(loc80, 0x50) = v171;
  At<u64>(loc80, 0x58) = v172;
  __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u32 v173 = At<u32>(loc80, 0xC0);
  u32 v174 = At<u32>(loc80, 0xC4);
  u32 m421;
  if ((s32)v173 >= (s32)v174) {
   u32 t87 = (u32)(v174 << 1);
   u32 t88 = (u32)((v174 == 0x0u) ? 0x4u : t87);
   u64 t89 = (u64)(s32)t88;
   Fn_71001451E4((loc80 + 0xB0), t89);
   u32 v175 = At<u32>(loc80, 0xC0);
   m421 = v175;
  } else {
   m421 = v173;
  }
  u64 v176 = At<u64>(loc80, 0xC8);
  u64 t90 = (u64)(v176 + (u64)(s64)(s32)m421 * (u64)(s64)(s32)0x30u);
  u32 t91 = (u32)(m421 + 0x1u);
  At<u32>(loc80, 0xC0) = t91;
  At<u32>((void*)t90, 0x0) = 0x434F4D50;
  u64 v177 = At<u64>(loc80, 0x50);
  At<u64>((void*)t90, 0x4) = v177;
  u64 v178 = At<u64>(loc80, 0x58);
  At<u32>((void*)t90, 0x14) = v170;
  At<u64>((void*)t90, 0x18) = 0x0;
  At<u64>((void*)t90, 0x20) = v7;
  At<u64>((void*)t90, 0xC) = v178;
  u64 t92 = (u64)(s32)m421;
  __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u64 t97 = (u64)(v176 + (u64)(s64)(s32)(u32)t92 * (u64)(s64)(s32)0x30u);
  At<u8>((void*)t97, 0x28) = 0x2;
  u32 m425;
  u32 t99 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m425 = t99;
  if ((s32)m425 <= (s32)0x0u) {
   u64 v179 = At<u64>((void*)v7, 0x0);
   u64 v180 = At<u64>((void*)v179, 0x8);
   ((void (*)(u64))v180)(v7);
  }
  u64 r28 = Fn_IndexPool199FB0_Take(m347);
  At<u8>(loc80, 0x0) = 0x0;
  At<u64>(loc80, 0x8) = 0x0;
  Fn_fn_710038A00C((loc80 + 0x50), (u64)(u32)r28, G_71013CE3B0, (u8*)m19 + 0x10, m346, 0x1, (loc80 + 0xD68), (loc80 + 0xB0), (loc80 + 0x0), 0.0f, 0.0f, 0.0f, 0.0f);
  u32 v181 = (u32)At<u8>(loc80, 0x0);
  if (v181 != 0) {
   u64 v182 = At<u64>(loc80, 0x8);
   if (!(v182 == 0)) {
    u64 v183 = At<u64>((void*)v182, 0x0);
    u64 v184 = At<u64>((void*)v183, 0x8);
    ((void (*)(u64))v184)(v182);
   }
  }
  Fn_memcpy((loc80 + 0x0), m344, 0x30);
  f32 v185 = At<f32>((void*)m344, 0xC);
  f32 v186 = At<f32>((void*)m344, 0x1C);
  u64 v187 = At<u64>(loc10, 0x40);
  At<u32>(loc80, 0x48) = 0x0;
  At<f32>(loc80, 0x3C) = v185;
  At<f32>(loc80, 0x40) = v186;
  f32 v188 = At<f32>((void*)m344, 0x2C);
  u64 v189 = At<u64>((void*)v187, 0x0);
  u32 v190 = At<u32>((void*)v187, 0x8);
  At<u64>(loc80, 0x30) = v189;
  At<u32>(loc80, 0x38) = v190;
  At<f32>(loc80, 0x44) = v188;
  u64 r32 = Fn__ZnwmPKcPv(0x1C0, G_71013B3A56, 0x0);
  Fn_Construct23128C(r32, (loc80 + 0x50), (loc80 + 0x0));
  u64 v191 = At<u64>(loc10, 0x38);
  u64 t102 = (u64)(v191 & 0xFFFFFFFFull);
  u64 r34 = Fn_7100414208(m347, m345, m19, r32, t102, 0x0);
  u32 v192 = (u32)At<u8>(loc80, 0xA0);
  u64 m462;
  if (v192 != 0) {
   u64 v193 = At<u64>(loc80, 0xA8);
   u64 m455;
   if (v193 == 0) {
    m455 = v193;
   } else {
    u64 v194 = At<u64>((void*)v193, 0x0);
    u64 v195 = At<u64>((void*)v194, 0x8);
    u64 r35 = ((u64 (*)(u64))v195)(v193);
    m455 = r35;
   }
   m462 = m455;
  } else {
   m462 = r34;
  }
  u32 v196 = (u32)At<u8>(loc80, 0x90);
  u64 m485;
  if (v196 != 0) {
   u64 v197 = At<u64>(loc80, 0x98);
   u64 m477;
   if (v197 == 0) {
    m477 = m462;
   } else {
    Fn_SharedArrays_D1Ev(v197);
    u64 v198 = At<u64>(G_710182C348, 0x10);
    u64 v199 = At<u64>(G_710182C348, 0);
    u64 t103 = (u64)(v197 - v199);
    u64 t104 = (u64)(t103 >> 17);
    u64 t105 = (u64)(t104 & 0x7FFFFFFFFFF8ull);
    u64 t106 = (u64)((u8*)v198) + t105;
    u64 v200 = At<u64>((void*)t106, 0x0);
    u64 v201 = At<u64>(G_710182C348, 0x20);
    u64 t107 = (u64)((v200 == 0x0ull) ? v201 : v200);
    u64 m469;
    if (t107 == 0) {
     m469 = t107;
    } else {
     u64 v202 = At<u64>((void*)t107, 0x0);
     u64 v203 = At<u64>((void*)v202, 0x30);
     u64 r37 = ((u64 (*)(u64, u64))v203)(t107, v197);
     m469 = r37;
    }
    m477 = m469;
   }
   m485 = m477;
  } else {
   m485 = m462;
  }
  u64 v204 = At<u64>(loc80, 0x58);
  u32 m491;
  u32 t109 = __atomic_sub_fetch((u32*)((u8*)v204 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m491 = t109;
  u64 m496;
  if ((s32)m491 <= (s32)0x0u) {
   u64 v205 = At<u64>(loc80, 0x58);
   u64 v206 = At<u64>((void*)v205, 0x0);
   u64 v207 = At<u64>((void*)v206, 0x8);
   u64 r38 = ((u64 (*)(u64))v207)(v205);
   m496 = r38;
  } else {
   m496 = m485;
  }
  u64 v208 = At<u64>(loc80, 0xC8);
  u64 v209 = (u64)(s32)At<u32>(loc80, 0xC0);
  u64 m539;
  u64 m536;
  u64 m565;
  u64 m525;
  if ((u32)v209 != 0) {
   u64 t112 = (u64)(v208 + (u64)(s64)(s32)(u32)v209 * (u64)(s64)(s32)0x30u);
   u64 m516;
   u64 l3 = m496;
   u64 l4 = v208;
   for (;;) {
    u64 v210 = At<u64>((void*)l4, 0x20);
    u32 m502;
    u32 t114 = __atomic_sub_fetch((u32*)((u8*)v210 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m502 = t114;
    u64 m507;
    if ((s32)m502 <= (s32)0x0u) {
     u64 v211 = At<u64>((void*)l4, 0x20);
     u64 v212 = At<u64>((void*)v211, 0x0);
     u64 v213 = At<u64>((void*)v212, 0x8);
     u64 r39 = ((u64 (*)(u64))v213)(v211);
     m507 = r39;
    } else {
     m507 = l3;
    }
    if ((u8*)((u64)l4 + 0x30) == (u8*)t112) {
     m516 = m507;
     break;
    } else {
     u64 nl3 = m507;
     u64 nl4 = (u64)((u64)l4 + 0x30);
     l3 = nl3;
     l4 = nl4;
     continue;
    }
   }
   u64 v214 = At<u64>(loc80, 0xC8);
   if (!(v214 == 0)) {
    m539 = v214;
    m536 = m516;
    goto tail6;
   }
   m525 = m516;
  } else {
   if (v208 != 0) {
    m539 = v208;
    m536 = m496;
    goto tail6;
   }
   m525 = m496;
  }
  m565 = m525;
  goto tail7;
  tail6:;
  {
   u64 v215 = At<u64>(loc80, 0xB8);
   u64 m556;
   if ((u8*)v215 != (u8*)m539) {
    u64 v216 = At<u64>(G_710182C348, 0x10);
    u64 v217 = At<u64>(G_710182C348, 0);
    u64 t117 = (u64)(m539 - v217);
    u64 t118 = (u64)(t117 >> 17);
    u64 t119 = (u64)(t118 & 0x7FFFFFFFFFF8ull);
    u64 t120 = (u64)((u8*)v216) + t119;
    u64 v218 = At<u64>((void*)t120, 0x0);
    u64 v219 = At<u64>(G_710182C348, 0x20);
    u64 t121 = (u64)((v218 == 0x0ull) ? v219 : v218);
    u64 m547;
    if (t121 == 0) {
     m547 = t121;
    } else {
     u64 v220 = At<u64>((void*)t121, 0x0);
     u64 v221 = At<u64>((void*)v220, 0x30);
     u64 r40 = ((u64 (*)(u64, u64))v221)(t121, m539);
     m547 = r40;
    }
    m556 = m547;
   } else {
    m556 = m536;
   }
   m565 = m556;
  }
  tail7:;
  u32 v222 = (u32)At<u8>(loc80, 0xD18);
  u64 m585;
  if (v222 != 0) {
   u64 v223 = At<u64>(loc80, 0xD20);
   u64 m576;
   if (v223 == 0) {
    m576 = v223;
   } else {
    u64 v224 = At<u64>((void*)v223, 0x0);
    u64 v225 = At<u64>((void*)v224, 0x8);
    u64 r41 = ((u64 (*)(u64))v225)(v223);
    m576 = r41;
   }
   m585 = m576;
  } else {
   m585 = m565;
  }
  u32 v226 = (u32)At<u8>(loc80, 0xD08);
  u64 m611;
  if (v226 != 0) {
   u64 v227 = At<u64>(loc80, 0xD10);
   u64 m602;
   if (v227 == 0) {
    m602 = m585;
   } else {
    Fn_SharedArrays_D1Ev(v227);
    u64 v228 = At<u64>(G_710182C348, 0x10);
    u64 v229 = At<u64>(G_710182C348, 0);
    u64 t122 = (u64)(v227 - v229);
    u64 t123 = (u64)(t122 >> 17);
    u64 t124 = (u64)(t123 & 0x7FFFFFFFFFF8ull);
    u64 t125 = (u64)((u8*)v228) + t124;
    u64 v230 = At<u64>((void*)t125, 0x0);
    u64 v231 = At<u64>(G_710182C348, 0x20);
    u64 t126 = (u64)((v230 == 0x0ull) ? v231 : v230);
    u64 m594;
    if (t126 == 0) {
     m594 = t126;
    } else {
     u64 v232 = At<u64>((void*)t126, 0x0);
     u64 v233 = At<u64>((void*)v232, 0x30);
     u64 r43 = ((u64 (*)(u64, u64))v233)(t126, v227);
     m594 = r43;
    }
    m602 = m594;
   }
   m611 = m602;
  } else {
   m611 = m585;
  }
  u64 v234 = At<u64>(loc80, 0xCD0);
  u32 m618;
  u32 t128 = __atomic_sub_fetch((u32*)((u8*)v234 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m618 = t128;
  u64 m623;
  if ((s32)m618 <= (s32)0x0u) {
   u64 v235 = At<u64>(loc80, 0xCD0);
   u64 v236 = At<u64>((void*)v235, 0x0);
   u64 v237 = At<u64>((void*)v236, 0x8);
   u64 r44 = ((u64 (*)(u64))v237)(v235);
   m623 = r44;
  } else {
   m623 = m611;
  }
  u64 v238 = At<u64>(loc80, 0xD60);
  u64 v239 = (u64)(s32)At<u32>(loc80, 0xD58);
  u64 m666;
  u64 m663;
  u64 m692;
  u64 m652;
  if ((u32)v239 != 0) {
   u64 t131 = (u64)(v238 + (u64)(s64)(s32)(u32)v239 * (u64)(s64)(s32)0x30u);
   u64 m643;
   u64 l5 = m623;
   u64 l6 = v238;
   for (;;) {
    u64 v240 = At<u64>((void*)l6, 0x20);
    u32 m629;
    u32 t133 = __atomic_sub_fetch((u32*)((u8*)v240 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m629 = t133;
    u64 m634;
    if ((s32)m629 <= (s32)0x0u) {
     u64 v241 = At<u64>((void*)l6, 0x20);
     u64 v242 = At<u64>((void*)v241, 0x0);
     u64 v243 = At<u64>((void*)v242, 0x8);
     u64 r45 = ((u64 (*)(u64))v243)(v241);
     m634 = r45;
    } else {
     m634 = l5;
    }
    if ((u8*)((u64)l6 + 0x30) == (u8*)t131) {
     m643 = m634;
     break;
    } else {
     u64 nl5 = m634;
     u64 nl6 = (u64)((u64)l6 + 0x30);
     l5 = nl5;
     l6 = nl6;
     continue;
    }
   }
   u64 v244 = At<u64>(loc80, 0xD60);
   if (!(v244 == 0)) {
    m666 = v244;
    m663 = m643;
    goto tail8;
   }
   m652 = m643;
  } else {
   if (v238 != 0) {
    m666 = v238;
    m663 = m623;
    goto tail8;
   }
   m652 = m623;
  }
  m692 = m652;
  goto tail9;
  tail8:;
  {
   u64 v245 = At<u64>(loc80, 0xD50);
   u64 m683;
   if ((u8*)v245 != (u8*)m666) {
    u64 v246 = At<u64>(G_710182C348, 0x10);
    u64 v247 = At<u64>(G_710182C348, 0);
    u64 t136 = (u64)(m666 - v247);
    u64 t137 = (u64)(t136 >> 17);
    u64 t138 = (u64)(t137 & 0x7FFFFFFFFFF8ull);
    u64 t139 = (u64)((u8*)v246) + t138;
    u64 v248 = At<u64>((void*)t139, 0x0);
    u64 v249 = At<u64>(G_710182C348, 0x20);
    u64 t140 = (u64)((v248 == 0x0ull) ? v249 : v248);
    u64 m674;
    if (t140 == 0) {
     m674 = t140;
    } else {
     u64 v250 = At<u64>((void*)t140, 0x0);
     u64 v251 = At<u64>((void*)v250, 0x30);
     u64 r46 = ((u64 (*)(u64, u64))v251)(t140, m666);
     m674 = r46;
    }
    m683 = m674;
   } else {
    m683 = m663;
   }
   m692 = m683;
  }
  tail9:;
  u64 v252 = At<u64>(loc80, 0xD80);
  u64 v253 = (u64)(s32)At<u32>(loc80, 0xD78);
  u64 m748;
  if ((u32)v253 != 0) {
   u64 t141 = (u64)(v252 + (v253 << 6));
   u64 l7 = m692;
   u64 l8 = v252;
   for (;;) {
    u64 v254 = At<u64>((void*)l8, 0x38);
    u32 m700;
    u32 t143 = __atomic_sub_fetch((u32*)((u8*)v254 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m700 = t143;
    u64 m705;
    if ((s32)m700 <= (s32)0x0u) {
     u64 v255 = At<u64>((void*)l8, 0x38);
     u64 v256 = At<u64>((void*)v255, 0x0);
     u64 v257 = At<u64>((void*)v256, 0x8);
     u64 r47 = ((u64 (*)(u64))v257)(v255);
     m705 = r47;
    } else {
     m705 = l7;
    }
    u64 v258 = At<u64>((void*)l8, 0x28);
    u32 m711;
    u32 t147 = __atomic_sub_fetch((u32*)((u8*)v258 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m711 = t147;
    u64 m716;
    if ((s32)m711 <= (s32)0x0u) {
     u64 v259 = At<u64>((void*)l8, 0x28);
     u64 v260 = At<u64>((void*)v259, 0x0);
     u64 v261 = At<u64>((void*)v260, 0x8);
     u64 r48 = ((u64 (*)(u64))v261)(v259);
     m716 = r48;
    } else {
     m716 = m705;
    }
    if ((u8*)((u64)l8 + 0x40) == (u8*)t141) {
     break;
    } else {
     u64 nl7 = m716;
     u64 nl8 = (u64)((u64)l8 + 0x40);
     l7 = nl7;
     l8 = nl8;
     continue;
    }
   }
   u64 v262 = At<u64>(loc80, 0xD80);
   if (!(v262 == 0)) {
    m748 = v262;
    goto tail10;
   }
  } else {
   if (v252 != 0) {
    m748 = v252;
    goto tail10;
   }
  }
  goto tail11;
  tail10:;
  {
   u64 v263 = At<u64>(loc80, 0xD70);
   if ((u8*)v263 != (u8*)m748) {
    u64 v264 = At<u64>(G_710182C348, 0x10);
    u64 v265 = At<u64>(G_710182C348, 0);
    u64 t150 = (u64)(m748 - v265);
    u64 t151 = (u64)(t150 >> 17);
    u64 t152 = (u64)(t151 & 0x7FFFFFFFFFF8ull);
    u64 t153 = (u64)((u8*)v264) + t152;
    u64 v266 = At<u64>((void*)t153, 0x0);
    u64 v267 = At<u64>(G_710182C348, 0x20);
    u64 t154 = (u64)((v266 == 0x0ull) ? v267 : v266);
    if (!(t154 == 0)) {
     u64 v268 = At<u64>((void*)t154, 0x0);
     u64 v269 = At<u64>((void*)v268, 0x30);
     ((void (*)(u64, u64))v269)(t154, m748);
    }
   }
  }
  tail11:;
  u64 v270 = At<u64>(loc10, 0x48);
  u32 m782;
  u32 t156 = __atomic_sub_fetch((u32*)((u8*)v270 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m782 = t156;
  if ((s32)m782 <= (s32)0x0u) {
   u64 v271 = At<u64>((void*)v270, 0x0);
   u64 v272 = At<u64>((void*)v271, 0x8);
   ((void (*)(u64))v272)(v270);
  }
  m807 = (u32)r0;
 }
 tail3:;
 return m807;
}
