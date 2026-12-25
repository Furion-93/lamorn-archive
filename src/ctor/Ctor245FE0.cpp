// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: gen_ctor draft (0x13DC vs 0xF70 bytes); MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_NONULL=1
// MP4_EQUIV_ARITY=0x7100002A38=1:1 equiv --real --no-step-in --native 0x7100018C20 over tools/synth/Ctor245FE0.py
// REAL-EQUAL at 79 % / 72 %, all 19 executed mutants (of 24) caught; the rest of the code copies a frame vector that is
// always empty there.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Pair2 Fn_71000591E0(u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000591E0");
Pair2 Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
f32 Fn_EvaluateCurveRaw(void*, u64, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Init246F50(u64, u32, u64) __asm__("_Z10Init246F50P9Obj246F50m");
u64 Fn_Init247210(u64, u64, f32) __asm__("_Z10Init247210P9Obj247210Phf");
Pair2 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj245FE0 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x30];
 u64 mUnk68;  // 0x68
 u8 mPad70[0x8];
 u64 mUnk78;  // 0x78
 u32 mUnk80;  // 0x80
 u8 mPad84[0x11C];
 u64 mUnk1A0;  // 0x1A0
 u32 mUnk1A8;  // 0x1A8
 u8 mPad1AC[0x11C];
 u64 mUnk2C8;  // 0x2C8
 u8 mPad2D0[0x50];
 u32 mUnk320;  // 0x320
 u32 mUnk324;  // 0x324
 u8 mPad328[0x8];
 u32 mUnk330;  // 0x330
 u8 mPad334[0x14];
 u32 mUnk348;  // 0x348
 u8 mPad34C[0x4];
 u64 mUnk350;  // 0x350
 f32 mUnk358;  // 0x358
 f32 mUnk35C;  // 0x35C
 u8 mPad360[0x4];
 f32 mUnk364;  // 0x364
 u8 mPad368[0x41];
 u8 mUnk3A9;  // 0x3A9
 u8 mPad3AA[0x1];
 u8 mUnk3AB;  // 0x3AB
};

u64 Init245FE0(Obj245FE0* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100245FE0
u64 Init245FE0(Obj245FE0* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 // frame: entry sp - 0xC0
 alignas(16) u8 frame[0x50];
 u64 v0 = self->mUnk20;
 u32 v1 = (u32)self->mUnk3AB;
 u64 m607;
 u64 m617;
 u64 m606;
 u64 m608;
 if (v1 == 0) {
  m607 = a1;
  m617 = a2;
  m606 = (u64)(u64)self;
  m608 = 0x0;
 } else {
  At<u64>(self, 0x37C) = 0x3F8000003F800000;
  At<u32>(self, 0x384) = 0x3F800000;
  u64 v2 = (u64)(s32)self->mUnk80;
  f32 m22;
  f32 m23;
  f32 m24;
  f32 m25;
  if ((u32)v2 == 0) {
   m22 = f4;
   m23 = f5;
   m24 = f6;
   m25 = f7;
  } else {
   u64 v3 = self->mUnk1A0;
   u64 t0 = (u64)(v3 + (v2 << 5));
   f32 l0 = f0;
   u64 l1 = (u64)(u64)self;
   u64 l2 = v3;
   for (;;) {
    At<u8>(frame, 0x1C) = 0x0;
    At<u8>(frame, 0x4C) = 0x0;
    At<u8>(frame, 0x44) = 0x0;
    u64 v4 = At<u64>((void*)l2, 0x0);
    u64 v5 = At<u64>((void*)l2, 0x8);
    u64 v6 = At<u64>((void*)l2, 0x10);
    u64 t1 = (u64)(v4 + (u64)((s64)v6 >> 1));
    u64 m0;
    if ((((u32)v6 >> 0) & 1) == 0) {
     m0 = v5;
    } else {
     u64 v7 = At<u64>((void*)t1, 0x0);
     u64 t2 = (u64)((u8*)v7) + v5;
     u64 v8 = At<u64>((void*)t2, 0x0);
     m0 = v8;
    }
    u64 r0 = ((u64 (*)(u64, u64, void*, void*, void*, f32))m0)(t1, a1, (frame + 0x18), (frame + 0x48), (frame + 0x40), f0);
    u32 v9 = (u32)At<u8>(frame, 0x1C);
    if (!(v9 == 0)) {
     f32 v10 = At<f32>(self, 0x37C);
     f32 v11 = At<f32>(frame, 0x18);
     f32 t3 = v10 - v11;
     f32 t4 = (t3 >= 0.0f) ? v11 : v10;
     At<f32>(self, 0x37C) = t4;
    }
    u32 v12 = (u32)At<u8>(frame, 0x4C);
    if (!(v12 == 0)) {
     f32 v13 = At<f32>(self, 0x380);
     f32 v14 = At<f32>(frame, 0x48);
     f32 t5 = v13 - v14;
     f32 t6 = (t5 >= 0.0f) ? v14 : v13;
     At<f32>(self, 0x380) = t6;
    }
    u32 v15 = (u32)At<u8>(frame, 0x44);
    if (v15 != 0) {
     f32 v16 = At<f32>(self, 0x384);  // cold
     f32 v17 = At<f32>(frame, 0x40);  // cold
     f32 t7 = v16 - v17;  // cold
     f32 t8 = (t7 >= 0.0f) ? v17 : v16;  // cold
     At<f32>(self, 0x384) = t8;  // cold
    }
    if ((u8*)((u64)l2 + 0x20) != (u8*)t0) {
     u64 nl1 = r0;
     u64 nl2 = (u64)((u64)l2 + 0x20);
     l1 = nl1;
     l2 = nl2;
     continue;
    } else {
     break;
    }
   }
   m22 = JUNK_S(4);
   m23 = JUNK_S(5);
   m24 = JUNK_S(6);
   m25 = JUNK_S(7);
  }
  u64 v18 = (u64)(s32)self->mUnk1A8;
  At<u32>(frame, 0x18) = 0x428C0000;
  At<u32>(frame, 0x48) = 0xC28C0000;
  f32 m41;
  f32 m40;
  f32 m44;
  f32 m45;
  f32 m46;
  f32 m47;
  if ((u32)v18 == 0) {
   m41 = -70.0f;
   m40 = 70.0f;
   m44 = m22;
   m45 = m23;
   m46 = m24;
   m47 = m25;
  } else {
   u64 v19 = self->mUnk2C8;
   u64 t9 = (u64)(v19 + (v18 << 5));
   u64 v20 = At<u64>((void*)t9, -0x20);
   u64 v21 = At<u64>((void*)t9, -0x18);
   u64 v22 = At<u64>((void*)t9, -0x10);
   u64 t10 = (u64)(v20 + (u64)((s64)v22 >> 1));
   u64 m38;
   if ((((u32)v22 >> 0) & 1) == 0) {
    m38 = v21;
   } else {
    u64 v23 = At<u64>((void*)t10, 0x0);
    u64 t11 = (u64)((u8*)v23) + v21;
    u64 v24 = At<u64>((void*)t11, 0x0);
    m38 = v24;
   }
   ((void (*)(u64, u64, void*, void*, f32, f32, f32))m38)(t10, a1, (frame + 0x18), (frame + 0x48), f0, JUNK_S(1), JUNK_S(2));
   f32 v25 = At<f32>(frame, 0x48);
   f32 v26 = At<f32>(frame, 0x18);
   m41 = v25;
   m40 = v26;
   m44 = JUNK_S(4);
   m45 = JUNK_S(5);
   m46 = JUNK_S(6);
   m47 = JUNK_S(7);
  }
  f32 v27 = self->mUnk358;
  f32 t12 = m41 - v27;
  f32 t13 = (t12 >= 0.0f) ? m41 : v27;
  f32 t14 = t13 - m40;
  f32 t15 = (t14 >= 0.0f) ? m40 : t13;
  self->mUnk358 = t15;
  Pair2 p2 = Fn_71000591E0(a1, t15, t13, t14, t12, m44, m45, m46, m47);
  u64 r2 = p2.x;
  u64 y2 = p2.y;
  u64 m182;
  u64 m181;
  if ((u32)((u32)r2 & 0xFFu) == 0) {
   m182 = y2;
   m181 = r2;
  } else {
   u64 v28 = self->mUnk20;
   u64 v29 = At<u64>((void*)v28, 0xF0);
   u64 v30 = (u64)(s32)At<u32>((void*)v28, 0xE8);
   u64 m62;
   u64 m69;
   if ((u32)v30 == 0) {
    m62 = v29;
    goto tail0;
   }
   {
    u64 t16 = (u64)(v30 << 2);
    u64 l3 = v29;
    u64 l4 = t16;
    for (;;) {
     u32 v31 = At<u32>((void*)l3, 0x0);
     if (v31 == 0xCDF88CA0u) {
      m62 = l3;
      goto tail0;
     } else {
      u64 t17 = (u64)(l4 - 0x4ull);
      if (l4 != 0x4ull) {
       u64 nl3 = (u64)((u64)l3 + 0x4);
       u64 nl4 = t17;
       l3 = nl3;
       l4 = nl4;
       continue;
      } else {
       break;
      }
     }
    }
    m69 = (u64)(u64)G_71013CE3C0;
    goto tail1;
   }
   tail0:;
   {
    u64 t18 = (u64)&((f32*)(v29))[v30];
    u64 m65;
    if ((u8*)m62 == (u8*)t18) {
     m65 = (u64)(u64)G_71013CE3C0;  // warm 1
    } else {
     u64 v32 = At<u64>((void*)v28, 0xB0);
     u64 t19 = (u64)(m62 - v29);
     u64 t20 = (u64)(v32 + t19);
     m65 = t20;
    }
    m69 = m65;
   }
   tail1:;
   u32 v33 = At<u32>((void*)m69, 0x0);
   u32 m158;
   u64 m116;
   u64 m130;
   u64 m147;
   u64 m164;
   u64 m115;
   u64 m129;
   u64 m146;
   u64 m163;
   if ((u32)(v33 + 0x1u) == 0) {
    m116 = y2;  // warm 1
    m115 = r2;  // warm 1
    goto tail2;  // warm 1
   }
   {
    u64 t21 = (u64)((u64)v33 & 0x1FFFFull);
    u64 t22 = (u64)((u64)a1 + (t21 << 4));
    u64 t23 = (u64)((u8*)t22) + 0x570160ull;
    u64 v34 = At<u64>((void*)t23, 0x0);
    if (v34 == 0) {
     m116 = y2;  // warm 1
     m115 = r2;  // warm 1
     goto tail2;  // warm 1
    }
    u32 v35 = At<u32>((void*)v34, 0x18);
    if (v35 != v33) {
     m116 = y2;  // warm 1
     m115 = r2;  // warm 1
     goto tail2;  // warm 1
    }
    u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
    u32 t24 = (u32)(v36 & 0x6u);
    if (t24 != 0x2u) {
     m116 = y2;  // warm 1
     m115 = r2;  // warm 1
     goto tail2;  // warm 1
    }
    u64 v37 = At<u64>((void*)v34, 0x0);
    u64 v38 = At<u64>((void*)v37, 0x10);
    Pair2 p3 = ((Pair2 (*)(u64))v38)(v34);
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    if ((u32)r3 != 0xCDF88CA0u) {
     m116 = y3;  // warm 1
     m115 = r3;  // warm 1
     goto tail2;  // warm 1
    }
    u64 v39 = At<u64>((void*)v34, 0x0);
    u64 v40 = At<u64>((void*)v39, 0x10);
    Pair2 p4 = ((Pair2 (*)(u64))v40)(v34);
    u64 r4 = p4.x;
    u64 y4 = p4.y;
    if ((u32)r4 != 0xCDF88CA0u) {
     m116 = y4;  // warm 1
     m115 = r4;  // warm 1
     goto tail2;  // warm 1
    }
    u64 v41 = self->mUnk30;
    u64 v42 = (u64)(s32)At<u32>((void*)v34, 0xA8);
    u32 v43 = At<u32>((void*)v41, 0x160);
    u64 v44 = At<u64>((void*)v34, 0xB0);
    u64 t25 = (u64)&((f32*)(v44))[v42];
    u64 m81;
    u64 m84;
    u64 m82;
    if ((s32)(u32)v42 < (s32)0x1u) {
     m81 = v44;
     m84 = 0x0;
     m82 = 0x0;
    } else {
     u64 t26 = (u64)(v42 & 0x3FFFFFFFFFFFFFFFull);
     u64 m75;
     void* m78;
     u64 m76;
     u64 l5 = v44;
     u64 l6 = t26;
     u64 l7 = 0x0;
     for (;;) {
      u64 t27 = (u64)(l6 >> 1);
      u64 t28 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
      u64 t29 = (u64)(l6 + t28);
      u64 t30 = (u64)&((f32*)(l5))[t27];
      u32 v45 = At<u32>((void*)t30, 0x0);
      u64 t31 = (u64)((v45 < v43) ? t29 : t27);
      u64 t32 = (u64)((v45 < v43) ? (u64)((u64)t30 + 0x4) : l5);
      if ((s64)t31 > (s64)0x0ull) {
       u64 nl5 = t32;
       u64 nl6 = t31;
       u64 nl7 = t27;
       l5 = nl5;
       l6 = nl6;
       l7 = nl7;
       continue;
      } else {
       m75 = t32;
       m78 = (u8*)t30 + 0x4;
       m76 = t31;
       break;
      }
     }
     m81 = m75;
     m84 = (u64)(u64)m78;
     m82 = m76;
    }
    u32 m88;
    u64 m87;
    u64 m89;
    if (t25 == m81) {
     m87 = m82;
     goto tail10;
    }
    {
     u32 v46 = At<u32>((void*)m81, 0x0);
     if (!(v46 <= v43)) {
      m87 = (u64)v46;
      goto tail10;
     }
     u64 v47 = At<u64>((void*)v34, 0xC0);
     if (v47 == 0) {
      m87 = v47;
      goto tail10;
     }
     u64 t33 = (u64)(m81 - v44);
     u64 t34 = (u64)&((u16*)(v47))[t33];
     u32 v48 = (u32)At<u8>((void*)t34, 0x5);
     u32 t35 = (u32)((v48 != 0x0u) ? 1 : 0);
     m88 = 0x1;
     m89 = (u64)t35;
     goto tail11;
    }
    tail10:;
    {
     m88 = 0x0;
     m89 = m87;
    }
    tail11:;
    u64 m97;
    u64 m96;
    if ((s32)(u32)v42 < (s32)0x1u) {
     m97 = v44;
     m96 = r4;
    } else {
     u64 t36 = (u64)(v42 & 0x3FFFFFFFFFFFFFFFull);
     u64 m91;
     u64 m90;
     u64 l8 = v44;
     u64 l9 = t36;
     u64 l10 = m84;
     for (;;) {
      u64 t37 = (u64)(l9 >> 1);
      u64 t38 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
      u64 t39 = (u64)(l9 + t38);
      u64 t40 = (u64)&((f32*)(l8))[t37];
      u32 v49 = At<u32>((void*)t40, 0x0);
      u64 t41 = (u64)((v49 < v43) ? t39 : t37);
      u64 t42 = (u64)((v49 < v43) ? (u64)((u64)t40 + 0x4) : l8);
      if ((s64)t41 > (s64)0x0ull) {
       u64 nl8 = t42;
       u64 nl9 = t41;
       u64 nl10 = t37;
       l8 = nl8;
       l9 = nl9;
       l10 = nl10;
       continue;
      } else {
       m91 = t42;
       m90 = t38;
       break;
      }
     }
     m97 = m91;
     m96 = m90;
    }
    u64 m108;
    u64 m105;
    u64 m106;
    if (t25 == m97) {
     m105 = t25;
     goto tail12;
    }
    {
     u32 v50 = At<u32>((void*)m97, 0x0);
     if (!(v50 <= v43)) {
      m105 = (u64)v50;
      goto tail12;
     }
     u64 v51 = At<u64>((void*)v34, 0xC0);
     u64 m104;
     u32 m102;
     if (v51 == 0) {
      m104 = v51;
      m102 = v50;
     } else {
      u64 t43 = (u64)(m97 - v44);
      u64 t44 = (u64)&((u16*)(v51))[t43];
      u32 v52 = (u32)At<u8>((void*)t44, 0x4);
      u32 t45 = (u32)((v52 != 0x0u) ? 1 : 0);
      m104 = 0x1;
      m102 = t45;
     }
     m108 = m104;
     m106 = (u64)m102;
     goto tail13;
    }
    tail12:;
    {
     m108 = 0x0;
     m106 = m105;
    }
    tail13:;
    u32 v53 = (u32)At<u8>(self, 0x3AD);
    if (v53 != 0) {
     u32 t46 = (u32)((u32)m108 & (u32)m106);  // warm 1
     if (t46 != 0x1u) {  // warm 1
      m130 = y4;  // warm 1
      m129 = m96;  // warm 1
      goto tail3;  // warm 1
     }
     u32 v54 = (u32)At<u8>(self, 0x3AE);  // warm 1
     u32 t47 = (u32)((v54 == 0x0u) ? 1 : 0);  // warm 1
     m158 = t47;  // warm 1
     m147 = y4;  // warm 1
     m146 = m96;  // warm 1
     goto tail4;  // warm 1
    }
    u32 t48 = (u32)(m88 & (u32)m89);
    if (t48 != 0) {
     At<u16>(self, 0x3AD) = 0x101;  // warm 1
    }
    m164 = y4;
    m163 = m96;
    goto tail14;
   }
   tail2:;
   {
    u32 v55 = (u32)At<u8>(self, 0x3AD);
    if (!(v55 == 0)) {
     m130 = m116;
     m129 = m115;
     goto tail3;
    }
    m164 = m116;
    m163 = m115;
    goto tail14;
   }
   tail3:;
   {
    At<u8>(self, 0x3AE) = 0x0;
    m158 = 0x1;
    m147 = m130;
    m146 = m129;
    goto tail4;
   }
   tail4:;
   {
    f32 v56 = self->mUnk358;
    f32 t49 = __builtin_fabsf(v56);
    if (!(!(t49 < 0.5f))) {
     if (!(m158 == 0)) {
      At<u8>(self, 0x3AD) = 0x0;
     }
    }
    m164 = m147;
    m163 = m146;
    goto tail14;
   }
   tail14:;
   m182 = m164;
   m181 = m163;
  }
  u64 v57 = At<u64>((void*)v0, 0xF0);
  u64 v58 = (u64)(s32)At<u32>((void*)v0, 0xE8);
  u64 m199;
  u64 m205;
  if ((u32)v58 == 0) {
   m199 = v57;
   goto tail15;
  }
  {
   u64 t50 = (u64)(v58 << 2);
   u64 l11 = v57;
   u64 l12 = t50;
   for (;;) {
    u32 v59 = At<u32>((void*)l11, 0x0);
    if (v59 == 0xE7D5ED8Bu) {
     m199 = l11;
     goto tail15;
    } else {
     u64 t51 = (u64)(l12 - 0x4ull);
     if (l12 != 0x4ull) {
      u64 nl11 = (u64)((u64)l11 + 0x4);
      u64 nl12 = t51;
      l11 = nl11;
      l12 = nl12;
      continue;
     } else {
      break;
     }
    }
   }
   m205 = (u64)(u64)G_71013CE3C0;
   goto tail16;
  }
  tail15:;
  {
   u64 t52 = (u64)&((f32*)(v57))[v58];
   u64 m202;
   if (m199 == t52) {
    m202 = (u64)(u64)G_71013CE3C0;  // warm 1
   } else {
    u64 v60 = At<u64>((void*)v0, 0xB0);
    u64 t53 = (u64)(m199 - v57);
    u64 t54 = (u64)(v60 + t53);
    m202 = t54;
   }
   m205 = m202;
  }
  tail16:;
  u32 v61 = At<u32>((void*)m205, 0x0);
  u64 m468;
  u64 m478;
  u64 m467;
  if ((u32)(v61 + 0x1u) == 0) {
   m468 = m182;
   m478 = JUNK_X(2);
   m467 = m181;
  } else {
   u64 t55 = (u64)((u64)v61 & 0x1FFFFull);
   u64 t56 = (u64)((u64)a1 + (t55 << 4));
   u64 t57 = (u64)((u8*)t56) + 0x570160ull;
   u64 v62 = At<u64>((void*)t57, 0x0);
   u64 m443;
   u64 m453;
   u64 m442;
   if (v62 == 0) {
    m443 = m182;
    m453 = JUNK_X(2);
    m442 = m181;
   } else {
    u32 v63 = At<u32>((void*)v62, 0x18);
    u64 m418;
    u64 m428;
    u64 m417;
    if (v63 != v61) {
     m418 = m182;
     m428 = JUNK_X(2);
     m417 = m181;
    } else {
     u32 v64 = (u32)At<u8>((void*)v62, 0x1C);
     u32 t58 = (u32)(v64 & 0x6u);
     u64 m393;
     u64 m403;
     u64 m392;
     if (t58 != 0x2u) {
      m393 = m182;
      m403 = JUNK_X(2);
      m392 = m181;
     } else {
      u64 v65 = At<u64>((void*)v62, 0x0);
      u64 v66 = At<u64>((void*)v65, 0x10);
      Pair2 p5 = ((Pair2 (*)(u64, f32, f32))v66)(v62, JUNK_S(0), JUNK_S(1));
      u64 r5 = p5.x;
      u64 y5 = p5.y;
      u64 m375;
      u64 m378;
      u64 m374;
      if ((u32)r5 != 0xE7D5ED8Bu) {
       m375 = y5;
       m378 = JUNK_X(2);
       m374 = r5;
      } else {
       u64 v67 = At<u64>((void*)v62, 0x208);
       u64 v68 = At<u64>((void*)v67, 0x0);
       u64 v69 = At<u64>((void*)v68, 0x8);
       u32 v70 = self->mUnk320;
       u64 m307;
       u64 m304;
       u64 m303;
       if ((u32)(v70 + 0x1u) == 0) {
        m307 = JUNK_X(2);
        m304 = y5;
        m303 = r5;
       } else {
        f32 v71 = self->mUnk358;
        At<u32>(frame, 0x1C) = 0x0;
        f32 t59 = v71 + 0.0f;
        At<f32>(frame, 0x18) = t59;
        u64 m291;
        u64 m288;
        u64 m287;
        if (((v70 >> 31) & 1) != 0) {
         m291 = JUNK_X(2);
         m288 = y5;
         m287 = r5;
        } else {
         u64 v72 = At<u64>((void*)v69, 0x8);
         u32 v73 = (u32)At<u16>((void*)v72, 0x3C);
         u64 m276;
         u64 m273;
         u64 m272;
         if ((s32)v70 >= (s32)v73) {
          m276 = JUNK_X(2);
          m273 = y5;
          m272 = r5;
         } else {
          u64 v74 = At<u64>((void*)v72, 0x48);
          u64 t60 = (u64)&((u64*)(v74))[(u64)v70];
          u64 v75 = At<u64>((void*)t60, 0x0);
          u64 m262;
          u64 m259;
          u64 m258;
          if (v75 == 0) {
           m262 = JUNK_X(2);
           m259 = y5;
           m258 = r5;
          } else {
           u32 v76 = (u32)At<u16>((void*)v75, 0x11);
           u32 t61 = (u32)(v76 & 0x107Fu);
           u64 m248;
           u64 m245;
           u64 m244;
           if (t61 != 0x1002u) {
            m248 = JUNK_X(2);
            m245 = y5;
            m244 = r5;
           } else {
            u32 v77 = At<u32>((void*)v75, 0x2C);
            u64 m234;
            u64 m231;
            u64 m230;
            if ((s32)v77 < (s32)0x1u) {
             m234 = JUNK_X(2);
             m231 = y5;
             m230 = r5;
            } else {
             u32 v78 = (u32)At<u16>((void*)v69, 0x16);
             u64 t62 = (u64)(v69 + (u64)v78);
             u64 t63 = (u64)(t62 + 0x30ull);
             u64 m224;
             u64 m221;
             u64 m220;
             f32 l13 = t59;
             u64 l14 = r5;
             u64 l15 = (u64)(u64)(frame + 0x18);
             u64 l16 = 0x0;
             u64 l17 = 0x0;
             u64 l18 = (u64)v78;
             for (;;) {
              u64 t64 = (u64)&((f32*)(v75 + 0x30))[l17];
              u32 v79 = At<u32>((void*)t64, 0x0);
              u64 t65 = (u64)&((f32*)(l15))[l17];
              u32 v80 = At<u32>((void*)t65, 0x0);
              f32 m211;
              u64 m212;
              u64 m214;
              u64 m215;
              u64 m216;
              u64 m213;
              if (((v79 >> 31) & 1) != 0) {
               Pair2 p6 = Fn_RunOpsE56A68(t62, (u64)v79, (u64)v80);  // warm 1
               u64 r6 = p6.x;  // warm 1
               u64 y6 = p6.y;  // warm 1
               m211 = JUNK_S(0);  // warm 1
               m212 = r6;  // warm 1
               m214 = (u64)(u64)(frame + 0x18);  // warm 1
               m215 = 0x0;  // warm 1
               m216 = JUNK_X(2);  // warm 1
               m213 = y6;  // warm 1
              } else {
               u64 t66 = (u64)(((u64)v79 >> 21) & 0x7);
               u64 t67 = (u64)((u64)v79 & 0x3Full);
               u64 t68 = (u64)&((u64*)(t63))[t66];
               u64 v81 = At<u64>((void*)t68, 0x0);
               u64 t69 = (u64)&((u64*)(v81))[t67];
               u64 v82 = At<u64>((void*)t69, 0x0);
               u32 t70 = (u32)((v79 >> 6) & 0x3FF);
               u64 t71 = (u64)&((f32*)(v82))[(u64)(u32)t70];
               At<u32>((void*)t71, 0x4) = v80;
               m211 = l13;
               m212 = l14;
               m214 = l15;
               m215 = l16;
               m216 = (u64)v80;
               m213 = (u64)v79;
              }
              u64 v83 = (u64)(s32)At<u32>((void*)v75, 0x2C);
              if ((s64)(u64)((u64)l17 + 0x1) < (s64)v83) {
               f32 nl13 = m211;
               u64 nl14 = m212;
               u64 nl15 = m214;
               u64 nl16 = m215;
               u64 nl17 = (u64)((u64)l17 + 0x1);
               u64 nl18 = v83;
               l13 = nl13;
               l14 = nl14;
               l15 = nl15;
               l16 = nl16;
               l17 = nl17;
               l18 = nl18;
               continue;
              } else {
               m224 = m216;
               m221 = m213;
               m220 = m212;
               break;
              }
             }
             m234 = m224;
             m231 = m221;
             m230 = m220;
            }
            m248 = m234;
            m245 = m231;
            m244 = m230;
           }
           m262 = m248;
           m259 = m245;
           m258 = m244;
          }
          m276 = m262;
          m273 = m259;
          m272 = m258;
         }
         m291 = m276;
         m288 = m273;
         m287 = m272;
        }
        m307 = m291;
        m304 = m288;
        m303 = m287;
       }
       u32 v84 = self->mUnk324;
       u64 m362;
       u64 m365;
       u64 m361;
       if ((u32)(v84 + 0x1u) == 0) {
        m362 = m304;
        m365 = m307;
        m361 = m303;
       } else {
        u64 v85 = self->mUnk30;
        f32 r7 = Fn_EvaluateCurveRaw((u8*)v85 + 0x8, 0x0, m307, 1.0f);
        u32 v86 = (u32)(s8)At<u8>((void*)v85, 0x32);
        f32 m333;
        if (v86 == 0x1u) {
         f32 v87 = At<f32>((void*)v85, 0x28);
         f32 v88 = At<f32>((void*)v85, 0x2C);
         f32 t72 = v87 - r7;
         f32 t73 = (t72 >= 0.0f) ? v87 : r7;
         f32 t74 = t73 - v88;
         f32 t75 = (t74 >= 0.0f) ? v88 : t73;
         m333 = t75;
        } else {
         f32 m327;
         if (v86 == 0x2u) {
          f32 v89 = At<f32>((void*)v85, 0x28);  // warm 1
          f32 v90 = At<f32>((void*)v85, 0x2C);  // warm 1
          f32 t76 = v90 - v89;  // warm 1
          f32 m322;  // warm 1
          if (!(t76 > 0.0f)) {  // warm 1
           m322 = v89;  // warm 1
          } else {
           f32 t77 = v90 + 1.1920928955078125e-07f;  // warm 1
           f32 m318;  // warm 1
           if (r7 > t77) {  // warm 1
            f32 t78 = r7 - v90;  // warm 1
            f32 t79 = t78 / t76;  // warm 1
            u32 t80 = (u32)(t79 != t79 ? 0 : t79 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t79 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t79);  // warm 1
            u32 t81 = (u32)(t80 + 0x1u);  // warm 1
            f32 t82 = (f32)(s32)t81;  // warm 1
            f32 t83 = __builtin_elementwise_fma(-(t76), t82, r7);  // warm 1
            m318 = t83;  // warm 1
           } else {
            f32 t84 = v89 + -1.1920928955078125e-07f;  // warm 1
            f32 m315;  // warm 1
            if (!(r7 < t84)) {  // warm 1
             m315 = r7;  // warm 1
            } else {
             f32 t85 = r7 - v89;  // warm 1
             f32 t86 = t85 / t76;  // warm 1
             u32 t87 = (u32)(t86 != t86 ? 0 : t86 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t86 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t86);  // warm 1
             u32 t88 = (u32)(((s32)(t87 - 0x0u) < 0) ? -t87 : t87);  // warm 1
             u32 t89 = (u32)(t88 + 0x1u);  // warm 1
             f32 t90 = (f32)(s32)t89;  // warm 1
             f32 t91 = __builtin_elementwise_fma(t76, t90, r7);  // warm 1
             m315 = t91;  // warm 1
            }
            m318 = m315;  // warm 1
           }
           m322 = m318;  // warm 1
          }
          m327 = m322;  // warm 1
         } else {
          m327 = r7;
         }
         m333 = m327;
        }
        u64 v91 = self->mUnk30;
        f32 v92 = self->mUnk364;
        f32 v93 = At<f32>((void*)v91, 0x188);
        f32 v94 = At<f32>(G_71013BEEAC, 0);
        f32 t92 = v93 * v92;
        f32 v95 = At<f32>(self, 0x37C);
        f32 t93 = t92 * v95;
        f32 t94 = m333 * t93;
        f32 t95 = __builtin_fabsf(t94);
        f32 m339;
        if (t95 < v94) {
         m339 = 0.0f;
        } else {
         f32 v96 = self->mUnk35C;
         f32 t96 = -(v96);
         f32 t97 = t96 / t94;
         m339 = t97;
        }
        u64 v97 = self->mUnk350;
        f32 t98 = -1.0f - m339;
        u64 v98 = At<u64>((void*)v97, 0x0);
        u64 v99 = At<u64>((void*)v98, 0x30);
        f32 t99 = (t98 >= 0.0f) ? -1.0f : m339;
        f32 t100 = t99 + -1.0f;
        f32 t101 = (t100 >= 0.0f) ? 1.0f : t99;
        ((void (*)(u64, f32, f32, f32, f32, f32))v99)(v97, t101, t100, t98, v94, t92);
        u64 v100 = self->mUnk350;
        u64 v101 = At<u64>((void*)v100, 0x0);
        u64 v102 = At<u64>((void*)v101, 0x20);
        f32 r9 = ((f32 (*)(u64, f32))v102)(v100, f0);
        u64 xj9_0 = JUNK_X(0);
        u32 v103 = self->mUnk348;
        u64 m353;
        u64 m352;
        if ((u32)(v103 + 0x1u) == 0) {
         m353 = (u64)v103;
         m352 = xj9_0;
        } else {
         u32 v104 = (u32)At<u16>((void*)v69, 0x16);
         u64 t102 = (u64)(v69 + (u64)v104);
         u64 m345;
         u64 m344;
         if (((v103 >> 31) & 1) != 0) {
          u32 t103 = __builtin_bit_cast(u32, r9);  // warm 1
          Pair2 p10 = Fn_RunOpsE56A68(t102, (u64)v103, (u64)t103);  // warm 1
          u64 r10 = p10.x;  // warm 1
          u64 y10 = p10.y;  // warm 1
          m345 = y10;  // warm 1
          m344 = r10;  // warm 1
         } else {
          u64 t104 = (u64)(((u64)v103 >> 21) & 0x7);
          u64 t105 = (u64)((u64)v103 & 0x3Full);
          u64 t106 = (u64)&((u64*)(t102))[t104];
          u64 v105 = At<u64>((void*)t106, 0x30);
          u64 t107 = (u64)&((u64*)(v105))[t105];
          u64 v106 = At<u64>((void*)t107, 0x0);
          u32 t108 = (u32)((v103 >> 6) & 0x3FF);
          u64 t109 = (u64)&((f32*)(v106))[(u64)(u32)t108];
          At<f32>((void*)t109, 0x4) = r9;
          m345 = (u64)v103;
          m344 = t102;
         }
         m353 = m345;
         m352 = m344;
        }
        m362 = m353;
        m365 = JUNK_X(2);
        m361 = m352;
       }
       m375 = m362;
       m378 = m365;
       m374 = m361;
      }
      m393 = m375;
      m403 = m378;
      m392 = m374;
     }
     m418 = m393;
     m428 = m403;
     m417 = m392;
    }
    m443 = m418;
    m453 = m428;
    m442 = m417;
   }
   m468 = m443;
   m478 = m453;
   m467 = m442;
  }
  u64 v107 = At<u64>((void*)v0, 0xF0);
  u64 v108 = (u64)(s32)At<u32>((void*)v0, 0xE8);
  u64 m490;
  u64 m496;
  if ((u32)v108 == 0) {
   m490 = v107;
   goto tail17;
  }
  {
   u64 t110 = (u64)(v108 << 2);
   u64 l19 = v107;
   u64 l20 = t110;
   for (;;) {
    u32 v109 = At<u32>((void*)l19, 0x0);
    if (v109 == 0xE7D5ED8Bu) {
     m490 = l19;
     goto tail17;
    } else {
     u64 t111 = (u64)(l20 - 0x4ull);
     if (l20 != 0x4ull) {
      u64 nl19 = (u64)((u64)l19 + 0x4);
      u64 nl20 = t111;
      l19 = nl19;
      l20 = nl20;
      continue;
     } else {
      break;
     }
    }
   }
   m496 = (u64)(u64)G_71013CE3C0;
   goto tail18;
  }
  tail17:;
  {
   u64 t112 = (u64)&((f32*)(v107))[v108];
   u64 m493;
   if (m490 == t112) {
    m493 = (u64)(u64)G_71013CE3C0;  // warm 1
   } else {
    u64 v110 = At<u64>((void*)v0, 0xB0);
    u64 t113 = (u64)(m490 - v107);
    u64 t114 = (u64)(v110 + t113);
    m493 = t114;
   }
   m496 = m493;
  }
  tail18:;
  u32 v111 = At<u32>((void*)m496, 0x0);
  u64 m582;
  u64 m592;
  u64 m581;
  u64 m583;
  if ((u32)(v111 + 0x1u) == 0) {
   m582 = m468;
   m592 = m478;
   m581 = m467;
   m583 = m496;
  } else {
   u64 t115 = (u64)((u64)v111 & 0x1FFFFull);
   u64 t116 = (u64)((u64)a1 + (t115 << 4));
   u64 t117 = (u64)((u8*)t116) + 0x570160ull;
   u64 v112 = At<u64>((void*)t117, 0x0);
   u64 m562;
   u64 m572;
   u64 m561;
   u64 m563;
   if (v112 == 0) {
    m562 = m468;
    m572 = m478;
    m561 = m467;
    m563 = 0x570160;
   } else {
    u32 v113 = At<u32>((void*)v112, 0x18);
    u64 m542;
    u64 m552;
    u64 m541;
    u64 m543;
    if (v113 != v111) {
     m542 = m468;
     m552 = m478;
     m541 = m467;
     m543 = 0x570160;
    } else {
     u32 v114 = (u32)At<u8>((void*)v112, 0x1C);
     u32 t118 = (u32)(v114 & 0x6u);
     u64 m522;
     u64 m532;
     u64 m521;
     u64 m523;
     if (t118 != 0x2u) {
      m522 = m468;
      m532 = m478;
      m521 = m467;
      m523 = 0x570160;
     } else {
      u64 v115 = At<u64>((void*)v112, 0x0);
      u64 v116 = At<u64>((void*)v115, 0x10);
      Pair2 p11 = ((Pair2 (*)(u64, u64, u64, f32, f32))v116)(v112, m468, m478, JUNK_S(0), JUNK_S(1));
      u64 r11 = p11.x;
      u64 y11 = p11.y;
      u64 m514;
      u64 m513;
      if ((u32)r11 != 0xE7D5ED8Bu) {
       m514 = y11;
       m513 = r11;
      } else {
       u64 v117 = At<u64>((void*)v112, 0x208);
       u64 v118 = At<u64>((void*)v117, 0x0);
       u64 v119 = At<u64>((void*)v118, 0x8);
       u32 v120 = (u32)At<u16>((void*)v119, 0x14);
       u64 t119 = (u64)((u8*)v119) + (u64)v120;
       u64 v121 = At<u64>((void*)t119, 0x0);
       if (!(v121 == 0)) {
        u64 l21 = v121;
        for (;;) {
         u64 v122 = At<u64>((void*)l21, 0x0);
         u64 v123 = At<u64>((void*)v122, 0x50);
         ((void (*)(u64, u64))v123)(l21, v119);
         u64 v124 = At<u64>((void*)l21, 0x10);
         if (v124 != 0) {
          l21 = v124;
          continue;
         } else {
          break;
         }
        }
       }
       u32 v125 = (u32)At<u16>((void*)v119, 0x16);
       u64 t120 = (u64)(v119 + (u64)v125);
       u32 v126 = At<u32>((void*)t120, 0x4);
       u32 v127 = At<u32>((void*)t120, 0x8);
       u32 t121 = (u32)(v127 & 0x20u);
       u32 t122 = (u32)(v126 | t121);
       At<u32>((void*)t120, 0x4) = t122;
       Pair2 p13 = Fn_71000A79A0(v119);
       u64 r13 = p13.x;
       u64 y13 = p13.y;
       m514 = y13;
       m513 = r13;
      }
      m522 = m514;
      m532 = JUNK_X(2);
      m521 = m513;
      m523 = 0x0;
     }
     m542 = m522;
     m552 = m532;
     m541 = m521;
     m543 = m523;
    }
    m562 = m542;
    m572 = m552;
    m561 = m541;
    m563 = m543;
   }
   m582 = m562;
   m592 = m572;
   m581 = m561;
   m583 = m563;
  }
  m607 = m582;
  m617 = m592;
  m606 = m581;
  m608 = m583;
 }
 u64 m770;
 u64 m772;
 u64 m781;
 if (!(f0 > 0.0f)) {
  m770 = m606;
  m772 = m608;
  m781 = m617;
 } else {
  u64 v128 = At<u64>((void*)v0, 0xF0);
  u64 v129 = (u64)(s32)At<u32>((void*)v0, 0xE8);
  u64 m635;
  u64 m641;
  if ((u32)v129 == 0) {
   m635 = v128;
   goto tail19;
  }
  {
   u64 t123 = (u64)(v129 << 2);
   u64 l22 = v128;
   u64 l23 = t123;
   for (;;) {
    u32 v130 = At<u32>((void*)l22, 0x0);
    if (v130 == 0x11BFAF34u) {
     m635 = l22;
     goto tail19;
    } else {
     u64 t124 = (u64)(l23 - 0x4ull);
     if (l23 != 0x4ull) {
      u64 nl22 = (u64)((u64)l22 + 0x4);
      u64 nl23 = t124;
      l22 = nl22;
      l23 = nl23;
      continue;
     } else {
      break;
     }
    }
   }
   m641 = (u64)(u64)G_71013CE3C0;
   goto tail20;
  }
  tail19:;
  {
   u64 t125 = (u64)&((f32*)(v128))[v129];
   u64 m638;
   if (m635 == t125) {
    m638 = (u64)(u64)G_71013CE3C0;  // warm 1
   } else {
    u64 v131 = At<u64>((void*)v0, 0xB0);
    u64 t126 = (u64)(m635 - v128);
    u64 t127 = (u64)(v131 + t126);
    m638 = t127;
   }
   m641 = m638;
  }
  tail20:;
  u32 v132 = At<u32>((void*)m641, 0x0);
  u64 m742;
  u64 m744;
  u64 m753;
  if ((u32)(v132 + 0x1u) == 0) {
   m742 = m606;
   m744 = m641;
   m753 = m617;
  } else {
   u64 t128 = (u64)((u64)v132 & 0x1FFFFull);
   u64 t129 = (u64)((u64)a1 + (t128 << 4));
   u64 t130 = (u64)((u8*)t129) + 0x570160ull;
   u64 v133 = At<u64>((void*)t130, 0x0);
   u64 m715;
   u64 m717;
   u64 m726;
   if (v133 == 0) {
    m715 = m606;
    m717 = 0x570160;
    m726 = m617;
   } else {
    u32 v134 = At<u32>((void*)v133, 0x18);
    u64 m688;
    u64 m690;
    u64 m699;
    if (v134 != v132) {
     m688 = m606;
     m690 = 0x570160;
     m699 = m617;
    } else {
     u32 v135 = (u32)At<u8>((void*)v133, 0x1C);
     u32 t131 = (u32)(v135 & 0x6u);
     u64 m661;
     u64 m663;
     u64 m672;
     if (t131 != 0x2u) {
      m661 = m606;
      m663 = 0x570160;
      m672 = m617;
     } else {
      u64 v136 = At<u64>((void*)v133, 0x0);
      u64 v137 = At<u64>((void*)v136, 0x10);
      u64 r14 = ((u64 (*)(u64, u64, u64, f32, f32))v137)(v133, m607, m617, JUNK_S(0), JUNK_S(1));
      u64 m651;
      if ((u32)r14 != 0x11BFAF34u) {
       m651 = r14;
      } else {
       u64 r15 = Fn_Init247210(v133, a1, f0);
       m651 = r15;
      }
      m661 = m651;
      m663 = 0x0;
      m672 = JUNK_X(2);
     }
     m688 = m661;
     m690 = m663;
     m699 = m672;
    }
    m715 = m688;
    m717 = m690;
    m726 = m699;
   }
   m742 = m715;
   m744 = m717;
   m753 = m726;
  }
  m770 = m742;
  m772 = m744;
  m781 = m753;
 }
 u64 v138 = self->mUnk78;
 At<u32>(frame, 0x18) = 0x0;
 At<u8>(frame, 0x1C) = 0x0;
 At<u32>(frame, 0x20) = 0x0;
 At<void*>(frame, 0x38) = (frame + 0x24);
 At<u64>(frame, 0x28) = 0x0;
 At<u64>(frame, 0x30) = 0x0;
 u64 m1084;
 u64 m1097;
 u64 m1095;
 if (v138 < 0x2ull) {
  m1084 = m770;
  m1097 = (u64)(u64)(frame + 0x24);
  m1095 = m781;
 } else {
  u64 t132 = (u64)(v138 << 1);
  At<u8>(frame, 0x1C) = 0x1;
  u64 m835;
  u64 m823;
  u64 m825;
  u64 m834;
  if (t132 == 0) {
   m835 = 0x0;  // warm 1
   m823 = m770;  // warm 1
   m825 = m772;  // warm 1
   m834 = m781;  // warm 1
  } else {
   u64 r16 = Fn__ZnamPKcPv(t132, G_71013B3A56, 0x0);
   u64 v139 = At<u64>(frame, 0x30);
   u64 v140 = (u64)(s32)At<u32>(frame, 0x28);
   u64 m793;
   u64 m794;
   if ((u32)v140 != 0) {
    u64 t133 = (u64)(v140 << 1);  // warm 1
    u32 m791;  // warm 1
    u64 l24 = v139;  // warm 1
    u64 l25 = t133;  // warm 1
    u64 l26 = r16;  // warm 1
    for (;;) {  // warm 1
     u32 v141 = (u32)At<u16>((void*)l24, 0x0);  // warm 1
     u64 t134 = (u64)(l25 - 0x2ull);  // warm 1
     At<u16>((void*)l26, 0x0) = (u16)v141;  // warm 1
     if (l25 != 0x2ull) {  // warm 1
      u64 nl24 = (u64)((u64)l24 + 0x2);  // warm 1
      u64 nl25 = t134;  // warm 1
      u64 nl26 = (u64)((u64)l26 + 0x2);  // warm 1
      l24 = nl24;  // warm 1
      l25 = nl25;  // warm 1
      l26 = nl26;  // warm 1
      continue;
     } else {
      m791 = v141;  // warm 1
      break;
     }
    }
    u64 v142 = At<u64>(frame, 0x30);  // warm 1
    m793 = v142;  // warm 1
    m794 = (u64)m791;  // warm 1
   } else {
    m793 = v139;
    m794 = 0x0;
   }
   u64 m810;
   u64 m812;
   if (m793 != 0) {
    u64 v143 = At<u64>(G_710182C348, 0x10);  // warm 1
    u64 v144 = At<u64>(G_710182C348, 0);  // warm 1
    u64 t135 = (u64)(m793 - v144);  // warm 1
    u64 t136 = (u64)(t135 >> 17);  // warm 1
    u64 t137 = (u64)(t136 & 0x7FFFFFFFFFF8ull);  // warm 1
    u64 t138 = (u64)((u8*)v143) + t137;  // warm 1
    u64 v145 = At<u64>((void*)t138, 0x0);  // warm 1
    u64 v146 = At<u64>(G_710182C348, 0x20);  // warm 1
    u64 t139 = (u64)((v145 == 0x0ull) ? v146 : v145);  // warm 1
    u64 m801;  // warm 1
    u64 m803;  // warm 1
    if (t139 == 0) {  // warm 1
     m801 = t139;  // warm 1
     m803 = m794;  // warm 1
    } else {
     u64 v147 = At<u64>((void*)t139, 0x0);  // warm 1
     u64 v148 = At<u64>((void*)v147, 0x30);  // warm 1
     u64 r17 = ((u64 (*)(u64, u64))v148)(t139, m793);  // warm 1
     m801 = r17;  // warm 1
     m803 = 0x0;  // warm 1
    }
    m810 = m801;  // warm 1
    m812 = m803;  // warm 1
   } else {
    m810 = r16;
    m812 = m794;
   }
   m835 = r16;
   m823 = m810;
   m825 = m812;
   m834 = JUNK_X(2);
  }
  u64 v149 = (u64)(s32)At<u32>(frame, 0x20);
  At<u64>(frame, 0x30) = m835;
  At<u32>(frame, 0x2C) = (u32)v138;
  u64 m917;
  u64 m916;
  u64 m905;
  if ((u32)v149 == 0) {
   m917 = m835;
   m916 = m834;
   m905 = m823;
  } else {
   u64 t140 = (u64)((u64)(u64)((frame + 0x24)) + (v149 << 1));
   u64 m891;
   u64 l27 = m823;
   u64 l28 = m825;
   u64 l29 = 0x4;
   u64 l30 = (u64)(u64)(frame + 0x24);
   for (;;) {
    u32 v150 = At<u32>(frame, 0x28);
    u32 v151 = At<u32>(frame, 0x2C);
    u32 m885;
    u64 m881;
    u64 m884;
    if ((s32)v150 >= (s32)v151) {
     u32 t141 = (u32)(v151 << 1);  // warm 1
     u32 t142 = (u32)((v151 == 0x0u) ? (u32)l29 : t141);  // warm 1
     At<u64>(frame, 0x10) = (u64)t142;  // warm 1
     u32 m875;  // warm 1
     u64 m871;  // warm 1
     u64 m874;  // warm 1
     if (v151 >= t142) {  // warm 1
      m875 = v150;  // warm 1
      m871 = l27;  // warm 1
      m874 = l29;  // warm 1
     } else {
      u64 v152 = At<u64>(frame, 0x10);  // warm 1
      u64 t143 = (u64)((u64)((s64)(u64)(v152 << 32) >> 32) << 1);  // warm 1
      u64 r18 = Fn__ZnamPKcPv(t143, G_71013B3A56, 0x0);  // warm 1
      u64 v153 = At<u64>(frame, 0x30);  // warm 1
      At<u64>(frame, 0x8) = r18;  // warm 1
      u64 v154 = (u64)(s32)At<u32>(frame, 0x28);  // warm 1
      u64 m845;  // warm 1
      if ((u32)v154 != 0) {  // warm 1
       u64 v155 = At<u64>(frame, 0x8);  // warm 1
       u64 t144 = (u64)(v154 << 1);  // warm 1
       u64 l31 = v153;  // warm 1
       u64 l32 = t144;  // warm 1
       u64 l33 = v155;  // warm 1
       for (;;) {  // warm 1
        u32 v156 = (u32)At<u16>((void*)l31, 0x0);  // warm 1
        u64 t145 = (u64)(l32 - 0x2ull);  // warm 1
        At<u16>((void*)l33, 0x0) = (u16)v156;  // warm 1
        if (l32 != 0x2ull) {  // warm 1
         u64 nl31 = (u64)((u64)l31 + 0x2);  // warm 1
         u64 nl32 = t145;  // warm 1
         u64 nl33 = (u64)((u64)l33 + 0x2);  // warm 1
         l31 = nl31;  // warm 1
         l32 = nl32;  // warm 1
         l33 = nl33;  // warm 1
         continue;
        } else {
         break;
        }
       }
       u64 v157 = At<u64>(frame, 0x30);  // warm 1
       m845 = v157;  // warm 1
      } else {
       m845 = v153;  // warm 1
      }
      u64 m862;  // warm 1
      if (m845 != 0) {  // warm 1
       u64 v158 = At<u64>(G_710182C348, 0);  // warm 1
       u64 t146 = (u64)(m845 - v158);  // warm 1
       u64 v159 = At<u64>(G_710182C348, 0x10);  // warm 1
       u64 t147 = (u64)(t146 >> 17);  // warm 1
       u64 t148 = (u64)(t147 & 0x7FFFFFFFFFF8ull);  // warm 1
       u64 t149 = (u64)((u8*)v159) + t148;  // warm 1
       u64 v160 = At<u64>((void*)t149, 0x0);  // warm 1
       u64 v161 = At<u64>(G_710182C348, 0x20);  // warm 1
       u64 t150 = (u64)((v160 == 0x0ull) ? v161 : v160);  // warm 1
       u64 m853;  // warm 1
       if (t150 == 0) {  // warm 1
        m853 = t150;  // warm 1
       } else {
        u64 v162 = At<u64>((void*)t150, 0x0);  // warm 1
        u64 v163 = At<u64>((void*)v162, 0x30);  // warm 1
        u64 r19 = ((u64 (*)(u64, u64))v163)(t150, m845);  // warm 1
        m853 = r19;  // warm 1
       }
       m862 = m853;  // warm 1
      } else {
       m862 = r18;  // warm 1
      }
      u64 v164 = At<u64>(frame, 0x8);  // warm 1
      u64 v165 = At<u64>(frame, 0x10);  // warm 1
      At<u64>(frame, 0x30) = v164;  // warm 1
      u32 v166 = At<u32>(frame, 0x28);  // warm 1
      At<u32>(frame, 0x2C) = (u32)v165;  // warm 1
      m875 = v166;  // warm 1
      m871 = m862;  // warm 1
      m874 = 0x4;  // warm 1
     }
     m885 = m875;  // warm 1
     m881 = m871;  // warm 1
     m884 = m874;  // warm 1
    } else {
     m885 = v150;
     m881 = l27;
     m884 = l29;
    }
    u32 t151 = (u32)(m885 + 0x1u);
    u64 v167 = At<u64>(frame, 0x30);
    At<u32>(frame, 0x28) = t151;
    u32 v168 = (u32)At<u16>((void*)l30, 0x0);
    u64 t152 = (u64)&((u16*)(v167))[(u64)(s32)m885];
    At<u16>((void*)t152, 0x0) = (u16)v168;
    if ((u64)((u64)l30 + 0x2) != t140) {
     u64 nl27 = m881;
     u64 nl28 = (u64)v168;
     u64 nl29 = m884;
     u64 nl30 = (u64)((u64)l30 + 0x2);
     l27 = nl27;
     l28 = nl28;
     l29 = nl29;
     l30 = nl30;
     continue;
    } else {
     m891 = m881;
     break;
    }
   }
   u64 v169 = At<u64>(frame, 0x30);
   m917 = v169;
   m916 = JUNK_X(2);
   m905 = m891;
  }
  u32 v170 = (u32)At<u8>(frame, 0x1C);
  At<u64>(frame, 0x38) = m917;
  u64 m1055;
  u64 m1068;
  u64 m1066;
  if (v170 == 0) {
   m1055 = m905;
   m1068 = m917;
   m1066 = m916;
  } else {
   u64 v171 = (u64)(s32)At<u32>(frame, 0x2C);
   u64 m1038;
   u64 m1026;
   u64 m1039;
   u64 m1037;
   if (v138 <= v171) {
    m1038 = m917;  // warm 1
    m1026 = m905;  // warm 1
    m1039 = m917;  // warm 1
    m1037 = m916;  // warm 1
   } else {
    u64 m949;
    u64 m950;
    u64 m948;
    u64 m937;
    if (t132 == 0) {
     m949 = t132;
     m950 = m917;
     m948 = m916;
     m937 = m905;
    } else {
     u64 r20 = Fn__ZnamPKcPv(t132, G_71013B3A56, 0x0);
     u64 v172 = At<u64>(frame, 0x30);
     m949 = r20;
     m950 = v172;
     m948 = JUNK_X(2);
     m937 = r20;
    }
    u64 v173 = (u64)(s32)At<u32>(frame, 0x28);
    u64 m961;
    if ((u32)v173 != 0) {
     u64 t153 = (u64)(v173 << 1);  // warm 1
     u64 l34 = m950;  // warm 1
     u64 l35 = t153;  // warm 1
     u64 l36 = m949;  // warm 1
     for (;;) {  // warm 1
      u32 v174 = (u32)At<u16>((void*)l34, 0x0);  // warm 1
      u64 t154 = (u64)(l35 - 0x2ull);  // warm 1
      At<u16>((void*)l36, 0x0) = (u16)v174;  // warm 1
      if (l35 != 0x2ull) {  // warm 1
       u64 nl34 = (u64)((u64)l34 + 0x2);  // warm 1
       u64 nl35 = t154;  // warm 1
       u64 nl36 = (u64)((u64)l36 + 0x2);  // warm 1
       l34 = nl34;  // warm 1
       l35 = nl35;  // warm 1
       l36 = nl36;  // warm 1
       continue;
      } else {
       break;
      }
     }
     u64 v175 = At<u64>(frame, 0x30);  // warm 1
     m961 = v175;  // warm 1
    } else {
     m961 = m950;
    }
    u64 m999;
    u64 m1010;
    if (m961 != 0) {
     u64 v176 = At<u64>(G_710182C348, 0x10);  // warm 1
     u64 v177 = At<u64>(G_710182C348, 0);  // warm 1
     u64 t155 = (u64)(m961 - v177);  // warm 1
     u64 t156 = (u64)(t155 >> 17);  // warm 1
     u64 t157 = (u64)(t156 & 0x7FFFFFFFFFF8ull);  // warm 1
     u64 t158 = (u64)((u8*)v176) + t157;  // warm 1
     u64 v178 = At<u64>((void*)t158, 0x0);  // warm 1
     u64 v179 = At<u64>(G_710182C348, 0x20);  // warm 1
     u64 t159 = (u64)((v178 == 0x0ull) ? v179 : v178);  // warm 1
     u64 m972;  // warm 1
     u64 m983;  // warm 1
     if (t159 == 0) {  // warm 1
      m972 = t159;  // warm 1
      m983 = m948;  // warm 1
     } else {
      u64 v180 = At<u64>((void*)t159, 0x0);  // warm 1
      u64 v181 = At<u64>((void*)v180, 0x30);  // warm 1
      u64 r21 = ((u64 (*)(u64, u64, u64, f32, f32))v181)(t159, m961, m948, JUNK_S(0), JUNK_S(1));  // warm 1
      m972 = r21;  // warm 1
      m983 = JUNK_X(2);  // warm 1
     }
     m999 = m972;  // warm 1
     m1010 = m983;  // warm 1
    } else {
     m999 = m937;
     m1010 = m948;
    }
    At<u64>(frame, 0x30) = m949;
    At<u32>(frame, 0x2C) = (u32)v138;
    m1038 = m949;
    m1026 = m999;
    m1039 = m949;
    m1037 = m1010;
   }
   At<u64>(frame, 0x38) = m1038;
   m1055 = m1026;
   m1068 = m1039;
   m1066 = m1037;
  }
  m1084 = m1055;
  m1097 = m1068;
  m1095 = m1066;
 }
 u64 v182 = self->mUnk68;
 u32 m1362;
 u64 m1351;
 u64 m1349;
 if (v182 == 0) {
  u32 v183 = At<u32>(frame, 0x18);  // warm 1
  m1362 = v183;  // warm 1
  m1351 = m1097;  // warm 1
  m1349 = m1095;  // warm 1
 } else {
  u32 m1328;
  u64 l37 = m1084;
  u64 l38 = v182;
  for (;;) {
   u64 v184 = At<u64>((void*)l38, 0x18);
   u64 v185 = At<u64>((void*)l38, 0x20);
   u64 v186 = At<u64>((void*)l38, 0x28);
   u64 t160 = (u64)(v184 + (u64)((s64)v186 >> 1));
   u64 m1109;
   if ((((u32)v186 >> 0) & 1) == 0) {
    m1109 = v185;
   } else {
    u64 v187 = At<u64>((void*)t160, 0x0);
    u64 t161 = (u64)((u8*)v187) + v185;
    u64 v188 = At<u64>((void*)t161, 0x0);
    m1109 = v188;
   }
   u64 v189 = At<u64>((void*)l38, 0x10);
   u64 r22 = ((u64 (*)(u64, u64, u64, f32, f32))m1109)(t160, a1, JUNK_X(2), JUNK_S(0), JUNK_S(1));
   u32 v190 = (u32)At<u8>(frame, 0x1C);
   u64 m1257;
   u64 m1259;
   u64 m1288;
   u32 m1260;
   u32 m1289;
   u32 m1302;
   u64 m1239;
   u64 m1256;
   u64 m1285;
   u64 m1296;
   u64 m1308;
   if (!(v190 == 0)) {
    m1239 = r22;
    goto tail21;
   }
   {
    u64 v191 = (u64)(s32)At<u32>(frame, 0x18);
    u64 m1215;
    u64 m1227;
    if ((u32)(u64)((u64)v191 + 0x1) < 0x2u) {
     m1215 = r22;
     goto tail25;
    } else {
     u32 v192 = At<u32>(frame, 0x2C);
     At<u8>(frame, 0x1C) = 0x1;
     u64 m1139;
     u64 m1141;
     if (v192 >= (u32)(u64)((u64)v191 + 0x1)) {
      m1139 = r22;
      m1141 = 0x0;
     } else {
      u64 t162 = (u64)((u64)((u64)v191 + 0x1) << 1);
      u64 r23 = Fn__ZnamPKcPv(t162, G_71013B3A56, 0x0);
      u64 v193 = At<u64>(frame, 0x30);
      u64 v194 = (u64)(s32)At<u32>(frame, 0x28);
      u64 m1113;
      u64 m1114;
      if ((u32)v194 != 0) {
       u64 t163 = (u64)(v194 << 1);  // warm 1
       u32 m1111;  // warm 1
       u64 l39 = v193;  // warm 1
       u64 l40 = t163;  // warm 1
       u64 l41 = r23;  // warm 1
       for (;;) {  // warm 1
        u32 v195 = (u32)At<u16>((void*)l39, 0x0);  // warm 1
        u64 t164 = (u64)(l40 - 0x2ull);  // warm 1
        At<u16>((void*)l41, 0x0) = (u16)v195;  // warm 1
        if (l40 != 0x2ull) {  // warm 1
         u64 nl39 = (u64)((u64)l39 + 0x2);  // warm 1
         u64 nl40 = t164;  // warm 1
         u64 nl41 = (u64)((u64)l41 + 0x2);  // warm 1
         l39 = nl39;  // warm 1
         l40 = nl40;  // warm 1
         l41 = nl41;  // warm 1
         continue;
        } else {
         m1111 = v195;  // warm 1
         break;
        }
       }
       u64 v196 = At<u64>(frame, 0x30);  // warm 1
       m1113 = v196;  // warm 1
       m1114 = (u64)m1111;  // warm 1
      } else {
       m1113 = v193;
       m1114 = 0x0;
      }
      u64 m1130;
      u64 m1132;
      if (m1113 != 0) {
       u64 v197 = At<u64>(G_710182C348, 0);
       u64 t165 = (u64)(m1113 - v197);
       u64 v198 = At<u64>(G_710182C348, 0x10);
       u64 t166 = (u64)(t165 >> 17);
       u64 t167 = (u64)(t166 & 0x7FFFFFFFFFF8ull);
       u64 t168 = (u64)((u8*)v198) + t167;
       u64 v199 = At<u64>((void*)t168, 0x0);
       u64 v200 = At<u64>(G_710182C348, 0x20);
       u64 t169 = (u64)((v199 == 0x0ull) ? v200 : v199);
       u64 m1121;
       u64 m1123;
       if (t169 == 0) {
        m1121 = t169;
        m1123 = m1114;
       } else {
        u64 v201 = At<u64>((void*)t169, 0x0);
        u64 v202 = At<u64>((void*)v201, 0x30);
        u64 r24 = ((u64 (*)(u64, u64))v202)(t169, m1113);
        m1121 = r24;
        m1123 = 0x0;
       }
       m1130 = m1121;
       m1132 = m1123;
      } else {
       m1130 = r23;
       m1132 = m1114;
      }
      At<u64>(frame, 0x30) = r23;
      At<u32>(frame, 0x2C) = (u32)(u64)((u64)v191 + 0x1);
      m1139 = m1130;
      m1141 = m1132;
     }
     u64 v203 = (u64)(s32)At<u32>(frame, 0x20);
     u64 m1203;
     if ((u32)v203 == 0) {
      m1203 = m1139;
     } else {
      u64 t170 = (u64)((u64)(u64)((frame + 0x24)) + (v203 << 1));
      u64 m1193;
      u64 l42 = m1139;
      u64 l43 = m1141;
      u64 l44 = (u64)(u64)(frame + 0x24);
      for (;;) {
       u32 v204 = At<u32>(frame, 0x28);
       u32 v205 = At<u32>(frame, 0x2C);
       u32 m1187;
       u64 m1183;
       if ((s32)v204 >= (s32)v205) {
        u32 t171 = (u32)(v205 << 1);  // warm 1
        u32 t172 = (u32)((v205 == 0x0u) ? 0x4u : t171);  // warm 1
        At<u64>(frame, 0x10) = (u64)t172;  // warm 1
        u32 m1177;  // warm 1
        u64 m1173;  // warm 1
        if (v205 >= t172) {  // warm 1
         m1177 = v204;  // warm 1
         m1173 = l42;  // warm 1
        } else {
         u64 v206 = At<u64>(frame, 0x10);  // warm 1
         u64 t173 = (u64)((u64)((s64)(u64)(v206 << 32) >> 32) << 1);  // warm 1
         u64 r25 = Fn__ZnamPKcPv(t173, G_71013B3A56, 0x0);  // warm 1
         u64 v207 = At<u64>(frame, 0x30);  // warm 1
         At<u64>(frame, 0x8) = r25;  // warm 1
         u64 v208 = (u64)(s32)At<u32>(frame, 0x28);  // warm 1
         u64 m1147;  // warm 1
         if ((u32)v208 != 0) {  // warm 1
          u64 v209 = At<u64>(frame, 0x8);  // warm 1
          u64 t174 = (u64)(v208 << 1);  // warm 1
          u64 l45 = v207;  // warm 1
          u64 l46 = t174;  // warm 1
          u64 l47 = v209;  // warm 1
          for (;;) {  // warm 1
           u32 v210 = (u32)At<u16>((void*)l45, 0x0);  // warm 1
           u64 t175 = (u64)(l46 - 0x2ull);  // warm 1
           At<u16>((void*)l47, 0x0) = (u16)v210;  // warm 1
           if (l46 != 0x2ull) {  // warm 1
            u64 nl45 = (u64)((u64)l45 + 0x2);  // warm 1
            u64 nl46 = t175;  // warm 1
            u64 nl47 = (u64)((u64)l47 + 0x2);  // warm 1
            l45 = nl45;  // warm 1
            l46 = nl46;  // warm 1
            l47 = nl47;  // warm 1
            continue;
           } else {
            break;
           }
          }
          u64 v211 = At<u64>(frame, 0x30);  // warm 1
          m1147 = v211;  // warm 1
         } else {
          m1147 = v207;  // warm 1
         }
         u64 m1164;  // warm 1
         if (m1147 != 0) {  // warm 1
          u64 v212 = At<u64>(G_710182C348, 0);  // warm 1
          u64 t176 = (u64)(m1147 - v212);  // warm 1
          u64 v213 = At<u64>(G_710182C348, 0x10);  // warm 1
          u64 t177 = (u64)(t176 >> 17);  // warm 1
          u64 t178 = (u64)(t177 & 0x7FFFFFFFFFF8ull);  // warm 1
          u64 t179 = (u64)((u8*)v213) + t178;  // warm 1
          u64 v214 = At<u64>((void*)t179, 0x0);  // warm 1
          u64 v215 = At<u64>(G_710182C348, 0x20);  // warm 1
          u64 t180 = (u64)((v214 == 0x0ull) ? v215 : v214);  // warm 1
          u64 m1155;  // warm 1
          if (t180 == 0) {  // warm 1
           m1155 = t180;  // warm 1
          } else {
           u64 v216 = At<u64>((void*)t180, 0x0);  // warm 1
           u64 v217 = At<u64>((void*)v216, 0x30);  // warm 1
           u64 r26 = ((u64 (*)(u64, u64))v217)(t180, m1147);  // warm 1
           m1155 = r26;  // warm 1
          }
          m1164 = m1155;  // warm 1
         } else {
          m1164 = r25;  // warm 1
         }
         u64 v218 = At<u64>(frame, 0x8);  // warm 1
         u64 v219 = At<u64>(frame, 0x10);  // warm 1
         At<u64>(frame, 0x30) = v218;  // warm 1
         u32 v220 = At<u32>(frame, 0x28);  // warm 1
         At<u32>(frame, 0x2C) = (u32)v219;  // warm 1
         m1177 = v220;  // warm 1
         m1173 = m1164;  // warm 1
        }
        m1187 = m1177;  // warm 1
        m1183 = m1173;  // warm 1
       } else {
        m1187 = v204;
        m1183 = l42;
       }
       u32 t181 = (u32)(m1187 + 0x1u);
       u64 v221 = At<u64>(frame, 0x30);
       At<u32>(frame, 0x28) = t181;
       u32 v222 = (u32)At<u16>((void*)l44, 0x0);
       u64 t182 = (u64)&((u16*)(v221))[(u64)(s32)m1187];
       At<u16>((void*)t182, 0x0) = (u16)v222;
       if ((u64)((u64)l44 + 0x2) != t170) {
        u64 nl42 = m1183;
        u64 nl43 = (u64)v222;
        u64 nl44 = (u64)((u64)l44 + 0x2);
        l42 = nl42;
        l43 = nl43;
        l44 = nl44;
        continue;
       } else {
        m1193 = m1183;
        break;
       }
      }
      m1203 = m1193;
     }
     u64 v223 = At<u64>(frame, 0x30);
     At<u64>(frame, 0x38) = v223;
     u32 v224 = (u32)At<u8>(frame, 0x1C);
     if (v224 != 0) {
      m1239 = m1203;
      goto tail21;
     } else {
      m1215 = m1203;
      goto tail25;
     }
    }
    tail25:;
    {
     u64 v225 = (u64)(s32)At<u32>(frame, 0x20);
     u64 t183 = (u64)&((u16*)((frame + 0x24)))[v225];
     At<u16>((void*)t183, 0x0) = (u16)(u32)r22;
     u32 v226 = At<u32>(frame, 0x20);
     u32 t184 = (u32)(v226 + 0x1u);
     At<u32>(frame, 0x20) = t184;
     m1227 = m1215;
    }
    m1308 = m1227;
    goto tail27;
   }
   tail21:;
   {
    u32 v227 = At<u32>(frame, 0x28);
    u32 v228 = At<u32>(frame, 0x2C);
    if ((s32)v227 >= (s32)v228) {
     u32 t185 = (u32)(v228 << 1);  // warm 1
     u32 t186 = (u32)((v228 == 0x0u) ? 0x4u : t185);  // warm 1
     if (!(v228 >= t186)) {  // warm 1
      u64 t187 = (u64)((u64)((s64)(u64)((u64)t186 << 32) >> 32) << 1);  // warm 1
      u64 r27 = Fn__ZnamPKcPv(t187, G_71013B3A56, 0x0);  // warm 1
      u64 v229 = At<u64>(frame, 0x30);  // warm 1
      u64 v230 = (u64)(s32)At<u32>(frame, 0x28);  // warm 1
      u64 m1249;  // warm 1
      if ((u32)v230 != 0) {  // warm 1
       u64 t188 = (u64)(v230 << 1);  // warm 1
       u64 l48 = v229;  // warm 1
       u64 l49 = t188;  // warm 1
       u64 l50 = r27;  // warm 1
       for (;;) {  // warm 1
        u32 v231 = (u32)At<u16>((void*)l48, 0x0);  // warm 1
        u64 t189 = (u64)(l49 - 0x2ull);  // warm 1
        At<u16>((void*)l50, 0x0) = (u16)v231;  // warm 1
        if (l49 != 0x2ull) {  // warm 1
         u64 nl48 = (u64)((u64)l48 + 0x2);  // warm 1
         u64 nl49 = t189;  // warm 1
         u64 nl50 = (u64)((u64)l50 + 0x2);  // warm 1
         l48 = nl48;  // warm 1
         l49 = nl49;  // warm 1
         l50 = nl50;  // warm 1
         continue;
        } else {
         break;
        }
       }
       u64 v232 = At<u64>(frame, 0x30);  // warm 1
       m1249 = v232;  // warm 1
      } else {
       m1249 = v229;  // warm 1
      }
      m1257 = m1249;  // warm 1
      m1259 = r27;  // warm 1
      m1260 = t186;  // warm 1
      m1256 = r27;  // warm 1
      goto tail22;  // warm 1
     }
    }
    m1302 = v227;
    m1296 = m1239;
    goto tail24;
   }
   tail22:;
   {
    u64 m1276;
    if (m1257 != 0) {
     u64 v233 = At<u64>(G_710182C348, 0);
     u64 t190 = (u64)(m1257 - v233);
     u64 v234 = At<u64>(G_710182C348, 0x10);
     u64 t191 = (u64)(t190 >> 17);
     u64 t192 = (u64)(t191 & 0x7FFFFFFFFFF8ull);
     u64 t193 = (u64)((u8*)v234) + t192;
     u64 v235 = At<u64>((void*)t193, 0x0);
     u64 v236 = At<u64>(G_710182C348, 0x20);
     u64 t194 = (u64)((v235 == 0x0ull) ? v236 : v235);
     u64 m1267;
     if (t194 == 0) {
      m1267 = t194;
     } else {
      u64 v237 = At<u64>((void*)t194, 0x0);
      u64 v238 = At<u64>((void*)v237, 0x30);
      u64 r28 = ((u64 (*)(u64, u64))v238)(t194, m1257);
      m1267 = r28;
     }
     m1276 = m1267;
    } else {
     m1276 = m1256;
    }
    m1288 = m1259;
    m1289 = m1260;
    m1285 = m1276;
    goto tail23;
   }
   tail23:;
   {
    u32 v239 = At<u32>(frame, 0x28);
    At<u64>(frame, 0x30) = m1288;
    At<u32>(frame, 0x2C) = m1289;
    m1302 = v239;
    m1296 = m1285;
    goto tail24;
   }
   tail24:;
   {
    u64 v240 = At<u64>(frame, 0x30);
    u32 t195 = (u32)(m1302 + 0x1u);
    At<u32>(frame, 0x28) = t195;
    u64 t196 = (u64)&((u16*)(v240))[(u64)(s32)m1302];
    At<u16>((void*)t196, 0x0) = (u16)(u32)r22;
    u64 v241 = At<u64>(frame, 0x30);
    At<u64>(frame, 0x38) = v241;
    m1308 = m1296;
    goto tail27;
   }
   tail27:;
   u32 v242 = At<u32>(frame, 0x18);
   u32 t197 = (u32)(v242 + 0x1u);
   At<u32>(frame, 0x18) = t197;
   if (v189 != 0) {
    u64 nl37 = m1308;
    u64 nl38 = v189;
    l37 = nl37;
    l38 = nl38;
    continue;
   } else {
    m1328 = t197;
    break;
   }
  }
  u64 v243 = At<u64>(frame, 0x38);
  m1362 = m1328;
  m1351 = v243;
  m1349 = JUNK_X(2);
 }
 u32 m1372;
 if (!(m1362 != 0)) {
  goto tail28;
 }
 {
  u64 t198 = (u64)(s32)m1362;
  u64 t199 = (u64)(t198 << 1);
  u32 m1364;
  u64 l51 = 0xFFFF;
  u64 l52 = m1351;
  u64 l53 = t199;
  for (;;) {
   u32 v244 = (u32)At<u16>((void*)l52, 0x0);
   u32 t200 = (u32)(((u32)(0xFFFFu & (u32)~v244) == 0) ? (u32)l51 : v244);
   u64 t201 = (u64)(l53 - 0x2ull);
   if (l53 != 0x2ull) {
    u64 nl51 = (u64)t200;
    u64 nl52 = (u64)((u64)l52 + 0x2);
    u64 nl53 = t201;
    l51 = nl51;
    l52 = nl52;
    l53 = nl53;
    continue;
   } else {
    m1364 = t200;
    break;
   }
  }
  if ((u32)(0xFFFFu & (u32)~m1364) == 0) {
   goto tail28;
  }
  m1372 = m1364;
  goto tail29;
 }
 tail28:;
 {
  u32 v245 = (u32)self->mUnk3A9;
  u32 v246 = self->mUnk330;
  u32 t202 = (u32)(((v245 != 0x0u) ? (s32)v246 > (s32)0x0u : 1) ? 0x0u : 0x3u);
  m1372 = t202;
 }
 tail29:;
 u64 r29 = Fn_Init246F50(a1, (u64)m1372, m1349);
 u64 v247 = At<u64>(frame, 0x30);
 u64 m1389;
 if (v247 != 0) {
  u64 v248 = At<u64>(G_710182C348, 0x10);  // warm 1
  u64 v249 = At<u64>(G_710182C348, 0);  // warm 1
  u64 t203 = (u64)(v247 - v249);  // warm 1
  u64 t204 = (u64)(t203 >> 17);  // warm 1
  u64 t205 = (u64)(t204 & 0x7FFFFFFFFFF8ull);  // warm 1
  u64 t206 = (u64)((u8*)v248) + t205;  // warm 1
  u64 v250 = At<u64>((void*)t206, 0x0);  // warm 1
  u64 v251 = At<u64>(G_710182C348, 0x20);  // warm 1
  u64 t207 = (u64)((v250 == 0x0ull) ? v251 : v250);  // warm 1
  u64 m1381;  // warm 1
  if (t207 == 0) {  // warm 1
   m1381 = t207;  // warm 1
  } else {
   u64 v252 = At<u64>((void*)t207, 0x0);  // warm 1
   u64 v253 = At<u64>((void*)v252, 0x30);  // warm 1
   u64 r30 = ((u64 (*)(u64, u64))v253)(t207, v247);  // warm 1
   m1381 = r30;  // warm 1
  }
  m1389 = m1381;  // warm 1
 } else {
  m1389 = r29;
 }
 return m1389;
}
