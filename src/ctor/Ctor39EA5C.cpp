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
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_7101788470[] __asm__("g_7101788470");
extern u8 G_7101788DA0[] __asm__("g_7101788DA0");
extern u8 G_7101788F28[] __asm__("g_7101788F28");
extern u8 G_71017890B0[] __asm__("g_71017890B0");
extern u8 G_710178AFC0[] __asm__("g_710178AFC0");
extern u8 G_710178B458[] __asm__("g_710178B458");
extern u8 G_710178EC98[] __asm__("g_710178EC98");
extern u8 G_710178F420[] __asm__("g_710178F420");
extern u8 G_710178F5A8[] __asm__("g_710178F5A8");
extern u8 G_710178F730[] __asm__("g_710178F730");
extern u8 G_710178F8B8[] __asm__("g_710178F8B8");
extern u8 G_710178FA40[] __asm__("g_710178FA40");
extern u8 G_710178FBC8[] __asm__("g_710178FBC8");
extern u8 G_710178FD50[] __asm__("g_710178FD50");
extern u8 G_710178FED8[] __asm__("g_710178FED8");
extern u8 G_7101790060[] __asm__("g_7101790060");
extern u8 G_71017901E8[] __asm__("g_71017901E8");
extern u8 G_7101790370[] __asm__("g_7101790370");
extern u8 G_71017904F8[] __asm__("g_71017904F8");
extern u8 G_7101790680[] __asm__("g_7101790680");
extern u8 G_7101790808[] __asm__("g_7101790808");
extern u8 G_7101851884[] __asm__("g_7101851884") __attribute__((aligned(4)));
extern u8 G_71018518AC[] __asm__("g_71018518AC") __attribute__((aligned(4)));
extern u8 G_71018518E4[] __asm__("g_71018518E4") __attribute__((aligned(4)));
extern u8 G_710185193C[] __asm__("g_710185193C") __attribute__((aligned(4)));
extern u8 G_7101851964[] __asm__("g_7101851964") __attribute__((aligned(4)));
extern u8 G_710185198C[] __asm__("g_710185198C") __attribute__((aligned(4)));
extern u8 G_71018519B4[] __asm__("g_71018519B4") __attribute__((aligned(4)));
extern u8 G_7101851BCC[] __asm__("g_7101851BCC") __attribute__((aligned(4)));
extern u8 G_7101851BD4[] __asm__("g_7101851BD4") __attribute__((aligned(4)));
extern u8 G_7101851BDC[] __asm__("g_7101851BDC") __attribute__((aligned(4)));
extern u8 G_7101851BE4[] __asm__("g_7101851BE4") __attribute__((aligned(4)));
extern u8 G_7101851BEC[] __asm__("g_7101851BEC") __attribute__((aligned(4)));
extern u8 G_7101851BF4[] __asm__("g_7101851BF4") __attribute__((aligned(4)));
extern u8 G_7101851C0C[] __asm__("g_7101851C0C") __attribute__((aligned(4)));
extern u8 G_7101851C14[] __asm__("g_7101851C14") __attribute__((aligned(4)));
extern u8 G_71018520AC[] __asm__("g_71018520AC") __attribute__((aligned(4)));
extern u8 G_71018520B4[] __asm__("g_71018520B4") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
Floats4f Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Pair2 Fn_7100365AC4(u64, void*, u64, u64) __asm__("Fn_7100365AC4");
u64 Fn_7100394954(void*, void*) __asm__("Fn_7100394954");
u64 Fn_71003986D8(void*, void*) __asm__("Fn_71003986D8");
Pair2 Fn_710039DAA8(void*, u64, u64, u64) __asm__("Fn_710039DAA8");
Pair2 Fn_710039E8A0(void*, u32) __asm__("Fn_710039E8A0");
u32 Fn_71003A02D8(void*) __asm__("Fn_71003A02D8");
Pair2 Fn_71003A0E40(void*, void*) __asm__("Fn_71003A0E40");
Pair2 Fn_71003A0F38(void*, u64, u64, u64) __asm__("Fn_71003A0F38");
Pair2 Fn_71003A2330(void*, void*) __asm__("Fn_71003A2330");
Floats4f Fn_71003A2444(void*, void*) __asm__("Fn_71003A2444");
Pair2 Fn_71003A2AA4(u64, void*, void*, void*, u64, u64, u64) __asm__("Fn_71003A2AA4");
Pair2 Fn_71003A2C08(void*, void*) __asm__("Fn_71003A2C08");
u64 Fn_710042C27C(void*, void*, void*) __asm__("Fn_710042C27C");
Pair2 Fn_710042F26C(void*, u64, u64, u64) __asm__("Fn_710042F26C");
u64 Fn_AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
Floats4f Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_GuidRef42F1D0_Load(void*, void*, void*, s32) __asm__("_ZN13GuidRef42F1D04LoadEP15LazyOwner42F1D0P12CInputStreami");
Pair2 Fn_Init39D964(void*, u64) __asm__("_Z10Init39D964P9Obj39D964m");
Pair2 Fn_Init3A0170(void*, u64) __asm__("_Z10Init3A0170P9Obj3A0170m");
u64 Fn_Init3A11A4(void*, void*) __asm__("_Z10Init3A11A4P9Obj3A11A4Ph");
u32 Fn_Init3A1C88(u64, void*, void*, u64) __asm__("_Z10Init3A1C88P9Obj3A1C88mPhj");
Result Fn_Init42F048(void*) __asm__("_Z10Init42F048P9Obj42F048");
Result Fn_Init42F3AC(void*, void*, void*, u32) __asm__("_Z10Init42F3ACP9Obj42F3ACPhS1_j");
u64 Fn_LazyObjectOwner_Get(void*, s32, u64) __asm__("_ZN15LazyObjectOwner3GetEim");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj39EA5C {
 u8 mPad0[0x70];
 u64 mUnk70;  // 0x70
 u8 mPad78[0x98];
 u32 mUnk110;  // 0x110
};

Pair2 Fn_710039EA5C(Obj39EA5C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710039EA5C");

// 0x710039EA5C
Pair2 Fn_710039EA5C(Obj39EA5C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x30];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u32>(frame, 0x0) = 0x0;
 u32 m18;
 f32 m0;
 f32 m1;
 f32 m2;
 f32 m3;
 f32 m4;
 f32 m5;
 f32 m6;
 f32 m7;
 u64 m8;
 u64 m9;
 if (v0 == 0) {
  Floats4f r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
  u64 xj0_0 = JUNK_X(0);
  u64 xj0_1 = JUNK_X(1);
  u32 v1 = At<u32>(frame, 0x0);
  m18 = v1;
  m0 = r0.f0;
  m1 = r0.f1;
  m2 = r0.f2;
  m3 = r0.f3;
  m4 = JUNK_S(4);
  m5 = JUNK_S(5);
  m6 = JUNK_S(6);
  m7 = JUNK_S(7);
  m8 = xj0_0;
  m9 = xj0_1;
 } else {
  u64 v2 = At<u64>(a1, 0x20);
  u64 v3 = At<u64>(a1, 0x8);
  u64 t0 = (u64)((u8*)v2) + v3;
  u32 v4 = At<u32>((void*)t0, 0x0);
  At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
  u64 v5 = At<u64>(a1, 0x30);
  At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
  m18 = v4;
  m0 = f0;
  m1 = f1;
  m2 = f2;
  m3 = f3;
  m4 = f4;
  m5 = f5;
  m6 = f6;
  m7 = f7;
  m8 = (u64)(u64)self;
  m9 = (u64)(u64)a1;
 }
 u32 v6 = At<u32>(a1, 0x38);
 u32 t2 = (u32)(m18);
 if (!((v6 != 0x0u)))  // cold
     t2 = (u32)((u32)((u32)__builtin_bswap32(m18)));  // cold
 At<u32>(frame, 0x2C) = t2;
 u32 m777;
 u64 m766;
 u64 m783;
 u64 m796;
 void* m799;
 u64 m818;
 u64 m784;
 u64 m793;
 u64 m814;
 u64 m746;
 u64 m742;
 if ((s32)t2 > (s32)0x494E4351u) {
  u32 m511;
  u64 m524;
  u64 m523;
  void* m526;
  u32 m525;
  u64 m545;
  u64 m519;
  u64 m521;
  u64 m541;
  u64 m498;
  u64 m494;
  if ((s32)t2 <= (s32)0x5245554Bu) {
   u64 m289;
   u64 m285;
   if ((s32)t2 > (s32)0x5241444Du) {
    u64 m99;
    u64 m95;
    if ((s32)t2 <= (s32)0x52415A58u) {
     u64 m28;
     u64 m34;
     void* m29;
     void* m35;
     void* m30;
     void* m36;
     u32 m32;
     u32 m38;
     u32 m33;
     u32 m39;
     u32 m40;
     u64 m31;
     u64 m37;
     u64 m53;
     u64 m50;
     if ((s32)t2 <= (s32)0x52415957u) {
      if (t2 == 0x5241444Eu) {
       u64 r1 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
       u64 r2 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
       Pair2 p3 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
       u64 r3 = p3.x;
       u64 y3 = p3.y;
       At<u64>((void*)r3, 0x10) = 0x0;
       At<void*>((void*)r3, 0x0) = G_7101788160;
       At<u32>((void*)r3, 0x8) = 0xE50004;
       u32 v7 = At<u32>(G_7101851BEC, 0);
       u32 t3 = (u32)(v7 + 0x1u);
       At<u32>(G_7101851BEC, 0) = t3;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<u64>((void*)r3, 0x18) = r1;
       At<u64>((void*)r3, 0x20) = r2;
       m796 = r3;
       m799 = G_710178FD50;
       m793 = y3;
       goto tail2;
      }
      if (t2 == 0x52415859u) {
       u64 r4 = Fn_7100394954(self, a1);
       At<u64>(frame, 0x0) = r4;
       u64 r5 = Fn_7100394954(self, a1);
       At<u64>(frame, 0x20) = r5;
       u64 r6 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
       At<u64>(frame, 0x18) = r6;
       u64 r7 = ((u64 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x38, G_71013B3A56, 0x0);
       m34 = r7;
       m35 = (frame + 0x0);
       m36 = (frame + 0x20);
       m38 = 0x0;
       m39 = 0x0;
       m40 = 0x1;
       m37 = r7;
       goto tail9;
      }
      if (!(t2 != 0x5241585Au)) {
       u64 r8 = Fn_7100394954(self, a1);
       At<u64>(frame, 0x0) = r8;
       u64 r9 = Fn_7100394954(self, a1);
       At<u64>(frame, 0x20) = r9;
       u64 r10 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
       At<u64>(frame, 0x18) = r10;
       u64 r11 = ((u64 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x38, G_71013B3A56, 0x0);
       m28 = r11;
       m29 = (frame + 0x20);
       m30 = (frame + 0x0);
       m32 = 0x2;
       m33 = 0x0;
       m31 = r11;
       goto tail8;
      }
     } else {
      u64 m21;
      void* m22;
      void* m23;
      u32 m25;
      u32 m26;
      u64 m24;
      if (t2 == 0x52415A58u) {
       u64 r12 = Fn_7100394954(self, a1);
       At<u64>(frame, 0x0) = r12;
       u64 r13 = Fn_7100394954(self, a1);
       At<u64>(frame, 0x20) = r13;
       u64 r14 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
       At<u64>(frame, 0x18) = r14;
       u64 r15 = ((u64 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x38, G_71013B3A56, 0x0);
       m21 = r15;
       m22 = (frame + 0x0);
       m23 = (frame + 0x20);
       m25 = 0x2;
       m26 = 0x2;
       m24 = r15;
       goto tail11;
      }
      {
       if (t2 == 0x52415958u) {
        u64 r16 = Fn_7100394954(self, a1);
        At<u64>(frame, 0x0) = r16;
        u64 r17 = Fn_7100394954(self, a1);
        At<u64>(frame, 0x20) = r17;
        u64 r18 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
        At<u64>(frame, 0x18) = r18;
        u64 r19 = ((u64 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x38, G_71013B3A56, 0x0);
        m21 = r19;
        m22 = (frame + 0x20);
        m23 = (frame + 0x0);
        m25 = 0x0;
        m26 = 0x1;
        m24 = r19;
        goto tail11;
       }
       if (!(t2 != 0x5241595Au)) {
        u64 r20 = Fn_7100394954(self, a1);
        At<u64>(frame, 0x0) = r20;
        u64 r21 = Fn_7100394954(self, a1);
        At<u64>(frame, 0x20) = r21;
        u64 r22 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
        At<u64>(frame, 0x18) = r22;
        u64 r23 = ((u64 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x38, G_71013B3A56, 0x0);
        m28 = r23;
        m29 = (frame + 0x0);
        m30 = (frame + 0x20);
        m32 = 0x1;
        m33 = 0x1;
        m31 = r23;
        goto tail8;
       }
       goto tail13;
      }
      tail11:;
      {
       m34 = m21;
       m35 = m22;
       m36 = m23;
       m38 = m25;
       m39 = m26;
       m40 = 0x0;
       m37 = m24;
       goto tail9;
      }
      tail13:;
     }
     m53 = 0x0;
     m50 = m9;
     goto tail14;
     tail8:;
     {
      m34 = m28;
      m35 = m29;
      m36 = m30;
      m38 = m32;
      m39 = m33;
      m40 = 0x2;
      m37 = m31;
      goto tail9;
     }
     tail9:;
     {
      Pair2 p24 = Fn_71003A2AA4(m34, m35, m36, (frame + 0x18), (u64)m38, (u64)m39, (u64)m40);
      u64 r24 = p24.x;
      u64 y24 = p24.y;
      m53 = m37;
      m50 = y24;
      goto tail14;
     }
     tail14:;
     m99 = m53;
     m95 = m50;
    } else {
     u64 m76;
     u64 m72;
     if (t2 != 0x52415A59u) {
      m76 = 0x0;
      m72 = m9;
     } else {
      u64 r25 = Fn_7100394954(self, a1);
      u64 r26 = Fn_7100394954(self, a1);
      u64 r27 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
      Pair2 p28 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
      u64 r28 = p28.x;
      u64 y28 = p28.y;
      At<u64>((void*)r28, 0x10) = 0x0;
      At<void*>((void*)r28, 0x0) = G_7101788160;
      At<u32>((void*)r28, 0x8) = 0xE90004;
      u32 v8 = At<u32>(G_7101851C0C, 0);
      u32 t8 = (u32)(v8 + 0x1u);
      At<u32>(G_7101851C0C, 0) = t8;
      __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
      At<void*>((void*)r28, 0x0) = G_710178F420;
      At<u64>((void*)r28, 0x18) = r26;
      At<u64>((void*)r28, 0x20) = r25;
      At<u64>((void*)r28, 0x28) = r27;
      At<u64>((void*)r28, 0x30) = 0x3000606000603;
      m76 = r28;
      m72 = y28;
     }
     m99 = m76;
     m95 = m72;
    }
    m289 = m99;
    m285 = m95;
   } else {
    if (!((s32)t2 <= (s32)0x5053412Fu)) {
     if (t2 != 0x52414444u) {
      u32 t39 = (u32)(t2 + 0xAFACBED0u);
      if (t39 < 0xAu) {
       Pair2 p50 = Fn_710042F26C(self, 0x0, 0x4, (u64)t39);
       u64 r50 = p50.x;
       u64 y50 = p50.y;
       m783 = r50;
       m784 = y50;
       goto tail1;
      } else {
       m511 = 0x50544156;
       goto tail3;
      }
     } else {
      u64 r51 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
      u64 r52 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
      Pair2 p53 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
      u64 r53 = p53.x;
      u64 y53 = p53.y;
      At<u64>((void*)r53, 0x10) = 0x0;
      At<void*>((void*)r53, 0x0) = G_7101788160;
      At<u32>((void*)r53, 0x8) = 0xE40004;
      u32 v23 = At<u32>(G_7101851BE4, 0);
      u32 t40 = (u32)(v23 + 0x1u);
      At<u32>(G_7101851BE4, 0) = t40;
      __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
      At<u64>((void*)r53, 0x18) = r51;
      At<u64>((void*)r53, 0x20) = r52;
      m796 = r53;
      m799 = G_710178FA40;
      m793 = y53;
      goto tail2;
     }
    }
    u64 m266;
    u64 m262;
    if ((s32)t2 > (s32)0x4B50494Du) {
     u64 m188;
     u64 m185;
     if ((s32)t2 > (s32)0x4E455853u) {
      u64 m164;
      u64 m161;
      if ((s32)t2 > (s32)0x50415030u) {
       if (t2 == 0x50415031u) {
        u64 r29 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
        m777 = 0x48800800;
        m766 = r29;
        goto tail0;
       }
       if (!(t2 != 0x50455854u)) {
        u32 r30 = Fn_Init3A1C88(m8, self, a1, 0x0);
        u64 r31 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
        Pair2 p32 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
        u64 r32 = p32.x;
        u64 y32 = p32.y;
        At<u64>((void*)r32, 0x10) = 0x0;
        At<void*>((void*)r32, 0x0) = G_7101788160;
        At<u32>((void*)r32, 0x8) = 0x7D0004;
        u32 v9 = At<u32>(G_71018518AC, 0);
        u32 t13 = (u32)(v9 + 0x1u);
        At<u32>(G_71018518AC, 0) = t13;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        m524 = r32;
        m523 = r31;
        m526 = G_7101790680;
        m525 = r30;
        m521 = y32;
        goto tail6;
       }
       m164 = 0x0;
       m161 = m9;
      } else {
       if (!(t2 != 0x50415030u)) {
        u64 r36 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
        m777 = 0x48800000;
        m766 = r36;
        goto tail0;
       }
       u64 m144;
       u64 m141;
       if (t2 != 0x4E455854u) {
        m144 = 0x0;
        m141 = m9;
       } else {
        new ((frame + 0x0)) Result(Fn_Init42F048(a1));
        Pair2 p34 = ((Pair2 (*)(void*, void*))Fn_710039EA5C)(self, a1);
        u64 r34 = p34.x;
        u64 y34 = p34.y;
        u64 v10 = At<u64>(frame, 0x8);
        u64 m128;
        if (v10 == 0) {
         m128 = y34;
        } else {
         u32 m113;
         u32 t18 = __atomic_fetch_sub((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m113 = (u32)(t18 != 0x1u);
         u64 m119;
         if (m113 != 0) {
          m119 = y34;
         } else {
          u64 v11 = At<u64>(frame, 0x8);
          Pair2 p35 = Fn_Free(v11);
          u64 r35 = p35.x;
          u64 y35 = p35.y;
          m119 = y35;
         }
         m128 = m119;
        }
        m144 = r34;
        m141 = m128;
       }
       m164 = m144;
       m161 = m141;
      }
      m188 = m164;
      m185 = m161;
     } else {
      if (!(t2 != 0x4B50494Eu)) {
       u64 r39 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
       Pair2 p40 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
       u64 r40 = p40.x;
       u64 y40 = p40.y;
       At<u64>((void*)r40, 0x10) = 0x0;
       At<void*>((void*)r40, 0x0) = G_7101788160;
       At<u32>((void*)r40, 0x8) = 0xE20004;
       u32 v13 = At<u32>(G_7101851BD4, 0);
       u32 t27 = (u32)(v13 + 0x1u);
       At<u32>(G_7101851BD4, 0) = t27;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<u64>((void*)r40, 0x18) = r39;
       m796 = r40;
       m799 = G_710178F730;
       m793 = y40;
       goto tail2;
      }
      if (!(t2 != 0x4D424654u)) {
       u64 r37 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
       Pair2 p38 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
       u64 r38 = p38.x;
       u64 y38 = p38.y;
       At<u64>((void*)r38, 0x10) = 0x0;
       At<void*>((void*)r38, 0x0) = G_7101788160;
       At<u32>((void*)r38, 0x8) = 0x17D0004;
       u32 v12 = At<u32>(G_71018520AC, 0);
       u32 t22 = (u32)(v12 + 0x1u);
       At<u32>(G_71018520AC, 0) = t22;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<u64>((void*)r38, 0x18) = r37;
       m796 = r38;
       m799 = G_710178B458;
       m793 = y38;
       goto tail2;
      }
      m188 = 0x0;
      m185 = m9;
     }
     m266 = m188;
     m262 = m185;
    } else {
     u64 m245;
     u64 m241;
     if (t2 != 0x494E5452u) {
      if (!(t2 != 0x494E4352u)) {
       Pair2 p45 = Fn_71003A0E40(self, a1);
       u64 r45 = p45.x;
       u64 y45 = p45.y;
       m783 = r45;
       m784 = y45;
       goto tail1;
      }
      if (!(t2 != 0x49535754u)) {
       u64 r41 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
       u64 r42 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
       u64 r43 = ((u64 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x28, G_71013B3A56, 0x0);
       At<u64>((void*)r43, 0x10) = 0x0;
       At<void*>((void*)r43, 0x0) = G_7101788160;
       At<u32>((void*)r43, 0x8) = 0x17E0004;
       u32 v14 = At<u32>(G_71018520B4, 0);
       u32 t32 = (u32)(v14 + 0x1u);
       At<u32>(G_71018520B4, 0) = t32;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<void*>((void*)r43, 0x0) = G_710178AFC0;
       At<u64>((void*)r43, 0x18) = r41;
       At<u64>((void*)r43, 0x20) = r42;
       u32 v15 = self->mUnk110;
       u32 t37 = (u32)(((u32)(v15 + 0x1u) == 0) ? 0x0u : v15);
       Pair2 p44 = Fn_7100365AC4(r43, self, (u64)t37, 0xFFFF);
       u64 r44 = p44.x;
       u64 y44 = p44.y;
       m783 = r44;
       m784 = y44;
       goto tail1;
      }
      m245 = 0x0;
      m241 = m9;
     } else {
      u64 v16 = self->mUnk70;
      u64 m220;
      if (v16 == 0) {
       u64 r46 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
       At<u32>((void*)r46, 0x8) = 0x0;
       At<u32>((void*)r46, 0x40) = 0x0;
       At<u16>((void*)r46, 0xC) = 0xFFFF;
       At<u8>((void*)r46, 0x70) = 0x1;
       At<u64>((void*)r46, 0x44) = 0x110000003D;
       At<u64>((void*)r46, 0x4C) = 0x1C0000001E;
       At<u64>((void*)r46, 0x54) = 0xD;
       At<u64>((void*)r46, 0x5C) = 0xFFFFFFFFFFFFFFFF;
       At<u64>((void*)r46, 0x64) = 0xFFFFFFFFFFFFFFFF;
       At<u32>((void*)r46, 0x6C) = 0xFFFFFFFF;
       At<void*>((void*)r46, 0x0) = G_710178EC98;
       At<u64>((void*)r46, 0x10) = 0x0;
       At<u64>((void*)r46, 0x18) = 0x0;
       At<u64>((void*)r46, 0x20) = 0x0;
       At<u64>((void*)r46, 0x28) = 0x0;
       At<u64>((void*)r46, 0x30) = 0x0;
       At<u64>((void*)r46, 0x38) = 0x0;
       u64 v17 = self->mUnk70;
       u64 m209;
       if (v17 == r46) {
        m209 = r46;
       } else {
        self->mUnk70 = r46;
        u64 m202;
        if (v17 == 0) {
         m202 = r46;
        } else {
         u64 v18 = At<u64>((void*)v17, 0x0);
         u64 v19 = At<u64>((void*)v18, 0x8);
         ((void (*)(u64))v19)(v17);
         u64 v20 = self->mUnk70;
         m202 = v20;
        }
        m209 = m202;
       }
       m220 = m209;
      } else {
       m220 = v16;
      }
      u32 t38 = (u32)(0x40805000u | 0x800u);
      At<u32>(frame, 0x0) = t38;
      u64 v21 = At<u64>((void*)m220, 0x0);
      u64 v22 = At<u64>((void*)v21, 0x30);
      u64 r48 = ((u64 (*)(u64, void*))v22)(m220, (frame + 0x0));
      Pair2 p49 = Fn_Init3A0170(self, r48);
      u64 r49 = p49.x;
      u64 y49 = p49.y;
      m245 = r48;
      m241 = y49;
     }
     m266 = m245;
     m262 = m241;
    }
    m289 = m266;
    m285 = m262;
   }
   m498 = m289;
   m494 = m285;
  } else {
   u64 m469;
   u64 m465;
   if ((s32)t2 > (s32)0x52535541u) {
    if ((s32)t2 <= (s32)0x534C4353u) {
     if (t2 != 0x52535958u) {
      if (t2 == 0x52535542u) {
       u64 r54 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
       u64 r55 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
       Pair2 p56 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
       u64 r56 = p56.x;
       u64 y56 = p56.y;
       At<u64>((void*)r56, 0x10) = 0x0;
       At<void*>((void*)r56, 0x0) = G_7101788160;
       At<u32>((void*)r56, 0x8) = 0xE50004;
       u32 v24 = At<u32>(G_7101851BEC, 0);
       u32 t45 = (u32)(v24 + 0x1u);
       At<u32>(G_7101851BEC, 0) = t45;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<u64>((void*)r56, 0x18) = r54;
       At<u64>((void*)r56, 0x20) = r55;
       m796 = r56;
       m799 = G_710178FBC8;
       m793 = y56;
       goto tail2;
      } else {
       m511 = 0x53424156;
       goto tail3;
      }
     } else {
      u64 r57 = Fn_LazyObjectOwner_Get(self, 0x0, 0xFFFF);
      m777 = 0x40806000;
      m766 = r57;
      goto tail0;
     }
    }
    u64 m403;
    u64 m400;
    if ((s32)t2 > (s32)0x53504151u) {
     u64 m377;
     u64 m374;
     if ((s32)t2 > (s32)0x53504E51u) {
      u64 m325;
      u64 m322;
      if ((s32)t2 > (s32)0x54505651u) {
       if (t2 == 0x54505652u) {
        goto tail18;
       }
       if (t2 == 0x56415252u) {
        Pair2 p58 = Fn_GuidRef42F1D0_Load((frame + 0x0), self, a1, 0x4);
        u64 r58 = p58.x;
        u64 y58 = p58.y;
        m519 = y58;
        goto tail5;
       }
       if (!(t2 != 0x56455854u)) {
        u32 r59 = Fn_Init3A1C88(m8, self, a1, 0x0);
        u64 r60 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
        Pair2 p61 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
        u64 r61 = p61.x;
        u64 y61 = p61.y;
        At<u64>((void*)r61, 0x10) = 0x0;
        At<void*>((void*)r61, 0x0) = G_7101788160;
        At<u32>((void*)r61, 0x8) = 0x780004;
        u32 v25 = At<u32>(G_7101851884, 0);
        u32 t50 = (u32)(v25 + 0x1u);
        At<u32>(G_7101851884, 0) = t50;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        m524 = r61;
        m523 = r60;
        m526 = G_7101790808;
        m525 = r59;
        m521 = y61;
        goto tail6;
       }
      } else {
       if (t2 == 0x53504E52u) {
        u64 r62 = Fn_LazyObjectOwner_Get(self, 0x0, 0xFFFF);
        u32 t55 = (u32)(0x40805000u | 0x2000u);
        m777 = t55;
        m766 = r62;
        goto tail0;
       }
       if (t2 == 0x53594156u) {
        goto tail4;
       }
       if (!(t2 != 0x54455652u)) {
        goto tail18;
       }
      }
      m325 = 0x0;
      m322 = m9;
      goto tail19;
      tail18:;
      {
       Floats4f r63 = Fn_7100144F8C((frame + 0x0), a1);
       Floats4f r64 = Fn_71003A2444(self, a1);
       if (t2 != 0x54505652u) {
        Pair2 p65 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
        u64 r65 = p65.x;
        u64 y65 = p65.y;
        At<u64>((void*)r65, 0x10) = 0x0;
        At<void*>((void*)r65, 0x0) = G_7101788160;
        At<u32>((void*)r65, 0x8) = 0x9E0004;
        u32 v26 = At<u32>(G_71018519B4, 0);
        u32 t56 = (u32)(v26 + 0x1u);
        At<u32>(G_71018519B4, 0) = t56;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<f32>((void*)r65, 0x28) = r64.f0;
        At<void*>((void*)r65, 0x0) = G_7101788470;
        u64 v27 = At<u64>(frame, 0x0);
        u64 v28 = At<u64>(frame, 0x8);
        At<f32>((void*)r65, 0x2C) = r64.f1;
        At<f32>((void*)r65, 0x30) = r64.f2;
        At<f32>((void*)r65, 0x34) = r64.f3;
        At<u64>((void*)r65, 0x18) = v27;
        At<u64>((void*)r65, 0x20) = v28;
        m796 = r65;
        m799 = G_71017890B0;
        m793 = y65;
        goto tail2;
       }
       u64 r66 = ((u64 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x50, G_71013B3A56, 0x0);
       At<u64>((void*)r66, 0x10) = 0x0;
       At<void*>((void*)r66, 0x0) = G_7101788160;
       At<u32>((void*)r66, 0x8) = 0x940024;
       u32 v29 = At<u32>(G_7101851964, 0);
       u32 t61 = (u32)(v29 + 0x1u);
       At<u32>(G_7101851964, 0) = t61;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<f32>((void*)r66, 0x40) = r64.f0;
       At<f32>((void*)r66, 0x44) = r64.f1;
       At<u32>((void*)r66, 0x18) = 0x409FF800;
       At<u16>((void*)r66, 0x1C) = 0xFFFF;
       At<void*>((void*)r66, 0x0) = G_7101788F28;
       At<f32>((void*)r66, 0x48) = r64.f2;
       At<f32>((void*)r66, 0x4C) = r64.f3;
       u64 v30 = At<u64>(frame, 0x0);
       u64 v31 = At<u64>(frame, 0x8);
       At<u64>((void*)r66, 0x20) = 0x0;
       At<u64>((void*)r66, 0x28) = 0x0;
       At<u64>((void*)r66, 0x30) = 0x0;
       At<u64>((void*)r66, 0x38) = 0x0;
       Pair2 p67 = Fn_710039DAA8(self, r66, v30, v31);
       u64 r67 = p67.x;
       u64 y67 = p67.y;
       m325 = r66;
       m322 = y67;
      }
      tail19:;
      m377 = m325;
      m374 = m322;
     } else {
      u64 m351;
      u64 m348;
      if (t2 != 0x53504152u) {
       m351 = 0x0;
       m348 = m9;
      } else {
       u32 r68 = Fn_71003A02D8(a1);
       u32 t66 = (u32)(r68 & 0xFFu);
       Floats4f r69 = Fn_71003A2444(self, a1);
       u32 t67 = (u32)((t66 < 0xAu) ? r68 : ~0x0u);
       u32 t68 = (u32)(s8)t67;
       u32 t69 = (u32)((0x40800000u & ~((u32)0x3FF << 11)) | ((t68 & 0x3FF) << 11));
       u64 r70 = ((u64 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x50, G_71013B3A56, 0x0);
       At<u64>((void*)r70, 0x10) = 0x0;
       At<void*>((void*)r70, 0x0) = G_7101788160;
       At<u32>((void*)r70, 0x8) = 0x8F0024;
       u32 v32 = At<u32>(G_710185193C, 0);
       u32 t70 = (u32)(v32 + 0x1u);
       At<u32>(G_710185193C, 0) = t70;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<u32>((void*)r70, 0x18) = t69;
       At<u16>((void*)r70, 0x1C) = 0xFFFF;
       At<u64>((void*)r70, 0x20) = 0x0;
       At<u64>((void*)r70, 0x28) = 0x0;
       At<void*>((void*)r70, 0x0) = G_71017904F8;
       At<f32>((void*)r70, 0x40) = r69.f0;
       At<f32>((void*)r70, 0x44) = r69.f1;
       At<f32>((void*)r70, 0x48) = r69.f2;
       At<f32>((void*)r70, 0x4C) = r69.f3;
       At<u64>((void*)r70, 0x30) = 0x0;
       At<u64>((void*)r70, 0x38) = 0x0;
       Pair2 p71 = Fn_Init39D964(self, r70);
       u64 r71 = p71.x;
       u64 y71 = p71.y;
       m351 = r70;
       m348 = y71;
      }
      m377 = m351;
      m374 = m348;
     }
     m403 = m377;
     m400 = m374;
    } else {
     if (!(t2 != 0x534C4354u)) {
      Pair2 p72 = Fn_71003A2330(self, a1);
      u64 r72 = p72.x;
      u64 y72 = p72.y;
      m783 = r72;
      m784 = y72;
      goto tail1;
     }
     m403 = 0x0;
     m400 = m9;
    }
    m469 = m403;
    m465 = m400;
   } else {
    u64 m441;
    u64 m437;
    if (t2 != 0x5245554Cu) {
     if (t2 == 0x52494E56u) {
      u64 r73 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
      Pair2 p74 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
      u64 r74 = p74.x;
      u64 y74 = p74.y;
      At<u64>((void*)r74, 0x10) = 0x0;
      At<void*>((void*)r74, 0x0) = G_7101788160;
      At<u32>((void*)r74, 0x8) = 0xE30004;
      u32 v33 = At<u32>(G_7101851BDC, 0);
      u32 t75 = (u32)(v33 + 0x1u);
      At<u32>(G_7101851BDC, 0) = t75;
      __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
      At<u64>((void*)r74, 0x18) = r73;
      m796 = r74;
      m799 = G_710178F8B8;
      m793 = y74;
      goto tail2;
     }
     if (!(t2 != 0x5253424Eu)) {
      u64 r75 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
      u64 r76 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
      Pair2 p77 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
      u64 r77 = p77.x;
      u64 y77 = p77.y;
      At<u64>((void*)r77, 0x10) = 0x0;
      At<void*>((void*)r77, 0x0) = G_7101788160;
      At<u32>((void*)r77, 0x8) = 0xE50004;
      u32 v34 = At<u32>(G_7101851BEC, 0);
      u32 t80 = (u32)(v34 + 0x1u);
      At<u32>(G_7101851BEC, 0) = t80;
      __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
      At<u64>((void*)r77, 0x18) = r75;
      At<u64>((void*)r77, 0x20) = r76;
      m796 = r77;
      m799 = G_710178FED8;
      m793 = y77;
      goto tail2;
     }
     m441 = 0x0;
     m437 = m9;
    } else {
     u64 r78 = Fn_71003986D8(self, a1);
     u64 r79 = Fn_71003986D8(self, a1);
     u64 r80 = Fn_71003986D8(self, a1);
     u32 v35 = (u32)At<u8>(a1, 0x29);
     At<u8>(frame, 0x0) = 0x0;
     u32 m423;
     if (v35 == 0) {
      Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
      u32 v36 = (u32)At<u8>(frame, 0x0);
      m423 = v36;
     } else {
      u64 v37 = At<u64>(a1, 0x20);
      u64 v38 = At<u64>(a1, 0x8);
      u64 t85 = (u64)((u8*)v37) + v38;
      u32 v39 = (u32)At<u8>((void*)t85, 0x0);
      At<void*>(a1, 0x8) = (u8*)v38 + 0x1;
      u64 v40 = At<u64>(a1, 0x30);
      At<void*>(a1, 0x30) = (u8*)v40 + 0x1;
      m423 = v39;
     }
     Pair2 p82 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
     u64 r82 = p82.x;
     u64 y82 = p82.y;
     At<u64>((void*)r82, 0x10) = 0x0;
     At<void*>((void*)r82, 0x0) = G_7101788160;
     At<u32>((void*)r82, 0x8) = 0xE60004;
     u32 v41 = At<u32>(G_7101851BF4, 0);
     u32 t86 = (u32)(v41 + 0x1u);
     At<u32>(G_7101851BF4, 0) = t86;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<u64>((void*)r82, 0x28) = r80;
     At<u64>((void*)r82, 0x18) = r78;
     At<u64>((void*)r82, 0x20) = r79;
     At<void*>((void*)r82, 0x0) = G_7101790060;
     At<u8>((void*)r82, 0x30) = (u8)m423;
     m441 = r82;
     m437 = y82;
    }
    m469 = m441;
    m465 = m437;
   }
   m498 = m469;
   m494 = m465;
  }
  m545 = m498;
  m541 = m494;
  goto tail20;
  tail3:;
  {
   if (!(t2 != m511)) {
    goto tail4;
   }
   m545 = 0x0;
   m541 = m9;
   goto tail20;
  }
  tail4:;
  {
   new ((frame + 0x0)) Result(Fn_Init42F3AC(self, a1, (frame + 0x2C), 0x4));
   m519 = JUNK_X(1);
   goto tail5;
  }
  tail5:;
  {
   u64 v42 = At<u64>(frame, 0x0);
   m545 = v42;
   m541 = m519;
   goto tail20;
  }
  tail6:;
  {
   At<u64>((void*)m524, 0x18) = m523;
   At<void*>((void*)m524, 0x0) = m526;
   At<u32>((void*)m524, 0x20) = m525;
   m545 = m524;
   m541 = m521;
   goto tail20;
  }
  tail20:;
  m746 = m545;
  m742 = m541;
 } else {
  u64 m720;
  u64 m717;
  if ((s32)t2 <= (s32)0x44455651u) {
   u64 m634;
   u64 m631;
   if ((s32)t2 > (s32)0x434D5253u) {
    if (!(t2 != 0x434D5254u)) {
     u32 v47 = (u32)At<u8>(a1, 0x29);
     At<u8>(frame, 0x0) = 0x0;
     u32 m590;
     f32 m581;
     f32 m582;
     f32 m583;
     f32 m584;
     f32 m585;
     f32 m586;
     f32 m587;
     f32 m588;
     if (v47 == 0) {
      Floats4f r90 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
      u32 v48 = (u32)At<u8>(frame, 0x0);
      m590 = v48;
      m581 = r90.f0;
      m582 = r90.f1;
      m583 = r90.f2;
      m584 = r90.f3;
      m585 = JUNK_S(4);
      m586 = JUNK_S(5);
      m587 = JUNK_S(6);
      m588 = JUNK_S(7);
     } else {
      u64 v49 = At<u64>(a1, 0x20);
      u64 v50 = At<u64>(a1, 0x8);
      u64 t101 = (u64)((u8*)v49) + v50;
      u32 v51 = (u32)At<u8>((void*)t101, 0x0);
      At<void*>(a1, 0x8) = (u8*)v50 + 0x1;
      u64 v52 = At<u64>(a1, 0x30);
      At<void*>(a1, 0x30) = (u8*)v52 + 0x1;
      m590 = v51;
      m581 = m0;
      m582 = m1;
      m583 = m2;
      m584 = m3;
      m585 = m4;
      m586 = m5;
      m587 = m6;
      m588 = m7;
     }
     Pair2 p91 = Fn_710039E8A0(self, (u64)m590);
     u64 r91 = p91.x;
     u64 y91 = p91.y;
     m783 = r91;
     m784 = y91;
     goto tail1;
    }
    u64 m573;
    u64 m570;
    if (t2 == 0x434E5354u) {
     u64 r84 = ((u64 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x28, G_71013B3A56, 0x0);
     Pair2 p85 = Fn_71003A2C08((frame + 0x0), a1);
     u64 r85 = p85.x;
     u64 y85 = p85.y;
     At<u64>((void*)r84, 0x10) = 0x0;
     At<void*>((void*)r84, 0x0) = G_7101788160;
     At<u32>((void*)r84, 0x8) = 0xE10004;
     u32 v43 = At<u32>(G_7101851BCC, 0);
     u32 t91 = (u32)(v43 + 0x1u);
     At<u32>(G_7101851BCC, 0) = t91;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<void*>((void*)r84, 0x0) = G_710178F5A8;
     u64 v44 = At<u64>(frame, 0x0);
     u64 v45 = At<u64>(frame, 0x8);
     At<u64>((void*)r84, 0x18) = v44;
     At<u64>((void*)r84, 0x20) = v45;
     m573 = r84;
     m570 = y85;
    } else {
     if (!(t2 != 0x43524F54u)) {
      u64 r86 = Fn_Init3A11A4(self, a1);
      u64 r87 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
      u64 r88 = ((u64 (*)(void*, void*))Fn_710039EA5C)(self, a1);
      Pair2 p89 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
      u64 r89 = p89.x;
      u64 y89 = p89.y;
      At<u64>((void*)r89, 0x10) = 0x0;
      At<void*>((void*)r89, 0x0) = G_7101788160;
      At<u32>((void*)r89, 0x8) = 0xEA0004;
      u32 v46 = At<u32>(G_7101851C14, 0);
      u32 t96 = (u32)(v46 + 0x1u);
      At<u32>(G_7101851C14, 0) = t96;
      __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
      At<u64>((void*)r89, 0x18) = r86;
      At<u64>((void*)r89, 0x20) = r87;
      At<u64>((void*)r89, 0x28) = r88;
      m796 = r89;
      m799 = G_7101790370;
      m793 = y89;
      goto tail2;
     }
     m573 = 0x0;
     m570 = m9;
    }
    m634 = m573;
    m631 = m570;
   } else {
    if (!(t2 != 0x424E5254u)) {
     u32 v53 = (u32)At<u8>(a1, 0x29);
     At<u32>(frame, 0x0) = 0x0;
     u32 m617;
     u32 m618;
     f32 m600;
     f32 m601;
     f32 m602;
     f32 m603;
     f32 m604;
     f32 m605;
     f32 m606;
     f32 m607;
     if (v53 == 0) {
      Floats4f r92 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
      u32 v54 = At<u32>(frame, 0x0);
      u32 v55 = At<u32>(a1, 0x38);
      m617 = v55;
      m618 = v54;
      m600 = r92.f0;
      m601 = r92.f1;
      m602 = r92.f2;
      m603 = r92.f3;
      m604 = JUNK_S(4);
      m605 = JUNK_S(5);
      m606 = JUNK_S(6);
      m607 = JUNK_S(7);
     } else {
      u64 v56 = At<u64>(a1, 0x20);
      u64 v57 = At<u64>(a1, 0x8);
      u64 t102 = (u64)((u8*)v56) + v57;
      u32 v58 = At<u32>((void*)t102, 0x0);
      At<void*>(a1, 0x8) = (u8*)v57 + 0x4;
      u64 v59 = At<u64>(a1, 0x30);
      At<void*>(a1, 0x30) = (u8*)v59 + 0x4;
      m617 = v6;
      m618 = v58;
      m600 = m0;
      m601 = m1;
      m602 = m2;
      m603 = m3;
      m604 = m4;
      m605 = m5;
      m606 = m6;
      m607 = m7;
     }
     u32 m619;
     if (m617 == 0) {
      u32 t103 = (u32)__builtin_bswap32(m618);
      m619 = t103;
     } else {
      m619 = m618;
     }
     At<u32>(frame, 0x0) = m619;
     u64 r93 = Fn_710042C27C(self, (frame + 0x0), a1);
     Pair2 p94 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
     u64 r94 = p94.x;
     u64 y94 = p94.y;
     At<u64>((void*)r94, 0x10) = 0x0;
     At<void*>((void*)r94, 0x0) = G_7101788160;
     At<u32>((void*)r94, 0x8) = 0x840004;
     u32 v60 = At<u32>(G_71018518E4, 0);
     u32 t104 = (u32)(v60 + 0x1u);
     At<u32>(G_71018518E4, 0) = t104;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<u64>((void*)r94, 0x18) = r93;
     m796 = r94;
     m799 = G_71017901E8;
     m793 = y94;
     goto tail2;
    }
    m634 = 0x0;
    m631 = m9;
   }
   m720 = m634;
   m717 = m631;
  } else {
   if (!(t2 != 0x45585452u)) {
    u64 v67 = self->mUnk70;
    u64 m692;
    if (v67 == 0) {
     u64 r100 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
     At<u32>((void*)r100, 0x8) = 0x0;
     At<u32>((void*)r100, 0x40) = 0x0;
     At<u16>((void*)r100, 0xC) = 0xFFFF;
     At<u8>((void*)r100, 0x70) = 0x1;
     At<u64>((void*)r100, 0x44) = 0x110000003D;
     At<u64>((void*)r100, 0x4C) = 0x1C0000001E;
     At<u64>((void*)r100, 0x54) = 0xD;
     At<u64>((void*)r100, 0x5C) = 0xFFFFFFFFFFFFFFFF;
     At<u64>((void*)r100, 0x64) = 0xFFFFFFFFFFFFFFFF;
     At<u32>((void*)r100, 0x6C) = 0xFFFFFFFF;
     At<void*>((void*)r100, 0x0) = G_710178EC98;
     At<u64>((void*)r100, 0x10) = 0x0;
     At<u64>((void*)r100, 0x18) = 0x0;
     At<u64>((void*)r100, 0x20) = 0x0;
     At<u64>((void*)r100, 0x28) = 0x0;
     At<u64>((void*)r100, 0x30) = 0x0;
     At<u64>((void*)r100, 0x38) = 0x0;
     u64 v68 = self->mUnk70;
     u64 m681;
     if (v68 == r100) {
      m681 = r100;
     } else {
      self->mUnk70 = r100;
      u64 m674;
      if (v68 == 0) {
       m674 = r100;
      } else {
       u64 v69 = At<u64>((void*)v68, 0x0);
       u64 v70 = At<u64>((void*)v69, 0x8);
       ((void (*)(u64))v70)(v68);
       u64 v71 = self->mUnk70;
       m674 = v71;
      }
      m681 = m674;
     }
     m692 = m681;
    } else {
     m692 = v67;
    }
    m777 = 0x40805000;
    m766 = m692;
    goto tail0;
   }
   u64 m662;
   u64 m659;
   if (t2 == 0x44455652u) {
    goto tail22;
   }
   {
    if (!(t2 != 0x44505652u)) {
     goto tail22;
    }
    m662 = 0x0;
    m659 = m9;
    goto tail23;
   }
   tail22:;
   {
    Floats4f r95 = Fn_7100144F8C((frame + 0x0), a1);
    Floats4f r96 = Fn_71003A2444(self, a1);
    if (t2 != 0x44505652u) {
     Pair2 p97 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
     u64 r97 = p97.x;
     u64 y97 = p97.y;
     At<u64>((void*)r97, 0x10) = 0x0;
     At<void*>((void*)r97, 0x0) = G_7101788160;
     At<u32>((void*)r97, 0x8) = 0x990004;
     u32 v61 = At<u32>(G_710185198C, 0);
     u32 t109 = (u32)(v61 + 0x1u);
     At<u32>(G_710185198C, 0) = t109;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<f32>((void*)r97, 0x28) = r96.f0;
     At<f32>((void*)r97, 0x2C) = r96.f1;
     At<void*>((void*)r97, 0x0) = G_7101788470;
     u64 v62 = At<u64>(frame, 0x0);
     u64 v63 = At<u64>(frame, 0x8);
     At<f32>((void*)r97, 0x30) = r96.f2;
     At<f32>((void*)r97, 0x34) = r96.f3;
     At<u64>((void*)r97, 0x18) = v62;
     At<u64>((void*)r97, 0x20) = v63;
     m796 = r97;
     m799 = G_7101788DA0;
     m793 = y97;
     goto tail2;
    }
    u64 r98 = ((u64 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x50, G_71013B3A56, 0x0);
    At<u64>((void*)r98, 0x10) = 0x0;
    At<void*>((void*)r98, 0x0) = G_7101788160;
    At<u32>((void*)r98, 0x8) = 0x8F0024;
    u32 v64 = At<u32>(G_710185193C, 0);
    u32 t114 = (u32)(v64 + 0x1u);
    At<u32>(G_710185193C, 0) = t114;
    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
    At<f32>((void*)r98, 0x40) = r96.f0;
    At<u32>((void*)r98, 0x18) = 0x409FF800;
    At<u16>((void*)r98, 0x1C) = 0xFFFF;
    At<void*>((void*)r98, 0x0) = G_71017904F8;
    At<f32>((void*)r98, 0x44) = r96.f1;
    u64 v65 = At<u64>(frame, 0x0);
    u64 v66 = At<u64>(frame, 0x8);
    At<f32>((void*)r98, 0x48) = r96.f2;
    At<f32>((void*)r98, 0x4C) = r96.f3;
    At<u64>((void*)r98, 0x20) = 0x0;
    At<u64>((void*)r98, 0x28) = 0x0;
    At<u64>((void*)r98, 0x30) = 0x0;
    At<u64>((void*)r98, 0x38) = 0x0;
    Pair2 p99 = Fn_71003A0F38(self, r98, v65, v66);
    u64 r99 = p99.x;
    u64 y99 = p99.y;
    m662 = r98;
    m659 = y99;
   }
   tail23:;
   m720 = m662;
   m717 = m659;
  }
  m746 = m720;
  m742 = m717;
 }
 m818 = m746;
 m814 = m742;
 goto tail24;
 tail0:;
 {
  At<u32>(frame, 0x0) = m777;
  u64 v72 = At<u64>((void*)m766, 0x0);
  u64 v73 = At<u64>((void*)v72, 0x30);
  Pair2 p102 = ((Pair2 (*)(u64, void*))v73)(m766, (frame + 0x0));
  u64 r102 = p102.x;
  u64 y102 = p102.y;
  m783 = r102;
  m784 = y102;
  goto tail1;
 }
 tail1:;
 {
  m818 = m783;
  m814 = m784;
  goto tail24;
 }
 tail2:;
 {
  At<void*>((void*)m796, 0x0) = m799;
  m818 = m796;
  m814 = m793;
  goto tail24;
 }
 tail24:;
 return Pair2{m818, m814};
}
