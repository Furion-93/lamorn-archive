// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: REAL-EQUAL, 93 % / 92 %, 160 hand-made states (142 count), 22 of 24 mutants differ; one is not executed,
// the other skips clearing blocks in state 3 right after the block table was made, when every block is still 0.
//   tools/synthsnap.py 0x710059D7D0 tools/synth/Ctor59D7D0.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71000FBF14=1:0,0x710059E558=2:0 tools/equiv.py 0x710059D7D0 --real
//     --no-step-in --max-insns 60000 --max-calls 800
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_71017B3448[] __asm__("g_71017B3448");  // "4j`"
extern u8 G_71017B4F50[] __asm__("g_71017B4F50");
extern u8 G_71017B4F78[] __asm__("g_71017B4F78");
extern u8 G_71017B4FA0[] __asm__("g_71017B4FA0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Floats4f Fn_71000FBF14(u64, u64) __asm__("Fn_71000FBF14");
void Fn_710059E558(u64, void*) __asm__("Fn_710059E558");
void Fn_710059E6A8(void*, void*) __asm__("Fn_710059E6A8");
void Fn_710059E7C4(u64, u64, u64) __asm__("Fn_710059E7C4");
void Fn_7100E650F8(u64) __asm__("Fn_7100E650F8");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
Floats4f Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
Pair2 Fn_AllocGameMemory(u64, u64, u64, u64, f32, f32, f32, f32) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Floats4f Fn_Init59EEAC(u64) __asm__("_Z10Init59EEACP9Obj59EEACmmmmmmmffffffff");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj59D7D0 {
 u8 mPad0[0x8];
 u32 mUnk08;  // 0x08
 u8 mPadC[0x34];
 u8 mUnk40;  // 0x40
 u8 mPad41[0x7];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x8];
 u64 mUnk58;  // 0x58
 u8 mPad60[0x8];
 u8 mUnk68;  // 0x68
 u8 mPad69[0x7];
 u64 mUnk70;  // 0x70
};

struct Ret59D7D0 {
 u8 mUnk00;  // 0x00
 u8 mPad1[0x7];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
};

Ret59D7D0 Init59D7D0(Obj59D7D0* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x710059D7D0
Ret59D7D0 Init59D7D0(Obj59D7D0* self, u64 a1, u64 a2, u64 a3, u64 a4) {
 // frame: entry sp - 0x130
 alignas(16) u8 frame[0x130];
 Ret59D7D0 ret;
 At<u64>(frame, 0x10) = a1;
 At<u64>(frame, 0x18) = a3;
 At<u64>(frame, 0x40) = a2;
 At<void*>(frame, 0x20) = &ret;
 u64 r0 = Fn_nn_os();
 At<u64>(frame, 0x0) = r0;
 At<u64>(frame, 0x8) = a4;
 u64 t0 = (u64)((u64)a4 & 0xFF00000000ull);
 At<void*>(frame, 0x38) = (u8*)self + 0x50;
 u64 v0 = (u64)Got_7101822E08;
 At<void*>(frame, 0x30) = (u8*)self + 0x10;
 u32 m655;
 u64 m651;
 f32 m648;
 f32 m649;
 u64 l0 = 0x0;
 u64 l1 = 0x0;
 u64 l2 = 0x0;
 u64 l3 = (u64)((u64)self + 0x10);
 for (;;) {
 cont0:;
  f32 m0;
  f32 m1;
  u64 m3;
  if (t0 != 0) {
   u64 v1 = At<u64>(frame, 0x8);  // cold
   f32 t1 = __builtin_bit_cast(f32, (u32)v1);  // cold
   u64 r1 = Fn_nn_os();  // cold
   u64 v2 = At<u64>(frame, 0x0);  // cold
   u64 t2 = (u64)(r1 - v2);  // cold
   f32 t3 = (f32)(s64)t2;  // cold
   f32 v3 = At<f32>(G_710182A050, 0);  // cold
   f32 t4 = v3 * t3;  // cold
   if (t4 < t1) {  // cold
    m0 = t4;  // cold
    m1 = v3;  // cold
    m3 = r1;  // cold
    goto tail0;  // cold
   } else {
    m655 = 0x0;  // warm 1
    m651 = 0x0;  // warm 1
    m648 = t4;  // warm 1
    m649 = v3;  // warm 1
    break;
   }
  } else {
   m0 = JUNK_S(0);
   m1 = JUNK_S(1);
   m3 = JUNK_X(0);
   goto tail0;
  }
  tail0:;
  {
   u32 v4 = self->mUnk08;
   if (v4 != 0x1u) {
    if (v4 == 0x2u) {
     u64 v5 = self->mUnk70;
     u64 v6 = At<u64>(frame, 0x18);
     f32 m27;
     f32 m28;
     f32 m29;
     f32 m30;
     if (v5 == 0) {
      m27 = m0;
      m28 = m1;
      m29 = JUNK_S(2);
      m30 = JUNK_S(3);
     } else {
      u64 v7 = At<u64>(frame, 0x38);
      At<u8>(frame, 0x78) = 0x0;
      At<u64>(frame, 0x80) = 0x0;
      Fn_710059E558(v7, (frame + 0x78));
      u32 v8 = (u32)At<u8>(frame, 0x78);
      f32 m13;
      f32 m14;
      f32 m15;
      f32 m16;
      if (v8 != 0) {
       u64 v9 = At<u64>(frame, 0x80);  // warm 2
       f32 m6;  // warm 2
       f32 m7;  // warm 2
       f32 m8;  // warm 2
       f32 m9;  // warm 2
       if (v9 == 0) {  // warm 2
        m6 = JUNK_S(0);  // warm 2
        m7 = JUNK_S(1);  // warm 2
        m8 = JUNK_S(2);  // warm 2
        m9 = JUNK_S(3);  // warm 2
       } else {
        Fn_7100E650F8(v9);  // warm 3
        Floats4f r4 = Fn_71000FBF14(v9, 0x0);  // warm 3
        m6 = r4.f0;  // warm 3
        m7 = r4.f1;  // warm 3
        m8 = r4.f2;  // warm 3
        m9 = r4.f3;  // warm 3
       }
       m13 = m6;  // warm 4
       m14 = m7;  // warm 4
       m15 = m8;  // warm 4
       m16 = m9;  // warm 4
      } else {
       m13 = JUNK_S(0);
       m14 = JUNK_S(1);
       m15 = JUNK_S(2);
       m16 = JUNK_S(3);
      }
      u64 v10 = self->mUnk70;
      Floats4f r5 = Fn_Init59EEAC(v10);
      f32 m21;
      f32 m22;
      f32 m23;
      f32 m24;
      if (v6 == 0) {
       m21 = r5.f0;
       m22 = r5.f1;
       m23 = r5.f2;
       m24 = r5.f3;
      } else {
       u64 v11 = self->mUnk70;
       Fn_710059E7C4(v11, v6, l3);
       m21 = JUNK_S(0);
       m22 = JUNK_S(1);
       m23 = JUNK_S(2);
       m24 = JUNK_S(3);
      }
      m27 = m21;
      m28 = m22;
      m29 = m23;
      m30 = m24;
     }
     u32 v12 = (u32)self->mUnk68;
     u64 m35;
     if (v12 == 0) {
      m35 = 0x0;  // warm 5
     } else {
      u64 v13 = self->mUnk70;
      self->mUnk68 = 0x0;
      m35 = v13;
     }
     u64 r7 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
     At<void*>((void*)r7, 0x0) = G_71017B3448;
     At<u64>((void*)r7, 0x8) = m35;
     m655 = 0x1;
     m651 = r7;
     m648 = JUNK_S(0);
     m649 = JUNK_S(1);
     break;
    } else {
     if (v4 != 0) {
      m655 = 0x0;  // warm 6
      m651 = 0x0;  // warm 6
      m648 = m0;  // warm 6
      m649 = m1;  // warm 6
      break;
     } else {
      u64 v14 = At<u64>(frame, 0x10);
      Fn_memcpy(l3, v14, 0x30);
      u64 v15 = At<u64>(frame, 0x40);
      u64 v16 = At<u64>((void*)v15, 0x0);
      u64 v17 = At<u64>((void*)v16, 0x58);
      u64 r9 = ((u64 (*)(u64))v17)(v15);
      u64 v18 = At<u64>((void*)v15, 0x0);
      u64 v19 = At<u64>((void*)v18, 0x60);
      u64 r10 = ((u64 (*)(u64))v19)(v15);
      At<u64>(frame, 0x88) = r10;
      At<u64>(frame, 0x90) = r10;
      At<u16>(frame, 0xA0) = 0x100;
      At<u64>(frame, 0x98) = r9;
      At<u8>(frame, 0xA2) = 0x0;
      At<u64>(frame, 0xA8) = 0x0;
      At<u64>(frame, 0xB0) = 0x1;
      At<void*>(frame, 0x78) = G_7101774F80;
      At<u64>(frame, 0x80) = 0x0;
      Fn_710059E6A8((frame + 0xCC), (frame + 0x78));
      u32 v20 = (u32)At<u16>(frame, 0xCC);
      u32 v21 = At<u32>(frame, 0xB0);
      if (v20 == 0x446Eu) {
       u32 t5 = (u32)((v21 == 0x0u) ? 1 : 0);  // warm 7
       At<u32>(frame, 0xB0) = t5;  // warm 7
      }
      At<u32>(frame, 0x70) = 0x0;
      At<u64>(frame, 0x48) = 0x0;
      At<u64>(frame, 0x60) = 0x0;
      At<u64>(frame, 0x68) = 0x0;
      At<u64>(frame, 0x50) = 0x0;
      At<u64>(frame, 0x58) = 0x0;
      Fn_CInputStream_Read((frame + 0x78), (frame + 0x48), 0x2C, 0x0);
      u32 v22 = At<u32>(frame, 0x48);
      u64 t6 = (u64)((u64)v22 >> 1);
      u64 t7 = (u64)((u64)v22 >> 12);
      u64 t8 = (u64)(((u64)v22 >> 1) & 0xFF);
      u64 t9 = (u64)(t7 + (u64)(u8)(u32)t6);
      u64 t10 = (u64)((u64)(u64)(u32)(u32)t9 * (u64)(u64)(u32)0xCu);
      u64 t11 = (u64)(t10 + 0x48ull);
      Pair2 p13 = Fn_AllocGameMemory(t11, 0x1, 0x9, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
      u64 r13 = p13.x;
      u64 y13 = p13.y;
      At<u32>((void*)r13, 0x0) = (u32)t8;
      At<u32>((void*)r13, 0x4) = (u32)t7;
      u32 t12 = (u32)((u32)t8 + ((u32)t8 << 1));
      u32 v23 = At<u32>(frame, 0x48);
      u32 v24 = At<u32>(frame, 0x4C);
      At<u8>((void*)r13, 0x40) = 0x0;
      u32 t13 = (u32)(t12 << 2);
      u32 t14 = (u32)((v23 >> 9) & 0x7);
      At<u32>((void*)r13, 0xC) = v24;
      At<u32>((void*)r13, 0x10) = 0x0;
      At<u32>((void*)r13, 0x8) = t14;
      u64 t15 = (u64)((u64)((u64)r13 + 0x48) + (u64)t13);
      At<void*>((void*)r13, 0x18) = (u8*)r13 + 0x48;
      At<u64>((void*)r13, 0x20) = t15;
      u32 v25 = At<u32>(frame, 0x50);
      u32 v26 = At<u32>(frame, 0x54);
      At<u32>((void*)r13, 0x28) = 0x0;
      At<u32>((void*)r13, 0x2C) = v25;
      At<u32>((void*)r13, 0x30) = v25;
      At<u32>((void*)r13, 0x34) = v26;
      u32 t16 = (u32)(v26 + v25);
      u32 v27 = At<u32>(frame, 0x58);
      At<u32>((void*)r13, 0x10) = 0x0;
      u32 v28 = At<u32>(frame, 0x60);
      At<u32>((void*)r13, 0x38) = t16;
      At<u32>((void*)r13, 0x3C) = v27;
      u32 m37;
      if (v28 == 0) {
       m37 = 0x1;
      } else {
       u64 v29 = At<u64>(frame, 0x5C);
       At<u64>((void*)r13, 0x48) = v29;
       u32 v30 = At<u32>(frame, 0x64);
       At<u32>((void*)r13, 0x50) = v30;
       At<u32>((void*)r13, 0x10) = 0x1;
       m37 = 0x2;
      }
      u32 v31 = At<u32>(frame, 0x6C);
      if (!(v31 == 0)) {
       u64 v32 = At<u64>(frame, 0x68);
       At<u64>((void*)r13, 0x54) = v32;
       u32 v33 = At<u32>(frame, 0x70);
       At<u32>((void*)r13, 0x10) = m37;
       At<u32>((void*)r13, 0x5C) = v33;
      }
      u32 v34 = At<u32>(frame, 0xB0);
      if (v34 != v21) {
       At<u32>(frame, 0xB0) = v21;  // warm 8
      }
      At<void*>(frame, 0x78) = G_71017737E0;
      u32 v35 = (u32)At<u8>(frame, 0xA0);
      u64 m76;
      f32 m71;
      f32 m72;
      f32 m73;
      f32 m74;
      if (v35 != 0) {
       u32 v36 = (u32)At<u8>(frame, 0xA2);
       u64 v37 = At<u64>(frame, 0x98);
       u64 m66;
       f32 m61;
       f32 m62;
       f32 m63;
       f32 m64;
       if (v36 != 0) {
        Floats4f r14 = Fn_71000FBF14(v37, v37);  // warm 9
        u64 xj14_1 = JUNK_X(1);  // warm 9
        m66 = xj14_1;  // warm 9
        m61 = r14.f0;  // warm 9
        m62 = r14.f1;  // warm 9
        m63 = r14.f2;  // warm 9
        m64 = r14.f3;  // warm 9
       } else {
        u64 m56;
        f32 m51;
        f32 m52;
        f32 m53;
        f32 m54;
        if (v37 == 0) {
         m56 = v37;
         m51 = JUNK_S(0);
         m52 = JUNK_S(1);
         m53 = JUNK_S(2);
         m54 = JUNK_S(3);
        } else {
         u64 v38 = At<u64>(G_710182C348, 0x10);
         u64 v39 = At<u64>(G_710182C348, 0);
         u64 t17 = (u64)(v37 - v39);
         u64 t18 = (u64)(t17 >> 17);
         u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
         u64 t20 = (u64)((u8*)v38) + t19;
         u64 v40 = At<u64>((void*)t20, 0x0);
         u64 v41 = At<u64>(G_710182C348, 0x20);
         u64 t21 = (u64)((v40 == 0x0ull) ? v41 : v40);
         u64 m46;
         f32 m41;
         f32 m42;
         f32 m43;
         f32 m44;
         if (t21 == 0) {
          m46 = v37;
          m41 = JUNK_S(0);
          m42 = JUNK_S(1);
          m43 = JUNK_S(2);
          m44 = JUNK_S(3);
         } else {
          u64 v42 = At<u64>((void*)t21, 0x0);
          u64 v43 = At<u64>((void*)v42, 0x30);
          Floats4f r15 = ((Floats4f (*)(u64, u64))v43)(t21, v37);
          u64 xj15_1 = JUNK_X(1);
          m46 = xj15_1;
          m41 = r15.f0;
          m42 = r15.f1;
          m43 = r15.f2;
          m44 = r15.f3;
         }
         m56 = m46;
         m51 = m41;
         m52 = m42;
         m53 = m43;
         m54 = m44;
        }
        m66 = m56;
        m61 = m51;
        m62 = m52;
        m63 = m53;
        m64 = m54;
       }
       m76 = m66;
       m71 = m61;
       m72 = m62;
       m73 = m63;
       m74 = m64;
      } else {
       m76 = y13;
       m71 = JUNK_S(0);
       m72 = JUNK_S(1);
       m73 = JUNK_S(2);
       m74 = JUNK_S(3);
      }
      u32 v44 = (u32)self->mUnk40;
      f32 m91;
      f32 m92;
      f32 m93;
      f32 m94;
      if (v44 != 0) {
       u64 v45 = self->mUnk48;  // warm 10
       f32 m81;  // warm 10
       f32 m82;  // warm 10
       f32 m83;  // warm 10
       f32 m84;  // warm 10
       if (v45 == 0) {  // warm 10
        m81 = m71;  // warm 10
        m82 = m72;  // warm 10
        m83 = m73;  // warm 10
        m84 = m74;  // warm 10
       } else {
        Floats4f r16 = Fn_71000FBF14(v45, m76);  // warm 11
        m81 = r16.f0;  // warm 11
        m82 = r16.f1;  // warm 11
        m83 = r16.f2;  // warm 11
        m84 = r16.f3;  // warm 11
       }
       m91 = m81;  // warm 12
       m92 = m82;  // warm 12
       m93 = m83;  // warm 12
       m94 = m84;  // warm 12
      } else {
       m91 = m71;
       m92 = m72;
       m93 = m73;
       m94 = m74;
      }
      self->mUnk48 = r13;
      self->mUnk40 = 0x1;
      u32 v46 = At<u32>((void*)r13, 0x8);
      u32 t22 = (u32)(v46 << 3);
      u32 t23 = (u32)(t22 + 0x20u);
      u64 t24 = (u64)(s32)t23;
      u64 r17 = ((u64 (*)(u64, u64, u64, u64))Fn_AllocGameMemory)(t24, 0x1, 0x9, 0x0);
      At<u32>((void*)r17, 0x0) = v46;
      At<u64>((void*)r17, 0x4) = 0x0;
      At<u64>(frame, 0x28) = (u64)v46;
      At<void*>((void*)r17, 0x10) = (u8*)r17 + 0x20;
      At<u64>((void*)r17, 0x18) = 0x0;
      f32 m114;
      f32 m115;
      f32 m116;
      f32 m117;
      u64 m122;
      u64 m123;
      if ((s32)v46 < (s32)0x1u) {
       m114 = JUNK_S(0);
       m115 = JUNK_S(1);
       m116 = JUNK_S(2);
       m117 = JUNK_S(3);
       m122 = t8;
       m123 = l3;
      } else {
       u64 l4 = 0x0;
       for (;;) {
        u64 v47 = At<u64>((void*)r17, 0x10);
        u64 t25 = (u64)&((u64*)(v47))[l4];
        At<u64>((void*)t25, 0x0) = 0x0;
        u64 v48 = (u64)(s32)At<u32>((void*)r17, 0x0);
        if ((s64)(u64)((u64)l4 + 0x1) < (s64)v48) {
         l4 = (u64)((u64)l4 + 0x1);
         continue;
        } else {
         break;
        }
       }
       f32 m104;
       f32 m105;
       f32 m106;
       f32 m107;
       u64 m112;
       u64 l5 = 0x0;
       for (;;) {
        u64 v49 = At<u64>(frame, 0x40);
        u32 v50 = At<u32>((void*)r13, 0xC);
        u64 v51 = At<u64>((void*)v49, 0x0);
        u64 v52 = At<u64>((void*)v51, 0x68);
        u64 r18 = ((u64 (*)(u64))v52)(v49);
        Fn_AllocFlagsScope_C1Et((frame + 0x78), 0x100);
        u32 t26 = (u32)(v50 + (u32)r18);
        u32 t27 = (u32)(t26 + 0x40u);
        u64 t28 = (u64)(s32)t27;
        u64 r20 = Fn_AllocTagged(t28, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
        At<u64>((void*)r20, 0x0) = 0x0;
        At<u32>((void*)r20, 0x8) = 0x0;
        At<u32>((void*)r20, 0xC) = v50;
        At<u64>((void*)r20, 0x10) = 0xFFFFFFFFFFFFFFFF;
        At<u8>((void*)r20, 0x18) = 0x0;
        At<u64>((void*)r20, 0x30) = v0;
        At<u64>((void*)r20, 0x20) = 0x0;
        At<u64>((void*)r20, 0x28) = 0x0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 t33 = (u64)(r20 + (u64)(s32)(u32)r18);
        u64 t34 = (u64)(0x0ull - (u64)(s32)(u32)r18);
        At<u32>((void*)r20, 0x38) = 0x0;
        u64 t35 = (u64)(t33 + 0x3Full);
        u64 t36 = (u64)(t35 & t34);
        At<u64>((void*)r20, 0x20) = t36;
        Floats4f r21 = Fn_AllocFlagsScope_D1Ev((frame + 0x78));
        u64 v53 = At<u64>((void*)r17, 0x10);
        u64 t37 = (u64)&((u64*)(v53))[l5];
        At<u64>((void*)t37, 0x0) = r20;
        u64 v54 = At<u64>(frame, 0x28);
        u64 v55 = At<u64>(frame, 0x30);
        if ((u64)((u64)l5 + 0x1) != v54) {
         l5 = (u64)((u64)l5 + 0x1);
         continue;
        } else {
         m104 = r21.f0;
         m105 = r21.f1;
         m106 = r21.f2;
         m107 = r21.f3;
         m112 = v55;
         break;
        }
       }
       m114 = m104;
       m115 = m105;
       m116 = m106;
       m117 = m107;
       m122 = (u64)((u64)l5 + 0x1);
       m123 = m112;
      }
      u64 v56 = At<u64>(frame, 0x38);
      At<u8>(frame, 0x78) = 0x1;
      At<u64>(frame, 0x80) = r17;
      Fn_710059E558(v56, (frame + 0x78));
      u32 v57 = (u32)At<u8>(frame, 0x78);
      f32 m132;
      f32 m133;
      f32 m134;
      f32 m135;
      if (v57 != 0) {
       u64 v58 = At<u64>(frame, 0x80);  // warm 13
       f32 m125;  // warm 13
       f32 m126;  // warm 13
       f32 m127;  // warm 13
       f32 m128;  // warm 13
       if (v58 == 0) {  // warm 13
        m125 = JUNK_S(0);  // warm 13
        m126 = JUNK_S(1);  // warm 13
        m127 = JUNK_S(2);  // warm 13
        m128 = JUNK_S(3);  // warm 13
       } else {
        Fn_7100E650F8(v58);  // warm 14
        Floats4f r24 = Fn_71000FBF14(v58, 0x0);  // warm 14
        m125 = r24.f0;  // warm 14
        m126 = r24.f1;  // warm 14
        m127 = r24.f2;  // warm 14
        m128 = r24.f3;  // warm 14
       }
       m132 = m125;  // warm 15
       m133 = m126;  // warm 15
       m134 = m127;  // warm 15
       m135 = m128;  // warm 15
      } else {
       m132 = JUNK_S(0);
       m133 = JUNK_S(1);
       m134 = JUNK_S(2);
       m135 = JUNK_S(3);
      }
      u64 v59 = self->mUnk48;
      self->mUnk08 = 0x1;
      u64 r25 = ((u64 (*)(u64, u64, u64, u64))Fn_AllocGameMemory)(0x28, 0x1, 0x9, 0x0);
      u32 v60 = At<u32>((void*)v59, 0x28);
      u32 v61 = At<u32>((void*)v59, 0x2C);
      At<u32>((void*)r25, 0x8) = 0x0;
      At<u32>((void*)r25, 0xB) = 0x0;
      At<u64>((void*)r25, 0x18) = 0x0;
      At<u64>((void*)r25, 0x20) = v59;
      At<u8>((void*)r25, 0xC) = 0x1;
      At<u32>((void*)r25, 0x10) = v60;
      At<u32>((void*)r25, 0x14) = v61;
      At<void*>((void*)r25, 0x0) = G_71017B4F50;
      u64 v62 = self->mUnk58;
      u64 v63 = At<u64>((void*)v62, 0x18);
      void* m143;
      if (v63 == 0) {
       m143 = (u8*)v62 + 0x18;
      } else {
       u64 v64 = At<u64>((void*)v63, 0x18);
       u64 m142;
       if (v64 == 0) {
        m142 = v63;
       } else {
        u64 l6 = v64;
        for (;;) {
         u64 v65 = At<u64>((void*)l6, 0x18);
         if (v65 != 0) {
          l6 = v65;
          continue;
         } else {
          break;
         }
        }
        m142 = l6;
       }
       m143 = (u8*)m142 + 0x18;
      }
      At<u64>((void*)m143, 0x0) = r25;
      __atomic_add_fetch((u32*)((u8*)r25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u64 v66 = self->mUnk48;
      u64 r26 = ((u64 (*)(u64, u64, u64, u64))Fn_AllocGameMemory)(0x20, 0x1, 0x9, 0x0);
      u32 v67 = At<u32>((void*)v66, 0x30);
      u32 v68 = At<u32>((void*)v66, 0x34);
      At<u32>((void*)r26, 0x8) = 0x0;
      At<u32>((void*)r26, 0xB) = 0x0;
      At<u64>((void*)r26, 0x18) = 0x0;
      At<u32>((void*)r26, 0x10) = v67;
      At<u32>((void*)r26, 0x14) = v68;
      At<void*>((void*)r26, 0x0) = G_71017B4F78;
      u64 v69 = self->mUnk58;
      u64 v70 = At<u64>((void*)v69, 0x18);
      void* m150;
      if (v70 == 0) {
       m150 = (u8*)v69 + 0x18;
      } else {
       u64 v71 = At<u64>((void*)v70, 0x18);
       u64 m149;
       if (v71 == 0) {
        m149 = v70;
       } else {
        u64 l7 = v71;
        for (;;) {
         u64 v72 = At<u64>((void*)l7, 0x18);
         if (v72 != 0) {
          l7 = v72;
          continue;
         } else {
          break;
         }
        }
        m149 = l7;
       }
       m150 = (u8*)m149 + 0x18;
      }
      At<u64>((void*)m150, 0x0) = r26;
      __atomic_add_fetch((u32*)((u8*)r26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u64 v73 = self->mUnk48;
      u32 v74 = At<u32>((void*)v73, 0x4);
      u64 m161;
      if (v74 == 0) {
       m161 = r26;
      } else {
       u64 r27 = ((u64 (*)(u64, u64, u64, u64))Fn_AllocGameMemory)(0x28, 0x1, 0x9, 0x0);
       u32 v75 = At<u32>((void*)v73, 0x38);
       u32 v76 = At<u32>((void*)v73, 0x3C);
       At<u64>((void*)r27, 0x18) = 0x0;
       At<u32>((void*)r27, 0x8) = 0x0;
       At<u32>((void*)r27, 0xB) = 0x0;
       At<void*>((void*)r27, 0x0) = G_71017B4FA0;
       At<u32>((void*)r27, 0x10) = v75;
       At<u32>((void*)r27, 0x14) = v76;
       u32 t46 = (u32)(v76 + v75);
       At<u32>((void*)r27, 0x20) = t46;
       At<u32>((void*)r27, 0x24) = 0x0;
       u64 v77 = self->mUnk58;
       u64 v78 = At<u64>((void*)v77, 0x18);
       void* m157;
       if (v78 == 0) {
        m157 = (u8*)v77 + 0x18;
       } else {
        u64 v79 = At<u64>((void*)v78, 0x18);
        u64 m156;
        if (v79 == 0) {
         m156 = v78;
        } else {
         u64 l8 = v79;
         for (;;) {
          u64 v80 = At<u64>((void*)l8, 0x18);
          if (v80 != 0) {
           l8 = v80;
           continue;
          } else {
           break;
          }
         }
         m156 = l8;
        }
        m157 = (u8*)m156 + 0x18;
       }
       At<u64>((void*)m157, 0x0) = r27;
       __atomic_add_fetch((u32*)((u8*)r27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m161 = r27;
      }
      u64 v81 = self->mUnk58;
      u64 v82 = At<u64>((void*)v81, 0x18);
      u64 m210;
      u64 m212;
      u64 m211;
      u64 m206;
      if (v82 == 0) {
       m210 = 0x1;
       m212 = v82;
       m211 = 0x0;
       m206 = m161;
      } else {
       u64 m197;
       u64 m199;
       u64 m198;
       u64 m194;
       u64 l9 = m161;
       u64 l10 = 0x1;
       u64 l11 = 0x0;
       u64 l12 = v82;
       for (;;) {
        __atomic_add_fetch((u32*)((u8*)l12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v83 = (u32)At<u8>((void*)l12, 0xE);
        u64 v84 = At<u64>((void*)l12, 0x18);
        u64 m175;
        u64 m176;
        u64 l13 = l10;
        u64 l14 = l11;
        for (;;) {
         u64 m172;
         u64 m173;
         if (v83 != 0) {
          m172 = l13;
          m173 = l14;
         } else {
          u64 m170;
          if ((u32)((u32)l14 & 0xFFu) == 0) {
           u32 v85 = At<u32>((void*)l12, 0x10);
           m170 = (u64)v85;
          } else {
           u32 v86 = At<u32>((void*)l12, 0x10);
           u64 m169;
           if ((s32)v86 >= (s32)(u32)l13) {
            m169 = l13;
           } else {
            m169 = (u64)v86;
           }
           m170 = m169;
          }
          m172 = m170;
          m173 = 0x1;
         }
         if (l12 == v84) {
          u64 nl13 = m172;
          u64 nl14 = m173;
          l13 = nl13;
          l14 = nl14;
          continue;
         } else {
          m175 = m172;
          m176 = m173;
          break;
         }
        }
        u32 m180;
        u32 t55 = __atomic_fetch_sub((u32*)((u8*)l12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m180 = (u32)(t55 == 0x1u);
        u64 m185;
        if (m180 != 0) {
         u64 v87 = At<u64>((void*)l12, 0x0);  // warm 16
         u64 v88 = At<u64>((void*)v87, 0x8);  // warm 16
         u64 r28 = ((u64 (*)(u64))v88)(l12);  // warm 16
         m185 = r28;  // warm 16
        } else {
         m185 = l12;
        }
        if (v84 != 0) {
         u64 nl9 = m185;
         u64 nl10 = m175;
         u64 nl11 = m176;
         u64 nl12 = v84;
         l9 = nl9;
         l10 = nl10;
         l11 = nl11;
         l12 = nl12;
         continue;
        } else {
         m197 = m175;
         m199 = v84;
         m198 = m176;
         m194 = m185;
         break;
        }
       }
       m210 = m197;
       m212 = m199;
       m211 = m198;
       m206 = m194;
      }
      u32 v89 = At<u32>((void*)v81, 0x0);
      if ((s32)v89 < (s32)0x1u) {
       u64 nl0 = m210;
       u64 nl1 = m122;
       u64 nl2 = m212;
       u64 nl3 = m123;
       l0 = nl0;
       l1 = nl1;
       l2 = nl2;
       l3 = nl3;
       continue;
      } else {
       u64 m230;
       if ((u32)((u32)m211 & 0xFFu) == 0) {
        u64 m218;
        u64 l15 = (u64)v89;
        u64 l16 = 0x0;
        for (;;) {
         u64 v90 = At<u64>((void*)v81, 0x10);
         u64 t59 = (u64)&((u64*)(v90))[l16];
         u64 v91 = At<u64>((void*)t59, 0x0);
         u32 v92 = (u32)At<u8>((void*)v91, 0x18);
         u64 m215;
         if (v92 == 0x3u) {
          At<u8>((void*)v91, 0x18) = 0x0;  // warm 17
          u32 v93 = At<u32>((void*)v81, 0x0);  // warm 17
          m215 = (u64)v93;  // warm 17
         } else {
          m215 = l15;
         }
         if ((s64)(u64)((u64)l16 + 0x1) < (s64)(u64)(s32)(u32)m215) {
          u64 nl15 = m215;
          u64 nl16 = (u64)((u64)l16 + 0x1);
          l15 = nl15;
          l16 = nl16;
          continue;
         } else {
          m218 = m215;
          break;
         }
        }
        m230 = m218;
       } else {
        u64 m226;
        u64 l17 = (u64)v89;
        u64 l18 = 0x0;
        for (;;) {
         u64 v94 = At<u64>((void*)v81, 0x10);
         u64 t60 = (u64)&((u64*)(v94))[l18];
         u64 v95 = At<u64>((void*)t60, 0x0);
         u32 v96 = (u32)At<u8>((void*)v95, 0x18);
         u64 m222;
         if (v96 == 0x3u) {
          u32 v97 = At<u32>((void*)v95, 0x0);
          u32 v98 = At<u32>((void*)v95, 0x4);
          u32 t61 = (u32)(v98 + v97);
          u64 m219;
          if ((s32)t61 > (s32)(u32)m210) {
           m219 = l17;
          } else {
           At<u8>((void*)v95, 0x18) = 0x0;
           u32 v99 = At<u32>((void*)v81, 0x0);
           m219 = (u64)v99;
          }
          m222 = m219;
         } else {
          m222 = l17;
         }
         if ((s64)(u64)((u64)l18 + 0x1) < (s64)(u64)(s32)(u32)m222) {
          u64 nl17 = m222;
          u64 nl18 = (u64)((u64)l18 + 0x1);
          l17 = nl17;
          l18 = nl18;
          continue;
         } else {
          m226 = m222;
          break;
         }
        }
        m230 = m226;
       }
       if ((s32)(u32)m230 < (s32)0x1u) {
        u64 nl0 = m210;
        u64 nl1 = m122;
        u64 nl2 = m212;
        u64 nl3 = m123;
        l0 = nl0;
        l1 = nl1;
        l2 = nl2;
        l3 = nl3;
        continue;
       } else {
        u64 l19 = m206;
        u64 l20 = 0x0;
        u64 l21 = m123;
        u64 l22 = m230;
        for (;;) {
         u64 v100 = At<u64>((void*)v81, 0x10);
         u64 t62 = (u64)&((u64*)(v100))[l20];
         u64 v101 = At<u64>((void*)t62, 0x0);
         u32 v102 = (u32)At<u8>((void*)v101, 0x18);
         u64 m296;
         u64 m291;
         u64 m295;
         if (v102 == 0) {
          u64 v103 = self->mUnk48;
          if (v103 == 0) {
           u64 nl0 = l20;
           u64 nl1 = m122;
           u64 nl2 = m212;
           u64 nl3 = l21;
           l0 = nl0;
           l1 = nl1;
           l2 = nl2;
           l3 = nl3;
           goto cont0;
          } else {
           u64 v104 = (u64)(s32)At<u32>((void*)v81, 0x8);
           u32 v105 = At<u32>((void*)v103, 0x10);
           u64 m285;
           u64 m280;
           u64 m284;
           if ((s32)(u32)v104 >= (s32)v105) {
            m285 = l22;
            m280 = l19;
            m284 = l21;
           } else {
            u64 v106 = At<u64>((void*)v103, 0x18);
            u32 t63 = (u32)((u32)v104 + 0x1u);
            At<u32>((void*)v81, 0x8) = t63;
            u64 m274;
            u64 m269;
            u64 m273;
            if (v106 == 0) {
             m274 = l22;
             m269 = l19;
             m273 = l21;
            } else {
             u64 v107 = At<u64>(frame, 0x40);
             u64 t64 = (u64)(v106 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0xCu);
             u64 v108 = At<u64>((void*)v101, 0x20);
             u64 v109 = At<u64>((void*)t64, 0x0);
             u32 v110 = At<u32>((void*)t64, 0x8);
             At<u32>((void*)v101, 0x8) = v110;
             At<u64>((void*)v101, 0x0) = v109;
             u64 v111 = (u64)(s32)At<u32>((void*)t64, 0x8);
             u64 v112 = At<u64>((void*)v107, 0x0);
             u64 v113 = (u64)(s32)At<u32>((void*)v101, 0x0);
             u64 v114 = At<u64>((void*)v112, 0x20);
             new ((frame + 0x78)) Result(((Result (*)(u64, u64, u64, u64, u64))v114)(v107, v108, v111, 0x0, v113));
             u64 v115 = At<u64>((void*)v101, 0x28);
             u64 v116 = At<u64>(frame, 0x78);
             u64 m249;
             if (v115 == v116) {
              m249 = JUNK_X(0);
             } else {
              u64 v117 = At<u64>((void*)v101, 0x30);
              u32 m233;
              u32 t66 = __atomic_sub_fetch((u32*)((u8*)v117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              m233 = t66;
              u64 m238;
              if ((s32)m233 <= (s32)0x0u) {
               u64 v118 = At<u64>((void*)v101, 0x30);  // warm 18
               u64 v119 = At<u64>((void*)v118, 0x0);  // warm 18
               u64 v120 = At<u64>((void*)v119, 0x8);  // warm 18
               u64 r30 = ((u64 (*)(u64))v120)(v118);  // warm 18
               m238 = r30;  // warm 18
              } else {
               m238 = JUNK_X(0);
              }
              u64 v121 = At<u64>(frame, 0x78);
              u64 v122 = At<u64>(frame, 0x80);
              At<u64>(frame, 0x78) = 0x0;
              At<u64>(frame, 0x80) = v0;
              At<u64>((void*)v101, 0x28) = v121;
              At<u64>((void*)v101, 0x30) = v122;
              __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              m249 = m238;
             }
             u64 v123 = At<u64>(frame, 0x80);
             u32 m255;
             u32 t74 = __atomic_sub_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m255 = t74;
             u64 m260;
             if ((s32)m255 <= (s32)0x0u) {
              u64 v124 = At<u64>(frame, 0x80);  // warm 19
              u64 v125 = At<u64>((void*)v124, 0x0);  // warm 19
              u64 v126 = At<u64>((void*)v125, 0x8);  // warm 19
              u64 r31 = ((u64 (*)(u64))v126)(v124);  // warm 19
              m260 = r31;  // warm 19
             } else {
              m260 = m249;
             }
             u64 v127 = At<u64>(frame, 0x30);
             At<u8>((void*)v101, 0x18) = 0x1;
             u32 v128 = At<u32>((void*)v81, 0x0);
             m274 = (u64)v128;
             m269 = m260;
             m273 = v127;
            }
            m285 = m274;
            m280 = m269;
            m284 = m273;
           }
           m296 = m285;
           m291 = m280;
           m295 = m284;
           goto tail2;
          }
         } else {
          m296 = l22;
          m291 = l19;
          m295 = l21;
          goto tail2;
         }
         tail2:;
         {
          if ((s64)(u64)((u64)l20 + 0x1) < (s64)(u64)(s32)(u32)m296) {
           u64 nl19 = m291;
           u64 nl20 = (u64)((u64)l20 + 0x1);
           u64 nl21 = m295;
           u64 nl22 = m296;
           l19 = nl19;
           l20 = nl20;
           l21 = nl21;
           l22 = nl22;
           continue;
          } else {
           u64 nl0 = (u64)((u64)l20 + 0x1);
           u64 nl1 = m122;
           u64 nl2 = m212;
           u64 nl3 = m295;
           l0 = nl0;
           l1 = nl1;
           l2 = nl2;
           l3 = nl3;
           goto cont0;
          }
         }
        }
       }
      }
     }
    }
   } else {
    u64 v129 = self->mUnk58;
    if (v129 == 0) {
     continue;
    } else {
     u32 v130 = At<u32>((void*)v129, 0x0);
     u64 m406;
     u64 m409;
     u64 m411;
     if ((s32)v130 < (s32)0x1u) {
      m406 = m3;
      m409 = l0;
      m411 = l3;
     } else {
      u64 m394;
      u64 m397;
      u64 m399;
      f32 l23 = m0;
      u64 l24 = m3;
      u64 l25 = 0x0;
      u64 l26 = l3;
      for (;;) {
       u64 v131 = At<u64>((void*)v129, 0x10);
       u64 t77 = (u64)&((u64*)(v131))[l25];
       u64 v132 = At<u64>((void*)t77, 0x0);
       u32 v133 = (u32)At<u8>((void*)v132, 0x18);
       u32 m388;
       f32 m383;
       u64 m384;
       u64 m387;
       if (v133 != 0x1u) {
        if (v133 != 0x2u) {
         m388 = v133;
         m383 = l23;
         m384 = l24;
         m387 = l26;
         goto tail4;
        } else {
         goto tail5;
        }
        tail5:;
        {
         u64 v134 = (u64)(s32)At<u32>((void*)v129, 0x0);
         if ((s64)(u64)((u64)l25 + 0x1) < (s64)v134) {
          l25 = (u64)((u64)l25 + 0x1);
          continue;
         } else {
          m394 = l24;
          m397 = (u64)((u64)l25 + 0x1);
          m399 = l26;
          break;
         }
        }
       } else {
        u64 v135 = At<u64>((void*)v132, 0x28);
        u64 v136 = At<u64>((void*)v135, 0x0);
        u64 v137 = At<u64>((void*)v136, 0x18);
        u64 r32 = ((u64 (*)(u64, f32, f32))v137)(v135, l23, JUNK_S(1));
        u64 m377;
        u64 m380;
        if ((((u32)r32 >> 0) & 1) != 0) {
         u64 v138 = At<u64>((void*)v132, 0x28);
         u64 v139 = At<u64>((void*)v138, 0x0);
         u64 v140 = At<u64>((void*)v139, 0x20);
         u64 r33 = ((u64 (*)(u64))v140)(v138);
         u64 m372;
         if ((((u32)r33 >> 0) & 1) == 0) {
          At<u8>((void*)v132, 0x18) = 0x5;  // warm 20
          __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 20
          u64 v141 = At<u64>((void*)v132, 0x28);  // warm 20
          u64 m317;  // warm 20
          if (v141 == 0) {  // warm 20
           m317 = r33;  // warm 20
          } else {
           u64 v142 = At<u64>((void*)v132, 0x30);  // warm 21
           u32 m301;  // warm 21
           u32 t83 = __atomic_sub_fetch((u32*)((u8*)v142 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 21
           m301 = t83;  // warm 21
           u64 m306;  // warm 21
           if ((s32)m301 <= (s32)0x0u) {  // warm 21
            u64 v143 = At<u64>((void*)v132, 0x30);  // warm 21
            u64 v144 = At<u64>((void*)v143, 0x0);  // warm 21
            u64 v145 = At<u64>((void*)v144, 0x8);  // warm 21
            u64 r34 = ((u64 (*)(u64))v145)(v143);  // warm 21
            m306 = r34;  // warm 21
           } else {
            m306 = r33;  // warm 22
           }
           At<u64>((void*)v132, 0x28) = 0x0;  // warm 23
           At<u64>((void*)v132, 0x30) = v0;  // warm 23
           __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 23
           m317 = m306;  // warm 23
          }
          u32 m323;  // warm 24
          u32 t91 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 24
          m323 = t91;  // warm 24
          u64 v146 = At<u64>(frame, 0x30);  // warm 24
          u64 m328;  // warm 24
          if ((s32)m323 > (s32)0x0u) {  // warm 24
           m328 = m317;  // warm 24
          } else {
           u64 v147 = At<u64>((void*)v0, 0x0);  // warm 25
           u64 v148 = At<u64>((void*)v147, 0x8);  // warm 25
           u64 r35 = ((u64 (*)(u64))v148)(v0);  // warm 25
           m328 = r35;  // warm 25
          }
          m377 = m328;  // warm 26
          m380 = v146;  // warm 26
          goto tail7;  // warm 26
         } else {
          __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v149 = At<u64>((void*)v132, 0x28);
          u64 m352;
          if (v149 == 0) {
           m352 = r33;
          } else {
           u64 v150 = At<u64>((void*)v132, 0x30);
           u32 m336;
           u32 t99 = __atomic_sub_fetch((u32*)((u8*)v150 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m336 = t99;
           u64 m341;
           if ((s32)m336 <= (s32)0x0u) {
            u64 v151 = At<u64>((void*)v132, 0x30);
            u64 v152 = At<u64>((void*)v151, 0x0);
            u64 v153 = At<u64>((void*)v152, 0x8);
            u64 r36 = ((u64 (*)(u64))v153)(v151);
            m341 = r36;
           } else {
            m341 = r33;
           }
           At<u64>((void*)v132, 0x28) = 0x0;
           At<u64>((void*)v132, 0x30) = v0;
           __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m352 = m341;
          }
          u32 m358;
          u32 t107 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m358 = t107;
          u64 m363;
          if ((s32)m358 <= (s32)0x0u) {
           u64 v154 = At<u64>((void*)v0, 0x0);
           u64 v155 = At<u64>((void*)v154, 0x8);
           u64 r37 = ((u64 (*)(u64))v155)(v0);
           m363 = r37;
          } else {
           m363 = m352;
          }
          u32 v156 = At<u32>((void*)v132, 0x4);
          u32 v157 = At<u32>((void*)v132, 0x8);
          u32 t110 = (u32)((v157 == v156) ? 0x2u + 1 : 0x2u);
          At<u8>((void*)v132, 0x18) = (u8)t110;
          m372 = m363;
          goto tail8;
         }
         tail8:;
         {
          u64 v158 = (u64)(s32)At<u32>((void*)v129, 0x0);
          if ((s64)(u64)((u64)l25 + 0x1) < (s64)v158) {
           u64 nl24 = m372;
           u64 nl25 = (u64)((u64)l25 + 0x1);
           l24 = nl24;
           l25 = nl25;
           continue;
          } else {
           m394 = m372;
           m397 = (u64)((u64)l25 + 0x1);
           m399 = l26;
           break;
          }
         }
        } else {
         m377 = r32;
         m380 = l26;
         goto tail7;
        }
        tail7:;
        {
         u32 v159 = (u32)At<u8>((void*)v132, 0x18);
         m388 = v159;
         m383 = JUNK_S(0);
         m384 = m377;
         m387 = m380;
         goto tail4;
        }
       }
       tail4:;
       {
        if (m388 == 0x5u) {
         m394 = m384;
         m397 = l25;
         m399 = m387;
         break;
        } else {
         u64 v160 = (u64)(s32)At<u32>((void*)v129, 0x0);
         if ((s64)(u64)((u64)l25 + 0x1) < (s64)v160) {
          f32 nl23 = m383;
          u64 nl24 = m384;
          u64 nl25 = (u64)((u64)l25 + 0x1);
          u64 nl26 = m387;
          l23 = nl23;
          l24 = nl24;
          l25 = nl25;
          l26 = nl26;
          continue;
         } else {
          m394 = m384;
          m397 = (u64)((u64)l25 + 0x1);
          m399 = m387;
          break;
         }
        }
       }
      }
      m406 = m394;
      m409 = m397;
      m411 = m399;
     }
     u64 v161 = At<u64>((void*)v129, 0x18);
     u64 m500;
     u64 m503;
     u64 m562;
     u64 m505;
     u64 m564;
     u64 m565;
     u64 m563;
     u64 m559;
     if (v161 == 0) {
      m500 = m406;
      m503 = m409;
      m505 = v161;
      goto tail12;
     }
     {
      u32 m444;
      u64 m441;
      u64 m445;
      u64 l27 = m406;
      u64 l28 = 0x1;
      u64 l29 = v161;
      for (;;) {
       __atomic_add_fetch((u32*)((u8*)l29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 m423;
       u64 m420;
       u32 m422;
       u64 l30 = l27;
       u64 l31 = l28;
       for (;;) {
        u64 v162 = At<u64>((void*)l29, 0x0);
        u64 v163 = At<u64>((void*)v162, 0x10);
        u64 r38 = ((u64 (*)(u64, void*, f32, f32))v163)(l29, self, JUNK_S(0), JUNK_S(1));
        u32 v164 = (u32)At<u8>((void*)l29, 0xE);
        u64 v165 = At<u64>((void*)l29, 0x18);
        u32 t115 = (u32)((v164 != 0x0u) ? 1 : 0);
        u32 t116 = (u32)((u32)l31 & t115);
        if (l29 == v165) {
         u64 nl30 = r38;
         u64 nl31 = (u64)t116;
         l30 = nl30;
         l31 = nl31;
         continue;
        } else {
         m423 = v165;
         m420 = r38;
         m422 = t116;
         break;
        }
       }
       u32 m427;
       u32 t117 = __atomic_fetch_sub((u32*)((u8*)l29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m427 = (u32)(t117 == 0x1u);
       u64 m432;
       if (m427 != 0) {
        u64 v166 = At<u64>((void*)l29, 0x0);
        u64 v167 = At<u64>((void*)v166, 0x8);
        ((void (*)(u64))v167)(l29);
        u64 xj39_0 = JUNK_X(0);
        m432 = xj39_0;
       } else {
        m432 = m420;
       }
       if (m423 != 0) {
        u64 nl27 = m432;
        u64 nl28 = (u64)m422;
        u64 nl29 = m423;
        l27 = nl27;
        l28 = nl28;
        l29 = nl29;
        continue;
       } else {
        m444 = m422;
        m441 = m432;
        m445 = m423;
        break;
       }
      }
      u64 m491;
      u64 m483;
      u64 m493;
      u64 m492;
      u64 m488;
      if (m444 != 0) {
       m500 = m441;
       m503 = (u64)m444;
       m505 = m445;
       goto tail12;
      }
      {
       u64 v168 = At<u64>((void*)v129, 0x18);
       if (v168 == 0) {
        m483 = v168;
        goto tail13;
       }
       u64 m478;
       u64 m480;
       u64 m479;
       u64 m475;
       u64 l32 = m441;
       u64 l33 = (u64)m444;
       u64 l34 = 0x0;
       u64 l35 = v168;
       for (;;) {
        __atomic_add_fetch((u32*)((u8*)l35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v169 = (u32)At<u8>((void*)l35, 0xE);
        u64 v170 = At<u64>((void*)l35, 0x18);
        u64 m456;
        u64 m457;
        u64 l36 = l33;
        u64 l37 = l34;
        for (;;) {
         u64 m453;
         u64 m454;
         if (v169 != 0) {
          m453 = l36;
          m454 = l37;
         } else {
          u64 m451;
          if ((u32)((u32)l37 & 0xFFu) == 0) {
           u32 v171 = At<u32>((void*)l35, 0x10);
           m451 = (u64)v171;
          } else {
           u32 v172 = At<u32>((void*)l35, 0x10);
           u64 m450;
           if ((s32)v172 >= (s32)(u32)l36) {
            m450 = l36;
           } else {
            m450 = (u64)v172;
           }
           m451 = m450;
          }
          m453 = m451;
          m454 = 0x1;
         }
         if (l35 == v170) {
          u64 nl36 = m453;
          u64 nl37 = m454;
          l36 = nl36;
          l37 = nl37;
          continue;
         } else {
          m456 = m453;
          m457 = m454;
          break;
         }
        }
        u32 m461;
        u32 t125 = __atomic_fetch_sub((u32*)((u8*)l35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m461 = (u32)(t125 == 0x1u);
        u64 m466;
        if (m461 != 0) {
         u64 v173 = At<u64>((void*)l35, 0x0);
         u64 v174 = At<u64>((void*)v173, 0x8);
         u64 r40 = ((u64 (*)(u64))v174)(l35);
         m466 = r40;
        } else {
         m466 = l35;
        }
        if (v170 != 0) {
         u64 nl32 = m466;
         u64 nl33 = m456;
         u64 nl34 = m457;
         u64 nl35 = v170;
         l32 = nl32;
         l33 = nl33;
         l34 = nl34;
         l35 = nl35;
         continue;
        } else {
         m478 = m456;
         m480 = v170;
         m479 = m457;
         m475 = m466;
         break;
        }
       }
       m491 = m478;
       m493 = m480;
       m492 = m479;
       m488 = m475;
       goto tail14;
      }
      tail13:;
      {
       m491 = (u64)m444;
       m493 = m483;
       m492 = 0x0;
       m488 = m441;
      }
      tail14:;
      m562 = m491;
      m564 = m445;
      m565 = m493;
      m563 = m492;
      m559 = m488;
      goto tail15;
     }
     tail12:;
     {
      self->mUnk08 = 0x2;
      u64 v175 = At<u64>((void*)v129, 0x18);
      u64 m550;
      u64 m552;
      u64 m551;
      u64 m547;
      if (v175 != 0) {
       u64 m538;
       u64 m540;
       u64 m539;
       u64 m535;
       u64 l38 = m500;
       u64 l39 = m503;
       u64 l40 = 0x0;
       u64 l41 = v175;
       for (;;) {
        __atomic_add_fetch((u32*)((u8*)l41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v176 = (u32)At<u8>((void*)l41, 0xE);
        u64 v177 = At<u64>((void*)l41, 0x18);
        u64 m516;
        u64 m517;
        u64 l42 = l39;
        u64 l43 = l40;
        for (;;) {
         u64 m513;
         u64 m514;
         if (v176 != 0) {
          m513 = l42;
          m514 = l43;
         } else {
          u64 m511;
          if ((u32)((u32)l43 & 0xFFu) == 0) {
           u32 v178 = At<u32>((void*)l41, 0x10);
           m511 = (u64)v178;
          } else {
           u32 v179 = At<u32>((void*)l41, 0x10);
           u64 m510;
           if ((s32)v179 >= (s32)(u32)l42) {
            m510 = l42;
           } else {
            m510 = (u64)v179;
           }
           m511 = m510;
          }
          m513 = m511;
          m514 = 0x1;
         }
         if (l41 == v177) {
          u64 nl42 = m513;
          u64 nl43 = m514;
          l42 = nl42;
          l43 = nl43;
          continue;
         } else {
          m516 = m513;
          m517 = m514;
          break;
         }
        }
        u32 m521;
        u32 t133 = __atomic_fetch_sub((u32*)((u8*)l41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m521 = (u32)(t133 == 0x1u);
        u64 m526;
        if (m521 != 0) {
         u64 v180 = At<u64>((void*)l41, 0x0);
         u64 v181 = At<u64>((void*)v180, 0x8);
         u64 r41 = ((u64 (*)(u64, f32, f32))v181)(l41, JUNK_S(0), JUNK_S(1));
         m526 = r41;
        } else {
         m526 = l41;
        }
        if (v177 != 0) {
         u64 nl38 = m526;
         u64 nl39 = m516;
         u64 nl40 = m517;
         u64 nl41 = v177;
         l38 = nl38;
         l39 = nl39;
         l40 = nl40;
         l41 = nl41;
         continue;
        } else {
         m538 = m516;
         m540 = v177;
         m539 = m517;
         m535 = m526;
         break;
        }
       }
       m550 = m538;
       m552 = m540;
       m551 = m539;
       m547 = m535;
      } else {
       m550 = m503;
       m552 = v175;
       m551 = 0x0;
       m547 = m500;
      }
      m562 = m550;
      m564 = m505;
      m565 = m552;
      m563 = m551;
      m559 = m547;
     }
     tail15:;
     u32 v182 = At<u32>((void*)v129, 0x0);
     if ((s32)v182 < (s32)0x1u) {
      u64 nl0 = m562;
      u64 nl1 = m564;
      u64 nl2 = m565;
      u64 nl3 = m411;
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      l3 = nl3;
      continue;
     } else {
      u64 m583;
      if ((u32)((u32)m563 & 0xFFu) == 0) {
       u64 m571;
       u64 l44 = (u64)v182;
       u64 l45 = 0x0;
       for (;;) {
        u64 v183 = At<u64>((void*)v129, 0x10);
        u64 t137 = (u64)&((u64*)(v183))[l45];
        u64 v184 = At<u64>((void*)t137, 0x0);
        u32 v185 = (u32)At<u8>((void*)v184, 0x18);
        u64 m568;
        if (v185 == 0x3u) {
         At<u8>((void*)v184, 0x18) = 0x0;
         u32 v186 = At<u32>((void*)v129, 0x0);
         m568 = (u64)v186;
        } else {
         m568 = l44;
        }
        if ((s64)(u64)((u64)l45 + 0x1) < (s64)(u64)(s32)(u32)m568) {
         u64 nl44 = m568;
         u64 nl45 = (u64)((u64)l45 + 0x1);
         l44 = nl44;
         l45 = nl45;
         continue;
        } else {
         m571 = m568;
         break;
        }
       }
       m583 = m571;
      } else {
       u64 m579;
       u64 l46 = (u64)v182;
       u64 l47 = 0x0;
       for (;;) {
        u64 v187 = At<u64>((void*)v129, 0x10);
        u64 t138 = (u64)&((u64*)(v187))[l47];
        u64 v188 = At<u64>((void*)t138, 0x0);
        u32 v189 = (u32)At<u8>((void*)v188, 0x18);
        u64 m575;
        if (v189 == 0x3u) {
         u32 v190 = At<u32>((void*)v188, 0x0);
         u32 v191 = At<u32>((void*)v188, 0x4);
         u32 t139 = (u32)(v191 + v190);
         u64 m572;
         if ((s32)t139 > (s32)(u32)m562) {
          m572 = l46;
         } else {
          At<u8>((void*)v188, 0x18) = 0x0;
          u32 v192 = At<u32>((void*)v129, 0x0);
          m572 = (u64)v192;
         }
         m575 = m572;
        } else {
         m575 = l46;
        }
        if ((s64)(u64)((u64)l47 + 0x1) < (s64)(u64)(s32)(u32)m575) {
         u64 nl46 = m575;
         u64 nl47 = (u64)((u64)l47 + 0x1);
         l46 = nl46;
         l47 = nl47;
         continue;
        } else {
         m579 = m575;
         break;
        }
       }
       m583 = m579;
      }
      if ((s32)(u32)m583 < (s32)0x1u) {
       u64 nl0 = m562;
       u64 nl1 = m564;
       u64 nl2 = m565;
       u64 nl3 = m411;
       l0 = nl0;
       l1 = nl1;
       l2 = nl2;
       l3 = nl3;
       continue;
      } else {
       u64 l48 = m559;
       u64 l49 = 0x0;
       u64 l50 = m583;
       for (;;) {
        u64 v193 = At<u64>((void*)v129, 0x10);
        u64 t140 = (u64)&((u64*)(v193))[l49];
        u64 v194 = At<u64>((void*)t140, 0x0);
        u32 v195 = (u32)At<u8>((void*)v194, 0x18);
        u64 m646;
        u64 m642;
        if (v195 == 0) {
         u64 v196 = self->mUnk48;
         if (v196 == 0) {
          u64 nl0 = l49;
          u64 nl1 = m564;
          u64 nl2 = m565;
          u64 nl3 = m411;
          l0 = nl0;
          l1 = nl1;
          l2 = nl2;
          l3 = nl3;
          goto cont0;
         } else {
          u64 v197 = (u64)(s32)At<u32>((void*)v129, 0x8);
          u32 v198 = At<u32>((void*)v196, 0x10);
          u64 m636;
          u64 m632;
          if ((s32)(u32)v197 >= (s32)v198) {
           m636 = l50;
           m632 = l48;
          } else {
           u64 v199 = At<u64>((void*)v196, 0x18);
           u32 t141 = (u32)((u32)v197 + 0x1u);
           At<u32>((void*)v129, 0x8) = t141;
           u64 m626;
           u64 m622;
           if (v199 == 0) {
            m626 = l50;
            m622 = l48;
           } else {
            u64 v200 = At<u64>(frame, 0x40);
            u64 t142 = (u64)(v199 + (u64)(s64)(s32)(u32)v197 * (u64)(s64)(s32)0xCu);
            u64 v201 = At<u64>((void*)v194, 0x20);
            u64 v202 = At<u64>((void*)t142, 0x0);
            u32 v203 = At<u32>((void*)t142, 0x8);
            At<u32>((void*)v194, 0x8) = v203;
            At<u64>((void*)v194, 0x0) = v202;
            u64 v204 = (u64)(s32)At<u32>((void*)t142, 0x8);
            u64 v205 = At<u64>((void*)v200, 0x0);
            u64 v206 = (u64)(s32)At<u32>((void*)v194, 0x0);
            u64 v207 = At<u64>((void*)v205, 0x20);
            new ((frame + 0x78)) Result(((Result (*)(u64, u64, u64, u64, u64, f32, f32))v207)(v200, v201, v204, 0x0, v206, JUNK_S(0), JUNK_S(1)));
            u64 v208 = At<u64>((void*)v194, 0x28);
            u64 v209 = At<u64>(frame, 0x78);
            u64 m602;
            if (v208 == v209) {
             m602 = JUNK_X(0);
            } else {
             u64 v210 = At<u64>((void*)v194, 0x30);
             u32 m586;
             u32 t144 = __atomic_sub_fetch((u32*)((u8*)v210 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m586 = t144;
             u64 m591;
             if ((s32)m586 <= (s32)0x0u) {
              u64 v211 = At<u64>((void*)v194, 0x30);
              u64 v212 = At<u64>((void*)v211, 0x0);
              u64 v213 = At<u64>((void*)v212, 0x8);
              u64 r43 = ((u64 (*)(u64))v213)(v211);
              m591 = r43;
             } else {
              m591 = JUNK_X(0);
             }
             u64 v214 = At<u64>(frame, 0x78);
             u64 v215 = At<u64>(frame, 0x80);
             At<u64>(frame, 0x78) = 0x0;
             At<u64>(frame, 0x80) = v0;
             At<u64>((void*)v194, 0x28) = v214;
             At<u64>((void*)v194, 0x30) = v215;
             __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m602 = m591;
            }
            u64 v216 = At<u64>(frame, 0x80);
            u32 m608;
            u32 t152 = __atomic_sub_fetch((u32*)((u8*)v216 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m608 = t152;
            u64 m613;
            if ((s32)m608 <= (s32)0x0u) {
             u64 v217 = At<u64>(frame, 0x80);
             u64 v218 = At<u64>((void*)v217, 0x0);
             u64 v219 = At<u64>((void*)v218, 0x8);
             u64 r44 = ((u64 (*)(u64))v219)(v217);
             m613 = r44;
            } else {
             m613 = m602;
            }
            At<u8>((void*)v194, 0x18) = 0x1;
            u32 v220 = At<u32>((void*)v129, 0x0);
            m626 = (u64)v220;
            m622 = m613;
           }
           m636 = m626;
           m632 = m622;
          }
          m646 = m636;
          m642 = m632;
          goto tail16;
         }
        } else {
         m646 = l50;
         m642 = l48;
         goto tail16;
        }
        tail16:;
        {
         if ((s64)(u64)((u64)l49 + 0x1) < (s64)(u64)(s32)(u32)m646) {
          u64 nl48 = m642;
          u64 nl49 = (u64)((u64)l49 + 0x1);
          u64 nl50 = m646;
          l48 = nl48;
          l49 = nl49;
          l50 = nl50;
          continue;
         } else {
          u64 nl0 = (u64)((u64)l49 + 0x1);
          u64 nl1 = m564;
          u64 nl2 = m565;
          u64 nl3 = m411;
          l0 = nl0;
          l1 = nl1;
          l2 = nl2;
          l3 = nl3;
          goto cont0;
         }
        }
       }
      }
     }
    }
   }
  }
 }
 ret.mUnk00 = (u8)m655;
 ret.mUnk08 = m651;
 return ret;
}
