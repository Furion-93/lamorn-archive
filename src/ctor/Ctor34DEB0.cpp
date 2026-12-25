// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013A0920[] __asm__("g_71013A0920");  // "OnSubFlowEnter"
extern u8 G_71013A2A6E[] __asm__("g_71013A2A6E");  // "OnSubFlowPostUpdate"
extern u8 G_71013B2F13[] __asm__("g_71013B2F13");  // "OnSubFlowExit"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B8749[] __asm__("g_71013B8749");  // "OnSubFlowPreUpdate"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_Init34EDF4(void*, u64) __asm__("_Z10Init34EDF4P9Obj34EDF4m");
Pair2 Fn_Init34EF40(u64, u64) __asm__("_Z10Init34EF40P9Obj34EF40m");
Floats4f Fn_Init34F0B4(u64, u64) __asm__("_Z10Init34F0B4P9Obj34F0B4m");
Floats4f Fn_NodeTree_D1Ev(u64) __asm__("_ZN8NodeTreeD1Ev");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj34DEB0 {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u64 mUnk38;  // 0x38
 u8 mPad40[0x8];
 u32 mUnk48;  // 0x48
 u32 mUnk4C;  // 0x4C
 u64 mUnk50;  // 0x50
 u64 mUnk58;  // 0x58
 u8 mPad60[0x8];
 u32 mUnk68;  // 0x68
 u32 mUnk6C;  // 0x6C
 u64 mUnk70;  // 0x70
 u64 mUnk78;  // 0x78
 u8 mPad80[0x8];
 u32 mUnk88;  // 0x88
 u32 mUnk8C;  // 0x8C
 u64 mUnk90;  // 0x90
 u64 mUnk98;  // 0x98
 u8 mPadA0[0x8];
 u32 mUnkA8;  // 0xA8
 u32 mUnkAC;  // 0xAC
 u64 mUnkB0;  // 0xB0
 u64 mUnkB8;  // 0xB8
 u8 mPadC0[0x8];
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 u64 mUnkD0;  // 0xD0
 u64 mUnkD8;  // 0xD8
 u8 mPadE0[0x8];
 u32 mUnkE8;  // 0xE8
 u32 mUnkEC;  // 0xEC
 u64 mUnkF0;  // 0xF0
 u8 mPadF8[0x28];
 u64 mUnk120;  // 0x120
 u64 mUnk128;  // 0x128
 u64 mUnk130;  // 0x130
 u64 mUnk138;  // 0x138
 u8 mPad140[0xC];
 u8 mUnk14C;  // 0x14C
 u8 mPad14D[0x103];
 u8 mUnk250;  // 0x250
};

u64 Fn_710034DEB0(Obj34DEB0* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710034DEB0");

// 0x710034DEB0
u64 Fn_710034DEB0(Obj34DEB0* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) {
 // frame: entry sp - 0xA0
 alignas(16) u8 frame[0x40];
 self->mUnk30 = (u64)(u64)a1;
 At<u32>(frame, 0x1C) = (u32)a2;
 self->mUnk250 = (u8)(u32)a2;
 At<u64>(frame, 0x20) = a3;
 At<u64>(frame, 0x28) = 0x0;
 At<u64>(frame, 0x30) = 0x0;
 At<u64>(frame, 0x38) = 0x0;
 u32 m31;
 f32 m25;
 f32 m26;
 f32 m27;
 f32 m28;
 u64 m29;
 if ((u64)((u64)self + 0x98) == (u64)(u64)((frame + 0x20))) {
  u32 v0 = self->mUnkA8;
  m31 = v0;
  m25 = f0;
  m26 = f1;
  m27 = f2;
  m28 = f3;
  m29 = (u64)(u64)self;
 } else {
  u64 v1 = self->mUnkB0;
  self->mUnkA8 = 0x0;
  u64 v2 = At<u64>(self, 0xA0);
  f32 m18;
  f32 m19;
  f32 m20;
  f32 m21;
  u64 m16;
  u64 m22;
  if (v2 == v1) {
   m16 = (u64)(u64)self;
   goto tail0;
  }
  {
   f32 m0;
   f32 m8;
   f32 m1;
   f32 m9;
   f32 m2;
   f32 m10;
   f32 m3;
   f32 m11;
   u64 m4;
   u64 m12;
   if (!(v1 != 0)) {
    m16 = (u64)(u64)self;
    goto tail0;
   }
   {
    u64 v3 = At<u64>(G_710182C348, 0x10);
    u64 v4 = At<u64>(G_710182C348, 0);
    u64 t0 = (u64)(v1 - v4);
    u64 t1 = (u64)(t0 >> 17);
    u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
    u64 t3 = (u64)((u8*)v3) + t2;
    u64 v5 = At<u64>((void*)t3, 0x0);
    u64 v6 = At<u64>(G_710182C368, 0);
    u64 t4 = (u64)((v5 == 0x0ull) ? v6 : v5);
    if (t4 == 0) {
     m16 = t4;
     goto tail0;
    }
    u64 v7 = At<u64>((void*)t4, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x30);
    Floats4f r0 = ((Floats4f (*)(u64, u64))v8)(t4, v1);
    u64 xj0_0 = JUNK_X(0);
    u64 v9 = At<u64>(frame, 0x20);
    u64 v10 = At<u64>(frame, 0x28);
    self->mUnk98 = v9;
    At<u64>(self, 0xA0) = 0x0;
    if (v10 == 0) {
     m0 = r0.f0;
     m1 = r0.f1;
     m2 = r0.f2;
     m3 = r0.f3;
     m4 = xj0_0;
     goto tail1;
    }
    if (v10 == (u64)(u64)((frame + 0x20))) {
     At<void*>(self, 0xA0) = (u8*)self + 0x98;
    } else {
     At<void*>(frame, 0x28) = (frame + 0x20);
     At<u64>(self, 0xA0) = v10;
    }
    m8 = r0.f0;
    m9 = r0.f1;
    m10 = r0.f2;
    m11 = r0.f3;
    m12 = xj0_0;
    goto tail3;
   }
   tail1:;
   {
    At<void*>(frame, 0x28) = (frame + 0x20);
    m8 = m0;
    m9 = m1;
    m10 = m2;
    m11 = m3;
    m12 = m4;
   }
   tail3:;
   m18 = m8;
   m19 = m9;
   m20 = m10;
   m21 = m11;
   m22 = m12;
   goto tail4;
  }
  tail0:;
  {
   self->mUnk98 = a3;
   At<u64>(self, 0xA0) = 0x0;
   At<void*>(frame, 0x28) = (frame + 0x20);
   m18 = f0;
   m19 = f1;
   m20 = f2;
   m21 = f3;
   m22 = m16;
  }
  tail4:;
  u32 v11 = At<u32>(frame, 0x30);
  u32 v12 = At<u32>(frame, 0x34);
  self->mUnkA8 = v11;
  self->mUnkAC = v12;
  u64 v13 = At<u64>(frame, 0x38);
  self->mUnkB0 = v13;
  m31 = v11;
  m25 = m18;
  m26 = m19;
  m27 = m20;
  m28 = m21;
  m29 = m22;
 }
 u32 v14 = At<u32>(a1, 0x70);
 u64 m54;
 if (m31 == v14) {
  m54 = m29;
 } else {
  u64 m52;
  if (m31 >= v14) {
   m52 = m29;
  } else {
   u32 v15 = self->mUnkAC;
   u64 t5 = (u64)(s32)v14;
   u32 m49;
   u64 m47;
   if (v15 >= v14) {
    m49 = m31;
    m47 = m29;
   } else {
    u64 v16 = At<u64>(self, 0xA0);
    u64 t6 = (u64)(t5 << 5);
    u64 m36;
    u64 m34;
    if (v16 != 0) {
     goto tail5;
    }
    {
     u64 v17 = self->mUnk98;
     if (v17 == 0) {
      goto tail5;
     }
     u64 v18 = At<u64>((void*)v17, 0x10);
     u64 v19 = At<u64>((void*)v17, 0x18);
     u64 t7 = (u64)(v18 - v19);
     if (t7 < t6) {
      goto tail5;
     }
     u64 v20 = At<u64>((void*)v17, 0x8);
     u64 t8 = (u64)(v20 + v19);
     u64 t9 = (u64)(t8 + 0x7ull);
     u64 t10 = (u64)(v19 - t8);
     u64 t11 = (u64)(t9 & 0xFFFFFFFFFFFFFFF8ull);
     u64 t12 = (u64)(t10 + t6);
     u64 t13 = (u64)(t12 + t11);
     At<u64>((void*)v17, 0x18) = t13;
     At<u64>(self, 0xA0) = t11;
     m36 = t11;
     m34 = t6;
     goto tail7;
    }
    tail5:;
    {
     u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
     m36 = r1;
     m34 = r1;
    }
    tail7:;
    u64 v21 = self->mUnkB0;
    u64 v22 = (u64)(s32)self->mUnkA8;
    u64 m39;
    if ((u32)v22 != 0) {
     u64 t14 = (u64)(v21 + (v22 << 5));
     u64 l0 = v21;
     u64 l1 = m36;
     for (;;) {
      At<u64>((void*)l1, 0x10) = 0x0;
      At<u64>((void*)l1, 0x18) = 0x0;
      At<u64>((void*)l1, 0x0) = 0x0;
      At<u64>((void*)l1, 0x8) = 0x0;
      u64 v23 = At<u64>((void*)l0, 0x0);
      At<u64>((void*)l1, 0x0) = v23;
      u64 v24 = At<u64>((void*)l0, 0x8);
      u64 v25 = At<u64>((void*)l0, 0x10);
      At<u64>((void*)l1, 0x8) = v24;
      At<u64>((void*)l1, 0x10) = v25;
      u64 v26 = At<u64>((void*)l0, 0x18);
      At<u64>((void*)l1, 0x18) = v26;
      if (v26 != 0) {
       At<u64>((void*)l1, 0x0) = l1;
      }
      if ((u64)((u64)l0 + 0x20) != t14) {
       u64 nl0 = (u64)((u64)l0 + 0x20);
       u64 nl1 = (u64)((u64)l1 + 0x20);
       l0 = nl0;
       l1 = nl1;
       continue;
      } else {
       break;
      }
     }
     u64 v27 = self->mUnkB0;
     m39 = v27;
    } else {
     m39 = v21;
    }
    u64 v28 = At<u64>(self, 0xA0);
    u64 m45;
    if ((u8*)v28 != (u8*)m39) {
     u64 m43;
     if (m39 == 0) {
      m43 = m34;
     } else {
      u64 v29 = At<u64>(G_710182C348, 0x10);
      u64 v30 = At<u64>(G_710182C348, 0);
      u64 t15 = (u64)(m39 - v30);
      u64 t16 = (u64)(t15 >> 17);
      u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
      u64 t18 = (u64)((u8*)v29) + t17;
      u64 v31 = At<u64>((void*)t18, 0x0);
      u64 v32 = At<u64>(G_710182C368, 0);
      u64 t19 = (u64)((v31 == 0x0ull) ? v32 : v31);
      u64 m41;
      if (t19 == 0) {
       m41 = t19;
      } else {
       u64 v33 = At<u64>((void*)t19, 0x0);
       u64 v34 = At<u64>((void*)v33, 0x30);
       u64 r2 = ((u64 (*)(u64, u64))v34)(t19, m39);
       m41 = r2;
      }
      m43 = m41;
     }
     m45 = m43;
    } else {
     At<void*>(self, 0xA0) = (u8*)self + 0x98;
     m45 = m34;
    }
    u32 v35 = self->mUnkA8;
    self->mUnkB0 = m36;
    self->mUnkAC = v14;
    m49 = v35;
    m47 = m45;
   }
   u64 t20 = (u64)(t5 - (u64)(s32)m49);
   u64 m50;
   if ((s64)t20 < (s64)0x1ull) {
    m50 = m47;
   } else {
    u64 v36 = self->mUnkB0;
    u64 t21 = (u64)(s32)m49;
    u64 t22 = (u64)(t20 << 5);
    u64 t23 = (u64)(v36 + (t21 << 5));
    u64 r3 = Fn_memset(t23, 0x0, t22);
    m50 = r3;
   }
   m52 = m50;
  }
  self->mUnkA8 = v14;
  m54 = m52;
 }
 At<u64>(frame, 0x20) = a3;
 At<u64>(frame, 0x28) = 0x0;
 At<u64>(frame, 0x30) = 0x0;
 At<u64>(frame, 0x38) = 0x0;
 u32 m79;
 u64 m77;
 if ((u64)((u64)self + 0x38) == (u64)(u64)((frame + 0x20))) {
  u32 v37 = self->mUnk48;
  m79 = v37;
  m77 = m54;
 } else {
  u64 v38 = self->mUnk50;
  self->mUnk48 = 0x0;
  u64 v39 = At<u64>(self, 0x40);
  u64 m72;
  u64 m74;
  if (v39 == v38) {
   m72 = m54;
   goto tail8;
  }
  {
   u64 m60;
   u64 m68;
   if (!(v38 != 0)) {
    m72 = m54;
    goto tail8;
   }
   {
    u64 v40 = At<u64>(G_710182C348, 0x10);
    u64 v41 = At<u64>(G_710182C348, 0);
    u64 t24 = (u64)(v38 - v41);
    u64 t25 = (u64)(t24 >> 17);
    u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
    u64 t27 = (u64)((u8*)v40) + t26;
    u64 v42 = At<u64>((void*)t27, 0x0);
    u64 v43 = At<u64>(G_710182C368, 0);
    u64 t28 = (u64)((v42 == 0x0ull) ? v43 : v42);
    if (t28 == 0) {
     m72 = t28;
     goto tail8;
    }
    u64 v44 = At<u64>((void*)t28, 0x0);
    u64 v45 = At<u64>((void*)v44, 0x30);
    u64 r4 = ((u64 (*)(u64, u64))v45)(t28, v38);
    u64 v46 = At<u64>(frame, 0x20);
    u64 v47 = At<u64>(frame, 0x28);
    self->mUnk38 = v46;
    At<u64>(self, 0x40) = 0x0;
    if (v47 == 0) {
     m60 = r4;
     goto tail9;
    }
    if (v47 == (u64)(u64)((frame + 0x20))) {
     At<void*>(self, 0x40) = (u8*)self + 0x38;
    } else {
     At<void*>(frame, 0x28) = (frame + 0x20);
     At<u64>(self, 0x40) = v47;
    }
    m68 = r4;
    goto tail11;
   }
   tail9:;
   {
    At<void*>(frame, 0x28) = (frame + 0x20);
    m68 = m60;
   }
   tail11:;
   m74 = m68;
   goto tail12;
  }
  tail8:;
  {
   self->mUnk38 = a3;
   At<u64>(self, 0x40) = 0x0;
   At<void*>(frame, 0x28) = (frame + 0x20);
   m74 = m72;
  }
  tail12:;
  u32 v48 = At<u32>(frame, 0x30);
  u32 v49 = At<u32>(frame, 0x34);
  self->mUnk48 = v48;
  self->mUnk4C = v49;
  u64 v50 = At<u64>(frame, 0x38);
  self->mUnk50 = v50;
  m79 = v48;
  m77 = m74;
 }
 u32 v51 = At<u32>(a1, 0x50);
 u64 m89;
 if (m79 == v51) {
  m89 = m77;
 } else {
  u64 m86;
  if (m79 >= v51) {
   m86 = m77;
  } else {
   u64 t29 = (u64)(s32)v51;
   u64 r5 = Fn_Init34EDF4((u8*)self + 0x38, t29);
   u64 v52 = (u64)(s32)self->mUnk48;
   u64 t30 = (u64)(t29 - v52);
   u64 m84;
   if ((s64)t30 < (s64)0x1ull) {
    m84 = r5;
   } else {
    u64 v53 = self->mUnk50;
    u64 t31 = (u64)(t30 << 5);
    u64 t32 = (u64)(v53 + (v52 << 5));
    u64 r6 = Fn_memset(t32, 0x0, t31);
    m84 = r6;
   }
   m86 = m84;
  }
  self->mUnk48 = v51;
  m89 = m86;
 }
 At<u64>(frame, 0x20) = a3;
 At<u64>(frame, 0x28) = 0x0;
 At<u64>(frame, 0x30) = 0x0;
 At<u64>(frame, 0x38) = 0x0;
 u32 m115;
 u64 m113;
 if ((u64)((u64)self + 0x58) == (u64)(u64)((frame + 0x20))) {
  u32 v54 = self->mUnk68;
  m115 = v54;
  m113 = m89;
 } else {
  u64 v55 = self->mUnk70;
  self->mUnk68 = 0x0;
  u64 v56 = At<u64>(self, 0x60);
  u64 m108;
  u64 m110;
  if (v56 == v55) {
   m108 = m89;
   goto tail13;
  }
  {
   u64 m96;
   u64 m104;
   if (!(v55 != 0)) {
    m108 = m89;
    goto tail13;
   }
   {
    u64 v57 = At<u64>(G_710182C348, 0x10);
    u64 v58 = At<u64>(G_710182C348, 0);
    u64 t33 = (u64)(v55 - v58);
    u64 t34 = (u64)(t33 >> 17);
    u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);
    u64 t36 = (u64)((u8*)v57) + t35;
    u64 v59 = At<u64>((void*)t36, 0x0);
    u64 v60 = At<u64>(G_710182C368, 0);
    u64 t37 = (u64)((v59 == 0x0ull) ? v60 : v59);
    if (t37 == 0) {
     m108 = t37;
     goto tail13;
    }
    u64 v61 = At<u64>((void*)t37, 0x0);
    u64 v62 = At<u64>((void*)v61, 0x30);
    u64 r7 = ((u64 (*)(u64, u64))v62)(t37, v55);
    u64 v63 = At<u64>(frame, 0x20);
    u64 v64 = At<u64>(frame, 0x28);
    self->mUnk58 = v63;
    At<u64>(self, 0x60) = 0x0;
    if (v64 == 0) {
     m96 = r7;
     goto tail14;
    }
    if (v64 == (u64)(u64)((frame + 0x20))) {
     At<void*>(self, 0x60) = (u8*)self + 0x58;
    } else {
     At<void*>(frame, 0x28) = (frame + 0x20);
     At<u64>(self, 0x60) = v64;
    }
    m104 = r7;
    goto tail16;
   }
   tail14:;
   {
    At<void*>(frame, 0x28) = (frame + 0x20);
    m104 = m96;
   }
   tail16:;
   m110 = m104;
   goto tail17;
  }
  tail13:;
  {
   self->mUnk58 = a3;
   At<u64>(self, 0x60) = 0x0;
   At<void*>(frame, 0x28) = (frame + 0x20);
   m110 = m108;
  }
  tail17:;
  u32 v65 = At<u32>(frame, 0x30);
  u32 v66 = At<u32>(frame, 0x34);
  self->mUnk68 = v65;
  self->mUnk6C = v66;
  u64 v67 = At<u64>(frame, 0x38);
  self->mUnk70 = v67;
  m115 = v65;
  m113 = m110;
 }
 u32 v68 = At<u32>(a1, 0xB0);
 u64 m125;
 if (m115 == v68) {
  m125 = m113;
 } else {
  u64 m122;
  if (m115 >= v68) {
   m122 = m113;
  } else {
   u64 t38 = (u64)(s32)v68;
   u64 r8 = Fn_Init34EDF4((u8*)self + 0x58, t38);
   u64 v69 = (u64)(s32)self->mUnk68;
   u64 t39 = (u64)(t38 - v69);
   u64 m120;
   if ((s64)t39 < (s64)0x1ull) {
    m120 = r8;
   } else {
    u64 v70 = self->mUnk70;
    u64 t40 = (u64)(t39 << 5);
    u64 t41 = (u64)(v70 + (v69 << 5));
    u64 r9 = Fn_memset(t41, 0x0, t40);
    m120 = r9;
   }
   m122 = m120;
  }
  self->mUnk68 = v68;
  m125 = m122;
 }
 At<u64>(frame, 0x20) = a3;
 At<u64>(frame, 0x28) = 0x0;
 At<u64>(frame, 0x30) = 0x0;
 At<u64>(frame, 0x38) = 0x0;
 u32 m151;
 u64 m149;
 if ((u64)((u64)self + 0x78) == (u64)(u64)((frame + 0x20))) {
  u32 v71 = self->mUnk88;
  m151 = v71;
  m149 = m125;
 } else {
  u64 v72 = self->mUnk90;
  self->mUnk88 = 0x0;
  u64 v73 = At<u64>(self, 0x80);
  u64 m144;
  u64 m146;
  if (v73 == v72) {
   m144 = m125;
   goto tail18;
  }
  {
   u64 m132;
   u64 m140;
   if (!(v72 != 0)) {
    m144 = m125;
    goto tail18;
   }
   {
    u64 v74 = At<u64>(G_710182C348, 0x10);
    u64 v75 = At<u64>(G_710182C348, 0);
    u64 t42 = (u64)(v72 - v75);
    u64 t43 = (u64)(t42 >> 17);
    u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
    u64 t45 = (u64)((u8*)v74) + t44;
    u64 v76 = At<u64>((void*)t45, 0x0);
    u64 v77 = At<u64>(G_710182C368, 0);
    u64 t46 = (u64)((v76 == 0x0ull) ? v77 : v76);
    if (t46 == 0) {
     m144 = t46;
     goto tail18;
    }
    u64 v78 = At<u64>((void*)t46, 0x0);
    u64 v79 = At<u64>((void*)v78, 0x30);
    u64 r10 = ((u64 (*)(u64, u64))v79)(t46, v72);
    u64 v80 = At<u64>(frame, 0x20);
    u64 v81 = At<u64>(frame, 0x28);
    self->mUnk78 = v80;
    At<u64>(self, 0x80) = 0x0;
    if (v81 == 0) {
     m132 = r10;
     goto tail19;
    }
    if (v81 == (u64)(u64)((frame + 0x20))) {
     At<void*>(self, 0x80) = (u8*)self + 0x78;
    } else {
     At<void*>(frame, 0x28) = (frame + 0x20);
     At<u64>(self, 0x80) = v81;
    }
    m140 = r10;
    goto tail21;
   }
   tail19:;
   {
    At<void*>(frame, 0x28) = (frame + 0x20);
    m140 = m132;
   }
   tail21:;
   m146 = m140;
   goto tail22;
  }
  tail18:;
  {
   self->mUnk78 = a3;
   At<u64>(self, 0x80) = 0x0;
   At<void*>(frame, 0x28) = (frame + 0x20);
   m146 = m144;
  }
  tail22:;
  u32 v82 = At<u32>(frame, 0x30);
  u32 v83 = At<u32>(frame, 0x34);
  self->mUnk88 = v82;
  self->mUnk8C = v83;
  u64 v84 = At<u64>(frame, 0x38);
  self->mUnk90 = v84;
  m151 = v82;
  m149 = m146;
 }
 u32 v85 = At<u32>(a1, 0x90);
 u64 m176;
 if (m151 == v85) {
  m176 = m149;
 } else {
  u64 m173;
  if (m151 >= v85) {
   m173 = m149;
  } else {
   u32 v86 = self->mUnk8C;
   u64 t47 = (u64)(s32)v85;
   u32 m170;
   u64 m167;
   if (v86 >= v85) {
    m170 = m151;
    m167 = m149;
   } else {
    u64 v87 = At<u64>(self, 0x80);
    u64 t48 = (u64)(t47 << 5);
    u64 m156;
    u64 m154;
    if (v87 != 0) {
     goto tail23;
    }
    {
     u64 v88 = self->mUnk78;
     if (v88 == 0) {
      goto tail23;
     }
     u64 v89 = At<u64>((void*)v88, 0x10);
     u64 v90 = At<u64>((void*)v88, 0x18);
     u64 t49 = (u64)(v89 - v90);
     if (t49 < t48) {
      goto tail23;
     }
     u64 v91 = At<u64>((void*)v88, 0x8);
     u64 t50 = (u64)(v91 + v90);
     u64 t51 = (u64)(t50 + 0x7ull);
     u64 t52 = (u64)(v90 - t50);
     u64 t53 = (u64)(t51 & 0xFFFFFFFFFFFFFFF8ull);
     u64 t54 = (u64)(t52 + t48);
     u64 t55 = (u64)(t54 + t53);
     At<u64>((void*)v88, 0x18) = t55;
     At<u64>(self, 0x80) = t53;
     m156 = t53;
     m154 = t48;
     goto tail25;
    }
    tail23:;
    {
     u64 r11 = Fn__ZnamPKcPv(t48, G_71013B3A56, 0x0);
     m156 = r11;
     m154 = r11;
    }
    tail25:;
    u64 v92 = self->mUnk90;
    u64 v93 = (u64)(s32)self->mUnk88;
    u64 m159;
    if ((u32)v93 != 0) {
     u64 t56 = (u64)(v92 + (v93 << 5));
     u64 l2 = v92;
     u64 l3 = m156;
     for (;;) {
      At<u64>((void*)l3, 0x10) = 0x0;
      At<u64>((void*)l3, 0x18) = 0x0;
      At<u64>((void*)l3, 0x0) = 0x0;
      At<u64>((void*)l3, 0x8) = 0x0;
      u64 v94 = At<u64>((void*)l2, 0x0);
      At<u64>((void*)l3, 0x0) = v94;
      u64 v95 = At<u64>((void*)l2, 0x8);
      u64 v96 = At<u64>((void*)l2, 0x10);
      At<u64>((void*)l3, 0x8) = v95;
      At<u64>((void*)l3, 0x10) = v96;
      u64 v97 = At<u64>((void*)l2, 0x18);
      At<u64>((void*)l3, 0x18) = v97;
      if (v97 != 0) {
       At<u64>((void*)l3, 0x0) = l3;
      }
      if ((u64)((u64)l2 + 0x20) != t56) {
       u64 nl2 = (u64)((u64)l2 + 0x20);
       u64 nl3 = (u64)((u64)l3 + 0x20);
       l2 = nl2;
       l3 = nl3;
       continue;
      } else {
       break;
      }
     }
     u64 v98 = self->mUnk90;
     m159 = v98;
    } else {
     m159 = v92;
    }
    u64 v99 = At<u64>(self, 0x80);
    u64 m165;
    if (v99 != m159) {
     u64 m163;
     if (m159 == 0) {
      m163 = m154;
     } else {
      u64 v100 = At<u64>(G_710182C348, 0x10);
      u64 v101 = At<u64>(G_710182C348, 0);
      u64 t57 = (u64)(m159 - v101);
      u64 t58 = (u64)(t57 >> 17);
      u64 t59 = (u64)(t58 & 0x7FFFFFFFFFF8ull);
      u64 t60 = (u64)((u8*)v100) + t59;
      u64 v102 = At<u64>((void*)t60, 0x0);
      u64 v103 = At<u64>(G_710182C368, 0);
      u64 t61 = (u64)((v102 == 0x0ull) ? v103 : v102);
      u64 m161;
      if (t61 == 0) {
       m161 = t61;
      } else {
       u64 v104 = At<u64>((void*)t61, 0x0);
       u64 v105 = At<u64>((void*)v104, 0x30);
       u64 r12 = ((u64 (*)(u64, u64))v105)(t61, m159);
       m161 = r12;
      }
      m163 = m161;
     }
     m165 = m163;
    } else {
     At<void*>(self, 0x80) = (u8*)self + 0x78;
     m165 = m154;
    }
    u32 v106 = self->mUnk88;
    self->mUnk90 = m156;
    self->mUnk8C = v85;
    m170 = v106;
    m167 = m165;
   }
   u64 t62 = (u64)(t47 - (u64)(s32)m170);
   u64 m171;
   if ((s64)t62 < (s64)0x1ull) {
    m171 = m167;
   } else {
    u64 v107 = self->mUnk90;
    u64 t63 = (u64)(s32)m170;
    u64 t64 = (u64)(t62 << 5);
    u64 t65 = (u64)(v107 + (t63 << 5));
    u64 r13 = Fn_memset(t65, 0x0, t64);
    m171 = r13;
   }
   m173 = m171;
  }
  self->mUnk88 = v85;
  m176 = m173;
 }
 At<u64>(frame, 0x20) = a3;
 At<u64>(frame, 0x28) = 0x0;
 At<u64>(frame, 0x30) = 0x0;
 At<u64>(frame, 0x38) = 0x0;
 if (!((u64)((u64)self + 0xB8) == (u64)(u64)((frame + 0x20)))) {
  u64 v108 = self->mUnkD0;
  u64 v109 = (u64)(s32)self->mUnkC8;
  u64 m184;
  if ((u32)v109 != 0) {
   u64 t66 = (u64)(v108 + (v109 << 5));
   u64 l4 = m176;
   u64 l5 = v108;
   for (;;) {
    u64 v110 = At<u64>((void*)l5, 0x18);
    u32 m180;
    u32 t68 = __atomic_sub_fetch((u32*)((u8*)v110 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m180 = t68;
    u64 m181;
    if ((s32)m180 <= (s32)0x0u) {
     u64 v111 = At<u64>((void*)l5, 0x18);
     u64 v112 = At<u64>((void*)v111, 0x0);
     u64 v113 = At<u64>((void*)v112, 0x8);
     u64 r14 = ((u64 (*)(u64, u64))v113)(v111, JUNK_X(1));
     m181 = r14;
    } else {
     m181 = l4;
    }
    if ((u64)((u64)l5 + 0x20) != t66) {
     u64 nl4 = m181;
     u64 nl5 = (u64)((u64)l5 + 0x20);
     l4 = nl4;
     l5 = nl5;
     continue;
    } else {
     break;
    }
   }
   u64 v114 = self->mUnkD0;
   m184 = v114;
  } else {
   m184 = v108;
  }
  self->mUnkC8 = 0x0;
  if (!(m184 == 0)) {
   u64 v115 = At<u64>(self, 0xC0);
   if (v115 != m184) {
    u64 v116 = At<u64>(G_710182C348, 0x10);
    u64 v117 = At<u64>(G_710182C348, 0);
    u64 t71 = (u64)(m184 - v117);
    u64 t72 = (u64)(t71 >> 17);
    u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);
    u64 t74 = (u64)((u8*)v116) + t73;
    u64 v118 = At<u64>((void*)t74, 0x0);
    u64 v119 = At<u64>(G_710182C368, 0);
    u64 t75 = (u64)((v118 == 0x0ull) ? v119 : v118);
    if (!(t75 == 0)) {
     u64 v120 = At<u64>((void*)t75, 0x0);
     u64 v121 = At<u64>((void*)v120, 0x30);
     ((void (*)(u64, u64))v121)(t75, m184);
    }
   }
  }
  u64 v122 = At<u64>(frame, 0x20);
  u64 v123 = At<u64>(frame, 0x28);
  self->mUnkB8 = v122;
  At<u64>(self, 0xC0) = 0x0;
  if (v123 != 0) {
   if (v123 == (u64)(u64)((frame + 0x20))) {
    At<void*>(self, 0xC0) = (u8*)self + 0xB8;
   } else {
    At<void*>(frame, 0x28) = (frame + 0x20);
    At<u64>(self, 0xC0) = v123;
   }
  } else {
   At<void*>(frame, 0x28) = (frame + 0x20);
  }
  u32 v124 = At<u32>(frame, 0x30);
  u32 v125 = At<u32>(frame, 0x34);
  self->mUnkC8 = v124;
  self->mUnkCC = v125;
  u64 v126 = At<u64>(frame, 0x38);
  self->mUnkD0 = v126;
 }
 u64 v127 = (u64)(s32)At<u32>(a1, 0xB0);
 Floats4f r16 = Fn_Init34F0B4((u64)((u64)self + 0xB8), v127);
 At<u64>(frame, 0x20) = a3;
 At<u64>(frame, 0x28) = 0x0;
 At<u64>(frame, 0x30) = 0x0;
 At<u64>(frame, 0x38) = 0x0;
 f32 m226;
 f32 m227;
 f32 m228;
 f32 m229;
 if ((u64)((u64)self + 0xD8) == (u64)(u64)((frame + 0x20))) {
  m226 = r16.f0;
  m227 = r16.f1;
  m228 = r16.f2;
  m229 = r16.f3;
 } else {
  u64 v128 = self->mUnkF0;
  u64 v129 = (u64)(s32)self->mUnkE8;
  u64 m205;
  f32 m199;
  f32 m200;
  f32 m201;
  f32 m202;
  if ((u32)v129 != 0) {
   u64 t76 = (u64)(v129 << 10);
   u64 t77 = (u64)(t76 - (v129 << 5));
   f32 m192;
   f32 m193;
   f32 m194;
   f32 m195;
   u8* l7 = (u8*)(v128);
   u8* e6 = (u8*)((u64)(l7 + (t77)));
   for (;;) {
    Floats4f r17 = Fn_NodeTree_D1Ev((u64)l7);
    u8* nl7 = l7 + 0x3E0;
    if (nl7 != e6) {
     l7 = nl7;
     continue;
    } else {
     m192 = r17.f0;
     m193 = r17.f1;
     m194 = r17.f2;
     m195 = r17.f3;
     break;
    }
   }
   u64 v130 = self->mUnkF0;
   m205 = v130;
   m199 = m192;
   m200 = m193;
   m201 = m194;
   m202 = m195;
  } else {
   m205 = v128;
   m199 = r16.f0;
   m200 = r16.f1;
   m201 = r16.f2;
   m202 = r16.f3;
  }
  self->mUnkE8 = 0x0;
  f32 m218;
  f32 m219;
  f32 m220;
  f32 m221;
  if (m205 == 0) {
   m218 = m199;
   m219 = m200;
   m220 = m201;
   m221 = m202;
  } else {
   u64 v131 = At<u64>(self, 0xE0);
   f32 m212;
   f32 m213;
   f32 m214;
   f32 m215;
   if (v131 != m205) {
    u64 v132 = At<u64>(G_710182C348, 0x10);
    u64 v133 = At<u64>(G_710182C348, 0);
    u64 t79 = (u64)(m205 - v133);
    u64 t80 = (u64)(t79 >> 17);
    u64 t81 = (u64)(t80 & 0x7FFFFFFFFFF8ull);
    u64 t82 = (u64)((u8*)v132) + t81;
    u64 v134 = At<u64>((void*)t82, 0x0);
    u64 v135 = At<u64>(G_710182C368, 0);
    u64 t83 = (u64)((v134 == 0x0ull) ? v135 : v134);
    f32 m206;
    f32 m207;
    f32 m208;
    f32 m209;
    if (t83 == 0) {
     m206 = m199;
     m207 = m200;
     m208 = m201;
     m209 = m202;
    } else {
     u64 v136 = At<u64>((void*)t83, 0x0);
     u64 v137 = At<u64>((void*)v136, 0x30);
     Floats4f r18 = ((Floats4f (*)(u64, u64))v137)(t83, m205);
     m206 = r18.f0;
     m207 = r18.f1;
     m208 = r18.f2;
     m209 = r18.f3;
    }
    m212 = m206;
    m213 = m207;
    m214 = m208;
    m215 = m209;
   } else {
    m212 = m199;
    m213 = m200;
    m214 = m201;
    m215 = m202;
   }
   m218 = m212;
   m219 = m213;
   m220 = m214;
   m221 = m215;
  }
  u64 v138 = At<u64>(frame, 0x20);
  u64 v139 = At<u64>(frame, 0x28);
  self->mUnkD8 = v138;
  At<u64>(self, 0xE0) = 0x0;
  if (v139 != 0) {
   if (v139 == (u64)(u64)((frame + 0x20))) {
    At<void*>(self, 0xE0) = (u8*)self + 0xD8;
   } else {
    At<void*>(frame, 0x28) = (frame + 0x20);
    At<u64>(self, 0xE0) = v139;
   }
  } else {
   At<void*>(frame, 0x28) = (frame + 0x20);
  }
  u32 v140 = At<u32>(frame, 0x30);
  u32 v141 = At<u32>(frame, 0x34);
  self->mUnkE8 = v140;
  self->mUnkEC = v141;
  u64 v142 = At<u64>(frame, 0x38);
  self->mUnkF0 = v142;
  m226 = m218;
  m227 = m219;
  m228 = m220;
  m229 = m221;
 }
 u64 v143 = (u64)(s32)At<u32>(a1, 0xB0);
 At<void*>(frame, 0x0) = (u8*)self + 0xD8;
 At<void*>(frame, 0x8) = (u8*)self + 0xB8;
 Pair2 p19 = Fn_Init34EF40((u64)((u64)self + 0xD8), v143);
 u64 r19 = p19.x;
 u64 y19 = p19.y;
 u64 v144 = (u64)(s32)At<u32>(a1, 0xB0);
 u64 m267;
 u64 m262;
 if ((u32)v144 == 0) {
  m267 = (u64)(u64)a1;
  m262 = r19;
 } else {
  u64 v145 = At<u64>(a1, 0xB8);
  u64 v146 = (u64)Got_7101822E08;
  u64 t84 = (u64)(v145 + (v144 << 7));
  At<u64>(frame, 0x10) = t84;
  u64 m249;
  u64 l8 = y19;
  u64 l9 = v145;
  u64 l10 = (u64)(u64)a1;
  for (;;) {
   u32 v147 = self->mUnkE8;
   u32 v148 = self->mUnkEC;
   u32 m233;
   if ((s32)v147 >= (s32)v148) {
    u64 v149 = At<u64>(frame, 0x0);
    u32 t85 = (u32)(v148 << 1);
    u32 t86 = (u32)((v148 == 0x0u) ? 0x4u : t85);
    u64 t87 = (u64)(s32)t86;
    Fn_Init34EF40(v149, t87);
    u32 v150 = self->mUnkE8;
    m233 = v150;
   } else {
    m233 = v147;
   }
   u64 v151 = self->mUnkF0;
   u32 t88 = (u32)(m233 + 0x1u);
   self->mUnkE8 = t88;
   u64 t89 = (u64)(s32)m233;
   u64 t90 = (u64)(v151 + (u64)(s64)(s32)m233 * (u64)(s64)(s32)0x3E0u);
   u64 t91 = (u64)(t90 + 0x8ull);
   At<u8>((void*)t90, 0x0) = 0x0;
   u64 t92 = (u64)(t90 + 0x100ull);
   Fn_memset(t91, 0x0, 0x108);
   At<u64>((void*)t90, 0x110) = v146;
   __atomic_add_fetch((u32*)((u8*)v146 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 t97 = (u64)(v151 + (u64)(s64)(s32)(u32)t89 * (u64)(s64)(s32)0x3E0u);
   At<void*>((void*)t92, 0x0) = self;
   u64 t98 = (u64)(t97 + 0x118ull);
   u64 t99 = (u64)(t97 + 0x150ull);
   u64 t100 = (u64)(t97 + 0x258ull);
   At<u64>((void*)t97, 0x118) = 0x0;
   At<u64>((void*)t97, 0x120) = 0x0;
   At<u64>((void*)t97, 0x128) = 0x0;
   At<u64>((void*)t97, 0x130) = 0x0;
   At<u64>((void*)t97, 0x138) = 0x0;
   At<u64>((void*)t97, 0x140) = 0x0;
   At<u64>((void*)t98, 0x2F) = 0x0;
   Fn_memset(t99, 0x0, 0x101);
   Fn_memset(t100, 0x0, 0x181);
   u64 v152 = self->mUnkF0;
   u64 v153 = (u64)(s32)self->mUnkE8;
   u64 t101 = (u64)(v152 + (u64)(s64)(s32)(u32)v153 * (u64)(s64)(s32)0x3E0u);
   u64 t102 = (u64)(t101 - 0x3E0ull);
   u64 v154 = At<u64>((void*)l9, 0x58);
   u64 t103 = __atomic_load_n((u64*)((u8*)v154 + 0x38), __ATOMIC_ACQUIRE);
   u32 v155 = At<u32>(frame, 0x1C);
   u64 v156 = At<u64>((void*)t103, 0x0);
   u64 v157 = At<u64>((void*)v156, 0x8);
   Pair2 p24 = ((Pair2 (*)(u64, u64, u32, u64))Fn_710034DEB0)(t102, v157, (u64)v155, a3);
   u64 r24 = p24.x;
   u64 y24 = p24.y;
   u32 v158 = self->mUnkC8;
   u32 v159 = self->mUnkCC;
   u64 v160 = self->mUnkF0;
   u64 v161 = (u64)(s32)self->mUnkE8;
   u32 m242;
   u64 m241;
   u64 m240;
   if ((s32)v158 >= (s32)v159) {
    u64 v162 = At<u64>(frame, 0x8);
    u32 t104 = (u32)(v159 << 1);
    u32 t105 = (u32)((v159 == 0x0u) ? 0x4u : t104);
    u64 t106 = (u64)(s32)t105;
    Pair2 p25 = ((Pair2 (*)(u64, u64))Fn_Init34F0B4)(v162, t106);
    u64 r25 = p25.x;
    u64 y25 = p25.y;
    u32 v163 = self->mUnkC8;
    m242 = v163;
    m241 = y25;
    m240 = r25;
   } else {
    m242 = v158;
    m241 = y24;
    m240 = r24;
   }
   u64 v164 = self->mUnkD0;
   u32 t107 = (u32)(m242 + 0x1u);
   u64 t108 = (u64)(s32)m242;
   self->mUnkC8 = t107;
   u64 t109 = (u64)(v164 + (t108 << 5));
   u64 t110 = (u64)(v160 + (u64)(s64)(s32)(u32)v161 * (u64)(s64)(s32)0x3E0u);
   At<u64>((void*)t109, 0x0) = l9;
   u64 t111 = (u64)(t110 - 0x3E0ull);
   At<u64>((void*)t109, 0x10) = 0x0;
   At<u64>((void*)t109, 0x18) = v146;
   At<u64>((void*)t109, 0x8) = 0x0;
   __atomic_add_fetch((u32*)((u8*)v146 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   At<u64>((void*)t109, 0x8) = t111;
   u64 v165 = At<u64>(frame, 0x10);
   if ((u64)((u64)l9 + 0x80) != v165) {
    u64 nl8 = m241;
    u64 nl9 = (u64)((u64)l9 + 0x80);
    l8 = nl8;
    l9 = nl9;
    continue;
   } else {
    m249 = m240;
    break;
   }
  }
  m267 = l10;
  m262 = m249;
 }
 u64 v166 = self->mUnk30;
 if (!(v166 == 0)) {
  u32 v167 = At<u32>((void*)v166, 0x110);
  if (!((s32)v167 >= (s32)0x1u)) {
   goto tail26;
  }
  {
   u64 v168 = At<u64>((void*)v166, 0x118);
   u64 t116 = (u64)((u64)(u64)(u32)v167 * (u64)(u64)(u32)0x58u);
   u64 l11 = 0x0;
   for (;;) {
    u64 t117 = (u64)(v168 + l11);
    u64 v169 = At<u64>((void*)t117, 0x18);
    if (v169 == 0xEull) {
     u64 v170 = At<u64>((void*)t117, 0x8);
     if (v170 == (u64)(u64)G_71013A0920) {
      if (l11 == 0x57FFFFFFA8ull) {
       break;
      } else {
       u64 v171 = At<u64>((void*)m267, 0x118);
       u64 t118 = (u64)(v171 + l11);
       self->mUnk120 = t118;
       break;
      }
     } else {
      u32 v172 = (u32)At<u8>((void*)v170, 0x0);
      if (v172 != 0x4Fu) {
       goto tail27;
      } else {
       u32 v173 = (u32)At<u8>((void*)v170, 0x1);
       if (v173 != 0x6Eu) {
        goto tail27;
       } else {
        u32 v174 = (u32)At<u8>((void*)v170, 0x2);
        if (v174 != 0x53u) {
         goto tail27;
        } else {
         u32 v175 = (u32)At<u8>((void*)v170, 0x3);
         if (v175 != 0x75u) {
          goto tail27;
         } else {
          u32 v176 = (u32)At<u8>((void*)v170, 0x4);
          if (v176 != 0x62u) {
           goto tail27;
          } else {
           u32 v177 = (u32)At<u8>((void*)v170, 0x5);
           if (v177 != 0x46u) {
            goto tail27;
           } else {
            u32 v178 = (u32)At<u8>((void*)v170, 0x6);
            if (v178 != 0x6Cu) {
             goto tail27;
            } else {
             u32 v179 = (u32)At<u8>((void*)v170, 0x7);
             if (v179 != 0x6Fu) {
              goto tail27;
             } else {
              u32 v180 = (u32)At<u8>((void*)v170, 0x8);
              if (v180 != 0x77u) {
               goto tail27;
              } else {
               u32 v181 = (u32)At<u8>((void*)v170, 0x9);
               if (v181 != 0x45u) {
                goto tail27;
               } else {
                u32 v182 = (u32)At<u8>((void*)v170, 0xA);
                if (v182 != 0x6Eu) {
                 goto tail27;
                } else {
                 u32 v183 = (u32)At<u8>((void*)v170, 0xB);
                 if (v183 != 0x74u) {
                  goto tail27;
                 } else {
                  u32 v184 = (u32)At<u8>((void*)v170, 0xC);
                  if (v184 != 0x65u) {
                   goto tail27;
                  } else {
                   u32 v185 = (u32)At<u8>((void*)v170, 0xD);
                   if (v185 != 0x72u) {
                    goto tail27;
                   } else {
                    if (l11 == 0x57FFFFFFA8ull) {
                     break;
                    } else {
                     u64 v186 = At<u64>((void*)m267, 0x118);
                     u64 t119 = (u64)(v186 + l11);
                     self->mUnk120 = t119;
                     break;
                    }
                   }
                  }
                 }
                }
               }
              }
             }
            }
           }
          }
         }
        }
       }
      }
     }
    } else {
     goto tail27;
    }
    tail27:;
    {
     if (t116 == (u64)((u64)l11 + 0x58)) {
      break;
     } else {
      l11 = (u64)((u64)l11 + 0x58);
      continue;
     }
    }
   }
   if (v166 != 0) {
    goto tail26;
   }
   goto tail32;
  }
  tail26:;
  {
   u32 v187 = At<u32>((void*)v166, 0x110);
   if (!((s32)v187 >= (s32)0x1u)) {
    goto tail33;
   }
   {
    u64 v188 = At<u64>((void*)v166, 0x118);
    u64 t120 = (u64)((u64)(u64)(u32)v187 * (u64)(u64)(u32)0x58u);
    u64 l12 = 0x0;
    for (;;) {
     u64 t121 = (u64)(v188 + l12);
     u64 v189 = At<u64>((void*)t121, 0x18);
     if (v189 == 0x12ull) {
      u64 v190 = At<u64>((void*)t121, 0x8);
      if (v190 == (u64)(u64)G_71013B8749) {
       if (l12 != 0x57FFFFFFA8ull) {
        u64 v191 = At<u64>((void*)m267, 0x118);
        u64 t122 = (u64)(v191 + l12);
        self->mUnk128 = t122;
        break;
       } else {
        break;
       }
      } else {
       u32 v192 = (u32)At<u8>((void*)v190, 0x0);
       if (v192 != 0x4Fu) {
        goto tail34;
       } else {
        u32 v193 = (u32)At<u8>((void*)v190, 0x1);
        if (v193 != 0x6Eu) {
         goto tail34;
        } else {
         u32 v194 = (u32)At<u8>((void*)v190, 0x2);
         if (v194 != 0x53u) {
          goto tail34;
         } else {
          u32 v195 = (u32)At<u8>((void*)v190, 0x3);
          if (v195 != 0x75u) {
           goto tail34;
          } else {
           u32 v196 = (u32)At<u8>((void*)v190, 0x4);
           if (v196 != 0x62u) {
            goto tail34;
           } else {
            u32 v197 = (u32)At<u8>((void*)v190, 0x5);
            if (v197 != 0x46u) {
             goto tail34;
            } else {
             u32 v198 = (u32)At<u8>((void*)v190, 0x6);
             if (v198 != 0x6Cu) {
              goto tail34;
             } else {
              u32 v199 = (u32)At<u8>((void*)v190, 0x7);
              if (v199 != 0x6Fu) {
               goto tail34;
              } else {
               u32 v200 = (u32)At<u8>((void*)v190, 0x8);
               if (v200 != 0x77u) {
                goto tail34;
               } else {
                u32 v201 = (u32)At<u8>((void*)v190, 0x9);
                if (v201 != 0x50u) {
                 goto tail34;
                } else {
                 u32 v202 = (u32)At<u8>((void*)v190, 0xA);
                 if (v202 != 0x72u) {
                  goto tail34;
                 } else {
                  u32 v203 = (u32)At<u8>((void*)v190, 0xB);
                  if (v203 != 0x65u) {
                   goto tail34;
                  } else {
                   u32 v204 = (u32)At<u8>((void*)v190, 0xC);
                   if (v204 != 0x55u) {
                    goto tail34;
                   } else {
                    u32 v205 = (u32)At<u8>((void*)v190, 0xD);
                    if (v205 != 0x70u) {
                     goto tail34;
                    } else {
                     u32 v206 = (u32)At<u8>((void*)v190, 0xE);
                     if (v206 != 0x64u) {
                      goto tail34;
                     } else {
                      u32 v207 = (u32)At<u8>((void*)v190, 0xF);
                      if (v207 != 0x61u) {
                       goto tail34;
                      } else {
                       u32 v208 = (u32)At<u8>((void*)v190, 0x10);
                       if (v208 != 0x74u) {
                        goto tail34;
                       } else {
                        u32 v209 = (u32)At<u8>((void*)v190, 0x11);
                        if (v209 != 0x65u) {
                         goto tail34;
                        } else {
                         if (l12 != 0x57FFFFFFA8ull) {
                          u64 v210 = At<u64>((void*)m267, 0x118);
                          u64 t123 = (u64)(v210 + l12);
                          self->mUnk128 = t123;
                          break;
                         } else {
                          break;
                         }
                        }
                       }
                      }
                     }
                    }
                   }
                  }
                 }
                }
               }
              }
             }
            }
           }
          }
         }
        }
       }
      }
     } else {
      goto tail34;
     }
     tail34:;
     {
      if (t120 == (u64)((u64)l12 + 0x58)) {
       break;
      } else {
       l12 = (u64)((u64)l12 + 0x58);
       continue;
      }
     }
    }
    if (v166 != 0) {
     goto tail33;
    }
    goto tail39;
   }
   tail33:;
   {
    u32 v211 = At<u32>((void*)v166, 0x110);
    if (!((s32)v211 >= (s32)0x1u)) {
     goto tail40;
    }
    {
     u64 v212 = At<u64>((void*)v166, 0x118);
     u64 t124 = (u64)((u64)(u64)(u32)v211 * (u64)(u64)(u32)0x58u);
     u64 l13 = 0x0;
     for (;;) {
      u64 t125 = (u64)(v212 + l13);
      u64 v213 = At<u64>((void*)t125, 0x18);
      if (v213 == 0x13ull) {
       u64 v214 = At<u64>((void*)t125, 0x8);
       if (v214 == (u64)(u64)G_71013A2A6E) {
        if (l13 == 0x57FFFFFFA8ull) {
         break;
        } else {
         u64 v215 = At<u64>((void*)m267, 0x118);
         u64 t126 = (u64)(v215 + l13);
         self->mUnk130 = t126;
         break;
        }
       } else {
        u32 v216 = (u32)At<u8>((void*)v214, 0x0);
        if (v216 != 0x4Fu) {
         goto tail41;
        } else {
         u32 v217 = (u32)At<u8>((void*)v214, 0x1);
         if (v217 != 0x6Eu) {
          goto tail41;
         } else {
          u32 v218 = (u32)At<u8>((void*)v214, 0x2);
          if (v218 != 0x53u) {
           goto tail41;
          } else {
           u32 v219 = (u32)At<u8>((void*)v214, 0x3);
           if (v219 != 0x75u) {
            goto tail41;
           } else {
            u32 v220 = (u32)At<u8>((void*)v214, 0x4);
            if (v220 != 0x62u) {
             goto tail41;
            } else {
             u32 v221 = (u32)At<u8>((void*)v214, 0x5);
             if (v221 != 0x46u) {
              goto tail41;
             } else {
              u32 v222 = (u32)At<u8>((void*)v214, 0x6);
              if (v222 != 0x6Cu) {
               goto tail41;
              } else {
               u32 v223 = (u32)At<u8>((void*)v214, 0x7);
               if (v223 != 0x6Fu) {
                goto tail41;
               } else {
                u32 v224 = (u32)At<u8>((void*)v214, 0x8);
                if (v224 != 0x77u) {
                 goto tail41;
                } else {
                 u32 v225 = (u32)At<u8>((void*)v214, 0x9);
                 if (v225 != 0x50u) {
                  goto tail41;
                 } else {
                  u32 v226 = (u32)At<u8>((void*)v214, 0xA);
                  if (v226 != 0x6Fu) {
                   goto tail41;
                  } else {
                   u32 v227 = (u32)At<u8>((void*)v214, 0xB);
                   if (v227 != 0x73u) {
                    goto tail41;
                   } else {
                    u32 v228 = (u32)At<u8>((void*)v214, 0xC);
                    if (v228 != 0x74u) {
                     goto tail41;
                    } else {
                     u32 v229 = (u32)At<u8>((void*)v214, 0xD);
                     if (v229 != 0x55u) {
                      goto tail41;
                     } else {
                      u32 v230 = (u32)At<u8>((void*)v214, 0xE);
                      if (v230 != 0x70u) {
                       goto tail41;
                      } else {
                       u32 v231 = (u32)At<u8>((void*)v214, 0xF);
                       if (v231 != 0x64u) {
                        goto tail41;
                       } else {
                        u32 v232 = (u32)At<u8>((void*)v214, 0x10);
                        if (v232 != 0x61u) {
                         goto tail41;
                        } else {
                         u32 v233 = (u32)At<u8>((void*)v214, 0x11);
                         if (v233 != 0x74u) {
                          goto tail41;
                         } else {
                          u32 v234 = (u32)At<u8>((void*)v214, 0x12);
                          if (v234 != 0x65u) {
                           goto tail41;
                          } else {
                           if (l13 == 0x57FFFFFFA8ull) {
                            break;
                           } else {
                            u64 v235 = At<u64>((void*)m267, 0x118);
                            u64 t127 = (u64)(v235 + l13);
                            self->mUnk130 = t127;
                            break;
                           }
                          }
                         }
                        }
                       }
                      }
                     }
                    }
                   }
                  }
                 }
                }
               }
              }
             }
            }
           }
          }
         }
        }
       }
      } else {
       goto tail41;
      }
      tail41:;
      {
       if (t124 == (u64)((u64)l13 + 0x58)) {
        break;
       } else {
        l13 = (u64)((u64)l13 + 0x58);
        continue;
       }
      }
     }
     if (v166 != 0) {
      goto tail40;
     }
     goto tail46;
    }
    tail40:;
    {
     u32 v236 = At<u32>((void*)v166, 0x110);
     if ((s32)v236 >= (s32)0x1u) {
      u64 v237 = At<u64>((void*)v166, 0x118);
      u64 t128 = (u64)((u64)(u64)(u32)v236 * (u64)(u64)(u32)0x58u);
      u64 l14 = 0x0;
      for (;;) {
       u64 t129 = (u64)(v237 + l14);
       u64 v238 = At<u64>((void*)t129, 0x18);
       if (v238 == 0xDull) {
        u64 v239 = At<u64>((void*)t129, 0x8);
        if (v239 == (u64)(u64)G_71013B2F13) {
         if (l14 == 0x57FFFFFFA8ull) {
          break;
         } else {
          u64 v240 = At<u64>((void*)m267, 0x118);
          u64 t130 = (u64)(v240 + l14);
          self->mUnk138 = t130;
          break;
         }
        } else {
         u32 v241 = (u32)At<u8>((void*)v239, 0x0);
         if (v241 != 0x4Fu) {
          goto tail47;
         } else {
          u32 v242 = (u32)At<u8>((void*)v239, 0x1);
          if (v242 != 0x6Eu) {
           goto tail47;
          } else {
           u32 v243 = (u32)At<u8>((void*)v239, 0x2);
           if (v243 != 0x53u) {
            goto tail47;
           } else {
            u32 v244 = (u32)At<u8>((void*)v239, 0x3);
            if (v244 != 0x75u) {
             goto tail47;
            } else {
             u32 v245 = (u32)At<u8>((void*)v239, 0x4);
             if (v245 != 0x62u) {
              goto tail47;
             } else {
              u32 v246 = (u32)At<u8>((void*)v239, 0x5);
              if (v246 != 0x46u) {
               goto tail47;
              } else {
               u32 v247 = (u32)At<u8>((void*)v239, 0x6);
               if (v247 != 0x6Cu) {
                goto tail47;
               } else {
                u32 v248 = (u32)At<u8>((void*)v239, 0x7);
                if (v248 != 0x6Fu) {
                 goto tail47;
                } else {
                 u32 v249 = (u32)At<u8>((void*)v239, 0x8);
                 if (v249 != 0x77u) {
                  goto tail47;
                 } else {
                  u32 v250 = (u32)At<u8>((void*)v239, 0x9);
                  if (v250 != 0x45u) {
                   goto tail47;
                  } else {
                   u32 v251 = (u32)At<u8>((void*)v239, 0xA);
                   if (v251 != 0x78u) {
                    goto tail47;
                   } else {
                    u32 v252 = (u32)At<u8>((void*)v239, 0xB);
                    if (v252 != 0x69u) {
                     goto tail47;
                    } else {
                     u32 v253 = (u32)At<u8>((void*)v239, 0xC);
                     if (v253 != 0x74u) {
                      goto tail47;
                     } else {
                      if (l14 == 0x57FFFFFFA8ull) {
                       break;
                      } else {
                       u64 v254 = At<u64>((void*)m267, 0x118);
                       u64 t131 = (u64)(v254 + l14);
                       self->mUnk138 = t131;
                       break;
                      }
                     }
                    }
                   }
                  }
                 }
                }
               }
              }
             }
            }
           }
          }
         }
        }
       } else {
        goto tail47;
       }
       tail47:;
       {
        if (t128 == (u64)((u64)l14 + 0x58)) {
         break;
        } else {
         l14 = (u64)((u64)l14 + 0x58);
         continue;
        }
       }
      }
     }
    }
    tail46:;
   }
   tail39:;
  }
  tail32:;
 }
 self->mUnk14C = 0x1;
 return m262;
}
