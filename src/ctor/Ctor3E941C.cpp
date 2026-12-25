// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: gen_ctor draft (0xD80 bytes); MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_NONULL=1 equiv --real --no-step-in
// --max-calls 3000 over tools/synth/Ctor3E941C.py REAL-EQUAL at 92 % / 86 %, 22 of 23 executed mutants caught; the
// other changes the name text given to an allocation (read off: the same text as in the original).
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101787228[] __asm__("g_7101787228");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
f32 Fn_71003EA9FC(void*, u64) __asm__("Fn_71003EA9FC");
u64 Fn_710097588C(u64, u64) __asm__("Fn_710097588C");
u64 Fn_7100DD292C(void*, u64) __asm__("Fn_7100DD292C");
Pair2 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_Init975578(void*, u64, u64, u64) __asm__("_Z10Init975578P9Obj975578mmmf");
f32 Fn_ReserveOwnedBlockTriples3EA910(void*, u64) __asm__("_Z30ReserveOwnedBlockTriples3EA910P12PolicyVectorI22OwnedBlockTriple3EA91021TaggedUncheckedPolicyEm");
u64 Fn__ZnamPKcPv(u64, u64, u32) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
void Fn_nn_audio(void*, u64, u64) __asm__("_ZN2nn5audio16ParseAdpcmHeaderEPNS0_15AdpcmHeaderInfoEPKvm");

struct Obj3E941C {
 void* mUnk00;  // 0x00
 u8 mPad8[0x8];
 u32 mUnk10;  // 0x10
 u8 mUnk14;  // 0x14
 u8 mPad15[0x3];
 u64 mUnk18;  // 0x18
 u64 mUnk20;  // 0x20
 u8 mUnk28;  // 0x28
 u8 mPad29[0x7];
 u32 mUnk30;  // 0x30
 u32 mUnk34;  // 0x34
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u8 mPad48[0x10];
 u32 mUnk58;  // 0x58
 u8 mPad5C[0x1C];
 u64 mUnk78;  // 0x78
 u64 mUnk80;  // 0x80
 u8 mPad88[0x8];
 u32 mUnk90;  // 0x90
 u8 mUnk94;  // 0x94
 u8 mPad95[0x3];
 u32 mUnk98;  // 0x98
 u8 mPad9C[0x24];
 u64 mUnkC0;  // 0xC0
 u8 mPadC8[0x20];
 u64 mUnkE8;  // 0xE8
 u64 mUnkF0;  // 0xF0
};

void Fn_71003E941C(Obj3E941C* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, u64 a6) __asm__("Fn_71003E941C");

// 0x71003E941C
void Fn_71003E941C(Obj3E941C* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, u64 a6) {
 // frame: entry sp - 0xE0
 alignas(8) u8 loc8[0x18];
 alignas(16) u8 loc20[0x60];
 self->mUnk10 = (u32)a4;
 self->mUnk00 = G_7101787228;
 At<u64>(self, 0x8) = 0xBB80504D5343;
 self->mUnk14 = (u8)(u32)a2;
 self->mUnk18 = a3;
 u64 v0 = At<u64>(a5, 0x28);
 u64 t0 = (u64)(((u64)a6 == 0x0ull) ? v0 : (u64)a6);
 At<u32>(loc8, 0xC) = (u32)a4;
 At<void*>(loc8, 0x10) = a5;
 self->mUnk20 = t0;
 u32 v1 = (u32)At<u8>(a1, 0x0);
 self->mUnk28 = (u8)v1;
 u32 v2 = At<u32>(a1, 0x2);
 At<u32>(self, 0x2A) = v2;
 u32 v3 = At<u32>(a1, 0x8);
 self->mUnk30 = v3;
 u64 v4 = (u64)(s32)At<u32>(a1, 0xC);
 self->mUnk38 = 0x0;
 self->mUnk34 = (u32)v4;
 u32 v5 = At<u32>(a1, 0x8);
 u32 v6 = At<u32>(a1, 0xC);
 u32 t1 = (u32)(v5 | v6);
 u64 m36;
 u64 m37;
 if (t1 != 0) {
  u64 m8;
  u32 m18;
  u64 m9;
  if ((u32)v4 == 0) {
   m8 = 0x0;
   m18 = v3;
   m9 = (u64)(u64)a1;
  } else {
   u64 t2 = (u64)(v4 << 4);
   Pair2 p0 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
   u64 r0 = p0.x;
   u64 y0 = p0.y;
   u32 v7 = self->mUnk30;
   m8 = r0;
   m18 = v7;
   m9 = y0;
  }
  self->mUnk38 = m8;
  u64 m23;
  if (m18 == 0) {
   m23 = m8;
  } else {
   u64 v8 = At<u64>(a1, 0x10);
   u64 t3 = (u64)(s32)m18;
   u64 l0 = m8;
   u64 l1 = t3;
   u64 l2 = v8;
   for (;;) {
    u64 v9 = At<u64>((void*)l2, 0x0);
    u64 v10 = At<u64>((void*)l2, 0x8);
    u64 t4 = (u64)(l1 - 0x1ull);
    At<u64>((void*)l0, 0x0) = v9;
    At<u64>((void*)l0, 0x8) = v10;
    if (l1 != 0x1ull) {
     u64 nl0 = (u64)((u64)l0 + 0x10);
     u64 nl1 = t4;
     u64 nl2 = (u64)((u64)l2 + 0x10);
     l0 = nl0;
     l1 = nl1;
     l2 = nl2;
     continue;
    } else {
     break;
    }
   }
   m23 = (u64)((u64)l0 + 0x10);
  }
  m36 = m23;
  m37 = m9;
 } else {
  m36 = (u64)(u64)self;
  m37 = (u64)(u64)a1;
 }
 self->mUnk78 = 0x0;
 self->mUnk58 = 0x0;
 self->mUnk40 = 0x0;
 At<u64>(self, 0x48) = 0x0;
 At<u64>(self, 0x4D) = 0x0;
 At<void*>(loc8, 0x0) = (u8*)self + 0x40;
 self->mUnk80 = 0x0;
 At<void*>(self, 0x88) = (u8*)self + 0x60;
 u64 v11 = (u64)(s32)At<u32>(a1, 0x28);
 u64 v12 = At<u64>(a1, 0x60);
 At<u32>(self, 0x50) = (u32)v11;
 u64 m139;
 u64 m192;
 u64 m118;
 if ((u32)v11 >= 0x2u) {
  At<u8>(self, 0x54) = 0x1;
  f32 r1 = Fn_ReserveOwnedBlockTriples3EA910((u8*)self + 0x78, v11);
  u64 xj1_0 = JUNK_X(0);
  u64 v13 = (u64)(s32)self->mUnk58;
  u64 m59;
  f32 m55;
  if ((u32)v13 == 0) {
   m59 = xj1_0;
   m55 = r1;
  } else {
   u64 t5 = (u64)&((u16*)(v13))[v13];
   u64 t6 = (u64)(t5 << 3);
   u64 m52;
   f32 m48;
   u64 l3 = t6;
   u64 l4 = (u64)((u64)self + 0x60);
   for (;;) {
    f32 r2 = Fn_71003EA9FC((u8*)self + 0x78, l4);
    u64 xj2_0 = JUNK_X(0);
    u64 t7 = (u64)(l3 - 0x18ull);
    if (l3 != 0x18ull) {
     u64 nl3 = t7;
     u64 nl4 = (u64)((u64)l4 + 0x18);
     l3 = nl3;
     l4 = nl4;
     continue;
    } else {
     m52 = xj2_0;
     m48 = r2;
     break;
    }
   }
   m59 = m52;
   m55 = m48;
  }
  u64 v14 = self->mUnk80;
  At<u64>(self, 0x88) = v14;
  u32 v15 = (u32)At<u8>(self, 0x54);
  u64 m107;
  if (v15 == 0) {
   u32 v16 = self->mUnk58;
   if (!(((v16 >> 31) & 1) != 0)) {
    u64 m93;
    if (v16 == 0) {
     m93 = m59;
    } else {
     u64 t8 = (u64)((u64)v16 << 3);
     u64 t9 = (u64)&((u16*)(v11))[v11];
     u64 t10 = (u64)((u64)(u64)self + (u64)(u64)(u32)v16 * (u64)(u64)(u32)0x18u);
     u64 t11 = (u64)(t8 - ((u64)v16 << 5));
     u64 t12 = (u64)(t9 << 3);
     u64 t13 = (u64)(t10 + 0x48ull);
     u64 m84;
     u64 l5 = m59;
     u64 l6 = t11;
     u64 l7 = t13;
     for (;;) {
      u64 t14 = (u64)(l7 + t12);
      u64 r3 = Fn_710097588C(t14, l7);
      u64 v17 = At<u64>((void*)l7, 0x8);
      u64 m76;
      if (v17 == 0) {
       m76 = r3;
      } else {
       u64 v18 = At<u64>(G_710182C348, 0);
       u64 t15 = (u64)(v17 - v18);
       u64 v19 = At<u64>(G_710182C348, 0x10);
       u64 t16 = (u64)(t15 >> 17);
       u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
       u64 t18 = (u64)((u8*)v19) + t17;
       u64 v20 = At<u64>((void*)t18, 0x0);
       u64 v21 = At<u64>(G_710182C368, 0);
       u64 t19 = (u64)((v20 == 0x0ull) ? v21 : v20);
       u64 m68;
       if (t19 == 0) {
        m68 = t19;
       } else {
        u64 v22 = At<u64>((void*)t19, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x30);
        u64 r4 = ((u64 (*)(u64, u64))v23)(t19, v17);
        m68 = r4;
       }
       m76 = m68;
      }
      u64 t20 = (u64)(l6 + 0x18ull);
      if ((u64)(l6 + 0x18ull) == 0) {
       m84 = m76;
       break;
      } else {
       u64 nl5 = m76;
       u64 nl6 = t20;
       u64 nl7 = (u64)((u64)l7 - 0x18);
       l5 = nl5;
       l6 = nl6;
       l7 = nl7;
       continue;
      }
     }
     m93 = m84;
    }
    m139 = m93;
    goto tail0;
   }
   m107 = v14;
  } else {
   Pair2 p5 = Fn_Init975578((u8*)self + 0x78, v14, v11, v12);
   u64 r5 = p5.x;
   u64 y5 = p5.y;
   u64 v24 = self->mUnk80;
   At<u64>(self, 0x88) = v24;
   m107 = y5;
  }
  m118 = m107;
 } else {
  if (!((u32)v11 == 0)) {
   m139 = m36;
   goto tail0;
  }
  m118 = m37;
 }
 m192 = m118;
 goto tail1;
 tail0:;
 {
  u64 t21 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x18u);
  u64 m177;
  u64 l8 = m139;
  u64 l9 = 0x0;
  u64 l10 = v12;
  for (;;) {
   u64 t22 = (u64)((u64)((u64)self + 0x60) + l9 * 0x18ull);
   u32 v25 = At<u32>((void*)l10, 0x0);
   At<u32>((void*)t22, 0x0) = v25;
   u64 v26 = (u64)(s32)At<u32>((void*)l10, 0x4);
   At<u64>((void*)t22, 0x8) = 0x0;
   At<u32>((void*)t22, 0x4) = (u32)v26;
   u32 v27 = At<u32>((void*)l10, 0x0);
   u32 v28 = At<u32>((void*)l10, 0x4);
   u32 t23 = (u32)(v27 | v28);
   u64 m169;
   u64 m170;
   if (t23 == 0) {
    m169 = l8;
    m170 = JUNK_X(1);
   } else {
    u64 m156;
    u32 m160;
    u64 m157;
    if ((u32)v26 == 0) {
     m156 = 0x0;
     m160 = v25;
     m157 = JUNK_X(1);
    } else {
     u64 t24 = (u64)(v26 << 2);
     Pair2 p6 = Fn_AllocTagged(t24, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
     u64 r6 = p6.x;
     u64 y6 = p6.y;
     u32 v29 = At<u32>((void*)t22, 0x0);
     m156 = r6;
     m160 = v29;
     m157 = y6;
    }
    At<u64>((void*)t22, 0x8) = m156;
    u64 m165;
    if (m160 == 0) {
     m165 = m156;
    } else {
     u64 v30 = At<u64>((void*)l10, 0x8);
     u64 t25 = (u64)(s32)m160;
     u64 l11 = m156;
     u64 l12 = t25;
     u64 l13 = v30;
     for (;;) {
      f32 v31 = At<f32>((void*)l13, 0x0);
      u64 t26 = (u64)(l12 - 0x1ull);
      At<f32>((void*)l11, 0x0) = v31;
      if (l12 != 0x1ull) {
       u64 nl11 = (u64)((u64)l11 + 0x4);
       u64 nl12 = t26;
       u64 nl13 = (u64)((u64)l13 + 0x4);
       l11 = nl11;
       l12 = nl12;
       l13 = nl13;
       continue;
      } else {
       break;
      }
     }
     m165 = (u64)((u64)l11 + 0x4);
    }
    m169 = m165;
    m170 = m157;
   }
   u64 t27 = (u64)((u64)((u64)self + 0x60) + l9 * 0x18ull);
   u32 v32 = At<u32>((void*)l10, 0x10);
   At<u32>((void*)t27, 0x10) = v32;
   if ((u8*)((u64)l10 + 0x18) != (u8*)t21) {
    u64 nl8 = m169;
    u64 nl9 = (u64)((u64)l9 + 0x1);
    u64 nl10 = (u64)((u64)l10 + 0x18);
    l8 = nl8;
    l9 = nl9;
    l10 = nl10;
    continue;
   } else {
    m177 = m170;
    break;
   }
  }
  u32 v33 = self->mUnk58;
  u32 t28 = (u32)(v33 + (u32)v11);
  self->mUnk58 = t28;
  m192 = m177;
 }
 tail1:;
 u64 v34 = At<u64>(a1, 0x18);
 u64 m242;
 if (v34 != 0) {
  u64 r7 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
  u64 v35 = At<u64>((void*)v34, 0x0);
  u64 v36 = At<u64>((void*)v34, 0x8);
  At<u64>((void*)r7, 0x0) = v35;
  At<u64>((void*)r7, 0x8) = v36;
  u64 v37 = At<u64>(loc8, 0x0);
  u64 v38 = At<u64>((void*)v37, 0x0);
  u64 m230;
  if ((u8*)v38 == (u8*)r7) {
   m230 = v38;
  } else {
   u64 v39 = At<u64>(loc8, 0x0);
   At<u64>((void*)v39, 0x0) = r7;
   u64 m222;
   if (v38 == 0) {
    m222 = v38;
   } else {
    u64 v40 = At<u64>(G_710182C348, 0x10);
    u64 v41 = At<u64>(G_710182C348, 0);
    u64 t29 = (u64)(v38 - v41);
    u64 t30 = (u64)(t29 >> 17);
    u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);
    u64 t32 = (u64)((u8*)v40) + t31;
    u64 v42 = At<u64>((void*)t32, 0x0);
    u64 v43 = At<u64>(G_710182C368, 0);
    u64 t33 = (u64)((v42 == 0x0ull) ? v43 : v42);
    u64 m214;
    if (t33 == 0) {
     m214 = v38;
    } else {
     u64 v44 = At<u64>((void*)t33, 0x0);
     u64 v45 = At<u64>((void*)v44, 0x30);
     Pair2 p8 = ((Pair2 (*)(u64, u64))v45)(t33, v38);
     u64 r8 = p8.x;
     u64 y8 = p8.y;
     m214 = y8;
    }
    m222 = m214;
   }
   m230 = m222;
  }
  m242 = m230;
 } else {
  m242 = m192;
 }
 u64 v46 = At<u64>(a1, 0x20);
 u64 m286;
 if (v46 != 0) {
  u64 r9 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
  Fn_memcpy(r9, v46, 0x30);
  u64 v47 = At<u64>(self, 0x48);
  u64 m274;
  if ((u8*)v47 == (u8*)r9) {
   m274 = v47;
  } else {
   At<u64>(self, 0x48) = r9;
   u64 m266;
   if (v47 == 0) {
    m266 = v47;
   } else {
    u64 v48 = At<u64>(G_710182C348, 0x10);
    u64 v49 = At<u64>(G_710182C348, 0);
    u64 t34 = (u64)(v47 - v49);
    u64 t35 = (u64)(t34 >> 17);
    u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
    u64 t37 = (u64)((u8*)v48) + t36;
    u64 v50 = At<u64>((void*)t37, 0x0);
    u64 v51 = At<u64>(G_710182C368, 0);
    u64 t38 = (u64)((v50 == 0x0ull) ? v51 : v50);
    u64 m258;
    if (t38 == 0) {
     m258 = v47;
    } else {
     u64 v52 = At<u64>((void*)t38, 0x0);
     u64 v53 = At<u64>((void*)v52, 0x30);
     Pair2 p11 = ((Pair2 (*)(u64, u64))v53)(t38, v47);
     u64 r11 = p11.x;
     u64 y11 = p11.y;
     m258 = y11;
    }
    m266 = m258;
   }
   m274 = m266;
  }
  m286 = m274;
 } else {
  m286 = m242;
 }
 u64 v54 = At<u64>(loc8, 0x10);
 At<u64>(self, 0xB8) = 0x0;
 self->mUnk90 = 0x0;
 self->mUnk94 = 0x0;
 self->mUnk98 = 0x0;
 u32 v55 = (u32)At<u8>(self, 0x2C);
 self->mUnkC0 = 0x0;
 At<void*>(self, 0xC8) = (u8*)self + 0xA0;
 At<u64>(self, 0xD0) = 0x0;
 At<u64>(self, 0xD8) = 0x0;
 At<u64>(self, 0xDD) = 0x0;
 u64 v56 = At<u64>((void*)v54, 0x14);
 u64 v57 = At<u64>((void*)v54, 0x1C);
 self->mUnkE8 = v56;
 self->mUnkF0 = v57;
 u64 v58 = At<u64>(self, 0x48);
 u32 m298;
 if (v58 == 0) {
  u32 v59 = At<u32>(loc8, 0xC);
  u32 t39 = (u32)(v55 == 0 ? 0 : v59 / v55);
  u32 t40 = (u32)(t39 - 0x80u);
  m298 = t40;
 } else {
  u32 v60 = At<u32>((void*)v58, 0x0);
  u32 v61 = At<u32>((void*)v58, 0x4);
  u32 t41 = (u32)(v61 * v60);
  m298 = t41;
 }
 u64 v62 = self->mUnk18;
 u32 v63 = (u32)self->mUnk28;
 u64 v64 = At<u64>((void*)v62, 0x0);
 u64 v65 = At<u64>((void*)v64, 0x20);
 u64 r12 = ((u64 (*)(u64, u64, f32))v65)(v62, m286, JUNK_S(0));
 if (!(v55 == 0)) {
  if (v63 == 0) {
   Fn_nn_audio((loc20 + 0x0), r12, 0x60);
   u32 v66 = At<u32>(loc20, 0x48);
   u32 v67 = At<u32>(loc20, 0x4C);
   u64 v68 = self->mUnk18;
   f64 t42 = (f64)(s32)v66;
   At<u32>(self, 0xD0) = v66;
   At<u32>(self, 0xD4) = v67;
   f64 t43 = (f64)(s32)v67;
   At<u32>(self, 0xC) = v67;
   u32 v69 = At<u32>(loc20, 0x54);
   u32 v70 = At<u32>(loc20, 0x58);
   At<u32>(self, 0xDC) = v69;
   At<u32>(self, 0xE0) = v70;
   u32 v71 = (u32)At<u8>(loc20, 0x50);
   At<u8>(self, 0xE4) = (u8)v71;
   f64 t44 = t42 / t43;
   f32 t45 = (f32)t44;
   At<f32>(self, 0xD8) = t45;
   u64 v72 = At<u64>((void*)v68, 0x0);
   u64 v73 = At<u64>((void*)v72, 0x28);
   ((void (*)(u64, u64, void*, u64, f32, f64))v73)(v68, 0x0, (loc20 + 0x0), 0x60, t45, t43);
   if (!(v55 == 0x1u)) {
    u64 t46 = (u64)((u64)v55 - 0x1ull);
    u64 l14 = 0x80;
    u64 l15 = t46;
    for (;;) {
     u64 t47 = (u64)(r12 + l14);
     Fn_nn_audio((loc20 + 0x0), t47, 0x60);
     u64 v74 = self->mUnk18;
     u64 v75 = At<u64>((void*)v74, 0x0);
     u64 v76 = At<u64>((void*)v75, 0x28);
     ((void (*)(u64, u64, void*, u64))v76)(v74, l14, (loc20 + 0x0), 0x60);
     u64 t48 = (u64)(l15 - 0x1ull);
     if (l15 != 0x1ull) {
      u64 nl14 = (u64)((u64)l14 + 0x80);
      u64 nl15 = t48;
      l14 = nl14;
      l15 = nl15;
      continue;
     } else {
      break;
     }
    }
   }
  } else {
   if (v63 != 0x1u) {
    u32 v77 = At<u32>(loc20, 0x48);
    u32 v78 = At<u32>(loc20, 0x4C);
    u64 v79 = self->mUnk18;
    f64 t49 = (f64)(s32)v77;
    At<u32>(self, 0xD0) = v77;
    At<u32>(self, 0xD4) = v78;
    f64 t50 = (f64)(s32)v78;
    At<u32>(self, 0xC) = v78;
    u32 v80 = At<u32>(loc20, 0x54);
    u32 v81 = At<u32>(loc20, 0x58);
    At<u32>(self, 0xDC) = v80;
    At<u32>(self, 0xE0) = v81;
    u32 v82 = (u32)At<u8>(loc20, 0x50);
    At<u8>(self, 0xE4) = (u8)v82;
    f64 t51 = t49 / t50;
    f32 t52 = (f32)t51;
    At<f32>(self, 0xD8) = t52;
    u64 v83 = At<u64>((void*)v79, 0x0);
    u64 v84 = At<u64>((void*)v83, 0x28);
    ((void (*)(u64, u64, void*, u64, f32, f64))v84)(v79, 0x0, (loc20 + 0x0), 0x60, t52, t50);
    if (!(v55 == 0x1u)) {
     u64 t53 = (u64)((u64)v55 - 0x1ull);
     u64 l16 = 0x80;
     u64 l17 = t53;
     for (;;) {
      u64 v85 = self->mUnk18;
      u64 v86 = At<u64>((void*)v85, 0x0);
      u64 v87 = At<u64>((void*)v86, 0x28);
      ((void (*)(u64, u64, void*, u64))v87)(v85, l16, (loc20 + 0x0), 0x60);
      u64 t54 = (u64)(l17 - 0x1ull);
      if (l17 != 0x1ull) {
       u64 nl16 = (u64)((u64)l16 + 0x80);
       u64 nl17 = t54;
       l16 = nl16;
       l17 = nl17;
       continue;
      } else {
       break;
      }
     }
    }
   } else {
    u64 v88 = At<u64>(a1, 0x18);
    u64 v89 = self->mUnk18;
    u32 v90 = (u32)At<u8>((void*)v88, 0xC);
    u32 t55 = (u32)(v90 >> 3);
    u32 t56 = (u32)(t55 == 0 ? 0 : m298 / t55);
    At<u32>(loc20, 0x48) = t56;
    f64 t57 = (f64)(s32)t56;
    u32 v91 = At<u32>((void*)v88, 0x8);
    f64 t58 = (f64)(s32)v91;
    At<u32>(loc20, 0x4C) = v91;
    u32 v92 = (u32)At<u8>((void*)v88, 0xD);
    At<u8>(loc20, 0x50) = (u8)v92;
    u32 v93 = At<u32>((void*)v88, 0x0);
    f64 t59 = t57 / t58;
    At<u32>(loc20, 0x54) = v93;
    u32 v94 = At<u32>((void*)v88, 0x4);
    At<u32>(self, 0xD0) = t56;
    At<u32>(self, 0xD4) = v91;
    At<u8>(self, 0xE4) = (u8)v92;
    At<u32>(self, 0xC) = v91;
    At<u32>(loc20, 0x58) = v94;
    At<u32>(self, 0xDC) = v93;
    At<u32>(self, 0xE0) = v94;
    f32 t60 = (f32)t59;
    At<f32>(self, 0xD8) = t60;
    u64 v95 = At<u64>((void*)v89, 0x0);
    u64 v96 = At<u64>((void*)v95, 0x28);
    ((void (*)(u64, u64, void*, u64, f32, f64))v96)(v89, 0x0, (loc20 + 0x0), 0x60, t60, t58);
    if (!(v55 == 0x1u)) {
     u64 t61 = (u64)((u64)v55 - 0x1ull);
     u64 l18 = 0x80;
     u64 l19 = t61;
     for (;;) {
      u64 v97 = At<u64>(a1, 0x18);
      u64 v98 = self->mUnk18;
      u32 v99 = (u32)At<u8>((void*)v97, 0xC);
      u32 t62 = (u32)(v99 >> 3);
      u32 t63 = (u32)(t62 == 0 ? 0 : m298 / t62);
      At<u32>(loc20, 0x48) = t63;
      u32 v100 = At<u32>((void*)v97, 0x8);
      At<u32>(loc20, 0x4C) = v100;
      u32 v101 = (u32)At<u8>((void*)v97, 0xD);
      At<u8>(loc20, 0x50) = (u8)v101;
      u32 v102 = At<u32>((void*)v97, 0x0);
      At<u32>(loc20, 0x54) = v102;
      u32 v103 = At<u32>((void*)v97, 0x4);
      At<u32>(loc20, 0x58) = v103;
      u64 v104 = At<u64>((void*)v98, 0x0);
      u64 v105 = At<u64>((void*)v104, 0x28);
      ((void (*)(u64, u64, void*, u64))v105)(v98, l18, (loc20 + 0x0), 0x60);
      u64 t64 = (u64)(l19 - 0x1ull);
      if (l19 != 0x1ull) {
       u64 nl18 = (u64)((u64)l18 + 0x80);
       u64 nl19 = t64;
       l18 = nl18;
       l19 = nl19;
       continue;
      } else {
       break;
      }
     }
    }
   }
  }
 }
 u64 v106 = self->mUnk18;
 u32 v107 = (u32)At<u8>(self, 0x2C);
 u32 v108 = (u32)self->mUnk28;
 u32 v109 = self->mUnk10;
 u64 v110 = At<u64>((void*)v106, 0x0);
 u64 v111 = At<u64>((void*)v110, 0x20);
 u64 r21 = ((u64 (*)(u64))v111)(v106);
 u32 v112 = (u32)self->mUnk94;
 u64 m460;
 u64 m523;
 u64 m462;
 u64 m525;
 if (v112 != 0) {
  m460 = r21;
  m462 = 0x0;
  goto tail2;
 }
 {
  u64 m447;
  u64 m449;
  if (v107 >= 0x2u) {
   self->mUnk94 = 0x1;
   u32 v113 = At<u32>(self, 0xBC);
   u64 m415;
   u64 m417;
   if (v113 >= v107) {
    m415 = r21;
    m417 = 0x0;
   } else {
    u64 t65 = (u64)((u64)v107 + ((u64)v107 << 1));
    u64 t66 = (u64)(t65 << 3);
    u64 r22 = Fn__ZnamPKcPv(t66, (u64)(u64)G_71013B3A56, 0x0);
    u64 v114 = self->mUnkC0;
    u64 v115 = (u64)(s32)At<u32>(self, 0xB8);
    u64 m383;
    u64 m404;
    u64 m384;
    u64 m406;
    u64 m378;
    if ((u32)v115 != 0) {
     u64 t67 = (u64)&((u16*)(v115))[v115];
     u64 t68 = (u64)(t67 << 3);
     u64 m373;
     u64 l20 = v114;
     u64 l21 = t68;
     u64 l22 = r22;
     for (;;) {
      u64 v116 = At<u64>((void*)l20, 0x0);
      u64 v117 = At<u64>((void*)l20, 0x8);
      u64 t69 = (u64)(l21 - 0x18ull);
      u64 v118 = At<u64>((void*)l20, 0x10);
      At<u64>((void*)l22, 0x8) = v117;
      At<u64>((void*)l22, 0x10) = v118;
      At<u64>((void*)l22, 0x0) = v116;
      if (l21 != 0x18ull) {
       u64 nl20 = (u64)((u64)l20 + 0x18);
       u64 nl21 = t69;
       u64 nl22 = (u64)((u64)l22 + 0x18);
       l20 = nl20;
       l21 = nl21;
       l22 = nl22;
       continue;
      } else {
       m373 = v116;
       break;
      }
     }
     u64 v119 = self->mUnkC0;
     if (!(v119 == 0)) {
      m383 = v119;
      m384 = m373;
      goto tail3;
     }
     m378 = m373;
    } else {
     if (v114 != 0) {
      m383 = v114;
      m384 = 0x0;
      goto tail3;
     }
     m378 = 0x0;
    }
    m404 = r22;
    m406 = m378;
    goto tail4;
    tail3:;
    {
     u64 v120 = At<u64>(G_710182C348, 0x10);
     u64 v121 = At<u64>(G_710182C348, 0);
     u64 t70 = (u64)(m383 - v121);
     u64 t71 = (u64)(t70 >> 17);
     u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
     u64 t73 = (u64)((u8*)v120) + t72;
     u64 v122 = At<u64>((void*)t73, 0x0);
     u64 v123 = At<u64>(G_710182C368, 0);
     u64 t74 = (u64)((v122 == 0x0ull) ? v123 : v122);
     u64 m393;
     u64 m395;
     if (t74 == 0) {
      m393 = t74;
      m395 = m384;
     } else {
      u64 v124 = At<u64>((void*)t74, 0x0);
      u64 v125 = At<u64>((void*)v124, 0x30);
      u64 r23 = ((u64 (*)(u64, u64))v125)(t74, m383);
      m393 = r23;
      m395 = 0x0;
     }
     m404 = m393;
     m406 = m395;
    }
    tail4:;
    self->mUnkC0 = r22;
    At<u32>(self, 0xBC) = v107;
    m415 = m404;
    m417 = m406;
   }
   u64 v126 = (u64)(s32)self->mUnk98;
   u64 m434;
   u64 m436;
   if ((u32)v126 != 0) {
    u64 t75 = (u64)&((u16*)(v126))[v126];
    u64 t76 = (u64)(t75 << 3);
    u64 m427;
    u64 l23 = m415;
    u64 l24 = (u64)((u64)self + 0xA0);
    u64 l25 = t76;
    for (;;) {
     u64 r24 = Fn_7100DD292C((u8*)self + 0xB8, l24);
     u64 t77 = (u64)(l25 - 0x18ull);
     if (l25 == 0x18ull) {
      m427 = r24;
      break;
     } else {
      u64 nl23 = r24;
      u64 nl24 = (u64)((u64)l24 + 0x18);
      u64 nl25 = t77;
      l23 = nl23;
      l24 = nl24;
      l25 = nl25;
      continue;
     }
    }
    m434 = m427;
    m436 = 0x0;
   } else {
    m434 = m415;
    m436 = m417;
   }
   u64 v127 = self->mUnkC0;
   At<u64>(self, 0xC8) = v127;
   u32 v128 = (u32)self->mUnk94;
   if (!(v128 == 0)) {
    m460 = m434;
    m462 = m436;
    goto tail2;
   }
   m447 = m434;
   m449 = m436;
  } else {
   m447 = r21;
   m449 = 0x0;
  }
  m523 = m447;
  m525 = m449;
  goto tail5;
 }
 tail2:;
 {
  u32 v129 = At<u32>(self, 0xBC);
  u64 m516;
  u64 m511;
  u64 m513;
  if (v129 >= v107) {
   u64 v130 = self->mUnkC0;
   m516 = v130;
   m511 = m460;
   m513 = m462;
  } else {
   u64 t78 = (u64)((u64)v107 + ((u64)v107 << 1));
   u64 t79 = (u64)(t78 << 3);
   u64 r25 = Fn__ZnamPKcPv(t79, (u64)(u64)G_71013B3A56, 0x0);
   u64 v131 = self->mUnkC0;
   u64 v132 = (u64)(s32)At<u32>(self, 0xB8);
   u64 m479;
   u64 m500;
   u64 m480;
   u64 m502;
   u64 m474;
   if ((u32)v132 != 0) {
    u64 t80 = (u64)&((u16*)(v132))[v132];
    u64 t81 = (u64)(t80 << 3);
    u64 m469;
    u64 l26 = v131;
    u64 l27 = t81;
    u64 l28 = r25;
    for (;;) {
     u64 v133 = At<u64>((void*)l26, 0x0);
     u64 v134 = At<u64>((void*)l26, 0x8);
     u64 t82 = (u64)(l27 - 0x18ull);
     u64 v135 = At<u64>((void*)l26, 0x10);
     At<u64>((void*)l28, 0x8) = v134;
     At<u64>((void*)l28, 0x10) = v135;
     At<u64>((void*)l28, 0x0) = v133;
     if (l27 != 0x18ull) {
      u64 nl26 = (u64)((u64)l26 + 0x18);
      u64 nl27 = t82;
      u64 nl28 = (u64)((u64)l28 + 0x18);
      l26 = nl26;
      l27 = nl27;
      l28 = nl28;
      continue;
     } else {
      m469 = v133;
      break;
     }
    }
    u64 v136 = self->mUnkC0;
    if (!(v136 == 0)) {
     m479 = v136;
     m480 = m469;
     goto tail6;
    }
    m474 = m469;
   } else {
    if (v131 != 0) {
     m479 = v131;
     m480 = 0x0;
     goto tail6;
    }
    m474 = 0x0;
   }
   m500 = r25;
   m502 = m474;
   goto tail7;
   tail6:;
   {
    u64 v137 = At<u64>(G_710182C348, 0x10);
    u64 v138 = At<u64>(G_710182C348, 0);
    u64 t83 = (u64)(m479 - v138);
    u64 t84 = (u64)(t83 >> 17);
    u64 t85 = (u64)(t84 & 0x7FFFFFFFFFF8ull);
    u64 t86 = (u64)((u8*)v137) + t85;
    u64 v139 = At<u64>((void*)t86, 0x0);
    u64 v140 = At<u64>(G_710182C368, 0);
    u64 t87 = (u64)((v139 == 0x0ull) ? v140 : v139);
    u64 m489;
    u64 m491;
    if (t87 == 0) {
     m489 = t87;
     m491 = m480;
    } else {
     u64 v141 = At<u64>((void*)t87, 0x0);
     u64 v142 = At<u64>((void*)v141, 0x30);
     u64 r26 = ((u64 (*)(u64, u64))v142)(t87, m479);
     m489 = r26;
     m491 = 0x0;
    }
    m500 = m489;
    m502 = m491;
   }
   tail7:;
   self->mUnkC0 = r25;
   At<u32>(self, 0xBC) = v107;
   m516 = r25;
   m511 = m500;
   m513 = m502;
  }
  At<u64>(self, 0xC8) = m516;
  m523 = m511;
  m525 = m513;
 }
 tail5:;
 u64 m734;
 if (v107 == 0) {
  m734 = m523;
 } else {
  u32 t88 = (u32)(v107 == 0 ? 0 : v109 / v107);
  u32 t89 = (u32)(v107 << 7);
  u64 t90 = (u64)(r21 + (u64)t89);
  u32 v143 = self->mUnk90;
  u32 t91 = (u32)(t88 - 0x80u);
  u64 m719;
  u64 l29 = m523;
  u64 l30 = (u64)(u64)G_71013B3A56;
  u64 l31 = m525;
  u64 l32 = 0x1;
  u64 l33 = 0x18;
  u64 l34 = 0x4;
  u64 l35 = r21;
  u64 l36 = t90;
  u64 l37 = 0x0;
  u64 l38 = (u64)v143;
  for (;;) {
   u32 v144 = (u32)self->mUnk94;
   u64 m635;
   u64 m634;
   u64 m631;
   u64 m630;
   u64 m706;
   u64 m707;
   u64 m708;
   u64 m633;
   u64 m709;
   u64 m710;
   u64 m711;
   if (v144 != 0) {
    m635 = l34;
    m634 = l33;
    m631 = l30;
    m630 = l29;
    m633 = l32;
    goto tail8;
   }
   {
    u32 t92 = (u32)((u32)l38 + 0x1u);
    u64 m608;
    u64 m604;
    u64 m617;
    u64 m605;
    u64 m618;
    u64 m606;
    u64 m619;
    u64 m607;
    u64 m620;
    u64 m621;
    u64 m609;
    u64 m622;
    if (t92 >= 0x2u) {
     u32 v145 = At<u32>(self, 0xBC);
     self->mUnk94 = (u8)(u32)l32;
     u64 m572;
     u64 m576;
     u64 m577;
     u64 m573;
     u64 m574;
     u64 m575;
     if (v145 >= t92) {
      m572 = l29;
      m576 = l33;
      m577 = l34;
      m573 = l30;
      m574 = l31;
      m575 = l32;
     } else {
      u64 t93 = (u64)(s32)t92;
      u64 t94 = (u64)&((u16*)(t93))[t93];
      u64 t95 = (u64)(t94 << 3);
      u64 r27 = Fn__ZnamPKcPv(t95, l30, 0x0);
      u64 v146 = self->mUnkC0;
      u64 v147 = (u64)(s32)At<u32>(self, 0xB8);
      u64 m540;
      u64 m563;
      u64 m560;
      u64 m562;
      if ((u32)v147 != 0) {
       u64 t96 = (u64)&((u16*)(v147))[v147];
       u64 t97 = (u64)(t96 << 3);
       u64 l39 = v146;
       u64 l40 = t97;
       u64 l41 = r27;
       for (;;) {
        u64 v148 = At<u64>((void*)l39, 0x0);
        u64 v149 = At<u64>((void*)l39, 0x8);
        u64 t98 = (u64)(l40 - 0x18ull);
        u64 v150 = At<u64>((void*)l39, 0x10);
        At<u64>((void*)l41, 0x8) = v149;
        At<u64>((void*)l41, 0x10) = v150;
        At<u64>((void*)l41, 0x0) = v148;
        if (l40 != 0x18ull) {
         u64 nl39 = (u64)((u64)l39 + 0x18);
         u64 nl40 = t98;
         u64 nl41 = (u64)((u64)l41 + 0x18);
         l39 = nl39;
         l40 = nl40;
         l41 = nl41;
         continue;
        } else {
         break;
        }
       }
       u64 v151 = self->mUnkC0;
       if (!(v151 == 0)) {
        m540 = v151;
        goto tail10;
       }
      } else {
       if (v146 != 0) {
        m540 = v146;
        goto tail10;
       }
      }
      m563 = r27;
      m560 = r27;
      m562 = (u64)(u64)G_710182C000;
      goto tail11;
      tail10:;
      {
       u64 v152 = At<u64>(G_710182C348, 0);
       u64 t99 = (u64)(m540 - v152);
       u64 v153 = At<u64>(G_710182C348, 0x10);
       u64 t100 = (u64)(t99 >> 17);
       u64 t101 = (u64)(t100 & 0x7FFFFFFFFFF8ull);
       u64 t102 = (u64)((u8*)v153) + t101;
       u64 v154 = At<u64>((void*)t102, 0x0);
       u64 v155 = At<u64>(G_710182C368, 0);
       u64 t103 = (u64)((v154 == 0x0ull) ? v155 : v154);
       u64 m551;
       u64 m548;
       u64 m550;
       if (t103 == 0) {
        m551 = r27;
        m548 = t103;
        m550 = (u64)(u64)G_710182C000;
       } else {
        u64 v156 = At<u64>((void*)t103, 0x0);
        At<u64>(loc8, 0x10) = r27;
        u64 v157 = At<u64>((void*)v156, 0x30);
        u64 r28 = ((u64 (*)(u64, u64))v157)(t103, m540);
        u64 v158 = At<u64>(loc8, 0x10);
        m551 = v158;
        m548 = r28;
        m550 = 0x0;
       }
       m563 = m551;
       m560 = m548;
       m562 = m550;
      }
      tail11:;
      self->mUnkC0 = m563;
      At<u32>(self, 0xBC) = t92;
      m572 = m560;
      m576 = 0x18;
      m577 = 0x4;
      m573 = (u64)(u64)G_71013B3A56;
      m574 = m562;
      m575 = 0x1;
     }
     u64 v159 = (u64)(s32)self->mUnk98;
     u64 m595;
     u64 m596;
     u64 m592;
     u64 m591;
     u64 m593;
     u64 m594;
     if ((u32)v159 != 0) {
      u64 t104 = (u64)&((u16*)(v159))[v159];
      u64 t105 = (u64)(t104 << 3);
      u64 m584;
      u64 l42 = m572;
      u64 l43 = t105;
      u64 l44 = (u64)((u64)self + 0xA0);
      for (;;) {
       At<u64>(loc8, 0x10) = l44;
       u64 r29 = Fn_7100DD292C((u8*)self + 0xB8, l44);
       u64 v160 = At<u64>(loc8, 0x10);
       u64 t106 = (u64)(l43 - 0x18ull);
       if (l43 == 0x18ull) {
        m584 = r29;
        break;
       } else {
        u64 nl42 = r29;
        u64 nl43 = t106;
        u64 nl44 = (u64)((u64)v160 + 0x18);
        l42 = nl42;
        l43 = nl43;
        l44 = nl44;
        continue;
       }
      }
      m595 = 0x18;
      m596 = 0x4;
      m592 = (u64)(u64)G_71013B3A56;
      m591 = m584;
      m593 = 0x0;
      m594 = 0x1;
     } else {
      m595 = m576;
      m596 = m577;
      m592 = m573;
      m591 = m572;
      m593 = m574;
      m594 = m575;
     }
     u64 v161 = self->mUnkC0;
     At<u64>(self, 0xC8) = v161;
     u32 v162 = (u32)self->mUnk94;
     if (v162 == 0) {
      m608 = m595;
      m604 = m591;
      m605 = m592;
      m606 = m593;
      m607 = m594;
      m609 = m596;
      goto tail9;
     } else {
      m635 = m596;
      m634 = m595;
      m631 = m592;
      m630 = m591;
      m633 = m594;
      goto tail8;
     }
    } else {
     m608 = l33;
     m604 = l29;
     m605 = l30;
     m606 = l31;
     m607 = l32;
     m609 = l34;
     goto tail9;
    }
    tail9:;
    {
     u64 v163 = (u64)(s32)self->mUnk98;
     u64 t107 = (u64)((u64)((u64)self + 0xA0) + (u64)(s64)(s32)(u32)v163 * (u64)(s64)(s32)(u32)m608);
     At<u8>((void*)t107, 0x0) = (u8)v108;
     At<u64>((void*)t107, 0x8) = l35;
     At<u64>((void*)t107, 0x10) = l36;
     At<u32>((void*)t107, 0x4) = t91;
     u32 v164 = self->mUnk98;
     u32 t108 = (u32)(v164 + 0x1u);
     self->mUnk98 = t108;
     m617 = m604;
     m618 = m605;
     m619 = m606;
     m620 = m607;
     m621 = m608;
     m622 = m609;
    }
    m706 = m617;
    m707 = m618;
    m708 = m619;
    m709 = m620;
    m710 = m621;
    m711 = m622;
    goto tail13;
   }
   tail8:;
   {
    u32 v165 = At<u32>(self, 0xB8);
    u32 v166 = At<u32>(self, 0xBC);
    u32 m700;
    u64 m697;
    u64 m693;
    u64 m694;
    u64 m696;
    u64 m698;
    if ((s32)v165 >= (s32)v166) {
     u32 t109 = (u32)(v166 << 1);
     u32 t110 = (u32)((v166 == 0x0u) ? (u32)m635 : t109);
     u32 m687;
     u64 m685;
     u64 m681;
     u64 m682;
     u64 m684;
     u64 m686;
     if (v166 >= t110) {
      m687 = v165;
      m685 = m634;
      m681 = m630;
      m682 = m631;
      m684 = m633;
      m686 = m635;
     } else {
      u64 t111 = (u64)((u64)(s64)(s32)t110 * (u64)(s64)(s32)(u32)m634);
      u64 r30 = Fn__ZnamPKcPv(t111, m631, 0x0);
      u64 v167 = self->mUnkC0;
      At<u64>(loc8, 0x10) = r30;
      u64 v168 = (u64)(s32)At<u32>(self, 0xB8);
      u64 m649;
      u64 m670;
      if ((u32)v168 != 0) {
       u64 v169 = At<u64>(loc8, 0x10);
       u64 t112 = (u64)&((u16*)(v168))[v168];
       u64 t113 = (u64)(t112 << 3);
       u64 l45 = v167;
       u64 l46 = t113;
       u64 l47 = v169;
       for (;;) {
        u64 v170 = At<u64>((void*)l45, 0x0);
        u64 v171 = At<u64>((void*)l45, 0x8);
        u64 t114 = (u64)(l46 - 0x18ull);
        u64 v172 = At<u64>((void*)l45, 0x10);
        At<u64>((void*)l47, 0x8) = v171;
        At<u64>((void*)l47, 0x10) = v172;
        At<u64>((void*)l47, 0x0) = v170;
        if (l46 != 0x18ull) {
         u64 nl45 = (u64)((u64)l45 + 0x18);
         u64 nl46 = t114;
         u64 nl47 = (u64)((u64)l47 + 0x18);
         l45 = nl45;
         l46 = nl46;
         l47 = nl47;
         continue;
        } else {
         break;
        }
       }
       u64 v173 = self->mUnkC0;
       if (!(v173 == 0)) {
        m649 = v173;
        goto tail14;
       }
      } else {
       if (v167 != 0) {
        m649 = v167;
        goto tail14;
       }
      }
      m670 = r30;
      goto tail15;
      tail14:;
      {
       u64 v174 = At<u64>(G_710182C348, 0x10);
       u64 v175 = At<u64>(G_710182C348, 0);
       u64 t115 = (u64)(m649 - v175);
       u64 t116 = (u64)(t115 >> 17);
       u64 t117 = (u64)(t116 & 0x7FFFFFFFFFF8ull);
       u64 t118 = (u64)((u8*)v174) + t117;
       u64 v176 = At<u64>((void*)t118, 0x0);
       u64 v177 = At<u64>(G_710182C368, 0);
       u64 t119 = (u64)((v176 == 0x0ull) ? v177 : v176);
       u64 m659;
       if (t119 == 0) {
        m659 = t119;
       } else {
        u64 v178 = At<u64>((void*)t119, 0x0);
        u64 v179 = At<u64>((void*)v178, 0x30);
        u64 r31 = ((u64 (*)(u64, u64))v179)(t119, m649);
        m659 = r31;
       }
       m670 = m659;
      }
      tail15:;
      u64 v180 = At<u64>(loc8, 0x10);
      At<u32>(self, 0xBC) = t110;
      self->mUnkC0 = v180;
      u32 v181 = At<u32>(self, 0xB8);
      m687 = v181;
      m685 = 0x18;
      m681 = m670;
      m682 = (u64)(u64)G_71013B3A56;
      m684 = 0x1;
      m686 = 0x4;
     }
     m700 = m687;
     m697 = m685;
     m693 = m681;
     m694 = m682;
     m696 = m684;
     m698 = m686;
    } else {
     m700 = v165;
     m697 = m634;
     m693 = m630;
     m694 = m631;
     m696 = m633;
     m698 = m635;
    }
    u64 v182 = self->mUnkC0;
    u32 t120 = (u32)(m700 + 0x1u);
    At<u32>(self, 0xB8) = t120;
    u64 t121 = (u64)(v182 + (u64)(s64)(s32)m700 * (u64)(s64)(s32)(u32)m697);
    At<u8>((void*)t121, 0x0) = (u8)v108;
    At<u32>((void*)t121, 0x4) = t91;
    At<u64>((void*)t121, 0x8) = l35;
    At<u64>((void*)t121, 0x10) = l36;
    u64 v183 = self->mUnkC0;
    At<u64>(self, 0xC8) = v183;
    m706 = m693;
    m707 = m694;
    m708 = (u64)t120;
    m709 = m696;
    m710 = m697;
    m711 = m698;
   }
   tail13:;
   u32 v184 = self->mUnk90;
   u32 t122 = (u32)((u32)l37 + 0x1u);
   u64 t123 = (u64)(l36 + (u64)t91);
   u32 t124 = (u32)(v184 + 0x1u);
   self->mUnk90 = t124;
   if (t122 != v107) {
    u64 nl29 = m706;
    u64 nl30 = m707;
    u64 nl31 = m708;
    u64 nl32 = m709;
    u64 nl33 = m710;
    u64 nl34 = m711;
    u64 nl35 = (u64)((u64)l35 + 0x80);
    u64 nl36 = t123;
    u64 nl37 = (u64)t122;
    u64 nl38 = (u64)t124;
    l29 = nl29;
    l30 = nl30;
    l31 = nl31;
    l32 = nl32;
    l33 = nl33;
    l34 = nl34;
    l35 = nl35;
    l36 = nl36;
    l37 = nl37;
    l38 = nl38;
    continue;
   } else {
    m719 = m706;
    break;
   }
  }
  m734 = m719;
 }
}
