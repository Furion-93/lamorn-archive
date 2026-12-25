// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71000F53A8[] __asm__("g_71000F53A8");
extern u8 G_71004BF858[] __asm__("g_71004BF858");
extern u8 G_71006249C8[] __asm__("g_71006249C8");  // "H@y9(:"
extern u8 G_710083EC5C[] __asm__("g_710083EC5C");
extern u8 G_7100C14A24[] __asm__("g_7100C14A24");
extern u8 G_7100C14C18[] __asm__("g_7100C14C18");
extern u8 G_7100C14DA8[] __asm__("g_7100C14DA8");
extern u8 G_7100F8885C[] __asm__("g_7100F8885C");
extern u8 G_7100F88930[] __asm__("g_7100F88930");
extern u8 G_7100F8893C[] __asm__("g_7100F8893C");
extern u8 G_7100F88984[] __asm__("g_7100F88984");
extern u8 G_7100F88C8C[] __asm__("g_7100F88C8C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017B7988[] __asm__("g_71017B7988");
extern u8 G_71017CCD00[] __asm__("g_71017CCD00");
extern u8 G_71017DBA78[] __asm__("g_71017DBA78");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8") NOCAPTURE;
Pair2 Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0") NOCAPTURE;
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0") NOCAPTURE;
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
void Fn_7100446BF0(void*, void*) __asm__("Fn_7100446BF0") NOCAPTURE;
void Fn_7100447950(void*, u64) __asm__("Fn_7100447950");
Pair2 Fn_71007D4568(void*, u32) __asm__("Fn_71007D4568");
void Fn_71007D4814(u64, void*) __asm__("Fn_71007D4814") NOCAPTURE;
Pair2 Fn_71007D4848(u64, void*) __asm__("Fn_71007D4848") NOCAPTURE;
Result Fn_71007D487C(void*, void*) __asm__("Fn_71007D487C") NOCAPTURE;
Pair2 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7D30C8 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x98];
 u64 mUnkC0;  // 0xC0
 u64 mUnkC8;  // 0xC8
 u64 mUnkD0;  // 0xD0
 u64 mUnkD8;  // 0xD8
 u8 mPadE0[0x1E60];
 u32 mUnk1F40;  // 0x1F40
 u32 mUnk1F44;  // 0x1F44
 u32 mUnk1F48;  // 0x1F48
 u32 mUnk1F4C;  // 0x1F4C
 u32 mUnk1F50;  // 0x1F50
 u32 mUnk1F54;  // 0x1F54
 u32 mUnk1F58;  // 0x1F58
 u32 mUnk1F5C;  // 0x1F5C
 u32 mUnk1F60;  // 0x1F60
 u32 mUnk1F64;  // 0x1F64
 u32 mUnk1F68;  // 0x1F68
 u32 mUnk1F6C;  // 0x1F6C
 u32 mUnk1F70;  // 0x1F70
 u32 mUnk1F74;  // 0x1F74
 u32 mUnk1F78;  // 0x1F78
 u32 mUnk1F7C;  // 0x1F7C
 u32 mUnk1F80;  // 0x1F80
 u32 mUnk1F84;  // 0x1F84
 u32 mUnk1F88;  // 0x1F88
};

void Init7D30C8(Obj7D30C8* self, u8* a1, f32 f0);

// 0x71007D30C8
void Init7D30C8(Obj7D30C8* self, u8* a1, f32 f0) {
 alignas(16) u8 loc10[0xD0];
 alignas(8) u8 loc8[0x8];
 u64 v0 = self->mUnk10;
 u32 v1 = At<u32>((void*)v0, 0x50);
 u64 m23;
 if (v1 != 0) {
  u64 v2 = At<u64>((void*)v0, 0x58);
  u64 m9;
  u64 l2 = v2;
  u64 l4 = (u64)v1;
  u64 l5 = v2;
  for (;;) {
   u32 v3 = (u32)At<u8>((void*)l2, 0x28);
   u64 m5;
   u64 m6;
   u64 m2;
   if (((v3 >> 1) & 1) == 0) {
    u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
    u64 v4 = At<u64>((void*)v0, 0x58);  // cold
    u32 v5 = At<u32>((void*)v0, 0x50);  // cold
    m5 = (u64)v5;  // cold
    m6 = v4;  // cold
    m2 = r0;  // cold
   } else {
    m5 = l4;
    m6 = l5;
    m2 = (u64)((u64)l2 + 0x30);
   }
   u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x30u);
   if (m2 == t0) {
    m9 = m2;
    break;
   } else {
    u64 nl2 = m2;
    u64 nl4 = m5;
    u64 nl5 = m6;
    l2 = nl2;
    l4 = nl4;
    l5 = nl5;
    continue;
   }
  }
  m23 = m9;
 } else {
  m23 = (u64)(u64)a1;
 }
 u64 v6 = self->mUnk20;
 u64 v7 = At<u64>((void*)v6, 0xF0);
 u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m39;
 u64 m46;
 if ((u32)v8 == 0) {
  m39 = v7;
  goto tail0;
 }
 {
  u64 t1 = (u64)(v8 << 2);
  u64 l6 = v7;
  u64 l7 = t1;
  for (;;) {
   u32 v9 = At<u32>((void*)l6, 0x0);
   if (v9 == 0x81519976u) {
    m39 = l6;
    goto tail0;
   } else {
    u64 t2 = (u64)(l7 - 0x4ull);
    if (l7 != 0x4ull) {
     u64 nl6 = (u64)((u64)l6 + 0x4);
     u64 nl7 = t2;
     l6 = nl6;
     l7 = nl7;
     continue;
    } else {
     break;
    }
   }
  }
  m46 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t3 = (u64)&((f32*)(v7))[v8];
  u64 m43;
  if (m39 == t3) {
   m43 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v10 = At<u64>((void*)v6, 0xB0);
   u64 t4 = (u64)(m39 - v7);
   u64 t5 = (u64)(v10 + t4);
   m43 = t5;
  }
  m46 = m43;
 }
 tail1:;
 u32 v11 = At<u32>((void*)m46, 0x0);
 self->mUnk1F40 = v11;
 u64 v12 = At<u64>((void*)v6, 0xF0);
 u64 v13 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m54;
 u64 m62;
 if ((u32)v13 == 0) {
  m54 = v12;
  goto tail2;
 }
 {
  u64 t6 = (u64)(v13 << 2);
  u64 l8 = v12;
  u64 l9 = t6;
  for (;;) {
   u32 v14 = At<u32>((void*)l8, 0x0);
   if (v14 == 0x91E6BDC4u) {
    m54 = l8;
    goto tail2;
   } else {
    u64 t7 = (u64)(l9 - 0x4ull);
    if (l9 != 0x4ull) {
     u64 nl8 = (u64)((u64)l8 + 0x4);
     u64 nl9 = t7;
     l8 = nl8;
     l9 = nl9;
     continue;
    } else {
     break;
    }
   }
  }
  m62 = (u64)(u64)G_71013CE3C0;
  goto tail3;
 }
 tail2:;
 {
  u64 t8 = (u64)&((f32*)(v12))[v13];
  u64 m59;
  if (m54 == t8) {
   m59 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v15 = At<u64>((void*)v6, 0xB0);
   u64 t9 = (u64)(m54 - v12);
   u64 t10 = (u64)(v15 + t9);
   m59 = t10;
  }
  m62 = m59;
 }
 tail3:;
 u32 v16 = At<u32>((void*)m62, 0x0);
 self->mUnk1F44 = v16;
 u64 v17 = At<u64>((void*)v6, 0xF0);
 u64 v18 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m71;
 u64 m79;
 if ((u32)v18 == 0) {
  m71 = v17;
  goto tail4;
 }
 {
  u64 t11 = (u64)(v18 << 2);
  u64 l10 = v17;
  u64 l11 = t11;
  for (;;) {
   u32 v19 = At<u32>((void*)l10, 0x0);
   if (v19 == 0xA60A6693u) {
    m71 = l10;
    goto tail4;
   } else {
    u64 t12 = (u64)(l11 - 0x4ull);
    if (l11 != 0x4ull) {
     u64 nl10 = (u64)((u64)l10 + 0x4);
     u64 nl11 = t12;
     l10 = nl10;
     l11 = nl11;
     continue;
    } else {
     break;
    }
   }
  }
  m79 = (u64)(u64)G_71013CE3C0;
  goto tail5;
 }
 tail4:;
 {
  u64 t13 = (u64)&((f32*)(v17))[v18];
  u64 m76;
  if (m71 == t13) {
   m76 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v20 = At<u64>((void*)v6, 0xB0);
   u64 t14 = (u64)(m71 - v17);
   u64 t15 = (u64)(v20 + t14);
   m76 = t15;
  }
  m79 = m76;
 }
 tail5:;
 u32 v21 = At<u32>((void*)m79, 0x0);
 self->mUnk1F48 = v21;
 u64 v22 = At<u64>((void*)v6, 0xF0);
 u64 v23 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m88;
 u64 m96;
 if ((u32)v23 == 0) {
  m88 = v22;
  goto tail6;
 }
 {
  u64 t16 = (u64)(v23 << 2);
  u64 l12 = v22;
  u64 l13 = t16;
  for (;;) {
   u32 v24 = At<u32>((void*)l12, 0x0);
   if (v24 == 0x1B1EBDDu) {
    m88 = l12;
    goto tail6;
   } else {
    u64 t17 = (u64)(l13 - 0x4ull);
    if (l13 != 0x4ull) {
     u64 nl12 = (u64)((u64)l12 + 0x4);
     u64 nl13 = t17;
     l12 = nl12;
     l13 = nl13;
     continue;
    } else {
     break;
    }
   }
  }
  m96 = (u64)(u64)G_71013CE3C0;
  goto tail7;
 }
 tail6:;
 {
  u64 t18 = (u64)&((f32*)(v22))[v23];
  u64 m93;
  if (m88 == t18) {
   m93 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v25 = At<u64>((void*)v6, 0xB0);
   u64 t19 = (u64)(m88 - v22);
   u64 t20 = (u64)(v25 + t19);
   m93 = t20;
  }
  m96 = m93;
 }
 tail7:;
 u32 v26 = At<u32>((void*)m96, 0x0);
 self->mUnk1F4C = v26;
 u64 v27 = At<u64>((void*)v6, 0xF0);
 u64 v28 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m105;
 u64 m113;
 if ((u32)v28 == 0) {
  m105 = v27;
  goto tail8;
 }
 {
  u64 t21 = (u64)(v28 << 2);
  u64 l14 = v27;
  u64 l15 = t21;
  for (;;) {
   u32 v29 = At<u32>((void*)l14, 0x0);
   if (v29 == 0x97422C3Fu) {
    m105 = l14;
    goto tail8;
   } else {
    u64 t22 = (u64)(l15 - 0x4ull);
    if (l15 != 0x4ull) {
     u64 nl14 = (u64)((u64)l14 + 0x4);
     u64 nl15 = t22;
     l14 = nl14;
     l15 = nl15;
     continue;
    } else {
     break;
    }
   }
  }
  m113 = (u64)(u64)G_71013CE3C0;
  goto tail9;
 }
 tail8:;
 {
  u64 t23 = (u64)&((f32*)(v27))[v28];
  u64 m110;
  if (m105 == t23) {
   m110 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v30 = At<u64>((void*)v6, 0xB0);
   u64 t24 = (u64)(m105 - v27);
   u64 t25 = (u64)(v30 + t24);
   m110 = t25;
  }
  m113 = m110;
 }
 tail9:;
 u32 v31 = At<u32>((void*)m113, 0x0);
 self->mUnk1F50 = v31;
 u64 v32 = At<u64>((void*)v6, 0xF0);
 u64 v33 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m122;
 u64 m130;
 if ((u32)v33 == 0) {
  m122 = v32;
  goto tail10;
 }
 {
  u64 t26 = (u64)(v33 << 2);
  u64 l16 = v32;
  u64 l17 = t26;
  for (;;) {
   u32 v34 = At<u32>((void*)l16, 0x0);
   if (v34 == 0x86692789u) {
    m122 = l16;
    goto tail10;
   } else {
    u64 t27 = (u64)(l17 - 0x4ull);
    if (l17 != 0x4ull) {
     u64 nl16 = (u64)((u64)l16 + 0x4);
     u64 nl17 = t27;
     l16 = nl16;
     l17 = nl17;
     continue;
    } else {
     break;
    }
   }
  }
  m130 = (u64)(u64)G_71013CE3C0;
  goto tail11;
 }
 tail10:;
 {
  u64 t28 = (u64)&((f32*)(v32))[v33];
  u64 m127;
  if (m122 == t28) {
   m127 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v35 = At<u64>((void*)v6, 0xB0);
   u64 t29 = (u64)(m122 - v32);
   u64 t30 = (u64)(v35 + t29);
   m127 = t30;
  }
  m130 = m127;
 }
 tail11:;
 u32 v36 = At<u32>((void*)m130, 0x0);
 self->mUnk1F54 = v36;
 u64 v37 = At<u64>((void*)v6, 0xF0);
 u64 v38 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m139;
 u64 m147;
 if ((u32)v38 == 0) {
  m139 = v37;
  goto tail12;
 }
 {
  u64 t31 = (u64)(v38 << 2);
  u64 l18 = v37;
  u64 l19 = t31;
  for (;;) {
   u32 v39 = At<u32>((void*)l18, 0x0);
   if (v39 == 0x51422A18u) {
    m139 = l18;
    goto tail12;
   } else {
    u64 t32 = (u64)(l19 - 0x4ull);
    if (l19 != 0x4ull) {
     u64 nl18 = (u64)((u64)l18 + 0x4);
     u64 nl19 = t32;
     l18 = nl18;
     l19 = nl19;
     continue;
    } else {
     break;
    }
   }
  }
  m147 = (u64)(u64)G_71013CE3C0;
  goto tail13;
 }
 tail12:;
 {
  u64 t33 = (u64)&((f32*)(v37))[v38];
  u64 m144;
  if (m139 == t33) {
   m144 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v40 = At<u64>((void*)v6, 0xB0);
   u64 t34 = (u64)(m139 - v37);
   u64 t35 = (u64)(v40 + t34);
   m144 = t35;
  }
  m147 = m144;
 }
 tail13:;
 u32 v41 = At<u32>((void*)m147, 0x0);
 self->mUnk1F58 = v41;
 u64 v42 = At<u64>((void*)v6, 0xF0);
 u64 v43 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m156;
 u64 m164;
 if ((u32)v43 == 0) {
  m156 = v42;
  goto tail14;
 }
 {
  u64 t36 = (u64)(v43 << 2);
  u64 l20 = v42;
  u64 l21 = t36;
  for (;;) {
   u32 v44 = At<u32>((void*)l20, 0x0);
   if (v44 == 0x5453C979u) {
    m156 = l20;
    goto tail14;
   } else {
    u64 t37 = (u64)(l21 - 0x4ull);
    if (l21 != 0x4ull) {
     u64 nl20 = (u64)((u64)l20 + 0x4);
     u64 nl21 = t37;
     l20 = nl20;
     l21 = nl21;
     continue;
    } else {
     break;
    }
   }
  }
  m164 = (u64)(u64)G_71013CE3C0;
  goto tail15;
 }
 tail14:;
 {
  u64 t38 = (u64)&((f32*)(v42))[v43];
  u64 m161;
  if (m156 == t38) {
   m161 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v45 = At<u64>((void*)v6, 0xB0);
   u64 t39 = (u64)(m156 - v42);
   u64 t40 = (u64)(v45 + t39);
   m161 = t40;
  }
  m164 = m161;
 }
 tail15:;
 u32 v46 = At<u32>((void*)m164, 0x0);
 self->mUnk1F5C = v46;
 u64 v47 = At<u64>((void*)v6, 0xF0);
 u64 v48 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m173;
 u64 m180;
 if ((u32)v48 == 0) {
  m173 = v47;
  goto tail16;
 }
 {
  u64 t41 = (u64)(v48 << 2);
  u64 l22 = v47;
  u64 l23 = t41;
  for (;;) {
   u32 v49 = At<u32>((void*)l22, 0x0);
   if (v49 == 0x3449A5DFu) {
    m173 = l22;
    goto tail16;
   } else {
    u64 t42 = (u64)(l23 - 0x4ull);
    if (l23 != 0x4ull) {
     u64 nl22 = (u64)((u64)l22 + 0x4);
     u64 nl23 = t42;
     l22 = nl22;
     l23 = nl23;
     continue;
    } else {
     break;
    }
   }
  }
  m180 = (u64)(u64)G_71013CE3C0;
  goto tail17;
 }
 tail16:;
 {
  u64 t43 = (u64)&((f32*)(v47))[v48];
  u64 m177;
  if (m173 == t43) {
   m177 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v50 = At<u64>((void*)v6, 0xB0);
   u64 t44 = (u64)(m173 - v47);
   u64 t45 = (u64)(v50 + t44);
   m177 = t45;
  }
  m180 = m177;
 }
 tail17:;
 u32 v51 = At<u32>((void*)m180, 0x0);
 self->mUnk1F60 = v51;
 u64 v52 = At<u64>((void*)v6, 0xF0);
 u64 v53 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m188;
 u64 m196;
 if ((u32)v53 == 0) {
  m188 = v52;
  goto tail18;
 }
 {
  u64 t46 = (u64)(v53 << 2);
  u64 l24 = v52;
  u64 l25 = t46;
  for (;;) {
   u32 v54 = At<u32>((void*)l24, 0x0);
   if (v54 == 0x9E73EB5Du) {
    m188 = l24;
    goto tail18;
   } else {
    u64 t47 = (u64)(l25 - 0x4ull);
    if (l25 != 0x4ull) {
     u64 nl24 = (u64)((u64)l24 + 0x4);
     u64 nl25 = t47;
     l24 = nl24;
     l25 = nl25;
     continue;
    } else {
     break;
    }
   }
  }
  m196 = (u64)(u64)G_71013CE3C0;
  goto tail19;
 }
 tail18:;
 {
  u64 t48 = (u64)&((f32*)(v52))[v53];
  u64 m193;
  if (m188 == t48) {
   m193 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v55 = At<u64>((void*)v6, 0xB0);
   u64 t49 = (u64)(m188 - v52);
   u64 t50 = (u64)(v55 + t49);
   m193 = t50;
  }
  m196 = m193;
 }
 tail19:;
 u32 v56 = At<u32>((void*)m196, 0x0);
 self->mUnk1F64 = v56;
 u64 v57 = At<u64>((void*)v6, 0xF0);
 u64 v58 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m205;
 u64 m213;
 if ((u32)v58 == 0) {
  m205 = v57;
  goto tail20;
 }
 {
  u64 t51 = (u64)(v58 << 2);
  u64 l26 = v57;
  u64 l27 = t51;
  for (;;) {
   u32 v59 = At<u32>((void*)l26, 0x0);
   if (v59 == 0x6B3CDB28u) {
    m205 = l26;
    goto tail20;
   } else {
    u64 t52 = (u64)(l27 - 0x4ull);
    if (l27 != 0x4ull) {
     u64 nl26 = (u64)((u64)l26 + 0x4);
     u64 nl27 = t52;
     l26 = nl26;
     l27 = nl27;
     continue;
    } else {
     break;
    }
   }
  }
  m213 = (u64)(u64)G_71013CE3C0;
  goto tail21;
 }
 tail20:;
 {
  u64 t53 = (u64)&((f32*)(v57))[v58];
  u64 m210;
  if (m205 == t53) {
   m210 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v60 = At<u64>((void*)v6, 0xB0);
   u64 t54 = (u64)(m205 - v57);
   u64 t55 = (u64)(v60 + t54);
   m210 = t55;
  }
  m213 = m210;
 }
 tail21:;
 u32 v61 = At<u32>((void*)m213, 0x0);
 self->mUnk1F68 = v61;
 u64 v62 = At<u64>((void*)v6, 0xF0);
 u64 v63 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m222;
 u64 m230;
 if ((u32)v63 == 0) {
  m222 = v62;
  goto tail22;
 }
 {
  u64 t56 = (u64)(v63 << 2);
  u64 l28 = v62;
  u64 l29 = t56;
  for (;;) {
   u32 v64 = At<u32>((void*)l28, 0x0);
   if (v64 == 0xC1C02476u) {
    m222 = l28;
    goto tail22;
   } else {
    u64 t57 = (u64)(l29 - 0x4ull);
    if (l29 != 0x4ull) {
     u64 nl28 = (u64)((u64)l28 + 0x4);
     u64 nl29 = t57;
     l28 = nl28;
     l29 = nl29;
     continue;
    } else {
     break;
    }
   }
  }
  m230 = (u64)(u64)G_71013CE3C0;
  goto tail23;
 }
 tail22:;
 {
  u64 t58 = (u64)&((f32*)(v62))[v63];
  u64 m227;
  if (m222 == t58) {
   m227 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v65 = At<u64>((void*)v6, 0xB0);
   u64 t59 = (u64)(m222 - v62);
   u64 t60 = (u64)(v65 + t59);
   m227 = t60;
  }
  m230 = m227;
 }
 tail23:;
 u32 v66 = At<u32>((void*)m230, 0x0);
 self->mUnk1F6C = v66;
 u64 v67 = At<u64>((void*)v6, 0xF0);
 u64 v68 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m239;
 u64 m247;
 if ((u32)v68 == 0) {
  m239 = v67;
  goto tail24;
 }
 {
  u64 t61 = (u64)(v68 << 2);
  u64 l30 = v67;
  u64 l31 = t61;
  for (;;) {
   u32 v69 = At<u32>((void*)l30, 0x0);
   if (v69 == 0x1F969D66u) {
    m239 = l30;
    goto tail24;
   } else {
    u64 t62 = (u64)(l31 - 0x4ull);
    if (l31 != 0x4ull) {
     u64 nl30 = (u64)((u64)l30 + 0x4);
     u64 nl31 = t62;
     l30 = nl30;
     l31 = nl31;
     continue;
    } else {
     break;
    }
   }
  }
  m247 = (u64)(u64)G_71013CE3C0;
  goto tail25;
 }
 tail24:;
 {
  u64 t63 = (u64)&((f32*)(v67))[v68];
  u64 m244;
  if (m239 == t63) {
   m244 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v70 = At<u64>((void*)v6, 0xB0);
   u64 t64 = (u64)(m239 - v67);
   u64 t65 = (u64)(v70 + t64);
   m244 = t65;
  }
  m247 = m244;
 }
 tail25:;
 u32 v71 = At<u32>((void*)m247, 0x0);
 self->mUnk1F70 = v71;
 u64 v72 = At<u64>((void*)v6, 0xF0);
 u64 v73 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m256;
 u64 m264;
 if ((u32)v73 == 0) {
  m256 = v72;
  goto tail26;
 }
 {
  u64 t66 = (u64)(v73 << 2);
  u64 l32 = v72;
  u64 l33 = t66;
  for (;;) {
   u32 v74 = At<u32>((void*)l32, 0x0);
   if (v74 == 0x81718106u) {
    m256 = l32;
    goto tail26;
   } else {
    u64 t67 = (u64)(l33 - 0x4ull);
    if (l33 != 0x4ull) {
     u64 nl32 = (u64)((u64)l32 + 0x4);
     u64 nl33 = t67;
     l32 = nl32;
     l33 = nl33;
     continue;
    } else {
     break;
    }
   }
  }
  m264 = (u64)(u64)G_71013CE3C0;
  goto tail27;
 }
 tail26:;
 {
  u64 t68 = (u64)&((f32*)(v72))[v73];
  u64 m261;
  if (m256 == t68) {
   m261 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v75 = At<u64>((void*)v6, 0xB0);
   u64 t69 = (u64)(m256 - v72);
   u64 t70 = (u64)(v75 + t69);
   m261 = t70;
  }
  m264 = m261;
 }
 tail27:;
 u32 v76 = At<u32>((void*)m264, 0x0);
 self->mUnk1F74 = v76;
 u64 v77 = At<u64>((void*)v6, 0xF0);
 u64 v78 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m273;
 u64 m280;
 if ((u32)v78 == 0) {
  m273 = v77;
  goto tail28;
 }
 {
  u64 t71 = (u64)(v78 << 2);
  u64 l34 = v77;
  u64 l35 = t71;
  for (;;) {
   u32 v79 = At<u32>((void*)l34, 0x0);
   if (v79 == 0x6548CFCCu) {
    m273 = l34;
    goto tail28;
   } else {
    u64 t72 = (u64)(l35 - 0x4ull);
    if (l35 != 0x4ull) {
     u64 nl34 = (u64)((u64)l34 + 0x4);
     u64 nl35 = t72;
     l34 = nl34;
     l35 = nl35;
     continue;
    } else {
     break;
    }
   }
  }
  m280 = (u64)(u64)G_71013CE3C0;
  goto tail29;
 }
 tail28:;
 {
  u64 t73 = (u64)&((f32*)(v77))[v78];
  u64 m277;
  if (m273 == t73) {
   m277 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v80 = At<u64>((void*)v6, 0xB0);
   u64 t74 = (u64)(m273 - v77);
   u64 t75 = (u64)(v80 + t74);
   m277 = t75;
  }
  m280 = m277;
 }
 tail29:;
 u32 v81 = At<u32>((void*)m280, 0x0);
 self->mUnk1F78 = v81;
 u64 v82 = At<u64>((void*)v6, 0xF0);
 u64 v83 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m288;
 u64 m295;
 if ((u32)v83 == 0) {
  m288 = v82;
  goto tail30;
 }
 {
  u64 t76 = (u64)(v83 << 2);
  u64 l36 = v82;
  u64 l37 = t76;
  for (;;) {
   u32 v84 = At<u32>((void*)l36, 0x0);
   if (v84 == 0xE860F513u) {
    m288 = l36;
    goto tail30;
   } else {
    u64 t77 = (u64)(l37 - 0x4ull);
    if (l37 != 0x4ull) {
     u64 nl36 = (u64)((u64)l36 + 0x4);
     u64 nl37 = t77;
     l36 = nl36;
     l37 = nl37;
     continue;
    } else {
     break;
    }
   }
  }
  m295 = (u64)(u64)G_71013CE3C0;
  goto tail31;
 }
 tail30:;
 {
  u64 t78 = (u64)&((f32*)(v82))[v83];
  u64 m292;
  if (m288 == t78) {
   m292 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v85 = At<u64>((void*)v6, 0xB0);
   u64 t79 = (u64)(m288 - v82);
   u64 t80 = (u64)(v85 + t79);
   m292 = t80;
  }
  m295 = m292;
 }
 tail31:;
 u32 v86 = At<u32>((void*)m295, 0x0);
 self->mUnk1F7C = v86;
 u64 v87 = At<u64>((void*)v6, 0xF0);
 u64 v88 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m303;
 u64 m311;
 if ((u32)v88 == 0) {
  m303 = v87;
  goto tail32;
 }
 {
  u64 t81 = (u64)(v88 << 2);
  u64 l38 = v87;
  u64 l39 = t81;
  for (;;) {
   u32 v89 = At<u32>((void*)l38, 0x0);
   if (v89 == 0xC0AF4F1Du) {
    m303 = l38;
    goto tail32;
   } else {
    u64 t82 = (u64)(l39 - 0x4ull);
    if (l39 != 0x4ull) {
     u64 nl38 = (u64)((u64)l38 + 0x4);
     u64 nl39 = t82;
     l38 = nl38;
     l39 = nl39;
     continue;
    } else {
     break;
    }
   }
  }
  m311 = (u64)(u64)G_71013CE3C0;
  goto tail33;
 }
 tail32:;
 {
  u64 t83 = (u64)&((f32*)(v87))[v88];
  u64 m308;
  if (m303 == t83) {
   m308 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v90 = At<u64>((void*)v6, 0xB0);
   u64 t84 = (u64)(m303 - v87);
   u64 t85 = (u64)(v90 + t84);
   m308 = t85;
  }
  m311 = m308;
 }
 tail33:;
 u32 v91 = At<u32>((void*)m311, 0x0);
 self->mUnk1F80 = v91;
 u64 v92 = At<u64>((void*)v6, 0xF0);
 u64 v93 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m320;
 u64 m328;
 if ((u32)v93 == 0) {
  m320 = v92;
  goto tail34;
 }
 {
  u64 t86 = (u64)(v93 << 2);
  u64 l40 = v92;
  u64 l41 = t86;
  for (;;) {
   u32 v94 = At<u32>((void*)l40, 0x0);
   if (v94 == 0xCDB24FADu) {
    m320 = l40;
    goto tail34;
   } else {
    u64 t87 = (u64)(l41 - 0x4ull);
    if (l41 != 0x4ull) {
     u64 nl40 = (u64)((u64)l40 + 0x4);
     u64 nl41 = t87;
     l40 = nl40;
     l41 = nl41;
     continue;
    } else {
     break;
    }
   }
  }
  m328 = (u64)(u64)G_71013CE3C0;
  goto tail35;
 }
 tail34:;
 {
  u64 t88 = (u64)&((f32*)(v92))[v93];
  u64 m325;
  if (m320 == t88) {
   m325 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v95 = At<u64>((void*)v6, 0xB0);
   u64 t89 = (u64)(m320 - v92);
   u64 t90 = (u64)(v95 + t89);
   m325 = t90;
  }
  m328 = m325;
 }
 tail35:;
 u32 v96 = At<u32>((void*)m328, 0x0);
 self->mUnk1F84 = v96;
 u64 v97 = At<u64>((void*)v6, 0xF0);
 u64 v98 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m337;
 u64 m345;
 if ((u32)v98 == 0) {
  m337 = v97;
  goto tail36;
 }
 {
  u64 t91 = (u64)(v98 << 2);
  u64 l42 = v97;
  u64 l43 = t91;
  for (;;) {
   u32 v99 = At<u32>((void*)l42, 0x0);
   if (v99 == 0x3175DF36u) {
    m337 = l42;
    goto tail36;
   } else {
    u64 t92 = (u64)(l43 - 0x4ull);
    if (l43 != 0x4ull) {
     u64 nl42 = (u64)((u64)l42 + 0x4);
     u64 nl43 = t92;
     l42 = nl42;
     l43 = nl43;
     continue;
    } else {
     break;
    }
   }
  }
  m345 = (u64)(u64)G_71013CE3C0;
  goto tail37;
 }
 tail36:;
 {
  u64 t93 = (u64)&((f32*)(v97))[v98];
  u64 m342;
  if (m337 == t93) {
   m342 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v100 = At<u64>((void*)v6, 0xB0);
   u64 t94 = (u64)(m337 - v97);
   u64 t95 = (u64)(v100 + t94);
   m342 = t95;
  }
  m345 = m342;
 }
 tail37:;
 u32 v101 = At<u32>((void*)m345, 0x0);
 self->mUnk1F88 = v101;
 u64 v102 = At<u64>((void*)v6, 0xF0);
 u64 v103 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m354;
 u64 m361;
 if ((u32)v103 == 0) {
  m354 = v102;
  goto tail38;
 }
 {
  u64 t96 = (u64)(v103 << 2);
  u64 l44 = v102;
  u64 l45 = t96;
  for (;;) {
   u32 v104 = At<u32>((void*)l44, 0x0);
   if (v104 == 0xC7B43DA6u) {
    m354 = l44;
    goto tail38;
   } else {
    u64 t97 = (u64)(l45 - 0x4ull);
    if (l45 != 0x4ull) {
     u64 nl44 = (u64)((u64)l44 + 0x4);
     u64 nl45 = t97;
     l44 = nl44;
     l45 = nl45;
     continue;
    } else {
     break;
    }
   }
  }
  m361 = (u64)(u64)G_71013CE3C0;
  goto tail39;
 }
 tail38:;
 {
  u64 t98 = (u64)&((f32*)(v102))[v103];
  u64 m357;
  if (m354 == t98) {
   m357 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v105 = At<u64>((void*)v6, 0xB0);
   u64 t99 = (u64)(m354 - v102);
   u64 t100 = (u64)(v105 + t99);
   m357 = t100;
  }
  m361 = m357;
 }
 tail39:;
 u32 v106 = At<u32>((void*)m361, 0x0);
 if (!((u32)(v106 + 0x1u) == 0)) {
  u64 t101 = (u64)((u64)v106 & 0x1FFFFull);
  u64 t102 = (u64)((Stride<16>*)(u64)a1 + t101);
  u64 t103 = (u64)((u8*)t102) + 0x570160ull;
  u64 v107 = At<u64>((void*)t103, 0x0);
  if (!(v107 == 0)) {
   u32 v108 = At<u32>((void*)v107, 0x18);
   if (!(v108 != v106)) {
    u32 v109 = (u32)At<u8>((void*)v107, 0x1C);
    u32 t104 = (u32)(v109 & 0x6u);
    if (!(t104 != 0x2u)) {
     u64 v110 = At<u64>((void*)v107, 0x0);
     u64 v111 = At<u64>((void*)v110, 0x10);
     u32 r1 = ((u32 (*)(u64, u64))v111)(v107, m23);
     if (!(r1 != 0xC7B43DA6u)) {
      At<void*>(loc10, 0x0) = self;
      At<void*>(loc10, 0x8) = G_71004BF858;
      u64 v112 = (u64)(s32)At<u32>((void*)v107, 0x38);
      u32 v113 = (u32)At<u8>((void*)v107, 0x3C);
      At<u64>(loc10, 0x10) = 0x0;
      At<u64>(loc10, 0x18) = 0x0;
      u64 m368;
      if (v113 != 0) {
       u64 v114 = (u64)(s32)At<u32>((void*)v107, 0x8C);  // warm 1
       if (!((u64)((u64)v112 + 0x1) <= v114)) {  // warm 1
        u64 t105 = (u64)(v114 << 1);  // warm 1
        m368 = t105;  // warm 1
        goto tail40;  // warm 1
       }
      } else {
       if ((u64)((u64)v112 + 0x1) > 0x2ull) {
        m368 = 0x4;  // warm 1
        goto tail40;  // warm 1
       }
      }
      goto tail41;
      tail40:;
      {
       u64 t106 = (u64)((m368 > 0x1ull) ? m368 : 0x0ull + 1);
       u64 l46 = t106;
       for (;;) {
        u64 t107 = (u64)(l46 << 1);
        if (l46 < (u64)((u64)v112 + 0x1)) {
         l46 = t107;
         continue;
        } else {
         break;
        }
       }
       Fn_7100447950((u8*)v107 + 0x38, l46);
      }
      tail41:;
      Fn_7100446BF0((u8*)v107 + 0x38, (loc10 + 0x0));
      At<void*>((void*)v107, 0xA0) = self;
      At<void*>((void*)v107, 0xA8) = G_7100F88930;
      At<u64>((void*)v107, 0xB0) = 0x0;
      At<u64>((void*)v107, 0xB8) = 0x0;
     }
    }
   }
  }
 }
 Pair2 p4 = Fn_71007D4568(self, 0x0);
 u64 y4 = p4.y;
 u64 v115 = self->mUnk20;
 u64 v116 = At<u64>((void*)v115, 0xF0);
 u64 v117 = (u64)(s32)At<u32>((void*)v115, 0xE8);
 u64 m490;
 u64 m496;
 if ((u32)v117 == 0) {
  m490 = v116;
  goto tail42;
 }
 {
  u64 t108 = (u64)(v117 << 2);
  u64 l47 = v116;
  u64 l48 = t108;
  for (;;) {
   u32 v118 = At<u32>((void*)l47, 0x0);
   if (v118 == 0xBDE4AB05u) {
    m490 = l47;
    goto tail42;
   } else {
    u64 t109 = (u64)(l48 - 0x4ull);
    if (l48 != 0x4ull) {
     u64 nl47 = (u64)((u64)l47 + 0x4);
     u64 nl48 = t109;
     l47 = nl47;
     l48 = nl48;
     continue;
    } else {
     break;
    }
   }
  }
  m496 = (u64)(u64)G_71013CE3C0;
  goto tail43;
 }
 tail42:;
 {
  u64 t110 = (u64)&((f32*)(v116))[v117];
  u64 m493;
  if (m490 == t110) {
   m493 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v119 = At<u64>((void*)v115, 0xB0);
   u64 t111 = (u64)(m490 - v116);
   u64 t112 = (u64)(v119 + t111);
   m493 = t112;
  }
  m496 = m493;
 }
 tail43:;
 u32 v120 = At<u32>((void*)m496, 0x0);
 u64 m570;
 if ((u32)(v120 + 0x1u) != 0) {
  u64 t113 = (u64)((u64)v120 & 0x1FFFFull);
  u64 t114 = (u64)((Stride<16>*)(u64)a1 + t113);
  u64 t115 = (u64)((u8*)t114) + 0x570160ull;
  u64 v121 = At<u64>((void*)t115, 0x0);
  u64 m558;
  if (v121 == 0) {
   m558 = y4;
  } else {
   u32 v122 = At<u32>((void*)v121, 0x18);
   u64 m546;
   if (v122 != v120) {
    m546 = y4;
   } else {
    u32 v123 = (u32)At<u8>((void*)v121, 0x1C);
    u32 t116 = (u32)(v123 & 0x6u);
    u64 m534;
    if (t116 != 0x2u) {
     m534 = y4;
    } else {
     u64 v124 = At<u64>((void*)v121, 0x0);
     u64 v125 = At<u64>((void*)v124, 0x10);
     Pair2 p5 = ((Pair2 (*)(u64))v125)(v121);
     u64 r5 = p5.x;
     u64 y5 = p5.y;
     u64 m527;
     if ((u32)r5 != 0xBDE4AB05u) {
      m527 = y5;
     } else {
      At<void*>(loc10, 0x0) = self;
      At<void*>(loc10, 0x8) = G_71006249C8;
      At<u64>(loc10, 0x10) = 0x0;
      At<u64>(loc10, 0x18) = 0x0;
      new ((loc10 + 0xA8)) Result(Fn_71007D487C((u8*)v121 + 0x98, (loc10 + 0x0)));
      u64 v126 = At<u64>(loc10, 0xA8);
      At<u64>(loc10, 0xA8) = 0x0;
      u64 v127 = self->mUnkC0;
      u64 m520;
      if (v127 == v126) {
       m520 = 0x0;
      } else {
       self->mUnkC0 = v126;
       u64 m513;
       if (v127 == 0) {
        m513 = 0x0;
       } else {
        u64 v128 = At<u64>((void*)v127, 0x0);
        u64 v129 = At<u64>((void*)v128, 0x8);
        Pair2 p7 = ((Pair2 (*)(u64))v129)(v127);
        u64 y7 = p7.y;
        u64 v130 = At<u64>(loc10, 0xA8);
        u64 m507;
        if (v130 == 0) {
         m507 = y7;
        } else {
         At<u64>(loc10, 0xA8) = 0x0;
         u64 v131 = At<u64>((void*)v130, 0x0);
         u64 v132 = At<u64>((void*)v131, 0x8);
         Pair2 p8 = ((Pair2 (*)(u64))v132)(v130);
         u64 y8 = p8.y;
         m507 = y8;
        }
        m513 = m507;
       }
       m520 = m513;
      }
      m527 = m520;
     }
     m534 = m527;
    }
    m546 = m534;
   }
   m558 = m546;
  }
  m570 = m558;
 } else {
  m570 = y4;
 }
 u64 v133 = At<u64>((void*)v115, 0xF0);
 u64 v134 = (u64)(s32)At<u32>((void*)v115, 0xE8);
 u64 m581;
 u64 m587;
 if ((u32)v134 == 0) {
  m581 = v133;
  goto tail44;
 }
 {
  u64 t117 = (u64)(v134 << 2);
  u64 l49 = v133;
  u64 l50 = t117;
  for (;;) {
   u32 v135 = At<u32>((void*)l49, 0x0);
   if (v135 == 0x7DB10F4Cu) {
    m581 = l49;
    goto tail44;
   } else {
    u64 t118 = (u64)(l50 - 0x4ull);
    if (l50 != 0x4ull) {
     u64 nl49 = (u64)((u64)l49 + 0x4);
     u64 nl50 = t118;
     l49 = nl49;
     l50 = nl50;
     continue;
    } else {
     break;
    }
   }
  }
  m587 = (u64)(u64)G_71013CE3C0;
  goto tail45;
 }
 tail44:;
 {
  u64 t119 = (u64)&((f32*)(v133))[v134];
  u64 m584;
  if (m581 == t119) {
   m584 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v136 = At<u64>((void*)v115, 0xB0);
   u64 t120 = (u64)(m581 - v133);
   u64 t121 = (u64)(v136 + t120);
   m584 = t121;
  }
  m587 = m584;
 }
 tail45:;
 u32 v137 = At<u32>((void*)m587, 0x0);
 u64 m640;
 if ((u32)(v137 + 0x1u) == 0) {
  m640 = m570;
 } else {
  u64 t122 = (u64)((u64)v137 & 0x1FFFFull);
  u64 t123 = (u64)((Stride<16>*)(u64)a1 + t122);
  u64 t124 = (u64)((u8*)t123) + 0x570160ull;
  u64 v138 = At<u64>((void*)t124, 0x0);
  u64 m628;
  if (v138 == 0) {
   m628 = m570;
  } else {
   u32 v139 = At<u32>((void*)v138, 0x18);
   u64 m616;
   if (v139 != v137) {
    m616 = m570;
   } else {
    u32 v140 = (u32)At<u8>((void*)v138, 0x1C);
    u32 t125 = (u32)(v140 & 0x6u);
    u64 m604;
    if (t125 != 0x2u) {
     m604 = m570;
    } else {
     u64 v141 = At<u64>((void*)v138, 0x0);
     u64 v142 = At<u64>((void*)v141, 0x10);
     Pair2 p9 = ((Pair2 (*)(u64))v142)(v138);
     u64 r9 = p9.x;
     u64 y9 = p9.y;
     u64 m598;
     if ((u32)r9 != 0x7DB10F4Cu) {
      m598 = y9;
     } else {
      At<void*>(loc10, 0x0) = self;
      At<void*>(loc10, 0x8) = G_710083EC5C;
      At<u64>(loc10, 0x10) = 0x0;
      At<u64>(loc10, 0x18) = 0x0;
      Pair2 p10 = Fn_71003AFF20(v138, (loc10 + 0x0));
      u64 y10 = p10.y;
      m598 = y10;
     }
     m604 = m598;
    }
    m616 = m604;
   }
   m628 = m616;
  }
  m640 = m628;
 }
 u64 v143 = At<u64>((void*)v115, 0xF0);
 u64 v144 = (u64)(s32)At<u32>((void*)v115, 0xE8);
 u64 m651;
 u64 m657;
 if ((u32)v144 == 0) {
  m651 = v143;
  goto tail46;
 }
 {
  u64 t126 = (u64)(v144 << 2);
  u64 l51 = v143;
  u64 l52 = t126;
  for (;;) {
   u32 v145 = At<u32>((void*)l51, 0x0);
   if (v145 == 0x8F6C4769u) {
    m651 = l51;
    goto tail46;
   } else {
    u64 t127 = (u64)(l52 - 0x4ull);
    if (l52 != 0x4ull) {
     u64 nl51 = (u64)((u64)l51 + 0x4);
     u64 nl52 = t127;
     l51 = nl51;
     l52 = nl52;
     continue;
    } else {
     break;
    }
   }
  }
  m657 = (u64)(u64)G_71013CE3C0;
  goto tail47;
 }
 tail46:;
 {
  u64 t128 = (u64)&((f32*)(v143))[v144];
  u64 m654;
  if (m651 == t128) {
   m654 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v146 = At<u64>((void*)v115, 0xB0);
   u64 t129 = (u64)(m651 - v143);
   u64 t130 = (u64)(v146 + t129);
   m654 = t130;
  }
  m657 = m654;
 }
 tail47:;
 u32 v147 = At<u32>((void*)m657, 0x0);
 u64 m710;
 if ((u32)(v147 + 0x1u) == 0) {
  m710 = m640;
 } else {
  u64 t131 = (u64)((u64)v147 & 0x1FFFFull);
  u64 t132 = (u64)((Stride<16>*)(u64)a1 + t131);
  u64 t133 = (u64)((u8*)t132) + 0x570160ull;
  u64 v148 = At<u64>((void*)t133, 0x0);
  u64 m698;
  if (v148 == 0) {
   m698 = m640;
  } else {
   u32 v149 = At<u32>((void*)v148, 0x18);
   u64 m686;
   if (v149 != v147) {
    m686 = m640;
   } else {
    u32 v150 = (u32)At<u8>((void*)v148, 0x1C);
    u32 t134 = (u32)(v150 & 0x6u);
    u64 m674;
    if (t134 != 0x2u) {
     m674 = m640;
    } else {
     u64 v151 = At<u64>((void*)v148, 0x0);
     u64 v152 = At<u64>((void*)v151, 0x10);
     Pair2 p11 = ((Pair2 (*)(u64))v152)(v148);
     u64 r11 = p11.x;
     u64 y11 = p11.y;
     u64 m668;
     if ((u32)r11 != 0x8F6C4769u) {
      m668 = y11;
     } else {
      At<void*>(loc10, 0x0) = self;
      At<void*>(loc10, 0x8) = G_7100C14C18;
      At<u64>(loc10, 0x10) = 0x0;
      At<u64>(loc10, 0x18) = 0x0;
      Pair2 p12 = Fn_IdCallbackOwner40DB38_Add(v148, (loc10 + 0x0), 0x1);
      u64 y12 = p12.y;
      m668 = y12;
     }
     m674 = m668;
    }
    m686 = m674;
   }
   m698 = m686;
  }
  m710 = m698;
 }
 u64 v153 = At<u64>((void*)v115, 0xF0);
 u64 v154 = (u64)(s32)At<u32>((void*)v115, 0xE8);
 u64 m721;
 u64 m727;
 if ((u32)v154 == 0) {
  m721 = v153;
  goto tail48;
 }
 {
  u64 t135 = (u64)(v154 << 2);
  u64 l53 = v153;
  u64 l54 = t135;
  for (;;) {
   u32 v155 = At<u32>((void*)l53, 0x0);
   if (v155 == 0xBCA078F7u) {
    m721 = l53;
    goto tail48;
   } else {
    u64 t136 = (u64)(l54 - 0x4ull);
    if (l54 != 0x4ull) {
     u64 nl53 = (u64)((u64)l53 + 0x4);
     u64 nl54 = t136;
     l53 = nl53;
     l54 = nl54;
     continue;
    } else {
     break;
    }
   }
  }
  m727 = (u64)(u64)G_71013CE3C0;
  goto tail49;
 }
 tail48:;
 {
  u64 t137 = (u64)&((f32*)(v153))[v154];
  u64 m724;
  if (m721 == t137) {
   m724 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v156 = At<u64>((void*)v115, 0xB0);
   u64 t138 = (u64)(m721 - v153);
   u64 t139 = (u64)(v156 + t138);
   m724 = t139;
  }
  m727 = m724;
 }
 tail49:;
 u32 v157 = At<u32>((void*)m727, 0x0);
 u64 m802;
 if ((u32)(v157 + 0x1u) == 0) {
  m802 = m710;
 } else {
  u64 t140 = (u64)((u64)v157 & 0x1FFFFull);
  u64 t141 = (u64)((Stride<16>*)(u64)a1 + t140);
  u64 t142 = (u64)((u8*)t141) + 0x570160ull;
  u64 v158 = At<u64>((void*)t142, 0x0);
  u64 m789;
  if (v158 == 0) {
   m789 = m710;
  } else {
   u32 v159 = At<u32>((void*)v158, 0x18);
   u64 m776;
   if (v159 != v157) {
    m776 = m710;
   } else {
    u32 v160 = (u32)At<u8>((void*)v158, 0x1C);
    u32 t143 = (u32)(v160 & 0x6u);
    u64 m763;
    if (t143 != 0x2u) {
     m763 = m710;
    } else {
     u64 v161 = At<u64>((void*)v158, 0x0);
     u64 v162 = At<u64>((void*)v161, 0x10);
     Pair2 p13 = ((Pair2 (*)(u64))v162)(v158);
     u64 r13 = p13.x;
     u64 y13 = p13.y;
     u64 m754;
     if ((u32)r13 != 0xBCA078F7u) {
      m754 = y13;
     } else {
      Pair2 p14 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
      u64 r14 = p14.x;
      u64 y14 = p14.y;
      At<void*>((void*)r14, 0x0) = G_71017B7988;
      At<u64>((void*)r14, 0x8) = 0x0;
      At<u64>((void*)r14, 0x10) = 0x0;
      At<void*>((void*)r14, 0x18) = self;
      At<void*>((void*)r14, 0x20) = G_71000F53A8;
      At<u64>((void*)r14, 0x28) = 0x0;
      At<u64>((void*)r14, 0x30) = 0x0;
      At<void*>((void*)r14, 0x38) = (u8*)v158 + 0x3E8;
      u64 v163 = At<u64>((void*)v158, 0x3F0);
      At<u64>((void*)r14, 0x8) = v163;
      At<u64>((void*)r14, 0x10) = 0x0;
      if (!(v163 == 0)) {
       At<u64>((void*)v163, 0x10) = r14;
      }
      u64 v164 = At<u64>((void*)v158, 0x3F8);
      At<void*>((void*)v158, 0x3F8) = (u8*)v164 + 0x1;
      u64 v165 = At<u64>((void*)v158, 0x3E8);
      if (!(v165 != 0)) {
       At<u64>((void*)v158, 0x3E8) = r14;
      }
      u64 v166 = At<u64>((void*)v158, 0x3F0);
      if (!(v166 != v163)) {
       At<u64>((void*)v158, 0x3F0) = r14;
      }
      u64 v167 = self->mUnkD0;
      u64 m746;
      if (v167 != r14) {
       self->mUnkD0 = r14;
       u64 m738;
       if (v167 == 0) {
        m738 = y14;
       } else {
        u64 v168 = At<u64>((void*)v167, 0x0);
        u64 v169 = At<u64>((void*)v168, 0x8);
        Pair2 p15 = ((Pair2 (*)(u64))v169)(v167);
        u64 y15 = p15.y;
        m738 = y15;
       }
       m746 = m738;
      } else {
       m746 = y14;
      }
      m754 = m746;
     }
     m763 = m754;
    }
    m776 = m763;
   }
   m789 = m776;
  }
  m802 = m789;
 }
 u32 v170 = self->mUnk1F7C;
 u64 m832;
 u64 m900;
 if ((u32)(v170 + 0x1u) == 0) {
  m832 = m802;
  goto tail50;
 }
 {
  u64 t144 = (u64)((u64)v170 & 0x1FFFFull);
  u64 t145 = (u64)((Stride<16>*)(u64)a1 + t144);
  u64 t146 = (u64)((u8*)t145) + 0x570160ull;
  u64 v171 = At<u64>((void*)t146, 0x0);
  if (v171 == 0) {
   m832 = m802;
   goto tail50;
  }
  u32 v172 = At<u32>((void*)v171, 0x18);
  if (v172 != v170) {
   m832 = m802;
   goto tail50;
  }
  u32 v173 = (u32)At<u8>((void*)v171, 0x1C);
  u32 t147 = (u32)(v173 & 0x6u);
  if (t147 != 0x2u) {
   m832 = m802;
   goto tail50;
  }
  u64 v174 = At<u64>((void*)v171, 0x0);
  u64 v175 = At<u64>((void*)v174, 0x10);
  Pair2 p16 = ((Pair2 (*)(u64))v175)(v171);
  u64 r16 = p16.x;
  u64 y16 = p16.y;
  if ((u32)r16 != 0xE860F513u) {
   m832 = y16;
   goto tail50;
  }
  Pair2 p17 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
  u64 r17 = p17.x;
  u64 y17 = p17.y;
  At<void*>((void*)r17, 0x0) = G_71017CCD00;
  At<u64>((void*)r17, 0x8) = 0x0;
  At<u64>((void*)r17, 0x10) = 0x0;
  At<void*>((void*)r17, 0x18) = self;
  At<void*>((void*)r17, 0x20) = G_71006249C8;
  At<u64>((void*)r17, 0x28) = 0x0;
  At<u64>((void*)r17, 0x30) = 0x0;
  At<void*>((void*)r17, 0x38) = (u8*)v171 + 0x400;
  u64 v176 = At<u64>((void*)v171, 0x408);
  if (v176 != 0) {
   At<u64>((void*)r17, 0x8) = v176;  // warm 1
   At<u64>((void*)r17, 0x10) = 0x0;  // warm 1
   At<u64>((void*)v176, 0x10) = r17;  // warm 1
  } else {
   At<u64>((void*)r17, 0x8) = 0x0;
   At<u64>((void*)r17, 0x10) = 0x0;
  }
  u64 v177 = At<u64>((void*)v171, 0x410);
  At<void*>((void*)v171, 0x410) = (u8*)v177 + 0x1;
  u64 v178 = At<u64>((void*)v171, 0x400);
  if (!(v178 != 0)) {
   At<u64>((void*)v171, 0x400) = r17;
  }
  u64 v179 = At<u64>((void*)v171, 0x408);
  if (!(v179 != v176)) {
   At<u64>((void*)v171, 0x408) = r17;
  }
  u64 v180 = self->mUnkC0;
  u64 m824;
  if (v180 != r17) {
   self->mUnkC0 = r17;
   u64 m816;
   if (v180 == 0) {
    m816 = y17;
   } else {
    u64 v181 = At<u64>((void*)v180, 0x0);
    u64 v182 = At<u64>((void*)v181, 0x8);
    Pair2 p18 = ((Pair2 (*)(u64))v182)(v180);
    u64 y18 = p18.y;
    m816 = y18;
   }
   m824 = m816;
  } else {
   m824 = y17;
  }
  m900 = m824;
  goto tail54;
 }
 tail50:;
 {
  u32 v183 = self->mUnk1F40;
  u64 m887;
  if ((u32)(v183 + 0x1u) == 0) {
   m887 = m832;
  } else {
   u64 t148 = (u64)((u64)v183 & 0x1FFFFull);
   u64 t149 = (u64)((Stride<16>*)(u64)a1 + t148);
   u64 t150 = (u64)((u8*)t149) + 0x570160ull;
   u64 v184 = At<u64>((void*)t150, 0x0);
   u64 m875;
   if (v184 == 0) {
    m875 = m832;
   } else {
    u32 v185 = At<u32>((void*)v184, 0x18);
    u64 m863;
    if (v185 != v183) {
     m863 = m832;
    } else {
     u32 v186 = (u32)At<u8>((void*)v184, 0x1C);
     u32 t151 = (u32)(v186 & 0x6u);
     u64 m851;
     if (t151 != 0x2u) {
      m851 = m832;
     } else {
      u64 v187 = At<u64>((void*)v184, 0x0);
      u64 v188 = At<u64>((void*)v187, 0x10);
      Pair2 p19 = ((Pair2 (*)(u64))v188)(v184);
      u64 r19 = p19.x;
      u64 y19 = p19.y;
      u64 m845;
      if ((u32)r19 != 0x81519976u) {
       m845 = y19;
      } else {
       At<void*>(loc10, 0x0) = self;
       At<void*>(loc10, 0x8) = G_7100F8893C;
       At<u64>(loc10, 0x10) = 0x0;
       At<u64>(loc10, 0x18) = 0x0;
       Fn_71007D4814(v184, (loc10 + 0x0));
       At<void*>(loc10, 0x0) = self;
       At<void*>(loc10, 0x8) = G_7100F88984;
       At<u64>(loc10, 0x10) = 0x0;
       At<u64>(loc10, 0x18) = 0x0;
       Pair2 p21 = Fn_71007D4848(v184, (loc10 + 0x0));
       u64 y21 = p21.y;
       m845 = y21;
      }
      m851 = m845;
     }
     m863 = m851;
    }
    m875 = m863;
   }
   m887 = m875;
  }
  m900 = m887;
 }
 tail54:;
 u32 v189 = self->mUnk1F60;
 u64 m978;
 if ((u32)(v189 + 0x1u) == 0) {
  m978 = m900;
 } else {
  u64 t152 = (u64)((u64)v189 & 0x1FFFFull);
  u64 t153 = (u64)((Stride<16>*)(u64)a1 + t152);
  u64 t154 = (u64)((u8*)t153) + 0x570160ull;
  u64 v190 = At<u64>((void*)t154, 0x0);
  u64 m965;
  if (v190 == 0) {
   m965 = m900;
  } else {
   u32 v191 = At<u32>((void*)v190, 0x18);
   u64 m952;
   if (v191 != v189) {
    m952 = m900;
   } else {
    u32 v192 = (u32)At<u8>((void*)v190, 0x1C);
    u32 t155 = (u32)(v192 & 0x6u);
    u64 m939;
    if (t155 != 0x2u) {
     m939 = m900;
    } else {
     u64 v193 = At<u64>((void*)v190, 0x0);
     u64 v194 = At<u64>((void*)v193, 0x10);
     Pair2 p22 = ((Pair2 (*)(u64))v194)(v190);
     u64 r22 = p22.x;
     u64 y22 = p22.y;
     u64 m930;
     if ((u32)r22 != 0x3449A5DFu) {
      m930 = y22;
     } else {
      Pair2 p23 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
      u64 r23 = p23.x;
      u64 y23 = p23.y;
      At<void*>((void*)r23, 0x0) = G_71017DBA78;
      At<u64>((void*)r23, 0x8) = 0x0;
      At<u64>((void*)r23, 0x10) = 0x0;
      At<void*>((void*)r23, 0x18) = self;
      At<void*>((void*)r23, 0x20) = G_7100C14A24;
      At<u64>((void*)r23, 0x28) = 0x0;
      At<u64>((void*)r23, 0x30) = 0x0;
      At<void*>((void*)r23, 0x38) = (u8*)v190 + 0x268;
      u64 v195 = At<u64>((void*)v190, 0x270);
      if (v195 != 0) {
       At<u64>((void*)r23, 0x8) = v195;  // warm 1
       At<u64>((void*)r23, 0x10) = 0x0;  // warm 1
       At<u64>((void*)v195, 0x10) = r23;  // warm 1
      } else {
       At<u64>((void*)r23, 0x8) = 0x0;
       At<u64>((void*)r23, 0x10) = 0x0;
      }
      u64 v196 = At<u64>((void*)v190, 0x278);
      At<void*>((void*)v190, 0x278) = (u8*)v196 + 0x1;
      u64 v197 = At<u64>((void*)v190, 0x268);
      if (!(v197 != 0)) {
       At<u64>((void*)v190, 0x268) = r23;
      }
      u64 v198 = At<u64>((void*)v190, 0x270);
      if (!(v198 != v195)) {
       At<u64>((void*)v190, 0x270) = r23;
      }
      u64 v199 = self->mUnkC8;
      u64 m922;
      if (v199 != r23) {
       self->mUnkC8 = r23;
       u64 m914;
       if (v199 == 0) {
        m914 = y23;
       } else {
        u64 v200 = At<u64>((void*)v199, 0x0);
        u64 v201 = At<u64>((void*)v200, 0x8);
        Pair2 p24 = ((Pair2 (*)(u64))v201)(v199);
        u64 y24 = p24.y;
        m914 = y24;
       }
       m922 = m914;
      } else {
       m922 = y23;
      }
      m930 = m922;
     }
     m939 = m930;
    }
    m952 = m939;
   }
   m965 = m952;
  }
  m978 = m965;
 }
 u64 v202 = (u64)(s32)At<u32>((void*)v115, 0xC8);
 At<u8>(loc10, 0x4) = 0x0;
 At<u64>(loc10, 0x90) = 0x0;
 At<u64>(loc10, 0x98) = 0x0;
 At<void*>(loc10, 0xA0) = (loc10 + 0xC);
 At<u32>(loc10, 0x0) = 0x0;
 At<u32>(loc10, 0x8) = 0x0;
 u64 m1031;
 if ((u32)v202 == 0) {
  m1031 = m978;
 } else {
  u64 v203 = At<u64>((void*)v115, 0xD0);
  u64 t156 = (u64)(v202 << 2);
  u64 m987;
  u64 l55 = 0x0;
  u64 l56 = v203;
  u64 l57 = t156;
  for (;;) {
   u32 v204 = At<u32>((void*)l56, 0x0);
   u64 t157 = (u64)((v204 == 0x3F069BE4u) ? l55 + 1 : l55);
   u64 t158 = (u64)(l57 - 0x4ull);
   if (l57 != 0x4ull) {
    u64 nl55 = t157;
    u64 nl56 = (u64)((u64)l56 + 0x4);
    u64 nl57 = t158;
    l55 = nl55;
    l56 = nl56;
    l57 = nl57;
    continue;
   } else {
    m987 = t157;
    break;
   }
  }
  u64 m1018;
  if (m987 != 0) {
   Pair2 p25 = Fn_710026E1E0((loc10 + 0x0), m987);
   u64 y25 = p25.y;
   u64 v205 = (u64)(s32)At<u32>((void*)v115, 0xA8);
   u64 m1009;
   if ((u32)v205 == 0) {
    m1009 = y25;
   } else {
    u64 m1001;
    u64 l58 = y25;
    u64 l60 = v205;
    u64 l61 = 0x0;
    for (;;) {
     u64 v206 = At<u64>((void*)v115, 0xD0);
     u64 t159 = (u64)((u8*)v206) + l61;
     u32 v207 = At<u32>((void*)t159, 0x0);
     u64 m994;
     if (v207 == 0x3F069BE4u) {
      u64 v208 = At<u64>((void*)v115, 0xB0);
      u64 t160 = (u64)(v208 + l61);
      Pair2 p26 = Fn_710026DFF8((loc10 + 0x0), t160);
      u64 y26 = p26.y;
      m994 = y26;
     } else {
      m994 = l58;
     }
     u64 t161 = (u64)(l60 - 0x1ull);
     if (l60 != 0x1ull) {
      u64 nl58 = m994;
      u64 nl60 = t161;
      u64 nl61 = (u64)((u64)l61 + 0x4);
      l58 = nl58;
      l60 = nl60;
      l61 = nl61;
      continue;
     } else {
      m1001 = m994;
      break;
     }
    }
    m1009 = m1001;
   }
   m1018 = m1009;
  } else {
   m1018 = m987;
  }
  m1031 = m1018;
 }
 u64 v209 = (u64)(s32)At<u32>(loc10, 0x0);
 void* m1069;
 if ((u32)v209 == 0) {
  m1069 = a1;
 } else {
  u64 v210 = At<u64>(loc10, 0xA0);
  u64 t162 = (u64)(v209 << 2);
  u64 l62 = m1031;
  u64 l64 = v210;
  u64 l65 = t162;
  for (;;) {
   u32 v211 = At<u32>((void*)l64, 0x0);
   u64 m1044;
   if ((u32)(v211 + 0x1u) == 0) {
    m1044 = l62;
    goto tail55;
   } else {
    u64 t163 = (u64)((u64)v211 & 0x1FFFFull);
    u64 t164 = (u64)(t163 << 4);
    u64 t165 = (u64)((u8*)a1 + 0x570160) + t164;
    u64 v212 = At<u64>((void*)t165, 0x0);
    if (v212 == 0) {
     m1044 = l62;
     goto tail55;
    } else {
     u32 v213 = At<u32>((void*)v212, 0x18);
     if (v213 != v211) {
      m1044 = l62;
      goto tail55;
     } else {
      u32 v214 = (u32)At<u8>((void*)v212, 0x1C);
      u32 t166 = (u32)(v214 & 0x6u);
      if (t166 != 0x2u) {
       m1044 = l62;
       goto tail55;
      } else {
       u64 v215 = At<u64>((void*)v212, 0x0);
       u64 v216 = At<u64>((void*)v215, 0x18);
       Pair2 p27 = ((Pair2 (*)(u64, u64))v216)(v212, l62);
       u64 r27 = p27.x;
       u64 y27 = p27.y;
       if ((u32)r27 != 0x3F069BE4u) {
        m1044 = y27;
        goto tail55;
       } else {
        u64 v217 = At<u64>((void*)v212, 0x0);
        u64 v218 = At<u64>((void*)v217, 0x18);
        Pair2 p28 = ((Pair2 (*)(u64))v218)(v212);
        u64 r28 = p28.x;
        u64 y28 = p28.y;
        if ((u32)r28 == 0x6548CFCCu) {
         m1044 = y28;
         goto tail55;
        } else {
         u64 v219 = At<u64>((void*)v212, 0x0);
         u64 v220 = At<u64>((void*)v219, 0x18);
         Pair2 p29 = ((Pair2 (*)(u64))v220)(v212);
         u64 r29 = p29.x;
         u64 y29 = p29.y;
         if ((u32)r29 != 0x3F069BE4u) {
          At<void*>(loc10, 0xA8) = self;  // warm 1
          At<void*>(loc10, 0xB0) = G_7100F8885C;  // warm 1
          At<u64>(loc10, 0xB8) = 0x0;  // warm 1
          At<u64>(loc10, 0xC0) = 0x0;  // warm 1
          u64 v221 = At<u64>((void*)v212, 0x0);  // warm 1
          u64 v222 = At<u64>((void*)v221, 0x90);  // warm 1
          new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v222)(v212, (loc10 + 0xA8)));  // warm 1
          u64 v223 = At<u64>(loc8, 0x0);  // warm 1
          At<u64>(loc8, 0x0) = 0x0;  // warm 1
          u64 v224 = self->mUnkD8;  // warm 1
          if (v224 == v223) {  // warm 1
           break;
          } else {
           self->mUnkD8 = v223;  // warm 1
           if (v224 == 0) {  // warm 1
            break;
           } else {
            u64 v225 = At<u64>((void*)v224, 0x0);  // warm 1
            u64 v226 = At<u64>((void*)v225, 0x8);  // warm 1
            ((void (*)(u64))v226)(v224);  // warm 1
            u64 v227 = At<u64>(loc8, 0x0);  // warm 1
            if (v227 == 0) {  // warm 1
             break;
            } else {
             At<u64>(loc8, 0x0) = 0x0;  // warm 1
             u64 v228 = At<u64>((void*)v227, 0x0);  // warm 1
             u64 v229 = At<u64>((void*)v228, 0x8);  // warm 1
             ((void (*)(u64))v229)(v227);  // warm 1
             break;
            }
           }
          }
         } else {
          m1044 = y29;
          goto tail55;
         }
        }
       }
      }
     }
    }
   }
   tail55:;
   {
    u64 t167 = (u64)(l65 - 0x4ull);
    if (l65 != 0x4ull) {
     u64 nl62 = m1044;
     u64 nl64 = (u64)((u64)l64 + 0x4);
     u64 nl65 = t167;
     l62 = nl62;
     l64 = nl64;
     l65 = nl65;
     continue;
    } else {
     break;
    }
   }
  }
  m1069 = a1;
 }
 u64 v230 = At<u64>(loc10, 0x98);
 u64 m1092;
 if (v230 != 0) {
  u64 v231 = G_710182C358;
  u64 v232 = G_710182C348;
  u64 t168 = (u64)(v230 - v232);
  u64 t169 = (u64)(t168 >> 17);
  u64 t170 = (u64)(t169 & 0x7FFFFFFFFFF8ull);
  u64 t171 = (u64)((u8*)v231) + t170;
  u64 v233 = At<u64>((void*)t171, 0x0);
  u64 v234 = G_710182C368;
  u64 t172 = (u64)((v233 == 0x0ull) ? v234 : v233);
  u64 m1081;
  if (t172 == 0) {
   m1081 = v230;
  } else {
   u64 v235 = At<u64>((void*)t172, 0x0);
   u64 v236 = At<u64>((void*)v235, 0x30);
   Pair2 p33 = ((Pair2 (*)(u64, u64))v236)(t172, v230);
   u64 y33 = p33.y;
   m1081 = y33;
  }
  m1092 = m1081;
 } else {
  m1092 = v230;
 }
 u64 v237 = self->mUnk20;
 u64 v238 = At<u64>((void*)v237, 0xF0);
 u64 v239 = (u64)(s32)At<u32>((void*)v237, 0xE8);
 u64 m1102;
 u64 m1109;
 if ((u32)v239 == 0) {
  m1102 = v238;
  goto tail59;
 }
 {
  u64 t173 = (u64)(v239 << 2);
  u64 l66 = v238;
  u64 l67 = t173;
  for (;;) {
   u32 v240 = At<u32>((void*)l66, 0x0);
   if (v240 == 0xBCA078F7u) {
    m1102 = l66;
    goto tail59;
   } else {
    u64 t174 = (u64)(l67 - 0x4ull);
    if (l67 != 0x4ull) {
     u64 nl66 = (u64)((u64)l66 + 0x4);
     u64 nl67 = t174;
     l66 = nl66;
     l67 = nl67;
     continue;
    } else {
     break;
    }
   }
  }
  m1109 = (u64)(u64)G_71013CE3C0;
  goto tail60;
 }
 tail59:;
 {
  u64 t175 = (u64)&((f32*)(v238))[v239];
  u64 m1105;
  if (m1102 == t175) {
   m1105 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 v241 = At<u64>((void*)v237, 0xB0);
   u64 t176 = (u64)(m1102 - v238);
   u64 t177 = (u64)(v241 + t176);
   m1105 = t177;
  }
  m1109 = m1105;
 }
 tail60:;
 u32 v242 = At<u32>((void*)m1109, 0x0);
 if (!((u32)(v242 + 0x1u) == 0)) {
  u64 t178 = (u64)((u64)v242 & 0x1FFFFull);
  u64 t179 = (u64)((u64)(u64)m1069 + (t178 << 4));
  u64 t180 = (u64)((u8*)t179) + 0x570160ull;
  u64 v243 = At<u64>((void*)t180, 0x0);
  if (!(v243 == 0)) {
   u32 v244 = At<u32>((void*)v243, 0x18);
   if (!(v244 != v242)) {
    u32 v245 = (u32)At<u8>((void*)v243, 0x1C);
    u32 t181 = (u32)(v245 & 0x6u);
    if (!(t181 != 0x2u)) {
     u64 v246 = At<u64>((void*)v243, 0x0);
     u64 v247 = At<u64>((void*)v246, 0x10);
     u32 r34 = ((u32 (*)(u64, u64))v247)(v243, m1092);
     if (!(r34 != 0xBCA078F7u)) {
      At<void*>(loc10, 0xA8) = self;
      At<void*>(loc10, 0xB0) = G_7100C14DA8;
      At<u64>(loc10, 0xB8) = 0x0;
      At<u64>(loc10, 0xC0) = 0x0;
      new ((loc10 + 0x0)) Result(Fn_71002ECDC0((u8*)v243 + 0x348, 0x4E2A, (loc10 + 0xA8)));
      At<void*>(loc10, 0xA8) = self;
      At<void*>(loc10, 0xB0) = G_7100C14DA8;
      At<u64>(loc10, 0xB8) = 0x0;
      At<u64>(loc10, 0xC0) = 0x0;
      new ((loc10 + 0x0)) Result(Fn_71002ECDC0((u8*)v243 + 0x348, 0x4E2B, (loc10 + 0xA8)));
      At<void*>(loc10, 0xA8) = self;
      At<void*>(loc10, 0xB0) = G_7100C14DA8;
      At<u64>(loc10, 0xB8) = 0x0;
      At<u64>(loc10, 0xC0) = 0x0;
      new ((loc10 + 0x0)) Result(Fn_71002ECDC0((u8*)v243 + 0x348, 0x4E2C, (loc10 + 0xA8)));
      At<void*>(loc10, 0xA8) = self;
      At<void*>(loc10, 0xB0) = G_7100C14DA8;
      At<u64>(loc10, 0xB8) = 0x0;
      At<u64>(loc10, 0xC0) = 0x0;
      new ((loc10 + 0x0)) Result(Fn_71002ECDC0((u8*)v243 + 0x348, 0x4E2D, (loc10 + 0xA8)));
      At<void*>(loc10, 0xA8) = self;
      At<void*>(loc10, 0xB0) = G_7100C14DA8;
      At<u64>(loc10, 0xB8) = 0x0;
      At<u64>(loc10, 0xC0) = 0x0;
      new ((loc10 + 0x0)) Result(Fn_71002ECDC0((u8*)v243 + 0x348, 0x4E2E, (loc10 + 0xA8)));
      At<void*>(loc10, 0xA8) = self;
      At<void*>(loc10, 0xB0) = G_7100F88C8C;
      At<u64>(loc10, 0xB8) = 0x0;
      At<u64>(loc10, 0xC0) = 0x0;
      new ((loc10 + 0x0)) Result(Fn_71002ECDC0((u8*)v243 + 0x348, 0x4E33, (loc10 + 0xA8)));
      At<void*>(loc10, 0xA8) = self;
      At<void*>(loc10, 0xB0) = (G_7100F88C8C + 0x4);
      At<u64>(loc10, 0xB8) = 0x0;
      At<u64>(loc10, 0xC0) = 0x0;
      new ((loc10 + 0x0)) Result(Fn_71002ECDC0((u8*)v243 + 0x348, 0x4E47, (loc10 + 0xA8)));
     }
    }
   }
  }
 }
}
