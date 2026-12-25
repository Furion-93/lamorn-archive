// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 6 to Fn_7100268CC8; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Floats4f Fn_710017316C(u64) __asm__("Fn_710017316C");
Floats4f Fn_71002682C8(void*, void*) __asm__("Fn_71002682C8");
u64 Fn_71002683C8(u64, u64, void*, void*, void*, void*, u64, u64) __asm__("Fn_71002683C8");
u64 Fn_7100268CC8(u64, u64, u64, void*, void*, void*, void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100268CC8");
u64 Fn_710026E510(void*, void*) __asm__("Fn_710026E510");
Floats4f Fn_7100270018(void*, void*) __asm__("Fn_7100270018");
Floats4f Fn_7100270E28(u64, u64) __asm__("Fn_7100270E28");
u64 Fn_7100270E88(void*, u64, void*, void*, u64) __asm__("Fn_7100270E88");
Floats4f Fn_710027231C(u64, u64) __asm__("Fn_710027231C");
Pair2 Fn_71003871E0(u64, void*) __asm__("Fn_71003871E0");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");
Result Fn_LookAt12CDEC(u64, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Pair2 Fn_ParamEntityPart9EABA0(u64, u64) __asm__("_Z21ParamEntityPart9EABA0P11EntityWorldPK8ParamSet");
Floats4f Fn_PushKeyedOptBlock271DC4(void*, u64) __asm__("_Z23PushKeyedOptBlock271DC4P12PolicyVectorI19KeyedOptBlock27252010HeapPolicyEPS0_");
Floats4f Fn_ReserveKeyedOptBlocks272520(void*, u64) __asm__("_Z27ReserveKeyedOptBlocks272520P12PolicyVectorI19KeyedOptBlock27252010HeapPolicyEm");
Pair2 Fn_b5_Object301C94(void*, u64) __asm__("_ZN2b512Object301C94D1Ev");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj267580 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x5C0];
 u64 mUnk5F8;  // 0x5F8
 u8 mPad600[0x1C];
 u32 mUnk61C;  // 0x61C
 u8 mPad620[0x28];
 u32 mUnk648;  // 0x648
 u8 mPad64C[0x464];
 u32 mUnkAB0;  // 0xAB0
};

void Fn_7100267580(Obj267580* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100267580");

// 0x7100267580
void Fn_7100267580(Obj267580* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x17B0];
 u64 v0 = self->mUnk30;
 At<u64>(frame, 0x48) = a6;
 At<u64>(frame, 0x50) = a5;
 At<u64>(frame, 0x1748) = a1;
 At<u8>(frame, 0xAF8) = 0x0;
 u64 m1123;
 if ((((u32)a3 >> 0) & 1) != 0) {
  m1123 = (u64)(u64)self;
 } else {
  u32 v1 = self->mUnk648;
  u64 m1089;
  if (v1 == 0x2u) {
   m1089 = (u64)(u64)self;
  } else {
   u32 v2 = self->mUnk61C;
   At<u64>(frame, 0x58) = v0;
   u64 m62;
   void* m68;
   f32 m47;
   f32 m48;
   f32 m49;
   f32 m50;
   f32 m51;
   f32 m52;
   f32 m53;
   f32 m54;
   u32 m60;
   void* m61;
   if ((u64)a2 == 0) {
    m62 = v0;  // cold
    m68 = G_71013CB294;  // cold
    m47 = f0;  // cold
    m48 = f1;  // cold
    m49 = f2;  // cold
    m50 = f3;  // cold
    m51 = f4;  // cold
    m52 = f5;  // cold
    m53 = f6;  // cold
    m54 = f7;  // cold
    m60 = v2;  // cold
    m61 = a2;  // cold
   } else {
    void* m39;
    f32 m25;
    f32 m26;
    f32 m27;
    f32 m28;
    f32 m29;
    f32 m30;
    f32 m31;
    f32 m32;
    u32 m38;
    if (v2 != 0) {
     m39 = a2;
     m25 = f0;
     m26 = f1;
     m27 = f2;
     m28 = f3;
     m29 = f4;
     m30 = f5;
     m31 = f6;
     m32 = f7;
     m38 = v2;
    } else {
     u64 v3 = At<u64>(frame, 0x1748);
     u32 v4 = At<u32>(a2, 0x2C);
     u64 v5 = At<u64>((void*)v3, 0x6F02B8);
     u64 m16;
     f32 m0;
     f32 m1;
     f32 m2;
     f32 m3;
     f32 m4;
     f32 m5;
     f32 m6;
     f32 m7;
     if (v5 == 0) {
      u64 v6 = At<u64>(frame, 0x1748);  // warm 1
      Floats4f r0 = Fn_710017316C(v6);  // warm 1
      u64 v7 = At<u64>((void*)v3, 0x6F02B8);  // warm 1
      m16 = v7;  // warm 1
      m0 = r0.f0;  // warm 1
      m1 = r0.f1;  // warm 1
      m2 = r0.f2;  // warm 1
      m3 = r0.f3;  // warm 1
      m4 = JUNK_S(4);  // warm 1
      m5 = JUNK_S(5);  // warm 1
      m6 = JUNK_S(6);  // warm 1
      m7 = JUNK_S(7);  // warm 1
     } else {
      m16 = v5;
      m0 = f0;
      m1 = f1;
      m2 = f2;
      m3 = f3;
      m4 = f4;
      m5 = f5;
      m6 = f6;
      m7 = f7;
     }
     u32 v8 = At<u32>(a2, 0x30);
     u32 m23;
     if ((u32)(v8 + 0x1u) == 0) {
      m23 = v4;
     } else {
      u64 t0 = (u64)((u64)v8 & 0x7FFull);
      u64 t1 = (u64)&((u64*)(m16))[t0];
      u64 v9 = At<u64>((void*)t1, 0x10);
      u32 m20;
      if (v9 == 0) {
       m20 = v4;
      } else {
       u32 v10 = At<u32>((void*)v9, 0x0);
       u32 m17;
       if (v10 != v8) {
        m17 = v4;
       } else {
        u32 v11 = At<u32>((void*)v9, 0x160);
        u32 t2 = (u32)(v11 | v4);
        m17 = t2;
       }
       m20 = m17;
      }
      m23 = m20;
     }
     m39 = a2;
     m25 = m0;
     m26 = m1;
     m27 = m2;
     m28 = m3;
     m29 = m4;
     m30 = m5;
     m31 = m6;
     m32 = m7;
     m38 = m23;
    }
    u64 v12 = self->mUnk30;
    m62 = v12;
    m68 = (u8*)m39 + 0x20;
    m47 = m25;
    m48 = m26;
    m49 = m27;
    m50 = m28;
    m51 = m29;
    m52 = m30;
    m53 = m31;
    m54 = m32;
    m60 = m38;
    m61 = m39;
   }
   u64 v13 = (u64)(s32)At<u32>((void*)m62, 0x588);
   At<u32>(frame, 0x9C0) = 0x0;
   At<u8>(frame, 0x9C4) = 0x0;
   u32 v14 = At<u32>((void*)m68, 0x0);
   At<u32>(frame, 0x9C8) = 0x0;
   At<u64>(frame, 0xAD0) = 0x0;
   At<u64>(frame, 0xAD8) = 0x0;
   At<void*>(frame, 0xAE0) = (frame + 0x9D0);
   At<u32>(frame, 0x898) = 0x0;
   At<u8>(frame, 0x89C) = 0x0;
   At<u32>(frame, 0x8A0) = 0x0;
   At<u64>(frame, 0x9A8) = 0x0;
   At<u64>(frame, 0x9B0) = 0x0;
   At<void*>(frame, 0x9B8) = (frame + 0x8A8);
   u64 m102;
   f32 m94;
   f32 m95;
   f32 m96;
   f32 m97;
   f32 m98;
   f32 m99;
   f32 m100;
   f32 m101;
   u64 m107;
   if ((u32)v13 >= 0x21u) {
    At<void*>(frame, 0x60) = (frame + 0x8A8);  // warm 1
    At<void*>(frame, 0x68) = (frame + 0x9A8);  // warm 1
    At<u8>(frame, 0x9C4) = 0x1;  // warm 1
    At<u64>(frame, 0x40) = v13;  // warm 1
    Floats4f r1 = Fn_710027231C((u64)(u64)(frame + 0xAD0), v13);  // warm 1
    u64 v15 = (u64)(s32)At<u32>(frame, 0x9C8);  // warm 1
    f32 m77;  // warm 1
    f32 m78;  // warm 1
    f32 m79;  // warm 1
    f32 m80;  // warm 1
    if ((u32)v15 == 0) {  // warm 1
     m77 = r1.f0;  // warm 1
     m78 = r1.f1;  // warm 1
     m79 = r1.f2;  // warm 1
     m80 = r1.f3;  // warm 1
    } else {
     u64 t3 = (u64)(v15 << 3);  // warm 1
     f32 m70;  // warm 1
     f32 m71;  // warm 1
     f32 m72;  // warm 1
     f32 m73;  // warm 1
     u8* l1 = (u8*)((u64)(u64)(frame + 0x9D0));  // warm 1
     u8* e0 = (u8*)((u64)(l1 + (t3)));
     for (;;) {  // warm 1
      Floats4f r2 = Fn_7100270E28((u64)(u64)(frame + 0xAD0), (u64)l1);  // warm 1
      u8* nl1 = l1 + 0x8;
      if (nl1 != e0) {  // warm 1
       l1 = nl1;  // warm 1
       continue;
      } else {
       m70 = r2.f0;  // warm 1
       m71 = r2.f1;  // warm 1
       m72 = r2.f2;  // warm 1
       m73 = r2.f3;  // warm 1
       break;
      }
     }
     m77 = m70;  // warm 1
     m78 = m71;  // warm 1
     m79 = m72;  // warm 1
     m80 = m73;  // warm 1
    }
    u64 v16 = At<u64>(frame, 0xAD8);  // warm 1
    At<u64>(frame, 0xAE0) = v16;  // warm 1
    u32 v17 = (u32)At<u8>(frame, 0x9C4);  // warm 1
    u64 v18 = At<u64>(frame, 0x60);  // warm 1
    u64 v19 = At<u64>(frame, 0x68);  // warm 1
    u64 v20 = At<u64>(frame, 0x40);  // warm 1
    u64 m90;  // warm 1
    f32 m86;  // warm 1
    f32 m87;  // warm 1
    f32 m88;  // warm 1
    f32 m89;  // warm 1
    u64 m92;  // warm 1
    if (v17 == 0) {  // warm 1
     m90 = v19;  // warm 1
     m86 = m77;  // warm 1
     m87 = m78;  // warm 1
     m88 = m79;  // warm 1
     m89 = m80;  // warm 1
     m92 = v18;  // warm 1
    } else {
     Floats4f r3 = Fn_710027231C((u64)(u64)(frame + 0xAD0), v20);  // warm 1
     u64 v21 = At<u64>(frame, 0x60);  // warm 1
     u64 v22 = At<u64>(frame, 0x68);  // warm 1
     u64 v23 = At<u64>(frame, 0xAD8);  // warm 1
     At<u64>(frame, 0xAE0) = v23;  // warm 1
     m90 = v22;  // warm 1
     m86 = r3.f0;  // warm 1
     m87 = r3.f1;  // warm 1
     m88 = r3.f2;  // warm 1
     m89 = r3.f3;  // warm 1
     m92 = v21;  // warm 1
    }
    m102 = m90;  // warm 1
    m94 = m86;  // warm 1
    m95 = m87;  // warm 1
    m96 = m88;  // warm 1
    m97 = m89;  // warm 1
    m98 = JUNK_S(4);  // warm 1
    m99 = JUNK_S(5);  // warm 1
    m100 = JUNK_S(6);  // warm 1
    m101 = JUNK_S(7);  // warm 1
    m107 = m92;  // warm 1
   } else {
    m102 = (u64)(u64)(frame + 0x9A8);
    m94 = m47;
    m95 = m48;
    m96 = m49;
    m97 = m50;
    m98 = m51;
    m99 = m52;
    m100 = m53;
    m101 = m54;
    m107 = (u64)(u64)(frame + 0x8A8);
   }
   u64 v24 = (u64)(s32)At<u32>((void*)m62, 0x588);
   u32 v25 = (u32)At<u8>(frame, 0x89C);
   u32 m171;
   u64 m160;
   u64 m161;
   f32 m152;
   f32 m153;
   f32 m154;
   f32 m155;
   f32 m156;
   f32 m157;
   f32 m158;
   f32 m159;
   if ((u32)v24 < 0x21u) {
    m171 = v25;
    m160 = m102;
    m161 = v24;
    m152 = m94;
    m153 = m95;
    m154 = m96;
    m155 = m97;
    m156 = m98;
    m157 = m99;
    m158 = m100;
    m159 = m101;
   } else {
    u32 m150;
    u64 m139;
    u64 m140;
    f32 m131;
    f32 m132;
    f32 m133;
    f32 m134;
    f32 m135;
    f32 m136;
    f32 m137;
    f32 m138;
    if (v25 == 0) {
     At<u64>(frame, 0x60) = v24;  // warm 1
     At<u64>(frame, 0x68) = m102;  // warm 1
     At<u8>(frame, 0x89C) = 0x1;  // warm 1
     Floats4f r4 = Fn_710027231C(m102, v24);  // warm 1
     u64 v26 = (u64)(s32)At<u32>(frame, 0x8A0);  // warm 1
     f32 m122;  // warm 1
     f32 m123;  // warm 1
     f32 m124;  // warm 1
     f32 m125;  // warm 1
     u64 t5 = (u64)(v26 << 3);
     u8* e2 = (u8*)((u64)((u8*)m107 + (t5)));
     if ((u8*)m107 == e2) {  // warm 1
      m122 = r4.f0;  // warm 1
      m123 = r4.f1;  // warm 1
      m124 = r4.f2;  // warm 1
      m125 = r4.f3;  // warm 1
     } else {
      f32 m115;  // warm 1
      f32 m116;  // warm 1
      f32 m117;  // warm 1
      f32 m118;  // warm 1
      u8* l3 = (u8*)(m107);  // warm 1
      for (;;) {  // warm 1
       u64 v27 = At<u64>(frame, 0x68);  // warm 1
       Floats4f r5 = Fn_7100270E28(v27, (u64)l3);  // warm 1
       u8* nl3 = l3 + 0x8;
       if (nl3 != e2) {  // warm 1
        l3 = nl3;  // warm 1
        continue;
       } else {
        m115 = r5.f0;  // warm 1
        m116 = r5.f1;  // warm 1
        m117 = r5.f2;  // warm 1
        m118 = r5.f3;  // warm 1
        break;
       }
      }
      m122 = m115;  // warm 1
      m123 = m116;  // warm 1
      m124 = m117;  // warm 1
      m125 = m118;  // warm 1
     }
     u64 v28 = At<u64>(frame, 0x9B0);  // warm 1
     At<u64>(frame, 0x9B8) = v28;  // warm 1
     u32 v29 = (u32)At<u8>(frame, 0x89C);  // warm 1
     u64 v30 = At<u64>(frame, 0x60);  // warm 1
     u64 v31 = At<u64>(frame, 0x68);  // warm 1
     m150 = v29;  // warm 1
     m139 = v31;  // warm 1
     m140 = v30;  // warm 1
     m131 = m122;  // warm 1
     m132 = m123;  // warm 1
     m133 = m124;  // warm 1
     m134 = m125;  // warm 1
     m135 = JUNK_S(4);  // warm 1
     m136 = JUNK_S(5);  // warm 1
     m137 = JUNK_S(6);  // warm 1
     m138 = JUNK_S(7);  // warm 1
    } else {
     m150 = v25;
     m139 = m102;
     m140 = v24;
     m131 = m94;
     m132 = m95;
     m133 = m96;
     m134 = m97;
     m135 = m98;
     m136 = m99;
     m137 = m100;
     m138 = m101;
    }
    m171 = m150;
    m160 = m139;
    m161 = m140;
    m152 = m131;
    m153 = m132;
    m154 = m133;
    m155 = m134;
    m156 = m135;
    m157 = m136;
    m158 = m137;
    m159 = m138;
   }
   u64 m181;
   f32 m173;
   f32 m174;
   f32 m175;
   f32 m176;
   f32 m177;
   f32 m178;
   f32 m179;
   f32 m180;
   if (m171 != 0) {
    Floats4f r6 = Fn_710027231C(m160, m161);  // warm 1
    u64 xj6_0 = JUNK_X(0);  // warm 1
    u64 v32 = At<u64>(frame, 0x9B0);  // warm 1
    At<u64>(frame, 0x9B8) = v32;  // warm 1
    m181 = xj6_0;  // warm 1
    m173 = r6.f0;  // warm 1
    m174 = r6.f1;  // warm 1
    m175 = r6.f2;  // warm 1
    m176 = r6.f3;  // warm 1
    m177 = JUNK_S(4);  // warm 1
    m178 = JUNK_S(5);  // warm 1
    m179 = JUNK_S(6);  // warm 1
    m180 = JUNK_S(7);  // warm 1
   } else {
    m181 = m160;
    m173 = m152;
    m174 = m153;
    m175 = m154;
    m176 = m155;
    m177 = m156;
    m178 = m157;
    m179 = m158;
    m180 = m159;
   }
   u64 v33 = (u64)(s32)At<u32>((void*)m62, 0x588);
   u64 m252;
   u64 m255;
   f32 m244;
   f32 m245;
   f32 m246;
   f32 m247;
   f32 m248;
   f32 m249;
   f32 m250;
   f32 m251;
   if ((u32)v33 == 0) {
    m252 = m181;
    m255 = 0x0;
    m244 = m173;
    m245 = m174;
    m246 = m175;
    m247 = m176;
    m248 = m177;
    m249 = m178;
    m250 = m179;
    m251 = m180;
   } else {
    u64 v34 = At<u64>((void*)m62, 0x590);
    u64 t7 = (u64)(v34 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x2C8u);
    u64 m239;
    u64 m241;
    f32 m235;
    f32 m236;
    f32 m237;
    f32 m238;
    u64 l4 = m181;
    u64 l5 = 0x0;
    u64 l6 = v34;
    for (;;) {
     u32 v35 = (u32)At<u8>((void*)l6, 0x2C4);
     u64 m230;
     u64 m232;
     f32 m226;
     f32 m227;
     f32 m228;
     f32 m229;
     if (v35 != 0) {
      At<u64>(frame, 0xB38) = l6;  // warm 1
      Floats4f r7 = Fn_7100270018((frame + 0x898), (frame + 0xB38));  // warm 1
      u64 xj7_0 = JUNK_X(0);  // warm 1
      m230 = xj7_0;  // warm 1
      m232 = 0x0;  // warm 1
      m226 = r7.f0;  // warm 1
      m227 = r7.f1;  // warm 1
      m228 = r7.f2;  // warm 1
      m229 = r7.f3;  // warm 1
     } else {
      u64 v36 = (u64)(s32)At<u32>(frame, 0x9C0);
      At<u64>(frame, 0xB38) = l6;
      u32 v37 = (u32)At<u8>(frame, 0x9C4);
      u32 m215;
      f32 m208;
      f32 m209;
      f32 m210;
      f32 m211;
      u64 m212;
      u64 m214;
      if (((u32)(u64)((u64)v36 + 0x1) >= 0x21u) ? v37 == 0x0u : 0) {
       At<u8>(frame, 0x9C4) = 0x1;  // warm 1
       Floats4f r8 = Fn_710027231C((u64)(u64)(frame + 0xAD0), (u64)((u64)v36 + 0x1));  // warm 1
       u64 xj8_0 = JUNK_X(0);  // warm 1
       u64 v38 = (u64)(s32)At<u32>(frame, 0x9C8);  // warm 1
       f32 m200;  // warm 1
       f32 m201;  // warm 1
       f32 m202;  // warm 1
       f32 m203;  // warm 1
       u64 m204;  // warm 1
       if ((u32)v38 == 0) {  // warm 1
        m200 = r8.f0;  // warm 1
        m201 = r8.f1;  // warm 1
        m202 = r8.f2;  // warm 1
        m203 = r8.f3;  // warm 1
        m204 = xj8_0;  // warm 1
       } else {
        u64 t8 = (u64)(v38 << 3);  // warm 1
        At<u64>(frame, 0x60) = t8;  // warm 1
        f32 m192;  // warm 1
        f32 m193;  // warm 1
        f32 m194;  // warm 1
        f32 m195;  // warm 1
        u64 m196;  // warm 1
        u64 l7 = (u64)(u64)(frame + 0x9D0);  // warm 1
        for (;;) {  // warm 1
         At<u64>(frame, 0x68) = l7;  // warm 1
         Floats4f r9 = Fn_7100270E28((u64)(u64)(frame + 0xAD0), l7);  // warm 1
         u64 xj9_0 = JUNK_X(0);  // warm 1
         u64 v39 = At<u64>(frame, 0x60);  // warm 1
         u64 v40 = At<u64>(frame, 0x68);  // warm 1
         u64 t9 = (u64)(v39 - 0x8ull);  // warm 1
         At<u64>(frame, 0x60) = t9;  // warm 1
         if (v39 != 0x8ull) {  // warm 1
          l7 = (u64)((u64)v40 + 0x8);  // warm 1
          continue;
         } else {
          m192 = r9.f0;  // warm 1
          m193 = r9.f1;  // warm 1
          m194 = r9.f2;  // warm 1
          m195 = r9.f3;  // warm 1
          m196 = xj9_0;  // warm 1
          break;
         }
        }
        m200 = m192;  // warm 1
        m201 = m193;  // warm 1
        m202 = m194;  // warm 1
        m203 = m195;  // warm 1
        m204 = m196;  // warm 1
       }
       u64 v41 = At<u64>(frame, 0xAD8);  // warm 1
       At<u64>(frame, 0xAE0) = v41;  // warm 1
       u32 v42 = (u32)At<u8>(frame, 0x9C4);  // warm 1
       m215 = v42;  // warm 1
       m208 = m200;  // warm 1
       m209 = m201;  // warm 1
       m210 = m202;  // warm 1
       m211 = m203;  // warm 1
       m212 = m204;  // warm 1
       m214 = 0x0;  // warm 1
      } else {
       m215 = v37;
       m208 = JUNK_S(0);
       m209 = JUNK_S(1);
       m210 = JUNK_S(2);
       m211 = JUNK_S(3);
       m212 = l4;
       m214 = l5;
      }
      u64 m221;
      u64 m223;
      f32 m217;
      f32 m218;
      f32 m219;
      f32 m220;
      if (m215 != 0) {
       Floats4f r10 = Fn_7100270E28((u64)(u64)(frame + 0xAD0), (u64)(u64)(frame + 0xB38));  // warm 1
       u64 xj10_0 = JUNK_X(0);  // warm 1
       u64 v43 = At<u64>(frame, 0xAD8);  // warm 1
       At<u64>(frame, 0xAE0) = v43;  // warm 1
       m221 = xj10_0;  // warm 1
       m223 = 0x0;  // warm 1
       m217 = r10.f0;  // warm 1
       m218 = r10.f1;  // warm 1
       m219 = r10.f2;  // warm 1
       m220 = r10.f3;  // warm 1
      } else {
       u64 v44 = (u64)(s32)At<u32>(frame, 0x9C8);
       u64 t10 = (u64)&((u64*)((frame + 0x9D0)))[v44];
       At<u64>((void*)t10, 0x0) = l6;
       u32 v45 = At<u32>(frame, 0x9C8);
       u32 t11 = (u32)(v45 + 0x1u);
       At<u32>(frame, 0x9C8) = t11;
       m221 = m212;
       m223 = m214;
       m217 = m208;
       m218 = m209;
       m219 = m210;
       m220 = m211;
      }
      u32 v46 = At<u32>(frame, 0x9C0);
      u32 t12 = (u32)(v46 + 0x1u);
      At<u32>(frame, 0x9C0) = t12;
      m230 = m221;
      m232 = m223;
      m226 = m217;
      m227 = m218;
      m228 = m219;
      m229 = m220;
     }
     if ((u64)((u64)l6 + 0x2C8) != t7) {
      u64 nl4 = m230;
      u64 nl5 = m232;
      u64 nl6 = (u64)((u64)l6 + 0x2C8);
      l4 = nl4;
      l5 = nl5;
      l6 = nl6;
      continue;
     } else {
      m239 = m230;
      m241 = m232;
      m235 = m226;
      m236 = m227;
      m237 = m228;
      m238 = m229;
      break;
     }
    }
    m252 = m239;
    m255 = m241;
    m244 = m235;
    m245 = m236;
    m246 = m237;
    m247 = m238;
    m248 = JUNK_S(4);
    m249 = JUNK_S(5);
    m250 = JUNK_S(6);
    m251 = JUNK_S(7);
   }
   u64 v47 = (u64)(s32)At<u32>(frame, 0x9C0);
   At<u32>(frame, 0x70) = 0x0;
   u64 v48 = At<u64>(frame, 0xAE0);
   At<u8>(frame, 0x74) = 0x0;
   At<u32>(frame, 0x78) = 0x0;
   At<u64>(frame, 0x880) = 0x0;
   At<u64>(frame, 0x888) = 0x0;
   At<void*>(frame, 0x890) = (frame + 0x80);
   u64 m298;
   u64 m301;
   f32 m290;
   f32 m291;
   f32 m292;
   f32 m293;
   f32 m294;
   f32 m295;
   f32 m296;
   f32 m297;
   if ((u32)v47 >= 0x21u) {
    At<u8>(frame, 0x74) = 0x1;  // warm 1
    Floats4f r11 = Fn_ReserveKeyedOptBlocks272520((frame + 0x880), v47);  // warm 1
    u64 xj11_0 = JUNK_X(0);  // warm 1
    u64 v49 = (u64)(s32)At<u32>(frame, 0x78);  // warm 1
    u64 m278;  // warm 1
    f32 m274;  // warm 1
    f32 m275;  // warm 1
    f32 m276;  // warm 1
    f32 m277;  // warm 1
    if ((u32)v49 == 0) {  // warm 1
     m278 = xj11_0;  // warm 1
     m274 = r11.f0;  // warm 1
     m275 = r11.f1;  // warm 1
     m276 = r11.f2;  // warm 1
     m277 = r11.f3;  // warm 1
    } else {
     u64 t13 = (u64)(v49 << 6);  // warm 1
     u64 m271;  // warm 1
     f32 m267;  // warm 1
     f32 m268;  // warm 1
     f32 m269;  // warm 1
     f32 m270;  // warm 1
     u8* l9 = (u8*)((u64)(u64)(frame + 0x80));  // warm 1
     u8* e8 = (u8*)((u64)(l9 + (t13)));
     for (;;) {  // warm 1
      Floats4f r12 = Fn_PushKeyedOptBlock271DC4((frame + 0x880), (u64)l9);  // warm 1
      u64 xj12_0 = JUNK_X(0);  // warm 1
      u8* nl9 = l9 + 0x40;
      if (nl9 != e8) {  // warm 1
       l9 = nl9;  // warm 1
       continue;
      } else {
       m271 = xj12_0;  // warm 1
       m267 = r12.f0;  // warm 1
       m268 = r12.f1;  // warm 1
       m269 = r12.f2;  // warm 1
       m270 = r12.f3;  // warm 1
       break;
      }
     }
     m278 = m271;  // warm 1
     m274 = m267;  // warm 1
     m275 = m268;  // warm 1
     m276 = m269;  // warm 1
     m277 = m270;  // warm 1
    }
    u64 v50 = At<u64>(frame, 0x888);  // warm 1
    At<u64>(frame, 0x890) = v50;  // warm 1
    u32 v51 = (u32)At<u8>(frame, 0x74);  // warm 1
    u64 m287;  // warm 1
    f32 m283;  // warm 1
    f32 m284;  // warm 1
    f32 m285;  // warm 1
    f32 m286;  // warm 1
    if (v51 == 0) {  // warm 1
     m287 = m278;  // warm 1
     m283 = m274;  // warm 1
     m284 = m275;  // warm 1
     m285 = m276;  // warm 1
     m286 = m277;  // warm 1
    } else {
     Floats4f r13 = Fn_ReserveKeyedOptBlocks272520((frame + 0x880), v47);  // warm 1
     u64 xj13_0 = JUNK_X(0);  // warm 1
     u64 v52 = At<u64>(frame, 0x888);  // warm 1
     At<u64>(frame, 0x890) = v52;  // warm 1
     m287 = xj13_0;  // warm 1
     m283 = r13.f0;  // warm 1
     m284 = r13.f1;  // warm 1
     m285 = r13.f2;  // warm 1
     m286 = r13.f3;  // warm 1
    }
    m298 = m287;  // warm 1
    m301 = 0x0;  // warm 1
    m290 = m283;  // warm 1
    m291 = m284;  // warm 1
    m292 = m285;  // warm 1
    m293 = m286;  // warm 1
    m294 = JUNK_S(4);  // warm 1
    m295 = JUNK_S(5);  // warm 1
    m296 = JUNK_S(6);  // warm 1
    m297 = JUNK_S(7);  // warm 1
   } else {
    m298 = m252;
    m301 = m255;
    m290 = m244;
    m291 = m245;
    m292 = m246;
    m293 = m247;
    m294 = m248;
    m295 = m249;
    m296 = m250;
    m297 = m251;
   }
   f32 m460;
   f32 m461;
   f32 m462;
   f32 m463;
   f32 m464;
   f32 m465;
   f32 m466;
   f32 m467;
   u64 m468;
   if ((u32)v47 == 0) {
    m460 = m290;
    m461 = m291;
    m462 = m292;
    m463 = m293;
    m464 = m294;
    m465 = m295;
    m466 = m296;
    m467 = m297;
    m468 = m298;
   } else {
    u64 t15 = (u64)&((u64*)(v48))[v47];
    u64 m415;
    f32 m401;
    f32 m402;
    f32 m403;
    f32 m404;
    u64 m405;
    u64 l10 = m298;
    u64 l11 = m301;
    u64 l12 = 0x0;
    u64 l13 = v48;
    for (;;) {
     u64 v53 = At<u64>((void*)l13, 0x0);
     u32 v54 = (u32)At<u8>((void*)v53, 0x2BD);
     u64 m332;
     u64 m326;
     u64 m333;
     f32 m371;
     f32 m372;
     f32 m373;
     f32 m374;
     u64 m389;
     u64 m328;
     u64 m393;
     u64 m398;
     f32 m385;
     f32 m386;
     f32 m387;
     f32 m388;
     if (!(v54 == 0)) {
      goto tail0;
     }
     {
      u32 v55 = At<u32>((void*)v53, 0x14);
      if ((u32)(v55 & m60) != 0) {
       goto tail0;
      }
      m389 = l10;
      m393 = l11;
      m398 = l12;
      m385 = JUNK_S(0);
      m386 = JUNK_S(1);
      m387 = JUNK_S(2);
      m388 = JUNK_S(3);
      goto tail5;
     }
     tail0:;
     {
      u32 v56 = (u32)At<u8>((void*)v53, 0x2BE);
      if (v56 != 0) {
       goto tail2;
      }
      if (!(v14 == 0x1344B4AAu)) {
       u64 v57 = (u64)(s32)At<u32>((void*)v53, 0x18);
       u64 v58 = At<u64>((void*)v53, 0xB8);
       u64 m325;
       u64 m321;
       if ((s32)(u32)v57 < (s32)0x1u) {
        m325 = v58;
        m321 = l11;
       } else {
        u64 t16 = (u64)(v57 & 0x3FFFFFFFFFFFFFFFull);
        u64 m319;
        u64 m315;
        u64 l14 = t16;
        u64 l15 = l11;
        u64 l16 = v58;
        for (;;) {
         u64 t17 = (u64)(l14 >> 1);
         u64 t18 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
         u64 t19 = (u64)(l14 + t18);
         u64 t20 = (u64)&((f32*)(l16))[t17];
         u32 v59 = At<u32>((void*)t20, 0x0);
         u64 t21 = (u64)((v59 < v14) ? t19 : t17);
         u64 t22 = (u64)((v59 < v14) ? (u64)((u64)t20 + 0x4) : l16);
         if ((s64)t21 > (s64)0x0ull) {
          u64 nl14 = t21;
          u64 nl15 = t17;
          u64 nl16 = t22;
          l14 = nl14;
          l15 = nl15;
          l16 = nl16;
          continue;
         } else {
          m319 = t22;
          m315 = t17;
          break;
         }
        }
        m325 = m319;
        m321 = m315;
       }
       m332 = v58;
       m326 = v57;
       m333 = m325;
       m328 = m321;
       goto tail1;
      }
      m389 = l10;
      m393 = l11;
      m398 = l12;
      m385 = JUNK_S(0);
      m386 = JUNK_S(1);
      m387 = JUNK_S(2);
      m388 = JUNK_S(3);
      goto tail5;
     }
     tail1:;
     {
      u64 t23 = (u64)&((f32*)(m332))[m326];
      if (!(t23 == m333)) {
       u32 v60 = At<u32>((void*)m333, 0x0);
       if (v60 <= v14) {
        u64 v61 = At<u64>((void*)v53, 0x100);  // warm 1
        if (!(v61 == 0)) {  // warm 1
         u64 t24 = (u64)(m333 - m332);  // warm 1
         u64 t25 = (u64)((s64)t24 >> 2);  // warm 1
         u64 t26 = (u64)((u8*)v61) + t25;  // warm 1
         u32 v62 = (u32)At<u8>((void*)t26, 0x0);  // warm 1
         if (v62 != 0) {  // warm 1
          goto tail2;  // warm 1
         }
        }
       }
      }
      m389 = l10;
      m393 = m328;
      m398 = l12;
      m385 = JUNK_S(0);
      m386 = JUNK_S(1);
      m387 = JUNK_S(2);
      m388 = JUNK_S(3);
      goto tail5;
     }
     tail2:;
     {
      u32 v63 = (u32)At<u8>((void*)v53, 0x2BF);
      if (!(v63 == 0)) {
       goto tail3;
      }
      u64 r14 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)self + 0x650, (u8*)v53 + 0x120);
      if (!((((u32)r14 >> 0) & 1) == 0)) {
       goto tail3;
      }
      m389 = r14;
      m393 = 0x0;
      m398 = l12;
      m385 = JUNK_S(0);
      m386 = JUNK_S(1);
      m387 = JUNK_S(2);
      m388 = JUNK_S(3);
      goto tail5;
     }
     tail3:;
     {
      u32 v64 = (u32)At<u8>(a4, 0x30);
      At<u64>(frame, 0xB38) = v53;
      At<u8>(frame, 0xB70) = (u8)v64;
      f32 m357;
      f32 m358;
      f32 m359;
      f32 m360;
      if (v64 == 0) {
       m357 = JUNK_S(0);
       m358 = JUNK_S(1);
       m359 = JUNK_S(2);
       m360 = JUNK_S(3);
      } else {
       Floats4f r15 = Fn_memcpy((frame + 0xB40), (u64)(u64)a4, 0x30);
       m357 = r15.f0;
       m358 = r15.f1;
       m359 = r15.f2;
       m360 = r15.f3;
      }
      m371 = m357;
      m372 = m358;
      m373 = m359;
      m374 = m360;
      goto tail4;
     }
     tail4:;
     {
      Floats4f r16 = Fn_71002682C8((frame + 0x70), (frame + 0xB38));
      u64 xj16_0 = JUNK_X(0);
      u32 v65 = (u32)At<u8>((void*)v53, 0x2BC);
      u32 t27 = (u32)((u32)l12 & 0x1u);
      u32 t28 = (u32)(v65 | t27);
      u32 t29 = (u32)((t28 != 0x0u) ? 1 : 0);
      m389 = xj16_0;
      m393 = 0x0;
      m398 = (u64)t29;
      m385 = r16.f0;
      m386 = r16.f1;
      m387 = r16.f2;
      m388 = r16.f3;
      goto tail5;
     }
     tail5:;
     if ((u64)((u64)l13 + 0x8) != t15) {
      u64 nl10 = m389;
      u64 nl11 = m393;
      u64 nl12 = m398;
      u64 nl13 = (u64)((u64)l13 + 0x8);
      l10 = nl10;
      l11 = nl11;
      l12 = nl12;
      l13 = nl13;
      continue;
     } else {
      m415 = m398;
      m401 = m385;
      m402 = m386;
      m403 = m387;
      m404 = m388;
      m405 = m389;
      break;
     }
    }
    f32 m446;
    f32 m447;
    f32 m448;
    f32 m449;
    u64 m450;
    if ((((u32)m415 >> 0) & 1) != 0) {
     u64 v66 = At<u64>(frame, 0x890);  // warm 1
     At<u64>(frame, 0xB38) = v66;  // warm 1
     u32 v67 = At<u32>(frame, 0x70);  // warm 1
     f32 m432;  // warm 1
     f32 m433;  // warm 1
     f32 m434;  // warm 1
     f32 m435;  // warm 1
     u64 m436;  // warm 1
     if (v67 == 0) {  // warm 1
      m432 = m401;  // warm 1
      m433 = m402;  // warm 1
      m434 = m403;  // warm 1
      m435 = m404;  // warm 1
      m436 = m405;  // warm 1
     } else {
      u64 m426;  // warm 1
      u64 l17 = v66;  // warm 1
      u64 l18 = v66;  // warm 1
      u64 l19 = (u64)v67;  // warm 1
      for (;;) {  // warm 1
       u64 v68 = At<u64>((void*)l17, 0x0);  // warm 1
       u32 v69 = (u32)At<u8>((void*)v68, 0x2BD);  // warm 1
       u64 m425;  // warm 1
       u64 m420;  // warm 1
       u64 m424;  // warm 1
       if (!(v69 != 0)) {  // warm 1
        goto tail8;  // warm 1
       }
       {
        u32 v70 = (u32)At<u8>((void*)v68, 0x2BE);  // warm 1
        if (v70 == 0) {  // warm 1
         goto tail8;  // warm 1
        }
        u32 v71 = (u32)At<u8>((void*)v68, 0x2BF);  // warm 1
        if (v71 == 0) {  // warm 1
         goto tail8;  // warm 1
        }
        u64 r17 = Fn_710026E510((frame + 0x70), (frame + 0xB38));  // warm 1
        u64 v72 = At<u64>(frame, 0x890);  // warm 1
        u32 v73 = At<u32>(frame, 0x70);  // warm 1
        m425 = (u64)v73;  // warm 1
        m420 = r17;  // warm 1
        m424 = v72;  // warm 1
        goto tail10;  // warm 1
       }
       tail8:;
       {
        m425 = l19;  // warm 1
        m420 = (u64)((u64)l17 + 0x40);  // warm 1
        m424 = l18;  // warm 1
       }
       tail10:;
       u64 t30 = (u64)(s32)(u32)m425;  // warm 1
       At<u64>(frame, 0xB38) = m420;  // warm 1
       u64 t31 = (u64)(m424 + (t30 << 6));  // warm 1
       if (m420 != t31) {  // warm 1
        u64 nl17 = m420;  // warm 1
        u64 nl18 = m424;  // warm 1
        u64 nl19 = m425;  // warm 1
        l17 = nl17;  // warm 1
        l18 = nl18;  // warm 1
        l19 = nl19;  // warm 1
        continue;
       } else {
        m426 = m420;  // warm 1
        break;
       }
      }
      m432 = JUNK_S(0);  // warm 1
      m433 = JUNK_S(1);  // warm 1
      m434 = JUNK_S(2);  // warm 1
      m435 = JUNK_S(3);  // warm 1
      m436 = m426;  // warm 1
     }
     m446 = m432;  // warm 1
     m447 = m433;  // warm 1
     m448 = m434;  // warm 1
     m449 = m435;  // warm 1
     m450 = m436;  // warm 1
    } else {
     m446 = m401;
     m447 = m402;
     m448 = m403;
     m449 = m404;
     m450 = m405;
    }
    m460 = m446;
    m461 = m447;
    m462 = m448;
    m463 = m449;
    m464 = JUNK_S(4);
    m465 = JUNK_S(5);
    m466 = JUNK_S(6);
    m467 = JUNK_S(7);
    m468 = m450;
   }
   u64 m522;
   if ((u64)(u64)m61 == 0) {
    u64 v74 = (u64)(s32)At<u32>(frame, 0x898);  // warm 1
    u64 m498;  // warm 1
    if ((u32)v74 == 0) {  // warm 1
     m498 = m468;  // warm 1
    } else {
     u64 v75 = At<u64>(frame, 0x9B8);  // warm 1
     u64 v76 = At<u64>(frame, 0x1748);  // warm 1
     At<u64>(frame, 0xB40) = v74;  // warm 1
     u64 v77 = At<u64>(frame, 0x50);  // warm 1
     At<u64>(frame, 0xB38) = v75;  // warm 1
     u64 r18 = Fn_7100270E88(self, v76, (frame + 0x70), (frame + 0xB38), v77);  // warm 1
     m498 = r18;  // warm 1
    }
    m522 = m498;  // warm 1
   } else {
    m522 = m468;
   }
   u64 v78 = (u64)(s32)At<u32>(frame, 0x70);
   u64 m870;
   if ((u32)v78 == 0) {
    At<u32>(frame, 0x60) = 0x0;
    m870 = m522;
   } else {
    u64 v79 = At<u64>(frame, 0x890);
    At<u32>(frame, 0x60) = 0x0;
    u64 v80 = At<u64>(frame, 0x1748);
    u64 t32 = (u64)(v79 + (v78 << 6));
    At<void*>(frame, 0x38) = (u8*)v80 + 0x6F02B8;
    At<u64>(frame, 0x40) = t32;
    u64 v81 = (u64)Got_7101822E08;
    u64 m851;
    u64 l20 = m522;
    u64 l21 = v79;
    u64 l22 = (u64)(u64)(frame + 0xB38);
    u64 l23 = 0x1;
    for (;;) {
     At<u32>(frame, 0x68) = (u32)l23;
     u64 v82 = At<u64>((void*)l21, 0x0);
     u32 v83 = (u32)At<u8>((void*)v82, 0x2A0);
     u64 m538;
     u64 m542;
     u64 m539;
     u64 m543;
     if (!(v83 != 0)) {
      m538 = l20;
      m539 = JUNK_X(1);
      goto tail11;
     }
     {
      u64 v84 = self->mUnk20;
      u64 v85 = At<u64>(frame, 0x1748);
      Pair2 p19 = Fn_ParamEntityPart9EABA0(v85, v84);
      u64 r19 = p19.x;
      u64 y19 = p19.y;
      if (r19 == 0) {
       m538 = r19;
       m539 = y19;
       goto tail11;
      }
      u64 v86 = self->mUnk20;
      u64 v87 = At<u64>((void*)v86, 0x90);
      Pair2 p20 = Fn_71003871E0(r19, (u8*)v87 + 0x10);
      u64 r20 = p20.x;
      u64 y20 = p20.y;
      At<u64>(frame, 0x1728) = r20;
      At<u8>((void*)l22, 0xBF8) = 0x1;
      m542 = r20;
      m543 = y20;
      goto tail12;
     }
     tail11:;
     {
      At<u8>((void*)l22, 0xBF8) = 0x0;
      m542 = m538;
      m543 = m539;
     }
     tail12:;
     u64 v88 = self->mUnk20;
     u32 v89 = (u32)At<u8>((void*)l21, 0x38);
     u32 v90 = (u32)At<u8>((void*)v82, 0x2C1);
     u64 v91 = At<u64>((void*)v88, 0x38);
     u32 v92 = (u32)At<u8>((void*)v82, 0x2C0);
     u64 t33 = (u64)((v89 == 0x0u) ? v91 : (u64)((u64)l21 + 0x8));
     u64 t34 = (u64)(((v89 != 0x0u) ? v90 == 0x0u : 1) ? v91 : (u64)((u64)l21 + 0x8));
     u64 t35 = (u64)(t33 + 0xCull);
     u64 t36 = (u64)(t33 + 0x1Cull);
     u64 t37 = (u64)(t33 + 0x2Cull);
     f32 v93 = At<f32>((void*)t34, 0x8);
     f32 v94 = At<f32>((void*)t34, 0x10);
     f32 v95 = At<f32>((void*)t34, 0x14);
     f32 v96 = At<f32>((void*)t34, 0x18);
     f32 v97 = At<f32>((void*)t34, 0x0);
     f32 v98 = At<f32>((void*)t34, 0x4);
     u64 t38 = (u64)((v92 == 0x0u) ? (u64)((u64)v91 + 0x40) : t36);
     f32 v99 = At<f32>((void*)t34, 0x20);
     f32 v100 = At<f32>((void*)t34, 0x24);
     At<f32>(frame, 0x1708) = v94;
     At<f32>(frame, 0x170C) = v95;
     f32 v101 = At<f32>((void*)t34, 0x28);
     At<f32>(frame, 0x1710) = v96;
     At<f32>(frame, 0x1718) = v99;
     At<f32>(frame, 0x171C) = v100;
     At<f32>(frame, 0x16F8) = v97;
     At<f32>(frame, 0x16FC) = v98;
     u64 t39 = (u64)((v92 == 0x0u) ? (u64)((u64)v91 + 0x3C) : t35);
     u64 t40 = (u64)((v92 == 0x0u) ? (u64)((u64)v91 + 0x44) : t37);
     At<f32>(frame, 0x1720) = v101;
     f32 v102 = At<f32>((void*)t40, 0x0);
     u32 v103 = (u32)At<u8>((void*)v82, 0x2C2);
     f32 v104 = At<f32>((void*)t38, 0x0);
     f32 v105 = At<f32>((void*)t39, 0x0);
     At<f32>(frame, 0x1724) = v102;
     At<f32>(frame, 0x1700) = v93;
     At<f32>(frame, 0x1704) = v105;
     At<f32>(frame, 0x1714) = v104;
     f32 m600;
     f32 m608;
     f32 m609;
     f32 m610;
     f32 m611;
     if (v103 == 0) {
      m600 = v97;
      m608 = v104;
      m609 = v105;
      m610 = v99;
      m611 = v100;
     } else {
      u64 v106 = At<u64>(frame, 0x38);
      u64 v107 = At<u64>((void*)v106, 0x0);
      f32 m585;
      f32 m593;
      f32 m594;
      f32 m595;
      f32 m596;
      if (v107 == 0) {
       m585 = v97;
       m593 = v104;
       m594 = v105;
       m595 = v99;
       m596 = v100;
      } else {
       u64 v108 = self->mUnk5F8;
       u32 v109 = At<u32>((void*)v108, 0x140);
       f32 m571;
       f32 m579;
       f32 m580;
       f32 m581;
       f32 m582;
       if ((u32)(v109 + 0x1u) == 0) {
        m571 = v97;
        m579 = v104;
        m580 = v105;
        m581 = v99;
        m582 = v100;
       } else {
        u64 t41 = (u64)((u64)v109 & 0x7FFull);
        u64 t42 = (u64)&((u64*)(v107))[t41];
        u64 v110 = At<u64>((void*)t42, 0x10);
        f32 m558;
        f32 m566;
        f32 m567;
        f32 m568;
        f32 m569;
        if (v110 == 0) {
         m558 = v97;
         m566 = v104;
         m567 = v105;
         m568 = v99;
         m569 = v100;
        } else {
         u32 v111 = At<u32>((void*)v110, 0x0);
         f32 m546;
         f32 m554;
         f32 m555;
         f32 m556;
         f32 m557;
         if (v111 != v109) {
          m546 = v97;
          m554 = v104;
          m555 = v105;
          m556 = v99;
          m557 = v100;
         } else {
          f32 v112 = At<f32>((void*)v110, 0x70);
          f32 v113 = At<f32>((void*)v110, 0x74);
          f32 t43 = v113 + v113;
          f32 v114 = At<f32>((void*)v110, 0x68);
          f32 v115 = At<f32>((void*)v110, 0x6C);
          f32 t44 = v115 + v115;
          f32 t45 = v112 + v112;
          f32 t46 = v115 * t44;
          f32 t47 = v114 * t44;
          f32 t48 = v112 * t45;
          f32 t49 = v114 * t45;
          f32 t50 = v114 * t43;
          f32 t51 = t44 * v112;
          f32 t52 = t44 * v113;
          f32 t53 = t45 * v113;
          f32 t54 = v113 * t43;
          f32 t55 = 1.0f - t46;
          f32 t56 = 1.0f - t48;
          f32 t57 = t52 + t49;
          f32 t58 = t51 + t50;
          f32 t59 = t51 - t50;
          f32 t60 = t53 - t47;
          f32 t61 = t52 - t49;
          f32 t62 = t47 + t53;
          f32 t63 = t56 - t54;
          f32 t64 = t55 - t54;
          At<f32>(frame, 0x16FC) = t59;
          At<f32>(frame, 0x1700) = t57;
          f32 t65 = t55 - t48;
          At<f32>(frame, 0x1710) = t60;
          At<f32>(frame, 0x1718) = t61;
          At<f32>(frame, 0x171C) = t62;
          At<f32>(frame, 0x16F8) = t63;
          At<f32>(frame, 0x1708) = t58;
          At<f32>(frame, 0x170C) = t64;
          At<f32>(frame, 0x1720) = t65;
          m546 = t65;
          m554 = t61;
          m555 = t62;
          m556 = t63;
          m557 = t48;
         }
         m558 = m546;
         m566 = m554;
         m567 = m555;
         m568 = m556;
         m569 = m557;
        }
        m571 = m558;
        m579 = m566;
        m580 = m567;
        m581 = m568;
        m582 = m569;
       }
       m585 = m571;
       m593 = m579;
       m594 = m580;
       m595 = m581;
       m596 = m582;
      }
      m600 = m585;
      m608 = m593;
      m609 = m594;
      m610 = m595;
      m611 = m596;
     }
     u32 v116 = At<u32>((void*)v82, 0x0);
     u64 m708;
     u64 m698;
     f32 m693;
     f32 m694;
     f32 m695;
     f32 m696;
     if (v116 == 0x1344B4AAu) {
      m708 = v88;
      m698 = m543;
      m693 = m608;
      m694 = m609;
      m695 = m610;
      m696 = m611;
     } else {
      u64 v117 = self->mUnk10;
      u64 v118 = At<u64>((void*)v117, 0x38);
      u32 v119 = At<u32>((void*)v117, 0x30);
      u64 m622;
      u64 m620;
      if (v119 == 0) {
       m622 = v118;
       m620 = (u64)((u64)v91 + 0x40);
      } else {
       u64 t66 = (u64)(s32)v119;
       u64 t67 = (u64)(v118 + (t66 << 6));
       u64 t68 = (u64)(t66 << 6);
       u64 m617;
       u32 m616;
       u8* l25 = (u8*)(v118);
       u8* e24 = (u8*)((u64)(l25 + (t68)));
       for (;;) {
        u32 v120 = At<u32>(l25, 0x0);
        if (v120 == 0x88C1C10Du) {
         m617 = (u64)l25;
         m616 = v120;
         break;
        } else {
         u8* nl25 = l25 + 0x40;
         if (nl25 != e24) {
          l25 = nl25;
          continue;
         } else {
          m617 = t67;
          m616 = v120;
          break;
         }
        }
       }
       m622 = m617;
       m620 = (u64)m616;
      }
      u64 t70 = (u64)(s32)v119;
      u64 t71 = (u64)(v118 + (t70 << 6));
      u64 m675;
      f32 m670;
      f32 m671;
      f32 m672;
      f32 m673;
      if (m622 == t71) {
       m675 = m543;
       m670 = m608;
       m671 = m609;
       m672 = m610;
       m673 = m611;
      } else {
       u64 m656;
       f32 l26 = m600;
       u64 l27 = m542;
       u64 l28 = m620;
       u64 l29 = m622;
       for (;;) {
        u64 v121 = At<u64>((void*)l29, 0x20);
        u32 v122 = At<u32>((void*)v82, 0x0);
        u32 v123 = At<u32>((void*)v121, 0x8);
        u64 m640;
        u64 m643;
        u64 m641;
        if (v123 != v122) {
         m640 = l27;
         m643 = l28;
         m641 = JUNK_X(1);
        } else {
         At<u64>(frame, 0xB00) = 0x0;
         At<u64>(frame, 0xB08) = v81;
         __atomic_add_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u32 v124 = self->mUnk18;
         At<u32>(frame, 0xB38) = v124;
         At<u8>(frame, 0xB6C) = 0x1;
         Fn_memcpy((frame + 0xB3C), (u64)(u64)(frame + 0x16F8), 0x30);
         u64 v125 = At<u64>(frame, 0x1748);
         Pair2 p22 = Fn_FireConnection(self, v125, l29, (frame + 0xB00), (frame + 0xB38));
         u64 r22 = p22.x;
         u64 y22 = p22.y;
         u64 v126 = At<u64>(frame, 0xB08);
         u32 m626;
         u32 t77 = __atomic_sub_fetch((u32*)((u8*)v126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m626 = t77;
         u64 m631;
         u64 m632;
         if ((s32)m626 <= (s32)0x0u) {
          u64 v127 = At<u64>(frame, 0xB08);
          u64 v128 = At<u64>((void*)v127, 0x0);
          u64 v129 = At<u64>((void*)v128, 0x8);
          Pair2 p23 = ((Pair2 (*)(u64))v129)(v127);
          u64 r23 = p23.x;
          u64 y23 = p23.y;
          m631 = r23;
          m632 = y23;
         } else {
          m631 = r22;
          m632 = y22;
         }
         m640 = m631;
         m643 = 0x0;
         m641 = m632;
        }
        u64 v130 = At<u64>((void*)v117, 0x38);
        u64 v131 = (u64)(s32)At<u32>((void*)v117, 0x30);
        u64 t80 = (u64)(v130 + (v131 << 6));
        u64 m649;
        if ((u64)((u64)l29 + 0x40) == t80) {
         m649 = (u64)((u64)l29 + 0x40);
        } else {
         u64 m646;
         u64 l30 = (u64)((u64)l29 + 0x40);
         for (;;) {
          u32 v132 = At<u32>((void*)l30, 0x0);
          if (v132 == 0x88C1C10Du) {
           m646 = l30;
           break;
          } else {
           if ((u64)((u64)l30 + 0x40) != t80) {
            l30 = (u64)((u64)l30 + 0x40);
            continue;
           } else {
            m646 = t80;
            break;
           }
          }
         }
         m649 = m646;
        }
        if (m649 != t71) {
         u64 nl27 = m640;
         u64 nl28 = m643;
         u64 nl29 = m649;
         l27 = nl27;
         l28 = nl28;
         l29 = nl29;
         continue;
        } else {
         m656 = m641;
         break;
        }
       }
       m675 = m656;
       m670 = JUNK_S(4);
       m671 = JUNK_S(5);
       m672 = JUNK_S(6);
       m673 = JUNK_S(7);
      }
      u64 v133 = self->mUnk20;
      m708 = v133;
      m698 = m675;
      m693 = m670;
      m694 = m671;
      m695 = m672;
      m696 = m673;
     }
     u64 v134 = At<u64>((void*)v88, 0x90);
     u32 v135 = self->mUnk18;
     u64 v136 = At<u64>((void*)m708, 0xF0);
     u64 v137 = (u64)(s32)At<u32>((void*)m708, 0xE8);
     u32 v138 = At<u32>((void*)v134, 0xC);
     u64 m710;
     u64 m721;
     u64 m722;
     if ((u32)v137 == 0) {
      m710 = v136;  // warm 1
      goto tail13;  // warm 1
     } else {
      u64 t81 = (u64)(v137 << 2);
      u64 l31 = v136;
      u64 l32 = t81;
      for (;;) {
       u32 v139 = At<u32>((void*)l31, 0x0);
       if (v139 == 0x3175DF36u) {
        m710 = l31;
        goto tail13;
       } else {
        u64 t82 = (u64)(l32 - 0x4ull);
        if (l32 != 0x4ull) {
         u64 nl31 = (u64)((u64)l31 + 0x4);
         u64 nl32 = t82;
         l31 = nl31;
         l32 = nl32;
         continue;
        } else {
         goto tail14;
        }
       }
      }
     }
     tail13:;
     {
      u64 t83 = (u64)&((f32*)(v136))[v137];
      if (m710 == t83) {
       goto tail14;
      }
      u64 v140 = At<u64>((void*)m708, 0xB0);
      u64 t84 = (u64)(m710 - v136);
      u64 t85 = (u64)(v140 + t84);
      m721 = t85;
      m722 = t84;
      goto tail15;
     }
     tail14:;
     {
      m721 = (u64)(u64)G_71013CE3C0;
      m722 = v136;
      goto tail15;
     }
     tail15:;
     u32 v141 = At<u32>((void*)m721, 0x0);
     u32 m757;
     u64 m740;
     u64 m758;
     if (!((u32)(v141 + 0x1u) != 0)) {
      m740 = m722;
      goto tail16;
     }
     {
      u64 v142 = At<u64>(frame, 0x1748);
      u64 t86 = (u64)((u64)v141 & 0x1FFFFull);
      u64 t87 = (u64)&((Stride<16>*)(v142))[t86];
      u64 t88 = (u64)((u8*)t87) + 0x570160ull;
      u64 v143 = At<u64>((void*)t88, 0x0);
      if (v143 == 0) {
       m740 = t87;
       goto tail16;
      }
      u32 v144 = At<u32>((void*)v143, 0x18);
      if (v144 != v141) {
       m740 = (u64)v144;
       goto tail16;
      }
      u32 v145 = (u32)At<u8>((void*)v143, 0x1C);
      u32 t89 = (u32)(v145 & 0x6u);
      if (t89 != 0x2u) {
       m740 = (u64)v144;
       goto tail16;
      }
      u64 v146 = At<u64>((void*)v143, 0x0);
      u64 v147 = At<u64>((void*)v146, 0x10);
      u64 r24 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v147)(v143, m698, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m693, m694, m695, m696);
      if ((u32)r24 != 0x3175DF36u) {
       m740 = 0x0;
       goto tail16;
      }
      u64 v148 = At<u64>((void*)v143, 0x0);
      u64 v149 = At<u64>((void*)v148, 0x10);
      u64 r25 = ((u64 (*)(u64))v149)(v143);
      if ((u32)r25 != 0x3175DF36u) {
       m740 = 0x0;
       goto tail16;
      }
      u32 v150 = At<u32>((void*)v143, 0x10C);
      u32 t90 = (u32)((v150 == 0x3u) ? 1 : 0);
      m757 = 0x1;
      m758 = (u64)t90;
      goto tail17;
     }
     tail16:;
     {
      m757 = 0x0;
      m758 = m740;
     }
     tail17:;
     u32 v151 = self->mUnkAB0;
     u32 t91 = (u32)(m757 & (u32)m758);
     u64 v152 = At<u64>(frame, 0x1748);
     At<u8>(frame, 0x8) = (u8)t91;
     At<u8>(frame, 0x16F0) = 0x0;
     At<u64>(frame, 0x20) = 0x4;
     At<u64>(frame, 0x28) = (u64)v151;
     At<void*>(frame, 0x18) = (frame + 0xB00);
     At<u8>(frame, 0xB30) = 0x0;
     At<void*>(frame, 0x10) = (frame + 0xB38);
     At<u64>(frame, 0x0) = 0xFFFFFFFF;
     u64 r26 = Fn_7100268CC8(v152, (u64)v135, (u64)v138, (u8*)v134 + 0x10, (frame + 0x16F8), G_71013CB16C, (u8*)v82 + 0x228, (frame + 0x1728), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
     u32 v153 = (u32)At<u8>(frame, 0xB30);
     u64 m787;
     if (v153 != 0) {
      u64 v154 = At<u64>(frame, 0xB18);  // warm 1
      u64 m779;  // warm 1
      if (v154 == 0) {  // warm 1
       m779 = r26;  // warm 1
      } else {
       u64 v155 = At<u64>(frame, 0xB08);  // warm 1
       u64 m771;  // warm 1
       if (v155 == v154) {  // warm 1
        m771 = r26;  // warm 1
       } else {
        u64 v156 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 v157 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t92 = (u64)(v154 - v157);  // warm 1
        u64 t93 = (u64)(t92 >> 17);  // warm 1
        u64 t94 = (u64)(t93 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t95 = (u64)((u8*)v156) + t94;  // warm 1
        u64 v158 = At<u64>((void*)t95, 0x0);  // warm 1
        u64 v159 = At<u64>(G_710182C348, 0x20);  // warm 1
        u64 t96 = (u64)((v158 == 0x0ull) ? v159 : v158);  // warm 1
        u64 m763;  // warm 1
        if (t96 == 0) {  // warm 1
         m763 = t96;  // warm 1
        } else {
         u64 v160 = At<u64>((void*)t96, 0x0);  // warm 1
         u64 v161 = At<u64>((void*)v160, 0x30);  // warm 1
         u64 r27 = ((u64 (*)(u64, u64))v161)(t96, v154);  // warm 1
         m763 = r27;  // warm 1
        }
        m771 = m763;  // warm 1
       }
       m779 = m771;  // warm 1
      }
      m787 = m779;  // warm 1
     } else {
      m787 = r26;
     }
     u32 v162 = (u32)At<u8>(frame, 0x16F0);
     u64 m835;
     if (v162 != 0) {
      u64 v163 = At<u64>(frame, 0x1670);
      if (v163 != 0) {
       u64 v164 = At<u64>(G_710182C348, 0x10);  // warm 1
       u64 v165 = At<u64>(G_710182C348, 0);  // warm 1
       u64 t97 = (u64)(v163 - v165);  // warm 1
       u64 t98 = (u64)(t97 >> 17);  // warm 1
       u64 t99 = (u64)(t98 & 0x7FFFFFFFFFF8ull);  // warm 1
       u64 t100 = (u64)((u8*)v164) + t99;  // warm 1
       u64 v166 = At<u64>((void*)t100, 0x0);  // warm 1
       u64 v167 = At<u64>(G_710182C348, 0x20);  // warm 1
       u64 t101 = (u64)((v166 == 0x0ull) ? v167 : v166);  // warm 1
       if (!(t101 == 0)) {  // warm 1
        u64 v168 = At<u64>((void*)t101, 0x0);  // warm 1
        u64 v169 = At<u64>((void*)v168, 0x30);  // warm 1
        ((void (*)(u64, u64))v169)(t101, v163);  // warm 1
       }
      }
      u64 v170 = At<u64>(frame, 0x1548);
      u64 m820;
      if (v170 != 0) {
       u64 v171 = At<u64>(G_710182C348, 0x10);  // warm 1
       u64 v172 = At<u64>(G_710182C348, 0);  // warm 1
       u64 t102 = (u64)(v170 - v172);  // warm 1
       u64 t103 = (u64)(t102 >> 17);  // warm 1
       u64 t104 = (u64)(t103 & 0x7FFFFFFFFFF8ull);  // warm 1
       u64 t105 = (u64)((u8*)v171) + t104;  // warm 1
       u64 v173 = At<u64>((void*)t105, 0x0);  // warm 1
       u64 v174 = At<u64>(G_710182C348, 0x20);  // warm 1
       u64 t106 = (u64)((v173 == 0x0ull) ? v174 : v173);  // warm 1
       u64 m812;  // warm 1
       if (t106 == 0) {  // warm 1
        m812 = v170;  // warm 1
       } else {
        u64 v175 = At<u64>((void*)t106, 0x0);  // warm 1
        u64 v176 = At<u64>((void*)v175, 0x30);  // warm 1
        Pair2 p29 = ((Pair2 (*)(u64, u64))v176)(t106, v170);  // warm 1
        u64 r29 = p29.x;  // warm 1
        u64 y29 = p29.y;  // warm 1
        m812 = y29;  // warm 1
       }
       m820 = m812;  // warm 1
      } else {
       m820 = v170;
      }
      u32 v177 = (u32)At<u8>(frame, 0x1488);
      u64 m828;
      if (v177 != 0) {
       Pair2 p30 = Fn_b5_Object301C94((frame + 0xFE0), m820);  // warm 1
       u64 r30 = p30.x;  // warm 1
       u64 y30 = p30.y;  // warm 1
       m828 = y30;  // warm 1
      } else {
       m828 = m820;
      }
      u64 r31 = ((u64 (*)(void*, u64))Fn_b5_Object301C94)((frame + 0xB38), m828);
      m835 = r31;
     } else {
      m835 = m787;
     }
     u32 v178 = At<u32>(frame, 0x68);
     u32 m846;
     if (((v178 >> 0) & 1) == 0) {
      m846 = 0x0;  // warm 1
     } else {
      u32 v179 = (u32)At<u8>((void*)v82, 0x2C3);
      u32 m843;
      if (v179 != 0) {
       u32 v180 = At<u32>(frame, 0x60);  // warm 1
       u32 t107 = (u32)(v180 & 0xFFu);  // warm 1
       u32 t108 = (u32)(((u32)(v180 & 0xFFu) == 0) ? 1 : 0);  // warm 1
       if (t107 == 0) {  // warm 1
        u64 v181 = At<u64>((void*)v82, 0x2A8);  // warm 1
        At<u64>(frame, 0xAE8) = v181;  // warm 1
        u64 v182 = At<u64>((void*)v82, 0x2B0);  // warm 1
        At<u64>(frame, 0xAF0) = v182;  // warm 1
        At<u32>(frame, 0x60) = 0x1;  // warm 1
       } else {
        At<u32>(frame, 0x60) = 0x0;  // warm 1
       }
       u32 v183 = At<u32>(frame, 0x60);  // warm 1
       At<u8>(frame, 0xAF8) = (u8)v183;  // warm 1
       m843 = t108;  // warm 1
      } else {
       m843 = 0x1;
      }
      m846 = m843;
     }
     u64 v184 = At<u64>(frame, 0x40);
     if ((u64)((u64)l21 + 0x40) != v184) {
      u64 nl20 = m835;
      u64 nl21 = (u64)((u64)l21 + 0x40);
      u64 nl22 = (u64)(u64)(frame + 0xB38);
      u64 nl23 = (u64)m846;
      l20 = nl20;
      l21 = nl21;
      l22 = nl22;
      l23 = nl23;
      continue;
     } else {
      m851 = m835;
      break;
     }
    }
    m870 = m851;
   }
   u64 v185 = At<u64>(frame, 0x888);
   u64 m927;
   if (v185 != 0) {
    u64 v186 = At<u64>(G_710182C348, 0x10);
    u64 v187 = At<u64>(G_710182C348, 0);
    u64 t109 = (u64)(v185 - v187);
    u64 t110 = (u64)(t109 >> 17);
    u64 t111 = (u64)(t110 & 0x7FFFFFFFFFF8ull);
    u64 t112 = (u64)((u8*)v186) + t111;
    u64 v188 = At<u64>((void*)t112, 0x0);
    u64 v189 = At<u64>(G_710182C348, 0x20);
    u64 t113 = (u64)((v188 == 0x0ull) ? v189 : v188);
    u64 m903;
    if (t113 == 0) {
     m903 = t113;
    } else {
     u64 v190 = At<u64>((void*)t113, 0x0);
     u64 v191 = At<u64>((void*)v190, 0x30);
     u64 r32 = ((u64 (*)(u64, u64))v191)(t113, v185);
     m903 = r32;
    }
    m927 = m903;
   } else {
    m927 = m870;
   }
   u64 v192 = At<u64>(frame, 0x9B0);
   u64 v193 = At<u64>(frame, 0x58);
   u64 m975;
   if (v192 != 0) {
    u64 v194 = At<u64>(G_710182C348, 0x10);
    u64 v195 = At<u64>(G_710182C348, 0);
    u64 t114 = (u64)(v192 - v195);
    u64 t115 = (u64)(t114 >> 17);
    u64 t116 = (u64)(t115 & 0x7FFFFFFFFFF8ull);
    u64 t117 = (u64)((u8*)v194) + t116;
    u64 v196 = At<u64>((void*)t117, 0x0);
    u64 v197 = At<u64>(G_710182C348, 0x20);
    u64 t118 = (u64)((v196 == 0x0ull) ? v197 : v196);
    u64 m951;
    if (t118 == 0) {
     m951 = t118;
    } else {
     u64 v198 = At<u64>((void*)t118, 0x0);
     u64 v199 = At<u64>((void*)v198, 0x30);
     u64 r33 = ((u64 (*)(u64, u64))v199)(t118, v192);
     m951 = r33;
    }
    m975 = m951;
   } else {
    m975 = m927;
   }
   u64 v200 = At<u64>(frame, 0xAD8);
   u64 m1023;
   if (v200 != 0) {
    u64 v201 = At<u64>(G_710182C348, 0x10);
    u64 v202 = At<u64>(G_710182C348, 0);
    u64 t119 = (u64)(v200 - v202);
    u64 t120 = (u64)(t119 >> 17);
    u64 t121 = (u64)(t120 & 0x7FFFFFFFFFF8ull);
    u64 t122 = (u64)((u8*)v201) + t121;
    u64 v203 = At<u64>((void*)t122, 0x0);
    u64 v204 = At<u64>(G_710182C348, 0x20);
    u64 t123 = (u64)((v203 == 0x0ull) ? v204 : v203);
    u64 m999;
    if (t123 == 0) {
     m999 = t123;
    } else {
     u64 v205 = At<u64>((void*)t123, 0x0);
     u64 v206 = At<u64>((void*)v205, 0x30);
     u64 r34 = ((u64 (*)(u64, u64))v206)(t123, v200);
     m999 = r34;
    }
    m1023 = m999;
   } else {
    m1023 = m975;
   }
   u32 v207 = At<u32>(frame, 0x60);
   u64 t124 = (u64)(((u32)(v207 & 0xFFu) == 0) ? (u64)((u64)v193 + 0x628) : (u64)(u64)((frame + 0xAE8)));
   u64 v208 = At<u64>((void*)t124, 0x0);
   u64 v209 = At<u64>((void*)t124, 0x8);
   At<u64>(frame, 0x70) = v208;
   At<u64>(frame, 0x78) = v209;
   u64 t125 = (u64)(v208 | v209);
   u64 m1063;
   if (t125 == 0) {
    m1063 = m1023;
   } else {
    u64 v210 = self->mUnk20;
    u64 v211 = At<u64>((void*)v210, 0x38);
    Floats4f r35 = Fn_memcpy((frame + 0xB38), v211, 0x30);
    u64 v212 = At<u64>(frame, 0x48);
    u64 v213 = At<u64>(frame, 0x50);
    u32 v214 = (u32)At<u8>((void*)v213, 0xC);
    f32 m1047;
    f32 m1048;
    f32 m1049;
    f32 m1050;
    if (v214 == 0) {
     m1047 = r35.f0;
     m1048 = r35.f1;
     m1049 = r35.f2;
     m1050 = r35.f3;
    } else {
     u32 v215 = (u32)At<u8>((void*)v212, 0xC);
     f32 m1039;
     f32 m1040;
     f32 m1041;
     f32 m1042;
     if (v215 == 0) {
      m1039 = r35.f0;
      m1040 = r35.f1;
      m1041 = r35.f2;
      m1042 = r35.f3;
     } else {
      f32 v216 = At<f32>((void*)v213, 0x0);
      f32 v217 = At<f32>((void*)v213, 0x4);
      f32 v218 = At<f32>((void*)v212, 0x0);
      f32 v219 = At<f32>((void*)v212, 0x4);
      f32 v220 = At<f32>((void*)v213, 0x8);
      f32 v221 = At<f32>((void*)v212, 0x8);
      f32 t126 = v217 + v219;
      f32 t127 = v216 + v218;
      At<f32>(frame, 0x9C4) = t126;
      At<f32>(frame, 0x9C0) = t127;
      f32 t128 = v220 + v221;
      At<f32>(frame, 0x9C8) = t128;
      new ((frame + 0xB38)) Result(Fn_LookAt12CDEC(v213, (frame + 0x9C0), G_71013BFA88, 1.9073486328125e-06f));
      m1039 = JUNK_S(0);
      m1040 = JUNK_S(1);
      m1041 = JUNK_S(2);
      m1042 = JUNK_S(3);
     }
     m1047 = m1039;
     m1048 = m1040;
     m1049 = m1041;
     m1050 = m1042;
    }
    u64 v222 = At<u64>((void*)v210, 0x90);
    u32 v223 = self->mUnk18;
    u64 v224 = At<u64>(frame, 0x1748);
    u32 v225 = At<u32>((void*)v222, 0xC);
    u64 r37 = Fn_71002683C8(v224, (u64)v225, (u8*)v222 + 0x10, (frame + 0xB38), G_71013CB16C, (frame + 0x70), (u64)v223, 0x1);
    m1063 = r37;
   }
   m1089 = m1063;
  }
  m1123 = m1089;
 }
}
