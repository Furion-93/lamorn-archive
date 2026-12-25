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

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013D1560[] __asm__("g_71013D1560");
extern u8 G_71013D1568[] __asm__("g_71013D1568");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710193F410[] __asm__("g_710193F410");
void Fn_7100067A8C(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100067A8C");
void Fn_71000BC8FC(u64, void*, f32) __asm__("Fn_71000BC8FC");
f32 Fn_EvaluateCurveRaw(void*, u64, u64, u64, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_SetRequested187F88(u64, void*, u32) __asm__("_Z18SetRequested187F88P11Owner187F88Pvb");
u64 Fn___cxa_guard_acquire(void*, u64, u64, u64, u64) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, u64, u64, u64, u64) __asm__("memcpy");

struct Obj1874A0 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x48];
 u32 mUnk80;  // 0x80
 u8 mPad84[0x4];
 u32 mUnk88;  // 0x88
 u8 mPad8C[0x4];
 u64 mUnk90;  // 0x90
 u8 mUnk98;  // 0x98
 u8 mPad99[0x3];
 f32 mUnk9C;  // 0x9C
 f32 mUnkA0;  // 0xA0
 f32 mUnkA4;  // 0xA4
 f32 mUnkA8;  // 0xA8
 f32 mUnkAC;  // 0xAC
 f32 mUnkB0;  // 0xB0
 u8 mPadB4[0x8];
 f32 mUnkBC;  // 0xBC
 u32 mUnkC0;  // 0xC0
};

void Init1874A0(Obj1874A0* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0);

// 0x71001874A0
void Init1874A0(Obj1874A0* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0) {
 alignas(8) u8 loc8[0x48];
 u64 v0 = self->mUnk30;
 u32 v1 = (u32)self->mUnk98;
 u32 v2 = (u32)At<u8>((void*)v0, 0x5E);
 u32 t0 = (u32)(v2 | v1);
 u64 m96;
 u64 m106;
 u64 m108;
 u64 m109;
 void* m107;
 if (t0 == 0) {
  m96 = (u64)(u64)a1;
  m106 = a2;
  m108 = a3;
  m109 = a4;
  m107 = a1;
 } else {
  u32 v3 = (u32)At<u8>((void*)v0, 0x5C);
  u64 m77;
  u64 m87;
  u64 m89;
  u64 m90;
  void* m88;
  if (v3 != 0) {
   u64 v4 = At<u64>(a1, 0x10);
   u32 v5 = At<u32>((void*)v0, 0x8);
   u64 v6 = At<u64>((void*)v4, 0x8);
   u64 t1 = (u64)((u8*)v6) + 0x7F5F0ull;
   u64 v7 = At<u64>((void*)t1, 0x0);
   u64 v8 = At<u64>((void*)v7, 0x50);
   u64 v9 = (u64)(s32)At<u32>((void*)v7, 0x48);
   u64 t2 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x14u);
   u64 t3 = (u64)(v9 + (v9 << 2));
   u64 m8;
   u64 m7;
   u64 m6;
   u64 m10;
   u64 m11;
   u64 m12;
   if ((s32)(u32)v9 < (s32)0x1u) {
    m8 = v8;
    m7 = (u64)(u64)a1;
    m6 = (u64)(u64)self;
    m10 = a2;
    m11 = a3;
    m12 = a4;
   } else {
    u64 t4 = (u64)(t3 << 2);
    u64 t5 = (u64)(((unsigned __int128)(u64)t4 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
    u64 t6 = (u64)(t5 >> 4);
    u64 m2;
    u64 m1;
    u64 m0;
    void* m3;
    u32 m4;
    u64 m5;
    u64 l0 = t6;
    u64 l1 = (u64)(u64)a1;
    u64 l2 = v8;
    for (;;) {
     u64 t7 = (u64)(l0 >> 1);
     u64 t8 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
     u64 t9 = (u64)(l0 + t8);
     u64 t10 = (u64)(l2 + t7 * 0x14ull);
     u32 v10 = At<u32>((void*)t10, 0x0);
     u64 t11 = (u64)((v10 < v5) ? t9 : t7);
     u64 t12 = (u64)((v10 < v5) ? (u64)((u64)t10 + 0x14) : l2);
     if ((s64)t11 > (s64)0x0ull) {
      u64 nl0 = t11;
      u64 nl1 = t7;
      u64 nl2 = t12;
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      continue;
     } else {
      m2 = t12;
      m1 = t7;
      m0 = t11;
      m3 = (u8*)t10 + 0x14;
      m4 = v10;
      m5 = t8;
      break;
     }
    }
    m8 = m2;
    m7 = m1;
    m6 = m0;
    m10 = (u64)(u64)m3;
    m11 = (u64)m4;
    m12 = m5;
   }
   u64 m21;
   f32 m20;
   if (t2 == m8) {
    m21 = m6;
    m20 = 0.0f;
   } else {
    u32 v11 = At<u32>((void*)m8, 0x0);
    u64 m17;
    f32 m16;
    if (v5 >= v11) {
     u64 v12 = At<u64>((void*)v7, 0x60);
     u64 m14;
     f32 m13;
     if (v12 == 0) {
      m14 = m6;
      m13 = 0.0f;
     } else {
      u64 t13 = (u64)(m8 - v8);
      u64 t14 = (u64)((s64)t13 >> 2);
      u64 t15 = (u64)(t14 * 0x3333333333333338ull);
      u64 t16 = (u64)((u8*)v12) + t15;
      f32 v13 = At<f32>((void*)t16, 0x0);
      m14 = 0x3333333333333338;
      m13 = v13;
     }
     m17 = m14;
     m16 = m13;
    } else {
     m17 = m6;
     m16 = 0.0f;
    }
    m21 = m17;
    m20 = m16;
   }
   u64 m32;
   u64 m30;
   u64 m31;
   u64 m34;
   u64 m35;
   u64 m36;
   if ((s32)(u32)v9 < (s32)0x1u) {
    m32 = v8;
    m30 = m21;
    m31 = m7;
    m34 = m10;
    m35 = m11;
    m36 = m12;
   } else {
    u64 t17 = (u64)(t3 << 2);
    u64 t18 = (u64)(((unsigned __int128)(u64)t17 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
    u64 t19 = (u64)(t18 >> 4);
    u64 m26;
    u64 m24;
    u64 m25;
    void* m27;
    u32 m28;
    u64 m29;
    u64 l3 = t19;
    u64 l4 = m7;
    u64 l5 = v8;
    for (;;) {
     u64 t20 = (u64)(l3 >> 1);
     u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
     u64 t22 = (u64)(l3 + t21);
     u64 t23 = (u64)(l5 + t20 * 0x14ull);
     u32 v14 = At<u32>((void*)t23, 0x0);
     u64 t24 = (u64)((v14 < v5) ? t22 : t20);
     u64 t25 = (u64)((v14 < v5) ? (u64)((u64)t23 + 0x14) : l5);
     if ((s64)t24 > (s64)0x0ull) {
      u64 nl3 = t24;
      u64 nl4 = t20;
      u64 nl5 = t25;
      l3 = nl3;
      l4 = nl4;
      l5 = nl5;
      continue;
     } else {
      m26 = t25;
      m24 = t24;
      m25 = t20;
      m27 = (u8*)t23 + 0x14;
      m28 = v14;
      m29 = t21;
      break;
     }
    }
    m32 = m26;
    m30 = m24;
    m31 = m25;
    m34 = (u64)(u64)m27;
    m35 = (u64)m28;
    m36 = m29;
   }
   u64 m45;
   u64 m46;
   f32 m44;
   if (t2 == m32) {
    m45 = m30;
    m46 = m32;
    m44 = 0.0f;
   } else {
    u32 v15 = At<u32>((void*)m32, 0x0);
    u64 m41;
    u64 m42;
    f32 m40;
    if (v5 >= v15) {
     u64 v16 = At<u64>((void*)v7, 0x60);
     u64 m38;
     u64 m39;
     f32 m37;
     if (v16 == 0) {
      m38 = m30;
      m39 = m32;
      m37 = 0.0f;
     } else {
      u64 t26 = (u64)(m32 - v8);
      u64 t27 = (u64)((s64)t26 >> 2);
      u64 t28 = (u64)(v16 + t27 * 0x3333333333333338ull);
      f32 v17 = At<f32>((void*)t28, 0xC);
      m38 = 0x3333333333333338;
      m39 = t28;
      m37 = v17;
     }
     m41 = m38;
     m42 = m39;
     m40 = m37;
    } else {
     m41 = m30;
     m42 = m32;
     m40 = 0.0f;
    }
    m45 = m41;
    m46 = m42;
    m44 = m40;
   }
   u64 m56;
   u64 m55;
   if ((s32)(u32)v9 < (s32)0x1u) {
    m56 = v8;
    m55 = m31;
   } else {
    u64 t29 = (u64)(t3 << 2);
    u64 t30 = (u64)(((unsigned __int128)(u64)t29 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
    u64 t31 = (u64)(t30 >> 4);
    u64 m50;
    u64 m49;
    u64 l6 = m45;
    u64 l7 = v8;
    u64 l8 = t31;
    u64 l9 = m46;
    for (;;) {
     u64 t32 = (u64)(l8 >> 1);
     u64 t33 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
     u64 t34 = (u64)(l8 + t33);
     u64 t35 = (u64)(l7 + t32 * 0x14ull);
     u32 v18 = At<u32>((void*)t35, 0x0);
     u64 t36 = (u64)((v18 < v5) ? t34 : t32);
     u64 t37 = (u64)((v18 < v5) ? (u64)((u64)t35 + 0x14) : l7);
     if ((s64)t36 > (s64)0x0ull) {
      u64 nl6 = (u64)v18;
      u64 nl7 = t37;
      u64 nl8 = t36;
      u64 nl9 = t32;
      l6 = nl6;
      l7 = nl7;
      l8 = nl8;
      l9 = nl9;
      continue;
     } else {
      m50 = t37;
      m49 = t33;
      break;
     }
    }
    m56 = m50;
    m55 = m49;
   }
   f32 m68;
   if (t2 == m56) {
    m68 = 0.0f;
   } else {
    u32 v19 = At<u32>((void*)m56, 0x0);
    f32 m64;
    if (v5 >= v19) {
     u64 v20 = At<u64>((void*)v7, 0x60);
     f32 m61;
     if (v20 == 0) {
      m61 = 0.0f;
     } else {
      u64 t38 = (u64)(m56 - v8);
      u64 t39 = (u64)((s64)t38 >> 2);
      u64 t40 = (u64)(v20 + t39 * 0x3333333333333338ull);
      f32 v21 = At<f32>((void*)t40, 0x10);
      m61 = v21;
     }
     m64 = m61;
    } else {
     m64 = 0.0f;
    }
    m68 = m64;
   }
   self->mUnk9C = m20;
   self->mUnkA0 = m44;
   self->mUnkA4 = m68;
   m77 = m55;
   m87 = m34;
   m89 = m35;
   m90 = m36;
   m88 = a1;
  } else {
   m77 = (u64)(u64)a1;
   m87 = a2;
   m89 = a3;
   m90 = a4;
   m88 = a1;
  }
  self->mUnk98 = 0x0;
  m96 = m77;
  m106 = m87;
  m108 = m89;
  m109 = m90;
  m107 = m88;
 }
 u32 v22 = (u32)At<u8>((void*)v0, 0x5D);
 void* m111;
 if (v22 != 0) {
  m111 = (u8*)self + 0xA4;
 } else {
  m111 = (u8*)self + 0xA0;
 }
 f32 v23 = At<f32>((void*)m111, 0x0);
 f32 m114;
 if (!(v23 > 0.0f)) {
  m114 = 0.0f;
 } else {
  v4f t41 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
  f32 v24 = self->mUnk9C;
  v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v23, vdupq_n_f32(0), 0), 0), t41, 0);
  v4f t43 = vcombine_f32(vrecpe_f32(vget_low_f32(t42)), vdup_n_f32(0));
  v4f t44 = vcombine_f32(vrecps_f32(vget_low_f32(t43), vget_low_f32(t42)), vdup_n_f32(0));
  v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t44)), vdup_n_f32(0));
  v4f t46 = vcombine_f32(vrecps_f32(vget_low_f32(t45), vget_low_f32(t42)), vdup_n_f32(0));
  v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t46)), vdup_n_f32(0));
  f32 t48 = v24 * vgetq_lane_f32(t47, 0);
  m114 = t48;
 }
 f32 v25 = self->mUnkA8;
 f32 t49 = __builtin_fabsf(m114 - v25);
 f32 v26 = At<f32>(G_71013BEEAC, 0);
 u32 m121;
 if (!(t49 < v26)) {
  f32 t50 = m114 - v25;
  u32 m118;
  if (!(t50 >= 0.0f)) {
   m118 = 0x2;
  } else {
   f32 v27 = At<f32>(G_71013BE964, 0);
   u32 t51 = (u32)((t50 >= v27) ? 1 : 0);
   m118 = t51;
  }
  m121 = m118;
 } else {
  m121 = 0x3;
 }
 u32 v28 = self->mUnkC0;
 u64 m219;
 u64 m214;
 u64 m215;
 u64 m210;
 if (v28 != m121) {
  self->mUnkC0 = m121;
  u8 t52 = __atomic_load_n((u8*)(G_710193F410 + 0x10), __ATOMIC_ACQUIRE);
  u64 m148;
  u64 m149;
  if ((((u32)t52 >> 0) & 1) == 0) {
   u64 r0 = Fn___cxa_guard_acquire((G_710193F410 + 0x10), m96, m106, m108, m109);
   if (!((u32)r0 == 0)) {
    At<u64>(G_710193F410, 0) = 0x1F1D632D92030CDE;
    At<u64>(G_710193F410, 0x8) = 0xD1F40A9BDF4960BB;
    Fn___cxa_guard_release(G_710193F410 + 0x10);
   }
   m148 = JUNK_X(3);
   m149 = JUNK_X(4);
  } else {
   m148 = m108;
   m149 = m109;
  }
  u64 v29 = (u64)(s32)self->mUnkC0;
  u64 v30 = self->mUnk20;
  u64 t53 = (u64)(G_710193F410) + (v29 << 2);
  u32 v31 = At<u32>((void*)t53, 0x0);
  u32 v32 = self->mUnk18;
  u64 v33 = At<u64>((void*)v30, 0x38);
  At<u32>(loc8, 0x0) = v32;
  At<u8>(loc8, 0x34) = 0x1;
  Fn_memcpy((loc8 + 0x4), v33, 0x30, m148, m149);
  At<u64>(loc8, 0x38) = 0x0;
  At<void*>(loc8, 0x40) = G_7101825338;
  __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u64 v34 = self->mUnk10;
  u64 v35 = (u64)(s32)At<u32>((void*)v34, 0x30);
  if (!((u32)v35 == 0)) {
   u64 v36 = At<u64>((void*)v34, 0x38);
   u64 t58 = (u64)(v35 << 6);
   u64 l10 = v36;
   u64 l11 = t58;
   for (;;) {
    u32 v37 = At<u32>((void*)l10, 0x0);
    if (v37 == v31) {
     Fn_FireConnection(self, m107, l10, (loc8 + 0x38), (loc8 + 0x0));
    }
    u64 t59 = (u64)(l11 - 0x40ull);
    if (l11 != 0x40ull) {
     u64 nl10 = (u64)((u64)l10 + 0x40);
     u64 nl11 = t59;
     l10 = nl10;
     l11 = nl11;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v38 = At<u64>(loc8, 0x40);
  u32 m182;
  u32 t61 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m182 = t61;
  if ((s32)m182 <= (s32)0x0u) {
   u64 v39 = At<u64>(loc8, 0x40);
   u64 v40 = At<u64>((void*)v39, 0x0);
   u64 v41 = At<u64>((void*)v40, 0x8);
   ((void (*)(u64))v41)(v39);
  }
  u64 v42 = self->mUnk30;
  m219 = v42;
  m214 = JUNK_X(3);
  m215 = JUNK_X(4);
  m210 = JUNK_X(2);
 } else {
  m219 = v0;
  m214 = m108;
  m215 = m109;
  m210 = m106;
 }
 f32 v43 = At<f32>((void*)m219, 0x58);
 f32 t64 = __builtin_fabsf(v43);
 f32 m332;
 u64 m353;
 u64 m354;
 u64 m349;
 if (t64 < v26) {
  m332 = m114;
  m353 = m214;
  m354 = m215;
  m349 = m210;
 } else {
  f32 v44 = At<f32>(self, 0xB4);
  f32 v45 = At<f32>(self, 0xB8);
  u32 v46 = self->mUnkC0;
  f32 m227;
  f32 m233;
  f32 m226;
  f32 m229;
  f32 m231;
  f32 m230;
  u64 m252;
  u64 m253;
  f32 m248;
  f32 m278;
  f32 m302;
  u64 m323;
  u64 m324;
  u64 m319;
  if (v46 != 0x3u) {
   if (v46 != 0x2u) {
    u32 v47 = (u32)At<u8>((void*)m219, 0x60);
    if (v47 != 0) {
     goto tail5;
    } else {
     goto tail4;
    }
   } else {
    u32 v48 = (u32)At<u8>((void*)m219, 0x5F);
    if (v48 == 0) {
     goto tail4;
    } else {
     goto tail5;
    }
   }
   tail4:;
   {
    At<u64>(self, 0xB4) = 0x0;
    m227 = 0.0f;
    m226 = 0.0f;
    goto tail0;
   }
   tail5:;
   {
    f32 v49 = self->mUnkB0;
    f32 v50 = self->mUnkA8;
    f32 t65 = (v44 < v45) ? v49 : v50;
    self->mUnkAC = t65;
    f32 t66 = __builtin_fabsf(m114 - t65);
    f32 v51 = At<f32>((void*)m219, 0x54);
    f32 v52 = At<f32>((void*)m219, 0x58);
    f32 t67 = v52 * t66;
    f32 t68 = t67 - v51;
    f32 t69 = (t68 >= 0.0f) ? t67 : v51;
    f32 t70 = m114 - t65;
    At<f32>(self, 0xB8) = t69;
    f32 m225;
    f32 m223;
    if (!(v44 < v45)) {
     f32 v53 = self->mUnkBC;
     f32 t71 = -(v53);
     At<f32>(self, 0xB4) = t71;
     f32 v54 = At<f32>((void*)m219, 0x50);
     self->mUnkBC = v54;
     m225 = t71;
     m223 = v50;
    } else {
     f32 v55 = self->mUnkBC;
     f32 t72 = -(v55);
     f32 t73 = (!(v44 >= 0.0f)) ? t72 : 0.0f;
     At<f32>(self, 0xB4) = t73;
     f32 v56 = At<f32>((void*)m219, 0x50);
     self->mUnkBC = v56;
     m225 = t73;
     m223 = v49;
    }
    m233 = m225;
    m229 = t69;
    m231 = t70;
    m230 = m223;
    goto tail1;
   }
  } else {
   m227 = v44;
   m226 = v45;
   goto tail0;
  }
  tail0:;
  {
   if (v44 < v45) {
    f32 v57 = self->mUnkAC;
    f32 t74 = m114 - v57;
    m233 = m227;
    m229 = m226;
    m231 = t74;
    m230 = v57;
    goto tail1;
   }
   m302 = m114;
   m323 = m214;
   m324 = m215;
   m319 = m210;
   goto tail9;
  }
  tail1:;
  {
   f32 t75 = m233 + f0;
   f32 t76 = t75 - m229;
   f32 t77 = (t76 >= 0.0f) ? m229 : t75;
   At<f32>(self, 0xB4) = t77;
   f32 t78 = (t77 >= 0.0f) ? t77 : 0.0f;
   f32 t79 = t78 / m229;
   f32 t80 = __builtin_elementwise_fma(m231, t79, m230);
   if (!(!(t79 == 1.0f))) {
    u64 v58 = self->mUnk20;
    u32 v59 = self->mUnk18;
    At<u32>(loc8, 0x0) = v59;
    u64 v60 = At<u64>((void*)v58, 0x38);
    At<u8>(loc8, 0x34) = 0x1;
    Fn_memcpy((loc8 + 0x4), v60, 0x30, m214, m215);
    At<u64>(loc8, 0x38) = 0x0;
    At<void*>(loc8, 0x40) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v61 = self->mUnk10;
    u64 v62 = (u64)(s32)At<u32>((void*)v61, 0x30);
    if (!((u32)v62 == 0)) {
     u64 v63 = At<u64>((void*)v61, 0x38);
     u64 t85 = (u64)(v62 << 6);
     u64 l12 = v63;
     u64 l13 = t85;
     for (;;) {
      u32 v64 = At<u32>((void*)l12, 0x0);
      if (v64 == 0x3E3AC350u) {
       Fn_FireConnection(self, m107, l12, (loc8 + 0x38), (loc8 + 0x0));
      }
      m252 = l12;
      m253 = l13;
      m248 = t80;
      goto tail2;
     }
    }
    m278 = t80;
    goto tail3;
   }
   m302 = t80;
   m323 = m214;
   m324 = m215;
   m319 = m210;
   goto tail9;
  }
  tail2:;
  {
   u64 t86 = (u64)(m253 - 0x40ull);
   if (m253 != 0x40ull) {
    u64 l14 = (u64)((u64)m252 + 0x40);
    u64 l15 = t86;
    for (;;) {
     u32 v65 = At<u32>((void*)l14, 0x0);
     if (v65 == 0x3E3AC350u) {
      Fn_FireConnection(self, m107, l14, (loc8 + 0x38), (loc8 + 0x0));
     }
     u64 t87 = (u64)(l15 - 0x40ull);
     if (l15 != 0x40ull) {
      u64 nl14 = (u64)((u64)l14 + 0x40);
      u64 nl15 = t87;
      l14 = nl14;
      l15 = nl15;
      continue;
     } else {
      break;
     }
    }
   }
   m278 = m248;
   goto tail3;
  }
  tail3:;
  {
   u64 v66 = At<u64>(loc8, 0x40);
   u32 m290;
   u32 t89 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m290 = t89;
   if (!((s32)m290 > (s32)0x0u)) {
    u64 v67 = At<u64>(loc8, 0x40);
    u64 v68 = At<u64>((void*)v67, 0x0);
    u64 v69 = At<u64>((void*)v68, 0x8);
    ((void (*)(u64))v69)(v67);
   }
   m302 = m278;
   m323 = JUNK_X(3);
   m324 = JUNK_X(4);
   m319 = JUNK_X(2);
   goto tail9;
  }
  tail9:;
  m332 = m302;
  m353 = m323;
  m354 = m324;
  m349 = m319;
 }
 f32 v70 = self->mUnkB0;
 self->mUnkA8 = m114;
 f32 m545;
 u64 m562;
 u64 m566;
 u64 m567;
 if (!(v70 == m332)) {
  void* m360;
  u64 m374;
  u64 m376;
  u32 m375;
  u64 m444;
  u64 m445;
  u64 m440;
  if (m332 == 1.0f) {
   m360 = G_71013D1560;
   goto tail10;
  }
  {
   if (v70 == 1.0f) {
    m360 = (G_71013D1560 + 0x4);
    goto tail10;
   }
   m444 = m353;
   m445 = m354;
   m440 = m349;
   goto tail13;
  }
  tail10:;
  {
   u64 v71 = self->mUnk20;
   u32 v72 = At<u32>((void*)m360, 0x0);
   u32 v73 = self->mUnk18;
   At<u32>(loc8, 0x0) = v73;
   u64 v74 = At<u64>((void*)v71, 0x38);
   At<u8>(loc8, 0x34) = 0x1;
   Fn_memcpy((loc8 + 0x4), v74, 0x30, m353, m354);
   At<u64>(loc8, 0x38) = 0x0;
   At<void*>(loc8, 0x40) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v75 = self->mUnk10;
   u64 v76 = (u64)(s32)At<u32>((void*)v75, 0x30);
   if (!((u32)v76 == 0)) {
    u64 v77 = At<u64>((void*)v75, 0x38);
    u64 t96 = (u64)(v76 << 6);
    u64 l16 = v77;
    u64 l17 = t96;
    for (;;) {
     u32 v78 = At<u32>((void*)l16, 0x0);
     if (v78 == v72) {
      Fn_FireConnection(self, m107, l16, (loc8 + 0x38), (loc8 + 0x0));
     }
     m374 = l16;
     m376 = l17;
     m375 = v72;
     goto tail11;
    }
   }
   goto tail12;
  }
  tail11:;
  {
   u64 t97 = (u64)(m376 - 0x40ull);
   if (m376 != 0x40ull) {
    u64 l18 = (u64)((u64)m374 + 0x40);
    u64 l19 = t97;
    for (;;) {
     u32 v79 = At<u32>((void*)l18, 0x0);
     if (v79 == m375) {
      Fn_FireConnection(self, m107, l18, (loc8 + 0x38), (loc8 + 0x0));
     }
     u64 t98 = (u64)(l19 - 0x40ull);
     if (l19 != 0x40ull) {
      u64 nl18 = (u64)((u64)l18 + 0x40);
      u64 nl19 = t98;
      l18 = nl18;
      l19 = nl19;
      continue;
     } else {
      break;
     }
    }
   }
   goto tail12;
  }
  tail12:;
  {
   u64 v80 = At<u64>(loc8, 0x40);
   u32 m412;
   u32 t100 = __atomic_sub_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m412 = t100;
   if (!((s32)m412 > (s32)0x0u)) {
    u64 v81 = At<u64>(loc8, 0x40);
    u64 v82 = At<u64>((void*)v81, 0x0);
    u64 v83 = At<u64>((void*)v82, 0x8);
    ((void (*)(u64))v83)(v81);
   }
   m444 = JUNK_X(3);
   m445 = JUNK_X(4);
   m440 = JUNK_X(2);
   goto tail13;
  }
  tail13:;
  void* m452;
  u64 m466;
  u64 m468;
  u32 m467;
  u64 m532;
  u64 m536;
  u64 m537;
  if (m332 == 0.0f) {
   m452 = G_71013D1568;
   goto tail14;
  }
  {
   f32 v84 = self->mUnkB0;
   if (v84 == 0.0f) {
    m452 = (G_71013D1568 + 0x4);
    goto tail14;
   }
   m532 = m440;
   m536 = m444;
   m537 = m445;
   goto tail17;
  }
  tail14:;
  {
   u64 v85 = self->mUnk20;
   u32 v86 = At<u32>((void*)m452, 0x0);
   u32 v87 = self->mUnk18;
   At<u32>(loc8, 0x0) = v87;
   u64 v88 = At<u64>((void*)v85, 0x38);
   At<u8>(loc8, 0x34) = 0x1;
   Fn_memcpy((loc8 + 0x4), v88, 0x30, m444, m445);
   At<u64>(loc8, 0x38) = 0x0;
   At<void*>(loc8, 0x40) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v89 = self->mUnk10;
   u64 v90 = (u64)(s32)At<u32>((void*)v89, 0x30);
   if (!((u32)v90 == 0)) {
    u64 v91 = At<u64>((void*)v89, 0x38);
    u64 t107 = (u64)(v90 << 6);
    u64 l20 = v91;
    u64 l21 = t107;
    for (;;) {
     u32 v92 = At<u32>((void*)l20, 0x0);
     if (v92 == v86) {
      Fn_FireConnection(self, m107, l20, (loc8 + 0x38), (loc8 + 0x0));
     }
     m466 = l20;
     m468 = l21;
     m467 = v86;
     goto tail15;
    }
   }
   goto tail16;
  }
  tail15:;
  {
   u64 t108 = (u64)(m468 - 0x40ull);
   if (m468 != 0x40ull) {
    u64 l22 = (u64)((u64)m466 + 0x40);
    u64 l23 = t108;
    for (;;) {
     u32 v93 = At<u32>((void*)l22, 0x0);
     if (v93 == m467) {
      Fn_FireConnection(self, m107, l22, (loc8 + 0x38), (loc8 + 0x0));
     }
     u64 t109 = (u64)(l23 - 0x40ull);
     if (l23 != 0x40ull) {
      u64 nl22 = (u64)((u64)l22 + 0x40);
      u64 nl23 = t109;
      l22 = nl22;
      l23 = nl23;
      continue;
     } else {
      break;
     }
    }
   }
   goto tail16;
  }
  tail16:;
  {
   u64 v94 = At<u64>(loc8, 0x40);
   u32 m504;
   u32 t111 = __atomic_sub_fetch((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m504 = t111;
   if (!((s32)m504 > (s32)0x0u)) {
    u64 v95 = At<u64>(loc8, 0x40);
    u64 v96 = At<u64>((void*)v95, 0x0);
    u64 v97 = At<u64>((void*)v96, 0x8);
    ((void (*)(u64))v97)(v95);
   }
   m532 = JUNK_X(2);
   m536 = JUNK_X(3);
   m537 = JUNK_X(4);
   goto tail17;
  }
  tail17:;
  self->mUnkB0 = m332;
  m545 = m332;
  m562 = m532;
  m566 = m536;
  m567 = m537;
 } else {
  m545 = v70;
  m562 = m349;
  m566 = m353;
  m567 = m354;
 }
 u32 v98 = self->mUnk80;
 u32 m644;
 u32 m646;
 u64 m641;
 void* m642;
 u64 m643;
 u64 m650;
 u64 m692;
 f32 m602;
 f32 m640;
 f32 m647;
 f32 m689;
 f32 m686;
 f32 m687;
 f32 m688;
 u64 m704;
 u64 m603;
 u64 m712;
 f32 m701;
 f32 m711;
 u64 m773;
 u64 m774;
 u64 m770;
 f32 m769;
 if ((u32)(v98 + 0x1u) != 0) {
  goto tail18;
 }
 {
  u32 v99 = self->mUnk88;
  if (!(v99 == 0)) {
   goto tail18;
  }
  goto tail26;
 }
 tail18:;
 {
  u64 v100 = self->mUnk30;
  f32 t114 = 0.0f - m545;
  f32 t115 = (t114 >= 0.0f) ? 0.0f : m545;
  f32 t116 = t115 + -1.0f;
  f32 t117 = (t116 >= 0.0f) ? 1.0f : t115;
  f32 r17 = Fn_EvaluateCurveRaw((u8*)v100 + 0x20, 0x0, m562, m566, m567, t117);
  u64 xj17_0 = JUNK_X(0);
  u32 v101 = (u32)(s8)At<u8>((void*)v100, 0x4A);
  f32 m596;
  if (v101 == 0x1u) {
   f32 v102 = At<f32>((void*)v100, 0x40);
   f32 v103 = At<f32>((void*)v100, 0x44);
   f32 t118 = v102 - r17;
   f32 t119 = (t118 >= 0.0f) ? v102 : r17;
   f32 t120 = t119 - v103;
   f32 t121 = (t120 >= 0.0f) ? v103 : t119;
   m596 = t121;
  } else {
   f32 m590;
   if (v101 == 0x2u) {
    f32 v104 = At<f32>((void*)v100, 0x40);
    f32 v105 = At<f32>((void*)v100, 0x44);
    f32 t122 = v105 - v104;
    f32 m584;
    if (!(t122 > 0.0f)) {
     m584 = v104;
    } else {
     f32 t123 = v105 + 1.1920928955078125e-07f;
     f32 m579;
     if (r17 > t123) {
      f32 t124 = r17 - v105;
      f32 t125 = t124 / t122;
      u32 t126 = (u32)(t125 != t125 ? 0 : t125 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t125 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t125);
      u32 t127 = (u32)(t126 + 0x1u);
      f32 t128 = (f32)(s32)t127;
      f32 t129 = __builtin_elementwise_fma(-(t122), t128, r17);
      m579 = t129;
     } else {
      f32 t130 = v104 + -1.1920928955078125e-07f;
      f32 m575;
      if (!(r17 < t130)) {
       m575 = r17;
      } else {
       f32 t131 = r17 - v104;
       f32 t132 = t131 / t122;
       u32 t133 = (u32)(t132 != t132 ? 0 : t132 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t132 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t132);
       u32 t134 = (u32)(((s32)(t133 - 0x0u) < 0) ? -t133 : t133);
       u32 t135 = (u32)(t134 + 0x1u);
       f32 t136 = (f32)(s32)t135;
       f32 t137 = __builtin_elementwise_fma(t122, t136, r17);
       m575 = t137;
      }
      m579 = m575;
     }
     m584 = m579;
    }
    m590 = m584;
   } else {
    m590 = r17;
   }
   m596 = m590;
  }
  m602 = m596;
  m603 = xj17_0;
  goto tail19;
 }
 tail19:;
 {
  u32 v106 = self->mUnk80;
  u64 m634;
  if ((u32)(v106 + 0x1u) == 0) {
   m634 = m603;
  } else {
   u64 t138 = (u64)((u64)v106 & 0x1FFFFull);
   u64 t139 = (u64)((u64)(u64)m107 + (t138 << 4));
   u64 t140 = (u64)((u8*)t139) + 0x570160ull;
   u64 v107 = At<u64>((void*)t140, 0x0);
   u64 m625;
   if (v107 == 0) {
    m625 = m603;
   } else {
    u32 v108 = At<u32>((void*)v107, 0x18);
    u64 m616;
    if (v108 != v106) {
     m616 = m603;
    } else {
     u32 v109 = (u32)At<u8>((void*)v107, 0x1C);
     u32 t141 = (u32)(v109 & 0x6u);
     u64 m607;
     if (t141 != 0x2u) {
      m607 = m603;
     } else {
      u64 v110 = At<u64>((void*)v107, 0x0);
      u64 v111 = At<u64>((void*)v110, 0x10);
      u64 r18 = ((u64 (*)(u64, f32, f32, f32, f32))v111)(v107, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
      if (!((u32)r18 != 0x2C4F2D31u)) {
       u64 v112 = At<u64>((void*)v107, 0x48);
       At<u8>((void*)v107, 0x188) = 0x1;
       u32 v113 = (u32)At<u8>((void*)v107, 0x1C);
       u32 t142 = (u32)(v113 & 0xF8u);
       u32 v114 = At<u32>((void*)v107, 0x148);
       if (!(v112 == 0)) {
        m644 = v114;
        m646 = (u32)(t142 == 0xD8u);
        m641 = v112;
        m642 = (u8*)v107 + 0x40;
        m643 = v107;
        m640 = m602;
        goto tail20;
       }
       u64 v115 = At<u64>((void*)v107, 0x88);
       if (!(v115 == 0)) {
        m644 = v114;
        m646 = (u32)(t142 == 0xD8u);
        m641 = v115;
        m642 = (u8*)v107 + 0x80;
        m643 = v107;
        m640 = m602;
        goto tail20;
       }
       m650 = v107;
       m647 = m602;
       goto tail21;
      }
      m607 = r18;
     }
     m616 = m607;
    }
    m625 = m616;
   }
   m634 = m625;
  }
  m712 = m634;
  m711 = m602;
  goto tail24;
 }
 tail20:;
 {
  u64 v116 = At<u64>((void*)m641, 0x0);
  u32 t143 = (u32)(((m646 != 0) ? m644 != 0x0u : 0) ? 1 : 0);
  u64 v117 = At<u64>((void*)v116, 0x10);
  ((void (*)(u64, void*, u64))v117)(m641, m642, (u64)t143);
  m650 = m643;
  m647 = m640;
  goto tail21;
 }
 tail21:;
 {
  u32 v118 = (u32)At<u8>((void*)m650, 0x185);
  u32 v119 = (u32)At<u8>((void*)m650, 0x188);
  u32 t144 = (u32)(v118 | v119);
  f32 m678;
  f32 m679;
  f32 m680;
  if (t144 == 0) {
   m678 = JUNK_S(1);
   m679 = JUNK_S(2);
   m680 = JUNK_S(3);
  } else {
   u32 v120 = (u32)At<u8>((void*)m650, 0x1C);
   u32 t145 = (u32)(v120 & 0xF8u);
   f32 m670;
   f32 m671;
   f32 m672;
   if (t145 != 0xD8u) {
    m670 = JUNK_S(1);
    m671 = JUNK_S(2);
    m672 = JUNK_S(3);
   } else {
    u32 v121 = At<u32>((void*)m650, 0x148);
    f32 m662;
    f32 m663;
    f32 m664;
    if (v121 == 0) {
     m662 = JUNK_S(1);
     m663 = JUNK_S(2);
     m664 = JUNK_S(3);
    } else {
     u64 v122 = At<u64>((void*)m650, 0xC8);
     f32 m654;
     f32 m655;
     f32 m656;
     if (v122 == 0) {
      m654 = JUNK_S(1);
      m655 = JUNK_S(2);
      m656 = JUNK_S(3);
     } else {
      u64 v123 = At<u64>((void*)v122, 0x0);
      u64 v124 = At<u64>((void*)v123, 0x10);
      Floats4f r20 = ((Floats4f (*)(u64, void*, u64))v124)(v122, (u8*)m650 + 0xC0, 0x1);
      m654 = r20.f1;
      m655 = r20.f2;
      m656 = r20.f3;
     }
     m662 = m654;
     m663 = m655;
     m664 = m656;
    }
    m670 = m662;
    m671 = m663;
    m672 = m664;
   }
   m678 = m670;
   m679 = m671;
   m680 = m672;
  }
  m692 = m650;
  m689 = m647;
  m686 = m678;
  m687 = m679;
  m688 = m680;
  goto tail22;
 }
 tail22:;
 {
  f32 v125 = At<f32>((void*)m692, 0x178);
  f32 v126 = At<f32>((void*)m692, 0x170);
  f32 t146 = m689 * v125;
  Fn_7100067A8C(m692, m107, 0x1, t146, m686, m687, m688);
  f32 v127 = At<f32>((void*)m692, 0x170);
  f32 t147 = __builtin_fabsf(v126 - v127);
  if (!(t147 < v26)) {
   u32 t148 = (u32)((v126 < v127) ? 1 : 0);
   At<u8>((void*)m692, 0x186) = (u8)t148;
  }
  m704 = m692;
  m701 = m689;
  goto tail23;
 }
 tail23:;
 {
  At<u8>((void*)m704, 0x18B) = 0x1;
  Fn_71000BC8FC(m704, m107, 0.0f);
  u64 r23 = Fn_SetRequested187F88(m704, m107, 0x0);
  m712 = r23;
  m711 = m701;
  goto tail24;
 }
 tail24:;
 {
  u64 v128 = (u64)(s32)self->mUnk88;
  if (!((u32)v128 == 0)) {
   u64 v129 = self->mUnk90;
   u64 t149 = (u64)(v128 << 2);
   u64 l24 = m712;
   u64 l25 = v129;
   u64 l26 = t149;
   for (;;) {
    u32 v130 = At<u32>((void*)l25, 0x0);
    u64 m759;
    if ((u32)(v130 + 0x1u) == 0) {
     m759 = l24;
    } else {
     u64 t150 = (u64)((u64)v130 & 0x1FFFFull);
     u64 t152 = (u64)&((Elem10*)((u8*)m107 + 0x570160))[t150];
     u64 v131 = At<u64>((void*)t152, 0x0);
     u64 m751;
     if (v131 == 0) {
      m751 = l24;
     } else {
      u32 v132 = At<u32>((void*)v131, 0x18);
      u64 m743;
      if (v132 != v130) {
       m743 = l24;
      } else {
       u32 v133 = (u32)At<u8>((void*)v131, 0x1C);
       u32 t153 = (u32)(v133 & 0x6u);
       u64 m735;
       if (t153 != 0x2u) {
        m735 = l24;
       } else {
        u64 v134 = At<u64>((void*)v131, 0x0);
        u64 v135 = At<u64>((void*)v134, 0x10);
        u64 r24 = ((u64 (*)(u64, f32, f32, f32, f32))v135)(v131, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        u64 m729;
        if ((u32)r24 != 0xDF31EC16u) {
         m729 = r24;
        } else {
         u64 v136 = At<u64>((void*)v131, 0x148);
         u64 m723;
         if (v136 == 0) {
          m723 = v136;
         } else {
          u64 v137 = At<u64>((void*)v136, 0x0);
          u64 v138 = At<u64>((void*)v137, 0xC8);
          u64 r25 = ((u64 (*)(u64, f32))v138)(v136, m711);
          m723 = r25;
         }
         m729 = m723;
        }
        m735 = m729;
       }
       m743 = m735;
      }
      m751 = m743;
     }
     m759 = m751;
    }
    m773 = l25;
    m774 = l26;
    m770 = m759;
    m769 = m711;
    goto tail25;
   }
  }
  goto tail26;
 }
 tail25:;
 {
  u64 t154 = (u64)(m774 - 0x4ull);
  if (m774 != 0x4ull) {
   u64 l27 = m770;
   u64 l28 = (u64)((u64)m773 + 0x4);
   u64 l29 = t154;
   for (;;) {
    u32 v139 = At<u32>((void*)l28, 0x0);
    u64 m817;
    if ((u32)(v139 + 0x1u) == 0) {
     m817 = l27;
    } else {
     u64 t155 = (u64)((u64)v139 & 0x1FFFFull);
     u64 t157 = (u64)&((Elem10*)((u8*)m107 + 0x570160))[t155];
     u64 v140 = At<u64>((void*)t157, 0x0);
     u64 m809;
     if (v140 == 0) {
      m809 = l27;
     } else {
      u32 v141 = At<u32>((void*)v140, 0x18);
      u64 m801;
      if (v141 != v139) {
       m801 = l27;
      } else {
       u32 v142 = (u32)At<u8>((void*)v140, 0x1C);
       u32 t158 = (u32)(v142 & 0x6u);
       u64 m793;
       if (t158 != 0x2u) {
        m793 = l27;
       } else {
        u64 v143 = At<u64>((void*)v140, 0x0);
        u64 v144 = At<u64>((void*)v143, 0x10);
        u64 r26 = ((u64 (*)(u64, f32, f32, f32, f32))v144)(v140, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        u64 m787;
        if ((u32)r26 != 0xDF31EC16u) {
         m787 = r26;
        } else {
         u64 v145 = At<u64>((void*)v140, 0x148);
         u64 m781;
         if (v145 == 0) {
          m781 = v145;
         } else {
          u64 v146 = At<u64>((void*)v145, 0x0);
          u64 v147 = At<u64>((void*)v146, 0xC8);
          u64 r27 = ((u64 (*)(u64, f32))v147)(v145, m769);
          m781 = r27;
         }
         m787 = m781;
        }
        m793 = m787;
       }
       m801 = m793;
      }
      m809 = m801;
     }
     m817 = m809;
    }
    u64 t159 = (u64)(l29 - 0x4ull);
    if (l29 != 0x4ull) {
     u64 nl27 = m817;
     u64 nl28 = (u64)((u64)l28 + 0x4);
     u64 nl29 = t159;
     l27 = nl27;
     l28 = nl28;
     l29 = nl29;
     continue;
    } else {
     break;
    }
   }
  }
  goto tail26;
 }
 tail26:;
}
