// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats2f {
 f32 f0, f1;
};

struct Floats3f {
 f32 f0, f1, f2;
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

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEB78 __asm__("g_71013BEB78");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u32 G_7101A9E404 __asm__("g_7101A9E404");
extern u8 G_7101A9E408[] __asm__("g_7101A9E408");
extern u8 G_7101A9E40C[] __asm__("g_7101A9E40C");
extern u8 G_7101A9E440[] __asm__("g_7101A9E440");
extern u8 G_7101A9E448[] __asm__("g_7101A9E448");
extern u8 G_7101A9E450[] __asm__("g_7101A9E450");
extern u8 G_7101A9E458[] __asm__("g_7101A9E458");
extern u8 G_7101A9E45C[] __asm__("g_7101A9E45C");
extern u32 G_7101A9E460 __asm__("g_7101A9E460");
extern u32 G_7101A9E464 __asm__("g_7101A9E464");
u64 Fn_71000592D0(void*, void*, void*, u32) __asm__("Fn_71000592D0");
f32 Fn_71000F0E7C(void*, void*, void*, u32) __asm__("Fn_71000F0E7C");
u64 Fn_71001103A4(void*, void*, void*, u32) __asm__("Fn_71001103A4");
void Fn_710087D748(void*, void*, u32, u32) __asm__("Fn_710087D748");
Floats4f Fn_710087EBF8(void*, void*, u32, u32) __asm__("Fn_710087EBF8");
Pair2 Fn_71009226D4(u64, u32, f32, f32) __asm__("Fn_71009226D4");
Floats2f Fn_71009228D4(void*, void*) __asm__("Fn_71009228D4");
u64 Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Floats3f Fn_CapsuleClosest(u64, void*) __asm__("_Z14CapsuleClosestPK12CapsuleShapePK9AudioVec3");
u64 Fn_CapsuleContains(u64, void*) __asm__("_Z15CapsuleContainsPK12CapsuleShapePK9AudioVec3");
Floats4f Fn_EulerQuat9225A0(void*, void*, void*, f32, f32) __asm__("_Z15EulerQuat9225A0PKfS0_S0_");
u64 Fn_Init87E068(void*, void*, u32) __asm__("_Z10Init87E068P9Obj87E068mm");
Floats3f Fn_MulVec633650(void*, void*) __asm__("_Z12MulVec633650PK12Mtx33_633650PK11Vec3_8ECE60");
Result Fn_QuatToMatrix922510(u64) __asm__("_Z18QuatToMatrix922510PK10Quat922510");
u64 Fn_Resolver87E560_Resolve(void*, u64) __asm__("_ZNK14Resolver87E5607ResolveERK9Key87E560");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj921984 {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
};

void Get921984(Obj921984* self, u8* a1);

// 0x7100921984
void Get921984(Obj921984* self, u8* a1) {
 alignas(4) u8 loc14[0x24];
 alignas(8) u8 loc38[0xC];
 alignas(4) u8 loc44[0xC];
 alignas(8) u8 loc8[0xC];
 alignas(8) u8 loc0[0x8];
 u64 t0 = (u64)((u64)(u64)self + 0x6FA4ull);
 u32 v0 = (u32)At<u8>((void*)t0, 0x376);
 u64 m235;
 if (v0 == 0) {
  m235 = (u64)(u64)self;
  goto tail0;
 } else {
  u32 v1 = At<u32>((void*)t0, 0x0);
  u32 v2 = (u32)At<u8>((void*)t0, 0x379);
  void* m2;
  if (v2 != 0) {
   m2 = self;
   goto tail1;
  } else {
   u64 v3 = self->mUnk30;
   u64 r0 = Fn_71001103A4((u8*)a1 + 0x6F0310, (u8*)v3 + 0xE8, (u8*)a1 + 0x6F0480, 0x0);
   if ((((u32)r0 >> 0) & 1) != 0) {
    u32 v4 = G_7101A9E404;
    Fn_CEntityComponent_SendState(self, (u64)v4, a1);
    return;
   } else {
    m2 = self;
    goto tail1;
   }
  }
  tail1:;
  {
   u64 v5 = At<u64>((void*)m2, 0x30);
   u64 r2 = Fn_71001103A4((u8*)a1 + 0x6F0310, (u8*)v5 + 0x19C, (u8*)a1 + 0x6F0480, 0x0);
   if ((((u32)r2 >> 0) & 1) != 0) {
    u32 v6 = At<u32>((void*)t0, 0x33C);
    void* m3;
    if (v6 != 0x1u) {
     if (v6 != 0x2u) {
      goto tail3;
     } else {
      m3 = G_7101A9E40C;
      goto tail4;
     }
    } else {
     m3 = G_7101A9E408;
     goto tail4;
    }
    tail4:;
    {
     u32 v7 = At<u32>((void*)m3, 0x0);
     Fn_CEntityComponent_SendState(m2, (u64)v7, a1);
     Fn_Init87E068(m2, a1, 0x0);
     return;
    }
   } else {
    goto tail3;
   }
   tail3:;
   {
    u64 v8 = At<u64>((void*)m2, 0x30);
    u64 r5 = Fn_71001103A4((u8*)a1 + 0x6F0310, (u8*)v8 + 0x1B0, (u8*)a1 + 0x6F0480, 0x0);
    u64 m230;
    if ((((u32)r5 >> 0) & 1) != 0) {
     u64 t1 = (u64)((u64)(u64)m2 + 0x71F0ull);
     u64 t2 = (u64)((u64)(u64)m2 + 0x6FB0ull);
     u64 r6 = Fn_memcpy(t2, t1, 0x90);
     u64 v9 = At<u64>(a1, 0x10);
     u64 v10 = At<u64>((void*)v9, 0x8);
     u64 t3 = (u64)((u8*)v10) + 0x7F5D0ull;
     u64 v11 = At<u64>((void*)t3, 0x0);
     u64 v12 = At<u64>((void*)v11, 0x1A0);
     u64 t4 = (u64)((v12 == 0x0ull) ? v11 : (u64)((u64)v12 + 0x10));
     u64 m8;
     if (v1 == 0) {
      u64 v13 = At<u64>((void*)m2, 0x6F28);
      u64 v14 = At<u64>((void*)m2, 0x6F48);
      u64 v15 = At<u64>((void*)m2, 0x6F30);
      u64 v16 = At<u64>((void*)m2, 0x6F50);
      u32 t5 = (u32)(((u8*)v13 == (u8*)v14) ? 1 : 0);
      u32 t6 = (u32)(((u8*)v15 == (u8*)v16) ? 1 : 0);
      u32 t7 = (u32)(((u32)(t5 & t6) != 0) ? 0x2u : 0x0u);
      Floats4f r7 = Fn_710087EBF8(m2, a1, 0x0, (u64)t7);
      u64 xj7_0 = JUNK_X(0);
      At<f32>((void*)t0, 0x14) = r7.f0;
      At<f32>((void*)t0, 0x18) = r7.f1;
      At<f32>((void*)t0, 0x1C) = r7.f2;
      At<f32>((void*)t0, 0x20) = r7.f3;
      f32 v17 = At<f32>((void*)t4, 0xC);
      f32 v18 = At<f32>((void*)t4, 0x1C);
      f32 v19 = At<f32>((void*)t4, 0x2C);
      At<f32>((void*)t0, 0x2C) = v17;
      At<f32>((void*)t0, 0x30) = v18;
      At<f32>((void*)t0, 0x34) = v19;
      m8 = xj7_0;
     } else {
      f32 v20 = At<f32>((void*)t4, 0xC);
      f32 v21 = At<f32>((void*)t4, 0x1C);
      f32 v22 = At<f32>((void*)t4, 0x2C);
      At<f32>((void*)t0, 0x50) = v20;
      At<f32>((void*)t0, 0x54) = v21;
      At<f32>((void*)t0, 0x58) = v22;
      m8 = r6;
     }
     m230 = m8;
    } else {
     u32 v23 = (u32)At<u8>((void*)t0, 0x377);
     if (v23 == 0) {
      u32 v24 = (u32)At<u8>((void*)t0, 0x378);
      if (v24 == 0) {
       goto tail8;
      } else {
       goto tail7;
      }
      tail8:;
      {
       if (!(v1 != 0)) {
        u64 v25 = At<u64>((void*)m2, 0x30);
        f32 r8 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v25 + 0xFC, (u8*)a1 + 0x6F0480, 0x0);
        u64 v26 = At<u64>((void*)m2, 0x30);
        f32 r9 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v26 + 0x110, (u8*)a1 + 0x6F0480, 0x0);
        f32 v27 = G_71013BEEAC;
        f32 t8 = __builtin_fabsf(r8);
        f32 t9 = __builtin_fabsf(r9);
        u32 t10 = (u32)((!(t8 < v27)) ? 1 : 0);
        u32 t11 = (u32)((t9 < v27) ? t10 : 0x0u + 1);
        if (t11 == 0x1u) {
         u64 t12 = (u64)(t0 + 0x14ull);
         Pair2 p10 = Fn_71009226D4(t12, 0x1, t9, v27);
         u64 r10 = p10.x;
         u64 y10 = p10.y;
         f32 t13 = __builtin_bit_cast(f32, (u32)y10);
         f32 v28 = G_71013BEE04;
         f32 t14 = __builtin_bit_cast(f32, (u32)r10);
         At<u32>(loc14, 0x0) = 0x0;
         f32 v29 = G_71013BE478;
         f32 t15 = t13 * v28;
         f32 t16 = t14 * v28;
         f32 t17 = __builtin_bit_cast(f32, (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15));
         f32 t18 = __builtin_bit_cast(f32, (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16));
         f32 t19 = (f32)__builtin_bit_cast(s32, t17);
         f32 t20 = __builtin_elementwise_fma(-(t19), v29, t13);
         f32 t21 = (f32)__builtin_bit_cast(s32, t18);
         f32 t22 = __builtin_elementwise_fma(-(t21), v29, t14);
         f32 t23 = t20 + v29;
         f32 t24 = t22 + v29;
         f32 t25 = (t20 < 0.0f) ? t23 : t20;
         f32 v30 = G_71013BE4D4;
         f32 t26 = (t22 < 0.0f) ? t24 : t22;
         f32 t27 = t25 * v30;
         f32 t28 = t26 * v30;
         f32 v31 = G_71013BEF24;
         f32 t29 = r8 + t27;
         f32 t30 = t28 - r9;
         f32 t31 = t29 * v31;
         At<f32>(loc44, 0x0) = t31;
         f32 t32 = 0.0f - t30;
         f32 t33 = (t32 >= 0.0f) ? 0.0f : t30;
         f32 t34 = t33 * v31;
         f32 t35 = t33 + -89.0f;
         f32 v32 = G_71013BEB78;
         f32 t36 = (t35 >= 0.0f) ? v32 : t34;
         At<f32>(loc38, 0x0) = t36;
         Floats4f r11 = Fn_EulerQuat9225A0((loc14 + 0x0), (loc44 + 0x0), (loc38 + 0x0), t36, v32);
         At<f32>((void*)t0, 0x14) = r11.f0;
         At<f32>((void*)t0, 0x18) = r11.f1;
         At<f32>((void*)t0, 0x1C) = r11.f2;
         At<f32>((void*)t0, 0x20) = r11.f3;
        }
        u32 v33 = (u32)At<u8>((void*)t0, 0x37E);
        if (v33 != t11) {
         u64 t37 = (u64)((t11 != 0x0u) ? (u64)(u64)G_7101A9E448 : (u64)(u64)(G_7101A9E448 + 0x4));
         u32 v34 = At<u32>((void*)t37, 0x0);
         Fn_CEntityComponent_SendState(m2, (u64)v34, a1);
         At<u8>((void*)t0, 0x37E) = (u8)t11;
        }
       }
      }
     } else {
      u64 v35 = At<u64>((void*)m2, 0x30);
      u64 r13 = Fn_71001103A4((u8*)a1 + 0x6F0310, (u8*)v35 + 0x174, (u8*)a1 + 0x6F0480, 0x0);
      if ((((u32)r13 >> 0) & 1) != 0) {
       u32 v36 = (u32)At<u8>((void*)t0, 0x378);
       if (v36 != 0) {
        u64 v37 = At<u64>((void*)m2, 0x30);
        Fn_71001103A4((u8*)a1 + 0x6F0310, (u8*)v37 + 0x188, (u8*)a1 + 0x6F0480, 0x0);
       }
       goto tail10;
      } else {
       goto tail7;
      }
      tail10:;
      {
       if (v1 == 0) {
        Fn_710087D748(m2, a1, 0x9, 0x0);
        u64 v38 = At<u64>((void*)m2, 0x30);
        f32 r16 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v38 + 0xFC, (u8*)a1 + 0x6F0480, 0x0);
        u64 v39 = At<u64>((void*)m2, 0x30);
        f32 r17 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v39 + 0x110, (u8*)a1 + 0x6F0480, 0x0);
        f32 v40 = G_71013BEEAC;
        f32 t38 = __builtin_fabsf(r16);
        f32 t39 = __builtin_fabsf(r17);
        u32 t40 = (u32)((!(t38 < v40)) ? 1 : 0);
        u32 t41 = (u32)((t39 < v40) ? t40 : 0x0u + 1);
        if (t41 == 0x1u) {
         u64 t42 = (u64)(t0 + 0x14ull);
         Pair2 p18 = Fn_71009226D4(t42, 0x1, t39, v40);
         u64 r18 = p18.x;
         u64 y18 = p18.y;
         f32 t43 = __builtin_bit_cast(f32, (u32)y18);
         f32 v41 = G_71013BEE04;
         f32 t44 = __builtin_bit_cast(f32, (u32)r18);
         At<u32>(loc14, 0x0) = 0x0;
         f32 v42 = G_71013BE478;
         f32 t45 = t43 * v41;
         f32 t46 = t44 * v41;
         f32 t47 = __builtin_bit_cast(f32, (u32)(t45 != t45 ? 0 : t45 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t45 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t45));
         f32 t48 = __builtin_bit_cast(f32, (u32)(t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46));
         f32 t49 = (f32)__builtin_bit_cast(s32, t47);
         f32 t50 = __builtin_elementwise_fma(-(t49), v42, t43);
         f32 t51 = (f32)__builtin_bit_cast(s32, t48);
         f32 t52 = __builtin_elementwise_fma(-(t51), v42, t44);
         f32 t53 = t50 + v42;
         f32 t54 = t52 + v42;
         f32 t55 = (t50 < 0.0f) ? t53 : t50;
         f32 v43 = G_71013BE4D4;
         f32 t56 = (t52 < 0.0f) ? t54 : t52;
         f32 t57 = t55 * v43;
         f32 t58 = t56 * v43;
         f32 v44 = G_71013BEF24;
         f32 t59 = r16 + t57;
         f32 t60 = t58 - r17;
         f32 t61 = t59 * v44;
         At<f32>(loc44, 0x0) = t61;
         f32 t62 = 0.0f - t60;
         f32 t63 = (t62 >= 0.0f) ? 0.0f : t60;
         f32 t64 = t63 * v44;
         f32 t65 = t63 + -89.0f;
         f32 v45 = G_71013BEB78;
         f32 t66 = (t65 >= 0.0f) ? v45 : t64;
         At<f32>(loc38, 0x0) = t66;
         Floats4f r19 = Fn_EulerQuat9225A0((loc14 + 0x0), (loc44 + 0x0), (loc38 + 0x0), t66, v45);
         At<f32>((void*)t0, 0x14) = r19.f0;
         At<f32>((void*)t0, 0x18) = r19.f1;
         At<f32>((void*)t0, 0x1C) = r19.f2;
         At<f32>((void*)t0, 0x20) = r19.f3;
        }
        u32 v46 = (u32)At<u8>((void*)t0, 0x37E);
        if (v46 != t41) {
         u64 t67 = (u64)((t41 != 0x0u) ? (u64)(u64)G_7101A9E448 : (u64)(u64)(G_7101A9E448 + 0x4));
         u32 v47 = At<u32>((void*)t67, 0x0);
         Fn_CEntityComponent_SendState(m2, (u64)v47, a1);
         At<u8>((void*)t0, 0x37E) = (u8)t41;
        }
       } else {
        At<u32>((void*)t0, 0x36C) = 0xFFFFFFFF;
        u32 v48 = (u32)At<u8>((void*)t0, 0x374);
        if (!(v48 == 0)) {
         u64 v49 = At<u64>((void*)m2, 0x6F38);
         At<u64>((void*)m2, 0x6F88) = v49;
         u64 v50 = At<u64>((void*)m2, 0x6F40);
         At<u64>((void*)m2, 0x6F90) = v50;
        }
        u64 v51 = At<u64>((void*)m2, 0x6F48);
        u64 v52 = At<u64>((void*)m2, 0x6F28);
        if (!((u8*)v51 == (u8*)v52)) {
         goto tail12;
        }
        {
         u64 v53 = At<u64>((void*)m2, 0x6F50);
         u64 v54 = At<u64>((void*)m2, 0x6F30);
         if ((u8*)v53 != (u8*)v54) {
          goto tail12;
         }
         Fn_710087D748(m2, a1, 0x8, 0x0);
         goto tail13;
        }
        tail12:;
        {
         u64 t68 = (u64)((u64)(u64)m2 + 0x6F48ull);
         u64 v55 = At<u64>((void*)t68, 0x0);
         u64 v56 = At<u64>((void*)t68, 0x8);
         At<u64>((void*)m2, 0x6F80) = v56;
         At<u64>((void*)m2, 0x6F78) = v55;
         At<u32>((void*)t0, 0x4) = 0x8;
        }
        tail13:;
       }
      }
     }
     goto tail14;
     tail7:;
     {
      u32 v57 = (u32)At<u8>((void*)t0, 0x379);
      u64 m111;
      if (v57 != 0) {
       u64 v58 = At<u64>((void*)m2, 0x30);
       u64 r22 = Fn_71001103A4((u8*)a1 + 0x6F0310, (u8*)v58 + 0xE8, (u8*)a1 + 0x6F0480, 0x0);
       u32 v59 = (u32)At<u8>((void*)t0, 0x378);
       if (v59 != 0) {
        u64 v60 = At<u64>((void*)m2, 0x30);
        u64 r23 = Fn_71001103A4((u8*)a1 + 0x6F0310, (u8*)v60 + 0x188, (u8*)a1 + 0x6F0480, 0x0);
        if ((((u32)r22 >> 0) & 1) == 0) {
         m111 = r23;
         goto tail15;
        } else {
         goto tail16;
        }
       }
       {
        if (!((((u32)r22 >> 0) & 1) == 0)) {
         goto tail16;
        }
        {
         if (!(v1 != 0)) {
          goto tail18;
         }
         goto tail19;
        }
        tail18:;
        {
         u64 v61 = At<u64>((void*)m2, 0x30);
         f32 r24 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v61 + 0xFC, (u8*)a1 + 0x6F0480, 0x0);
         u64 v62 = At<u64>((void*)m2, 0x30);
         f32 r25 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v62 + 0x110, (u8*)a1 + 0x6F0480, 0x0);
         f32 v63 = G_71013BEEAC;
         f32 t69 = __builtin_fabsf(r24);
         f32 t70 = __builtin_fabsf(r25);
         u32 t71 = (u32)((!(t69 < v63)) ? 1 : 0);
         u32 t72 = (u32)((t70 < v63) ? t71 : 0x0u + 1);
         if (t72 == 0x1u) {
          u64 t73 = (u64)(t0 + 0x14ull);
          Pair2 p26 = Fn_71009226D4(t73, 0x1, t70, v63);
          u64 r26 = p26.x;
          u64 y26 = p26.y;
          f32 t74 = __builtin_bit_cast(f32, (u32)y26);
          f32 v64 = G_71013BEE04;
          f32 t75 = __builtin_bit_cast(f32, (u32)r26);
          At<u32>(loc14, 0x0) = 0x0;
          f32 v65 = G_71013BE478;
          f32 t76 = t74 * v64;
          f32 t77 = t75 * v64;
          f32 t78 = __builtin_bit_cast(f32, (u32)(t76 != t76 ? 0 : t76 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t76 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t76));
          f32 t79 = __builtin_bit_cast(f32, (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77));
          f32 t80 = (f32)__builtin_bit_cast(s32, t78);
          f32 t81 = __builtin_elementwise_fma(-(t80), v65, t74);
          f32 t82 = (f32)__builtin_bit_cast(s32, t79);
          f32 t83 = __builtin_elementwise_fma(-(t82), v65, t75);
          f32 t84 = t81 + v65;
          f32 t85 = t83 + v65;
          f32 t86 = (t81 < 0.0f) ? t84 : t81;
          f32 v66 = G_71013BE4D4;
          f32 t87 = (t83 < 0.0f) ? t85 : t83;
          f32 t88 = t86 * v66;
          f32 t89 = t87 * v66;
          f32 v67 = G_71013BEF24;
          f32 t90 = r24 + t88;
          f32 t91 = t89 - r25;
          f32 t92 = t90 * v67;
          At<f32>(loc44, 0x0) = t92;
          f32 t93 = 0.0f - t91;
          f32 t94 = (t93 >= 0.0f) ? 0.0f : t91;
          f32 t95 = t94 * v67;
          f32 t96 = t94 + -89.0f;
          f32 v68 = G_71013BEB78;
          f32 t97 = (t96 >= 0.0f) ? v68 : t95;
          At<f32>(loc38, 0x0) = t97;
          Floats4f r27 = Fn_EulerQuat9225A0((loc14 + 0x0), (loc44 + 0x0), (loc38 + 0x0), t97, v68);
          At<f32>((void*)t0, 0x14) = r27.f0;
          At<f32>((void*)t0, 0x18) = r27.f1;
          At<f32>((void*)t0, 0x1C) = r27.f2;
          At<f32>((void*)t0, 0x20) = r27.f3;
         }
         u32 v69 = (u32)At<u8>((void*)t0, 0x37E);
         if (v69 != t72) {
          u64 t98 = (u64)((t72 != 0x0u) ? (u64)(u64)G_7101A9E448 : (u64)(u64)(G_7101A9E448 + 0x4));
          u32 v70 = At<u32>((void*)t98, 0x0);
          Fn_CEntityComponent_SendState(m2, (u64)v70, a1);
          At<u8>((void*)t0, 0x37E) = (u8)t72;
         }
        }
        tail19:;
        goto tail20;
       }
       tail16:;
       {
        if (v1 == 0) {
         Fn_710087D748(m2, a1, 0x9, 0x0);
         u64 v71 = At<u64>((void*)m2, 0x30);
         f32 r30 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v71 + 0xFC, (u8*)a1 + 0x6F0480, 0x0);
         u64 v72 = At<u64>((void*)m2, 0x30);
         f32 r31 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v72 + 0x110, (u8*)a1 + 0x6F0480, 0x0);
         f32 v73 = G_71013BEEAC;
         f32 t99 = __builtin_fabsf(r30);
         f32 t100 = __builtin_fabsf(r31);
         u32 t101 = (u32)((!(t99 < v73)) ? 1 : 0);
         u32 t102 = (u32)((t100 < v73) ? t101 : 0x0u + 1);
         if (t102 == 0x1u) {
          u64 t103 = (u64)(t0 + 0x14ull);
          Pair2 p32 = Fn_71009226D4(t103, 0x1, t100, v73);
          u64 r32 = p32.x;
          u64 y32 = p32.y;
          f32 t104 = __builtin_bit_cast(f32, (u32)y32);
          f32 v74 = G_71013BEE04;
          f32 t105 = __builtin_bit_cast(f32, (u32)r32);
          At<u32>(loc14, 0x0) = 0x0;
          f32 v75 = G_71013BE478;
          f32 t106 = t104 * v74;
          f32 t107 = t105 * v74;
          f32 t108 = __builtin_bit_cast(f32, (u32)(t106 != t106 ? 0 : t106 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t106 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t106));
          f32 t109 = __builtin_bit_cast(f32, (u32)(t107 != t107 ? 0 : t107 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t107 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t107));
          f32 t110 = (f32)__builtin_bit_cast(s32, t108);
          f32 t111 = __builtin_elementwise_fma(-(t110), v75, t104);
          f32 t112 = (f32)__builtin_bit_cast(s32, t109);
          f32 t113 = __builtin_elementwise_fma(-(t112), v75, t105);
          f32 t114 = t111 + v75;
          f32 t115 = t113 + v75;
          f32 t116 = (t111 < 0.0f) ? t114 : t111;
          f32 v76 = G_71013BE4D4;
          f32 t117 = (t113 < 0.0f) ? t115 : t113;
          f32 t118 = t116 * v76;
          f32 t119 = t117 * v76;
          f32 v77 = G_71013BEF24;
          f32 t120 = r30 + t118;
          f32 t121 = t119 - r31;
          f32 t122 = t120 * v77;
          At<f32>(loc44, 0x0) = t122;
          f32 t123 = 0.0f - t121;
          f32 t124 = (t123 >= 0.0f) ? 0.0f : t121;
          f32 t125 = t124 * v77;
          f32 t126 = t124 + -89.0f;
          f32 v78 = G_71013BEB78;
          f32 t127 = (t126 >= 0.0f) ? v78 : t125;
          At<f32>(loc38, 0x0) = t127;
          Floats4f r33 = Fn_EulerQuat9225A0((loc14 + 0x0), (loc44 + 0x0), (loc38 + 0x0), t127, v78);
          At<f32>((void*)t0, 0x14) = r33.f0;
          At<f32>((void*)t0, 0x18) = r33.f1;
          At<f32>((void*)t0, 0x1C) = r33.f2;
          At<f32>((void*)t0, 0x20) = r33.f3;
         }
         u32 v79 = (u32)At<u8>((void*)t0, 0x37E);
         if (v79 != t102) {
          u64 t128 = (u64)((t102 != 0x0u) ? (u64)(u64)G_7101A9E448 : (u64)(u64)(G_7101A9E448 + 0x4));
          u32 v80 = At<u32>((void*)t128, 0x0);
          Fn_CEntityComponent_SendState(m2, (u64)v80, a1);
          At<u8>((void*)t0, 0x37E) = (u8)t102;
         }
        } else {
         At<u32>((void*)t0, 0x36C) = 0xFFFFFFFF;
         u32 v81 = (u32)At<u8>((void*)t0, 0x374);
         if (!(v81 == 0)) {
          u64 v82 = At<u64>((void*)m2, 0x6F38);
          At<u64>((void*)m2, 0x6F88) = v82;
          u64 v83 = At<u64>((void*)m2, 0x6F40);
          At<u64>((void*)m2, 0x6F90) = v83;
         }
         u64 v84 = At<u64>((void*)m2, 0x6F48);
         u64 v85 = At<u64>((void*)m2, 0x6F28);
         if (!((u8*)v84 == (u8*)v85)) {
          goto tail21;
         }
         {
          u64 v86 = At<u64>((void*)m2, 0x6F50);
          u64 v87 = At<u64>((void*)m2, 0x6F30);
          if ((u8*)v86 != (u8*)v87) {
           goto tail21;
          }
          Fn_710087D748(m2, a1, 0x8, 0x0);
          goto tail22;
         }
         tail21:;
         {
          u64 t129 = (u64)((u64)(u64)m2 + 0x6F48ull);
          u64 v88 = At<u64>((void*)t129, 0x0);
          u64 v89 = At<u64>((void*)t129, 0x8);
          At<u64>((void*)m2, 0x6F80) = v89;
          At<u64>((void*)m2, 0x6F78) = v88;
          At<u32>((void*)t0, 0x4) = 0x8;
         }
         tail22:;
        }
       }
       tail20:;
      } else {
       u32 v90 = (u32)At<u8>((void*)t0, 0x378);
       if (v90 != 0) {
        u64 v91 = At<u64>((void*)m2, 0x30);
        u64 r36 = Fn_71001103A4((u8*)a1 + 0x6F0310, (u8*)v91 + 0x188, (u8*)a1 + 0x6F0480, 0x0);
        m111 = r36;
        goto tail15;
       }
       if (!(v1 != 0)) {
        u64 v92 = At<u64>((void*)m2, 0x30);
        f32 r37 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v92 + 0xFC, (u8*)a1 + 0x6F0480, 0x0);
        u64 v93 = At<u64>((void*)m2, 0x30);
        f32 r38 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v93 + 0x110, (u8*)a1 + 0x6F0480, 0x0);
        f32 v94 = G_71013BEEAC;
        f32 t130 = __builtin_fabsf(r37);
        f32 t131 = __builtin_fabsf(r38);
        u32 t132 = (u32)((!(t130 < v94)) ? 1 : 0);
        u32 t133 = (u32)((t131 < v94) ? t132 : 0x0u + 1);
        if (t133 == 0x1u) {
         u64 t134 = (u64)(t0 + 0x14ull);
         Pair2 p39 = Fn_71009226D4(t134, 0x1, t131, v94);
         u64 r39 = p39.x;
         u64 y39 = p39.y;
         f32 t135 = __builtin_bit_cast(f32, (u32)y39);
         f32 v95 = G_71013BEE04;
         f32 t136 = __builtin_bit_cast(f32, (u32)r39);
         At<u32>(loc14, 0x0) = 0x0;
         f32 v96 = G_71013BE478;
         f32 t137 = t135 * v95;
         f32 t138 = t136 * v95;
         f32 t139 = __builtin_bit_cast(f32, (u32)(t137 != t137 ? 0 : t137 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t137 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t137));
         f32 t140 = __builtin_bit_cast(f32, (u32)(t138 != t138 ? 0 : t138 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t138 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t138));
         f32 t141 = (f32)__builtin_bit_cast(s32, t139);
         f32 t142 = __builtin_elementwise_fma(-(t141), v96, t135);
         f32 t143 = (f32)__builtin_bit_cast(s32, t140);
         f32 t144 = __builtin_elementwise_fma(-(t143), v96, t136);
         f32 t145 = t142 + v96;
         f32 t146 = t144 + v96;
         f32 t147 = (t142 < 0.0f) ? t145 : t142;
         f32 v97 = G_71013BE4D4;
         f32 t148 = (t144 < 0.0f) ? t146 : t144;
         f32 t149 = t147 * v97;
         f32 t150 = t148 * v97;
         f32 v98 = G_71013BEF24;
         f32 t151 = r37 + t149;
         f32 t152 = t150 - r38;
         f32 t153 = t151 * v98;
         At<f32>(loc44, 0x0) = t153;
         f32 t154 = 0.0f - t152;
         f32 t155 = (t154 >= 0.0f) ? 0.0f : t152;
         f32 t156 = t155 * v98;
         f32 t157 = t155 + -89.0f;
         f32 v99 = G_71013BEB78;
         f32 t158 = (t157 >= 0.0f) ? v99 : t156;
         At<f32>(loc38, 0x0) = t158;
         Floats4f r40 = Fn_EulerQuat9225A0((loc14 + 0x0), (loc44 + 0x0), (loc38 + 0x0), t158, v99);
         At<f32>((void*)t0, 0x14) = r40.f0;
         At<f32>((void*)t0, 0x18) = r40.f1;
         At<f32>((void*)t0, 0x1C) = r40.f2;
         At<f32>((void*)t0, 0x20) = r40.f3;
        }
        u32 v100 = (u32)At<u8>((void*)t0, 0x37E);
        if (v100 != t133) {
         u64 t159 = (u64)((t133 != 0x0u) ? (u64)(u64)G_7101A9E448 : (u64)(u64)(G_7101A9E448 + 0x4));
         u32 v101 = At<u32>((void*)t159, 0x0);
         Fn_CEntityComponent_SendState(m2, (u64)v101, a1);
         At<u8>((void*)t0, 0x37E) = (u8)t133;
        }
       }
      }
      goto tail23;
      tail15:;
      {
       if (!((((u32)m111 >> 0) & 1) == 0)) {
        At<u32>((void*)t0, 0x36C) = 0xFFFFFFFF;
        u64 v102 = At<u64>(a1, 0x10);
        u64 v103 = At<u64>((void*)v102, 0x8);
        u64 t160 = (u64)((u64)(u64)m2 + 0x6F68ull);
        u64 r42 = Fn_Resolver87E560_Resolve((u8*)v103 + 0x7F5D8, t160);
        u64 v104 = At<u64>((void*)r42, 0x0);
        if (!(v104 == 0)) {
         goto tail24;
        }
        {
         u64 v105 = At<u64>((void*)r42, 0x8);
         if (v105 != 0) {
          goto tail24;
         }
         goto tail25;
        }
        tail24:;
        {
         u64 v106 = (u64)(s32)At<u32>((void*)t0, 0x370);
         u32 v107 = At<u32>((void*)m2, 0x268);
         if (!((s32)(u32)v106 >= (s32)v107)) {
          u64 v108 = At<u64>((void*)t160, 0x0);
          if (!((u8*)v108 == (u8*)v104)) {
           goto tail26;
          }
          {
           u64 v109 = At<u64>((void*)m2, 0x6F70);
           u64 v110 = At<u64>((void*)r42, 0x8);
           if ((u8*)v109 != (u8*)v110) {
            goto tail26;
           }
           goto tail27;
          }
          tail26:;
          {
           u64 v111 = At<u64>((void*)t160, 0x0);
           u64 v112 = At<u64>((void*)t160, 0x8);
           At<u64>((void*)m2, 0x6F88) = v111;
           At<u64>((void*)m2, 0x6F90) = v112;
           u64 t161 = (u64)((u64)(u64)m2 + (u64)(s64)(s32)(u32)v106 * (u64)(s64)(s32)0x90u);
           u32 v113 = At<u32>((void*)t0, 0x368);
           u32 v114 = At<u32>((void*)t161, 0x2F8);
           if (!(v114 == v113)) {
            At<u32>((void*)t0, 0x36C) = v114;
           }
          }
          tail27:;
          u64 v115 = At<u64>((void*)r42, 0x0);
          u64 v116 = At<u64>((void*)m2, 0x6F28);
          if (!((u8*)v115 == (u8*)v116)) {
           goto tail28;
          }
          {
           u64 v117 = At<u64>((void*)r42, 0x8);
           u64 v118 = At<u64>((void*)m2, 0x6F30);
           if ((u8*)v117 != (u8*)v118) {
            goto tail28;
           }
           Fn_710087D748(m2, a1, 0x8, 0x0);
           goto tail29;
          }
          tail28:;
          {
           u64 v119 = At<u64>((void*)r42, 0x0);
           u64 v120 = At<u64>((void*)r42, 0x8);
           At<u64>((void*)m2, 0x6F78) = v119;
           At<u64>((void*)m2, 0x6F80) = v120;
           At<u32>((void*)t0, 0x4) = 0x8;
          }
          tail29:;
         }
        }
        tail25:;
       }
       if (!(v1 != 0)) {
        u64 v121 = At<u64>((void*)m2, 0x30);
        f32 r44 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v121 + 0xFC, (u8*)a1 + 0x6F0480, 0x0);
        u64 v122 = At<u64>((void*)m2, 0x30);
        f32 r45 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v122 + 0x110, (u8*)a1 + 0x6F0480, 0x0);
        f32 v123 = G_71013BEEAC;
        f32 t162 = __builtin_fabsf(r44);
        f32 t163 = __builtin_fabsf(r45);
        u32 t164 = (u32)((!(t162 < v123)) ? 1 : 0);
        u32 t165 = (u32)((t163 < v123) ? t164 : 0x0u + 1);
        if (t165 == 0x1u) {
         u64 t166 = (u64)(t0 + 0x14ull);
         Pair2 p46 = Fn_71009226D4(t166, 0x1, t163, v123);
         u64 r46 = p46.x;
         u64 y46 = p46.y;
         f32 t167 = __builtin_bit_cast(f32, (u32)y46);
         f32 v124 = G_71013BEE04;
         f32 t168 = __builtin_bit_cast(f32, (u32)r46);
         At<u32>(loc14, 0x0) = 0x0;
         f32 v125 = G_71013BE478;
         f32 t169 = t167 * v124;
         f32 t170 = t168 * v124;
         f32 t171 = __builtin_bit_cast(f32, (u32)(t169 != t169 ? 0 : t169 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t169 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t169));
         f32 t172 = __builtin_bit_cast(f32, (u32)(t170 != t170 ? 0 : t170 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t170 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t170));
         f32 t173 = (f32)__builtin_bit_cast(s32, t171);
         f32 t174 = __builtin_elementwise_fma(-(t173), v125, t167);
         f32 t175 = (f32)__builtin_bit_cast(s32, t172);
         f32 t176 = __builtin_elementwise_fma(-(t175), v125, t168);
         f32 t177 = t174 + v125;
         f32 t178 = t176 + v125;
         f32 t179 = (t174 < 0.0f) ? t177 : t174;
         f32 v126 = G_71013BE4D4;
         f32 t180 = (t176 < 0.0f) ? t178 : t176;
         f32 t181 = t179 * v126;
         f32 t182 = t180 * v126;
         f32 v127 = G_71013BEF24;
         f32 t183 = r44 + t181;
         f32 t184 = t182 - r45;
         f32 t185 = t183 * v127;
         At<f32>(loc44, 0x0) = t185;
         f32 t186 = 0.0f - t184;
         f32 t187 = (t186 >= 0.0f) ? 0.0f : t184;
         f32 t188 = t187 * v127;
         f32 t189 = t187 + -89.0f;
         f32 v128 = G_71013BEB78;
         f32 t190 = (t189 >= 0.0f) ? v128 : t188;
         At<f32>(loc38, 0x0) = t190;
         Floats4f r47 = Fn_EulerQuat9225A0((loc14 + 0x0), (loc44 + 0x0), (loc38 + 0x0), t190, v128);
         At<f32>((void*)t0, 0x14) = r47.f0;
         At<f32>((void*)t0, 0x18) = r47.f1;
         At<f32>((void*)t0, 0x1C) = r47.f2;
         At<f32>((void*)t0, 0x20) = r47.f3;
        }
        u32 v129 = (u32)At<u8>((void*)t0, 0x37E);
        if (v129 != t165) {
         u64 t191 = (u64)((t165 != 0x0u) ? (u64)(u64)G_7101A9E448 : (u64)(u64)(G_7101A9E448 + 0x4));
         u32 v130 = At<u32>((void*)t191, 0x0);
         Fn_CEntityComponent_SendState(m2, (u64)v130, a1);
         At<u8>((void*)t0, 0x37E) = (u8)t165;
        }
       }
      }
      tail23:;
     }
     tail14:;
     u64 v131 = At<u64>((void*)m2, 0x30);
     u64 r49 = Fn_71000592D0((u8*)a1 + 0x6F0310, (u8*)v131 + 0x14C, (u8*)a1 + 0x6F0480, 0x0);
     u64 v132 = At<u64>((void*)m2, 0x30);
     u32 t192 = (u32)((u32)r49 & 0x1u);
     u64 r50 = Fn_71000592D0((u8*)a1 + 0x6F0310, (u8*)v132 + 0x160, (u8*)a1 + 0x6F0480, 0x0);
     u32 t193 = (u32)((u32)r50 & 0x1u);
     u32 m162;
     u32 m161;
     u64 m167;
     u32 m171;
     u32 m172;
     if (!(t192 != t193)) {
      m162 = 0x0;
      m161 = 0x0;
      goto tail30;
     }
     {
      f32 v133 = At<f32>(a1, 0x6F0480);
      u64 v134 = At<u64>((void*)m2, 0x30);
      f32 m149;
      f32 m147;
      f32 m146;
      f32 m148;
      if (v1 == 0) {
       f32 v135 = At<f32>((void*)v134, 0x3B4);
       f32 t194 = v133 * v135;
       f32 t195 = -(v133 * v135);
       f32 v136 = At<f32>((void*)t0, 0x24);
       f32 v137 = At<f32>((void*)v134, 0x3A0);
       f32 v138 = At<f32>((void*)v134, 0x3A4);
       f32 t196 = ((u32)((u32)r49 & 0x1u) != 0) ? t195 : t194;
       f32 t197 = v136 + t196;
       f32 t198 = v137 - t197;
       f32 t199 = (t198 >= 0.0f) ? v137 : t197;
       f32 t200 = t199 - v138;
       f32 t201 = (t200 >= 0.0f) ? v138 : t199;
       At<f32>((void*)t0, 0x24) = t201;
       m149 = t201;
       m147 = v137;
       m146 = v138;
       m148 = v136;
      } else {
       f32 v139 = At<f32>((void*)v134, 0x3D0);
       f32 t202 = v133 * v139;
       f32 t203 = -(v133 * v139);
       f32 v140 = At<f32>((void*)t0, 0x48);
       f32 v141 = At<f32>((void*)v134, 0x3C4);
       f32 v142 = At<f32>((void*)v134, 0x3C8);
       f32 t204 = ((u32)((u32)r49 & 0x1u) != 0) ? t203 : t202;
       f32 t205 = v140 + t204;
       f32 t206 = v141 - t205;
       f32 t207 = (t206 >= 0.0f) ? v141 : t205;
       f32 t208 = t207 - v142;
       f32 t209 = (t208 >= 0.0f) ? v142 : t207;
       At<f32>((void*)t0, 0x48) = t209;
       m149 = t209;
       m147 = v141;
       m146 = v142;
       m148 = v140;
      }
      f32 t210 = __builtin_fabsf(m149 - m147);
      f32 v143 = G_71013BEEAC;
      f32 t211 = __builtin_fabsf(m149 - m146);
      u32 t212 = (u32)((t210 < v143) ? 1 : 0);
      u32 t213 = (u32)((!(t210 < v143)) ? 1 : 0);
      u32 t214 = (u32)((!(t211 < v143)) ? 0x0u : t213);
      if (m149 == m148) {
       m162 = t214;
       m161 = t212;
       goto tail30;
      }
      u32 v144 = (u32)At<u8>((void*)t0, 0x37F);
      u32 t215 = (u32)((u32)r49 & 0x1u);
      u64 m156;
      u32 m160;
      if (v144 == t215) {
       m156 = r50;
       m160 = t212;
      } else {
       u64 t216 = (u64)(((u32)((u32)r49 & 0x1u) != 0) ? (u64)(u64)G_7101A9E450 : (u64)(u64)(G_7101A9E450 + 0x4));
       u32 v145 = At<u32>((void*)t216, 0x0);
       At<u32>(loc0, 0x0) = t212;
       At<u32>(loc0, 0x4) = (u32)r50;
       Fn_CEntityComponent_SendState(m2, (u64)v145, a1);
       u32 v146 = At<u32>(loc0, 0x0);
       u32 v147 = At<u32>(loc0, 0x4);
       At<u8>((void*)t0, 0x37F) = (u8)t215;
       m156 = (u64)v147;
       m160 = v146;
      }
      m167 = m156;
      m171 = m160;
      m172 = t214;
      goto tail31;
     }
     tail30:;
     {
      u32 v148 = (u32)At<u8>((void*)t0, 0x37F);
      u32 m165;
      u32 m166;
      if (v148 != 0) {
       At<u32>(loc0, 0x4) = m162;
       u32 v149 = At<u32>(G_7101A9E450, 0x4);
       Fn_CEntityComponent_SendState(m2, (u64)v149, a1);
       u32 v150 = At<u32>(loc0, 0x4);
       At<u8>((void*)t0, 0x37F) = 0x0;
       m165 = m161;
       m166 = v150;
      } else {
       m165 = m161;
       m166 = m162;
      }
      m167 = 0x0;
      m171 = m165;
      m172 = m166;
     }
     tail31:;
     u32 v151 = (u32)At<u8>((void*)t0, 0x380);
     u32 t217 = (u32)((u32)m167 & 0x1u);
     u32 m175;
     u32 m176;
     if (v151 != t217) {
      u64 t218 = (u64)((t217 != 0x0u) ? (u64)(u64)G_7101A9E458 : (u64)(u64)G_7101A9E45C);
      u32 v152 = At<u32>((void*)t218, 0x0);
      At<u32>(loc0, 0x0) = m171;
      At<u32>(loc0, 0x4) = m172;
      Fn_CEntityComponent_SendState(m2, (u64)v152, a1);
      u32 v153 = At<u32>(loc0, 0x0);
      u32 v154 = At<u32>(loc0, 0x4);
      At<u8>((void*)t0, 0x380) = (u8)t217;
      m175 = v153;
      m176 = v154;
     } else {
      m175 = m171;
      m176 = m172;
     }
     u32 v155 = (u32)At<u8>((void*)t0, 0x381);
     u32 m182;
     if (v155 != m175) {
      At<u32>(loc0, 0x4) = m176;
      if (!(m175 == 0)) {
       u32 v156 = G_7101A9E460;
       Fn_CEntityComponent_SendState(m2, (u64)v156, a1);
      }
      u32 v157 = At<u32>(loc0, 0x4);
      At<u8>((void*)t0, 0x381) = (u8)m175;
      m182 = v157;
     } else {
      m182 = m176;
     }
     u32 v158 = (u32)At<u8>((void*)t0, 0x382);
     if (v158 != m182) {
      if (!(m182 == 0)) {
       u32 v159 = G_7101A9E464;
       Fn_CEntityComponent_SendState(m2, (u64)v159, a1);
      }
      At<u8>((void*)t0, 0x382) = (u8)m182;
     }
     u64 v160 = At<u64>((void*)m2, 0x30);
     f32 r56 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v160 + 0x124, (u8*)a1 + 0x6F0480, 0x0);
     u64 v161 = At<u64>((void*)m2, 0x30);
     f32 r57 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v161 + 0x138, (u8*)a1 + 0x6F0480, 0x0);
     u64 xj57_0 = JUNK_X(0);
     f32 v162 = G_71013BEEAC;
     f32 t219 = __builtin_fabsf(r56);
     f32 t220 = __builtin_fabsf(r57);
     u32 t221 = (u32)((!(t219 < v162)) ? 1 : 0);
     u32 t222 = (u32)((t220 < v162) ? t221 : 0x0u + 1);
     u64 m214;
     if (t222 == 0x1u) {
      f32 v163 = At<f32>(a1, 0x6F0480);
      u64 v164 = At<u64>((void*)m2, 0x30);
      u64 m209;
      if (v1 == 0) {
       f32 v165 = At<f32>((void*)t0, 0x24);
       f32 v166 = At<f32>((void*)v164, 0x39C);
       f32 t223 = v165 / v166;
       f32 v167 = At<f32>((void*)v164, 0x3B0);
       u64 t224 = (u64)((u64)(u64)m2 + 0x6FB8ull);
       f32 t225 = v167 * t223;
       f32 t226 = v163 * t225;
       f32 t227 = -(r56 * t226);
       f32 t228 = r57 * t226;
       f32 t229 = t226 * 0.0f;
       At<f32>(loc38, 0x0) = t227;
       At<f32>(loc38, 0x4) = t228;
       At<f32>(loc38, 0x8) = t229;
       new ((loc14 + 0x0)) Result(Fn_QuatToMatrix922510(t224));
       Floats3f r59 = Fn_MulVec633650((loc14 + 0x0), (loc38 + 0x0));
       f32 v168 = At<f32>((void*)t0, 0x2C);
       f32 v169 = At<f32>((void*)t0, 0x30);
       f32 t230 = r59.f1 + v169;
       u64 t231 = (u64)((u64)(u64)m2 + 0x6EACull);
       f32 t232 = v168 + r59.f0;
       f32 v170 = At<f32>((void*)t0, 0x34);
       At<f32>(loc8, 0x0) = t232;
       At<f32>(loc8, 0x4) = t230;
       f32 t233 = r59.f2 + v170;
       At<f32>(loc8, 0x8) = t233;
       u64 r60 = Fn_CapsuleContains(t231, (loc8 + 0x0));
       u64 m199;
       if ((((u32)r60 >> 0) & 1) == 0) {
        Floats3f r61 = Fn_CapsuleClosest(t231, (loc8 + 0x0));
        u64 xj61_0 = JUNK_X(0);
        f32 v171 = At<f32>(loc14, 0x14);
        f32 v172 = G_71013BEE0C;
        f32 t234 = __builtin_fabsf(v171);
        f32 m190;
        f32 m191;
        f32 m192;
        u64 m196;
        if (t234 < v172) {
         m190 = r61.f0;
         m191 = r61.f1;
         m192 = r61.f2;
         m196 = xj61_0;
        } else {
         f32 v173 = At<f32>(loc8, 0x4);
         At<f32>(loc44, 0x0) = r59.f0;
         At<u32>(loc44, 0x4) = 0x0;
         f32 t235 = __builtin_fabsf(v173 - r61.f1);
         At<f32>(loc44, 0x8) = r59.f2;
         Floats3f r62 = Fn_SafeNormalized((loc44 + 0x0));
         u64 xj62_0 = JUNK_X(0);
         f32 t236 = t235 * r62.f0;
         f32 t237 = t235 * r62.f1;
         f32 t238 = t235 * r62.f2;
         f32 t239 = r61.f0 + t236;
         f32 t240 = r61.f1 + t237;
         f32 t241 = r61.f2 + t238;
         m190 = t239;
         m191 = t240;
         m192 = t241;
         m196 = xj62_0;
        }
        At<f32>(loc8, 0x0) = m190;
        At<f32>(loc8, 0x4) = m191;
        At<f32>(loc8, 0x8) = m192;
        m199 = m196;
       } else {
        m199 = r60;
       }
       u64 v174 = At<u64>(loc8, 0x0);
       At<u64>((void*)t0, 0x2C) = v174;
       u32 v175 = At<u32>(loc8, 0x8);
       At<u32>((void*)t0, 0x34) = v175;
       m209 = m199;
      } else {
       f32 v176 = At<f32>((void*)t0, 0x48);
       f32 v177 = At<f32>((void*)v164, 0x3C0);
       f32 t242 = v176 / v177;
       f32 v178 = At<f32>((void*)v164, 0x3CC);
       u64 t243 = (u64)((u64)(u64)m2 + 0x6FDCull);
       f32 t244 = v178 * t242;
       f32 t245 = v163 * t244;
       f32 t246 = r56 * t245;
       f32 t247 = t245 * 0.0f;
       f32 t248 = -(r57 * t245);
       At<f32>(loc44, 0x0) = t246;
       At<f32>(loc44, 0x4) = t247;
       At<f32>(loc44, 0x8) = t248;
       new ((loc14 + 0x0)) Result(Fn_QuatToMatrix922510(t243));
       Floats3f r64 = Fn_MulVec633650((loc14 + 0x0), (loc44 + 0x0));
       u64 xj64_0 = JUNK_X(0);
       f32 v179 = At<f32>((void*)t0, 0x50);
       f32 t249 = r64.f0 + v179;
       f32 v180 = At<f32>((void*)t0, 0x58);
       u64 v181 = At<u64>((void*)m2, 0xC0);
       f32 t250 = r64.f2 + v180;
       f32 v182 = At<f32>((void*)v181, 0x118);
       At<f32>(loc14, 0x0) = t249;
       At<f32>(loc14, 0x4) = t250;
       f32 m202;
       f32 m203;
       u64 m206;
       if (!(t249 >= v182)) {
        goto tail32;
       }
       {
        f32 v183 = At<f32>((void*)v181, 0x120);
        if (!(t249 <= v183)) {
         goto tail32;
        }
        f32 v184 = At<f32>((void*)v181, 0x11C);
        if (!(t250 >= v184)) {
         goto tail32;
        }
        f32 v185 = At<f32>((void*)v181, 0x124);
        if (!(t250 <= v185)) {
         goto tail32;
        }
        m202 = t249;
        m203 = t250;
        m206 = xj64_0;
        goto tail35;
       }
       tail32:;
       {
        Floats2f r65 = Fn_71009228D4((u8*)v181 + 0x118, (loc14 + 0x0));
        u64 xj65_0 = JUNK_X(0);
        m202 = r65.f0;
        m203 = r65.f1;
        m206 = xj65_0;
       }
       tail35:;
       At<f32>((void*)t0, 0x50) = m202;
       At<f32>((void*)t0, 0x58) = m203;
       m209 = m206;
      }
      m214 = m209;
     } else {
      m214 = xj57_0;
     }
     u32 v186 = (u32)At<u8>((void*)t0, 0x37D);
     u64 m218;
     if (v186 != t222) {
      u64 t251 = (u64)((t222 != 0x0u) ? (u64)(u64)G_7101A9E440 : (u64)(u64)(G_7101A9E440 + 0x4));
      u32 v187 = At<u32>((void*)t251, 0x0);
      u64 r66 = Fn_CEntityComponent_SendState(m2, (u64)v187, a1);
      At<u8>((void*)t0, 0x37D) = (u8)t222;
      m218 = r66;
     } else {
      m218 = m214;
     }
     u32 v188 = At<u32>((void*)t0, 0x364);
     u64 m227;
     if ((u32)(v188 + 0x1u) != 0) {
      u64 v189 = At<u64>((void*)m2, 0x30);
      u64 r67 = Fn_71001103A4((u8*)a1 + 0x6F0310, (u8*)v189 + 0x1C4, (u8*)a1 + 0x6F0480, 0x0);
      u64 v190 = At<u64>((void*)m2, 0x30);
      u64 r68 = Fn_71001103A4((u8*)a1 + 0x6F0310, (u8*)v190 + 0x1D8, (u8*)a1 + 0x6F0480, 0x0);
      if ((((u32)r67 >> 0) & 1) != 0) {
       goto tail36;
      }
      {
       if (!((((u32)r68 >> 0) & 1) == 0)) {
        goto tail36;
       }
       goto tail37;
      }
      tail36:;
      {
       u32 v191 = At<u32>((void*)t0, 0x364);
       u64 m224;
       u64 m226;
       if (!(v191 != 0x20u)) {
        u64 t258 = (u64)(((u32)((u32)r67 & 0x1u) != 0) ? 0x360ull : 0x35Cull);
        u64 t259 = (u64)((u8*)t0) + t258;
        u32 v194 = At<u32>((void*)t259, 0x0);
        m224 = (u64)v194;
        goto tail38;
       }
       {
        if ((((u32)r67 >> 0) & 1) == 0) {
         if ((((u32)r68 >> 0) & 1) == 0) {
          goto tail40;
         } else {
          u32 v192 = At<u32>((void*)t0, 0x354);
          u64 l0 = (u64)v191;
          for (;;) {
           u32 t252 = (u32)((u32)l0 - 0x1u);
           if ((s32)(u32)l0 < (s32)0x1u) {
            goto tail40;
           } else {
            u32 t253 = (u32)(v192 >> (t252 & 31));
            if (((t253 >> 0) & 1) == 0) {
             l0 = (u64)t252;
             continue;
            } else {
             m224 = (u64)t252;
             goto tail38;
            }
           }
          }
         }
         tail40:;
         {
         }
        } else {
         u32 v193 = At<u32>((void*)t0, 0x354);
         u32 t254 = (u32)(v191 + 0x1u);
         u32 t255 = (u32)((s32)v193 >> (t254 & 31));
         if (t255 == 0) {
          goto tail42;
         } else {
          u64 l1 = (u64)t255;
          u64 l2 = (u64)t254;
          for (;;) {
           if ((((u32)l1 >> 0) & 1) != 0) {
            m224 = l2;
            goto tail38;
           } else {
            u32 t256 = (u32)((s32)(u32)l1 >> 1);
            u32 t257 = (u32)((u32)l2 + 0x1u);
            if ((u32)l1 >= 0x2u) {
             u64 nl1 = (u64)t256;
             u64 nl2 = (u64)t257;
             l1 = nl1;
             l2 = nl2;
             continue;
            } else {
             goto tail42;
            }
           }
          }
         }
         tail42:;
         {
         }
        }
        m226 = 0x20;
        goto tail44;
       }
       tail38:;
       {
        u64 m225;
        if (v191 != (u32)m224) {
         m225 = m224;
        } else {
         m225 = 0x20;
        }
        m226 = m225;
       }
       tail44:;
       At<u32>((void*)t0, 0x364) = (u32)m226;
       u32 v195 = (u32)At<u8>((void*)t0, 0x37B);
       u32 t260 = (u32)((v191 != (u32)m226) ? 1 : 0);
       u32 t261 = (u32)(v195 | t260);
       At<u8>((void*)t0, 0x37B) = (u8)t261;
      }
      tail37:;
      m227 = r68;
     } else {
      m227 = m218;
     }
     m230 = m227;
    }
    m235 = m230;
    goto tail0;
   }
  }
 }
 tail0:;
 {
  return;
 }
}
