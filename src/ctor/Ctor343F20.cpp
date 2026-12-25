// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: gen_ctor draft (0xF7C bytes); MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_INTRET=1
// MP4_EQUIV_ARITY=0x7100085A70=4:0 equiv --real --no-step-in --native 0x7101030548,0x710026DFF8,0x710026E1E0
// --max-insns 60000 --max-calls 800 over tools/synth/Ctor343F20.py REAL-EQUAL at 99 % / 95 %, 22 of 24 mutants caught;
// the others: a first capacity (4) for a vector whose capacity is never 0 there, and an end pointer in a frame object
// two pointers away from the call that gets it (equiv compares one).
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D2034[] __asm__("g_71013D2034") __attribute__((aligned(4)));
extern u8 G_71017DE110[] __asm__("g_71017DE110");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100085A70(void*, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100085A70");
Pair2 Fn_710026DFF8(void*, u64, u64) __asm__("Fn_710026DFF8");
Floats4f Fn_710026E1E0(void*, u64, u64) __asm__("Fn_710026E1E0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_LinkedParamEntityA2D390(u64, u64) __asm__("_Z23LinkedParamEntityA2D390P11EntityWorldm");
Pair2 Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
Pair2 Fn_ReservePodElems34519C(void*, u64) __asm__("_Z21ReservePodElems34519CP12PodElemArrayILm16EEm");
Pair2 Fn_ReservePodElems3452B4(void*, u64) __asm__("_Z21ReservePodElems3452B4P12PodElemArrayILm12EEm");
Pair2 Fn_ReserveU32HeapArray(void*, u64, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj343F20 {
 u8 mData[1];
};

u64 Fn_7100343F20(Obj343F20* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100343F20");

// 0x7100343F20
u64 Fn_7100343F20(Obj343F20* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 // frame: entry sp - 0x1E0
 alignas(16) u8 frame[0x178];
 At<u32>(frame, 0x1C) = (u32)a7;
 u32 m67;
 u64 m103;
 u64 m89;
 u64 m91;
 u64 m102;
 u64 m118;
 u32 m59;
 u32 m94;
 u32 m122;
 u64 m54;
 u64 m87;
 u64 m115;
 u64 m119;
 u64 m146;
 u64 m147;
 u64 m140;
 u64 m157;
 void* m139;
 void* m149;
 u64 m168;
 void* m167;
 u64 m175;
 f32 m170;
 f32 m171;
 f32 m172;
 f32 m173;
 void* m60;
 void* m95;
 void* m123;
 void* m144;
 void* m154;
 void* m165;
 void* m180;
 u64 m145;
 u64 m155;
 u64 m166;
 u64 m181;
 u64 m263;
 u64 m260;
 void* m262;
 u64 m353;
 u32 m357;
 u32 m391;
 u64 m358;
 u64 m392;
 u32 m408;
 u64 m138;
 u64 m333;
 u64 m352;
 u64 m386;
 u64 m400;
 u32 m431;
 u64 m429;
 u64 m428;
 u64 m425;
 u64 m492;
 u32 m496;
 u32 m532;
 u64 m497;
 u64 m533;
 u32 m551;
 u64 m468;
 u64 m491;
 u64 m527;
 u64 m543;
 u64 m261;
 u64 m334;
 u64 m387;
 u64 m401;
 u64 m426;
 u64 m469;
 u64 m528;
 u64 m544;
 u32 m578;
 u64 m573;
 f32 m566;
 f32 m567;
 f32 m568;
 f32 m569;
 u64 m570;
 u64 m571;
 u64 m638;
 u32 m642;
 u32 m679;
 u64 m643;
 u64 m680;
 u32 m699;
 u64 m613;
 u64 m637;
 u64 m674;
 u64 m691;
 u64 m614;
 u64 m675;
 u64 m692;
 u32 m727;
 u64 m723;
 u64 m722;
 u64 m719;
 u64 m720;
 void* m339;
 void* m356;
 void* m390;
 void* m406;
 void* m427;
 void* m474;
 void* m495;
 void* m531;
 void* m549;
 void* m572;
 void* m619;
 void* m641;
 void* m678;
 void* m697;
 void* m721;
 void* m770;
 u64 m789;
 void* m791;
 void* m826;
 u64 m792;
 u64 m827;
 u32 m795;
 u32 m830;
 u32 m851;
 u64 m794;
 u64 m829;
 u64 m850;
 u64 m764;
 u64 m788;
 u64 m823;
 u64 m840;
 u64 m765;
 u64 m824;
 u64 m841;
 u64 m793;
 u64 m828;
 u64 m849;
 void* m846;
 u32 m879;
 void* m871;
 u64 m872;
 u64 m873;
 u64 m869;
 u64 m870;
 u64 m340;
 u64 m407;
 u64 m475;
 u64 m550;
 u64 m620;
 u64 m698;
 u64 m771;
 u64 m847;
 u64 m921;
 u64 m914;
 u64 m965;
 u64 m32;
 if ((u32)a7 == 0x1u) {
  if (!((u64)a6 == 0)) {  // cold
   u32 v0 = At<u32>(a6, 0x0);  // cold
   if (!(v0 == 0)) {  // cold
    u64 v1 = At<u64>(a6, 0x8);  // cold
    u32 v2 = At<u32>((void*)v1, 0x0);  // cold
    m67 = v2;  // cold
    m59 = 0x1;  // cold
    m54 = (u64)(u64)self;  // cold
    m60 = a6;  // cold
    goto tail0;  // cold
   }
  }
  m32 = (u64)(u64)self;  // warm 1
 } else {
  At<void*>(frame, 0x138) = G_71017DE110;
  u64 v3 = At<u64>(a1, 0x10);
  At<void*>(frame, 0x108) = (frame + 0x138);
  u64 v4 = At<u64>((void*)v3, 0x58);
  u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x50);
  At<void*>(frame, 0x30) = (frame + 0xD0);
  At<u32>(frame, 0xF0) = (u32)a2;
  At<u64>(frame, 0xF8) = 0x0;
  u64 t0 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x30u);
  At<void*>(frame, 0xE0) = a1;
  At<void*>(frame, 0xE8) = (u8*)self + 0x38;
  At<u32>(frame, 0x100) = 0xD898656D;
  At<void*>(frame, 0xD0) = (u8*)self + 0x38;
  At<void*>(frame, 0xD8) = (u8*)v3 + 0x40;
  At<u8>(frame, 0x50) = 0x0;
  At<u32>(frame, 0x58) = 0xFFFFFFFF;
  At<u32>(frame, 0x80) = 0xFFFFFFFF;
  At<u64>(frame, 0x60) = 0x0;
  At<u64>(frame, 0x68) = 0x0;
  At<u64>(frame, 0x70) = 0x0;
  At<u64>(frame, 0x78) = 0x0;
  At<u64>(frame, 0x20) = v4;
  At<u64>(frame, 0x28) = t0;
  u64 m23;
  u64 m16;
  u32 m22;
  u64 m11;
  if ((u32)v5 == 0) {
   m23 = v4;
   m16 = t0;
   m22 = 0xFFFFFFFF;
   m11 = (u64)(u64)self;
  } else {
   u64 r0 = Fn_7100085A70((frame + 0xD0), (frame + 0x20), t0, (frame + 0x38), f0, f1, f2, f3, f4, f5, f6, f7);
   u64 v6 = At<u64>(frame, 0x20);
   u64 v7 = At<u64>(frame, 0x28);
   u32 v8 = At<u32>(frame, 0x80);
   m23 = v6;
   m16 = v7;
   m22 = v8;
   m11 = r0;
  }
  if (!(m23 == m16)) {
   m67 = m22;
   m59 = 0x0;
   m54 = m11;
   m60 = a6;
   goto tail0;
  }
  m32 = m11;
 }
 m965 = m32;
 goto tail29;
 tail0:;
 {
  if (!((u32)(m67 + 0x1u) == 0)) {
   u32 t1 = (u32)(m67 & 0x1FFFFu);
   u64 t2 = (u64)(((u64)t1 & 0xFFFFFFFF) << 4);
   u64 t3 = (u64)((u8*)self + 0x570160) + t2;
   u64 v9 = At<u64>((void*)t3, 0x0);
   if (!(v9 == 0)) {
    u32 v10 = At<u32>((void*)v9, 0x18);
    if (!(v10 != m67)) {
     u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
     u32 t4 = (u32)(v11 & 0x6u);
     if (!(t4 != 0x2u)) {
      u64 v12 = At<u64>((void*)v9, 0x20);
      if (!(v12 == 0)) {
       u64 v13 = At<u64>((void*)v12, 0xF0);
       u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
       if ((u32)v14 == 0) {
        m103 = v13;
        m89 = v14;
        m91 = v13;
        m102 = v12;
        m94 = m59;
        m87 = m54;
        m95 = m60;
        goto tail1;
       }
       u64 t5 = (u64)(v14 << 2);
       u64 l0 = v13;
       u64 l1 = t5;
       for (;;) {
        u32 v15 = At<u32>((void*)l0, 0x0);
        if (v15 == 0xD898656Du) {
         m103 = v13;
         m89 = v14;
         m91 = l0;
         m102 = v12;
         m94 = m59;
         m87 = m54;
         m95 = m60;
         goto tail1;
        } else {
         u64 t6 = (u64)(l1 - 0x4ull);
         if (l1 != 0x4ull) {
          u64 nl0 = (u64)((u64)l0 + 0x4);
          u64 nl1 = t6;
          l0 = nl0;
          l1 = nl1;
          continue;
         } else {
          break;
         }
        }
       }
       m118 = (u64)(u64)G_71013CE3C0;
       m122 = m59;
       m115 = m54;
       m119 = (u64)((u64)l0 + 0x4);
       m123 = m60;
       goto tail2;
      }
     }
    }
   }
  }
  m965 = m54;
  goto tail29;
 }
 tail1:;
 {
  u64 t7 = (u64)(m103 + (m89 << 2));
  u64 m104;
  if (m91 == t7) {
   m104 = (u64)(u64)G_71013CE3C0;  // warm 2
  } else {
   u64 v16 = At<u64>((void*)m102, 0xB0);
   u64 t8 = (u64)(m91 - m103);
   u64 t9 = (u64)(v16 + t8);
   m104 = t9;
  }
  m118 = m104;
  m122 = m94;
  m115 = m87;
  m119 = m91;
  m123 = m95;
  goto tail2;
 }
 tail2:;
 {
  u32 v17 = At<u32>((void*)m118, 0x0);
  if (!((u32)(v17 + 0x1u) == 0)) {
   u64 t10 = (u64)((u64)v17 & 0x1FFFFull);
   u64 t11 = (u64)(t10 << 4);
   u64 t12 = (u64)((u8*)self + 0x570160) + t11;
   u64 v18 = At<u64>((void*)t12, 0x0);
   if (!(v18 == 0)) {
    u32 v19 = At<u32>((void*)v18, 0x18);
    if (!(v19 != v17)) {
     u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
     u32 t13 = (u32)(v20 & 0x6u);
     if (!(t13 != 0x2u)) {
      At<void*>(frame, 0x10) = self;
      At<u32>(frame, 0x18) = m122;
      At<u32>(frame, 0x20) = 0x0;
      At<u8>(frame, 0x24) = 0x0;
      At<u32>(frame, 0x28) = 0x0;
      At<void*>(frame, 0xC0) = (frame + 0x2C);
      At<u64>(frame, 0xB0) = 0x0;
      At<u64>(frame, 0xB8) = 0x0;
      u64 l2 = m115;
      u64 l3 = m119;
      u64 l4 = v18;
      u64 l5 = (u64)(u64)(frame + 0x2C);
      for (;;) {
       u64 v21 = (u64)(s32)At<u32>(frame, 0x20);
       if ((u32)v21 == 0) {
        m146 = l5;
        m147 = v21;
        m140 = l5;
        m139 = (u8*)l4 + 0x18;
        m144 = m123;
        m145 = l4;
        m138 = l2;
        goto tail3;
       } else {
        u32 v22 = At<u32>((void*)l4, 0x18);
        u64 t14 = (u64)(v21 << 2);
        u64 l6 = l5;
        u64 l7 = t14;
        for (;;) {
         u32 v23 = At<u32>((void*)l6, 0x0);
         if (v23 == v22) {
          m146 = l5;
          m147 = v21;
          m140 = l6;
          m139 = (u8*)l4 + 0x18;
          m144 = m123;
          m145 = l4;
          m138 = l2;
          goto tail3;
         } else {
          u64 t15 = (u64)(l7 - 0x4ull);
          if (l7 != 0x4ull) {
           u64 nl6 = (u64)((u64)l6 + 0x4);
           u64 nl7 = t15;
           l6 = nl6;
           l7 = nl7;
           continue;
          } else {
           m157 = v21;
           m149 = (u8*)l4 + 0x18;
           m154 = m123;
           m155 = l4;
           goto tail4;
          }
         }
        }
       }
      }
     }
    }
   }
  }
  m965 = m115;
  goto tail29;
 }
 tail3:;
 {
  u64 t16 = (u64)(m146 + (m147 << 2));
  if (!(m140 != t16)) {
   m157 = m147;
   m149 = m139;
   m154 = m144;
   m155 = m145;
   goto tail4;
  }
  m333 = m138;
  m334 = (u64)(u64)m139;
  m339 = m144;
  m340 = JUNK_X(2);
  goto tail8;
 }
 tail4:;
 {
  u32 v24 = (u32)At<u8>(frame, 0x24);
  if (v24 != 0) {
   u64 v25 = (u64)(s32)At<u32>(frame, 0xB4);  // warm 3
   if (!((u64)((u64)m157 + 0x1) <= v25)) {  // warm 3
    u64 t17 = (u64)(v25 << 1);  // warm 3
    At<void*>(frame, 0x8) = m149;  // warm 3
    m168 = t17;  // warm 3
    m167 = (u8*)m157 + 0x1;  // warm 3
    m165 = m154;  // warm 3
    m166 = m155;  // warm 3
    goto tail5;  // warm 3
   }
  } else {
   if ((u64)((u64)m157 + 0x1) > 0x20ull) {
    At<void*>(frame, 0x8) = m149;  // warm 4
    m168 = 0x40;  // warm 4
    m167 = (u8*)m157 + 0x1;  // warm 4
    m165 = m154;  // warm 4
    m166 = m155;  // warm 4
    goto tail5;  // warm 4
   }
  }
  m175 = (u64)(u64)m149;
  m170 = JUNK_S(0);
  m171 = JUNK_S(1);
  m172 = JUNK_S(2);
  m173 = JUNK_S(3);
  m180 = m154;
  m181 = m155;
  goto tail6;
 }
 tail5:;
 {
  u64 t18 = (u64)((m168 > 0x1ull) ? m168 : 0x0ull + 1);
  u64 l8 = t18;
  for (;;) {
   u64 t19 = (u64)(l8 << 1);
   if (l8 < (u64)(u64)m167) {
    l8 = t19;
    continue;
   } else {
    break;
   }
  }
  Floats4f r1 = Fn_710026E1E0((frame + 0x20), l8, JUNK_X(2));
  u64 v26 = At<u64>(frame, 0x8);
  m175 = v26;
  m170 = r1.f0;
  m171 = r1.f1;
  m172 = r1.f2;
  m173 = r1.f3;
  m180 = m165;
  m181 = m166;
  goto tail6;
 }
 tail6:;
 {
  Pair2 p2 = Fn_710026DFF8((frame + 0x20), m175, JUNK_X(2));
  u64 r2 = p2.x;
  u64 y2 = p2.y;
  u32 v27 = At<u32>(frame, 0x1C);
  u64 m247;
  u64 m248;
  u64 m252;
  if (v27 == 0x1u) {
   u32 v28 = At<u32>((void*)m180, 0x0);  // warm 5
   u32 v29 = At<u32>(frame, 0x18);  // warm 5
   u64 m184;  // warm 5
   u64 m185;  // warm 5
   if ((s32)v29 >= (s32)v28) {  // warm 5
    m184 = r2;  // warm 5
    m185 = y2;  // warm 5
   } else {
    u64 v30 = At<u64>((void*)m180, 0x8);  // warm 6
    u32 v31 = At<u32>(frame, 0x18);  // warm 6
    u64 v32 = At<u64>(frame, 0x10);  // warm 6
    u64 t20 = (u64)((u8*)v30) + ((u64)(s32)v31 << 2);  // warm 6
    u32 v33 = At<u32>((void*)t20, 0x0);  // warm 6
    Pair2 p3 = Fn_LinkedParamEntityA2D390(v32, (u64)v33);  // warm 6
    u64 r3 = p3.x;  // warm 6
    u64 y3 = p3.y;  // warm 6
    if (!(r3 == 0)) {  // warm 6
     u32 v34 = At<u32>(frame, 0x18);  // warm 6
     u32 t21 = (u32)(v34 + 0x1u);  // warm 6
     At<u32>(frame, 0x18) = t21;  // warm 6
     m263 = r3;  // warm 6
     m260 = r3;  // warm 6
     m262 = m180;  // warm 6
     m261 = y3;  // warm 6
     goto tail7;  // warm 6
    }
    m184 = r3;  // warm 7
    m185 = y3;  // warm 7
   }
   m247 = m184;  // warm 8
   m248 = m185;  // warm 8
   m252 = JUNK_X(2);  // warm 8
  } else {
   At<void*>(frame, 0xC8) = G_71017DE110;
   u64 v35 = At<u64>((void*)m181, 0x10);
   u32 v36 = At<u32>(G_71013D2034, 0);
   At<void*>(frame, 0x170) = (frame + 0xC8);
   At<u64>(frame, 0x148) = m181;
   At<void*>(frame, 0x150) = (u8*)self + 0x38;
   u64 v37 = At<u64>((void*)v35, 0x58);
   u64 v38 = (u64)(s32)At<u32>((void*)v35, 0x50);
   At<u64>(frame, 0x160) = 0x0;
   At<u32>(frame, 0x168) = 0xD898656D;
   At<u32>(frame, 0x158) = v36;
   At<u8>(frame, 0x100) = 0x0;
   At<u64>(frame, 0xD0) = v37;
   At<void*>(frame, 0x138) = (u8*)self + 0x38;
   At<void*>(frame, 0x140) = (u8*)v35 + 0x40;
   u64 t22 = (u64)(v37 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x30u);
   At<u32>(frame, 0x108) = 0xFFFFFFFF;
   At<u32>(frame, 0x130) = 0xFFFFFFFF;
   At<u64>(frame, 0x110) = 0x0;
   At<u64>(frame, 0x118) = 0x0;
   At<u64>(frame, 0x120) = 0x0;
   At<u64>(frame, 0x128) = 0x0;
   At<u64>(frame, 0xD8) = t22;
   At<void*>(frame, 0xE0) = (frame + 0x138);
   u64 m234;
   u64 m235;
   u64 m239;
   if ((u32)v38 == 0) {
    m234 = r2;
    m235 = y2;
    m239 = t22;
   } else {
    Pair2 p4 = ((Pair2 (*)(void*, void*, u64, void*))Fn_7100085A70)((frame + 0x138), (frame + 0xD0), t22, (frame + 0xE8));
    u64 r4 = p4.x;
    u64 y4 = p4.y;
    u64 v39 = At<u64>(frame, 0xD0);
    u64 v40 = At<u64>(frame, 0xD8);
    u64 m225;
    u64 m226;
    if (v39 == v40) {
     m225 = r4;
     m226 = y4;
    } else {
     u32 v41 = At<u32>(frame, 0x130);
     u64 m216;
     u64 m217;
     if ((u32)(v41 + 0x1u) == 0) {
      m216 = r4;
      m217 = y4;
     } else {
      u64 t23 = (u64)((u64)v41 & 0x1FFFFull);
      u64 t24 = (u64)(t23 << 4);
      u64 t25 = (u64)((u8*)self + 0x570160) + t24;
      u64 v42 = At<u64>((void*)t25, 0x0);
      u64 m208;
      u64 m209;
      if (v42 == 0) {
       m208 = r4;
       m209 = y4;
      } else {
       u32 v43 = At<u32>((void*)v42, 0x18);
       u64 m200;
       u64 m201;
       if (v43 != v41) {
        m200 = r4;
        m201 = y4;
       } else {
        u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
        u32 t26 = (u32)(v44 & 0x6u);
        u64 m192;
        u64 m193;
        if (t26 != 0x2u) {
         m192 = r4;
         m193 = y4;
        } else {
         u64 v45 = At<u64>((void*)v42, 0x0);
         u64 v46 = At<u64>((void*)v45, 0x10);
         Pair2 p5 = ((Pair2 (*)(u64))v46)(v42);
         u64 r5 = p5.x;
         u64 y5 = p5.y;
         if (!((u32)r5 != 0xD898656Du)) {
          m263 = v42;
          m260 = r5;
          m262 = m180;
          m261 = y5;
          goto tail7;
         }
         m192 = r5;
         m193 = y5;
        }
        m200 = m192;
        m201 = m193;
       }
       m208 = m200;
       m209 = m201;
      }
      m216 = m208;
      m217 = m209;
     }
     m225 = m216;
     m226 = m217;
    }
    m234 = m225;
    m235 = m226;
    m239 = JUNK_X(2);
   }
   m247 = m234;
   m248 = m235;
   m252 = m239;
  }
  m333 = m247;
  m334 = m248;
  m339 = m180;
  m340 = m252;
  goto tail8;
 }
 tail7:;
 {
  u64 v47 = At<u64>(frame, 0xC0);
  u32 v48 = At<u32>((void*)m263, 0x18);
  u32 v49 = At<u32>((void*)v47, 0x0);
  u64 m319;
  u64 m320;
  u64 m325;
  if (v48 != v49) {
   u64 m305;
   u64 m306;
   u64 m311;
   u64 l9 = m260;
   u64 l10 = 0x0;
   u64 l11 = m263;
   u64 l12 = v47;
   for (;;) {
    u64 v50 = (u64)(s32)At<u32>(frame, 0x20);
    u64 m265;
    u64 m279;
    u64 m286;
    f32 m281;
    f32 m282;
    f32 m283;
    f32 m284;
    u64 m299;
    u64 m297;
    u64 m298;
    if ((u32)v50 == 0) {
     m265 = l12;
     goto tail34;
    } else {
     u32 v51 = At<u32>((void*)l11, 0x18);
     u64 t27 = (u64)(v50 << 2);
     u64 l13 = l12;
     u64 l14 = t27;
     for (;;) {
      u32 v52 = At<u32>((void*)l13, 0x0);
      if (v52 == v51) {
       m265 = l13;
       goto tail34;
      } else {
       u64 t28 = (u64)(l14 - 0x4ull);
       if (l14 != 0x4ull) {
        u64 nl13 = (u64)((u64)l13 + 0x4);
        u64 nl14 = t28;
        l13 = nl13;
        l14 = nl14;
        continue;
       } else {
        goto tail35;
       }
      }
     }
    }
    tail34:;
    {
     u64 t29 = (u64)&((f32*)(l12))[v50];
     if (m265 != t29) {
      m305 = l9;
      m306 = (u64)((u64)l11 + 0x18);
      m311 = JUNK_X(2);
      break;
     } else {
      goto tail35;
     }
    }
    tail35:;
    {
     u32 v53 = (u32)At<u8>(frame, 0x24);
     if (v53 != 0) {
      u64 v54 = (u64)(s32)At<u32>(frame, 0xB4);  // warm 9
      if (!((u64)((u64)v50 + 0x1) <= v54)) {  // warm 9
       u64 t30 = (u64)(v54 << 1);  // warm 9
       At<void*>(frame, 0x8) = (u8*)l11 + 0x18;  // warm 9
       m279 = t30;  // warm 9
       goto tail36;  // warm 9
      }
     } else {
      if ((u64)((u64)v50 + 0x1) > 0x20ull) {
       At<void*>(frame, 0x8) = (u8*)l11 + 0x18;  // warm 10
       m279 = 0x40;  // warm 10
       goto tail36;  // warm 10
      }
     }
     m286 = (u64)((u64)l11 + 0x18);
     m281 = JUNK_S(0);
     m282 = JUNK_S(1);
     m283 = JUNK_S(2);
     m284 = JUNK_S(3);
     goto tail37;
    }
    tail36:;
    {
     u64 t31 = (u64)((m279 > 0x1ull) ? m279 : 0x0ull + 1);
     u64 l15 = t31;
     for (;;) {
      u64 t32 = (u64)(l15 << 1);
      if (l15 < (u64)((u64)v50 + 0x1)) {
       l15 = t32;
       continue;
      } else {
       break;
      }
     }
     Floats4f r6 = Fn_710026E1E0((frame + 0x20), l15, 0x0);
     u64 v55 = At<u64>(frame, 0x8);
     m286 = v55;
     m281 = r6.f0;
     m282 = r6.f1;
     m283 = r6.f2;
     m284 = r6.f3;
     goto tail37;
    }
    tail37:;
    {
     Pair2 p7 = Fn_710026DFF8((frame + 0x20), m286, 0x0);
     u64 r7 = p7.x;
     u64 y7 = p7.y;
     u32 v56 = At<u32>(frame, 0x1C);
     if (v56 == 0x1u) {
      u32 v57 = At<u32>((void*)m262, 0x0);  // warm 11
      u32 v58 = At<u32>(frame, 0x18);  // warm 11
      if ((s32)v58 >= (s32)v57) {  // warm 11
       m305 = r7;  // warm 11
       m306 = y7;  // warm 11
       m311 = JUNK_X(2);  // warm 11
       break;
      } else {
       u64 v59 = At<u64>((void*)m262, 0x8);  // warm 12
       u32 v60 = At<u32>(frame, 0x18);  // warm 12
       u64 v61 = At<u64>(frame, 0x10);  // warm 12
       u64 t33 = (u64)((u8*)v59) + ((u64)(s32)v60 << 2);  // warm 12
       u32 v62 = At<u32>((void*)t33, 0x0);  // warm 12
       Pair2 p8 = Fn_LinkedParamEntityA2D390(v61, (u64)v62);  // warm 12
       u64 r8 = p8.x;  // warm 12
       u64 y8 = p8.y;  // warm 12
       if (r8 == 0) {  // warm 12
        m305 = r8;  // warm 12
        m306 = y8;  // warm 12
        m311 = JUNK_X(2);  // warm 12
        break;
       } else {
        u32 v63 = At<u32>(frame, 0x18);  // warm 13
        u32 t34 = (u32)(v63 + 0x1u);  // warm 13
        At<u32>(frame, 0x18) = t34;  // warm 13
        m299 = r8;  // warm 13
        m297 = r8;  // warm 13
        m298 = y8;  // warm 13
        goto tail38;  // warm 13
       }
      }
     } else {
      At<void*>(frame, 0xC8) = G_71017DE110;
      u64 v64 = At<u64>((void*)l11, 0x10);
      u32 v65 = At<u32>(G_71013D2034, 0);
      At<void*>(frame, 0x170) = (frame + 0xC8);
      At<u64>(frame, 0x148) = l11;
      At<void*>(frame, 0x150) = (u8*)self + 0x38;
      u64 v66 = At<u64>((void*)v64, 0x58);
      u64 v67 = (u64)(s32)At<u32>((void*)v64, 0x50);
      At<u64>(frame, 0x160) = 0x0;
      At<u32>(frame, 0x168) = 0xD898656D;
      At<u32>(frame, 0x158) = v65;
      At<u8>(frame, 0x100) = 0x0;
      At<u64>(frame, 0xD0) = v66;
      At<void*>(frame, 0x138) = (u8*)self + 0x38;
      At<void*>(frame, 0x140) = (u8*)v64 + 0x40;
      u64 t35 = (u64)(v66 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x30u);
      At<u32>(frame, 0x108) = 0xFFFFFFFF;
      At<u32>(frame, 0x130) = 0xFFFFFFFF;
      At<u64>(frame, 0x110) = 0x0;
      At<u64>(frame, 0x118) = 0x0;
      At<u64>(frame, 0x120) = 0x0;
      At<u64>(frame, 0x128) = 0x0;
      At<u64>(frame, 0xD8) = t35;
      At<void*>(frame, 0xE0) = (frame + 0x138);
      if ((u32)v67 == 0) {
       m305 = r7;
       m306 = y7;
       m311 = t35;
       break;
      } else {
       Pair2 p9 = ((Pair2 (*)(void*, void*, u64, void*))Fn_7100085A70)((frame + 0x138), (frame + 0xD0), t35, (frame + 0xE8));
       u64 r9 = p9.x;
       u64 y9 = p9.y;
       u64 v68 = At<u64>(frame, 0xD0);
       u64 v69 = At<u64>(frame, 0xD8);
       if (v68 == v69) {
        m305 = r9;
        m306 = y9;
        m311 = JUNK_X(2);
        break;
       } else {
        u32 v70 = At<u32>(frame, 0x130);
        if ((u32)(v70 + 0x1u) == 0) {
         m305 = r9;
         m306 = y9;
         m311 = JUNK_X(2);
         break;
        } else {
         u64 t36 = (u64)((u64)v70 & 0x1FFFFull);
         u64 t37 = (u64)(t36 << 4);
         u64 t38 = (u64)((u8*)self + 0x570160) + t37;
         u64 v71 = At<u64>((void*)t38, 0x0);
         if (v71 == 0) {
          m305 = r9;
          m306 = y9;
          m311 = JUNK_X(2);
          break;
         } else {
          u32 v72 = At<u32>((void*)v71, 0x18);
          if (v72 != v70) {
           m305 = r9;
           m306 = y9;
           m311 = JUNK_X(2);
           break;
          } else {
           u32 v73 = (u32)At<u8>((void*)v71, 0x1C);
           u32 t39 = (u32)(v73 & 0x6u);
           if (t39 != 0x2u) {
            m305 = r9;
            m306 = y9;
            m311 = JUNK_X(2);
            break;
           } else {
            u64 v74 = At<u64>((void*)v71, 0x0);
            u64 v75 = At<u64>((void*)v74, 0x10);
            Pair2 p10 = ((Pair2 (*)(u64))v75)(v71);
            u64 r10 = p10.x;
            u64 y10 = p10.y;
            if ((u32)r10 != 0xD898656Du) {
             m305 = r10;
             m306 = y10;
             m311 = JUNK_X(2);
             break;
            } else {
             m299 = v71;
             m297 = r10;
             m298 = y10;
             goto tail38;
            }
           }
          }
         }
        }
       }
      }
     }
    }
    tail38:;
    {
     u64 v76 = At<u64>(frame, 0xC0);
     u32 v77 = At<u32>((void*)m299, 0x18);
     u32 v78 = At<u32>((void*)v76, 0x0);
     if (v77 != v78) {
      u64 nl9 = m297;
      u64 nl11 = m299;
      u64 nl12 = v76;
      l9 = nl9;
      l11 = nl11;
      l12 = nl12;
      continue;
     } else {
      m305 = m297;
      m306 = m298;
      m311 = JUNK_X(2);
      break;
     }
    }
   }
   m319 = m305;
   m320 = m306;
   m325 = m311;
  } else {
   m319 = m260;
   m320 = m261;
   m325 = JUNK_X(2);
  }
  m333 = m319;
  m334 = m320;
  m339 = m262;
  m340 = m325;
  goto tail8;
 }
 tail8:;
 {
  if (!((u64)a3 == 0)) {
   u32 v79 = At<u32>(frame, 0x20);
   At<u32>(a3, 0x0) = 0x0;
   u32 v80 = At<u32>(a3, 0x4);
   if (v80 < v79) {
    u64 t40 = (u64)(s32)v79;  // warm 14
    u64 t41 = (u64)(t40 + (t40 << 1));  // warm 14
    u64 t42 = (u64)(t41 << 2);  // warm 14
    u64 r11 = Fn__ZnamPKcPv(t42, G_71013B3A56, 0x0);  // warm 14
    u64 v81 = At<u64>(a3, 0x8);  // warm 14
    u64 v82 = (u64)(s32)At<u32>(a3, 0x0);  // warm 14
    u64 m347;  // warm 14
    if ((u32)v82 != 0) {  // warm 14
     u64 t43 = (u64)(v82 + (v82 << 1));  // warm 14
     u64 t44 = (u64)(t43 << 2);  // warm 14
     u8* l16 = (u8*)(v81);  // warm 14
     u64 l18 = r11;  // warm 14
     u8* e17 = (u8*)((u64)(l16 + (t44)));
     for (;;) {  // warm 14
      u64 v83 = At<u64>(l16, 0x0);  // warm 14
      u32 v84 = At<u32>(l16, 0x8);  // warm 14
      At<u32>((void*)l18, 0x8) = v84;  // warm 14
      At<u64>((void*)l18, 0x0) = v83;  // warm 14
      u8* nl16 = l16 + 0xC;
      if (nl16 != e17) {  // warm 14
       u64 nl18 = (u64)((u64)l18 + 0xC);  // warm 14
       l16 = nl16;  // warm 14
       l18 = nl18;  // warm 14
       continue;
      } else {
       break;
      }
     }
     u64 v85 = At<u64>(a3, 0x8);  // warm 15
     m347 = v85;  // warm 15
    } else {
     m347 = v81;  // warm 16
    }
    m353 = m347;  // warm 17
    m357 = v79;  // warm 17
    m358 = r11;  // warm 17
    m352 = r11;  // warm 17
    m356 = m339;  // warm 17
    goto tail9;  // warm 17
   }
   m408 = v79;
   m400 = m333;
   m401 = m334;
   m406 = m339;
   m407 = m340;
   goto tail11;
  }
  m468 = m333;
  m469 = m334;
  m474 = m339;
  m475 = m340;
  goto tail13;
 }
 tail9:;
 {
  u64 m376;
  u64 m377;
  if (m353 != 0) {
   u64 v86 = At<u64>(G_710182C348, 0x10);
   u64 v87 = At<u64>(G_710182C348, 0);
   u64 t46 = (u64)(m353 - v87);
   u64 t47 = (u64)(t46 >> 17);
   u64 t48 = (u64)(t47 & 0x7FFFFFFFFFF8ull);
   u64 t49 = (u64)((u8*)v86) + t48;
   u64 v88 = At<u64>((void*)t49, 0x0);
   u64 v89 = At<u64>(G_710182C368, 0);
   u64 t50 = (u64)((v88 == 0x0ull) ? v89 : v88);
   u64 m366;
   u64 m367;
   if (t50 == 0) {
    m366 = t50;
    m367 = m353;
   } else {
    u64 v90 = At<u64>((void*)t50, 0x0);
    u64 v91 = At<u64>((void*)v90, 0x30);
    Pair2 p12 = ((Pair2 (*)(u64, u64))v91)(t50, m353);
    u64 r12 = p12.x;
    u64 y12 = p12.y;
    m366 = r12;
    m367 = y12;
   }
   m376 = m366;
   m377 = m367;
  } else {
   m376 = m352;
   m377 = m353;
  }
  m391 = m357;
  m392 = m358;
  m386 = m376;
  m387 = m377;
  m390 = m356;
  goto tail10;
 }
 tail10:;
 {
  At<u32>(a3, 0x4) = m391;
  u32 v92 = At<u32>(frame, 0x20);
  At<u64>(a3, 0x8) = m392;
  m408 = v92;
  m400 = m386;
  m401 = m387;
  m406 = m390;
  m407 = JUNK_X(2);
  goto tail11;
 }
 tail11:;
 {
  if (!(m408 == 0)) {
   u64 v93 = At<u64>(frame, 0xC0);
   u64 l19 = m400;
   u64 l20 = v93;
   for (;;) {
    u32 v94 = At<u32>((void*)l20, 0x0);
    u64 t51 = (u64)((u64)v94 & 0x1FFFFull);
    u64 t52 = (u64)(t51 << 4);
    u64 t53 = (u64)((u8*)self + 0x570160) + t52;
    u64 v95 = At<u64>((void*)t53, 0x0);
    u64 v96 = At<u64>((void*)v95, 0x0);
    u64 v97 = At<u64>((void*)v96, 0x10);
    Pair2 p13 = ((Pair2 (*)(u64, u64, u64))v97)(v95, JUNK_X(1), JUNK_X(2));
    u64 r13 = p13.x;
    u64 y13 = p13.y;
    u64 v98 = At<u64>((void*)v95, 0x20);
    u64 v99 = At<u64>((void*)v98, 0x38);
    u32 v100 = At<u32>(a3, 0x0);
    u32 v101 = At<u32>(a3, 0x4);
    u32 m419;
    u64 m417;
    u64 m418;
    if ((s32)v100 >= (s32)v101) {
     u32 t54 = (u32)(v101 << 1);  // warm 18
     u32 t55 = (u32)((v101 == 0x0u) ? 0x4u : t54);  // warm 18
     u64 t56 = (u64)(s32)t55;  // warm 18
     Pair2 p14 = Fn_ReservePacked12HeapArray(a3, t56);  // warm 18
     u64 r14 = p14.x;  // warm 18
     u64 y14 = p14.y;  // warm 18
     u32 v102 = At<u32>(a3, 0x0);  // warm 18
     m419 = v102;  // warm 18
     m417 = r14;  // warm 18
     m418 = y14;  // warm 18
    } else {
     m419 = v100;
     m417 = r13;
     m418 = y13;
    }
    m431 = m419;
    m429 = v99;
    m428 = l20;
    m425 = m417;
    m426 = m418;
    m427 = m406;
    goto tail12;
   }
  }
  m468 = m400;
  m469 = m401;
  m474 = m406;
  m475 = m407;
  goto tail13;
 }
 tail12:;
 {
  u64 v103 = At<u64>(a3, 0x8);
  u32 t57 = (u32)(m431 + 0x1u);
  At<u32>(a3, 0x0) = t57;
  u64 t58 = (u64)(v103 + (u64)(s64)(s32)m431 * (u64)(s64)(s32)0xCu);
  u64 v104 = At<u64>((void*)m429, 0x3C);
  u32 v105 = At<u32>((void*)m429, 0x44);
  At<u32>((void*)t58, 0x8) = v105;
  At<u64>((void*)t58, 0x0) = v104;
  u64 v106 = At<u64>(frame, 0xC0);
  u64 v107 = (u64)(s32)At<u32>(frame, 0x20);
  u64 t59 = (u64)(v106 + (v107 << 2));
  u64 m456;
  u64 m457;
  if ((u64)((u64)m428 + 0x4) != t59) {
   u64 m445;
   u64 m446;
   u64 l21 = m425;
   u64 l22 = (u64)((u64)m428 + 0x4);
   for (;;) {
    u32 v108 = At<u32>((void*)l22, 0x0);
    u64 t60 = (u64)((u64)v108 & 0x1FFFFull);
    u64 t61 = (u64)(t60 << 4);
    u64 t62 = (u64)((u8*)self + 0x570160) + t61;
    u64 v109 = At<u64>((void*)t62, 0x0);
    u64 v110 = At<u64>((void*)v109, 0x0);
    u64 v111 = At<u64>((void*)v110, 0x10);
    Pair2 p15 = ((Pair2 (*)(u64))v111)(v109);
    u64 r15 = p15.x;
    u64 y15 = p15.y;
    u64 v112 = At<u64>((void*)v109, 0x20);
    u64 v113 = At<u64>((void*)v112, 0x38);
    u32 v114 = At<u32>(a3, 0x0);
    u32 v115 = At<u32>(a3, 0x4);
    u32 m439;
    u64 m437;
    u64 m438;
    if ((s32)v114 >= (s32)v115) {
     u32 t63 = (u32)(v115 << 1);  // warm 19
     u32 t64 = (u32)((v115 == 0x0u) ? 0x4u : t63);  // warm 19
     u64 t65 = (u64)(s32)t64;  // warm 19
     Pair2 p16 = Fn_ReservePacked12HeapArray(a3, t65);  // warm 19
     u64 r16 = p16.x;  // warm 19
     u64 y16 = p16.y;  // warm 19
     u32 v116 = At<u32>(a3, 0x0);  // warm 19
     m439 = v116;  // warm 19
     m437 = r16;  // warm 19
     m438 = y16;  // warm 19
    } else {
     m439 = v114;
     m437 = r15;
     m438 = y15;
    }
    u64 v117 = At<u64>(a3, 0x8);
    u32 t66 = (u32)(m439 + 0x1u);
    At<u32>(a3, 0x0) = t66;
    u64 t67 = (u64)(v117 + (u64)(s64)(s32)m439 * (u64)(s64)(s32)0xCu);
    u64 v118 = At<u64>((void*)v113, 0x3C);
    u32 v119 = At<u32>((void*)v113, 0x44);
    At<u32>((void*)t67, 0x8) = v119;
    At<u64>((void*)t67, 0x0) = v118;
    u64 v120 = At<u64>(frame, 0xC0);
    u64 v121 = (u64)(s32)At<u32>(frame, 0x20);
    u64 t68 = (u64)(v120 + (v121 << 2));
    if ((u64)((u64)l22 + 0x4) != t68) {
     u64 nl21 = m437;
     u64 nl22 = (u64)((u64)l22 + 0x4);
     l21 = nl21;
     l22 = nl22;
     continue;
    } else {
     m445 = m437;
     m446 = m438;
     break;
    }
   }
   m456 = m445;
   m457 = m446;
  } else {
   m456 = m425;
   m457 = m426;
  }
  m468 = m456;
  m469 = m457;
  m474 = m427;
  m475 = JUNK_X(2);
  goto tail13;
 }
 tail13:;
 {
  if (!((u64)a4 == 0)) {
   u32 v122 = At<u32>(frame, 0x20);
   At<u32>(a4, 0x0) = 0x0;
   u32 v123 = At<u32>(a4, 0x4);
   if (!(v123 >= v122)) {
    u64 t69 = (u64)(s32)v122;
    u64 t70 = (u64)(t69 << 4);
    u64 r17 = Fn__ZnamPKcPv(t70, G_71013B3A56, 0x0);
    u64 v124 = At<u64>(a4, 0x8);
    u64 v125 = (u64)(s32)At<u32>(a4, 0x0);
    u64 m486;
    if ((u32)v125 != 0) {
     u64 t71 = (u64)(v125 << 4);  // warm 20
     u64 l23 = v124;  // warm 20
     u64 l24 = t71;  // warm 20
     u64 l25 = r17;  // warm 20
     for (;;) {  // warm 20
      u64 v126 = At<u64>((void*)l23, 0x0);  // warm 20
      u64 v127 = At<u64>((void*)l23, 0x8);  // warm 20
      u64 t72 = (u64)(l24 - 0x10ull);  // warm 20
      At<u64>((void*)l25, 0x0) = v126;  // warm 20
      At<u64>((void*)l25, 0x8) = v127;  // warm 20
      if (l24 != 0x10ull) {  // warm 20
       u64 nl23 = (u64)((u64)l23 + 0x10);  // warm 20
       u64 nl24 = t72;  // warm 20
       u64 nl25 = (u64)((u64)l25 + 0x10);  // warm 20
       l23 = nl23;  // warm 20
       l24 = nl24;  // warm 20
       l25 = nl25;  // warm 20
       continue;
      } else {
       break;
      }
     }
     u64 v128 = At<u64>(a4, 0x8);  // warm 21
     m486 = v128;  // warm 21
    } else {
     m486 = v124;
    }
    m492 = m486;
    m496 = v122;
    m497 = r17;
    m491 = r17;
    m495 = m474;
    goto tail14;
   }
   m551 = v122;
   m543 = m468;
   m544 = m469;
   m549 = m474;
   m550 = m475;
   goto tail16;
  }
  m613 = m468;
  m614 = m469;
  m619 = m474;
  m620 = m475;
  goto tail18;
 }
 tail14:;
 {
  u64 m517;
  u64 m518;
  if (m492 != 0) {
   u64 v129 = At<u64>(G_710182C348, 0x10);  // warm 22
   u64 v130 = At<u64>(G_710182C348, 0);  // warm 22
   u64 t73 = (u64)(m492 - v130);  // warm 22
   u64 t74 = (u64)(t73 >> 17);  // warm 22
   u64 t75 = (u64)(t74 & 0x7FFFFFFFFFF8ull);  // warm 22
   u64 t76 = (u64)((u8*)v129) + t75;  // warm 22
   u64 v131 = At<u64>((void*)t76, 0x0);  // warm 22
   u64 v132 = At<u64>(G_710182C368, 0);  // warm 22
   u64 t77 = (u64)((v131 == 0x0ull) ? v132 : v131);  // warm 22
   u64 m507;  // warm 22
   u64 m508;  // warm 22
   if (t77 == 0) {  // warm 22
    m507 = t77;  // warm 22
    m508 = m492;  // warm 22
   } else {
    u64 v133 = At<u64>((void*)t77, 0x0);  // warm 23
    u64 v134 = At<u64>((void*)v133, 0x30);  // warm 23
    Pair2 p18 = ((Pair2 (*)(u64, u64))v134)(t77, m492);  // warm 23
    u64 r18 = p18.x;  // warm 23
    u64 y18 = p18.y;  // warm 23
    m507 = r18;  // warm 23
    m508 = y18;  // warm 23
   }
   m517 = m507;  // warm 24
   m518 = m508;  // warm 24
  } else {
   m517 = m491;
   m518 = m492;
  }
  m532 = m496;
  m533 = m497;
  m527 = m517;
  m528 = m518;
  m531 = m495;
  goto tail15;
 }
 tail15:;
 {
  At<u32>(a4, 0x4) = m532;
  u32 v135 = At<u32>(frame, 0x20);
  At<u64>(a4, 0x8) = m533;
  m551 = v135;
  m543 = m527;
  m544 = m528;
  m549 = m531;
  m550 = JUNK_X(2);
  goto tail16;
 }
 tail16:;
 {
  if (!(m551 == 0)) {
   u64 v136 = At<u64>(frame, 0xC0);
   u64 l26 = m543;
   u64 l27 = m544;
   u64 l28 = v136;
   for (;;) {
    u32 v137 = At<u32>((void*)l28, 0x0);
    u64 t78 = (u64)((u64)v137 & 0x1FFFFull);
    u64 t79 = (u64)(t78 << 4);
    u64 t80 = (u64)((u8*)self + 0x570160) + t79;
    u64 v138 = At<u64>((void*)t80, 0x0);
    u64 v139 = At<u64>((void*)v138, 0x0);
    u64 v140 = At<u64>((void*)v139, 0x10);
    ((void (*)(u64, u64, u64))v140)(v138, l27, JUNK_X(2));
    u64 v141 = At<u64>((void*)v138, 0x20);
    u64 v142 = At<u64>((void*)v141, 0x38);
    Floats4f r20 = Fn_RotationToQuat(v142);
    u64 xj20_0 = JUNK_X(0);
    u64 xj20_1 = JUNK_X(1);
    u32 v143 = At<u32>(a4, 0x0);
    u32 v144 = At<u32>(a4, 0x4);
    u32 m564;
    f32 m558;
    f32 m559;
    f32 m560;
    f32 m561;
    u64 m562;
    u64 m563;
    if ((s32)v143 >= (s32)v144) {
     u32 t81 = (u32)(v144 << 1);  // warm 25
     At<f32>(frame, 0x18) = r20.f0;  // warm 25
     u32 t82 = (u32)((v144 == 0x0u) ? 0x4u : t81);  // warm 25
     At<f32>(frame, 0x4) = r20.f3;  // warm 25
     At<f32>(frame, 0x8) = r20.f1;  // warm 25
     u64 t83 = (u64)(s32)t82;  // warm 25
     At<f32>(frame, 0x10) = r20.f2;  // warm 25
     Pair2 p21 = Fn_ReservePodElems34519C(a4, t83);  // warm 25
     u64 r21 = p21.x;  // warm 25
     u64 y21 = p21.y;  // warm 25
     f32 v145 = At<f32>(frame, 0x4);  // warm 25
     f32 v146 = At<f32>(frame, 0x8);  // warm 25
     f32 v147 = At<f32>(frame, 0x10);  // warm 25
     f32 v148 = At<f32>(frame, 0x18);  // warm 25
     u32 v149 = At<u32>(a4, 0x0);  // warm 25
     m564 = v149;  // warm 25
     m558 = v148;  // warm 25
     m559 = v146;  // warm 25
     m560 = v147;  // warm 25
     m561 = v145;  // warm 25
     m562 = r21;  // warm 25
     m563 = y21;  // warm 25
    } else {
     m564 = v143;
     m558 = r20.f0;
     m559 = r20.f1;
     m560 = r20.f2;
     m561 = r20.f3;
     m562 = xj20_0;
     m563 = xj20_1;
    }
    m578 = m564;
    m573 = l28;
    m566 = m558;
    m567 = m559;
    m568 = m560;
    m569 = m561;
    m570 = m562;
    m571 = m563;
    m572 = m549;
    goto tail17;
   }
  }
  m613 = m543;
  m614 = m544;
  m619 = m549;
  m620 = m550;
  goto tail18;
 }
 tail17:;
 {
  u64 v150 = At<u64>(a4, 0x8);
  u32 t84 = (u32)(m578 + 0x1u);
  At<u32>(a4, 0x0) = t84;
  u64 t85 = (u64)(v150 + ((u64)(s32)m578 << 4));
  At<f32>((void*)t85, 0x0) = m566;
  At<f32>((void*)t85, 0x4) = m567;
  At<f32>((void*)t85, 0x8) = m568;
  At<f32>((void*)t85, 0xC) = m569;
  u64 v151 = At<u64>(frame, 0xC0);
  u64 v152 = (u64)(s32)At<u32>(frame, 0x20);
  u64 t86 = (u64)(v151 + (v152 << 2));
  u64 m602;
  u64 m603;
  if ((u64)((u64)m573 + 0x4) != t86) {
   u64 m592;
   u64 m593;
   f32 l29 = m566;
   u64 l30 = m570;
   u64 l31 = m571;
   u64 l32 = (u64)((u64)m573 + 0x4);
   for (;;) {
    u32 v153 = At<u32>((void*)l32, 0x0);
    u64 t87 = (u64)((u64)v153 & 0x1FFFFull);
    u64 t88 = (u64)(t87 << 4);
    u64 t89 = (u64)((u8*)self + 0x570160) + t88;
    u64 v154 = At<u64>((void*)t89, 0x0);
    u64 v155 = At<u64>((void*)v154, 0x0);
    u64 v156 = At<u64>((void*)v155, 0x10);
    ((void (*)(u64, f32, f32, f32, f32))v156)(v154, l29, JUNK_S(1), JUNK_S(2), JUNK_S(3));
    u64 v157 = At<u64>((void*)v154, 0x20);
    u64 v158 = At<u64>((void*)v157, 0x38);
    Floats4f r23 = Fn_RotationToQuat(v158);
    u64 xj23_0 = JUNK_X(0);
    u64 xj23_1 = JUNK_X(1);
    u32 v159 = At<u32>(a4, 0x0);
    u32 v160 = At<u32>(a4, 0x4);
    u32 m586;
    f32 m580;
    f32 m581;
    f32 m582;
    f32 m583;
    u64 m584;
    u64 m585;
    if ((s32)v159 >= (s32)v160) {
     u32 t90 = (u32)(v160 << 1);  // warm 26
     At<f32>(frame, 0x18) = r23.f0;  // warm 26
     u32 t91 = (u32)((v160 == 0x0u) ? 0x4u : t90);  // warm 26
     At<f32>(frame, 0x4) = r23.f3;  // warm 26
     At<f32>(frame, 0x8) = r23.f1;  // warm 26
     u64 t92 = (u64)(s32)t91;  // warm 26
     At<f32>(frame, 0x10) = r23.f2;  // warm 26
     Pair2 p24 = Fn_ReservePodElems34519C(a4, t92);  // warm 26
     u64 r24 = p24.x;  // warm 26
     u64 y24 = p24.y;  // warm 26
     f32 v161 = At<f32>(frame, 0x4);  // warm 26
     f32 v162 = At<f32>(frame, 0x8);  // warm 26
     f32 v163 = At<f32>(frame, 0x10);  // warm 26
     f32 v164 = At<f32>(frame, 0x18);  // warm 26
     u32 v165 = At<u32>(a4, 0x0);  // warm 26
     m586 = v165;  // warm 26
     m580 = v164;  // warm 26
     m581 = v162;  // warm 26
     m582 = v163;  // warm 26
     m583 = v161;  // warm 26
     m584 = r24;  // warm 26
     m585 = y24;  // warm 26
    } else {
     m586 = v159;
     m580 = r23.f0;
     m581 = r23.f1;
     m582 = r23.f2;
     m583 = r23.f3;
     m584 = xj23_0;
     m585 = xj23_1;
    }
    u64 v166 = At<u64>(a4, 0x8);
    u32 t93 = (u32)(m586 + 0x1u);
    At<u32>(a4, 0x0) = t93;
    u64 t94 = (u64)(v166 + ((u64)(s32)m586 << 4));
    At<f32>((void*)t94, 0x0) = m580;
    At<f32>((void*)t94, 0x4) = m581;
    At<f32>((void*)t94, 0x8) = m582;
    At<f32>((void*)t94, 0xC) = m583;
    u64 v167 = At<u64>(frame, 0xC0);
    u64 v168 = (u64)(s32)At<u32>(frame, 0x20);
    u64 t95 = (u64)(v167 + (v168 << 2));
    if ((u64)((u64)l32 + 0x4) != t95) {
     f32 nl29 = m580;
     u64 nl30 = m584;
     u64 nl31 = m585;
     u64 nl32 = (u64)((u64)l32 + 0x4);
     l29 = nl29;
     l30 = nl30;
     l31 = nl31;
     l32 = nl32;
     continue;
    } else {
     m592 = m584;
     m593 = m585;
     break;
    }
   }
   m602 = m592;
   m603 = m593;
  } else {
   m602 = m570;
   m603 = m571;
  }
  m613 = m602;
  m614 = m603;
  m619 = m572;
  m620 = JUNK_X(2);
  goto tail18;
 }
 tail18:;
 {
  if (!((u64)a5 == 0)) {
   u32 v169 = At<u32>(frame, 0x20);
   At<u32>(a5, 0x0) = 0x0;
   u32 v170 = At<u32>(a5, 0x4);
   if (!(v170 >= v169)) {
    u64 t96 = (u64)(s32)v169;
    u64 t97 = (u64)(t96 + (t96 << 1));
    u64 t98 = (u64)(t97 << 2);
    u64 r25 = Fn__ZnamPKcPv(t98, G_71013B3A56, 0x0);
    u64 v171 = At<u64>(a5, 0x8);
    u64 v172 = (u64)(s32)At<u32>(a5, 0x0);
    u64 m632;
    if ((u32)v172 != 0) {
     u64 t99 = (u64)(v172 + (v172 << 1));  // warm 27
     u64 t100 = (u64)(t99 << 2);  // warm 27
     u64 l33 = v171;  // warm 27
     u64 l34 = t100;  // warm 27
     u64 l35 = r25;  // warm 27
     for (;;) {  // warm 27
      u64 v173 = At<u64>((void*)l33, 0x0);  // warm 27
      u64 t101 = (u64)(l34 - 0xCull);  // warm 27
      u32 v174 = At<u32>((void*)l33, 0x8);  // warm 27
      At<u32>((void*)l35, 0x8) = v174;  // warm 27
      At<u64>((void*)l35, 0x0) = v173;  // warm 27
      if (l34 != 0xCull) {  // warm 27
       u64 nl33 = (u64)((u64)l33 + 0xC);  // warm 27
       u64 nl34 = t101;  // warm 27
       u64 nl35 = (u64)((u64)l35 + 0xC);  // warm 27
       l33 = nl33;  // warm 27
       l34 = nl34;  // warm 27
       l35 = nl35;  // warm 27
       continue;
      } else {
       break;
      }
     }
     u64 v175 = At<u64>(a5, 0x8);  // warm 28
     m632 = v175;  // warm 28
    } else {
     m632 = v171;
    }
    m638 = m632;
    m642 = v169;
    m643 = r25;
    m637 = r25;
    m641 = m619;
    goto tail19;
   }
   m699 = v169;
   m691 = m613;
   m692 = m614;
   m697 = m619;
   m698 = m620;
   goto tail21;
  }
  m770 = m619;
  m764 = m613;
  m765 = m614;
  m771 = m620;
  goto tail23;
 }
 tail19:;
 {
  u64 m664;
  u64 m665;
  if (m638 != 0) {
   u64 v176 = At<u64>(G_710182C348, 0x10);  // warm 29
   u64 v177 = At<u64>(G_710182C348, 0);  // warm 29
   u64 t102 = (u64)(m638 - v177);  // warm 29
   u64 t103 = (u64)(t102 >> 17);  // warm 29
   u64 t104 = (u64)(t103 & 0x7FFFFFFFFFF8ull);  // warm 29
   u64 t105 = (u64)((u8*)v176) + t104;  // warm 29
   u64 v178 = At<u64>((void*)t105, 0x0);  // warm 29
   u64 v179 = At<u64>(G_710182C368, 0);  // warm 29
   u64 t106 = (u64)((v178 == 0x0ull) ? v179 : v178);  // warm 29
   u64 m654;  // warm 29
   u64 m655;  // warm 29
   if (t106 == 0) {  // warm 29
    m654 = t106;  // warm 29
    m655 = m638;  // warm 29
   } else {
    u64 v180 = At<u64>((void*)t106, 0x0);  // warm 30
    u64 v181 = At<u64>((void*)v180, 0x30);  // warm 30
    Pair2 p26 = ((Pair2 (*)(u64, u64))v181)(t106, m638);  // warm 30
    u64 r26 = p26.x;  // warm 30
    u64 y26 = p26.y;  // warm 30
    m654 = r26;  // warm 30
    m655 = y26;  // warm 30
   }
   m664 = m654;  // warm 31
   m665 = m655;  // warm 31
  } else {
   m664 = m637;
   m665 = m638;
  }
  m679 = m642;
  m680 = m643;
  m674 = m664;
  m675 = m665;
  m678 = m641;
  goto tail20;
 }
 tail20:;
 {
  At<u32>(a5, 0x4) = m679;
  u32 v182 = At<u32>(frame, 0x20);
  At<u64>(a5, 0x8) = m680;
  m699 = v182;
  m691 = m674;
  m692 = m675;
  m697 = m678;
  m698 = JUNK_X(2);
  goto tail21;
 }
 tail21:;
 {
  if (!(m699 == 0)) {
   u64 v183 = At<u64>(frame, 0xC0);
   u64 l36 = m691;
   u64 l37 = m692;
   u64 l38 = v183;
   for (;;) {
    u32 v184 = At<u32>((void*)l38, 0x0);
    u64 t107 = (u64)((u64)v184 & 0x1FFFFull);
    u64 t108 = (u64)(t107 << 4);
    u64 t109 = (u64)((u8*)self + 0x570160) + t108;
    u64 v185 = At<u64>((void*)t109, 0x0);
    u64 v186 = At<u64>((void*)v185, 0x0);
    u64 v187 = At<u64>((void*)v186, 0x10);
    Pair2 p27 = ((Pair2 (*)(u64, u64, u64, f32, f32, f32, f32))v187)(v185, l37, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
    u64 r27 = p27.x;
    u64 y27 = p27.y;
    u64 v188 = At<u64>((void*)v185, 0x20);
    u64 v189 = At<u64>((void*)v188, 0x38);
    u32 v190 = At<u32>(a5, 0x0);
    u32 v191 = At<u32>(a5, 0x4);
    u32 m713;
    u64 m711;
    u64 m712;
    if ((s32)v190 >= (s32)v191) {
     u32 t110 = (u32)(v191 << 1);  // warm 32
     u32 t111 = (u32)((v191 == 0x0u) ? 0x4u : t110);  // warm 32
     u64 t112 = (u64)(s32)t111;  // warm 32
     Pair2 p28 = Fn_ReservePodElems3452B4(a5, t112);  // warm 32
     u64 r28 = p28.x;  // warm 32
     u64 y28 = p28.y;  // warm 32
     u32 v192 = At<u32>(a5, 0x0);  // warm 32
     m713 = v192;  // warm 32
     m711 = r28;  // warm 32
     m712 = y28;  // warm 32
    } else {
     m713 = v190;
     m711 = r27;
     m712 = y27;
    }
    m727 = m713;
    m723 = v189;
    m722 = l38;
    m719 = m711;
    m720 = m712;
    m721 = m697;
    goto tail22;
   }
  }
  m770 = m697;
  m764 = m691;
  m765 = m692;
  m771 = m698;
  goto tail23;
 }
 tail22:;
 {
  u64 v193 = At<u64>(a5, 0x8);
  u32 t113 = (u32)(m727 + 0x1u);
  At<u32>(a5, 0x0) = t113;
  u64 t114 = (u64)(v193 + (u64)(s64)(s32)m727 * (u64)(s64)(s32)0xCu);
  u64 v194 = At<u64>((void*)m723, 0x30);
  u32 v195 = At<u32>((void*)m723, 0x38);
  At<u32>((void*)t114, 0x8) = v195;
  At<u64>((void*)t114, 0x0) = v194;
  u64 v196 = At<u64>(frame, 0xC0);
  u64 v197 = (u64)(s32)At<u32>(frame, 0x20);
  u64 t115 = (u64)(v196 + (v197 << 2));
  u64 m752;
  u64 m753;
  if ((u64)((u64)m722 + 0x4) != t115) {
   u64 m741;
   u64 m742;
   u64 l39 = m719;
   u64 l40 = m720;
   u64 l41 = (u64)((u64)m722 + 0x4);
   for (;;) {
    u32 v198 = At<u32>((void*)l41, 0x0);
    u64 t116 = (u64)((u64)v198 & 0x1FFFFull);
    u64 t117 = (u64)(t116 << 4);
    u64 t118 = (u64)((u8*)self + 0x570160) + t117;
    u64 v199 = At<u64>((void*)t118, 0x0);
    u64 v200 = At<u64>((void*)v199, 0x0);
    u64 v201 = At<u64>((void*)v200, 0x10);
    Pair2 p29 = ((Pair2 (*)(u64))v201)(v199);
    u64 r29 = p29.x;
    u64 y29 = p29.y;
    u64 v202 = At<u64>((void*)v199, 0x20);
    u64 v203 = At<u64>((void*)v202, 0x38);
    u32 v204 = At<u32>(a5, 0x0);
    u32 v205 = At<u32>(a5, 0x4);
    u32 m735;
    u64 m733;
    u64 m734;
    if ((s32)v204 >= (s32)v205) {
     u32 t119 = (u32)(v205 << 1);  // warm 33
     u32 t120 = (u32)((v205 == 0x0u) ? 0x4u : t119);  // warm 33
     u64 t121 = (u64)(s32)t120;  // warm 33
     Pair2 p30 = Fn_ReservePodElems3452B4(a5, t121);  // warm 33
     u64 r30 = p30.x;  // warm 33
     u64 y30 = p30.y;  // warm 33
     u32 v206 = At<u32>(a5, 0x0);  // warm 33
     m735 = v206;  // warm 33
     m733 = r30;  // warm 33
     m734 = y30;  // warm 33
    } else {
     m735 = v204;
     m733 = r29;
     m734 = y29;
    }
    u64 v207 = At<u64>(a5, 0x8);
    u32 t122 = (u32)(m735 + 0x1u);
    At<u32>(a5, 0x0) = t122;
    u64 t123 = (u64)(v207 + (u64)(s64)(s32)m735 * (u64)(s64)(s32)0xCu);
    u64 v208 = At<u64>((void*)v203, 0x30);
    u32 v209 = At<u32>((void*)v203, 0x38);
    At<u32>((void*)t123, 0x8) = v209;
    At<u64>((void*)t123, 0x0) = v208;
    u64 v210 = At<u64>(frame, 0xC0);
    u64 v211 = (u64)(s32)At<u32>(frame, 0x20);
    u64 t124 = (u64)(v210 + (v211 << 2));
    if ((u64)((u64)l41 + 0x4) != t124) {
     u64 nl39 = m733;
     u64 nl40 = m734;
     u64 nl41 = (u64)((u64)l41 + 0x4);
     l39 = nl39;
     l40 = nl40;
     l41 = nl41;
     continue;
    } else {
     m741 = m733;
     m742 = m734;
     break;
    }
   }
   m752 = m741;
   m753 = m742;
  } else {
   m752 = m719;
   m753 = m720;
  }
  m770 = m721;
  m764 = m752;
  m765 = m753;
  m771 = JUNK_X(2);
  goto tail23;
 }
 tail23:;
 {
  if (!((u64)(u64)m770 == 0)) {
   u32 v212 = At<u32>(frame, 0x1C);
   if (!(v212 == 0x1u)) {
    u32 v213 = At<u32>(frame, 0x20);
    At<u32>((void*)m770, 0x0) = 0x0;
    u64 t125 = (u64)(s32)v213;
    u32 v214 = At<u32>((void*)m770, 0x4);
    u64 v215 = At<u64>(frame, 0xC0);
    if (v213 > v214) {
     u64 t126 = (u64)(t125 << 2);  // warm 34
     u64 r31 = Fn_AllocTagged(t126, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 34
     u64 v216 = (u64)(s32)At<u32>((void*)m770, 0x0);  // warm 34
     u64 v217 = At<u64>((void*)m770, 0x8);  // warm 34
     u64 m783;  // warm 34
     if ((u32)v216 != 0) {  // warm 34
      u64 t127 = (u64)(v216 << 2);  // warm 34
      u64 l42 = v217;  // warm 34
      u64 l43 = t127;  // warm 34
      u64 l44 = r31;  // warm 34
      for (;;) {  // warm 34
       u32 v218 = At<u32>((void*)l42, 0x0);  // warm 34
       u64 t128 = (u64)(l43 - 0x4ull);  // warm 34
       At<u32>((void*)l44, 0x0) = v218;  // warm 34
       if (l43 != 0x4ull) {  // warm 34
        u64 nl42 = (u64)((u64)l42 + 0x4);  // warm 34
        u64 nl43 = t128;  // warm 34
        u64 nl44 = (u64)((u64)l44 + 0x4);  // warm 34
        l42 = nl42;  // warm 34
        l43 = nl43;  // warm 34
        l44 = nl44;  // warm 34
        continue;
       } else {
        break;
       }
      }
      u64 v219 = At<u64>((void*)m770, 0x8);  // warm 35
      m783 = v219;  // warm 35
     } else {
      m783 = v217;  // warm 36
     }
     m789 = m783;  // warm 37
     m791 = m770;  // warm 37
     m792 = r31;  // warm 37
     m795 = v213;  // warm 37
     m794 = t125;  // warm 37
     m788 = r31;  // warm 37
     m793 = v215;  // warm 37
     goto tail24;  // warm 37
    }
    m851 = v213;
    m850 = t125;
    m840 = m764;
    m841 = m765;
    m849 = v215;
    m846 = m770;
    m847 = m771;
    goto tail26;
   }
  }
  m921 = m771;
  m914 = m764;
  goto tail28;
 }
 tail24:;
 {
  u64 m814;
  u64 m815;
  if (m789 != 0) {
   u64 v220 = At<u64>(G_710182C348, 0x10);
   u64 v221 = At<u64>(G_710182C348, 0);
   u64 t129 = (u64)(m789 - v221);
   u64 t130 = (u64)(t129 >> 17);
   u64 t131 = (u64)(t130 & 0x7FFFFFFFFFF8ull);
   u64 t132 = (u64)((u8*)v220) + t131;
   u64 v222 = At<u64>((void*)t132, 0x0);
   u64 v223 = At<u64>(G_710182C368, 0);
   u64 t133 = (u64)((v222 == 0x0ull) ? v223 : v222);
   u64 m805;
   u64 m806;
   if (t133 == 0) {
    m805 = t133;
    m806 = m789;
   } else {
    u64 v224 = At<u64>((void*)t133, 0x0);
    u64 v225 = At<u64>((void*)v224, 0x30);
    Pair2 p32 = ((Pair2 (*)(u64, u64))v225)(t133, m789);
    u64 r32 = p32.x;
    u64 y32 = p32.y;
    m805 = r32;
    m806 = y32;
   }
   m814 = m805;
   m815 = m806;
  } else {
   m814 = m788;
   m815 = m789;
  }
  m826 = m791;
  m827 = m792;
  m830 = m795;
  m829 = m794;
  m823 = m814;
  m824 = m815;
  m828 = m793;
  goto tail25;
 }
 tail25:;
 {
  At<u64>((void*)m826, 0x8) = m827;
  At<u32>((void*)m826, 0x4) = m830;
  m851 = m830;
  m850 = m829;
  m840 = m823;
  m841 = m824;
  m849 = m828;
  m846 = m826;
  m847 = JUNK_X(2);
  goto tail26;
 }
 tail26:;
 {
  if (!(m851 == 0)) {
   u64 t134 = (u64)(m850 << 2);
   u64 l45 = m840;
   u64 l46 = m841;
   u64 l47 = t134;
   u64 l48 = m849;
   for (;;) {
    u32 v226 = At<u32>((void*)m846, 0x0);
    u32 v227 = At<u32>((void*)m846, 0x4);
    u32 m863;
    u64 m861;
    u64 m862;
    if ((s32)v226 >= (s32)v227) {
     u32 t135 = (u32)(v227 << 1);  // warm 38
     u32 t136 = (u32)((v227 == 0x0u) ? 0x4u : t135);  // warm 38
     u64 t137 = (u64)(s32)t136;  // warm 38
     Pair2 p33 = Fn_ReserveU32HeapArray(m846, t137, JUNK_X(2));  // warm 38
     u64 r33 = p33.x;  // warm 38
     u64 y33 = p33.y;  // warm 38
     u32 v228 = At<u32>((void*)m846, 0x0);  // warm 38
     m863 = v228;  // warm 38
     m861 = r33;  // warm 38
     m862 = y33;  // warm 38
    } else {
     m863 = v226;
     m861 = l45;
     m862 = l46;
    }
    m879 = m863;
    m871 = m846;
    m872 = l47;
    m873 = l48;
    m869 = m861;
    m870 = m862;
    goto tail27;
   }
  }
  m921 = m847;
  m914 = m840;
  goto tail28;
 }
 tail27:;
 {
  u32 t138 = (u32)(m879 + 0x1u);
  u64 v229 = At<u64>((void*)m871, 0x8);
  u64 t139 = (u64)(m872 - 0x4ull);
  At<u32>((void*)m871, 0x0) = t138;
  u32 v230 = At<u32>((void*)m873, 0x0);
  u64 t140 = (u64)((u8*)v229) + ((u64)(s32)m879 << 2);
  At<u32>((void*)t140, 0x0) = v230;
  u64 m903;
  if (m872 != 0x4ull) {
   u64 m893;
   u64 l49 = m869;
   u64 l50 = m870;
   u64 l51 = t139;
   u64 l52 = (u64)((u64)m873 + 0x4);
   for (;;) {
    u32 v231 = At<u32>((void*)m871, 0x0);
    u32 v232 = At<u32>((void*)m871, 0x4);
    u32 m887;
    u64 m885;
    u64 m886;
    if ((s32)v231 >= (s32)v232) {
     u32 t141 = (u32)(v232 << 1);  // warm 39
     u32 t142 = (u32)((v232 == 0x0u) ? 0x4u : t141);  // warm 39
     u64 t143 = (u64)(s32)t142;  // warm 39
     Pair2 p34 = Fn_ReserveU32HeapArray(m871, t143, JUNK_X(2));  // warm 39
     u64 r34 = p34.x;  // warm 39
     u64 y34 = p34.y;  // warm 39
     u32 v233 = At<u32>((void*)m871, 0x0);  // warm 39
     m887 = v233;  // warm 39
     m885 = r34;  // warm 39
     m886 = y34;  // warm 39
    } else {
     m887 = v231;
     m885 = l49;
     m886 = l50;
    }
    u32 t144 = (u32)(m887 + 0x1u);
    u64 v234 = At<u64>((void*)m871, 0x8);
    u64 t145 = (u64)(l51 - 0x4ull);
    At<u32>((void*)m871, 0x0) = t144;
    u32 v235 = At<u32>((void*)l52, 0x0);
    u64 t146 = (u64)((u8*)v234) + ((u64)(s32)m887 << 2);
    At<u32>((void*)t146, 0x0) = v235;
    if (l51 != 0x4ull) {
     u64 nl49 = m885;
     u64 nl50 = m886;
     u64 nl51 = t145;
     u64 nl52 = (u64)((u64)l52 + 0x4);
     l49 = nl49;
     l50 = nl50;
     l51 = nl51;
     l52 = nl52;
     continue;
    } else {
     m893 = m885;
     break;
    }
   }
   m903 = m893;
  } else {
   m903 = m869;
  }
  m921 = JUNK_X(2);
  m914 = m903;
  goto tail28;
 }
 tail28:;
 {
  u64 v236 = At<u64>(frame, 0xB8);
  u64 m948;
  if (v236 != 0) {
   u64 v237 = At<u64>(G_710182C348, 0x10);  // warm 40
   u64 v238 = At<u64>(G_710182C348, 0);  // warm 40
   u64 t147 = (u64)(v236 - v238);  // warm 40
   u64 t148 = (u64)(t147 >> 17);  // warm 40
   u64 t149 = (u64)(t148 & 0x7FFFFFFFFFF8ull);  // warm 40
   u64 t150 = (u64)((u8*)v237) + t149;  // warm 40
   u64 v239 = At<u64>((void*)t150, 0x0);  // warm 40
   u64 v240 = At<u64>(G_710182C368, 0);  // warm 40
   u64 t151 = (u64)((v239 == 0x0ull) ? v240 : v239);  // warm 40
   u64 m935;  // warm 40
   if (t151 == 0) {  // warm 40
    m935 = t151;  // warm 40
   } else {
    u64 v241 = At<u64>((void*)t151, 0x0);  // warm 41
    u64 v242 = At<u64>((void*)v241, 0x30);  // warm 41
    u64 r35 = ((u64 (*)(u64, u64, u64, f32, f32, f32, f32))v242)(t151, v236, m921, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // warm 41
    m935 = r35;  // warm 41
   }
   m948 = m935;  // warm 42
  } else {
   m948 = m914;
  }
  m965 = m948;
  goto tail29;
 }
 tail29:;
 return m965;
}
