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

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE580[] __asm__("g_71013BE580") __attribute__((aligned(8)));
extern u8 G_71013BE944[] __asm__("g_71013BE944") __attribute__((aligned(4)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
extern u8 G_71013BF428[] __asm__("g_71013BF428") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100059AD0(u64, void*) __asm__("Fn_7100059AD0");
f32 Fn_7100252810(u64, void*, void*) __asm__("Fn_7100252810");
Floats4f Fn_Get1870B0(void*, void*) __asm__("_Z9Get1870B0P9Obj1870B0m");
u32 Fn_Get2A65D0(u64, void*) __asm__("_Z9Get2A65D0P9Obj2A65D0m");
Floats4f Fn_memset(void*, int, u64) __asm__("memset");

struct Obj2A5CBC {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x278];
 u32 mUnk2B0;  // 0x2B0
 u8 mPad2B4[0x74];
 u64 mUnk328;  // 0x328
 u32 mUnk330;  // 0x330
 u8 mPad334[0x10];
 u32 mUnk344;  // 0x344
 u8 mPad348[0x6C];
 u32 mUnk3B4;  // 0x3B4
 u8 mPad3B8[0x18];
 f32 mUnk3D0;  // 0x3D0
 u8 mPad3D4[0xD];
 u8 mUnk3E1;  // 0x3E1
 u8 mUnk3E2;  // 0x3E2
 u8 mUnk3E3;  // 0x3E3
};

f32 Fn_71002A5CBC(Obj2A5CBC* self, u8* a1, f32 f0) __asm__("Fn_71002A5CBC");

// 0x71002A5CBC
f32 Fn_71002A5CBC(Obj2A5CBC* self, u8* a1, f32 f0) {
 u64 v0 = self->mUnk20;
 u64 v1 = At<u64>((void*)v0, 0xF0);
 u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
 u64 m3;
 u64 m10;
 if ((u32)v2 == 0) {
  m3 = v1;
  goto tail0;
 }
 {
  u64 t0 = (u64)(v2 << 2);
  u64 l0 = v1;
  u64 l1 = t0;
  for (;;) {
   u32 v3 = At<u32>((void*)l0, 0x0);
   if (v3 == 0xCDF88CA0u) {
    m3 = l0;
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
  m10 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t2 = (u64)&((f32*)(v1))[v2];
  u64 m6;
  if ((u8*)m3 == (u8*)t2) {
   m6 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v4 = At<u64>((void*)v0, 0xB0);
   u64 t3 = (u64)(m3 - v1);
   u64 t4 = (u64)(v4 + t3);
   m6 = t4;
  }
  m10 = m6;
 }
 tail1:;
 u32 v5 = At<u32>((void*)m10, 0x0);
 u32 m68;
 u64 m69;
 u64 m37;
 u64 m57;
 if ((u32)(v5 + 0x1u) == 0) {
  m37 = (u64)(u64)self;  // warm 1
  goto tail2;  // warm 1
 }
 {
  u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
  u64 t6 = (u64)((u64)a1 + (t5 << 4));
  u64 t7 = (u64)((u8*)t6) + 0x570160ull;
  u64 v6 = At<u64>((void*)t7, 0x0);
  if (v6 == 0) {
   m37 = (u64)(u64)self;  // warm 2
   goto tail2;  // warm 2
  }
  u32 v7 = At<u32>((void*)v6, 0x18);
  if (v7 != v5) {
   m37 = (u64)(u64)self;  // warm 3
   goto tail2;  // warm 3
  }
  u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
  u32 t8 = (u32)(v8 & 0x6u);
  if (t8 != 0x2u) {
   m37 = (u64)(u64)self;  // warm 4
   goto tail2;  // warm 4
  }
  u64 v9 = At<u64>((void*)v6, 0x0);
  u64 v10 = At<u64>((void*)v9, 0x10);
  u64 r0 = ((u64 (*)(u64))v10)(v6);
  if ((u32)r0 != 0xCDF88CA0u) {
   m37 = r0;  // warm 5
   goto tail2;  // warm 5
  }
  u64 v11 = At<u64>((void*)v6, 0x0);
  u64 v12 = At<u64>((void*)v11, 0x10);
  u64 r1 = ((u64 (*)(u64))v12)(v6);
  if ((u32)r1 != 0xCDF88CA0u) {
   m37 = r1;  // warm 6
   goto tail2;  // warm 6
  }
  u64 v13 = self->mUnk30;
  u64 v14 = (u64)(s32)At<u32>((void*)v6, 0xA8);
  u32 v15 = At<u32>((void*)v13, 0x13C);
  u64 v16 = At<u64>((void*)v6, 0xB0);
  u64 t9 = (u64)&((f32*)(v16))[v14];
  u64 m22;
  if ((s32)(u32)v14 < (s32)0x1u) {
   m22 = v16;
  } else {
   u64 t10 = (u64)(v14 & 0x3FFFFFFFFFFFFFFFull);
   u64 m16;
   u64 l2 = v16;
   u64 l3 = t10;
   u64 l4 = 0x0;
   for (;;) {
    u64 t11 = (u64)(l3 >> 1);
    u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
    u64 t13 = (u64)(l3 + t12);
    u64 t14 = (u64)&((f32*)(l2))[t11];
    u32 v17 = At<u32>((void*)t14, 0x0);
    u64 t15 = (u64)((v17 < v15) ? t13 : t11);
    u64 t16 = (u64)((v17 < v15) ? (u64)((u64)t14 + 0x4) : l2);
    if ((s64)t15 > (s64)0x0ull) {
     u64 nl2 = t16;
     u64 nl3 = t15;
     u64 nl4 = t11;
     l2 = nl2;
     l3 = nl3;
     l4 = nl4;
     continue;
    } else {
     m16 = t16;
     break;
    }
   }
   m22 = m16;
  }
  u32 m31;
  u64 m29;
  u64 m32;
  if ((u8*)t9 == (u8*)m22) {
   m29 = (u64)v15;
   goto tail4;
  }
  {
   u32 v18 = At<u32>((void*)m22, 0x0);
   if (!(v18 <= v15)) {
    m29 = (u64)v15;
    goto tail4;
   }
   u64 v19 = At<u64>((void*)v6, 0xC0);
   if (v19 == 0) {
    m29 = v19;
    goto tail4;
   }
   u64 t17 = (u64)(m22 - v16);
   u64 t18 = (u64)&((u16*)(v19))[t17];
   u32 v20 = (u32)At<u8>((void*)t18, 0x4);
   u32 t19 = (u32)((v20 != 0x0u) ? 1 : 0);
   m31 = 0x1;
   m32 = (u64)t19;
   goto tail5;
  }
  tail4:;
  {
   m31 = 0x0;
   m32 = m29;
  }
  tail5:;
  u32 t20 = (u32)(m31 & (u32)m32);
  m68 = 0x1;
  m69 = (u64)t20;
  m57 = r1;
  goto tail6;
 }
 tail2:;
 {
  m68 = 0x0;
  m69 = 0x0;
  m57 = m37;
 }
 tail6:;
 u64 v21 = self->mUnk20;
 u64 v22 = At<u64>((void*)v21, 0xF0);
 u64 v23 = (u64)(s32)At<u32>((void*)v21, 0xE8);
 u64 m80;
 u64 m87;
 u64 m92;
 if ((u32)v23 == 0) {
  m80 = v22;
  goto tail7;
 }
 {
  u64 t21 = (u64)(v23 << 2);
  u64 l5 = v22;
  u64 l6 = t21;
  for (;;) {
   u32 v24 = At<u32>((void*)l5, 0x0);
   if (v24 == 0xCDF88CA0u) {
    m80 = l5;
    goto tail7;
   } else {
    u64 t22 = (u64)(l6 - 0x4ull);
    if (l6 != 0x4ull) {
     u64 nl5 = (u64)((u64)l5 + 0x4);
     u64 nl6 = t22;
     l5 = nl5;
     l6 = nl6;
     continue;
    } else {
     break;
    }
   }
  }
  m87 = (u64)(u64)G_71013CE3C0;
  m92 = v22;
  goto tail8;
 }
 tail7:;
 {
  u64 t23 = (u64)&((f32*)(v22))[v23];
  u64 m83;
  u64 m85;
  if ((u8*)m80 == (u8*)t23) {
   m83 = (u64)(u64)G_71013CE3C0;  // warm 7
   m85 = v22;  // warm 7
  } else {
   u64 v25 = At<u64>((void*)v21, 0xB0);
   u64 t24 = (u64)(m80 - v22);
   u64 t25 = (u64)(v25 + t24);
   m83 = t25;
   m85 = t24;
  }
  m87 = m83;
  m92 = m85;
 }
 tail8:;
 u32 v26 = At<u32>((void*)m87, 0x0);
 u32 m152;
 u64 m131;
 u64 m153;
 u64 m114;
 u64 m136;
 if ((u32)(v26 + 0x1u) == 0) {
  m131 = m92;  // warm 8
  m114 = m57;  // warm 8
  goto tail9;  // warm 8
 }
 {
  u64 t26 = (u64)((u64)v26 & 0x1FFFFull);
  u64 t27 = (u64)((u64)a1 + (t26 << 4));
  u64 t28 = (u64)((u8*)t27) + 0x570160ull;
  u64 v27 = At<u64>((void*)t28, 0x0);
  if (v27 == 0) {
   m131 = t27;  // warm 9
   m114 = m57;  // warm 9
   goto tail9;  // warm 9
  }
  u32 v28 = At<u32>((void*)v27, 0x18);
  if (v28 != v26) {
   m131 = (u64)v28;  // warm 10
   m114 = m57;  // warm 10
   goto tail9;  // warm 10
  }
  u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
  u32 t29 = (u32)(v29 & 0x6u);
  if (t29 != 0x2u) {
   m131 = (u64)v28;  // warm 11
   m114 = m57;  // warm 11
   goto tail9;  // warm 11
  }
  u64 v30 = At<u64>((void*)v27, 0x0);
  u64 v31 = At<u64>((void*)v30, 0x10);
  u64 r2 = ((u64 (*)(u64))v31)(v27);
  if ((u32)r2 != 0xCDF88CA0u) {
   m131 = 0x0;  // warm 12
   m114 = r2;  // warm 12
   goto tail9;  // warm 12
  }
  u64 v32 = At<u64>((void*)v27, 0x0);
  u64 v33 = At<u64>((void*)v32, 0x10);
  u64 r3 = ((u64 (*)(u64))v33)(v27);
  if ((u32)r3 != 0xCDF88CA0u) {
   m131 = 0x0;  // warm 13
   m114 = r3;  // warm 13
   goto tail9;  // warm 13
  }
  u64 v34 = self->mUnk30;
  u64 v35 = (u64)(s32)At<u32>((void*)v27, 0xA8);
  u32 v36 = At<u32>((void*)v34, 0x150);
  u64 v37 = At<u64>((void*)v27, 0xB0);
  u64 t30 = (u64)&((f32*)(v37))[v35];
  u64 m99;
  if ((s32)(u32)v35 < (s32)0x1u) {
   m99 = v37;
  } else {
   u64 t31 = (u64)(v35 & 0x3FFFFFFFFFFFFFFFull);
   u64 m93;
   u64 l7 = v37;
   u64 l8 = t31;
   u64 l9 = 0x0;
   for (;;) {
    u64 t32 = (u64)(l8 >> 1);
    u64 t33 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
    u64 t34 = (u64)(l8 + t33);
    u64 t35 = (u64)&((f32*)(l7))[t32];
    u32 v38 = At<u32>((void*)t35, 0x0);
    u64 t36 = (u64)((v38 < v36) ? t34 : t32);
    u64 t37 = (u64)((v38 < v36) ? (u64)((u64)t35 + 0x4) : l7);
    if ((s64)t36 > (s64)0x0ull) {
     u64 nl7 = t37;
     u64 nl8 = t36;
     u64 nl9 = t32;
     l7 = nl7;
     l8 = nl8;
     l9 = nl9;
     continue;
    } else {
     m93 = t37;
     break;
    }
   }
   m99 = m93;
  }
  u32 m108;
  u64 m106;
  u64 m109;
  if ((u8*)t30 == (u8*)m99) {
   m106 = (u64)v36;
   goto tail11;
  }
  {
   u32 v39 = At<u32>((void*)m99, 0x0);
   if (!(v39 <= v36)) {
    m106 = (u64)v36;
    goto tail11;
   }
   u64 v40 = At<u64>((void*)v27, 0xC0);
   if (v40 == 0) {
    m106 = v40;
    goto tail11;
   }
   u64 t38 = (u64)(m99 - v37);
   u64 t39 = (u64)&((u16*)(v40))[t38];
   u32 v41 = (u32)At<u8>((void*)t39, 0x4);
   u32 t40 = (u32)((v41 != 0x0u) ? 1 : 0);
   m108 = 0x1;
   m109 = (u64)t40;
   goto tail12;
  }
  tail11:;
  {
   m108 = 0x0;
   m109 = m106;
  }
  tail12:;
  u32 t41 = (u32)(m108 & (u32)m109);
  m152 = 0x1;
  m153 = (u64)t41;
  m136 = r3;
  goto tail13;
 }
 tail9:;
 {
  m152 = 0x0;
  m153 = m131;
  m136 = m114;
 }
 tail13:;
 u64 v42 = self->mUnk20;
 u64 v43 = At<u64>((void*)v42, 0xF0);
 u64 v44 = (u64)(s32)At<u32>((void*)v42, 0xE8);
 u64 m157;
 u64 m166;
 if ((u32)v44 == 0) {
  m157 = v43;
  goto tail14;
 }
 {
  u64 t42 = (u64)(v44 << 2);
  u64 l10 = v43;
  u64 l11 = t42;
  for (;;) {
   u32 v45 = At<u32>((void*)l10, 0x0);
   if (v45 == 0xCDF88CA0u) {
    m157 = l10;
    goto tail14;
   } else {
    u64 t43 = (u64)(l11 - 0x4ull);
    if (l11 != 0x4ull) {
     u64 nl10 = (u64)((u64)l10 + 0x4);
     u64 nl11 = t43;
     l10 = nl10;
     l11 = nl11;
     continue;
    } else {
     break;
    }
   }
  }
  m166 = (u64)(u64)G_71013CE3C0;
  goto tail15;
 }
 tail14:;
 {
  u64 t44 = (u64)&((f32*)(v43))[v44];
  u64 m162;
  if ((u8*)m157 == (u8*)t44) {
   m162 = (u64)(u64)G_71013CE3C0;  // warm 14
  } else {
   u64 v46 = At<u64>((void*)v42, 0xB0);
   u64 t45 = (u64)(m157 - v43);
   u64 t46 = (u64)(v46 + t45);
   m162 = t46;
  }
  m166 = m162;
 }
 tail15:;
 u32 t47 = (u32)(m152 & (u32)m153);
 u32 v47 = At<u32>((void*)m166, 0x0);
 u32 t48 = (u32)(m68 & (u32)m69);
 u64 m266;
 u64 m250;
 u64 m252;
 u64 m265;
 u64 m282;
 u64 m416;
 u64 m408;
 u64 m410;
 u64 m415;
 u64 m424;
 u64 m413;
 u64 m428;
 u64 m436;
 u32 m229;
 u32 m259;
 u32 m290;
 u32 m414;
 u32 m429;
 u32 m438;
 u32 m439;
 u32 m448;
 u32 m457;
 u32 m470;
 u32 m458;
 u32 m486;
 u32 m447;
 u32 m456;
 u32 m484;
 u32 m516;
 u32 m542;
 u32 m558;
 f32 m585;
 f32 m584;
 f32 m217;
 f32 m247;
 f32 m278;
 f32 m405;
 f32 m420;
 f32 m433;
 f32 m442;
 f32 m451;
 f32 m460;
 f32 m474;
 f32 m506;
 f32 m537;
 f32 m548;
 f32 m588;
 u64 m445;
 u64 m454;
 u64 m468;
 u64 m482;
 u64 m514;
 u64 m540;
 u64 m556;
 u64 m596;
 u64 m616;
 f32 m502;
 f32 m533;
 f32 m544;
 f32 m603;
 f32 m503;
 f32 m534;
 f32 m545;
 f32 m604;
 f32 m504;
 f32 m535;
 f32 m546;
 f32 m605;
 f32 m505;
 f32 m536;
 f32 m547;
 f32 m606;
 f32 m607;
 f32 m209;
 f32 m239;
 f32 m270;
 f32 m623;
 u64 m191;
 u64 m218;
 u64 m248;
 u64 m279;
 u64 m632;
 if ((u32)(v47 + 0x1u) == 0) {
  m191 = m136;  // warm 15
  goto tail16;  // warm 15
 }
 {
  u64 t49 = (u64)((u64)v47 & 0x1FFFFull);
  u64 t50 = (u64)((u64)a1 + (t49 << 4));
  u64 t51 = (u64)((u8*)t50) + 0x570160ull;
  u64 v48 = At<u64>((void*)t51, 0x0);
  if (v48 == 0) {
   m191 = m136;  // warm 16
   goto tail16;  // warm 16
  }
  u32 v49 = At<u32>((void*)v48, 0x18);
  if (v49 != v47) {
   m191 = m136;  // warm 17
   goto tail16;  // warm 17
  }
  u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
  u32 t52 = (u32)(v50 & 0x6u);
  if (t52 != 0x2u) {
   m191 = m136;  // warm 18
   goto tail16;  // warm 18
  }
  u64 v51 = At<u64>((void*)v48, 0x0);
  u64 v52 = At<u64>((void*)v51, 0x10);
  u64 r4 = ((u64 (*)(u64))v52)(v48);
  if ((u32)r4 != 0xCDF88CA0u) {
   m191 = r4;  // warm 19
   goto tail16;  // warm 19
  }
  u64 v53 = At<u64>((void*)v48, 0x0);
  u64 v54 = At<u64>((void*)v53, 0x10);
  u64 r5 = ((u64 (*)(u64))v54)(v48);
  if ((u32)r5 != 0xCDF88CA0u) {
   m191 = r5;  // warm 20
   goto tail16;  // warm 20
  }
  u64 v55 = self->mUnk30;
  u64 v56 = At<u64>((void*)v48, 0xB0);
  u64 v57 = (u64)(s32)At<u32>((void*)v48, 0xA8);
  u64 t53 = (u64)&((f32*)(v56))[v57];
  u32 v58 = At<u32>((void*)v55, 0x178);
  u64 m176;
  if ((s32)(u32)v57 < (s32)0x1u) {
   m176 = v56;
  } else {
   u64 t54 = (u64)(v57 & 0x3FFFFFFFFFFFFFFFull);
   u64 m170;
   u64 l12 = v56;
   u64 l13 = t54;
   u64 l14 = 0x0;
   for (;;) {
    u64 t55 = (u64)(l13 >> 1);
    u64 t56 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
    u64 t57 = (u64)(l13 + t56);
    u64 t58 = (u64)&((f32*)(l12))[t55];
    u32 v59 = At<u32>((void*)t58, 0x0);
    u64 t59 = (u64)((v59 < v58) ? t57 : t55);
    u64 t60 = (u64)((v59 < v58) ? (u64)((u64)t58 + 0x4) : l12);
    if ((s64)t59 > (s64)0x0ull) {
     u64 nl12 = t60;
     u64 nl13 = t59;
     u64 nl14 = t55;
     l12 = nl12;
     l13 = nl13;
     l14 = nl14;
     continue;
    } else {
     m170 = t60;
     break;
    }
   }
   m176 = m170;
  }
  u32 m186;
  u64 m182;
  u64 m184;
  if ((u8*)t53 == (u8*)m176) {
   m182 = (u64)v58;
   goto tail37;
  }
  {
   u32 v60 = At<u32>((void*)m176, 0x0);
   if (!(v60 <= v58)) {
    m182 = (u64)v58;
    goto tail37;
   }
   u64 v61 = At<u64>((void*)v48, 0xC0);
   if (v61 == 0) {
    m182 = v61;
    goto tail37;
   }
   u64 t61 = (u64)(m176 - v56);
   u64 t62 = (u64)&((u16*)(v61))[t61];
   u32 v62 = (u32)At<u8>((void*)t62, 0x4);
   u32 t63 = (u32)((v62 != 0x0u) ? 1 : 0);
   m186 = 0x1;
   m184 = (u64)t63;
   goto tail38;
  }
  tail37:;
  {
   m186 = 0x0;
   m184 = m182;
  }
  tail38:;
  u32 t64 = (u32)(m186 & (u32)m184);
  f32 r6 = Fn_7100252810(v48, a1, (u8*)v55 + 0x1A0);
  u64 xj6_0 = JUNK_X(0);
  u32 t65 = (u32)(t48 | t47);
  if (((t65 >> 0) & 1) != 0) {
   m229 = t64;
   m217 = r6;
   m209 = r6;
   m218 = xj6_0;
   goto tail17;
  }
  if (!(t64 == 0)) {
   m229 = t64;
   m217 = r6;
   m209 = r6;
   m218 = xj6_0;
   goto tail17;
  }
  self->mUnk3E1 = 0x1;
  m623 = r6;
  m632 = xj6_0;
  goto tail40;
 }
 tail16:;
 {
  m229 = 0x1;
  m217 = 1.0f;
  m209 = JUNK_S(0);
  m218 = m191;
  goto tail17;
 }
 tail17:;
 {
  u64 v63 = self->mUnk20;
  u64 v64 = At<u64>((void*)v63, 0xF0);
  u64 v65 = (u64)(s32)At<u32>((void*)v63, 0xE8);
  if ((u32)v65 == 0) {
   m266 = v64;
   m250 = v65;
   m252 = v64;
   m265 = v63;
   m259 = m229;
   m247 = m217;
   m239 = m209;
   m248 = m218;
   goto tail18;
  }
  u64 t66 = (u64)(v65 << 2);
  u64 l15 = v64;
  u64 l16 = t66;
  for (;;) {
   u32 v66 = At<u32>((void*)l15, 0x0);
   if (v66 == 0xF29B7124u) {
    m266 = v64;
    m250 = v65;
    m252 = l15;
    m265 = v63;
    m259 = m229;
    m247 = m217;
    m239 = m209;
    m248 = m218;
    goto tail18;
   } else {
    u64 t67 = (u64)(l16 - 0x4ull);
    if (l16 != 0x4ull) {
     u64 nl15 = (u64)((u64)l15 + 0x4);
     u64 nl16 = t67;
     l15 = nl15;
     l16 = nl16;
     continue;
    } else {
     break;
    }
   }
  }
  m282 = (u64)(u64)G_71013CE3C0;
  m290 = m229;
  m278 = m217;
  m270 = m209;
  m279 = m218;
  goto tail19;
 }
 tail18:;
 {
  u64 t68 = (u64)&((f32*)(m266))[m250];
  u64 m267;
  if ((u8*)m252 == (u8*)t68) {
   m267 = (u64)(u64)G_71013CE3C0;  // warm 21
  } else {
   u64 v67 = At<u64>((void*)m265, 0xB0);
   u64 t69 = (u64)(m252 - m266);
   u64 t70 = (u64)(v67 + t69);
   m267 = t70;
  }
  m282 = m267;
  m290 = m259;
  m278 = m247;
  m270 = m239;
  m279 = m248;
  goto tail19;
 }
 tail19:;
 {
  u32 v68 = At<u32>((void*)m282, 0x0);
  f32 m377;
  u64 m385;
  if ((u32)(v68 + 0x1u) == 0) {
   m377 = m270;
   m385 = m279;
  } else {
   u64 t71 = (u64)((u64)v68 & 0x1FFFFull);
   u64 t73 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t71];
   u64 v69 = At<u64>((void*)t73, 0x0);
   f32 m352;
   u64 m360;
   if (v69 == 0) {
    m352 = m270;
    m360 = m279;
   } else {
    u32 v70 = At<u32>((void*)v69, 0x18);
    f32 m327;
    u64 m335;
    if (v70 != v68) {
     m327 = m270;
     m335 = m279;
    } else {
     u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
     u32 t74 = (u32)(v71 & 0x6u);
     f32 m302;
     u64 m310;
     if (t74 != 0x2u) {
      m302 = m270;
      m310 = m279;
     } else {
      u64 v72 = At<u64>((void*)v69, 0x0);
      u64 v73 = At<u64>((void*)v72, 0x10);
      u64 r7 = ((u64 (*)(u64))v73)(v69);
      u64 m300;
      if ((u32)r7 != 0xF29B7124u) {
       m300 = r7;
      } else {
       u64 v74 = At<u64>((void*)v69, 0x0);
       u64 v75 = At<u64>((void*)v74, 0x10);
       u64 r8 = ((u64 (*)(u64))v75)(v69);
       if (!((u32)r8 != 0xF29B7124u)) {
        u32 r9 = Fn_Get2A65D0(v69, a1);
        if (((r9 >> 0) & 1) != 0) {
         u64 v76 = self->mUnk20;  // warm 22
         u64 v77 = At<u64>((void*)v76, 0xF0);  // warm 22
         u64 v78 = (u64)(s32)At<u32>((void*)v76, 0xE8);  // warm 22
         if ((u32)v78 == 0) {  // warm 22
          m416 = v77;  // warm 22
          m408 = v78;  // warm 22
          m410 = v77;  // warm 22
          m415 = v76;  // warm 22
          m413 = v69;  // warm 22
          m414 = m290;  // warm 22
          m405 = m278;  // warm 22
          goto tail20;  // warm 22
         }
         u64 t75 = (u64)(v78 << 2);  // warm 23
         u64 l17 = v77;  // warm 23
         u64 l18 = t75;  // warm 23
         for (;;) {  // warm 23
          u32 v79 = At<u32>((void*)l17, 0x0);  // warm 23
          if (v79 == 0xF29B7124u) {  // warm 23
           m416 = v77;  // warm 23
           m408 = v78;  // warm 23
           m410 = l17;  // warm 23
           m415 = v76;  // warm 23
           m413 = v69;  // warm 23
           m414 = m290;  // warm 23
           m405 = m278;  // warm 23
           goto tail20;  // warm 23
          } else {
           u64 t76 = (u64)(l18 - 0x4ull);  // warm 24
           if (l18 != 0x4ull) {  // warm 24
            u64 nl17 = (u64)((u64)l17 + 0x4);  // warm 24
            u64 nl18 = t76;  // warm 24
            l17 = nl17;  // warm 24
            l18 = nl18;  // warm 24
            continue;
           } else {
            break;
           }
          }
         }
         m424 = (u64)(u64)G_71013CE3C0;  // warm 25
         m428 = v69;  // warm 25
         m429 = m290;  // warm 25
         m420 = m278;  // warm 25
         goto tail21;  // warm 25
        }
        m516 = m290;
        m506 = m278;
        m514 = v69;
        m502 = JUNK_S(0);
        m503 = JUNK_S(1);
        m504 = JUNK_S(2);
        m505 = JUNK_S(3);
        goto tail27;
       }
       m300 = r8;
      }
      m302 = JUNK_S(0);
      m310 = m300;
     }
     m327 = m302;
     m335 = m310;
    }
    m352 = m327;
    m360 = m335;
   }
   m377 = m352;
   m385 = m360;
  }
  m623 = m377;
  m632 = m385;
  goto tail40;
 }
 tail20:;
 {
  u64 t77 = (u64)&((f32*)(m416))[m408];
  u64 m417;
  if ((u8*)m410 == (u8*)t77) {
   m417 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v80 = At<u64>((void*)m415, 0xB0);
   u64 t78 = (u64)(m410 - m416);
   u64 t79 = (u64)(v80 + t78);
   m417 = t79;
  }
  m424 = m417;
  m428 = m413;
  m429 = m414;
  m420 = m405;
  goto tail21;
 }
 tail21:;
 {
  u32 v81 = At<u32>((void*)m424, 0x0);
  if ((u32)(v81 + 0x1u) == 0) {
   m470 = m429;
   m460 = m420;
   m468 = m428;
   goto tail25;
  } else {
   u64 t80 = (u64)((u64)v81 & 0x1FFFFull);
   u64 t82 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t80];
   u64 v82 = At<u64>((void*)t82, 0x0);
   if (v82 == 0) {
    m470 = m429;
    m460 = m420;
    m468 = m428;
    goto tail25;
   } else {
    u32 v83 = At<u32>((void*)v82, 0x18);
    if (v83 != v81) {
     m470 = m429;
     m460 = m420;
     m468 = m428;
     goto tail25;
    } else {
     u32 v84 = (u32)At<u8>((void*)v82, 0x1C);
     u32 t83 = (u32)(v84 & 0x6u);
     if (t83 != 0x2u) {
      m470 = m429;
      m460 = m420;
      m468 = m428;
      goto tail25;
     } else {
      u64 v85 = At<u64>((void*)v82, 0x0);
      u64 v86 = At<u64>((void*)v85, 0x10);
      u32 r10 = ((u32 (*)(u64))v86)(v82);
      if (r10 != 0xF29B7124u) {
       m470 = m429;
       m460 = m420;
       m468 = m428;
       goto tail25;
      } else {
       u64 v87 = At<u64>((void*)v82, 0x0);
       u64 v88 = At<u64>((void*)v87, 0x10);
       u32 r11 = ((u32 (*)(u64))v88)(v82);
       if (r11 != 0xF29B7124u) {
        m470 = m429;
        m460 = m420;
        m468 = m428;
        goto tail25;
       } else {
        u32 v89 = At<u32>((void*)v82, 0x164);
        if ((u32)(v89 + 0x1u) == 0) {
         m470 = m429;
         m460 = m420;
         m468 = m428;
         goto tail25;
        } else {
         u32 v90 = self->mUnk344;
         if (v90 != v89) {
          m436 = m428;
          m438 = m429;
          m439 = v89;
          m433 = m420;
          goto tail22;
         }
         f32 v91 = At<f32>(self, 0x3CC);
         f32 v92 = At<f32>(G_71013BE964, 0);
         if (!(v91 < v92)) {
          m436 = m428;
          m438 = m429;
          m439 = v89;
          m433 = m420;
          goto tail22;
         }
         u32 t84 = (u32)(t48 ^ 0x1u);
         if (!(((t84 >> 0) & 1) == 0)) {
          m436 = m428;
          m438 = m429;
          m439 = v89;
          m433 = m420;
          goto tail22;
         }
         u32 v93 = (u32)self->mUnk3E1;
         u32 t85 = (u32)(v93 ^ 0x1u);
         self->mUnk3E1 = (u8)t85;
         u32 m432;
         if (v93 != 0) {
          m432 = t85;
         } else {
          self->mUnk3B4 = 0x0;
          m432 = 0x1;
         }
         m457 = v89;
         m458 = m432;
         m456 = m429;
         m451 = m420;
         m454 = m428;
         goto tail24;
        }
       }
      }
     }
    }
   }
  }
 }
 tail22:;
 {
  self->mUnk3E1 = 0x0;
  u32 v94 = At<u32>((void*)m436, 0x178);
  if ((u32)(v94 + 0x1u) == 0) {
   m448 = m439;
   m447 = m438;
   m442 = m433;
   m445 = m436;
   goto tail23;
  }
  u64 t86 = (u64)((u64)v94 & 0x1FFFFull);
  u64 t88 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t86];
  u64 v95 = At<u64>((void*)t88, 0x0);
  if (v95 == 0) {
   m448 = m439;
   m447 = m438;
   m442 = m433;
   m445 = m436;
   goto tail23;
  }
  u32 v96 = At<u32>((void*)v95, 0x18);
  if (v96 != v94) {
   m448 = m439;
   m447 = m438;
   m442 = m433;
   m445 = m436;
   goto tail23;
  }
  u32 v97 = (u32)At<u8>((void*)v95, 0x1C);
  u32 t89 = (u32)(v97 & 0x6u);
  if (t89 != 0x2u) {
   m448 = m439;
   m447 = m438;
   m442 = m433;
   m445 = m436;
   goto tail23;
  }
  u64 v98 = At<u64>((void*)v95, 0x0);
  u64 v99 = At<u64>((void*)v98, 0x10);
  u32 r12 = ((u32 (*)(u64, f32, f32))v99)(v95, JUNK_S(0), JUNK_S(1));
  u32 m441;
  if (r12 != 0xCEAFD99Cu) {
   u32 v100 = (u32)self->mUnk3E1;
   m441 = v100;
  } else {
   u64 v101 = At<u64>((void*)v95, 0x30);
   u32 v102 = (u32)At<u8>((void*)v101, 0xDF);
   self->mUnk3E2 = (u8)v102;
   u32 t90 = (u32)(m438 ^ 0x1u);
   u32 t91 = (u32)((v102 == 0x0u) ? 0x0u : t90);
   self->mUnk3E1 = (u8)t91;
   m441 = t91;
  }
  m457 = m439;
  m458 = m441;
  m456 = m438;
  m451 = m433;
  m454 = m436;
  goto tail24;
 }
 tail23:;
 {
  m457 = m448;
  m458 = 0x0;
  m456 = m447;
  m451 = m442;
  m454 = m445;
  goto tail24;
 }
 tail24:;
 {
  self->mUnk344 = m457;
  m486 = m458;
  m484 = m456;
  m474 = m451;
  m482 = m454;
  goto tail26;
 }
 tail25:;
 {
  u32 t92 = (u32)(m470 ^ 0x1u);
  self->mUnk3E2 = 0x0;
  self->mUnk3E1 = (u8)t92;
  m486 = t92;
  m484 = m470;
  m474 = m460;
  m482 = m468;
  goto tail26;
 }
 tail26:;
 {
  f32 m488;
  f32 m489;
  f32 m490;
  f32 m491;
  if (m486 != 0) {
   m488 = JUNK_S(0);
   m489 = JUNK_S(1);
   m490 = JUNK_S(2);
   m491 = JUNK_S(3);
  } else {
   self->mUnk330 = 0x0;
   self->mUnk328 = 0x0;
   At<void*>(self, 0x318) = (u8*)self + 0x2B4;
   Floats4f r13 = Fn_memset((u8*)self + 0x2B4, 0x0, 0x60);
   At<void*>(self, 0x320) = (u8*)self + 0x2B4;
   self->mUnk3E3 = (u8)m484;
   self->mUnk2B0 = 0xC;
   m488 = r13.f0;
   m489 = r13.f1;
   m490 = r13.f2;
   m491 = r13.f3;
  }
  m516 = m484;
  m506 = m474;
  m514 = m482;
  m502 = m488;
  m503 = m489;
  m504 = m490;
  m505 = m491;
  goto tail27;
 }
 tail27:;
 {
  f32 m520;
  f32 m521;
  f32 m522;
  f32 m523;
  if (t47 != 0) {
   Floats4f r14 = Fn_Get1870B0(self, a1);  // warm 26
   f32 t93 = __builtin_fabsf(r14.f0);  // warm 26
   f32 v103 = At<f32>(G_71013BEE0C, 0);  // warm 26
   if (!(t93 < v103)) {  // warm 26
    m542 = m516;  // warm 26
    m537 = m506;  // warm 26
    m540 = m514;  // warm 26
    m533 = v103;  // warm 26
    m534 = r14.f1;  // warm 26
    m535 = t93;  // warm 26
    m536 = r14.f3;  // warm 26
    goto tail28;  // warm 26
   }
   f32 t94 = __builtin_fabsf(r14.f1);  // warm 27
   if (!(t94 < v103)) {  // warm 27
    m542 = m516;  // warm 27
    m537 = m506;  // warm 27
    m540 = m514;  // warm 27
    m533 = v103;  // warm 27
    m534 = t94;  // warm 27
    m535 = t93;  // warm 27
    m536 = r14.f3;  // warm 27
    goto tail28;  // warm 27
   }
   m520 = v103;  // warm 28
   m521 = t94;  // warm 28
   m522 = t93;  // warm 28
   m523 = r14.f3;  // warm 28
  } else {
   m520 = m502;
   m521 = m503;
   m522 = m504;
   m523 = m505;
  }
  m558 = m516;
  m548 = m506;
  m556 = m514;
  m544 = m520;
  m545 = m521;
  m546 = m522;
  m547 = m523;
  goto tail29;
 }
 tail28:;
 {
  self->mUnk3E1 = 0x1;
  m558 = m542;
  m548 = m537;
  m556 = m540;
  m544 = m533;
  m545 = m534;
  m546 = m535;
  m547 = m536;
  goto tail29;
 }
 tail29:;
 {
  u32 v104 = (u32)self->mUnk3E3;
  if (!(v104 == 0)) {
   u32 v105 = (u32)self->mUnk3E1;
   u32 t95 = (u32)((v105 != 0x0u) ? 0x0u : m558);
   if (!(((t95 >> 0) & 1) == 0)) {
    u32 v106 = self->mUnk2B0;
    f32 m576;
    f32 m575;
    if (v106 == 0) {
     m576 = 0.0f;  // warm 29
     m575 = 0.0f;  // warm 29
    } else {
     u64 v107 = At<u64>(self, 0x318);
     f32 m568;
     f32 m567;
     if (v107 == 0) {
      m568 = 0.0f;
      m567 = 0.0f;
     } else {
      u64 v108 = At<u64>(self, 0x320);
      f32 m563;
      f32 m562;
      f32 l19 = 0.0f;
      f32 l20 = 0.0f;
      u64 l21 = v107;
      for (;;) {
       f32 v109 = At<f32>((void*)l21, 0x0);
       f32 v110 = At<f32>((void*)l21, 0x4);
       f32 t96 = l19 + v110;
       f32 t97 = l20 + v109;
       u64 t98 = (u64)(((u64)((u64)l21 + 0x8) == (u64)((u64)self + 0x314)) ? (u64)((u64)self + 0x2B4) : (u64)((u64)l21 + 0x8));
       if ((u8*)t98 != (u8*)v108) {
        f32 nl19 = t96;
        f32 nl20 = t97;
        u64 nl21 = t98;
        l19 = nl19;
        l20 = nl20;
        l21 = nl21;
        continue;
       } else {
        m563 = t97;
        m562 = t96;
        break;
       }
      }
      m568 = m563;
      m567 = m562;
     }
     m576 = m568;
     m575 = m567;
    }
    m585 = m576;
    m584 = m575;
    m588 = m548;
    m596 = m556;
    goto tail30;
   }
   self->mUnk3E3 = 0x0;
  }
  m616 = m556;
  m603 = m544;
  m604 = m545;
  m605 = m546;
  m606 = m547;
  m607 = JUNK_S(4);
  goto tail31;
 }
 tail30:;
 {
  f64 v111 = At<f64>(G_71013BF428, 0);
  u32 v112 = (u32)self->mUnk3E2;
  v4f t99 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v111, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t100 = vcombine_f32(vrecps_f32(vget_low_f32(t99), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v111, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t100)), vdup_n_f32(0));
  v4f t102 = vcombine_f32(vrecps_f32(vget_low_f32(t101), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v111, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t102)), vdup_n_f32(0));
  f32 v113 = At<f32>(G_71013BEE50, 0);
  f32 t104 = m585 * vgetq_lane_f32(t103, 0);
  f32 t105 = m584 * vgetq_lane_f32(t103, 0);
  f32 v114 = self->mUnk3D0;
  f32 t106 = (v112 == 0x0u) ? 1.0f : v113;
  f32 v115 = At<f32>(G_71013BE944, 0);
  f32 v116 = At<f32>(G_71013BE580, 0);
  f32 t107 = t105 * t105;
  f32 t108 = __builtin_elementwise_fma(t104, t104, t107);
  f32 t109 = (!(v114 <= v115)) ? t106 : v116;
  f32 t110 = m588 * t109;
  f32 t111 = t110 * t110;
  if (t108 >= t111) {
   self->mUnk3E3 = 0x0;  // warm 30
   self->mUnk3E1 = 0x1;  // warm 30
  }
  m616 = m596;
  m603 = t108;
  m604 = t104;
  m605 = t111;
  m606 = t106;
  m607 = v115;
  goto tail31;
 }
 tail31:;
 {
  u64 r15 = Fn_7100059AD0(m616, a1);
  f32 m622;
  if ((((u32)r15 >> 0) & 1) != 0) {
   At<u32>(self, 0x3CC) = 0x0;  // warm 31
   m622 = JUNK_S(0);  // warm 31
  } else {
   f32 v117 = At<f32>(self, 0x3CC);
   self->mUnk3E2 = 0x0;
   f32 t112 = v117 + f0;
   At<f32>(self, 0x3CC) = t112;
   m622 = t112;
  }
  m623 = m622;
  m632 = r15;
  goto tail40;
 }
 tail40:;
 return m623;
}
