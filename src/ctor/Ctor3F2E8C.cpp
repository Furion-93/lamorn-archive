// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101776518[] __asm__("g_7101776518");
extern u8 G_7101783650[] __asm__("g_7101783650");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_71003F3CEC(u64, u64) __asm__("Fn_71003F3CEC");
Pair2 Fn_7100B834F4(void*, u64) __asm__("Fn_7100B834F4");
Pair2 Fn_Init3F3C08(void*, u64) __asm__("_Z10Init3F3C08P9Obj3F3C08m");
u64 Fn_InitGuidSlotHandle108120(void*, u64, u32) __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");
Pair2 Fn_ReservePodElems3F3A1C(u64, u64) __asm__("_Z21ReservePodElems3F3A1CP12PodElemArrayILm8EEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj3F2E8C {
 u8 mUnk00;  // 0x00
 u8 mPad1[0x7];
 u32 mUnk08;  // 0x08
 u32 mUnk0C;  // 0x0C
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u32 mUnk1C;  // 0x1C
 u64 mUnk20;  // 0x20
 u32 mUnk28;  // 0x28
 u32 mUnk2C;  // 0x2C
 u64 mUnk30;  // 0x30
 u32 mUnk38;  // 0x38
 u32 mUnk3C;  // 0x3C
 u64 mUnk40;  // 0x40
 u32 mUnk48;  // 0x48
 u32 mUnk4C;  // 0x4C
 u64 mUnk50;  // 0x50
 u32 mUnk58;  // 0x58
 u32 mUnk5C;  // 0x5C
 u64 mUnk60;  // 0x60
 u64 mUnk68;  // 0x68
 u64 mUnk70;  // 0x70
};

u64 Fn_71003F2E8C(Obj3F2E8C* self, u64 a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_71003F2E8C");

// 0x71003F2E8C
u64 Fn_71003F2E8C(Obj3F2E8C* self, u64 a1, u8* a2, u8* a3, f32 f0) {
 // frame: entry sp - 0x220
 alignas(16) u8 frame[0x1B8];
 At<u64>(frame, 0x20) = a1;
 u64 v0 = (u64)(s32)self->mUnk18;
 u64 m21;
 u64 m22;
 u64 v1 = self->mUnk20;
 u64 t0 = (u64)(v0 << 3);
 u8* e4 = (u8*)((u64)((u8*)v1 + (t0)));
 if ((u8*)v1 != e4) {
  u64 m10;
  u64 m11;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = a1;
  u8* l3 = (u8*)(v1);
  for (;;) {
   u64 v2 = At<u64>(l3, 0x0);
   u64 m4;
   u64 m5;
   if (v2 == 0) {
    m4 = v2;
    m5 = l2;
   } else {
    At<u64>(l3, 0x0) = 0x0;
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x8);
    Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    m4 = r0;
    m5 = y0;
   }
   u8* nl3 = l3 + 0x8;
   if (nl3 == e4) {
    m10 = m4;
    m11 = m5;
    break;
   } else {
    u64 nl1 = m4;
    u64 nl2 = m5;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    continue;
   }
  }
  m21 = m10;
  m22 = m11;
 } else {
  m21 = (u64)(u64)self;
  m22 = a1;
 }
 At<u32>(frame, 0x30) = 0x0;
 At<u8>(frame, 0x34) = 0x0;
 self->mUnk28 = 0x0;
 self->mUnk18 = 0x0;
 At<u32>(frame, 0x38) = 0x0;
 self->mUnk08 = 0x0;
 self->mUnk38 = 0x0;
 self->mUnk48 = 0x0;
 self->mUnk58 = 0x0;
 u32 v5 = At<u32>(a2, 0x90);
 u64 v6 = At<u64>(a2, 0x98);
 u64 t2 = (u64)(s32)v5;
 At<void*>(frame, 0x18) = (u8*)self + 0x8;
 At<void*>(frame, 0x28) = (u8*)self + 0x58;
 u32 v7 = self->mUnk1C;
 At<u64>(frame, 0x140) = 0x0;
 At<u64>(frame, 0x148) = 0x0;
 At<void*>(frame, 0x10) = (frame + 0x40);
 At<void*>(frame, 0x150) = (frame + 0x40);
 u64 m95;
 u64 m96;
 if (v5 > v7) {
  u64 t3 = (u64)(t2 << 3);
  Pair2 p1 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
  u64 r1 = p1.x;
  u64 y1 = p1.y;
  u64 v8 = self->mUnk20;
  u64 v9 = (u64)(s32)self->mUnk18;
  u64 m64;
  u64 m63;
  u64 m61;
  u64 m62;
  if ((u32)v9 != 0) {
   u64 t4 = (u64)(v9 << 3);
   At<u64>(frame, 0x0) = r1;
   u64 l5 = v8;
   u64 l6 = t4;
   u64 l7 = r1;
   for (;;) {
    u64 v10 = At<u64>((void*)l5, 0x0);
    u64 t5 = (u64)(l6 - 0x8ull);
    At<u64>((void*)l5, 0x0) = 0x0;
    At<u64>((void*)l7, 0x0) = v10;
    if (l6 != 0x8ull) {
     u64 nl5 = (u64)((u64)l5 + 0x8);
     u64 nl6 = t5;
     u64 nl7 = (u64)((u64)l7 + 0x8);
     l5 = nl5;
     l6 = nl6;
     l7 = nl7;
     continue;
    } else {
     break;
    }
   }
   u64 v11 = self->mUnk20;
   u64 v12 = (u64)(s32)self->mUnk18;
   u64 m54;
   u64 m51;
   u64 m52;
   if ((u32)v12 == 0) {
    m54 = v11;
    m51 = r1;
    m52 = y1;
   } else {
    u64 t6 = (u64)(v12 << 3);
    At<u64>(frame, 0x8) = t6;
    u64 m44;
    u64 m45;
    u64 l8 = y1;
    u64 l9 = v11;
    for (;;) {
     u64 v13 = At<u64>((void*)l9, 0x0);
     u64 m39;
     u64 m38;
     if (v13 == 0) {
      m39 = l8;
      m38 = v13;
     } else {
      At<u64>((void*)l9, 0x0) = 0x0;
      u64 v14 = At<u64>((void*)v13, 0x0);
      u64 v15 = At<u64>((void*)v14, 0x8);
      Pair2 p2 = ((Pair2 (*)(u64))v15)(v13);
      u64 r2 = p2.x;
      u64 y2 = p2.y;
      m39 = y2;
      m38 = r2;
     }
     u64 v16 = At<u64>(frame, 0x8);
     u64 t7 = (u64)(v16 - 0x8ull);
     At<u64>(frame, 0x8) = t7;
     if (v16 != 0x8ull) {
      u64 nl8 = m39;
      u64 nl9 = (u64)((u64)l9 + 0x8);
      l8 = nl8;
      l9 = nl9;
      continue;
     } else {
      m44 = m38;
      m45 = m39;
      break;
     }
    }
    u64 v17 = self->mUnk20;
    m54 = v17;
    m51 = m44;
    m52 = m45;
   }
   u64 v18 = At<u64>(frame, 0x0);
   m64 = m54;
   m63 = v18;
   m61 = m51;
   m62 = m52;
  } else {
   m64 = v8;
   m63 = r1;
   m61 = r1;
   m62 = y1;
  }
  u64 m83;
  u64 m81;
  u64 m82;
  if (m64 != 0) {
   u64 v19 = At<u64>(G_710182C348, 0x10);
   u64 v20 = At<u64>(G_710182C348, 0);
   u64 t8 = (u64)(m64 - v20);
   u64 t9 = (u64)(t8 >> 17);
   u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
   u64 t11 = (u64)((u8*)v19) + t10;
   u64 v21 = At<u64>((void*)t11, 0x0);
   u64 v22 = At<u64>(G_710182C368, 0);
   u64 t12 = (u64)((v21 == 0x0ull) ? v22 : v21);
   u64 m73;
   u64 m71;
   u64 m72;
   if (t12 == 0) {
    m73 = m63;
    m71 = t12;
    m72 = m62;
   } else {
    u64 v23 = At<u64>((void*)t12, 0x0);
    u64 v24 = At<u64>((void*)v23, 0x30);
    Pair2 p3 = ((Pair2 (*)(u64, u64))v24)(t12, m64);
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    m73 = m63;
    m71 = r3;
    m72 = y3;
   }
   m83 = m73;
   m81 = m71;
   m82 = m72;
  } else {
   m83 = m63;
   m81 = m61;
   m82 = m62;
  }
  self->mUnk20 = m83;
  self->mUnk1C = v5;
  m95 = m81;
  m96 = m82;
 } else {
  m95 = m21;
  m96 = m22;
 }
 u32 v25 = self->mUnk2C;
 u64 m139;
 u64 m140;
 if (v5 > v25) {
  u64 t13 = (u64)(t2 << 3);
  u64 r4 = ((u64 (*)(u64, void*, u32))Fn__ZnamPKcPv)(t13, G_71013B3A56, 0x0);
  u64 v26 = self->mUnk30;
  u64 v27 = (u64)(s32)self->mUnk28;
  u64 m109;
  if ((u32)v27 != 0) {
   u64 t14 = (u64)(v27 << 3);
   u64 l10 = v26;
   u64 l11 = t14;
   u64 l12 = r4;
   for (;;) {
    u64 v28 = At<u64>((void*)l10, 0x0);
    u64 t15 = (u64)(l11 - 0x8ull);
    At<u64>((void*)l12, 0x0) = v28;
    if (l11 != 0x8ull) {
     u64 nl10 = (u64)((u64)l10 + 0x8);
     u64 nl11 = t15;
     u64 nl12 = (u64)((u64)l12 + 0x8);
     l10 = nl10;
     l11 = nl11;
     l12 = nl12;
     continue;
    } else {
     break;
    }
   }
   u64 v29 = self->mUnk30;
   m109 = v29;
  } else {
   m109 = v26;
  }
  u64 m126;
  u64 m127;
  if (m109 != 0) {
   u64 v30 = At<u64>(G_710182C348, 0x10);
   u64 v31 = At<u64>(G_710182C348, 0);
   u64 t16 = (u64)(m109 - v31);
   u64 t17 = (u64)(t16 >> 17);
   u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
   u64 t19 = (u64)((u8*)v30) + t18;
   u64 v32 = At<u64>((void*)t19, 0x0);
   u64 v33 = At<u64>(G_710182C368, 0);
   u64 t20 = (u64)((v32 == 0x0ull) ? v33 : v32);
   u64 m117;
   u64 m118;
   if (t20 == 0) {
    m117 = t20;
    m118 = m109;
   } else {
    u64 v34 = At<u64>((void*)t20, 0x0);
    u64 v35 = At<u64>((void*)v34, 0x30);
    Pair2 p5 = ((Pair2 (*)(u64, u64))v35)(t20, m109);
    u64 r5 = p5.x;
    u64 y5 = p5.y;
    m117 = r5;
    m118 = y5;
   }
   m126 = m117;
   m127 = m118;
  } else {
   m126 = r4;
   m127 = m109;
  }
  self->mUnk30 = r4;
  self->mUnk2C = v5;
  m139 = m126;
  m140 = m127;
 } else {
  m139 = m95;
  m140 = m96;
 }
 u32 v36 = self->mUnk3C;
 u64 m183;
 u64 m184;
 if (v5 > v36) {
  u64 t21 = (u64)(t2 << 3);
  u64 r6 = ((u64 (*)(u64, void*, u32))Fn__ZnamPKcPv)(t21, G_71013B3A56, 0x0);
  u64 v37 = self->mUnk40;
  u64 v38 = (u64)(s32)self->mUnk38;
  u64 m153;
  if ((u32)v38 != 0) {
   u64 t22 = (u64)(v38 << 3);
   u64 l13 = v37;
   u64 l14 = t22;
   u64 l15 = r6;
   for (;;) {
    u64 v39 = At<u64>((void*)l13, 0x0);
    u64 t23 = (u64)(l14 - 0x8ull);
    At<u64>((void*)l15, 0x0) = v39;
    if (l14 != 0x8ull) {
     u64 nl13 = (u64)((u64)l13 + 0x8);
     u64 nl14 = t23;
     u64 nl15 = (u64)((u64)l15 + 0x8);
     l13 = nl13;
     l14 = nl14;
     l15 = nl15;
     continue;
    } else {
     break;
    }
   }
   u64 v40 = self->mUnk40;
   m153 = v40;
  } else {
   m153 = v37;
  }
  u64 m170;
  u64 m171;
  if (m153 != 0) {
   u64 v41 = At<u64>(G_710182C348, 0x10);
   u64 v42 = At<u64>(G_710182C348, 0);
   u64 t24 = (u64)(m153 - v42);
   u64 t25 = (u64)(t24 >> 17);
   u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
   u64 t27 = (u64)((u8*)v41) + t26;
   u64 v43 = At<u64>((void*)t27, 0x0);
   u64 v44 = At<u64>(G_710182C368, 0);
   u64 t28 = (u64)((v43 == 0x0ull) ? v44 : v43);
   u64 m161;
   u64 m162;
   if (t28 == 0) {
    m161 = t28;
    m162 = m153;
   } else {
    u64 v45 = At<u64>((void*)t28, 0x0);
    u64 v46 = At<u64>((void*)v45, 0x30);
    Pair2 p7 = ((Pair2 (*)(u64, u64))v46)(t28, m153);
    u64 r7 = p7.x;
    u64 y7 = p7.y;
    m161 = r7;
    m162 = y7;
   }
   m170 = m161;
   m171 = m162;
  } else {
   m170 = r6;
   m171 = m153;
  }
  self->mUnk40 = r6;
  self->mUnk3C = v5;
  m183 = m170;
  m184 = m171;
 } else {
  m183 = m139;
  m184 = m140;
 }
 u32 v47 = self->mUnk4C;
 u64 m227;
 u64 m228;
 if (v5 > v47) {
  u64 t29 = (u64)(t2 << 3);
  u64 r8 = ((u64 (*)(u64, void*, u32))Fn__ZnamPKcPv)(t29, G_71013B3A56, 0x0);
  u64 v48 = self->mUnk50;
  u64 v49 = (u64)(s32)self->mUnk48;
  u64 m197;
  if ((u32)v49 != 0) {
   u64 t30 = (u64)(v49 << 3);
   u64 l16 = v48;
   u64 l17 = t30;
   u64 l18 = r8;
   for (;;) {
    u64 v50 = At<u64>((void*)l16, 0x0);
    u64 t31 = (u64)(l17 - 0x8ull);
    At<u64>((void*)l18, 0x0) = v50;
    if (l17 != 0x8ull) {
     u64 nl16 = (u64)((u64)l16 + 0x8);
     u64 nl17 = t31;
     u64 nl18 = (u64)((u64)l18 + 0x8);
     l16 = nl16;
     l17 = nl17;
     l18 = nl18;
     continue;
    } else {
     break;
    }
   }
   u64 v51 = self->mUnk50;
   m197 = v51;
  } else {
   m197 = v48;
  }
  u64 m214;
  u64 m215;
  if (m197 != 0) {
   u64 v52 = At<u64>(G_710182C348, 0x10);
   u64 v53 = At<u64>(G_710182C348, 0);
   u64 t32 = (u64)(m197 - v53);
   u64 t33 = (u64)(t32 >> 17);
   u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);
   u64 t35 = (u64)((u8*)v52) + t34;
   u64 v54 = At<u64>((void*)t35, 0x0);
   u64 v55 = At<u64>(G_710182C368, 0);
   u64 t36 = (u64)((v54 == 0x0ull) ? v55 : v54);
   u64 m205;
   u64 m206;
   if (t36 == 0) {
    m205 = t36;
    m206 = m197;
   } else {
    u64 v56 = At<u64>((void*)t36, 0x0);
    u64 v57 = At<u64>((void*)v56, 0x30);
    Pair2 p9 = ((Pair2 (*)(u64, u64))v57)(t36, m197);
    u64 r9 = p9.x;
    u64 y9 = p9.y;
    m205 = r9;
    m206 = y9;
   }
   m214 = m205;
   m215 = m206;
  } else {
   m214 = r8;
   m215 = m197;
  }
  self->mUnk50 = r8;
  self->mUnk4C = v5;
  m227 = m214;
  m228 = m215;
 } else {
  m227 = m183;
  m228 = m184;
 }
 u64 m326;
 u64 m327;
 if (v5 != 0) {
  u64 t37 = (u64)(t2 << 4);
  u64 m311;
  u64 m312;
  u64 l19 = m227;
  u64 l20 = t37;
  u64 l21 = v6;
  for (;;) {
   u64 v58 = At<u64>((void*)l21, 0x0);
   u64 v59 = At<u64>((void*)v58, 0x0);
   u64 v60 = At<u64>((void*)v59, 0x18);
   new ((frame + 0x158)) Result(((Result (*)(u64, u64))v60)(v58, JUNK_X(1)));
   u64 v61 = At<u64>(frame, 0x158);
   u64 v62 = At<u64>(frame, 0x20);
   u64 v63 = At<u64>((void*)v61, 0x0);
   u64 v64 = At<u64>((void*)v63, 0x20);
   ((void (*)(u64, u64, u64, void*))v64)(v61, v62, l21, a3);
   u64 v65 = At<u64>(frame, 0x158);
   u64 v66 = At<u64>((void*)v65, 0x0);
   u64 v67 = At<u64>((void*)v66, 0x10);
   u64 r12 = ((u64 (*)(u64))v67)(v65);
   if ((((u32)r12 >> 0) & 1) != 0) {
    u32 v68 = self->mUnk28;
    u32 v69 = self->mUnk2C;
    u64 v70 = At<u64>(frame, 0x158);
    u32 m245;
    if ((s32)v68 >= (s32)v69) {
     u32 t38 = (u32)(v69 << 1);
     u32 t39 = (u32)((v69 == 0x0u) ? 0x4u : t38);
     u64 t40 = (u64)(s32)t39;
     Fn_7100B834F4((u8*)self + 0x28, t40);
     u32 v71 = self->mUnk28;
     m245 = v71;
    } else {
     m245 = v68;
    }
    u32 t41 = (u32)(m245 + 0x1u);
    self->mUnk28 = t41;
    u64 v72 = self->mUnk30;
    u64 t42 = (u64)((u8*)v72) + ((u64)(s32)m245 << 3);
    At<u64>((void*)t42, 0x0) = v70;
   }
   u64 v73 = At<u64>(frame, 0x158);
   u64 v74 = At<u64>((void*)v73, 0x0);
   u64 v75 = At<u64>((void*)v74, 0x10);
   u64 r14 = ((u64 (*)(u64))v75)(v73);
   if ((((u32)r14 >> 1) & 1) != 0) {
    u32 v76 = self->mUnk38;
    u32 v77 = self->mUnk3C;
    u64 v78 = At<u64>(frame, 0x158);
    u32 m262;
    if ((s32)v76 >= (s32)v77) {
     u32 t43 = (u32)(v77 << 1);
     u32 t44 = (u32)((v77 == 0x0u) ? 0x4u : t43);
     u64 t45 = (u64)(s32)t44;
     Fn_7100B834F4((u8*)self + 0x38, t45);
     u32 v79 = self->mUnk38;
     m262 = v79;
    } else {
     m262 = v76;
    }
    u32 t46 = (u32)(m262 + 0x1u);
    self->mUnk38 = t46;
    u64 v80 = self->mUnk40;
    u64 t47 = (u64)((u8*)v80) + ((u64)(s32)m262 << 3);
    At<u64>((void*)t47, 0x0) = v78;
   }
   u64 v81 = At<u64>(frame, 0x158);
   u64 v82 = At<u64>((void*)v81, 0x0);
   u64 v83 = At<u64>((void*)v82, 0x10);
   Pair2 p16 = ((Pair2 (*)(u64))v83)(v81);
   u64 r16 = p16.x;
   u64 y16 = p16.y;
   u64 m286;
   if ((((u32)r16 >> 2) & 1) != 0) {
    u32 v84 = self->mUnk48;
    u32 v85 = self->mUnk4C;
    u64 v86 = At<u64>(frame, 0x158);
    u32 m279;
    u64 m278;
    if ((s32)v84 >= (s32)v85) {
     u32 t48 = (u32)(v85 << 1);
     u32 t49 = (u32)((v85 == 0x0u) ? 0x4u : t48);
     u64 t50 = (u64)(s32)t49;
     Pair2 p17 = Fn_7100B834F4((u8*)self + 0x48, t50);
     u64 r17 = p17.x;
     u64 y17 = p17.y;
     u32 v87 = self->mUnk48;
     m279 = v87;
     m278 = y17;
    } else {
     m279 = v84;
     m278 = y16;
    }
    u32 t51 = (u32)(m279 + 0x1u);
    self->mUnk48 = t51;
    u64 v88 = self->mUnk50;
    u64 t52 = (u64)((u8*)v88) + ((u64)(s32)m279 << 3);
    At<u64>((void*)t52, 0x0) = v86;
    m286 = m278;
   } else {
    m286 = y16;
   }
   u32 v89 = self->mUnk18;
   u32 v90 = self->mUnk1C;
   u32 m296;
   u64 m295;
   if ((s32)v89 >= (s32)v90) {
    u32 t53 = (u32)(v90 << 1);
    u32 t54 = (u32)((v90 == 0x0u) ? 0x4u : t53);
    u64 t55 = (u64)(s32)t54;
    Pair2 p18 = Fn_Init3F3C08((u8*)self + 0x18, t55);
    u64 r18 = p18.x;
    u64 y18 = p18.y;
    u32 v91 = self->mUnk18;
    m296 = v91;
    m295 = y18;
   } else {
    m296 = v89;
    m295 = m286;
   }
   u32 t56 = (u32)(m296 + 0x1u);
   u64 v92 = self->mUnk20;
   self->mUnk18 = t56;
   u64 v93 = At<u64>(frame, 0x158);
   At<u64>(frame, 0x158) = 0x0;
   u64 t57 = (u64)((u8*)v92) + ((u64)(s32)m296 << 3);
   At<u64>((void*)t57, 0x0) = v93;
   u64 v94 = At<u64>(frame, 0x158);
   u64 m302;
   u64 m303;
   if (v94 == 0) {
    m302 = v94;
    m303 = m295;
   } else {
    At<u64>(frame, 0x158) = 0x0;
    u64 v95 = At<u64>((void*)v94, 0x0);
    u64 v96 = At<u64>((void*)v95, 0x8);
    Pair2 p19 = ((Pair2 (*)(u64))v96)(v94);
    u64 r19 = p19.x;
    u64 y19 = p19.y;
    m302 = r19;
    m303 = y19;
   }
   u64 t58 = (u64)(l20 - 0x10ull);
   if (l20 == 0x10ull) {
    m311 = m302;
    m312 = m303;
    break;
   } else {
    u64 nl19 = m302;
    u64 nl20 = t58;
    u64 nl21 = (u64)((u64)l21 + 0x10);
    l19 = nl19;
    l20 = nl20;
    l21 = nl21;
    continue;
   }
  }
  m326 = m311;
  m327 = m312;
 } else {
  m326 = m227;
  m327 = m228;
 }
 u64 v97 = At<u64>(a3, 0x8);
 u32 m344;
 if (v97 == 0) {
  m344 = 0x0;
 } else {
  u64 v98 = At<u64>(a3, 0x0);
  u32 m341;
  u64 l22 = 0x0;
  u64 l23 = v98;
  u64 l24 = v97;
  for (;;) {
   u32 v99 = At<u32>((void*)l23, 0x0);
   u64 t59 = (u64)(l24 - 0x1ull);
   u32 t60 = (u32)(v99 + (u32)l22);
   if (l24 != 0x1ull) {
    u64 nl22 = (u64)t60;
    u64 nl23 = (u64)((u64)l23 + 0x38);
    u64 nl24 = t59;
    l22 = nl22;
    l23 = nl23;
    l24 = nl24;
    continue;
   } else {
    m341 = t60;
    break;
   }
  }
  m344 = m341;
 }
 u64 v100 = (u64)(s32)self->mUnk5C;
 u64 m384;
 u64 m379;
 u64 m380;
 if (v100 < (u64)(u32)m344) {
  u64 t61 = (u64)((u64)m344 << 3);
  u64 r20 = ((u64 (*)(u64, void*, u32))Fn__ZnamPKcPv)(t61, G_71013B3A56, 0x0);
  u64 v101 = self->mUnk60;
  u64 v102 = (u64)(s32)self->mUnk58;
  u64 m349;
  if ((u32)v102 != 0) {
   u64 t62 = (u64)(v102 << 3);
   u64 l25 = v101;
   u64 l26 = t62;
   u64 l27 = r20;
   for (;;) {
    u64 v103 = At<u64>((void*)l25, 0x0);
    u64 t63 = (u64)(l26 - 0x8ull);
    At<u64>((void*)l27, 0x0) = v103;
    if (l26 != 0x8ull) {
     u64 nl25 = (u64)((u64)l25 + 0x8);
     u64 nl26 = t63;
     u64 nl27 = (u64)((u64)l27 + 0x8);
     l25 = nl25;
     l26 = nl26;
     l27 = nl27;
     continue;
    } else {
     break;
    }
   }
   u64 v104 = self->mUnk60;
   m349 = v104;
  } else {
   m349 = v101;
  }
  u64 m366;
  u64 m367;
  if (m349 != 0) {
   u64 v105 = At<u64>(G_710182C348, 0x10);
   u64 v106 = At<u64>(G_710182C348, 0);
   u64 t64 = (u64)(m349 - v106);
   u64 t65 = (u64)(t64 >> 17);
   u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
   u64 t67 = (u64)((u8*)v105) + t66;
   u64 v107 = At<u64>((void*)t67, 0x0);
   u64 v108 = At<u64>(G_710182C368, 0);
   u64 t68 = (u64)((v107 == 0x0ull) ? v108 : v107);
   u64 m357;
   u64 m358;
   if (t68 == 0) {
    m357 = t68;
    m358 = m349;
   } else {
    u64 v109 = At<u64>((void*)t68, 0x0);
    u64 v110 = At<u64>((void*)v109, 0x30);
    Pair2 p21 = ((Pair2 (*)(u64, u64))v110)(t68, m349);
    u64 r21 = p21.x;
    u64 y21 = p21.y;
    m357 = r21;
    m358 = y21;
   }
   m366 = m357;
   m367 = m358;
  } else {
   m366 = r20;
   m367 = m349;
  }
  self->mUnk60 = r20;
  self->mUnk5C = m344;
  u64 v111 = At<u64>(a3, 0x8);
  m384 = v111;
  m379 = m366;
  m380 = m367;
 } else {
  m384 = v97;
  m379 = m326;
  m380 = m327;
 }
 u64 m589;
 if (m384 == 0) {
  m589 = m379;
 } else {
  u64 v112 = At<u64>(frame, 0x28);
  u64 m427;
  u64 m424;
  u64 l28 = m379;
  u64 l29 = m380;
  u64 l30 = 0x0;
  u64 l31 = m384;
  u64 l32 = 0x8;
  for (;;) {
   u64 v113 = At<u64>(a3, 0x0);
   u64 t69 = (u64)(v113 + l30 * 0x38ull);
   u32 v114 = At<u32>((void*)t69, 0x0);
   u64 m416;
   u64 m413;
   u64 m414;
   if ((s32)v114 >= (s32)0x1u) {
    u64 t70 = (u64)(v113 + l32);
    u64 m404;
    u64 m405;
    u64 l33 = l28;
    u64 l34 = l29;
    u64 l35 = 0x0;
    for (;;) {
     u32 v115 = self->mUnk58;
     u32 v116 = self->mUnk5C;
     u32 m398;
     u64 m396;
     u64 m397;
     if ((s32)v115 >= (s32)v116) {
      u32 t71 = (u32)(v116 << 1);
      u32 t72 = (u32)((v116 == 0x0u) ? 0x4u : t71);
      u64 t73 = (u64)(s32)t72;
      Pair2 p22 = Fn_ReservePodElems3F3A1C(v112, t73);
      u64 r22 = p22.x;
      u64 y22 = p22.y;
      u32 v117 = At<u32>((void*)v112, 0x0);
      m398 = v117;
      m396 = r22;
      m397 = y22;
     } else {
      m398 = v115;
      m396 = l33;
      m397 = l34;
     }
     u32 t74 = (u32)(m398 + 0x1u);
     u64 v118 = self->mUnk60;
     self->mUnk58 = t74;
     u64 t75 = (u64)((u8*)t70) + (l35 << 3);
     u64 v119 = At<u64>((void*)t75, 0x0);
     u64 t76 = (u64)((u8*)v118) + ((u64)(s32)m398 << 3);
     At<u64>((void*)t76, 0x0) = v119;
     u64 v120 = (u64)(s32)At<u32>((void*)t69, 0x0);
     if ((s64)(u64)((u64)l35 + 0x1) < (s64)v120) {
      u64 nl33 = m396;
      u64 nl34 = m397;
      u64 nl35 = (u64)((u64)l35 + 0x1);
      l33 = nl33;
      l34 = nl34;
      l35 = nl35;
      continue;
     } else {
      m404 = m396;
      m405 = m397;
      break;
     }
    }
    u64 v121 = At<u64>(a3, 0x8);
    m416 = v121;
    m413 = m404;
    m414 = m405;
   } else {
    m416 = l31;
    m413 = l28;
    m414 = l29;
   }
   if (m416 > (u64)((u64)l30 + 0x1)) {
    u64 nl28 = m413;
    u64 nl29 = m414;
    u64 nl30 = (u64)((u64)l30 + 0x1);
    u64 nl31 = m416;
    u64 nl32 = (u64)((u64)l32 + 0x38);
    l28 = nl28;
    l29 = nl29;
    l30 = nl30;
    l31 = nl31;
    l32 = nl32;
    continue;
   } else {
    m427 = m416;
    m424 = m413;
    break;
   }
  }
  u64 v122 = (u64)(s32)self->mUnk0C;
  u64 m490;
  u64 m486;
  if (m427 <= v122) {
   m490 = m427;
   m486 = m424;
  } else {
   u64 t77 = (u64)(m427 + (m427 << 2));
   u64 t78 = (u64)(t77 << 4);
   u64 m439;
   u64 m436;
   if (t78 == 0) {
    m439 = 0x0;
    m436 = t78;
   } else {
    u64 r23 = ((u64 (*)(u64, void*, u32))Fn__ZnamPKcPv)(t78, G_71013B3A56, 0x0);
    m439 = r23;
    m436 = r23;
   }
   u64 v123 = self->mUnk10;
   u64 v124 = (u64)(s32)self->mUnk08;
   u64 m454;
   u64 m453;
   if ((u32)v124 != 0) {
    u64 t79 = (u64)(v124 + (v124 << 2));
    u64 t80 = (u64)(t79 << 4);
    u64 m446;
    u64 l36 = m436;
    u64 l37 = (u64)((u64)v123 + 0x20);
    u64 l38 = t80;
    u64 l39 = m439;
    for (;;) {
     At<void*>((void*)l39, 0x0) = (G_7101776518 + 0x10);
     u64 v125 = At<u64>((void*)l37, -0x18);
     u64 v126 = At<u64>((void*)l37, -0x10);
     u64 v127 = At<u64>((void*)l37, -0x8);
     At<u64>((void*)l39, 0x10) = v126;
     At<u64>((void*)l39, 0x18) = v127;
     At<void*>((void*)l39, 0x0) = G_7101783650;
     At<u64>((void*)l39, 0x8) = v125;
     u64 r24 = Fn_memcpy((u64)((u64)l39 + 0x20), l37, 0x2C);
     u64 t81 = (u64)(l38 - 0x50ull);
     if (l38 != 0x50ull) {
      u64 nl36 = r24;
      u64 nl37 = (u64)((u64)l37 + 0x50);
      u64 nl38 = t81;
      u64 nl39 = (u64)((u64)l39 + 0x50);
      l36 = nl36;
      l37 = nl37;
      l38 = nl38;
      l39 = nl39;
      continue;
     } else {
      m446 = r24;
      break;
     }
    }
    u64 v128 = self->mUnk10;
    m454 = v128;
    m453 = m446;
   } else {
    m454 = v123;
    m453 = m436;
   }
   u64 m477;
   if (m454 != 0) {
    u64 v129 = At<u64>(G_710182C348, 0x10);
    u64 v130 = At<u64>(G_710182C348, 0);
    u64 t82 = (u64)(m454 - v130);
    u64 t83 = (u64)(t82 >> 17);
    u64 t84 = (u64)(t83 & 0x7FFFFFFFFFF8ull);
    u64 t85 = (u64)((u8*)v129) + t84;
    u64 v131 = At<u64>((void*)t85, 0x0);
    u64 v132 = At<u64>(G_710182C368, 0);
    u64 t86 = (u64)((v131 == 0x0ull) ? v132 : v131);
    u64 m468;
    if (t86 == 0) {
     m468 = t86;
    } else {
     u64 v133 = At<u64>((void*)t86, 0x0);
     u64 v134 = At<u64>((void*)v133, 0x30);
     u64 r25 = ((u64 (*)(u64, u64))v134)(t86, m454);
     m468 = r25;
    }
    m477 = m468;
   } else {
    m477 = m453;
   }
   self->mUnk10 = m439;
   self->mUnk0C = (u32)m427;
   u64 v135 = At<u64>(a3, 0x8);
   m490 = v135;
   m486 = m477;
  }
  u64 m567;
  if (m490 == 0) {
   m567 = m486;
  } else {
   u64 m553;
   u64 l40 = m486;
   u64 l41 = 0x0;
   u64 l42 = 0x0;
   u64 l43 = 0x38;
   for (;;) {
    u64 v136 = At<u64>(a3, 0x0);
    u64 t87 = (u64)(v136 + l41 * l43);
    u32 v137 = At<u32>((void*)t87, 0x0);
    u64 m541;
    u64 m545;
    u64 m546;
    if (v137 != 0) {
     u64 v138 = (u64)Got_71018231E8;
     u32 t88 = (u32)(v137 & 0xFFFFu);
     Fn_InitGuidSlotHandle108120((frame + 0x158), v138, 0x0);
     u64 v139 = At<u64>(frame, 0x28);
     At<u64>(frame, 0x188) = 0x0;
     At<u64>(frame, 0x190) = 0x0;
     At<u16>(frame, 0x1A0) = (u16)(u32)l42;
     At<u16>(frame, 0x1A2) = (u16)v137;
     At<u64>(frame, 0x198) = v139;
     At<u64>(frame, 0x178) = 0x0;
     At<u64>(frame, 0x180) = 0x0;
     u64 m512;
     u64 m511;
     if (t88 != 0) {
      u64 v140 = self->mUnk60;
      u32 t89 = (u32)((u32)l42 & 0xFFFFu);
      u64 t90 = (u64)((u64)v137 & 0xFFFFull);
      u64 t91 = (u64)(v140 + ((u64)(u32)t89 << 3));
      u64 m504;
      u64 m503;
      u64 l44 = t90;
      u64 l45 = t91;
      u64 l46 = 0x0;
      u64 l47 = 0x0;
      for (;;) {
       u64 v141 = At<u64>((void*)l45, 0x0);
       At<u64>(frame, 0x1A8) = 0x0;
       At<u64>(frame, 0x1B0) = 0x0;
       u64 t92 = (u64)(l44 - 0x1ull);
       u64 v142 = (u64)(s32)At<u32>((void*)v141, 0x8);
       u64 t93 = (u64)(0x1ull << (v142 & 63));
       u64 t94 = (u64)(v142 >> 3);
       u64 t95 = (u64)(t94 & 0x1FFFFFFFFFFFFFF8ull);
       u64 t96 = (u64)((frame + 0x1A8)) + t95;
       u64 v143 = At<u64>((void*)t96, 0x0);
       u64 t97 = (u64)(t93 | v143);
       u64 t98 = (u64)((frame + 0x1A8)) + t95;
       At<u64>((void*)t98, 0x0) = t97;
       u64 v144 = At<u64>(frame, 0x1A8);
       u64 v145 = At<u64>(frame, 0x1B0);
       u64 t99 = (u64)(v144 | l47);
       u64 t100 = (u64)(v145 | l46);
       if (l44 != 0x1ull) {
        u64 nl44 = t92;
        u64 nl45 = (u64)((u64)l45 + 0x8);
        u64 nl46 = t100;
        u64 nl47 = t99;
        l44 = nl44;
        l45 = nl45;
        l46 = nl46;
        l47 = nl47;
        continue;
       } else {
        m504 = t99;
        m503 = t100;
        break;
       }
      }
      At<u64>(frame, 0x178) = m504;
      At<u64>(frame, 0x180) = m503;
      m512 = m504;
      m511 = m503;
     } else {
      m512 = 0x0;
      m511 = 0x0;
     }
     At<u64>(frame, 0x160) = m512;
     At<u64>(frame, 0x168) = m511;
     u32 v146 = self->mUnk08;
     u32 v147 = self->mUnk0C;
     u32 m526;
     if ((s32)v146 >= (s32)v147) {
      u64 v148 = At<u64>(frame, 0x18);
      u32 t101 = (u32)(v147 << 1);
      u32 t102 = (u32)((v147 == 0x0u) ? 0x4u : t101);
      u64 t103 = (u64)(s32)t102;
      Fn_71003F3CEC(v148, t103);
      u32 v149 = At<u32>((void*)v148, 0x0);
      m526 = v149;
     } else {
      m526 = v146;
     }
     u64 v150 = self->mUnk10;
     u32 t104 = (u32)(m526 + 0x1u);
     self->mUnk08 = t104;
     u64 t105 = (u64)(v150 + (u64)(s64)(s32)m526 * (u64)(s64)(s32)0x50u);
     u64 v151 = At<u64>(frame, 0x160);
     u64 t106 = (u64)(t105 + 0x20ull);
     At<u64>((void*)t105, 0x8) = v151;
     u64 v152 = At<u64>(frame, 0x168);
     At<u64>((void*)t105, 0x10) = v152;
     u64 v153 = At<u64>(frame, 0x170);
     At<void*>((void*)t105, 0x0) = G_7101783650;
     At<u64>((void*)t105, 0x18) = v153;
     u64 r28 = Fn_memcpy(t106, (u64)(u64)(frame + 0x178), 0x2C);
     u32 v154 = At<u32>((void*)t87, 0x0);
     u32 t107 = (u32)(v154 + (u32)l42);
     m541 = r28;
     m545 = (u64)t107;
     m546 = 0x38;
    } else {
     u64 v155 = (u64)Got_71018231E8;
     u64 r29 = Fn_InitGuidSlotHandle108120((frame + 0x158), v155, 0x0);
     u32 v156 = self->mUnk08;
     u32 v157 = self->mUnk0C;
     At<u64>(frame, 0x160) = 0x0;
     At<u64>(frame, 0x168) = 0x0;
     u32 m535;
     u64 m532;
     u64 m534;
     if ((s32)v156 >= (s32)v157) {
      u64 v158 = At<u64>(frame, 0x18);
      u32 t108 = (u32)(v157 << 1);
      u32 t109 = (u32)((v157 == 0x0u) ? 0x4u : t108);
      u64 t110 = (u64)(s32)t109;
      u64 r30 = Fn_71003F3CEC(v158, t110);
      u32 v159 = At<u32>((void*)v158, 0x0);
      m535 = v159;
      m532 = r30;
      m534 = 0x38;
     } else {
      m535 = v156;
      m532 = r29;
      m534 = l43;
     }
     u64 v160 = self->mUnk10;
     u64 t111 = (u64)(v160 + (u64)(s64)(s32)m535 * (u64)(s64)(s32)0x50u);
     u64 v161 = At<u64>(frame, 0x160);
     u32 t112 = (u32)(m535 + 0x1u);
     self->mUnk08 = t112;
     At<u64>((void*)t111, 0x8) = v161;
     u64 v162 = At<u64>(frame, 0x168);
     At<u64>((void*)t111, 0x10) = v162;
     u64 v163 = At<u64>(frame, 0x170);
     At<void*>((void*)t111, 0x0) = G_7101783650;
     At<u32>((void*)t111, 0x48) = 0x0;
     At<u64>((void*)t111, 0x28) = 0x0;
     At<u64>((void*)t111, 0x30) = 0x0;
     At<u64>((void*)t111, 0x38) = 0x0;
     At<u64>((void*)t111, 0x40) = 0x0;
     At<u64>((void*)t111, 0x18) = v163;
     At<u64>((void*)t111, 0x20) = 0x0;
     m541 = m532;
     m545 = l42;
     m546 = m534;
    }
    u64 v164 = At<u64>(a3, 0x8);
    if (v164 > (u64)((u64)l41 + 0x1)) {
     u64 nl40 = m541;
     u64 nl41 = (u64)((u64)l41 + 0x1);
     u64 nl42 = m545;
     u64 nl43 = m546;
     l40 = nl40;
     l41 = nl41;
     l42 = nl42;
     l43 = nl43;
     continue;
    } else {
     m553 = m541;
     break;
    }
   }
   m567 = m553;
  }
  m589 = m567;
 }
 u64 v165 = self->mUnk68;
 u64 v166 = self->mUnk70;
 u64 t113 = (u64)(v165 | v166);
 if (t113 != 0) {
  u64 v167 = At<u64>(frame, 0x18);
  u32 v168 = At<u32>((void*)v167, 0x0);
  if (!(v168 == 0)) {
   u64 v169 = self->mUnk10;
   u64 l48 = v169;
   for (;;) {
    u64 v170 = At<u64>((void*)l48, 0x30);
    u64 v171 = At<u64>((void*)l48, 0x38);
    u64 v172 = self->mUnk68;
    u64 v173 = self->mUnk70;
    u64 t114 = (u64)(v172 | v170);
    u64 t115 = (u64)(v173 | v171);
    u64 v174 = At<u64>((void*)l48, 0x20);
    u64 v175 = At<u64>((void*)l48, 0x28);
    At<u64>((void*)l48, 0x30) = t114;
    At<u64>((void*)l48, 0x38) = t115;
    u64 t116 = (u64)(v174 & ~ t114);
    u64 t117 = (u64)(v175 & ~ t115);
    At<u64>((void*)l48, 0x8) = t116;
    At<u64>((void*)l48, 0x10) = t117;
    u64 v176 = self->mUnk10;
    u64 v177 = (u64)(s32)self->mUnk08;
    u64 t118 = (u64)(v176 + (u64)(s64)(s32)(u32)v177 * (u64)(s64)(s32)0x50u);
    if ((u64)((u64)l48 + 0x50) != t118) {
     l48 = (u64)((u64)l48 + 0x50);
     continue;
    } else {
     break;
    }
   }
  }
 }
 u64 v178 = (u64)(s32)self->mUnk18;
 u32 m648;
 u64 m641;
 if ((u32)v178 != 0) {
  u64 v179 = self->mUnk20;
  u64 t119 = (u64)(v178 << 3);
  u32 m631;
  u64 m629;
  u64 l49 = m589;
  u64 l50 = 0x0;
  u64 l51 = v179;
  u64 l52 = t119;
  for (;;) {
   u64 v180 = At<u64>((void*)l51, 0x0);
   u64 v181 = At<u64>((void*)v180, 0x0);
   u64 v182 = At<u64>((void*)v181, 0x18);
   u64 r31 = ((u64 (*)(u64, u64))v182)(v180, JUNK_X(1));
   u32 t120 = (u32)((u32)r31 | (u32)l50);
   u64 t121 = (u64)(l52 - 0x8ull);
   if (l52 == 0x8ull) {
    m631 = t120;
    m629 = r31;
    break;
   } else {
    u64 nl49 = r31;
    u64 nl50 = (u64)t120;
    u64 nl51 = (u64)((u64)l51 + 0x8);
    u64 nl52 = t121;
    l49 = nl49;
    l50 = nl50;
    l51 = nl51;
    l52 = nl52;
    continue;
   }
  }
  m648 = m631;
  m641 = m629;
 } else {
  m648 = 0x0;
  m641 = m589;
 }
 self->mUnk00 = (u8)m648;
 u64 v183 = At<u64>(frame, 0x148);
 u64 v184 = (u64)(s32)At<u32>(frame, 0x140);
 u64 m692;
 u64 m686;
 if ((u32)v184 != 0) {
  u64 t122 = (u64)(v183 + (v184 << 4));
  u64 m673;
  u64 l53 = m641;
  u64 l54 = v183;
  for (;;) {
   u64 v185 = At<u64>((void*)l54, 0x8);
   u32 m659;
   u32 t124 = __atomic_sub_fetch((u32*)((u8*)v185 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m659 = t124;
   u64 m664;
   if ((s32)m659 > (s32)0x0u) {
    m664 = l53;
   } else {
    u64 v186 = At<u64>((void*)l54, 0x8);
    u64 v187 = At<u64>((void*)v186, 0x0);
    u64 v188 = At<u64>((void*)v187, 0x8);
    u64 r32 = ((u64 (*)(u64, u64))v188)(v186, JUNK_X(1));
    m664 = r32;
   }
   if ((u64)((u64)l54 + 0x10) != t122) {
    u64 nl53 = m664;
    u64 nl54 = (u64)((u64)l54 + 0x10);
    l53 = nl53;
    l54 = nl54;
    continue;
   } else {
    m673 = m664;
    break;
   }
  }
  u64 v189 = At<u64>(frame, 0x148);
  m692 = v189;
  m686 = m673;
 } else {
  m692 = v183;
  m686 = m641;
 }
 u64 m732;
 if (m692 != 0) {
  u64 v190 = At<u64>(G_710182C348, 0x10);
  u64 v191 = At<u64>(G_710182C348, 0);
  u64 t127 = (u64)(m692 - v191);
  u64 t128 = (u64)(t127 >> 17);
  u64 t129 = (u64)(t128 & 0x7FFFFFFFFFF8ull);
  u64 t130 = (u64)((u8*)v190) + t129;
  u64 v192 = At<u64>((void*)t130, 0x0);
  u64 v193 = At<u64>(G_710182C368, 0);
  u64 t131 = (u64)((v192 == 0x0ull) ? v193 : v192);
  u64 m710;
  if (t131 == 0) {
   m710 = t131;
  } else {
   u64 v194 = At<u64>((void*)t131, 0x0);
   u64 v195 = At<u64>((void*)v194, 0x30);
   u64 r33 = ((u64 (*)(u64, u64))v195)(t131, m692);
   m710 = r33;
  }
  m732 = m710;
 } else {
  m732 = m686;
 }
 u32 v196 = At<u32>(frame, 0x38);
 u64 m776;
 if ((s32)v196 >= (s32)0x1u) {
  u64 m762;
  u64 l55 = m732;
  u64 l56 = 0x0;
  for (;;) {
   u64 v197 = At<u64>(frame, 0x10);
   u64 t132 = (u64)(v197 + (l56 << 4));
   u64 v198 = At<u64>((void*)t132, 0x8);
   u32 m746;
   u32 t134 = __atomic_sub_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m746 = t134;
   u64 m752;
   if ((s32)m746 > (s32)0x0u) {
    m752 = l55;
   } else {
    u64 v199 = At<u64>((void*)t132, 0x8);
    u64 v200 = At<u64>((void*)v199, 0x0);
    u64 v201 = At<u64>((void*)v200, 0x8);
    u64 r34 = ((u64 (*)(u64, u64))v201)(v199, JUNK_X(1));
    m752 = r34;
   }
   u64 v202 = (u64)(s32)At<u32>(frame, 0x38);
   if ((s64)(u64)((u64)l56 + 0x1) >= (s64)v202) {
    m762 = m752;
    break;
   } else {
    u64 nl55 = m752;
    u64 nl56 = (u64)((u64)l56 + 0x1);
    l55 = nl55;
    l56 = nl56;
    continue;
   }
  }
  m776 = m762;
 } else {
  m776 = m732;
 }
 return m776;
}
