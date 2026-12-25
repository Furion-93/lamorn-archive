// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE8C0[] __asm__("g_71013BE8C0");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BE964[] __asm__("g_71013BE964");
extern u8 G_71013BEC88[] __asm__("g_71013BEC88");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_710011D5C0(u64, void*, f32) __asm__("Fn_710011D5C0");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_7100350D28(u64) __asm__("Fn_7100350D28");
void Fn_7100350D38(void*, u64, void*) __asm__("Fn_7100350D38");
u64 Fn_7100350DB4(u64, void*, void*) __asm__("Fn_7100350DB4");
void Fn_7100351130(void*, void*, f32, f32, f32) __asm__("Fn_7100351130");
u64 Fn_71003512C4(u64, void*) __asm__("Fn_71003512C4");
u64 Fn_71003512D4(void*) __asm__("Fn_71003512D4");
u64 Fn_7100586274(u64, u64) __asm__("Fn_7100586274");
u64 Fn_710062CD04(void*) __asm__("Fn_710062CD04");
u64 Fn_710073FD20(u64, void*) __asm__("Fn_710073FD20");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(u64, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FindLinkedObject73FD40(u64, void*, void*) __asm__("_Z22FindLinkedObject73FD40P15LinkTable73FD40P11ObjectTablePKj");
u64 Fn_Init351330(void*, u64, u64) __asm__("_Z10Init351330P9Obj351330mmfff");
Result Fn_TransformBlocks(void*, void*) __asm__("_Z15TransformBlocksRK12PointBlocks4S1_");
u64 Fn_UpdateCurveMax712864(void*, f32, f32, f32) __asm__("_Z20UpdateCurveMax712864P14CurveMax712864");
u64 Fn_VisitItems350D58(u64, void*, void*) __asm__("_Z16VisitItems350D58P14ItemList350D58PvP13Visitor350D58");

struct Obj350174 {
 u8 mPad0[0x8];
 u32 mUnk08;  // 0x08
 u32 mUnk0C;  // 0x0C
 u8 mPad10[0x108];
 f32 mUnk118;  // 0x118
 f32 mUnk11C;  // 0x11C
 u8 mPad120[0x10];
 u32 mUnk130;  // 0x130
 u8 mPad134[0x4];
 u64 mUnk138;  // 0x138
 u8 mPad140[0x22];
 u8 mUnk162;  // 0x162
 u8 mPad163[0x3];
 u8 mUnk166;  // 0x166
 u8 mPad167[0x3];
 u8 mUnk16A;  // 0x16A
 u8 mPad16B[0x25];
 u32 mUnk190;  // 0x190
 u8 mPad194[0x4];
 u32 mUnk198;  // 0x198
 u8 mPad19C[0x2C];
 u64 mUnk1C8;  // 0x1C8
 u8 mPad1D0[0x7];
 u8 mUnk1D7;  // 0x1D7
 f32 mUnk1D8;  // 0x1D8
 u8 mPad1DC[0x4];
 u32 mUnk1E0;  // 0x1E0
 u8 mPad1E4[0xE4];
 f32 mUnk2C8;  // 0x2C8
 f32 mUnk2CC;  // 0x2CC
 f32 mUnk2D0;  // 0x2D0
 f32 mUnk2D4;  // 0x2D4
 u32 mUnk2D8;  // 0x2D8
 u8 mPad2DC[0x4];
 f32 mUnk2E0;  // 0x2E0
 u8 mPad2E4[0x34];
 u8 mUnk318;  // 0x318
 u8 mPad319[0x6F];
 f32 mUnk388;  // 0x388
 f32 mUnk38C;  // 0x38C
 u32 mUnk390;  // 0x390
 u8 mPad394[0x9C];
 u8 mUnk430;  // 0x430
 u8 mUnk431;  // 0x431
};

u64 Init350174(Obj350174* self, u8* a1, u32 a2, f32 f0, f32 f1, f32 f2);

// 0x7100350174
u64 Init350174(Obj350174* self, u8* a1, u32 a2, f32 f0, f32 f1, f32 f2) {
 alignas(16) u8 frame[0x180];
 u32 v0 = self->mUnk2D8;
 u32 v1 = (u32)self->mUnk318;
 f32 m0;
 u64 m4;
 if (v1 != 0) {
  f32 v2 = self->mUnk11C;
  f32 r0 = Fn_EvaluateCurveAt((u8*)self + 0x2E8, 0x0, v2, f1, f2);
  u64 xj0_0 = JUNK_X(0);
  m0 = r0;
  m4 = xj0_0;
 } else {
  m0 = 1.0f;
  m4 = (u64)(u64)self;
 }
 f32 t0 = m0 * f0;
 f32 v3 = self->mUnk11C;
 u64 v4 = self->mUnk138;
 f32 t1 = v3 + t0;
 self->mUnk11C = t1;
 u64 m73;
 if (!(v4 == 0)) {
  goto tail0;
 }
 {
  if ((u32)(v0 + 0x1u) != 0) {
   goto tail0;
  }
  u32 v5 = self->mUnk08;
  if (v5 == 0x5u) {
   goto tail0;
  }
  m73 = m4;
  goto tail2;
 }
 tail0:;
 {
  f32 v6 = self->mUnk118;
  f32 t2 = t0 + v6;
  u32 v7 = self->mUnk0C;
  self->mUnk118 = t2;
  u64 m23;
  u64 m28;
  if (v7 == 0x3u) {
   f32 v8 = At<f32>(G_71013BE964, 0);
   if (t2 >= v8) {
    self->mUnk0C = 0x2;
    u64 v9 = At<u64>(a1, 0x6F02F0);
    u64 r1 = Fn_FindLinkedObject73FD40(v9, a1, (u8*)self + 0x12C);
    u64 m7;
    if (r1 == 0) {
     m7 = r1;
    } else {
     u64 r2 = Fn_710073FD20(r1, a1);
     m7 = r2;
    }
    m23 = m7;
    goto tail3;
   } else {
    goto tail4;
   }
   tail4:;
   {
    f32 v10 = At<f32>(G_71013BE8C0, 0);
    f32 t3 = t2 / v10;
    f32 t4 = t3 + 1.0f;
    f32 t5 = __builtin_fmaxf(t4, 0.0f);
    self->mUnk1D8 = t5;
   }
  } else {
   if (v7 == 0x1u) {
    f32 v11 = At<f32>(G_71013BEC88, 0);
    u64 m12;
    if (t2 >= v11) {
     self->mUnk0C = 0x0;
     u64 v12 = At<u64>(a1, 0x6F02F0);
     u64 r3 = Fn_FindLinkedObject73FD40(v12, a1, (u8*)self + 0x12C);
     u64 m10;
     if (r3 == 0) {
      m10 = r3;
     } else {
      u64 r4 = Fn_71003512C4(r3, a1);
      m10 = r4;
     }
     m12 = m10;
    } else {
     m12 = m4;
    }
    m23 = m12;
    goto tail3;
   }
   f32 m14;
   if (!(v7 != 0)) {
    m14 = 1.0f;
    goto tail6;
   }
   {
    if (!(v7 != 0x2u)) {
     m14 = 0.0f;
     goto tail6;
    }
    if (!(v7 != 0x1u)) {
     f32 v15 = self->mUnk118;
     f32 v16 = At<f32>(G_71013BEC88, 0);
     f32 t9 = v15 / v16;
     f32 t10 = __builtin_fminf(t9, 1.0f);
     m14 = t10;
     goto tail6;
    }
    if (!(v7 != 0x3u)) {
     f32 v13 = self->mUnk118;
     f32 v14 = At<f32>(G_71013BE8C0, 0);
     f32 t6 = v13 / v14;
     f32 t7 = t6 + 1.0f;
     f32 t8 = __builtin_fmaxf(t7, 0.0f);
     m14 = t8;
     goto tail6;
    }
    goto tail7;
   }
   tail6:;
   {
    self->mUnk1D8 = m14;
   }
   tail7:;
  }
  m28 = m4;
  goto tail8;
  tail3:;
  {
   u32 v17 = self->mUnk0C;
   f32 m25;
   if (!(v17 != 0)) {
    m25 = 1.0f;
    goto tail9;
   }
   {
    if (!(v17 != 0x2u)) {
     m25 = 0.0f;
     goto tail9;
    }
    if (!(v17 != 0x1u)) {
     f32 v20 = self->mUnk118;
     f32 v21 = At<f32>(G_71013BEC88, 0);
     f32 t14 = v20 / v21;
     f32 t15 = __builtin_fminf(t14, 1.0f);
     m25 = t15;
     goto tail9;
    }
    if (!(v17 != 0x3u)) {
     f32 v18 = self->mUnk118;
     f32 v19 = At<f32>(G_71013BE8C0, 0);
     f32 t11 = v18 / v19;
     f32 t12 = t11 + 1.0f;
     f32 t13 = __builtin_fmaxf(t12, 0.0f);
     m25 = t13;
     goto tail9;
    }
    goto tail10;
   }
   tail9:;
   {
    self->mUnk1D8 = m25;
   }
   tail10:;
   m28 = m23;
  }
  tail8:;
  u32 v22 = (u32)self->mUnk1D7;
  u64 m71;
  if (v22 != 0) {
   u64 v23 = (u64)(s32)self->mUnk1E0;
   u64 m69;
   if ((u32)v23 == 0) {
    m69 = m28;
   } else {
    u64 t16 = (u64)(v23 << 6);
    At<u32>(self, 0x1DC) = 0x0;
    u64 t17 = (u64)(t16 - (v23 << 3));
    u32 m60;
    f32 m54;
    u64 m58;
    u64 l0 = m28;
    u64 l1 = (u64)((u64)self + 0x1E8);
    u64 l2 = 0x1;
    u64 l3 = t17;
    for (;;) {
     f32 v24 = At<f32>((void*)l1, 0x30);
     f32 t18 = t0 + v24;
     At<f32>((void*)l1, 0x30) = t18;
     f32 r5 = Fn_EvaluateCurveRaw(l1, 0x0, t18, JUNK_S(1), JUNK_S(2));
     u64 xj5_0 = JUNK_X(0);
     u32 v25 = (u32)(s8)At<u8>((void*)l1, 0x2A);
     f32 m47;
     if (v25 == 0x1u) {
      f32 v26 = At<f32>((void*)l1, 0x20);
      f32 v27 = At<f32>((void*)l1, 0x24);
      f32 t19 = v26 - r5;
      f32 t20 = (t19 >= 0.0f) ? v26 : r5;
      f32 t21 = t20 - v27;
      f32 t22 = (t21 >= 0.0f) ? v27 : t20;
      m47 = t22;
     } else {
      f32 m42;
      if (v25 == 0x2u) {
       f32 v28 = At<f32>((void*)l1, 0x20);
       f32 v29 = At<f32>((void*)l1, 0x24);
       f32 t23 = v29 - v28;
       f32 m38;
       if (!(t23 > 0.0f)) {
        m38 = v28;
       } else {
        f32 t24 = v29 + 1.1920928955078125e-07f;
        f32 m34;
        if (r5 > t24) {
         f32 t25 = r5 - v29;
         f32 t26 = t25 / t23;
         u32 t27 = (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26);
         u32 t28 = (u32)(t27 + 0x1u);
         f32 t29 = (f32)(s32)t28;
         f32 t30 = __builtin_elementwise_fma(-(t23), t29, r5);
         m34 = t30;
        } else {
         f32 t31 = v28 + -1.1920928955078125e-07f;
         f32 m31;
         if (!(r5 < t31)) {
          m31 = r5;
         } else {
          f32 t32 = r5 - v28;
          f32 t33 = t32 / t23;
          u32 t34 = (u32)(t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33);
          u32 t35 = (u32)(((s32)(t34 - 0x0u) < 0) ? -t34 : t34);
          u32 t36 = (u32)(t35 + 0x1u);
          f32 t37 = (f32)(s32)t36;
          f32 t38 = __builtin_elementwise_fma(t23, t37, r5);
          m31 = t38;
         }
         m34 = m31;
        }
        m38 = m34;
       }
       m42 = m38;
      } else {
       m42 = r5;
      }
      m47 = m42;
     }
     f32 v30 = At<f32>(self, 0x1DC);
     f32 t39 = (v30 < m47) ? m47 : v30;
     At<f32>(self, 0x1DC) = t39;
     f32 v31 = At<f32>((void*)l1, 0x30);
     u32 v32 = At<u32>((void*)l1, 0x10);
     f32 m52;
     if (v32 == 0) {
      m52 = 0.0f;
     } else {
      u32 t40 = (u32)(v32 - 0x1u);
      u64 v33 = At<u64>((void*)l1, 0x18);
      u64 t41 = (u64)((u64)(s64)(s32)t40 * (u64)(s64)(s32)0x1Cu);
      u64 t42 = (u64)((u8*)v33) + t41;
      f32 v34 = At<f32>((void*)t42, 0x0);
      m52 = v34;
     }
     u32 t43 = (u32)((!(v31 < m52)) ? 1 : 0);
     u64 t44 = (u64)(l3 - 0x38ull);
     u32 t45 = (u32)(t43 & (u32)l2);
     if (l3 != 0x38ull) {
      u64 nl0 = xj5_0;
      u64 nl1 = (u64)((u64)l1 + 0x38);
      u64 nl2 = (u64)t45;
      u64 nl3 = t44;
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      l3 = nl3;
      continue;
     } else {
      m60 = t45;
      m54 = t39;
      m58 = xj5_0;
      break;
     }
    }
    f32 m63;
    u64 m67;
    if (((m60 >> 0) & 1) != 0) {
     u64 r6 = Fn_71003512D4((u8*)self + 0x1E0);
     f32 v35 = At<f32>(self, 0x1DC);
     m63 = v35;
     m67 = r6;
    } else {
     m63 = m54;
     m67 = m58;
    }
    f32 t46 = 0.0f - m63;
    f32 t47 = (t46 >= 0.0f) ? 0.0f : m63;
    f32 t48 = t47 + -1.0f;
    f32 t49 = (t48 >= 0.0f) ? 1.0f : t47;
    At<f32>(self, 0x1DC) = t49;
    m69 = m67;
   }
   m71 = m69;
  } else {
   At<u32>(self, 0x1DC) = 0x3F800000;
   m71 = m28;
  }
  m73 = m71;
 }
 tail2:;
 u64 m325;
 if ((u32)(v0 + 0x1u) != 0) {
  goto tail11;
 }
 {
  u64 v36 = self->mUnk138;
  if (!(v36 == 0)) {
   goto tail11;
  }
  m325 = m73;
  goto tail12;
 }
 tail11:;
 {
  f32 v37 = self->mUnk2D0;
  f32 v38 = self->mUnk2D4;
  f32 m262;
  u64 m264;
  if (!(v37 == v38)) {
   goto tail13;
  }
  {
   f32 t50 = v37 + -1.0f;
   f32 v39 = At<f32>(G_71013BEEAC, 0);
   f32 t51 = __builtin_fabsf(t50);
   f32 m165;
   u64 m167;
   if (!(t51 < v39)) {
    goto tail13;
   } else {
    goto tail14;
   }
   tail14:;
   {
    u32 v40 = (u32)self->mUnk162;
    f32 m161;
    u64 m163;
    if (v40 != 0) {
     goto tail16;
    }
    {
     u32 v41 = (u32)self->mUnk166;
     if (v41 != 0) {
      goto tail16;
     }
     u32 v42 = (u32)self->mUnk16A;
     if (v42 != 0) {
      goto tail16;
     } else {
      goto tail18;
     }
     tail18:;
     {
     }
     m161 = 1.0f;
     m163 = m73;
     goto tail20;
    }
    tail16:;
    {
     u32 v43 = self->mUnk130;
     u64 m95;
     f32 m157;
     u64 m159;
     u64 m91;
     if ((u32)(v43 + 0x1u) == 0) {
      u64 v44 = At<u64>(a1, 0x6F02F0);
      u64 r7 = Fn_FindLinkedObject73FD40(v44, a1, (u8*)self + 0x12C);
      if (!(r7 == 0)) {
       u64 v45 = At<u64>((void*)r7, 0x20);
       if (v45 != 0) {
        m95 = v45;
        goto tail21;
       }
      }
      m91 = r7;
     } else {
      u64 t52 = (u64)((u64)v43 & 0x1FFFFull);
      u64 t53 = (u64)((u64)(u64)a1 + (t52 << 4));
      u64 t54 = (u64)((u8*)t53) + 0x570160ull;
      u64 v46 = At<u64>((void*)t54, 0x0);
      u64 m88;
      if (v46 == 0) {
       m88 = m73;
      } else {
       u32 v47 = At<u32>((void*)v46, 0x18);
       u64 m83;
       if (v47 != v43) {
        m83 = m73;
       } else {
        u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
        u32 t55 = (u32)(v48 & 0x6u);
        u64 m78;
        if (t55 != 0x2u) {
         m78 = m73;
        } else {
         u64 v49 = At<u64>((void*)v46, 0x0);
         u64 v50 = At<u64>((void*)v49, 0x10);
         u64 r8 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v50)(v46, t51, v39, JUNK_S(2), JUNK_S(3), JUNK_S(4));
         if (!((u32)r8 != 0x749749F1u)) {
          m95 = v46;
          goto tail21;
         }
         m78 = r8;
        }
        m83 = m78;
       }
       m88 = m83;
      }
      m91 = m88;
     }
     m157 = 1.0f;
     m159 = m91;
     goto tail22;
     tail21:;
     {
      u64 v51 = At<u64>(a1, 0x6F0298);
      u64 v52 = At<u64>((void*)v51, 0x8);
      u64 v53 = At<u64>((void*)v52, 0x188);
      u64 m96;
      if (v53 != 0) {
       m96 = (u64)((u64)v53 + 0x18);
      } else {
       u64 v54 = At<u64>((void*)v52, 0x190);
       u64 t56 = (u64)((v54 == 0x0ull) ? (u64)((u64)v52 + 0x8) : (u64)((u64)v54 + 0x18));
       m96 = t56;
      }
      u32 v55 = At<u32>((void*)m96, 0x0);
      u64 t57 = (u64)((u64)v55 & 0x1FFFFull);
      u64 t58 = (u64)(t57 << 4);
      u64 t59 = (u64)((u8*)a1 + 0x570160) + t58;
      u64 v56 = At<u64>((void*)t59, 0x0);
      u64 v57 = At<u64>((void*)v56, 0x38);
      u64 v58 = At<u64>((void*)m95, 0x38);
      f32 v59 = At<f32>((void*)v57, 0xC);
      f32 v60 = At<f32>((void*)v58, 0x3C);
      f32 t60 = v59 - v60;
      At<u64>(frame, 0x10) = 0x0;
      At<u64>(frame, 0x18) = 0x0;
      u32 t61 = __builtin_bit_cast(u32, t60);
      f32 m115;
      if ((u32)(0x7F800000u & (u32)~t61) == 0) {
       goto tail23;
      }
      {
       f32 v61 = At<f32>((void*)v57, 0x1C);
       f32 v62 = At<f32>((void*)v58, 0x40);
       f32 t62 = v61 - v62;
       u32 t63 = __builtin_bit_cast(u32, t62);
       if ((u32)(0x7F800000u & (u32)~t63) == 0) {
        goto tail23;
       }
       f32 v63 = At<f32>((void*)v57, 0x2C);
       f32 v64 = At<f32>((void*)v58, 0x44);
       f32 t64 = v63 - v64;
       u32 t65 = __builtin_bit_cast(u32, t64);
       v4f m98;
       f32 m103;
       f32 m109;
       if ((u32)(0x7F800000u & (u32)~t65) == 0) {
        goto tail23;
       }
       {
        f32 t66 = t62 * t62;
        f32 t67 = __builtin_elementwise_fma(t60, t60, t66);
        f32 v65 = At<f32>(G_71013BE960, 0);
        f32 t68 = __builtin_elementwise_fma(t64, t64, t67);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = 0x0;
        if (!(!(t68 >= v65))) {
         v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 1);
         f64 t70 = __builtin_bit_cast(f64, (u64)t65);
         v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
         v4f t72 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t69), 1));
         v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t74 = vcombine_f32(vget_low_f32(vaddq_f32(t73, t71)), vdup_n_f32(0));
         v4f t75 = vcombine_f32(vpadd_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
         v4f t76 = vcombine_f32(vrsqrte_f32(vget_low_f32(t75)), vdup_n_f32(0));
         v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
         v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
         v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
         v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
         v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t80)), vdup_n_f32(0));
         v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
         v4f t83 = vmulxq_laneq_f32(t72, t82, 0);
         v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t82)), vdup_n_f32(0));
         f32 t85 = vgetq_lane_f32(t83, 2);
         At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t83), 0);
         At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t83), 1);
         m98 = t84;
         m103 = t85;
         goto tail25;
        }
        m109 = 0.0f;
        goto tail26;
       }
       tail25:;
       {
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m98), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m98), 1);
        m109 = m103;
       }
       tail26:;
       m115 = m109;
       goto tail27;
      }
      tail23:;
      {
       At<u64>(frame, 0x0) = 0x0;
       At<u64>(frame, 0x8) = 0x0;
       m115 = 0.0f;
      }
      tail27:;
      u64 v66 = self->mUnk138;
      u64 m144;
      if (v66 == 0) {
       m144 = v66;
      } else {
       u32 v67 = (u32)self->mUnk162;
       u64 m121;
       if (v67 == 0) {
        m121 = v66;
       } else {
        u64 v68 = At<u64>(frame, 0x0);
        u64 v69 = At<u64>(frame, 0x8);
        u64 r9 = Fn_710011D5C0(v66, (u8*)self + 0x160, __builtin_bit_cast(f32, (u32)v68));
        m121 = r9;
       }
       u32 v70 = (u32)self->mUnk166;
       u64 m125;
       if (v70 == 0) {
        m125 = m121;
       } else {
        f32 v71 = At<f32>((void*)v57, 0x0);
        f32 v72 = At<f32>((void*)v57, 0x4);
        f32 v73 = At<f32>((void*)v57, 0x10);
        f32 v74 = At<f32>((void*)v57, 0x14);
        u64 v75 = At<u64>(frame, 0x10);
        u64 v76 = At<u64>(frame, 0x18);
        f32 t86 = v73 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76))), 1);
        f32 v77 = At<f32>((void*)v57, 0x8);
        f32 t87 = __builtin_elementwise_fma(v71, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76))), 0), t86);
        f32 v78 = At<f32>((void*)v57, 0x18);
        f32 t88 = v74 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76))), 1);
        f32 t89 = __builtin_elementwise_fma(v72, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76))), 0), t88);
        u64 v79 = self->mUnk138;
        f32 t90 = v78 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76))), 1);
        f32 t91 = __builtin_elementwise_fma(v77, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76))), 0), t90);
        f32 v80 = At<f32>((void*)v57, 0x20);
        f32 v81 = At<f32>((void*)v57, 0x24);
        f32 t92 = __builtin_elementwise_fma(v80, m115, t87);
        f32 t93 = __builtin_elementwise_fma(v81, m115, t89);
        f32 v82 = At<f32>((void*)v57, 0x28);
        f32 t94 = __builtin_elementwise_fma(v82, m115, t91);
        At<f32>(frame, 0xA8) = t92;
        At<f32>(frame, 0xAC) = t93;
        At<f32>(frame, 0xB0) = t94;
        u64 r10 = Fn_7100350DB4(v79, (u8*)self + 0x164, (frame + 0xA8));
        m125 = r10;
       }
       u32 v83 = (u32)self->mUnk16A;
       u64 m138;
       if (v83 != 0) {
        u64 v84 = At<u64>(a1, 0x6F0298);
        u64 v85 = At<u64>((void*)v84, 0x10);
        Fn_7100351130((frame + 0xA8), (u8*)v85 + 0x90, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        u64 v86 = At<u64>(a1, 0x6F0298);
        u64 v87 = At<u64>((void*)v86, 0x8);
        u64 v88 = At<u64>((void*)v87, 0x188);
        u64 m127;
        void* m128;
        if (v88 != 0) {
         m127 = v88;
         goto tail28;
        }
        {
         u64 v89 = At<u64>((void*)v87, 0x190);
         if (v89 != 0) {
          m127 = v89;
          goto tail28;
         }
         m128 = (u8*)v87 + 0x8;
         goto tail29;
        }
        tail28:;
        {
         m128 = (u8*)m127 + 0x18;
        }
        tail29:;
        u32 v90 = At<u32>((void*)m128, 0x0);
        u64 t95 = (u64)((u64)v90 & 0x1FFFFull);
        u64 t96 = (u64)(t95 << 4);
        u64 t97 = (u64)((u8*)a1 + 0x570160) + t96;
        u64 v91 = At<u64>((void*)t97, 0x0);
        u64 v92 = At<u64>((void*)v91, 0x38);
        f32 v93 = At<f32>((void*)v92, 0x0);
        f32 v94 = At<f32>((void*)v92, 0x4);
        f32 v95 = At<f32>((void*)v92, 0x10);
        f32 v96 = At<f32>((void*)v92, 0x14);
        f32 v97 = At<f32>((void*)v92, 0x8);
        f32 v98 = At<f32>((void*)v92, 0xC);
        At<f32>(frame, 0x88) = v94;
        At<f32>(frame, 0x8C) = v96;
        f32 v99 = At<f32>((void*)v92, 0x18);
        f32 v100 = At<f32>((void*)v92, 0x1C);
        f32 t98 = v96 * v100;
        f32 v101 = At<f32>((void*)v92, 0x20);
        f32 v102 = At<f32>((void*)v92, 0x24);
        f32 t99 = __builtin_elementwise_fma(v98, v94, t98);
        f32 v103 = At<f32>((void*)v92, 0x28);
        f32 v104 = At<f32>((void*)v92, 0x2C);
        f32 t100 = -(v95 * v100);
        f32 t101 = __builtin_elementwise_fma(-(v98), v93, t100);
        f32 t102 = -(v99 * v100);
        f32 t103 = -(v101);
        f32 t104 = -(v93);
        f32 t105 = -(v95);
        f32 t106 = __builtin_elementwise_fma(-(v98), v97, t102);
        f32 t107 = -(v103);
        f32 t108 = -(v97);
        f32 t109 = -(v99);
        At<f32>(frame, 0x78) = t104;
        At<f32>(frame, 0x7C) = t105;
        f32 t110 = __builtin_elementwise_fma(-(v104), v102, -(t99));
        At<f32>(frame, 0x98) = t108;
        At<f32>(frame, 0x9C) = t109;
        f32 t111 = __builtin_elementwise_fma(-(v104), t103, -(t101));
        At<f32>(frame, 0x90) = v102;
        At<f32>(frame, 0x94) = t110;
        At<f32>(frame, 0x80) = t103;
        At<f32>(frame, 0x84) = t111;
        f32 t112 = __builtin_elementwise_fma(-(v104), t107, -(t106));
        At<f32>(frame, 0xA0) = t107;
        At<f32>(frame, 0xA4) = t112;
        new ((frame + 0x38)) Result(Fn_TransformBlocks((frame + 0xA8), (frame + 0x78)));
        u64 v105 = At<u64>((void*)m95, 0x38);
        f32 v106 = At<f32>(frame, 0x38);
        f32 v107 = At<f32>(frame, 0x3C);
        f32 v108 = At<f32>((void*)v105, 0x3C);
        f32 v109 = At<f32>((void*)v105, 0x40);
        f32 v110 = At<f32>((void*)v105, 0x44);
        f32 t113 = v109 * v107;
        f32 t114 = __builtin_elementwise_fma(v108, v106, t113);
        f32 v111 = At<f32>(frame, 0x40);
        f32 v112 = At<f32>(frame, 0x44);
        f32 t115 = __builtin_elementwise_fma(v110, v111, t114);
        f32 t116 = v112 + t115;
        f32 v113 = At<f32>(frame, 0x48);
        f32 v114 = At<f32>(frame, 0x4C);
        f32 t117 = v109 * v114;
        f32 t118 = __builtin_elementwise_fma(v108, v113, t117);
        f32 v115 = At<f32>(frame, 0x50);
        f32 v116 = At<f32>(frame, 0x54);
        f32 t119 = __builtin_elementwise_fma(v110, v115, t118);
        f32 t120 = v116 + t119;
        f32 v117 = At<f32>(frame, 0x68);
        f32 v118 = At<f32>(frame, 0x6C);
        f32 t121 = v109 * v118;
        f32 t122 = __builtin_elementwise_fma(v108, v117, t121);
        f32 v119 = At<f32>(frame, 0x70);
        f32 v120 = At<f32>(frame, 0x74);
        f32 t123 = __builtin_elementwise_fma(v110, v119, t122);
        f32 v121 = At<f32>(G_71013BEEAC, 0);
        f32 t124 = v120 + t123;
        f32 t125 = __builtin_fabsf(t124);
        f32 m130;
        f32 m131;
        if (t125 < v121) {
         m130 = t116;
         m131 = t120;
        } else {
         v4f t126 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
         v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 0), t126, 0);
         v4f t128 = vcombine_f32(vrecpe_f32(vget_low_f32(t127)), vdup_n_f32(0));
         v4f t129 = vcombine_f32(vrecps_f32(vget_low_f32(t128), vget_low_f32(t127)), vdup_n_f32(0));
         v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t129)), vdup_n_f32(0));
         v4f t131 = vcombine_f32(vrecps_f32(vget_low_f32(t130), vget_low_f32(t127)), vdup_n_f32(0));
         v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t130), vget_low_f32(t131)), vdup_n_f32(0));
         f32 t133 = t116 * vgetq_lane_f32(t132, 0);
         f32 t134 = t120 * vgetq_lane_f32(t132, 0);
         m130 = t133;
         m131 = t134;
        }
        u64 v122 = At<u64>(frame, 0x10);
        u64 v123 = At<u64>(frame, 0x18);
        u64 v124 = self->mUnk138;
        f32 t135 = __builtin_elementwise_fma(m130, 0.5f, 0.5f);
        f32 t136 = __builtin_elementwise_fma(m131, 0.5f, 0.5f);
        f32 t137 = v99 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 1);
        f32 t138 = __builtin_elementwise_fma(v97, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 0), t137);
        At<f32>(frame, 0x2C) = t135;
        At<f32>(frame, 0x30) = t136;
        f32 t139 = __builtin_elementwise_fma(m115, v103, t138);
        f32 t140 = 0.0f;
        if (!(((!(t125 < v121)) ? !(t139 < 0.0f) : 1)))  // cold
            t140 = 1.0f;  // cold
        At<f32>(frame, 0x34) = t140;
        u64 r13 = Fn_7100350DB4(v124, (u8*)self + 0x168, (frame + 0x2C));
        m138 = r13;
       } else {
        m138 = m125;
       }
       m144 = m138;
      }
      f32 m156;
      if (0x0u == 0) {
       m156 = 1.0f;
      } else {
       f32 v125 = self->mUnk2C8;
       u64 v126 = At<u64>(frame, 0x0);
       u64 v127 = At<u64>(frame, 0x8);
       f32 m153;
       if (__builtin_bit_cast(f32, (u32)v126) <= v125) {
        f32 v128 = self->mUnk2D0;
        m153 = v128;
       } else {
        f32 v129 = self->mUnk2CC;
        u64 v130 = At<u64>(frame, 0x0);
        u64 v131 = At<u64>(frame, 0x8);
        f32 m149;
        if (__builtin_bit_cast(f32, (u32)v130) >= v129) {
         f32 v132 = self->mUnk2D4;
         m149 = v132;
        } else {
         u64 v133 = At<u64>(frame, 0x0);
         u64 v134 = At<u64>(frame, 0x8);
         f32 t141 = __builtin_bit_cast(f32, (u32)v133) - v125;
         f32 t142 = v129 - v125;
         f32 v135 = self->mUnk2D0;
         f32 v136 = self->mUnk2D4;
         f32 t143 = t141 / t142;
         f32 t144 = 1.0f - t143;
         f32 t145 = t143 * v136;
         f32 t146 = __builtin_elementwise_fma(v135, t144, t145);
         m149 = t146;
        }
        m153 = m149;
       }
       m156 = m153;
      }
      m157 = m156;
      m159 = m144;
     }
     tail22:;
     m161 = m157;
     m163 = m159;
    }
    tail20:;
    m165 = m161;
    m167 = m163;
   }
   m262 = m165;
   m264 = m167;
   goto tail30;
  }
  tail13:;
  {
   f32 v137 = self->mUnk2CC;
   f32 v138 = self->mUnk2C8;
   u32 m171;
   f32 m257;
   u64 m259;
   if (!(v137 < v138)) {
    m171 = 0x1;
    goto tail31;
   }
   {
    u32 v139 = (u32)self->mUnk162;
    if (v139 != 0) {
     m171 = 0x0;
     goto tail31;
    }
    u32 v140 = (u32)self->mUnk166;
    if (v140 != 0) {
     m171 = 0x0;
     goto tail31;
    }
    u32 v141 = (u32)self->mUnk16A;
    if (v141 != 0) {
     m171 = 0x0;
     goto tail31;
    } else {
     goto tail34;
    }
    tail34:;
    {
    }
    m257 = 1.0f;
    m259 = m73;
    goto tail36;
   }
   tail31:;
   {
    u32 v142 = self->mUnk130;
    u64 m191;
    f32 m253;
    u64 m255;
    u64 m187;
    if ((u32)(v142 + 0x1u) == 0) {
     u64 v143 = At<u64>(a1, 0x6F02F0);
     u64 r14 = Fn_FindLinkedObject73FD40(v143, a1, (u8*)self + 0x12C);
     if (!(r14 == 0)) {
      u64 v144 = At<u64>((void*)r14, 0x20);
      if (v144 != 0) {
       m191 = v144;
       goto tail37;
      }
     }
     m187 = r14;
    } else {
     u64 t147 = (u64)((u64)v142 & 0x1FFFFull);
     u64 t148 = (u64)((u64)(u64)a1 + (t147 << 4));
     u64 t149 = (u64)((u8*)t148) + 0x570160ull;
     u64 v145 = At<u64>((void*)t149, 0x0);
     u64 m184;
     if (v145 == 0) {
      m184 = m73;
     } else {
      u32 v146 = At<u32>((void*)v145, 0x18);
      u64 m179;
      if (v146 != v142) {
       m179 = m73;
      } else {
       u32 v147 = (u32)At<u8>((void*)v145, 0x1C);
       u32 t150 = (u32)(v147 & 0x6u);
       u64 m174;
       if (t150 != 0x2u) {
        m174 = m73;
       } else {
        u64 v148 = At<u64>((void*)v145, 0x0);
        u64 v149 = At<u64>((void*)v148, 0x10);
        u64 r15 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v149)(v145, v137, v138, JUNK_S(2), JUNK_S(3), JUNK_S(4));
        if (!((u32)r15 != 0x749749F1u)) {
         m191 = v145;
         goto tail37;
        }
        m174 = r15;
       }
       m179 = m174;
      }
      m184 = m179;
     }
     m187 = m184;
    }
    m253 = 1.0f;
    m255 = m187;
    goto tail38;
    tail37:;
    {
     u64 v150 = At<u64>(a1, 0x6F0298);
     u64 v151 = At<u64>((void*)v150, 0x8);
     u64 v152 = At<u64>((void*)v151, 0x188);
     u64 m192;
     if (v152 != 0) {
      m192 = (u64)((u64)v152 + 0x18);
     } else {
      u64 v153 = At<u64>((void*)v151, 0x190);
      u64 t151 = (u64)((v153 == 0x0ull) ? (u64)((u64)v151 + 0x8) : (u64)((u64)v153 + 0x18));
      m192 = t151;
     }
     u32 v154 = At<u32>((void*)m192, 0x0);
     u64 t152 = (u64)((u64)v154 & 0x1FFFFull);
     u64 t153 = (u64)(t152 << 4);
     u64 t154 = (u64)((u8*)a1 + 0x570160) + t153;
     u64 v155 = At<u64>((void*)t154, 0x0);
     u64 v156 = At<u64>((void*)v155, 0x38);
     u64 v157 = At<u64>((void*)m191, 0x38);
     f32 v158 = At<f32>((void*)v156, 0xC);
     f32 v159 = At<f32>((void*)v157, 0x3C);
     f32 t155 = v158 - v159;
     At<u64>(frame, 0x10) = 0x0;
     At<u64>(frame, 0x18) = 0x0;
     u32 t156 = __builtin_bit_cast(u32, t155);
     f32 m211;
     if ((u32)(0x7F800000u & (u32)~t156) == 0) {
      goto tail39;
     }
     {
      f32 v160 = At<f32>((void*)v156, 0x1C);
      f32 v161 = At<f32>((void*)v157, 0x40);
      f32 t157 = v160 - v161;
      u32 t158 = __builtin_bit_cast(u32, t157);
      if ((u32)(0x7F800000u & (u32)~t158) == 0) {
       goto tail39;
      }
      f32 v162 = At<f32>((void*)v156, 0x2C);
      f32 v163 = At<f32>((void*)v157, 0x44);
      f32 t159 = v162 - v163;
      u32 t160 = __builtin_bit_cast(u32, t159);
      v4f m194;
      f32 m199;
      f32 m205;
      if ((u32)(0x7F800000u & (u32)~t160) == 0) {
       goto tail39;
      }
      {
       f32 t161 = t157 * t157;
       f32 t162 = __builtin_elementwise_fma(t155, t155, t161);
       f32 v164 = At<f32>(G_71013BE960, 0);
       f32 t163 = __builtin_elementwise_fma(t159, t159, t162);
       At<u64>(frame, 0x0) = 0x0;
       At<u64>(frame, 0x8) = 0x0;
       if (!(!(t163 >= v164))) {
        v4f t164 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t157, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t155, vdupq_n_f32(0), 0), 1);
        f64 t165 = __builtin_bit_cast(f64, (u64)t160);
        v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
        v4f t167 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t165, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t164), 1));
        v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t165, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t165, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t169 = vcombine_f32(vget_low_f32(vaddq_f32(t168, t166)), vdup_n_f32(0));
        v4f t170 = vcombine_f32(vpadd_f32(vget_low_f32(t169), vget_low_f32(t169)), vdup_n_f32(0));
        v4f t171 = vcombine_f32(vrsqrte_f32(vget_low_f32(t170)), vdup_n_f32(0));
        v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t171)), vdup_n_f32(0));
        v4f t173 = vcombine_f32(vrsqrts_f32(vget_low_f32(t170), vget_low_f32(t172)), vdup_n_f32(0));
        v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t173)), vdup_n_f32(0));
        v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t174)), vdup_n_f32(0));
        v4f t176 = vcombine_f32(vrsqrts_f32(vget_low_f32(t170), vget_low_f32(t175)), vdup_n_f32(0));
        v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t176)), vdup_n_f32(0));
        v4f t178 = vmulxq_laneq_f32(t167, t177, 0);
        v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t177)), vdup_n_f32(0));
        f32 t180 = vgetq_lane_f32(t178, 2);
        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t178), 0);
        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t178), 1);
        m194 = t179;
        m199 = t180;
        goto tail41;
       }
       m205 = 0.0f;
       goto tail42;
      }
      tail41:;
      {
       At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m194), 0);
       At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m194), 1);
       m205 = m199;
      }
      tail42:;
      m211 = m205;
      goto tail43;
     }
     tail39:;
     {
      At<u64>(frame, 0x0) = 0x0;
      At<u64>(frame, 0x8) = 0x0;
      m211 = 0.0f;
     }
     tail43:;
     u64 v165 = self->mUnk138;
     u64 m240;
     if (v165 == 0) {
      m240 = v165;
     } else {
      u32 v166 = (u32)self->mUnk162;
      u64 m217;
      if (v166 == 0) {
       m217 = v165;
      } else {
       u64 v167 = At<u64>(frame, 0x0);
       u64 v168 = At<u64>(frame, 0x8);
       u64 r16 = Fn_710011D5C0(v165, (u8*)self + 0x160, __builtin_bit_cast(f32, (u32)v167));
       m217 = r16;
      }
      u32 v169 = (u32)self->mUnk166;
      u64 m221;
      if (v169 == 0) {
       m221 = m217;
      } else {
       f32 v170 = At<f32>((void*)v156, 0x0);
       f32 v171 = At<f32>((void*)v156, 0x4);
       f32 v172 = At<f32>((void*)v156, 0x10);
       f32 v173 = At<f32>((void*)v156, 0x14);
       u64 v174 = At<u64>(frame, 0x10);
       u64 v175 = At<u64>(frame, 0x18);
       f32 t181 = v172 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175))), 1);
       f32 v176 = At<f32>((void*)v156, 0x8);
       f32 t182 = __builtin_elementwise_fma(v170, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175))), 0), t181);
       f32 v177 = At<f32>((void*)v156, 0x18);
       f32 t183 = v173 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175))), 1);
       f32 t184 = __builtin_elementwise_fma(v171, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175))), 0), t183);
       u64 v178 = self->mUnk138;
       f32 t185 = v177 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175))), 1);
       f32 t186 = __builtin_elementwise_fma(v176, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175))), 0), t185);
       f32 v179 = At<f32>((void*)v156, 0x20);
       f32 v180 = At<f32>((void*)v156, 0x24);
       f32 t187 = __builtin_elementwise_fma(v179, m211, t182);
       f32 t188 = __builtin_elementwise_fma(v180, m211, t184);
       f32 v181 = At<f32>((void*)v156, 0x28);
       f32 t189 = __builtin_elementwise_fma(v181, m211, t186);
       At<f32>(frame, 0xA8) = t187;
       At<f32>(frame, 0xAC) = t188;
       At<f32>(frame, 0xB0) = t189;
       u64 r17 = Fn_7100350DB4(v178, (u8*)self + 0x164, (frame + 0xA8));
       m221 = r17;
      }
      u32 v182 = (u32)self->mUnk16A;
      u64 m234;
      if (v182 != 0) {
       u64 v183 = At<u64>(a1, 0x6F0298);
       u64 v184 = At<u64>((void*)v183, 0x10);
       Fn_7100351130((frame + 0xA8), (u8*)v184 + 0x90, JUNK_S(0), JUNK_S(1), JUNK_S(2));
       u64 v185 = At<u64>(a1, 0x6F0298);
       u64 v186 = At<u64>((void*)v185, 0x8);
       u64 v187 = At<u64>((void*)v186, 0x188);
       u64 m223;
       void* m224;
       if (v187 != 0) {
        m223 = v187;
        goto tail44;
       }
       {
        u64 v188 = At<u64>((void*)v186, 0x190);
        if (v188 != 0) {
         m223 = v188;
         goto tail44;
        }
        m224 = (u8*)v186 + 0x8;
        goto tail45;
       }
       tail44:;
       {
        m224 = (u8*)m223 + 0x18;
       }
       tail45:;
       u32 v189 = At<u32>((void*)m224, 0x0);
       u64 t190 = (u64)((u64)v189 & 0x1FFFFull);
       u64 t191 = (u64)(t190 << 4);
       u64 t192 = (u64)((u8*)a1 + 0x570160) + t191;
       u64 v190 = At<u64>((void*)t192, 0x0);
       u64 v191 = At<u64>((void*)v190, 0x38);
       f32 v192 = At<f32>((void*)v191, 0x0);
       f32 v193 = At<f32>((void*)v191, 0x4);
       f32 v194 = At<f32>((void*)v191, 0x10);
       f32 v195 = At<f32>((void*)v191, 0x14);
       f32 v196 = At<f32>((void*)v191, 0x8);
       f32 v197 = At<f32>((void*)v191, 0xC);
       At<f32>(frame, 0x88) = v193;
       At<f32>(frame, 0x8C) = v195;
       f32 v198 = At<f32>((void*)v191, 0x18);
       f32 v199 = At<f32>((void*)v191, 0x1C);
       f32 t193 = v195 * v199;
       f32 v200 = At<f32>((void*)v191, 0x20);
       f32 v201 = At<f32>((void*)v191, 0x24);
       f32 t194 = __builtin_elementwise_fma(v197, v193, t193);
       f32 v202 = At<f32>((void*)v191, 0x28);
       f32 v203 = At<f32>((void*)v191, 0x2C);
       f32 t195 = -(v194 * v199);
       f32 t196 = __builtin_elementwise_fma(-(v197), v192, t195);
       f32 t197 = -(v198 * v199);
       f32 t198 = -(v200);
       f32 t199 = -(v192);
       f32 t200 = -(v194);
       f32 t201 = __builtin_elementwise_fma(-(v197), v196, t197);
       f32 t202 = -(v202);
       f32 t203 = -(v196);
       f32 t204 = -(v198);
       At<f32>(frame, 0x78) = t199;
       At<f32>(frame, 0x7C) = t200;
       f32 t205 = __builtin_elementwise_fma(-(v203), v201, -(t194));
       At<f32>(frame, 0x98) = t203;
       At<f32>(frame, 0x9C) = t204;
       f32 t206 = __builtin_elementwise_fma(-(v203), t198, -(t196));
       At<f32>(frame, 0x90) = v201;
       At<f32>(frame, 0x94) = t205;
       At<f32>(frame, 0x80) = t198;
       At<f32>(frame, 0x84) = t206;
       f32 t207 = __builtin_elementwise_fma(-(v203), t202, -(t201));
       At<f32>(frame, 0xA0) = t202;
       At<f32>(frame, 0xA4) = t207;
       new ((frame + 0x38)) Result(Fn_TransformBlocks((frame + 0xA8), (frame + 0x78)));
       u64 v204 = At<u64>((void*)m191, 0x38);
       f32 v205 = At<f32>(frame, 0x38);
       f32 v206 = At<f32>(frame, 0x3C);
       f32 v207 = At<f32>((void*)v204, 0x3C);
       f32 v208 = At<f32>((void*)v204, 0x40);
       f32 v209 = At<f32>((void*)v204, 0x44);
       f32 t208 = v208 * v206;
       f32 t209 = __builtin_elementwise_fma(v207, v205, t208);
       f32 v210 = At<f32>(frame, 0x40);
       f32 v211 = At<f32>(frame, 0x44);
       f32 t210 = __builtin_elementwise_fma(v209, v210, t209);
       f32 t211 = v211 + t210;
       f32 v212 = At<f32>(frame, 0x48);
       f32 v213 = At<f32>(frame, 0x4C);
       f32 t212 = v208 * v213;
       f32 t213 = __builtin_elementwise_fma(v207, v212, t212);
       f32 v214 = At<f32>(frame, 0x50);
       f32 v215 = At<f32>(frame, 0x54);
       f32 t214 = __builtin_elementwise_fma(v209, v214, t213);
       f32 t215 = v215 + t214;
       f32 v216 = At<f32>(frame, 0x68);
       f32 v217 = At<f32>(frame, 0x6C);
       f32 t216 = v208 * v217;
       f32 t217 = __builtin_elementwise_fma(v207, v216, t216);
       f32 v218 = At<f32>(frame, 0x70);
       f32 v219 = At<f32>(frame, 0x74);
       f32 t218 = __builtin_elementwise_fma(v209, v218, t217);
       f32 v220 = At<f32>(G_71013BEEAC, 0);
       f32 t219 = v219 + t218;
       f32 t220 = __builtin_fabsf(t219);
       f32 m226;
       f32 m227;
       if (t220 < v220) {
        m226 = t211;
        m227 = t215;
       } else {
        v4f t221 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t222 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), t221, 0);
        v4f t223 = vcombine_f32(vrecpe_f32(vget_low_f32(t222)), vdup_n_f32(0));
        v4f t224 = vcombine_f32(vrecps_f32(vget_low_f32(t223), vget_low_f32(t222)), vdup_n_f32(0));
        v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t224)), vdup_n_f32(0));
        v4f t226 = vcombine_f32(vrecps_f32(vget_low_f32(t225), vget_low_f32(t222)), vdup_n_f32(0));
        v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(t225), vget_low_f32(t226)), vdup_n_f32(0));
        f32 t228 = t211 * vgetq_lane_f32(t227, 0);
        f32 t229 = t215 * vgetq_lane_f32(t227, 0);
        m226 = t228;
        m227 = t229;
       }
       u64 v221 = At<u64>(frame, 0x10);
       u64 v222 = At<u64>(frame, 0x18);
       u64 v223 = self->mUnk138;
       f32 t230 = __builtin_elementwise_fma(m226, 0.5f, 0.5f);
       f32 t231 = __builtin_elementwise_fma(m227, 0.5f, 0.5f);
       f32 t232 = v198 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v221), vcreate_u64(v222))), 1);
       f32 t233 = __builtin_elementwise_fma(v196, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v221), vcreate_u64(v222))), 0), t232);
       At<f32>(frame, 0x2C) = t230;
       At<f32>(frame, 0x30) = t231;
       f32 t234 = __builtin_elementwise_fma(m211, v202, t233);
       f32 t235 = ((!(t220 < v220)) ? !(t234 < 0.0f) : 1) ? 0.0f : 1.0f;
       At<f32>(frame, 0x34) = t235;
       u64 r20 = Fn_7100350DB4(v223, (u8*)self + 0x168, (frame + 0x2C));
       m234 = r20;
      } else {
       m234 = m221;
      }
      m240 = m234;
     }
     f32 m252;
     if (m171 == 0) {
      m252 = 1.0f;
     } else {
      f32 v224 = self->mUnk2C8;
      u64 v225 = At<u64>(frame, 0x0);
      u64 v226 = At<u64>(frame, 0x8);
      f32 m249;
      if (__builtin_bit_cast(f32, (u32)v225) <= v224) {
       f32 v227 = self->mUnk2D0;
       m249 = v227;
      } else {
       f32 v228 = self->mUnk2CC;
       u64 v229 = At<u64>(frame, 0x0);
       u64 v230 = At<u64>(frame, 0x8);
       f32 m245;
       if (__builtin_bit_cast(f32, (u32)v229) >= v228) {
        f32 v231 = self->mUnk2D4;
        m245 = v231;
       } else {
        u64 v232 = At<u64>(frame, 0x0);
        u64 v233 = At<u64>(frame, 0x8);
        f32 t236 = __builtin_bit_cast(f32, (u32)v232) - v224;
        f32 t237 = v228 - v224;
        f32 v234 = self->mUnk2D0;
        f32 v235 = self->mUnk2D4;
        f32 t238 = t236 / t237;
        f32 t239 = 1.0f - t238;
        f32 t240 = t238 * v235;
        f32 t241 = __builtin_elementwise_fma(v234, t239, t240);
        m245 = t241;
       }
       m249 = m245;
      }
      m252 = m249;
     }
     m253 = m252;
     m255 = m240;
    }
    tail38:;
    m257 = m253;
    m259 = m255;
   }
   tail36:;
   m262 = m257;
   m264 = m259;
  }
  tail30:;
  u32 v236 = (u32)self->mUnk318;
  f32 m267;
  if (v236 != 0) {
   f32 v237 = self->mUnk2E0;
   m267 = v237;
  } else {
   m267 = 1.0f;
  }
  f32 v238 = self->mUnk1D8;
  f32 v239 = At<f32>(self, 0x1DC);
  f32 t242 = v238 * v239;
  u64 v240 = self->mUnk138;
  f32 t243 = ((u32)((u32)a2 & 0x1u) != 0) ? t242 : 0.0f;
  u64 m306;
  if (v240 == 0) {
   m306 = m264;
  } else {
   f32 t244 = m262 * t243;
   At<u64>(frame, 0xA8) = 0x3F8000003F800000;
   At<u32>(frame, 0xB0) = 0x3F800000;
   u64 v241 = (u64)(s32)At<u32>((void*)v240, 0x18);
   f32 t245 = m267 * t244;
   At<f32>(frame, 0xB4) = t245;
   u64 m278;
   if ((u32)v241 != 0) {
    u64 v242 = At<u64>((void*)v240, 0x20);
    u64 t246 = (u64)(v241 << 4);
    u64 m272;
    f32 l4 = t245;
    u64 l5 = m264;
    u64 l6 = v242;
    u64 l7 = t246;
    for (;;) {
     u64 v243 = At<u64>((void*)l6, 0x0);
     u64 v244 = At<u64>((void*)v243, 0x0);
     u64 v245 = At<u64>((void*)v244, 0x0);
     u64 v246 = At<u64>((void*)v245, 0xE0);
     f32 r21 = ((f32 (*)(u64, void*, u64, f32, f32, f32, f32, f32))v246)(v244, (frame + 0xA8), 0x1, l4, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
     u64 xj21_0 = JUNK_X(0);
     u64 t247 = (u64)(l7 - 0x10ull);
     if (l7 == 0x10ull) {
      m272 = xj21_0;
      break;
     } else {
      f32 nl4 = r21;
      u64 nl5 = xj21_0;
      u64 nl6 = (u64)((u64)l6 + 0x10);
      u64 nl7 = t247;
      l4 = nl4;
      l5 = nl5;
      l6 = nl6;
      l7 = nl7;
      continue;
     }
    }
    m278 = m272;
   } else {
    m278 = m264;
   }
   u64 v247 = At<u64>((void*)v240, 0x8);
   u64 m284;
   if (v247 == 0) {
    m284 = m278;
   } else {
    u64 v248 = At<u64>((void*)v247, 0x0);
    u64 v249 = At<u64>((void*)v248, 0x0);
    u64 v250 = At<u64>((void*)v249, 0xE0);
    u64 r22 = ((u64 (*)(u64, void*, u64, f32, f32, f32, f32, f32))v250)(v248, (frame + 0xA8), 0x1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
    m284 = r22;
   }
   u64 v251 = self->mUnk138;
   u32 t248 = (u32)((u32)a2 & 0x1u);
   u32 v252 = (u32)At<u8>((void*)v251, 0x53);
   if (v252 != t248) {
    u64 v253 = (u64)(s32)At<u32>((void*)v251, 0x28);
    At<u8>((void*)v251, 0x53) = (u8)t248;
    if (!((u32)v253 == 0)) {
     u64 v254 = At<u64>((void*)v251, 0x30);
     u64 t249 = (u64)(v253 << 3);
     u64 m287;
     u64 l8 = m284;
     u64 l9 = v254;
     u64 l10 = t249;
     for (;;) {
      u64 v255 = At<u64>((void*)l9, 0x0);
      u64 v256 = At<u64>((void*)v255, 0x0);
      u8 t250 = __atomic_load_n((u8*)((u8*)v256 + 0x178), __ATOMIC_ACQUIRE);
      u64 m286;
      if ((((u32)t250 >> 0) & 1) != 0) {
       u64 r23 = Fn_710022F6C0(v256);
       m286 = r23;
      } else {
       m286 = v256;
      }
      u64 t251 = (u64)(l10 - 0x8ull);
      if (l10 != 0x8ull) {
       u64 nl8 = m286;
       u64 nl9 = (u64)((u64)l9 + 0x8);
       u64 nl10 = t251;
       l8 = nl8;
       l9 = nl9;
       l10 = nl10;
       continue;
      } else {
       m287 = m286;
       break;
      }
     }
     u64 v257 = (u64)(s32)At<u32>((void*)v251, 0x28);
     if (!((u32)v257 == 0)) {
      u64 v258 = At<u64>((void*)v251, 0x30);
      u64 t252 = (u64)(v257 << 3);
      u64 l11 = m287;
      u64 l12 = v258;
      u64 l13 = t252;
      for (;;) {
       u64 v259 = At<u64>((void*)l12, 0x0);
       u64 m289;
       if (v259 == 0) {
        m289 = v259;
       } else {
        u32 t253 = (u32)((u32)a2 & 0x1u);
        u64 r24 = Fn_7100586274(v259, (u64)t253);
        m289 = r24;
       }
       u64 t254 = (u64)(l13 - 0x8ull);
       if (l13 != 0x8ull) {
        u64 nl11 = m289;
        u64 nl12 = (u64)((u64)l12 + 0x8);
        u64 nl13 = t254;
        l11 = nl11;
        l12 = nl12;
        l13 = nl13;
        continue;
       } else {
        break;
       }
      }
     }
    }
   }
   u64 v260 = self->mUnk138;
   u64 v261 = At<u64>((void*)v260, 0x0);
   u64 v262 = At<u64>((void*)v261, 0x20);
   u64 r25 = ((u64 (*)(u64, void*, void*, u64, f32, f32, f32, f32, f32))v262)(v260, G_71013C0168, a1, (u64)t248, t0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
   m306 = r25;
  }
  u32 v263 = self->mUnk2D8;
  u64 m321;
  if ((u32)(v263 + 0x1u) == 0) {
   m321 = m306;
  } else {
   u64 t255 = (u64)((u64)v263 & 0x1FFFFull);
   u64 t256 = (u64)((u64)(u64)a1 + (t255 << 4));
   u64 t257 = (u64)((u8*)t256) + 0x570160ull;
   u64 v264 = At<u64>((void*)t257, 0x0);
   u64 m319;
   if (v264 == 0) {
    m319 = m306;
   } else {
    u32 v265 = At<u32>((void*)v264, 0x18);
    u64 m317;
    if (v265 != v263) {
     m317 = m306;
    } else {
     u32 v266 = (u32)At<u8>((void*)v264, 0x1C);
     u32 t258 = (u32)(v266 & 0x6u);
     u64 m315;
     if (t258 != 0x2u) {
      m315 = m306;
     } else {
      u64 v267 = At<u64>((void*)v264, 0x0);
      u64 v268 = At<u64>((void*)v267, 0x10);
      u64 r26 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v268)(v264, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
      u64 m313;
      if ((u32)r26 != 0x749749F1u) {
       m313 = r26;
      } else {
       u64 r27 = Fn_7100350D28(v264);
       u64 m311;
       if ((((u32)r27 >> 0) & 1) == 0) {
        m311 = r27;
       } else {
        At<f32>(frame, 0x44) = t243;
        At<u64>(frame, 0x38) = 0x3F8000003F800000;
        At<u32>(frame, 0x40) = 0x3F800000;
        Fn_7100350D38((frame + 0xA8), 0x3, (frame + 0x38));
        u64 r29 = Fn_VisitItems350D58(v264, a1, (frame + 0xA8));
        m311 = r29;
       }
       m313 = m311;
      }
      m315 = m313;
     }
     m317 = m315;
    }
    m319 = m317;
   }
   m321 = m319;
  }
  m325 = m321;
 }
 tail12:;
 u32 v269 = self->mUnk190;
 u64 m334;
 if ((u32)(v269 + 0x1u) != 0) {
  u64 t259 = (u64)((u64)v269 & 0x7Full);
  u64 t260 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t259 * (u64)(u64)(u32)0x3B8u);
  u32 v270 = At<u32>((void*)t260, 0x8);
  u64 m332;
  if (v270 != v269) {
   m332 = m325;
  } else {
   u64 t261 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t259 * (u64)(u64)(u32)0x3B8u);
   u32 v271 = (u32)At<u16>((void*)t261, 0x62);
   u64 m330;
   if (((v271 >> 4) & 1) == 0) {
    m330 = m325;
   } else {
    u64 r30 = Fn_710062CD04(self);
    m330 = r30;
   }
   m332 = m330;
  }
  m334 = m332;
 } else {
  m334 = m325;
 }
 u32 v272 = (u32)self->mUnk430;
 u32 v273 = (u32)self->mUnk431;
 u32 t262 = (u32)(v272 | v273);
 u64 m357;
 if (t262 != 0) {
  f32 v274 = self->mUnk1D8;
  u64 v275 = (u64)(s32)self->mUnk390;
  u64 m355;
  if ((u32)v275 != 0) {
   goto tail46;
  }
  {
   f32 v276 = self->mUnk38C;
   if (!(v276 == v274)) {
    goto tail46;
   }
   m355 = m334;
   goto tail47;
  }
  tail46:;
  {
   if (!((u32)v275 == 0)) {
    u64 t263 = (u64)(v275 << 2);
    u32 m339;
    f32 m336;
    f32 m337;
    u64 l14 = t263;
    u64 l15 = (u64)((u64)self + 0x394);
    u64 l16 = 0x0;
    for (;;) {
     f32 v277 = At<f32>((void*)l15, 0x0);
     f32 t264 = t0 + v277;
     At<f32>((void*)l15, 0x0) = t264;
     f32 v278 = self->mUnk388;
     u32 t265 = (u32)((t264 < v278) ? (u32)l16 + 1 : (u32)l16);
     u64 t266 = (u64)(l14 - 0x4ull);
     if (l14 != 0x4ull) {
      u64 nl14 = t266;
      u64 nl15 = (u64)((u64)l15 + 0x4);
      u64 nl16 = (u64)t265;
      l14 = nl14;
      l15 = nl15;
      l16 = nl16;
      continue;
     } else {
      m339 = t265;
      m336 = t264;
      m337 = v278;
      break;
     }
    }
    u64 v279 = (u64)(s32)self->mUnk390;
    if (m339 != (u32)v279) {
     u64 m345;
     if (m339 != 0) {
      u64 t267 = (u64)((u64)((u64)self + 0x394) + (v279 << 2));
      u32 t268 = (u32)((m336 < m337) ? (u32)l16 + 1 : (u32)l16);
      u64 t269 = (u64)(0x0ull - ((u64)(s32)t268 << 2));
      u64 l17 = t269;
      u64 l18 = 0x0;
      for (;;) {
       u64 t270 = (u64)((u8*)t267) + l17;
       f32 v280 = At<f32>((void*)t270, 0x0);
       u64 t271 = (u64)(l17 + 0x4ull);
       u64 t272 = (u64)((u8*)self + 0x394) + (l18 << 2);
       At<f32>((void*)t272, 0x0) = v280;
       if ((u64)(l17 + 0x4ull) != 0) {
        u64 nl17 = t271;
        u64 nl18 = (u64)((u64)l18 + 0x1);
        l17 = nl17;
        l18 = nl18;
        continue;
       } else {
        break;
       }
      }
      m345 = (u64)((u64)l18 + 0x1);
     } else {
      m345 = (u64)m339;
     }
     self->mUnk390 = (u32)m345;
    }
   }
   self->mUnk38C = v274;
   u64 r31 = Fn_UpdateCurveMax712864((u8*)self + 0x388, v274, JUNK_S(1), JUNK_S(2));
   m355 = r31;
  }
  tail47:;
  m357 = m355;
 } else {
  m357 = m334;
 }
 u64 v281 = self->mUnk1C8;
 u32 v282 = self->mUnk198;
 u64 t273 = (u64)(v281 + ((u64)(s32)v282 << 2));
 u64 m377;
 u32 m378;
 u64 m376;
 if (v282 != 0) {
  u64 t274 = (u64)(s32)v282;
  u64 t275 = (u64)(t274 << 2);
  u64 t276 = (u64)(t275 - 0x4ull);
  u64 m370;
  u32 m371;
  u64 m369;
  u64 l19 = t276;
  u64 l20 = v281;
  for (;;) {
   u32 v283 = At<u32>((void*)l20, 0x0);
   if ((u32)(v283 + 0x1u) == 0) {
    if (l20 == t273) {
     m370 = v281;
     m371 = v282;
     m369 = t273;
     break;
    } else {
     if ((u8*)((u64)l20 + 0x4) != (u8*)t273) {
      u64 m361;
      u64 l21 = l20;
      u64 l22 = 0x4;
      u64 l23 = l19;
      for (;;) {
       u64 t277 = (u64)((u8*)l20) + l22;
       u32 v284 = At<u32>((void*)t277, 0x0);
       u64 m360;
       if ((u32)(v284 + 0x1u) == 0) {
        m360 = l21;
       } else {
        u64 t278 = (u64)((u64)v284 & 0x7Full);
        u64 t279 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t278 * (u64)(u64)(u32)0x3B8u);
        u32 v285 = At<u32>((void*)t279, 0x8);
        u64 m359;
        if (v285 != v284) {
         m359 = l21;
        } else {
         u64 t280 = (u64)((u8*)l20) + l22;
         At<u32>((void*)t280, 0x0) = 0xFFFFFFFF;
         At<u32>((void*)l21, 0x0) = v284;
         m359 = (u64)((u64)l21 + 0x4);
        }
        m360 = m359;
       }
       u64 t281 = (u64)(l23 - 0x4ull);
       if (l23 != 0x4ull) {
        u64 nl21 = m360;
        u64 nl22 = (u64)((u64)l22 + 0x4);
        u64 nl23 = t281;
        l21 = nl21;
        l22 = nl22;
        l23 = nl23;
        continue;
       } else {
        m361 = m360;
        break;
       }
      }
      u64 v286 = self->mUnk1C8;
      u32 v287 = self->mUnk198;
      m370 = v286;
      m371 = v287;
      m369 = m361;
      break;
     } else {
      m370 = v281;
      m371 = v282;
      m369 = l20;
      break;
     }
    }
   } else {
    u64 t282 = (u64)((u64)v283 & 0x7Full);
    u64 t283 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t282 * (u64)(u64)(u32)0x3B8u);
    u32 v288 = At<u32>((void*)t283, 0x8);
    if (v288 == v283) {
     if ((u8*)t273 == (u8*)((u64)l20 + 0x4)) {
      m370 = v281;
      m371 = v282;
      m369 = t273;
      break;
     } else {
      u64 nl19 = (u64)((u64)l19 - 0x4);
      u64 nl20 = (u64)((u64)l20 + 0x4);
      l19 = nl19;
      l20 = nl20;
      continue;
     }
    } else {
     if (l20 == t273) {
      m370 = v281;
      m371 = v282;
      m369 = t273;
      break;
     } else {
      if ((u8*)((u64)l20 + 0x4) != (u8*)t273) {
       u64 m366;
       u64 l24 = l20;
       u64 l25 = 0x4;
       u64 l26 = l19;
       for (;;) {
        u64 t284 = (u64)((u8*)l20) + l25;
        u32 v289 = At<u32>((void*)t284, 0x0);
        u64 m365;
        if ((u32)(v289 + 0x1u) == 0) {
         m365 = l24;
        } else {
         u64 t285 = (u64)((u64)v289 & 0x7Full);
         u64 t286 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t285 * (u64)(u64)(u32)0x3B8u);
         u32 v290 = At<u32>((void*)t286, 0x8);
         u64 m364;
         if (v290 != v289) {
          m364 = l24;
         } else {
          u64 t287 = (u64)((u8*)l20) + l25;
          At<u32>((void*)t287, 0x0) = 0xFFFFFFFF;
          At<u32>((void*)l24, 0x0) = v289;
          m364 = (u64)((u64)l24 + 0x4);
         }
         m365 = m364;
        }
        u64 t288 = (u64)(l26 - 0x4ull);
        if (l26 != 0x4ull) {
         u64 nl24 = m365;
         u64 nl25 = (u64)((u64)l25 + 0x4);
         u64 nl26 = t288;
         l24 = nl24;
         l25 = nl25;
         l26 = nl26;
         continue;
        } else {
         m366 = m365;
         break;
        }
       }
       u64 v291 = self->mUnk1C8;
       u32 v292 = self->mUnk198;
       m370 = v291;
       m371 = v292;
       m369 = m366;
       break;
      } else {
       m370 = v281;
       m371 = v282;
       m369 = l20;
       break;
      }
     }
    }
   }
  }
  m377 = m370;
  m378 = m371;
  m376 = m369;
 } else {
  m377 = v281;
  m378 = v282;
  m376 = t273;
 }
 u64 t289 = (u64)(m377 + ((u64)(s32)m378 << 2));
 u64 m379;
 if ((u8*)m376 != (u8*)t289) {
  u64 r32 = Fn_Init351330((u8*)self + 0x198, m376, t289);
  m379 = r32;
 } else {
  m379 = m357;
 }
 return m379;
}
