// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 3 to fn_71003191CC; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
};

struct Floats2f {
f32 f0, f1;
};

struct Floats3f {
f32 f0, f1, f2;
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
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Floats2f Fn_71003191CC(void*, void*, void*, void*, void*, void*, void*, u64, f32, u64, u64, u64) __asm__("Fn_71003191CC");
Floats4f Fn_710031A374(void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_710031A374");
Floats4f Fn_710031C78C(void*, u32, u32, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710031C78C");
Floats3f Fn_710031CB70(void*, void*) __asm__("Fn_710031CB70");
void Fn_710031CC14(u64, u64, u64, u64, u64, f32) __asm__("Fn_710031CC14");
Pair2 Fn_710031CCC4(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710031CCC4");
void Fn_710031CDBC(u64, u64) __asm__("Fn_710031CDBC");
void Fn_710031CE94(void*, u64, u64, f32, f32) __asm__("Fn_710031CE94");
u64 Fn_710031D09C(u64, u64, f32, f32, f32, f32) __asm__("Fn_710031D09C");
Floats2f Fn_710031D24C(void*, void*, u32, u32, void*, f32, f32, f32, f32) __asm__("Fn_710031D24C");
Floats2f Fn_7100E1C41C(u64, u64, u64) __asm__("Fn_7100E1C41C");
Floats4f Fn_Grid547A6C_Resize(u64, u32, u32, f32) __asm__("_ZN10Grid547A6C6ResizeEii");
Floats4f Fn_Init3190B0(void*, u64, u64) __asm__("_Z10Init3190B0P9Obj3190B0Phffff");
Floats4f Fn_Init3195A4(void*, void*, u64, u32, f32, f32, f32, f32) __asm__("_Z10Init3195A4P9Obj3195A4PhS1_mfffff");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");

struct Obj317B2C {
u8 mPad0[0x18];
u64 mUnk18;  // 0x18
u8 mPad20[0xC];
u32 mUnk2C;  // 0x2C
u8 mPad30[0x8];
u64 mUnk38;  // 0x38
u8 mPad40[0x8];
u64 mUnk48;  // 0x48
u8 mPad50[0x64];
f32 mUnkB4;  // 0xB4
f32 mUnkB8;  // 0xB8
u8 mPadBC[0x10];
u8 mUnkCC;  // 0xCC
u8 mUnkCD;  // 0xCD
u8 mPadCE[0xD2];
u64 mUnk1A0;  // 0x1A0
u8 mPad1A8[0x14];
u32 mUnk1BC;  // 0x1BC
u8 mPad1C0[0x4];
u32 mUnk1C4;  // 0x1C4
u8 mPad1C8[0x4];
u32 mUnk1CC;  // 0x1CC
u8 mPad1D0[0x34];
u8 mUnk204;  // 0x204
u8 mPad205[0x3];
u64 mUnk208;  // 0x208
u32 mUnk210;  // 0x210
u8 mUnk214;  // 0x214
u8 mPad215[0xF];
u8 mUnk224;  // 0x224
u8 mPad225[0x3];
u64 mUnk228;  // 0x228
u32 mUnk230;  // 0x230
u8 mUnk234;  // 0x234
u8 mPad235[0x3];
u32 mUnk238;  // 0x238
u8 mPad23C[0x3C];
u64 mUnk278;  // 0x278
u32 mUnk280;  // 0x280
u8 mPad284[0x21C];
u64 mUnk4A0;  // 0x4A0
u32 mUnk4A8;  // 0x4A8
u32 mUnk4AC;  // 0x4AC
u64 mUnk4B0;  // 0x4B0
u8 mPad4B8[0x8];
u64 mUnk4C0;  // 0x4C0
u8 mPad4C8[0x8];
u64 mUnk4D0;  // 0x4D0
u8 mPad4D8[0x8];
u64 mUnk4E0;  // 0x4E0
u8 mPad4E8[0x8];
u64 mUnk4F0;  // 0x4F0
u64 mUnk4F8;  // 0x4F8
u8 mPad500[0x18];
u32 mUnk518;  // 0x518
u8 mPad51C[0x4];
u64 mUnk520;  // 0x520
u8 mPad528[0x20];
u32 mUnk548;  // 0x548
u8 mPad54C[0x4];
u64 mUnk550;  // 0x550
u16 mUnk558;  // 0x558
};

u64 Fn_7100317B2C(Obj317B2C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100317B2C");

// 0x7100317B2C
u64 Fn_7100317B2C(Obj317B2C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 frame[0x170];
u32 v0 = (u32)self->mUnkCC;
u64 m214;
u64 m215;
if (((v0 >> 7) & 1) == 0) {
m214 = (u64)(u64)self;
m215 = (u64)(u64)a1;
} else {
u32 v1 = self->mUnk2C;
u64 m190;
u64 m191;
if (v1 == 0) {
u64 v2 = self->mUnk48;
u64 m167;
u64 m168;
if (v2 == 0) {
m167 = (u64)(u64)self;
m168 = (u64)(u64)a1;
} else {
u32 v3 = At<u32>((void*)v2, 0x0);
u64 m144;
u64 m145;
if (v3 == 0) {
m144 = (u64)(u64)self;
m145 = (u64)(u64)a1;
} else {
u32 v4 = (u32)self->mUnk204;
f32 m96;
f32 m97;
f32 m98;
f32 m99;
f32 m100;
f32 m101;
f32 m102;
f32 m103;
u64 m104;
u64 m105;
if (v4 == 0) {
u64 v5 = self->mUnk1A0;
u32 v6 = (u32)At<u8>((void*)v5, 0x282);
f32 m74;
f32 m75;
f32 m76;
f32 m77;
f32 m78;
f32 m79;
f32 m80;
f32 m81;
u64 m82;
u64 m83;
if (v6 != 0x1u) {
m74 = f0;
m75 = f1;
m76 = f2;
m77 = f3;
m78 = f4;
m79 = f5;
m80 = f6;
m81 = f7;
m82 = (u64)(u64)self;
m83 = (u64)(u64)a1;
} else {
u32 v7 = (u32)self->mUnk558;
f32 m53;
f32 m54;
f32 m55;
f32 m56;
f32 m57;
f32 m58;
f32 m59;
f32 m60;
u64 m61;
u64 m62;
if (((v7 >> 9) & 1) != 0) {
m53 = f0;
m54 = f1;
m55 = f2;
m56 = f3;
m57 = f4;
m58 = f5;
m59 = f6;
m60 = f7;
m61 = (u64)(u64)self;
m62 = (u64)(u64)a1;
} else {
u32 t0 = (u32)(v7 | 0x200u);
self->mUnk558 = (u16)t0;
u64 v8 = (u64)(s32)At<u32>((void*)v5, 0x1E8);
f32 m5;
u64 m13;
u32 m16;
f32 m6;
f32 m7;
f32 m8;
f32 m9;
f32 m10;
f32 m11;
f32 m12;
u64 m14;
if ((u32)v8 == 0) {
m5 = f0;
m13 = (u64)(u64)self;
m16 = 0x0;
m6 = f1;
m7 = f2;
m8 = f3;
m9 = f4;
m10 = f5;
m11 = f6;
m12 = f7;
m14 = (u64)(u64)a1;
} else {
u64 v9 = At<u64>((void*)v5, 0x1F0);
u64 t1 = (u64)(v8 << 3);
u64 m0;
u32 m2;
u64 m1;
f32 l0 = f0;
u64 l1 = (u64)(u64)self;
u64 l2 = 0x0;
u64 l3 = v9;
u64 l4 = t1;
for (;;) {
u64 v10 = At<u64>((void*)l3, 0x0);
u64 v11 = At<u64>((void*)v10, 0x0);
u64 v12 = At<u64>((void*)v11, 0x180);
Pair2 p0 = ((Pair2 (*)(u64))v12)(v10);
u64 r0 = p0.x;
u64 y0 = p0.y;
u32 t2 = (u32)((u32)r0 & 0x1u);
u64 t3 = (u64)(l4 - 0x8ull);
u32 t4 = (u32)((u32)l2 + t2);
if (l4 != 0x8ull) {
f32 nl0 = 0.0f;
u64 nl1 = r0;
u64 nl2 = (u64)t4;
u64 nl3 = (u64)((u64)l3 + 0x8);
u64 nl4 = t3;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
m0 = r0;
m2 = t4;
m1 = y0;
break;
}
}
m5 = JUNK_S(0);
m13 = m0;
m16 = m2;
m6 = JUNK_S(1);
m7 = JUNK_S(2);
m8 = JUNK_S(3);
m9 = JUNK_S(4);
m10 = JUNK_S(5);
m11 = JUNK_S(6);
m12 = JUNK_S(7);
m14 = m1;
}
u64 v13 = (u64)(s32)self->mUnk280;
f32 m33;
f32 m34;
f32 m35;
f32 m36;
f32 m37;
f32 m38;
f32 m39;
f32 m40;
u64 m41;
u64 m42;
if ((u32)v13 == 0) {
m33 = m5;
m34 = m6;
m35 = m7;
m36 = m8;
m37 = m9;
m38 = m10;
m39 = m11;
m40 = m12;
m41 = m13;
m42 = m14;
} else {
u64 v14 = self->mUnk4A0;
u64 t5 = (u64)(v13 << 4);
f32 m26;
f32 m27;
f32 m28;
f32 m29;
u64 m30;
u64 m31;
f32 l5 = m5;
u64 l6 = m13;
u64 l7 = t5;
u64 l8 = (u64)((u64)v14 + 0x8);
for (;;) {
u64 v15 = At<u64>((void*)l8, 0x0);
u32 v16 = self->mUnk1BC;
Floats4f r1 = Fn_Grid547A6C_Resize(v15, (u64)v16, (u64)m16, l5);
u64 xj1_0 = JUNK_X(0);
u64 xj1_1 = JUNK_X(1);
u64 t6 = (u64)(l7 - 0x10ull);
if (l7 != 0x10ull) {
f32 nl5 = r1.f0;
u64 nl6 = xj1_0;
u64 nl7 = t6;
u64 nl8 = (u64)((u64)l8 + 0x10);
l5 = nl5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
continue;
} else {
m26 = r1.f0;
m27 = r1.f1;
m28 = r1.f2;
m29 = r1.f3;
m30 = xj1_0;
m31 = xj1_1;
break;
}
}
m33 = m26;
m34 = m27;
m35 = m28;
m36 = m29;
m37 = JUNK_S(4);
m38 = JUNK_S(5);
m39 = JUNK_S(6);
m40 = JUNK_S(7);
m41 = m30;
m42 = m31;
}
m53 = m33;
m54 = m34;
m55 = m35;
m56 = m36;
m57 = m37;
m58 = m38;
m59 = m39;
m60 = m40;
m61 = m41;
m62 = m42;
}
m74 = m53;
m75 = m54;
m76 = m55;
m77 = m56;
m78 = m57;
m79 = m58;
m80 = m59;
m81 = m60;
m82 = m61;
m83 = m62;
}
u64 v17 = At<u64>((void*)v2, 0x4);
u32 v18 = At<u32>((void*)v2, 0xC);
At<u64>(self, 0x1F8) = v17;
u32 v19 = (u32)self->mUnk204;
At<u32>(self, 0x200) = v18;
if (!(v19 != 0)) {
self->mUnk204 = 0x1;
}
m96 = m74;
m97 = m75;
m98 = m76;
m99 = m77;
m100 = m78;
m101 = m79;
m102 = m80;
m103 = m81;
m104 = m82;
m105 = m83;
} else {
u64 v20 = At<u64>((void*)v2, 0x4);
u32 v21 = At<u32>((void*)v2, 0xC);
At<u32>(self, 0x200) = v21;
At<u64>(self, 0x1F8) = v20;
m96 = f0;
m97 = f1;
m98 = f2;
m99 = f3;
m100 = f4;
m101 = f5;
m102 = f6;
m103 = f7;
m104 = (u64)(u64)self;
m105 = (u64)(u64)a1;
}
u64 v22 = self->mUnk1A0;
u64 v23 = At<u64>((void*)v22, 0x170);
u64 m126;
u64 m127;
if (v23 == 0) {
goto tail0;
}
{
u32 v24 = (u32)At<u16>((void*)v23, 0xA);
if (!(v24 == 0x11Cu)) {
goto tail0;
}
m126 = m104;
m127 = m105;
goto tail1;
}
tail0:;
{
Pair2 p2 = Fn_710031CCC4(self, (u8*)v2 + 0x10, m96, m97, m98, m99, m100, m101, m102, m103);
u64 r2 = p2.x;
u64 y2 = p2.y;
m126 = r2;
m127 = y2;
}
tail1:;
m144 = m126;
m145 = m127;
}
m167 = m144;
m168 = m145;
}
m190 = m167;
m191 = m168;
} else {
m190 = (u64)(u64)self;
m191 = (u64)(u64)a1;
}
m214 = m190;
m215 = m191;
}
u64 v25 = self->mUnk1A0;
u64 v26 = At<u64>((void*)v25, 0x170);
u64 m230;
if (v26 == 0) {
m230 = v26;
} else {
u32 v27 = (u32)At<u16>((void*)v26, 0xA);
u32 t7 = (u32)((v27 == 0x11Cu) ? 1 : 0);
m230 = (u64)t7;
}
u32 v28 = (u32)self->mUnk224;
u32 v29 = (u32)self->mUnk204;
u32 t8 = (u32)((v28 == 0x0u) ? (u32)m230 : 0x0u + 1);
u32 m232;
if (v29 == 0) {
goto tail2;
}
{
u32 v30 = (u32)At<u8>((void*)v25, 0x282);
if (v30 != 0x1u) {
goto tail2;
}
m232 = 0x1;
goto tail3;
}
tail2:;
{
u64 v31 = At<u64>((void*)v25, 0x178);
u32 t9 = (u32)(((v29 == 0x0u) ? v31 != 0x0ull : 0) ? 1 : 0);
m232 = t9;
}
tail3:;
u32 m244;
if (t8 == 0) {
goto tail4;
}
{
u32 v32 = (u32)At<u8>((void*)v25, 0x283);
if (v32 != 0x1u) {
goto tail4;
}
m244 = 0x1;
goto tail5;
}
tail4:;
{
u64 v33 = At<u64>((void*)v25, 0x180);
u32 t10 = (u32)(t8 ^ 0x1u);
u32 v34 = (u32)At<u8>((void*)v25, 0x297);
u32 t11 = (u32)((v33 == 0x0ull) ? 0x0u : t10);
u32 m240;
if (v34 != 0) {
m240 = 0x1;
} else {
u32 t12 = (u32)(m232 | t11);
u32 m237;
if (((t12 >> 0) & 1) != 0) {
m237 = 0x1;
} else {
u32 v35 = (u32)At<u8>((void*)v25, 0x18B);
u32 m235;
if (((v35 >> 6) & 1) != 0) {
m235 = 0x1;
} else {
u32 v36 = (u32)At<u8>((void*)v25, 0x29C);
u32 t13 = (u32)((v36 != 0x0u) ? 1 : 0);
m235 = t13;
}
m237 = m235;
}
m240 = m237;
}
m244 = m240;
}
tail5:;
u64 m1157;
if ((s32)(u32)a2 < (s32)0x1u) {
m1157 = m214;
} else {
u64 m1130;
u64 l9 = m214;
u64 l10 = m215;
u64 l11 = (u64)m232;
u64 l12 = (u64)((u64)self + 0x4A8);
u64 l13 = 0x8;
u64 l14 = 0xFFFFFFFFFFFFFFFF;
u64 l15 = 0x0;
u64 l16 = 0x0;
u64 l17 = (u64)m244;
for (;;) {
u32 v37 = self->mUnk4A8;
u32 v38 = self->mUnk1C4;
if ((s32)v37 >= (s32)v38) {
m1130 = l9;
break;
} else {
u32 v39 = self->mUnk238;
u64 m1110;
u64 m1111;
u64 m1112;
u64 m1113;
u64 m1114;
u64 m1118;
u64 m1121;
u64 m1123;
if ((s32)(u32)l16 >= (s32)v39) {
m1110 = l9;
m1111 = l10;
m1112 = l11;
m1113 = l12;
m1114 = l13;
m1118 = l14;
m1121 = l16;
m1123 = l17;
} else {
u64 v40 = self->mUnk278;
u64 t14 = (u64)(s32)(u32)l16;
u64 t15 = (u64)(l13 | (t14 << 4));
u64 t16 = (u64)(v40 + (u64)(s32)(u32)l16);
u64 m1090;
u64 m1091;
u64 m1092;
u64 m1093;
u64 m1094;
u64 m1098;
u64 m1101;
u64 m1103;
u64 l18 = t15;
u64 l19 = l16;
u64 l20 = t16;
for (;;) {
u32 v41 = (u32)At<u8>((void*)l20, 0x0);
if (v41 == 0) {
At<u64>(frame, 0x28) = l12;
At<u8>((void*)l20, 0x0) = 0x1;
u64 v42 = self->mUnk1A0;
At<u32>(frame, 0x54) = 0x1;
u64 v43 = At<u64>((void*)v42, 0x110);
f32 m247;
f32 m248;
f32 m249;
f32 m250;
u32 m256;
u64 m251;
if (v43 == 0) {
m247 = JUNK_S(0);
m248 = JUNK_S(1);
m249 = JUNK_S(2);
m250 = JUNK_S(3);
m256 = 0x1;
m251 = v43;
} else {
u64 v44 = At<u64>((void*)v43, 0x0);
u32 v45 = self->mUnk2C;
u64 v46 = At<u64>((void*)v44, 0x20);
Floats4f r3 = ((Floats4f (*)(u64, void*, u32, void*))v46)(v43, a1, (u64)v45, (frame + 0x54));
u64 xj3_0 = JUNK_X(0);
u32 v47 = At<u32>(frame, 0x54);
m247 = r3.f0;
m248 = r3.f1;
m249 = r3.f2;
m250 = r3.f3;
m256 = v47;
m251 = xj3_0;
}
u32 v48 = self->mUnk4A8;
u32 v49 = self->mUnk4AC;
u32 v50 = self->mUnk2C;
u32 m269;
u64 m268;
u64 m263;
if ((s32)v48 >= (s32)v49) {
u64 v51 = At<u64>(frame, 0x28);
u32 t17 = (u32)(v49 << 1);
u32 t18 = (u32)((v49 == 0x0u) ? 0x4u : t17);
u64 t19 = (u64)(s32)t18;
u64 r4 = Fn_710031D09C(v51, t19, m247, m248, m249, m250);
u32 v52 = At<u32>((void*)v51, 0x0);
m269 = v52;
m268 = 0xFFFFFFFFFFFFFFFF;
m263 = r4;
} else {
m269 = v48;
m268 = l14;
m263 = m251;
}
u64 v53 = self->mUnk4B0;
u32 t20 = (u32)(m269 + 0x1u);
u64 t21 = (u64)(s32)m269;
u32 t22 = (u32)(v50 + m256);
self->mUnk4A8 = t20;
At<u32>(frame, 0x34) = (u32)l17;
u64 t23 = (u64)(v53 + (t21 << 5));
At<u32>((void*)t23, 0x0) = (u32)l19;
At<u32>((void*)t23, 0x4) = m256;
At<u32>((void*)t23, 0x8) = v50;
At<u32>((void*)t23, 0xC) = t22;
At<u64>((void*)t23, 0x10) = m268;
At<u64>((void*)t23, 0x18) = m268;
u64 v54 = (u64)(s32)self->mUnk4A8;
u64 v55 = self->mUnk4B0;
f32 v56 = At<f32>(a1, 0x58);
u64 t24 = (u64)(v55 + ((u64)((u64)v54 - 0x1) << 5));
u32 v57 = At<u32>((void*)t24, 0x4);
At<u64>(frame, 0x38) = t24;
u64 v58 = At<u64>(a1, 0x8);
u64 v59 = At<u64>((void*)v58, 0x18);
f32 t25 = (f32)(s32)v57;
u32 v60 = At<u32>((void*)v59, 0x8);
At<u64>(a1, 0x40) = 0x0;
At<u32>(a1, 0x7C) = 0x0;
At<u32>(a1, 0x80) = v57;
At<f32>(a1, 0x84) = t25;
f32 m272;
if (v57 == 0x1000000u) {
At<u32>(a1, 0x8C) = 0x0;
m272 = 0.0f;
} else {
f32 m271;
if (v57 == 0) {
m271 = 1.0f;
} else {
m271 = t25;
}
v4f t26 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f32 t27 = v56 + 0.0f;
v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m271, vdupq_n_f32(0), 0), 0), t26, 0);
f32 t29 = (v60 == 0x1u) ? 0.0f : t27;
v4f t30 = vcombine_f32(vrecpe_f32(vget_low_f32(t28)), vdup_n_f32(0));
v4f t31 = vcombine_f32(vrecps_f32(vget_low_f32(t30), vget_low_f32(t28)), vdup_n_f32(0));
v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t31)), vdup_n_f32(0));
v4f t33 = vcombine_f32(vrecps_f32(vget_low_f32(t32), vget_low_f32(t28)), vdup_n_f32(0));
v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t33)), vdup_n_f32(0));
f32 t35 = t29 * vgetq_lane_f32(t34, 0);
f32 t36 = 0.0f - t35;
f32 t37 = (t36 >= 0.0f) ? 0.0f : t35;
f32 t38 = t37 + -1.0f;
f32 t39 = (t38 >= 0.0f) ? 1.0f : t37;
At<f32>(a1, 0x8C) = t39;
f32 t40 = t39 * 100.0f;
m272 = t40;
}
f32 t41 = __builtin_bit_cast(f32, (u32)(m272 != m272 ? 0 : m272 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m272 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m272));
u32 t42 = (u32)(m272 != m272 ? 0 : m272 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m272 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m272);
f32 t43 = (f32)__builtin_bit_cast(s32, t41);
At<u32>(a1, 0x88) = t42;
f32 t44 = m272 - t43;
At<f32>(a1, 0x90) = t44;
u32 v61 = (u32)self->mUnkCD;
if (!(((v61 >> 2) & 1) == 0)) {
u64 v62 = self->mUnk1A0;
u64 v63 = At<u64>(frame, 0x38);
u64 v64 = At<u64>((void*)v62, 0x18);
u32 v65 = At<u32>((void*)v63, 0x0);
u32 v66 = At<u32>((void*)v64, 0x2C);
u32 t45 = (u32)(v65 * v66);
u64 v67 = self->mUnk4F8;
u64 t46 = (u64)&((f32*)(v67))[(u64)(s32)t45];
At<u64>(a1, 0x28) = t46;
u32 v68 = (u32)(s16)At<u16>((void*)v64, 0x28);
if (!((s32)v68 < (s32)0x1u)) {
f32 l21 = t44;
u64 l22 = m263;
u64 l23 = 0x0;
u64 l24 = 0x0;
for (;;) {
u64 v69 = At<u64>((void*)v64, 0x18);
u64 t47 = (u64)(v69 + l23);
u64 v70 = At<u64>((void*)t47, 0x0);
u64 v71 = At<u64>((void*)v70, 0x10);
f32 r5 = ((f32 (*)(u64, void*, u32, u64, f32, f32, f32, f32))v71)(t47, a1, 0x0, t46, l21, JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 xj5_0 = JUNK_X(0);
u64 v72 = (u64)(s16)At<u16>((void*)v64, 0x28);
if ((s64)(u64)((u64)l24 + 0x1) < (s64)v72) {
f32 nl21 = r5;
u64 nl22 = xj5_0;
u64 nl23 = (u64)((u64)l23 + 0x18);
u64 nl24 = (u64)((u64)l24 + 0x1);
l21 = nl21;
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
} else {
break;
}
}
}
}
u64 v73 = self->mUnk4A0;
u64 t48 = (u64)((u8*)v73) + l18;
u64 v74 = At<u64>((void*)t48, 0x0);
At<u32>(frame, 0x48) = 0x0;
At<u64>(frame, 0x40) = 0x0;
At<u32>(frame, 0xE0) = 0x0;
At<u64>(frame, 0xD8) = 0x0;
At<u32>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xB8) = 0x0;
At<u64>(frame, 0xC8) = 0x80000000;
At<u32>(frame, 0xD0) = 0x41200000;
At<u8>((void*)v74, 0xCF) = 0x0;
u64 v75 = self->mUnk1A0;
u64 v76 = At<u64>((void*)v75, 0x168);
u64 m321;
if (v76 == 0) {
m321 = v75;
} else {
u64 v77 = At<u64>((void*)v76, 0x0);
u32 v78 = self->mUnk2C;
u64 v79 = At<u64>((void*)v77, 0x60);
((void (*)(u64, void*, u32, void*, void*, f32, f32, f32, f32))v79)(v76, a1, (u64)v78, (frame + 0x40), (frame + 0xD8), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 v80 = self->mUnk1A0;
m321 = v80;
}
u32 v81 = At<u32>(frame, 0x34);
u64 v82 = At<u64>((void*)m321, 0x170);
if (!(v82 == 0)) {
u32 v83 = (u32)At<u16>((void*)v82, 0xA);
if (v83 == 0x11Cu) {
u64 v84 = At<u64>((void*)v82, 0x0);
u32 v85 = self->mUnk2C;
u64 v86 = At<u64>((void*)v84, 0x60);
((void (*)(u64, void*, u32, void*, void*, f32, f32, f32, f32))v86)(v82, a1, (u64)v85, (frame + 0xC8), (frame + 0x80), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
f32 v87 = At<f32>(frame, 0x80);
u32 v88 = (u32)At<u8>((void*)v74, 0xCF);
u32 t49 = (u32)((!(v87 == 0.0f)) ? 1 : 0);
At<u8>((void*)v74, 0xCF) = (u8)t49;
u32 t50 = (u32)((v88 != t49) ? 1 : 0);
At<u8>((void*)v74, 0xD0) = (u8)t50;
} else {
u64 v89 = At<u64>((void*)v82, 0x0);
u32 v90 = self->mUnk2C;
u64 v91 = At<u64>((void*)v89, 0x60);
((void (*)(u64, void*, u32, void*, void*, f32, f32, f32, f32))v91)(v82, a1, (u64)v90, (frame + 0xC8), (frame + 0xB8), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
}
}
u64 v92 = self->mUnk1A0;
u32 v93 = (u32)At<u8>((void*)v92, 0x299);
u32 v94 = (u32)self->mUnk204;
if (v93 != 0) {
u32 v95 = (u32)self->mUnk224;
f32 m347;
if (v94 != 0) {
if (!(v95 == 0)) {
new ((frame + 0x80)) Result(Fn_LookAt12CDEC((u8*)self + 0x1F8, (u8*)self + 0x218, G_71013BFA88, 1.9073486328125e-06f));
u64 v102 = At<u64>(frame, 0x80);
u64 v103 = At<u64>(frame, 0x88);
u64 v104 = At<u64>(frame, 0x90);
u64 v105 = At<u64>(frame, 0x98);
u64 v106 = At<u64>(frame, 0xA0);
u64 v107 = At<u64>(frame, 0xA8);
u32 v108 = At<u32>(frame, 0x48);
v4f t54 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t55 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f64 v109 = At<f64>(frame, 0xC8);
v4f t56 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))));
v4f t57 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))));
v4f t58 = vzip1q_f32(t56, t54);
v4f t59 = vzip2q_f32(t56, t54);
f64 v110 = At<f64>(frame, 0x40);
v4f t60 = vmulq_laneq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v110, vdupq_n_f64(0), 0)), 0);
v4f t61 = vzip1q_f32(t57, t55);
v4f t62 = vfmaq_laneq_f32(t60, t59, vreinterpretq_f32_f64(vsetq_lane_f64(v110, vdupq_n_f64(0), 0)), 1);
f64 t63 = __builtin_bit_cast(f64, (u64)v108);
u32 v111 = At<u32>(frame, 0xD0);
v4f t64 = vmulq_laneq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v109, vdupq_n_f64(0), 0)), 0);
v4f t65 = vfmaq_laneq_f32(t64, t59, vreinterpretq_f32_f64(vsetq_lane_f64(v109, vdupq_n_f64(0), 0)), 1);
v4f t66 = vzip2q_f32(t57, t55);
f32 v112 = At<f32>(self, 0x1F8);
f64 t67 = __builtin_bit_cast(f64, (u64)v111);
v4f t68 = vfmaq_laneq_f32(t62, t61, vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0)), 0);
v4f t69 = vfmaq_laneq_f32(t65, t61, vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0)), 0);
v4f t70 = vaddq_f32(t66, t68);
f32 v113 = At<f32>(self, 0x1FC);
v4f t71 = vaddq_f32(t66, t69);
f32 t72 = vgetq_lane_f32(t70, 1);
f32 t73 = v113 + t72;
f32 t74 = vgetq_lane_f32(t70, 2);
f32 t75 = v112 + vgetq_lane_f32(t70, 0);
f32 v114 = At<f32>(self, 0x218);
f32 t76 = vgetq_lane_f32(t71, 1);
f32 t77 = vgetq_lane_f32(t71, 2);
f32 t78 = vgetq_lane_f32(t71, 0) + v114;
f32 v115 = At<f32>(self, 0x200);
f32 v116 = At<f32>(self, 0x21C);
f32 t79 = v115 + t74;
f32 v117 = At<f32>(self, 0x220);
f32 t80 = t76 + v116;
At<f32>(frame, 0x40) = t75;
At<f32>(frame, 0x44) = t73;
At<f32>(frame, 0x48) = t79;
At<f32>(frame, 0xC8) = t78;
At<f32>(frame, 0xCC) = t80;
f32 t81 = t77 + v117;
m347 = t81;
goto tail6;
}
f32 v96 = At<f32>(self, 0x1F8);
f32 v97 = At<f32>(self, 0x1FC);
f32 v98 = At<f32>(self, 0x200);
f32 v99 = At<f32>(frame, 0x40);
f32 v100 = At<f32>(frame, 0x44);
f32 t51 = v96 + v99;
f32 t52 = v97 + v100;
At<f32>(frame, 0x40) = t51;
At<f32>(frame, 0x44) = t52;
f32 v101 = At<f32>(frame, 0x48);
f32 t53 = v98 + v101;
At<f32>(frame, 0x48) = t53;
} else {
if (!(v95 == 0)) {
f32 v118 = At<f32>(self, 0x218);
f32 v119 = At<f32>(self, 0x21C);
f32 v120 = At<f32>(self, 0x220);
f32 v121 = At<f32>(frame, 0xC8);
f32 v122 = At<f32>(frame, 0xCC);
f32 t82 = v118 + v121;
f32 t83 = v119 + v122;
At<f32>(frame, 0xC8) = t82;
At<f32>(frame, 0xCC) = t83;
f32 v123 = At<f32>(frame, 0xD0);
f32 t84 = v120 + v123;
m347 = t84;
goto tail6;
}
}
goto tail7;
tail6:;
{
At<f32>(frame, 0xD0) = m347;
}
tail7:;
} else {
if (v94 != 0) {
u64 v124 = At<u64>(self, 0x1F8);
At<u64>(frame, 0x40) = v124;
u32 v125 = At<u32>(self, 0x200);
At<u32>(frame, 0x48) = v125;
}
u32 v126 = (u32)self->mUnk224;
if (v126 != 0) {
u64 v127 = At<u64>(self, 0x218);
At<u64>(frame, 0xC8) = v127;
u32 v128 = At<u32>(self, 0x220);
At<u32>(frame, 0xD0) = v128;
}
}
u32 v129 = (u32)self->mUnk214;
if (v129 != 0) {
u64 v130 = self->mUnk208;
At<u64>(frame, 0xD8) = v130;
u32 v131 = self->mUnk210;
At<u32>(frame, 0xE0) = v131;
}
u32 v132 = (u32)self->mUnk234;
if (v132 != 0) {
u64 v133 = self->mUnk228;
At<u64>(frame, 0xB8) = v133;
u32 v134 = self->mUnk230;
At<u32>(frame, 0xC0) = v134;
}
u64 m505;
f32 m501;
f32 m502;
f32 m503;
f32 m504;
f32 m492;
f32 m493;
if (v81 == 0) {
At<u8>(frame, 0xFC) = 0x0;
At<u64>(frame, 0x0) = 0x0;
At<u64>(frame, 0x8) = 0x0;
At<void*>(frame, 0x10) = (frame + 0xF8);
Floats2f r10 = Fn_71003191CC(self, a1, (frame + 0x40), (frame + 0xC8), (frame + 0xD8), (frame + 0xB8), (u8*)self + 0x518, 0x0, 0.0f, (u64)At<u64>(frame, 0x0), (u64)At<u64>(frame, 0x8), (u64)At<void*>(frame, 0x10));
u64 xj10_0 = JUNK_X(0);
m505 = xj10_0;
m501 = JUNK_S(4);
m502 = JUNK_S(5);
m503 = JUNK_S(6);
m504 = JUNK_S(7);
m492 = r10.f0;
m493 = r10.f1;
} else {
u64 v135 = At<u64>((void*)v74, 0x88);
u64 v136 = At<u64>((void*)v74, 0x98);
u64 v137 = At<u64>((void*)v74, 0xA8);
At<u64>(frame, 0x8) = v137;
At<void*>(frame, 0x10) = (u8*)v74 + 0xC4;
At<u64>(frame, 0x0) = v136;
Floats2f r11 = Fn_71003191CC(self, a1, (frame + 0x40), (frame + 0xC8), (frame + 0xD8), (frame + 0xB8), (u8*)self + 0x518, v135, 0.0f, (u64)At<u64>(frame, 0x0), (u64)At<u64>(frame, 0x8), (u64)At<void*>(frame, 0x10));
u64 xj11_0 = JUNK_X(0);
u64 v138 = At<u64>(frame, 0x40);
u64 v139 = At<u64>(frame, 0xC8);
At<u64>((void*)v74, 0x4C) = v138;
u32 v140 = At<u32>(frame, 0x48);
At<u32>((void*)v74, 0x54) = v140;
u32 v141 = At<u32>(frame, 0xD0);
At<u32>((void*)v74, 0x60) = v141;
u64 v142 = At<u64>(frame, 0xD8);
At<u64>((void*)v74, 0x58) = v139;
At<u64>((void*)v74, 0x64) = v142;
u32 v143 = At<u32>(frame, 0xE0);
At<u32>((void*)v74, 0x6C) = v143;
u32 v144 = At<u32>(frame, 0xC0);
At<u32>((void*)v74, 0x78) = v144;
u64 v145 = At<u64>(frame, 0xB8);
At<u64>((void*)v74, 0x70) = v145;
At<u8>((void*)v74, 0xCC) = 0x1;
u64 v146 = self->mUnk1A0;
u32 v147 = (u32)At<u8>((void*)v146, 0x68);
if (v147 == 0x2u) {
u32 v148 = (u32)At<u8>((void*)v146, 0x29D);
if (!(v148 == 0)) {
At<u16>((void*)v74, 0xCD) = 0x101;
u64 v149 = self->mUnk18;
u64 v150 = self->mUnk38;
u32 v151 = At<u32>((void*)v149, 0xBC);
u64 t85 = (u64)((u64)v151 & 0x7FFull);
u64 t86 = (u64)&((f32*)(v150))[t85];
u32 v152 = (u32)At<u8>((void*)v74, 0xC0);
u64 v153 = At<u64>((void*)t86, 0x0);
u64 v154 = At<u64>((void*)t86, 0x8);
At<u64>((void*)v74, 0xB0) = v153;
At<u64>((void*)v74, 0xB8) = v154;
if (!(v152 != 0)) {
At<u8>((void*)v74, 0xC0) = 0x1;
}
}
}
u64 v155 = self->mUnk1A0;
u32 v156 = (u32)At<u8>((void*)v155, 0x68);
if (v156 == 0x2u) {
u32 v157 = (u32)At<u8>((void*)v155, 0x283);
if (!(v157 != 0)) {
At<u8>((void*)v74, 0xCE) = 0x1;
}
}
u32 v158 = (u32)At<u8>((void*)v74, 0xCD);
u32 v159 = (u32)At<u8>((void*)v74, 0xCE);
u32 t87 = (u32)(v158 | v159);
u64 m484;
f32 m480;
f32 m481;
f32 m482;
f32 m483;
f32 m471;
f32 m472;
if ((u32)(t87 & 0xFFu) != 0) {
v4f t88 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
u64 v160 = self->mUnk18;
u64 v161 = self->mUnk38;
v4f t89 = vcombine_f32(vrecpe_f32(vget_low_f32(t88)), vdup_n_f32(0));
u32 v162 = At<u32>((void*)v160, 0xB8);
u32 v163 = At<u32>((void*)v160, 0xBC);
v4f t90 = vcombine_f32(vrecps_f32(vget_low_f32(t89), vget_low_f32(t88)), vdup_n_f32(0));
u64 t91 = (u64)((u64)v163 & 0x7FFull);
u64 t92 = (u64)((u64)v162 & 0x7FFull);
u64 t93 = (u64)&((f32*)(v161))[t91];
u64 t94 = (u64)&((f32*)(v161))[t92];
At<u64>(frame, 0x80) = t93;
At<void*>(frame, 0x88) = G_71013CB16C;
At<u64>(frame, 0x90) = t94;
u32 v164 = At<u32>((void*)v160, 0xAC);
u32 v165 = At<u32>((void*)v160, 0xB0);
u32 v166 = At<u32>((void*)v160, 0xA8);
u64 t95 = (u64)((u64)v165 & 0x7FFull);
u64 t96 = (u64)((u64)v164 & 0x7FFull);
u64 t97 = (u64)((u64)v166 & 0x7FFull);
u64 t98 = (u64)&((f32*)(v161))[t95];
u64 t99 = (u64)&((f32*)(v161))[t96];
u64 t100 = (u64)&((f32*)(v161))[t97];
v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t90)), vdup_n_f32(0));
At<u64>(frame, 0x68) = t100;
At<u64>(frame, 0x58) = t99;
At<u64>(frame, 0x60) = t98;
v4f t102 = vcombine_f32(vrecps_f32(vget_low_f32(t101), vget_low_f32(t88)), vdup_n_f32(0));
v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t102)), vdup_n_f32(0));
v4f t104 = vcombine_f32(vget_low_f32(vdupq_laneq_f32(t103, 0)), vdup_n_f32(0));
At<f32>(frame, 0xA0) = vgetq_lane_f32(t103, 0);
At<f64>(frame, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t104), 0);
f32 v167 = At<f32>((void*)t98, 0x0);
v4f t105 = vsetq_lane_f32(v167, t88, 0);
v4f t106 = vcombine_f32(vrecpe_f32(vget_low_f32(t105)), vdup_n_f32(0));
v4f t107 = vcombine_f32(vrecps_f32(vget_low_f32(t106), vget_low_f32(t105)), vdup_n_f32(0));
v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t107)), vdup_n_f32(0));
v4f t109 = vcombine_f32(vrecps_f32(vget_low_f32(t108), vget_low_f32(t105)), vdup_n_f32(0));
v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t109)), vdup_n_f32(0));
f32 v168 = At<f32>((void*)t98, 0x4);
v4f t111 = vsetq_lane_f32(v168, t88, 0);
u64 t112 = (u64)(t98 + 0x8ull);
f32 v169 = At<f32>((void*)t112, 0x0);
v4f t113 = vsetq_lane_f32(v169, t88, 0);
v4f t114 = vcombine_f32(vrecpe_f32(vget_low_f32(t111)), vdup_n_f32(0));
v4f t115 = vcombine_f32(vrecps_f32(vget_low_f32(t114), vget_low_f32(t111)), vdup_n_f32(0));
v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t115)), vdup_n_f32(0));
v4f t117 = vcombine_f32(vrecps_f32(vget_low_f32(t116), vget_low_f32(t111)), vdup_n_f32(0));
v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t117)), vdup_n_f32(0));
v4f t119 = vcombine_f32(vrecpe_f32(vget_low_f32(t113)), vdup_n_f32(0));
v4f t120 = vcombine_f32(vrecps_f32(vget_low_f32(t119), vget_low_f32(t113)), vdup_n_f32(0));
v4f t121 = vcombine_f32(vzip1_f32(vget_low_f32(t110), vget_low_f32(t118)), vdup_n_f32(0));
At<f64>(frame, 0x70) = vgetq_lane_f64(vreinterpretq_f64_f32(t121), 0);
v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t120)), vdup_n_f32(0));
v4f t123 = vcombine_f32(vrecps_f32(vget_low_f32(t122), vget_low_f32(t113)), vdup_n_f32(0));
v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t123)), vdup_n_f32(0));
At<f32>(frame, 0x78) = vgetq_lane_f32(t124, 0);
f32 v170 = At<f32>((void*)t99, 0x0);
u32 m409;
f32 m405;
f32 m407;
f32 m406;
f32 m408;
if (!(v170 == 1.0f)) {
m405 = 1.0f;
m406 = v170;
goto tail8;
}
{
f32 v171 = At<f32>((void*)t99, 0x4);
if (!(v171 == 0.0f)) {
m405 = 1.0f;
m406 = v171;
goto tail8;
}
f32 v172 = At<f32>((void*)t99, 0x8);
if (!(v172 == 0.0f)) {
m405 = 1.0f;
m406 = v172;
goto tail8;
}
f32 v173 = At<f32>((void*)t99, 0xC);
if (!(v173 == 0.0f)) {
m405 = 1.0f;
m406 = v173;
goto tail8;
}
f32 v174 = At<f32>((void*)t98, 0x0);
if (!(v174 == 1.0f)) {
m405 = 1.0f;
m406 = v174;
goto tail8;
}
f32 v175 = At<f32>((void*)t98, 0x4);
if (!(v175 == 1.0f)) {
m405 = 1.0f;
m406 = v175;
goto tail8;
}
f32 v176 = At<f32>((void*)t98, 0x8);
if (!(v176 == 1.0f)) {
m405 = 1.0f;
m406 = v176;
goto tail8;
}
f32 v177 = At<f32>((void*)t100, 0x0);
if (!(v177 == 0.0f)) {
m405 = v177;
m406 = v176;
goto tail8;
}
f32 v178 = At<f32>((void*)t100, 0x4);
if (!(v178 == 0.0f)) {
m405 = v178;
m406 = v176;
goto tail8;
}
f32 v179 = At<f32>((void*)t100, 0x8);
u32 t125 = (u32)((v179 == 0.0f) ? 1 : 0);
m409 = t125;
m407 = v179;
m408 = v176;
goto tail9;
}
tail8:;
{
m409 = 0x0;
m407 = m405;
m408 = m406;
}
tail9:;
u32 m423;
u64 m421;
f32 m417;
f32 m418;
if (v158 != 0) {
At<u32>(frame, 0x20) = m409;
Floats3f r12 = Fn_710031CB70((frame + 0x80), (u8*)v74 + 0x4C);
u64 xj12_0 = JUNK_X(0);
u32 v180 = At<u32>(frame, 0x20);
At<f32>((void*)v74, 0x4C) = r12.f0;
At<f32>((void*)v74, 0x50) = r12.f1;
At<f32>((void*)v74, 0x54) = r12.f2;
u32 m416;
u64 m414;
f32 m410;
f32 m411;
if (((v180 >> 0) & 1) != 0) {
m416 = v180;
m414 = xj12_0;
m410 = r12.f0;
m411 = r12.f1;
} else {
Floats3f r13 = Fn_710031CB70((frame + 0x58), (u8*)v74 + 0x4C);
u64 xj13_0 = JUNK_X(0);
u32 v181 = At<u32>(frame, 0x20);
At<f32>((void*)v74, 0x4C) = r13.f0;
At<f32>((void*)v74, 0x50) = r13.f1;
At<f32>((void*)v74, 0x54) = r13.f2;
m416 = v181;
m414 = xj13_0;
m410 = r13.f0;
m411 = r13.f1;
}
m423 = m416;
m421 = m414;
m417 = m410;
m418 = m411;
} else {
m423 = m409;
m421 = xj11_0;
m417 = m407;
m418 = m408;
}
u32 v182 = (u32)At<u8>((void*)v74, 0xCE);
u64 m463;
f32 m459;
f32 m460;
f32 m461;
f32 m462;
f32 m450;
f32 m451;
if (v182 == 0) {
m463 = m421;
m459 = JUNK_S(4);
m460 = JUNK_S(5);
m461 = JUNK_S(6);
m462 = JUNK_S(7);
m450 = m417;
m451 = m418;
} else {
u64 v183 = At<u64>(frame, 0x80);
u64 v184 = At<u64>(frame, 0x88);
f32 v185 = At<f32>((void*)v74, 0x60);
f32 v186 = At<f32>((void*)v74, 0x58);
f32 v187 = At<f32>((void*)v74, 0x5C);
f32 v188 = At<f32>((void*)v184, 0x8);
f32 v189 = At<f32>((void*)v184, 0x0);
f32 v190 = At<f32>((void*)v184, 0x4);
f32 t126 = v190 * v187;
f32 v191 = At<f32>((void*)v183, 0x8);
f32 v192 = At<f32>((void*)v183, 0xC);
f32 t127 = v189 * v186;
f32 v193 = At<f32>((void*)v183, 0x0);
f32 v194 = At<f32>((void*)v183, 0x4);
f32 t128 = v188 * v185;
u64 v195 = At<u64>(frame, 0x90);
f32 t129 = t126 * v191;
f32 t130 = t126 * v194;
f32 t131 = __builtin_elementwise_fma(v194, t127, t129);
f32 t132 = t128 * v191;
f32 t133 = __builtin_elementwise_fma(v193, t127, t132);
f32 t134 = t127 * v192;
f32 t135 = __builtin_elementwise_fma(v193, t126, t134);
f32 t136 = __builtin_elementwise_fma(v193, t128, t130);
f32 t137 = __builtin_elementwise_fma(-(t126), v192, t133);
f32 t138 = __builtin_elementwise_fma(v192, t128, t131);
f32 t139 = __builtin_elementwise_fma(-(t128), v194, t135);
f32 t140 = __builtin_elementwise_fma(-(t127), v191, t136);
f32 t141 = v194 * t138;
f32 t142 = __builtin_elementwise_fma(t137, v193, t141);
f32 t143 = v191 * t138;
f32 t144 = __builtin_elementwise_fma(t139, v193, t143);
f32 t145 = v192 * t138;
f32 t146 = __builtin_elementwise_fma(t140, v193, t145);
f32 t147 = __builtin_elementwise_fma(-(t139), v192, t142);
f32 t148 = __builtin_elementwise_fma(-(t140), v194, t144);
f32 t149 = __builtin_elementwise_fma(-(t137), v191, t146);
f32 t150 = __builtin_elementwise_fma(v191, t140, t147);
f32 t151 = __builtin_elementwise_fma(v192, t137, t148);
f32 t152 = __builtin_elementwise_fma(v194, t139, t149);
f32 v196 = At<f32>((void*)v195, 0x0);
f32 v197 = At<f32>((void*)v195, 0x4);
f32 v198 = At<f32>((void*)v195, 0x8);
f32 t153 = v196 + t150;
f32 t154 = v197 + t151;
At<f32>((void*)v74, 0x58) = t153;
At<f32>((void*)v74, 0x5C) = t154;
f32 t155 = v198 + t152;
At<f32>((void*)v74, 0x60) = t155;
u64 m442;
f32 m438;
f32 m439;
f32 m440;
f32 m441;
f32 m429;
f32 m430;
if (((m423 >> 0) & 1) != 0) {
m442 = m421;
m438 = v197;
m439 = v198;
m440 = v191;
m441 = v192;
m429 = t155;
m430 = t154;
} else {
Floats3f r14 = Fn_710031CB70((frame + 0x58), (u8*)v74 + 0x58);
u64 xj14_0 = JUNK_X(0);
At<f32>((void*)v74, 0x58) = r14.f0;
At<f32>((void*)v74, 0x5C) = r14.f1;
At<f32>((void*)v74, 0x60) = r14.f2;
m442 = xj14_0;
m438 = JUNK_S(4);
m439 = JUNK_S(5);
m440 = JUNK_S(6);
m441 = JUNK_S(7);
m429 = r14.f0;
m430 = r14.f1;
}
m463 = m442;
m459 = m438;
m460 = m439;
m461 = m440;
m462 = m441;
m450 = m429;
m451 = m430;
}
m484 = m463;
m480 = m459;
m481 = m460;
m482 = m461;
m483 = m462;
m471 = m450;
m472 = m451;
} else {
m484 = xj11_0;
m480 = JUNK_S(4);
m481 = JUNK_S(5);
m482 = JUNK_S(6);
m483 = JUNK_S(7);
m471 = r11.f0;
m472 = r11.f1;
}
m505 = m484;
m501 = m480;
m502 = m481;
m503 = m482;
m504 = m483;
m492 = m471;
m493 = m472;
}
u64 v199 = (u64)(s32)self->mUnk548;
f32 m531;
f32 m532;
f32 m533;
f32 m534;
f32 m522;
f32 m523;
if ((u32)v199 != 0) {
u64 v200 = self->mUnk550;
u64 t156 = (u64)(v199 << 4);
f32 m515;
f32 m516;
u64 l25 = m505;
u64 l26 = v200;
u64 l27 = t156;
for (;;) {
Floats2f r15 = Fn_7100E1C41C(l26, (u32)0x0, (u32)0x0);
u64 xj15_0 = JUNK_X(0);
u64 t157 = (u64)(l27 - 0x10ull);
if (l27 == 0x10ull) {
m515 = r15.f0;
m516 = r15.f1;
break;
} else {
u64 nl25 = xj15_0;
u64 nl26 = (u64)((u64)l26 + 0x10);
u64 nl27 = t157;
l25 = nl25;
l26 = nl26;
l27 = nl27;
continue;
}
}
m531 = JUNK_S(4);
m532 = JUNK_S(5);
m533 = JUNK_S(6);
m534 = JUNK_S(7);
m522 = m515;
m523 = m516;
} else {
m531 = m501;
m532 = m502;
m533 = m503;
m534 = m504;
m522 = m492;
m523 = m493;
}
u64 v201 = self->mUnk1A0;
self->mUnk548 = 0x0;
At<u32>(frame, 0xD8) = 0x0;
u64 v202 = At<u64>((void*)v201, 0x190);
u64 m573;
u64 m579;
f32 m560;
f32 m561;
f32 m569;
f32 m570;
f32 m571;
f32 m572;
if (v202 != 0) {
u64 v203 = At<u64>((void*)v202, 0x0);
u32 v204 = self->mUnk2C;
u64 v205 = At<u64>((void*)v203, 0x20);
Floats4f r16 = ((Floats4f (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32))v205)(v202, a1, (u64)v204, (frame + 0xD8), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m531, m532, m533, m534);
u64 xj16_0 = JUNK_X(0);
u32 v206 = At<u32>(frame, 0xD8);
u64 m557;
u64 m559;
f32 m553;
f32 m554;
if ((s32)v206 < (s32)0x1u) {
m557 = xj16_0;
m559 = (u64)v206;
m553 = r16.f0;
m554 = r16.f1;
} else {
At<u32>(frame, 0x80) = 0x3F000000;
u64 v207 = self->mUnk1A0;
u64 v208 = At<u64>((void*)v207, 0x198);
f32 m545;
u32 m551;
f32 m548;
if (v208 == 0) {
m545 = 0.5f;
m551 = v206;
m548 = r16.f3;
} else {
u64 v209 = At<u64>((void*)v208, 0x0);
u32 v210 = self->mUnk2C;
u64 v211 = At<u64>((void*)v209, 0x28);
Floats4f r17 = ((Floats4f (*)(u64, void*, u32, void*))v211)(v208, a1, (u64)v210, (frame + 0x80));
f32 v212 = At<f32>(frame, 0x80);
u32 v213 = At<u32>(frame, 0xD8);
m545 = v212;
m551 = v213;
m548 = r17.f3;
}
Floats2f r18 = Fn_710031D24C(self, a1, (u64)m551, 0x1, (u8*)self + 0x518, m545, m545, 1.0f, m548);
u64 xj18_0 = JUNK_X(0);
m557 = xj18_0;
m559 = JUNK_X(2);
m553 = r18.f0;
m554 = r18.f1;
}
m573 = m557;
m579 = m559;
m560 = m553;
m561 = m554;
m569 = JUNK_S(4);
m570 = JUNK_S(5);
m571 = JUNK_S(6);
m572 = JUNK_S(7);
} else {
m573 = v202;
m579 = JUNK_X(2);
m560 = m522;
m561 = m523;
m569 = m531;
m570 = m532;
m571 = m533;
m572 = m534;
}
u64 m715;
u32 m716;
if ((u64)((u64)v74 + 0x10) == (u64)((u64)self + 0x548)) {
m715 = m579;
m716 = v81;
} else {
u64 v214 = (u64)(s32)At<u32>((void*)v74, 0x10);
u64 m609;
f32 m590;
f32 m591;
f32 m599;
f32 m600;
f32 m601;
f32 m602;
if ((u32)v214 != 0) {
u64 v215 = At<u64>((void*)v74, 0x18);
u64 t158 = (u64)(v214 << 4);
At<u64>(frame, 0x20) = t158;
f32 m582;
f32 m583;
u64 l28 = m573;
u64 l29 = v215;
for (;;) {
At<u64>(frame, 0x18) = l29;
Floats2f r19 = Fn_7100E1C41C(l29, (JUNK_X(1)), (JUNK_X(2)));
u64 xj19_0 = JUNK_X(0);
u64 v216 = At<u64>(frame, 0x18);
u64 v217 = At<u64>(frame, 0x20);
u64 t159 = (u64)(v217 - 0x10ull);
At<u64>(frame, 0x20) = t159;
if (v217 == 0x10ull) {
m582 = r19.f0;
m583 = r19.f1;
break;
} else {
u64 nl28 = xj19_0;
u64 nl29 = (u64)((u64)v216 + 0x10);
l28 = nl28;
l29 = nl29;
continue;
}
}
m609 = JUNK_X(2);
m590 = m582;
m591 = m583;
m599 = JUNK_S(4);
m600 = JUNK_S(5);
m601 = JUNK_S(6);
m602 = JUNK_S(7);
} else {
m609 = m579;
m590 = m560;
m591 = m561;
m599 = m569;
m600 = m570;
m601 = m571;
m602 = m572;
}
At<u32>((void*)v74, 0x10) = 0x0;
u64 v218 = (u64)(s32)self->mUnk548;
u64 m692;
u32 m693;
if ((u32)v218 != 0) {
Fn_710031CE94((u8*)v74 + 0x10, v218, m609, m590, m591);
u64 v219 = (u64)(s32)self->mUnk548;
u64 m627;
if ((u32)v219 == 0) {
m627 = v219;
} else {
u64 v220 = self->mUnk550;
u64 t160 = (u64)(v219 << 4);
At<u64>(frame, 0x20) = t160;
u64 v221 = At<u64>((void*)v74, 0x18);
u64 l30 = v220;
u64 l31 = v221;
for (;;) {
At<u64>(frame, 0x18) = l31;
Fn_710031CDBC(l31, l30);
u64 v222 = At<u64>(frame, 0x18);
u64 v223 = At<u64>(frame, 0x20);
u64 t161 = (u64)(v223 - 0x10ull);
At<u64>(frame, 0x20) = t161;
if (v223 != 0x10ull) {
u64 nl30 = (u64)((u64)l30 + 0x10);
u64 nl31 = (u64)((u64)v222 + 0x10);
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
u32 v224 = self->mUnk548;
m627 = (u64)v224;
}
u32 v225 = At<u32>(frame, 0x34);
At<u32>((void*)v74, 0x10) = (u32)m627;
m692 = JUNK_X(2);
m693 = v225;
} else {
u64 v226 = At<u64>((void*)v74, 0x18);
u64 m670;
if (v226 != 0) {
u64 v227 = At<u64>(G_710182C348, 0x10);
u64 v228 = At<u64>(G_710182C348, 0);
u64 t162 = (u64)(v226 - v228);
u64 t163 = (u64)(t162 >> 17);
u64 t164 = (u64)(t163 & 0x7FFFFFFFFFF8ull);
u64 t165 = (u64)((u8*)v227) + t164;
u64 v229 = At<u64>((void*)t165, 0x0);
u64 v230 = At<u64>(G_710182C348, 0x20);
u64 t166 = (u64)((v229 == 0x0ull) ? v230 : v229);
u64 m648;
if (t166 == 0) {
m648 = m609;
} else {
u64 v231 = At<u64>((void*)t166, 0x0);
u64 v232 = At<u64>((void*)v231, 0x30);
((void (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v232)(t166, v226, m609, m590, m591, JUNK_S(2), JUNK_S(3), m599, m600, m601, m602);
m648 = JUNK_X(2);
}
m670 = m648;
} else {
m670 = m609;
}
At<u64>((void*)v74, 0x10) = 0x0;
At<u64>((void*)v74, 0x18) = 0x0;
m692 = m670;
m693 = v81;
}
m715 = m692;
m716 = m693;
}
Floats4f r23 = Fn_Init3190B0(self, v74, m715);
Floats4f r24 = Fn_710031A374(self, a1, v74, r23.f0, r23.f1, r23.f2, r23.f3);
u64 v233 = At<u64>(frame, 0x38);
Floats4f r25 = Fn_Init3195A4(self, a1, v233, 0x1, r24.f0, r24.f1, r24.f2, r24.f3);
u64 xj25_0 = JUNK_X(0);
u64 xj25_1 = JUNK_X(1);
u32 v234 = self->mUnk1CC;
u32 m719;
if (((s64)(s32)v234 + (s64)(s32)0x2u) <= 0) {
m719 = 0x0;
} else {
u32 t167 = (u32)(v234 + 0x1u);
m719 = t167;
}
self->mUnk1CC = m719;
u32 v235 = (u32)self->mUnk558;
At<u8>(frame, 0x8C) = 0x0;
At<u8>(frame, 0x64) = 0x0;
At<u8>(frame, 0x4C) = 0x0;
u32 m780;
f32 m768;
f32 m769;
f32 m770;
f32 m771;
u64 m772;
u64 m773;
u64 m774;
if (((v235 >> 1) & 1) != 0) {
u32 v236 = self->mUnk1C4;
u32 m766;
f32 m754;
f32 m755;
f32 m756;
f32 m757;
u64 m758;
u64 m759;
u64 m760;
if ((s32)v236 < (s32)0x1u) {
m766 = v235;
m754 = r25.f0;
m755 = r25.f1;
m756 = r25.f2;
m757 = r25.f3;
m758 = xj25_0;
m759 = xj25_1;
m760 = 0x0;
} else {
u64 v237 = self->mUnk4C0;
u32 m752;
f32 m740;
f32 m741;
f32 m742;
f32 m743;
u64 m744;
u64 m745;
u64 m746;
u64 l32 = 0x0;
u64 l33 = 0x8;
for (;;) {
u64 t168 = (u64)((u8*)v237) + l33;
u64 v238 = At<u64>((void*)t168, 0x0);
u32 v239 = (u32)At<u16>((void*)v238, 0x270);
if (((v239 >> 1) & 1) != 0) {
goto tail10;
} else {
u64 v240 = At<u64>((void*)v238, 0x1A0);
u32 v241 = (u32)At<u8>((void*)v240, 0x304);
if (((v241 >> 0) & 1) == 0) {
u64 v242 = self->mUnk18;
At<u64>(frame, 0x20) = l32;
u64 v243 = self->mUnk38;
u64 v244 = self->mUnk520;
u32 v245 = At<u32>((void*)v242, 0x40);
f32 v246 = At<f32>((void*)v244, 0x0);
f32 v247 = At<f32>((void*)v244, 0x4);
u64 t169 = (u64)((u64)v245 & 0x7FFull);
f32 v248 = At<f32>((void*)v244, 0x8);
u32 v249 = At<u32>((void*)v242, 0x38);
u32 v250 = At<u32>((void*)v242, 0x3C);
u64 t170 = (u64)((u64)v249 & 0x7FFull);
u64 t171 = (u64)&((f32*)(v243))[t169];
u64 t172 = (u64)&((f32*)(v243))[t170];
f32 v251 = At<f32>((void*)t171, 0x0);
f32 v252 = At<f32>((void*)t171, 0x4);
f32 v253 = At<f32>((void*)t171, 0x8);
f32 v254 = At<f32>((void*)t172, 0x8);
f32 v255 = At<f32>((void*)t172, 0xC);
f32 t173 = v247 * v252;
f32 v256 = At<f32>((void*)t172, 0x0);
f32 v257 = At<f32>((void*)t172, 0x4);
u64 t174 = (u64)((u64)v250 & 0x7FFull);
u64 t175 = (u64)&((f32*)(v243))[t174];
f32 t176 = v246 * v251;
f32 t177 = v248 * v253;
f32 t178 = t173 * v254;
f32 t179 = t173 * v257;
f32 t180 = __builtin_elementwise_fma(v257, t176, t178);
f32 t181 = t177 * v254;
f32 t182 = __builtin_elementwise_fma(v256, t176, t181);
f32 t183 = t176 * v255;
f32 t184 = __builtin_elementwise_fma(v256, t173, t183);
f32 t185 = __builtin_elementwise_fma(v256, t177, t179);
f32 t186 = __builtin_elementwise_fma(-(t173), v255, t182);
f32 t187 = __builtin_elementwise_fma(v255, t177, t180);
f32 t188 = __builtin_elementwise_fma(-(t177), v257, t184);
f32 t189 = __builtin_elementwise_fma(-(t176), v254, t185);
f32 t190 = v257 * t187;
f32 t191 = __builtin_elementwise_fma(t186, v256, t190);
f32 t192 = v254 * t187;
f32 t193 = __builtin_elementwise_fma(t188, v256, t192);
f32 t194 = v255 * t187;
f32 t195 = __builtin_elementwise_fma(t189, v256, t194);
f32 t196 = __builtin_elementwise_fma(-(t188), v255, t191);
f32 t197 = __builtin_elementwise_fma(-(t189), v257, t193);
f32 t198 = __builtin_elementwise_fma(-(t186), v254, t195);
f32 t199 = __builtin_elementwise_fma(v254, t189, t196);
f32 t200 = __builtin_elementwise_fma(v255, t186, t197);
f32 t201 = __builtin_elementwise_fma(v257, t188, t198);
f32 v258 = At<f32>((void*)t175, 0x0);
f32 v259 = At<f32>((void*)t175, 0x4);
f32 v260 = At<f32>((void*)t175, 0x8);
At<u8>(frame, 0x8C) = 0x1;
f32 t202 = v258 + t199;
f32 t203 = v259 + t200;
At<f32>(frame, 0x80) = t202;
At<f32>(frame, 0x84) = t203;
f32 t204 = v260 + t201;
At<f32>(frame, 0x88) = t204;
u32 m720;
if (((v235 >> 8) & 1) == 0) {
m720 = 0x1;
} else {
u64 v261 = self->mUnk1A0;
u32 v262 = (u32)At<u8>((void*)v261, 0x27C);
m720 = v262;
}
Floats4f r26 = Fn_710031C78C(self, (u64)m720, 0x1, (frame + 0x80), (frame + 0x58), (frame + 0x40), t204, t203, t201, v258, v259, v260, v254, v255);
u64 v263 = self->mUnk18;
u64 v264 = self->mUnk4C0;
u64 v265 = self->mUnk38;
f32 v266 = self->mUnkB4;
f32 v267 = self->mUnkB8;
f32 t205 = v266 + v267;
u32 v268 = At<u32>((void*)v263, 0x34);
u64 t206 = (u64)((u8*)v264) + l33;
u64 v269 = At<u64>((void*)t206, 0x0);
u64 t207 = (u64)((u64)v268 & 0x7FFull);
u64 v270 = At<u64>((void*)v269, 0x38);
u64 t208 = (u64)&((f32*)(v265))[t207];
u64 v271 = At<u64>((void*)v269, 0x18);
u32 v272 = At<u32>((void*)v271, 0x28);
u64 t209 = (u64)((u64)v272 & 0x7FFull);
u64 t210 = (u64)&((f32*)(v270))[t209];
At<f32>((void*)t210, 0x0) = r26.f0;
At<f32>((void*)t210, 0x4) = r26.f1;
At<f32>((void*)t210, 0x8) = r26.f2;
At<f32>((void*)t210, 0xC) = r26.f3;
f32 v273 = At<f32>((void*)t171, 0x0);
f32 v274 = At<f32>((void*)t171, 0x4);
u32 v275 = At<u32>((void*)v271, 0x30);
u64 t211 = (u64)((u64)v275 & 0x7FFull);
f32 t212 = v273 + -0.0009765625f;
f32 t213 = v274 + -0.0009765625f;
u64 v276 = At<u64>((void*)v269, 0x38);
u64 t214 = (u64)&((f32*)(v276))[t211];
f32 t215 = (t212 >= 0.0f) ? v273 : 0.0009765625f;
f32 v277 = At<f32>((void*)t171, 0x8);
f32 t216 = (t213 >= 0.0f) ? v274 : 0.0009765625f;
f32 t217 = v277 + -0.0009765625f;
At<f32>((void*)t214, 0x0) = t215;
At<f32>((void*)t214, 0x4) = t216;
f32 t218 = (t217 >= 0.0f) ? v277 : 0.0009765625f;
At<f32>((void*)t214, 0x8) = t218;
u32 v278 = At<u32>((void*)v271, 0x2C);
u64 v279 = At<u64>((void*)v269, 0x38);
u64 t219 = (u64)((u64)v278 & 0x7FFull);
u64 t220 = (u64)&((f32*)(v279))[t219];
u64 v280 = At<u64>(frame, 0x80);
At<u64>((void*)t220, 0x0) = v280;
u32 v281 = At<u32>(frame, 0x88);
At<u32>((void*)t220, 0x8) = v281;
u32 v282 = At<u32>((void*)v271, 0x34);
u64 v283 = At<u64>((void*)v269, 0x38);
u64 t221 = (u64)((u64)v282 & 0x7FFull);
u64 t222 = (u64)&((f32*)(v283))[t221];
u64 v284 = At<u64>((void*)t208, 0x0);
u64 v285 = At<u64>((void*)t208, 0x8);
At<u64>((void*)t222, 0x0) = v284;
At<u64>((void*)t222, 0x8) = v285;
At<f32>((void*)v269, 0xB4) = t205;
u64 v286 = self->mUnk4C0;
u64 t223 = (u64)((u8*)v286) + l33;
u64 v287 = At<u64>((void*)t223, 0x0);
u64 v288 = At<u64>((void*)v287, 0x0);
u64 v289 = At<u64>((void*)v288, 0xC8);
((void (*)(u64, f32, f32, f32, f32, f32, f32))v289)(v287, t218, t215, t216, 0.0009765625f, t205, v277);
u64 v290 = self->mUnk4C0;
u64 t224 = (u64)((u8*)v290) + l33;
u64 v291 = At<u64>((void*)t224, 0x0);
u64 v292 = At<u64>((void*)v291, 0x0);
u64 v293 = At<u64>((void*)v292, 0xA0);
Floats4f r28 = ((Floats4f (*)(u64, u32))v293)(v291, 0x1);
u64 xj28_1 = JUNK_X(1);
u64 v294 = self->mUnk4C0;
u64 t225 = (u64)((u8*)v294) + l33;
u64 v295 = At<u64>((void*)t225, 0x0);
u32 v296 = At<u32>((void*)v295, 0x2C);
f32 m722;
f32 m723;
f32 m724;
f32 m725;
u64 m726;
u64 m727;
if (v296 == 0) {
m722 = r28.f0;
m723 = r28.f1;
m724 = r28.f2;
m725 = r28.f3;
m726 = v295;
m727 = xj28_1;
} else {
u64 v297 = At<u64>((void*)v295, 0x0);
u64 v298 = At<u64>((void*)v297, 0xD0);
Floats4f r29 = ((Floats4f (*)(u64, u32))v298)(v295, 0x1);
u64 xj29_0 = JUNK_X(0);
u64 xj29_1 = JUNK_X(1);
m722 = r29.f0;
m723 = r29.f1;
m724 = r29.f2;
m725 = r29.f3;
m726 = xj29_0;
m727 = xj29_1;
}
u64 v299 = At<u64>(frame, 0x38);
u64 v300 = At<u64>(frame, 0x20);
At<u32>((void*)v299, 0x10) = (u32)v300;
u32 v301 = (u32)self->mUnk558;
m752 = v301;
m740 = m722;
m741 = m723;
m742 = m724;
m743 = m725;
m744 = m726;
m745 = m727;
m746 = 0x0;
break;
} else {
u32 v302 = (u32)At<u8>((void*)v238, 0xCC);
if (((v302 >> 3) & 1) == 0) {
u64 v303 = self->mUnk18;
At<u64>(frame, 0x20) = l32;
u64 v304 = self->mUnk38;
u64 v305 = self->mUnk520;
u32 v306 = At<u32>((void*)v303, 0x40);
f32 v307 = At<f32>((void*)v305, 0x0);
f32 v308 = At<f32>((void*)v305, 0x4);
u64 t226 = (u64)((u64)v306 & 0x7FFull);
f32 v309 = At<f32>((void*)v305, 0x8);
u32 v310 = At<u32>((void*)v303, 0x38);
u32 v311 = At<u32>((void*)v303, 0x3C);
u64 t227 = (u64)((u64)v310 & 0x7FFull);
u64 t228 = (u64)&((f32*)(v304))[t226];
u64 t229 = (u64)&((f32*)(v304))[t227];
f32 v312 = At<f32>((void*)t228, 0x0);
f32 v313 = At<f32>((void*)t228, 0x4);
f32 v314 = At<f32>((void*)t228, 0x8);
f32 v315 = At<f32>((void*)t229, 0x8);
f32 v316 = At<f32>((void*)t229, 0xC);
f32 t230 = v308 * v313;
f32 v317 = At<f32>((void*)t229, 0x0);
f32 v318 = At<f32>((void*)t229, 0x4);
u64 t231 = (u64)((u64)v311 & 0x7FFull);
u64 t232 = (u64)&((f32*)(v304))[t231];
f32 t233 = v307 * v312;
f32 t234 = v309 * v314;
f32 t235 = t230 * v315;
f32 t236 = t230 * v318;
f32 t237 = __builtin_elementwise_fma(v318, t233, t235);
f32 t238 = t234 * v315;
f32 t239 = __builtin_elementwise_fma(v317, t233, t238);
f32 t240 = t233 * v316;
f32 t241 = __builtin_elementwise_fma(v317, t230, t240);
f32 t242 = __builtin_elementwise_fma(v317, t234, t236);
f32 t243 = __builtin_elementwise_fma(-(t230), v316, t239);
f32 t244 = __builtin_elementwise_fma(v316, t234, t237);
f32 t245 = __builtin_elementwise_fma(-(t234), v318, t241);
f32 t246 = __builtin_elementwise_fma(-(t233), v315, t242);
f32 t247 = v318 * t244;
f32 t248 = __builtin_elementwise_fma(t243, v317, t247);
f32 t249 = v315 * t244;
f32 t250 = __builtin_elementwise_fma(t245, v317, t249);
f32 t251 = v316 * t244;
f32 t252 = __builtin_elementwise_fma(t246, v317, t251);
f32 t253 = __builtin_elementwise_fma(-(t245), v316, t248);
f32 t254 = __builtin_elementwise_fma(-(t246), v318, t250);
f32 t255 = __builtin_elementwise_fma(-(t243), v315, t252);
f32 t256 = __builtin_elementwise_fma(v315, t246, t253);
f32 t257 = __builtin_elementwise_fma(v316, t243, t254);
f32 t258 = __builtin_elementwise_fma(v318, t245, t255);
f32 v319 = At<f32>((void*)t232, 0x0);
f32 v320 = At<f32>((void*)t232, 0x4);
f32 v321 = At<f32>((void*)t232, 0x8);
At<u8>(frame, 0x8C) = 0x1;
f32 t259 = v319 + t256;
f32 t260 = v320 + t257;
At<f32>(frame, 0x80) = t259;
At<f32>(frame, 0x84) = t260;
f32 t261 = v321 + t258;
At<f32>(frame, 0x88) = t261;
u32 m729;
if (((v235 >> 8) & 1) == 0) {
m729 = 0x1;
} else {
u64 v322 = self->mUnk1A0;
u32 v323 = (u32)At<u8>((void*)v322, 0x27C);
m729 = v323;
}
Floats4f r30 = Fn_710031C78C(self, (u64)m729, 0x1, (frame + 0x80), (frame + 0x58), (frame + 0x40), t261, t260, t258, v319, v320, v321, v315, v316);
u64 v324 = self->mUnk18;
u64 v325 = self->mUnk4C0;
u64 v326 = self->mUnk38;
f32 v327 = self->mUnkB4;
f32 v328 = self->mUnkB8;
f32 t262 = v327 + v328;
u32 v329 = At<u32>((void*)v324, 0x34);
u64 t263 = (u64)((u8*)v325) + l33;
u64 v330 = At<u64>((void*)t263, 0x0);
u64 t264 = (u64)((u64)v329 & 0x7FFull);
u64 v331 = At<u64>((void*)v330, 0x38);
u64 t265 = (u64)&((f32*)(v326))[t264];
u64 v332 = At<u64>((void*)v330, 0x18);
u32 v333 = At<u32>((void*)v332, 0x28);
u64 t266 = (u64)((u64)v333 & 0x7FFull);
u64 t267 = (u64)&((f32*)(v331))[t266];
At<f32>((void*)t267, 0x0) = r30.f0;
At<f32>((void*)t267, 0x4) = r30.f1;
At<f32>((void*)t267, 0x8) = r30.f2;
At<f32>((void*)t267, 0xC) = r30.f3;
f32 v334 = At<f32>((void*)t228, 0x0);
f32 v335 = At<f32>((void*)t228, 0x4);
u32 v336 = At<u32>((void*)v332, 0x30);
u64 t268 = (u64)((u64)v336 & 0x7FFull);
f32 t269 = v334 + -0.0009765625f;
f32 t270 = v335 + -0.0009765625f;
u64 v337 = At<u64>((void*)v330, 0x38);
u64 t271 = (u64)&((f32*)(v337))[t268];
f32 t272 = (t269 >= 0.0f) ? v334 : 0.0009765625f;
f32 v338 = At<f32>((void*)t228, 0x8);
f32 t273 = (t270 >= 0.0f) ? v335 : 0.0009765625f;
f32 t274 = v338 + -0.0009765625f;
At<f32>((void*)t271, 0x0) = t272;
At<f32>((void*)t271, 0x4) = t273;
f32 t275 = (t274 >= 0.0f) ? v338 : 0.0009765625f;
At<f32>((void*)t271, 0x8) = t275;
u32 v339 = At<u32>((void*)v332, 0x2C);
u64 v340 = At<u64>((void*)v330, 0x38);
u64 t276 = (u64)((u64)v339 & 0x7FFull);
u64 t277 = (u64)&((f32*)(v340))[t276];
u64 v341 = At<u64>(frame, 0x80);
At<u64>((void*)t277, 0x0) = v341;
u32 v342 = At<u32>(frame, 0x88);
At<u32>((void*)t277, 0x8) = v342;
u32 v343 = At<u32>((void*)v332, 0x34);
u64 v344 = At<u64>((void*)v330, 0x38);
u64 t278 = (u64)((u64)v343 & 0x7FFull);
u64 t279 = (u64)&((f32*)(v344))[t278];
u64 v345 = At<u64>((void*)t265, 0x0);
u64 v346 = At<u64>((void*)t265, 0x8);
At<u64>((void*)t279, 0x0) = v345;
At<u64>((void*)t279, 0x8) = v346;
At<f32>((void*)v330, 0xB4) = t262;
u64 v347 = self->mUnk4C0;
u64 t280 = (u64)((u8*)v347) + l33;
u64 v348 = At<u64>((void*)t280, 0x0);
u64 v349 = At<u64>((void*)v348, 0x0);
u64 v350 = At<u64>((void*)v349, 0xC8);
((void (*)(u64, f32, f32, f32, f32, f32, f32))v350)(v348, t275, t272, t273, 0.0009765625f, t262, v338);
u64 v351 = self->mUnk4C0;
u64 t281 = (u64)((u8*)v351) + l33;
u64 v352 = At<u64>((void*)t281, 0x0);
u64 v353 = At<u64>((void*)v352, 0x0);
u64 v354 = At<u64>((void*)v353, 0xA0);
Floats4f r32 = ((Floats4f (*)(u64, u32))v354)(v352, 0x1);
u64 xj32_1 = JUNK_X(1);
u64 v355 = self->mUnk4C0;
u64 t282 = (u64)((u8*)v355) + l33;
u64 v356 = At<u64>((void*)t282, 0x0);
u32 v357 = At<u32>((void*)v356, 0x2C);
f32 m731;
f32 m732;
f32 m733;
f32 m734;
u64 m735;
u64 m736;
if (v357 == 0) {
m731 = r32.f0;
m732 = r32.f1;
m733 = r32.f2;
m734 = r32.f3;
m735 = v356;
m736 = xj32_1;
} else {
u64 v358 = At<u64>((void*)v356, 0x0);
u64 v359 = At<u64>((void*)v358, 0xD0);
Floats4f r33 = ((Floats4f (*)(u64, u32))v359)(v356, 0x1);
u64 xj33_0 = JUNK_X(0);
u64 xj33_1 = JUNK_X(1);
m731 = r33.f0;
m732 = r33.f1;
m733 = r33.f2;
m734 = r33.f3;
m735 = xj33_0;
m736 = xj33_1;
}
u64 v360 = At<u64>(frame, 0x38);
u64 v361 = At<u64>(frame, 0x20);
At<u32>((void*)v360, 0x10) = (u32)v361;
u32 v362 = (u32)self->mUnk558;
m752 = v362;
m740 = m731;
m741 = m732;
m742 = m733;
m743 = m734;
m744 = m735;
m745 = m736;
m746 = 0x0;
break;
} else {
goto tail10;
}
}
}
tail10:;
{
if ((u64)v236 != (u64)((u64)l32 + 0x1)) {
u64 nl32 = (u64)((u64)l32 + 0x1);
u64 nl33 = (u64)((u64)l33 + 0x10);
l32 = nl32;
l33 = nl33;
continue;
} else {
m752 = v235;
m740 = r25.f0;
m741 = r25.f1;
m742 = r25.f2;
m743 = r25.f3;
m744 = xj25_0;
m745 = xj25_1;
m746 = v237;
break;
}
}
}
m766 = m752;
m754 = m740;
m755 = m741;
m756 = m742;
m757 = m743;
m758 = m744;
m759 = m745;
m760 = m746;
}
m780 = m766;
m768 = m754;
m769 = m755;
m770 = m756;
m771 = m757;
m772 = m758;
m773 = m759;
m774 = m760;
} else {
m780 = v235;
m768 = r25.f0;
m769 = r25.f1;
m770 = r25.f2;
m771 = r25.f3;
m772 = xj25_0;
m773 = xj25_1;
m774 = 0x0;
}
u32 m881;
u64 m872;
f32 m868;
f32 m869;
f32 m870;
f32 m871;
u64 m873;
u64 m874;
if (((m780 >> 2) & 1) != 0) {
u32 v363 = self->mUnk1C4;
u32 m866;
u64 m857;
f32 m853;
f32 m854;
f32 m855;
f32 m856;
u64 m858;
u64 m859;
if ((s32)v363 < (s32)0x1u) {
m866 = m780;
m857 = m772;
m853 = m768;
m854 = m769;
m855 = m770;
m856 = m771;
m858 = m773;
m859 = m774;
} else {
u64 v364 = self->mUnk4D0;
u32 m851;
u64 m842;
f32 m838;
f32 m839;
f32 m840;
f32 m841;
u64 m843;
u64 m844;
u64 l34 = 0x0;
u64 l35 = 0x8;
for (;;) {
u64 t283 = (u64)((u8*)v364) + l35;
u64 v365 = At<u64>((void*)t283, 0x0);
u32 v366 = (u32)At<u16>((void*)v365, 0x270);
if (((v366 >> 1) & 1) != 0) {
goto tail12;
} else {
u64 v367 = At<u64>((void*)v365, 0x1A0);
u32 v368 = (u32)At<u8>((void*)v367, 0x304);
if (((v368 >> 0) & 1) == 0) {
u64 v369 = self->mUnk18;
u64 v370 = self->mUnk38;
u32 v371 = At<u32>((void*)v369, 0x40);
u64 t284 = (u64)((u64)v371 & 0x7FFull);
u64 t285 = (u64)&((f32*)(v370))[t284];
u32 v372 = (u32)At<u8>(frame, 0x64);
f32 m782;
f32 m783;
f32 m788;
f32 m790;
f32 m791;
f32 m792;
f32 m793;
f32 m794;
if (v372 != 0) {
m782 = m768;
m783 = m769;
m788 = m770;
m790 = m771;
m791 = JUNK_S(4);
m792 = JUNK_S(5);
m793 = JUNK_S(6);
m794 = JUNK_S(7);
} else {
u64 v373 = self->mUnk520;
u64 v374 = (u64)(s32)self->mUnk518;
u64 t286 = (u64)(v373 + (u64)(s64)(s32)(u32)v374 * (u64)(s64)(s32)0xCu);
f32 v375 = At<f32>((void*)t285, 0x0);
f32 v376 = At<f32>((void*)t285, 0x4);
f32 v377 = At<f32>((void*)t285, 0x8);
f32 v378 = At<f32>((void*)t286, -0xC);
f32 v379 = At<f32>((void*)t286, -0x8);
f32 v380 = At<f32>((void*)t286, -0x4);
u32 v381 = At<u32>((void*)v369, 0x38);
u32 v382 = At<u32>((void*)v369, 0x3C);
u64 t287 = (u64)((u64)v381 & 0x7FFull);
f32 t288 = v379 * v376;
u64 t289 = (u64)((u64)v382 & 0x7FFull);
u64 t290 = (u64)&((f32*)(v370))[t287];
f32 t291 = v378 * v375;
f32 t292 = v380 * v377;
u64 t293 = (u64)&((f32*)(v370))[t289];
f32 v383 = At<f32>((void*)t290, 0x8);
f32 v384 = At<f32>((void*)t290, 0xC);
f32 v385 = At<f32>((void*)t290, 0x0);
f32 v386 = At<f32>((void*)t290, 0x4);
f32 t294 = t291 * v384;
f32 t295 = t288 * v386;
f32 t296 = t288 * v383;
f32 t297 = __builtin_elementwise_fma(v386, t291, t296);
f32 t298 = t292 * v383;
f32 t299 = __builtin_elementwise_fma(v385, t291, t298);
f32 t300 = __builtin_elementwise_fma(v385, t288, t294);
f32 t301 = __builtin_elementwise_fma(v385, t292, t295);
f32 t302 = __builtin_elementwise_fma(-(t288), v384, t299);
f32 t303 = __builtin_elementwise_fma(v384, t292, t297);
f32 t304 = __builtin_elementwise_fma(-(t292), v386, t300);
f32 t305 = __builtin_elementwise_fma(-(t291), v383, t301);
f32 t306 = v386 * t303;
f32 t307 = __builtin_elementwise_fma(t302, v385, t306);
f32 t308 = v383 * t303;
f32 t309 = __builtin_elementwise_fma(t304, v385, t308);
f32 t310 = v384 * t303;
f32 t311 = __builtin_elementwise_fma(t305, v385, t310);
f32 t312 = __builtin_elementwise_fma(-(t304), v384, t307);
f32 t313 = __builtin_elementwise_fma(-(t305), v386, t309);
f32 t314 = __builtin_elementwise_fma(-(t302), v383, t311);
f32 t315 = __builtin_elementwise_fma(v383, t305, t312);
f32 t316 = __builtin_elementwise_fma(v384, t302, t313);
f32 v387 = At<f32>((void*)t293, 0x0);
f32 v388 = At<f32>((void*)t293, 0x4);
f32 t317 = __builtin_elementwise_fma(v386, t304, t314);
f32 v389 = At<f32>((void*)t293, 0x8);
At<u8>(frame, 0x64) = 0x1;
f32 t318 = v387 + t315;
f32 t319 = v388 + t316;
At<f32>(frame, 0x58) = t318;
At<f32>(frame, 0x5C) = t319;
f32 t320 = v389 + t317;
At<f32>(frame, 0x60) = t320;
m782 = t320;
m783 = t319;
m788 = t317;
m790 = v387;
m791 = v388;
m792 = v389;
m793 = v383;
m794 = v384;
}
At<u64>(frame, 0x20) = l34;
u32 m800;
if (((m780 >> 8) & 1) == 0) {
m800 = 0x1;
} else {
u64 v390 = self->mUnk1A0;
u32 v391 = (u32)At<u8>((void*)v390, 0x27D);
m800 = v391;
}
Floats4f r34 = Fn_710031C78C(self, (u64)m800, 0x0, (frame + 0x80), (frame + 0x58), (frame + 0x40), m782, m783, m788, m790, m791, m792, m793, m794);
u64 v392 = self->mUnk18;
u64 v393 = self->mUnk4D0;
u64 v394 = self->mUnk38;
f32 v395 = self->mUnkB4;
f32 v396 = self->mUnkB8;
f32 t321 = v395 + v396;
u32 v397 = At<u32>((void*)v392, 0x34);
u64 t322 = (u64)((u8*)v393) + l35;
u64 v398 = At<u64>((void*)t322, 0x0);
u64 t323 = (u64)((u64)v397 & 0x7FFull);
u64 v399 = At<u64>((void*)v398, 0x38);
u64 t324 = (u64)&((f32*)(v394))[t323];
u64 v400 = At<u64>((void*)v398, 0x18);
u32 v401 = At<u32>((void*)v400, 0x28);
u64 t325 = (u64)((u64)v401 & 0x7FFull);
u64 t326 = (u64)&((f32*)(v399))[t325];
At<f32>((void*)t326, 0x0) = r34.f0;
At<f32>((void*)t326, 0x4) = r34.f1;
At<f32>((void*)t326, 0x8) = r34.f2;
At<f32>((void*)t326, 0xC) = r34.f3;
f32 v402 = At<f32>((void*)t285, 0x0);
f32 v403 = At<f32>((void*)t285, 0x4);
u32 v404 = At<u32>((void*)v400, 0x30);
u64 t327 = (u64)((u64)v404 & 0x7FFull);
f32 t328 = v402 + -0.0009765625f;
f32 t329 = v403 + -0.0009765625f;
u64 v405 = At<u64>((void*)v398, 0x38);
u64 t330 = (u64)&((f32*)(v405))[t327];
f32 t331 = (t328 >= 0.0f) ? v402 : 0.0009765625f;
f32 v406 = At<f32>((void*)t285, 0x8);
f32 t332 = (t329 >= 0.0f) ? v403 : 0.0009765625f;
f32 t333 = v406 + -0.0009765625f;
At<f32>((void*)t330, 0x0) = t331;
At<f32>((void*)t330, 0x4) = t332;
f32 t334 = (t333 >= 0.0f) ? v406 : 0.0009765625f;
At<f32>((void*)t330, 0x8) = t334;
u32 v407 = At<u32>((void*)v400, 0x2C);
u64 v408 = At<u64>((void*)v398, 0x38);
u64 t335 = (u64)((u64)v407 & 0x7FFull);
u64 t336 = (u64)&((f32*)(v408))[t335];
u64 v409 = At<u64>(frame, 0x58);
At<u64>((void*)t336, 0x0) = v409;
u32 v410 = At<u32>(frame, 0x60);
At<u32>((void*)t336, 0x8) = v410;
u32 v411 = At<u32>((void*)v400, 0x34);
u64 v412 = At<u64>((void*)v398, 0x38);
u64 t337 = (u64)((u64)v411 & 0x7FFull);
u64 t338 = (u64)&((f32*)(v412))[t337];
u64 v413 = At<u64>((void*)t324, 0x0);
u64 v414 = At<u64>((void*)t324, 0x8);
At<u64>((void*)t338, 0x0) = v413;
At<u64>((void*)t338, 0x8) = v414;
At<f32>((void*)v398, 0xB4) = t321;
u64 v415 = self->mUnk4D0;
u64 t339 = (u64)((u8*)v415) + l35;
u64 v416 = At<u64>((void*)t339, 0x0);
u64 v417 = At<u64>((void*)v416, 0x0);
u64 v418 = At<u64>((void*)v417, 0xC8);
((void (*)(u64, f32, f32, f32, f32, f32, f32))v418)(v416, t334, t331, t332, 0.0009765625f, t321, v406);
u64 v419 = self->mUnk4D0;
u64 t340 = (u64)((u8*)v419) + l35;
u64 v420 = At<u64>((void*)t340, 0x0);
u64 v421 = At<u64>((void*)v420, 0x0);
u64 v422 = At<u64>((void*)v421, 0xA0);
Floats4f r36 = ((Floats4f (*)(u64, u32))v422)(v420, 0x1);
u64 xj36_1 = JUNK_X(1);
u64 v423 = self->mUnk4D0;
u64 t341 = (u64)((u8*)v423) + l35;
u64 v424 = At<u64>((void*)t341, 0x0);
u32 v425 = At<u32>((void*)v424, 0x2C);
u64 m806;
f32 m802;
f32 m803;
f32 m804;
f32 m805;
u64 m807;
if (v425 == 0) {
m806 = v424;
m802 = r36.f0;
m803 = r36.f1;
m804 = r36.f2;
m805 = r36.f3;
m807 = xj36_1;
} else {
u64 v426 = At<u64>((void*)v424, 0x0);
u64 v427 = At<u64>((void*)v426, 0xD0);
Floats4f r37 = ((Floats4f (*)(u64, u32))v427)(v424, 0x1);
u64 xj37_0 = JUNK_X(0);
u64 xj37_1 = JUNK_X(1);
m806 = xj37_0;
m802 = r37.f0;
m803 = r37.f1;
m804 = r37.f2;
m805 = r37.f3;
m807 = xj37_1;
}
u64 v428 = At<u64>(frame, 0x38);
u64 v429 = At<u64>(frame, 0x20);
At<u32>((void*)v428, 0x14) = (u32)v429;
u32 v430 = (u32)self->mUnk558;
m851 = v430;
m842 = m806;
m838 = m802;
m839 = m803;
m840 = m804;
m841 = m805;
m843 = m807;
m844 = 0x0;
break;
} else {
u32 v431 = (u32)At<u8>((void*)v365, 0xCC);
if (((v431 >> 3) & 1) == 0) {
u64 v432 = self->mUnk18;
u64 v433 = self->mUnk38;
u32 v434 = At<u32>((void*)v432, 0x40);
u64 t342 = (u64)((u64)v434 & 0x7FFull);
u64 t343 = (u64)&((f32*)(v433))[t342];
u32 v435 = (u32)At<u8>(frame, 0x64);
f32 m809;
f32 m810;
f32 m815;
f32 m817;
f32 m818;
f32 m819;
f32 m820;
f32 m821;
if (v435 != 0) {
m809 = m768;
m810 = m769;
m815 = m770;
m817 = m771;
m818 = JUNK_S(4);
m819 = JUNK_S(5);
m820 = JUNK_S(6);
m821 = JUNK_S(7);
} else {
u64 v436 = self->mUnk520;
u64 v437 = (u64)(s32)self->mUnk518;
u64 t344 = (u64)(v436 + (u64)(s64)(s32)(u32)v437 * (u64)(s64)(s32)0xCu);
f32 v438 = At<f32>((void*)t343, 0x0);
f32 v439 = At<f32>((void*)t343, 0x4);
f32 v440 = At<f32>((void*)t343, 0x8);
f32 v441 = At<f32>((void*)t344, -0xC);
f32 v442 = At<f32>((void*)t344, -0x8);
f32 v443 = At<f32>((void*)t344, -0x4);
u32 v444 = At<u32>((void*)v432, 0x38);
u32 v445 = At<u32>((void*)v432, 0x3C);
u64 t345 = (u64)((u64)v444 & 0x7FFull);
f32 t346 = v442 * v439;
u64 t347 = (u64)((u64)v445 & 0x7FFull);
u64 t348 = (u64)&((f32*)(v433))[t345];
f32 t349 = v441 * v438;
f32 t350 = v443 * v440;
u64 t351 = (u64)&((f32*)(v433))[t347];
f32 v446 = At<f32>((void*)t348, 0x8);
f32 v447 = At<f32>((void*)t348, 0xC);
f32 v448 = At<f32>((void*)t348, 0x0);
f32 v449 = At<f32>((void*)t348, 0x4);
f32 t352 = t349 * v447;
f32 t353 = t346 * v449;
f32 t354 = t346 * v446;
f32 t355 = __builtin_elementwise_fma(v449, t349, t354);
f32 t356 = t350 * v446;
f32 t357 = __builtin_elementwise_fma(v448, t349, t356);
f32 t358 = __builtin_elementwise_fma(v448, t346, t352);
f32 t359 = __builtin_elementwise_fma(v448, t350, t353);
f32 t360 = __builtin_elementwise_fma(-(t346), v447, t357);
f32 t361 = __builtin_elementwise_fma(v447, t350, t355);
f32 t362 = __builtin_elementwise_fma(-(t350), v449, t358);
f32 t363 = __builtin_elementwise_fma(-(t349), v446, t359);
f32 t364 = v449 * t361;
f32 t365 = __builtin_elementwise_fma(t360, v448, t364);
f32 t366 = v446 * t361;
f32 t367 = __builtin_elementwise_fma(t362, v448, t366);
f32 t368 = v447 * t361;
f32 t369 = __builtin_elementwise_fma(t363, v448, t368);
f32 t370 = __builtin_elementwise_fma(-(t362), v447, t365);
f32 t371 = __builtin_elementwise_fma(-(t363), v449, t367);
f32 t372 = __builtin_elementwise_fma(-(t360), v446, t369);
f32 t373 = __builtin_elementwise_fma(v446, t363, t370);
f32 t374 = __builtin_elementwise_fma(v447, t360, t371);
f32 v450 = At<f32>((void*)t351, 0x0);
f32 v451 = At<f32>((void*)t351, 0x4);
f32 t375 = __builtin_elementwise_fma(v449, t362, t372);
f32 v452 = At<f32>((void*)t351, 0x8);
At<u8>(frame, 0x64) = 0x1;
f32 t376 = v450 + t373;
f32 t377 = v451 + t374;
At<f32>(frame, 0x58) = t376;
At<f32>(frame, 0x5C) = t377;
f32 t378 = v452 + t375;
At<f32>(frame, 0x60) = t378;
m809 = t378;
m810 = t377;
m815 = t375;
m817 = v450;
m818 = v451;
m819 = v452;
m820 = v446;
m821 = v447;
}
At<u64>(frame, 0x20) = l34;
u32 m827;
if (((m780 >> 8) & 1) == 0) {
m827 = 0x1;
} else {
u64 v453 = self->mUnk1A0;
u32 v454 = (u32)At<u8>((void*)v453, 0x27D);
m827 = v454;
}
Floats4f r38 = Fn_710031C78C(self, (u64)m827, 0x0, (frame + 0x80), (frame + 0x58), (frame + 0x40), m809, m810, m815, m817, m818, m819, m820, m821);
u64 v455 = self->mUnk18;
u64 v456 = self->mUnk4D0;
u64 v457 = self->mUnk38;
f32 v458 = self->mUnkB4;
f32 v459 = self->mUnkB8;
f32 t379 = v458 + v459;
u32 v460 = At<u32>((void*)v455, 0x34);
u64 t380 = (u64)((u8*)v456) + l35;
u64 v461 = At<u64>((void*)t380, 0x0);
u64 t381 = (u64)((u64)v460 & 0x7FFull);
u64 v462 = At<u64>((void*)v461, 0x38);
u64 t382 = (u64)&((f32*)(v457))[t381];
u64 v463 = At<u64>((void*)v461, 0x18);
u32 v464 = At<u32>((void*)v463, 0x28);
u64 t383 = (u64)((u64)v464 & 0x7FFull);
u64 t384 = (u64)&((f32*)(v462))[t383];
At<f32>((void*)t384, 0x0) = r38.f0;
At<f32>((void*)t384, 0x4) = r38.f1;
At<f32>((void*)t384, 0x8) = r38.f2;
At<f32>((void*)t384, 0xC) = r38.f3;
f32 v465 = At<f32>((void*)t343, 0x0);
f32 v466 = At<f32>((void*)t343, 0x4);
u32 v467 = At<u32>((void*)v463, 0x30);
u64 t385 = (u64)((u64)v467 & 0x7FFull);
f32 t386 = v465 + -0.0009765625f;
f32 t387 = v466 + -0.0009765625f;
u64 v468 = At<u64>((void*)v461, 0x38);
u64 t388 = (u64)&((f32*)(v468))[t385];
f32 t389 = (t386 >= 0.0f) ? v465 : 0.0009765625f;
f32 v469 = At<f32>((void*)t343, 0x8);
f32 t390 = (t387 >= 0.0f) ? v466 : 0.0009765625f;
f32 t391 = v469 + -0.0009765625f;
At<f32>((void*)t388, 0x0) = t389;
At<f32>((void*)t388, 0x4) = t390;
f32 t392 = (t391 >= 0.0f) ? v469 : 0.0009765625f;
At<f32>((void*)t388, 0x8) = t392;
u32 v470 = At<u32>((void*)v463, 0x2C);
u64 v471 = At<u64>((void*)v461, 0x38);
u64 t393 = (u64)((u64)v470 & 0x7FFull);
u64 t394 = (u64)&((f32*)(v471))[t393];
u64 v472 = At<u64>(frame, 0x58);
At<u64>((void*)t394, 0x0) = v472;
u32 v473 = At<u32>(frame, 0x60);
At<u32>((void*)t394, 0x8) = v473;
u32 v474 = At<u32>((void*)v463, 0x34);
u64 v475 = At<u64>((void*)v461, 0x38);
u64 t395 = (u64)((u64)v474 & 0x7FFull);
u64 t396 = (u64)&((f32*)(v475))[t395];
u64 v476 = At<u64>((void*)t382, 0x0);
u64 v477 = At<u64>((void*)t382, 0x8);
At<u64>((void*)t396, 0x0) = v476;
At<u64>((void*)t396, 0x8) = v477;
At<f32>((void*)v461, 0xB4) = t379;
u64 v478 = self->mUnk4D0;
u64 t397 = (u64)((u8*)v478) + l35;
u64 v479 = At<u64>((void*)t397, 0x0);
u64 v480 = At<u64>((void*)v479, 0x0);
u64 v481 = At<u64>((void*)v480, 0xC8);
((void (*)(u64, f32, f32, f32, f32, f32, f32))v481)(v479, t392, t389, t390, 0.0009765625f, t379, v469);
u64 v482 = self->mUnk4D0;
u64 t398 = (u64)((u8*)v482) + l35;
u64 v483 = At<u64>((void*)t398, 0x0);
u64 v484 = At<u64>((void*)v483, 0x0);
u64 v485 = At<u64>((void*)v484, 0xA0);
Floats4f r40 = ((Floats4f (*)(u64, u32))v485)(v483, 0x1);
u64 xj40_1 = JUNK_X(1);
u64 v486 = self->mUnk4D0;
u64 t399 = (u64)((u8*)v486) + l35;
u64 v487 = At<u64>((void*)t399, 0x0);
u32 v488 = At<u32>((void*)v487, 0x2C);
u64 m833;
f32 m829;
f32 m830;
f32 m831;
f32 m832;
u64 m834;
if (v488 == 0) {
m833 = v487;
m829 = r40.f0;
m830 = r40.f1;
m831 = r40.f2;
m832 = r40.f3;
m834 = xj40_1;
} else {
u64 v489 = At<u64>((void*)v487, 0x0);
u64 v490 = At<u64>((void*)v489, 0xD0);
Floats4f r41 = ((Floats4f (*)(u64, u32))v490)(v487, 0x1);
u64 xj41_0 = JUNK_X(0);
u64 xj41_1 = JUNK_X(1);
m833 = xj41_0;
m829 = r41.f0;
m830 = r41.f1;
m831 = r41.f2;
m832 = r41.f3;
m834 = xj41_1;
}
u64 v491 = At<u64>(frame, 0x38);
u64 v492 = At<u64>(frame, 0x20);
At<u32>((void*)v491, 0x14) = (u32)v492;
u32 v493 = (u32)self->mUnk558;
m851 = v493;
m842 = m833;
m838 = m829;
m839 = m830;
m840 = m831;
m841 = m832;
m843 = m834;
m844 = 0x0;
break;
} else {
goto tail12;
}
}
}
tail12:;
{
if ((u64)v363 != (u64)((u64)l34 + 0x1)) {
u64 nl34 = (u64)((u64)l34 + 0x1);
u64 nl35 = (u64)((u64)l35 + 0x10);
l34 = nl34;
l35 = nl35;
continue;
} else {
m851 = m780;
m842 = m772;
m838 = m768;
m839 = m769;
m840 = m770;
m841 = m771;
m843 = m773;
m844 = v364;
break;
}
}
}
m866 = m851;
m857 = m842;
m853 = m838;
m854 = m839;
m855 = m840;
m856 = m841;
m858 = m843;
m859 = m844;
}
m881 = m866;
m872 = m857;
m868 = m853;
m869 = m854;
m870 = m855;
m871 = m856;
m873 = m858;
m874 = m859;
} else {
m881 = m780;
m872 = m772;
m868 = m768;
m869 = m769;
m870 = m770;
m871 = m771;
m873 = m773;
m874 = m774;
}
u32 m941;
u64 m932;
f32 m928;
f32 m929;
f32 m930;
f32 m931;
u64 m933;
u64 m934;
if (((m881 >> 3) & 1) != 0) {
u32 v494 = self->mUnk1C4;
u32 m926;
u64 m917;
f32 m913;
f32 m914;
f32 m915;
f32 m916;
u64 m918;
u64 m919;
if ((s32)v494 < (s32)0x1u) {
m926 = m881;
m917 = m872;
m913 = m868;
m914 = m869;
m915 = m870;
m916 = m871;
m918 = m873;
m919 = m874;
} else {
u64 v495 = self->mUnk4E0;
u32 m911;
u64 m902;
f32 m898;
f32 m899;
f32 m900;
f32 m901;
u64 m903;
u64 m904;
u64 l36 = m872;
u64 l37 = 0x0;
u64 l38 = 0x8;
for (;;) {
u64 t400 = (u64)((u8*)v495) + l38;
u64 v496 = At<u64>((void*)t400, 0x0);
u32 v497 = (u32)At<u16>((void*)v496, 0x270);
if (((v497 >> 1) & 1) != 0) {
goto tail14;
} else {
u64 v498 = At<u64>((void*)v496, 0x1A0);
u32 v499 = (u32)At<u8>((void*)v498, 0x304);
if (((v499 >> 0) & 1) == 0) {
u64 v500 = self->mUnk18;
f32 v501 = self->mUnkB4;
f32 v502 = self->mUnkB8;
f32 t401 = v501 + v502;
u32 v503 = At<u32>((void*)v500, 0x3C);
u32 v504 = At<u32>((void*)v500, 0x40);
u32 v505 = At<u32>((void*)v500, 0x34);
u32 v506 = At<u32>((void*)v500, 0x38);
u64 v507 = self->mUnk38;
u64 t402 = (u64)((u64)v503 & 0x7FFull);
u64 t403 = (u64)((u64)v506 & 0x7FFull);
u64 t404 = (u64)((u64)v504 & 0x7FFull);
u64 t405 = (u64)((u64)v505 & 0x7FFull);
u64 t406 = (u64)&((f32*)(v507))[t402];
u64 t407 = (u64)&((f32*)(v507))[t403];
u64 t408 = (u64)&((f32*)(v507))[t404];
u64 t409 = (u64)&((f32*)(v507))[t405];
Fn_710031CC14(v496, t406, t407, t408, t409, t401);
u64 v508 = self->mUnk4E0;
u64 t410 = (u64)((u8*)v508) + l38;
u64 v509 = At<u64>((void*)t410, 0x0);
u64 v510 = At<u64>((void*)v509, 0x0);
u64 v511 = At<u64>((void*)v510, 0xC8);
((void (*)(u64))v511)(v509);
u64 v512 = self->mUnk4E0;
u64 t411 = (u64)((u8*)v512) + l38;
u64 v513 = At<u64>((void*)t411, 0x0);
u64 v514 = At<u64>((void*)v513, 0x0);
u64 v515 = At<u64>((void*)v514, 0xA0);
Floats4f r44 = ((Floats4f (*)(u64, u32))v515)(v513, 0x1);
u64 xj44_1 = JUNK_X(1);
u64 v516 = self->mUnk4E0;
u64 t412 = (u64)((u8*)v516) + l38;
u64 v517 = At<u64>((void*)t412, 0x0);
u32 v518 = At<u32>((void*)v517, 0x2C);
u64 m887;
f32 m883;
f32 m884;
f32 m885;
f32 m886;
u64 m888;
if (v518 != 0) {
u64 v519 = At<u64>((void*)v517, 0x0);
u64 v520 = At<u64>((void*)v519, 0xD0);
Floats4f r45 = ((Floats4f (*)(u64, u32))v520)(v517, 0x1);
u64 xj45_0 = JUNK_X(0);
u64 xj45_1 = JUNK_X(1);
m887 = xj45_0;
m883 = r45.f0;
m884 = r45.f1;
m885 = r45.f2;
m886 = r45.f3;
m888 = xj45_1;
} else {
m887 = v517;
m883 = r44.f0;
m884 = r44.f1;
m885 = r44.f2;
m886 = r44.f3;
m888 = xj44_1;
}
u64 v521 = At<u64>(frame, 0x38);
At<u32>((void*)v521, 0x18) = (u32)l37;
u32 v522 = (u32)self->mUnk558;
m911 = v522;
m902 = m887;
m898 = m883;
m899 = m884;
m900 = m885;
m901 = m886;
m903 = m888;
m904 = 0x0;
break;
} else {
u32 v523 = (u32)At<u8>((void*)v496, 0xCC);
if (((v523 >> 3) & 1) != 0) {
goto tail14;
} else {
u64 v524 = self->mUnk18;
f32 v525 = self->mUnkB4;
f32 v526 = self->mUnkB8;
f32 t413 = v525 + v526;
u32 v527 = At<u32>((void*)v524, 0x3C);
u32 v528 = At<u32>((void*)v524, 0x40);
u32 v529 = At<u32>((void*)v524, 0x34);
u32 v530 = At<u32>((void*)v524, 0x38);
u64 v531 = self->mUnk38;
u64 t414 = (u64)((u64)v527 & 0x7FFull);
u64 t415 = (u64)((u64)v530 & 0x7FFull);
u64 t416 = (u64)((u64)v528 & 0x7FFull);
u64 t417 = (u64)((u64)v529 & 0x7FFull);
u64 t418 = (u64)&((f32*)(v531))[t414];
u64 t419 = (u64)&((f32*)(v531))[t415];
u64 t420 = (u64)&((f32*)(v531))[t416];
u64 t421 = (u64)&((f32*)(v531))[t417];
Fn_710031CC14(v496, t418, t419, t420, t421, t413);
u64 v532 = self->mUnk4E0;
u64 t422 = (u64)((u8*)v532) + l38;
u64 v533 = At<u64>((void*)t422, 0x0);
u64 v534 = At<u64>((void*)v533, 0x0);
u64 v535 = At<u64>((void*)v534, 0xC8);
((void (*)(u64))v535)(v533);
u64 v536 = self->mUnk4E0;
u64 t423 = (u64)((u8*)v536) + l38;
u64 v537 = At<u64>((void*)t423, 0x0);
u64 v538 = At<u64>((void*)v537, 0x0);
u64 v539 = At<u64>((void*)v538, 0xA0);
Floats4f r48 = ((Floats4f (*)(u64, u32))v539)(v537, 0x1);
u64 xj48_1 = JUNK_X(1);
u64 v540 = self->mUnk4E0;
u64 t424 = (u64)((u8*)v540) + l38;
u64 v541 = At<u64>((void*)t424, 0x0);
u32 v542 = At<u32>((void*)v541, 0x2C);
u64 m894;
f32 m890;
f32 m891;
f32 m892;
f32 m893;
u64 m895;
if (v542 != 0) {
u64 v543 = At<u64>((void*)v541, 0x0);
u64 v544 = At<u64>((void*)v543, 0xD0);
Floats4f r49 = ((Floats4f (*)(u64, u32))v544)(v541, 0x1);
u64 xj49_0 = JUNK_X(0);
u64 xj49_1 = JUNK_X(1);
m894 = xj49_0;
m890 = r49.f0;
m891 = r49.f1;
m892 = r49.f2;
m893 = r49.f3;
m895 = xj49_1;
} else {
m894 = v541;
m890 = r48.f0;
m891 = r48.f1;
m892 = r48.f2;
m893 = r48.f3;
m895 = xj48_1;
}
u64 v545 = At<u64>(frame, 0x38);
At<u32>((void*)v545, 0x18) = (u32)l37;
u32 v546 = (u32)self->mUnk558;
m911 = v546;
m902 = m894;
m898 = m890;
m899 = m891;
m900 = m892;
m901 = m893;
m903 = m895;
m904 = 0x0;
break;
}
}
}
tail14:;
{
if ((u64)v494 != (u64)((u64)l37 + 0x1)) {
u64 nl36 = v496;
u64 nl37 = (u64)((u64)l37 + 0x1);
u64 nl38 = (u64)((u64)l38 + 0x10);
l36 = nl36;
l37 = nl37;
l38 = nl38;
continue;
} else {
m911 = m881;
m902 = v496;
m898 = m868;
m899 = m869;
m900 = m870;
m901 = m871;
m903 = m873;
m904 = v495;
break;
}
}
}
m926 = m911;
m917 = m902;
m913 = m898;
m914 = m899;
m915 = m900;
m916 = m901;
m918 = m903;
m919 = m904;
}
m941 = m926;
m932 = m917;
m928 = m913;
m929 = m914;
m930 = m915;
m931 = m916;
m933 = m918;
m934 = m919;
} else {
m941 = m881;
m932 = m872;
m928 = m868;
m929 = m869;
m930 = m870;
m931 = m871;
m933 = m873;
m934 = m874;
}
u64 m1074;
u64 m1075;
u64 m1076;
if (((m941 >> 4) & 1) != 0) {
u32 v547 = self->mUnk1C4;
u64 m1058;
u64 m1059;
u64 m1060;
if ((s32)v547 < (s32)0x1u) {
m1058 = m932;
m1059 = m933;
m1060 = m934;
} else {
u64 v548 = self->mUnk4F0;
u64 m1042;
u64 m1043;
u64 m1044;
u64 l39 = m932;
u64 l40 = 0x0;
u64 l41 = 0x8;
for (;;) {
u64 t425 = (u64)((u8*)v548) + l41;
u64 v549 = At<u64>((void*)t425, 0x0);
u32 v550 = (u32)At<u16>((void*)v549, 0x270);
if (((v550 >> 1) & 1) != 0) {
goto tail16;
} else {
u64 v551 = At<u64>((void*)v549, 0x1A0);
u32 v552 = (u32)At<u8>((void*)v551, 0x304);
if (((v552 >> 0) & 1) == 0) {
u32 v553 = (u32)At<u8>((void*)v74, 0xCF);
u64 m967;
u64 m968;
u64 m969;
if (v553 == 0) {
m967 = v549;
m968 = m933;
m969 = v548;
} else {
u64 v554 = self->mUnk18;
u64 v555 = self->mUnk38;
u32 v556 = At<u32>((void*)v554, 0x40);
u64 t426 = (u64)((u64)v556 & 0x7FFull);
u64 t427 = (u64)&((f32*)(v555))[t426];
u32 v557 = (u32)At<u8>(frame, 0x64);
f32 m943;
f32 m944;
f32 m949;
f32 m951;
f32 m952;
f32 m953;
f32 m954;
f32 m955;
if (v557 != 0) {
m943 = m928;
m944 = m929;
m949 = m930;
m951 = m931;
m952 = JUNK_S(4);
m953 = JUNK_S(5);
m954 = JUNK_S(6);
m955 = JUNK_S(7);
} else {
u64 v558 = self->mUnk520;
u64 v559 = (u64)(s32)self->mUnk518;
u64 t428 = (u64)(v558 + (u64)(s64)(s32)(u32)v559 * (u64)(s64)(s32)0xCu);
f32 v560 = At<f32>((void*)t427, 0x0);
f32 v561 = At<f32>((void*)t427, 0x4);
f32 v562 = At<f32>((void*)t427, 0x8);
f32 v563 = At<f32>((void*)t428, -0xC);
f32 v564 = At<f32>((void*)t428, -0x8);
f32 v565 = At<f32>((void*)t428, -0x4);
u32 v566 = At<u32>((void*)v554, 0x38);
u32 v567 = At<u32>((void*)v554, 0x3C);
u64 t429 = (u64)((u64)v566 & 0x7FFull);
f32 t430 = v564 * v561;
u64 t431 = (u64)((u64)v567 & 0x7FFull);
u64 t432 = (u64)&((f32*)(v555))[t429];
f32 t433 = v563 * v560;
f32 t434 = v565 * v562;
u64 t435 = (u64)&((f32*)(v555))[t431];
f32 v568 = At<f32>((void*)t432, 0x8);
f32 v569 = At<f32>((void*)t432, 0xC);
f32 v570 = At<f32>((void*)t432, 0x0);
f32 v571 = At<f32>((void*)t432, 0x4);
f32 t436 = t433 * v569;
f32 t437 = t430 * v571;
f32 t438 = t430 * v568;
f32 t439 = __builtin_elementwise_fma(v571, t433, t438);
f32 t440 = t434 * v568;
f32 t441 = __builtin_elementwise_fma(v570, t433, t440);
f32 t442 = __builtin_elementwise_fma(v570, t430, t436);
f32 t443 = __builtin_elementwise_fma(v570, t434, t437);
f32 t444 = __builtin_elementwise_fma(-(t430), v569, t441);
f32 t445 = __builtin_elementwise_fma(v569, t434, t439);
f32 t446 = __builtin_elementwise_fma(-(t434), v571, t442);
f32 t447 = __builtin_elementwise_fma(-(t433), v568, t443);
f32 t448 = v571 * t445;
f32 t449 = __builtin_elementwise_fma(t444, v570, t448);
f32 t450 = v568 * t445;
f32 t451 = __builtin_elementwise_fma(t446, v570, t450);
f32 t452 = v569 * t445;
f32 t453 = __builtin_elementwise_fma(t447, v570, t452);
f32 t454 = __builtin_elementwise_fma(-(t446), v569, t449);
f32 t455 = __builtin_elementwise_fma(-(t447), v571, t451);
f32 t456 = __builtin_elementwise_fma(-(t444), v568, t453);
f32 t457 = __builtin_elementwise_fma(v568, t447, t454);
f32 t458 = __builtin_elementwise_fma(v569, t444, t455);
f32 v572 = At<f32>((void*)t435, 0x0);
f32 v573 = At<f32>((void*)t435, 0x4);
f32 t459 = __builtin_elementwise_fma(v571, t446, t456);
f32 v574 = At<f32>((void*)t435, 0x8);
At<u8>(frame, 0x64) = 0x1;
f32 t460 = v572 + t457;
f32 t461 = v573 + t458;
At<f32>(frame, 0x58) = t460;
At<f32>(frame, 0x5C) = t461;
f32 t462 = v574 + t459;
At<f32>(frame, 0x60) = t462;
m943 = t462;
m944 = t461;
m949 = t459;
m951 = v572;
m952 = v573;
m953 = v574;
m954 = v568;
m955 = v569;
}
u32 m961;
if (((m941 >> 8) & 1) == 0) {
m961 = 0x1;
} else {
u64 v575 = self->mUnk1A0;
u32 v576 = (u32)At<u8>((void*)v575, 0x27E);
m961 = v576;
}
Floats4f r50 = Fn_710031C78C(self, (u64)m961, 0x0, (frame + 0x80), (frame + 0x58), (frame + 0x40), m943, m944, m949, m951, m952, m953, m954, m955);
u64 v577 = self->mUnk18;
u64 v578 = self->mUnk4F0;
u64 v579 = self->mUnk38;
f32 v580 = self->mUnkB4;
f32 v581 = self->mUnkB8;
f32 t463 = v580 + v581;
u32 v582 = At<u32>((void*)v577, 0x34);
u64 t464 = (u64)((u8*)v578) + l41;
u64 v583 = At<u64>((void*)t464, 0x0);
u64 t465 = (u64)((u64)v582 & 0x7FFull);
u64 v584 = At<u64>((void*)v583, 0x38);
u64 t466 = (u64)&((f32*)(v579))[t465];
u64 v585 = At<u64>((void*)v583, 0x18);
u32 v586 = At<u32>((void*)v585, 0x28);
u64 t467 = (u64)((u64)v586 & 0x7FFull);
u64 t468 = (u64)&((f32*)(v584))[t467];
At<f32>((void*)t468, 0x0) = r50.f0;
At<f32>((void*)t468, 0x4) = r50.f1;
At<f32>((void*)t468, 0x8) = r50.f2;
At<f32>((void*)t468, 0xC) = r50.f3;
f32 v587 = At<f32>((void*)t427, 0x0);
f32 v588 = At<f32>((void*)t427, 0x4);
u32 v589 = At<u32>((void*)v585, 0x30);
u64 t469 = (u64)((u64)v589 & 0x7FFull);
f32 t470 = v587 + -0.0009765625f;
f32 t471 = v588 + -0.0009765625f;
u64 v590 = At<u64>((void*)v583, 0x38);
u64 t472 = (u64)&((f32*)(v590))[t469];
f32 t473 = (t470 >= 0.0f) ? v587 : 0.0009765625f;
f32 v591 = At<f32>((void*)t427, 0x8);
f32 t474 = (t471 >= 0.0f) ? v588 : 0.0009765625f;
f32 t475 = v591 + -0.0009765625f;
At<f32>((void*)t472, 0x0) = t473;
At<f32>((void*)t472, 0x4) = t474;
f32 t476 = (t475 >= 0.0f) ? v591 : 0.0009765625f;
At<f32>((void*)t472, 0x8) = t476;
u32 v592 = At<u32>((void*)v585, 0x2C);
u64 v593 = At<u64>((void*)v583, 0x38);
u64 t477 = (u64)((u64)v592 & 0x7FFull);
u64 t478 = (u64)&((f32*)(v593))[t477];
u64 v594 = At<u64>(frame, 0x58);
At<u64>((void*)t478, 0x0) = v594;
u32 v595 = At<u32>(frame, 0x60);
At<u32>((void*)t478, 0x8) = v595;
u32 v596 = At<u32>((void*)v585, 0x34);
u64 v597 = At<u64>((void*)v583, 0x38);
u64 t479 = (u64)((u64)v596 & 0x7FFull);
u64 t480 = (u64)&((f32*)(v597))[t479];
u64 v598 = At<u64>((void*)t466, 0x0);
u64 v599 = At<u64>((void*)t466, 0x8);
At<u64>((void*)t480, 0x0) = v598;
At<u64>((void*)t480, 0x8) = v599;
At<f32>((void*)v583, 0xB4) = t463;
u64 v600 = self->mUnk4F0;
u64 t481 = (u64)((u8*)v600) + l41;
u64 v601 = At<u64>((void*)t481, 0x0);
u64 v602 = At<u64>((void*)v601, 0x0);
u64 v603 = At<u64>((void*)v602, 0xC8);
((void (*)(u64, f32, f32, f32, f32, f32, f32))v603)(v601, t476, t473, t474, 0.0009765625f, t463, v591);
u64 v604 = self->mUnk4F0;
u64 t482 = (u64)((u8*)v604) + l41;
u64 v605 = At<u64>((void*)t482, 0x0);
u64 v606 = At<u64>((void*)v605, 0x0);
u64 v607 = At<u64>((void*)v606, 0xA0);
Pair2 p52 = ((Pair2 (*)(u64, u32))v607)(v605, 0x1);
u64 r52 = p52.x;
u64 y52 = p52.y;
u64 v608 = self->mUnk4F0;
u64 t483 = (u64)((u8*)v608) + l41;
u64 v609 = At<u64>((void*)t483, 0x0);
m967 = v609;
m968 = y52;
m969 = 0x0;
}
u32 v610 = At<u32>((void*)m967, 0x2C);
u64 m981;
u64 m982;
u64 m983;
if (v610 != 0) {
u64 v611 = At<u64>((void*)m967, 0x0);
u64 v612 = At<u64>((void*)v611, 0xD0);
Pair2 p53 = ((Pair2 (*)(u64, u32))v612)(m967, 0x1);
u64 r53 = p53.x;
u64 y53 = p53.y;
m981 = r53;
m982 = y53;
m983 = 0x0;
} else {
m981 = m967;
m982 = m968;
m983 = m969;
}
u64 v613 = At<u64>(frame, 0x38);
At<u32>((void*)v613, 0x1C) = (u32)l40;
m1042 = m981;
m1043 = m982;
m1044 = m983;
break;
} else {
u32 v614 = (u32)At<u8>((void*)v549, 0xCC);
if (((v614 >> 3) & 1) != 0) {
goto tail16;
} else {
u32 v615 = (u32)At<u8>((void*)v74, 0xCF);
u64 m1014;
u64 m1015;
u64 m1016;
if (v615 == 0) {
m1014 = v549;
m1015 = m933;
m1016 = v548;
} else {
u64 v616 = self->mUnk18;
u64 v617 = self->mUnk38;
u32 v618 = At<u32>((void*)v616, 0x40);
u64 t484 = (u64)((u64)v618 & 0x7FFull);
u64 t485 = (u64)&((f32*)(v617))[t484];
u32 v619 = (u32)At<u8>(frame, 0x64);
f32 m990;
f32 m991;
f32 m996;
f32 m998;
f32 m999;
f32 m1000;
f32 m1001;
f32 m1002;
if (v619 != 0) {
m990 = m928;
m991 = m929;
m996 = m930;
m998 = m931;
m999 = JUNK_S(4);
m1000 = JUNK_S(5);
m1001 = JUNK_S(6);
m1002 = JUNK_S(7);
} else {
u64 v620 = self->mUnk520;
u64 v621 = (u64)(s32)self->mUnk518;
u64 t486 = (u64)(v620 + (u64)(s64)(s32)(u32)v621 * (u64)(s64)(s32)0xCu);
f32 v622 = At<f32>((void*)t485, 0x0);
f32 v623 = At<f32>((void*)t485, 0x4);
f32 v624 = At<f32>((void*)t485, 0x8);
f32 v625 = At<f32>((void*)t486, -0xC);
f32 v626 = At<f32>((void*)t486, -0x8);
f32 v627 = At<f32>((void*)t486, -0x4);
u32 v628 = At<u32>((void*)v616, 0x38);
u32 v629 = At<u32>((void*)v616, 0x3C);
u64 t487 = (u64)((u64)v628 & 0x7FFull);
f32 t488 = v626 * v623;
u64 t489 = (u64)((u64)v629 & 0x7FFull);
u64 t490 = (u64)&((f32*)(v617))[t487];
f32 t491 = v625 * v622;
f32 t492 = v627 * v624;
u64 t493 = (u64)&((f32*)(v617))[t489];
f32 v630 = At<f32>((void*)t490, 0x8);
f32 v631 = At<f32>((void*)t490, 0xC);
f32 v632 = At<f32>((void*)t490, 0x0);
f32 v633 = At<f32>((void*)t490, 0x4);
f32 t494 = t491 * v631;
f32 t495 = t488 * v633;
f32 t496 = t488 * v630;
f32 t497 = __builtin_elementwise_fma(v633, t491, t496);
f32 t498 = t492 * v630;
f32 t499 = __builtin_elementwise_fma(v632, t491, t498);
f32 t500 = __builtin_elementwise_fma(v632, t488, t494);
f32 t501 = __builtin_elementwise_fma(v632, t492, t495);
f32 t502 = __builtin_elementwise_fma(-(t488), v631, t499);
f32 t503 = __builtin_elementwise_fma(v631, t492, t497);
f32 t504 = __builtin_elementwise_fma(-(t492), v633, t500);
f32 t505 = __builtin_elementwise_fma(-(t491), v630, t501);
f32 t506 = v633 * t503;
f32 t507 = __builtin_elementwise_fma(t502, v632, t506);
f32 t508 = v630 * t503;
f32 t509 = __builtin_elementwise_fma(t504, v632, t508);
f32 t510 = v631 * t503;
f32 t511 = __builtin_elementwise_fma(t505, v632, t510);
f32 t512 = __builtin_elementwise_fma(-(t504), v631, t507);
f32 t513 = __builtin_elementwise_fma(-(t505), v633, t509);
f32 t514 = __builtin_elementwise_fma(-(t502), v630, t511);
f32 t515 = __builtin_elementwise_fma(v630, t505, t512);
f32 t516 = __builtin_elementwise_fma(v631, t502, t513);
f32 v634 = At<f32>((void*)t493, 0x0);
f32 v635 = At<f32>((void*)t493, 0x4);
f32 t517 = __builtin_elementwise_fma(v633, t504, t514);
f32 v636 = At<f32>((void*)t493, 0x8);
At<u8>(frame, 0x64) = 0x1;
f32 t518 = v634 + t515;
f32 t519 = v635 + t516;
At<f32>(frame, 0x58) = t518;
At<f32>(frame, 0x5C) = t519;
f32 t520 = v636 + t517;
At<f32>(frame, 0x60) = t520;
m990 = t520;
m991 = t519;
m996 = t517;
m998 = v634;
m999 = v635;
m1000 = v636;
m1001 = v630;
m1002 = v631;
}
u32 m1008;
if (((m941 >> 8) & 1) == 0) {
m1008 = 0x1;
} else {
u64 v637 = self->mUnk1A0;
u32 v638 = (u32)At<u8>((void*)v637, 0x27E);
m1008 = v638;
}
Floats4f r54 = Fn_710031C78C(self, (u64)m1008, 0x0, (frame + 0x80), (frame + 0x58), (frame + 0x40), m990, m991, m996, m998, m999, m1000, m1001, m1002);
u64 v639 = self->mUnk18;
u64 v640 = self->mUnk4F0;
u64 v641 = self->mUnk38;
f32 v642 = self->mUnkB4;
f32 v643 = self->mUnkB8;
f32 t521 = v642 + v643;
u32 v644 = At<u32>((void*)v639, 0x34);
u64 t522 = (u64)((u8*)v640) + l41;
u64 v645 = At<u64>((void*)t522, 0x0);
u64 t523 = (u64)((u64)v644 & 0x7FFull);
u64 v646 = At<u64>((void*)v645, 0x38);
u64 t524 = (u64)&((f32*)(v641))[t523];
u64 v647 = At<u64>((void*)v645, 0x18);
u32 v648 = At<u32>((void*)v647, 0x28);
u64 t525 = (u64)((u64)v648 & 0x7FFull);
u64 t526 = (u64)&((f32*)(v646))[t525];
At<f32>((void*)t526, 0x0) = r54.f0;
At<f32>((void*)t526, 0x4) = r54.f1;
At<f32>((void*)t526, 0x8) = r54.f2;
At<f32>((void*)t526, 0xC) = r54.f3;
f32 v649 = At<f32>((void*)t485, 0x0);
f32 v650 = At<f32>((void*)t485, 0x4);
u32 v651 = At<u32>((void*)v647, 0x30);
u64 t527 = (u64)((u64)v651 & 0x7FFull);
f32 t528 = v649 + -0.0009765625f;
f32 t529 = v650 + -0.0009765625f;
u64 v652 = At<u64>((void*)v645, 0x38);
u64 t530 = (u64)&((f32*)(v652))[t527];
f32 t531 = (t528 >= 0.0f) ? v649 : 0.0009765625f;
f32 v653 = At<f32>((void*)t485, 0x8);
f32 t532 = (t529 >= 0.0f) ? v650 : 0.0009765625f;
f32 t533 = v653 + -0.0009765625f;
At<f32>((void*)t530, 0x0) = t531;
At<f32>((void*)t530, 0x4) = t532;
f32 t534 = (t533 >= 0.0f) ? v653 : 0.0009765625f;
At<f32>((void*)t530, 0x8) = t534;
u32 v654 = At<u32>((void*)v647, 0x2C);
u64 v655 = At<u64>((void*)v645, 0x38);
u64 t535 = (u64)((u64)v654 & 0x7FFull);
u64 t536 = (u64)&((f32*)(v655))[t535];
u64 v656 = At<u64>(frame, 0x58);
At<u64>((void*)t536, 0x0) = v656;
u32 v657 = At<u32>(frame, 0x60);
At<u32>((void*)t536, 0x8) = v657;
u32 v658 = At<u32>((void*)v647, 0x34);
u64 v659 = At<u64>((void*)v645, 0x38);
u64 t537 = (u64)((u64)v658 & 0x7FFull);
u64 t538 = (u64)&((f32*)(v659))[t537];
u64 v660 = At<u64>((void*)t524, 0x0);
u64 v661 = At<u64>((void*)t524, 0x8);
At<u64>((void*)t538, 0x0) = v660;
At<u64>((void*)t538, 0x8) = v661;
At<f32>((void*)v645, 0xB4) = t521;
u64 v662 = self->mUnk4F0;
u64 t539 = (u64)((u8*)v662) + l41;
u64 v663 = At<u64>((void*)t539, 0x0);
u64 v664 = At<u64>((void*)v663, 0x0);
u64 v665 = At<u64>((void*)v664, 0xC8);
((void (*)(u64, f32, f32, f32, f32, f32, f32))v665)(v663, t534, t531, t532, 0.0009765625f, t521, v653);
u64 v666 = self->mUnk4F0;
u64 t540 = (u64)((u8*)v666) + l41;
u64 v667 = At<u64>((void*)t540, 0x0);
u64 v668 = At<u64>((void*)v667, 0x0);
u64 v669 = At<u64>((void*)v668, 0xA0);
Pair2 p56 = ((Pair2 (*)(u64, u32))v669)(v667, 0x1);
u64 r56 = p56.x;
u64 y56 = p56.y;
u64 v670 = self->mUnk4F0;
u64 t541 = (u64)((u8*)v670) + l41;
u64 v671 = At<u64>((void*)t541, 0x0);
m1014 = v671;
m1015 = y56;
m1016 = 0x0;
}
u32 v672 = At<u32>((void*)m1014, 0x2C);
u64 m1028;
u64 m1029;
u64 m1030;
if (v672 != 0) {
u64 v673 = At<u64>((void*)m1014, 0x0);
u64 v674 = At<u64>((void*)v673, 0xD0);
Pair2 p57 = ((Pair2 (*)(u64, u32))v674)(m1014, 0x1);
u64 r57 = p57.x;
u64 y57 = p57.y;
m1028 = r57;
m1029 = y57;
m1030 = 0x0;
} else {
m1028 = m1014;
m1029 = m1015;
m1030 = m1016;
}
u64 v675 = At<u64>(frame, 0x38);
At<u32>((void*)v675, 0x1C) = (u32)l40;
m1042 = m1028;
m1043 = m1029;
m1044 = m1030;
break;
}
}
}
tail16:;
{
if ((u64)v547 != (u64)((u64)l40 + 0x1)) {
u64 nl39 = v549;
u64 nl40 = (u64)((u64)l40 + 0x1);
u64 nl41 = (u64)((u64)l41 + 0x10);
l39 = nl39;
l40 = nl40;
l41 = nl41;
continue;
} else {
m1042 = v549;
m1043 = m933;
m1044 = v548;
break;
}
}
}
m1058 = m1042;
m1059 = m1043;
m1060 = m1044;
}
m1074 = m1058;
m1075 = m1059;
m1076 = m1060;
} else {
m1074 = m932;
m1075 = m933;
m1076 = m934;
}
u64 v676 = At<u64>(frame, 0x28);
m1090 = m1074;
m1091 = m1075;
m1092 = m1076;
m1093 = v676;
m1094 = 0x8;
m1098 = 0xFFFFFFFFFFFFFFFF;
m1101 = l19;
m1103 = (u64)m716;
break;
} else {
u32 t542 = (u32)((u32)l19 + 0x1u);
if (v39 != t542) {
u64 nl18 = (u64)((u64)l18 + 0x10);
u64 nl19 = (u64)t542;
u64 nl20 = (u64)((u64)l20 + 0x1);
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
} else {
m1090 = l9;
m1091 = l10;
m1092 = (u64)v41;
m1093 = l12;
m1094 = l13;
m1098 = l14;
m1101 = (u64)v39;
m1103 = l17;
break;
}
}
}
m1110 = m1090;
m1111 = m1091;
m1112 = m1092;
m1113 = m1093;
m1114 = m1094;
m1118 = m1098;
m1121 = m1101;
m1123 = m1103;
}
u32 t543 = (u32)((u32)l15 + 0x1u);
if (t543 != (u32)a2) {
u64 nl9 = m1110;
u64 nl10 = m1111;
u64 nl11 = m1112;
u64 nl12 = m1113;
u64 nl13 = m1114;
u64 nl14 = m1118;
u64 nl15 = (u64)t543;
u64 nl16 = m1121;
u64 nl17 = m1123;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
l16 = nl16;
l17 = nl17;
continue;
} else {
m1130 = m1110;
break;
}
}
}
m1157 = m1130;
}
return m1157;
}
