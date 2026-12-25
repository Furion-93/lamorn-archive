// Status M (KZE + GEN_CTOR_SPINLOCK draft, 0x1468 bytes): covlift equiv (--solve 4) 95 % / 89 %, no notes; the stack arguments of Fn_710010E8D4 checked by hand.
// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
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
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4");
extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CF508[] __asm__("g_71013CF508");
extern u8 G_71013D14F0[] __asm__("g_71013D14F0");
extern u8 G_710179F950[] __asm__("g_710179F950");
extern u8 G_710179FA60[] __asm__("g_710179FA60");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101827624[] __asm__("g_7101827624") __attribute__((aligned(4)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats4f Fn_710010D5B0(u64, void*, void*, void*, void*, f32) __asm__("Fn_710010D5B0");
Result Fn_710010D9C0(void*) __asm__("Fn_710010D9C0");
void Fn_710010E600(void*, u64) __asm__("Fn_710010E600");
u32 Fn_710010E8D4(u64, void*, void*, void*, void*, u64, void*, void*, u64, u64, void*, u64, f32) __asm__("Fn_710010E8D4");
Floats4f Fn_710017316C(u64, u64) __asm__("Fn_710017316C");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
void Fn_71003E7B8C(void*, void*) __asm__("Fn_71003E7B8C");
void Fn_71003E7BE8(void*, void*) __asm__("Fn_71003E7BE8");
void Fn_71003E7C44(u64, u64) __asm__("Fn_71003E7C44");
void Fn_71003E7C90(void*, void*) __asm__("Fn_71003E7C90");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_Get363370(u64, void*) __asm__("_Z9Get363370P9Obj363370Ph");
u64 Fn_Get363454(u64, void*) __asm__("_Z9Get363454P9Obj363454Ph");
u64 Fn_GetBoundValue(u64, void*) __asm__("_Z13GetBoundValuePK10BindingSetPKj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3E6A54 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x4];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x90];
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 u32 mUnkD0;  // 0xD0
 u8 mPadD4[0x18];
 u32 mUnkEC;  // 0xEC
 u8 mPadF0[0x10];
 u32 mUnk100;  // 0x100
 u8 mPad104[0x4];
 u64 mUnk108;  // 0x108
 u64 mUnk110;  // 0x110
 u64 mUnk118;  // 0x118
 u64 mUnk120;  // 0x120
 u8 mPad128[0x8];
 u64 mUnk130;  // 0x130
 u64 mUnk138;  // 0x138
 u64 mUnk140;  // 0x140
 u32 mUnk148;  // 0x148
 u8 mPad14C[0x4];
 u32 mUnk150;  // 0x150
 u8 mPad154[0x1C];
 u64 mUnk170;  // 0x170
 u8 mPad178[0x51];
 u8 mUnk1C9;  // 0x1C9
 u8 mUnk1CA;  // 0x1CA
};

void Init3E6A54(Obj3E6A54* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71003E6A54
void Init3E6A54(Obj3E6A54* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 // frame: entry sp - 0x300
 alignas(8) u8 loc28[0x20];
 alignas(8) u8 loc48[0x258];
 u64 v0 = self->mUnk10;
 u32 v1 = At<u32>((void*)v0, 0x50);
 u64 m21;
 f32 m12;
 f32 m13;
 f32 m14;
 f32 m15;
 f32 m16;
 f32 m17;
 f32 m18;
 f32 m19;
 if (v1 != 0) {
  u64 v2 = At<u64>((void*)v0, 0x58);
  u64 m8;
  f32 m6;
  f32 l0 = f0;
  u64 l2 = v2;
  u64 l3 = (u64)v1;
  u64 l4 = v2;
  for (;;) {
   u32 v3 = (u32)At<u8>((void*)l2, 0x28);
   u64 m4;
   u64 m5;
   u64 m2;
   f32 m0;
   if (((v3 >> 1) & 1) == 0) {
    u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
    u64 v4 = At<u64>((void*)v0, 0x58);
    u32 v5 = At<u32>((void*)v0, 0x50);
    m4 = (u64)v5;
    m5 = v4;
    m2 = r0;
    m0 = JUNK_S(0);
   } else {
    m4 = l3;
    m5 = l4;
    m2 = (u64)((u64)l2 + 0x30);
    m0 = l0;
   }
   u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)0x30u);
   if (m2 == t0) {
    m8 = m2;
    m6 = m0;
    break;
   } else {
    f32 nl0 = m0;
    u64 nl2 = m2;
    u64 nl3 = m4;
    u64 nl4 = m5;
    l0 = nl0;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    continue;
   }
  }
  m21 = m8;
  m12 = m6;
  m13 = JUNK_S(1);
  m14 = JUNK_S(2);
  m15 = JUNK_S(3);
  m16 = JUNK_S(4);
  m17 = JUNK_S(5);
  m18 = JUNK_S(6);
  m19 = JUNK_S(7);
 } else {
  m21 = (u64)(u64)a1;
  m12 = f0;
  m13 = f1;
  m14 = f2;
  m15 = f3;
  m16 = f4;
  m17 = f5;
  m18 = f6;
  m19 = f7;
 }
 u32 v6 = self->mUnk150;
 if (!((u32)(v6 + 0x1u) == 0)) {
  u64 v7 = At<u64>(a1, 0x6F02B8);
  u64 m41;
  if (v7 == 0) {
   Fn_710017316C((u64)(u64)a1, m21);
   u64 v8 = At<u64>(a1, 0x6F02B8);
   m41 = v8;
  } else {
   m41 = v7;
  }
  Fn_71003E7C44(m41, (u64)((u64)self + 0x150));
  self->mUnk150 = 0xFFFFFFFF;
 }
 At<u64>(loc48, 0xC) = 0x0;
 u32 v9 = At<u32>(G_71013CB294, 0);
 At<u64>(loc48, 0x20) = 0x0;
 At<u32>(loc48, 0x0) = v9;
 At<u32>(loc48, 0x4) = v9;
 At<u32>(loc48, 0x8) = v9;
 At<u32>(loc48, 0x14) = v9;
 At<u32>(loc48, 0x18) = v9;
 At<u32>(loc48, 0x1C) = v9;
 At<u32>(loc48, 0x28) = v9;
 At<u32>(loc48, 0x2C) = v9;
 At<u32>(loc48, 0x30) = v9;
 u64 v10 = (u64)Got_7101822E08;
 At<u64>(loc48, 0x34) = 0x0;
 At<u64>(loc48, 0x40) = 0x0;
 At<u64>(loc48, 0x48) = v10;
 __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 At<u64>(loc48, 0x50) = 0x0;
 At<u64>(loc48, 0x58) = v10;
 __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 At<u8>(loc48, 0x60) = 0x0;
 At<u64>(loc48, 0x68) = 0x0;
 At<u64>(loc48, 0x70) = 0x0;
 At<u64>(loc48, 0x78) = v10;
 __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 At<u32>(loc48, 0x80) = 0x0;
 Floats4f r3 = Fn_memcpy((u8*)self + 0xC8, (loc48 + 0x0), 0x3C);
 u64 v11 = self->mUnk108;
 u64 v12 = At<u64>(loc48, 0x40);
 f32 m90;
 f32 m91;
 f32 m92;
 f32 m93;
 if (v11 != v12) {
  u64 v13 = self->mUnk110;
  u32 m78;
  u32 t14 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m78 = t14;
  f32 m79;
  f32 m80;
  f32 m81;
  f32 m82;
  if ((s32)m78 <= (s32)0x0u) {
   u64 v14 = self->mUnk110;
   u64 v15 = At<u64>((void*)v14, 0x0);
   u64 v16 = At<u64>((void*)v15, 0x8);
   Floats4f r4 = ((Floats4f (*)(u64))v16)(v14);
   m79 = r4.f0;
   m80 = r4.f1;
   m81 = r4.f2;
   m82 = r4.f3;
  } else {
   m79 = r3.f0;
   m80 = r3.f1;
   m81 = r3.f2;
   m82 = r3.f3;
  }
  u64 v17 = At<u64>(loc48, 0x40);
  u64 v18 = At<u64>(loc48, 0x48);
  At<u64>(loc48, 0x40) = 0x0;
  At<u64>(loc48, 0x48) = v10;
  self->mUnk108 = v17;
  self->mUnk110 = v18;
  __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m90 = m79;
  m91 = m80;
  m92 = m81;
  m93 = m82;
 } else {
  m90 = r3.f0;
  m91 = r3.f1;
  m92 = r3.f2;
  m93 = r3.f3;
 }
 u64 v19 = self->mUnk118;
 u64 v20 = At<u64>(loc48, 0x50);
 f32 m112;
 f32 m113;
 f32 m114;
 f32 m115;
 if (v19 != v20) {
  u64 v21 = self->mUnk120;
  u32 m100;
  u32 t22 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m100 = t22;
  f32 m101;
  f32 m102;
  f32 m103;
  f32 m104;
  if ((s32)m100 <= (s32)0x0u) {
   u64 v22 = self->mUnk120;
   u64 v23 = At<u64>((void*)v22, 0x0);
   u64 v24 = At<u64>((void*)v23, 0x8);
   Floats4f r5 = ((Floats4f (*)(u64))v24)(v22);
   m101 = r5.f0;
   m102 = r5.f1;
   m103 = r5.f2;
   m104 = r5.f3;
  } else {
   m101 = m90;
   m102 = m91;
   m103 = m92;
   m104 = m93;
  }
  u64 v25 = At<u64>(loc48, 0x50);
  u64 v26 = At<u64>(loc48, 0x58);
  At<u64>(loc48, 0x50) = 0x0;
  At<u64>(loc48, 0x58) = v10;
  self->mUnk118 = v25;
  self->mUnk120 = v26;
  __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m112 = m101;
  m113 = m102;
  m114 = m103;
  m115 = m104;
 } else {
  m112 = m90;
  m113 = m91;
  m114 = m92;
  m115 = m93;
 }
 At<void*>(loc28, 0x8) = (u8*)self + 0x108;
 At<void*>(loc28, 0x18) = (u8*)self + 0x118;
 Fn_71003E7B8C((u8*)self + 0x128, (loc48 + 0x60));
 u64 v27 = self->mUnk138;
 u64 v28 = At<u64>(loc48, 0x70);
 f32 m134;
 f32 m135;
 f32 m136;
 f32 m137;
 if (v27 == v28) {
  m134 = JUNK_S(0);
  m135 = JUNK_S(1);
  m136 = JUNK_S(2);
  m137 = JUNK_S(3);
 } else {
  u64 v29 = self->mUnk140;
  u32 m122;
  u32 t30 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m122 = t30;
  f32 m123;
  f32 m124;
  f32 m125;
  f32 m126;
  if ((s32)m122 <= (s32)0x0u) {
   u64 v30 = self->mUnk140;
   u64 v31 = At<u64>((void*)v30, 0x0);
   u64 v32 = At<u64>((void*)v31, 0x8);
   Floats4f r7 = ((Floats4f (*)(u64))v32)(v30);
   m123 = r7.f0;
   m124 = r7.f1;
   m125 = r7.f2;
   m126 = r7.f3;
  } else {
   m123 = JUNK_S(0);
   m124 = JUNK_S(1);
   m125 = JUNK_S(2);
   m126 = JUNK_S(3);
  }
  u64 v33 = At<u64>(loc48, 0x70);
  u64 v34 = At<u64>(loc48, 0x78);
  At<u64>(loc48, 0x70) = 0x0;
  At<u64>(loc48, 0x78) = v10;
  self->mUnk138 = v33;
  self->mUnk140 = v34;
  __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m134 = m123;
  m135 = m124;
  m136 = m125;
  m137 = m126;
 }
 u32 v35 = At<u32>(loc48, 0x80);
 self->mUnk148 = v35;
 u64 v36 = At<u64>(loc48, 0x78);
 u32 m144;
 u32 t38 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 m144 = t38;
 f32 m145;
 f32 m146;
 f32 m147;
 f32 m148;
 if ((s32)m144 <= (s32)0x0u) {
  u64 v37 = At<u64>(loc48, 0x78);
  u64 v38 = At<u64>((void*)v37, 0x0);
  u64 v39 = At<u64>((void*)v38, 0x8);
  Floats4f r8 = ((Floats4f (*)(u64))v39)(v37);
  m145 = r8.f0;
  m146 = r8.f1;
  m147 = r8.f2;
  m148 = r8.f3;
 } else {
  m145 = m134;
  m146 = m135;
  m147 = m136;
  m148 = m137;
 }
 u32 v40 = (u32)At<u8>(loc48, 0x60);
 f32 m163;
 f32 m164;
 f32 m165;
 f32 m166;
 if (v40 == 0) {
  m163 = m145;
  m164 = m146;
  m165 = m147;
  m166 = m148;
 } else {
  u64 v41 = At<u64>(loc48, 0x68);
  f32 m154;
  f32 m155;
  f32 m156;
  f32 m157;
  if (v41 == 0) {
   m154 = m145;
   m155 = m146;
   m156 = m147;
   m157 = m148;
  } else {
   u64 v42 = At<u64>((void*)v41, 0x0);
   u64 v43 = At<u64>((void*)v42, 0x8);
   Floats4f r9 = ((Floats4f (*)(u64))v43)(v41);
   m154 = r9.f0;
   m155 = r9.f1;
   m156 = r9.f2;
   m157 = r9.f3;
  }
  m163 = m154;
  m164 = m155;
  m165 = m156;
  m166 = m157;
 }
 u64 v44 = At<u64>(loc48, 0x58);
 u32 m173;
 u32 t42 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 m173 = t42;
 f32 m174;
 f32 m175;
 f32 m176;
 f32 m177;
 if ((s32)m173 <= (s32)0x0u) {
  u64 v45 = At<u64>(loc48, 0x58);
  u64 v46 = At<u64>((void*)v45, 0x0);
  u64 v47 = At<u64>((void*)v46, 0x8);
  Floats4f r10 = ((Floats4f (*)(u64))v47)(v45);
  m174 = r10.f0;
  m175 = r10.f1;
  m176 = r10.f2;
  m177 = r10.f3;
 } else {
  m174 = m163;
  m175 = m164;
  m176 = m165;
  m177 = m166;
 }
 u64 v48 = At<u64>(loc48, 0x48);
 u32 m184;
 u32 t46 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 m184 = t46;
 f32 m185;
 f32 m186;
 f32 m187;
 f32 m188;
 if ((s32)m184 <= (s32)0x0u) {
  u64 v49 = At<u64>(loc48, 0x48);
  u64 v50 = At<u64>((void*)v49, 0x0);
  u64 v51 = At<u64>((void*)v50, 0x8);
  Floats4f r11 = ((Floats4f (*)(u64))v51)(v49);
  m185 = r11.f0;
  m186 = r11.f1;
  m187 = r11.f2;
  m188 = r11.f3;
 } else {
  m185 = m174;
  m186 = m175;
  m187 = m176;
  m188 = m177;
 }
 u64 v52 = self->mUnk30;
 u64 v53 = At<u64>((void*)v52, 0x130);
 f32 m194;
 f32 m195;
 f32 m196;
 f32 m197;
 if (v53 != 0) {
  u64 v54 = At<u64>((void*)v53, 0x0);
  u64 v55 = At<u64>((void*)v54, 0x28);
  new ((loc48 + 0x0)) Result(((Result (*)(u64, void*))v55)(v53, (u8*)v52 + 0x130));
  m194 = JUNK_S(0);
  m195 = JUNK_S(1);
  m196 = JUNK_S(2);
  m197 = JUNK_S(3);
 } else {
  At<u8>(loc48, 0x0) = 0x0;
  At<u64>(loc48, 0x8) = 0x0;
  m194 = m185;
  m195 = m186;
  m196 = m187;
  m197 = m188;
 }
 Fn_71003E7BE8((u8*)self + 0x1B8, (loc48 + 0x0));
 u32 v56 = (u32)At<u8>(loc48, 0x0);
 f32 m209;
 f32 m210;
 f32 m211;
 f32 m212;
 if (v56 != 0) {
  u64 v57 = At<u64>(loc48, 0x8);
  f32 m202;
  f32 m203;
  f32 m204;
  f32 m205;
  if (v57 == 0) {
   m202 = JUNK_S(0);
   m203 = JUNK_S(1);
   m204 = JUNK_S(2);
   m205 = JUNK_S(3);
  } else {
   u64 v58 = At<u64>((void*)v57, 0x0);
   u64 v59 = At<u64>((void*)v58, 0x8);
   Floats4f r14 = ((Floats4f (*)(u64))v59)(v57);
   m202 = r14.f0;
   m203 = r14.f1;
   m204 = r14.f2;
   m205 = r14.f3;
  }
  m209 = m202;
  m210 = m203;
  m211 = m204;
  m212 = m205;
 } else {
  m209 = JUNK_S(0);
  m210 = JUNK_S(1);
  m211 = JUNK_S(2);
  m212 = JUNK_S(3);
 }
 u64 v60 = self->mUnk30;
 u64 v61 = At<u64>((void*)v60, 0x8);
 f32 m216;
 f32 m217;
 f32 m218;
 f32 m219;
 if (v61 == 0) {
  At<u8>(loc48, 0x0) = 0x0;
  At<u64>(loc48, 0x8) = 0x0;
  m216 = m209;
  m217 = m210;
  m218 = m211;
  m219 = m212;
 } else {
  u64 v62 = At<u64>((void*)v61, 0x0);
  u64 v63 = At<u64>((void*)v62, 0x30);
  new ((loc48 + 0x0)) Result(((Result (*)(u64, void*))v63)(v61, (u8*)v60 + 0x8));
  m216 = JUNK_S(0);
  m217 = JUNK_S(1);
  m218 = JUNK_S(2);
  m219 = JUNK_S(3);
 }
 Fn_71003E7B8C((u8*)self + 0x128, (loc48 + 0x0));
 u32 v64 = (u32)At<u8>(loc48, 0x0);
 if (!(v64 == 0)) {
  u64 v65 = At<u64>(loc48, 0x8);
  if (!(v65 == 0)) {
   u64 v66 = At<u64>((void*)v65, 0x0);
   u64 v67 = At<u64>((void*)v66, 0x8);
   ((void (*)(u64))v67)(v65);
  }
 }
 u64 v68 = self->mUnk130;
 if (!(v68 == 0)) {
  u64 v69 = At<u64>((void*)v68, 0x0);
  u64 v70 = At<u64>((void*)v69, 0x18);
  ((void (*)(u64, void*, void*))v70)(v68, a1, self);
  u64 v71 = At<u64>((void*)v68, 0x0);
  u64 v72 = At<u64>((void*)v71, 0x20);
  new ((loc48 + 0x0)) Result(((Result (*)(u64, void*))v72)(v68, self));
  u64 v73 = self->mUnk138;
  u64 v74 = At<u64>(loc48, 0x0);
  f32 m248;
  f32 m249;
  f32 m250;
  f32 m251;
  if (v73 == v74) {
   m248 = JUNK_S(0);
   m249 = JUNK_S(1);
   m250 = JUNK_S(2);
   m251 = JUNK_S(3);
  } else {
   u64 v75 = self->mUnk140;
   u32 m237;
   u32 t50 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m237 = t50;
   f32 m238;
   f32 m239;
   f32 m240;
   f32 m241;
   if ((s32)m237 <= (s32)0x0u) {
    u64 v76 = self->mUnk140;
    u64 v77 = At<u64>((void*)v76, 0x0);
    u64 v78 = At<u64>((void*)v77, 0x8);
    Floats4f r20 = ((Floats4f (*)(u64))v78)(v76);
    m238 = r20.f0;
    m239 = r20.f1;
    m240 = r20.f2;
    m241 = r20.f3;
   } else {
    m238 = JUNK_S(0);
    m239 = JUNK_S(1);
    m240 = JUNK_S(2);
    m241 = JUNK_S(3);
   }
   u64 v79 = At<u64>(loc48, 0x0);
   u64 v80 = At<u64>(loc48, 0x8);
   self->mUnk138 = v79;
   self->mUnk140 = v80;
   __atomic_add_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m248 = m238;
   m249 = m239;
   m250 = m240;
   m251 = m241;
  }
  u64 v81 = At<u64>(loc48, 0x8);
  u32 m257;
  u32 t58 = __atomic_sub_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m257 = t58;
  f32 m258;
  f32 m259;
  f32 m260;
  f32 m261;
  if ((s32)m257 <= (s32)0x0u) {
   u64 v82 = At<u64>(loc48, 0x8);
   u64 v83 = At<u64>((void*)v82, 0x0);
   u64 v84 = At<u64>((void*)v83, 0x8);
   Floats4f r21 = ((Floats4f (*)(u64))v84)(v82);
   m258 = r21.f0;
   m259 = r21.f1;
   m260 = r21.f2;
   m261 = r21.f3;
  } else {
   m258 = m248;
   m259 = m249;
   m260 = m250;
   m261 = m251;
  }
  u64 v85 = At<u64>(a1, 0x6F02B8);
  u64 m272;
  f32 m266;
  f32 m267;
  f32 m268;
  f32 m269;
  if (v85 == 0) {
   Floats4f r22 = Fn_710017316C((u64)(u64)a1, 0x0);
   u64 v86 = At<u64>(a1, 0x6F02B8);
   m272 = v86;
   m266 = r22.f0;
   m267 = r22.f1;
   m268 = r22.f2;
   m269 = r22.f3;
  } else {
   m272 = v85;
   m266 = m258;
   m267 = m259;
   m268 = m260;
   m269 = m261;
  }
  u64 v87 = self->mUnk30;
  u32 v88 = (u32)At<u8>((void*)v87, 0x159);
  At<u64>(self, 0xD4) = 0x0;
  u32 t61 = (u32)((v88 != 0x0u) ? 0x1u + 1 : 0x1u);
  self->mUnk148 = t61;
  u32 v89 = At<u32>(G_71013CB294, 0);
  self->mUnkC8 = v89;
  self->mUnkCC = v89;
  self->mUnkD0 = v89;
  u64 v90 = self->mUnk108;
  u64 v91 = At<u64>((void*)m272, 0x4100);
  u64 m293;
  f32 m287;
  f32 m288;
  f32 m289;
  f32 m290;
  if (v90 != v91) {
   u64 v92 = self->mUnk110;
   u32 m276;
   u32 t63 = __atomic_sub_fetch((u32*)((u8*)v92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m276 = t63;
   f32 m277;
   f32 m278;
   f32 m279;
   f32 m280;
   if ((s32)m276 <= (s32)0x0u) {
    u64 v93 = self->mUnk110;
    u64 v94 = At<u64>((void*)v93, 0x0);
    u64 v95 = At<u64>((void*)v94, 0x8);
    Floats4f r23 = ((Floats4f (*)(u64))v95)(v93);
    m277 = r23.f0;
    m278 = r23.f1;
    m279 = r23.f2;
    m280 = r23.f3;
   } else {
    m277 = m266;
    m278 = m267;
    m279 = m268;
    m280 = m269;
   }
   u64 v96 = At<u64>((void*)m272, 0x4100);
   self->mUnk108 = v96;
   u64 v97 = At<u64>((void*)m272, 0x4108);
   self->mUnk110 = v97;
   __atomic_add_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v98 = At<u64>((void*)m272, 0x4100);
   m293 = v98;
   m287 = m277;
   m288 = m278;
   m289 = m279;
   m290 = m280;
  } else {
   m293 = v90;
   m287 = m266;
   m288 = m267;
   m289 = m268;
   m290 = m269;
  }
  u64 v99 = At<u64>(loc28, 0x18);
  u64 v100 = At<u64>((void*)v99, 0x0);
  f32 m307;
  f32 m308;
  f32 m309;
  f32 m310;
  if (v100 != m293) {
   u64 v101 = self->mUnk120;
   u32 m296;
   u32 t71 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m296 = t71;
   f32 m297;
   f32 m298;
   f32 m299;
   f32 m300;
   if ((s32)m296 <= (s32)0x0u) {
    u64 v102 = self->mUnk120;
    u64 v103 = At<u64>((void*)v102, 0x0);
    u64 v104 = At<u64>((void*)v103, 0x8);
    Floats4f r24 = ((Floats4f (*)(u64))v104)(v102);
    m297 = r24.f0;
    m298 = r24.f1;
    m299 = r24.f2;
    m300 = r24.f3;
   } else {
    m297 = m287;
    m298 = m288;
    m299 = m289;
    m300 = m290;
   }
   u64 v105 = At<u64>((void*)m272, 0x4100);
   self->mUnk118 = v105;
   u64 v106 = At<u64>((void*)m272, 0x4108);
   self->mUnk120 = v106;
   __atomic_add_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m307 = m297;
   m308 = m298;
   m309 = m299;
   m310 = m300;
  } else {
   m307 = m287;
   m308 = m288;
   m309 = m289;
   m310 = m290;
  }
  At<void*>(loc28, 0x10) = (u8*)self + 0x150;
  u64 v107 = self->mUnk30;
  u32 v108 = (u32)At<u8>((void*)v107, 0x15D);
  u64 m440;
  if (v108 == 0) {
   u64 v109 = At<u64>(a1, 0x6F0290);
   u32 v110 = (u32)At<u8>((void*)v107, 0xF8);
   u64 m335;
   void* m351;
   void* m350;
   void* m360;
   void* m359;
   u64 m348;
   if (!(v110 == 0)) {
    u64 r25 = Fn_GetBoundValue(v109, (u8*)v107 + 0x18);
    m335 = r25;
    goto tail0;
   }
   {
    u32 v111 = (u32)At<u8>((void*)v107, 0x70);
    if (v111 != 0) {
     u64 v112 = At<u64>((void*)v109, 0x10);
     u64 v113 = (u64)(s32)At<u32>((void*)v109, 0x8);
     u64 t78 = (u64)(v112 + (u64)(s64)(s32)(u32)v113 * (u64)(s64)(s32)0x14u);
     u64 m321;
     if ((s32)(u32)v113 < (s32)0x1u) {
      m321 = v112;
     } else {
      u64 t79 = (u64)&((f32*)(v113))[v113];
      u32 v114 = At<u32>((void*)v107, 0x2C);
      u64 t80 = (u64)(t79 << 2);
      u64 t81 = (u64)(((unsigned __int128)(u64)t80 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
      u64 t82 = (u64)(t81 >> 4);
      u64 m315;
      u64 l5 = v112;
      u64 l6 = t82;
      for (;;) {
       u64 t83 = (u64)(l6 >> 1);
       u64 t84 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
       u64 t85 = (u64)(l6 + t84);
       u64 t86 = (u64)(l5 + t83 * 0x14ull);
       u32 v115 = At<u32>((void*)t86, 0x0);
       u64 t87 = (u64)((v115 < v114) ? t85 : t83);
       u64 t88 = (u64)((v115 < v114) ? (u64)((u64)t86 + 0x14) : l5);
       if ((s64)t87 > (s64)0x0ull) {
        u64 nl5 = t88;
        u64 nl6 = t87;
        l5 = nl5;
        l6 = nl6;
        continue;
       } else {
        m315 = t88;
        break;
       }
      }
      m321 = m315;
     }
     u64 m333;
     if (t78 == m321) {
      goto tail1;
     }
     {
      u32 v116 = At<u32>((void*)v107, 0x2C);
      u32 v117 = At<u32>((void*)m321, 0x0);
      if (!(v116 >= v117)) {
       goto tail1;
      }
      u64 v118 = At<u64>((void*)v109, 0x20);
      u64 t89 = (u64)(m321 - v112);
      u64 t90 = (u64)(v118 + t89);
      m333 = t90;
      goto tail2;
     }
     tail1:;
     {
      m333 = 0x0;
     }
     tail2:;
     u64 t91 = (u64)((m333 == 0x0ull) ? (u64)(u64)G_71013CF508 : m333);
     m335 = t91;
     goto tail0;
    }
    m351 = (u8*)v107 + 0x44;
    m350 = (u8*)v107 + 0x40;
    m360 = (u8*)v107 + 0x5C;
    m359 = (u8*)v107 + 0x48;
    m348 = (u64)(u64)G_71013CB294;
    goto tail3;
   }
   tail0:;
   {
    m351 = (u8*)m335 + 0x10;
    m350 = (u8*)m335 + 0xC;
    m360 = (u8*)m335 + 0x8;
    m359 = (u8*)m335 + 0x4;
    m348 = m335;
   }
   tail3:;
   u32 v119 = At<u32>((void*)m351, 0x0);
   u32 v120 = At<u32>((void*)m350, 0x0);
   u32 v121 = At<u32>((void*)m360, 0x0);
   u32 v122 = At<u32>((void*)m359, 0x0);
   u32 v123 = At<u32>((void*)m348, 0x0);
   self->mUnkC8 = v123;
   self->mUnkCC = v122;
   self->mUnkD0 = v121;
   At<u32>(self, 0xD4) = v120;
   At<u32>(self, 0xD8) = v119;
   u64 v124 = At<u64>(a1, 0x6F0290);
   u32 v125 = (u32)At<u8>((void*)v107, 0xF8);
   u64 m367;
   if (v125 == 0) {
    u64 v126 = At<u64>(a1, 0x6F0288);
    new ((loc48 + 0x0)) Result(Fn_71003B8780(v126, v124, (u8*)v107 + 0x78, self));
    u64 v127 = At<u64>(loc28, 0x10);
    m367 = v127;
   } else {
    u64 r27 = Fn_Get363454(v124, (u8*)v107 + 0x18);
    u64 r28 = Fn_Get363370(v124, (u8*)v107 + 0x18);
    u64 v128 = At<u64>((void*)r27, 0x0);
    u64 v129 = At<u64>((void*)r27, 0x8);
    At<u64>(loc48, 0x0) = v128;
    At<u64>(loc48, 0x8) = v129;
    __atomic_add_fetch((u32*)((u8*)v129 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v130 = At<u64>((void*)r28, 0x0);
    At<u64>(loc48, 0x10) = v130;
    u64 v131 = At<u64>(loc28, 0x10);
    u64 v132 = At<u64>((void*)r28, 0x8);
    At<u64>(loc48, 0x18) = v132;
    __atomic_add_fetch((u32*)((u8*)v132 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m367 = v131;
   }
   u64 v133 = At<u64>(loc28, 0x8);
   u64 v134 = At<u64>(loc48, 0x0);
   u64 v135 = At<u64>((void*)v133, 0x0);
   if (v135 != v134) {
    u64 v136 = self->mUnk110;
    u32 m372;
    u32 t101 = __atomic_sub_fetch((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m372 = t101;
    if ((s32)m372 <= (s32)0x0u) {
     u64 v137 = self->mUnk110;
     u64 v138 = At<u64>((void*)v137, 0x0);
     u64 v139 = At<u64>((void*)v138, 0x8);
     ((void (*)(u64))v139)(v137);
    }
    u64 v140 = At<u64>(loc48, 0x0);
    u64 v141 = At<u64>(loc48, 0x8);
    self->mUnk108 = v140;
    self->mUnk110 = v141;
    __atomic_add_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   }
   u64 v142 = At<u64>(loc28, 0x18);
   u64 v143 = At<u64>(loc48, 0x10);
   u64 v144 = At<u64>((void*)v142, 0x0);
   if (v144 != v143) {
    u64 v145 = self->mUnk120;
    u32 m392;
    u32 t109 = __atomic_sub_fetch((u32*)((u8*)v145 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m392 = t109;
    if ((s32)m392 <= (s32)0x0u) {
     u64 v146 = self->mUnk120;
     u64 v147 = At<u64>((void*)v146, 0x0);
     u64 v148 = At<u64>((void*)v147, 0x8);
     ((void (*)(u64))v148)(v146);
    }
    u64 v149 = At<u64>(loc48, 0x10);
    u64 v150 = At<u64>(loc48, 0x18);
    self->mUnk118 = v149;
    self->mUnk120 = v150;
    __atomic_add_fetch((u32*)((u8*)v150 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   }
   u64 v151 = At<u64>(loc48, 0x18);
   u32 m412;
   u32 t117 = __atomic_sub_fetch((u32*)((u8*)v151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m412 = t117;
   if ((s32)m412 <= (s32)0x0u) {
    u64 v152 = At<u64>(loc48, 0x18);
    u64 v153 = At<u64>((void*)v152, 0x0);
    u64 v154 = At<u64>((void*)v153, 0x8);
    ((void (*)(u64))v154)(v152);
   }
   u64 v155 = At<u64>(loc48, 0x8);
   u32 m422;
   u32 t121 = __atomic_sub_fetch((u32*)((u8*)v155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m422 = t121;
   if (!((s32)m422 > (s32)0x0u)) {
    u64 v156 = At<u64>(loc48, 0x8);
    u64 v157 = At<u64>((void*)v156, 0x0);
    u64 v158 = At<u64>((void*)v157, 0x8);
    ((void (*)(u64))v158)(v156);
   }
   m440 = m367;
  } else {
   u32 v159 = At<u32>((void*)v107, 0x104);
   u32 v160 = At<u32>((void*)v107, 0x100);
   u32 v161 = At<u32>(G_71013CB294, 0);
   u32 v162 = At<u32>((void*)v107, 0x11C);
   u32 v163 = At<u32>((void*)v107, 0x108);
   self->mUnkC8 = v161;
   self->mUnkCC = v163;
   self->mUnkD0 = v162;
   At<u32>(self, 0xD4) = v160;
   At<u32>(self, 0xD8) = v159;
   u64 v164 = At<u64>(loc28, 0x10);
   m440 = v164;
  }
  u64 v165 = At<u64>((void*)v68, 0x0);
  u64 v166 = At<u64>((void*)v165, 0x30);
  new ((loc48 + 0x0)) Result(((Result (*)(u64, void*))v166)(v68, (u8*)self + 0xC8));
  u64 v167 = At<u64>(loc48, 0x0);
  u64 v168 = At<u64>(loc48, 0x8);
  At<u64>(self, 0xDC) = v167;
  u32 v169 = At<u32>(loc48, 0x10);
  At<u64>(self, 0xE4) = v168;
  self->mUnkEC = v169;
  u64 v170 = At<u64>((void*)v68, 0x0);
  u64 v171 = At<u64>((void*)v170, 0x38);
  new ((loc48 + 0x0)) Result(((Result (*)(u64, void*))v171)(v68, (u8*)self + 0xC8));
  u64 v172 = At<u64>(loc48, 0x0);
  u64 v173 = At<u64>(loc48, 0x8);
  At<u64>(self, 0xF0) = v172;
  At<u64>(self, 0xF8) = v173;
  u32 v174 = At<u32>(loc48, 0x10);
  self->mUnk100 = v174;
  u32 v175 = self->mUnk148;
  if (!(v175 != 0x2u)) {
   u32 v176 = self->mUnkEC;
   u32 v177 = At<u32>(G_7101827624, 0);
   u32 t124 = (u32)(v176 | v177);
   self->mUnkEC = t124;
   u32 v178 = self->mUnk100;
   u32 t125 = (u32)(v178 | v177);
   self->mUnk100 = t125;
  }
  u32 v179 = self->mUnkCC;
  if (v179 == 0x1344B4AAu) {
   u32 v180 = At<u32>(self, 0xF4);
   self->mUnkCC = v180;
  }
  u32 v181 = self->mUnkD0;
  if (v181 == 0x1344B4AAu) {
   u32 v182 = At<u32>(self, 0xF8);
   self->mUnkD0 = v182;
  }
  u32 v183 = At<u32>(self, 0xFC);
  u32 v184 = self->mUnk100;
  u32 v185 = At<u32>(self, 0xD4);
  u32 v186 = At<u32>(self, 0xD8);
  u32 t126 = (u32)(v185 | v183);
  u32 t127 = (u32)(v186 | v184);
  At<u32>(self, 0xD4) = t126;
  At<u32>(self, 0xD8) = t127;
  u64 v187 = self->mUnk138;
  if (!(v187 == 0)) {
   u64 v188 = self->mUnk30;
   u64 v189 = self->mUnk20;
   f32 v190 = At<f32>(G_71013BEEAC, 0);
   f32 v191 = At<f32>((void*)v188, 0x14C);
   f32 v192 = At<f32>((void*)v188, 0x150);
   f32 t128 = __builtin_fabsf(v191);
   f32 t129 = __builtin_fabsf(v192);
   u32 m457;
   f32 m449;
   f32 m450;
   f32 m451;
   f32 m452;
   f32 m453;
   f32 m454;
   u64 m468;
   u64 m460;
   u64 m461;
   u64 m467;
   u64 m485;
   u64 m465;
   u64 m474;
   u64 m483;
   u64 m494;
   u64 m466;
   u64 m475;
   u64 m484;
   u64 m495;
   u32 m464;
   u32 m473;
   u32 m482;
   u32 m493;
   u32 m550;
   u32 m566;
   u32 m610;
   u32 m548;
   u32 m564;
   u32 m608;
   u64 m567;
   u64 m611;
   u64 m569;
   u64 m613;
   u64 m603;
   f32 m555;
   f32 m595;
   f32 m556;
   f32 m596;
   f32 m557;
   f32 m597;
   f32 m558;
   f32 m598;
   f32 m599;
   f32 m600;
   f32 m601;
   f32 m602;
   u64 m649;
   u64 m640;
   u64 m670;
   u64 m672;
   u64 m662;
   f32 m654;
   f32 m655;
   f32 m656;
   f32 m657;
   f32 m658;
   f32 m659;
   f32 m660;
   f32 m661;
   u64 m710;
   u64 m711;
   u64 m705;
   u64 m706;
   u64 m733;
   u64 m757;
   f32 m726;
   f32 m750;
   f32 m727;
   f32 m751;
   f32 m728;
   f32 m752;
   f32 m729;
   f32 m753;
   u64 m790;
   f32 m784;
   f32 m785;
   f32 m786;
   f32 m787;
   u64 m814;
   u64 m830;
   u64 m734;
   u64 m758;
   u64 m791;
   u64 m815;
   u64 m831;
   u64 m845;
   u64 m844;
   u64 m907;
   u64 m898;
   u64 m910;
   u64 m896;
   u64 m908;
   u64 m913;
   u64 m905;
   if (!(t128 < v190)) {
    goto tail4;
   } else {
    if (!(t129 < v190)) {
     goto tail4;
    } else {
     m670 = m440;
     m672 = (u64)(u64)a1;
     m662 = JUNK_X(1);
     m654 = t129;
     m655 = v190;
     m656 = v191;
     m657 = t128;
     m658 = JUNK_S(4);
     m659 = JUNK_S(5);
     m660 = JUNK_S(6);
     m661 = JUNK_S(7);
     goto tail15;
    }
   }
   tail4:;
   {
    if (!(!(t128 < v190))) {
     goto tail5;
    }
    u64 v193 = At<u64>(a1, 0x6F0268);
    u64 v194 = At<u64>((void*)v193, 0x20);
    if (v194 == 0) {
     goto tail5;
    }
    u64 v195 = At<u64>((void*)v194, 0x38);
    f32 t130 = v191 * v191;
    u64 v196 = At<u64>((void*)v189, 0x38);
    f32 v197 = At<f32>((void*)v195, 0x3C);
    f32 v198 = At<f32>((void*)v195, 0x40);
    f32 v199 = At<f32>((void*)v196, 0x3C);
    f32 v200 = At<f32>((void*)v196, 0x40);
    f32 t131 = v198 - v200;
    f32 v201 = At<f32>((void*)v196, 0x44);
    f32 t132 = v197 - v199;
    f32 v202 = At<f32>((void*)v195, 0x44);
    f32 t133 = t131 * t131;
    f32 t134 = v202 - v201;
    f32 t135 = __builtin_elementwise_fma(t132, t132, t133);
    f32 t136 = __builtin_elementwise_fma(t134, t134, t135);
    u32 t137 = (u32)((t136 <= t130) ? 1 : 0);
    m457 = t137;
    m449 = t130;
    m450 = t136;
    m451 = t131;
    m452 = t134;
    m453 = v201;
    m454 = t133;
    goto tail6;
   }
   tail5:;
   {
    m457 = 0x0;
    m449 = v191;
    m450 = t128;
    m451 = JUNK_S(4);
    m452 = JUNK_S(5);
    m453 = JUNK_S(6);
    m454 = JUNK_S(7);
    goto tail6;
   }
   tail6:;
   {
    if (!(t129 < v190)) {
     if (!(((m457 >> 0) & 1) != 0)) {
      At<u64>(loc48, 0x210) = 0x0;
      At<u64>(loc48, 0x218) = 0x0;
      At<void*>(loc48, 0x220) = (loc48 + 0xC);
      u64 v203 = At<u64>(a1, 0x6F0268);
      f32 v204 = At<f32>((void*)v188, 0x150);
      u64 v205 = At<u64>((void*)v189, 0x38);
      At<u32>(loc48, 0x0) = 0x0;
      At<u8>(loc48, 0x4) = 0x0;
      u64 v206 = At<u64>((void*)v203, 0x7B0);
      At<u32>(loc48, 0x8) = 0x0;
      Floats4f r35 = Fn_710010D5B0(v206, a1, G_71013D14F0, (u8*)v205 + 0x3C, (loc48 + 0x0), v204);
      u32 v207 = At<u32>(loc48, 0x0);
      u32 m458;
      if ((s32)v207 < (s32)0x1u) {
       m458 = 0x0;
      } else {
       u64 v208 = self->mUnk30;
       u32 v209 = (u32)At<u8>((void*)v208, 0x15E);
       if (!(v209 == 0)) {
        u64 v210 = At<u64>(loc48, 0x220);
        At<void*>(loc28, 0x0) = a1;
        u64 t138 = (u64)&((f32*)(v210))[(u64)v207];
        u64 l9 = v210;
        for (;;) {
         u32 v211 = At<u32>((void*)l9, 0x0);
         if ((u32)(v211 + 0x1u) == 0) {
          m494 = l9;
          m495 = t138;
          m493 = m457;
          goto tail10;
         } else {
          u64 t139 = (u64)((u64)v211 & 0x1FFFFull);
          u64 t141 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t139];
          u64 v212 = At<u64>((void*)t141, 0x0);
          if (v212 == 0) {
           m494 = l9;
           m495 = t138;
           m493 = m457;
           goto tail10;
          } else {
           u32 v213 = At<u32>((void*)v212, 0x18);
           if (v213 != v211) {
            m494 = l9;
            m495 = t138;
            m493 = m457;
            goto tail10;
           } else {
            u32 v214 = (u32)At<u8>((void*)v212, 0x1C);
            u32 t142 = (u32)(v214 & 0x6u);
            if (t142 != 0x2u) {
             m494 = l9;
             m495 = t138;
             m493 = m457;
             goto tail10;
            } else {
             u64 v215 = At<u64>((void*)v212, 0x20);
             if (v215 == 0) {
              m494 = l9;
              m495 = t138;
              m493 = m457;
              goto tail10;
             } else {
              u64 v216 = At<u64>((void*)v215, 0xF0);
              u64 v217 = (u64)(s32)At<u32>((void*)v215, 0xE8);
              if ((u32)v217 == 0) {
               m468 = v216;
               m460 = v217;
               m461 = v216;
               m467 = v215;
               m465 = l9;
               m466 = t138;
               m464 = m457;
               goto tail7;
              } else {
               u64 t143 = (u64)(v217 << 2);
               u8* l10 = (u8*)(v216);
               u8* e11 = (u8*)((u64)(l10 + (t143)));
               for (;;) {
                u32 v218 = At<u32>(l10, 0x0);
                if (v218 == 0xAFD50F72u) {
                 m468 = v216;
                 m460 = v217;
                 m461 = (u64)l10;
                 m467 = v215;
                 m465 = l9;
                 m466 = t138;
                 m464 = m457;
                 goto tail7;
                } else {
                 if (l10 + 0x4 != e11) {
                  u8* nl10 = l10 + 0x4;
                  l10 = nl10;
                  continue;
                 } else {
                  m474 = l9;
                  m475 = t138;
                  m473 = m457;
                  goto tail8;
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
       m458 = 0x1;
      }
      m566 = m457;
      m564 = m458;
      m567 = m440;
      m569 = (u64)(u64)a1;
      m555 = r35.f0;
      m556 = r35.f1;
      m557 = r35.f2;
      m558 = r35.f3;
      goto tail12;
     }
    }
    m610 = m457;
    m608 = 0x0;
    m611 = m440;
    m613 = (u64)(u64)a1;
    m603 = JUNK_X(1);
    m595 = t129;
    m596 = v190;
    m597 = m449;
    m598 = m450;
    m599 = m451;
    m600 = m452;
    m601 = m453;
    m602 = m454;
    goto tail13;
   }
   tail7:;
   {
    u64 t145 = (u64)&((f32*)(m468))[m460];
    if (m461 == t145) {
     m474 = m465;
     m475 = m466;
     m473 = m464;
     goto tail8;
    }
    u64 v219 = At<u64>((void*)m467, 0xB0);
    u64 t146 = (u64)(m461 - m468);
    u64 t147 = (u64)(v219 + t146);
    m485 = t147;
    m483 = m465;
    m484 = m466;
    m482 = m464;
    goto tail9;
   }
   tail8:;
   {
    m485 = (u64)(u64)G_71013CE3C0;
    m483 = m474;
    m484 = m475;
    m482 = m473;
    goto tail9;
   }
   tail9:;
   {
    u32 v220 = At<u32>((void*)m485, 0x0);
    if ((u32)(v220 + 0x1u) == 0) {
     m494 = m483;
     m495 = m484;
     m493 = m482;
     goto tail10;
    }
    u64 t148 = (u64)((u64)v220 & 0x1FFFFull);
    u64 t150 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t148];
    u64 v221 = At<u64>((void*)t150, 0x0);
    if (v221 == 0) {
     m494 = m483;
     m495 = m484;
     m493 = m482;
     goto tail10;
    }
    u32 v222 = At<u32>((void*)v221, 0x18);
    if (v222 != v220) {
     m494 = m483;
     m495 = m484;
     m493 = m482;
     goto tail10;
    }
    u32 v223 = (u32)At<u8>((void*)v221, 0x1C);
    u32 t151 = (u32)(v223 & 0x6u);
    if (t151 != 0x2u) {
     m494 = m483;
     m495 = m484;
     m493 = m482;
     goto tail10;
    }
    u64 v224 = At<u64>((void*)v221, 0x0);
    u64 v225 = At<u64>((void*)v224, 0x10);
    u32 r36 = ((u32 (*)(u64))v225)(v221);
    if (r36 != 0xAFD50F72u) {
     m494 = m483;
     m495 = m484;
     m493 = m482;
     goto tail10;
    }
    u64 v226 = At<u64>((void*)v221, 0x0);
    u64 v227 = At<u64>((void*)v226, 0x10);
    u32 r37 = ((u32 (*)(u64))v227)(v221);
    if (r37 != 0xAFD50F72u) {
     m494 = m483;
     m495 = m484;
     m493 = m482;
     goto tail10;
    }
    u64 v228 = self->mUnk30;
    u32 v229 = At<u32>((void*)v221, 0x38);
    u32 v230 = At<u32>((void*)v228, 0x148);
    if (!((u32)(v229 & v230) != 0)) {
     m494 = m483;
     m495 = m484;
     m493 = m482;
     goto tail10;
    }
    m550 = m482;
    m548 = 0x1;
    goto tail11;
   }
   tail10:;
   {
    u32 m538;
    if (!((u64)((u64)m494 + 0x4) != m495)) {
     goto tail33;
    }
    {
     u64 l13 = (u64)((u64)m494 + 0x4);
     for (;;) {
      u32 v231 = At<u32>((void*)l13, 0x0);
      if ((u32)(v231 + 0x1u) == 0) {
       goto tail34;
      } else {
       u64 t152 = (u64)((u64)v231 & 0x1FFFFull);
       u64 t154 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t152];
       u64 v232 = At<u64>((void*)t154, 0x0);
       if (v232 == 0) {
        goto tail34;
       } else {
        u32 v233 = At<u32>((void*)v232, 0x18);
        if (v233 != v231) {
         goto tail34;
        } else {
         u32 v234 = (u32)At<u8>((void*)v232, 0x1C);
         u32 t155 = (u32)(v234 & 0x6u);
         if (t155 != 0x2u) {
          goto tail34;
         } else {
          u64 v235 = At<u64>((void*)v232, 0x20);
          if (v235 == 0) {
           goto tail34;
          } else {
           u64 v236 = At<u64>((void*)v235, 0xF0);
           u64 v237 = (u64)(s32)At<u32>((void*)v235, 0xE8);
           u64 m498;
           u64 m509;
           u64 t156 = (u64)(v237 << 2);
           u8* e15 = (u8*)((u64)((u8*)v236 + (t156)));
           if ((u8*)v236 == e15) {
            m498 = v236;
            goto tail37;
           } else {
            u8* l14 = (u8*)(v236);
            for (;;) {
             u32 v238 = At<u32>(l14, 0x0);
             if (v238 == 0xAFD50F72u) {
              m498 = (u64)l14;
              goto tail37;
             } else {
              u8* nl14 = l14 + 0x4;
              if (nl14 != e15) {
               l14 = nl14;
               continue;
              } else {
               goto tail38;
              }
             }
            }
           }
           tail37:;
           {
            u64 t158 = (u64)&((f32*)(v236))[v237];
            if (m498 == t158) {
             goto tail38;
            }
            u64 v239 = At<u64>((void*)v235, 0xB0);
            u64 t159 = (u64)(m498 - v236);
            u64 t160 = (u64)(v239 + t159);
            m509 = t160;
            goto tail39;
           }
           tail38:;
           {
            m509 = (u64)(u64)G_71013CE3C0;
            goto tail39;
           }
           tail39:;
           u32 v240 = At<u32>((void*)m509, 0x0);
           if ((u32)(v240 + 0x1u) == 0) {
            goto tail34;
           } else {
            u64 t161 = (u64)((u64)v240 & 0x1FFFFull);
            u64 t163 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t161];
            u64 v241 = At<u64>((void*)t163, 0x0);
            if (v241 == 0) {
             goto tail34;
            } else {
             u32 v242 = At<u32>((void*)v241, 0x18);
             if (v242 != v240) {
              goto tail34;
             } else {
              u32 v243 = (u32)At<u8>((void*)v241, 0x1C);
              u32 t164 = (u32)(v243 & 0x6u);
              if (t164 != 0x2u) {
               goto tail34;
              } else {
               u64 v244 = At<u64>((void*)v241, 0x0);
               u64 v245 = At<u64>((void*)v244, 0x10);
               u32 r38 = ((u32 (*)(u64))v245)(v241);
               if (r38 != 0xAFD50F72u) {
                goto tail34;
               } else {
                u64 v246 = At<u64>((void*)v241, 0x0);
                u64 v247 = At<u64>((void*)v246, 0x10);
                u32 r39 = ((u32 (*)(u64))v247)(v241);
                if (r39 != 0xAFD50F72u) {
                 goto tail34;
                } else {
                 u64 v248 = self->mUnk30;
                 u32 v249 = At<u32>((void*)v241, 0x38);
                 u32 v250 = At<u32>((void*)v248, 0x148);
                 if ((u32)(v249 & v250) != 0) {
                  break;
                 } else {
                  goto tail34;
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
      tail34:;
      {
       if ((u64)((u64)l13 + 0x4) != m495) {
        u64 nl13 = (u64)((u64)l13 + 0x4);
        l13 = nl13;
        continue;
       } else {
        goto tail33;
       }
      }
     }
     m538 = 0x1;
     goto tail41;
    }
    tail33:;
    {
     m538 = 0x0;
    }
    tail41:;
    m550 = m493;
    m548 = m538;
    goto tail11;
   }
   tail11:;
   {
    u64 v251 = At<u64>(loc28, 0x0);
    u64 v252 = At<u64>(loc28, 0x10);
    m566 = m550;
    m564 = m548;
    m567 = v252;
    m569 = v251;
    m555 = JUNK_S(0);
    m556 = JUNK_S(1);
    m557 = JUNK_S(2);
    m558 = JUNK_S(3);
    goto tail12;
   }
   tail12:;
   {
    u64 v253 = At<u64>(loc48, 0x218);
    u64 m588;
    f32 m584;
    f32 m585;
    f32 m586;
    f32 m587;
    if (v253 != 0) {
     u64 v254 = At<u64>(G_710182C348, 0x10);
     u64 v255 = At<u64>(G_710182C348, 0);
     u64 t165 = (u64)(v253 - v255);
     u64 t166 = (u64)(t165 >> 17);
     u64 t167 = (u64)(t166 & 0x7FFFFFFFFFF8ull);
     u64 t168 = (u64)((u8*)v254) + t167;
     u64 v256 = At<u64>((void*)t168, 0x0);
     u64 v257 = At<u64>(G_710182C368, 0);
     u64 t169 = (u64)((v256 == 0x0ull) ? v257 : v256);
     u64 m577;
     f32 m572;
     f32 m573;
     f32 m574;
     f32 m575;
     if (t169 == 0) {
      m577 = v253;
      m572 = m555;
      m573 = m556;
      m574 = m557;
      m575 = m558;
     } else {
      u64 v258 = At<u64>((void*)t169, 0x0);
      u64 v259 = At<u64>((void*)v258, 0x30);
      Floats4f r40 = ((Floats4f (*)(u64, u64))v259)(t169, v253);
      u64 xj40_1 = JUNK_X(1);
      m577 = xj40_1;
      m572 = r40.f0;
      m573 = r40.f1;
      m574 = r40.f2;
      m575 = r40.f3;
     }
     m588 = m577;
     m584 = m572;
     m585 = m573;
     m586 = m574;
     m587 = m575;
    } else {
     m588 = v253;
     m584 = m555;
     m585 = m556;
     m586 = m557;
     m587 = m558;
    }
    m610 = m566;
    m608 = m564;
    m611 = m567;
    m613 = m569;
    m603 = m588;
    m595 = m584;
    m596 = m585;
    m597 = m586;
    m598 = m587;
    m599 = JUNK_S(4);
    m600 = JUNK_S(5);
    m601 = JUNK_S(6);
    m602 = JUNK_S(7);
    goto tail13;
   }
   tail13:;
   {
    u32 t170 = (u32)(m610 | m608);
    if (((t170 >> 0) & 1) != 0) {
     m670 = m611;
     m672 = m613;
     m662 = m603;
     m654 = m595;
     m655 = m596;
     m656 = m597;
     m657 = m598;
     m658 = m599;
     m659 = m600;
     m660 = m601;
     m661 = m602;
     goto tail15;
    }
    u32 v260 = At<u32>((void*)m611, 0x0);
    if (!((u32)(v260 + 0x1u) == 0)) {
     u64 v261 = At<u64>(a1, 0x6F02B8);
     u64 m624;
     if (v261 == 0) {
      Fn_710017316C(m613, m603);
      u64 v262 = At<u64>(a1, 0x6F02B8);
      m624 = v262;
     } else {
      m624 = v261;
     }
     m649 = m611;
     m640 = m624;
     goto tail14;
    }
    goto tail26;
   }
   tail14:;
   {
    Fn_71003E7C44(m640, m649);
    At<u32>((void*)m649, 0x0) = 0xFFFFFFFF;
    goto tail26;
   }
   tail15:;
   {
    u32 v263 = At<u32>((void*)m670, 0x0);
    if ((u32)(v263 + 0x1u) == 0) {
     u64 v264 = self->mUnk138;
     if (!(v264 == 0)) {
      u64 v265 = self->mUnk20;
      u64 v266 = At<u64>(a1, 0x6F02B8);
      u64 m689;
      u64 m688;
      if (v266 == 0) {
       Fn_710017316C(m672, m662);
       u64 v267 = At<u64>(a1, 0x6F02B8);
       u64 v268 = self->mUnk138;
       m689 = v268;
       m688 = v267;
      } else {
       m689 = v264;
       m688 = v266;
      }
      m710 = m672;
      m711 = m689;
      m705 = v265;
      m706 = m688;
      goto tail16;
     }
    }
    goto tail26;
   }
   tail16:;
   {
    u64 v269 = self->mUnk140;
    At<u64>(loc28, 0x0) = m710;
    At<u64>(loc48, 0x240) = m711;
    At<u64>(loc48, 0x248) = v269;
    __atomic_add_fetch((u32*)((u8*)v269 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v270 = self->mUnk20;
    u64 v271 = At<u64>((void*)m705, 0x38);
    u64 v272 = At<u64>((void*)v270, 0x90);
    u32 v273 = At<u32>((void*)v272, 0xC);
    At<u32>(loc48, 0x230) = v273;
    u64 r44 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
    At<void*>((void*)r44, 0x0) = G_710179FA60;
    At<u64>(loc48, 0x0) = r44;
    u64 r45 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u64>((void*)r45, 0x10) = r44;
    At<u32>((void*)r45, 0x8) = 0x1;
    At<void*>((void*)r45, 0x0) = G_710179F950;
    u32 v274 = self->mUnk148;
    At<u64>(loc48, 0x8) = r45;
    u64 v275 = At<u64>(loc28, 0x8);
    u64 v276 = At<u64>(loc28, 0x18);
    u32 r46 = Fn_710010E8D4(m706, (loc48 + 0x240), (u8*)self + 0xC8, G_71013BFA7C, G_71013BFAC4, v271, (u8*)self + 0x18, (loc48 + 0x230), v276, v275, (loc48 + 0x0), (u64)v274, 1.0f);
    u64 v277 = At<u64>(loc48, 0x8);
    self->mUnk150 = r46;
    u32 m716;
    u32 t176 = __atomic_sub_fetch((u32*)((u8*)v277 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m716 = t176;
    u64 v278 = At<u64>(loc28, 0x0);
    u64 v279 = At<u64>(loc28, 0x10);
    f32 m717;
    f32 m718;
    f32 m719;
    f32 m720;
    if ((s32)m716 <= (s32)0x0u) {
     u64 v280 = At<u64>(loc48, 0x8);
     u64 v281 = At<u64>((void*)v280, 0x0);
     u64 v282 = At<u64>((void*)v281, 0x8);
     Floats4f r47 = ((Floats4f (*)(u64))v282)(v280);
     m717 = r47.f0;
     m718 = r47.f1;
     m719 = r47.f2;
     m720 = r47.f3;
    } else {
     m717 = JUNK_S(0);
     m718 = JUNK_S(1);
     m719 = JUNK_S(2);
     m720 = JUNK_S(3);
    }
    m733 = v279;
    m726 = m717;
    m727 = m718;
    m728 = m719;
    m729 = m720;
    m734 = v278;
    goto tail17;
   }
   tail17:;
   {
    u64 v283 = At<u64>(loc48, 0x248);
    u32 m740;
    u32 t180 = __atomic_sub_fetch((u32*)((u8*)v283 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m740 = t180;
    f32 m741;
    f32 m742;
    f32 m743;
    f32 m744;
    if ((s32)m740 <= (s32)0x0u) {
     u64 v284 = At<u64>(loc48, 0x248);
     u64 v285 = At<u64>((void*)v284, 0x0);
     u64 v286 = At<u64>((void*)v285, 0x8);
     Floats4f r48 = ((Floats4f (*)(u64))v286)(v284);
     m741 = r48.f0;
     m742 = r48.f1;
     m743 = r48.f2;
     m744 = r48.f3;
    } else {
     m741 = m726;
     m742 = m727;
     m743 = m728;
     m744 = m729;
    }
    m757 = m733;
    m750 = m741;
    m751 = m742;
    m752 = m743;
    m753 = m744;
    m758 = m734;
    goto tail18;
   }
   tail18:;
   {
    u64 v287 = At<u64>(a1, 0x6F02B8);
    if (!(v287 == 0)) {
     u32 v288 = At<u32>((void*)m757, 0x0);
     if (!((u32)(v288 + 0x1u) == 0)) {
      u64 t183 = (u64)((u64)v288 & 0x7FFull);
      u64 t184 = (u64)&((u64*)(v287))[t183];
      u64 v289 = At<u64>((void*)t184, 0x10);
      if (!(v289 == 0)) {
       u32 v290 = At<u32>((void*)v289, 0x0);
       if (!(v290 != v288)) {
        u32 v291 = self->mUnk148;
        if (!(v291 != 0x1u)) {
         u64 v292 = self->mUnk30;
         u32 v293 = (u32)At<u8>((void*)v292, 0x15A);
         if (!(v293 == 0)) {
          At<u32>(loc48, 0x22C) = 0x1;
          new ((loc48 + 0x230)) Result(Fn_710010D9C0((loc48 + 0x22C)));
          u64 v294 = At<u64>(loc48, 0x230);
          u64 v295 = At<u64>(loc48, 0x238);
          At<u64>(loc48, 0x230) = 0x0;
          At<u64>(loc48, 0x238) = v10;
          At<u64>(loc48, 0x0) = v294;
          At<u64>(loc48, 0x8) = v295;
          __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v296 = At<u64>(loc48, 0x238);
          u32 m766;
          u32 t190 = __atomic_sub_fetch((u32*)((u8*)v296 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m766 = t190;
          f32 m767;
          f32 m768;
          f32 m769;
          f32 m770;
          if ((s32)m766 <= (s32)0x0u) {
           u64 v297 = At<u64>(loc48, 0x238);
           u64 v298 = At<u64>((void*)v297, 0x0);
           u64 v299 = At<u64>((void*)v298, 0x8);
           Floats4f r50 = ((Floats4f (*)(u64))v299)(v297);
           m767 = r50.f0;
           m768 = r50.f1;
           m769 = r50.f2;
           m770 = r50.f3;
          } else {
           m767 = JUNK_S(0);
           m768 = JUNK_S(1);
           m769 = JUNK_S(2);
           m770 = JUNK_S(3);
          }
          m790 = v289;
          m784 = m767;
          m785 = m768;
          m786 = m769;
          m787 = m770;
          m791 = m758;
          goto tail19;
         }
        }
        m814 = v289;
        m815 = m758;
        goto tail20;
       }
      }
     }
    }
    goto tail26;
   }
   tail19:;
   {
    Fn_71003E7C90((u8*)m790 + 0x10, (loc48 + 0x0));
    u64 v300 = At<u64>(loc48, 0x8);
    u32 m797;
    u32 t194 = __atomic_sub_fetch((u32*)((u8*)v300 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m797 = t194;
    if (!((s32)m797 > (s32)0x0u)) {
     u64 v301 = At<u64>(loc48, 0x8);
     u64 v302 = At<u64>((void*)v301, 0x0);
     u64 v303 = At<u64>((void*)v302, 0x8);
     ((void (*)(u64))v303)(v301);
    }
    m814 = m790;
    m815 = m791;
    goto tail20;
   }
   tail20:;
   {
    u32 v304 = At<u32>((void*)m814, 0x10);
    if (!(v304 == 0x2u)) {
     u32 v305 = (u32)self->mUnk1C;
     u32 t197 = (u32)(v305 & 0xF8u);
     u32 t198 = (u32)((t197 == 0xD8u) ? 1 : 0);
     if (!(v304 == t198)) {
      u64 v306 = At<u64>((void*)m814, 0x18);
      At<u32>((void*)m814, 0x10) = t198;
      u64 t199 = (u64)(v306 | 0x4000000ull);
      At<u64>((void*)m814, 0x18) = t199;
     }
    }
    m830 = m814;
    m831 = m815;
    goto tail21;
   }
   tail21:;
   {
    u64 v307 = self->mUnk30;
    u32 v308 = (u32)At<u8>((void*)m830, 0x148);
    u32 v309 = (u32)At<u8>((void*)v307, 0x15C);
    if (!(v308 == v309)) {
     At<u8>((void*)m830, 0x148) = (u8)v309;
     u64 v310 = At<u64>((void*)m830, 0x18);
     u64 t200 = (u64)(v310 | 0x800000ull);
     At<u64>((void*)m830, 0x18) = t200;
    }
    m845 = m831;
    m844 = m830;
    goto tail22;
   }
   tail22:;
   {
    Fn_710010E600(self, m845);
    u32 r54 = Fn_FindLinkedTarget0A6F8C(self, (u8*)m845 + 0x38, 0x303A3052);
    if (!((u32)(r54 + 0x1u) == 0)) {
     u32 t201 = (u32)(r54 & 0x1FFFFu);
     u64 t202 = (u64)&((Stride<16>*)(m845))[(u64)(u32)t201];
     u64 t203 = (u64)((u8*)t202) + 0x570160ull;
     u64 v311 = At<u64>((void*)t203, 0x0);
     if (!(v311 == 0)) {
      u32 v312 = At<u32>((void*)v311, 0x18);
      if (!(v312 != r54)) {
       u32 v313 = (u32)At<u8>((void*)v311, 0x1C);
       u32 t204 = (u32)(v313 & 0x6u);
       if (!(t204 != 0x2u)) {
        u64 v314 = At<u64>((void*)v311, 0x0);
        u64 v315 = At<u64>((void*)v314, 0x18);
        u32 r55 = ((u32 (*)(u64))v315)(v311);
        if (!(r55 != 0x3F069BE4u)) {
         u64 v316 = At<u64>((void*)m844, 0x168);
         u64 v317 = At<u64>((void*)v316, 0x0);
         u64 v318 = At<u64>((void*)v317, 0x18);
         new ((loc48 + 0x0)) Result(((Result (*)(u64))v318)(v316));
         u64 v319 = At<u64>((void*)v311, 0x0);
         u64 v320 = At<u64>((void*)v319, 0x68);
         ((u64 (*)(u64, void*))v320)(v311, (loc48 + 0x0));
        }
       }
      }
     }
    }
    m898 = m845;
    m896 = m844;
    goto tail23;
   }
   tail23:;
   {
    u64 v321 = self->mUnk170;
    if (!(v321 == 0)) {
     u64 l17 = v321;
     for (;;) {
      u64 v322 = At<u64>((void*)l17, 0x18);
      u64 v323 = At<u64>((void*)l17, 0x20);
      u64 v324 = At<u64>((void*)l17, 0x28);
      u64 t205 = (u64)(v322 + (u64)((s64)v324 >> 1));
      u64 m903;
      if ((((u32)v324 >> 0) & 1) == 0) {
       m903 = v323;
      } else {
       u64 v325 = At<u64>((void*)t205, 0x0);
       u64 t206 = (u64)((u8*)v325) + v323;
       u64 v326 = At<u64>((void*)t206, 0x0);
       m903 = v326;
      }
      m907 = l17;
      m910 = m898;
      m908 = m896;
      m913 = m903;
      m905 = t205;
      goto tail24;
     }
    }
    goto tail26;
   }
   tail24:;
   {
    u64 v327 = At<u64>((void*)m907, 0x10);
    ((void (*)(u64, u64, u64))m913)(m905, m910, m908);
    if (!(v327 == 0)) {
     u64 l18 = v327;
     for (;;) {
      u64 v328 = At<u64>((void*)l18, 0x18);
      u64 v329 = At<u64>((void*)l18, 0x20);
      u64 v330 = At<u64>((void*)l18, 0x28);
      u64 t207 = (u64)(v328 + (u64)((s64)v330 >> 1));
      u64 m915;
      if ((((u32)v330 >> 0) & 1) == 0) {
       m915 = v329;
      } else {
       u64 v331 = At<u64>((void*)t207, 0x0);
       u64 t208 = (u64)((u8*)v331) + v329;
       u64 v332 = At<u64>((void*)t208, 0x0);
       m915 = v332;
      }
      u64 v333 = At<u64>((void*)l18, 0x10);
      ((void (*)(u64, u64, u64))m915)(t207, m910, m908);
      if (v333 == 0) {
       break;
      } else {
       l18 = v333;
       continue;
      }
     }
    }
    goto tail26;
   }
   tail26:;
  }
 }
 u64 v334 = self->mUnk10;
 u64 v335 = (u64)(s32)At<u32>((void*)v334, 0x30);
 u64 v336 = At<u64>((void*)v334, 0x38);
 u64 t209 = (u64)(v335 << 6);
 u8* e19 = (u8*)((u64)((u8*)v336 + (t209)));
 if ((u8*)v336 == e19) {
  goto tail42;
 }
 {
  u8* l20 = (u8*)(v336);
  for (;;) {
   u32 v337 = At<u32>(l20, 0x0);
   if (v337 == 0x6D7C408Fu) {
    u64 v338 = self->mUnk30;
    u32 v339 = (u32)At<u8>((void*)v338, 0x15C);
    if (v339 == 0) {
     goto tail42;
    } else {
     u32 v340 = (u32)self->mUnk1CA;
     u32 m1000;
     if (v340 != 0) {
      u32 v341 = (u32)self->mUnk1C9;
      u32 t210 = (u32)((v341 != 0x0u) ? 1 : 0);
      m1000 = t210;
     } else {
      m1000 = v340;
     }
     self->mUnk1C9 = (u8)m1000;
     self->mUnk1CA = 0x1;
     break;
    }
   } else {
    u8* nl20 = l20 + 0x40;
    if (nl20 != e19) {
     l20 = nl20;
     continue;
    } else {
     u8* l22 = (u8*)(v336);
     u8* e21 = (u8*)((u64)(l22 + (t209)));
     for (;;) {
      u32 v342 = At<u32>(l22, 0x0);
      if (v342 == 0x4436845Fu) {
       u64 v343 = self->mUnk30;
       u32 v344 = (u32)At<u8>((void*)v343, 0x15C);
       if (v344 == 0) {
        goto tail42;
       } else {
        u32 v345 = (u32)self->mUnk1CA;
        u32 m1001;
        if (v345 != 0) {
         u32 v346 = (u32)self->mUnk1C9;
         u32 t212 = (u32)((v346 != 0x0u) ? 1 : 0);
         m1001 = t212;
        } else {
         m1001 = v345;
        }
        self->mUnk1C9 = (u8)m1001;
        self->mUnk1CA = 0x1;
        break;
       }
      } else {
       u8* nl22 = l22 + 0x40;
       if (nl22 != e21) {
        l22 = nl22;
        continue;
       } else {
        goto tail42;
       }
      }
     }
     break;
    }
   }
  }
  goto tail43;
 }
 tail42:;
 {
  self->mUnk1CA = 0x0;
 }
 tail43:;
}
