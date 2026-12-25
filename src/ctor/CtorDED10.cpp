// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C3C54[] __asm__("g_71013C3C54") __attribute__((aligned(4)));
extern ENGINE_API u8 G_7101785A18[] __asm__("g_7101785A18");
extern u8 G_7101822FB0[] __asm__("g_7101822FB0") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101823AB0[] __asm__("g_7101823AB0") __attribute__((aligned(8)));
extern u8 G_7101823AD0[] __asm__("g_7101823AD0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern u8 G_7101831000[] __asm__("g_7101831000");
extern u8 G_7101831E84[] __asm__("g_7101831E84") __attribute__((aligned(4)));
u64 Fn_710007A420(u64, void*) __asm__("Fn_710007A420");
void Fn_71000DFC40(void*, u64, void*, u64) __asm__("Fn_71000DFC40");
Pair2 Fn_71000E2C9C(void*, void*, void*, void*) __asm__("Fn_71000E2C9C");
void Fn_71002B78CC(void*, u64, void*) __asm__("Fn_71002B78CC");
void Fn_71005296B4(void*, u64, u64, u64) __asm__("Fn_71005296B4");
void Fn_CopyListAF66B8(void*, u64) __asm__("_Z14CopyListAF66B8P13DstListAF66B8PK13SrcListAF66B8");
u64 Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
Floats4f Fn_Vec4Mul06C7B8(void*, void*) __asm__("_Z13Vec4Mul06C7B8PK11Vec4_06C7B8S1_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjDED10 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x214];
 f32 mUnk21C;  // 0x21C
 u8 mUnk220;  // 0x220
};

u64 InitDED10(ObjDED10* self, u64 a1, u8* a2, u8* a3);

// 0x71000DED10
u64 InitDED10(ObjDED10* self, u64 a1, u8* a2, u8* a3) {
 alignas(16) u8 frame[0x880];
 u64 v0 = (u64)(s32)At<u32>(a3, 0x3B0);
 u32 v1 = (u32)self->mUnk220;
 At<u8>(frame, 0x810) = 0x0;
 u64 m3;
 if (v1 != 0) {
  f32 v2 = self->mUnk21C;  // cold
  u64 m1;  // cold
  if (v2 == 0.0f) {  // cold
   m1 = a1;  // cold
  } else {
   Pair2 p0 = Fn_71000E2C9C((frame + 0x7C8), a2, (u8*)self + 0x38, (u8*)self + 0x21C);  // cold
   u64 r0 = p0.x;  // cold
   u64 y0 = p0.y;  // cold
   m1 = y0;  // cold
  }
  m3 = m1;  // cold
 } else {
  m3 = a1;
 }
 At<u64>(frame, 0x28) = v0;
 At<void*>(frame, 0x30) = a3;
 u32 v3 = (u32)At<u8>(G_7101831E84, 0);
 At<u64>(frame, 0x18) = a1;
 At<u32>(frame, 0x6C) = v3;
 u64 m6;
 void* m5;
 if (v3 == 0) {
  m6 = (u64)(u64)G_7101831000;  // cold
  m5 = a2;  // cold
 } else {
  u32 v4 = (u32)At<u8>(a2, 0xC);
  u32 m4;
  if (v4 == 0x1u) {
   m4 = 0x1;  // cold
  } else {
   At<u8>(a2, 0xC) = 0x1;
   At<u8>(a2, 0x5A4) = 0x1;
   m4 = v4;
  }
  m6 = (u64)m4;
  m5 = a2;
 }
 At<u64>(frame, 0x20) = m6;
 u64 v5 = self->mUnk00;
 u64 v6 = At<u64>((void*)v5, 0xB0);
 u64 r1 = ((u64 (*)(void*, u64, u64, u64, f32))v6)(self, m3, JUNK_X(2), JUNK_X(3), JUNK_S(0));
 f32 v7 = At<f32>((void*)r1, 0x24);
 f32 v8 = At<f32>((void*)r1, 0x28);
 f32 v9 = At<f32>((void*)r1, 0x14);
 f32 v10 = At<f32>((void*)r1, 0x18);
 At<void*>(frame, 0x40) = self;
 f32 v11 = At<f32>((void*)r1, 0x20);
 f32 v12 = At<f32>((void*)r1, 0x10);
 f32 v13 = At<f32>((void*)r1, 0x0);
 f32 v14 = At<f32>((void*)r1, 0x4);
 At<u8>(frame, 0x2B4) = 0x2;
 f32 t0 = -(v10 * v7);
 f32 t1 = __builtin_elementwise_fma(v9, v8, t0);
 f32 t2 = -(v12 * v8);
 f32 t3 = __builtin_elementwise_fma(v10, v11, t2);
 f32 t4 = -(v9 * v11);
 f32 t5 = __builtin_elementwise_fma(v12, v7, t4);
 f32 v15 = At<f32>((void*)r1, 0x8);
 At<u64>(frame, 0x2B8) = 0x400000001;
 At<u16>(frame, 0x2E5) = 0xFFFF;
 At<u64>(frame, 0x2E8) = 0x1FFFFFFFF;
 u32 v16 = (u32)At<u8>((void*)m5, 0x9B5);
 At<u32>(frame, 0x2C0) = 0x1;
 At<u64>(frame, 0x2C4) = 0x0;
 At<u64>(frame, 0x2CC) = 0x0;
 At<u32>(frame, 0x5C) = v16;
 At<u64>(frame, 0x2D4) = 0x0;
 At<u64>(frame, 0x2DC) = 0x0;
 At<u8>(frame, 0x2E4) = 0x0;
 At<u8>(frame, 0x2E7) = 0x0;
 At<u64>(frame, 0x2F0) = 0x0;
 f32 t6 = v14 * t3;
 f32 t7 = __builtin_elementwise_fma(v13, t1, t6);
 At<u64>(frame, 0x2F8) = 0x1;
 At<u64>(frame, 0x300) = 0x100000000;
 u64 v17 = At<u64>(G_71018238A0, 0);
 At<u64>(frame, 0x3AC) = 0x3F800000;
 u32 v18 = At<u32>(G_7101825398, 0);
 u32 v19 = At<u32>(G_710182EFB0, 0);
 At<u32>(frame, 0x31C) = 0xFFFFFFFF;
 f32 t8 = __builtin_elementwise_fma(v15, t5, t7);
 u64 v20 = At<u64>(G_71013C2D30, 0);
 u64 v21 = At<u64>(G_71013C2D30, 0x8);
 At<u32>(frame, 0x3B4) = v18;
 u64 v22 = At<u64>((void*)v17, 0x0);
 u64 v23 = At<u64>((void*)v17, 0x8);
 At<u64>(frame, 0x30C) = v22;
 At<u64>(frame, 0x3BC) = 0x3F80000000000000;
 At<u32>(frame, 0x308) = 0x0;
 At<u16>(frame, 0x350) = 0xFF0F;
 At<u32>(frame, 0x354) = 0x0;
 At<u32>(frame, 0x398) = 0x1;
 At<u64>(frame, 0x3A4) = v21;
 At<u64>(frame, 0x39C) = v20;
 At<u64>(frame, 0x314) = v23;
 u32 t9 = (u32)((t8 < 0.0f) ? 1 : 0);
 At<u32>(frame, 0x3B8) = v19;
 At<u32>(frame, 0x2B0) = 0x4;
 At<u8>(frame, 0x2B5) = (u8)t9;
 Fn_RenderDrawContext_ApplyStates((u64)(u64)m5, (frame + 0x2B0));
 u32 v24 = (u32)At<u8>((void*)m5, 0x9B4);
 At<u64>(frame, 0x2C4) = 0x0;
 At<u64>(frame, 0x2CC) = 0x0;
 At<u64>(frame, 0x2D4) = 0x0;
 At<u64>(frame, 0x2DC) = 0x0;
 At<u64>(frame, 0x39C) = v20;
 At<u64>(frame, 0x3A4) = v21;
 At<u8>(frame, 0x2B5) = 0x0;
 At<u32>(frame, 0x2C0) = 0x1;
 At<u8>(frame, 0x2E4) = 0x0;
 At<u32>(frame, 0x3C) = v24;
 At<u8>(frame, 0x2E7) = 0x0;
 At<u64>(frame, 0x2F0) = 0x0;
 At<u64>(frame, 0x2F8) = 0x1;
 At<u64>(frame, 0x2B8) = 0x400000001;
 At<u32>(frame, 0x308) = 0x0;
 At<u16>(frame, 0x2E5) = 0xFFFF;
 At<u16>(frame, 0x350) = 0xFF0F;
 At<u64>(frame, 0x2E8) = 0x1FFFFFFFF;
 At<u32>(frame, 0x354) = 0x0;
 At<u64>(frame, 0x300) = 0x100000000;
 u64 v25 = At<u64>((void*)v17, 0x0);
 u64 v26 = At<u64>((void*)v17, 0x8);
 At<u32>(frame, 0x398) = 0x1;
 At<void*>(frame, 0x60) = m5;
 At<u64>(frame, 0x30C) = v25;
 At<u64>(frame, 0x314) = v26;
 At<u32>(frame, 0x31C) = 0xFFFFFFFF;
 At<u64>(frame, 0x3AC) = 0x3F800000;
 u32 v27 = At<u32>(G_7101825398, 0);
 u64 v28 = At<u64>(frame, 0x40);
 At<u32>(frame, 0x3B4) = v27;
 u32 v29 = At<u32>(G_710182EFB0, 0);
 At<u32>(frame, 0x3B8) = v29;
 At<u64>(frame, 0x3BC) = 0x3F80000000000000;
 At<u32>(frame, 0x2B0) = 0x2;
 At<u8>(frame, 0x2B4) = 0x2;
 At<u64>(frame, 0x48) = v20;
 At<u64>(frame, 0x50) = v21;
 Fn_RenderDrawContext_ApplyStates((u64)(u64)m5, (frame + 0x2B0));
 u64 v30 = At<u64>(frame, 0x30);
 u64 v31 = At<u64>((void*)v28, 0x240);
 u64 v32 = At<u64>((void*)v30, 0x18);
 u64 v33 = At<u64>((void*)v30, 0x20);
 u32 m13;
 if (v31 != 0) {
  Fn_CopyListAF66B8((frame + 0x188), v31);  // cold
  u32 v34 = At<u32>(frame, 0x188);  // cold
  m13 = v34;  // cold
 } else {
  At<u32>(frame, 0x188) = 0x0;
  At<u32>(frame, 0x1B0) = 0xFFFFFFFF;
  m13 = 0x0;
 }
 At<u64>(frame, 0x2B0) = v30;
 At<u32>(frame, 0x2B8) = 0xFFFFFFFE;
 Fn_memset((frame + 0x2C0), 0x0, 0x1F8);
 At<u32>(frame, 0x4B8) = 0xFFFFFFFE;
 Fn_memset((frame + 0x4C0), 0x0, 0x1F8);
 At<void*>(frame, 0x6B8) = (u8*)v28 + 0x2BC;
 At<u64>(frame, 0x6C8) = 0x0;
 u64 v35 = At<u64>(G_7101823AB0, 0);
 u64 v36 = At<u64>(G_71013C3C54, 0x14);
 u64 v37 = At<u64>(G_71013C3C54, 0x1C);
 At<u64>(frame, 0x6D0) = 0x0;
 At<u64>(frame, 0x6D8) = 0xFFFFFFFE00000000;
 At<u64>(frame, 0x6E0) = v36;
 At<u64>(frame, 0x6E8) = v37;
 At<u64>(frame, 0x6F0) = v36;
 At<u64>(frame, 0x6F8) = v37;
 At<u64>(frame, 0x708) = v37;
 At<u64>(frame, 0x700) = v36;
 At<void*>(frame, 0x6C0) = (u8*)v35 + 0x10;
 u32 v38 = At<u32>(G_71013C3C54, 0);
 At<u32>(frame, 0x710) = 0x0;
 At<u32>(frame, 0x720) = v38;
 At<u32>(frame, 0x724) = 0x5;
 u64 v39 = At<u64>(G_7101823AD0, 0);
 u32 v40 = At<u32>(frame, 0x6C);
 At<u8>(frame, 0x748) = 0x0;
 At<u32>(frame, 0x750) = m13;
 At<void*>(frame, 0x718) = (u8*)v39 + 0x10;
 if (m13 != 0) {
  u64 t10 = (u64)((u64)((s64)(u64)((u64)m13 << 32) >> 32) << 4);  // cold
  Fn_memcpy((frame + 0x758), (frame + 0x190), t10);  // cold
 }
 u32 v41 = At<u32>((void*)v30, 0x78);
 At<u32>(frame, 0x780) = 0x1;
 u32 v42 = At<u32>(frame, 0x1B0);
 u32 v43 = At<u32>((void*)v30, 0x3B4);
 At<u8>(frame, 0x7C4) = 0x0;
 At<u64>(frame, 0x784) = 0x0;
 At<u64>(frame, 0x78A) = 0x0;
 u32 t11 = (u32)((v41 >> 13) & 0x1);
 At<u32>(frame, 0x788) = v43;
 At<u8>(frame, 0x792) = (u8)t11;
 u32 v44 = At<u32>((void*)v30, 0x42C);
 At<u32>(frame, 0x778) = v42;
 At<u32>(frame, 0x78C) = v44;
 u64 m45;
 u64 m46;
 if (v32 == 0) {
  m45 = v28;
  m46 = v30;
 } else {
  u32 v45 = (u32)At<u16>((void*)v32, 0x1C);
  u64 m39;
  u64 m40;
  if (!(v45 == 0)) {
   goto tail0;
  }
  {
   u32 v46 = (u32)At<u16>((void*)v32, 0x1E);
   if (v46 != 0) {
    goto tail0;
   }
   m39 = v28;
   m40 = v30;
   goto tail1;
  }
  tail0:;
  {
   u32 v47 = At<u32>((void*)v32, 0x0);
   At<u32>(frame, 0x2B8) = v47;
   u64 v48 = At<u64>((void*)v32, 0x8);
   u64 v49 = At<u64>((void*)v32, 0x10);
   At<u64>(frame, 0x2C8) = v49;
   At<u64>(frame, 0x2C0) = v48;
   u32 v50 = At<u32>((void*)v32, 0x18);
   At<u32>(frame, 0x2D0) = v50;
   u32 v51 = (u32)At<u16>((void*)v32, 0x1C);
   if (!(v51 == 0)) {
    u32 m21;
    u64 l0 = (u64)(u64)(frame + 0x2D8);
    u64 l1 = 0x0;
    u64 l2 = (u64)((u64)v32 + 0x20);
    for (;;) {
     u64 v52 = At<u64>((void*)l2, 0x0);
     u64 v53 = At<u64>((void*)l2, 0x8);
     At<u64>((void*)l0, 0x0) = v52;
     At<u64>((void*)l0, 0x8) = v53;
     u64 t12 = (u64)(l1 << 3);
     u64 t13 = (u64)((u8*)v32 + 0x160) + t12;
     u64 v54 = At<u64>((void*)t13, 0x0);
     u64 t14 = (u64)((frame + 0x418)) + t12;
     At<u64>((void*)t14, 0x0) = v54;
     u32 v55 = (u32)At<u16>((void*)v32, 0x1C);
     if ((u64)((u64)l1 + 0x1) < (u64)v55) {
      u64 nl0 = (u64)((u64)l0 + 0x10);
      u64 nl1 = (u64)((u64)l1 + 0x1);
      u64 nl2 = (u64)((u64)l2 + 0x10);
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      continue;
     } else {
      m21 = v55;
      break;
     }
    }
    At<u16>(frame, 0x2D4) = (u16)m21;
   }
   u32 v56 = (u32)At<u16>((void*)v32, 0x1E);
   u64 m33;
   u64 m34;
   if (v56 != 0) {
    u32 t15 = (u32)(0x14u - v56);  // cold
    u64 l3 = (u64)t15;  // cold
    for (;;) {  // cold
     u64 t16 = (u64)((u64)((u64)v32 + 0x20) + ((u64)(u32)(u32)l3 << 4));  // cold
     u64 v57 = At<u64>((void*)t16, 0x0);  // cold
     u64 v58 = At<u64>((void*)t16, 0x8);  // cold
     u64 t17 = (u64)((u64)(u64)((frame + 0x2D8)) + ((u64)(u32)(u32)l3 << 4));  // cold
     At<u64>((void*)t17, 0x0) = v57;  // cold
     At<u64>((void*)t17, 0x8) = v58;  // cold
     u64 t18 = (u64)&((u64*)(v32 + 0x160))[(u64)(u32)(u32)l3];  // cold
     u64 v59 = At<u64>((void*)t18, 0x0);  // cold
     u64 t19 = (u64)&((u64*)((frame + 0x418)))[(u64)(u32)(u32)l3];  // cold
     At<u64>((void*)t19, 0x0) = v59;  // cold
     u32 t20 = (u32)((u32)l3 + 0x1u);  // cold
     if (t20 != 0x14u) {  // cold
      l3 = (u64)t20;  // cold
      continue;
     } else {
      break;
     }
    }
    u32 v60 = (u32)At<u16>((void*)v32, 0x1E);  // cold
    u64 v61 = At<u64>(frame, 0x40);  // cold
    At<u16>(frame, 0x2D6) = (u16)v60;  // cold
    u64 v62 = At<u64>(frame, 0x30);  // cold
    m33 = v61;  // cold
    m34 = v62;  // cold
   } else {
    m33 = v28;
    m34 = v30;
   }
   m39 = m33;
   m40 = m34;
  }
  tail1:;
  m45 = m39;
  m46 = m40;
 }
 u32 v63 = At<u32>((void*)v28, 0x2BC);
 u64 m80;
 if ((u32)(v63 & 0xFu) != 0) {
  u64 m50;  // cold
  if (((v63 >> 3) & 1) == 0) {  // cold
   m50 = 0x0;  // cold
  } else {
   u64 v64 = At<u64>((void*)m45, 0x2C4);  // cold
   u64 v65 = At<u64>((void*)m45, 0x2CC);  // cold
   At<u64>(frame, 0x6E0) = v64;  // cold
   At<u64>(frame, 0x6E8) = v65;  // cold
   m50 = 0x200000000;  // cold
  }
  u64 m67;  // cold
  if ((u32)(v63 & 0x3u) == 0) {  // cold
   m67 = m50;  // cold
  } else {
   At<u64>(frame, 0x70) = v36;  // cold
   At<u64>(frame, 0x78) = v37;  // cold
   if (!(((v63 >> 0) & 1) == 0)) {  // cold
    u64 v66 = At<u64>((void*)m45, 0x2D4);  // cold
    u64 v67 = At<u64>((void*)m45, 0x2DC);  // cold
    At<u64>(frame, 0x70) = v66;  // cold
    At<u64>(frame, 0x78) = v67;  // cold
   }
   if (((v63 >> 1) & 1) != 0) {  // cold
    Floats4f r8 = Fn_Vec4Mul06C7B8((frame + 0x70), (u8*)m45 + 0x2E4);  // cold
    At<f32>(frame, 0x70) = r8.f0;  // cold
    At<f32>(frame, 0x74) = r8.f1;  // cold
    At<f32>(frame, 0x78) = r8.f2;  // cold
    At<f32>(frame, 0x7C) = r8.f3;  // cold
   }
   u64 v68 = At<u64>(frame, 0x70);  // cold
   u64 v69 = At<u64>(frame, 0x78);  // cold
   u64 t21 = (u64)(m50 | 0x800000000ull);  // cold
   At<u64>(frame, 0x6F0) = v68;  // cold
   At<u64>(frame, 0x6F8) = v69;  // cold
   m67 = t21;  // cold
  }
  u64 m71;  // cold
  if (((v63 >> 2) & 1) == 0) {  // cold
   m71 = m67;  // cold
  } else {
   u64 t22 = (u64)(m67 | 0x1000000000ull);  // cold
   u64 v70 = At<u64>((void*)m45, 0x2F4);  // cold
   u64 v71 = At<u64>((void*)m45, 0x2FC);  // cold
   At<u64>(frame, 0x700) = v70;  // cold
   At<u64>(frame, 0x708) = v71;  // cold
   m71 = t22;  // cold
  }
  m80 = m71;  // cold
 } else {
  m80 = 0x0;
 }
 u32 v72 = At<u32>(frame, 0x2B8);
 u64 t23 = (u64)(m80 | 0x8000000000000000ull);
 At<u64>(frame, 0x6D0) = 0x0;
 At<u64>(frame, 0x6C8) = t23;
 if (!((u32)(v72 + 0x2u) != 0)) {
  u32 v73 = At<u32>(frame, 0x6DC);
  At<u32>(frame, 0x2B8) = v73;
 }
 u32 v74 = (u32)At<u16>(frame, 0x2D4);
 u64 v75 = At<u64>(frame, 0x2C0);
 u64 t24 = (u64)((u64)(u64)((frame + 0x2D8)) + ((u64)v74 << 4));
 u32 v76 = At<u32>(frame, 0x6D8);
 u64 t25 = (u64)(v75 | t23);
 u64 v77 = At<u64>(frame, 0x60);
 At<u64>(frame, 0x2C0) = t25;
 At<u64>((void*)t24, 0x0) = t23;
 At<u64>((void*)t24, 0x8) = 0x0;
 u32 v78 = At<u32>(frame, 0x2D0);
 u64 t26 = (u64)&((u64*)((frame + 0x418)))[(u64)v74];
 At<void*>((void*)t26, 0x0) = (frame + 0x6C0);
 u32 t27 = (u32)(v78 | v76);
 At<u32>(frame, 0x2D0) = t27;
 u32 t28 = (u32)(v74 + 0x1u);
 At<u16>(frame, 0x2D4) = (u16)t28;
 u64 m124;
 u64 m122;
 u64 m123;
 if (v33 == 0) {
  m124 = v77;
  m122 = m45;
  m123 = m46;
 } else {
  u32 v79 = (u32)At<u16>((void*)v33, 0x1C);
  u64 m115;
  u64 m113;
  u64 m114;
  if (!(v79 == 0)) {
   goto tail2;
  }
  {
   u32 v80 = (u32)At<u16>((void*)v33, 0x1E);
   if (v80 != 0) {
    goto tail2;
   }
   m115 = v77;
   m113 = m45;
   m114 = m46;
   goto tail3;
  }
  tail2:;
  {
   u32 v81 = At<u32>(frame, 0x4B8);
   if (!((u32)(v81 + 0x2u) != 0)) {
    u32 v82 = At<u32>((void*)v33, 0x0);
    At<u32>(frame, 0x4B8) = v82;
   }
   u64 v83 = At<u64>((void*)v33, 0x8);
   u64 v84 = At<u64>((void*)v33, 0x10);
   u64 v85 = At<u64>(frame, 0x4C0);
   u64 t29 = (u64)(v85 | v83);
   At<u64>(frame, 0x4C0) = t29;
   u64 v86 = At<u64>(frame, 0x4C8);
   u64 t30 = (u64)(v86 | v84);
   u32 v87 = At<u32>(frame, 0x4D0);
   At<u64>(frame, 0x4C8) = t30;
   u32 v88 = At<u32>((void*)v33, 0x18);
   u32 t31 = (u32)(v87 | v88);
   At<u32>(frame, 0x4D0) = t31;
   u32 v89 = (u32)At<u16>((void*)v33, 0x1C);
   if (!(v89 == 0)) {
    u32 v90 = (u32)At<u16>(frame, 0x4D4);
    u64 t32 = (u64)((u64)(u64)((frame + 0x2B0)) + ((u64)v90 << 3));
    u64 t33 = (u64)((u64)(u64)((frame + 0x2B0)) + ((u64)v90 << 4));
    u64 t34 = (u64)(t32 + 0x368ull);
    u64 t35 = (u64)(t33 + 0x228ull);
    u32 m87;
    u64 l4 = (u64)((u64)v33 + 0x20);
    u64 l5 = t35;
    u64 l6 = 0x0;
    for (;;) {
     u64 v91 = At<u64>((void*)l4, 0x0);
     u64 v92 = At<u64>((void*)l4, 0x8);
     At<u64>((void*)l5, 0x0) = v91;
     At<u64>((void*)l5, 0x8) = v92;
     u64 t36 = (u64)(l6 << 3);
     u64 t37 = (u64)((u8*)v33 + 0x160) + t36;
     u64 v93 = At<u64>((void*)t37, 0x0);
     u64 t38 = (u64)((u8*)t34) + t36;
     At<u64>((void*)t38, 0x0) = v93;
     u32 v94 = (u32)At<u16>((void*)v33, 0x1C);
     if ((u64)((u64)l6 + 0x1) < (u64)v94) {
      u64 nl4 = (u64)((u64)l4 + 0x10);
      u64 nl5 = (u64)((u64)l5 + 0x10);
      u64 nl6 = (u64)((u64)l6 + 0x1);
      l4 = nl4;
      l5 = nl5;
      l6 = nl6;
      continue;
     } else {
      m87 = v94;
      break;
     }
    }
    u32 t39 = (u32)(m87 + v90);
    At<u16>(frame, 0x4D4) = (u16)t39;
   }
   u32 v95 = (u32)At<u16>((void*)v33, 0x1E);
   u64 m106;
   u64 m104;
   u64 m105;
   if (v95 != 0) {
    u32 t40 = (u32)(0x14u - v95);  // cold
    u32 v96 = (u32)At<u16>(frame, 0x4D6);  // cold
    u32 t41 = (u32)(-v96);  // cold
    u64 l7 = (u64)t40;  // cold
    for (;;) {  // cold
     u64 t42 = (u64)((u64)((u64)v33 + 0x20) + ((u64)(u32)(u32)l7 << 4));  // cold
     u32 t43 = (u32)(t41 + (u32)l7);  // cold
     u64 t44 = (u64)((u64)(u64)((frame + 0x4D8)) + ((u64)(u32)t43 << 4));  // cold
     u64 v97 = At<u64>((void*)t42, 0x0);  // cold
     u64 v98 = At<u64>((void*)t42, 0x8);  // cold
     At<u64>((void*)t44, 0x0) = v97;  // cold
     At<u64>((void*)t44, 0x8) = v98;  // cold
     u64 t45 = (u64)&((u64*)(v33 + 0x160))[(u64)(u32)(u32)l7];  // cold
     u64 v99 = At<u64>((void*)t45, 0x0);  // cold
     u32 t46 = (u32)((u32)l7 + 0x1u);  // cold
     u64 t47 = (u64)&((u64*)((frame + 0x618)))[(u64)(u32)t43];  // cold
     At<u64>((void*)t47, 0x0) = v99;  // cold
     if (t46 != 0x14u) {  // cold
      l7 = (u64)t46;  // cold
      continue;
     } else {
      break;
     }
    }
    u32 v100 = (u32)At<u16>((void*)v33, 0x1E);  // cold
    u64 v101 = At<u64>(frame, 0x60);  // cold
    u32 t48 = (u32)(v100 + v96);  // cold
    u64 v102 = At<u64>(frame, 0x40);  // cold
    u64 v103 = At<u64>(frame, 0x30);  // cold
    At<u16>(frame, 0x4D6) = (u16)t48;  // cold
    m106 = v101;  // cold
    m104 = v102;  // cold
    m105 = v103;  // cold
   } else {
    m106 = v77;
    m104 = m45;
    m105 = m46;
   }
   m115 = m106;
   m113 = m104;
   m114 = m105;
  }
  tail3:;
  m124 = m115;
  m122 = m113;
  m123 = m114;
 }
 if (!(v40 == 0)) {
  At<u8>(frame, 0x7C4) = 0x1;
  Fn_memcpy((frame + 0x794), (u8*)m122 + 0x28C, 0x30);
 }
 u64 v104 = At<u64>((void*)m122, 0x0);
 At<u8>(frame, 0x2A8) = 0x0;
 u64 v105 = At<u64>((void*)v104, 0xD8);
 u64 r10 = ((u64 (*)(u64))v105)(m122);
 u32 v106 = (u32)At<u8>((void*)m122, 0x289);
 u64 m228;
 u64 m225;
 u64 m227;
 if (!(v106 != 0)) {
  goto tail4;
 }
 {
  u32 v107 = (u32)At<u8>((void*)m124, 0xA50);
  if (v107 == 0) {
   goto tail4;
  }
  u64 v108 = At<u64>((void*)m122, 0x0);
  u64 v109 = At<u64>((void*)v108, 0xD0);
  u64 r11 = ((u64 (*)(u64))v109)(m122);
  u64 m174;
  u64 m172;
  u64 m173;
  if ((((u32)r11 >> 0) & 1) == 0) {
   goto tail4;
  } else {
   At<void*>(frame, 0x30) = (frame + 0x2D8);
   At<void*>(frame, 0x40) = (frame + 0x2B8);
   Fn_memcpy((frame + 0x70), (u8*)m124 + 0x9B0, 0x38);
   u32 v110 = At<u32>((void*)m124, 0x9EC);
   u64 t49 = (u64)(s32)v110;
   u32 v111 = At<u32>((void*)m124, 0x9E8);
   At<u32>(frame, 0x14) = v111;
   At<u32>(frame, 0xA8) = v111;
   At<u32>(frame, 0xAC) = v110;
   if (!(v110 == 0)) {
    u64 t50 = (u64)&((u16*)(t49))[t49];
    u64 t51 = (u64)(t50 << 4);
    Fn_memcpy((frame + 0xB0), (u8*)m124 + 0x9F0, t51);
   }
   u32 v112 = (u32)At<u16>((void*)m124, 0xA50);
   u32 v113 = At<u32>((void*)m124, 0xA54);
   At<u16>(frame, 0x110) = (u16)v112;
   u64 t52 = (u64)(s32)v113;
   At<u32>(frame, 0x114) = v113;
   At<u64>(frame, 0x0) = t52;
   At<u64>(frame, 0x8) = t49;
   if (v113 != 0) {
    u64 v114 = At<u64>(frame, 0x0);
    u64 t53 = (u64)(v114 << 4);
    Fn_memcpy((frame + 0x118), (u8*)m124 + 0xA58, t53);
   }
   Fn_memcpy((frame + 0x158), (u8*)m124 + 0xA98, 0x2C);
   u32 v115 = At<u32>(frame, 0x70);
   At<u64>(frame, 0x90) = 0x100000001;
   At<u64>(frame, 0x98) = 0x2;
   u32 v116 = (u32)At<u16>((void*)m122, 0x286);
   At<u32>(frame, 0xA0) = 0x0;
   At<u64>(frame, 0x188) = m124;
   u32 t54 = (u32)(v115 | 0x810u);
   At<u16>(frame, 0xA4) = (u16)v116;
   u32 v117 = (u32)At<u8>((void*)m122, 0x288);
   At<u32>(frame, 0x70) = t54;
   At<u8>(frame, 0xA6) = (u8)v117;
   At<u8>(frame, 0x2A8) = 0x1;
   Fn_memcpy((frame + 0x190), (u8*)m124 + 0x9B0, 0x38);
   u32 v118 = At<u32>(frame, 0x14);
   At<u32>(frame, 0x1CC) = v110;
   At<u32>(frame, 0x1C8) = v118;
   if (!(v110 == 0)) {
    u64 v119 = At<u64>(frame, 0x60);
    u64 v120 = At<u64>(frame, 0x8);
    u64 t55 = (u64)&((u16*)(v120))[v120];
    u64 t56 = (u64)(t55 << 4);
    Fn_memcpy((frame + 0x1D0), (u8*)v119 + 0x9F0, t56);
   }
   At<u16>(frame, 0x230) = (u16)v112;
   At<u32>(frame, 0x234) = v113;
   if (v113 != 0) {
    u64 v121 = At<u64>(frame, 0x60);
    u64 v122 = At<u64>(frame, 0x0);
    u64 t57 = (u64)(v122 << 4);
    Fn_memcpy((frame + 0x238), (u8*)v121 + 0xA58, t57);
   }
   goto tail6;
  }
  tail6:;
  {
   Fn_memcpy((frame + 0x278), (u8*)m124 + 0xA98, 0x2C);
   u64 v123 = At<u64>(frame, 0x60);
   Fn_RenderDrawContext_ApplyStates(v123, (frame + 0x70));
   u64 v124 = At<u64>(frame, 0x40);
   u64 v125 = At<u64>(frame, 0x30);
   m174 = v124;
   m172 = v125;
   m173 = v123;
  }
  m228 = m174;
  m225 = m172;
  m227 = m173;
  goto tail8;
 }
 tail4:;
 {
  u64 m216;
  u64 m213;
  u64 m215;
  if ((u32)((u32)r10 & 0xFFu) != 0) {
   At<void*>(frame, 0x30) = (frame + 0x2D8);  // cold
   At<void*>(frame, 0x40) = (frame + 0x2B8);  // cold
   Fn_memcpy((frame + 0x70), (u8*)m124 + 0x9B0, 0x38);  // cold
   u32 v126 = At<u32>((void*)m124, 0x9EC);  // cold
   u32 v127 = At<u32>((void*)m124, 0x9E8);  // cold
   u64 t58 = (u64)(s32)v126;  // cold
   At<u32>(frame, 0x14) = v127;  // cold
   At<u32>(frame, 0xA8) = v127;  // cold
   At<u32>(frame, 0xAC) = v126;  // cold
   if (!(v126 == 0)) {  // cold
    u64 t59 = (u64)&((u16*)(t58))[t58];  // cold
    u64 t60 = (u64)(t59 << 4);  // cold
    Fn_memcpy((frame + 0xB0), (u8*)m124 + 0x9F0, t60);  // cold
   }
   At<u64>(frame, 0x8) = t58;  // cold
   u32 v128 = At<u32>((void*)m124, 0xA54);  // cold
   u32 v129 = (u32)At<u16>((void*)m124, 0xA50);  // cold
   u64 t61 = (u64)(s32)v128;  // cold
   At<u16>(frame, 0x110) = (u16)v129;  // cold
   At<u32>(frame, 0x114) = v128;  // cold
   At<u64>(frame, 0x0) = t61;  // cold
   if (v128 != 0) {  // cold
    u64 v130 = At<u64>(frame, 0x0);  // cold
    u64 t62 = (u64)(v130 << 4);  // cold
    Fn_memcpy((frame + 0x118), (u8*)m124 + 0xA58, t62);  // cold
   }
   Fn_memcpy((frame + 0x158), (u8*)m124 + 0xA98, 0x2C);  // cold
   u32 v131 = At<u32>(frame, 0x70);  // cold
   At<u8>(frame, 0xA6) = (u8)(u32)r10;  // cold
   At<u64>(frame, 0x90) = 0x100000001;  // cold
   At<u64>(frame, 0x98) = 0x2;  // cold
   At<u16>(frame, 0xA4) = 0x0;  // cold
   u32 t63 = (u32)(v131 | 0x810u);  // cold
   At<u32>(frame, 0xA0) = 0x0;  // cold
   At<u32>(frame, 0x70) = t63;  // cold
   At<u8>(frame, 0x2A8) = 0x1;  // cold
   At<u64>(frame, 0x188) = m124;  // cold
   Fn_memcpy((frame + 0x190), (u8*)m124 + 0x9B0, 0x38);  // cold
   u32 v132 = At<u32>(frame, 0x14);  // cold
   At<u32>(frame, 0x1CC) = v126;  // cold
   At<u32>(frame, 0x1C8) = v132;  // cold
   if (!(v126 == 0)) {  // cold
    u64 v133 = At<u64>(frame, 0x60);  // cold
    u64 v134 = At<u64>(frame, 0x8);  // cold
    u64 t64 = (u64)&((u16*)(v134))[v134];  // cold
    u64 t65 = (u64)(t64 << 4);  // cold
    Fn_memcpy((frame + 0x1D0), (u8*)v133 + 0x9F0, t65);  // cold
   }
   At<u16>(frame, 0x230) = (u16)v129;  // cold
   At<u32>(frame, 0x234) = v128;  // cold
   if (v128 != 0) {  // cold
    u64 v135 = At<u64>(frame, 0x60);  // cold
    u64 v136 = At<u64>(frame, 0x0);  // cold
    u64 t66 = (u64)(v136 << 4);  // cold
    Fn_memcpy((frame + 0x238), (u8*)v135 + 0xA58, t66);  // cold
   }
   Fn_memcpy((frame + 0x278), (u8*)m124 + 0xA98, 0x2C);  // cold
   u64 v137 = At<u64>(frame, 0x60);  // cold
   Fn_RenderDrawContext_ApplyStates(v137, (frame + 0x70));  // cold
   u64 v138 = At<u64>(frame, 0x40);  // cold
   u64 v139 = At<u64>(frame, 0x30);  // cold
   m216 = v138;  // cold
   m213 = v139;  // cold
   m215 = v137;  // cold
  } else {
   m216 = (u64)(u64)(frame + 0x2B8);
   m213 = (u64)(u64)(frame + 0x2D8);
   m215 = m124;
  }
  m228 = m216;
  m225 = m213;
  m227 = m215;
 }
 tail8:;
 u32 v140 = (u32)At<u8>((void*)m122, 0x313);
 u32 t67 = (u32)(v140 & 0x1u);
 At<u8>(frame, 0x790) = (u8)t67;
 u64 v141 = At<u64>((void*)m122, 0x0);
 u64 v142 = At<u64>((void*)v141, 0xC8);
 ((void (*)(u64, u64))v142)(m122, m228);
 u64 v143 = At<u64>((void*)m123, 0x400);
 u64 v144 = At<u64>(frame, 0x28);
 if (v143 != 0) {
  u32 v145 = (u32)At<u8>((void*)m122, 0x312);  // cold
  if (!(v145 > 0x1Fu)) {  // cold
   u32 v146 = At<u32>((void*)v143, 0x0);  // cold
   u32 t68 = (u32)(v146 >> (v145 & 31));  // cold
   if (!(((t68 >> 0) & 1) == 0)) {  // cold
    u64 t69 = (u64)(v143 + (u64)(u64)(u32)v145 * (u64)(u64)(u32)0xE0u);  // cold
    u32 v147 = At<u32>(frame, 0x2B8);  // cold
    u64 t70 = (u64)(t69 + 0x8ull);  // cold
    if (!((u32)(v147 + 0x2u) != 0)) {  // cold
     u32 v148 = At<u32>((void*)t70, 0x1C);  // cold
     At<u32>(frame, 0x2B8) = v148;  // cold
    }
    u64 v149 = At<u64>((void*)t70, 0x8);  // cold
    u64 v150 = At<u64>((void*)t70, 0x10);  // cold
    u64 v151 = At<u64>(frame, 0x2C0);  // cold
    u64 t71 = (u64)(v151 | v149);  // cold
    u64 v152 = At<u64>(frame, 0x2C8);  // cold
    u64 t72 = (u64)(v152 | v150);  // cold
    u32 v153 = (u32)At<u16>(frame, 0x2D4);  // cold
    At<u64>(frame, 0x2C0) = t71;  // cold
    At<u64>(frame, 0x2C8) = t72;  // cold
    u32 v154 = At<u32>(frame, 0x2D0);  // cold
    u32 v155 = At<u32>((void*)t70, 0x18);  // cold
    u64 t73 = (u64)&((Stride<16>*)(m225))[(u64)v153];  // cold
    u32 t74 = (u32)(v154 | v155);  // cold
    At<u32>(frame, 0x2D0) = t74;  // cold
    u64 v156 = At<u64>((void*)t70, 0x8);  // cold
    u64 v157 = At<u64>((void*)t70, 0x10);  // cold
    At<u64>((void*)t73, 0x0) = v156;  // cold
    At<u64>((void*)t73, 0x8) = v157;  // cold
    u64 t75 = (u64)&((u64*)((frame + 0x418)))[(u64)v153];  // cold
    At<u64>((void*)t75, 0x0) = t70;  // cold
    u32 t76 = (u32)(v153 + 0x1u);  // cold
    At<u16>(frame, 0x2D4) = (u16)t76;  // cold
   }
  }
 }
 u64 v158 = At<u64>((void*)m123, 0x408);
 u64 t77 = (u64)&((f32*)(m122))[v144];
 if (v158 != 0) {
  u32 v159 = (u32)At<u8>((void*)m122, 0x313);  // cold
  u32 m236;  // cold
  if (((v159 >> 1) & 1) != 0) {  // cold
   m236 = 0x1;  // cold
   goto tail9;  // cold
  }
  {
   u32 v160 = At<u32>((void*)m122, 0x234);  // cold
   if (v160 < 0x400u) {  // cold
    m236 = 0x2;  // cold
    goto tail9;  // cold
   }
   if (!(((v159 >> 2) & 1) == 0)) {  // cold
    m236 = 0x4;  // cold
    goto tail9;  // cold
   }
   goto tail11;  // cold
  }
  tail9:;
  {
   At<u64>(frame, 0x70) = 0x0;  // cold
   At<u64>(frame, 0x78) = 0x0;  // cold
   u32 v161 = (u32)At<u8>((void*)m122, 0x34);  // cold
   u64 v162 = At<u64>((void*)v158, 0x0);  // cold
   u64 v163 = At<u64>((void*)v162, 0x30);  // cold
   ((void (*)(u64, u64, u64, u64, u64, void*))v163)(v158, m228, m123, (u64)v161, (u64)m236, (frame + 0x70));  // cold
  }
  tail11:;
 }
 u32 v164 = At<u32>((void*)m122, 0x234);
 u64 t78 = (u64)(t77 + 0x27Aull);
 if (!(v164 == 0x402u)) {
  u64 v165 = At<u64>((void*)m122, 0x240);
  if (v165 != 0) {
   u32 t79 = (u32)((v164 < 0x400u) ? v164 : 0x0u);  // cold
   u32 v166 = At<u32>((void*)v165, 0x24);  // cold
   if (v166 <= 0xFu) {  // cold
    u32 v167 = At<u32>((void*)v165, 0x0);  // cold
    if (!(v167 == 0)) {  // cold
     Fn_71005296B4((u8*)v165 + 0x8, 0x10, 0x2, 0x1);  // cold
    }
   }
   At<u64>(frame, 0x90) = 0x0;  // cold
   At<u64>(frame, 0x98) = 0x0;  // cold
   At<u8>(frame, 0x80) = 0x2;  // cold
   At<u64>(frame, 0x84) = 0x1000000000;  // cold
   u32 v168 = At<u32>((void*)v165, 0x20);  // cold
   At<u32>(frame, 0x84) = v168;  // cold
   u64 v169 = At<u64>((void*)v165, 0x10);  // cold
   At<u64>(frame, 0x70) = m227;  // cold
   At<void*>(frame, 0x78) = (u8*)v165 + 0x8;  // cold
   if (!(v169 == 0)) {  // cold
    u64 v170 = At<u64>((void*)v169, 0x0);  // cold
    u64 v171 = At<u64>((void*)v170, 0x10);  // cold
    ((void (*)(u64, u64, void*))v171)(v169, m227, (frame + 0x80));  // cold
    u64 v172 = At<u64>(frame, 0x90);  // cold
    if (!(v172 == 0)) {  // cold
     f32 t80 = (f32)(u32)t79;  // cold
     At<u64>((void*)v172, 0x0) = 0x0;  // cold
     At<u32>((void*)v172, 0x8) = 0x0;  // cold
     At<f32>((void*)v172, 0xC) = t80;  // cold
     u64 v173 = At<u64>(frame, 0x90);  // cold
     if (!(v173 == 0)) {  // cold
      u64 v174 = At<u64>(frame, 0x78);  // cold
      u64 v175 = At<u64>((void*)v174, 0x8);  // cold
      if (!(v175 == 0)) {  // cold
       u64 v176 = At<u64>((void*)v175, 0x0);  // cold
       u64 v177 = At<u64>(frame, 0x70);  // cold
       u64 v178 = At<u64>((void*)v176, 0x18);  // cold
       ((void (*)(u64, u64, void*, f32))v178)(v175, v177, (frame + 0x80), t80);  // cold
      }
     }
    }
   }
   u64 v179 = At<u64>(frame, 0x98);  // cold
   if (!(v179 == 0)) {  // cold
    At<u64>(frame, 0x98) = 0x0;  // cold
    u64 v180 = At<u64>((void*)v179, 0x0);  // cold
    u64 v181 = At<u64>((void*)v180, 0x8);  // cold
    ((void (*)(u64, f32))v181)(v179, JUNK_S(0));  // cold
   }
  }
 }
 u64 v182 = At<u64>((void*)m122, 0x318);
 if (!(v182 != 0)) {
  goto tail12;
 }
 {
  u32 v183 = At<u32>((void*)v182, 0x8);
  u64 v184 = At<u64>(frame, 0x18);
  if (v183 != 0x3u) {
   goto tail12;
  }
  u32 v185 = At<u32>((void*)v182, 0xC);
  u32 v186 = At<u32>((void*)v184, 0xB8);
  if (v185 >= v186) {
   goto tail12;
  }
  u64 v187 = At<u64>((void*)v184, 0xC0);
  u64 t81 = (u64)((u64)v185 << 4);
  u64 t82 = (u64)((u8*)v187) + t81;
  u64 v188 = At<u64>((void*)t82, 0x0);
  if (v188 == 0) {
   goto tail12;
  }
  At<u8>(frame, 0x138) = 0x1;
  Fn_71002B78CC((frame + 0x70), m228, (u8*)v188 + 0x38);
  goto tail13;
 }
 tail12:;
 {
  At<u8>(frame, 0x138) = 0x0;
 }
 tail13:;
 Fn_71000DFC40((u8*)m122 + 0x50, m227, (frame + 0x2B0), t78);
 u32 v189 = (u32)At<u8>(frame, 0x138);
 if (v189 != 0) {
  u64 v190 = At<u64>(G_7101822FB0, 0);  // cold
  At<void*>(frame, 0x98) = G_7101785A18;  // cold
  u64 v191 = At<u64>(frame, 0xD0);  // cold
  At<void*>(frame, 0xB8) = (u8*)v190 + 0x10;  // cold
  u32 m317;  // cold
  u32 t84 = __atomic_sub_fetch((u32*)((u8*)v191 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
  m317 = t84;  // cold
  if (!((s32)m317 > (s32)0x0u)) {  // cold
   u64 v192 = At<u64>(frame, 0xD0);  // cold
   u64 v193 = At<u64>((void*)v192, 0x0);  // cold
   u64 v194 = At<u64>((void*)v193, 0x8);  // cold
   ((void (*)(u64))v194)(v192);  // cold
  }
 }
 u32 v195 = (u32)At<u8>(frame, 0x2A8);
 if (v195 != 0) {
  u64 v196 = At<u64>(frame, 0x188);  // cold
  Fn_RenderDrawContext_SetStates(v196, (frame + 0x190));  // cold
 }
 At<u8>(frame, 0x2B5) = 0x0;
 At<u32>(frame, 0x2C0) = 0x1;
 At<u64>(frame, 0x2B8) = 0x400000001;
 At<u16>(frame, 0x2E5) = 0xFFFF;
 At<u64>(frame, 0x2E8) = 0x1FFFFFFFF;
 At<u64>(frame, 0x2C4) = 0x0;
 At<u64>(frame, 0x2CC) = 0x0;
 At<u64>(frame, 0x2D4) = 0x0;
 At<u64>(frame, 0x2DC) = 0x0;
 At<u8>(frame, 0x2E4) = 0x0;
 At<u8>(frame, 0x2E7) = 0x0;
 At<u64>(frame, 0x2F0) = 0x0;
 At<u64>(frame, 0x2F8) = 0x1;
 At<u64>(frame, 0x300) = 0x100000000;
 u64 v197 = At<u64>(G_71018238A0, 0);
 u64 v198 = At<u64>(frame, 0x48);
 u64 v199 = At<u64>(frame, 0x50);
 u64 v200 = At<u64>((void*)v197, 0x0);
 u64 v201 = At<u64>((void*)v197, 0x8);
 At<u32>(frame, 0x308) = 0x0;
 At<u32>(frame, 0x31C) = 0xFFFFFFFF;
 At<u32>(frame, 0x354) = 0x0;
 At<u32>(frame, 0x398) = 0x1;
 At<u64>(frame, 0x3A4) = v199;
 At<u64>(frame, 0x39C) = v198;
 At<u32>(frame, 0x2B0) = 0x2;
 At<u64>(frame, 0x30C) = v200;
 At<u64>(frame, 0x314) = v201;
 At<u16>(frame, 0x350) = 0xFF0F;
 At<u64>(frame, 0x3AC) = 0x3F800000;
 u32 v202 = At<u32>(G_7101825398, 0);
 At<u32>(frame, 0x3B4) = v202;
 u32 v203 = At<u32>(G_710182EFB0, 0);
 At<u32>(frame, 0x3B8) = v203;
 At<u64>(frame, 0x3BC) = 0x3F80000000000000;
 u32 v204 = At<u32>(frame, 0x3C);
 At<u8>(frame, 0x2B4) = (u8)v204;
 Fn_RenderDrawContext_ApplyStates(m227, (frame + 0x2B0));
 At<u8>(frame, 0x2B4) = 0x2;
 At<u32>(frame, 0x2C0) = 0x1;
 At<u64>(frame, 0x2B8) = 0x400000001;
 At<u64>(frame, 0x2C4) = 0x0;
 At<u16>(frame, 0x2E5) = 0xFFFF;
 At<u64>(frame, 0x2CC) = 0x0;
 At<u64>(frame, 0x2E8) = 0x1FFFFFFFF;
 At<u64>(frame, 0x2D4) = 0x0;
 At<u64>(frame, 0x300) = 0x100000000;
 u64 v205 = At<u64>((void*)v197, 0x0);
 u64 v206 = At<u64>((void*)v197, 0x8);
 At<u64>(frame, 0x2DC) = 0x0;
 At<u8>(frame, 0x2E4) = 0x0;
 At<u8>(frame, 0x2E7) = 0x0;
 At<u64>(frame, 0x2F0) = 0x0;
 At<u64>(frame, 0x2F8) = 0x1;
 At<u32>(frame, 0x308) = 0x0;
 At<u32>(frame, 0x31C) = 0xFFFFFFFF;
 At<u32>(frame, 0x354) = 0x0;
 At<u32>(frame, 0x398) = 0x1;
 At<u64>(frame, 0x30C) = v205;
 At<u64>(frame, 0x314) = v206;
 At<u16>(frame, 0x350) = 0xFF0F;
 At<u64>(frame, 0x39C) = v198;
 At<u64>(frame, 0x3AC) = 0x3F800000;
 u32 v207 = At<u32>(G_7101825398, 0);
 At<u64>(frame, 0x3A4) = v199;
 At<u32>(frame, 0x3B4) = v207;
 u32 v208 = At<u32>(G_710182EFB0, 0);
 At<u32>(frame, 0x3B8) = v208;
 At<u64>(frame, 0x3BC) = 0x3F80000000000000;
 At<u32>(frame, 0x2B0) = 0x4;
 u32 v209 = At<u32>(frame, 0x5C);
 At<u8>(frame, 0x2B5) = (u8)v209;
 u64 r41 = Fn_RenderDrawContext_ApplyStates(m227, (frame + 0x2B0));
 u64 v210 = At<u64>(frame, 0x20);
 u32 v211 = At<u32>(frame, 0x6C);
 if (!(v211 == 0)) {
  u32 v212 = (u32)At<u8>((void*)m227, 0xC);
  if (!(v212 == (u32)(u8)(u32)v210)) {
   At<u8>((void*)m227, 0xC) = (u8)(u32)v210;
   u64 t87 = (u64)(s8)(u32)v210;
   u64 t88 = (u64)(m227 + (u64)(s64)(s32)(u32)t87 * (u64)(s64)(s32)0x2CCu);
   At<u8>((void*)t88, 0x2D8) = 0x1;
  }
 }
 u32 v213 = (u32)At<u8>(frame, 0x810);
 u64 m344;
 if (v213 != 0) {
  u64 v214 = At<u64>(frame, 0x7C8);  // warm 1
  u64 v215 = (u64)(s8)At<u8>((void*)v214, 0xC);  // warm 1
  u64 t89 = (u64)(v214 + (u64)(s64)(s32)(u32)v215 * (u64)(s64)(s32)0x2CCu);  // warm 1
  u64 t90 = (u64)(t89 + 0x10ull);  // warm 1
  u64 r42 = Fn_710007A420(t90, (frame + 0x7D0));  // warm 1
  m344 = r42;  // warm 1
 } else {
  m344 = r41;
 }
 return m344;
}
