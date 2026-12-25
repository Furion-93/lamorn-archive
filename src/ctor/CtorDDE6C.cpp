// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013BEF18[] __asm__("g_71013BEF18");
extern u8 G_71013BEF94[] __asm__("g_71013BEF94");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
extern u8 G_71013D0310[] __asm__("g_71013D0310");
extern u8 G_71017B3A98[] __asm__("g_71017B3A98");
extern u8 G_71017B3B48[] __asm__("g_71017B3B48");
extern ENGINE_API u8 G_7101826E50[] __asm__("g_7101826E50");
u64 Fn_7100084C8C(u64, void*) __asm__("Fn_7100084C8C");
void Fn_7100092874(u64, void*, u64) __asm__("Fn_7100092874");
u64 Fn_710017316C(u64) __asm__("Fn_710017316C");
Result Fn_71001960E0(void*, void*) __asm__("Fn_71001960E0");
Result Fn_NodeMatrixA7714(void*, u32) __asm__("_Z15NodeMatrixA7714PKhj");
Floats3f Fn_QuatLogB376D8(void*) __asm__("_Z13QuatLogB376D8PK10QuatB376D8");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDDE6C {
 u32 mUnk00;  // 0x00
 u8 mPad4[0x4];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x14E8];
 u64 mUnk14F8;  // 0x14F8
 u64 mUnk1500;  // 0x1500
 u64 mUnk1508;  // 0x1508
 u64 mUnk1510;  // 0x1510
 u8 mPad1518[0x68];
 u64 mUnk1580;  // 0x1580
 u8 mPad1588[0x18];
 u32 mUnk15A0;  // 0x15A0
};

void Fn_71000DDE6C(ObjDDE6C* self, u8* a1, u64 a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000DDE6C");

// 0x71000DDE6C
void Fn_71000DDE6C(ObjDDE6C* self, u8* a1, u64 a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 loc0[0x24];
 alignas(4) u8 loc24[0x12C];
 At<u32>(loc0, 0x18) = (u32)a4;
 At<void*>(loc0, 0x8) = a1;
 u64 v0 = At<u64>(a1, 0x6F02B8);
 u64 m8;
 u64 m11;
 u64 m13;
 f32 m4;
 f32 m5;
 f32 m6;
 f32 m7;
 if (v0 == 0) {
  u64 v1 = At<u64>(loc0, 0x8);
  u64 r0 = Fn_710017316C(v1);
  u64 v2 = At<u64>(a1, 0x6F02B8);
  m8 = r0;
  m11 = v2;
  m13 = 0x0;
  m4 = 0.0f;
  m5 = 0.0f;
  m6 = 0.0f;
  m7 = 0.0f;
 } else {
  m8 = (u64)(u64)self;
  m11 = v0;
  m13 = a4;
  m4 = f4;
  m5 = f5;
  m6 = f6;
  m7 = f7;
 }
 u64 v3 = self->mUnk1580;
 u32 v4 = self->mUnk00;
 f32 m555;
 f32 m556;
 f32 m557;
 f32 m558;
 if (v4 == 0) {
  m555 = m4;
  m556 = m5;
  m557 = m6;
  m558 = m7;
 } else {
  u32 v5 = (u32)At<u16>(a3, 0x16);
  u64 t0 = (u64)((u64)(u64)a3 + (u64)v5);
  u32 v6 = At<u32>((void*)t0, 0x4);
  u32 m36;
  u32 m35;
  u64 m26;
  u64 m31;
  f32 m22;
  f32 m23;
  f32 m24;
  f32 m25;
  if (((v6 >> 5) & 1) != 0) {
   u32 v7 = (u32)At<u16>(a3, 0x14);
   u32 t1 = (u32)(v6 & 0xFFFFFFDFu);
   At<u32>((void*)t0, 0x4) = t1;
   u64 t2 = (u64)((u64)(u64)a3 + (u64)v7);
   u64 r1 = Fn_7100084C8C(t2, a3);
   u32 v8 = (u32)At<u16>(a3, 0x16);
   u64 t3 = (u64)((u64)(u64)a3 + (u64)v8);
   u32 v9 = At<u32>((void*)t3, 0x4);
   m36 = v8;
   m35 = v9;
   m26 = r1;
   m31 = 0x0;
   m22 = 0.0f;
   m23 = 0.0f;
   m24 = 0.0f;
   m25 = 0.0f;
  } else {
   m36 = v5;
   m35 = v6;
   m26 = m8;
   m31 = m13;
   m22 = m4;
   m23 = m5;
   m24 = m6;
   m25 = m7;
  }
  u64 t4 = (u64)((u64)(u64)a3 + (u64)m36);
  u32 m63;
  u64 m51;
  u64 m59;
  f32 m47;
  f32 m48;
  f32 m49;
  f32 m50;
  if (((m35 >> 6) & 1) != 0) {
   u32 t5 = (u32)(m35 & 0xFFFFFFBFu);
   u64 v10 = At<u64>((void*)t4, 0x40);
   At<u32>((void*)t4, 0x4) = t5;
   u64 v11 = (u64)(s16)At<u16>((void*)t4, 0x28);
   u64 v12 = At<u64>((void*)t4, 0x30);
   u64 t6 = (u64)((u8*)t4) + v11;
   u64 v13 = At<u64>((void*)t6, 0x0);
   u64 m41;
   u64 l0 = v13;
   for (;;) {
    u32 v14 = (u32)At<u8>((void*)l0, 0x0);
    u64 t7 = (u64)&((u64*)(G_71017B3B48))[(u64)v14];
    u64 v15 = At<u64>((void*)t7, 0x0);
    u64 r2 = ((u64 (*)(void*, u64, u64))v15)((u8*)l0 + 0x1, v10, v12);
    if (r2 != 0) {
     l0 = r2;
     continue;
    } else {
     m41 = r2;
     break;
    }
   }
   u32 v16 = At<u32>((void*)t4, 0x4);
   u32 t8 = (u32)(v16 | 0x80u);
   At<u32>((void*)t4, 0x4) = t8;
   m63 = t8;
   m51 = m41;
   m59 = 0x0;
   m47 = 0.0f;
   m48 = 0.0f;
   m49 = 0.0f;
   m50 = 0.0f;
  } else {
   m63 = m35;
   m51 = m26;
   m59 = m31;
   m47 = m22;
   m48 = m23;
   m49 = m24;
   m50 = m25;
  }
  u32 m91;
  u64 m79;
  u64 m87;
  f32 m75;
  f32 m76;
  f32 m77;
  f32 m78;
  if (((m63 >> 7) & 1) != 0) {
   u32 t9 = (u32)(m63 & 0xFFFFFF7Fu);
   u64 v17 = At<u64>((void*)t4, 0x40);
   u64 v18 = At<u64>((void*)t4, 0x48);
   At<u32>((void*)t4, 0x4) = t9;
   u64 v19 = (u64)(s16)At<u16>((void*)t4, 0x28);
   u64 t10 = (u64)(t4 + v19);
   u64 v20 = At<u64>((void*)t10, 0x8);
   u64 m69;
   u64 l1 = v20;
   for (;;) {
    u32 v21 = (u32)At<u8>((void*)l1, 0x0);
    u64 t11 = (u64)&((u64*)(G_71017B3A98))[(u64)v21];
    u64 v22 = At<u64>((void*)t11, 0x0);
    u64 r3 = ((u64 (*)(void*, u64, u64))v22)((u8*)l1 + 0x1, v18, v17);
    if (r3 != 0) {
     l1 = r3;
     continue;
    } else {
     m69 = r3;
     break;
    }
   }
   u32 v23 = At<u32>((void*)t4, 0x4);
   u32 v24 = At<u32>((void*)t4, 0x8);
   u32 t12 = (u32)(v24 & 0x300u);
   u32 t13 = (u32)(v23 | t12);
   u32 v25 = (u32)At<u16>((void*)t4, 0x22);
   At<u32>((void*)t4, 0x4) = t13;
   u32 t14 = (u32)(v25 + 0x1u);
   At<u16>((void*)t4, 0x22) = (u16)t14;
   m91 = t13;
   m79 = m69;
   m87 = 0x0;
   m75 = 0.0f;
   m76 = 0.0f;
   m77 = 0.0f;
   m78 = 0.0f;
  } else {
   m91 = m63;
   m79 = m51;
   m87 = m59;
   m75 = m47;
   m76 = m48;
   m77 = m49;
   m78 = m50;
  }
  u64 m128;
  u64 m134;
  f32 m124;
  f32 m125;
  f32 m126;
  f32 m127;
  if (((m91 >> 8) & 1) != 0) {
   u32 t15 = (u32)(m91 & 0xFFFFFEFFu);
   u64 v26 = (u64)(s16)At<u16>((void*)t4, 0x28);
   At<u32>((void*)t4, 0x4) = t15;
   u32 v27 = (u32)At<u16>((void*)t4, 0x22);
   u64 t16 = (u64)(t4 + v26);
   At<u16>((void*)t16, 0x28) = (u16)v27;
   u64 v28 = (u64)(s16)At<u16>((void*)t4, 0x28);
   u64 t17 = (u64)(t4 + v28);
   u64 v29 = At<u64>((void*)t17, 0x20);
   u64 m108;
   u64 m114;
   f32 m104;
   f32 m105;
   f32 m106;
   f32 m107;
   if (v29 == 0) {
    m108 = m79;
    m114 = m87;
    m104 = m75;
    m105 = m76;
    m106 = m77;
    m107 = m78;
   } else {
    u64 m97;
    u64 l2 = m79;
    u64 l3 = v29;
    for (;;) {
     u64 v30 = At<u64>((void*)l3, 0x0);
     u64 v31 = At<u64>((void*)v30, 0x18);
     u64 r4 = ((u64 (*)(u64, void*))v31)(l3, a3);
     u64 v32 = At<u64>((void*)l3, 0x38);
     if (v32 != 0) {
      u64 nl2 = r4;
      u64 nl3 = v32;
      l2 = nl2;
      l3 = nl3;
      continue;
     } else {
      m97 = r4;
      break;
     }
    }
    m108 = m97;
    m114 = 0x0;
    m104 = 0.0f;
    m105 = 0.0f;
    m106 = 0.0f;
    m107 = 0.0f;
   }
   m128 = m108;
   m134 = m114;
   m124 = m104;
   m125 = m105;
   m126 = m106;
   m127 = m107;
  } else {
   m128 = m79;
   m134 = m87;
   m124 = m75;
   m125 = m76;
   m126 = m77;
   m127 = m78;
  }
  u64 v33 = (u64)(s32)self->mUnk00;
  f32 m520;
  f32 m521;
  f32 m522;
  f32 m523;
  if ((u32)v33 == 0) {
   m520 = m124;
   m521 = m125;
   m522 = m126;
   m523 = m127;
  } else {
   u64 t18 = (u64)&((f32*)(v33))[v33];
   At<void*>(loc0, 0x10) = (u8*)m11 + 0x10;
   u64 v34 = self->mUnk08;
   u32 t19 = (u32)((u32)a2 & 0xFFFFFFFDu);
   u32 t20 = (u32)((((u32)a2 < 0x2u) ? v3 != 0x0ull : 0) ? 1 : 0);
   u64 t21 = (u64)(t18 << 3);
   At<u32>(loc0, 0x1C) = t20;
   At<u32>(loc0, 0x20) = t19;
   f32 m493;
   f32 m494;
   f32 m495;
   f32 m496;
   f32 l4 = 0.5f;
   f32 l5 = -1.0f;
   f32 l6 = 0.0f;
   f32 l7 = 0.0f;
   f32 l8 = 0.0f;
   u64 l9 = m128;
   u64 l10 = t21;
   u64 l11 = (u64)((u64)v34 + 0x20);
   u64 l12 = m134;
   for (;;) {
    u64 v35 = At<u64>((void*)l11, -0x18);
    u32 v36 = At<u32>((void*)v35, 0x18);
    u64 t22 = (u64)((u64)v36 & 0x1Full);
    u64 t23 = (u64)(((u64)v36 >> 5) & 0x7FFFFFF);
    u64 t24 = (u64)&((u64*)(G_7101826E50))[t22];
    u64 v37 = At<u64>((void*)t24, 0x0);
    ((void (*)(u64, u64, void*))v37)(t23, v35, a3);
    u64 v38 = At<u64>((void*)v35, 0x10);
    u64 v39 = At<u64>((void*)v38, 0x0);
    u64 v40 = At<u64>((void*)v39, 0x10);
    u64 r6 = ((u64 (*)(u64))v40)(v38);
    f32 m461;
    f32 m462;
    f32 m463;
    f32 m473;
    f32 m474;
    f32 m469;
    f32 m470;
    f32 m471;
    f32 m472;
    if ((u32)r6 > 0x6u) {
     m461 = l4;
     m462 = l5;
     m463 = l6;
     m473 = l7;
     m474 = l8;
     m469 = 0.0f;
     m470 = 0.0f;
     m471 = 0.0f;
     m472 = 0.0f;
    } else {
     f32 m145;
     f32 m146;
     f32 m147;
     f32 m142;
     switch ((u32)r6) {
     case 5:
      {
       Fn_memcpy((loc24 + 0x0), (u8*)v38 + 0x8, 0x30);
       f32 v41 = At<f32>(loc24, 0xC);
       f32 v42 = At<f32>(loc24, 0x1C);
       f32 v43 = At<f32>(loc24, 0x2C);
       m145 = 0.0f;
       m146 = v41;
       m147 = v42;
       m142 = v43;
      }
      break;
     case 6:
      {
       m145 = 0.0f;
       m146 = l7;
       m147 = l8;
       m142 = l6;
      }
      break;
     case 3:
      {
       Fn_memcpy((loc24 + 0x0), (u8*)v38 + 0x24, 0x30);
       f32 v44 = At<f32>(loc24, 0xC);
       f32 v45 = At<f32>(loc24, 0x1C);
       f32 v46 = At<f32>(loc24, 0x2C);
       m145 = 0.0f;
       m146 = v44;
       m147 = v45;
       m142 = v46;
      }
      break;
     case 0:
      {
       f32 v47 = At<f32>((void*)v38, 0xC);
       f32 v48 = At<f32>((void*)v38, 0x10);
       At<u64>(loc24, 0x0) = 0x3F800000;
       At<u32>(loc24, 0x8) = 0x0;
       At<f32>(loc24, 0xC) = v47;
       f32 v49 = At<f32>((void*)v38, 0x14);
       At<u64>(loc24, 0x10) = 0x3F80000000000000;
       At<u32>(loc24, 0x18) = 0x0;
       At<f32>(loc24, 0x1C) = v48;
       At<u64>(loc24, 0x20) = 0x0;
       At<u32>(loc24, 0x28) = 0x3F800000;
       At<f32>(loc24, 0x2C) = v49;
       f32 v50 = At<f32>((void*)v38, 0x14);
       f32 v51 = At<f32>((void*)v38, 0xC);
       f32 v52 = At<f32>((void*)v38, 0x10);
       m145 = 0.0f;
       m146 = v51;
       m147 = v52;
       m142 = v50;
      }
      break;
     case 2:
      {
       Fn_memcpy((loc24 + 0x0), (u8*)v38 + 0x8, 0x30);
       f32 v53 = At<f32>((void*)v38, 0x14);
       f32 v54 = At<f32>((void*)v38, 0x24);
       f32 v55 = At<f32>((void*)v38, 0x34);
       m145 = 0.0f;
       m146 = v53;
       m147 = v54;
       m142 = v55;
      }
      break;
     case 4:
      {
       Fn_memcpy((loc24 + 0x0), (u8*)v38 + 0x28, 0x30);
       f32 v56 = At<f32>(loc24, 0xC);
       f32 v57 = At<f32>(loc24, 0x1C);
       f32 v58 = At<f32>(loc24, 0x2C);
       m145 = 0.0f;
       m146 = v56;
       m147 = v57;
       m142 = v58;
      }
      break;
     case 1:
      {
       u64 v59 = At<u64>((void*)v38, 0x0);
       u64 v60 = At<u64>((void*)v59, 0x20);
       new ((loc24 + 0x3C)) Result(((Result (*)(u64))v60)(v38));
       f32 v61 = At<f32>((void*)v38, 0x8);
       f32 v62 = At<f32>((void*)v38, 0xC);
       f32 v63 = At<f32>((void*)v38, 0x10);
       At<u64>(loc24, 0x0) = 0x3F800000;
       At<u32>(loc24, 0x8) = 0x0;
       At<u64>(loc24, 0x10) = 0x3F80000000000000;
       At<u32>(loc24, 0x18) = 0x0;
       At<u64>(loc24, 0x20) = 0x0;
       At<u32>(loc24, 0x28) = 0x3F800000;
       At<f32>(loc24, 0x1C) = v62;
       At<f32>(loc24, 0xC) = v61;
       f32 v64 = At<f32>(loc24, 0x3C);
       f32 v65 = At<f32>(loc24, 0x40);
       At<f32>(loc24, 0x2C) = v63;
       f32 v66 = At<f32>(loc24, 0x44);
       f32 v67 = At<f32>(loc24, 0x48);
       f32 t25 = v64 + v67;
       f32 v68 = At<f32>(loc24, 0x4C);
       f32 v69 = At<f32>(loc24, 0x50);
       f32 t26 = v65 + v68;
       f32 t27 = v66 + v69;
       f32 t28 = t25 * l4;
       f32 t29 = t26 * l4;
       f32 t30 = t27 * l4;
       m145 = v69;
       m146 = t28;
       m147 = t29;
       m142 = t30;
      }
      break;
     }
     u32 v70 = At<u32>(loc0, 0x20);
     f32 m298;
     f32 m299;
     f32 m300;
     f32 m301;
     if (v70 != 0) {
      m298 = m145;
      m299 = 0.0f;
      m300 = 0.0f;
      m301 = 0.0f;
     } else {
      f32 m164;
      if ((u32)a2 >= 0x2u) {
       u64 v71 = At<u64>((void*)v38, 0x0);
       u64 v72 = At<u64>((void*)v71, 0x10);
       u64 r12 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v72)(v38, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m145);
       if (!((u32)r12 != 0)) {
        u64 v73 = At<u64>((void*)l11, -0x10);
        if (!(v73 == 0)) {
         f32 v74 = At<f32>((void*)v38, 0x8);
         f32 v75 = At<f32>((void*)v73, 0x30);
         if (!(v75 == v74)) {
          At<f32>((void*)v73, 0x30) = v74;
          At<u8>((void*)v73, 0x38) = 0x1;
         }
        }
       }
       m164 = 0.0f;
      } else {
       m164 = m145;
      }
      u32 v76 = At<u32>((void*)l11, -0x20);
      f32 m279;
      f32 m280;
      f32 m281;
      f32 m282;
      if ((u32)(v76 + 0x1u) == 0) {
       m279 = m164;
       m280 = 0.0f;
       m281 = 0.0f;
       m282 = 0.0f;
      } else {
       u64 v77 = At<u64>(loc0, 0x10);
       u64 t31 = (u64)((u64)v76 & 0x7FFull);
       u64 t32 = (u64)&((u64*)(v77))[t31];
       u64 v78 = At<u64>((void*)t32, 0x0);
       f32 m261;
       f32 m262;
       f32 m263;
       f32 m264;
       if (v78 == 0) {
        m261 = m164;
        m262 = 0.0f;
        m263 = 0.0f;
        m264 = 0.0f;
       } else {
        u32 v79 = At<u32>((void*)v78, 0x0);
        f32 m243;
        f32 m244;
        f32 m245;
        f32 m246;
        if (v79 != v76) {
         m243 = m164;
         m244 = 0.0f;
         m245 = 0.0f;
         m246 = 0.0f;
        } else {
         u32 v80 = At<u32>(loc0, 0x18);
         f32 m225;
         f32 m226;
         f32 m227;
         f32 m228;
         if (v80 == 0x1u) {
          Fn_7100092874(v78, (loc24 + 0x0), 0x0);
          m225 = 0.0f;
          m226 = 0.0f;
          m227 = 0.0f;
          m228 = 0.0f;
         } else {
          f32 v81 = At<f32>((void*)m11, 0x0);
          f32 t33 = 1.0f / v81;
          f32 v82 = At<f32>(loc24, 0x1C);
          f64 v83 = At<f64>((void*)v78, 0x28);
          f64 v84 = At<f64>((void*)v78, 0x30);
          f32 v85 = At<f32>(loc24, 0x2C);
          f64 v86 = At<f64>((void*)v78, 0x120);
          f64 v87 = At<f64>((void*)v78, 0x128);
          f64 t34 = v84 - v87;
          f64 v88 = At<f64>((void*)v78, 0x130);
          f64 t35 = v83 - v86;
          f64 v89 = At<f64>((void*)v78, 0x38);
          f32 t36 = (f32)t34;
          f64 t37 = v89 - v88;
          f32 t38 = (f32)t35;
          f32 v90 = At<f32>(loc24, 0xC);
          f32 t39 = v82 - t36;
          f32 t40 = v90 - t38;
          f32 v91 = At<f32>((void*)v78, 0x24);
          f32 t41 = (f32)t37;
          f32 t42 = t40 * v91;
          f32 t43 = v85 - t41;
          f32 t44 = t39 * v91;
          f32 t45 = t33 * t42;
          f32 t46 = t43 * v91;
          f32 t47 = t33 * t44;
          f32 t48 = __builtin_fabsf(t45);
          f32 t49 = t33 * t46;
          f32 t50 = __builtin_fabsf(t47);
          f32 t51 = __builtin_fabsf(t49);
          if (!(((t48 < 1.1920928955078125e-07f) ? t50 < 1.1920928955078125e-07f : 0) ? t51 < 1.1920928955078125e-07f : 0)) {
           f32 v92 = At<f32>((void*)v78, 0xB4);
           f32 v93 = At<f32>((void*)v78, 0xB8);
           f32 t52 = t47 + v93;
           f32 v94 = At<f32>((void*)v78, 0xBC);
           u64 v95 = At<u64>((void*)v78, 0x18);
           u64 t53 = (u64)(v95 | 0x400ull);
           f32 t54 = t45 + v92;
           f32 t55 = t49 + v94;
           At<u64>((void*)v78, 0x18) = t53;
           At<f32>((void*)v78, 0xB8) = t52;
           At<f32>((void*)v78, 0xB4) = t54;
           At<f32>((void*)v78, 0xBC) = t55;
          }
          f32 v96 = At<f32>(loc24, 0x0);
          f32 v97 = At<f32>(loc24, 0x10);
          At<u32>(loc24, 0x48) = 0x0;
          f32 v98 = At<f32>(loc24, 0x20);
          At<u32>(loc24, 0x58) = 0x0;
          At<u32>(loc24, 0x68) = 0x0;
          f32 v99 = At<f32>(loc24, 0x18);
          f32 v100 = At<f32>(loc24, 0x28);
          f32 t56 = -(v96);
          f32 t57 = -(v97);
          f32 t58 = -(v98);
          f32 v101 = At<f32>(loc24, 0x8);
          v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 1);
          v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
          v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t59, 1);
          v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
          v4f t65 = vcombine_f32(vget_low_f32(vaddq_f32(t64, t61)), vdup_n_f32(0));
          v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t63, 2);
          v4f t67 = vcombine_f32(vpadd_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
          v4f t68 = vcombine_f32(vrsqrte_f32(vget_low_f32(t67)), vdup_n_f32(0));
          v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
          v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
          v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
          v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
          v4f t73 = vcombine_f32(vrsqrts_f32(vget_low_f32(t67), vget_low_f32(t72)), vdup_n_f32(0));
          f32 t74 = -(v99);
          v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
          v4f t76 = vmulxq_laneq_f32(t66, t75, 0);
          f32 t77 = t74 * vgetq_lane_f32(t76, 2);
          f32 t78 = __builtin_elementwise_fma(v100, vgetq_lane_f32(t76, 1), t77);
          f32 t79 = -(v100);
          f32 t80 = vgetq_lane_f32(t76, 2);
          f32 t81 = -(vgetq_lane_f32(t76, 0));
          f32 t82 = vgetq_lane_f32(t76, 1);
          f32 t83 = t79 * vgetq_lane_f32(t76, 0);
          f32 t84 = __builtin_elementwise_fma(v101, vgetq_lane_f32(t76, 2), t83);
          f32 t85 = -(v101);
          f32 t86 = t85 * vgetq_lane_f32(t76, 1);
          f32 t87 = __builtin_elementwise_fma(v99, vgetq_lane_f32(t76, 0), t86);
          f32 t88 = -(t80);
          v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          At<f32>(loc24, 0x5C) = t88;
          v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 1);
          v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
          v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), t89, 1);
          v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), t93, 2);
          v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
          v4f t96 = vcombine_f32(vget_low_f32(vaddq_f32(t95, t91)), vdup_n_f32(0));
          v4f t97 = vcombine_f32(vpadd_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
          v4f t98 = vcombine_f32(vrsqrte_f32(vget_low_f32(t97)), vdup_n_f32(0));
          v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
          v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
          v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
          v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
          v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t102)), vdup_n_f32(0));
          v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
          v4f t105 = vmulxq_laneq_f32(t94, t104, 0);
          f32 t106 = -(t82);
          At<f32>(loc24, 0x4C) = t106;
          f32 t107 = vgetq_lane_f32(t105, 1);
          f32 t108 = t88 * vgetq_lane_f32(t105, 0);
          f32 t109 = t81 * vgetq_lane_f32(t105, 1);
          f32 t110 = __builtin_elementwise_fma(t82, vgetq_lane_f32(t105, 0), t109);
          f32 t111 = t106 * vgetq_lane_f32(t105, 2);
          f32 t112 = __builtin_elementwise_fma(t80, vgetq_lane_f32(t105, 1), t111);
          At<f32>(loc24, 0x50) = vgetq_lane_f32(t105, 1);
          At<f32>(loc24, 0x3C) = t81;
          At<f32>(loc24, 0x40) = vgetq_lane_f32(t105, 0);
          At<f32>(loc24, 0x60) = vgetq_lane_f32(t105, 2);
          f32 t113 = __builtin_elementwise_fma(vgetq_lane_f32(t76, 0), vgetq_lane_f32(t105, 2), t108);
          f32 t114 = t107 - vgetq_lane_f32(t76, 0);
          At<f32>(loc24, 0x44) = t112;
          At<f32>(loc24, 0x64) = t110;
          f32 t115 = t114 + t110;
          At<f32>(loc24, 0x54) = t113;
          f32 m182;
          f32 m177;
          f32 m176;
          f32 m181;
          if (!(t115 > 0.0f)) {
           u64 t116 = (u64)((t107 > t81) ? 0x14ull : 0x0ull);
           u32 t117 = (u32)((t107 > t81) ? 1 : 0);
           u64 t118 = (u64)((loc24 + 0x3C)) + t116;
           f32 v102 = At<f32>((void*)t118, 0x0);
           u32 t119 = (u32)((t110 > v102) ? 0x2u : t117);
           u32 t120 = (u32)(t119 | (t119 << 2));
           u64 t121 = (u64)&((f32*)(G_71013CE3EC))[(u64)(u32)t119];
           u64 v103 = (u64)(s32)At<u32>((void*)t121, 0x0);
           u64 t122 = (u64)&((f32*)((loc24 + 0x3C)))[(u64)(u32)t120];
           f32 v104 = At<f32>((void*)t122, 0x0);
           u64 t123 = (u64)&((f32*)(G_71013CE3EC))[v103];
           u64 v105 = (u64)(s32)At<u32>((void*)t123, 0x0);
           u32 t124 = (u32)((u32)v103 + ((u32)v103 << 2));
           u64 t125 = (u64)&((f32*)((loc24 + 0x3C)))[(u64)(s32)t124];
           f32 v106 = At<f32>((void*)t125, 0x0);
           u32 t126 = (u32)((u32)v105 + ((u32)v105 << 2));
           u64 t127 = (u64)&((f32*)((loc24 + 0x3C)))[(u64)(s32)t126];
           f32 v107 = At<f32>((void*)t127, 0x0);
           f32 t128 = v106 + v107;
           f64 v108 = G_71013BF2E0;
           u32 t129 = (u32)((t119 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v103 & 0x3FFFFFFF) << 2));
           f32 t130 = v104 - t128;
           v4f t131 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
           f32 t132 = t130 + 1.0f;
           v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0), t131, 0);
           v4f t134 = vcombine_f32(vget_low_f32(vmaxq_f32(t133, vreinterpretq_f32_f64(vsetq_lane_f64(v108, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t135 = vcombine_f32(vrsqrte_f32(vget_low_f32(t134)), vdup_n_f32(0));
           v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
           v4f t137 = vcombine_f32(vrsqrts_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
           v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
           v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
           v4f t140 = vcombine_f32(vrsqrts_f32(vget_low_f32(t134), vget_low_f32(t139)), vdup_n_f32(0));
           v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
           f32 t142 = t132 * vgetq_lane_f32(t141, 0);
           f32 t143 = l4 * vgetq_lane_f32(t141, 0);
           f32 t144 = t142 * l4;
           u64 t145 = (u64)&((f32*)((loc24 + 0x30)))[(u64)(u32)t119];
           At<f32>((void*)t145, 0x0) = t144;
           u64 t146 = (u64)&((f32*)((loc24 + 0x3C)))[(u64)(s32)t129];
           f32 v109 = At<f32>((void*)t146, 0x0);
           u32 t147 = (u32)((u32)v103 + (t119 << 2));
           u64 t148 = (u64)&((f32*)((loc24 + 0x3C)))[(u64)(s32)t147];
           f32 v110 = At<f32>((void*)t148, 0x0);
           u32 t149 = (u32)((u32)v105 + (t119 << 2));
           u32 t150 = (u32)((t119 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v105 & 0x3FFFFFFF) << 2));
           f32 t151 = v109 + v110;
           u64 t152 = (u64)&((f32*)((loc24 + 0x3C)))[(u64)(s32)t149];
           f32 v111 = At<f32>((void*)t152, 0x0);
           f32 t153 = t143 * t151;
           u64 t154 = (u64)&((f32*)((loc24 + 0x3C)))[(u64)(s32)t150];
           f32 v112 = At<f32>((void*)t154, 0x0);
           u32 t155 = (u32)((u32)v103 + ((u32)v105 << 2));
           f32 t156 = v112 + v111;
           f32 t157 = t143 * t156;
           u64 t158 = (u64)&((f32*)((loc24 + 0x30)))[v103];
           At<f32>((void*)t158, 0x0) = t153;
           u64 t159 = (u64)&((f32*)((loc24 + 0x30)))[v105];
           At<f32>((void*)t159, 0x0) = t157;
           u64 t160 = (u64)&((f32*)((loc24 + 0x3C)))[(u64)(s32)t155];
           f32 v113 = At<f32>((void*)t160, 0x0);
           u32 t161 = (u32)((u32)v105 + ((u32)v103 << 2));
           f32 v114 = At<f32>(loc24, 0x38);
           u64 t162 = (u64)&((f32*)((loc24 + 0x3C)))[(u64)(s32)t161];
           f32 v115 = At<f32>((void*)t162, 0x0);
           f32 t163 = v113 - v115;
           f32 t164 = t143 * t163;
           f32 v116 = At<f32>(loc24, 0x30);
           f32 v117 = At<f32>(loc24, 0x34);
           m182 = v116;
           m177 = t164;
           m176 = v117;
           m181 = v114;
          } else {
           f32 t165 = t115 + 1.0f;
           v4f t166 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
           f64 v118 = G_71013BF2E0;
           f32 t167 = vgetq_lane_f32(t105, 2);
           f32 t168 = t80 + t112;
           f32 t169 = t106 - vgetq_lane_f32(t105, 0);
           f32 t170 = t167 - t113;
           v4f t171 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t165, vdupq_n_f32(0), 0), 0), t166, 0);
           v4f t172 = vcombine_f32(vget_low_f32(vmaxq_f32(t171, vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t173 = vcombine_f32(vrsqrte_f32(vget_low_f32(t172)), vdup_n_f32(0));
           v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
           v4f t175 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t174)), vdup_n_f32(0));
           v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t175)), vdup_n_f32(0));
           v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t176)), vdup_n_f32(0));
           v4f t178 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t177)), vdup_n_f32(0));
           v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t178)), vdup_n_f32(0));
           f32 t180 = t165 * vgetq_lane_f32(t179, 0);
           f32 t181 = l4 * vgetq_lane_f32(t179, 0);
           f32 t182 = t180 * l4;
           f32 t183 = t170 * t181;
           f32 t184 = t168 * t181;
           f32 t185 = t169 * t181;
           m182 = t183;
           m177 = t182;
           m176 = t184;
           m181 = t185;
          }
          f32 v119 = At<f32>((void*)v78, 0x40);
          f32 v120 = At<f32>((void*)v78, 0x44);
          f32 v121 = At<f32>((void*)v78, 0x48);
          f32 v122 = At<f32>((void*)v78, 0x4C);
          f32 t186 = m182 * v119;
          f32 t187 = __builtin_elementwise_fma(-(m177), v120, t186);
          f32 t188 = -(v121 * m176);
          f32 t189 = __builtin_elementwise_fma(-(m182), v120, t188);
          f32 t190 = __builtin_elementwise_fma(-(m176), v122, t187);
          f32 t191 = __builtin_elementwise_fma(-(m181), v122, t189);
          f32 t192 = __builtin_elementwise_fma(v121, m181, t190);
          f32 t193 = m176 * v119;
          f32 t194 = __builtin_elementwise_fma(-(m177), v121, t193);
          f32 t195 = __builtin_elementwise_fma(m177, v119, -(t191));
          f32 t196 = __builtin_elementwise_fma(-(m181), v120, t194);
          f32 t197 = m181 * v119;
          f32 t198 = __builtin_elementwise_fma(-(m177), v122, t197);
          f32 t199 = __builtin_elementwise_fma(-(m182), v121, t198);
          f32 t200 = __builtin_elementwise_fma(v122, m182, t196);
          f32 t201 = __builtin_fabsf(t192);
          At<f32>(loc24, 0x3C) = t195;
          At<f32>(loc24, 0x40) = t192;
          f32 t202 = __builtin_elementwise_fma(v120, m176, t199);
          f32 v123 = At<f32>(G_71013BEF18, 0);
          At<f32>(loc24, 0x44) = t200;
          At<f32>(loc24, 0x48) = t202;
          f32 m207;
          f32 m208;
          f32 m209;
          f32 m210;
          if (!(t201 < v123)) {
           goto tail0;
          }
          {
           f32 t203 = __builtin_fabsf(t200);
           if (!(t203 < v123)) {
            goto tail0;
           }
           f32 t204 = __builtin_fabsf(t202);
           if (!(t204 < v123)) {
            goto tail0;
           }
           f32 t205 = t195 + l5;
           f32 t206 = __builtin_fabsf(t205);
           if (!(t206 < v123)) {
            goto tail0;
           }
           m207 = t200;
           m208 = m182;
           m209 = v119;
           m210 = v120;
           goto tail3;
          }
          tail0:;
          {
           Floats3f r14 = Fn_QuatLogB376D8((loc24 + 0x3C));
           f32 t207 = t33 * r14.f0;
           f32 t208 = t33 * r14.f1;
           f32 v124 = At<f32>(G_71013BEF94, 0);
           f32 t209 = t33 * r14.f2;
           f32 t210 = __builtin_fabsf(t207);
           f32 m197;
           f32 m198;
           if (!(t210 < v124)) {
            goto tail4;
           }
           {
            f32 t211 = __builtin_fabsf(t208);
            if (!(t211 < v124)) {
             goto tail4;
            }
            f32 t212 = __builtin_fabsf(t209);
            if (!(t212 < v124)) {
             goto tail4;
            }
            m197 = t212;
            m198 = 0.0f;
            goto tail6;
           }
           tail4:;
           {
            f32 v125 = At<f32>((void*)v78, 0xC0);
            f32 v126 = At<f32>((void*)v78, 0xC4);
            f32 t213 = t208 + v126;
            f32 v127 = At<f32>((void*)v78, 0xC8);
            u64 v128 = At<u64>((void*)v78, 0x18);
            u64 t214 = (u64)(v128 | 0x800ull);
            f32 t215 = t207 + v125;
            f32 t216 = t209 + v127;
            At<u64>((void*)v78, 0x18) = t214;
            At<f32>((void*)v78, 0xC0) = t215;
            At<f32>((void*)v78, 0xC4) = t213;
            At<f32>((void*)v78, 0xC8) = t216;
            m197 = v126;
            m198 = v127;
           }
           tail6:;
           m207 = m197;
           m208 = m198;
           m209 = 0.0f;
           m210 = 0.0f;
          }
          tail3:;
          m225 = m207;
          m226 = m208;
          m227 = m209;
          m228 = m210;
         }
         m243 = m225;
         m244 = m226;
         m245 = m227;
         m246 = m228;
        }
        m261 = m243;
        m262 = m244;
        m263 = m245;
        m264 = m246;
       }
       m279 = m261;
       m280 = m262;
       m281 = m263;
       m282 = m264;
      }
      m298 = m279;
      m299 = m280;
      m300 = m281;
      m301 = m282;
     }
     u32 v129 = At<u32>(loc0, 0x1C);
     f32 m440;
     f32 m441;
     f32 m447;
     f32 m448;
     f32 m449;
     f32 m450;
     if (v129 != 0) {
      u32 v130 = At<u32>((void*)l11, 0x0);
      f32 m419;
      f32 m420;
      f32 m426;
      f32 m427;
      f32 m428;
      f32 m429;
      if ((u32)(v130 + 0x1u) == 0) {
       m419 = l4;
       m420 = l5;
       m426 = m298;
       m427 = m299;
       m428 = m300;
       m429 = m301;
      } else {
       u32 v131 = self->mUnk15A0;
       f32 m327;
       f32 m328;
       f32 m329;
       f32 m330;
       f32 m321;
       if ((u32)(v131 + 0x1u) != 0) {
        u64 v132 = At<u64>((void*)v38, 0x0);  // cold
        u64 v133 = At<u64>((void*)v132, 0x10);  // cold
        u64 r15 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v133)(v38, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m298, m299, m300, m301);  // cold
        f32 m314;  // cold
        if ((u32)r15 != 0) {  // cold
         m314 = 1.0f;  // cold
        } else {
         new ((loc24 + 0x3C)) Result(Fn_NodeMatrixA7714(a3, (u64)v131));  // cold
         f32 v134 = At<f32>(loc24, 0x3C);  // cold
         f32 v135 = At<f32>(loc24, 0x40);  // cold
         f32 t217 = v134 * v134;  // cold
         f32 t218 = __builtin_elementwise_fma(v135, v135, t217);  // cold
         f32 v136 = At<f32>(loc24, 0x44);  // cold
         f32 t219 = __builtin_elementwise_fma(v136, v136, t218);  // cold
         f32 m310;  // cold
         if (!(t219 > 0.0f)) {  // cold
          m310 = 0.0f;  // cold
         } else {
          v4f t220 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
          f64 v137 = G_71013BF2E0;  // cold
          v4f t221 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), t220, 0);  // cold
          v4f t222 = vcombine_f32(vget_low_f32(vmaxq_f32(t221, vreinterpretq_f32_f64(vsetq_lane_f64(v137, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
          v4f t223 = vcombine_f32(vrsqrte_f32(vget_low_f32(t222)), vdup_n_f32(0));  // cold
          v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t223)), vdup_n_f32(0));  // cold
          v4f t225 = vcombine_f32(vrsqrts_f32(vget_low_f32(t222), vget_low_f32(t224)), vdup_n_f32(0));  // cold
          v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t225)), vdup_n_f32(0));  // cold
          v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(t226), vget_low_f32(t226)), vdup_n_f32(0));  // cold
          v4f t228 = vcombine_f32(vrsqrts_f32(vget_low_f32(t222), vget_low_f32(t227)), vdup_n_f32(0));  // cold
          v4f t229 = vcombine_f32(vmul_f32(vget_low_f32(t226), vget_low_f32(t228)), vdup_n_f32(0));  // cold
          f32 t230 = t219 * vgetq_lane_f32(t229, 0);  // cold
          m310 = t230;  // cold
         }
         m314 = m310;  // cold
        }
        m327 = 0.0f;  // cold
        m328 = 0.0f;  // cold
        m329 = 0.0f;  // cold
        m330 = 0.0f;  // cold
        m321 = m314;  // cold
       } else {
        m327 = m298;
        m328 = m299;
        m329 = m300;
        m330 = m301;
        m321 = 1.0f;
       }
       u64 v138 = (u64)(s32)At<u32>((void*)l11, 0x0);
       u64 v139 = At<u64>((void*)v3, 0x80);
       u64 t232 = (u64)&((Elem10*)((u8*)v139))[v138];
       u64 v140 = At<u64>((void*)t232, 0x0);
       f32 m399;
       f32 m400;
       f32 m406;
       f32 m407;
       f32 m408;
       f32 m409;
       if (v140 == 0) {
        m399 = l4;
        m400 = l5;
        m406 = m327;
        m407 = m328;
        m408 = m329;
        m409 = m330;
       } else {
        u64 v141 = At<u64>((void*)v140, 0x0);
        u64 v142 = At<u64>((void*)v141, 0x10);
        u64 r17 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v142)(v140, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m327, m328, m329, m330);
        f32 m388;
        f32 m389;
        if ((u32)r17 != 0x32FA4C2Du) {
         f32 m375;
         f32 m376;
         if ((s32)(u32)r17 <= (s32)0x6EDE23E5u) {
          f32 m357;
          f32 m358;
          if ((u32)r17 != 0xCEF3FCF1u) {
           if ((u32)r17 != 0x6C7E0AEu) {
            if (!((u32)r17 != 0x80DA4F71u)) {
             At<f32>((void*)v140, 0x18) = m146;
             At<f32>((void*)v140, 0x1C) = m147;
             At<f32>((void*)v140, 0x20) = m142;
            }
           } else {
            Fn_memcpy((u8*)v140 + 0x40, (u8*)v38 + 0x28, 0x30);
            u64 v143 = At<u64>((void*)v38, 0x0);
            u64 v144 = At<u64>((void*)v143, 0x10);
            u64 r19 = ((u64 (*)(u64))v144)(v38);
            if (!((u32)r19 != 0x4u)) {
             f32 v145 = At<f32>((void*)v140, 0x3C);
             f32 t233 = m321 * v145;
             At<f32>((void*)v140, 0x3C) = t233;
            }
           }
           m357 = l4;
           m358 = l5;
          } else {
           f32 v146 = At<f32>((void*)v38, 0x14);
           f32 v147 = At<f32>((void*)v38, 0x24);
           f32 v148 = At<f32>((void*)v38, 0x34);
           At<f32>((void*)v140, 0x18) = v146;
           At<f32>((void*)v140, 0x1C) = v147;
           At<f32>((void*)v140, 0x20) = v148;
           f32 v149 = At<f32>((void*)v38, 0x8);
           f32 v150 = At<f32>((void*)v38, 0x18);
           f32 t234 = v149 * v149;
           f32 t235 = v150 * v150;
           f32 t236 = t234 + t235;
           f32 m346;
           if (!(t236 > 0.0f)) {
            m346 = 0.0f;
           } else {
            v4f t237 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v151 = G_71013BF2E0;
            v4f t238 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t236, vdupq_n_f32(0), 0), 0), t237, 0);
            v4f t239 = vcombine_f32(vget_low_f32(vmaxq_f32(t238, vreinterpretq_f32_f64(vsetq_lane_f64(v151, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t240 = vcombine_f32(vrsqrte_f32(vget_low_f32(t239)), vdup_n_f32(0));
            v4f t241 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t240)), vdup_n_f32(0));
            v4f t242 = vcombine_f32(vrsqrts_f32(vget_low_f32(t239), vget_low_f32(t241)), vdup_n_f32(0));
            v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t242)), vdup_n_f32(0));
            v4f t244 = vcombine_f32(vmul_f32(vget_low_f32(t243), vget_low_f32(t243)), vdup_n_f32(0));
            v4f t245 = vcombine_f32(vrsqrts_f32(vget_low_f32(t239), vget_low_f32(t244)), vdup_n_f32(0));
            v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t243), vget_low_f32(t245)), vdup_n_f32(0));
            f32 t247 = t236 * vgetq_lane_f32(t246, 0);
            m346 = t247;
           }
           f32 t248 = __builtin_fabsf(m346);
           f32 v152 = At<f32>((void*)v38, 0x28);
           f32 v153 = At<f32>(G_71013BEEAC, 0);
           f32 m350;
           f32 m351;
           if (t248 < v153) {
            f32 v154 = At<f32>((void*)v38, 0x1C);
            f32 v155 = At<f32>((void*)v38, 0x20);
            At<u32>(loc0, 0x0) = 0x0;
            At<f32>(loc0, 0x4) = 1.0f;
            f32 t249 = -(v155);
            m350 = t249;
            m351 = v154;
           } else {
            f32 v156 = At<f32>((void*)v38, 0x2C);
            f32 v157 = At<f32>((void*)v38, 0x30);
            At<f32>(loc0, 0x0) = v150;
            At<f32>(loc0, 0x4) = v149;
            m350 = v156;
            m351 = v157;
           }
           f32 t250 = -(v152);
           f32 r20 = Fn_atan2f(m350, m351);
           f32 r21 = Fn_atan2f(t250, m346);
           f32 v158 = At<f32>(loc0, 0x0);
           f32 v159 = At<f32>(loc0, 0x4);
           f32 r22 = Fn_atan2f(v158, v159);
           f32 v160 = G_71013BE4D4;
           f32 t251 = r20 * v160;
           f32 t252 = r21 * v160;
           f32 t253 = r22 * v160;
           At<f32>((void*)v140, 0x24) = t251;
           At<f32>((void*)v140, 0x28) = t252;
           At<f32>((void*)v140, 0x2C) = t253;
           f32 v161 = At<f32>((void*)v38, 0x38);
           f32 v162 = At<f32>((void*)v38, 0x3C);
           f32 v163 = At<f32>((void*)v38, 0x40);
           f32 t254 = v162 + v162;
           f32 t255 = v161 + v161;
           At<f32>((void*)v140, 0x30) = t255;
           At<f32>((void*)v140, 0x34) = t254;
           f32 t256 = v163 + v163;
           At<f32>((void*)v140, 0x38) = t256;
           m357 = 0.5f;
           m358 = -1.0f;
          }
          m375 = m357;
          m376 = m358;
         } else {
          if (!((u32)r17 != 0x6EDE23E6u)) {
           At<f32>((void*)v140, 0x18) = m146;
           At<f32>((void*)v140, 0x1C) = m147;
           At<f32>((void*)v140, 0x20) = m142;
           u64 v164 = At<u64>((void*)v38, 0x0);
           u64 v165 = At<u64>((void*)v164, 0x10);
           u64 r23 = ((u64 (*)(u64))v165)(v38);
           if (!((u32)r23 != 0)) {
            f32 v166 = At<f32>((void*)v38, 0x8);
            At<f32>((void*)v140, 0x24) = v166;
           }
          }
          m375 = l4;
          m376 = l5;
         }
         m388 = m375;
         m389 = m376;
        } else {
         Fn_memcpy((u8*)v140 + 0x3C, (u8*)v38 + 0x24, 0x30);
         u64 v167 = At<u64>((void*)v38, 0x0);
         u64 v168 = At<u64>((void*)v167, 0x10);
         u64 r25 = ((u64 (*)(u64))v168)(v38);
         if (!((u32)r25 != 0x3u)) {
          f32 v169 = At<f32>((void*)v38, 0x20);
          f32 t257 = m321 * v169;
          At<f32>((void*)v140, 0x38) = t257;
          u64 v170 = At<u64>((void*)v38, 0x8);
          u32 v171 = At<u32>((void*)v38, 0x10);
          At<u32>((void*)v140, 0x28) = v171;
          At<u64>((void*)v140, 0x20) = v170;
          u64 v172 = At<u64>((void*)v38, 0x14);
          u32 v173 = At<u32>((void*)v38, 0x1C);
          At<u32>((void*)v140, 0x34) = v173;
          At<u64>((void*)v140, 0x2C) = v172;
         }
         m388 = l4;
         m389 = l5;
        }
        m399 = m388;
        m400 = m389;
        m406 = 0.0f;
        m407 = 0.0f;
        m408 = 0.0f;
        m409 = 0.0f;
       }
       m419 = m399;
       m420 = m400;
       m426 = m406;
       m427 = m407;
       m428 = m408;
       m429 = m409;
      }
      m440 = m419;
      m441 = m420;
      m447 = m426;
      m448 = m427;
      m449 = m428;
      m450 = m429;
     } else {
      m440 = l4;
      m441 = l5;
      m447 = m298;
      m448 = m299;
      m449 = m300;
      m450 = m301;
     }
     m461 = m440;
     m462 = m441;
     m463 = m142;
     m473 = m146;
     m474 = m147;
     m469 = m447;
     m470 = m448;
     m471 = m449;
     m472 = m450;
    }
    u64 t258 = (u64)(l10 - 0x28ull);
    if (l10 != 0x28ull) {
     f32 nl4 = m461;
     f32 nl5 = m462;
     f32 nl6 = m463;
     f32 nl7 = m473;
     f32 nl8 = m474;
     u64 nl10 = t258;
     u64 nl11 = (u64)((u64)l11 + 0x28);
     l4 = nl4;
     l5 = nl5;
     l6 = nl6;
     l7 = nl7;
     l8 = nl8;
     l10 = nl10;
     l11 = nl11;
     continue;
    } else {
     m493 = m469;
     m494 = m470;
     m495 = m471;
     m496 = m472;
     break;
    }
   }
   m520 = m493;
   m521 = m494;
   m522 = m495;
   m523 = m496;
  }
  m555 = m520;
  m556 = m521;
  m557 = m522;
  m558 = m523;
 }
 if (!((u32)a2 == 0x2u)) {
  if (v3 != 0) {
   u32 v174 = At<u32>((void*)v3, 0x50);
   f32 m585;
   f32 m586;
   f32 m587;
   f32 m588;
   if (v174 == 0) {
    u64 v175 = At<u64>((void*)v3, 0x20);  // cold
    u64 v176 = At<u64>((void*)v175, 0x38);  // cold
    u32 v177 = At<u32>((void*)v176, 0x44);  // cold
    u64 v178 = At<u64>((void*)v176, 0x3C);  // cold
    At<u32>(loc24, 0x44) = v177;  // cold
    At<u64>(loc24, 0x48) = v178;  // cold
    At<u32>(loc24, 0x50) = v177;  // cold
    u64 v179 = At<u64>(loc24, 0x44);  // cold
    u64 v180 = At<u64>(loc24, 0x4C);  // cold
    At<u64>((void*)v3, 0x120) = v178;  // cold
    At<u64>((void*)v3, 0x128) = v179;  // cold
    At<u64>((void*)v3, 0x130) = v180;  // cold
    m585 = m555;  // cold
    m586 = m556;  // cold
    m587 = m557;  // cold
    m588 = m558;  // cold
   } else {
    Fn_memcpy((loc24 + 0x3C), G_71013C0168, 0x30);
    At<u64>(loc24, 0x78) = 0x0;
    u64 v181 = At<u64>(G_71013CB16C, 0);
    u32 v182 = At<u32>(G_71013CB16C, 0x8);
    At<u32>(loc24, 0x80) = 0x0;
    At<u32>(loc24, 0x74) = v182;
    At<u64>(loc24, 0x6C) = v181;
    new ((loc24 + 0x0)) Result(Fn_71001960E0((u8*)v3 + 0x50, (loc24 + 0x3C)));
    u64 v183 = At<u64>(loc24, 0x0);
    u64 v184 = At<u64>(loc24, 0x8);
    At<u64>((void*)v3, 0x120) = v183;
    At<u64>((void*)v3, 0x128) = v184;
    u64 v185 = At<u64>(loc24, 0x10);
    At<u64>((void*)v3, 0x130) = v185;
    m585 = 0.0f;
    m586 = 0.0f;
    m587 = 0.0f;
    m588 = 0.0f;
   }
   u32 v186 = (u32)At<u8>((void*)v3, 0x1C);
   u32 t259 = (u32)(v186 & 0xF8u);
   if (!(t259 != 0xD8u)) {
    u64 v187 = self->mUnk14F8;
    u64 v188 = self->mUnk1500;
    u64 v189 = self->mUnk1508;
    if (v187 != 0) {
     goto tail7;
    }
    {
     u64 t260 = (u64)(v189 & 0x1ull);
     u64 t261 = (u64)(t260 | v188);
     u32 t262 = (u32)(((v189 != 0x0ull) ? t261 == 0x0ull : 1) ? 1 : 0);
     if (v188 != 0) {
      goto tail7;
     }
     if (t262 == 0) {
      goto tail7;
     }
     u64 v190 = self->mUnk1510;
     if (!(v190 == 0)) {
      goto tail7;
     }
     goto tail10;
    }
    tail7:;
    {
     u64 v191 = At<u64>((void*)v3, 0x120);
     u64 v192 = At<u64>((void*)v3, 0x128);
     u64 t263 = (u64)(v187 + (u64)((s64)v189 >> 1));
     At<u64>(loc24, 0x3C) = v191;
     At<u64>(loc24, 0x44) = v192;
     u64 v193 = At<u64>((void*)v3, 0x130);
     At<u64>(loc24, 0x4C) = v193;
     u64 m602;
     if ((((u32)v189 >> 0) & 1) == 0) {
      m602 = v188;
     } else {
      u64 v194 = At<u64>((void*)t263, 0x0);
      u64 t264 = (u64)((u8*)v194) + v188;
      u64 v195 = At<u64>((void*)t264, 0x0);
      m602 = v195;
     }
     u64 v196 = At<u64>(loc0, 0x8);
     ((void (*)(u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))m602)(t263, v196, (loc24 + 0x3C), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m585, m586, m587, m588);
    }
    tail10:;
   }
  }
 }
}
