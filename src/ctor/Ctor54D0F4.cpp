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

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
Result Fn_71002EDCB0(void*, u64, void*) __asm__("Fn_71002EDCB0");
void Fn_710034D318(u64, void*, u64) __asm__("Fn_710034D318");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Init54DB04(u64, void*, void*) __asm__("_Z10Init54DB04P9Obj54DB04Phm");
Pair2 Fn_Init54E3C4(u64, u64) __asm__("_Z10Init54E3C4P9Obj54E3C4m");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Obj54D0F4 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u32 mUnk1C;  // 0x1C
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u8 mPad38[0x228];
 u8 mUnk260;  // 0x260
 u8 mUnk261;  // 0x261
 u8 mUnk262;  // 0x262
 u8 mUnk263;  // 0x263
};

void Init54D0F4(Obj54D0F4* self, u8* a1, u8* a2);

// 0x710054D0F4
void Init54D0F4(Obj54D0F4* self, u8* a1, u8* a2) {
 alignas(16) u8 frame[0xD0];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(frame, 0x50) = 0x0;
 u32 m6;
 u64 m4;
 u64 m5;
 if (v0 == 0) {
  Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x50), 0x2, 0x0);  // warm 1
  u64 r0 = p0.x;  // warm 1
  u64 y0 = p0.y;  // warm 1
  u32 v1 = (u32)At<u16>(frame, 0x50);  // warm 1
  m6 = v1;  // warm 1
  m4 = r0;  // warm 1
  m5 = y0;  // warm 1
 } else {
  u64 v2 = At<u64>(a1, 0x20);
  u64 v3 = At<u64>(a1, 0x8);
  u64 t0 = (u64)((u8*)v2) + v3;
  u32 v4 = (u32)At<u16>((void*)t0, 0x0);
  At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
  u64 v5 = At<u64>(a1, 0x30);
  At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
  m6 = v4;
  m4 = (u64)(u64)self;
  m5 = (u64)(u64)a1;
 }
 u32 v6 = At<u32>(a1, 0x38);
 u32 t2 = (u32)(m6);
 if (!((v6 != 0x0u)))  // cold
     t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
 At<u32>(frame, 0x3C) = t2;
 if (!(t2 == 0)) {
  At<void*>(frame, 0x20) = (u8*)self + 0x140;
  At<void*>(frame, 0x28) = (u8*)self + 0x158;
  At<void*>(frame, 0x30) = (u8*)self + 0x8;
  At<void*>(frame, 0x10) = (frame + 0x60);
  At<void*>(frame, 0x18) = (u8*)self + 0x38;
  u64 v7 = At<u64>(G_7101822E08, 0);
  u64 l0 = m4;
  u64 l1 = m5;
  u64 l2 = 0x0;
  for (;;) {
   u32 v8 = (u32)At<u8>(a1, 0x29);
   At<u32>(frame, 0x50) = 0x0;
   u32 m9;
   u64 m7;
   u64 m8;
   if (v8 == 0) {
    Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);  // cold
    u64 r1 = p1.x;  // cold
    u64 y1 = p1.y;  // cold
    u32 v9 = At<u32>(frame, 0x50);  // cold
    m9 = v9;  // cold
    m7 = r1;  // cold
    m8 = y1;  // cold
   } else {
    u64 v10 = At<u64>(a1, 0x20);
    u64 v11 = At<u64>(a1, 0x8);
    u64 t3 = (u64)((u8*)v10) + v11;
    u32 v12 = At<u32>((void*)t3, 0x0);
    At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
    u64 v13 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
    m9 = v12;
    m7 = l0;
    m8 = l1;
   }
   u32 v14 = At<u32>(a1, 0x38);
   u32 m10;
   if (v14 == 0) {
    u32 t4 = (u32)__builtin_bswap32(m9);  // cold
    m10 = t4;  // cold
   } else {
    m10 = m9;
   }
   u32 v15 = (u32)At<u8>(a1, 0x29);
   At<u16>(frame, 0x50) = 0x0;
   u32 m13;
   u32 m14;
   u64 m11;
   u64 m12;
   if (v15 == 0) {
    Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x50), 0x2, 0x0);  // cold
    u64 r2 = p2.x;  // cold
    u64 y2 = p2.y;  // cold
    u32 v16 = (u32)At<u16>(frame, 0x50);  // cold
    u32 v17 = At<u32>(a1, 0x38);  // cold
    m13 = v17;  // cold
    m14 = v16;  // cold
    m11 = r2;  // cold
    m12 = y2;  // cold
   } else {
    u64 v18 = At<u64>(a1, 0x20);
    u64 v19 = At<u64>(a1, 0x8);
    u64 t5 = (u64)((u8*)v18) + v19;
    u32 v20 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
    u64 v21 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
    m13 = v14;
    m14 = v20;
    m11 = m7;
    m12 = m8;
   }
   u32 m15;
   if (m13 == 0) {
    u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));  // cold
    m15 = t6;  // cold
   } else {
    m15 = m14;
   }
   u64 m186;
   u64 m188;
   if ((s32)m10 <= (s32)0xC076AF6Eu) {
    if ((s32)m10 > (s32)0xBAEE1917u) {
     if (!(m10 == 0xBAEE1918u)) {
      if (m10 != 0xBFEDC972u) {
       goto tail1;
      } else {
       u64 v28 = At<u64>(a2, 0x0);
       u64 v29 = At<u64>(frame, 0x28);
       m186 = v29;
       m188 = v28;
       goto tail0;
      }
     }
     u32 v22 = (u32)At<u8>(a1, 0x29);
     At<u8>(frame, 0x50) = 0x0;
     u32 m18;
     if (v22 == 0) {
      Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);  // cold
      u32 v23 = (u32)At<u8>(frame, 0x50);  // cold
      m18 = v23;  // cold
     } else {
      u64 v24 = At<u64>(a1, 0x20);
      u64 v25 = At<u64>(a1, 0x8);
      u64 t7 = (u64)((u8*)v24) + v25;
      u32 v26 = (u32)At<u8>((void*)t7, 0x0);
      At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
      u64 v27 = At<u64>(a1, 0x30);
      At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
      m18 = v26;
     }
     u32 t8 = (u32)((m18 != 0x0u) ? 1 : 0);
     self->mUnk262 = (u8)t8;
    } else {
     if (m10 == 0x99D929D8u) {
      u32 v30 = (u32)At<u8>(a1, 0x29);
      At<u8>(frame, 0x50) = 0x0;
      u32 m21;
      if (v30 == 0) {
       Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);  // cold
       u32 v31 = (u32)At<u8>(frame, 0x50);  // cold
       m21 = v31;  // cold
      } else {
       u64 v32 = At<u64>(a1, 0x20);
       u64 v33 = At<u64>(a1, 0x8);
       u64 t9 = (u64)((u8*)v32) + v33;
       u32 v34 = (u32)At<u8>((void*)t9, 0x0);
       At<void*>(a1, 0x8) = (u8*)v33 + 0x1;
       u64 v35 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v35 + 0x1;
       m21 = v34;
      }
      u32 t10 = (u32)((m21 != 0x0u) ? 1 : 0);
      self->mUnk260 = (u8)t10;
     } else {
      if (m10 != 0xA0D0DCBEu) {
       goto tail1;
      }
      u32 v36 = (u32)At<u8>(a1, 0x29);
      At<u8>(frame, 0x50) = 0x0;
      u32 m24;
      if (v36 == 0) {
       Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);  // cold
       u32 v37 = (u32)At<u8>(frame, 0x50);  // cold
       m24 = v37;  // cold
      } else {
       u64 v38 = At<u64>(a1, 0x20);
       u64 v39 = At<u64>(a1, 0x8);
       u64 t11 = (u64)((u8*)v38) + v39;
       u32 v40 = (u32)At<u8>((void*)t11, 0x0);
       At<void*>(a1, 0x8) = (u8*)v39 + 0x1;
       u64 v41 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v41 + 0x1;
       m24 = v40;
      }
      u32 t12 = (u32)((m24 != 0x0u) ? 1 : 0);
      self->mUnk261 = (u8)t12;
     }
    }
    goto tail2;
    tail1:;
    {
     u64 v42 = At<u64>(a1, 0x8);
     u64 m40;
     if (!(m15 != 0)) {
      m40 = v42;
      goto tail3;
     }
     {
      u64 v43 = At<u64>(a1, 0x10);
      u64 l3 = (u64)m15;
      u64 l4 = v42;
      for (;;) {
       u64 t13 = (u64)(v43 - l4);
       u64 t14 = (u64)((l3 < t13) ? l3 : t13);
       if (t14 == 0) {
        u64 v44 = At<u64>(a1, 0x0);  // cold
        u64 v45 = At<u64>((void*)v44, 0x20);  // cold
        u64 r6 = ((u64 (*)(void*, u64))v45)(a1, l3);  // cold
        if ((((u32)r6 >> 0) & 1) != 0) {  // cold
         m40 = l4;  // cold
         goto tail3;  // cold
        } else {
         break;
        }
       } else {
        u64 t15 = (u64)(t14 + l4);
        u64 t16 = (u64)(l3 - t14);
        if ((u8*)l3 == (u8*)t14) {
         m40 = t15;
         goto tail3;
        } else {
         u64 nl3 = t16;
         u64 nl4 = t15;
         l3 = nl3;
         l4 = nl4;
         continue;
        }
       }
      }
      goto tail4;
     }
     tail3:;
     {
      u64 v46 = At<u64>(a1, 0x30);
      At<u64>(a1, 0x8) = m40;
      u64 t17 = (u64)(v46 + (u64)m15);
      At<u64>(a1, 0x30) = t17;
     }
     tail4:;
    }
    tail2:;
   } else {
    if ((s32)m10 <= (s32)0xB024E6Eu) {
     if (!(m10 == 0xC076AF6Fu)) {
      if (m10 != 0xD8416F13u) {
       goto tail5;
      } else {
       u64 v51 = At<u64>(a2, 0x0);
       u64 v52 = At<u64>(frame, 0x18);
       m186 = v52;
       m188 = v51;
       goto tail0;
      }
     }
     Fn_ReadIdGuid16D604((frame + 0x50), a1);
     u64 v47 = At<u64>(frame, 0x50);
     u64 v48 = At<u64>(frame, 0x58);
     u64 v49 = At<u64>(frame, 0x20);
     At<u64>((void*)v49, 0x0) = v47;
     At<u64>((void*)v49, 0x8) = v48;
     u32 v50 = At<u32>(frame, 0x60);
     At<u32>((void*)v49, 0x10) = v50;
    } else {
     if (m10 == 0xB024E6Fu) {
      u32 v53 = (u32)At<u8>(a1, 0x29);
      At<u32>(frame, 0x50) = 0x0;
      u32 m49;
      u32 m48;
      if (v53 == 0) {
       Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);  // cold
       u32 v54 = At<u32>(frame, 0x50);  // cold
       u32 v55 = At<u32>(a1, 0x38);  // cold
       m49 = v55;  // cold
       m48 = v54;  // cold
      } else {
       u64 v56 = At<u64>(a1, 0x20);
       u64 v57 = At<u64>(a1, 0x8);
       u64 t18 = (u64)((u8*)v56) + v57;
       u32 v58 = At<u32>((void*)t18, 0x0);
       At<void*>(a1, 0x8) = (u8*)v57 + 0x4;
       u64 v59 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v59 + 0x4;
       m49 = m13;
       m48 = v58;
      }
      u32 m50;
      if (m49 == 0) {
       u32 t19 = (u32)__builtin_bswap32(m48);  // cold
       m50 = t19;  // cold
      } else {
       m50 = m48;
      }
      if (m50 == 0) {
       At<u64>(frame, 0x50) = 0x0;
       At<u64>(frame, 0x58) = v7;
       __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      } else {
       new ((frame + 0x50)) Result(Fn_71002EDCB0(a1, (u64)m50, a2));
      }
      u64 v60 = At<u64>(frame, 0x50);
      u64 v61 = At<u64>(frame, 0x58);
      __atomic_add_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u64 v62 = self->mUnk28;
      u64 m60;
      if ((u8*)v62 != (u8*)v60) {
       u64 v63 = self->mUnk30;
       u32 m56;
       u32 t29 = __atomic_sub_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m56 = t29;
       if ((s32)m56 <= (s32)0x0u) {
        u64 v64 = self->mUnk30;
        u64 v65 = At<u64>((void*)v64, 0x0);
        u64 v66 = At<u64>((void*)v65, 0x8);
        ((void (*)(u64, u64))v66)(v64, JUNK_X(1));
       }
       self->mUnk28 = v60;
       self->mUnk30 = v61;
       __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m60 = v7;
      } else {
       m60 = v61;
      }
      u32 m64;
      u32 t37 = __atomic_sub_fetch((u32*)((u8*)m60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m64 = t37;
      if ((s32)m64 <= (s32)0x0u) {
       u64 v67 = At<u64>((void*)m60, 0x0);
       u64 v68 = At<u64>((void*)v67, 0x8);
       ((void (*)(u64, u64))v68)(m60, JUNK_X(1));
      }
      u64 v69 = At<u64>(frame, 0x58);
      u32 m66;
      u32 t41 = __atomic_sub_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m66 = t41;
      if (!((s32)m66 > (s32)0x0u)) {
       u64 v70 = At<u64>(frame, 0x58);
       u64 v71 = At<u64>((void*)v70, 0x0);
       u64 v72 = At<u64>((void*)v71, 0x8);
       ((void (*)(u64, u64))v72)(v70, JUNK_X(1));
      }
     } else {
      if (m10 == 0x4B54563Du) {
       u32 v73 = (u32)At<u8>(a1, 0x29);
       At<u8>(frame, 0x50) = 0x0;
       u32 m69;
       if (v73 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);  // cold
        u32 v74 = (u32)At<u8>(frame, 0x50);  // cold
        m69 = v74;  // cold
       } else {
        u64 v75 = At<u64>(a1, 0x20);
        u64 v76 = At<u64>(a1, 0x8);
        u64 t44 = (u64)((u8*)v75) + v76;
        u32 v77 = (u32)At<u8>((void*)t44, 0x0);
        At<void*>(a1, 0x8) = (u8*)v76 + 0x1;
        u64 v78 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v78 + 0x1;
        m69 = v77;
       }
       u32 t45 = (u32)((m69 != 0x0u) ? 1 : 0);
       self->mUnk263 = (u8)t45;
      } else {
       if (m10 != 0xFD490C7u) {
        goto tail5;
       }
       u32 v79 = self->mUnk18;
       At<u32>(frame, 0x50) = 0x0;
       u32 v80 = (u32)At<u8>(a1, 0x29);
       u32 m73;
       u32 m72;
       u64 m70;
       u64 m71;
       if (v80 == 0) {
        Pair2 p14 = Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);  // cold
        u64 r14 = p14.x;  // cold
        u64 y14 = p14.y;  // cold
        u32 v81 = At<u32>(frame, 0x50);  // cold
        u32 v82 = At<u32>(a1, 0x38);  // cold
        m73 = v82;  // cold
        m72 = v81;  // cold
        m70 = r14;  // cold
        m71 = y14;  // cold
       } else {
        u64 v83 = At<u64>(a1, 0x20);
        u64 v84 = At<u64>(a1, 0x8);
        u64 t46 = (u64)((u8*)v83) + v84;
        u32 v85 = At<u32>((void*)t46, 0x0);
        At<void*>(a1, 0x8) = (u8*)v84 + 0x4;
        u64 v86 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v86 + 0x4;
        m73 = m13;
        m72 = v85;
        m70 = m11;
        m71 = m12;
       }
       u32 m74;
       if (m73 == 0) {
        u32 t47 = (u32)__builtin_bswap32(m72);  // cold
        m74 = t47;  // cold
       } else {
        m74 = m72;
       }
       u64 m141;
       u64 m142;
       void* m143;
       if (m74 == v79) {
        m141 = m70;
        m142 = m71;
        m143 = a2;
       } else {
        u64 v87 = At<u64>(a2, 0x0);
        u64 v88 = self->mUnk20;
        At<u64>(frame, 0x40) = v87;
        At<void*>(frame, 0x48) = (frame + 0x40);
        u64 v89 = At<u64>(frame, 0x30);
        At<u64>(frame, 0x50) = v87;
        At<u64>(frame, 0x58) = 0x0;
        u32 v90 = self->mUnk18;
        u64 v91 = At<u64>(frame, 0x10);
        At<u64>((void*)v91, 0x0) = 0x0;
        At<u64>((void*)v91, 0x8) = 0x0;
        u32 m111;
        u64 m110;
        u64 m109;
        if ((u8*)((frame + 0x50)) == (u8*)v89) {
         m111 = v90;
         m110 = v88;
         m109 = m70;
        } else {
         u64 m102;
         u64 m101;
         if (v90 != 0) {
          u64 t48 = (u64)(s32)v90;
          u64 t49 = (u64)(v88 + (u64)(s64)(s32)(u32)t48 * (u64)(s64)(s32)0x50u);
          u64 m98;
          u64 l5 = m70;
          u64 l6 = t49;
          u64 l7 = v88;
          for (;;) {
           u64 v92 = At<u64>((void*)l7, 0x40);
           u32 m76;
           u32 t51 = __atomic_sub_fetch((u32*)((u8*)v92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m76 = t51;
           u64 m77;
           if ((s32)m76 <= (s32)0x0u) {
            u64 v93 = At<u64>((void*)l7, 0x40);
            u64 v94 = At<u64>((void*)v93, 0x0);
            u64 v95 = At<u64>((void*)v94, 0x8);
            u64 r15 = ((u64 (*)(u64))v95)(v93);
            m77 = r15;
           } else {
            m77 = l5;
           }
           u64 v96 = At<u64>((void*)l7, 0x30);
           u64 v97 = (u64)(s32)At<u32>((void*)l7, 0x28);
           u64 m88;
           u64 m87;
           u64 m86;
           if ((u32)v97 != 0) {
            u64 t54 = (u64)(v96 + (v97 << 4));
            u64 m84;
            u64 m83;
            u64 l8 = m77;
            u64 l9 = l6;
            u64 l10 = t54;
            u64 l11 = v96;
            for (;;) {
             u64 v98 = At<u64>((void*)l11, 0x8);
             u32 m79;
             u32 t56 = __atomic_sub_fetch((u32*)((u8*)v98 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m79 = t56;
             u64 m82;
             u64 m80;
             u64 m81;
             if ((s32)m79 > (s32)0x0u) {
              m82 = l10;
              m80 = l8;
              m81 = l9;
             } else {
              u64 v99 = At<u64>((void*)l11, 0x8);
              At<u64>(frame, 0x0) = l10;
              At<u64>(frame, 0x8) = l9;
              u64 v100 = At<u64>((void*)v99, 0x0);
              u64 v101 = At<u64>((void*)v100, 0x8);
              u64 r16 = ((u64 (*)(u64))v101)(v99);
              u64 v102 = At<u64>(frame, 0x0);
              u64 v103 = At<u64>(frame, 0x8);
              m82 = v102;
              m80 = r16;
              m81 = v103;
             }
             if ((u8*)((u64)l11 + 0x10) != (u8*)m82) {
              u64 nl8 = m80;
              u64 nl9 = m81;
              u64 nl10 = m82;
              u64 nl11 = (u64)((u64)l11 + 0x10);
              l8 = nl8;
              l9 = nl9;
              l10 = nl10;
              l11 = nl11;
              continue;
             } else {
              m84 = m81;
              m83 = m80;
              break;
             }
            }
            u64 v104 = At<u64>((void*)l7, 0x30);
            m88 = v104;
            m87 = m84;
            m86 = m83;
           } else {
            m88 = v96;
            m87 = l6;
            m86 = m77;
           }
           u64 v105 = At<u64>((void*)l7, 0x20);
           u64 m96;
           u64 m95;
           if ((u8*)v105 != (u8*)m88) {
            u64 m93;
            u64 m92;
            if (m88 == 0) {
             m93 = m87;
             m92 = m86;
            } else {
             u64 v106 = At<u64>(G_710182C348, 0x10);
             u64 v107 = At<u64>(G_710182C348, 0);
             u64 t59 = (u64)(m88 - v107);
             u64 t60 = (u64)(t59 >> 17);
             u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);
             u64 t62 = (u64)((u8*)v106) + t61;
             u64 v108 = At<u64>((void*)t62, 0x0);
             u64 v109 = At<u64>(G_710182C368, 0);
             u64 t63 = (u64)((v108 == 0x0ull) ? v109 : v108);
             u64 m90;
             u64 m89;
             if (t63 == 0) {
              m90 = m87;
              m89 = t63;
             } else {
              u64 v110 = At<u64>((void*)t63, 0x0);
              u64 v111 = At<u64>((void*)v110, 0x30);
              u64 r17 = ((u64 (*)(u64, u64))v111)(t63, m88);
              m90 = m87;
              m89 = r17;
             }
             m93 = m90;
             m92 = m89;
            }
            m96 = m93;
            m95 = m92;
           } else {
            At<void*>((void*)l7, 0x20) = (u8*)l7 + 0x18;
            m96 = m87;
            m95 = m86;
           }
           if ((u8*)((u64)l7 + 0x50) == (u8*)m96) {
            m98 = m95;
            break;
           } else {
            u64 nl5 = m95;
            u64 nl6 = m96;
            u64 nl7 = (u64)((u64)l7 + 0x50);
            l5 = nl5;
            l6 = nl6;
            l7 = nl7;
            continue;
           }
          }
          u64 v112 = self->mUnk20;
          m102 = v112;
          m101 = m98;
         } else {
          m102 = v88;
          m101 = m70;
         }
         self->mUnk18 = 0x0;
         u64 m105;
         if (m102 == 0) {
          m105 = m101;
         } else {
          u64 v113 = self->mUnk10;
          u64 m104;
          if ((u8*)v113 != (u8*)m102) {
           u64 v114 = At<u64>(G_710182C348, 0x10);
           u64 v115 = At<u64>(G_710182C348, 0);
           u64 t64 = (u64)(m102 - v115);
           u64 t65 = (u64)(t64 >> 17);
           u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
           u64 t67 = (u64)((u8*)v114) + t66;
           u64 v116 = At<u64>((void*)t67, 0x0);
           u64 v117 = At<u64>(G_710182C368, 0);
           u64 t68 = (u64)((v116 == 0x0ull) ? v117 : v116);
           u64 m103;
           if (t68 == 0) {
            m103 = t68;
           } else {
            u64 v118 = At<u64>((void*)t68, 0x0);
            u64 v119 = At<u64>((void*)v118, 0x30);
            u64 r18 = ((u64 (*)(u64, u64))v119)(t68, m102);
            m103 = r18;
           }
           m104 = m103;
          } else {
           m104 = m101;
          }
          m105 = m104;
         }
         u64 v120 = At<u64>(frame, 0x50);
         u64 v121 = At<u64>(frame, 0x58);
         self->mUnk08 = v120;
         self->mUnk10 = 0x0;
         if (v121 != 0) {
          u64 m106;
          if (v121 == (u64)(u64)((frame + 0x50))) {
           u64 v122 = At<u64>(frame, 0x30);  // cold
           m106 = v122;  // cold
          } else {
           At<void*>(frame, 0x58) = (frame + 0x50);
           m106 = v121;
          }
          self->mUnk10 = m106;
         } else {
          At<void*>(frame, 0x58) = (frame + 0x50);
         }
         u32 v123 = At<u32>(frame, 0x60);
         u32 v124 = At<u32>(frame, 0x64);
         self->mUnk18 = v123;
         self->mUnk1C = v124;
         u64 v125 = At<u64>(frame, 0x68);
         self->mUnk20 = v125;
         m111 = v123;
         m110 = v125;
         m109 = m105;
        }
        if (m111 != 0) {
         u64 t69 = (u64)(m110 + (u64)(s64)(s32)m111 * (u64)(s64)(s32)0x50u);
         u64 l12 = m109;
         u64 l13 = t69;
         u64 l14 = m110;
         for (;;) {
          u64 v126 = At<u64>((void*)l14, 0x40);
          u32 m114;
          u32 t71 = __atomic_sub_fetch((u32*)((u8*)v126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m114 = t71;
          u64 m115;
          if ((s32)m114 <= (s32)0x0u) {
           u64 v127 = At<u64>((void*)l14, 0x40);
           u64 v128 = At<u64>((void*)v127, 0x0);
           u64 v129 = At<u64>((void*)v128, 0x8);
           u64 r19 = ((u64 (*)(u64))v129)(v127);
           m115 = r19;
          } else {
           m115 = l12;
          }
          u64 v130 = At<u64>((void*)l14, 0x30);
          u64 v131 = (u64)(s32)At<u32>((void*)l14, 0x28);
          u64 m126;
          u64 m125;
          u64 m124;
          if ((u32)v131 != 0) {
           u64 t74 = (u64)(v130 + (v131 << 4));
           u64 m122;
           u64 m121;
           u64 l15 = m115;
           u64 l16 = l13;
           u64 l17 = t74;
           u64 l18 = v130;
           for (;;) {
            u64 v132 = At<u64>((void*)l18, 0x8);
            u32 m117;
            u32 t76 = __atomic_sub_fetch((u32*)((u8*)v132 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m117 = t76;
            u64 m120;
            u64 m118;
            u64 m119;
            if ((s32)m117 > (s32)0x0u) {
             m120 = l17;
             m118 = l15;
             m119 = l16;
            } else {
             u64 v133 = At<u64>((void*)l18, 0x8);
             At<u64>(frame, 0x0) = l17;
             At<u64>(frame, 0x8) = l16;
             u64 v134 = At<u64>((void*)v133, 0x0);
             u64 v135 = At<u64>((void*)v134, 0x8);
             u64 r20 = ((u64 (*)(u64))v135)(v133);
             u64 v136 = At<u64>(frame, 0x0);
             u64 v137 = At<u64>(frame, 0x8);
             m120 = v136;
             m118 = r20;
             m119 = v137;
            }
            if ((u8*)((u64)l18 + 0x10) != (u8*)m120) {
             u64 nl15 = m118;
             u64 nl16 = m119;
             u64 nl17 = m120;
             u64 nl18 = (u64)((u64)l18 + 0x10);
             l15 = nl15;
             l16 = nl16;
             l17 = nl17;
             l18 = nl18;
             continue;
            } else {
             m122 = m119;
             m121 = m118;
             break;
            }
           }
           u64 v138 = At<u64>((void*)l14, 0x30);
           m126 = v138;
           m125 = m122;
           m124 = m121;
          } else {
           m126 = v130;
           m125 = l13;
           m124 = m115;
          }
          u64 v139 = At<u64>((void*)l14, 0x20);
          u64 m134;
          u64 m133;
          if ((u8*)v139 != (u8*)m126) {
           u64 m131;
           u64 m130;
           if (m126 == 0) {
            m131 = m125;
            m130 = m124;
           } else {
            u64 v140 = At<u64>(G_710182C348, 0x10);
            u64 v141 = At<u64>(G_710182C348, 0);
            u64 t79 = (u64)(m126 - v141);
            u64 t80 = (u64)(t79 >> 17);
            u64 t81 = (u64)(t80 & 0x7FFFFFFFFFF8ull);
            u64 t82 = (u64)((u8*)v140) + t81;
            u64 v142 = At<u64>((void*)t82, 0x0);
            u64 v143 = At<u64>(G_710182C368, 0);
            u64 t83 = (u64)((v142 == 0x0ull) ? v143 : v142);
            u64 m128;
            u64 m127;
            if (t83 == 0) {
             m128 = m125;
             m127 = t83;
            } else {
             u64 v144 = At<u64>((void*)t83, 0x0);
             u64 v145 = At<u64>((void*)v144, 0x30);
             u64 r21 = ((u64 (*)(u64, u64))v145)(t83, m126);
             m128 = m125;
             m127 = r21;
            }
            m131 = m128;
            m130 = m127;
           }
           m134 = m131;
           m133 = m130;
          } else {
           At<void*>((void*)l14, 0x20) = (u8*)l14 + 0x18;
           m134 = m125;
           m133 = m124;
          }
          if ((u8*)((u64)l14 + 0x50) == (u8*)m134) {
           break;
          } else {
           u64 nl12 = m133;
           u64 nl13 = m134;
           u64 nl14 = (u64)((u64)l14 + 0x50);
           l12 = nl12;
           l13 = nl13;
           l14 = nl14;
           continue;
          }
         }
        }
        u64 v146 = At<u64>(frame, 0x30);
        self->mUnk18 = 0x0;
        Pair2 p22 = Fn_Init54E3C4(v146, (u64)m74);
        u64 r22 = p22.x;
        u64 y22 = p22.y;
        m141 = r22;
        m142 = y22;
        m143 = a2;
       }
       if (!(m74 == 0)) {
        u64 l19 = m141;
        u64 l20 = m142;
        u64 l21 = 0x0;
        for (;;) {
         u32 v147 = self->mUnk18;
         u32 v148 = self->mUnk1C;
         u32 m147;
         if ((s32)v147 >= (s32)v148) {
          u64 v149 = At<u64>(frame, 0x30);  // cold
          u32 t84 = (u32)(v148 << 1);  // cold
          u32 t85 = (u32)((v148 == 0x0u) ? 0x4u : t84);  // cold
          u64 t86 = (u64)(s32)t85;  // cold
          Fn_Init54E3C4(v149, t86);  // cold
          u32 v150 = self->mUnk18;  // cold
          m147 = v150;  // cold
         } else {
          m147 = v147;
         }
         u32 t87 = (u32)(m147 + 0x1u);
         u64 v151 = At<u64>(G_71013CB294, 0);
         u64 v152 = At<u64>(G_71013CB294, 0x8);
         self->mUnk18 = t87;
         u64 v153 = self->mUnk20;
         u64 t88 = (u64)(v153 + (u64)(s64)(s32)m147 * (u64)(s64)(s32)0x50u);
         u32 v154 = At<u32>(G_71013CB2A4, 0);
         u64 t89 = (u64)(s32)m147;
         At<u32>((void*)t88, 0x10) = v154;
         At<u64>((void*)t88, 0x0) = v151;
         At<u64>((void*)t88, 0x8) = v152;
         At<u64>((void*)t88, 0x18) = 0x0;
         At<u64>((void*)t88, 0x20) = 0x0;
         At<u64>((void*)t88, 0x28) = 0x0;
         At<u64>((void*)t88, 0x30) = 0x0;
         At<u64>((void*)t88, 0x38) = 0x0;
         At<u64>((void*)t88, 0x40) = v7;
         __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 t94 = (u64)(v153 + (u64)(s64)(s32)(u32)t89 * (u64)(s64)(s32)0x50u);
         At<u8>((void*)t94, 0x48) = 0x1;
         u64 v155 = self->mUnk20;
         u64 v156 = (u64)(s32)self->mUnk18;
         u64 t95 = (u64)(v155 + (u64)(s64)(s32)(u32)v156 * (u64)(s64)(s32)0x50u);
         u64 t96 = (u64)(t95 - 0x50ull);
         Pair2 p24 = Fn_Init54DB04(t96, a1, m143);
         u64 r24 = p24.x;
         u64 y24 = p24.y;
         u32 t97 = (u32)((u32)l21 + 0x1u);
         if (t97 != m74) {
          u64 nl19 = r24;
          u64 nl20 = y24;
          u64 nl21 = (u64)t97;
          l19 = nl19;
          l20 = nl20;
          l21 = nl21;
          continue;
         } else {
          break;
         }
        }
       }
      }
     }
    }
    goto tail6;
    tail5:;
    {
     u64 v157 = At<u64>(a1, 0x8);
     u64 m178;
     if (!(m15 != 0)) {
      m178 = v157;
      goto tail7;
     }
     {
      u64 v158 = At<u64>(a1, 0x10);
      u64 l22 = (u64)m15;
      u64 l23 = v157;
      for (;;) {
       u64 t98 = (u64)(v158 - l23);
       u64 t99 = (u64)((l22 < t98) ? l22 : t98);
       if (t99 == 0) {
        u64 v159 = At<u64>(a1, 0x0);  // cold
        u64 v160 = At<u64>((void*)v159, 0x20);  // cold
        u64 r25 = ((u64 (*)(void*, u64))v160)(a1, l22);  // cold
        if ((((u32)r25 >> 0) & 1) != 0) {  // cold
         m178 = l23;  // cold
         goto tail7;  // cold
        } else {
         break;
        }
       } else {
        u64 t100 = (u64)(t99 + l23);
        u64 t101 = (u64)(l22 - t99);
        if ((u8*)l22 == (u8*)t99) {
         m178 = t100;
         goto tail7;
        } else {
         u64 nl22 = t101;
         u64 nl23 = t100;
         l22 = nl22;
         l23 = nl23;
         continue;
        }
       }
      }
      goto tail8;
     }
     tail7:;
     {
      u64 v161 = At<u64>(a1, 0x30);
      At<u64>(a1, 0x8) = m178;
      u64 t102 = (u64)(v161 + (u64)m15);
      At<u64>(a1, 0x30) = t102;
     }
     tail8:;
    }
    tail6:;
   }
   goto tail9;
   tail0:;
   {
    Fn_710034D318(m186, a1, m188);
   }
   tail9:;
   u32 v162 = At<u32>(frame, 0x3C);
   u32 t103 = (u32)((u32)l2 + 0x1u);
   if (t103 != v162) {
    l2 = (u64)t103;
    continue;
   } else {
    break;
   }
  }
 }
}
