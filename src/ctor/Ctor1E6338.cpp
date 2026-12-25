// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: tools/synth/Fn1E6338.py (equiv --real --no-step-in, see its header): no difference in 200 states, 60 % / 59 % covered; --mutate 24: 14 caught.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823198[] __asm__("g_7101823198") __attribute__((aligned(8)));
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
extern u8 G_7101823830[] __asm__("g_7101823830") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_710001E270(void*, void*, void*, u64, u64, u64, u64) __asm__("Fn_710001E270");
void Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
Result Fn_7100132070() __asm__("Fn_7100132070");
u64 Fn_71001EA4AC(u64) __asm__("Fn_71001EA4AC");
void Fn_71001EA4C0(void*, u64) __asm__("Fn_71001EA4C0");
void Fn_71001EBB9C(void*) __asm__("Fn_71001EBB9C");
Result Fn_71001EBD80(void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_71001EBD80");
Floats4f Fn_710082C34C(void*) __asm__("Fn_710082C34C");
u64 Fn_7100D9E338(u64) __asm__("Fn_7100D9E338");
u64 Fn_7100D9E340(u64) __asm__("Fn_7100D9E340");
u64 Fn_7100D9E348(u64) __asm__("Fn_7100D9E348");
u64 Fn_7100D9E350(u64) __asm__("Fn_7100D9E350");
u64 Fn_7100D9E358(u64) __asm__("Fn_7100D9E358");
u64 Fn_7100D9E360(u64) __asm__("Fn_7100D9E360");
u64 Fn_7100D9E368(u64) __asm__("Fn_7100D9E368");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init1E754C(void*, void*, u64, void*, u64) __asm__("_Z10Init1E754CP9Obj1E754CmmPhj");
void Fn_Init1E7800(u64, void*) __asm__("_Z10Init1E7800P9Obj1E7800Phmmmmmmffffffff");
Result Fn_Init1E7B30(void*, u64, u64) __asm__("_Z10Init1E7B30P9Obj1E7B30PhS1_");
Result Fn_Init1E8150(void*, u64, u64, u64) __asm__("_Z10Init1E8150P9Obj1E8150PhS1_S1_");
Result Fn_Init1E8980(void*, u64, u64, u64, u64) __asm__("_Z10Init1E8980P9Obj1E8980PhS1_S1_S1_");
Result Fn_Init1EA434(u64, u64, u64, u64, u64, u64, void*) __asm__("_Z10Init1EA434P9Obj1EA434mmmmm");
void Fn_Init1EBC98(void*) __asm__("_Z10Init1EBC98P9Obj1EBC98");
u64 Fn_Init1EBCF4(u64, u64) __asm__("_Z10Init1EBCF4P9Obj1EBCF4Ph");
u64 Fn_InitGuidSlotHandle108120(u64, u64, u64) __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");
u64 Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_SharedRef848A90_Assign(void*, u64) __asm__("_ZN15SharedRef848A906AssignERKS_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_fn_71001E7A50(u64) __asm__("fn_71001E7A50");
Result Fn_fn_71001E9780(void*, void*, u64, u64, u64, u64, u64) __asm__("fn_71001E9780");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1E6338 {
 u8 mPad0[0x98];
 u32 mUnk98;  // 0x98
 u8 mPad9C[0xA4];
 u64 mUnk140;  // 0x140
 u8 mPad148[0x8];
 u64 mUnk150;  // 0x150
 u64 mUnk158;  // 0x158
};

u64 Fn_71001E6338(Obj1E6338* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u8* a6) __asm__("Fn_71001E6338");

// 0x71001E6338
u64 Fn_71001E6338(Obj1E6338* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u8* a6) {
 // frame: entry sp - 0x530
 alignas(16) u8 frame[0x4C8];
 At<u64>(frame, 0x20) = a3;
 At<u64>(frame, 0x28) = a2;
 At<u64>(frame, 0x40) = a5;
 Fn_memcpy((frame + 0x1DC), (u8*)a1 + 0x9B0, 0x38);
 u32 v0 = At<u32>(a1, 0x9E8);
 At<u32>(frame, 0x214) = v0;
 u64 v1 = (u64)(s32)At<u32>(a1, 0x9EC);
 At<u32>(frame, 0x218) = (u32)v1;
 if (!((u32)v1 == 0)) {
  u64 t0 = (u64)&((u16*)(v1))[v1];
  u64 t1 = (u64)(t0 << 4);
  Fn_memcpy((frame + 0x21C), (u8*)a1 + 0x9F0, t1);
 }
 u32 v2 = (u32)At<u16>(a1, 0xA50);
 At<u16>(frame, 0x27C) = (u16)v2;
 u64 v3 = (u64)(s32)At<u32>(a1, 0xA54);
 At<u32>(frame, 0x280) = (u32)v3;
 if ((u32)v3 != 0) {
  u64 t2 = (u64)(v3 << 4);
  Fn_memcpy((frame + 0x284), (u8*)a1 + 0xA58, t2);
 }
 Fn_memcpy((frame + 0x2C4), (u8*)a1 + 0xA98, 0x2C);
 u64 v4 = At<u64>(a4, 0x8);
 u32 m29;
 u64 m25;
 u64 m31;
 u32 m30;
 u32 m36;
 u32 m37;
 u32 m35;
 if (v4 == 0) {
  m29 = 0x7FFFFFFF;
  m25 = 0xFFFFFFFF;
  m30 = 0x7FFFFFFF;
  goto tail0;
 }
 {
  u64 v5 = At<u64>(a4, 0x0);
  u64 t3 = (u64)(v4 << 3);
  u32 m23;
  u64 m20;
  u32 m24;
  u64 l0 = 0xFFFFFFFF;
  u8* l2 = (u8*)(v5);
  u64 l3 = 0x7FFFFFFF;
  u64 l4 = 0x7FFFFFFF;
  u8* e1 = (u8*)((u64)(l2 + (t3)));
  for (;;) {
   u64 v6 = At<u64>(l2, 0x0);
   u32 v7 = At<u32>((void*)v6, 0xC);
   u32 v8 = At<u32>((void*)v6, 0x14);
   u32 v9 = At<u32>((void*)v6, 0x18);
   u32 t4 = (u32)(((u32)l3 < v8) ? (u32)l3 : v8);
   u32 t5 = (u32)(((u32)l4 < v9) ? (u32)l4 : v9);
   u64 r4 = Fn_fn_71001E7A50((u64)v7);
   u64 m19;
   if ((u32)((u32)l0 + 0x1u) == 0) {
    m19 = r4;
   } else {
    u32 m18;
    if ((u32)l0 != (u32)r4) {
     u32 t6 = (u32)((u32)l0 - 0xCu);
     u32 m14;
     if (t6 > 0x3u) {
      u32 m12;
      if ((u32)l0 != 0x1Eu) {
       m12 = 0xFFFFFFFF;
      } else {
       m12 = 0x2;
      }
      m14 = m12;
     } else {
      u32 m13;
      switch (t6) {
      case 0:
       {
        m13 = 0x0;
       }
       break;
      case 1:
       {
        m13 = 0x1;
       }
       break;
      case 2:
       {
        m13 = 0x3;
       }
       break;
      case 3:
       {
        m13 = 0x4;
       }
       break;
      }
      m14 = m13;
     }
     u32 t7 = (u32)((u32)r4 - 0xCu);
     u32 m17;
     if (t7 > 0x3u) {
      u32 m15;
      if ((u32)r4 != 0x1Eu) {
       m15 = 0xFFFFFFFF;
      } else {
       m15 = 0x2;
      }
      m17 = m15;
     } else {
      u32 m16;
      switch (t7) {
      case 0:
       {
        m16 = 0x0;
       }
       break;
      case 1:
       {
        m16 = 0x1;
       }
       break;
      case 2:
       {
        m16 = 0x3;
       }
       break;
      case 3:
       {
        m16 = 0x4;
       }
       break;
      }
      m17 = m16;
     }
     u32 t8 = (u32)(((s32)m14 < (s32)m17) ? (u32)r4 : (u32)l0);
     m18 = t8;
    } else {
     m18 = (u32)l0;
    }
    m19 = (u64)m18;
   }
   u8* nl2 = l2 + 0x8;
   if (nl2 != e1) {
    u64 nl0 = m19;
    u64 nl3 = (u64)t4;
    u64 nl4 = (u64)t5;
    l0 = nl0;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    continue;
   } else {
    m23 = t4;
    m20 = m19;
    m24 = t5;
    break;
   }
  }
  if (!(m23 == 0)) {
   m29 = m23;
   m25 = m20;
   m30 = m24;
   goto tail0;
  }
  m31 = m20;
  m36 = m24;
  m37 = 0x1;
  m35 = m23;
  goto tail1;
 }
 tail0:;
 {
  u32 t10 = (u32)(0xFFFFu - m29);
  u32 t11 = (u32)(t10 >> 27);
  u32 t12 = (u32)(t11 & 0x10u);
  u32 t13 = (u32)(m29 >> (t12 & 31));
  u32 t14 = (u32)(t13 & 0xFFFFu);
  u32 t15 = (u32)(0xFFu - (u32)(u16)t13);
  u32 t16 = (u32)(t15 >> 28);
  u32 t17 = (u32)(t16 & 0x8u);
  u32 t18 = (u32)(t14 >> (t17 & 31));
  u32 t19 = (u32)(t18 & 0xFFu);
  u32 t20 = (u32)(0xFu - (u32)(u8)t18);
  u32 t21 = (u32)(t20 >> 29);
  u32 t22 = (u32)(t21 & 0x4u);
  u32 t23 = (u32)(t19 >> (t22 & 31));
  u32 t24 = (u32)(t17 | t22);
  u32 t25 = (u32)(t23 & 0xFu);
  u32 t26 = (u32)(0x3u - t25);
  u32 t27 = (u32)(t26 >> 30);
  u32 t28 = (u32)(t27 & 0x2u);
  u32 t29 = (u32)(t23 >> (t28 & 31));
  u32 t30 = (u32)(t24 | t28);
  u32 t31 = (u32)((t12 & ~(u32)0x1) | ((t29 >> 1) & 0x1));
  u32 t32 = (u32)(t31 | t30);
  u32 t33 = (u32)(t32 + 0x1u);
  m31 = m25;
  m36 = m30;
  m37 = t33;
  m35 = m29;
 }
 tail1:;
 At<u32>(frame, 0x18) = (u32)m31;
 u32 m38;
 if (m36 == 0) {
  m38 = 0x1;
 } else {
  u32 t34 = (u32)(0xFFFFu - m36);
  u32 t35 = (u32)(t34 >> 27);
  u32 t36 = (u32)(t35 & 0x10u);
  u32 t37 = (u32)(m36 >> (t36 & 31));
  u32 t38 = (u32)(t37 & 0xFFFFu);
  u32 t39 = (u32)(0xFFu - (u32)(u16)t37);
  u32 t40 = (u32)(t39 >> 28);
  u32 t41 = (u32)(t40 & 0x8u);
  u32 t42 = (u32)(t38 >> (t41 & 31));
  u32 t43 = (u32)(t42 & 0xFFu);
  u32 t44 = (u32)(0xFu - (u32)(u8)t42);
  u32 t45 = (u32)(t44 >> 29);
  u32 t46 = (u32)(t45 & 0x4u);
  u32 t47 = (u32)(t43 >> (t46 & 31));
  u32 t48 = (u32)(t41 | t46);
  u32 t49 = (u32)(t47 & 0xFu);
  u32 t50 = (u32)(0x3u - t49);
  u32 t51 = (u32)(t50 >> 30);
  u32 t52 = (u32)(t51 & 0x2u);
  u32 t53 = (u32)(t47 >> (t52 & 31));
  u32 t54 = (u32)(t48 | t52);
  u32 t55 = (u32)((t36 & ~(u32)0x1) | ((t53 >> 1) & 0x1));
  u32 t56 = (u32)(t55 | t54);
  u32 t57 = (u32)(t56 + 0x1u);
  m38 = t57;
 }
 u32 t58 = (u32)(m38 & 0xFFu);
 u32 t59 = (u32)(m37 & 0xFFu);
 u32 t60 = (u32)((t58 > (u32)(u8)m37) ? t58 : t59);
 At<u64>(frame, 0x38) = (u64)t60;
 u64 v10 = (u64)(s32)At<u32>(a6, 0x0);
 u64 m46;
 if ((u32)v10 == 0) {
  m46 = m31;
 } else {
  u64 v11 = At<u64>(a6, 0x8);
  u64 t61 = (u64)((u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x1D8u);
  u64 m43;
  u64 l5 = m31;
  u64 l6 = v11;
  u64 l7 = t61;
  for (;;) {
   u64 v12 = At<u64>((void*)l6, 0x0);
   u64 v13 = At<u64>((void*)v12, 0x0);
   u64 r5 = ((u64 (*)(u64))v13)(l6);
   u64 t62 = (u64)(l7 - 0x1D8ull);
   if (l7 != 0x1D8ull) {
    u64 nl5 = r5;
    u64 nl6 = (u64)((u64)l6 + 0x1D8);
    u64 nl7 = t62;
    l5 = nl5;
    l6 = nl6;
    l7 = nl7;
    continue;
   } else {
    m43 = r5;
    break;
   }
  }
  m46 = m43;
 }
 u64 v14 = (u64)(s32)At<u32>(a6, 0x4);
 At<u32>(a6, 0x0) = 0x0;
 At<void*>(frame, 0x30) = a6;
 u64 v15 = At<u64>(frame, 0x38);
 u64 m82;
 u64 m81;
 u64 m77;
 if (v14 < (u64)(u32)(u32)v15) {
  u64 v16 = At<u64>(frame, 0x38);
  u64 t63 = (u64)((u64)(u64)(u32)(u32)v16 * (u64)(u64)(u32)0x1D8u);
  u64 r6 = Fn__ZnamPKcPv(t63, G_71013B3A56, 0x0);
  u64 v17 = (u64)(s32)At<u32>(a6, 0x0);
  u64 v18 = At<u64>(a6, 0x8);
  u64 m75;
  u64 t64 = (u64)((u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x1D8u);
  u8* e9 = (u8*)((u64)((u8*)r6 + (t64)));
  if ((u8*)r6 != e9) {
   u64 m53;
   u8* l8 = (u8*)r6;
   u64 l10 = v18;
   for (;;) {
    u64 r7 = Fn_Init1EBCF4((u64)l8, l10);
    u8* nl8 = l8 + 0x1D8;
    if (nl8 != e9) {
     u64 nl10 = (u64)((u64)l10 + 0x1D8);
     l8 = nl8;
     l10 = nl10;
     continue;
    } else {
     m53 = r7;
     break;
    }
   }
   u64 v19 = At<u64>(frame, 0x30);
   u64 v20 = At<u64>((void*)v19, 0x8);
   u64 v21 = (u64)(s32)At<u32>((void*)v19, 0x0);
   u64 m70;
   if ((u32)v21 == 0) {
    m70 = v20;
   } else {
    u64 t66 = (u64)((u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x1D8u);
    u64 l11 = m53;
    u64 l12 = t66;
    u64 l13 = v20;
    for (;;) {
     u64 v22 = At<u64>((void*)l13, 0x0);
     u64 v23 = At<u64>((void*)v22, 0x0);
     u64 r8 = ((u64 (*)(u64))v23)(l13);
     u64 t67 = (u64)(l12 - 0x1D8ull);
     if (l12 != 0x1D8ull) {
      u64 nl11 = r8;
      u64 nl12 = t67;
      u64 nl13 = (u64)((u64)l13 + 0x1D8);
      l11 = nl11;
      l12 = nl12;
      l13 = nl13;
      continue;
     } else {
      break;
     }
    }
    u64 v24 = At<u64>(frame, 0x30);
    u64 v25 = At<u64>((void*)v24, 0x8);
    m70 = v25;
   }
   m75 = m70;
  } else {
   m75 = v18;
  }
  u64 r9 = Fn_Free(m75);
  u64 v26 = At<u64>(frame, 0x30);
  u64 v27 = At<u64>(frame, 0x38);
  At<u64>((void*)v26, 0x8) = r6;
  u64 v28 = (u64)(s32)At<u32>((void*)v26, 0x0);
  At<u32>((void*)v26, 0x4) = (u32)v27;
  m82 = v28;
  m81 = r6;
  m77 = r9;
 } else {
  u64 v29 = At<u64>(a6, 0x8);
  m82 = 0x0;
  m81 = v29;
  m77 = m46;
 }
 u64 v30 = At<u64>(frame, 0x38);
 u64 t68 = (u64)(v30 - m82);
 if (!((s64)t68 < (s64)0x1ull)) {
  u64 t69 = (u64)(m81 + (u64)(s64)(s32)(u32)m82 * (u64)(s64)(s32)0x1D8u);
  u64 v31 = At<u64>(G_71018231E8, 0);
  u64 v32 = At<u64>(G_7101823198, 0);
  u64 v33 = At<u64>(G_7101823198, 0x8);
  u64 l14 = m77;
  u8* l16 = (u8*)(t69);
  u8* e15 = (u8*)((u64)(l16 + (t68) * 0x1D8));
  for (;;) {
   u64 r10 = Fn_InitGuidSlotHandle108120((u64)l16, v31, 0x0);
   At<void*>(l16, 0x0) = (u8*)v32 + 0x10;
   At<u32>(l16, 0x30) = 0x0;
   At<u32>(l16, 0x38) = 0x0;
   At<u32>(l16, 0x80) = 0x0;
   At<void*>(l16, 0x20) = (u8*)v33 + 0x10;
   At<u64>(l16, 0x28) = 0x4FFFFFFFF;
   u8* nl16 = l16 + 0x1D8;
   if (nl16 != e15) {
    u64 nl14 = r10;
    l14 = nl14;
    l16 = nl16;
    continue;
   } else {
    break;
   }
  }
 }
 u64 v34 = At<u64>(frame, 0x30);
 u64 v35 = At<u64>(frame, 0x38);
 u64 v36 = At<u64>(frame, 0x28);
 At<u32>((void*)v34, 0x0) = (u32)v35;
 u64 v37 = At<u64>((void*)v36, 0x0);
 u64 v38 = At<u64>(G_7101822E08, 0);
 void* m125;
 u64 m127;
 if (v37 == 0) {
  goto tail2;
 }
 {
  u32 v39 = At<u32>((void*)v37, 0x14);
  if (v39 != m35) {
   goto tail2;
  }
  u32 v40 = At<u32>((void*)v37, 0x18);
  if (v40 != m36) {
   goto tail2;
  }
  u32 v41 = (u32)At<u8>((void*)v37, 0x25);
  u64 v42 = At<u64>(frame, 0x38);
  if (v41 != (u32)v42) {
   goto tail2;
  }
  m125 = self;
  m127 = v34;
  goto tail5;
 }
 tail2:;
 {
  u32 v43 = At<u32>(frame, 0x18);
  u64 v44 = At<u64>(frame, 0x38);
  new ((frame + 0x2F0)) Result(Fn_Init1EA434((u64)m35, (u64)m36, v44, (u64)v43, 0x1, 0x0, (frame + 0x58)));
  u64 v45 = At<u64>((void*)v36, 0x0);
  u64 v46 = At<u64>(frame, 0x2F0);
  if (!(v45 == v46)) {
   u64 v47 = At<u64>((void*)v36, 0x8);
   u32 m99;
   u32 t72 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m99 = t72;
   if ((s32)m99 <= (s32)0x0u) {
    u64 v48 = At<u64>(frame, 0x28);
    u64 v49 = At<u64>((void*)v48, 0x8);
    u64 v50 = At<u64>((void*)v49, 0x0);
    u64 v51 = At<u64>((void*)v50, 0x8);
    ((void (*)(u64))v51)(v49);
   }
   u64 v52 = At<u64>(frame, 0x2F0);
   At<u64>(frame, 0x2F0) = 0x0;
   u64 v53 = At<u64>(frame, 0x2F8);
   At<u64>(frame, 0x2F8) = v38;
   u64 v54 = At<u64>(frame, 0x28);
   At<u64>((void*)v54, 0x0) = v52;
   At<u64>((void*)v54, 0x8) = v53;
   __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v55 = At<u64>(frame, 0x2F8);
  u32 m105;
  u32 t80 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m105 = t80;
  if ((s32)m105 <= (s32)0x0u) {
   u64 v56 = At<u64>(frame, 0x2F8);
   u64 v57 = At<u64>((void*)v56, 0x0);
   u64 v58 = At<u64>((void*)v57, 0x8);
   ((void (*)(u64))v58)(v56);
  }
  u64 v59 = self->mUnk150;
  if (!(v59 != 0)) {
   new ((frame + 0x2F0)) Result(Fn_7100132070());
   u64 v60 = self->mUnk150;
   u64 v61 = At<u64>(frame, 0x2F0);
   if (!(v60 == v61)) {
    u64 v62 = self->mUnk158;
    u32 m107;
    u32 t84 = __atomic_sub_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m107 = t84;
    if ((s32)m107 <= (s32)0x0u) {
     u64 v63 = self->mUnk158;
     u64 v64 = At<u64>((void*)v63, 0x0);
     u64 v65 = At<u64>((void*)v64, 0x8);
     ((void (*)(u64))v65)(v63);
    }
    u64 v66 = At<u64>(frame, 0x2F0);
    At<u64>(frame, 0x2F0) = 0x0;
    u64 v67 = At<u64>(frame, 0x2F8);
    At<u64>(frame, 0x2F8) = v38;
    self->mUnk150 = v66;
    self->mUnk158 = v67;
    __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   }
   u64 v68 = At<u64>(frame, 0x2F8);
   u32 m113;
   u32 t92 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m113 = t92;
   if ((s32)m113 <= (s32)0x0u) {
    u64 v69 = At<u64>(frame, 0x2F8);
    u64 v70 = At<u64>((void*)v69, 0x0);
    u64 v71 = At<u64>((void*)v70, 0x8);
    ((void (*)(u64))v71)(v69);
   }
  }
  u64 v72 = At<u64>(frame, 0x28);
  u64 v73 = self->mUnk140;
  u64 v74 = At<u64>((void*)v72, 0x0);
  u64 m117;
  u64 m121;
  if (!(v74 == v73)) {
   Fn_SharedRef848A90_Assign((u8*)self + 0x140, v72);
   u64 v77 = At<u64>(frame, 0x30);
   m117 = v77;
   goto tail6;
  }
  {
   u32 v75 = self->mUnk98;
   Fn_SharedRef848A90_Assign((u8*)self + 0x140, v72);
   u64 v76 = At<u64>(frame, 0x30);
   if (v75 == 0) {
    m117 = v76;
    goto tail6;
   }
   m121 = v76;
   goto tail7;
  }
  tail6:;
  {
   Fn_71001EA4C0((u8*)self + 0x98, v72);
   m121 = m117;
  }
  tail7:;
  m125 = self;
  m127 = m121;
 }
 tail5:;
 At<u64>(frame, 0x304) = 0x0;
 u64 v78 = At<u64>(G_71013C2D30, 0);
 u64 v79 = At<u64>(G_71013C2D30, 0x8);
 At<u16>(frame, 0x325) = 0xFFFF;
 At<u64>(frame, 0x30C) = 0x0;
 At<u64>(frame, 0x314) = 0x0;
 At<u64>(frame, 0x31C) = 0x0;
 At<u8>(frame, 0x324) = 0x0;
 At<u64>(frame, 0x3DC) = v78;
 u32 v80 = At<u32>(G_7101825398, 0);
 At<u64>(frame, 0x3E4) = v79;
 At<u64>(frame, 0x3EC) = 0x3F800000;
 At<u8>(frame, 0x327) = 0x0;
 At<u16>(frame, 0x390) = 0xFF0F;
 At<u16>(frame, 0x2F4) = 0x0;
 At<u32>(frame, 0x3F4) = v80;
 u32 v81 = At<u32>(G_710182EFB0, 0);
 At<u32>(frame, 0x3F8) = v81;
 At<u64>(frame, 0x3FC) = 0x3F80000000000000;
 u64 v82 = At<u64>(G_71018238A0, 0);
 At<u64>(frame, 0x330) = 0x0;
 At<u64>(frame, 0x338) = 0x1;
 At<u32>(frame, 0x348) = 0x0;
 At<u32>(frame, 0x35C) = 0xFFFFFFFF;
 u64 v83 = At<u64>((void*)v82, 0x0);
 u64 v84 = At<u64>((void*)v82, 0x8);
 At<u32>(frame, 0x300) = 0x0;
 At<u32>(frame, 0x3D8) = 0x1;
 At<u32>(frame, 0x394) = 0x0;
 At<u64>(frame, 0x354) = v84;
 At<u64>(frame, 0x34C) = v83;
 At<u64>(frame, 0x328) = 0x1FFFFFFFF;
 At<u64>(frame, 0x340) = 0x100000000;
 At<u64>(frame, 0x2F8) = 0x100000000;
 At<u32>(frame, 0x2F0) = 0x20B;
 Fn_RenderDrawContext_SetStates(a1, (frame + 0x2F0));
 u64 v85 = At<u64>(frame, 0x20);
 u32 v86 = At<u32>((void*)v85, 0x0);
 f32 m131;
 f32 m133;
 f32 m132;
 f32 m135;
 f32 m134;
 if ((s32)v86 < (s32)0x1u) {
  m131 = 0.0f;
  m133 = 0.0f;
  m132 = 0.0f;
  goto tail8;
 }
 {
  f32 v87 = At<f32>((void*)v85, 0x4);
  if (v86 == 0x1u) {
   m131 = v87;
   m133 = 0.0f;
   m132 = 0.0f;
   goto tail8;
  }
  f32 v88 = At<f32>((void*)v85, 0x8);
  if (v86 < 0x3u) {
   m131 = v87;
   m133 = v88;
   m132 = 0.0f;
   goto tail8;
  }
  f32 v89 = At<f32>((void*)v85, 0xC);
  if (v86 == 0x3u) {
   m131 = v87;
   m133 = v88;
   m132 = v89;
   goto tail8;
  }
  f32 v90 = At<f32>((void*)v85, 0x10);
  At<f32>(frame, 0x1CC) = v87;
  At<f32>(frame, 0x1D0) = v88;
  At<f32>(frame, 0x1D4) = v89;
  At<f32>(frame, 0x1D8) = v90;
  f32 m130;
  f32 m129;
  if (v86 < 0x5u) {
   m130 = 0.0f;
   m129 = 0.0f;
  } else {
   f32 v91 = At<f32>((void*)v85, 0x14);
   f32 m128;
   if (v86 == 0x5u) {
    m128 = 0.0f;
   } else {
    f32 v92 = At<f32>((void*)v85, 0x18);
    m128 = v92;
   }
   m130 = v91;
   m129 = m128;
  }
  m135 = m130;
  m134 = m129;
  goto tail11;
 }
 tail8:;
 {
  At<f32>(frame, 0x1CC) = m131;
  At<f32>(frame, 0x1D0) = m133;
  At<f32>(frame, 0x1D4) = m132;
  At<u32>(frame, 0x1D8) = 0x0;
  m135 = 0.0f;
  m134 = 0.0f;
 }
 tail11:;
 At<f32>(frame, 0x1BC) = m135;
 At<void*>(frame, 0x28) = (u8*)m125 + 0xA0;
 At<f32>(frame, 0x1C0) = m134;
 At<void*>(frame, 0x8) = (frame + 0x330);
 At<void*>(frame, 0x10) = (frame + 0x378);
 At<u64>(frame, 0x1C4) = 0x0;
 At<void*>(frame, 0x18) = (u8*)m125 + 0x28;
 u64 v93 = At<u64>(G_7101823198, 0);
 At<void*>(frame, 0x20) = (u8*)v93 + 0x10;
 u64 m327;
 f32 l17 = m134;
 u64 l18 = 0xFFFFFFFF;
 u64 l19 = m127;
 u64 l20 = 0x0;
 for (;;) {
  u64 v94 = At<u64>((void*)l19, 0x8);
  u64 t95 = (u64)(v94 + l20 * 0x1D8ull);
  u64 v95 = At<u64>(frame, 0x40);
  u32 v96 = At<u32>((void*)v95, 0x8);
  u32 t96 = (u32)(v96 - 0x2u);
  u32 t97 = (u32)((t96 >= 0x5u) ? (u32)l18 : v96 + 1);
  u32 v97 = At<u32>((void*)t95, 0x28);
  u64 m138;
  if ((u32)(v97 + 0x1u) != 0) {
   u64 t98 = (u64)(v94 + l20 * 0x1D8ull);
   u32 v98 = At<u32>((void*)t98, 0x30);
   m138 = (u64)v98;
  } else {
   m138 = l18;
  }
  if (t97 != 0x3u) {
   u32 t99 = (u32)(t97 - 0x4u);
   if (t99 > 0x3u) {
    Fn_Init1EBC98((frame + 0x2F0));
    goto tail13;
   }
   {
    switch (t99) {
    case 0:
     {
      u64 m141;
      if ((u32)m138 == 0x4u) {
       u64 r22 = Fn_71001EA4AC(t95);
       u64 v99 = At<u64>((void*)r22, 0x0);
       u64 v100 = At<u64>((void*)v99, 0x18);
       u64 r23 = ((u64 (*)(u64))v100)(r22);
       u64 v101 = At<u64>(frame, 0x40);
       u64 v102 = At<u64>((void*)v101, 0x0);
       u64 t100 = (u64)&((Stride<16>*)(v102))[l20];
       u64 v103 = At<u64>((void*)t100, 0x8);
       if (r23 != v103) {
        m141 = v102;
        goto tail14;
       } else {
        u64 r24 = Fn_7100D9E348(t95);
        u64 v104 = At<u64>((void*)r24, 0x0);
        u64 v105 = At<u64>((void*)v104, 0x18);
        u64 r25 = ((u64 (*)(u64))v105)(r24);
        u64 v106 = At<u64>(frame, 0x40);
        u64 v107 = At<u64>((void*)v106, 0x0);
        u64 t101 = (u64)&((Stride<16>*)(v107))[l20];
        u64 v108 = At<u64>((void*)t101, 0xB0);
        if (r25 != v108) {
         m141 = v107;
         goto tail14;
        } else {
         u64 r26 = Fn_7100D9E350(t95);
         u64 v109 = At<u64>((void*)r26, 0x0);
         u64 v110 = At<u64>((void*)v109, 0x18);
         u64 r27 = ((u64 (*)(u64))v110)(r26);
         u64 v111 = At<u64>(frame, 0x40);
         u64 v112 = At<u64>((void*)v111, 0x0);
         u64 t102 = (u64)&((Stride<16>*)(v112))[l20];
         u64 v113 = At<u64>((void*)t102, 0x158);
         if (r27 != v113) {
          m141 = v112;
          goto tail14;
         } else {
          goto tail12;
         }
        }
       }
      } else {
       u64 v114 = At<u64>(frame, 0x40);
       u64 v115 = At<u64>((void*)v114, 0x0);
       m141 = v115;
       goto tail14;
      }
      tail14:;
      {
       f32 v116 = At<f32>(frame, 0x1D4);
       u64 t103 = (u64)&((Stride<16>*)(m141))[l20];
       u64 v117 = At<u64>(frame, 0x1CC);
       u64 t104 = (u64)(t103 + 0x8ull);
       u64 t105 = (u64)(t103 + 0xB0ull);
       u64 t106 = (u64)(t103 + 0x158ull);
       At<u64>(frame, 0x58) = v117;
       At<f32>(frame, 0x60) = v116;
       new ((frame + 0x2F0)) Result(Fn_Init1E8150((frame + 0x58), t104, t105, t106));
       Fn_Init1E7800(t95, (frame + 0x2F0));
       u64 v118 = At<u64>(G_7101823198, 0);
       At<void*>(frame, 0x2F0) = (u8*)v118 + 0x10;
       u32 v119 = At<u32>(frame, 0x370);
       if (!((s32)v119 < (s32)0x1u)) {
        u64 v120 = At<u64>(frame, 0x10);
        u64 l21 = v120;
        u64 l22 = 0x0;
        u64 l23 = v120;
        for (;;) {
         u64 v121 = At<u64>((void*)l23, 0x0);
         u64 v122 = At<u64>((void*)v121, 0x0);
         ((void (*)(u64))v122)(l21);
         u64 v123 = (u64)(s32)At<u32>(frame, 0x370);
         if ((s64)(u64)((u64)l22 + 0x1) < (s64)v123) {
          u64 nl21 = (u64)((u64)l23 + 0x38);
          u64 nl22 = (u64)((u64)l22 + 0x1);
          u64 nl23 = (u64)((u64)l23 + 0x38);
          l21 = nl21;
          l22 = nl22;
          l23 = nl23;
          continue;
         } else {
          break;
         }
        }
       }
       u32 v124 = At<u32>(frame, 0x328);
       if (!((s32)v124 < (s32)0x1u)) {
        u64 v125 = At<u64>(frame, 0x8);
        u64 l24 = v125;
        u64 l25 = 0x0;
        u64 l26 = v125;
        for (;;) {
         u64 v126 = At<u64>((void*)l26, 0x0);
         u64 v127 = At<u64>((void*)v126, 0x0);
         ((void (*)(u64))v127)(l24);
         u64 v128 = (u64)(s32)At<u32>(frame, 0x328);
         if ((s64)(u64)((u64)l25 + 0x1) >= (s64)v128) {
          break;
         } else {
          u64 nl24 = (u64)((u64)l26 + 0x20);
          u64 nl25 = (u64)((u64)l25 + 0x1);
          u64 nl26 = (u64)((u64)l26 + 0x20);
          l24 = nl24;
          l25 = nl25;
          l26 = nl26;
          continue;
         }
        }
       }
      }
     }
     break;
    case 1:
     {
      u64 m171;
      if ((u32)m138 == 0x5u) {
       u64 r32 = Fn_71001EA4AC(t95);
       u64 v129 = At<u64>((void*)r32, 0x0);
       u64 v130 = At<u64>((void*)v129, 0x18);
       u64 r33 = ((u64 (*)(u64))v130)(r32);
       u64 v131 = At<u64>(frame, 0x40);
       u64 v132 = At<u64>((void*)v131, 0x0);
       u64 t107 = (u64)&((Stride<16>*)(v132))[l20];
       u64 v133 = At<u64>((void*)t107, 0x8);
       if (r33 != v133) {
        m171 = v132;
        goto tail18;
       } else {
        u64 r34 = Fn_7100D9E348(t95);
        u64 v134 = At<u64>((void*)r34, 0x0);
        u64 v135 = At<u64>((void*)v134, 0x18);
        u64 r35 = ((u64 (*)(u64))v135)(r34);
        u64 v136 = At<u64>(frame, 0x40);
        u64 v137 = At<u64>((void*)v136, 0x0);
        u64 t108 = (u64)&((Stride<16>*)(v137))[l20];
        u64 v138 = At<u64>((void*)t108, 0xB0);
        if (r35 != v138) {
         m171 = v137;
         goto tail18;
        } else {
         u64 r36 = Fn_7100D9E350(t95);
         u64 v139 = At<u64>((void*)r36, 0x0);
         u64 v140 = At<u64>((void*)v139, 0x18);
         u64 r37 = ((u64 (*)(u64))v140)(r36);
         u64 v141 = At<u64>(frame, 0x40);
         u64 v142 = At<u64>((void*)v141, 0x0);
         u64 t109 = (u64)&((Stride<16>*)(v142))[l20];
         u64 v143 = At<u64>((void*)t109, 0x158);
         if (r37 != v143) {
          m171 = v142;
          goto tail18;
         } else {
          u64 r38 = Fn_7100D9E358(t95);
          u64 v144 = At<u64>((void*)r38, 0x0);
          u64 v145 = At<u64>((void*)v144, 0x18);
          u64 r39 = ((u64 (*)(u64))v145)(r38);
          u64 v146 = At<u64>(frame, 0x40);
          u64 v147 = At<u64>((void*)v146, 0x0);
          u64 t110 = (u64)&((Stride<16>*)(v147))[l20];
          u64 v148 = At<u64>((void*)t110, 0x200);
          if (r39 != v148) {
           m171 = v147;
           goto tail18;
          } else {
           goto tail12;
          }
         }
        }
       }
      } else {
       u64 v149 = At<u64>(frame, 0x40);
       u64 v150 = At<u64>((void*)v149, 0x0);
       m171 = v150;
       goto tail18;
      }
      tail18:;
      {
       u64 t111 = (u64)&((Stride<16>*)(m171))[l20];
       u64 t112 = (u64)(t111 + 0x8ull);
       u64 t113 = (u64)(t111 + 0xB0ull);
       u64 t114 = (u64)(t111 + 0x158ull);
       u64 t115 = (u64)(t111 + 0x200ull);
       new ((frame + 0x2F0)) Result(Fn_Init1E8980((frame + 0x1CC), t112, t113, t114, t115));
       Fn_Init1E7800(t95, (frame + 0x2F0));
       u64 v151 = At<u64>(G_7101823198, 0);
       At<void*>(frame, 0x2F0) = (u8*)v151 + 0x10;
       u32 v152 = At<u32>(frame, 0x370);
       if ((s32)v152 >= (s32)0x1u) {
        u64 v153 = At<u64>(frame, 0x10);
        u64 l27 = v153;
        u64 l28 = 0x0;
        u64 l29 = v153;
        for (;;) {
         u64 v154 = At<u64>((void*)l29, 0x0);
         u64 v155 = At<u64>((void*)v154, 0x0);
         ((void (*)(u64))v155)(l27);
         u64 v156 = (u64)(s32)At<u32>(frame, 0x370);
         if ((s64)(u64)((u64)l28 + 0x1) < (s64)v156) {
          u64 nl27 = (u64)((u64)l29 + 0x38);
          u64 nl28 = (u64)((u64)l28 + 0x1);
          u64 nl29 = (u64)((u64)l29 + 0x38);
          l27 = nl27;
          l28 = nl28;
          l29 = nl29;
          continue;
         } else {
          break;
         }
        }
       }
       u32 v157 = At<u32>(frame, 0x328);
       if (!((s32)v157 < (s32)0x1u)) {
        u64 v158 = At<u64>(frame, 0x8);
        u64 l30 = v158;
        u64 l31 = 0x0;
        u64 l32 = v158;
        for (;;) {
         u64 v159 = At<u64>((void*)l32, 0x0);
         u64 v160 = At<u64>((void*)v159, 0x0);
         ((void (*)(u64))v160)(l30);
         u64 v161 = (u64)(s32)At<u32>(frame, 0x328);
         if ((s64)(u64)((u64)l31 + 0x1) >= (s64)v161) {
          break;
         } else {
          u64 nl30 = (u64)((u64)l32 + 0x20);
          u64 nl31 = (u64)((u64)l31 + 0x1);
          u64 nl32 = (u64)((u64)l32 + 0x20);
          l30 = nl30;
          l31 = nl31;
          l32 = nl32;
          continue;
         }
        }
       }
      }
     }
     break;
    case 2:
     {
      u64 m201;
      if (!((u32)m138 == 0x6u)) {
       u64 v187 = At<u64>(frame, 0x40);
       u64 v188 = At<u64>((void*)v187, 0x0);
       m201 = v188;
       goto tail23;
      }
      {
       u64 r44 = Fn_71001EA4AC(t95);
       u64 v162 = At<u64>((void*)r44, 0x0);
       u64 v163 = At<u64>((void*)v162, 0x18);
       u64 r45 = ((u64 (*)(u64))v163)(r44);
       u64 v164 = At<u64>(frame, 0x40);
       u64 v165 = At<u64>((void*)v164, 0x0);
       u64 t116 = (u64)&((Stride<16>*)(v165))[l20];
       u64 v166 = At<u64>((void*)t116, 0x8);
       if (r45 != v166) {
        m201 = v165;
        goto tail23;
       }
       u64 r46 = Fn_7100D9E348(t95);
       u64 v167 = At<u64>((void*)r46, 0x0);
       u64 v168 = At<u64>((void*)v167, 0x18);
       u64 r47 = ((u64 (*)(u64))v168)(r46);
       u64 v169 = At<u64>(frame, 0x40);
       u64 v170 = At<u64>((void*)v169, 0x0);
       u64 t117 = (u64)&((Stride<16>*)(v170))[l20];
       u64 v171 = At<u64>((void*)t117, 0xB0);
       if (r47 != v171) {
        m201 = v170;
        goto tail23;
       }
       u64 r48 = Fn_7100D9E350(t95);
       u64 v172 = At<u64>((void*)r48, 0x0);
       u64 v173 = At<u64>((void*)v172, 0x18);
       u64 r49 = ((u64 (*)(u64))v173)(r48);
       u64 v174 = At<u64>(frame, 0x40);
       u64 v175 = At<u64>((void*)v174, 0x0);
       u64 t118 = (u64)&((Stride<16>*)(v175))[l20];
       u64 v176 = At<u64>((void*)t118, 0x158);
       if (r49 != v176) {
        m201 = v175;
        goto tail23;
       }
       u64 r50 = Fn_7100D9E358(t95);
       u64 v177 = At<u64>((void*)r50, 0x0);
       u64 v178 = At<u64>((void*)v177, 0x18);
       u64 r51 = ((u64 (*)(u64))v178)(r50);
       u64 v179 = At<u64>(frame, 0x40);
       u64 v180 = At<u64>((void*)v179, 0x0);
       u64 t119 = (u64)&((Stride<16>*)(v180))[l20];
       u64 v181 = At<u64>((void*)t119, 0x200);
       if (r51 != v181) {
        m201 = v180;
        goto tail23;
       }
       u64 r52 = Fn_7100D9E360(t95);
       u64 v182 = At<u64>((void*)r52, 0x0);
       u64 v183 = At<u64>((void*)v182, 0x18);
       u64 r53 = ((u64 (*)(u64))v183)(r52);
       u64 v184 = At<u64>(frame, 0x40);
       u64 v185 = At<u64>((void*)v184, 0x0);
       u64 t120 = (u64)&((Stride<16>*)(v185))[l20];
       u64 v186 = At<u64>((void*)t120, 0x2A8);
       if (r53 != v186) {
        m201 = v185;
        goto tail23;
       }
       u64 r54 = Fn_7100D9E338(t95);
       Floats4f r55 = Fn_710082C34C((frame + 0x1CC));
       At<f32>((void*)r54, 0x10) = r55.f0;
       At<f32>((void*)r54, 0x14) = r55.f1;
       At<f32>((void*)r54, 0x18) = r55.f2;
       At<f32>((void*)r54, 0x1C) = r55.f3;
       u64 r56 = Fn_7100D9E340(t95);
       Floats4f r57 = Fn_710082C34C((frame + 0x1BC));
       At<f32>((void*)r56, 0x10) = r57.f0;
       At<f32>((void*)r56, 0x14) = r57.f1;
       At<f32>((void*)r56, 0x18) = r57.f2;
       At<f32>((void*)r56, 0x1C) = r57.f3;
       goto tail28;
      }
      tail23:;
      {
       u64 t121 = (u64)&((Stride<16>*)(m201))[l20];
       u64 t122 = (u64)(t121 + 0x8ull);
       u64 t123 = (u64)(t121 + 0xB0ull);
       u64 t124 = (u64)(t121 + 0x158ull);
       u64 t125 = (u64)(t121 + 0x200ull);
       u64 t126 = (u64)(t121 + 0x2A8ull);
       new ((frame + 0x2F0)) Result(Fn_fn_71001E9780((frame + 0x1CC), (frame + 0x1BC), t122, t123, t124, t125, t126));
       Fn_Init1E7800(t95, (frame + 0x2F0));
       u64 v189 = At<u64>(G_7101823198, 0);
       At<void*>(frame, 0x2F0) = (u8*)v189 + 0x10;
       u32 v190 = At<u32>(frame, 0x370);
       if (!((s32)v190 < (s32)0x1u)) {
        u64 v191 = At<u64>(frame, 0x10);
        u64 l33 = v191;
        u64 l34 = 0x0;
        u64 l35 = v191;
        for (;;) {
         u64 v192 = At<u64>((void*)l35, 0x0);
         u64 v193 = At<u64>((void*)v192, 0x0);
         ((void (*)(u64))v193)(l33);
         u64 v194 = (u64)(s32)At<u32>(frame, 0x370);
         if ((s64)(u64)((u64)l34 + 0x1) < (s64)v194) {
          u64 nl33 = (u64)((u64)l35 + 0x38);
          u64 nl34 = (u64)((u64)l34 + 0x1);
          u64 nl35 = (u64)((u64)l35 + 0x38);
          l33 = nl33;
          l34 = nl34;
          l35 = nl35;
          continue;
         } else {
          break;
         }
        }
       }
       u32 v195 = At<u32>(frame, 0x328);
       if (!((s32)v195 < (s32)0x1u)) {
        u64 v196 = At<u64>(frame, 0x8);
        u64 l36 = v196;
        u64 l37 = 0x0;
        u64 l38 = v196;
        for (;;) {
         u64 v197 = At<u64>((void*)l38, 0x0);
         u64 v198 = At<u64>((void*)v197, 0x0);
         ((void (*)(u64))v198)(l36);
         u64 v199 = (u64)(s32)At<u32>(frame, 0x328);
         if ((s64)(u64)((u64)l37 + 0x1) >= (s64)v199) {
          break;
         } else {
          u64 nl36 = (u64)((u64)l38 + 0x20);
          u64 nl37 = (u64)((u64)l37 + 0x1);
          u64 nl38 = (u64)((u64)l38 + 0x20);
          l36 = nl36;
          l37 = nl37;
          l38 = nl38;
          continue;
         }
        }
       }
      }
      tail28:;
     }
     break;
    case 3:
     {
      u64 m230;
      if ((u32)m138 != 0x7u) {
       u64 v200 = At<u64>(frame, 0x40);
       u64 v201 = At<u64>((void*)v200, 0x0);
       m230 = v201;
       goto tail29;
      }
      {
       u64 r62 = Fn_71001EA4AC(t95);
       u64 v202 = At<u64>((void*)r62, 0x0);
       u64 v203 = At<u64>((void*)v202, 0x18);
       u64 r63 = ((u64 (*)(u64))v203)(r62);
       u64 v204 = At<u64>(frame, 0x40);
       u64 v205 = At<u64>((void*)v204, 0x0);
       u64 t127 = (u64)&((Stride<16>*)(v205))[l20];
       u64 v206 = At<u64>((void*)t127, 0x8);
       if (r63 != v206) {
        m230 = v205;
        goto tail29;
       }
       u64 r64 = Fn_7100D9E348(t95);
       u64 v207 = At<u64>((void*)r64, 0x0);
       u64 v208 = At<u64>((void*)v207, 0x18);
       u64 r65 = ((u64 (*)(u64))v208)(r64);
       u64 v209 = At<u64>(frame, 0x40);
       u64 v210 = At<u64>((void*)v209, 0x0);
       u64 t128 = (u64)&((Stride<16>*)(v210))[l20];
       u64 v211 = At<u64>((void*)t128, 0xB0);
       if (r65 != v211) {
        m230 = v210;
        goto tail29;
       }
       u64 r66 = Fn_7100D9E350(t95);
       u64 v212 = At<u64>((void*)r66, 0x0);
       u64 v213 = At<u64>((void*)v212, 0x18);
       u64 r67 = ((u64 (*)(u64))v213)(r66);
       u64 v214 = At<u64>(frame, 0x40);
       u64 v215 = At<u64>((void*)v214, 0x0);
       u64 t129 = (u64)&((Stride<16>*)(v215))[l20];
       u64 v216 = At<u64>((void*)t129, 0x158);
       if (r67 != v216) {
        m230 = v215;
        goto tail29;
       }
       u64 r68 = Fn_7100D9E358(t95);
       u64 v217 = At<u64>((void*)r68, 0x0);
       u64 v218 = At<u64>((void*)v217, 0x18);
       u64 r69 = ((u64 (*)(u64))v218)(r68);
       u64 v219 = At<u64>(frame, 0x40);
       u64 v220 = At<u64>((void*)v219, 0x0);
       u64 t130 = (u64)&((Stride<16>*)(v220))[l20];
       u64 v221 = At<u64>((void*)t130, 0x200);
       if (r69 != v221) {
        m230 = v220;
        goto tail29;
       }
       u64 r70 = Fn_7100D9E360(t95);
       u64 v222 = At<u64>((void*)r70, 0x0);
       u64 v223 = At<u64>((void*)v222, 0x18);
       u64 r71 = ((u64 (*)(u64))v223)(r70);
       u64 v224 = At<u64>(frame, 0x40);
       u64 v225 = At<u64>((void*)v224, 0x0);
       u64 t131 = (u64)&((Stride<16>*)(v225))[l20];
       u64 v226 = At<u64>((void*)t131, 0x2A8);
       if (r71 != v226) {
        m230 = v225;
        goto tail29;
       }
       u64 r72 = Fn_7100D9E368(t95);
       u64 v227 = At<u64>((void*)r72, 0x0);
       u64 v228 = At<u64>((void*)v227, 0x18);
       u64 r73 = ((u64 (*)(u64))v228)(r72);
       u64 v229 = At<u64>(frame, 0x40);
       u64 v230 = At<u64>((void*)v229, 0x0);
       u64 t132 = (u64)&((Stride<16>*)(v230))[l20];
       u64 v231 = At<u64>((void*)t132, 0x350);
       if (r73 != v231) {
        m230 = v230;
        goto tail29;
       }
       u64 r74 = Fn_7100D9E338(t95);
       Floats4f r75 = Fn_710082C34C((frame + 0x1CC));
       At<f32>((void*)r74, 0x10) = r75.f0;
       At<f32>((void*)r74, 0x14) = r75.f1;
       At<f32>((void*)r74, 0x18) = r75.f2;
       At<f32>((void*)r74, 0x1C) = r75.f3;
       u64 r76 = Fn_7100D9E340(t95);
       Floats4f r77 = Fn_710082C34C((frame + 0x1BC));
       At<f32>((void*)r76, 0x10) = r77.f0;
       At<f32>((void*)r76, 0x14) = r77.f1;
       At<f32>((void*)r76, 0x18) = r77.f2;
       At<f32>((void*)r76, 0x1C) = r77.f3;
       goto tail35;
      }
      tail29:;
      {
       u64 t133 = (u64)&((Stride<16>*)(m230))[l20];
       u64 t134 = (u64)(t133 + 0x8ull);
       u64 t135 = (u64)(t133 + 0xB0ull);
       u64 t136 = (u64)(t133 + 0x158ull);
       u64 t137 = (u64)(t133 + 0x200ull);
       u64 t138 = (u64)(t133 + 0x2A8ull);
       u64 t139 = (u64)(t133 + 0x350ull);
       new ((frame + 0x2F0)) Result(Fn_71001EBD80((frame + 0x1CC), (frame + 0x1BC), t134, t135, t136, t137, t138, t139));
       goto tail13;
      }
      tail35:;
     }
     break;
    }
    goto tail36;
   }
   tail13:;
   {
    Fn_Init1E7800(t95, (frame + 0x2F0));
    Fn_71001EBB9C((frame + 0x2F0));
   }
   tail36:;
  } else {
   u64 m248;
   if ((u32)m138 == 0x3u) {
    u64 r81 = Fn_71001EA4AC(t95);
    u64 v232 = At<u64>((void*)r81, 0x0);
    u64 v233 = At<u64>((void*)v232, 0x18);
    u64 r82 = ((u64 (*)(u64))v233)(r81);
    u64 v234 = At<u64>(frame, 0x40);
    u64 v235 = At<u64>((void*)v234, 0x0);
    u64 t140 = (u64)&((Stride<16>*)(v235))[l20];
    u64 v236 = At<u64>((void*)t140, 0x8);
    if (r82 != v236) {
     m248 = v235;
     goto tail37;
    } else {
     u64 r83 = Fn_7100D9E348(t95);
     u64 v237 = At<u64>((void*)r83, 0x0);
     u64 v238 = At<u64>((void*)v237, 0x18);
     u64 r84 = ((u64 (*)(u64))v238)(r83);
     u64 v239 = At<u64>(frame, 0x40);
     u64 v240 = At<u64>((void*)v239, 0x0);
     u64 t141 = (u64)&((Stride<16>*)(v240))[l20];
     u64 v241 = At<u64>((void*)t141, 0xB0);
     if (r84 != v241) {
      m248 = v240;
      goto tail37;
     } else {
      goto tail12;
     }
    }
   } else {
    u64 v242 = At<u64>(frame, 0x40);
    u64 v243 = At<u64>((void*)v242, 0x0);
    m248 = v243;
    goto tail37;
   }
   tail37:;
   {
    f32 v244 = At<f32>(frame, 0x1CC);
    u64 t142 = (u64)&((Stride<16>*)(m248))[l20];
    f32 v245 = At<f32>(frame, 0x1D0);
    u64 t143 = (u64)(t142 + 0x8ull);
    u64 t144 = (u64)(t142 + 0xB0ull);
    At<f32>(frame, 0x58) = v244;
    At<f32>(frame, 0x5C) = v245;
    new ((frame + 0x2F0)) Result(Fn_Init1E7B30((frame + 0x58), t143, t144));
    Fn_Init1E7800(t95, (frame + 0x2F0));
    u64 v246 = At<u64>(frame, 0x20);
    At<u64>(frame, 0x2F0) = v246;
    u32 v247 = At<u32>(frame, 0x370);
    if (!((s32)v247 < (s32)0x1u)) {
     u64 v248 = At<u64>(frame, 0x10);
     u64 l39 = v248;
     u64 l40 = 0x0;
     u64 l41 = v248;
     for (;;) {
      u64 v249 = At<u64>((void*)l41, 0x0);
      u64 v250 = At<u64>((void*)v249, 0x0);
      ((void (*)(u64))v250)(l39);
      u64 v251 = (u64)(s32)At<u32>(frame, 0x370);
      if ((s64)(u64)((u64)l40 + 0x1) < (s64)v251) {
       u64 nl39 = (u64)((u64)l41 + 0x38);
       u64 nl40 = (u64)((u64)l40 + 0x1);
       u64 nl41 = (u64)((u64)l41 + 0x38);
       l39 = nl39;
       l40 = nl40;
       l41 = nl41;
       continue;
      } else {
       break;
      }
     }
    }
    u32 v252 = At<u32>(frame, 0x328);
    if ((s32)v252 >= (s32)0x1u) {
     u64 v253 = At<u64>(frame, 0x8);
     u64 l42 = v253;
     u64 l43 = 0x0;
     u64 l44 = v253;
     for (;;) {
      u64 v254 = At<u64>((void*)l44, 0x0);
      u64 v255 = At<u64>((void*)v254, 0x0);
      ((void (*)(u64))v255)(l42);
      u64 v256 = (u64)(s32)At<u32>(frame, 0x328);
      if ((s64)(u64)((u64)l43 + 0x1) >= (s64)v256) {
       break;
      } else {
       u64 nl42 = (u64)((u64)l44 + 0x20);
       u64 nl43 = (u64)((u64)l43 + 0x1);
       u64 nl44 = (u64)((u64)l44 + 0x20);
       l42 = nl42;
       l43 = nl43;
       l44 = nl44;
       continue;
      }
     }
    }
   }
  }
  goto tail40;
  tail12:;
  {
   u64 r89 = Fn_7100D9E338(t95);
   Floats4f r90 = Fn_710082C34C((frame + 0x1CC));
   At<f32>((void*)r89, 0x10) = r90.f0;
   At<f32>((void*)r89, 0x14) = r90.f1;
   At<f32>((void*)r89, 0x18) = r90.f2;
   At<f32>((void*)r89, 0x1C) = r90.f3;
  }
  tail40:;
  u64 v257 = At<u64>(frame, 0x28);
  At<u64>(a1, 0x828) = 0x0;
  At<u32>(a1, 0x830) = 0xFFFFFFFF;
  u64 t145 = (u64)&((Stride<16>*)(v257))[l20];
  At<u32>(a1, 0x5B0) = 0x0;
  At<u32>(a1, 0x5B8) = 0x0;
  At<u8>(a1, 0x5A8) = 0x1;
  u64 v258 = At<u64>((void*)m125, 0x150);
  At<u64>(frame, 0x58) = 0x0;
  At<u64>(frame, 0x60) = v38;
  __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u64 v259 = At<u64>((void*)t145, 0x0);
  u64 v260 = At<u64>(frame, 0x30);
  if (v259 == 0) {
   At<u64>(frame, 0x2F8) = 0x0;
   At<u64>(frame, 0x2F0) = 0x0;
  } else {
   At<u64>(frame, 0x2F0) = t145;
   At<u64>(frame, 0x2F8) = 0x1;
  }
  u64 v261 = At<u64>((void*)v258, 0x0);
  u64 v262 = At<u64>((void*)v261, 0x10);
  ((void (*)(u64, void*, void*))v262)(v258, (frame + 0x2F0), (frame + 0x58));
  u64 v263 = At<u64>(frame, 0x60);
  u32 m296;
  u32 t151 = __atomic_sub_fetch((u32*)((u8*)v263 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m296 = t151;
  if ((s32)m296 <= (s32)0x0u) {
   u64 v264 = At<u64>(frame, 0x60);
   u64 v265 = At<u64>((void*)v264, 0x0);
   u64 v266 = At<u64>((void*)v265, 0x8);
   ((void (*)(u64))v266)(v264);
  }
  u64 v267 = At<u64>((void*)m125, 0x150);
  Fn_710013003C(a1, v267);
  At<u32>(frame, 0x60) = 0x0;
  At<u64>(frame, 0x58) = 0xFFFFFFFFFFFFFFFF;
  At<u32>(frame, 0x88) = 0xFFFFFFFF;
  At<u64>(frame, 0x90) = 0x1;
  At<u64>(frame, 0x98) = 0x0;
  At<u8>(frame, 0x1B4) = 0x0;
  Fn_Init1E754C((frame + 0x2F0), a1, t95, (frame + 0x58), 0xFFFFFFFF);
  u64 v268 = At<u64>(frame, 0x2F8);
  if (!(v268 == 0)) {
   u32 v269 = At<u32>((void*)m125, 0x58);
   At<u32>(frame, 0x58) = 0x0;
   At<u32>(frame, 0x80) = v269;
   u32 v270 = At<u32>((void*)m125, 0x0);
   if (!(v270 == 0)) {
    u64 v271 = At<u64>(frame, 0x18);
    u64 l45 = 0x0;
    u8* l47 = (u8*)(v271);
    u8* e46 = (u8*)((u64)(l47 + ((u64)v270) * 0x28));
    for (;;) {
     u64 v272 = At<u64>(l47, -0x18);
     u64 t154 = (u64)((u64)(u64)((frame + 0x60)) + ((u64)(s32)(u32)l45 << 4));
     u32 v273 = At<u32>(l47, -0x8);
     At<u64>((void*)t154, 0x0) = v272;
     u32 v274 = At<u32>(l47, 0x0);
     At<u32>((void*)t154, 0x8) = v273;
     At<u32>((void*)t154, 0xC) = v274;
     u32 v275 = At<u32>(frame, 0x58);
     u32 t156 = (u32)(v275 + 0x1u);
     At<u32>(frame, 0x58) = t156;
     u8* nl47 = l47 + 0x28;
     if (nl47 != e46) {
      u64 nl45 = (u64)t156;
      l45 = nl45;
      l47 = nl47;
      continue;
     } else {
      break;
     }
    }
   }
   u64 v276 = At<u64>((void*)m125, 0x70);
   u32 v277 = At<u32>((void*)m125, 0x84);
   u32 v278 = At<u32>((void*)m125, 0x88);
   At<u32>(frame, 0x88) = 0x0;
   At<u32>(frame, 0xB0) = 0xFFFFFFFF;
   At<u64>(frame, 0x48) = v276;
   u32 v279 = At<u32>((void*)m125, 0x80);
   u32 t157 = (u32)(v277 >> (v278 & 31));
   At<u32>(frame, 0x50) = v279;
   At<u32>(frame, 0x54) = v278;
   Fn_710001E270(a1, (frame + 0x58), (frame + 0x48), 0x3, 0x0, 0x0, (u64)t157);
   u64 v280 = At<u64>(frame, 0x2F8);
   if (!(v280 == 0)) {
    u64 v281 = At<u64>((void*)v280, 0x0);
    u64 v282 = At<u64>(frame, 0x2F0);
    u64 v283 = At<u64>((void*)v281, 0x58);
    ((void (*)(u64, u64, void*))v283)(v280, v282, (frame + 0x300));
   }
  }
  u64 v284 = At<u64>(frame, 0x38);
  if ((u64)((u64)l20 + 0x1) != v284) {
   u64 nl18 = 0xFFFFFFFF;
   u64 nl19 = v260;
   u64 nl20 = (u64)((u64)l20 + 0x1);
   l18 = nl18;
   l19 = nl19;
   l20 = nl20;
   continue;
  } else {
   m327 = v260;
   break;
  }
 }
 u64 v285 = At<u64>(a1, 0x978);
 u64 v286 = At<u64>(G_7101823830, 0);
 u64 v287 = At<u64>((void*)v286, 0x0);
 ((void (*)(void*, u64))v287)((u8*)v285 + 0x28, 0x12);
 At<u64>(a1, 0x828) = 0x0;
 At<u32>(a1, 0x830) = 0xFFFFFFFF;
 At<u32>(a1, 0x5B0) = 0x0;
 At<u32>(a1, 0x5B8) = 0x0;
 At<u8>(a1, 0x5A8) = 0x1;
 u64 r98 = Fn_RenderDrawContext_SetStates(a1, (frame + 0x1DC));
 u64 v288 = (u64)(s32)At<u32>((void*)m327, 0x0);
 u64 m341;
 if ((u32)v288 == 0) {
  m341 = r98;
 } else {
  u64 v289 = At<u64>((void*)m327, 0x8);
  u64 t158 = (u64)((u64)(s64)(s32)(u32)v288 * (u64)(s64)(s32)0x1D8u);
  u64 m334;
  u64 l48 = v289;
  u64 l49 = t158;
  for (;;) {
   u64 v290 = At<u64>((void*)l48, 0x0);
   u64 v291 = At<u64>((void*)v290, 0x0);
   u64 r99 = ((u64 (*)(u64))v291)(l48);
   u64 t159 = (u64)(l49 - 0x1D8ull);
   if (l49 != 0x1D8ull) {
    u64 nl48 = (u64)((u64)l48 + 0x1D8);
    u64 nl49 = t159;
    l48 = nl48;
    l49 = nl49;
    continue;
   } else {
    m334 = r99;
    break;
   }
  }
  m341 = m334;
 }
 At<u32>((void*)m327, 0x0) = 0x0;
 return m341;
}
