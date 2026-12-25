// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763C0[] __asm__("g_71017763C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238F8[];  // GOT entry 0x71018238F8
extern u8 G_710182D6A0[] __asm__("g_710182D6A0");
void Fn_710017CD38(void*, void*, void*) __asm__("Fn_710017CD38");
Result Fn_710017FBD0(void*) __asm__("Fn_710017FBD0");
Pair2 Fn_710099CBF0(u64, void*, u64) __asm__("Fn_710099CBF0");
Result Fn_Init17CBB0(u64, void*) __asm__("_Z10Init17CBB0P9Obj17CBB0Ph");
u64 Fn_OptionalBufferRecord_D1Ev(void*) __asm__("_ZN20OptionalBufferRecordD1Ev");

struct Obj17BF10 {
 u8 mPad0[0x38];
 u64 mUnk38;  // 0x38
 u8 mPad40[0x50];
 u32 mUnk90;  // 0x90
 u32 mUnk94;  // 0x94
 u8 mPad98[0x10];
 void* mUnkA8;  // 0xA8
 u64 mUnkB0;  // 0xB0
 u64 mUnkB8;  // 0xB8
 u64 mUnkC0;  // 0xC0
 u32 mUnkC8;  // 0xC8
 u8 mPadCC[0x4];
 u8 mUnkD0;  // 0xD0
 u8 mPadD1[0x7];
 u64 mUnkD8;  // 0xD8
 u64 mUnkE0;  // 0xE0
 u32 mUnkE8;  // 0xE8
 u32 mUnkEC;  // 0xEC
 u32 mUnkF0;  // 0xF0
 u32 mUnkF4;  // 0xF4
 u32 mUnkF8;  // 0xF8
 u32 mUnkFC;  // 0xFC
};

struct Ret17BF10 {
 u64 mUnk00;  // 0x00
 u8 mUnk08;  // 0x08
 u8 mPad9[0x7];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mUnk28;  // 0x28
 u8 mPad29[0x7];
 u64 mUnk30;  // 0x30
 u32 mUnk38;  // 0x38
 u8 mPad3C[0x4];
 u64 mUnk40;  // 0x40
 u8 mUnk48;  // 0x48
 u8 mPad49[0x7];
 u64 mUnk50;  // 0x50
 u32 mUnk58;  // 0x58
 u8 mPad5C[0x4];
 u64 mUnk60;  // 0x60
 u8 mUnk68;  // 0x68
 u8 mPad69[0x7];
 u64 mUnk70;  // 0x70
 u32 mUnk78;  // 0x78
 u8 mPad7C[0x4];
 u64 mUnk80;  // 0x80
 u64 mUnk88;  // 0x88
 u8 mUnk90;  // 0x90
 u8 mPad91[0x7];
};

Ret17BF10 Init17BF10(Obj17BF10* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, u64 a6, u64 a7);

// 0x710017BF10
Ret17BF10 Init17BF10(Obj17BF10* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, u64 a6, u64 a7) {
 alignas(16) u8 frame[0x170];
 Ret17BF10 ret;
 u32 t0 = (u32)((u32)a2 & 0xFFFFu);
 At<u8>(frame, 0x50) = 0x0;
 u64 t1 = (u64)((u64)a3 & 0x1ull);
 u32 t2 = (u32)(t0 >> ((u32)t1 & 31));
 self->mUnkFC = 0x0;
 u32 t3 = (u32)((t0 >= 0x3u) ? t2 : 0x0u + 1);
 u32 t4 = (u32)((u32)a4 * t3);
 At<u16>(frame, 0xD8) = (u16)t3;
 u64 v0 = At<u64>(a1, 0x0);
 u32 t5 = (u32)(t4 + (t4 << 1));
 At<u16>(frame, 0xD4) = (u16)(u32)a2;
 At<u16>(frame, 0xD6) = (u16)(u32)a4;
 At<u8>(frame, 0xDC) = (u8)(u32)a3;
 u32 t6 = (u32)(t5 << 1);
 u64 v1 = At<u64>(a5, 0x8);
 At<u16>(frame, 0xDA) = (u16)t6;
 u32 m315;
 u64 m313;
 u64 m308;
 u64 m310;
 u64 m311;
 u64 m312;
 u64 m307;
 u64 m309;
 u64 m306;
 u64 m1122;
 if (v1 != 0) {
  m315 = t6;
  m313 = a7;
  m308 = a2;
  m310 = a4;
  m311 = (u64)(u64)a5;
  m312 = a6;
  m307 = (u64)(u64)a1;
  m309 = a3;
  m306 = (u64)(u64)self;
  goto tail0;
 }
 {
  u64 v2 = (u64)Got_71018238F8;
  u64 v3 = At<u64>((void*)v2, 0x0);
  new ((frame + 0xE0)) Result(Fn_Init17CBB0(v3, (frame + 0xD4)));
  u32 v4 = (u32)At<u8>(frame, 0x108);
  u64 m16;
  u64 m290;
  if (v4 == 0) {
   u32 v5 = (u32)At<u16>(frame, 0xDA);
   At<u8>(frame, 0x50) = 0x0;
   m315 = v5;
   m313 = 0x0;
   m308 = 0x0;
   m310 = 0x0;
   m311 = 0x0;
   m312 = 0x0;
   m307 = 0x0;
   m309 = 0x0;
   m306 = 0x0;
   goto tail0;
  } else {
   u64 v6 = At<u64>(frame, 0xE8);
   u64 v7 = At<u64>(frame, 0xF0);
   At<u64>(frame, 0x38) = v7;
   At<void*>(frame, 0x28) = G_7101776380;
   At<u64>(frame, 0x30) = v6;
   __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v8 = At<u64>(frame, 0xF8);
   At<void*>(frame, 0x28) = G_71017763C0;
   At<u64>(frame, 0x40) = v8;
   u32 v9 = At<u32>(frame, 0x100);
   At<u32>(frame, 0x48) = v9;
   At<u8>(frame, 0x50) = 0x1;
   u32 v10 = (u32)At<u8>(frame, 0x108);
   u64 m7;
   if (v10 == 0) {
    m7 = 0x0;
   } else {
    u64 v11 = At<u64>(frame, 0xE0);
    u64 v12 = At<u64>((void*)v11, 0x0);
    Pair2 p1 = ((Pair2 (*)(void*))v12)((frame + 0xE0));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    m7 = y1;
   }
   m16 = m7;
   goto tail1;
  }
  tail1:;
  {
   u64 m58;
   if ((u64)((u64)self + 0xA8) == (u64)(u64)((frame + 0x28))) {
    m58 = m16;
   } else {
    u32 v13 = (u32)self->mUnkD0;
    u64 m49;
    if (v13 == 0) {
     u64 v14 = At<u64>(frame, 0x30);
     u64 v15 = At<u64>(frame, 0x38);
     self->mUnkB8 = v15;
     self->mUnkA8 = G_7101776380;
     self->mUnkB0 = v14;
     __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v16 = At<u64>(frame, 0x40);
     self->mUnkA8 = G_71017763C0;
     self->mUnkC0 = v16;
     u32 v17 = At<u32>(frame, 0x48);
     self->mUnkC8 = v17;
     self->mUnkD0 = 0x1;
     m49 = m16;
    } else {
     u64 v18 = self->mUnkB0;
     u64 v19 = At<u64>(frame, 0x30);
     u64 m40;
     if ((u8*)v18 == (u8*)v19) {
      m40 = m16;
     } else {
      u64 v20 = self->mUnkB8;
      u32 m23;
      u32 t16 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m23 = t16;
      u64 m29;
      if ((s32)m23 <= (s32)0x0u) {
       u64 v21 = self->mUnkB8;  // cold
       u64 v22 = At<u64>((void*)v21, 0x0);  // cold
       u64 v23 = At<u64>((void*)v22, 0x8);  // cold
       Pair2 p2 = ((Pair2 (*)(u64))v23)(v21);  // cold
       u64 r2 = p2.x;  // cold
       u64 y2 = p2.y;  // cold
       m29 = y2;  // cold
      } else {
       m29 = m16;
      }
      u64 v24 = At<u64>(frame, 0x30);
      u64 v25 = At<u64>(frame, 0x38);
      self->mUnkB0 = v24;
      self->mUnkB8 = v25;
      __atomic_add_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m40 = m29;
     }
     u64 v26 = At<u64>(frame, 0x40);
     self->mUnkC0 = v26;
     u32 v27 = At<u32>(frame, 0x48);
     self->mUnkC8 = v27;
     m49 = m40;
    }
    m58 = m49;
   }
   u32 v28 = (u32)At<u8>(frame, 0x50);
   u64 m67;
   if (v28 == 0) {
    m67 = m58;
   } else {
    u64 v29 = At<u64>(frame, 0x28);
    u64 v30 = At<u64>((void*)v29, 0x0);
    Pair2 p3 = ((Pair2 (*)(void*))v30)((frame + 0x28));
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    m67 = y3;
   }
   u64 v31 = self->mUnk38;
   u32 v32 = (u32)At<u16>(frame, 0xD8);
   u64 v33 = At<u64>((void*)v31, 0xF0);
   u32 t23 = (u32)((v32 == 0x1u) ? 1 : 0);
   u64 v34 = At<u64>((void*)v33, 0x18);
   u32 v35 = (u32)At<u16>((void*)v33, 0x0);
   u32 v36 = self->mUnkE8;
   u32 v37 = At<u32>((void*)v34, 0x0);
   u32 v38 = At<u32>((void*)v34, 0x4);
   u32 t24 = (u32)(((u32)(t23 & (v35 >> 6)) != 0) ? 0x0u : 0x8u);
   u32 t25 = (u32)(0xFu + t24 * v36);
   u32 t26 = (u32)(v36 + (v36 << 1));
   u32 t27 = (u32)(v38 * v36);
   u32 t28 = (u32)(v37 * v36);
   u32 t29 = (u32)(t26 << 4);
   u32 t30 = (u32)(t25 & 0xFFFFFFF0u);
   u32 t31 = (u32)(t27 << 4);
   u32 t32 = (u32)(t28 << 4);
   self->mUnkEC = t29;
   self->mUnkF0 = t30;
   self->mUnkF4 = t31;
   self->mUnkF8 = t32;
   u32 t33 = (u32)(t31 + (t26 << 4));
   u64 v39 = At<u64>(a1, 0x0);
   u32 t34 = (u32)(t33 + (t28 << 4));
   u32 v40 = At<u32>(G_710182D6A0, 0);
   u32 t35 = (u32)(t34 + t30);
   u32 t36 = (u32)(t35 - (0x200u << 12));
   u32 t37 = (u32)(t36 - 0x1u);
   At<u64>(frame, 0xC0) = v39;
   At<void*>(frame, 0xC8) = (u8*)self + 0x90;
   u32 m120;
   u32 m110;
   u32 m118;
   u64 m119;
   u64 m109;
   if ((((u32)(t37 + (0x200u << 12)) < t37)) ? v40 == 0x0u : 1) {
    m120 = 0xFFFFFFFF;  // warm 1
    m110 = 0x0;  // warm 1
    m118 = 0x0;  // warm 1
    m119 = 0x0;  // warm 1
    m109 = m67;  // warm 1
   } else {
    u32 m103;
    u32 m93;
    u32 m101;
    u64 m102;
    u64 m92;
    u64 l0 = 0x0;
    for (;;) {
    cont4:;
     u64 t38 = (u64)((u64)(u64)G_710182D6A0 + l0 * 0x68ull);
     u64 t39 = (u64)(t38 + 0x18ull);
     for (;;) {
      u32 t40 = __atomic_load_n((u32*)((u8*)t39), __ATOMIC_ACQUIRE);
      if (t40 != 0) {
       if ((u64)((u64)l0 + 0x1) != (u64)v40) {
        l0 = (u64)((u64)l0 + 0x1);
        goto cont4;
       } else {
        m103 = 0xFFFFFFFF;
        m93 = 0x0;
        m101 = 0x0;
        m102 = 0x0;
        m92 = m67;
        goto brk4;
       }
      } else {
       u32 t41 = t40;
       u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t39), &t41, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t42 != 0) {
        continue;
       } else {
        u64 t43 = (u64)((u64)(u64)G_710182D6A0 + l0 * 0x68ull);
        u32 v41 = At<u32>((void*)t43, 0x4C);
        u32 t44 = (u32)(v41 + 0xFu);
        u32 t45 = (u32)(v41 & 0xFFE00000u);
        u32 t46 = (u32)(v41 | 0x1FFFF0u);
        u32 t47 = (u32)(t44 & 0xFFFFFFF0u);
        u32 t48 = (u32)(t45 + (0x200u << 12));
        u32 t49 = (u32)(t46 + 0x10u);
        u32 t50 = (u32)(t47 + t35);
        u32 t51 = (u32)(t49 & 0xFFE00000u);
        u32 t52 = (u32)(t51 + t35);
        u32 t53 = (u32)((t50 <= t48) ? t47 : t51);
        u64 t54 = (u64)((u64)(u64)G_710182D6A0 + l0 * 0x68ull);
        u32 t55 = (u32)((t50 <= t48) ? t50 : t52);
        u32 v42 = At<u32>((void*)t54, 0x48);
        u32 t56 = (u32)(v42 + (0x200u << 12));
        if (t55 <= t56) {
         u64 t57 = (u64)(l0 & 0xFFFFFFFFull);
         u64 t58 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)t57 * (u64)(u64)(u32)0x68u);
         u32 t59 = (u32)(t53 + t35);
         u64 v43 = At<u64>((void*)t58, 0x8);
         u64 m77;
         u32 m81;
         u32 m86;
         u64 m85;
         u64 m76;
         if (v43 == 0) {
          At<u64>(frame, 0x128) = l0;  // warm 2
          At<u32>(frame, 0x8) = t53;  // warm 2
          At<u32>(frame, 0x10) = t59;  // warm 2
          At<u64>(frame, 0x0) = t57;  // warm 2
          Pair2 p4 = Fn_710099CBF0(v39, (u8*)t58 + 0x8, 0x200000);  // warm 2
          u64 r4 = p4.x;  // warm 2
          u64 y4 = p4.y;  // warm 2
          u64 v44 = At<u64>(frame, 0x0);  // warm 2
          u32 v45 = At<u32>(frame, 0x10);  // warm 2
          u32 v46 = At<u32>(frame, 0x8);  // warm 2
          u64 v47 = At<u64>(frame, 0x128);  // warm 2
          m77 = v44;  // warm 2
          m81 = v46;  // warm 2
          m86 = v45;  // warm 2
          m85 = v47;  // warm 2
          m76 = y4;  // warm 2
         } else {
          m77 = t57;
          m81 = t53;
          m86 = t59;
          m85 = l0;
          m76 = (u64)((u64)t58 + 0x8);
         }
         u64 t60 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)m77 * (u64)(u64)(u32)0x68u);
         u32 t61 = (u32)(m81 & 0x1FFFF0u);
         At<u32>((void*)t60, 0x4C) = m86;
         u32 t62 = (u32)((u32)m85 & 0x7FFu);
         u64 v48 = At<u64>((void*)t60, 0x30);
         u64 t63 = (u64)(t60 + 0x18ull);
         u32 t64 = (__atomic_store_n((u32*)((u8*)t63), 0x0, __ATOMIC_RELEASE), 0u);
         u64 t65 = (u64)(v48 + (u64)t61);
         m103 = t62;
         m93 = t61;
         m101 = t35;
         m102 = t65;
         m92 = m76;
         goto brk4;
        } else {
         u32 t66 = (u32)((t35 < 0x401u) ? 1 : 0);
         u32 t67 = (u32)(t66 << 1);
         u32 t68 = (__atomic_store_n((u32*)((u8*)t39), t67, __ATOMIC_RELEASE), 0u);
         if ((u64)((u64)l0 + 0x1) != (u64)v40) {
          l0 = (u64)((u64)l0 + 0x1);
          goto cont4;
         } else {
          m103 = 0xFFFFFFFF;
          m93 = 0x0;
          m101 = 0x0;
          m102 = 0x0;
          m92 = m67;
          goto brk4;
         }
        }
       }
      }
     }
    }
    brk4:;
    m120 = m103;
    m110 = m93;
    m118 = m101;
    m119 = m102;
    m109 = m92;
   }
   u64 v49 = At<u64>(frame, 0xC8);
   At<u32>((void*)v49, 0x0) = m120;
   At<u32>((void*)v49, 0x4) = m110;
   At<u64>((void*)v49, 0x8) = (u64)m118;
   At<u64>((void*)v49, 0x10) = m119;
   At<u8>(frame, 0xB8) = 0x0;
   u64 v50 = At<u64>(frame, 0xC8);
   u64 m271;
   if (v50 == 0) {
    goto tail3;
   }
   {
    u64 v51 = At<u64>((void*)v50, 0x10);
    if (v51 == 0) {
     goto tail3;
    }
    At<u8>(frame, 0xB8) = 0x1;
    Fn_710017CD38((frame + 0x28), (frame + 0xC0), (u8*)self + 0xEC);
    u32 v52 = self->mUnk90;
    u64 v53 = (u64)Got_7101822E08;
    void* m126;
    u64 m124;
    u64 m125;
    if ((u32)(v52 + 0x1u) == 0) {
     m126 = (u8*)v53 + 0x8;  // warm 3
     m124 = v53;  // warm 3
     m125 = 0x0;  // warm 3
    } else {
     u32 t69 = (u32)(v52 & 0x1800u);
     u64 m121;
     u64 m122;
     if (t69 == 0x800u) {
      u64 t70 = (u64)(((u64)v52 >> 13) & 0x3);  // warm 4
      u64 t71 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)t70 * (u64)(u64)(u32)0x68u);  // warm 4
      u64 v54 = At<u64>((void*)t71, 0xD10);  // warm 4
      u64 v55 = At<u64>((void*)t71, 0xD18);  // warm 4
      m121 = v55;  // warm 4
      m122 = v54;  // warm 4
     } else {
      u32 t72 = (u32)(v52 & 0x7FFu);
      u64 t73 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)t72 * (u64)(u64)(u32)0x68u);
      u64 v56 = At<u64>((void*)t73, 0x8);
      u64 v57 = At<u64>((void*)t73, 0x10);
      m121 = v57;
      m122 = v56;
     }
     m126 = (u8*)m121 + 0x8;
     m124 = m121;
     m125 = m122;
    }
    u32 t74 = (u32)(t35 >> 4);
    __atomic_add_fetch((u32*)((u8*)m126), 0x1u, __ATOMIC_ACQ_REL);
    u32 v58 = self->mUnk94;
    u32 t79 = (u32)(v58 >> 4);
    At<u64>(frame, 0xE0) = m125;
    At<u64>(frame, 0xE8) = m124;
    __atomic_add_fetch((u32*)((u8*)m124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v59 = self->mUnkD8;
    At<u32>(frame, 0xF0) = 0xFFFFFFFF;
    At<u32>(frame, 0xF4) = t79;
    At<u32>(frame, 0xF8) = t74;
    u64 m230;
    u64 m261;
    u64 m221;
    if (v59 == 0) {
     new ((frame + 0x18)) Result(Fn_710017FBD0((frame + 0xE0)));  // warm 5
     u64 v60 = self->mUnkD8;  // warm 5
     u64 v61 = At<u64>(frame, 0x18);  // warm 5
     u64 m149;  // warm 5
     if ((u8*)v60 == (u8*)v61) {  // warm 5
      m149 = 0x0;  // warm 5
     } else {
      u64 v62 = self->mUnkE0;  // warm 6
      u32 m132;  // warm 6
      u32 t85 = __atomic_sub_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 6
      m132 = t85;  // warm 6
      u64 m138;  // warm 6
      if ((s32)m132 <= (s32)0x0u) {  // warm 6
       u64 v63 = self->mUnkE0;  // warm 6
       u64 v64 = At<u64>((void*)v63, 0x0);  // warm 6
       u64 v65 = At<u64>((void*)v64, 0x8);  // warm 6
       Pair2 p7 = ((Pair2 (*)(u64))v65)(v63);  // warm 6
       u64 r7 = p7.x;  // warm 6
       u64 y7 = p7.y;  // warm 6
       m138 = y7;  // warm 6
      } else {
       m138 = 0x0;  // warm 7
      }
      u64 v66 = At<u64>(frame, 0x18);  // warm 8
      u64 v67 = At<u64>(frame, 0x20);  // warm 8
      At<u64>(frame, 0x18) = 0x0;  // warm 8
      At<u64>(frame, 0x20) = v53;  // warm 8
      self->mUnkD8 = v66;  // warm 8
      self->mUnkE0 = v67;  // warm 8
      __atomic_add_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 8
      m149 = m138;  // warm 8
     }
     u64 v68 = At<u64>(frame, 0x20);  // warm 9
     u32 m154;  // warm 9
     u32 t93 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 9
     m154 = t93;  // warm 9
     u64 m160;  // warm 9
     if ((s32)m154 <= (s32)0x0u) {  // warm 9
      u64 v69 = At<u64>(frame, 0x20);  // warm 9
      u64 v70 = At<u64>((void*)v69, 0x0);  // warm 9
      u64 v71 = At<u64>((void*)v70, 0x8);  // warm 9
      Pair2 p8 = ((Pair2 (*)(u64))v71)(v69);  // warm 9
      u64 r8 = p8.x;  // warm 9
      u64 y8 = p8.y;  // warm 9
      m160 = y8;  // warm 9
     } else {
      m160 = m149;  // warm 10
     }
     u64 v72 = self->mUnkD8;  // warm 11
     if (!(v72 != 0)) {  // warm 11
      m230 = m160;  // warm 11
      goto tail4;  // warm 11
     }
     u32 v73 = (u32)At<u16>(frame, 0xDA);  // warm 12
     self->mUnkFC = v73;  // warm 12
     u64 v74 = At<u64>(frame, 0xE8);  // warm 12
     u32 m165;  // warm 12
     u32 t97 = __atomic_sub_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 12
     m165 = t97;  // warm 12
     u64 m171;  // warm 12
     if ((s32)m165 <= (s32)0x0u) {  // warm 12
      u64 v75 = At<u64>(frame, 0xE8);  // warm 12
      u64 v76 = At<u64>((void*)v75, 0x0);  // warm 12
      u64 v77 = At<u64>((void*)v76, 0x8);  // warm 12
      Pair2 p9 = ((Pair2 (*)(u64))v77)(v75);  // warm 12
      u64 r9 = p9.x;  // warm 12
      u64 y9 = p9.y;  // warm 12
      m171 = y9;  // warm 12
     } else {
      m171 = m160;  // warm 13
     }
     u32 m175;  // warm 14
     u32 t101 = __atomic_sub_fetch((u32*)((u8*)m124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 14
     m175 = t101;  // warm 14
     u64 m182;  // warm 14
     if ((s32)m175 <= (s32)0x0u) {  // warm 14
      u64 v78 = At<u64>((void*)m124, 0x0);  // warm 14
      u64 v79 = At<u64>((void*)v78, 0x8);  // warm 14
      Pair2 p10 = ((Pair2 (*)(u64))v79)(m124);  // warm 14
      u64 r10 = p10.x;  // warm 14
      u64 y10 = p10.y;  // warm 14
      m182 = y10;  // warm 14
     } else {
      m182 = m171;  // warm 15
     }
     u32 v80 = (u32)At<u8>(frame, 0xB8);  // warm 16
     ret.mUnk90 = (u8)v80;  // warm 16
     if (!(v80 == 0)) {  // warm 16
      u64 v81 = At<u64>(frame, 0x28);  // warm 16
      ret.mUnk80 = 0x0;  // warm 16
      ret.mUnk88 = 0x0;  // warm 16
      ret.mUnk00 = v81;  // warm 16
      u32 v82 = (u32)At<u8>(frame, 0x30);  // warm 16
      At<u8>(frame, 0x30) = 0x0;  // warm 16
      ret.mUnk08 = (u8)v82;  // warm 16
      u64 v83 = At<u64>(frame, 0x38);  // warm 16
      ret.mUnk10 = v83;  // warm 16
      u32 v84 = At<u32>(frame, 0x40);  // warm 16
      ret.mUnk18 = v84;  // warm 16
      u64 v85 = At<u64>(frame, 0x48);  // warm 16
      ret.mUnk20 = v85;  // warm 16
      u32 v86 = (u32)At<u8>(frame, 0x50);  // warm 16
      At<u8>(frame, 0x50) = 0x0;  // warm 16
      ret.mUnk28 = (u8)v86;  // warm 16
      u64 v87 = At<u64>(frame, 0x58);  // warm 16
      ret.mUnk30 = v87;  // warm 16
      u32 v88 = At<u32>(frame, 0x60);  // warm 16
      ret.mUnk38 = v88;  // warm 16
      u64 v89 = At<u64>(frame, 0x68);  // warm 16
      ret.mUnk40 = v89;  // warm 16
      u32 v90 = (u32)At<u8>(frame, 0x70);  // warm 16
      At<u8>(frame, 0x70) = 0x0;  // warm 16
      ret.mUnk48 = (u8)v90;  // warm 16
      u64 v91 = At<u64>(frame, 0x78);  // warm 16
      ret.mUnk50 = v91;  // warm 16
      u32 v92 = At<u32>(frame, 0x80);  // warm 16
      ret.mUnk58 = v92;  // warm 16
      u64 v93 = At<u64>(frame, 0x88);  // warm 16
      ret.mUnk60 = v93;  // warm 16
      u32 v94 = (u32)At<u8>(frame, 0x90);  // warm 16
      At<u8>(frame, 0x90) = 0x0;  // warm 16
      ret.mUnk68 = (u8)v94;  // warm 16
      u64 v95 = At<u64>(frame, 0x98);  // warm 16
      ret.mUnk70 = v95;  // warm 16
      u32 v96 = At<u32>(frame, 0xA0);  // warm 16
      ret.mUnk78 = v96;  // warm 16
      if (!((u64)(u64)((frame + 0x28)) == (u64)(u64)(&ret))) {  // warm 16
       u64 v97 = At<u64>(frame, 0xA8);  // warm 16
       u64 v98 = At<u64>(frame, 0xB0);  // warm 16
       At<u64>(frame, 0xB0) = 0x0;  // warm 16
       ret.mUnk80 = v97;  // warm 16
       ret.mUnk88 = v98;  // warm 16
      }
     }
     m221 = m182;  // warm 17
    } else {
     u64 v99 = At<u64>((void*)v59, 0x0);
     u64 v100 = At<u64>((void*)v99, 0x10);
     Pair2 p11 = ((Pair2 (*)(u64, void*))v100)(v59, (frame + 0xE0));
     u64 r11 = p11.x;
     u64 y11 = p11.y;
     if ((((u32)r11 >> 0) & 1) == 0) {
      m230 = y11;  // warm 18
      goto tail4;  // warm 18
     }
     u32 v101 = (u32)At<u16>(frame, 0xDA);
     self->mUnkFC = v101;
     u64 v102 = At<u64>(frame, 0xE8);
     u32 m191;
     u32 t105 = __atomic_sub_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m191 = t105;
     u64 m197;
     if ((s32)m191 <= (s32)0x0u) {
      u64 v103 = At<u64>(frame, 0xE8);  // warm 19
      u64 v104 = At<u64>((void*)v103, 0x0);  // warm 19
      u64 v105 = At<u64>((void*)v104, 0x8);  // warm 19
      Pair2 p12 = ((Pair2 (*)(u64))v105)(v103);  // warm 19
      u64 r12 = p12.x;  // warm 19
      u64 y12 = p12.y;  // warm 19
      m197 = y12;  // warm 19
     } else {
      m197 = y11;
     }
     u32 m201;
     u32 t109 = __atomic_sub_fetch((u32*)((u8*)m124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m201 = t109;
     u64 m208;
     if ((s32)m201 <= (s32)0x0u) {
      u64 v106 = At<u64>((void*)m124, 0x0);  // warm 20
      u64 v107 = At<u64>((void*)v106, 0x8);  // warm 20
      Pair2 p13 = ((Pair2 (*)(u64))v107)(m124);  // warm 20
      u64 r13 = p13.x;  // warm 20
      u64 y13 = p13.y;  // warm 20
      m208 = y13;  // warm 20
     } else {
      m208 = m197;
     }
     u32 v108 = (u32)At<u8>(frame, 0xB8);
     ret.mUnk90 = (u8)v108;
     if (!(v108 == 0)) {
      u64 v109 = At<u64>(frame, 0x28);
      ret.mUnk80 = 0x0;
      ret.mUnk88 = 0x0;
      ret.mUnk00 = v109;
      u32 v110 = (u32)At<u8>(frame, 0x30);
      At<u8>(frame, 0x30) = 0x0;
      ret.mUnk08 = (u8)v110;
      u64 v111 = At<u64>(frame, 0x38);
      ret.mUnk10 = v111;
      u32 v112 = At<u32>(frame, 0x40);
      ret.mUnk18 = v112;
      u64 v113 = At<u64>(frame, 0x48);
      ret.mUnk20 = v113;
      u32 v114 = (u32)At<u8>(frame, 0x50);
      At<u8>(frame, 0x50) = 0x0;
      ret.mUnk28 = (u8)v114;
      u64 v115 = At<u64>(frame, 0x58);
      ret.mUnk30 = v115;
      u32 v116 = At<u32>(frame, 0x60);
      ret.mUnk38 = v116;
      u64 v117 = At<u64>(frame, 0x68);
      ret.mUnk40 = v117;
      u32 v118 = (u32)At<u8>(frame, 0x70);
      At<u8>(frame, 0x70) = 0x0;
      ret.mUnk48 = (u8)v118;
      u64 v119 = At<u64>(frame, 0x78);
      ret.mUnk50 = v119;
      u32 v120 = At<u32>(frame, 0x80);
      ret.mUnk58 = v120;
      u64 v121 = At<u64>(frame, 0x88);
      ret.mUnk60 = v121;
      u32 v122 = (u32)At<u8>(frame, 0x90);
      At<u8>(frame, 0x90) = 0x0;
      ret.mUnk68 = (u8)v122;
      u64 v123 = At<u64>(frame, 0x98);
      ret.mUnk70 = v123;
      u32 v124 = At<u32>(frame, 0xA0);
      ret.mUnk78 = v124;
      if (!((u64)(u64)((frame + 0x28)) == (u64)(u64)(&ret))) {
       u64 v125 = At<u64>(frame, 0xA8);
       u64 v126 = At<u64>(frame, 0xB0);
       At<u64>(frame, 0xB0) = 0x0;
       ret.mUnk80 = v125;
       ret.mUnk88 = v126;
      }
     }
     m221 = m208;
    }
    m261 = m221;
    goto tail5;
    tail4:;
    {
     u64 v127 = At<u64>(frame, 0xE8);
     ret.mUnk90 = 0x0;
     u32 m235;
     u32 t113 = __atomic_sub_fetch((u32*)((u8*)v127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m235 = t113;
     u64 m241;
     if ((s32)m235 <= (s32)0x0u) {
      u64 v128 = At<u64>(frame, 0xE8);
      u64 v129 = At<u64>((void*)v128, 0x0);
      u64 v130 = At<u64>((void*)v129, 0x8);
      Pair2 p14 = ((Pair2 (*)(u64))v130)(v128);
      u64 r14 = p14.x;
      u64 y14 = p14.y;
      m241 = y14;
     } else {
      m241 = m230;
     }
     u32 m245;
     u32 t117 = __atomic_sub_fetch((u32*)((u8*)m124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m245 = t117;
     u64 m252;
     if ((s32)m245 > (s32)0x0u) {
      m252 = m241;
     } else {
      u64 v131 = At<u64>((void*)m124, 0x0);
      u64 v132 = At<u64>((void*)v131, 0x8);
      Pair2 p15 = ((Pair2 (*)(u64))v132)(m124);
      u64 r15 = p15.x;
      u64 y15 = p15.y;
      m252 = y15;
     }
     m261 = m252;
    }
    tail5:;
    m271 = m261;
    goto tail6;
   }
   tail3:;
   {
    ret.mUnk90 = 0x0;
    m271 = m109;
   }
   tail6:;
   u64 r16 = Fn_OptionalBufferRecord_D1Ev((frame + 0x28));
   u64 v133 = At<u64>(frame, 0xC8);
   if (!(v133 == 0)) {
    u64 v134 = At<u64>((void*)v133, 0x10);
    if (!(v134 == 0)) {
     At<u64>((void*)v133, 0x10) = 0x0;
    }
   }
   m290 = r16;
  }
  m1122 = m290;
  goto tail7;
 }
 tail0:;
 {
  u32 v135 = At<u32>(G_710182D6A0, 0);
  u32 t120 = (u32)(m315 & 0xFFFFu);
  u64 m466;
  u64 m494;
  u64 m476;
  u64 m504;
  u64 m478;
  u64 m507;
  u64 m479;
  u64 m508;
  u64 m480;
  u64 m509;
  u64 m481;
  u64 m510;
  u64 m482;
  u64 m511;
  u64 m465;
  u64 m493;
  if ((t120 != 0x0u) ? v135 == 0x0u : 1) {
   m466 = m307;  // warm 21
   m476 = m308;  // warm 21
   m478 = m309;  // warm 21
   m479 = m310;  // warm 21
   m480 = m311;  // warm 21
   m481 = m312;  // warm 21
   m482 = m313;  // warm 21
   m465 = m306;  // warm 21
   goto tail8;  // warm 21
  }
  {
   u32 t121 = (u32)(t120 << 1);
   u64 m437;
   u64 m447;
   u64 m450;
   u64 m451;
   u64 m452;
   u64 m453;
   u64 m454;
   u64 m436;
   u64 l1 = 0x0;
   for (;;) {
   cont17:;
    u64 t122 = (u64)((u64)(u64)G_710182D6A0 + l1 * 0x68ull);
    u64 t123 = (u64)(t122 + 0x18ull);
    for (;;) {
     u32 t124 = __atomic_load_n((u32*)((u8*)t123), __ATOMIC_ACQUIRE);
     if (t124 != 0) {
      if ((u64)((u64)l1 + 0x1) != (u64)v135) {
       l1 = (u64)((u64)l1 + 0x1);
       goto cont17;
      } else {
       m466 = m307;
       m476 = m308;
       m478 = m309;
       m479 = m310;
       m480 = m311;
       m481 = m312;
       m482 = m313;
       m465 = m306;
       goto tail8;
      }
     } else {
      u32 t125 = t124;
      u32 t126 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t123), &t125, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t126 != 0) {
       continue;
      } else {
       u64 t127 = (u64)((u64)(u64)G_710182D6A0 + l1 * 0x68ull);
       u32 v136 = At<u32>((void*)t127, 0x4C);
       u32 t128 = (u32)(v136 + 0x7u);
       u32 t129 = (u32)(v136 & 0xFFE00000u);
       u32 t130 = (u32)(v136 | 0x1FFFF8u);
       u32 t131 = (u32)(t128 & 0xFFFFFFF8u);
       u32 t132 = (u32)(t129 + (0x200u << 12));
       u32 t133 = (u32)(t130 + 0x8u);
       u32 t134 = (u32)(t131 + t121);
       u32 t135 = (u32)(t133 & 0xFFE00000u);
       u32 t136 = (u32)(t135 | t121);
       u32 t137 = (u32)((t134 <= t132) ? t131 : t135);
       u64 t138 = (u64)((u64)(u64)G_710182D6A0 + l1 * 0x68ull);
       u32 t139 = (u32)((t134 <= t132) ? t134 : t136);
       u32 v137 = At<u32>((void*)t138, 0x48);
       u32 t140 = (u32)(v137 + (0x200u << 12));
       if (t139 <= t140) {
        u64 t141 = (u64)(l1 & 0xFFFFFFFFull);
        u64 t142 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)t141 * (u64)(u64)(u32)0x68u);
        u32 t143 = (u32)(t137 + t121);
        u64 v138 = At<u64>((void*)t142, 0x8);
        u64 m326;
        u32 m342;
        u32 m329;
        u64 m340;
        u64 m341;
        u64 m334;
        u64 m337;
        u64 m338;
        u64 m339;
        u64 m325;
        u64 m336;
        u64 m324;
        if (v138 == 0) {
         At<u64>(frame, 0x8) = (u64)t121;  // warm 22
         At<u32>(frame, 0x128) = t137;  // warm 22
         At<u32>(frame, 0x0) = t143;  // warm 22
         At<u64>(frame, 0x10) = t141;  // warm 22
         Pair2 p17 = Fn_710099CBF0(v0, (u8*)t142 + 0x8, 0x200000);  // warm 22
         u64 r17 = p17.x;  // warm 22
         u64 y17 = p17.y;  // warm 22
         u64 v139 = At<u64>(frame, 0x8);  // warm 22
         u64 v140 = At<u64>(frame, 0x10);  // warm 22
         u32 v141 = At<u32>(frame, 0x0);  // warm 22
         u32 v142 = At<u32>(frame, 0x128);  // warm 22
         m326 = v140;  // warm 22
         m342 = v141;  // warm 22
         m329 = v142;  // warm 22
         m340 = 0x0;  // warm 22
         m341 = v139;  // warm 22
         m334 = 0x0;  // warm 22
         m337 = 0x0;  // warm 22
         m338 = 0x0;  // warm 22
         m339 = 0x0;  // warm 22
         m325 = y17;  // warm 22
         m336 = 0x0;  // warm 22
         m324 = r17;  // warm 22
        } else {
         m326 = t141;
         m342 = t143;
         m329 = t137;
         m340 = m313;
         m341 = (u64)t121;
         m334 = m308;
         m337 = m310;
         m338 = m311;
         m339 = m312;
         m325 = (u64)((u64)t142 + 0x8);
         m336 = m309;
         m324 = m306;
        }
        u64 t144 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)m326 * (u64)(u64)(u32)0x68u);
        u64 v143 = At<u64>((void*)t144, 0x30);
        At<u32>((void*)t144, 0x4C) = m342;
        u64 t145 = (u64)(t144 + 0x18ull);
        u32 t146 = (__atomic_store_n((u32*)((u8*)t145), 0x0, __ATOMIC_RELEASE), 0u);
        if (v143 == 0) {
         m466 = m325;  // warm 23
         m476 = m334;  // warm 23
         m478 = m336;  // warm 23
         m479 = m337;  // warm 23
         m480 = m338;  // warm 23
         m481 = m339;  // warm 23
         m482 = m340;  // warm 23
         m465 = m324;  // warm 23
         goto tail8;  // warm 23
        } else {
         u32 v144 = (u32)At<u8>(frame, 0xDC);
         u32 t147 = (u32)(m329 & 0x1FFFF8u);
         u64 t148 = (u64)(l1 & 0x7FFull);
         u32 v145 = (u32)At<u16>(frame, 0xD8);
         u32 v146 = (u32)At<u16>(frame, 0xD6);
         u32 t149 = (u32)((v144 != 0x0u) ? v145 : 0x0u + 1);
         u64 m376;
         u64 m384;
         u64 m386;
         u64 m387;
         u64 m388;
         u64 m389;
         u64 m390;
         u32 m375;
         if (v146 == 0) {
          m376 = (u64)v144;
          m384 = m334;
          m386 = (u64)v146;
          m387 = m337;
          m388 = m338;
          m389 = m339;
          m390 = m340;
          m375 = v145;
         } else {
          u32 v147 = (u32)At<u16>(frame, 0xD4);
          u64 t150 = (u64)(v143 + (u64)t147);
          u32 t151 = (u32)(v147 + 0x1u);
          u32 t152 = (u32)(t151 & 0xFFFFu);
          u64 m364;
          u64 m368;
          u64 m370;
          u32 m371;
          u32 m372;
          u64 m373;
          u64 m374;
          u32 m363;
          u64 l2 = (u64)v145;
          u64 l3 = (u64)v144;
          u64 l4 = 0x0;
          u64 l5 = 0x0;
          u64 l6 = t150;
          u64 l7 = (u64)v147;
          u64 l8 = (u64)v146;
          u64 l9 = m340;
          for (;;) {
           u64 v148 = At<u64>(a5, 0x0);
           u64 v149 = At<u64>(a5, 0x8);
           u32 t153 = (u32)((u32)l5 + 0x1u);
           u64 m346;
           u64 m348;
           u64 m347;
           u64 m352;
           u64 m351;
           if (v149 == 0) {
            m346 = v148;
            m347 = l9;
            goto tail9;
           }
           {
            u64 t154 = (u64)(v149 << 2);
            u64 m344;
            u64 l10 = v148;
            u64 l11 = t154;
            for (;;) {
             u32 v150 = At<u32>((void*)l10, 0x0);
             if (v150 == t153) {
              m346 = l10;
              m347 = l11;
              goto tail9;
             } else {
              u64 t155 = (u64)(l11 - 0x4ull);
              if (l11 != 0x4ull) {
               u64 nl10 = (u64)((u64)l10 + 0x4);
               u64 nl11 = t155;
               l10 = nl10;
               l11 = nl11;
               continue;
              } else {
               m344 = t155;
               break;
              }
             }
            }
            m348 = l4;
            m352 = m344;
            m351 = (u64)((u64)l10 + 0x4);
            goto tail10;
           }
           tail9:;
           {
            u64 t156 = (u64)(v148 + (v149 << 2));
            u32 t157 = (u32)((u32)l4 + t151);
            u32 t158 = (u32)(((u8*)m346 == (u8*)t156) ? (u32)l4 : t157);
            m348 = (u64)t158;
            m352 = m347;
            m351 = m346;
           }
           tail10:;
           u64 m358;
           u64 m361;
           u32 m357;
           u64 m362;
           u64 m359;
           u64 m360;
           if ((u32)((u32)l2 & 0xFFFFu) == 0) {
            m358 = l3;
            m361 = l7;
            m357 = 0x0;
            m362 = l8;
            m359 = m348;
            m360 = l6;
           } else {
            u32 m353;
            u32 m355;
            u64 l12 = l2;
            u64 l13 = 0x0;
            u64 l14 = m348;
            u64 l15 = l6;
            for (;;) {
             u32 t159 = (u32)(t152 + (u32)(u16)(u32)l14);
             u32 t160 = (u32)((u32)l14 + t149);
             At<u16>((void*)l15, 0x0) = (u16)(u32)l14;
             At<u16>((void*)l15, 0x4) = (u16)t160;
             u32 t161 = (u32)((u32)l13 + 0x1u);
             At<u16>((void*)l15, 0x2) = (u16)t159;
             u32 t162 = (u32)((u32)l14 + 0x1u);
             At<u16>((void*)l15, 0x8) = (u16)t159;
             u32 t163 = (u32)(t159 + t149);
             At<u16>((void*)l15, 0x6) = (u16)t160;
             At<u16>((void*)l15, 0xA) = (u16)t163;
             u32 v151 = (u32)At<u16>(frame, 0xD8);
             if (t161 < v151) {
              u64 nl12 = (u64)v151;
              u64 nl13 = (u64)t161;
              u64 nl14 = (u64)t162;
              u64 nl15 = (u64)((u64)l15 + 0xC);
              l12 = nl12;
              l13 = nl13;
              l14 = nl14;
              l15 = nl15;
              continue;
             } else {
              m353 = v151;
              m355 = t162;
              break;
             }
            }
            u32 v152 = (u32)At<u16>(frame, 0xD4);
            u32 v153 = (u32)At<u8>(frame, 0xDC);
            u32 v154 = (u32)At<u16>(frame, 0xD6);
            m358 = (u64)v153;
            m361 = (u64)v152;
            m357 = m353;
            m362 = (u64)v154;
            m359 = (u64)m355;
            m360 = (u64)((u64)l15 + 0xC);
           }
           u32 t164 = (u32)((u32)m361 & 0xFFFFu);
           u32 t165 = (u32)(((u32)m358 == 0x0u) ? 0x1u : m357 + 1);
           u32 t166 = (u32)((t164 > 0x2u) ? t165 : 0x2u);
           u32 t167 = (u32)(t166 + (u32)m359);
           if (t153 < (u32)m362) {
            u64 nl2 = (u64)m357;
            u64 nl3 = m358;
            u64 nl4 = (u64)t167;
            u64 nl5 = (u64)t153;
            u64 nl6 = m360;
            u64 nl7 = m361;
            u64 nl8 = m362;
            u64 nl9 = m352;
            l2 = nl2;
            l3 = nl3;
            l4 = nl4;
            l5 = nl5;
            l6 = nl6;
            l7 = nl7;
            l8 = nl8;
            l9 = nl9;
            continue;
           } else {
            m364 = m358;
            m368 = m361;
            m370 = m362;
            m371 = t166;
            m372 = t164;
            m373 = m351;
            m374 = m352;
            m363 = m357;
            break;
           }
          }
          m376 = m364;
          m384 = m368;
          m386 = m370;
          m387 = (u64)m371;
          m388 = (u64)m372;
          m389 = m373;
          m390 = m374;
          m375 = m363;
         }
         u64 t168 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)t148 * (u64)(u64)(u32)0x68u);
         u64 v155 = At<u64>((void*)t168, 0x8);
         u64 v156 = At<u64>((void*)t168, 0x10);
         __atomic_add_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         __atomic_add_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 t177 = (u64)((u64)t147 | (m341 << 32));
         At<u64>(frame, 0xF0) = v156;
         At<u8>(frame, 0x108) = 0x1;
         At<void*>(frame, 0xE0) = G_7101776380;
         At<u64>(frame, 0xE8) = v155;
         __atomic_add_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         At<u64>(frame, 0xF8) = t177;
         At<void*>(frame, 0xE0) = G_71017763C0;
         At<u32>(frame, 0x100) = 0x1;
         u32 m397;
         u32 t183 = __atomic_sub_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m397 = t183;
         u64 m408;
         u64 m418;
         u64 m419;
         u64 m420;
         u64 m421;
         u64 m422;
         u64 m423;
         u64 m407;
         if ((s32)m397 <= (s32)0x0u) {
          u64 v157 = At<u64>((void*)v156, 0x0);  // warm 24
          u64 v158 = At<u64>((void*)v157, 0x8);  // warm 24
          Pair2 p18 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v158)(v156, m376, m384, m386, m387, m388, m389, m390);  // warm 24
          u64 r18 = p18.x;  // warm 24
          u64 y18 = p18.y;  // warm 24
          m408 = y18;  // warm 24
          m418 = 0x0;  // warm 24
          m419 = 0x0;  // warm 24
          m420 = 0x0;  // warm 24
          m421 = 0x0;  // warm 24
          m422 = 0x0;  // warm 24
          m423 = 0x0;  // warm 24
          m407 = r18;  // warm 24
         } else {
          m408 = m376;
          m418 = m384;
          m419 = m386;
          m420 = m387;
          m421 = m388;
          m422 = m389;
          m423 = m390;
          m407 = (u64)m375;
         }
         u32 m426;
         u32 t187 = __atomic_sub_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m426 = t187;
         if ((s32)m426 <= (s32)0x0u) {
          u64 v159 = At<u64>((void*)v156, 0x0);  // warm 25
          u64 v160 = At<u64>((void*)v159, 0x8);  // warm 25
          Pair2 p19 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v160)(v156, m408, m418, m419, m420, m421, m422, m423);  // warm 25
          u64 r19 = p19.x;  // warm 25
          u64 y19 = p19.y;  // warm 25
          m437 = y19;  // warm 25
          m447 = 0x0;  // warm 25
          m450 = 0x0;  // warm 25
          m451 = 0x0;  // warm 25
          m452 = 0x0;  // warm 25
          m453 = 0x0;  // warm 25
          m454 = 0x0;  // warm 25
          m436 = r19;  // warm 25
          goto brk17;  // warm 25
         } else {
          m437 = m408;
          m447 = m418;
          m450 = m419;
          m451 = m420;
          m452 = m421;
          m453 = m422;
          m454 = m423;
          m436 = m407;
          goto brk17;
         }
        }
       } else {
        u32 t190 = (u32)(m315 & 0xFFFFu);
        u32 t191 = (u32)((t190 < 0x201u) ? 1 : 0);
        u32 t192 = (u32)(t191 << 1);
        u32 t193 = (__atomic_store_n((u32*)((u8*)t123), t192, __ATOMIC_RELEASE), 0u);
        if ((u64)((u64)l1 + 0x1) != (u64)v135) {
         l1 = (u64)((u64)l1 + 0x1);
         goto cont17;
        } else {
         m466 = m307;
         m476 = m308;
         m478 = m309;
         m479 = m310;
         m480 = m311;
         m481 = m312;
         m482 = m313;
         m465 = m306;
         goto tail8;
        }
       }
      }
     }
    }
   }
   brk17:;
   m494 = m437;
   m504 = m447;
   m507 = m450;
   m508 = m451;
   m509 = m452;
   m510 = m453;
   m511 = m454;
   m493 = m436;
   goto tail11;
  }
  tail8:;
  {
   At<u8>(frame, 0x108) = 0x0;
   m494 = m466;
   m504 = m476;
   m507 = m478;
   m508 = m479;
   m509 = m480;
   m510 = m481;
   m511 = m482;
   m493 = m465;
  }
  tail11:;
  u32 v161 = (u32)At<u8>(frame, 0x108);
  u32 v162 = (u32)At<u8>(frame, 0x50);
  u64 m637;
  u64 m647;
  u64 m648;
  u64 m649;
  u64 m650;
  u64 m651;
  u64 m652;
  u64 m636;
  if (v161 == 0) {
   u64 m523;  // warm 26
   u64 m533;  // warm 26
   u64 m534;  // warm 26
   u64 m535;  // warm 26
   u64 m536;  // warm 26
   u64 m537;  // warm 26
   u64 m538;  // warm 26
   u64 m522;  // warm 26
   if (v162 != 0) {  // warm 26
    u64 v163 = At<u64>(frame, 0x28);  // warm 26
    u64 v164 = At<u64>((void*)v163, 0x0);  // warm 26
    Pair2 p20 = ((Pair2 (*)(void*, u64, u64, u64, u64, u64, u64, u64))v164)((frame + 0x28), m494, m504, m507, m508, m509, m510, m511);  // warm 26
    u64 r20 = p20.x;  // warm 26
    u64 y20 = p20.y;  // warm 26
    m523 = y20;  // warm 26
    m533 = 0x0;  // warm 26
    m534 = 0x0;  // warm 26
    m535 = 0x0;  // warm 26
    m536 = 0x0;  // warm 26
    m537 = 0x0;  // warm 26
    m538 = 0x0;  // warm 26
    m522 = r20;  // warm 26
   } else {
    m523 = m494;  // warm 27
    m533 = m504;  // warm 27
    m534 = m507;  // warm 27
    m535 = m508;  // warm 27
    m536 = m509;  // warm 27
    m537 = m510;  // warm 27
    m538 = m511;  // warm 27
    m522 = m493;  // warm 27
   }
   At<u8>(frame, 0x50) = 0x0;  // warm 28
   m637 = m523;  // warm 28
   m647 = m533;  // warm 28
   m648 = m534;  // warm 28
   m649 = m535;  // warm 28
   m650 = m536;  // warm 28
   m651 = m537;  // warm 28
   m652 = m538;  // warm 28
   m636 = m522;  // warm 28
  } else {
   u64 m610;
   u64 m620;
   u64 m621;
   u64 m622;
   u64 m623;
   u64 m624;
   u64 m625;
   u64 m609;
   if (v162 == 0) {
    u64 v165 = At<u64>(frame, 0xE8);
    u64 v166 = At<u64>(frame, 0xF0);
    At<u64>(frame, 0x38) = v166;
    At<void*>(frame, 0x28) = G_7101776380;
    At<u64>(frame, 0x30) = v165;
    __atomic_add_fetch((u32*)((u8*)v166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v167 = At<u64>(frame, 0xF8);
    At<void*>(frame, 0x28) = G_71017763C0;
    At<u64>(frame, 0x40) = v167;
    u32 v168 = At<u32>(frame, 0x100);
    At<u32>(frame, 0x48) = v168;
    At<u8>(frame, 0x50) = 0x1;
    m610 = m494;
    m620 = m504;
    m621 = m507;
    m622 = m508;
    m623 = m509;
    m624 = m510;
    m625 = m511;
    m609 = m493;
   } else {
    u64 v169 = At<u64>(frame, 0x30);
    u64 v170 = At<u64>(frame, 0xE8);
    u64 m583;
    u64 m593;
    u64 m594;
    u64 m595;
    u64 m596;
    u64 m597;
    u64 m598;
    u64 m582;
    if ((u8*)v169 == (u8*)v170) {
     m583 = m494;
     m593 = m504;
     m594 = m507;
     m595 = m508;
     m596 = m509;
     m597 = m510;
     m598 = m511;
     m582 = m493;
    } else {
     u64 v171 = At<u64>(frame, 0x38);
     u32 m544;
     u32 t199 = __atomic_sub_fetch((u32*)((u8*)v171 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m544 = t199;
     u64 m554;
     u64 m564;
     u64 m565;
     u64 m566;
     u64 m567;
     u64 m568;
     u64 m569;
     u64 m553;
     if ((s32)m544 <= (s32)0x0u) {
      u64 v172 = At<u64>(frame, 0x38);  // warm 29
      u64 v173 = At<u64>((void*)v172, 0x0);  // warm 29
      u64 v174 = At<u64>((void*)v173, 0x8);  // warm 29
      Pair2 p21 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v174)(v172, m494, m504, m507, m508, m509, m510, m511);  // warm 29
      u64 r21 = p21.x;  // warm 29
      u64 y21 = p21.y;  // warm 29
      m554 = y21;  // warm 29
      m564 = 0x0;  // warm 29
      m565 = 0x0;  // warm 29
      m566 = 0x0;  // warm 29
      m567 = 0x0;  // warm 29
      m568 = 0x0;  // warm 29
      m569 = 0x0;  // warm 29
      m553 = r21;  // warm 29
     } else {
      m554 = m494;
      m564 = m504;
      m565 = m507;
      m566 = m508;
      m567 = m509;
      m568 = m510;
      m569 = m511;
      m553 = m493;
     }
     u64 v175 = At<u64>(frame, 0xE8);
     u64 v176 = At<u64>(frame, 0xF0);
     At<u64>(frame, 0x30) = v175;
     At<u64>(frame, 0x38) = v176;
     __atomic_add_fetch((u32*)((u8*)v176 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m583 = m554;
     m593 = m564;
     m594 = m565;
     m595 = m566;
     m596 = m567;
     m597 = m568;
     m598 = m569;
     m582 = m553;
    }
    u64 v177 = At<u64>(frame, 0xF8);
    At<u64>(frame, 0x40) = v177;
    u32 v178 = At<u32>(frame, 0x100);
    At<u32>(frame, 0x48) = v178;
    m610 = m583;
    m620 = m593;
    m621 = m594;
    m622 = m595;
    m623 = m596;
    m624 = m597;
    m625 = m598;
    m609 = m582;
   }
   m637 = m610;
   m647 = m620;
   m648 = m621;
   m649 = m622;
   m650 = m623;
   m651 = m624;
   m652 = m625;
   m636 = m609;
  }
  u32 v179 = (u32)At<u8>(frame, 0x108);
  u64 m664;
  u64 m674;
  u64 m675;
  u64 m676;
  u64 m677;
  u64 m678;
  u64 m679;
  u64 m663;
  if (v179 == 0) {
   m664 = m637;
   m674 = m647;
   m675 = m648;
   m676 = m649;
   m677 = m650;
   m678 = m651;
   m679 = m652;
   m663 = m636;
  } else {
   u64 v180 = At<u64>(frame, 0xE0);
   u64 v181 = At<u64>((void*)v180, 0x0);
   Pair2 p22 = ((Pair2 (*)(void*, u64, u64, u64, u64, u64, u64, u64))v181)((frame + 0xE0), m637, m647, m648, m649, m650, m651, m652);
   u64 r22 = p22.x;
   u64 y22 = p22.y;
   m664 = y22;
   m674 = 0x0;
   m675 = 0x0;
   m676 = 0x0;
   m677 = 0x0;
   m678 = 0x0;
   m679 = 0x0;
   m663 = r22;
  }
  u32 v182 = (u32)At<u8>(frame, 0x50);
  u64 m1090;
  if (v182 != 0) {
   u64 m778;
   u64 m788;
   u64 m789;
   u64 m790;
   u64 m791;
   u64 m792;
   u64 m793;
   if ((u64)((u64)self + 0xA8) == (u64)(u64)((frame + 0x28))) {
    m778 = m664;
    m788 = m674;
    m789 = m675;
    m790 = m676;
    m791 = m677;
    m792 = m678;
    m793 = m679;
   } else {
    u32 v183 = (u32)self->mUnkD0;
    u64 m751;
    u64 m761;
    u64 m762;
    u64 m763;
    u64 m764;
    u64 m765;
    u64 m766;
    if (v183 == 0) {
     u64 v184 = At<u64>(frame, 0x30);
     u64 v185 = At<u64>(frame, 0x38);
     self->mUnkB8 = v185;
     self->mUnkA8 = G_7101776380;
     self->mUnkB0 = v184;
     __atomic_add_fetch((u32*)((u8*)v185 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v186 = At<u64>(frame, 0x40);
     self->mUnkA8 = G_71017763C0;
     self->mUnkC0 = v186;
     u32 v187 = At<u32>(frame, 0x48);
     self->mUnkC8 = v187;
     self->mUnkD0 = 0x1;
     m751 = m664;
     m761 = m674;
     m762 = m675;
     m763 = m676;
     m764 = m677;
     m765 = m678;
     m766 = m679;
    } else {
     u64 v188 = self->mUnkB0;
     u64 v189 = At<u64>(frame, 0x30);
     u64 m724;
     u64 m734;
     u64 m735;
     u64 m736;
     u64 m737;
     u64 m738;
     u64 m739;
     if ((u8*)v188 == (u8*)v189) {
      m724 = m664;
      m734 = m674;
      m735 = m675;
      m736 = m676;
      m737 = m677;
      m738 = m678;
      m739 = m679;
     } else {
      u64 v190 = self->mUnkB8;
      u32 m685;
      u32 t211 = __atomic_sub_fetch((u32*)((u8*)v190 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m685 = t211;
      u64 m695;
      u64 m705;
      u64 m706;
      u64 m707;
      u64 m708;
      u64 m709;
      u64 m710;
      if ((s32)m685 <= (s32)0x0u) {
       u64 v191 = self->mUnkB8;  // warm 30
       u64 v192 = At<u64>((void*)v191, 0x0);  // warm 30
       u64 v193 = At<u64>((void*)v192, 0x8);  // warm 30
       Pair2 p23 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v193)(v191, m664, m674, m675, m676, m677, m678, m679);  // warm 30
       u64 r23 = p23.x;  // warm 30
       u64 y23 = p23.y;  // warm 30
       m695 = y23;  // warm 30
       m705 = 0x0;  // warm 30
       m706 = 0x0;  // warm 30
       m707 = 0x0;  // warm 30
       m708 = 0x0;  // warm 30
       m709 = 0x0;  // warm 30
       m710 = 0x0;  // warm 30
      } else {
       m695 = m664;
       m705 = m674;
       m706 = m675;
       m707 = m676;
       m708 = m677;
       m709 = m678;
       m710 = m679;
      }
      u64 v194 = At<u64>(frame, 0x30);
      u64 v195 = At<u64>(frame, 0x38);
      self->mUnkB0 = v194;
      self->mUnkB8 = v195;
      __atomic_add_fetch((u32*)((u8*)v195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m724 = m695;
      m734 = m705;
      m735 = m706;
      m736 = m707;
      m737 = m708;
      m738 = m709;
      m739 = m710;
     }
     u64 v196 = At<u64>(frame, 0x40);
     self->mUnkC0 = v196;
     u32 v197 = At<u32>(frame, 0x48);
     self->mUnkC8 = v197;
     m751 = m724;
     m761 = m734;
     m762 = m735;
     m763 = m736;
     m764 = m737;
     m765 = m738;
     m766 = m739;
    }
    m778 = m751;
    m788 = m761;
    m789 = m762;
    m790 = m763;
    m791 = m764;
    m792 = m765;
    m793 = m766;
   }
   u32 v198 = (u32)At<u8>(frame, 0x50);
   u64 m816;
   u64 m817;
   u64 m818;
   u64 m819;
   u64 m820;
   u64 m805;
   u64 m815;
   if (v198 == 0) {
    m816 = m789;
    m817 = m790;
    m818 = m791;
    m819 = m792;
    m820 = m793;
    m805 = m778;
    m815 = m788;
   } else {
    u64 v199 = At<u64>(frame, 0x28);
    u64 v200 = At<u64>((void*)v199, 0x0);
    Pair2 p24 = ((Pair2 (*)(void*, u64, u64, u64, u64, u64, u64, u64))v200)((frame + 0x28), m778, m788, m789, m790, m791, m792, m793);
    u64 r24 = p24.x;
    u64 y24 = p24.y;
    m816 = 0x0;
    m817 = 0x0;
    m818 = 0x0;
    m819 = 0x0;
    m820 = 0x0;
    m805 = y24;
    m815 = 0x0;
   }
   u64 v201 = self->mUnk38;
   u32 v202 = (u32)At<u16>(frame, 0xD8);
   u64 v203 = At<u64>((void*)v201, 0xF0);
   u32 t218 = (u32)((v202 == 0x1u) ? 1 : 0);
   u64 v204 = At<u64>((void*)v203, 0x18);
   u32 v205 = (u32)At<u16>((void*)v203, 0x0);
   u32 v206 = self->mUnkE8;
   u32 v207 = At<u32>((void*)v204, 0x0);
   u32 v208 = At<u32>((void*)v204, 0x4);
   u32 t219 = (u32)(((u32)(t218 & (v205 >> 6)) != 0) ? 0x0u : 0x8u);
   u32 t220 = (u32)(0xFu + t219 * v206);
   u32 t221 = (u32)(v206 + (v206 << 1));
   u32 t222 = (u32)(v208 * v206);
   u32 t223 = (u32)(v207 * v206);
   u32 t224 = (u32)(t221 << 4);
   u32 t225 = (u32)(t220 & 0xFFFFFFF0u);
   u32 t226 = (u32)(t222 << 4);
   u32 t227 = (u32)(t223 << 4);
   self->mUnkEC = t224;
   self->mUnkF0 = t225;
   self->mUnkF4 = t226;
   self->mUnkF8 = t227;
   u32 t228 = (u32)(t226 + (t221 << 4));
   u64 v209 = At<u64>(a1, 0x0);
   u32 t229 = (u32)(t228 + (t223 << 4));
   u32 v210 = At<u32>(G_710182D6A0, 0);
   u32 t230 = (u32)(t229 + t225);
   u32 t231 = (u32)(t230 - (0x200u << 12));
   u32 t232 = (u32)(t231 - 0x1u);
   At<u64>(frame, 0xC0) = v209;
   At<void*>(frame, 0xC8) = (u8*)self + 0x90;
   u32 m905;
   u32 m888;
   u32 m898;
   u64 m904;
   u64 m899;
   u64 m900;
   u64 m901;
   u64 m902;
   u64 m903;
   u64 m887;
   u64 m897;
   if ((((u32)(t232 + (0x200u << 12)) < t232)) ? v210 == 0x0u : 1) {
    m905 = 0xFFFFFFFF;  // warm 31
    m888 = 0x0;  // warm 31
    m898 = 0x0;  // warm 31
    m904 = 0x0;  // warm 31
    m899 = m816;  // warm 31
    m900 = m817;  // warm 31
    m901 = m818;  // warm 31
    m902 = m819;  // warm 31
    m903 = m820;  // warm 31
    m887 = m805;  // warm 31
    m897 = m815;  // warm 31
   } else {
    u32 m877;
    u32 m860;
    u32 m870;
    u64 m876;
    u64 m871;
    u64 m872;
    u64 m873;
    u64 m874;
    u64 m875;
    u64 m859;
    u64 m869;
    u64 l16 = 0x0;
    for (;;) {
    cont33:;
     u64 t233 = (u64)((u64)(u64)G_710182D6A0 + l16 * 0x68ull);
     u64 t234 = (u64)(t233 + 0x18ull);
     for (;;) {
      u32 t235 = __atomic_load_n((u32*)((u8*)t234), __ATOMIC_ACQUIRE);
      if (t235 != 0) {
       if ((u64)((u64)l16 + 0x1) != (u64)v210) {
        l16 = (u64)((u64)l16 + 0x1);
        goto cont33;
       } else {
        m877 = 0xFFFFFFFF;
        m860 = 0x0;
        m870 = 0x0;
        m876 = 0x0;
        m871 = m816;
        m872 = m817;
        m873 = m818;
        m874 = m819;
        m875 = m820;
        m859 = m805;
        m869 = m815;
        goto brk33;
       }
      } else {
       u32 t236 = t235;
       u32 t237 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t234), &t236, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t237 != 0) {
        continue;
       } else {
        u64 t238 = (u64)((u64)(u64)G_710182D6A0 + l16 * 0x68ull);
        u32 v211 = At<u32>((void*)t238, 0x4C);
        u32 t239 = (u32)(v211 + 0xFu);
        u32 t240 = (u32)(v211 & 0xFFE00000u);
        u32 t241 = (u32)(v211 | 0x1FFFF0u);
        u32 t242 = (u32)(t239 & 0xFFFFFFF0u);
        u32 t243 = (u32)(t240 + (0x200u << 12));
        u32 t244 = (u32)(t241 + 0x10u);
        u32 t245 = (u32)(t242 + t230);
        u32 t246 = (u32)(t244 & 0xFFE00000u);
        u32 t247 = (u32)(t246 + t230);
        u32 t248 = (u32)((t245 <= t243) ? t242 : t246);
        u64 t249 = (u64)((u64)(u64)G_710182D6A0 + l16 * 0x68ull);
        u32 t250 = (u32)((t245 <= t243) ? t245 : t247);
        u32 v212 = At<u32>((void*)t249, 0x48);
        u32 t251 = (u32)(v212 + (0x200u << 12));
        if (t250 <= t251) {
         u64 t252 = (u64)(l16 & 0xFFFFFFFFull);
         u64 t253 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)t252 * (u64)(u64)(u32)0x68u);
         u32 t254 = (u32)(t248 + t230);
         u64 v213 = At<u64>((void*)t253, 0x8);
         u64 m833;
         u32 m837;
         u32 m849;
         u64 m848;
         u64 m843;
         u64 m844;
         u64 m845;
         u64 m846;
         u64 m847;
         u64 m832;
         u64 m842;
         if (v213 == 0) {
          At<u64>(frame, 0x128) = l16;  // warm 32
          At<u32>(frame, 0x8) = t248;  // warm 32
          At<u32>(frame, 0x10) = t254;  // warm 32
          At<u64>(frame, 0x0) = t252;  // warm 32
          Pair2 p25 = Fn_710099CBF0(v209, (u8*)t253 + 0x8, 0x200000);  // warm 32
          u64 r25 = p25.x;  // warm 32
          u64 y25 = p25.y;  // warm 32
          u64 v214 = At<u64>(frame, 0x0);  // warm 32
          u32 v215 = At<u32>(frame, 0x10);  // warm 32
          u32 v216 = At<u32>(frame, 0x8);  // warm 32
          u64 v217 = At<u64>(frame, 0x128);  // warm 32
          m833 = v214;  // warm 32
          m837 = v216;  // warm 32
          m849 = v215;  // warm 32
          m848 = v217;  // warm 32
          m843 = 0x0;  // warm 32
          m844 = 0x0;  // warm 32
          m845 = 0x0;  // warm 32
          m846 = 0x0;  // warm 32
          m847 = 0x0;  // warm 32
          m832 = y25;  // warm 32
          m842 = 0x0;  // warm 32
         } else {
          m833 = t252;
          m837 = t248;
          m849 = t254;
          m848 = l16;
          m843 = m816;
          m844 = m817;
          m845 = m818;
          m846 = m819;
          m847 = m820;
          m832 = (u64)((u64)t253 + 0x8);
          m842 = m815;
         }
         u64 t255 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)m833 * (u64)(u64)(u32)0x68u);
         u32 t256 = (u32)(m837 & 0x1FFFF0u);
         At<u32>((void*)t255, 0x4C) = m849;
         u32 t257 = (u32)((u32)m848 & 0x7FFu);
         u64 v218 = At<u64>((void*)t255, 0x30);
         u64 t258 = (u64)(t255 + 0x18ull);
         u32 t259 = (__atomic_store_n((u32*)((u8*)t258), 0x0, __ATOMIC_RELEASE), 0u);
         u64 t260 = (u64)(v218 + (u64)t256);
         m877 = t257;
         m860 = t256;
         m870 = t230;
         m876 = t260;
         m871 = m843;
         m872 = m844;
         m873 = m845;
         m874 = m846;
         m875 = m847;
         m859 = m832;
         m869 = m842;
         goto brk33;
        } else {
         u32 t261 = (u32)((t230 < 0x401u) ? 1 : 0);
         u32 t262 = (u32)(t261 << 1);
         u32 t263 = (__atomic_store_n((u32*)((u8*)t234), t262, __ATOMIC_RELEASE), 0u);
         if ((u64)((u64)l16 + 0x1) != (u64)v210) {
          l16 = (u64)((u64)l16 + 0x1);
          goto cont33;
         } else {
          m877 = 0xFFFFFFFF;
          m860 = 0x0;
          m870 = 0x0;
          m876 = 0x0;
          m871 = m816;
          m872 = m817;
          m873 = m818;
          m874 = m819;
          m875 = m820;
          m859 = m805;
          m869 = m815;
          goto brk33;
         }
        }
       }
      }
     }
    }
    brk33:;
    m905 = m877;
    m888 = m860;
    m898 = m870;
    m904 = m876;
    m899 = m871;
    m900 = m872;
    m901 = m873;
    m902 = m874;
    m903 = m875;
    m887 = m859;
    m897 = m869;
   }
   u64 v219 = At<u64>(frame, 0xC8);
   At<u32>((void*)v219, 0x0) = m905;
   At<u32>((void*)v219, 0x4) = m888;
   At<u64>((void*)v219, 0x8) = (u64)m898;
   At<u64>((void*)v219, 0x10) = m904;
   At<u8>(frame, 0xB8) = 0x0;
   u64 v220 = At<u64>(frame, 0xC8);
   u64 m1060;
   u64 m1070;
   u64 m1074;
   u64 m1075;
   u64 m1076;
   u64 m1077;
   u64 m1078;
   if (v220 == 0) {
    goto tail12;
   }
   {
    u64 v221 = At<u64>((void*)v220, 0x10);
    if (v221 == 0) {
     goto tail12;
    }
    At<u8>(frame, 0xB8) = 0x1;
    Fn_710017CD38((frame + 0x28), (frame + 0xC0), (u8*)self + 0xEC);
    u32 v222 = self->mUnk90;
    u64 v223 = (u64)Got_7101822E08;
    void* m911;
    u64 m909;
    u64 m910;
    if ((u32)(v222 + 0x1u) == 0) {
     m911 = (u8*)v223 + 0x8;  // warm 33
     m909 = v223;  // warm 33
     m910 = 0x0;  // warm 33
    } else {
     u32 t264 = (u32)(v222 & 0x1800u);
     u64 m906;
     u64 m907;
     if (t264 == 0x800u) {
      u64 t265 = (u64)(((u64)v222 >> 13) & 0x3);  // warm 34
      u64 t266 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)t265 * (u64)(u64)(u32)0x68u);  // warm 34
      u64 v224 = At<u64>((void*)t266, 0xD10);  // warm 34
      u64 v225 = At<u64>((void*)t266, 0xD18);  // warm 34
      m906 = v225;  // warm 34
      m907 = v224;  // warm 34
     } else {
      u32 t267 = (u32)(v222 & 0x7FFu);
      u64 t268 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)t267 * (u64)(u64)(u32)0x68u);
      u64 v226 = At<u64>((void*)t268, 0x8);
      u64 v227 = At<u64>((void*)t268, 0x10);
      m906 = v227;
      m907 = v226;
     }
     m911 = (u8*)m906 + 0x8;
     m909 = m906;
     m910 = m907;
    }
    u32 t269 = (u32)(t230 >> 4);
    __atomic_add_fetch((u32*)((u8*)m911), 0x1u, __ATOMIC_ACQ_REL);
    u32 v228 = self->mUnk94;
    u32 t274 = (u32)(v228 >> 4);
    At<u64>(frame, 0xE0) = m910;
    At<u64>(frame, 0xE8) = m909;
    __atomic_add_fetch((u32*)((u8*)m909 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v229 = self->mUnkD8;
    At<u32>(frame, 0xF0) = 0xFFFFFFFF;
    At<u32>(frame, 0xF4) = t274;
    At<u32>(frame, 0xF8) = t269;
    u64 m1015;
    u64 m1046;
    u64 m1006;
    if (v229 == 0) {
     new ((frame + 0x18)) Result(Fn_710017FBD0((frame + 0xE0)));  // warm 35
     u64 v230 = self->mUnkD8;  // warm 35
     u64 v231 = At<u64>(frame, 0x18);  // warm 35
     u64 m934;  // warm 35
     if ((u8*)v230 == (u8*)v231) {  // warm 35
      m934 = 0x0;  // warm 35
     } else {
      u64 v232 = self->mUnkE0;  // warm 36
      u32 m917;  // warm 36
      u32 t280 = __atomic_sub_fetch((u32*)((u8*)v232 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 36
      m917 = t280;  // warm 36
      u64 m923;  // warm 36
      if ((s32)m917 <= (s32)0x0u) {  // warm 36
       u64 v233 = self->mUnkE0;  // warm 36
       u64 v234 = At<u64>((void*)v233, 0x0);  // warm 36
       u64 v235 = At<u64>((void*)v234, 0x8);  // warm 36
       Pair2 p28 = ((Pair2 (*)(u64))v235)(v233);  // warm 36
       u64 r28 = p28.x;  // warm 36
       u64 y28 = p28.y;  // warm 36
       m923 = y28;  // warm 36
      } else {
       m923 = 0x0;  // warm 37
      }
      u64 v236 = At<u64>(frame, 0x18);  // warm 38
      u64 v237 = At<u64>(frame, 0x20);  // warm 38
      At<u64>(frame, 0x18) = 0x0;  // warm 38
      At<u64>(frame, 0x20) = v223;  // warm 38
      self->mUnkD8 = v236;  // warm 38
      self->mUnkE0 = v237;  // warm 38
      __atomic_add_fetch((u32*)((u8*)v223 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 38
      m934 = m923;  // warm 38
     }
     u64 v238 = At<u64>(frame, 0x20);  // warm 39
     u32 m939;  // warm 39
     u32 t288 = __atomic_sub_fetch((u32*)((u8*)v238 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 39
     m939 = t288;  // warm 39
     u64 m945;  // warm 39
     if ((s32)m939 <= (s32)0x0u) {  // warm 39
      u64 v239 = At<u64>(frame, 0x20);  // warm 39
      u64 v240 = At<u64>((void*)v239, 0x0);  // warm 39
      u64 v241 = At<u64>((void*)v240, 0x8);  // warm 39
      Pair2 p29 = ((Pair2 (*)(u64))v241)(v239);  // warm 39
      u64 r29 = p29.x;  // warm 39
      u64 y29 = p29.y;  // warm 39
      m945 = y29;  // warm 39
     } else {
      m945 = m934;  // warm 40
     }
     u64 v242 = self->mUnkD8;  // warm 41
     if (!(v242 != 0)) {  // warm 41
      m1015 = m945;  // warm 41
      goto tail13;  // warm 41
     }
     u32 v243 = (u32)At<u16>(frame, 0xDA);  // warm 42
     self->mUnkFC = v243;  // warm 42
     u64 v244 = At<u64>(frame, 0xE8);  // warm 42
     u32 m950;  // warm 42
     u32 t292 = __atomic_sub_fetch((u32*)((u8*)v244 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 42
     m950 = t292;  // warm 42
     u64 m956;  // warm 42
     if ((s32)m950 <= (s32)0x0u) {  // warm 42
      u64 v245 = At<u64>(frame, 0xE8);  // warm 42
      u64 v246 = At<u64>((void*)v245, 0x0);  // warm 42
      u64 v247 = At<u64>((void*)v246, 0x8);  // warm 42
      Pair2 p30 = ((Pair2 (*)(u64))v247)(v245);  // warm 42
      u64 r30 = p30.x;  // warm 42
      u64 y30 = p30.y;  // warm 42
      m956 = y30;  // warm 42
     } else {
      m956 = m945;  // warm 43
     }
     u32 m960;  // warm 44
     u32 t296 = __atomic_sub_fetch((u32*)((u8*)m909 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 44
     m960 = t296;  // warm 44
     u64 m967;  // warm 44
     if ((s32)m960 <= (s32)0x0u) {  // warm 44
      u64 v248 = At<u64>((void*)m909, 0x0);  // warm 44
      u64 v249 = At<u64>((void*)v248, 0x8);  // warm 44
      Pair2 p31 = ((Pair2 (*)(u64))v249)(m909);  // warm 44
      u64 r31 = p31.x;  // warm 44
      u64 y31 = p31.y;  // warm 44
      m967 = y31;  // warm 44
     } else {
      m967 = m956;  // warm 45
     }
     u32 v250 = (u32)At<u8>(frame, 0xB8);  // warm 46
     ret.mUnk90 = (u8)v250;  // warm 46
     if (!(v250 == 0)) {  // warm 46
      u64 v251 = At<u64>(frame, 0x28);  // warm 46
      ret.mUnk80 = 0x0;  // warm 46
      ret.mUnk88 = 0x0;  // warm 46
      ret.mUnk00 = v251;  // warm 46
      u32 v252 = (u32)At<u8>(frame, 0x30);  // warm 46
      At<u8>(frame, 0x30) = 0x0;  // warm 46
      ret.mUnk08 = (u8)v252;  // warm 46
      u64 v253 = At<u64>(frame, 0x38);  // warm 46
      ret.mUnk10 = v253;  // warm 46
      u32 v254 = At<u32>(frame, 0x40);  // warm 46
      ret.mUnk18 = v254;  // warm 46
      u64 v255 = At<u64>(frame, 0x48);  // warm 46
      ret.mUnk20 = v255;  // warm 46
      u32 v256 = (u32)At<u8>(frame, 0x50);  // warm 46
      At<u8>(frame, 0x50) = 0x0;  // warm 46
      ret.mUnk28 = (u8)v256;  // warm 46
      u64 v257 = At<u64>(frame, 0x58);  // warm 46
      ret.mUnk30 = v257;  // warm 46
      u32 v258 = At<u32>(frame, 0x60);  // warm 46
      ret.mUnk38 = v258;  // warm 46
      u64 v259 = At<u64>(frame, 0x68);  // warm 46
      ret.mUnk40 = v259;  // warm 46
      u32 v260 = (u32)At<u8>(frame, 0x70);  // warm 46
      At<u8>(frame, 0x70) = 0x0;  // warm 46
      ret.mUnk48 = (u8)v260;  // warm 46
      u64 v261 = At<u64>(frame, 0x78);  // warm 46
      ret.mUnk50 = v261;  // warm 46
      u32 v262 = At<u32>(frame, 0x80);  // warm 46
      ret.mUnk58 = v262;  // warm 46
      u64 v263 = At<u64>(frame, 0x88);  // warm 46
      ret.mUnk60 = v263;  // warm 46
      u32 v264 = (u32)At<u8>(frame, 0x90);  // warm 46
      At<u8>(frame, 0x90) = 0x0;  // warm 46
      ret.mUnk68 = (u8)v264;  // warm 46
      u64 v265 = At<u64>(frame, 0x98);  // warm 46
      ret.mUnk70 = v265;  // warm 46
      u32 v266 = At<u32>(frame, 0xA0);  // warm 46
      ret.mUnk78 = v266;  // warm 46
      if (!((u64)(u64)((frame + 0x28)) == (u64)(u64)(&ret))) {  // warm 46
       u64 v267 = At<u64>(frame, 0xA8);  // warm 46
       u64 v268 = At<u64>(frame, 0xB0);  // warm 46
       At<u64>(frame, 0xB0) = 0x0;  // warm 46
       ret.mUnk80 = v267;  // warm 46
       ret.mUnk88 = v268;  // warm 46
      }
     }
     m1006 = m967;  // warm 47
    } else {
     u64 v269 = At<u64>((void*)v229, 0x0);
     u64 v270 = At<u64>((void*)v269, 0x10);
     Pair2 p32 = ((Pair2 (*)(u64, void*))v270)(v229, (frame + 0xE0));
     u64 r32 = p32.x;
     u64 y32 = p32.y;
     if ((((u32)r32 >> 0) & 1) == 0) {
      m1015 = y32;  // warm 48
      goto tail13;  // warm 48
     }
     u32 v271 = (u32)At<u16>(frame, 0xDA);
     self->mUnkFC = v271;
     u64 v272 = At<u64>(frame, 0xE8);
     u32 m976;
     u32 t300 = __atomic_sub_fetch((u32*)((u8*)v272 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m976 = t300;
     u64 m982;
     if ((s32)m976 <= (s32)0x0u) {
      u64 v273 = At<u64>(frame, 0xE8);  // warm 49
      u64 v274 = At<u64>((void*)v273, 0x0);  // warm 49
      u64 v275 = At<u64>((void*)v274, 0x8);  // warm 49
      Pair2 p33 = ((Pair2 (*)(u64))v275)(v273);  // warm 49
      u64 r33 = p33.x;  // warm 49
      u64 y33 = p33.y;  // warm 49
      m982 = y33;  // warm 49
     } else {
      m982 = y32;
     }
     u32 m986;
     u32 t304 = __atomic_sub_fetch((u32*)((u8*)m909 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m986 = t304;
     u64 m993;
     if ((s32)m986 <= (s32)0x0u) {
      u64 v276 = At<u64>((void*)m909, 0x0);  // warm 50
      u64 v277 = At<u64>((void*)v276, 0x8);  // warm 50
      Pair2 p34 = ((Pair2 (*)(u64))v277)(m909);  // warm 50
      u64 r34 = p34.x;  // warm 50
      u64 y34 = p34.y;  // warm 50
      m993 = y34;  // warm 50
     } else {
      m993 = m982;
     }
     u32 v278 = (u32)At<u8>(frame, 0xB8);
     ret.mUnk90 = (u8)v278;
     if (!(v278 == 0)) {
      u64 v279 = At<u64>(frame, 0x28);
      ret.mUnk80 = 0x0;
      ret.mUnk88 = 0x0;
      ret.mUnk00 = v279;
      u32 v280 = (u32)At<u8>(frame, 0x30);
      At<u8>(frame, 0x30) = 0x0;
      ret.mUnk08 = (u8)v280;
      u64 v281 = At<u64>(frame, 0x38);
      ret.mUnk10 = v281;
      u32 v282 = At<u32>(frame, 0x40);
      ret.mUnk18 = v282;
      u64 v283 = At<u64>(frame, 0x48);
      ret.mUnk20 = v283;
      u32 v284 = (u32)At<u8>(frame, 0x50);
      At<u8>(frame, 0x50) = 0x0;
      ret.mUnk28 = (u8)v284;
      u64 v285 = At<u64>(frame, 0x58);
      ret.mUnk30 = v285;
      u32 v286 = At<u32>(frame, 0x60);
      ret.mUnk38 = v286;
      u64 v287 = At<u64>(frame, 0x68);
      ret.mUnk40 = v287;
      u32 v288 = (u32)At<u8>(frame, 0x70);
      At<u8>(frame, 0x70) = 0x0;
      ret.mUnk48 = (u8)v288;
      u64 v289 = At<u64>(frame, 0x78);
      ret.mUnk50 = v289;
      u32 v290 = At<u32>(frame, 0x80);
      ret.mUnk58 = v290;
      u64 v291 = At<u64>(frame, 0x88);
      ret.mUnk60 = v291;
      u32 v292 = (u32)At<u8>(frame, 0x90);
      At<u8>(frame, 0x90) = 0x0;
      ret.mUnk68 = (u8)v292;
      u64 v293 = At<u64>(frame, 0x98);
      ret.mUnk70 = v293;
      u32 v294 = At<u32>(frame, 0xA0);
      ret.mUnk78 = v294;
      if (!((u64)(u64)((frame + 0x28)) == (u64)(u64)(&ret))) {
       u64 v295 = At<u64>(frame, 0xA8);
       u64 v296 = At<u64>(frame, 0xB0);
       At<u64>(frame, 0xB0) = 0x0;
       ret.mUnk80 = v295;
       ret.mUnk88 = v296;
      }
     }
     m1006 = m993;
    }
    m1046 = m1006;
    goto tail14;
    tail13:;
    {
     u64 v297 = At<u64>(frame, 0xE8);
     ret.mUnk90 = 0x0;
     u32 m1020;
     u32 t308 = __atomic_sub_fetch((u32*)((u8*)v297 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m1020 = t308;
     u64 m1026;
     if ((s32)m1020 <= (s32)0x0u) {
      u64 v298 = At<u64>(frame, 0xE8);
      u64 v299 = At<u64>((void*)v298, 0x0);
      u64 v300 = At<u64>((void*)v299, 0x8);
      Pair2 p35 = ((Pair2 (*)(u64))v300)(v298);
      u64 r35 = p35.x;
      u64 y35 = p35.y;
      m1026 = y35;
     } else {
      m1026 = m1015;
     }
     u32 m1030;
     u32 t312 = __atomic_sub_fetch((u32*)((u8*)m909 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m1030 = t312;
     u64 m1037;
     if ((s32)m1030 > (s32)0x0u) {
      m1037 = m1026;
     } else {
      u64 v301 = At<u64>((void*)m909, 0x0);
      u64 v302 = At<u64>((void*)v301, 0x8);
      Pair2 p36 = ((Pair2 (*)(u64))v302)(m909);
      u64 r36 = p36.x;
      u64 y36 = p36.y;
      m1037 = y36;
     }
     m1046 = m1037;
    }
    tail14:;
    m1060 = m1046;
    m1070 = 0x0;
    m1074 = 0x0;
    m1075 = 0x0;
    m1076 = 0x0;
    m1077 = 0x0;
    m1078 = 0x0;
    goto tail15;
   }
   tail12:;
   {
    ret.mUnk90 = 0x0;
    m1060 = m887;
    m1070 = m897;
    m1074 = m899;
    m1075 = m900;
    m1076 = m901;
    m1077 = m902;
    m1078 = m903;
   }
   tail15:;
   u64 r37 = Fn_OptionalBufferRecord_D1Ev((frame + 0x28));
   u64 v303 = At<u64>(frame, 0xC8);
   if (!(v303 == 0)) {
    u64 v304 = At<u64>((void*)v303, 0x10);
    if (!(v304 == 0)) {
     At<u64>((void*)v303, 0x10) = 0x0;
    }
   }
   m1090 = r37;
  } else {
   ret.mUnk90 = 0x0;
   m1090 = m663;
  }
  m1122 = m1090;
 }
 tail7:;
 return ret;
}
