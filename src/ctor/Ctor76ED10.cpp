// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, u64, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64, void*) __asm__("Fn_7100507A34");
u64 Fn_710076FAE8(void*) __asm__("Fn_710076FAE8");
u64 Fn_710076FC74(void*, void*) __asm__("Fn_710076FC74");
u64 Fn_710076FD1C(void*) __asm__("Fn_710076FD1C");
u64 Fn_ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
void Fn_ActiveList43F518_SetActive(void*, u64, void*, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u64 Fn_ApplyBlendToTargets0C3ED4(void*, u64, void*, void*, f32) __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
Floats4f Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Get13F5B0(void*, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z9Get13F5B0P9Obj13F5B0mmmf");
u64 Fn_Init76FB30(void*) __asm__("_Z10Init76FB30P9Obj76FB30");
u64 Fn_Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj76ED10 {
u8 mPad0[0x18];
u32 mUnk18;  // 0x18
u8 mUnk1C;  // 0x1C
u8 mPad1D[0x3];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x10];
u64 mUnk48;  // 0x48
u8 mPad50[0x30];
u64 mUnk80;  // 0x80
f32 mUnk88;  // 0x88
f32 mUnk8C;  // 0x8C
f32 mUnk90;  // 0x90
u8 mPad94[0x8];
u8 mUnk9C;  // 0x9C
u8 mPad9D[0x3];
u8 mUnkA0;  // 0xA0
u8 mPadA1[0x7];
f32 mUnkA8;  // 0xA8
u8 mPadAC[0x4];
u64 mUnkB0;  // 0xB0
};

u64 Init76ED10(Obj76ED10* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710076ED10
u64 Init76ED10(Obj76ED10* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(8) u8 loc8[0x38];
u32 v0 = At<u32>(a2, 0x40);
u32 m512;
if ((s32)v0 <= (s32)0x1BB7C10Fu) {
u64 m231;
if ((s32)v0 > (s32)0xE2E98EB3u) {
if (v0 != 0x1412E5CDu) {
if (v0 != 0xF8D6F42Cu) {
if (v0 != 0xE2E98EB4u) {
return Fn_710042FD18(self, a1, a2);
} else {
u32 v1 = (u32)self->mUnk1C;
u32 t0 = (u32)(v1 & 0xF8u);
if (t0 != 0xD8u) {
m231 = (u64)(u64)self;
goto tail1;
} else {
u64 v2 = self->mUnk30;
f32 v3 = self->mUnk88;
Floats4f r1 = Fn_EvaluateCurveRaw((u8*)v2 + 0x8, 0x0, v3, f1, f2, f3, f4, f5, f6, f7);
u32 v4 = (u32)(s8)At<u8>((void*)v2, 0x32);
f32 m18;
f32 m19;
f32 m20;
f32 m21;
f32 m22;
if (v4 == 0x1u) {
f32 v5 = At<f32>((void*)v2, 0x28);
f32 v6 = At<f32>((void*)v2, 0x2C);
f32 t1 = v5 - r1.f0;
f32 t2 = (t1 >= 0.0f) ? v5 : r1.f0;
f32 t3 = t2 - v6;
f32 t4 = (t3 >= 0.0f) ? v6 : t2;
m18 = t4;
m19 = t3;
m20 = v6;
m21 = t1;
m22 = JUNK_S(4);
} else {
f32 m12;
f32 m13;
f32 m14;
f32 m15;
f32 m16;
if (v4 == 0x2u) {
f32 v7 = At<f32>((void*)v2, 0x28);
f32 v8 = At<f32>((void*)v2, 0x2C);
f32 t5 = v8 - v7;
f32 m7;
f32 m8;
f32 m9;
f32 m10;
if (!(t5 > 0.0f)) {
m7 = v7;
m8 = v7;
m9 = v8;
m10 = JUNK_S(4);
} else {
f32 t6 = v8 + 1.1920928955078125e-07f;
f32 m3;
f32 m4;
f32 m5;
if (r1.f0 > t6) {
f32 t7 = r1.f0 - v8;
f32 t8 = t7 / t5;
u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);
u32 t10 = (u32)(t9 + 0x1u);
f32 t11 = (f32)(s32)t10;
f32 t12 = __builtin_elementwise_fma(-(t5), t11, r1.f0);
m3 = t12;
m4 = t11;
m5 = v8;
} else {
f32 t13 = v7 + -1.1920928955078125e-07f;
f32 m0;
f32 m1;
if (!(r1.f0 < t13)) {
m0 = r1.f0;
m1 = v7;
} else {
f32 t14 = r1.f0 - v7;
f32 t15 = t14 / t5;
u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
u32 t17 = (u32)(((s32)(t16 - 0x0u) < 0) ? -t16 : t16);
u32 t18 = (u32)(t17 + 0x1u);
f32 t19 = (f32)(s32)t18;
f32 t20 = __builtin_elementwise_fma(t5, t19, r1.f0);
m0 = t20;
m1 = t19;
}
m3 = m0;
m4 = m1;
m5 = t13;
}
m7 = m3;
m8 = m4;
m9 = m5;
m10 = t6;
}
m12 = m7;
m13 = t5;
m14 = m8;
m15 = m9;
m16 = m10;
} else {
m12 = r1.f0;
m13 = r1.f1;
m14 = r1.f2;
m15 = r1.f3;
m16 = JUNK_S(4);
}
m18 = m12;
m19 = m13;
m20 = m14;
m21 = m15;
m22 = m16;
}
return Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0xB8, a1, self, (u8*)a2 + 0x8, m18);
}
}
} else {
u32 v9 = (u32)self->mUnk1C;
u32 t21 = (u32)(v9 & 0xF8u);
if (t21 != 0xD8u) {
m231 = (u64)(u64)self;
goto tail1;
} else {
u64 v10 = At<u64>(a2, 0x48);
u32 v11 = (u32)self->mUnk9C;
f32 v12 = self->mUnk88;
f32 v13 = self->mUnk8C;
f32 v14 = At<f32>((void*)v10, 0x8);
u32 m26;
u32 m24;
u32 m25;
if (!(v12 > v13)) {
m24 = 0x0;
goto tail4;
}
{
if (!(v13 >= v14)) {
m24 = 0x0;
goto tail4;
}
if (!((u32)(v11 & 0xFFFFFFBFu) == 0)) {
m24 = 0x1;
goto tail4;
}
self->mUnk9C = 0x0;
m26 = 0x0;
m25 = 0x1;
goto tail5;
}
tail4:;
{
m26 = v11;
m25 = m24;
}
tail5:;
f32 v15 = self->mUnk90;
u32 m29;
if (!(v12 < v15)) {
m29 = m25;
} else {
u32 m27;
if (v15 <= v14) {
u32 t22 = (u32)(m26 & 0xFFFFFFBFu);
if (!(t22 != 0x1u)) {
self->mUnk9C = (u8)t22;
}
m27 = 0x2;
} else {
m27 = m25;
}
m29 = m27;
}
u64 v16 = self->mUnk80;
self->mUnk88 = v14;
f32 m32;
f32 m33;
f32 m34;
f32 m35;
f32 m36;
f32 m37;
f32 m38;
if (v16 != 0) {
u64 v17 = At<u64>((void*)v16, 0x0);
u64 v18 = At<u64>((void*)v17, 0x60);
Floats4f r3 = ((Floats4f (*)(u64, u64, void*, f32, f32, f32))v18)(v16, a1, a2, v14, v15, f2);
m32 = r3.f1;
m33 = r3.f2;
m34 = r3.f3;
m35 = JUNK_S(4);
m36 = JUNK_S(5);
m37 = JUNK_S(6);
m38 = JUNK_S(7);
} else {
m32 = v15;
m33 = f2;
m34 = f3;
m35 = f4;
m36 = f5;
m37 = f6;
m38 = f7;
}
u64 v19 = self->mUnk48;
f32 m52;
f32 m53;
f32 m54;
f32 m55;
f32 m56;
f32 m57;
f32 m58;
if (v19 == 0) {
m52 = m32;
m53 = m33;
m54 = m34;
m55 = m35;
m56 = m36;
m57 = m37;
m58 = m38;
} else {
u64 v20 = self->mUnk80;
u32 m50;
if (v20 == 0) {
u32 v21 = (u32)self->mUnk9C;
u32 m49;
if (((v21 >> 6) & 1) != 0) {
u32 v22 = (u32)self->mUnkA0;
u32 t23 = (u32)((v22 == 0x0u) ? 1 : 0);
m49 = t23;
} else {
m49 = 0x0;
}
m50 = m49;
} else {
m50 = 0x1;
}
u32 v23 = (u32)self->mUnk1C;
u32 t24 = (u32)(v23 & 0xF8u);
u32 t25 = (u32)((t24 != 0xD8u) ? 0x0u : m50);
u64 v24 = At<u64>((void*)v19, 0x0);
u64 v25 = At<u64>((void*)v24, 0x10);
Floats4f r4 = ((Floats4f (*)(u64, void*, u64, f32, f32))v25)(v19, (u8*)self + 0x40, (u64)t25, JUNK_S(0), JUNK_S(1));
m52 = r4.f1;
m53 = r4.f2;
m54 = r4.f3;
m55 = JUNK_S(4);
m56 = JUNK_S(5);
m57 = JUNK_S(6);
m58 = JUNK_S(7);
}
u32 t26 = (u32)((v11 >> 6) & 0x1);
return Fn_Get13F5B0(self, a1, (u64)t26, (u64)m29, v12, m52, m53, m54, m55, m56, m57, m58);
}
}
} else {
u32 v26 = (u32)self->mUnk1C;
u32 t27 = (u32)(v26 & 0xF8u);
u64 m211;
if (t27 != 0xD8u) {
m211 = (u64)(u64)self;
} else {
u64 v27 = self->mUnk30;
f32 v28 = self->mUnk88;
f32 v29 = self->mUnk8C;
f32 v30 = At<f32>((void*)v27, 0x98);
if (!(!(v28 > v29))) {
if (v29 >= v30) {
u32 v31 = (u32)self->mUnk9C;
if (!((u32)(v31 & 0xFFFFFFBFu) != 0)) {
self->mUnk9C = 0x0;
}
}
}
f32 v32 = self->mUnk90;
if (!(!(v28 < v32))) {
if (v32 <= v30) {
u32 v33 = (u32)self->mUnk9C;
u32 t28 = (u32)(v33 & 0xFFFFFFBFu);
if (!(t28 != 0x1u)) {
self->mUnk9C = (u8)t28;
}
}
}
u64 v34 = self->mUnk80;
self->mUnk88 = v30;
u64 m81;
f32 m74;
f32 m75;
f32 m76;
f32 m77;
f32 m78;
f32 m79;
f32 m80;
if (v34 != 0) {
u64 v35 = At<u64>((void*)v34, 0x0);
u64 v36 = At<u64>((void*)v35, 0x60);
Floats4f r6 = ((Floats4f (*)(u64, u64, void*, f32, f32, f32))v36)(v34, a1, a2, v30, v28, v32);
u64 v37 = self->mUnk30;
m81 = v37;
m74 = r6.f1;
m75 = r6.f2;
m76 = r6.f3;
m77 = JUNK_S(4);
m78 = JUNK_S(5);
m79 = JUNK_S(6);
m80 = JUNK_S(7);
} else {
m81 = v27;
m74 = v28;
m75 = v32;
m76 = f3;
m77 = f4;
m78 = f5;
m79 = f6;
m80 = f7;
}
f32 v38 = At<f32>((void*)m81, 0x9C);
self->mUnkA8 = v38;
u64 v39 = At<u64>((void*)m81, 0x68);
u64 m99;
f32 m91;
f32 m92;
f32 m93;
f32 m94;
f32 m95;
f32 m96;
f32 m97;
f32 m98;
if (v39 != 0) {
u64 r7 = Fn_QueryOrDefault((u8*)m81 + 0x68);
m99 = r7;
m91 = JUNK_S(0);
m92 = JUNK_S(1);
m93 = JUNK_S(2);
m94 = JUNK_S(3);
m95 = JUNK_S(4);
m96 = JUNK_S(5);
m97 = JUNK_S(6);
m98 = JUNK_S(7);
} else {
m99 = 0x0;
m91 = v38;
m92 = m74;
m93 = m75;
m94 = m76;
m95 = m77;
m96 = m78;
m97 = m79;
m98 = m80;
}
u64 v40 = self->mUnkB0;
u64 m135;
f32 m128;
f32 m129;
f32 m130;
f32 m131;
f32 m132;
f32 m133;
f32 m134;
if (v40 != m99) {
self->mUnkB0 = m99;
u64 m117;
f32 m110;
f32 m111;
f32 m112;
f32 m113;
f32 m114;
f32 m115;
f32 m116;
if (v40 == 0) {
m117 = m99;
m110 = m92;
m111 = m93;
m112 = m94;
m113 = m95;
m114 = m96;
m115 = m97;
m116 = m98;
} else {
u64 v41 = At<u64>((void*)v40, 0x0);
u64 v42 = At<u64>((void*)v41, 0x8);
Floats4f r8 = ((Floats4f (*)(u64, f32, f32, f32))v42)(v40, m91, m92, m93);
u64 v43 = self->mUnkB0;
m117 = v43;
m110 = r8.f1;
m111 = r8.f2;
m112 = r8.f3;
m113 = JUNK_S(4);
m114 = JUNK_S(5);
m115 = JUNK_S(6);
m116 = JUNK_S(7);
}
m135 = m117;
m128 = m110;
m129 = m111;
m130 = m112;
m131 = m113;
m132 = m114;
m133 = m115;
m134 = m116;
} else {
m135 = m99;
m128 = m92;
m129 = m93;
m130 = m94;
m131 = m95;
m132 = m96;
m133 = m97;
m134 = m98;
}
u64 v44 = self->mUnk30;
u64 m156;
f32 m146;
f32 m147;
f32 m148;
f32 m149;
f32 m150;
f32 m151;
f32 m152;
if (m135 != 0) {
u64 v45 = At<u64>((void*)m135, 0x0);
f32 v46 = At<f32>((void*)v44, 0x9C);
u64 v47 = At<u64>((void*)v45, 0x28);
((void (*)(u64, f32, f32, f32))v47)(m135, v46, JUNK_S(1), JUNK_S(2));
u64 v48 = self->mUnkB0;
f32 v49 = self->mUnkA8;
u64 v50 = At<u64>((void*)v48, 0x0);
u64 v51 = At<u64>((void*)v50, 0x38);
((void (*)(u64, f32))v51)(v48, v49);
u64 v52 = self->mUnkB0;
f32 v53 = self->mUnkA8;
u64 v54 = At<u64>((void*)v52, 0x0);
u64 v55 = At<u64>((void*)v54, 0x30);
Floats4f r11 = ((Floats4f (*)(u64, f32))v55)(v52, v53);
u64 v56 = self->mUnk30;
m156 = v56;
m146 = r11.f1;
m147 = r11.f2;
m148 = r11.f3;
m149 = JUNK_S(4);
m150 = JUNK_S(5);
m151 = JUNK_S(6);
m152 = JUNK_S(7);
} else {
m156 = v44;
m146 = m128;
m147 = m129;
m148 = m130;
m149 = m131;
m150 = m132;
m151 = m133;
m152 = m134;
}
f32 v57 = self->mUnk88;
f32 r12 = ((f32 (*)(void*, u64, f32))Fn_EvaluateCurveRaw)((u8*)m156 + 0x8, 0x0, v57);
u32 v58 = (u32)(s8)At<u8>((void*)m156, 0x32);
f32 m182;
if (v58 == 0x1u) {
f32 v59 = At<f32>((void*)m156, 0x28);
f32 v60 = At<f32>((void*)m156, 0x2C);
f32 t29 = v59 - r12;
f32 t30 = (t29 >= 0.0f) ? v59 : r12;
f32 t31 = t30 - v60;
f32 t32 = (t31 >= 0.0f) ? v60 : t30;
m182 = t32;
} else {
f32 m176;
if (v58 == 0x2u) {
f32 v61 = At<f32>((void*)m156, 0x28);
f32 v62 = At<f32>((void*)m156, 0x2C);
f32 t33 = v62 - v61;
f32 m171;
if (!(t33 > 0.0f)) {
m171 = v61;
} else {
f32 t34 = v62 + 1.1920928955078125e-07f;
f32 m167;
if (r12 > t34) {
f32 t35 = r12 - v62;
f32 t36 = t35 / t33;
u32 t37 = (u32)(t36 != t36 ? 0 : t36 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t36 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t36);
u32 t38 = (u32)(t37 + 0x1u);
f32 t39 = (f32)(s32)t38;
f32 t40 = __builtin_elementwise_fma(-(t33), t39, r12);
m167 = t40;
} else {
f32 t41 = v61 + -1.1920928955078125e-07f;
f32 m164;
if (!(r12 < t41)) {
m164 = r12;
} else {
f32 t42 = r12 - v61;
f32 t43 = t42 / t33;
u32 t44 = (u32)(t43 != t43 ? 0 : t43 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t43 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t43);
u32 t45 = (u32)(((s32)(t44 - 0x0u) < 0) ? -t44 : t44);
u32 t46 = (u32)(t45 + 0x1u);
f32 t47 = (f32)(s32)t46;
f32 t48 = __builtin_elementwise_fma(t33, t47, r12);
m164 = t48;
}
m167 = m164;
}
m171 = m167;
}
m176 = m171;
} else {
m176 = r12;
}
m182 = m176;
}
u64 v63 = self->mUnk20;
u32 v64 = self->mUnk18;
f32 t49 = 0.0f - m182;
u64 v65 = At<u64>((void*)v63, 0x38);
At<u32>(loc8, 0x0) = v64;
At<u8>(loc8, 0x34) = 0x1;
f32 t50 = (t49 >= 0.0f) ? 0.0f : m182;
f32 t51 = t50 + -1.0f;
f32 t52 = (t51 >= 0.0f) ? 1.0f : t50;
Floats4f r13 = Fn_memcpy((loc8 + 0x4), v65, 0x30);
u64 r14 = Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0xB8, a1, self, (loc8 + 0x0), t52);
u32 v66 = (u32)self->mUnk1C;
u32 t53 = (u32)(v66 & 0xF8u);
u64 m199;
if (t53 != 0xD8u) {
m199 = r14;
} else {
u32 v67 = (u32)self->mUnk9C;
u32 t54 = (u32)(v67 & 0xFFFFFFBFu);
u64 v68 = self->mUnk48;
self->mUnk9C = (u8)t54;
u64 m192;
if (v68 == 0) {
m192 = v68;
} else {
u64 v69 = self->mUnk80;
u32 t55 = (u32)((v69 != 0x0ull) ? 1 : 0);
u64 v70 = At<u64>((void*)v68, 0x0);
u64 v71 = At<u64>((void*)v70, 0x10);
u64 r15 = ((u64 (*)(u64, void*, u32))v71)(v68, (u8*)self + 0x40, (u64)t55);
m192 = r15;
}
m199 = m192;
}
m211 = m199;
}
m231 = m211;
goto tail1;
}
} else {
if (v0 != 0x8E364FC3u) {
if (v0 != 0xAD05E4FDu) {
if (v0 != 0xE1E545F3u) {
return Fn_710042FD18(self, a1, a2);
} else {
u32 v72 = (u32)self->mUnk1C;
u32 t56 = (u32)(v72 & 0xF8u);
if (t56 != 0xD8u) {
m231 = (u64)(u64)self;
goto tail1;
} else {
u64 r17 = Fn_Init76FB30(self);
u32 v73 = (u32)self->mUnk1C;
u32 t57 = (u32)(v73 & 0xF8u);
if (t57 != 0xD8u) {
m231 = r17;
goto tail1;
} else {
u32 v74 = (u32)self->mUnk9C;
u32 t58 = (u32)(v74 | 0x40u);
u64 v75 = self->mUnk48;
self->mUnk9C = (u8)t58;
if (v75 == 0) {
m231 = v75;
goto tail1;
} else {
u64 v76 = self->mUnk80;
u32 v77 = (u32)self->mUnkA0;
u64 v78 = At<u64>((void*)v75, 0x0);
u32 t59 = (u32)(((v76 == 0x0ull) ? v77 == 0x0u : 1) ? 1 : 0);
u64 v79 = At<u64>((void*)v78, 0x10);
return ((u64 (*)(u64, void*, u64, u64))v79)(v75, (u8*)self + 0x40, (u64)t59, v79);
}
}
}
}
} else {
return Fn_710076FAE8(self);
}
} else {
u32 v80 = (u32)self->mUnk1C;
u32 t60 = (u32)(v80 & 0xF8u);
if (!(t60 != 0xD8u)) {
u32 v81 = (u32)self->mUnk9C;
u32 t61 = (u32)(v81 & 0xC0u);
m512 = t61;
goto tail0;
}
m231 = (u64)(u64)self;
goto tail1;
}
}
tail1:;
{
return m231;
}
} else {
u64 m500;
if ((s32)v0 > (s32)0x3677D3C2u) {
if ((s32)v0 <= (s32)0x453ABC29u) {
if ((s32)v0 <= (s32)0x402DC322u) {
if (v0 != 0x3931DAD2u) {
if (v0 != 0x3677D3C3u) {
return Fn_710042FD18(self, a1, a2);
} else {
u32 v82 = (u32)self->mUnk1C;
u32 t62 = (u32)(v82 & 0xF8u);
if (!(t62 != 0xD8u)) {
u32 v83 = (u32)self->mUnk9C;
u32 t63 = (u32)(v83 & 0x3Fu);
u32 t64 = (u32)(v83 & 0xC0u);
u32 t65 = (u32)((t63 != 0x1u) ? 1 : 0);
u32 t66 = (u32)(t64 | t65);
m512 = t66;
goto tail0;
}
m500 = (u64)(u64)self;
goto tail10;
}
} else {
u32 v84 = (u32)self->mUnk1C;
u32 t67 = (u32)(v84 & 0xF8u);
u64 m384;
if (t67 != 0xD8u) {
m384 = (u64)(u64)self;
} else {
u64 v85 = self->mUnk30;
f32 v86 = self->mUnk88;
f32 v87 = self->mUnk8C;
f32 v88 = At<f32>((void*)v85, 0x98);
if (!(!(v86 > v87))) {
if (v87 >= v88) {
u32 v89 = (u32)self->mUnk9C;
if (!((u32)(v89 & 0xFFFFFFBFu) != 0)) {
self->mUnk9C = 0x0;
}
}
}
f32 v90 = self->mUnk90;
if (!(!(v86 < v90))) {
if (v90 <= v88) {
u32 v91 = (u32)self->mUnk9C;
u32 t68 = (u32)(v91 & 0xFFFFFFBFu);
if (!(t68 != 0x1u)) {
self->mUnk9C = (u8)t68;
}
}
}
u64 v92 = self->mUnk80;
self->mUnk88 = v88;
u64 m254;
f32 m247;
f32 m248;
f32 m249;
f32 m250;
f32 m251;
f32 m252;
f32 m253;
if (v92 != 0) {
u64 v93 = At<u64>((void*)v92, 0x0);
u64 v94 = At<u64>((void*)v93, 0x60);
Floats4f r21 = ((Floats4f (*)(u64, u64, void*, f32, f32, f32))v94)(v92, a1, a2, v88, v86, v90);
u64 v95 = self->mUnk30;
m254 = v95;
m247 = r21.f1;
m248 = r21.f2;
m249 = r21.f3;
m250 = JUNK_S(4);
m251 = JUNK_S(5);
m252 = JUNK_S(6);
m253 = JUNK_S(7);
} else {
m254 = v85;
m247 = v86;
m248 = v90;
m249 = f3;
m250 = f4;
m251 = f5;
m252 = f6;
m253 = f7;
}
f32 v96 = At<f32>((void*)m254, 0x9C);
self->mUnkA8 = v96;
u64 v97 = At<u64>((void*)m254, 0x68);
u64 m272;
f32 m264;
f32 m265;
f32 m266;
f32 m267;
f32 m268;
f32 m269;
f32 m270;
f32 m271;
if (v97 != 0) {
u64 r22 = Fn_QueryOrDefault((u8*)m254 + 0x68);
m272 = r22;
m264 = JUNK_S(0);
m265 = JUNK_S(1);
m266 = JUNK_S(2);
m267 = JUNK_S(3);
m268 = JUNK_S(4);
m269 = JUNK_S(5);
m270 = JUNK_S(6);
m271 = JUNK_S(7);
} else {
m272 = 0x0;
m264 = v96;
m265 = m247;
m266 = m248;
m267 = m249;
m268 = m250;
m269 = m251;
m270 = m252;
m271 = m253;
}
u64 v98 = self->mUnkB0;
u64 m308;
f32 m301;
f32 m302;
f32 m303;
f32 m304;
f32 m305;
f32 m306;
f32 m307;
if (v98 != m272) {
self->mUnkB0 = m272;
u64 m290;
f32 m283;
f32 m284;
f32 m285;
f32 m286;
f32 m287;
f32 m288;
f32 m289;
if (v98 == 0) {
m290 = m272;
m283 = m265;
m284 = m266;
m285 = m267;
m286 = m268;
m287 = m269;
m288 = m270;
m289 = m271;
} else {
u64 v99 = At<u64>((void*)v98, 0x0);
u64 v100 = At<u64>((void*)v99, 0x8);
Floats4f r23 = ((Floats4f (*)(u64, f32, f32, f32))v100)(v98, m264, m265, m266);
u64 v101 = self->mUnkB0;
m290 = v101;
m283 = r23.f1;
m284 = r23.f2;
m285 = r23.f3;
m286 = JUNK_S(4);
m287 = JUNK_S(5);
m288 = JUNK_S(6);
m289 = JUNK_S(7);
}
m308 = m290;
m301 = m283;
m302 = m284;
m303 = m285;
m304 = m286;
m305 = m287;
m306 = m288;
m307 = m289;
} else {
m308 = m272;
m301 = m265;
m302 = m266;
m303 = m267;
m304 = m268;
m305 = m269;
m306 = m270;
m307 = m271;
}
u64 v102 = self->mUnk30;
u64 m329;
f32 m319;
f32 m320;
f32 m321;
f32 m322;
f32 m323;
f32 m324;
f32 m325;
if (m308 != 0) {
u64 v103 = At<u64>((void*)m308, 0x0);
f32 v104 = At<f32>((void*)v102, 0x9C);
u64 v105 = At<u64>((void*)v103, 0x28);
((void (*)(u64, f32, f32, f32))v105)(m308, v104, JUNK_S(1), JUNK_S(2));
u64 v106 = self->mUnkB0;
f32 v107 = self->mUnkA8;
u64 v108 = At<u64>((void*)v106, 0x0);
u64 v109 = At<u64>((void*)v108, 0x38);
((void (*)(u64, f32))v109)(v106, v107);
u64 v110 = self->mUnkB0;
f32 v111 = self->mUnkA8;
u64 v112 = At<u64>((void*)v110, 0x0);
u64 v113 = At<u64>((void*)v112, 0x30);
Floats4f r26 = ((Floats4f (*)(u64, f32))v113)(v110, v111);
u64 v114 = self->mUnk30;
m329 = v114;
m319 = r26.f1;
m320 = r26.f2;
m321 = r26.f3;
m322 = JUNK_S(4);
m323 = JUNK_S(5);
m324 = JUNK_S(6);
m325 = JUNK_S(7);
} else {
m329 = v102;
m319 = m301;
m320 = m302;
m321 = m303;
m322 = m304;
m323 = m305;
m324 = m306;
m325 = m307;
}
f32 v115 = self->mUnk88;
f32 r27 = ((f32 (*)(void*, u64, f32))Fn_EvaluateCurveRaw)((u8*)m329 + 0x8, 0x0, v115);
u32 v116 = (u32)(s8)At<u8>((void*)m329, 0x32);
f32 m355;
if (v116 == 0x1u) {
f32 v117 = At<f32>((void*)m329, 0x28);
f32 v118 = At<f32>((void*)m329, 0x2C);
f32 t69 = v117 - r27;
f32 t70 = (t69 >= 0.0f) ? v117 : r27;
f32 t71 = t70 - v118;
f32 t72 = (t71 >= 0.0f) ? v118 : t70;
m355 = t72;
} else {
f32 m349;
if (v116 == 0x2u) {
f32 v119 = At<f32>((void*)m329, 0x28);
f32 v120 = At<f32>((void*)m329, 0x2C);
f32 t73 = v120 - v119;
f32 m344;
if (!(t73 > 0.0f)) {
m344 = v119;
} else {
f32 t74 = v120 + 1.1920928955078125e-07f;
f32 m340;
if (r27 > t74) {
f32 t75 = r27 - v120;
f32 t76 = t75 / t73;
u32 t77 = (u32)(t76 != t76 ? 0 : t76 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t76 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t76);
u32 t78 = (u32)(t77 + 0x1u);
f32 t79 = (f32)(s32)t78;
f32 t80 = __builtin_elementwise_fma(-(t73), t79, r27);
m340 = t80;
} else {
f32 t81 = v119 + -1.1920928955078125e-07f;
f32 m337;
if (!(r27 < t81)) {
m337 = r27;
} else {
f32 t82 = r27 - v119;
f32 t83 = t82 / t73;
u32 t84 = (u32)(t83 != t83 ? 0 : t83 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t83 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t83);
u32 t85 = (u32)(((s32)(t84 - 0x0u) < 0) ? -t84 : t84);
u32 t86 = (u32)(t85 + 0x1u);
f32 t87 = (f32)(s32)t86;
f32 t88 = __builtin_elementwise_fma(t73, t87, r27);
m337 = t88;
}
m340 = m337;
}
m344 = m340;
}
m349 = m344;
} else {
m349 = r27;
}
m355 = m349;
}
u64 v121 = self->mUnk20;
u32 v122 = self->mUnk18;
f32 t89 = 0.0f - m355;
u64 v123 = At<u64>((void*)v121, 0x38);
At<u32>(loc8, 0x0) = v122;
At<u8>(loc8, 0x34) = 0x1;
f32 t90 = (t89 >= 0.0f) ? 0.0f : m355;
f32 t91 = t90 + -1.0f;
f32 t92 = (t91 >= 0.0f) ? 1.0f : t90;
Floats4f r28 = Fn_memcpy((loc8 + 0x4), v123, 0x30);
u64 r29 = Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0xB8, a1, self, (loc8 + 0x0), t92);
u32 v124 = (u32)self->mUnk1C;
u32 t93 = (u32)(v124 & 0xF8u);
u64 m372;
if (t93 != 0xD8u) {
m372 = r29;
} else {
u32 v125 = (u32)self->mUnk9C;
u32 t94 = (u32)(v125 | 0x40u);
u64 v126 = self->mUnk48;
self->mUnk9C = (u8)t94;
u64 m365;
if (v126 == 0) {
m365 = v126;
} else {
u64 v127 = self->mUnk80;
u32 v128 = (u32)self->mUnkA0;
u32 t95 = (u32)(((v127 == 0x0ull) ? v128 == 0x0u : 1) ? 1 : 0);
u64 v129 = At<u64>((void*)v126, 0x0);
u64 v130 = At<u64>((void*)v129, 0x10);
u64 r30 = ((u64 (*)(u64, void*, u64))v130)(v126, (u8*)self + 0x40, (u64)t95);
m365 = r30;
}
m372 = m365;
}
m384 = m372;
}
m500 = m384;
goto tail10;
}
} else {
if (v0 != 0x402DC323u) {
if (v0 == 0x41434D50u) {
return Fn_ActivateObject3C29A0(self, a1, a2);
} else {
if (v0 != 0x41435456u) {
return Fn_710042FD18(self, a1, a2);
} else {
return Fn_7100507A34(self, a1, a2);
}
}
} else {
u32 v131 = (u32)self->mUnk1C;
u32 t96 = (u32)(v131 & 0xF8u);
if (t96 != 0xD8u) {
m500 = (u64)(u64)self;
goto tail10;
} else {
u64 v132 = At<u64>(a2, 0x48);
f32 v133 = At<f32>((void*)v132, 0x8);
if (!(v133 >= 0.0f)) {
m500 = (u64)(u64)self;
goto tail10;
} else {
u64 v134 = self->mUnkB0;
self->mUnkA8 = v133;
if (v134 == 0) {
m500 = v134;
goto tail10;
} else {
u64 v135 = At<u64>((void*)v134, 0x0);
u64 v136 = At<u64>((void*)v135, 0x30);
return ((u64 (*)(u64, u64, void*, u64, u64, u64, u64, u64, f32, f32, f32))v136)(v134, v136, a2, a3, a4, a5, a6, a7, v133, f1, f2);
}
}
}
}
}
} else {
if ((s32)v0 > (s32)0x5844454Bu) {
if (v0 != 0x5844454Cu) {
if (v0 != 0x5F0C999Cu) {
if (v0 != 0x7FF1E774u) {
return Fn_710042FD18(self, a1, a2);
} else {
return Fn_710076FD1C(self);
}
} else {
u32 v137 = (u32)self->mUnk1C;
u32 t97 = (u32)(v137 & 0xF8u);
u64 m473;
if (t97 != 0xD8u) {
m473 = (u64)(u64)self;
} else {
u64 v138 = At<u64>(a2, 0x48);
u32 v139 = (u32)self->mUnk9C;
f32 v140 = self->mUnk88;
f32 v141 = self->mUnk8C;
f32 v142 = At<f32>((void*)v138, 0x8);
u32 m397;
u32 m395;
u32 m396;
if (!(v140 > v141)) {
m395 = 0x0;
goto tail18;
}
{
if (!(v141 >= v142)) {
m395 = 0x0;
goto tail18;
}
if (!((u32)(v139 & 0xFFFFFFBFu) == 0)) {
m395 = 0x1;
goto tail18;
}
self->mUnk9C = 0x0;
m397 = 0x0;
m396 = 0x1;
goto tail19;
}
tail18:;
{
m397 = v139;
m396 = m395;
}
tail19:;
f32 v143 = self->mUnk90;
u32 m400;
if (!(v140 < v143)) {
m400 = m396;
} else {
u32 m398;
if (v143 <= v142) {
u32 t98 = (u32)(m397 & 0xFFFFFFBFu);
if (!(t98 != 0x1u)) {
self->mUnk9C = (u8)t98;
}
m398 = 0x2;
} else {
m398 = m396;
}
m400 = m398;
}
u64 v144 = self->mUnk80;
self->mUnk88 = v142;
f32 m403;
f32 m404;
f32 m405;
f32 m406;
f32 m407;
f32 m408;
f32 m409;
if (v144 != 0) {
u64 v145 = At<u64>((void*)v144, 0x0);
u64 v146 = At<u64>((void*)v145, 0x60);
Floats4f r37 = ((Floats4f (*)(u64, u64, void*, f32, f32, f32))v146)(v144, a1, a2, v142, v143, f2);
m403 = r37.f1;
m404 = r37.f2;
m405 = r37.f3;
m406 = JUNK_S(4);
m407 = JUNK_S(5);
m408 = JUNK_S(6);
m409 = JUNK_S(7);
} else {
m403 = v143;
m404 = f2;
m405 = f3;
m406 = f4;
m407 = f5;
m408 = f6;
m409 = f7;
}
u64 v147 = self->mUnk48;
f32 m423;
f32 m424;
f32 m425;
f32 m426;
f32 m427;
f32 m428;
f32 m429;
if (v147 == 0) {
m423 = m403;
m424 = m404;
m425 = m405;
m426 = m406;
m427 = m407;
m428 = m408;
m429 = m409;
} else {
u64 v148 = self->mUnk80;
u32 m421;
if (v148 == 0) {
u32 v149 = (u32)self->mUnk9C;
u32 m420;
if (((v149 >> 6) & 1) != 0) {
u32 v150 = (u32)self->mUnkA0;
u32 t99 = (u32)((v150 == 0x0u) ? 1 : 0);
m420 = t99;
} else {
m420 = 0x0;
}
m421 = m420;
} else {
m421 = 0x1;
}
u32 v151 = (u32)self->mUnk1C;
u32 t100 = (u32)(v151 & 0xF8u);
u32 t101 = (u32)((t100 != 0xD8u) ? 0x0u : m421);
u64 v152 = At<u64>((void*)v147, 0x0);
u64 v153 = At<u64>((void*)v152, 0x10);
Floats4f r38 = ((Floats4f (*)(u64, void*, u64, f32, f32))v153)(v147, (u8*)self + 0x40, (u64)t101, JUNK_S(0), JUNK_S(1));
m423 = r38.f1;
m424 = r38.f2;
m425 = r38.f3;
m426 = JUNK_S(4);
m427 = JUNK_S(5);
m428 = JUNK_S(6);
m429 = JUNK_S(7);
}
u32 t102 = (u32)((v139 >> 6) & 0x1);
Floats4f r39 = ((Floats4f (*)(void*, u64, u64, u64, f32))Fn_Get13F5B0)(self, a1, (u64)t102, (u64)m400, v140);
u64 v154 = self->mUnk30;
f32 v155 = self->mUnk88;
f32 r40 = ((f32 (*)(void*, u64, f32))Fn_EvaluateCurveRaw)((u8*)v154 + 0x8, 0x0, v155);
u32 v156 = (u32)(s8)At<u8>((void*)v154, 0x32);
f32 m458;
if (v156 == 0x1u) {
f32 v157 = At<f32>((void*)v154, 0x28);
f32 v158 = At<f32>((void*)v154, 0x2C);
f32 t103 = v157 - r40;
f32 t104 = (t103 >= 0.0f) ? v157 : r40;
f32 t105 = t104 - v158;
f32 t106 = (t105 >= 0.0f) ? v158 : t104;
m458 = t106;
} else {
f32 m452;
if (v156 == 0x2u) {
f32 v159 = At<f32>((void*)v154, 0x28);
f32 v160 = At<f32>((void*)v154, 0x2C);
f32 t107 = v160 - v159;
f32 m447;
if (!(t107 > 0.0f)) {
m447 = v159;
} else {
f32 t108 = v160 + 1.1920928955078125e-07f;
f32 m443;
if (r40 > t108) {
f32 t109 = r40 - v160;
f32 t110 = t109 / t107;
u32 t111 = (u32)(t110 != t110 ? 0 : t110 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t110 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t110);
u32 t112 = (u32)(t111 + 0x1u);
f32 t113 = (f32)(s32)t112;
f32 t114 = __builtin_elementwise_fma(-(t107), t113, r40);
m443 = t114;
} else {
f32 t115 = v159 + -1.1920928955078125e-07f;
f32 m440;
if (!(r40 < t115)) {
m440 = r40;
} else {
f32 t116 = r40 - v159;
f32 t117 = t116 / t107;
u32 t118 = (u32)(t117 != t117 ? 0 : t117 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t117 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t117);
u32 t119 = (u32)(((s32)(t118 - 0x0u) < 0) ? -t118 : t118);
u32 t120 = (u32)(t119 + 0x1u);
f32 t121 = (f32)(s32)t120;
f32 t122 = __builtin_elementwise_fma(t107, t121, r40);
m440 = t122;
}
m443 = m440;
}
m447 = m443;
}
m452 = m447;
} else {
m452 = r40;
}
m458 = m452;
}
u64 v161 = self->mUnk20;
u32 v162 = self->mUnk18;
f32 t123 = 0.0f - m458;
u64 v163 = At<u64>((void*)v161, 0x38);
At<u32>(loc8, 0x0) = v162;
At<u8>(loc8, 0x34) = 0x1;
f32 t124 = (t123 >= 0.0f) ? 0.0f : m458;
f32 t125 = t124 + -1.0f;
f32 t126 = (t125 >= 0.0f) ? 1.0f : t124;
Floats4f r41 = Fn_memcpy((loc8 + 0x4), v163, 0x30);
u64 r42 = Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0xB8, a1, self, (loc8 + 0x0), t126);
m473 = r42;
}
m500 = m473;
goto tail10;
}
} else {
Fn_ActiveList43F518_SetActive((u8*)self + 0xB8, a1, self, 0x0);
u64 v164 = self->mUnk48;
u64 m489;
if (v164 == 0) {
m489 = v164;
} else {
u64 v165 = At<u64>((void*)v164, 0x0);
u64 v166 = At<u64>((void*)v165, 0x8);
u64 r44 = ((u64 (*)(u64, void*))v166)(v164, (u8*)self + 0x40);
m489 = r44;
}
self->mUnk48 = 0x0;
m500 = m489;
goto tail10;
}
} else {
if (v0 != 0x453ABC2Au) {
if (v0 == 0x49434D50u) {
return Fn_Node55868C_ClearPending(self, a1, a2);
} else {
if (v0 != 0x49435456u) {
return Fn_710042FD18(self, a1, a2);
} else {
return Fn_71005072C4(self, a1, a2);
}
}
} else {
u32 v167 = (u32)self->mUnk1C;
u32 t127 = (u32)(v167 & 0xF8u);
if (!(t127 != 0xD8u)) {
u32 v168 = (u32)self->mUnk9C;
u32 t128 = (u32)(v168 & 0xC0u);
u32 t129 = (u32)(t128 | 0x1u);
m512 = t129;
goto tail0;
}
m500 = (u64)(u64)self;
goto tail10;
}
}
}
} else {
if (v0 != 0x1BB7C110u) {
if (v0 != 0x34690C59u) {
if (v0 != 0x32C79AD4u) {
return Fn_710042FD18(self, a1, a2);
} else {
u32 v169 = (u32)self->mUnk1C;
u32 t130 = (u32)(v169 & 0xF8u);
if (t130 != 0xD8u) {
m500 = (u64)(u64)self;
goto tail10;
} else {
u64 v170 = At<u64>(a2, 0x48);
return Fn_710076FC74(self, (u8*)v170 + 0x8);
}
}
} else {
return Fn_Init76FB30(self);
}
} else {
u32 v171 = (u32)self->mUnk1C;
u32 t131 = (u32)(v171 & 0xF8u);
if (t131 != 0xD8u) {
m500 = (u64)(u64)self;
goto tail10;
} else {
u32 v172 = (u32)self->mUnk9C;
u32 t132 = (u32)(v172 | 0x40u);
u64 v173 = self->mUnk48;
self->mUnk9C = (u8)t132;
if (v173 == 0) {
m500 = v173;
goto tail10;
} else {
u64 v174 = self->mUnk80;
u32 v175 = (u32)self->mUnkA0;
u64 v176 = At<u64>((void*)v173, 0x0);
u32 t133 = (u32)(((v174 == 0x0ull) ? v175 == 0x0u : 1) ? 1 : 0);
u64 v177 = At<u64>((void*)v176, 0x10);
return ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32))v177)(v173, (u8*)self + 0x40, (u64)t133, v177, a4, a5, a6, a7, f0, f1, f2);
}
}
}
}
tail10:;
{
return m500;
}
}
tail0:;
{
self->mUnk9C = (u8)m512;
return (u64)(u64)self;
}
}
