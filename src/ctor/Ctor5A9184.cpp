// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: generic equiv (seeds 32, runs 1000, --max-insns 100000 --max-calls 2000) INCONCLUSIVE, weak float-leftover
// notes only, 75 % / 71 % covered; a changed store comes out DIFFERENT.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE1F0[] __asm__("g_71013BE1F0") __attribute__((aligned(8)));
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE74C[] __asm__("g_71013BE74C") __attribute__((aligned(4)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BED78[] __asm__("g_71013BED78") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71013D1C28[] __asm__("g_71013D1C28") __attribute__((aligned(8)));
extern u8 G_71013D1C2C[] __asm__("g_71013D1C2C") __attribute__((aligned(4)));
extern u8 G_71013D1C30[] __asm__("g_71013D1C30") __attribute__((aligned(8)));
u64 Fn_71000591E0(void*) __asm__("Fn_71000591E0");
u64 Fn_71000592D0(void*, u64, void*, u64) __asm__("Fn_71000592D0");
u64 Fn_7100092874(u64, void*, u64) __asm__("Fn_7100092874");
void Fn_71000E4AF0(void*, void*, void*, u64, void*) __asm__("Fn_71000E4AF0");
u64 Fn_7100122EA0(u64, void*, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
Floats4f Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71001CBC40(void*, u64) __asm__("Fn_71001CBC40");
Floats3f Fn_71001D2A60(void*, void*, void*, void*) __asm__("Fn_71001D2A60");
Floats4f Fn_7100252810(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100252810");
f32 Fn_71005ACAE0(void*, f32, f32) __asm__("Fn_71005ACAE0");
void Fn_71005ACD90(u64, void*) __asm__("Fn_71005ACD90");
u64 Fn_71005ACE64(u64, void*) __asm__("Fn_71005ACE64");
Floats3f Fn_71005ACEA0(void*, void*) __asm__("Fn_71005ACEA0");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
u64 Fn_71009AF8DC(u64) __asm__("Fn_71009AF8DC");
Floats4f Fn_CEntityComponent_SendState(void*, u64, void*, f32, f32, f32, f32) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_CosineAbove61DF88(void*, void*, f32) __asm__("_Z17CosineAbove61DF88RK5Vec3fS1_f");
Floats2f Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FindEntity5D2A20(u64, void*) __asm__("_Z16FindEntity5D2A20RK8ParamSetP11EntityWorld");
u64 Fn_Get5AC460(void*, void*, void*) __asm__("_Z9Get5AC460P9Obj5AC460mPh");
void Fn_Get5AC610(u64, void*, f32) __asm__("_Z9Get5AC610P9Obj5AC610mf");
Floats2f Fn_Get5AC7C4(void*, void*, void*) __asm__("_Z9Get5AC7C4P9Obj5AC7C4PhS1_");
u64 Fn_GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");
Floats3f Fn_InitD137A8(u64) __asm__("_Z10InitD137A8P9ObjD137A8");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Floats2f Fn_Mtx34_598838_MultiplyTransposed(u64, void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
Floats4f Fn_RotateTowardLimited(void*, void*, void*) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
void Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f64 Fn_acos(f64) __asm__("acos");
f32 Fn_asinf(f32) __asm__("asinf");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f64 Fn_sin(f64) __asm__("sin");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj5A9184 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x10];
f32 mUnk20;  // 0x20
f32 mUnk24;  // 0x24
u8 mPad28[0x8];
f32 mUnk30;  // 0x30
f32 mUnk34;  // 0x34
u8 mPad38[0x30];
f32 mUnk68;  // 0x68
u8 mPad6C[0xC];
f32 mUnk78;  // 0x78
u8 mPad7C[0x4];
f32 mUnk80;  // 0x80
u8 mPad84[0x8];
f32 mUnk8C;  // 0x8C
f32 mUnk90;  // 0x90
u8 mPad94[0x4];
u8 mUnk98;  // 0x98
u8 mUnk99;  // 0x99
u8 mUnk9A;  // 0x9A
u8 mPad9B[0x1];
u8 mUnk9C;  // 0x9C
u8 mUnk9D;  // 0x9D
u8 mPad9E[0x2];
f32 mUnkA0;  // 0xA0
f32 mUnkA4;  // 0xA4
u8 mPadA8[0xC0];
u64 mUnk168;  // 0x168
u8 mPad170[0x8];
u64 mUnk178;  // 0x178
u8 mPad180[0x8];
f32 mUnk188;  // 0x188
f32 mUnk18C;  // 0x18C
f32 mUnk190;  // 0x190
u8 mUnk194;  // 0x194
u8 mPad195[0x3];
u64 mUnk198;  // 0x198
u64 mUnk1A0;  // 0x1A0
};

u64 Init5A9184(Obj5A9184* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71005A9184
u64 Init5A9184(Obj5A9184* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
// frame: entry sp - 0x3A0
alignas(16) u8 frame[0x300];
u64 v0 = At<u64>(a2, 0x6F0268);
u64 v1 = At<u64>((void*)v0, 0x20);
u64 m1652;
if (v1 == 0) {
m1652 = (u64)(u64)self;
} else {
u64 r0 = Fn_71001CBC40(a2, v1);
u64 m1647;
if ((((u32)r0 >> 0) & 1) == 0) {
m1647 = r0;
} else {
u32 v2 = (u32)self->mUnk9A;
void* m7;
if (v2 != 0) {
u64 v3 = self->mUnk08;  // cold
u32 v4 = (u32)At<u8>((void*)v3, 0x340);  // cold
void* m4;  // cold
if (v4 == 0) {  // cold
m4 = a1;  // cold
} else {
u64 v5 = At<u64>(a1, 0x20);  // cold
u64 r1 = Fn_FindEntity5D2A20(v5, a2);  // cold
if (!(r1 == 0)) {  // cold
u64 v6 = self->mUnk08;  // cold
Floats4f r2 = Fn_7100252810(r1, a2, (u8*)v6 + 0x290, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
u64 v7 = self->mUnk08;  // cold
f32 r3 = ((f32 (*)(u64, void*, void*))Fn_7100252810)(r1, a2, (u8*)v7 + 0x27C);  // cold
self->mUnk30 = r2.f0;  // cold
self->mUnk34 = r3;  // cold
}
m4 = a1;  // cold
}
m7 = m4;  // cold
} else {
m7 = a1;
}
f32 v8 = self->mUnk80;
self->mUnk194 = 0x0;
f32 v9 = self->mUnk20;
f32 t0 = v8 + f0;
f32 t1 = v9 - t0;
f32 t2 = (t1 >= 0.0f) ? t0 : v9;
self->mUnk80 = t2;
u64 r4 = Fn_71000591E0(a2);
v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<f32>(frame, 0x20) = f0;
At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);
At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);
f32 m176;
u64 m177;
if ((u32)((u32)r4 & 0xFFu) == 0) {
u64 r5 = Fn_GetHashVal43BB0(0x6D);
u64 r6 = Fn_71000592D0((u8*)a2 + 0x6F0310, r5, (u8*)a2 + 0x6F0480, 0x1);
f32 m171;
u64 m172;
if ((((u32)r6 >> 0) & 1) == 0) {
m171 = f0;
m172 = r6;
} else {
u64 v10 = At<u64>(a2, 0x6F0298);
u64 v11 = At<u64>((void*)v10, 0x8);
u32 v12 = (u32)At<u8>((void*)v11, 0x134);
f32 m166;
u64 m167;
if (v12 != 0) {
m166 = f0;
m167 = r6;
} else {
u64 v13 = At<u64>((void*)v11, 0x190);
f32 m161;
u64 m162;
if (v13 != 0) {
m161 = f0;
m162 = r6;
} else {
u64 v14 = At<u64>((void*)m7, 0x0);
u64 v15 = At<u64>((void*)v14, 0x68);
u64 r7 = ((u64 (*)(void*))v15)(m7);
u64 v16 = At<u64>(a2, 0x6F02B8);
f32 m155;
u64 m157;
if (v16 == 0) {
m155 = f0;
m157 = r7;
} else {
u32 v17 = At<u32>((void*)r7, 0x140);
f32 m149;
u64 m151;
if ((u32)(v17 + 0x1u) == 0) {
m149 = f0;
m151 = r7;
} else {
u64 t4 = (u64)((u64)v17 & 0x7FFull);
u64 t5 = (u64)(v16 + (t4 << 3));
u64 v18 = At<u64>((void*)t5, 0x10);
f32 m143;
u64 m145;
if (v18 == 0) {
m143 = f0;
m145 = r7;
} else {
u32 v19 = At<u32>((void*)v18, 0x0);
f32 m137;
u64 m139;
if (v19 != v17) {
m137 = f0;
m139 = r7;
} else {
u64 v20 = At<u64>(a2, 0x6F0268);
u64 v21 = At<u64>((void*)v20, 0x20);
f32 m131;
u64 m133;
if (v21 == 0) {
m131 = f0;
m133 = r7;
} else {
u64 v22 = At<u64>((void*)v21, 0xF0);
u64 v23 = (u64)(s32)At<u32>((void*)v21, 0xE8);
u64 m11;
u64 m15;
if ((u32)v23 == 0) {
m11 = v22;  // cold
goto tail0;  // cold
}
{
u64 t6 = (u64)(v23 << 2);
u64 l0 = v22;
u64 l1 = t6;
for (;;) {
u32 v24 = At<u32>((void*)l0, 0x0);
if (v24 == 0x4B348F82u) {
m11 = l0;  // cold
goto tail0;  // cold
} else {
u64 t7 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t7;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m15 = (u64)(u64)G_71013CE3C0;
goto tail1;
}
tail0:;
{
u64 t8 = (u64)(v22 + (v23 << 2));
u64 m12;
if (m11 == t8) {
m12 = (u64)(u64)G_71013CE3C0;
} else {
u64 v25 = At<u64>((void*)v21, 0xB0);
u64 t9 = (u64)(m11 - v22);
u64 t10 = (u64)(v25 + t9);
m12 = t10;
}
m15 = m12;
}
tail1:;
u32 v26 = At<u32>((void*)m15, 0x0);
f32 m124;
u64 m126;
if ((u32)(v26 + 0x1u) == 0) {
m124 = f0;
m126 = r7;
} else {
u64 t11 = (u64)((u64)v26 & 0x1FFFFull);
u64 t13 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t11];
u64 v27 = At<u64>((void*)t13, 0x0);
f32 m117;
u64 m119;
if (v27 == 0) {
m117 = f0;
m119 = r7;
} else {
u32 v28 = At<u32>((void*)v27, 0x18);
f32 m110;
u64 m112;
if (v28 != v26) {
m110 = f0;
m112 = r7;
} else {
u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
u32 t14 = (u32)(v29 & 0x6u);
f32 m103;
u64 m105;
if (t14 != 0x2u) {
m103 = f0;
m105 = r7;
} else {
u64 v30 = At<u64>((void*)v27, 0x0);
u64 v31 = At<u64>((void*)v30, 0x10);
u64 r8 = ((u64 (*)(u64))v31)(v27);
f32 m96;
u64 m98;
if ((u32)r8 != 0x4B348F82u) {
m96 = f0;
m98 = r8;
} else {
u64 v32 = At<u64>((void*)v27, 0x0);
u64 v33 = At<u64>((void*)v32, 0x10);
u64 r9 = ((u64 (*)(u64))v33)(v27);
f32 m89;
u64 m91;
if ((u32)r9 != 0x4B348F82u) {
m89 = f0;
m91 = r9;
} else {
f32 v34 = At<f32>((void*)v27, 0x264);
f32 v35 = At<f32>((void*)v27, 0x260);
At<u8>(frame, 0x2F4) = 0x1;
u64 v36 = At<u64>((void*)v21, 0xF0);
At<u64>(frame, 0xD8) = 0x0;
f32 t15 = -(v34);
u64 v37 = (u64)(s32)At<u32>((void*)v21, 0xE8);
At<f32>(frame, 0x2EC) = v35;
At<f32>(frame, 0x2F0) = t15;
u64 m21;
u64 m25;
if ((u32)v37 == 0) {
m21 = v36;
goto tail2;
}
{
u64 t16 = (u64)(v37 << 2);
u64 l2 = v36;
u64 l3 = t16;
for (;;) {
u32 v38 = At<u32>((void*)l2, 0x0);
if (v38 == 0x23766EB1u) {
m21 = l2;
goto tail2;
} else {
u64 t17 = (u64)(l3 - 0x4ull);
if (l3 != 0x4ull) {
u64 nl2 = (u64)((u64)l2 + 0x4);
u64 nl3 = t17;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
}
m25 = (u64)(u64)G_71013CE3C0;
goto tail3;
}
tail2:;
{
u64 t18 = (u64)(v36 + (v37 << 2));
u64 m22;
if (m21 == t18) {
m22 = (u64)(u64)G_71013CE3C0;
} else {
u64 v39 = At<u64>((void*)v21, 0xB0);
u64 t19 = (u64)(m21 - v36);
u64 t20 = (u64)(v39 + t19);
m22 = t20;
}
m25 = m22;
}
tail3:;
u32 v40 = At<u32>((void*)m25, 0x0);
if (!((u32)(v40 + 0x1u) == 0)) {
u64 t21 = (u64)((u64)v40 & 0x1FFFFull);
u64 t23 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t21];
u64 v41 = At<u64>((void*)t23, 0x0);
if (!(v41 == 0)) {
u32 v42 = At<u32>((void*)v41, 0x18);
if (!(v42 != v40)) {
u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
u32 t24 = (u32)(v43 & 0x6u);
if (!(t24 != 0x2u)) {
u64 v44 = At<u64>((void*)v41, 0x0);
u64 v45 = At<u64>((void*)v44, 0x10);
u64 r10 = ((u64 (*)(u64, f32, f32))v45)(v41, t15, v35);
if (!((u32)r10 != 0x23766EB1u)) {
u64 v46 = At<u64>((void*)v41, 0x0);
u64 v47 = At<u64>((void*)v46, 0x10);
u64 r11 = ((u64 (*)(u64))v47)(v41);
if (!((u32)r11 != 0x23766EB1u)) {
u64 v48 = At<u64>((void*)v41, 0x30);
f32 v49 = At<f32>((void*)v48, 0x1B4);
f32 v50 = At<f32>((void*)v48, 0x1B8);
At<f32>(frame, 0xD8) = v49;
At<f32>(frame, 0xDC) = v50;
}
}
}
}
}
}
u64 v51 = At<u64>((void*)v11, 0x188);
u64 m62;
if (v51 != 0) {
m62 = (u64)((u64)v51 + 0x18);
} else {
u64 v52 = At<u64>((void*)v11, 0x190);
u64 t25 = (u64)((v52 == 0x0ull) ? (u64)((u64)v11 + 0x8) : (u64)((u64)v52 + 0x18));
m62 = t25;
}
u32 v53 = At<u32>((void*)m62, 0x0);
u64 t26 = (u64)((u64)v53 & 0x1FFFFull);
u64 t28 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t26];
u64 v54 = At<u64>((void*)t28, 0x0);
u64 v55 = At<u64>((void*)v54, 0x38);
Fn_memcpy((frame + 0xA8), v55, 0x30);
f32 v56 = At<f32>(frame, 0xB4);
f32 v57 = At<f32>(frame, 0xC4);
f32 v58 = At<f32>(frame, 0xD4);
Floats3f r13 = Fn_71001D2A60(a2, (frame + 0x2EC), (frame + 0xD8), (frame + 0xA8));
At<u32>(frame, 0xA0) = 0x42480000;
At<u64>(frame, 0x40) = 0xFFFFFFFF00000000;
At<u64>(frame, 0x48) = 0xFFFFFFFF;
u32 v59 = At<u32>(G_71013CB294, 0);
u64 v60 = At<u64>(G_71013BFA88, 0);
u32 v61 = At<u32>(G_71013BFA88, 0x8);
u64 v62 = At<u64>(a2, 0x6F02B8);
At<f32>(frame, 0x70) = v56;
At<f32>(frame, 0x74) = v57;
f32 t29 = r13.f0 * 50.0f;
f32 t30 = r13.f1 * 50.0f;
f32 t31 = r13.f2 * 50.0f;
At<u64>(frame, 0x68) = 0x0;
At<f32>(frame, 0x98) = r13.f1;
At<f32>(frame, 0x9C) = r13.f2;
At<u32>(frame, 0x60) = v59;
At<u32>(frame, 0x64) = v59;
At<u64>(frame, 0x50) = v60;
At<u32>(frame, 0x58) = v61;
At<u32>(frame, 0x5C) = v59;
f32 t32 = v56 + t29;
f32 t33 = v57 + t30;
f32 t34 = v58 + t31;
f32 t35 = t32 - v56;
f32 t36 = t33 - v57;
f32 t37 = t34 - v58;
At<f32>(frame, 0x78) = v58;
At<f32>(frame, 0x7C) = t32;
At<f32>(frame, 0x1C) = t32;
At<f32>(frame, 0x80) = t33;
At<f32>(frame, 0x84) = t34;
At<f32>(frame, 0x88) = t35;
At<f32>(frame, 0x8C) = t36;
At<f32>(frame, 0x90) = t37;
At<f32>(frame, 0x94) = r13.f0;
u64 m69;
f32 m63;
f32 m64;
f32 m65;
f32 m66;
if (v62 == 0) {
Floats4f r14 = Fn_710017316C(a2);
u64 v63 = At<u64>(a2, 0x6F02B8);
m69 = v63;
m63 = r14.f0;
m64 = r14.f1;
m65 = r14.f2;
m66 = r14.f3;
} else {
m69 = v62;
m63 = t35;
m64 = t36;
m65 = t37;
m66 = t32;
}
u64 v64 = self->mUnk168;
u64 v65 = self->mUnk178;
At<u32>(frame, 0xE0) = 0x0;
At<u32>(frame, 0x2E8) = 0xFFFFFFFF;
Fn_71000E4AF0((u8*)m69 + 0x1E190, (frame + 0x70), (frame + 0x2E8), v64, (frame + 0xE0));
u64 r16 = Fn_7100122EA0(m69, (frame + 0xE0), (frame + 0x70), v65, 0x1, (frame + 0x40));
f32 m86;
f32 m85;
f32 m87;
if ((u32)r16 == 0) {
f32 v66 = At<f32>(frame, 0x1C);
m86 = v66;
m85 = t33;
m87 = t34;
} else {
f32 t38 = r13.f1 * r13.f1;
f32 t39 = __builtin_elementwise_fma(r13.f0, r13.f0, t38);
f64 v67 = At<f64>((void*)v18, 0x38);
f64 v68 = At<f64>((void*)v18, 0x28);
f64 v69 = At<f64>((void*)v18, 0x30);
f32 t40 = __builtin_elementwise_fma(r13.f2, r13.f2, t39);
f64 v70 = At<f64>((void*)v18, 0x120);
f64 v71 = At<f64>((void*)v18, 0x128);
f64 v72 = At<f64>((void*)v18, 0x130);
u32 t41 = __builtin_bit_cast(u32, t40);
f32 m71;
f32 m72;
f32 m73;
if (!((u32)(t41 & 0x7F800000u) == 0)) {
goto tail4;
}
{
if ((u32)(t41 & 0x7FFFFFu) != 0) {
goto tail4;
}
m71 = 0.0f;
m72 = 0.0f;
m73 = 0.0f;
goto tail5;
}
tail4:;
{
f64 t42 = v68 - v70;
f64 t43 = v69 - v71;
f64 t44 = v67 - v72;
f32 t45 = (f32)t42;
f32 t46 = (f32)t43;
f32 t47 = (f32)t44;
f32 t48 = t45 - v56;
f32 t49 = t46 - v57;
f32 t50 = t47 - v58;
f32 t51 = r13.f1 * t49;
f32 t52 = __builtin_elementwise_fma(t48, r13.f0, t51);
f32 t53 = __builtin_elementwise_fma(t50, r13.f2, t52);
f32 t54 = t53 / t40;
f32 t55 = r13.f0 * t54;
f32 t56 = r13.f1 * t54;
f32 t57 = r13.f2 * t54;
m71 = t55;
m72 = t56;
m73 = t57;
}
tail5:;
f32 t58 = m71 - v56;
f32 t59 = m72 - v57;
f32 v73 = At<f32>(frame, 0x4C);
f32 t60 = m73 - v58;
f32 t61 = t58 * t58;
f32 t62 = __builtin_elementwise_fma(t59, t59, t61);
f32 t63 = __builtin_elementwise_fma(t60, t60, t62);
f32 m74;
if (!(t63 > 0.0f)) {
m74 = 2.0f;
} else {
u64 v74 = At<u64>(frame, 0x30);
u64 v75 = At<u64>(frame, 0x38);
f64 v76 = At<f64>(G_71013BF2E0, 0);
v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 0);
v4f t65 = vcombine_f32(vget_low_f32(vmaxq_f32(t64, vreinterpretq_f32_f64(vsetq_lane_f64(v76, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t66 = vcombine_f32(vrsqrte_f32(vget_low_f32(t65)), vdup_n_f32(0));
v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t65), vget_low_f32(t70)), vdup_n_f32(0));
v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
f32 t73 = t63 * vgetq_lane_f32(t72, 0);
f32 t74 = t73 + 2.0f;
m74 = t74;
}
f32 v77 = At<f32>(frame, 0x1C);
f32 m83;
f32 m81;
f32 m84;
if (v73 >= m74) {
f32 t75 = r13.f0 * v73;
f32 t76 = r13.f1 * v73;
f32 t77 = r13.f2 * v73;
f32 t78 = v56 + t75;
f32 t79 = v57 + t76;
f32 t80 = v58 + t77;
m83 = t78;
m81 = t79;
m84 = t80;
} else {
m83 = v77;
m81 = t33;
m84 = t34;
}
m86 = m83;
m85 = m81;
m87 = m84;
}
u32 v78 = (u32)self->mUnk194;
self->mUnk188 = m86;
self->mUnk18C = m85;
self->mUnk190 = m87;
if (!(v78 != 0)) {
self->mUnk194 = 0x1;
}
f32 v79 = At<f32>(frame, 0x20);
m89 = v79;
m91 = r16;
}
m96 = m89;
m98 = m91;
}
m103 = m96;
m105 = m98;
}
m110 = m103;
m112 = m105;
}
m117 = m110;
m119 = m112;
}
m124 = m117;
m126 = m119;
}
m131 = m124;
m133 = m126;
}
m137 = m131;
m139 = m133;
}
m143 = m137;
m145 = m139;
}
m149 = m143;
m151 = m145;
}
m155 = m149;
m157 = m151;
}
m161 = m155;
m162 = m157;
}
m166 = m161;
m167 = m162;
}
m171 = m166;
m172 = m167;
}
m176 = m171;
m177 = m172;
} else {
m176 = f0;
m177 = r4;
}
u32 v80 = (u32)self->mUnk98;
f32 m1530;
u64 m1531;
if (v80 == 0) {
m1530 = m176;
m1531 = m177;
} else {
u64 v81 = At<u64>((void*)m7, 0x20);
u64 v82 = At<u64>((void*)v81, 0xF0);
u64 v83 = (u64)(s32)At<u32>((void*)v81, 0xE8);
u64 m181;
u64 m186;
if ((u32)v83 == 0) {
m181 = v82;
goto tail6;
}
{
u64 t81 = (u64)(v83 << 2);
u64 l4 = v82;
u64 l5 = t81;
for (;;) {
u32 v84 = At<u32>((void*)l4, 0x0);
if (v84 == 0xCDF88CA0u) {
m181 = l4;
goto tail6;
} else {
u64 t82 = (u64)(l5 - 0x4ull);
if (l5 != 0x4ull) {
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = t82;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
m186 = (u64)(u64)G_71013CE3C0;
goto tail7;
}
tail6:;
{
u64 t83 = (u64)(v82 + (v83 << 2));
u64 m182;
if (m181 == t83) {
m182 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v85 = At<u64>((void*)v81, 0xB0);
u64 t84 = (u64)(m181 - v82);
u64 t85 = (u64)(v85 + t84);
m182 = t85;
}
m186 = m182;
}
tail7:;
u32 v86 = At<u32>((void*)m186, 0x0);
u64 m241;
u64 m236;
u64 m237;
u64 m240;
u64 m252;
u64 m286;
u64 m287;
u64 m291;
u64 m289;
u64 m297;
u64 m310;
u32 m320;
u32 m321;
u32 m326;
f32 m313;
f32 m312;
u64 m325;
u64 m339;
u64 m353;
f32 m366;
f32 m368;
f32 m362;
f32 m363;
f32 m359;
f32 m370;
f32 m358;
u64 m378;
f32 m371;
f32 m369;
f32 m388;
f32 m384;
f32 m391;
f32 m395;
f32 m387;
f32 m393;
f32 m390;
f32 m367;
f32 m392;
f32 m383;
f32 m302;
f32 m315;
f32 m330;
f32 m344;
f32 m361;
f32 m386;
f32 m304;
f32 m317;
f32 m332;
f32 m346;
f32 m372;
f32 m397;
f32 m301;
f32 m314;
f32 m329;
f32 m343;
f32 m360;
f32 m385;
u64 m238;
u64 m254;
u64 m288;
u64 m296;
u64 m307;
u64 m322;
u64 m336;
u64 m350;
u64 m375;
u64 m400;
f32 m417;
void* m430;
f32 m424;
f32 m419;
v4f m457;
f32 m455;
f32 m456;
f32 m494;
f32 m495;
f32 m485;
f32 m487;
f32 m486;
f32 m496;
f32 m498;
u64 m505;
f32 m499;
f32 m497;
f32 m514;
f32 m513;
f32 m521;
f32 m523;
f32 m525;
f32 m522;
f32 m518;
f32 m512;
u64 m452;
u64 m463;
u64 m474;
u64 m504;
u64 m531;
f32 m500;
f32 m527;
u32 m540;
u64 m451;
u64 m462;
u64 m473;
u64 m483;
u64 m544;
u64 m566;
u64 m581;
v4f m573;
f32 m570;
f32 m575;
u64 m608;
f64 m593;
f64 m615;
f64 m633;
f64 m602;
f64 m624;
f64 m642;
f64 m594;
f64 m616;
f64 m634;
f64 m598;
f64 m620;
f64 m638;
f64 m596;
f64 m618;
f64 m636;
f64 m601;
f64 m623;
f64 m641;
v4f m631;
f32 m632;
f32 m639;
f32 m595;
f32 m617;
f32 m635;
f32 m662;
f32 m663;
f32 m660;
f32 m661;
f32 m652;
f32 m653;
f64 m666;
f64 m685;
f64 m703;
f64 m658;
f64 m677;
f64 m696;
f64 m665;
f64 m684;
f64 m702;
v4f m737;
f32 m736;
f32 m745;
f32 m656;
f32 m675;
f32 m694;
f32 m720;
f32 m740;
f32 m657;
f32 m676;
f32 m695;
f32 m721;
f32 m741;
f32 m793;
f32 m672;
f32 m691;
v4f m789;
f32 m722;
f32 m742;
f32 m794;
f32 m816;
f32 m673;
f32 m692;
f32 m718;
f32 m738;
f32 m790;
f32 m812;
f32 m829;
f32 m836;
f32 m833;
f32 m834;
f32 m831;
f32 m856;
f32 m678;
f32 m697;
f32 m723;
f32 m743;
f32 m795;
f32 m817;
f32 m835;
f32 m858;
f32 m879;
f32 m877;
f32 m857;
f32 m878;
f32 m891;
f32 m838;
f32 m861;
f32 m882;
f32 m901;
f32 m839;
f32 m862;
f32 m883;
f32 m902;
u64 m606;
u64 m628;
u64 m645;
u64 m669;
u64 m688;
u64 m706;
u64 m733;
u64 m753;
u64 m802;
u64 m824;
u64 m842;
u64 m865;
u64 m886;
u64 m905;
f32 m897;
f32 m855;
f32 m876;
f32 m895;
f32 m894;
f32 m916;
f32 m917;
u64 m941;
f32 m928;
f32 m929;
v4f m918;
v4f m935;
f32 m967;
f32 m1003;
v4f m997;
v4f m1001;
f32 m998;
f32 m1035;
f32 m1033;
f32 m999;
f32 m1036;
f32 m541;
f32 m1000;
f32 m1037;
f32 m1040;
f32 m1059;
v4f m1052;
v4f m1057;
f32 m1055;
f32 m1097;
f32 m1095;
f32 m1094;
f32 m1099;
f32 m1100;
f32 m1135;
f32 m1134;
f32 m1056;
f32 m1098;
f32 m1136;
f32 m1132;
f32 m1150;
f32 m1154;
f32 m1155;
f32 m1149;
f32 m1167;
f32 m1181;
f32 m1182;
f32 m1188;
u64 m1165;
u64 m1179;
u64 m1194;
u64 m1209;
f32 m1196;
f32 m1153;
f32 m1170;
f32 m1185;
f32 m1201;
f32 m1197;
u64 m1006;
u64 m1043;
u64 m1062;
u64 m1104;
u64 m1142;
u64 m1163;
u64 m1177;
u64 m1192;
u64 m1207;
f32 m1236;
f32 m1237;
f32 m1238;
u64 m1258;
f32 m1101;
f32 m1139;
f32 m1158;
f32 m1174;
f32 m1189;
f32 m1204;
f32 m1255;
f32 m1287;
f32 m1320;
f32 m533;
f32 m934;
f32 m973;
f32 m988;
f32 m1240;
f32 m1291;
f32 m1300;
f32 m1321;
f32 m1337;
f32 m1338;
f32 m1316;
f32 m1329;
f32 m1336;
f32 m1334;
f32 m1335;
f32 m1349;
f32 m1361;
v4f m1358;
f32 m1363;
f32 m1359;
u64 m1319;
u64 m1324;
u64 m1332;
u64 m1341;
u64 m1355;
u64 m1368;
u64 m1379;
u64 m1394;
u64 m1409;
v4f m1402;
f32 m1403;
f32 m1415;
f32 m1416;
f32 m1414;
u64 m1427;
u64 m1448;
u64 m1466;
f32 m1371;
f32 m1384;
f32 m1396;
f32 m1411;
f32 m1429;
f32 m1449;
f32 m1434;
f32 m1454;
f32 m1372;
f32 m1385;
f32 m1397;
f32 m1412;
f32 m1430;
f32 m1450;
f32 m1435;
f32 m1455;
f32 m1433;
f32 m1453;
f32 m1432;
f32 m1452;
v4f m1441;
v4f m1459;
f32 m1442;
f32 m1460;
v4f m1404;
v4f m1422;
v4f m1443;
v4f m1461;
f32 m1348;
f32 m1360;
f32 m1373;
f32 m1386;
f32 m1398;
f32 m1413;
f32 m1451;
v4f m1494;
v4f m1496;
f32 m1495;
f32 m1482;
f32 m1484;
f32 m1479;
f32 m1485;
f64 m1389;
f64 m1401;
f64 m1419;
f64 m1440;
f64 m1458;
f64 m1493;
f32 m1388;
f32 m1400;
f32 m1418;
f32 m1439;
f32 m1457;
f32 m1492;
f32 m1387;
f32 m1399;
f32 m1417;
f32 m1436;
f32 m1456;
f32 m1486;
u64 m1393;
u64 m1408;
u64 m1426;
u64 m1447;
u64 m1465;
u64 m1500;
u64 m1523;
f32 m1504;
f32 m1518;
f32 m1503;
f32 m1481;
f32 m1505;
f32 m1526;
u64 m225;
u64 m1317;
u64 m1322;
u64 m1330;
u64 m1339;
u64 m1353;
u64 m1366;
u64 m1377;
u64 m1390;
u64 m1405;
u64 m1423;
u64 m1444;
u64 m1462;
u64 m1497;
u64 m1520;
u64 m1527;
if ((u32)(v86 + 0x1u) == 0) {
m225 = m177;
goto tail8;
}
{
u64 t86 = (u64)((u64)v86 & 0x1FFFFull);
u64 t87 = (u64)((u64)(u64)a2 + (t86 << 4));
u64 t88 = (u64)((u8*)t87) + 0x570160ull;
u64 v87 = At<u64>((void*)t88, 0x0);
if (v87 == 0) {
m225 = m177;
goto tail8;
}
u32 v88 = At<u32>((void*)v87, 0x18);
if (v88 != v86) {
m225 = m177;
goto tail8;
}
u32 v89 = (u32)At<u8>((void*)v87, 0x1C);
u32 t89 = (u32)(v89 & 0x6u);
if (t89 != 0x2u) {
m225 = m177;
goto tail8;
}
u64 v90 = At<u64>((void*)v87, 0x0);
u64 v91 = At<u64>((void*)v90, 0x10);
u64 r17 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v91)(v87, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
if ((u32)r17 != 0xCDF88CA0u) {
m225 = r17;
goto tail8;
}
u64 v92 = At<u64>((void*)v87, 0x0);
u64 v93 = At<u64>((void*)v92, 0x10);
u64 r18 = ((u64 (*)(u64))v93)(v87);
if ((u32)r18 != 0xCDF88CA0u) {
m225 = r18;
goto tail8;
}
u64 v94 = At<u64>((void*)m7, 0x0);
u64 v95 = At<u64>((void*)v94, 0x70);
u64 r19 = ((u64 (*)(void*))v95)(m7);
u64 v96 = At<u64>(a2, 0x6F02B8);
if (v96 == 0) {
m225 = r19;
goto tail8;
}
u32 v97 = At<u32>((void*)r19, 0x140);
if ((u32)(v97 + 0x1u) == 0) {
m225 = r19;
goto tail8;
}
u64 t90 = (u64)((u64)v97 & 0x7FFull);
u64 t91 = (u64)(v96 + (t90 << 3));
u64 v98 = At<u64>((void*)t91, 0x10);
if (v98 == 0) {
m225 = r19;
goto tail8;
}
u32 v99 = At<u32>((void*)v98, 0x0);
if (v99 != v97) {
m225 = r19;
goto tail8;
}
u64 v100 = self->mUnk08;
u64 v101 = (u64)(s32)At<u32>((void*)v87, 0xA8);
u32 v102 = At<u32>((void*)v100, 0x268);
u64 v103 = At<u64>((void*)v87, 0xB0);
f32 m210;
f32 m211;
f32 m212;
f32 m213;
u64 m217;
f32 m220;
u64 m223;
if ((s32)(u32)v101 < (s32)0x1u) {
u32 v104 = (u32)self->mUnk9C;
if (v104 == 0) {
m217 = v103;
goto tail87;
} else {
goto tail85;
}
} else {
u64 t92 = (u64)(v101 & 0x3FFFFFFFFFFFFFFFull);
u64 m191;
u64 l6 = v103;
u64 l7 = t92;
for (;;) {
u64 t93 = (u64)(l7 >> 1);
u64 t94 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
u64 t95 = (u64)(l7 + t94);
u64 t96 = (u64)(l6 + (t93 << 2));
u32 v105 = At<u32>((void*)t96, 0x0);
u64 t97 = (u64)((v105 < v102) ? t95 : t93);
u64 t98 = (u64)((v105 < v102) ? (u64)((u64)t96 + 0x4) : l6);
if ((s64)t97 > (s64)0x0ull) {
u64 nl6 = t98;
u64 nl7 = t97;
l6 = nl6;
l7 = nl7;
continue;
} else {
m191 = t97;
break;
}
}
u32 v106 = (u32)self->mUnk9C;
if (v106 != 0) {
goto tail85;
} else {
u64 m197;
u64 l8 = t92;
u64 l9 = v103;
u64 l10 = m191;
for (;;) {
u64 t99 = (u64)(l8 >> 1);
u64 t100 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
u64 t101 = (u64)(l8 + t100);
u64 t102 = (u64)(l9 + (t99 << 2));
u32 v107 = At<u32>((void*)t102, 0x0);
u64 t103 = (u64)((v107 < v102) ? t101 : t99);
u64 t104 = (u64)((v107 < v102) ? (u64)((u64)t102 + 0x4) : l9);
if ((s64)t103 > (s64)0x0ull) {
u64 nl8 = t103;
u64 nl9 = t104;
u64 nl10 = t99;
l8 = nl8;
l9 = nl9;
l10 = nl10;
continue;
} else {
m197 = t104;
break;
}
}
m217 = m197;
goto tail87;
}
}
tail85:;
{
Floats3f r20 = Fn_71005ACEA0(self, a2);
u64 v108 = At<u64>((void*)m7, 0x20);
u64 v109 = At<u64>((void*)v108, 0x38);
f32 v110 = At<f32>((void*)v109, 0x3C);
f32 v111 = At<f32>((void*)v109, 0x40);
f32 v112 = At<f32>((void*)v109, 0x44);
f32 t105 = r20.f1 - v111;
f32 t106 = r20.f0 - v110;
At<f32>(frame, 0xE0) = t106;
At<f32>(frame, 0xE4) = t105;
f32 t107 = r20.f2 - v112;
At<f32>(frame, 0xE8) = t107;
Floats3f r21 = Fn_SafeNormalized((frame + 0xE0));
f32 v113 = At<f32>((void*)v100, 0x2D4);
f32 t108 = r21.f0 * v113;
f32 t109 = r21.f1 * v113;
At<f32>(frame, 0xE0) = t108;
At<f32>(frame, 0xE4) = t109;
f32 t110 = r21.f2 * v113;
At<f32>(frame, 0xE8) = t110;
Floats2f r22 = Fn_DirtyVecHolder53E3D4_SetVec((u8*)v98 + 0x10, (frame + 0xE0));
f32 v114 = At<f32>(self, 0x7C);
self->mUnk98 = 0x0;
self->mUnk9C = 0x0;
f32 m204;
f32 m205;
f32 m206;
f32 m207;
if (v114 > 0.0f) {
u32 v115 = At<u32>(G_71013D1C30, 0);  // cold
Floats4f r23 = Fn_CEntityComponent_SendState(m7, (u64)v115, a2, v114, 0.0f, 0.0f, 0.0f);  // cold
m204 = r23.f0;  // cold
m205 = r23.f1;  // cold
m206 = r23.f2;  // cold
m207 = r23.f3;  // cold
} else {
m204 = v114;
m205 = r22.f1;
m206 = r21.f2;
m207 = v113;
}
m210 = m204;
m211 = m205;
m212 = m206;
m213 = m207;
goto tail86;
}
tail86:;
{
At<u32>(self, 0x7C) = 0x0;
u32 v116 = At<u32>(G_71013D1C28, 0);
Fn_CEntityComponent_SendState(m7, (u64)v116, a2, m210, m211, m212, m213);
u64 v117 = self->mUnk08;
f32 v118 = At<f32>((void*)v117, 0x2FC);
u64 v119 = At<u64>((void*)m7, 0x0);
u64 v120 = At<u64>((void*)v119, 0x128);
u64 r25 = ((u64 (*)(void*, f32))v120)(m7, v118);
f32 v121 = At<f32>(frame, 0x20);
u32 v122 = (u32)self->mUnk98;
if (v122 != 0) {
m1300 = v121;
goto tail61;
}
m220 = v121;
m223 = r25;
goto tail90;
}
tail87:;
{
u64 t111 = (u64)(v103 + (v101 << 2));
if (t111 == m217) {
m225 = r19;
goto tail8;
}
u32 v123 = At<u32>((void*)m217, 0x0);
if (!(v123 <= v102)) {
m225 = r19;
goto tail8;
}
u64 v124 = At<u64>((void*)v87, 0xC0);
if (v124 == 0) {
m225 = r19;
goto tail8;
}
u64 t112 = (u64)(m217 - v103);
u64 t113 = (u64)(v124 + (t112 << 1));
u32 v125 = (u32)At<u8>((void*)t113, 0x5);
if (v125 == 0) {
m225 = r19;
goto tail8;
}
u64 v126 = At<u64>((void*)m7, 0x0);
u64 v127 = At<u64>((void*)v126, 0xA0);
u64 r26 = ((u64 (*)(void*, void*))v127)(m7, a2);
self->mUnk98 = 0x0;
m220 = m176;
m223 = r26;
goto tail90;
}
tail90:;
m1526 = m220;
m1527 = m223;
goto tail94;
}
tail8:;
{
u32 v128 = (u32)self->mUnk98;
if (!(v128 == 0)) {
u64 v129 = At<u64>((void*)m7, 0x0);
u64 v130 = At<u64>((void*)v129, 0x70);
u64 r27 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32))v130)(m7, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
u64 v131 = At<u64>(a2, 0x6F02B8);
if (v131 == 0) {
goto tail21;
} else {
u32 v132 = At<u32>((void*)r27, 0x140);
if ((u32)(v132 + 0x1u) == 0) {
goto tail21;
} else {
u64 t114 = (u64)((u64)v132 & 0x7FFull);
u64 t115 = (u64)(v131 + (t114 << 3));
u64 v133 = At<u64>((void*)t115, 0x10);
if (v133 == 0) {
goto tail21;
} else {
u32 v134 = At<u32>((void*)v133, 0x0);
if (v134 != v132) {
goto tail21;
} else {
u64 v135 = At<u64>((void*)m7, 0x20);
u64 v136 = At<u64>((void*)v135, 0xF0);
u64 v137 = (u64)(s32)At<u32>((void*)v135, 0xE8);
if ((u32)v137 == 0) {
m241 = v136;
m236 = v137;
m237 = v136;
m240 = v135;
m238 = v133;
goto tail9;
}
u64 t116 = (u64)(v137 << 2);
u64 l11 = v136;
u64 l12 = t116;
for (;;) {
u32 v138 = At<u32>((void*)l11, 0x0);
if (v138 == 0xF29B7124u) {
m241 = v136;
m236 = v137;
m237 = l11;
m240 = v135;
m238 = v133;
goto tail9;
} else {
u64 t117 = (u64)(l12 - 0x4ull);
if (l12 != 0x4ull) {
u64 nl11 = (u64)((u64)l11 + 0x4);
u64 nl12 = t117;
l11 = nl11;
l12 = nl12;
continue;
} else {
break;
}
}
}
m252 = (u64)(u64)G_71013CE3C0;
m254 = v133;
goto tail10;
}
}
}
}
}
m1526 = m176;
m1527 = m225;
goto tail94;
}
tail9:;
{
u64 t118 = (u64)(m241 + (m236 << 2));
u64 m242;
if (m237 == t118) {
m242 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v139 = At<u64>((void*)m240, 0xB0);
u64 t119 = (u64)(m237 - m241);
u64 t120 = (u64)(v139 + t119);
m242 = t120;
}
m252 = m242;
m254 = m238;
goto tail10;
}
tail10:;
{
u32 v140 = At<u32>((void*)m252, 0x0);
if ((u32)(v140 + 0x1u) == 0) {
goto tail20;
} else {
u64 t121 = (u64)((u64)v140 & 0x1FFFFull);
u64 t123 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t121];
u64 v141 = At<u64>((void*)t123, 0x0);
if (v141 == 0) {
goto tail20;
} else {
u32 v142 = At<u32>((void*)v141, 0x18);
if (v142 != v140) {
goto tail20;
} else {
u32 v143 = (u32)At<u8>((void*)v141, 0x1C);
u32 t124 = (u32)(v143 & 0x6u);
if (t124 != 0x2u) {
goto tail20;
} else {
u64 v144 = At<u64>((void*)v141, 0x0);
u64 v145 = At<u64>((void*)v144, 0x10);
u64 r28 = ((u64 (*)(u64))v145)(v141);
if ((u32)r28 != 0xF29B7124u) {
goto tail20;
} else {
Fn_Get5AC610(v141, a2, m176);
u32 v146 = At<u32>((void*)v141, 0x178);
if (!((u32)(v146 + 0x1u) == 0)) {
u64 t125 = (u64)((u64)v146 & 0x1FFFFull);
u64 t127 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t125];
u64 v147 = At<u64>((void*)t127, 0x0);
if (!(v147 == 0)) {
u32 v148 = At<u32>((void*)v147, 0x18);
if (!(v148 != v146)) {
u32 v149 = (u32)At<u8>((void*)v147, 0x1C);
u32 t128 = (u32)(v149 & 0x6u);
if (!(t128 != 0x2u)) {
u64 v150 = At<u64>((void*)v147, 0x20);
if (v150 != 0) {
u64 v151 = At<u64>((void*)m7, 0x0);
u64 v152 = At<u64>((void*)v151, 0x98);
Pair2 p30 = ((Pair2 (*)(void*))v152)(m7);
u64 r30 = p30.x;
u64 y30 = p30.y;
if (y30 == 0) {
m286 = r30;
m287 = y30;
m291 = r30;
m289 = v141;
m288 = m254;
goto tail11;
}
u32 v153 = At<u32>((void*)v150, 0x18);
u64 t129 = (u64)(y30 << 2);
u64 l13 = t129;
u64 l14 = r30;
for (;;) {
u32 v154 = At<u32>((void*)l14, 0x0);
if (v154 == v153) {
m286 = r30;
m287 = y30;
m291 = l14;
m289 = v141;
m288 = m254;
goto tail11;
} else {
u64 t130 = (u64)(l13 - 0x4ull);
if (l13 != 0x4ull) {
u64 nl13 = t130;
u64 nl14 = (u64)((u64)l14 + 0x4);
l13 = nl13;
l14 = nl14;
continue;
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
m297 = v141;
m296 = m254;
goto tail12;
}
}
}
}
}
}
tail11:;
{
u64 t131 = (u64)(m286 + (m287 << 2));
if (!(m291 == t131)) {
Fn_71005ACD90(m289, a2);
}
m297 = m289;
m296 = m288;
goto tail12;
}
tail12:;
{
u32 v155 = (u32)At<u8>((void*)m297, 0x11C);
if (v155 != 0) {
f32 v156 = At<f32>((void*)m297, 0x110);
f32 v157 = At<f32>((void*)m297, 0x114);
f32 v158 = At<f32>((void*)m297, 0x118);
At<u32>(self, 0x6C) = 0x0;
u64 v159 = At<u64>((void*)m7, 0x20);
u64 v160 = At<u64>((void*)v159, 0x38);
u32 v161 = At<u32>((void*)v160, 0x44);
At<u32>(frame, 0x78) = v161;
u64 v162 = At<u64>((void*)v160, 0x3C);
f32 v163 = At<f32>(frame, 0x78);
At<u64>(frame, 0x70) = v162;
f32 v164 = At<f32>(frame, 0x70);
f32 v165 = At<f32>(frame, 0x74);
f32 t132 = v157 - v165;
f32 t133 = v156 - v164;
u32 t134 = __builtin_bit_cast(u32, t133);
At<f32>(frame, 0xA8) = t133;
At<f32>(frame, 0xAC) = t132;
if ((u32)(0x7F800000u & (u32)~t134) == 0) {
m310 = v160;  // cold
m302 = v165;  // cold
m304 = v164;  // cold
m301 = v163;  // cold
m307 = m296;  // cold
goto tail13;  // cold
} else {
u32 t135 = __builtin_bit_cast(u32, t132);
u32 t136 = (u32)(t135 & 0x7F800000u);
if (t136 == 0x7F800000u) {
m310 = v160;  // cold
m302 = v165;  // cold
m304 = v164;  // cold
m301 = v163;  // cold
m307 = m296;  // cold
goto tail13;  // cold
} else {
f32 t137 = v158 - v163;
u32 t138 = __builtin_bit_cast(u32, t137);
u32 t139 = (u32)(t138 & 0x7F800000u);
if (t139 == 0x7F800000u) {
m310 = v160;  // cold
m302 = v165;  // cold
m304 = v164;  // cold
m301 = v163;  // cold
m307 = m296;  // cold
goto tail13;  // cold
} else {
f32 t140 = t132 * t132;
f32 t141 = __builtin_elementwise_fma(t133, t133, t140);
f32 v166 = At<f32>(G_71013BE960, 0);
f32 t142 = __builtin_elementwise_fma(t137, t137, t141);
if (!(t142 >= v166)) {
m310 = v160;  // cold
m302 = v165;  // cold
m304 = v164;  // cold
m301 = v163;  // cold
m307 = m296;  // cold
goto tail13;  // cold
} else {
m320 = t136;
m321 = t139;
m326 = t138;
m313 = t132;
m312 = t133;
m325 = v160;
m315 = v165;
m317 = v164;
m314 = v163;
m322 = m296;
goto tail14;
}
}
}
}
} else {
goto tail20;
}
}
tail13:;
{
f32 v167 = At<f32>((void*)m310, 0x8);
f32 v168 = At<f32>((void*)m310, 0x18);
At<f32>(frame, 0xA8) = v167;
At<f32>(frame, 0xAC) = v168;
u32 t143 = __builtin_bit_cast(u32, v167);
u32 v169 = At<u32>((void*)m310, 0x28);
if ((u32)(0x7F800000u & (u32)~t143) == 0) {
m339 = m310;
m330 = m302;
m332 = m304;
m329 = m301;
m336 = m307;
goto tail15;
} else {
u32 t144 = __builtin_bit_cast(u32, v168);
u32 t145 = (u32)(v169 & 0x7F800000u);
u32 t146 = (u32)(t144 & 0x7F800000u);
m320 = t146;
m321 = t145;
m326 = v169;
m313 = v168;
m312 = v167;
m325 = m310;
m315 = m302;
m317 = m304;
m314 = m301;
m322 = m307;
goto tail14;
}
}
tail14:;
{
if (m320 == 0x7F800000u) {
m339 = m325;  // cold
m330 = m315;  // cold
m332 = m317;  // cold
m329 = m314;  // cold
m336 = m322;  // cold
goto tail15;  // cold
}
if (m321 == 0x7F800000u) {
m339 = m325;  // cold
m330 = m315;  // cold
m332 = m317;  // cold
m329 = m314;  // cold
m336 = m322;  // cold
goto tail15;  // cold
}
f32 t147 = __builtin_bit_cast(f32, m326);
f32 t148 = m313 * m313;
f32 t149 = __builtin_elementwise_fma(m312, m312, t148);
f32 v170 = At<f32>(G_71013BE960, 0);
f32 t150 = __builtin_elementwise_fma(t147, t147, t149);
if (!(t150 >= v170)) {
m339 = m325;  // cold
m330 = m315;  // cold
m332 = m317;  // cold
m329 = m314;  // cold
m336 = m322;  // cold
goto tail15;  // cold
}
f64 v171 = At<f64>(frame, 0xA8);
v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v171, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v171, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t152 = __builtin_bit_cast(f64, (u64)m326);
v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t152, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t152, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t154 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t152, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v171, vdupq_n_f64(0), 0))), 1));
v4f t155 = vcombine_f32(vget_low_f32(vaddq_f32(t153, t151)), vdup_n_f32(0));
v4f t156 = vcombine_f32(vpadd_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
v4f t157 = vcombine_f32(vrsqrte_f32(vget_low_f32(t156)), vdup_n_f32(0));
v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
v4f t159 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t160)), vdup_n_f32(0));
v4f t162 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t161)), vdup_n_f32(0));
v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t162)), vdup_n_f32(0));
v4f t164 = vmulxq_laneq_f32(t154, t163, 0);
At<f64>(frame, 0xA8) = vgetq_lane_f64(vreinterpretq_f64_f32(t164), 0);
At<f32>(frame, 0xB0) = vgetq_lane_f32(t164, 2);
m353 = m325;
m344 = m315;
m346 = m317;
m343 = m314;
m350 = m322;
goto tail16;
}
tail15:;
{
At<u32>(frame, 0xB0) = 0x0;
At<u64>(frame, 0xA8) = 0x0;
m353 = m339;
m344 = m330;
m346 = m332;
m343 = m329;
m350 = m336;
goto tail16;
}
tail16:;
{
f32 v172 = At<f32>((void*)m353, 0x8);
f32 v173 = At<f32>((void*)m353, 0x18);
At<f32>(frame, 0x40) = v172;
At<f32>(frame, 0x44) = v173;
f32 v174 = At<f32>((void*)m353, 0x28);
f32 v175 = At<f32>(G_71013BEF24, 0);
At<f32>(frame, 0x48) = v174;
f32 t165 = m176 * 360.0f;
f32 t166 = t165 * v175;
At<f32>(frame, 0xE0) = t166;
Floats4f r32 = Fn_RotateTowardLimited((frame + 0x40), (frame + 0xA8), (frame + 0xE0));
f32 v176 = At<f32>(frame, 0x40);
f32 v177 = At<f32>(frame, 0x44);
f32 v178 = At<f32>(frame, 0x48);
f32 t167 = r32.f2 * v177;
u64 v179 = self->mUnk08;
f32 t168 = __builtin_elementwise_fma(r32.f1, v176, t167);
f32 t169 = v176 * r32.f3;
f32 t170 = __builtin_elementwise_fma(r32.f0, v177, t169);
f32 t171 = __builtin_elementwise_fma(r32.f3, v178, t168);
f32 t172 = r32.f2 * v178;
f32 t173 = __builtin_elementwise_fma(r32.f0, v176, t172);
f32 t174 = __builtin_elementwise_fma(-(v178), r32.f1, t170);
f32 t175 = __builtin_elementwise_fma(-(v177), r32.f3, t173);
f32 t176 = r32.f1 * v177;
f32 t177 = __builtin_elementwise_fma(r32.f0, v178, t176);
f32 t178 = __builtin_elementwise_fma(-(v176), r32.f2, t177);
f32 t179 = r32.f1 * t171;
f32 t180 = r32.f2 * t171;
f32 t181 = __builtin_elementwise_fma(t174, r32.f0, t180);
f32 t182 = r32.f3 * t171;
f32 t183 = __builtin_elementwise_fma(t175, r32.f0, t179);
f32 t184 = __builtin_elementwise_fma(-(t174), r32.f3, t183);
f32 t185 = __builtin_elementwise_fma(t178, r32.f0, t182);
f32 t186 = __builtin_elementwise_fma(-(t178), r32.f1, t181);
f32 t187 = __builtin_elementwise_fma(r32.f2, t178, t184);
f32 t188 = __builtin_elementwise_fma(-(t175), r32.f2, t185);
f32 v180 = At<f32>((void*)v179, 0x300);
f32 v181 = At<f32>(G_71013BED30, 0);
f32 t189 = v180 * v175;
f32 t190 = __builtin_fabsf(t189);
f32 m355;
if (t190 <= v181) {
m355 = t189;
} else {
f32 v182 = At<f32>(G_71013BEE04, 0);
f32 v183 = At<f32>(G_71013BEC34, 0);
f32 t191 = t189 * v182;
f32 t192 = __builtin_bit_cast(f32, (u32)(t191 != t191 ? 0 : t191 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t191 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t191));
f32 t193 = (f32)__builtin_bit_cast(s32, t192);
f32 t194 = __builtin_elementwise_fma(t193, v183, t189);
f32 t195 = t194 + v183;
f32 v184 = At<f32>(G_71013BE478, 0);
f32 v185 = At<f32>(G_71013BEB2C, 0);
f32 t196 = t194 + v184;
f32 t197 = t194 + v185;
f32 t198 = v185 - t194;
f32 t199 = (t198 >= 0.0f) ? t196 : t194;
f32 t200 = (t197 >= 0.0f) ? t195 : t199;
m355 = t200;
}
m366 = r32.f3;
m368 = t175;
m362 = t186;
m363 = m355;
m359 = r32.f1;
m370 = t174;
m358 = t188;
m378 = v179;
m371 = v175;
m369 = v181;
m367 = t187;
m361 = m344;
m372 = m346;
m360 = m343;
m375 = m350;
goto tail17;
}
tail17:;
{
f32 t201 = __builtin_elementwise_fma(m366, m368, m362);
f32 t202 = m363 * m363;
f32 t203 = __builtin_elementwise_fma(m359, m370, m358);
f32 v186 = At<f32>(G_71013BEC3C, 0);
f32 v187 = At<f32>(G_71013BEF7C, 0);
f32 t204 = m363 * t202;
f32 t205 = m363 * v186;
f32 t206 = __builtin_elementwise_fma(t204, v187, t205);
f32 t207 = t202 * t204;
f32 v188 = At<f32>(G_71013BE8FC, 0);
f32 t208 = __builtin_elementwise_fma(t207, v188, t206);
f32 t209 = t202 * t207;
f32 v189 = At<f32>(G_71013BE9B4, 0);
f32 t210 = __builtin_elementwise_fma(-(t209), v189, -(t208));
f32 v190 = At<f32>((void*)m378, 0x304);
f32 t211 = v190 * m371;
f32 t212 = __builtin_fabsf(t211);
f32 m379;
if (t212 <= m369) {
m379 = t211;
} else {
f32 v191 = At<f32>(G_71013BEE04, 0);
f32 v192 = At<f32>(G_71013BEC34, 0);
f32 t213 = t211 * v191;
f32 t214 = __builtin_bit_cast(f32, (u32)(t213 != t213 ? 0 : t213 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t213 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t213));
f32 t215 = (f32)__builtin_bit_cast(s32, t214);
f32 t216 = __builtin_elementwise_fma(t215, v192, t211);
f32 t217 = t216 + v192;
f32 v193 = At<f32>(G_71013BE478, 0);
f32 v194 = At<f32>(G_71013BEB2C, 0);
f32 t218 = t216 + v193;
f32 t219 = t216 + v194;
f32 t220 = v194 - t216;
f32 t221 = (t220 >= 0.0f) ? t218 : t216;
f32 t222 = (t219 >= 0.0f) ? t217 : t221;
m379 = t222;
}
m388 = m379;
m384 = v186;
m391 = v187;
m395 = v188;
m387 = v189;
m393 = t210;
m390 = t201;
m392 = m367;
m383 = t203;
m386 = m361;
m397 = m372;
m385 = m360;
m400 = m375;
goto tail18;
}
tail18:;
{
f32 t223 = m388 * m388;
f32 t224 = m388 * m384;
f32 t225 = m388 * t223;
f32 t226 = __builtin_elementwise_fma(t225, m391, t224);
f32 t227 = t223 * t225;
f32 t228 = __builtin_elementwise_fma(t227, m395, t226);
f32 t229 = t223 * t227;
f32 t230 = __builtin_elementwise_fma(t229, m387, t228);
f32 t231 = m393 - m390;
f32 t232 = (t231 >= 0.0f) ? m393 : m390;
f32 t233 = t232 - t230;
f32 t234 = (t233 >= 0.0f) ? t230 : t232;
v4f t235 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t234, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m392, vdupq_n_f32(0), 0), 1);
v4f t236 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m383, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t237 = vcombine_f32(vmul_f32(vget_low_f32(t235), vget_low_f32(t235)), vdup_n_f32(0));
v4f t238 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t236), 0), vreinterpretq_u64_f32(t235), 1));
v4f t239 = vcombine_f32(vmul_f32(vget_low_f32(t236), vget_low_f32(t236)), vdup_n_f32(0));
v4f t240 = vcombine_f32(vget_low_f32(vaddq_f32(t239, t237)), vdup_n_f32(0));
v4f t241 = vcombine_f32(vpadd_f32(vget_low_f32(t240), vget_low_f32(t240)), vdup_n_f32(0));
v4f t242 = vcombine_f32(vrsqrte_f32(vget_low_f32(t241)), vdup_n_f32(0));
v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t242)), vdup_n_f32(0));
v4f t244 = vcombine_f32(vrsqrts_f32(vget_low_f32(t241), vget_low_f32(t243)), vdup_n_f32(0));
v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t244)), vdup_n_f32(0));
v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t245)), vdup_n_f32(0));
v4f t247 = vcombine_f32(vrsqrts_f32(vget_low_f32(t241), vget_low_f32(t246)), vdup_n_f32(0));
v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t247)), vdup_n_f32(0));
v4f t249 = vmulxq_laneq_f32(t238, t248, 0);
f32 t250 = vgetq_lane_f32(t249, 1);
f32 t251 = m386 + t250;
f32 t252 = vgetq_lane_f32(t249, 2);
f32 t253 = m397 + vgetq_lane_f32(t249, 0);
At<f32>(frame, 0x2EC) = t253;
At<f32>(frame, 0x2F0) = t251;
f32 t254 = m385 + t252;
At<f32>(frame, 0x2F4) = t254;
new ((frame + 0xE0)) Result(Fn_LookAt12CDEC((frame + 0x70), (frame + 0x2EC), G_71013BFA88, 1.9073486328125e-06f));
Fn_7100092874(m400, (frame + 0xE0), 0x1);
f32 v195 = At<f32>(frame, 0xF8);
f32 t255 = -1.0f - v195;
f32 t256 = (t255 >= 0.0f) ? -1.0f : v195;
f32 t257 = t256 + -1.0f;
f32 t258 = (t257 >= 0.0f) ? 1.0f : t256;
f32 r35 = Fn_asinf(t258);
f32 t259 = -(r35);
At<u64>(self, 0x28) = 0x0;
At<u64>(self, 0x60) = 0x4140000041000000;
u32 v196 = (u32)self->mUnk99;
self->mUnk24 = t259;
if (v196 != 0) {
f32 v197 = self->mUnk80;  // cold
f32 v198 = At<f32>(G_71013BE960, 0x4);  // cold
u32 t260 = (u32)((v197 < v198) ? 1 : 0);  // cold
m540 = t260;  // cold
m533 = m176;  // cold
goto tail28;  // cold
}
Floats2f r36 = Fn_Get5AC7C4(self, a2, m7);
f32 t261 = r36.f0 * r36.f0;
f32 t262 = __builtin_elementwise_fma(r36.f1, r36.f1, t261);
if (!(!(t262 > 0.0f))) {
u64 v199 = At<u64>(frame, 0x30);
u64 v200 = At<u64>(frame, 0x38);
f64 v201 = At<f64>(G_71013BF2E0, 0);
v4f t263 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t262, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200))), 0);
v4f t264 = vcombine_f32(vget_low_f32(vmaxq_f32(t263, vreinterpretq_f32_f64(vsetq_lane_f64(v201, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t265 = vcombine_f32(vrsqrte_f32(vget_low_f32(t264)), vdup_n_f32(0));
v4f t266 = vcombine_f32(vmul_f32(vget_low_f32(t265), vget_low_f32(t265)), vdup_n_f32(0));
v4f t267 = vcombine_f32(vrsqrts_f32(vget_low_f32(t264), vget_low_f32(t266)), vdup_n_f32(0));
v4f t268 = vcombine_f32(vmul_f32(vget_low_f32(t265), vget_low_f32(t267)), vdup_n_f32(0));
v4f t269 = vcombine_f32(vmul_f32(vget_low_f32(t268), vget_low_f32(t268)), vdup_n_f32(0));
v4f t270 = vcombine_f32(vrsqrts_f32(vget_low_f32(t264), vget_low_f32(t269)), vdup_n_f32(0));
v4f t271 = vcombine_f32(vmul_f32(vget_low_f32(t268), vget_low_f32(t270)), vdup_n_f32(0));
f32 t272 = t262 * vgetq_lane_f32(t271, 0);
f32 v202 = At<f32>(G_71013BEC88, 0);
if (!(!(t272 > v202))) {
u64 r37 = Fn_Get5AC460(self, a2, m7);
u64 v203 = self->mUnk08;
f32 m404;
void* m410;
if ((((u32)r37 >> 0) & 1) != 0) {
f32 r38 = Fn_EvaluateCurveAt((u8*)v203 + 0x140, 0x0, t272);  // cold
u64 v204 = self->mUnk08;  // cold
m404 = r38;  // cold
m410 = (u8*)v204 + 0x2DC;  // cold
} else {
f32 r39 = Fn_EvaluateCurveAt((u8*)v203 + 0x110, 0x0, t272);
u64 v205 = self->mUnk08;
m404 = r39;
m410 = (u8*)v205 + 0x2D8;
}
m417 = m404;
m430 = m410;
m424 = r36.f0;
m419 = r36.f1;
goto tail19;
}
}
m1300 = m176;
goto tail61;
}
tail19:;
{
At<f32>(self, 0x6C) = m417;
f32 v206 = At<f32>((void*)m430, 0x0);
f32 t273 = m424 * 0.0f;
f32 t274 = m419 * 0.0f;
f32 t275 = m424 + t274;
f32 t276 = m419 + t273;
At<f32>(frame, 0x2EC) = t275;
At<f32>(frame, 0x2F0) = t276;
f32 t277 = t273 + t274;
At<f32>(frame, 0x2F4) = t277;
Fn_SafeNormalize80E530((frame + 0x2EC));
f32 v207 = At<f32>(frame, 0x2EC);
f32 v208 = At<f32>(frame, 0x2F0);
f32 t278 = v206 * v208;
f32 v209 = At<f32>(frame, 0x2F4);
f32 v210 = At<f32>(self, 0x70);
f32 v211 = At<f32>(self, 0x74);
f32 t279 = v206 * v207;
f32 t280 = v206 * v209;
f32 t281 = t278 * m176;
f32 t282 = t279 * m176;
f32 t283 = t280 * m176;
f32 t284 = t281 + v211;
f32 t285 = t282 + v210;
At<f32>(self, 0x74) = t284;
At<f32>(self, 0x70) = t285;
f32 v212 = self->mUnk78;
f32 t286 = t283 + v212;
self->mUnk78 = t286;
m1300 = m176;
goto tail61;
}
tail20:;
{
At<u32>(self, 0x6C) = 0x0;
goto tail21;
}
tail21:;
{
u64 v213 = At<u64>((void*)m7, 0x0);
u64 v214 = At<u64>((void*)v213, 0x70);
u64 r41 = ((u64 (*)(void*))v214)(m7);
u64 v215 = At<u64>(a2, 0x6F02B8);
if (!(v215 == 0)) {
u32 v216 = At<u32>((void*)r41, 0x140);
if (!((u32)(v216 + 0x1u) == 0)) {
u64 t287 = (u64)((u64)v216 & 0x7FFull);
u64 t288 = (u64)(v215 + (t287 << 3));
u64 v217 = At<u64>((void*)t288, 0x10);
if (!(v217 == 0)) {
u32 v218 = At<u32>((void*)v217, 0x0);
if (!(v218 != v216)) {
u32 v219 = (u32)self->mUnk99;
if (v219 != 0) {
u64 v220 = At<u64>((void*)m7, 0x0);  // cold
u64 v221 = At<u64>((void*)v220, 0x70);  // cold
u64 r42 = ((u64 (*)(void*))v221)(m7);  // cold
u64 v222 = At<u64>(a2, 0x6F02B8);  // cold
if (v222 == 0) {  // cold
m544 = v217;  // cold
m541 = m176;  // cold
goto tail29;  // cold
} else {
u32 v223 = At<u32>((void*)r42, 0x140);  // cold
if ((u32)(v223 + 0x1u) == 0) {  // cold
m544 = v217;  // cold
m541 = m176;  // cold
goto tail29;  // cold
} else {
u64 t289 = (u64)((u64)v223 & 0x7FFull);  // cold
u64 t290 = (u64)(v222 + (t289 << 3));  // cold
u64 v224 = At<u64>((void*)t290, 0x10);  // cold
if (v224 == 0) {  // cold
m544 = v217;  // cold
m541 = m176;  // cold
goto tail29;  // cold
} else {
u32 v225 = At<u32>((void*)v224, 0x0);  // cold
if (v225 != v223) {  // cold
m544 = v217;  // cold
m541 = m176;  // cold
goto tail29;  // cold
} else {
u64 v226 = At<u64>((void*)m7, 0x20);  // cold
u32 v227 = At<u32>((void*)v224, 0x84);  // cold
u64 v228 = At<u64>((void*)v226, 0x38);  // cold
f32 v229 = At<f32>((void*)v228, 0x8);  // cold
f32 v230 = At<f32>((void*)v228, 0x18);  // cold
f32 v231 = At<f32>((void*)v228, 0x28);  // cold
At<f32>(frame, 0x70) = v229;  // cold
At<f32>(frame, 0x74) = v230;  // cold
At<f32>(frame, 0x78) = v231;  // cold
if ((u32)(0x7F800000u & (u32)~v227) == 0) {  // cold
m452 = v224;  // cold
m451 = v217;  // cold
goto tail22;  // cold
}
u32 v232 = At<u32>((void*)v224, 0x88);  // cold
if ((u32)(0x7F800000u & (u32)~v232) == 0) {  // cold
m452 = v224;  // cold
m451 = v217;  // cold
goto tail22;  // cold
}
u32 v233 = At<u32>((void*)v224, 0x8C);  // cold
if ((u32)(0x7F800000u & (u32)~v233) == 0) {  // cold
m452 = v224;  // cold
m451 = v217;  // cold
goto tail22;  // cold
}
f32 t291 = __builtin_bit_cast(f32, v227);  // cold
f32 t292 = __builtin_bit_cast(f32, v232);  // cold
f32 t293 = t292 * t292;  // cold
f32 t294 = __builtin_bit_cast(f32, v233);  // cold
f32 t295 = __builtin_elementwise_fma(t291, t291, t293);  // cold
f32 v234 = At<f32>(G_71013BE960, 0);  // cold
f32 t296 = __builtin_elementwise_fma(t294, t294, t295);  // cold
v4f m440;  // cold
f32 m438;  // cold
f32 m439;  // cold
if (!(t296 >= v234)) {  // cold
m440 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
m438 = 0.0f;  // cold
m439 = 0.0f;  // cold
} else {
f64 v235 = At<f64>((void*)v224, 0x84);  // cold
v4f t297 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v235, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v235, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
f64 t298 = __builtin_bit_cast(f64, (u64)v233);  // cold
v4f t299 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t298, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v235, vdupq_n_f64(0), 0))), 1));  // cold
v4f t300 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t298, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t298, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
v4f t301 = vcombine_f32(vget_low_f32(vaddq_f32(t300, t297)), vdup_n_f32(0));  // cold
v4f t302 = vcombine_f32(vpadd_f32(vget_low_f32(t301), vget_low_f32(t301)), vdup_n_f32(0));  // cold
v4f t303 = vcombine_f32(vrsqrte_f32(vget_low_f32(t302)), vdup_n_f32(0));  // cold
v4f t304 = vcombine_f32(vmul_f32(vget_low_f32(t303), vget_low_f32(t303)), vdup_n_f32(0));  // cold
v4f t305 = vcombine_f32(vrsqrts_f32(vget_low_f32(t302), vget_low_f32(t304)), vdup_n_f32(0));  // cold
v4f t306 = vcombine_f32(vmul_f32(vget_low_f32(t303), vget_low_f32(t305)), vdup_n_f32(0));  // cold
v4f t307 = vcombine_f32(vmul_f32(vget_low_f32(t306), vget_low_f32(t306)), vdup_n_f32(0));  // cold
v4f t308 = vcombine_f32(vrsqrts_f32(vget_low_f32(t302), vget_low_f32(t307)), vdup_n_f32(0));  // cold
v4f t309 = vcombine_f32(vmul_f32(vget_low_f32(t306), vget_low_f32(t308)), vdup_n_f32(0));  // cold
v4f t310 = vmulxq_laneq_f32(t299, t309, 0);  // cold
f32 t311 = vgetq_lane_f32(t310, 2);  // cold
f32 t312 = vgetq_lane_f32(t310, 1);  // cold
m440 = t310;  // cold
m438 = t312;  // cold
m439 = t311;  // cold
}
m457 = m440;  // cold
m455 = m438;  // cold
m456 = m439;  // cold
m463 = v224;  // cold
m462 = v217;  // cold
goto tail23;  // cold
}
}
}
}
} else {
m544 = v217;
m541 = m176;
goto tail29;
}
}
}
}
}
m1300 = m176;
goto tail61;
}
tail22:;
{
m457 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m455 = 0.0f;
m456 = 0.0f;
m463 = m452;
m462 = m451;
goto tail23;
}
tail23:;
{
At<f32>(frame, 0xA8) = vgetq_lane_f32(m457, 0);
At<f32>(frame, 0xAC) = m455;
f32 t313 = __builtin_fabsf(vgetq_lane_f32(m457, 0));
f32 v236 = At<f32>(G_71013BEE0C, 0);
At<f32>(frame, 0xB0) = m456;
if (!(t313 < v236)) {
m474 = m463;
m473 = m462;
goto tail24;
} else {
f32 t314 = __builtin_fabsf(m455);
if (!(t314 < v236)) {
m474 = m463;
m473 = m462;
goto tail24;
} else {
f32 t315 = __builtin_fabsf(m456);
if (t315 < v236) {
m483 = m462;
goto tail25;
} else {
m474 = m463;
m473 = m462;
goto tail24;
}
}
}
}
tail24:;
{
f32 v237 = At<f32>(G_71013BED78, 0);
u64 r43 = Fn_CosineAbove61DF88((frame + 0xA8), (frame + 0x70), v237);
if ((((u32)r43 >> 0) & 1) == 0) {
f32 v238 = At<f32>(frame, 0x20);
f32 v239 = At<f32>(G_71013BEF24, 0);
f32 t316 = v238 * 135.0f;
f32 t317 = t316 * v239;
At<f32>(frame, 0xE0) = t317;
Floats4f r44 = Fn_RotateTowardLimited((frame + 0x70), (frame + 0xA8), (frame + 0xE0));
f32 v240 = At<f32>(frame, 0x70);
f32 v241 = At<f32>(frame, 0x74);
f32 v242 = At<f32>(frame, 0x78);
f32 t318 = r44.f2 * v241;
f32 t319 = r44.f1 * v241;
u64 v243 = self->mUnk08;
f32 t320 = __builtin_elementwise_fma(r44.f1, v240, t318);
f32 t321 = r44.f2 * v242;
f32 t322 = __builtin_elementwise_fma(r44.f0, v240, t321);
f32 t323 = r44.f3 * v240;
f32 t324 = __builtin_elementwise_fma(r44.f0, v241, t323);
f32 t325 = __builtin_elementwise_fma(r44.f3, v242, t320);
f32 t326 = __builtin_elementwise_fma(-(v241), r44.f3, t322);
f32 t327 = __builtin_elementwise_fma(r44.f0, v242, t319);
f32 t328 = __builtin_elementwise_fma(-(v242), r44.f1, t324);
f32 t329 = __builtin_elementwise_fma(-(v240), r44.f2, t327);
f32 t330 = r44.f1 * t325;
f32 t331 = __builtin_elementwise_fma(t326, r44.f0, t330);
f32 t332 = r44.f2 * t325;
f32 t333 = __builtin_elementwise_fma(t328, r44.f0, t332);
f32 t334 = r44.f3 * t325;
f32 t335 = __builtin_elementwise_fma(t329, r44.f0, t334);
f32 v244 = At<f32>((void*)v243, 0x300);
f32 t336 = __builtin_elementwise_fma(-(t328), r44.f3, t331);
f32 t337 = __builtin_elementwise_fma(r44.f2, t329, t336);
f32 t338 = __builtin_elementwise_fma(-(t326), r44.f2, t335);
f32 t339 = v244 * v239;
f32 t340 = __builtin_elementwise_fma(-(t329), r44.f1, t333);
f32 v245 = At<f32>(G_71013BED30, 0);
f32 t341 = __builtin_fabsf(t339);
At<f32>(frame, 0x40) = t337;
f32 m476;
if (t341 <= v245) {
m476 = t339;
} else {
f32 v246 = At<f32>(G_71013BEE04, 0);
f32 v247 = At<f32>(G_71013BEC34, 0);
f32 t342 = t339 * v246;
f32 t343 = __builtin_bit_cast(f32, (u32)(t342 != t342 ? 0 : t342 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t342 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t342));
f32 t344 = (f32)__builtin_bit_cast(s32, t343);
f32 t345 = __builtin_elementwise_fma(t344, v247, t339);
f32 t346 = t345 + v247;
f32 v248 = At<f32>(G_71013BE478, 0);
f32 v249 = At<f32>(G_71013BEB2C, 0);
f32 t347 = t345 + v248;
f32 t348 = t345 + v249;
f32 t349 = v249 - t345;
f32 t350 = (t349 >= 0.0f) ? t347 : t345;
f32 t351 = (t348 >= 0.0f) ? t346 : t350;
m476 = t351;
}
m494 = r44.f3;
m495 = t326;
m485 = t340;
m487 = m476;
m486 = r44.f1;
m496 = t328;
m498 = t338;
m505 = v243;
m499 = v239;
m497 = v245;
m504 = m474;
m500 = v237;
goto tail26;
} else {
m483 = m473;
goto tail25;
}
}
tail25:;
{
f32 v250 = At<f32>(frame, 0x20);
self->mUnk99 = 0x0;
m544 = m483;
m541 = v250;
goto tail29;
}
tail26:;
{
f32 t352 = __builtin_elementwise_fma(m494, m495, m485);
f32 t353 = m487 * m487;
f32 t354 = __builtin_elementwise_fma(m486, m496, m498);
f32 v251 = At<f32>(G_71013BEC3C, 0);
f32 v252 = At<f32>(G_71013BEF7C, 0);
f32 t355 = m487 * t353;
f32 t356 = m487 * v251;
f32 t357 = __builtin_elementwise_fma(t355, v252, t356);
f32 t358 = t353 * t355;
f32 v253 = At<f32>(G_71013BE8FC, 0);
f32 t359 = __builtin_elementwise_fma(t358, v253, t357);
f32 t360 = t353 * t358;
f32 v254 = At<f32>(G_71013BE9B4, 0);
f32 t361 = __builtin_elementwise_fma(-(t360), v254, -(t359));
f32 v255 = At<f32>((void*)m505, 0x304);
f32 t362 = v255 * m499;
f32 t363 = __builtin_fabsf(t362);
f32 m506;
if (t363 <= m497) {
m506 = t362;
} else {
f32 v256 = At<f32>(G_71013BEE04, 0);
f32 v257 = At<f32>(G_71013BEC34, 0);
f32 t364 = t362 * v256;
f32 t365 = __builtin_bit_cast(f32, (u32)(t364 != t364 ? 0 : t364 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t364 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t364));
f32 t366 = (f32)__builtin_bit_cast(s32, t365);
f32 t367 = __builtin_elementwise_fma(t366, v257, t362);
f32 t368 = t367 + v257;
f32 v258 = At<f32>(G_71013BE478, 0);
f32 v259 = At<f32>(G_71013BEB2C, 0);
f32 t369 = t367 + v258;
f32 t370 = t367 + v259;
f32 t371 = v259 - t367;
f32 t372 = (t371 >= 0.0f) ? t369 : t367;
f32 t373 = (t370 >= 0.0f) ? t368 : t372;
m506 = t373;
}
m514 = m506;
m513 = v251;
m521 = v252;
m523 = v253;
m525 = v254;
m522 = t361;
m518 = t352;
m512 = t354;
m531 = m504;
m527 = m500;
goto tail27;
}
tail27:;
{
f32 t374 = m514 * m514;
f32 t375 = m514 * m513;
f32 t376 = m514 * t374;
f32 t377 = __builtin_elementwise_fma(t376, m521, t375);
f32 t378 = t374 * t376;
f32 t379 = __builtin_elementwise_fma(t378, m523, t377);
f32 t380 = t374 * t378;
f32 t381 = __builtin_elementwise_fma(t380, m525, t379);
f32 t382 = m522 - m518;
f32 t383 = (t382 >= 0.0f) ? m522 : m518;
f32 t384 = t383 - t381;
f32 t385 = (t384 >= 0.0f) ? t381 : t383;
At<f32>(frame, 0x44) = t385;
v4f t386 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m512, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 v260 = At<f64>(frame, 0x40);
v4f t387 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v260, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v260, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t388 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t386), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v260, vdupq_n_f64(0), 0))), 1));
v4f t389 = vcombine_f32(vmul_f32(vget_low_f32(t386), vget_low_f32(t386)), vdup_n_f32(0));
v4f t390 = vcombine_f32(vget_low_f32(vaddq_f32(t389, t387)), vdup_n_f32(0));
v4f t391 = vcombine_f32(vpadd_f32(vget_low_f32(t390), vget_low_f32(t390)), vdup_n_f32(0));
v4f t392 = vcombine_f32(vrsqrte_f32(vget_low_f32(t391)), vdup_n_f32(0));
v4f t393 = vcombine_f32(vmul_f32(vget_low_f32(t392), vget_low_f32(t392)), vdup_n_f32(0));
v4f t394 = vcombine_f32(vrsqrts_f32(vget_low_f32(t391), vget_low_f32(t393)), vdup_n_f32(0));
v4f t395 = vcombine_f32(vmul_f32(vget_low_f32(t392), vget_low_f32(t394)), vdup_n_f32(0));
v4f t396 = vcombine_f32(vmul_f32(vget_low_f32(t395), vget_low_f32(t395)), vdup_n_f32(0));
v4f t397 = vcombine_f32(vrsqrts_f32(vget_low_f32(t391), vget_low_f32(t396)), vdup_n_f32(0));
v4f t398 = vcombine_f32(vmul_f32(vget_low_f32(t395), vget_low_f32(t397)), vdup_n_f32(0));
v4f t399 = vmulxq_laneq_f32(t388, t398, 0);
At<f32>(frame, 0x48) = vgetq_lane_f32(t399, 2);
u64 t400 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t399), 0));
At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t399), 0);
f32 t401 = vgetq_lane_f32(t399, 2);
u64 t402 = (u64)(t400 >> 32);
f32 t403 = __builtin_bit_cast(f32, (u32)t400);
u64 v261 = At<u64>((void*)m7, 0x20);
u64 v262 = At<u64>((void*)v261, 0x38);
f32 v263 = At<f32>((void*)v262, 0x3C);
f32 v264 = At<f32>((void*)v262, 0x40);
f32 t404 = v263 + t403;
f32 t405 = __builtin_bit_cast(f32, (u32)t402);
f32 v265 = At<f32>((void*)v262, 0x44);
f32 t406 = v264 + t405;
At<f32>(frame, 0x2EC) = t404;
At<f32>(frame, 0x2F0) = t406;
f32 t407 = t401 + v265;
At<f32>(frame, 0x2F4) = t407;
new ((frame + 0xE0)) Result(Fn_LookAt12CDEC((u8*)v262 + 0x3C, (frame + 0x2EC), G_71013BFA88, 1.9073486328125e-06f));
Fn_7100092874(m531, (frame + 0xE0), 0x1);
f32 v266 = At<f32>(frame, 0xF8);
f32 t408 = -1.0f - v266;
f32 t409 = (t408 >= 0.0f) ? -1.0f : v266;
f32 t410 = t409 + -1.0f;
f32 t411 = (t410 >= 0.0f) ? 1.0f : t409;
f32 r47 = Fn_asinf(t411);
f32 t412 = -(r47);
At<u64>(self, 0x28) = 0x0;
At<u64>(self, 0x60) = 0x4140000041000000;
self->mUnk24 = t412;
u64 r48 = Fn_CosineAbove61DF88((frame + 0xA8), (frame + 0x40), m527);
f32 v267 = At<f32>(frame, 0x20);
u32 t413 = (u32)(0x1u & ~ (u32)r48);
m540 = t413;
m533 = v267;
goto tail28;
}
tail28:;
{
self->mUnk99 = (u8)m540;
m1300 = m533;
goto tail61;
}
tail29:;
{
u64 v268 = self->mUnk08;
u32 v269 = (u32)At<u8>((void*)v268, 0x33C);
if (v269 == 0) {
Floats2f r49 = Fn_Get5AC7C4(self, a2, m7);
u64 xj49_0 = JUNK_X(0);
f32 t414 = r49.f0 * r49.f0;
f32 t415 = __builtin_elementwise_fma(r49.f1, r49.f1, t414);
f32 m549;
v4f m546;
v4f m547;
if (!(t415 > 0.0f)) {
m549 = 0.0f;
m546 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)xj49_0), vcreate_u64(0)));
m547 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)xj49_0), vcreate_u64(0)));
} else {
u64 v270 = At<u64>(frame, 0x30);
u64 v271 = At<u64>(frame, 0x38);
f64 v272 = At<f64>(G_71013BF2E0, 0);
v4f t416 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t415, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v270), vcreate_u64(v271))), 0);
v4f t417 = vcombine_f32(vget_low_f32(vmaxq_f32(t416, vreinterpretq_f32_f64(vsetq_lane_f64(v272, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t418 = vcombine_f32(vrsqrte_f32(vget_low_f32(t417)), vdup_n_f32(0));
v4f t419 = vcombine_f32(vmul_f32(vget_low_f32(t418), vget_low_f32(t418)), vdup_n_f32(0));
v4f t420 = vcombine_f32(vrsqrts_f32(vget_low_f32(t417), vget_low_f32(t419)), vdup_n_f32(0));
v4f t421 = vcombine_f32(vmul_f32(vget_low_f32(t418), vget_low_f32(t420)), vdup_n_f32(0));
v4f t422 = vcombine_f32(vmul_f32(vget_low_f32(t421), vget_low_f32(t421)), vdup_n_f32(0));
v4f t423 = vcombine_f32(vrsqrts_f32(vget_low_f32(t417), vget_low_f32(t422)), vdup_n_f32(0));
v4f t424 = vcombine_f32(vmul_f32(vget_low_f32(t421), vget_low_f32(t423)), vdup_n_f32(0));
f32 t425 = t415 * vgetq_lane_f32(t424, 0);
m549 = t425;
m546 = t424;
m547 = t421;
}
m1003 = m549;
m997 = m546;
m1001 = m547;
m998 = r49.f0;
m999 = r49.f1;
m1000 = m541;
m1006 = m544;
goto tail50;
}
u64 v273 = At<u64>(a2, 0x6F0298);
u64 v274 = At<u64>((void*)v273, 0x8);
u32 v275 = (u32)At<u8>((void*)v274, 0x134);
if (!(v275 != 0)) {
u64 v276 = At<u64>((void*)v274, 0x190);
if (!(v276 != 0)) {
f32 v277 = At<f32>((void*)m544, 0x48);
f32 v278 = At<f32>((void*)m544, 0x4C);
f32 v279 = At<f32>((void*)m544, 0x40);
f32 v280 = At<f32>((void*)m544, 0x44);
f32 t426 = v280 + v280;
f32 t427 = v277 + v277;
f32 t428 = t426 * v278;
f32 t429 = v279 * t427;
f32 t430 = t428 + t429;
u32 t431 = __builtin_bit_cast(u32, t430);
if ((u32)(0x7F800000u & (u32)~t431) == 0) {
m566 = m544;  // cold
goto tail30;  // cold
}
f32 t432 = v279 * t426;
f32 t433 = t427 * v278;
f32 t434 = t433 - t432;
u32 t435 = __builtin_bit_cast(u32, t434);
if ((u32)(0x7F800000u & (u32)~t435) == 0) {
m566 = m544;  // cold
goto tail30;  // cold
}
f32 t436 = v280 * t426;
f32 t437 = v277 * t427;
f32 t438 = 1.0f - t436;
f32 t439 = t438 - t437;
u32 t440 = __builtin_bit_cast(u32, t439);
if ((u32)(0x7F800000u & (u32)~t440) == 0) {
m566 = m544;  // cold
goto tail30;  // cold
}
f32 t441 = t434 * t434;
f32 t442 = __builtin_elementwise_fma(t430, t430, t441);
f32 t443 = __builtin_elementwise_fma(t439, t439, t442);
f32 v281 = At<f32>(G_71013BE960, 0);
v4f m552;
f32 m550;
f32 m554;
if (!(t443 >= v281)) {
m552 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m550 = 0.0f;
m554 = 0.0f;
} else {
v4f t444 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t434, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t430, vdupq_n_f32(0), 0), 1);
f64 t445 = __builtin_bit_cast(f64, (u64)t440);
v4f t446 = vcombine_f32(vmul_f32(vget_low_f32(t444), vget_low_f32(t444)), vdup_n_f32(0));
v4f t447 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t445, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t444), 1));
v4f t448 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t445, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t445, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t449 = vcombine_f32(vget_low_f32(vaddq_f32(t448, t446)), vdup_n_f32(0));
v4f t450 = vcombine_f32(vpadd_f32(vget_low_f32(t449), vget_low_f32(t449)), vdup_n_f32(0));
v4f t451 = vcombine_f32(vrsqrte_f32(vget_low_f32(t450)), vdup_n_f32(0));
v4f t452 = vcombine_f32(vmul_f32(vget_low_f32(t451), vget_low_f32(t451)), vdup_n_f32(0));
v4f t453 = vcombine_f32(vrsqrts_f32(vget_low_f32(t450), vget_low_f32(t452)), vdup_n_f32(0));
v4f t454 = vcombine_f32(vmul_f32(vget_low_f32(t451), vget_low_f32(t453)), vdup_n_f32(0));
v4f t455 = vcombine_f32(vmul_f32(vget_low_f32(t454), vget_low_f32(t454)), vdup_n_f32(0));
v4f t456 = vcombine_f32(vrsqrts_f32(vget_low_f32(t450), vget_low_f32(t455)), vdup_n_f32(0));
v4f t457 = vcombine_f32(vmul_f32(vget_low_f32(t454), vget_low_f32(t456)), vdup_n_f32(0));
v4f t458 = vmulxq_laneq_f32(t447, t457, 0);
f32 t459 = vgetq_lane_f32(t458, 2);
f32 t460 = vgetq_lane_f32(t458, 1);
m552 = t458;
m550 = t460;
m554 = t459;
}
m581 = m544;
m573 = m552;
m570 = m550;
m575 = m554;
goto tail31;
}
}
m1300 = m541;
goto tail61;
}
tail30:;
{
m581 = m566;
m573 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m570 = 0.0f;
m575 = 0.0f;
goto tail31;
}
tail31:;
{
f64 v282 = At<f64>((void*)m581, 0x28);
f64 v283 = At<f64>((void*)m581, 0x30);
f64 v284 = At<f64>((void*)m581, 0x120);
f64 v285 = At<f64>((void*)m581, 0x128);
At<f32>(frame, 0x70) = vgetq_lane_f32(m573, 0);
At<f32>(frame, 0x74) = m570;
f64 v286 = At<f64>((void*)m581, 0x38);
At<f32>(frame, 0x78) = m575;
f64 v287 = At<f64>((void*)m581, 0x130);
f32 r50 = Fn_710069F440((frame + 0x70));
At<f32>(frame, 0x8) = r50;
f32 v288 = At<f32>(frame, 0x74);
f32 t461 = -(v288);
f32 t462 = v288 + -1.0f;
f32 t463 = (t462 >= 0.0f) ? -1.0f : t461;
f32 t464 = t463 + -1.0f;
f32 t465 = (t464 >= 0.0f) ? 1.0f : t463;
f32 r51 = Fn_asinf(t465);
f32 v289 = At<f32>(G_71013BE8F4, 0);
f32 t466 = v289 - r51;
f32 t467 = (t466 >= 0.0f) ? v289 : r51;
f32 t468 = t467 + v289;
f32 v290 = At<f32>(G_71013BE9B0, 0);
u64 v291 = At<u64>(a2, 0x6F0298);
u64 v292 = At<u64>((void*)v291, 0x8);
f32 t469 = (t468 >= 0.0f) ? v290 : t467;
u32 v293 = At<u32>((void*)v292, 0x8);
At<f32>(frame, 0x18) = v290;
At<f32>(frame, 0x1C) = t469;
u64 t470 = (u64)((u64)v293 & 0x1FFFFull);
u64 t471 = (u64)((u64)(u64)a2 + (t470 << 4));
u64 t472 = (u64)((u8*)t471) + 0x570160ull;
u64 v294 = At<u64>((void*)t472, 0x0);
u64 v295 = (u64)(s32)At<u32>((void*)v294, 0x1D0);
if ((u32)v295 == 0) {
m608 = v294;
m593 = v282;
m602 = v284;
m594 = v283;
m598 = v285;
m596 = v286;
m601 = v287;
m595 = v289;
m606 = m581;
goto tail32;
}
u64 v296 = At<u64>((void*)v294, 0x1D8);
u64 t473 = (u64)(v295 << 4);
f32 m585;
f32 m586;
f32 m587;
u64 l15 = t473;
u64 l16 = v296;
for (;;) {
u64 v297 = At<u64>((void*)l16, 0x0);
u32 v298 = At<u32>((void*)v297, 0x8);
if (v298 == 0x4Bu) {
Floats3f r52 = Fn_InitD137A8(v297);
m585 = r52.f0;
m586 = r52.f1;
m587 = r52.f2;
break;
} else {
u64 t474 = (u64)(l15 - 0x10ull);
if (l15 != 0x10ull) {
u64 nl15 = t474;
u64 nl16 = (u64)((u64)l16 + 0x10);
l15 = nl15;
l16 = nl16;
continue;
} else {
m608 = v294;
m593 = v282;
m602 = v284;
m594 = v283;
m598 = v285;
m596 = v286;
m601 = v287;
m595 = v289;
m606 = m581;
goto tail32;
}
}
}
m633 = v282;
m642 = v284;
m634 = v283;
m638 = v285;
m636 = v286;
m641 = v287;
m631 = vsetq_lane_f32(m585, vdupq_n_f32(0), 0);
m632 = m586;
m639 = m587;
m635 = v289;
m645 = m581;
goto tail34;
}
tail32:;
{
u64 v299 = At<u64>((void*)m608, 0x38);
f32 v300 = At<f32>((void*)v299, 0x8);
u32 t475 = __builtin_bit_cast(u32, v300);
if ((u32)(0x7F800000u & (u32)~t475) == 0) {
m615 = m593;  // cold
m624 = m602;  // cold
m616 = m594;  // cold
m620 = m598;  // cold
m618 = m596;  // cold
m623 = m601;  // cold
m617 = m595;  // cold
m628 = m606;  // cold
goto tail33;  // cold
}
f32 v301 = At<f32>((void*)v299, 0x18);
u32 t476 = __builtin_bit_cast(u32, v301);
if ((u32)(0x7F800000u & (u32)~t476) == 0) {
m615 = m593;  // cold
m624 = m602;  // cold
m616 = m594;  // cold
m620 = m598;  // cold
m618 = m596;  // cold
m623 = m601;  // cold
m617 = m595;  // cold
m628 = m606;  // cold
goto tail33;  // cold
}
f32 v302 = At<f32>((void*)v299, 0x28);
u32 t477 = __builtin_bit_cast(u32, v302);
if ((u32)(0x7F800000u & (u32)~t477) == 0) {
m615 = m593;  // cold
m624 = m602;  // cold
m616 = m594;  // cold
m620 = m598;  // cold
m618 = m596;  // cold
m623 = m601;  // cold
m617 = m595;  // cold
m628 = m606;  // cold
goto tail33;  // cold
}
f32 t478 = v301 * v301;
f32 t479 = __builtin_elementwise_fma(v300, v300, t478);
f32 v303 = At<f32>(G_71013BE960, 0);
f32 t480 = __builtin_elementwise_fma(v302, v302, t479);
v4f m610;
f32 m611;
f32 m612;
if (!(t480 >= v303)) {
m610 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m611 = 0.0f;
m612 = 0.0f;
} else {
v4f t481 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v301, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v300, vdupq_n_f32(0), 0), 1);
f64 t482 = __builtin_bit_cast(f64, (u64)t477);
v4f t483 = vcombine_f32(vmul_f32(vget_low_f32(t481), vget_low_f32(t481)), vdup_n_f32(0));
v4f t484 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t482, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t481), 1));
v4f t485 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t482, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t482, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t486 = vcombine_f32(vget_low_f32(vaddq_f32(t485, t483)), vdup_n_f32(0));
v4f t487 = vcombine_f32(vpadd_f32(vget_low_f32(t486), vget_low_f32(t486)), vdup_n_f32(0));
v4f t488 = vcombine_f32(vrsqrte_f32(vget_low_f32(t487)), vdup_n_f32(0));
v4f t489 = vcombine_f32(vmul_f32(vget_low_f32(t488), vget_low_f32(t488)), vdup_n_f32(0));
v4f t490 = vcombine_f32(vrsqrts_f32(vget_low_f32(t487), vget_low_f32(t489)), vdup_n_f32(0));
v4f t491 = vcombine_f32(vmul_f32(vget_low_f32(t488), vget_low_f32(t490)), vdup_n_f32(0));
v4f t492 = vcombine_f32(vmul_f32(vget_low_f32(t491), vget_low_f32(t491)), vdup_n_f32(0));
v4f t493 = vcombine_f32(vrsqrts_f32(vget_low_f32(t487), vget_low_f32(t492)), vdup_n_f32(0));
v4f t494 = vcombine_f32(vmul_f32(vget_low_f32(t491), vget_low_f32(t493)), vdup_n_f32(0));
v4f t495 = vmulxq_laneq_f32(t484, t494, 0);
f32 t496 = vgetq_lane_f32(t495, 2);
f32 t497 = vgetq_lane_f32(t495, 1);
m610 = t495;
m611 = t497;
m612 = t496;
}
m633 = m593;
m642 = m602;
m634 = m594;
m638 = m598;
m636 = m596;
m641 = m601;
m631 = m610;
m632 = m611;
m639 = m612;
m635 = m595;
m645 = m606;
goto tail34;
}
tail33:;
{
m633 = m615;
m642 = m624;
m634 = m616;
m638 = m620;
m636 = m618;
m641 = m623;
m631 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m632 = 0.0f;
m639 = 0.0f;
m635 = m617;
m645 = m628;
goto tail34;
}
tail34:;
{
f64 t498 = m633 - m642;
f64 t499 = m634 - m638;
f64 t500 = m636 - m641;
At<f32>(frame, 0xA8) = vgetq_lane_f32(m631, 0);
At<f32>(frame, 0xAC) = m632;
At<f32>(frame, 0xB0) = m639;
f32 r53 = Fn_710069F440((frame + 0xA8));
f32 v304 = At<f32>(frame, 0xAC);
f32 t501 = -(v304);
f32 t502 = v304 + -1.0f;
f32 t503 = (t502 >= 0.0f) ? -1.0f : t501;
f32 t504 = t503 + -1.0f;
f32 t505 = (t504 >= 0.0f) ? 1.0f : t503;
f32 r54 = Fn_asinf(t505);
f32 t506 = m635 - r54;
f32 v305 = At<f32>(self, 0x94);
f32 v306 = At<f32>(frame, 0x8);
f32 v307 = At<f32>(frame, 0x1C);
f32 v308 = At<f32>(frame, 0x20);
u32 v309 = (u32)self->mUnk9D;
f32 t507 = (t506 >= 0.0f) ? m635 : r54;
f32 t508 = v305 + v308;
f32 t509 = t507 + m635;
f32 t510 = t508 + -0.5f;
f32 v310 = At<f32>(frame, 0x18);
f32 t511 = (t509 >= 0.0f) ? v310 : t507;
f32 t512 = (t510 >= 0.0f) ? 0.5f : t508;
f32 t513 = (!(v305 >= 0.0f)) ? v305 : t512;
At<f32>(self, 0x94) = t513;
f32 m650;
f32 m651;
if (v309 == 0) {
if (t513 >= 0.0f) {
f32 v311 = At<f32>(G_71013BED30, 0);
f32 t514 = 0.0f - t513;
f32 t515 = (t514 >= 0.0f) ? 0.0f : t513;
f32 t516 = t515 + -0.5f;
f32 t517 = t515 + t515;
f32 t518 = (t516 >= 0.0f) ? 1.0f : t517;
f32 v312 = self->mUnkA0;
f32 t519 = (r53 < v312) ? -1.0f : 1.0f;
f32 t520 = __builtin_fabsf(r53 - v312);
f32 m647;
f32 m648;
if (t520 > v311) {
f32 t521 = -(t519);  // cold
f32 v313 = At<f32>(G_71013BE478, 0);  // cold
f32 t522 = v313 - t520;  // cold
m647 = t521;  // cold
m648 = t522;  // cold
} else {
m647 = t519;
m648 = t520;
}
m662 = m647;
m663 = m648;
m660 = t518;
m661 = v312;
m652 = t513;
m653 = t511;
m666 = t498;
m658 = t499;
m665 = t500;
m656 = m635;
m657 = v306;
m669 = m645;
goto tail35;
}
m650 = r53;
m651 = t511;
} else {
m650 = v306;
m651 = v307;
}
m703 = t498;
m696 = t499;
m702 = t500;
m694 = m635;
m695 = v306;
m691 = t511;
m692 = m650;
m697 = m651;
m706 = m645;
goto tail37;
}
tail35:;
{
f32 t523 = m662 * m663;
f32 t524 = m660 * t523;
f32 v314 = At<f32>(G_71013BEE04, 0);
f32 t525 = m661 + t524;
f32 v315 = At<f32>(G_71013BE478, 0);
f32 t526 = t525 * v314;
f32 t527 = __builtin_bit_cast(f32, (u32)(t526 != t526 ? 0 : t526 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t526 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t526));
f32 t528 = (f32)__builtin_bit_cast(s32, t527);
f32 t529 = __builtin_elementwise_fma(-(t528), v315, t525);
f32 t530 = t529 + v315;
f32 t531 = (t529 < 0.0f) ? t530 : t529;
f32 v316 = self->mUnkA4;
f32 t532 = m653 - v316;
f32 t533 = m660 * t532;
f32 t534 = v316 + t533;
if (m652 >= 0.5f) {
m685 = m666;
m677 = m658;
m684 = m665;
m675 = m656;
m676 = m657;
m672 = t533;
m673 = t531;
m678 = t534;
m688 = m669;
goto tail36;
}
f32 t535 = __builtin_fabsf(0.5f - m652);
f32 v317 = At<f32>(G_71013BEEAC, 0);
if (!(!(t535 < v317))) {
m685 = m666;
m677 = m658;
m684 = m665;
m675 = m656;
m676 = m657;
m672 = v317;
m673 = t531;
m678 = t534;
m688 = m669;
goto tail36;
}
m703 = m666;
m696 = m658;
m702 = m665;
m694 = m656;
m695 = m657;
m691 = v317;
m692 = t531;
m697 = t534;
m706 = m669;
goto tail37;
}
tail36:;
{
At<u32>(self, 0x94) = 0xBF800000;
m703 = m685;
m696 = m677;
m702 = m684;
m694 = m675;
m695 = m676;
m691 = m672;
m692 = m673;
m697 = m678;
m706 = m688;
goto tail37;
}
tail37:;
{
f32 t536 = (f32)m703;
f32 t537 = (f32)m696;
u32 v318 = (u32)self->mUnk194;
f32 t538 = (f32)m702;
At<f32>(frame, 0x10) = t537;
At<f32>(frame, 0x14) = t536;
At<f32>(frame, 0xC) = t538;
f32 m714;
f32 m715;
if (v318 == 0) {
f32 v319 = At<f32>(frame, 0x20);
m714 = m691;
m715 = v319;
} else {
f32 v320 = self->mUnk8C;
f32 t539 = __builtin_fabsf(v320);
f32 v321 = At<f32>(G_71013BEEAC, 0);
f32 v322 = At<f32>(frame, 0x20);
if (!(!(t539 < v321))) {
f32 v323 = self->mUnk188;
f32 t540 = v323 - t536;
u32 t541 = __builtin_bit_cast(u32, t540);
if ((u32)(0x7F800000u & (u32)~t541) == 0) {
m720 = m694;  // cold
m721 = m695;  // cold
m722 = v322;  // cold
m718 = m692;  // cold
m723 = m697;  // cold
m733 = m706;  // cold
goto tail38;  // cold
}
f32 v324 = self->mUnk18C;
f32 t542 = v324 - t537;
u32 t543 = __builtin_bit_cast(u32, t542);
if ((u32)(0x7F800000u & (u32)~t543) == 0) {
m720 = m694;  // cold
m721 = m695;  // cold
m722 = v322;  // cold
m718 = m692;  // cold
m723 = m697;  // cold
m733 = m706;  // cold
goto tail38;  // cold
}
f32 v325 = self->mUnk190;
f32 t544 = v325 - t538;
u32 t545 = __builtin_bit_cast(u32, t544);
if ((u32)(0x7F800000u & (u32)~t545) == 0) {
m720 = m694;  // cold
m721 = m695;  // cold
m722 = v322;  // cold
m718 = m692;  // cold
m723 = m697;  // cold
m733 = m706;  // cold
goto tail38;  // cold
}
f32 t546 = t542 * t542;
f32 t547 = __builtin_elementwise_fma(t540, t540, t546);
f32 t548 = __builtin_elementwise_fma(t544, t544, t547);
f32 v326 = At<f32>(G_71013BE960, 0);
v4f m710;
f32 m709;
f32 m712;
if (!(t548 >= v326)) {
m710 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m709 = 0.0f;
m712 = 0.0f;
} else {
v4f t549 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t542, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t540, vdupq_n_f32(0), 0), 1);
f64 t550 = __builtin_bit_cast(f64, (u64)t545);
v4f t551 = vcombine_f32(vmul_f32(vget_low_f32(t549), vget_low_f32(t549)), vdup_n_f32(0));
v4f t552 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t550, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t549), 1));
v4f t553 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t550, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t550, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t554 = vcombine_f32(vget_low_f32(vaddq_f32(t553, t551)), vdup_n_f32(0));
v4f t555 = vcombine_f32(vpadd_f32(vget_low_f32(t554), vget_low_f32(t554)), vdup_n_f32(0));
v4f t556 = vcombine_f32(vrsqrte_f32(vget_low_f32(t555)), vdup_n_f32(0));
v4f t557 = vcombine_f32(vmul_f32(vget_low_f32(t556), vget_low_f32(t556)), vdup_n_f32(0));
v4f t558 = vcombine_f32(vrsqrts_f32(vget_low_f32(t555), vget_low_f32(t557)), vdup_n_f32(0));
v4f t559 = vcombine_f32(vmul_f32(vget_low_f32(t556), vget_low_f32(t558)), vdup_n_f32(0));
v4f t560 = vcombine_f32(vmul_f32(vget_low_f32(t559), vget_low_f32(t559)), vdup_n_f32(0));
v4f t561 = vcombine_f32(vrsqrts_f32(vget_low_f32(t555), vget_low_f32(t560)), vdup_n_f32(0));
v4f t562 = vcombine_f32(vmul_f32(vget_low_f32(t559), vget_low_f32(t561)), vdup_n_f32(0));
v4f t563 = vmulxq_laneq_f32(t552, t562, 0);
f32 t564 = vgetq_lane_f32(t563, 2);
f32 t565 = vgetq_lane_f32(t563, 1);
m710 = t563;
m709 = t565;
m712 = t564;
}
m737 = m710;
m736 = m709;
m745 = m712;
m740 = m694;
m741 = m695;
m742 = v322;
m738 = m692;
m743 = m697;
m753 = m706;
goto tail39;
}
m714 = v321;
m715 = v322;
}
m793 = m695;
m789 = vsetq_lane_f32(m714, vdupq_n_f32(0), 0);
m794 = m715;
m790 = m692;
m795 = m697;
m802 = m706;
goto tail40;
}
tail38:;
{
m737 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m736 = 0.0f;
m745 = 0.0f;
m740 = m720;
m741 = m721;
m742 = m722;
m738 = m718;
m743 = m723;
m753 = m733;
goto tail39;
}
tail39:;
{
u32 t566 = __builtin_bit_cast(u32, vgetq_lane_f32(m737, 0));
v4f m781;
f32 m782;
f32 m783;
if ((u32)(0x7F800000u & (u32)~t566) == 0) {
m781 = m737;
m782 = m738;
m783 = m743;
} else {
u32 t567 = __builtin_bit_cast(u32, m736);
v4f m773;
f32 m774;
f32 m775;
if ((u32)(0x7F800000u & (u32)~t567) == 0) {
m773 = m737;
m774 = m738;
m775 = m743;
} else {
u32 t568 = __builtin_bit_cast(u32, m745);
v4f m765;
f32 m766;
f32 m767;
if ((u32)(0x7F800000u & (u32)~t568) == 0) {
m765 = m737;
m766 = m738;
m767 = m743;
} else {
f32 t569 = m736 * m736;
f32 t570 = __builtin_elementwise_fma(vgetq_lane_f32(m737, 0), vgetq_lane_f32(m737, 0), t569);
f32 t571 = __builtin_elementwise_fma(m745, m745, t570);
f32 v327 = At<f32>(G_71013BE960, 0);
v4f m757;
f32 m758;
f32 m759;
if (!(t571 >= v327)) {
m757 = m737;
m758 = m738;
m759 = m743;
} else {
v4f t572 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m736, vdupq_n_f32(0), 0), 0), m737, 1);
f64 t573 = __builtin_bit_cast(f64, (u64)t568);
v4f t574 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t573, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t573, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t575 = vcombine_f32(vmul_f32(vget_low_f32(t572), vget_low_f32(t572)), vdup_n_f32(0));
v4f t576 = vcombine_f32(vget_low_f32(vaddq_f32(t574, t575)), vdup_n_f32(0));
v4f t577 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t573, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t572), 1));
v4f t578 = vcombine_f32(vpadd_f32(vget_low_f32(t576), vget_low_f32(t576)), vdup_n_f32(0));
v4f t579 = vcombine_f32(vrsqrte_f32(vget_low_f32(t578)), vdup_n_f32(0));
v4f t580 = vcombine_f32(vmul_f32(vget_low_f32(t579), vget_low_f32(t579)), vdup_n_f32(0));
v4f t581 = vcombine_f32(vrsqrts_f32(vget_low_f32(t578), vget_low_f32(t580)), vdup_n_f32(0));
v4f t582 = vcombine_f32(vmul_f32(vget_low_f32(t579), vget_low_f32(t581)), vdup_n_f32(0));
v4f t583 = vcombine_f32(vmul_f32(vget_low_f32(t582), vget_low_f32(t582)), vdup_n_f32(0));
v4f t584 = vcombine_f32(vrsqrts_f32(vget_low_f32(t578), vget_low_f32(t583)), vdup_n_f32(0));
v4f t585 = vcombine_f32(vmul_f32(vget_low_f32(t582), vget_low_f32(t584)), vdup_n_f32(0));
v4f t586 = vmulxq_laneq_f32(t577, t585, 0);
At<f64>(frame, 0xE0) = vgetq_lane_f64(vreinterpretq_f64_f32(t586), 0);
At<f32>(frame, 0xE8) = vgetq_lane_f32(t586, 2);
f32 r55 = Fn_710069F440((frame + 0xE0));
f32 v328 = At<f32>(frame, 0xE4);
f32 t587 = -(v328);
f32 t588 = v328 + -1.0f;
f32 t589 = (t588 >= 0.0f) ? -1.0f : t587;
f32 t590 = t589 + -1.0f;
f32 t591 = (t590 >= 0.0f) ? 1.0f : t589;
f32 r56 = Fn_asinf(t591);
f32 t592 = m740 - r56;
f32 t593 = (t592 >= 0.0f) ? m740 : r56;
f32 t594 = t593 + m740;
f32 v329 = At<f32>(frame, 0x18);
f32 t595 = (t594 >= 0.0f) ? v329 : t593;
m757 = vsetq_lane_f32(v329, vdupq_n_f32(0), 0);
m758 = r55;
m759 = t595;
}
m765 = m757;
m766 = m758;
m767 = m759;
}
m773 = m765;
m774 = m766;
m775 = m767;
}
m781 = m773;
m782 = m774;
m783 = m775;
}
m793 = m741;
m789 = m781;
m794 = m742;
m790 = m782;
m795 = m783;
m802 = m753;
goto tail40;
}
tail40:;
{
f32 v330 = At<f32>(self, 0x7C);
if (!(!(v330 <= 0.0f))) {
u64 v331 = self->mUnk198;
f32 v332 = At<f32>(G_71013BE4D4, 0);
f32 t596 = m793 * v332;
u64 v333 = At<u64>((void*)v331, 0x0);
u64 v334 = At<u64>((void*)v333, 0x38);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v334)(v331, t596, vgetq_lane_f32(m789, 0), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
m816 = m794;
m812 = m790;
m817 = m795;
m824 = m802;
goto tail41;
}
tail41:;
{
u64 v335 = self->mUnk198;
u64 v336 = At<u64>((void*)v335, 0x0);
u64 v337 = At<u64>((void*)v336, 0x50);
f32 r58 = ((f32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v337)(v335, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
f32 v338 = At<f32>(G_71013BE4D4, 0);
f32 t597 = m812 * v338;
f32 r59 = Fn_71005ACAE0((u8*)self + 0x198, t597, m816);
f32 v339 = At<f32>(G_71013BEF24, 0);
f32 v340 = At<f32>(G_71013BEE04, 0);
f32 t598 = r59 * v339;
f32 t599 = t598 * v340;
f32 t600 = __builtin_bit_cast(f32, (u32)(t599 != t599 ? 0 : t599 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t599 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t599));
f32 t601 = (f32)__builtin_bit_cast(s32, t600);
f32 v341 = At<f32>(G_71013BE478, 0);
f32 t602 = __builtin_elementwise_fma(-(t601), v341, t598);
f32 t603 = t602 + v341;
f32 t604 = (t602 < 0.0f) ? t603 : t602;
f32 t605 = r58 * v339;
f32 t606 = t605 * v340;
f32 t607 = __builtin_bit_cast(f32, (u32)(t606 != t606 ? 0 : t606 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t606 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t606));
f32 t608 = (f32)__builtin_bit_cast(s32, t607);
f32 t609 = __builtin_elementwise_fma(-(t608), v341, t605);
f32 t610 = t609 + v341;
f32 t611 = (t609 < 0.0f) ? t610 : t609;
f32 t612 = __builtin_fabsf(t604 - t611);
f32 v342 = At<f32>(G_71013BED30, 0);
f32 t613 = (t604 < t611) ? -1.0f : 1.0f;
f32 m826;
f32 m827;
if (t612 > v342) {
f32 t614 = v341 - t612;  // cold
f32 t615 = -(t613);  // cold
m826 = t615;  // cold
m827 = t614;  // cold
} else {
m826 = t613;
m827 = t612;
}
m829 = m826;
m836 = m827;
m833 = v338;
m834 = m816;
m831 = r58;
m835 = m817;
m838 = v339;
m839 = r59;
m842 = m824;
goto tail42;
}
tail42:;
{
u64 v343 = self->mUnk08;
f32 t616 = m829 * m836;
f32 t617 = t616 * m833;
f32 v344 = At<f32>((void*)v343, 0x2B8);
f32 m848;
f32 m845;
if (!(v344 >= 0.0f)) {
m848 = m839;
m845 = t617;
} else {
f32 t618 = v344 * m834;
f32 t619 = -(v344 * m834);
u64 v345 = self->mUnk198;
u64 v346 = At<u64>((void*)v345, 0x0);
f32 t620 = t619 - t617;
u64 v347 = At<u64>((void*)v346, 0x38);
f32 t621 = (t620 >= 0.0f) ? t619 : t617;
f32 t622 = t621 - t618;
f32 t623 = (t622 >= 0.0f) ? t618 : t621;
f32 t624 = m831 + t623;
((void (*)(u64, f32, f32, f32, f32, f32))v347)(v345, t624, t618, t622, t616, 1.0f);
m848 = t624;
m845 = t623;
}
m856 = m833;
m858 = m835;
m857 = m834;
m861 = m838;
m862 = m848;
m865 = m842;
m855 = m845;
goto tail43;
}
tail43:;
{
f32 v348 = At<f32>(self, 0x7C);
if (!(!(v348 <= 0.0f))) {
u64 v349 = self->mUnk1A0;
f32 v350 = At<f32>(frame, 0x1C);
f32 t625 = v350 * m856;
u64 v351 = At<u64>((void*)v349, 0x0);
u64 v352 = At<u64>((void*)v351, 0x38);
((void (*)(u64, f32, f32, f32, f32, f32))v352)(v349, t625, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
}
m879 = m858;
m877 = m856;
m878 = m857;
m882 = m861;
m883 = m862;
m886 = m865;
m876 = m855;
goto tail44;
}
tail44:;
{
u64 v353 = self->mUnk1A0;
u64 v354 = At<u64>((void*)v353, 0x0);
u64 v355 = At<u64>((void*)v354, 0x50);
f32 r62 = ((f32 (*)(u64, f32, f32, f32, f32, f32))v355)(v353, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 v356 = self->mUnk1A0;
f32 t626 = m879 * m877;
u64 v357 = At<u64>((void*)v356, 0x0);
u64 v358 = At<u64>((void*)v357, 0x30);
((void (*)(u64, f32))v358)(v356, t626);
u64 v359 = self->mUnk1A0;
u64 v360 = At<u64>((void*)v359, 0x0);
u64 v361 = At<u64>((void*)v360, 0x20);
f32 r64 = ((f32 (*)(u64, f32))v361)(v359, m878);
u64 v362 = self->mUnk08;
f32 t627 = r64 - r62;
f32 v363 = At<f32>((void*)v362, 0x2B8);
f32 m887;
f32 m889;
if (!(v363 >= 0.0f)) {
m887 = r64;
m889 = t627;
} else {
f32 t628 = v363 * m878;
f32 t629 = -(v363 * m878);
f32 t630 = t629 - t627;
f32 t631 = (t630 >= 0.0f) ? t629 : t627;
f32 t632 = t631 - t628;
f32 t633 = (t632 >= 0.0f) ? t628 : t631;
f32 t634 = r62 + t633;
m887 = t634;
m889 = t633;
}
m891 = m887;
m901 = m882;
m902 = m883;
m905 = m886;
m897 = m878;
m895 = m876;
m894 = m889;
goto tail45;
}
tail45:;
{
f32 t635 = m891 * m901;
self->mUnk24 = t635;
f32 t636 = m902 * m901;
f32 t637 = t636 * 0.5f;
f32 r65 = Fn_cosf(t637);
f32 r66 = Fn_sinf(t637);
f32 t638 = r66 + r66;
f32 t639 = r66 * 0.0f;
f32 t640 = r66 * t638;
f32 t641 = r65 * t638;
f32 t642 = t639 + t639;
f32 t643 = t638 * t639;
f32 t644 = 1.0f - t640;
f32 t645 = t639 * t642;
f32 t646 = r65 * t642;
f32 t647 = r66 * t642;
f32 t648 = t644 - t645;
f32 t649 = t647 + t646;
f32 t650 = t647 - t646;
v4f t651 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t648, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t652 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t649, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t653 = t645 - t641;
v4f t654 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t653, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t655 = 1.0f - t645;
v4f t656 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t650, vdupq_n_f32(0), 0), 0), t651, 1);
f32 t657 = t655 - t645;
v4f t658 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t657, vdupq_n_f32(0), 0), 0), t652, 1);
f32 t659 = t643 + t646;
v4f t660 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t659, vdupq_n_f32(0), 0), 0), t654, 1);
f32 t661 = t641 + t645;
v4f t662 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t661, vdupq_n_f32(0), 0), 0), t656, 2);
f32 t663 = t643 - t646;
f32 t664 = t655 - t640;
v4f t665 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t663, vdupq_n_f32(0), 0), 0), t658, 2);
v4f t666 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t664, vdupq_n_f32(0), 0), 0), t660, 2);
v4f t667 = vmulq_f32(t662, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t668 = vfmaq_f32(t662, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t665);
v4f t669 = vaddq_f32(t665, t667);
v4f t670 = vfmaq_f32(t667, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t665);
v4f t671 = vfmaq_f32(t668, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t666);
v4f t672 = vfmaq_f32(t669, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t666);
v4f t673 = vaddq_f32(t666, t670);
v4f t674 = vaddq_f32(t671, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t675 = vaddq_f32(t673, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t676 = vaddq_f32(t672, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
At<u64>(frame, 0x100) = vgetq_lane_u64(vreinterpretq_u64_f32(t675), 0);
At<u64>(frame, 0x108) = vgetq_lane_u64(vreinterpretq_u64_f32(t675), 1);
f32 v364 = self->mUnk24;
f32 t677 = v364 * 0.5f;
At<u64>(frame, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(t674), 0);
At<u64>(frame, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t674), 1);
At<u64>(frame, 0xF0) = vgetq_lane_u64(vreinterpretq_u64_f32(t676), 0);
At<u64>(frame, 0xF8) = vgetq_lane_u64(vreinterpretq_u64_f32(t676), 1);
f32 r67 = Fn_cosf(t677);
f32 r68 = Fn_sinf(t677);
f32 t678 = r68 * 0.0f;
f32 t679 = r68 + r68;
f32 t680 = t678 + t678;
f32 t681 = r68 * t679;
f32 t682 = t678 * t680;
f32 t683 = t679 * t678;
f32 t684 = r67 * t680;
f32 t685 = 1.0f - t681;
f32 t686 = r67 * t679;
f32 t687 = 1.0f - t682;
f32 t688 = t683 + t684;
f32 t689 = t683 - t684;
f32 t690 = t685 - t682;
f32 t691 = t687 - t682;
v4f t692 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t688, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t693 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t689, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t694 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t691, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t695 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t690, vdupq_n_f32(0), 0), 0), t692, 1);
v4f t696 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t689, vdupq_n_f32(0), 0), 0), t694, 1);
f32 t697 = t686 + t682;
v4f t698 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t697, vdupq_n_f32(0), 0), 0), t693, 1);
f32 t699 = t682 - t686;
u64 v365 = At<u64>(frame, 0x100);
u64 v366 = At<u64>(frame, 0x108);
v4f t700 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t688, vdupq_n_f32(0), 0), 0), t696, 2);
v4f t701 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t699, vdupq_n_f32(0), 0), 0), t695, 2);
u64 v367 = At<u64>(frame, 0xE0);
u64 v368 = At<u64>(frame, 0xE8);
u64 v369 = At<u64>(frame, 0xF0);
u64 v370 = At<u64>(frame, 0xF8);
v4f t702 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t690, vdupq_n_f32(0), 0), 0), t698, 2);
v4f t703 = vmulq_laneq_f32(t700, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v367), vcreate_u64(v368))), 0);
v4f t704 = vfmaq_laneq_f32(t703, t701, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v367), vcreate_u64(v368))), 1);
v4f t705 = vmulq_laneq_f32(t700, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v369), vcreate_u64(v370))), 0);
v4f t706 = vfmaq_laneq_f32(t705, t701, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v369), vcreate_u64(v370))), 1);
v4f t707 = vmulq_laneq_f32(t700, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v365), vcreate_u64(v366))), 0);
v4f t708 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v367), vcreate_u64(v368))), 3);
v4f t709 = vfmaq_laneq_f32(t707, t701, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v365), vcreate_u64(v366))), 1);
v4f t710 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v369), vcreate_u64(v370))), 3);
v4f t711 = vfmaq_laneq_f32(t704, t702, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v367), vcreate_u64(v368))), 2);
v4f t712 = vsetq_lane_f32(vgetq_lane_f32(t708, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t713 = vfmaq_laneq_f32(t706, t702, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v369), vcreate_u64(v370))), 2);
v4f t714 = vsetq_lane_f32(vgetq_lane_f32(t710, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t715 = vfmaq_laneq_f32(t709, t702, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v365), vcreate_u64(v366))), 2);
v4f t716 = vaddq_f32(t712, t711);
v4f t717 = vaddq_f32(t714, t713);
At<u64>(frame, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(t716), 0);
At<u64>(frame, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t716), 1);
At<u64>(frame, 0xF0) = vgetq_lane_u64(vreinterpretq_u64_f32(t717), 0);
At<u64>(frame, 0xF8) = vgetq_lane_u64(vreinterpretq_u64_f32(t717), 1);
v4f t718 = vaddq_f32(t715, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
At<f32>(frame, 0x108) = vgetq_lane_f32(t718, 2);
At<f64>(frame, 0x100) = vgetq_lane_f64(vreinterpretq_f64_f32(t718), 0);
f32 v371 = At<f32>(frame, 0x14);
At<f32>(frame, 0xEC) = v371;
f32 v372 = At<f32>(frame, 0x10);
At<f32>(frame, 0xFC) = v372;
f32 v373 = At<f32>(frame, 0xC);
At<f32>(frame, 0x10C) = v373;
u64 r69 = Fn_7100092874(m905, (frame + 0xE0), 0x1);
if (!(!(m897 > 0.0f))) {
f32 t719 = m895 * m895;
f32 t720 = __builtin_elementwise_fma(m894, m894, t719);
f32 m908;
v4f m909;
if (!(t720 > 0.0f)) {
m908 = 0.0f;
m909 = vsetq_lane_f32(r69, vdupq_n_f32(0), 0);
} else {
u64 v374 = At<u64>(frame, 0x30);
u64 v375 = At<u64>(frame, 0x38);
f64 v376 = At<f64>(G_71013BF2E0, 0);
v4f t721 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t720, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v374), vcreate_u64(v375))), 0);
v4f t722 = vcombine_f32(vget_low_f32(vmaxq_f32(t721, vreinterpretq_f32_f64(vsetq_lane_f64(v376, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t723 = vcombine_f32(vrsqrte_f32(vget_low_f32(t722)), vdup_n_f32(0));
v4f t724 = vcombine_f32(vmul_f32(vget_low_f32(t723), vget_low_f32(t723)), vdup_n_f32(0));
v4f t725 = vcombine_f32(vrsqrts_f32(vget_low_f32(t722), vget_low_f32(t724)), vdup_n_f32(0));
v4f t726 = vcombine_f32(vmul_f32(vget_low_f32(t723), vget_low_f32(t725)), vdup_n_f32(0));
v4f t727 = vcombine_f32(vmul_f32(vget_low_f32(t726), vget_low_f32(t726)), vdup_n_f32(0));
v4f t728 = vcombine_f32(vrsqrts_f32(vget_low_f32(t722), vget_low_f32(t727)), vdup_n_f32(0));
v4f t729 = vcombine_f32(vmul_f32(vget_low_f32(t726), vget_low_f32(t728)), vdup_n_f32(0));
f32 t730 = t720 * vgetq_lane_f32(t729, 0);
m908 = t730;
m909 = t726;
}
m916 = m908;
m917 = m897;
m918 = m909;
goto tail46;
}
m988 = m897;
goto tail49;
}
tail46:;
{
u64 v377 = self->mUnk08;
f32 v378 = At<f32>((void*)v377, 0x2BC);
f32 m925;
v4f m926;
if (!(v378 > 0.0f)) {
m925 = 0.0f;
m926 = m918;
} else {
f32 t731 = m916 / m917;
f32 t732 = 0.0f - t731;
f32 t733 = (t732 >= 0.0f) ? 0.0f : t731;
f32 t734 = t733 - v378;
f32 t735 = (t734 >= 0.0f) ? v378 : t733;
f32 t736 = t735 / v378;
m925 = t736;
m926 = vsetq_lane_f32(t734, vdupq_n_f32(0), 0);
}
m941 = v377;
m928 = m925;
m929 = v378;
m935 = m926;
m934 = m917;
goto tail47;
}
tail47:;
{
f32 r70 = Fn_EvaluateCurveRaw((u8*)m941 + 0xE0, 0x0, m928, m929, vgetq_lane_f32(m935, 0), 0.0f);
u32 v379 = (u32)(s8)At<u8>((void*)m941, 0x10A);
f32 m961;
f32 m963;
if (v379 == 0x1u) {
f32 v380 = At<f32>((void*)m941, 0x100);
f32 t737 = v380 - r70;
f32 v381 = At<f32>((void*)m941, 0x104);
f32 t738 = (t737 >= 0.0f) ? v380 : r70;
f32 t739 = t738 - v381;
f32 t740 = (t739 >= 0.0f) ? v381 : t738;
m961 = t740;
m963 = m934;
} else {
f32 m955;
f32 m957;
if (v379 == 0x2u) {
f32 v382 = At<f32>((void*)m941, 0x104);  // cold
f32 v383 = At<f32>((void*)m941, 0x100);  // cold
f32 t741 = v382 - v383;  // cold
f32 m950;  // cold
f32 m951;  // cold
if (!(t741 > 0.0f)) {  // cold
f32 v384 = At<f32>(frame, 0x20);  // cold
m950 = v383;  // cold
m951 = v384;  // cold
} else {
f32 t742 = v382 + 1.1920928955078125e-07f;  // cold
f32 m945;  // cold
f32 m946;  // cold
if (r70 > t742) {  // cold
f32 t743 = r70 - v382;  // cold
f32 v385 = At<f32>(frame, 0x20);  // cold
f32 t744 = t743 / t741;  // cold
u32 t745 = (u32)(t744 != t744 ? 0 : t744 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t744 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t744);  // cold
u32 t746 = (u32)(t745 + 0x1u);  // cold
f32 t747 = (f32)(s32)t746;  // cold
f32 t748 = __builtin_elementwise_fma(-(t741), t747, r70);  // cold
m945 = t748;  // cold
m946 = v385;  // cold
} else {
f32 v386 = At<f32>(frame, 0x20);  // cold
f32 t749 = v383 + -1.1920928955078125e-07f;  // cold
f32 m942;  // cold
if (!(r70 < t749)) {  // cold
m942 = r70;  // cold
} else {
f32 t750 = r70 - v383;  // cold
f32 t751 = t750 / t741;  // cold
u32 t752 = (u32)(t751 != t751 ? 0 : t751 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t751 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t751);  // cold
u32 t753 = (u32)(((s32)(t752 - 0x0u) < 0) ? -t752 : t752);  // cold
u32 t754 = (u32)(t753 + 0x1u);  // cold
f32 t755 = (f32)(s32)t754;  // cold
f32 t756 = __builtin_elementwise_fma(t741, t755, r70);  // cold
m942 = t756;  // cold
}
m945 = m942;  // cold
m946 = v386;  // cold
}
m950 = m945;  // cold
m951 = m946;  // cold
}
m955 = m950;  // cold
m957 = m951;  // cold
} else {
m955 = r70;
m957 = m934;
}
m961 = m955;
m963 = m957;
}
m967 = m961;
m973 = m963;
goto tail48;
}
tail48:;
{
At<u32>(self, 0x64) = 0x41400000;
f32 t757 = m967 * 8.0f;
At<f32>(self, 0x60) = t757;
m988 = m973;
goto tail49;
}
tail49:;
{
m1300 = m988;
goto tail61;
}
tail50:;
{
u64 v387 = self->mUnk08;
f32 r71 = Fn_EvaluateCurveRaw((u8*)v387 + 0xB0, 0x0, m1003, vgetq_lane_f32(m997, 0), vgetq_lane_f32(m1001, 0), 0.0f);
u32 v388 = (u32)(s8)At<u8>((void*)v387, 0xDA);
f32 m1027;
f32 m1029;
if (v388 == 0x1u) {
f32 v389 = At<f32>((void*)v387, 0xD0);
f32 v390 = At<f32>((void*)v387, 0xD4);
f32 t758 = v389 - r71;
f32 t759 = (t758 >= 0.0f) ? v389 : r71;
f32 t760 = t759 - v390;
f32 t761 = (t760 >= 0.0f) ? v390 : t759;
m1027 = t761;
m1029 = m1000;
} else {
f32 m1021;
f32 m1023;
if (v388 == 0x2u) {
f32 v391 = At<f32>((void*)v387, 0xD0);  // cold
f32 v392 = At<f32>((void*)v387, 0xD4);  // cold
f32 t762 = v392 - v391;  // cold
f32 m1016;  // cold
f32 m1017;  // cold
if (!(t762 > 0.0f)) {  // cold
f32 v393 = At<f32>(frame, 0x20);  // cold
m1016 = v391;  // cold
m1017 = v393;  // cold
} else {
f32 t763 = v392 + 1.1920928955078125e-07f;  // cold
f32 m1011;  // cold
f32 m1012;  // cold
if (r71 > t763) {  // cold
f32 t764 = r71 - v392;  // cold
f32 v394 = At<f32>(frame, 0x20);  // cold
f32 t765 = t764 / t762;  // cold
u32 t766 = (u32)(t765 != t765 ? 0 : t765 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t765 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t765);  // cold
u32 t767 = (u32)(t766 + 0x1u);  // cold
f32 t768 = (f32)(s32)t767;  // cold
f32 t769 = __builtin_elementwise_fma(-(t762), t768, r71);  // cold
m1011 = t769;  // cold
m1012 = v394;  // cold
} else {
f32 v395 = At<f32>(frame, 0x20);  // cold
f32 t770 = v391 + -1.1920928955078125e-07f;  // cold
f32 m1008;  // cold
if (!(r71 < t770)) {  // cold
m1008 = r71;  // cold
} else {
f32 t771 = r71 - v391;  // cold
f32 t772 = t771 / t762;  // cold
u32 t773 = (u32)(t772 != t772 ? 0 : t772 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t772 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t772);  // cold
u32 t774 = (u32)(((s32)(t773 - 0x0u) < 0) ? -t773 : t773);  // cold
u32 t775 = (u32)(t774 + 0x1u);  // cold
f32 t776 = (f32)(s32)t775;  // cold
f32 t777 = __builtin_elementwise_fma(t762, t776, r71);  // cold
m1008 = t777;  // cold
}
m1011 = m1008;  // cold
m1012 = v395;  // cold
}
m1016 = m1011;  // cold
m1017 = m1012;  // cold
}
m1021 = m1016;  // cold
m1023 = m1017;  // cold
} else {
m1021 = r71;
m1023 = m1000;
}
m1027 = m1021;
m1029 = m1023;
}
m1035 = m998;
m1033 = m1027;
m1036 = m999;
m1037 = m1029;
m1040 = m1003;
m1043 = m1006;
goto tail51;
}
tail51:;
{
f32 t778 = m1035 * m1033;
f32 t779 = m1036 * m1033;
f32 t780 = t778 * m1037;
f32 t781 = t779 * m1037;
f32 v396 = At<f32>(self, 0x28);
f32 v397 = At<f32>(self, 0x2C);
f32 t782 = v396 + t780;
f32 t783 = t781 + v397;
At<f32>(self, 0x28) = t782;
At<f32>(self, 0x2C) = t783;
f32 t784 = t782 * t782;
f32 t785 = __builtin_elementwise_fma(t783, t783, t784);
v4f m1046;
v4f m1048;
f32 m1047;
if (!(t785 > 0.0f)) {
m1046 = vsetq_lane_f32(t784, vdupq_n_f32(0), 0);
m1048 = vsetq_lane_f32(v396, vdupq_n_f32(0), 0);
m1047 = 0.0f;
} else {
u64 v398 = At<u64>(frame, 0x30);
u64 v399 = At<u64>(frame, 0x38);
f64 v400 = At<f64>(G_71013BF2E0, 0);
v4f t786 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t785, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v398), vcreate_u64(v399))), 0);
v4f t787 = vcombine_f32(vget_low_f32(vmaxq_f32(t786, vreinterpretq_f32_f64(vsetq_lane_f64(v400, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t788 = vcombine_f32(vrsqrte_f32(vget_low_f32(t787)), vdup_n_f32(0));
v4f t789 = vcombine_f32(vmul_f32(vget_low_f32(t788), vget_low_f32(t788)), vdup_n_f32(0));
v4f t790 = vcombine_f32(vrsqrts_f32(vget_low_f32(t787), vget_low_f32(t789)), vdup_n_f32(0));
v4f t791 = vcombine_f32(vmul_f32(vget_low_f32(t788), vget_low_f32(t790)), vdup_n_f32(0));
v4f t792 = vcombine_f32(vmul_f32(vget_low_f32(t791), vget_low_f32(t791)), vdup_n_f32(0));
v4f t793 = vcombine_f32(vrsqrts_f32(vget_low_f32(t787), vget_low_f32(t792)), vdup_n_f32(0));
v4f t794 = vcombine_f32(vmul_f32(vget_low_f32(t791), vget_low_f32(t793)), vdup_n_f32(0));
f32 t795 = t785 * vgetq_lane_f32(t794, 0);
m1046 = t794;
m1048 = t791;
m1047 = t795;
}
m1059 = m1040;
m1052 = m1046;
m1057 = m1048;
m1055 = m1047;
m1056 = m1037;
m1062 = m1043;
goto tail52;
}
tail52:;
{
u64 v401 = self->mUnk08;
Floats4f r72 = ((Floats4f (*)(void*, u64, f32))Fn_EvaluateCurveRaw)((u8*)v401 + 0x80, 0x0, m1059);
u32 v402 = (u32)(s8)At<u8>((void*)v401, 0xAA);
f32 m1088;
f32 m1087;
f32 m1090;
f32 m1091;
f32 m1089;
if (v402 == 0x1u) {
f32 v403 = At<f32>((void*)v401, 0xA0);
f32 v404 = At<f32>((void*)v401, 0xA4);
f32 t796 = v403 - r72.f0;
f32 t797 = (t796 >= 0.0f) ? v403 : r72.f0;
f32 t798 = t797 - v404;
f32 t799 = (t798 >= 0.0f) ? v404 : t797;
m1088 = t799;
m1087 = v404;
m1090 = t798;
m1091 = r72.f3;
m1089 = m1056;
} else {
f32 m1081;
f32 m1080;
f32 m1083;
f32 m1084;
f32 m1082;
if (v402 == 0x2u) {
f32 v405 = At<f32>((void*)v401, 0xA0);  // cold
f32 v406 = At<f32>((void*)v401, 0xA4);  // cold
f32 t800 = v406 - v405;  // cold
f32 m1074;  // cold
f32 m1073;  // cold
f32 m1076;  // cold
f32 m1077;  // cold
f32 m1075;  // cold
if (!(t800 > 0.0f)) {  // cold
f32 v407 = At<f32>(frame, 0x20);  // cold
m1074 = v405;  // cold
m1073 = v405;  // cold
m1076 = v406;  // cold
m1077 = r72.f3;  // cold
m1075 = v407;  // cold
} else {
f32 t801 = v406 + 1.1920928955078125e-07f;  // cold
f32 m1069;  // cold
f32 m1068;  // cold
f32 m1071;  // cold
f32 m1070;  // cold
if (r72.f0 > t801) {  // cold
f32 t802 = r72.f0 - v406;  // cold
f32 v408 = At<f32>(frame, 0x20);  // cold
f32 t803 = t802 / t800;  // cold
u32 t804 = (u32)(t803 != t803 ? 0 : t803 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t803 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t803);  // cold
u32 t805 = (u32)(t804 + 0x1u);  // cold
f32 t806 = (f32)(s32)t805;  // cold
f32 t807 = __builtin_elementwise_fma(-(t800), t806, r72.f0);  // cold
m1069 = t807;  // cold
m1068 = t806;  // cold
m1071 = v406;  // cold
m1070 = v408;  // cold
} else {
f32 v409 = At<f32>(frame, 0x20);  // cold
f32 t808 = v405 + -1.1920928955078125e-07f;  // cold
f32 m1066;  // cold
f32 m1065;  // cold
if (!(r72.f0 < t808)) {  // cold
m1066 = r72.f0;  // cold
m1065 = v405;  // cold
} else {
f32 t809 = r72.f0 - v405;  // cold
f32 t810 = t809 / t800;  // cold
u32 t811 = (u32)(t810 != t810 ? 0 : t810 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t810 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t810);  // cold
u32 t812 = (u32)(((s32)(t811 - 0x0u) < 0) ? -t811 : t811);  // cold
u32 t813 = (u32)(t812 + 0x1u);  // cold
f32 t814 = (f32)(s32)t813;  // cold
f32 t815 = __builtin_elementwise_fma(t800, t814, r72.f0);  // cold
m1066 = t815;  // cold
m1065 = t814;  // cold
}
m1069 = m1066;  // cold
m1068 = m1065;  // cold
m1071 = t808;  // cold
m1070 = v409;  // cold
}
m1074 = m1069;  // cold
m1073 = m1068;  // cold
m1076 = m1071;  // cold
m1077 = t801;  // cold
m1075 = m1070;  // cold
}
m1081 = m1074;  // cold
m1080 = m1073;  // cold
m1083 = m1076;  // cold
m1084 = m1077;  // cold
m1082 = m1075;  // cold
} else {
m1081 = r72.f0;
m1080 = r72.f1;
m1083 = r72.f2;
m1084 = r72.f3;
m1082 = m1056;
}
m1088 = m1081;
m1087 = m1080;
m1090 = m1083;
m1091 = m1084;
m1089 = m1082;
}
m1097 = m1055;
m1095 = m1088;
m1094 = m1087;
m1099 = m1090;
m1100 = m1091;
m1098 = m1089;
m1104 = m1062;
m1101 = m1059;
goto tail53;
}
tail53:;
{
if (!(!(m1097 > m1095))) {
u64 v413 = self->mUnk08;
f32 r73 = Fn_EvaluateCurveRaw((u8*)v413 + 0x80, 0x0, 1.0f, m1094, m1099, m1100);
u32 v414 = (u32)(s8)At<u8>((void*)v413, 0xAA);
f32 m1128;
f32 m1126;
if (v414 == 0x1u) {
f32 v415 = At<f32>((void*)v413, 0xA0);
f32 v416 = At<f32>((void*)v413, 0xA4);
f32 t816 = v415 - r73;
f32 t817 = (t816 >= 0.0f) ? v415 : r73;
f32 t818 = t817 - v416;
f32 t819 = (t818 >= 0.0f) ? v416 : t817;
m1128 = m1098;
m1126 = t819;
} else {
f32 m1122;
f32 m1120;
if (v414 == 0x2u) {
f32 v417 = At<f32>((void*)v413, 0xA0);  // cold
f32 v418 = At<f32>((void*)v413, 0xA4);  // cold
f32 t820 = v418 - v417;  // cold
f32 m1116;  // cold
f32 m1115;  // cold
if (!(t820 > 0.0f)) {  // cold
f32 v419 = At<f32>(frame, 0x20);  // cold
m1116 = v419;  // cold
m1115 = v417;  // cold
} else {
f32 t821 = v418 + 1.1920928955078125e-07f;  // cold
f32 m1111;  // cold
f32 m1110;  // cold
if (r73 > t821) {  // cold
f32 t822 = r73 - v418;  // cold
f32 v420 = At<f32>(frame, 0x20);  // cold
f32 t823 = t822 / t820;  // cold
u32 t824 = (u32)(t823 != t823 ? 0 : t823 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t823 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t823);  // cold
u32 t825 = (u32)(t824 + 0x1u);  // cold
f32 t826 = (f32)(s32)t825;  // cold
f32 t827 = __builtin_elementwise_fma(-(t820), t826, r73);  // cold
m1111 = v420;  // cold
m1110 = t827;  // cold
} else {
f32 v421 = At<f32>(frame, 0x20);  // cold
f32 t828 = v417 + -1.1920928955078125e-07f;  // cold
f32 m1107;  // cold
if (!(r73 < t828)) {  // cold
m1107 = r73;  // cold
} else {
f32 t829 = r73 - v417;  // cold
f32 t830 = t829 / t820;  // cold
u32 t831 = (u32)(t830 != t830 ? 0 : t830 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t830 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t830);  // cold
u32 t832 = (u32)(((s32)(t831 - 0x0u) < 0) ? -t831 : t831);  // cold
u32 t833 = (u32)(t832 + 0x1u);  // cold
f32 t834 = (f32)(s32)t833;  // cold
f32 t835 = __builtin_elementwise_fma(t820, t834, r73);  // cold
m1107 = t835;  // cold
}
m1111 = v421;  // cold
m1110 = m1107;  // cold
}
m1116 = m1111;  // cold
m1115 = m1110;  // cold
}
m1122 = m1116;  // cold
m1120 = m1115;  // cold
} else {
m1122 = m1098;
m1120 = r73;
}
m1128 = m1122;
m1126 = m1120;
}
m1135 = m1097;
m1134 = m1095;
m1136 = m1128;
m1132 = m1126;
m1142 = m1104;
m1139 = m1101;
goto tail54;
}
f32 v410 = At<f32>(self, 0x28);
f32 v411 = At<f32>(self, 0x2C);
u64 v412 = self->mUnk08;
m1209 = v412;
m1196 = v411;
m1201 = m1098;
m1197 = v410;
m1207 = m1104;
m1204 = m1101;
goto tail58;
}
tail54:;
{
u64 v422 = self->mUnk08;
f32 t836 = m1135 - m1134;
u32 v423 = At<u32>(self, 0x28);
f32 v424 = At<f32>((void*)v422, 0x2C4);
f32 t837 = v424 * m1136;
f32 t838 = t836 * t837;
f32 t839 = m1135 - t838;
f32 t840 = 0.0f - t839;
f32 t841 = (t840 >= 0.0f) ? 0.0f : t839;
f32 t842 = t841 - m1132;
f32 t843 = (t842 >= 0.0f) ? m1132 : t841;
if ((u32)(0x7F800000u & (u32)~v423) == 0) {
m1167 = t843;  // cold
m1179 = v422;  // cold
m1170 = m1136;  // cold
m1177 = m1142;  // cold
m1174 = m1139;  // cold
goto tail56;  // cold
}
u32 v425 = At<u32>(self, 0x2C);
u32 t844 = (u32)(v425 & 0x7F800000u);
if (t844 == 0x7F800000u) {
m1167 = t843;  // cold
m1179 = v422;  // cold
m1170 = m1136;  // cold
m1177 = m1142;  // cold
m1174 = m1139;  // cold
goto tail56;  // cold
}
f32 t845 = __builtin_bit_cast(f32, v423);
f32 t846 = __builtin_bit_cast(f32, v425);
f32 t847 = t846 * t846;
f32 t848 = __builtin_elementwise_fma(t845, t845, t847);
f32 v426 = At<f32>(G_71013BE960, 0);
if (!(!(t848 >= v426))) {
f32 t849 = t845 * t845;
f32 t850 = __builtin_elementwise_fma(t846, t846, t849);
f32 m1145;
if (!(t850 > 0.0f)) {
m1145 = 0.0f;
} else {
u64 v427 = At<u64>(frame, 0x30);
u64 v428 = At<u64>(frame, 0x38);
f64 v429 = At<f64>(G_71013BF2E0, 0);
v4f t851 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t850, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v427), vcreate_u64(v428))), 0);
v4f t852 = vcombine_f32(vget_low_f32(vmaxq_f32(t851, vreinterpretq_f32_f64(vsetq_lane_f64(v429, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t853 = vcombine_f32(vrsqrte_f32(vget_low_f32(t852)), vdup_n_f32(0));
v4f t854 = vcombine_f32(vmul_f32(vget_low_f32(t853), vget_low_f32(t853)), vdup_n_f32(0));
v4f t855 = vcombine_f32(vrsqrts_f32(vget_low_f32(t852), vget_low_f32(t854)), vdup_n_f32(0));
v4f t856 = vcombine_f32(vmul_f32(vget_low_f32(t853), vget_low_f32(t855)), vdup_n_f32(0));
v4f t857 = vcombine_f32(vmul_f32(vget_low_f32(t856), vget_low_f32(t856)), vdup_n_f32(0));
v4f t858 = vcombine_f32(vrsqrts_f32(vget_low_f32(t852), vget_low_f32(t857)), vdup_n_f32(0));
v4f t859 = vcombine_f32(vmul_f32(vget_low_f32(t856), vget_low_f32(t858)), vdup_n_f32(0));
f32 t860 = t850 * vgetq_lane_f32(t859, 0);
m1145 = t860;
}
m1150 = m1145;
m1154 = t845;
m1155 = t846;
m1149 = t843;
m1165 = v422;
m1153 = m1136;
m1163 = m1142;
m1158 = m1139;
goto tail55;
}
m1181 = t843;
m1182 = 0.0f;
m1188 = 0.0f;
m1194 = v422;
m1185 = m1136;
m1192 = m1142;
m1189 = m1139;
goto tail57;
}
tail55:;
{
f32 t861 = 1.0f / m1150;
f32 t862 = t861 * m1154;
f32 t863 = t861 * m1155;
m1181 = m1149;
m1182 = t862;
m1188 = t863;
m1194 = m1165;
m1185 = m1153;
m1192 = m1163;
m1189 = m1158;
goto tail57;
}
tail56:;
{
m1181 = m1167;
m1182 = 0.0f;
m1188 = 0.0f;
m1194 = m1179;
m1185 = m1170;
m1192 = m1177;
m1189 = m1174;
goto tail57;
}
tail57:;
{
f32 t864 = m1181 * m1182;
f32 t865 = m1181 * m1188;
At<f32>(self, 0x28) = t864;
At<f32>(self, 0x2C) = t865;
m1209 = m1194;
m1196 = t865;
m1201 = m1185;
m1197 = t864;
m1207 = m1192;
m1204 = m1189;
goto tail58;
}
tail58:;
{
f32 v430 = At<f32>((void*)m1209, 0x2C0);
f32 t866 = v430 * m1196;
f32 v431 = At<f32>(G_71013BEF24, 0);
f32 v432 = self->mUnk24;
f32 t867 = t866 * m1201;
f32 t868 = t867 * v431;
f32 t869 = v432 - t868;
f32 v433 = At<f32>(G_71013BE4D4, 0);
self->mUnk24 = t869;
f32 t870 = t869 * v433;
f32 v434 = At<f32>((void*)m1209, 0x300);
f32 t871 = -(v434);
f32 t872 = t871 - t870;
f32 t873 = (t872 >= 0.0f) ? t871 : t870;
f32 t874 = t873 - v434;
f32 t875 = (t874 >= 0.0f) ? v434 : t873;
f32 t876 = t875 * v431;
f32 t877 = m1197 * m1201;
f32 t878 = t877 * v431;
self->mUnk24 = t876;
f32 t879 = t878 * 0.5f;
f32 r74 = Fn_cosf(t879);
f32 r75 = Fn_sinf(t879);
f32 v435 = At<f32>((void*)m1207, 0x48);
f32 v436 = At<f32>((void*)m1207, 0x4C);
f32 v437 = At<f32>((void*)m1207, 0x40);
f32 v438 = At<f32>((void*)m1207, 0x44);
f64 v439 = At<f64>((void*)m1207, 0x28);
f64 v440 = At<f64>((void*)m1207, 0x30);
f32 t880 = v438 + v438;
f64 v441 = At<f64>((void*)m1207, 0x120);
f64 v442 = At<f64>((void*)m1207, 0x128);
f64 v443 = At<f64>((void*)m1207, 0x38);
f64 t881 = v440 - v442;
f32 t882 = v436 + v436;
f32 t883 = v435 + v435;
f64 v444 = At<f64>((void*)m1207, 0x130);
f64 t884 = v439 - v441;
f64 t885 = v443 - v444;
f32 t886 = t880 * v436;
f32 t887 = v438 * t880;
f32 t888 = v437 * t880;
f32 t889 = t880 * v435;
f32 t890 = (f32)t881;
f32 t891 = v437 * t883;
f32 t892 = v435 * t883;
f32 t893 = (f32)t884;
f32 t894 = v437 * t882;
f32 t895 = t883 * v436;
f32 t896 = v436 * t882;
f32 t897 = 1.0f - t887;
f32 t898 = t886 + t891;
f32 t899 = 1.0f - t892;
f32 t900 = t895 - t888;
f32 t901 = t888 + t895;
At<f32>(frame, 0xE8) = t898;
At<f32>(frame, 0xEC) = t893;
f32 t902 = t886 - t891;
u32 t903 = __builtin_bit_cast(u32, t898);
At<f32>(frame, 0xF8) = t900;
At<f32>(frame, 0xFC) = t890;
At<f32>(frame, 0x104) = t901;
f32 t904 = (f32)t885;
f32 t905 = t897 - t896;
At<f32>(frame, 0x100) = t902;
f32 t906 = t889 - t894;
f32 t907 = t889 + t894;
f32 t908 = t899 - t896;
f32 t909 = t897 - t892;
At<f32>(frame, 0x10C) = t904;
At<f32>(frame, 0xE0) = t908;
At<f32>(frame, 0xE4) = t906;
f32 t910 = r75 * 0.0f;
At<f32>(frame, 0xF0) = t907;
At<f32>(frame, 0xF4) = t905;
At<f32>(frame, 0x108) = t909;
if (!((u32)(0x7F800000u & (u32)~t903) == 0)) {
u32 t911 = __builtin_bit_cast(u32, t909);
if (!((u32)(0x7F800000u & (u32)~t911) == 0)) {
f32 v445 = At<f32>(G_71013BE960, 0);
f32 t912 = __builtin_elementwise_fma(t898, t898, 0.0f);
f32 t913 = __builtin_elementwise_fma(t909, t909, t912);
if (!(!(t913 >= v445))) {
At<u32>(frame, 0xE4) = 0x0;
At<u32>(frame, 0x104) = 0x0;
v4f t914 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t909, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t915 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t898, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t916 = vcombine_f32(vmul_f32(vget_low_f32(t914), vget_low_f32(t914)), vdup_n_f32(0));
v4f t917 = vcombine_f32(vmul_f32(vget_low_f32(t915), vget_low_f32(t915)), vdup_n_f32(0));
v4f t918 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t914), 0), vreinterpretq_u64_f32(t915), 1));
v4f t919 = vcombine_f32(vget_low_f32(vaddq_f32(t916, t917)), vdup_n_f32(0));
v4f t920 = vcombine_f32(vpadd_f32(vget_low_f32(t919), vget_low_f32(t919)), vdup_n_f32(0));
v4f t921 = vcombine_f32(vrsqrte_f32(vget_low_f32(t920)), vdup_n_f32(0));
v4f t922 = vcombine_f32(vmul_f32(vget_low_f32(t921), vget_low_f32(t921)), vdup_n_f32(0));
v4f t923 = vcombine_f32(vrsqrts_f32(vget_low_f32(t920), vget_low_f32(t922)), vdup_n_f32(0));
v4f t924 = vcombine_f32(vmul_f32(vget_low_f32(t921), vget_low_f32(t923)), vdup_n_f32(0));
v4f t925 = vcombine_f32(vmul_f32(vget_low_f32(t924), vget_low_f32(t924)), vdup_n_f32(0));
v4f t926 = vcombine_f32(vrsqrts_f32(vget_low_f32(t920), vget_low_f32(t925)), vdup_n_f32(0));
v4f t927 = vcombine_f32(vmul_f32(vget_low_f32(t924), vget_low_f32(t926)), vdup_n_f32(0));
v4f t928 = vmulxq_laneq_f32(t918, t927, 0);
f32 t929 = vgetq_lane_f32(t928, 2);
f32 t930 = -0.0f * vgetq_lane_f32(t928, 1);
f32 t931 = vgetq_lane_f32(t928, 1);
At<f32>(frame, 0xF8) = vgetq_lane_f32(t928, 1);
At<f32>(frame, 0x108) = vgetq_lane_f32(t928, 2);
f32 t932 = -0.0f * vgetq_lane_f32(t928, 0);
At<f32>(frame, 0xE8) = vgetq_lane_f32(t928, 0);
At<u32>(frame, 0xF4) = 0x3F800000;
f32 t933 = vgetq_lane_f32(t928, 0) + t930;
f32 t934 = -(t929);
f32 t935 = __builtin_elementwise_fma(-(t929), 0.0f, -(t932));
f32 t936 = -(t933);
f32 t937 = __builtin_elementwise_fma(-(t931), 0.0f, -(t934));
At<f32>(frame, 0x100) = t936;
At<f32>(frame, 0xF0) = t935;
At<f32>(frame, 0xE0) = t937;
}
}
}
m1236 = r75;
m1237 = t910;
m1238 = r74;
m1258 = m1207;
m1255 = m1204;
m1240 = m1201;
goto tail59;
}
tail59:;
{
f32 t938 = m1236 + m1236;
f32 t939 = m1237 + m1237;
f32 t940 = m1236 * t938;
f32 t941 = m1238 * t939;
f32 t942 = m1236 * t939;
f32 t943 = m1237 * t939;
f32 t944 = m1238 * t938;
f32 t945 = t938 * m1237;
f32 t946 = 1.0f - t940;
f32 t947 = t942 + t941;
f32 t948 = t943 - t944;
f32 t949 = t942 - t941;
f32 t950 = t946 - t943;
v4f t951 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t947, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t952 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t948, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t953 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t950, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t954 = 1.0f - t943;
f32 t955 = t954 - t943;
v4f t956 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t949, vdupq_n_f32(0), 0), 0), t953, 1);
f32 t957 = t945 + t941;
v4f t958 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t955, vdupq_n_f32(0), 0), 0), t951, 1);
v4f t959 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t957, vdupq_n_f32(0), 0), 0), t952, 1);
f32 t960 = t945 - t941;
v4f t961 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t960, vdupq_n_f32(0), 0), 0), t958, 2);
f32 t962 = t944 + t943;
v4f t963 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t962, vdupq_n_f32(0), 0), 0), t956, 2);
f32 t964 = t954 - t940;
u64 v446 = At<u64>(frame, 0x100);
u64 v447 = At<u64>(frame, 0x108);
u64 v448 = At<u64>(frame, 0xE0);
u64 v449 = At<u64>(frame, 0xE8);
u64 v450 = At<u64>(frame, 0xF0);
u64 v451 = At<u64>(frame, 0xF8);
v4f t965 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t964, vdupq_n_f32(0), 0), 0), t959, 2);
v4f t966 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v448), vcreate_u64(v449))), 3);
v4f t967 = vmulq_laneq_f32(t963, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v448), vcreate_u64(v449))), 0);
v4f t968 = vfmaq_laneq_f32(t967, t961, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v448), vcreate_u64(v449))), 1);
v4f t969 = vmulq_laneq_f32(t963, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v450), vcreate_u64(v451))), 0);
v4f t970 = vfmaq_laneq_f32(t969, t961, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v450), vcreate_u64(v451))), 1);
v4f t971 = vmulq_laneq_f32(t963, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v446), vcreate_u64(v447))), 0);
v4f t972 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v450), vcreate_u64(v451))), 3);
v4f t973 = vfmaq_laneq_f32(t971, t961, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v446), vcreate_u64(v447))), 1);
v4f t974 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v446), vcreate_u64(v447))), 3);
v4f t975 = vfmaq_laneq_f32(t968, t965, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v448), vcreate_u64(v449))), 2);
v4f t976 = vsetq_lane_f32(vgetq_lane_f32(t966, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t977 = vfmaq_laneq_f32(t970, t965, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v450), vcreate_u64(v451))), 2);
v4f t978 = vsetq_lane_f32(vgetq_lane_f32(t972, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t979 = vfmaq_laneq_f32(t973, t965, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v446), vcreate_u64(v447))), 2);
v4f t980 = vsetq_lane_f32(vgetq_lane_f32(t974, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t981 = vaddq_f32(t976, t975);
v4f t982 = vaddq_f32(t978, t977);
v4f t983 = vaddq_f32(t980, t979);
At<u64>(frame, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(t981), 0);
At<u64>(frame, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t981), 1);
At<u64>(frame, 0xF0) = vgetq_lane_u64(vreinterpretq_u64_f32(t982), 0);
At<u64>(frame, 0xF8) = vgetq_lane_u64(vreinterpretq_u64_f32(t982), 1);
f32 v452 = self->mUnk24;
At<u64>(frame, 0x100) = vgetq_lane_u64(vreinterpretq_u64_f32(t983), 0);
At<u64>(frame, 0x108) = vgetq_lane_u64(vreinterpretq_u64_f32(t983), 1);
f32 t984 = v452 * 0.5f;
f32 r76 = Fn_cosf(t984);
f32 r77 = Fn_sinf(t984);
f32 t985 = r77 * 0.0f;
f32 t986 = r77 + r77;
f32 t987 = t985 + t985;
f32 t988 = r77 * t986;
f32 t989 = t985 * t987;
f32 t990 = t986 * t985;
f32 t991 = r76 * t987;
f32 t992 = 1.0f - t988;
f32 t993 = r76 * t986;
f32 t994 = 1.0f - t989;
f32 t995 = t990 + t991;
f32 t996 = t990 - t991;
f32 t997 = t992 - t989;
f32 t998 = t994 - t989;
v4f t999 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t995, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1000 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t996, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1001 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t998, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1002 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t997, vdupq_n_f32(0), 0), 0), t999, 1);
v4f t1003 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t996, vdupq_n_f32(0), 0), 0), t1001, 1);
f32 t1004 = t993 + t989;
v4f t1005 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1004, vdupq_n_f32(0), 0), 0), t1000, 1);
f32 t1006 = t989 - t993;
v4f t1007 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t995, vdupq_n_f32(0), 0), 0), t1003, 2);
v4f t1008 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1006, vdupq_n_f32(0), 0), 0), t1002, 2);
u64 v453 = At<u64>(frame, 0xE0);
u64 v454 = At<u64>(frame, 0xE8);
u64 v455 = At<u64>(frame, 0xF0);
u64 v456 = At<u64>(frame, 0xF8);
v4f t1009 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t997, vdupq_n_f32(0), 0), 0), t1005, 2);
u64 v457 = At<u64>(frame, 0x100);
u64 v458 = At<u64>(frame, 0x108);
v4f t1010 = vmulq_laneq_f32(t1007, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v453), vcreate_u64(v454))), 0);
v4f t1011 = vfmaq_laneq_f32(t1010, t1008, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v453), vcreate_u64(v454))), 1);
v4f t1012 = vmulq_laneq_f32(t1007, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v455), vcreate_u64(v456))), 0);
v4f t1013 = vfmaq_laneq_f32(t1012, t1008, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v455), vcreate_u64(v456))), 1);
v4f t1014 = vmulq_laneq_f32(t1007, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v457), vcreate_u64(v458))), 0);
v4f t1015 = vfmaq_laneq_f32(t1014, t1008, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v457), vcreate_u64(v458))), 1);
v4f t1016 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v453), vcreate_u64(v454))), 3);
v4f t1017 = vsetq_lane_f32(vgetq_lane_f32(t1016, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t1018 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v455), vcreate_u64(v456))), 3);
v4f t1019 = vfmaq_laneq_f32(t1011, t1009, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v453), vcreate_u64(v454))), 2);
v4f t1020 = vfmaq_laneq_f32(t1013, t1009, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v455), vcreate_u64(v456))), 2);
v4f t1021 = vfmaq_laneq_f32(t1015, t1009, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v457), vcreate_u64(v458))), 2);
v4f t1022 = vsetq_lane_f32(vgetq_lane_f32(t1018, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t1023 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v457), vcreate_u64(v458))), 3);
v4f t1024 = vsetq_lane_f32(vgetq_lane_f32(t1023, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t1025 = vaddq_f32(t1017, t1019);
v4f t1026 = vaddq_f32(t1022, t1020);
v4f t1027 = vaddq_f32(t1024, t1021);
At<u64>(frame, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(t1025), 0);
At<u64>(frame, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t1025), 1);
At<u64>(frame, 0xF0) = vgetq_lane_u64(vreinterpretq_u64_f32(t1026), 0);
At<u64>(frame, 0xF8) = vgetq_lane_u64(vreinterpretq_u64_f32(t1026), 1);
At<u64>(frame, 0x100) = vgetq_lane_u64(vreinterpretq_u64_f32(t1027), 0);
At<u64>(frame, 0x108) = vgetq_lane_u64(vreinterpretq_u64_f32(t1027), 1);
Floats3f r78 = ((Floats3f (*)(u64, void*, u64))Fn_7100092874)(m1258, (frame + 0xE0), 0x1);
u64 v459 = self->mUnk08;
f32 r79 = Fn_EvaluateCurveRaw((u8*)v459 + 0xE0, 0x0, m1255, r78.f1, r78.f2, 0.0f);
u32 v460 = (u32)(s8)At<u8>((void*)v459, 0x10A);
f32 m1281;
f32 m1283;
if (v460 == 0x1u) {
f32 v461 = At<f32>((void*)v459, 0x100);
f32 t1028 = v461 - r79;
f32 v462 = At<f32>((void*)v459, 0x104);
f32 t1029 = (t1028 >= 0.0f) ? v461 : r79;
f32 t1030 = t1029 - v462;
f32 t1031 = (t1030 >= 0.0f) ? v462 : t1029;
m1281 = t1031;
m1283 = m1240;
} else {
f32 m1275;
f32 m1277;
if (v460 == 0x2u) {
f32 v463 = At<f32>((void*)v459, 0x104);  // cold
f32 v464 = At<f32>((void*)v459, 0x100);  // cold
f32 t1032 = v463 - v464;  // cold
f32 m1270;  // cold
f32 m1271;  // cold
if (!(t1032 > 0.0f)) {  // cold
f32 v465 = At<f32>(frame, 0x20);  // cold
m1270 = v464;  // cold
m1271 = v465;  // cold
} else {
f32 t1033 = v463 + 1.1920928955078125e-07f;  // cold
f32 m1265;  // cold
f32 m1266;  // cold
if (r79 > t1033) {  // cold
f32 t1034 = r79 - v463;  // cold
f32 v466 = At<f32>(frame, 0x20);  // cold
f32 t1035 = t1034 / t1032;  // cold
u32 t1036 = (u32)(t1035 != t1035 ? 0 : t1035 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1035 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1035);  // cold
u32 t1037 = (u32)(t1036 + 0x1u);  // cold
f32 t1038 = (f32)(s32)t1037;  // cold
f32 t1039 = __builtin_elementwise_fma(-(t1032), t1038, r79);  // cold
m1265 = t1039;  // cold
m1266 = v466;  // cold
} else {
f32 v467 = At<f32>(frame, 0x20);  // cold
f32 t1040 = v464 + -1.1920928955078125e-07f;  // cold
f32 m1262;  // cold
if (!(r79 < t1040)) {  // cold
m1262 = r79;  // cold
} else {
f32 t1041 = r79 - v464;  // cold
f32 t1042 = t1041 / t1032;  // cold
u32 t1043 = (u32)(t1042 != t1042 ? 0 : t1042 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1042 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1042);  // cold
u32 t1044 = (u32)(((s32)(t1043 - 0x0u) < 0) ? -t1043 : t1043);  // cold
u32 t1045 = (u32)(t1044 + 0x1u);  // cold
f32 t1046 = (f32)(s32)t1045;  // cold
f32 t1047 = __builtin_elementwise_fma(t1032, t1046, r79);  // cold
m1262 = t1047;  // cold
}
m1265 = m1262;  // cold
m1266 = v467;  // cold
}
m1270 = m1265;  // cold
m1271 = m1266;  // cold
}
m1275 = m1270;  // cold
m1277 = m1271;  // cold
} else {
m1275 = r79;
m1277 = m1240;
}
m1281 = m1275;
m1283 = m1277;
}
m1287 = m1281;
m1291 = m1283;
goto tail60;
}
tail60:;
{
At<u32>(self, 0x64) = 0x41400000;
f32 t1048 = m1287 * 8.0f;
At<f32>(self, 0x60) = t1048;
m1300 = m1291;
goto tail61;
}
tail61:;
{
u64 v468 = At<u64>((void*)m7, 0x0);
u64 v469 = At<u64>((void*)v468, 0x70);
u64 r80 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32))v469)(m7, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
u64 v470 = At<u64>(a2, 0x6F02B8);
if (!(v470 == 0)) {
u32 v471 = At<u32>((void*)r80, 0x140);
if (!((u32)(v471 + 0x1u) == 0)) {
u64 t1049 = (u64)((u64)v471 & 0x7FFull);
u64 t1050 = (u64)(v470 + (t1049 << 3));
u64 v472 = At<u64>((void*)t1050, 0x10);
if (!(v472 == 0)) {
u32 v473 = At<u32>((void*)v472, 0x0);
if (!(v473 != v471)) {
u64 r81 = Fn_Get5AC460(self, a2, m7);
f32 v474 = At<f32>(self, 0x7C);
if ((((u32)r81 >> 0) & 1) != 0) {
f32 m1304;
u64 m1305;
if (v474 == 0.0f) {
u32 v475 = At<u32>(G_71013D1C2C, 0);  // cold
u64 r82 = ((u64 (*)(void*, u64, void*))Fn_CEntityComponent_SendState)(m7, (u64)v475, a2);  // cold
f32 v476 = At<f32>(self, 0x7C);  // cold
m1304 = v476;  // cold
m1305 = r82;  // cold
} else {
m1304 = v474;
m1305 = r81;
}
m1320 = m1304;
m1321 = m1300;
m1324 = v472;
m1322 = m1305;
goto tail63;
} else {
u64 m1308;
if (v474 > 0.0f) {
u32 v477 = At<u32>(G_71013D1C30, 0);  // cold
u64 r83 = ((u64 (*)(void*, u64, void*))Fn_CEntityComponent_SendState)(m7, (u64)v477, a2);  // cold
m1308 = r83;  // cold
} else {
m1308 = r81;
}
m1316 = m1300;
m1319 = v472;
m1317 = m1308;
goto tail62;
}
}
}
}
}
m1526 = m1300;
m1527 = r80;
goto tail94;
}
tail62:;
{
At<u32>(self, 0x7C) = 0x0;
m1329 = m1316;
m1332 = m1319;
m1330 = m1317;
goto tail64;
}
tail63:;
{
f32 t1051 = m1320 + m1321;
At<u64>(self, 0x60) = 0x4282000042200000;
u64 v478 = self->mUnk08;
At<f32>(self, 0x7C) = t1051;
u32 v479 = (u32)At<u8>((void*)v478, 0x33C);
u64 m1326;
if (v479 == 0) {
m1326 = m1322;
} else {
u64 v480 = self->mUnk198;
u64 v481 = At<u64>((void*)v480, 0x0);
u64 v482 = At<u64>((void*)v481, 0x48);
((void (*)(u64, f32))v482)(v480, t1051);
u64 v483 = At<u64>((void*)v480, 0x0);
u64 v484 = At<u64>((void*)v483, 0x38);
((void (*)(u64))v484)(v480);
u64 v485 = self->mUnk1A0;
u64 v486 = At<u64>((void*)v485, 0x0);
u64 v487 = At<u64>((void*)v486, 0x48);
((void (*)(u64))v487)(v485);
u64 v488 = At<u64>((void*)v485, 0x0);
u64 v489 = At<u64>((void*)v488, 0x38);
u64 r87 = ((u64 (*)(u64))v489)(v485);
m1326 = r87;
}
m1329 = m1321;
m1332 = m1324;
m1330 = m1326;
goto tail64;
}
tail64:;
{
f32 v490 = At<f32>(self, 0x70);
f32 v491 = At<f32>(self, 0x74);
f32 t1052 = v490 * v490;
f32 t1053 = __builtin_elementwise_fma(v491, v491, t1052);
f32 v492 = self->mUnk78;
f32 t1054 = __builtin_elementwise_fma(v492, v492, t1053);
f32 m1333;
if (!(t1054 > 0.0f)) {
m1333 = 0.0f;
} else {
u64 v493 = At<u64>(frame, 0x30);
u64 v494 = At<u64>(frame, 0x38);
f64 v495 = At<f64>(G_71013BF2E0, 0);
v4f t1055 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1054, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v493), vcreate_u64(v494))), 0);
v4f t1056 = vcombine_f32(vget_low_f32(vmaxq_f32(t1055, vreinterpretq_f32_f64(vsetq_lane_f64(v495, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1057 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1056)), vdup_n_f32(0));
v4f t1058 = vcombine_f32(vmul_f32(vget_low_f32(t1057), vget_low_f32(t1057)), vdup_n_f32(0));
v4f t1059 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1056), vget_low_f32(t1058)), vdup_n_f32(0));
v4f t1060 = vcombine_f32(vmul_f32(vget_low_f32(t1057), vget_low_f32(t1059)), vdup_n_f32(0));
v4f t1061 = vcombine_f32(vmul_f32(vget_low_f32(t1060), vget_low_f32(t1060)), vdup_n_f32(0));
v4f t1062 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1056), vget_low_f32(t1061)), vdup_n_f32(0));
v4f t1063 = vcombine_f32(vmul_f32(vget_low_f32(t1060), vget_low_f32(t1062)), vdup_n_f32(0));
f32 t1064 = t1054 * vgetq_lane_f32(t1063, 0);
m1333 = t1064;
}
m1337 = m1333;
m1338 = v490;
m1336 = m1329;
m1334 = v491;
m1335 = v492;
m1341 = m1332;
m1339 = m1330;
goto tail65;
}
tail65:;
{
f32 v496 = At<f32>(self, 0x6C);
if (m1337 > v496) {
f32 v497 = self->mUnk68;
f32 t1065 = m1337 - v496;
u32 t1066 = __builtin_bit_cast(u32, m1338);
f32 t1067 = m1337 * v497;
f32 t1068 = t1067 * m1336;
f32 t1069 = t1068 - t1065;
f32 t1070 = (t1069 >= 0.0f) ? t1065 : t1068;
f32 t1071 = m1337 - t1070;
if ((u32)(0x7F800000u & (u32)~t1066) == 0) {
m1349 = t1071;  // cold
m1355 = m1341;  // cold
m1348 = m1336;  // cold
m1353 = m1339;  // cold
goto tail66;  // cold
}
u32 t1072 = __builtin_bit_cast(u32, m1334);
u32 t1073 = (u32)(t1072 & 0x7F800000u);
if (t1073 == 0x7F800000u) {
m1349 = t1071;  // cold
m1355 = m1341;  // cold
m1348 = m1336;  // cold
m1353 = m1339;  // cold
goto tail66;  // cold
}
u32 t1074 = __builtin_bit_cast(u32, m1335);
u32 t1075 = (u32)(t1074 & 0x7F800000u);
if (t1075 == 0x7F800000u) {
m1349 = t1071;  // cold
m1355 = m1341;  // cold
m1348 = m1336;  // cold
m1353 = m1339;  // cold
goto tail66;  // cold
}
f32 t1076 = m1334 * m1334;
f32 t1077 = __builtin_elementwise_fma(m1338, m1338, t1076);
f32 t1078 = __builtin_elementwise_fma(m1335, m1335, t1077);
f32 v498 = At<f32>(G_71013BE960, 0);
v4f m1342;
f32 m1345;
f32 m1343;
if (!(t1078 >= v498)) {
m1342 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1345 = 0.0f;
m1343 = 0.0f;
} else {
f64 v499 = At<f64>(self, 0x70);
v4f t1079 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v499, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v499, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t1080 = __builtin_bit_cast(f64, (u64)t1074);
v4f t1081 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1080, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v499, vdupq_n_f64(0), 0))), 1));
v4f t1082 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1080, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1080, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1083 = vcombine_f32(vget_low_f32(vaddq_f32(t1082, t1079)), vdup_n_f32(0));
v4f t1084 = vcombine_f32(vpadd_f32(vget_low_f32(t1083), vget_low_f32(t1083)), vdup_n_f32(0));
v4f t1085 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1084)), vdup_n_f32(0));
v4f t1086 = vcombine_f32(vmul_f32(vget_low_f32(t1085), vget_low_f32(t1085)), vdup_n_f32(0));
v4f t1087 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1084), vget_low_f32(t1086)), vdup_n_f32(0));
v4f t1088 = vcombine_f32(vmul_f32(vget_low_f32(t1085), vget_low_f32(t1087)), vdup_n_f32(0));
v4f t1089 = vcombine_f32(vmul_f32(vget_low_f32(t1088), vget_low_f32(t1088)), vdup_n_f32(0));
v4f t1090 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1084), vget_low_f32(t1089)), vdup_n_f32(0));
v4f t1091 = vcombine_f32(vmul_f32(vget_low_f32(t1088), vget_low_f32(t1090)), vdup_n_f32(0));
v4f t1092 = vmulxq_laneq_f32(t1081, t1091, 0);
f32 t1093 = vgetq_lane_f32(t1092, 2);
f32 t1094 = vgetq_lane_f32(t1092, 1);
m1342 = t1092;
m1345 = t1094;
m1343 = t1093;
}
m1361 = t1071;
m1358 = m1342;
m1363 = m1345;
m1359 = m1343;
m1368 = m1341;
m1360 = m1336;
m1366 = m1339;
goto tail67;
}
m1379 = m1341;
m1371 = m1334;
m1372 = m1335;
m1373 = m1336;
m1377 = m1339;
goto tail68;
}
tail66:;
{
m1361 = m1349;
m1358 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1363 = 0.0f;
m1359 = 0.0f;
m1368 = m1355;
m1360 = m1348;
m1366 = m1353;
goto tail67;
}
tail67:;
{
f32 t1095 = m1361 * vgetq_lane_f32(m1358, 0);
f32 t1096 = m1361 * m1363;
At<f32>(self, 0x70) = t1095;
f32 t1097 = m1361 * m1359;
At<f32>(self, 0x74) = t1096;
self->mUnk78 = t1097;
m1379 = m1368;
m1371 = t1096;
m1372 = t1097;
m1373 = m1360;
m1377 = m1366;
goto tail68;
}
tail68:;
{
f64 v500 = At<f64>((void*)m1379, 0x84);
u64 v501 = At<u64>((void*)m7, 0x20);
f32 v502 = At<f32>((void*)m1379, 0x8C);
u64 v503 = At<u64>((void*)v501, 0x38);
f32 t1098 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v500, vdupq_n_f64(0), 0)), 1);
u32 t1099 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v500)));
if ((u32)(0x7F800000u & (u32)~t1099) == 0) {
m1394 = v503;  // cold
m1384 = m1371;  // cold
m1385 = m1372;  // cold
m1386 = m1373;  // cold
m1389 = v500;  // cold
m1388 = t1098;  // cold
m1387 = v502;  // cold
m1393 = m1379;  // cold
m1390 = m1377;  // cold
goto tail69;  // cold
}
u32 t1100 = __builtin_bit_cast(u32, t1098);
if ((u32)(0x7F800000u & (u32)~t1100) == 0) {
m1394 = v503;  // cold
m1384 = m1371;  // cold
m1385 = m1372;  // cold
m1386 = m1373;  // cold
m1389 = v500;  // cold
m1388 = t1098;  // cold
m1387 = v502;  // cold
m1393 = m1379;  // cold
m1390 = m1377;  // cold
goto tail69;  // cold
}
u32 t1101 = __builtin_bit_cast(u32, v502);
if ((u32)(0x7F800000u & (u32)~t1101) == 0) {
m1394 = v503;  // cold
m1384 = m1371;  // cold
m1385 = m1372;  // cold
m1386 = m1373;  // cold
m1389 = v500;  // cold
m1388 = t1098;  // cold
m1387 = v502;  // cold
m1393 = m1379;  // cold
m1390 = m1377;  // cold
goto tail69;  // cold
}
f32 t1102 = t1098 * t1098;
f32 t1103 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v500)), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v500)), t1102);
f32 v504 = At<f32>(G_71013BE960, 0);
f32 t1104 = __builtin_elementwise_fma(v502, v502, t1103);
v4f m1381;
f32 m1382;
v4f m1383;
if (!(t1104 >= v504)) {
m1381 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1382 = 0.0f;
m1383 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f64 t1105 = __builtin_bit_cast(f64, (u64)t1101);
v4f t1106 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v500, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v500, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1107 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1105, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v500, vdupq_n_f64(0), 0))), 1));
v4f t1108 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1105, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1105, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1109 = vcombine_f32(vget_low_f32(vaddq_f32(t1108, t1106)), vdup_n_f32(0));
v4f t1110 = vcombine_f32(vpadd_f32(vget_low_f32(t1109), vget_low_f32(t1109)), vdup_n_f32(0));
v4f t1111 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1110)), vdup_n_f32(0));
v4f t1112 = vcombine_f32(vmul_f32(vget_low_f32(t1111), vget_low_f32(t1111)), vdup_n_f32(0));
v4f t1113 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1110), vget_low_f32(t1112)), vdup_n_f32(0));
v4f t1114 = vcombine_f32(vmul_f32(vget_low_f32(t1111), vget_low_f32(t1113)), vdup_n_f32(0));
v4f t1115 = vcombine_f32(vmul_f32(vget_low_f32(t1114), vget_low_f32(t1114)), vdup_n_f32(0));
v4f t1116 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1110), vget_low_f32(t1115)), vdup_n_f32(0));
v4f t1117 = vcombine_f32(vmul_f32(vget_low_f32(t1114), vget_low_f32(t1116)), vdup_n_f32(0));
v4f t1118 = vmulxq_laneq_f32(t1107, t1117, 0);
v4f t1119 = vcombine_f32(vmul_f32(vget_low_f32(t1110), vget_low_f32(t1117)), vdup_n_f32(0));
f32 t1120 = vgetq_lane_f32(t1118, 2);
m1381 = t1118;
m1382 = t1120;
m1383 = t1119;
}
m1409 = v503;
m1402 = m1381;
m1403 = m1382;
m1396 = m1371;
m1397 = m1372;
m1404 = m1383;
m1398 = m1373;
m1401 = v500;
m1400 = t1098;
m1399 = v502;
m1408 = m1379;
m1405 = m1377;
goto tail70;
}
tail69:;
{
m1409 = m1394;
m1402 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1403 = 0.0f;
m1396 = m1384;
m1397 = m1385;
m1404 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1398 = m1386;
m1401 = m1389;
m1400 = m1388;
m1399 = m1387;
m1408 = m1393;
m1405 = m1390;
goto tail70;
}
tail70:;
{
f32 v505 = At<f32>((void*)m1409, 0x8);
f32 v506 = At<f32>((void*)m1409, 0x18);
f32 v507 = At<f32>((void*)m1409, 0x28);
u32 v508 = (u32)self->mUnk99;
if (!(v508 != 0)) {
m1415 = v505;
m1416 = v506;
m1414 = v507;
m1427 = m1409;
m1411 = m1396;
m1412 = m1397;
m1422 = m1404;
m1413 = m1398;
m1419 = m1401;
m1418 = m1400;
m1417 = m1399;
m1426 = m1408;
m1423 = m1405;
goto tail71;
}
f32 t1121 = vgetq_lane_f32(m1402, 1);
f32 v509 = At<f32>(G_71013BEE0C, 0);
f32 t1122 = __builtin_fabsf(vgetq_lane_f32(m1402, 0));
if (!(t1122 < v509)) {
m1448 = m1409;
m1429 = m1396;
m1434 = v505;
m1430 = m1397;
m1435 = v506;
m1433 = v507;
m1432 = t1121;
m1441 = m1402;
m1442 = m1403;
m1443 = m1404;
m1440 = m1401;
m1439 = m1400;
m1436 = m1399;
m1447 = m1408;
m1444 = m1405;
goto tail72;
}
f32 t1123 = __builtin_fabsf(t1121);
if (!(t1123 < v509)) {
m1448 = m1409;
m1429 = m1396;
m1434 = v505;
m1430 = m1397;
m1435 = v506;
m1433 = v507;
m1432 = t1121;
m1441 = m1402;
m1442 = m1403;
m1443 = m1404;
m1440 = m1401;
m1439 = m1400;
m1436 = m1399;
m1447 = m1408;
m1444 = m1405;
goto tail72;
}
f32 t1124 = __builtin_fabsf(m1403);
f32 v510 = At<f32>(frame, 0x20);
if (!(!(t1124 < v509))) {
m1415 = v505;
m1416 = v506;
m1414 = v507;
m1427 = m1409;
m1411 = m1396;
m1412 = m1397;
m1422 = m1404;
m1413 = v510;
m1419 = m1401;
m1418 = m1400;
m1417 = m1399;
m1426 = m1408;
m1423 = m1405;
goto tail71;
}
m1466 = m1409;
m1449 = m1396;
m1454 = v505;
m1450 = m1397;
m1455 = v506;
m1453 = v507;
m1452 = t1121;
m1459 = m1402;
m1460 = m1403;
m1461 = m1404;
m1451 = v510;
m1458 = m1401;
m1457 = m1400;
m1456 = m1399;
m1465 = m1408;
m1462 = m1405;
goto tail73;
}
tail71:;
{
m1466 = m1427;
m1449 = m1411;
m1454 = m1415;
m1450 = m1412;
m1455 = m1416;
m1453 = m1414;
m1452 = m1416;
m1459 = vsetq_lane_f32(m1415, vdupq_n_f32(0), 0);
m1460 = m1414;
m1461 = m1422;
m1451 = m1413;
m1458 = m1419;
m1457 = m1418;
m1456 = m1417;
m1465 = m1426;
m1462 = m1423;
goto tail73;
}
tail72:;
{
f32 v511 = At<f32>(frame, 0x20);
m1466 = m1448;
m1449 = m1429;
m1454 = m1434;
m1450 = m1430;
m1455 = m1435;
m1453 = m1433;
m1452 = m1432;
m1459 = m1441;
m1460 = m1442;
m1461 = m1443;
m1451 = v511;
m1458 = m1440;
m1457 = m1439;
m1456 = m1436;
m1465 = m1447;
m1462 = m1444;
goto tail73;
}
tail73:;
{
f32 v512 = At<f32>(self, 0x70);
f32 v513 = At<f32>((void*)m1466, 0x0);
f32 v514 = At<f32>((void*)m1466, 0x4);
f32 t1125 = m1449 * v514;
f32 t1126 = __builtin_elementwise_fma(v513, v512, t1125);
f32 t1127 = __builtin_elementwise_fma(m1454, m1450, t1126);
f32 v515 = At<f32>((void*)m1466, 0x10);
f32 v516 = At<f32>((void*)m1466, 0x14);
f32 t1128 = m1449 * v516;
f32 t1129 = __builtin_elementwise_fma(v515, v512, t1128);
f32 t1130 = __builtin_elementwise_fma(m1455, m1450, t1129);
f32 v517 = At<f32>((void*)m1466, 0x20);
f32 v518 = At<f32>((void*)m1466, 0x24);
f32 t1131 = m1449 * v518;
f32 t1132 = __builtin_elementwise_fma(v517, v512, t1131);
f32 t1133 = __builtin_elementwise_fma(m1453, m1450, t1132);
f32 t1134 = m1452 * t1130;
f32 t1135 = __builtin_elementwise_fma(t1127, vgetq_lane_f32(m1459, 0), t1134);
f32 v519 = At<f32>(self, 0x60);
f32 t1136 = __builtin_elementwise_fma(t1133, m1460, t1135);
f32 t1137 = 0.0f - t1136;
f32 t1138 = (t1137 >= 0.0f) ? 0.0f : t1136;
f32 t1139 = v519 - t1138;
v4f m1477;
if (vgetq_lane_f32(m1461, 0) > t1139) {
u64 v520 = self->mUnk08;
u32 v521 = (u32)At<u8>((void*)v520, 0x33C);
f32 m1471;
if (v521 == 0) {
f32 v522 = self->mUnk68;  // cold
f32 t1140 = vgetq_lane_f32(m1461, 0) - t1139;  // cold
f32 t1141 = vgetq_lane_f32(m1461, 0) * v522;  // cold
f32 t1142 = t1141 * m1451;  // cold
f32 t1143 = t1142 - t1140;  // cold
f32 t1144 = (t1143 >= 0.0f) ? t1140 : t1142;  // cold
f32 t1145 = vgetq_lane_f32(m1461, 0) - t1144;  // cold
m1471 = t1145;  // cold
} else {
m1471 = t1139;
}
m1477 = vsetq_lane_f32(m1471, vdupq_n_f32(0), 0);
} else {
v4f m1473;
if (!(vgetq_lane_f32(m1461, 0) < t1139)) {
m1473 = m1461;
} else {
f32 v523 = At<f32>(self, 0x64);
f32 t1146 = __builtin_elementwise_fma(v523, m1451, vgetq_lane_f32(m1461, 0));
f32 t1147 = t1139 - t1146;
f32 t1148 = (t1147 >= 0.0f) ? t1146 : t1139;
m1473 = vsetq_lane_f32(t1148, vdupq_n_f32(0), 0);
}
m1477 = m1473;
}
m1494 = m1459;
m1496 = m1477;
m1495 = m1460;
m1482 = m1452;
m1484 = t1127;
m1479 = t1133;
m1485 = t1130;
m1493 = m1458;
m1492 = m1457;
m1486 = m1456;
m1500 = m1465;
m1481 = m1451;
m1497 = m1462;
goto tail74;
}
tail74:;
{
f32 t1149 = vgetq_lane_f32(m1494, 0) * vgetq_lane_f32(m1496, 0);
f32 t1150 = m1495 * vgetq_lane_f32(m1496, 0);
f32 t1151 = m1482 * vgetq_lane_f32(m1496, 0);
f32 t1152 = m1484 + t1149;
f32 t1153 = m1479 + t1150;
f32 t1154 = m1485 + t1151;
f32 t1155 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, m1493)) - t1152);
if (!(t1155 < 1.1920928955078125e-07f)) {
m1523 = m1500;
m1504 = t1152;
m1518 = t1154;
m1503 = t1153;
m1505 = m1481;
m1520 = m1497;
goto tail75;
}
f32 t1156 = __builtin_fabsf(m1492 - t1154);
if (!(t1156 < 1.1920928955078125e-07f)) {
m1523 = m1500;
m1504 = t1152;
m1518 = t1154;
m1503 = t1153;
m1505 = m1481;
m1520 = m1497;
goto tail75;
}
f32 t1157 = __builtin_fabsf(m1486 - t1153);
if (!(t1157 < 1.1920928955078125e-07f)) {
m1523 = m1500;
m1504 = t1152;
m1518 = t1154;
m1503 = t1153;
m1505 = m1481;
m1520 = m1497;
goto tail75;
}
m1526 = m1481;
m1527 = m1497;
goto tail94;
}
tail75:;
{
u64 v524 = At<u64>((void*)m1523, 0x18);
At<f32>((void*)m1523, 0x84) = m1504;
At<f32>((void*)m1523, 0x88) = m1518;
u64 t1158 = (u64)(v524 | 0x40ull);
At<f32>((void*)m1523, 0x8C) = m1503;
At<u64>((void*)m1523, 0x18) = t1158;
m1526 = m1505;
m1527 = m1520;
goto tail94;
}
tail94:;
m1530 = m1526;
m1531 = m1527;
}
u64 v525 = self->mUnk08;
self->mUnk9A = 0x0;
u32 v526 = (u32)At<u8>((void*)v525, 0x341);
u64 m1642;
if (v526 == 0) {
m1642 = m1531;
} else {
u32 v527 = (u32)self->mUnk98;
u64 m1572;
f32 m1568;
v4f m1569;
if (v527 == 0) {
u64 v528 = At<u64>(G_71013BE1F0, 0);  // cold
u64 v529 = At<u64>(G_71013BE1F0, 0x8);  // cold
m1572 = v525;  // cold
m1568 = m1530;  // cold
m1569 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v528), vcreate_u64(v529)));  // cold
} else {
Floats2f r88 = Fn_Get5AC7C4(self, a2, m7);
f32 v530 = At<f32>(G_71013BEC88, 0);
f32 t1159 = __builtin_fabsf(r88.f0);
if (!(t1159 < v530)) {
f32 t1160 = (r88.f0 >= 0.0f) ? 1.0f : -1.0f;
self->mUnk90 = t1160;
}
f32 v531 = self->mUnk8C;
f32 m1536;
f32 m1539;
if (v531 > 0.0f) {
u64 v532 = At<u64>((void*)m7, 0x20);
u64 v533 = At<u64>((void*)v532, 0x38);
Floats2f r89 = Fn_Mtx34_598838_MultiplyTransposed(v533, (u8*)self + 0x48);
m1536 = r89.f0;
m1539 = r89.f1;
} else {
m1536 = r88.f0;
m1539 = r88.f1;
}
u64 v534 = At<u64>((void*)m7, 0x20);
u64 v535 = At<u64>((void*)v534, 0xF0);
u64 v536 = (u64)(s32)At<u32>((void*)v534, 0xE8);
u64 m1544;
u64 m1549;
if ((u32)v536 == 0) {
m1544 = v535;
goto tail140;
}
{
u64 t1161 = (u64)(v536 << 2);
u64 l17 = v535;
u64 l18 = t1161;
for (;;) {
u32 v537 = At<u32>((void*)l17, 0x0);
if (v537 == 0xF29B7124u) {
m1544 = l17;
goto tail140;
} else {
u64 t1162 = (u64)(l18 - 0x4ull);
if (l18 != 0x4ull) {
u64 nl17 = (u64)((u64)l17 + 0x4);
u64 nl18 = t1162;
l17 = nl17;
l18 = nl18;
continue;
} else {
break;
}
}
}
m1549 = (u64)(u64)G_71013CE3C0;
goto tail141;
}
tail140:;
{
u64 t1163 = (u64)(v535 + (v536 << 2));
u64 m1545;
if (m1544 == t1163) {
m1545 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v538 = At<u64>((void*)v534, 0xB0);
u64 t1164 = (u64)(m1544 - v535);
u64 t1165 = (u64)(v538 + t1164);
m1545 = t1165;
}
m1549 = m1545;
}
tail141:;
u32 v539 = At<u32>((void*)m1549, 0x0);
void* m1565;
void* m1566;
if ((u32)(v539 + 0x1u) == 0) {
goto tail142;
}
{
u64 t1166 = (u64)((u64)v539 & 0x1FFFFull);
u64 t1168 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t1166];
u64 v540 = At<u64>((void*)t1168, 0x0);
if (v540 == 0) {
goto tail142;
}
u32 v541 = At<u32>((void*)v540, 0x18);
if (v541 != v539) {
goto tail142;
}
u32 v542 = (u32)At<u8>((void*)v540, 0x1C);
u32 t1169 = (u32)(v542 & 0x6u);
if (t1169 != 0x2u) {
goto tail142;
}
u64 v543 = At<u64>((void*)v540, 0x0);
u64 v544 = At<u64>((void*)v543, 0x10);
u64 r90 = ((u64 (*)(u64, f32, f32))v544)(v540, JUNK_S(0), JUNK_S(1));
if ((u32)r90 != 0xF29B7124u) {
goto tail142;
}
u64 v545 = At<u64>((void*)v540, 0x0);
u64 v546 = At<u64>((void*)v545, 0x10);
u64 r91 = ((u64 (*)(u64))v546)(v540);
if ((u32)r91 != 0xF29B7124u) {
goto tail142;
}
u32 v547 = At<u32>((void*)v540, 0x178);
if ((u32)(v547 + 0x1u) == 0) {
goto tail142;
}
u64 t1170 = (u64)((u64)v547 & 0x1FFFFull);
u64 t1172 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t1170];
u64 v548 = At<u64>((void*)t1172, 0x0);
if (v548 == 0) {
goto tail142;
}
u32 v549 = At<u32>((void*)v548, 0x18);
if (v549 != v547) {
goto tail142;
}
u32 v550 = (u32)At<u8>((void*)v548, 0x1C);
u32 t1173 = (u32)(v550 & 0x6u);
if (t1173 != 0x2u) {
goto tail142;
}
u64 v551 = At<u64>((void*)v548, 0x20);
if (!(v551 != 0)) {
goto tail142;
}
u64 v552 = self->mUnk08;
m1565 = (u8*)v552 + 0x334;
m1566 = (u8*)v552 + 0x338;
goto tail145;
}
tail142:;
{
u64 v553 = self->mUnk08;
m1565 = (u8*)v553 + 0x32C;
m1566 = (u8*)v553 + 0x330;
}
tail145:;
f32 v554 = At<f32>((void*)m1565, 0x0);
u64 v555 = At<u64>((void*)m7, 0x20);
f32 t1174 = __builtin_elementwise_fma(v554, m1536, 0.0f);
u64 v556 = At<u64>((void*)v555, 0x38);
f32 v557 = At<f32>((void*)m1566, 0x0);
f32 v558 = At<f32>((void*)v556, 0x18);
f32 t1175 = -1.0f - v558;
f32 t1176 = (t1175 >= 0.0f) ? -1.0f : v558;
f32 t1177 = t1176 + -1.0f;
f32 t1178 = (t1177 >= 0.0f) ? 1.0f : t1176;
f32 r92 = Fn_asinf(t1178);
f32 t1179 = __builtin_elementwise_fma(-(v557), m1539, 0.0f);
f32 t1180 = -(v557);
f32 v559 = At<f32>(G_71013BE74C, 0);
f32 t1181 = r92 * v559;
f32 t1182 = 0.0f - t1181;
f32 t1183 = (t1182 >= 0.0f) ? t1181 : 0.0f;
f32 t1184 = (t1182 >= 0.0f) ? 0.0f : t1181;
f32 t1185 = t1180 - t1183;
f32 t1186 = v557 - t1184;
f32 t1187 = t1185 - t1179;
f32 t1188 = (t1187 >= 0.0f) ? t1185 : t1179;
f32 t1189 = t1188 - t1186;
f32 t1190 = (t1189 >= 0.0f) ? t1186 : t1188;
f32 v560 = At<f32>(G_71013BEF24, 0);
f32 t1191 = t1174 * v560;
f32 t1192 = t1190 * v560;
f32 t1193 = t1191 * 0.5f;
f32 r93 = Fn_cosf(t1193);
f32 r94 = Fn_sinf(t1193);
f32 t1194 = r94 * 0.0f;
f32 t1195 = t1192 * 0.5f;
f32 t1196 = __builtin_elementwise_fma(t1194, 0.0f, t1194);
f32 t1197 = __builtin_elementwise_fma(t1194, 0.0f, t1196);
f32 t1198 = r93 - t1197;
f32 t1199 = r93 * 0.0f;
f32 t1200 = t1199 + t1194;
f32 t1201 = r94 + t1199;
f32 t1202 = __builtin_elementwise_fma(t1194, 0.0f, t1200);
f32 t1203 = __builtin_elementwise_fma(t1194, 0.0f, t1201);
f32 t1204 = __builtin_elementwise_fma(-(r94), 0.0f, t1202);
f32 t1205 = __builtin_elementwise_fma(r94, 0.0f, t1200);
f32 t1206 = __builtin_elementwise_fma(-(t1194), 0.0f, t1203);
f32 t1207 = __builtin_elementwise_fma(-(t1194), 0.0f, t1205);
f32 r95 = Fn_cosf(t1195);
f32 r96 = Fn_sinf(t1195);
f32 t1208 = r96 * 0.0f;
f32 t1209 = r95 * t1204;
u64 v561 = self->mUnk08;
f32 t1210 = __builtin_elementwise_fma(t1198, r96, t1209);
f32 t1211 = r95 * t1207;
f32 t1212 = t1206 * t1208;
f32 t1213 = __builtin_elementwise_fma(t1204, r96, t1212);
f32 t1214 = __builtin_elementwise_fma(t1206, t1208, t1210);
f32 t1215 = __builtin_elementwise_fma(t1198, t1208, t1211);
f32 t1216 = __builtin_elementwise_fma(t1207, t1208, t1213);
f32 t1217 = __builtin_elementwise_fma(-(t1208), t1207, t1214);
f32 t1218 = __builtin_elementwise_fma(t1204, t1208, t1215);
f32 t1219 = __builtin_elementwise_fma(t1198, r95, -(t1216));
f32 t1220 = r95 * t1206;
f32 t1221 = __builtin_elementwise_fma(t1198, t1208, t1220);
f32 t1222 = __builtin_elementwise_fma(t1207, r96, t1221);
f32 t1223 = __builtin_elementwise_fma(-(r96), t1206, t1218);
f32 v562 = At<f32>(frame, 0x20);
f32 t1224 = __builtin_elementwise_fma(-(t1208), t1204, t1222);
v4f t1225 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1217, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1219, vdupq_n_f32(0), 0), 1);
v4f t1226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1224, vdupq_n_f32(0), 0), 0), t1225, 2);
v4f t1227 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1223, vdupq_n_f32(0), 0), 0), t1226, 3);
m1572 = v561;
m1568 = v562;
m1569 = t1227;
}
f32 v563 = At<f32>((void*)m1572, 0x328);
f32 t1228 = v563 * m1568;
f32 v564 = At<f32>(self, 0x38);
f32 v565 = At<f32>(self, 0x3C);
f32 t1229 = v565 * vgetq_lane_f32(m1569, 1);
f32 t1230 = __builtin_elementwise_fma(v564, vgetq_lane_f32(m1569, 0), t1229);
f32 v566 = At<f32>(self, 0x40);
f32 v567 = At<f32>(self, 0x44);
f32 t1231 = __builtin_elementwise_fma(v566, vgetq_lane_f32(m1569, 2), t1230);
f32 t1232 = 1.0f - t1228;
f32 t1233 = __builtin_elementwise_fma(v567, vgetq_lane_f32(m1569, 3), t1231);
f32 t1234 = __builtin_fabsf(t1233);
f32 m1573;
f32 m1574;
v4f m1576;
if (t1234 < 0.9921875f) {
f64 t1235 = (f64)t1234;  // cold
At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t1232);  // cold
At<u64>(frame, 0x28) = 0x0;  // cold
At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m1569), 0);  // cold
At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m1569), 1);  // cold
f64 t1236 = -1.0 - t1235;  // cold
f64 t1237 = (t1236 >= 0.0) ? -1.0 : t1235;  // cold
f64 t1238 = t1237 + -1.0;  // cold
f64 t1239 = (t1238 >= 0.0) ? 1.0 : t1237;  // cold
f64 r97 = Fn_acos(t1239);  // cold
f64 r98 = Fn_sin(r97);  // cold
f64 t1240 = (f64)t1228;  // cold
f64 t1241 = r97 * t1240;  // cold
f64 r99 = Fn_sin(t1241);  // cold
f32 t1242 = (f32)r99;  // cold
u64 v568 = At<u64>(frame, 0x20);  // cold
u64 v569 = At<u64>(frame, 0x28);  // cold
f64 t1243 = (f64)__builtin_bit_cast(f32, (u32)v568);  // cold
f64 t1244 = r97 * t1243;  // cold
f64 r100 = Fn_sin(t1244);  // cold
f64 t1245 = 1.0 / r98;  // cold
f32 t1246 = (f32)r100;  // cold
u64 v570 = At<u64>(frame, 0x30);  // cold
u64 v571 = At<u64>(frame, 0x38);  // cold
f64 t1247 = (f64)t1246;  // cold
f64 t1248 = t1245 * t1247;  // cold
f32 t1249 = (f32)t1248;  // cold
f64 t1250 = (f64)t1242;  // cold
f64 t1251 = t1245 * t1250;  // cold
f32 t1252 = (f32)t1251;  // cold
m1573 = t1252;  // cold
m1574 = t1249;  // cold
m1576 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v570), vcreate_u64(v571)));  // cold
} else {
m1573 = t1228;
m1574 = t1232;
m1576 = m1569;
}
f32 t1253 = -(m1573);
u64 v572 = At<u64>(self, 0x38);
u64 v573 = At<u64>(self, 0x40);
f32 t1254 = (t1233 >= 0.0f) ? m1573 : t1253;
v4f t1255 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v572), vcreate_u64(v573))), vsetq_lane_f32(m1574, vdupq_n_f32(0), 0), 0);
v4f t1256 = vfmaq_laneq_f32(t1255, m1576, vsetq_lane_f32(t1254, vdupq_n_f32(0), 0), 0);
v4f t1257 = vmulq_f32(t1256, t1256);
v4f t1258 = vextq_f32(t1257, t1257, 2);
v4f t1259 = vcombine_f32(vget_low_f32(vaddq_f32(t1258, t1257)), vdup_n_f32(0));
v4f t1260 = vcombine_f32(vpadd_f32(vget_low_f32(t1259), vget_low_f32(t1259)), vdup_n_f32(0));
v4f t1261 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1260)), vdup_n_f32(0));
v4f t1262 = vcombine_f32(vmul_f32(vget_low_f32(t1261), vget_low_f32(t1261)), vdup_n_f32(0));
v4f t1263 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1260), vget_low_f32(t1262)), vdup_n_f32(0));
v4f t1264 = vcombine_f32(vmul_f32(vget_low_f32(t1261), vget_low_f32(t1263)), vdup_n_f32(0));
v4f t1265 = vcombine_f32(vmul_f32(vget_low_f32(t1264), vget_low_f32(t1264)), vdup_n_f32(0));
v4f t1266 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1260), vget_low_f32(t1265)), vdup_n_f32(0));
v4f t1267 = vcombine_f32(vmul_f32(vget_low_f32(t1264), vget_low_f32(t1266)), vdup_n_f32(0));
v4f t1268 = vmulxq_laneq_f32(t1256, t1267, 0);
v4f t1269 = vextq_f32(t1268, t1268, 2);
f32 t1270 = vgetq_lane_f32(t1268, 1);
At<f64>(self, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t1268), 0);
At<f64>(self, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t1269), 0);
f32 t1271 = __builtin_fabsf(t1270);
f32 v574 = At<f32>(G_71013BEF18, 0);
v4f m1585;
f32 m1586;
u32 m1587;
if (!(t1271 < v574)) {
m1585 = t1268;
m1586 = t1271;
m1587 = 0x0;
} else {
f32 t1272 = vgetq_lane_f32(t1268, 2);
f32 t1273 = __builtin_fabsf(t1272);
v4f m1582;
f32 m1583;
u32 m1584;
if (!(t1273 < v574)) {
m1582 = t1268;
m1583 = t1273;
m1584 = 0x0;
} else {
f32 t1274 = vgetq_lane_f32(t1268, 3);
f32 t1275 = __builtin_fabsf(t1274);
v4f m1579;
f32 m1580;
u32 m1581;
if (!(t1275 < v574)) {
m1579 = t1268;
m1580 = t1275;
m1581 = 0x0;
} else {
f32 t1276 = vgetq_lane_f32(t1268, 0) + -1.0f;
f32 t1277 = __builtin_fabsf(t1276);
u32 t1278 = (u32)((t1277 < v574) ? 1 : 0);
m1579 = vsetq_lane_f32(t1277, vdupq_n_f32(0), 0);
m1580 = -1.0f;
m1581 = t1278;
}
m1582 = m1579;
m1583 = m1580;
m1584 = m1581;
}
m1585 = m1582;
m1586 = m1583;
m1587 = m1584;
}
u64 v575 = At<u64>((void*)m7, 0x20);
u32 v576 = At<u32>((void*)v575, 0xF8);
u64 m1595;
u64 m1593;
u64 m1594;
u64 m1601;
u64 m1609;
u64 m1624;
if (v576 == 0) {
goto tail146;  // cold
} else {
u64 v577 = At<u64>((void*)v575, 0x120);
u64 v578 = At<u64>((void*)v577, 0x0);
if (v578 == 0) {
goto tail146;  // cold
} else {
m1609 = v578;
goto tail149;
}
}
tail146:;
{
u64 v579 = At<u64>((void*)v575, 0xD0);
u64 v580 = (u64)(s32)At<u32>((void*)v575, 0xC8);
if ((u32)v580 == 0) {
m1595 = v579;
m1593 = v580;
m1594 = v579;
goto tail147;
}
u64 t1279 = (u64)(v580 << 2);
u64 l19 = v579;
u64 l20 = t1279;
for (;;) {
u32 v581 = At<u32>((void*)l19, 0x0);
if (v581 == 0xDF31EC16u) {
m1595 = v579;
m1593 = v580;
m1594 = l19;
goto tail147;
} else {
u64 t1280 = (u64)(l20 - 0x4ull);
if (l20 != 0x4ull) {
u64 nl19 = (u64)((u64)l19 + 0x4);
u64 nl20 = t1280;
l19 = nl19;
l20 = nl20;
continue;
} else {
break;
}
}
}
m1601 = (u64)(u64)G_71013CE3C0;
goto tail148;
}
tail147:;
{
u64 t1281 = (u64)(m1595 + (m1593 << 2));
u64 m1596;
if (m1594 != t1281) {
u64 v582 = At<u64>((void*)v575, 0xB0);
u64 t1282 = (u64)(m1594 - m1595);
u64 t1283 = (u64)(v582 + t1282);
m1596 = t1283;
} else {
m1596 = (u64)(u64)G_71013CE3C0;
}
m1601 = m1596;
goto tail148;
}
tail148:;
{
u32 v583 = At<u32>((void*)m1601, 0x0);
if ((u32)(v583 + 0x1u) == 0) {
goto tail150;
}
u64 t1284 = (u64)((u64)v583 & 0x1FFFFull);
u64 t1285 = (u64)((u64)(u64)a2 + (t1284 << 4));
u64 t1286 = (u64)((u8*)t1285) + 0x570160ull;
u64 v584 = At<u64>((void*)t1286, 0x0);
if (v584 == 0) {
goto tail150;
}
u32 v585 = At<u32>((void*)v584, 0x18);
if (v585 != v583) {
goto tail150;
}
u32 v586 = (u32)At<u8>((void*)v584, 0x1C);
u32 t1287 = (u32)(v586 & 0x6u);
if (t1287 != 0x2u) {
goto tail150;
}
u64 v587 = At<u64>((void*)v584, 0x0);
u64 v588 = At<u64>((void*)v587, 0x10);
u64 r101 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v588)(v584, vgetq_lane_f32(m1585, 0), v574, m1586, vgetq_lane_f32(t1265, 0), JUNK_S(4), vgetq_lane_f32(m1576, 0), JUNK_S(6), JUNK_S(7));
if (!((u32)r101 == 0xDF31EC16u)) {
goto tail150;
}
u64 v589 = At<u64>((void*)v584, 0x148);
if (v589 != 0) {
m1609 = v589;
goto tail149;
}
m1624 = v589;
goto tail152;
}
tail149:;
{
u64 v590 = At<u64>((void*)m1609, 0x0);
u64 v591 = At<u64>((void*)v590, 0x90);
u64 r102 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v591)(m1609, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m1624 = r102;
goto tail152;
}
tail150:;
{
m1624 = 0x0;
goto tail152;
}
tail152:;
u64 m1638;
if (m1587 != 0) {
u64 m1628;
if (m1624 != 0) {
u64 r103 = Fn_71009AF8DC(m1624);  // cold
m1628 = r103;  // cold
} else {
m1628 = m1624;
}
u64 v592 = At<u64>(G_71013CE3CC, 0);
u64 v593 = At<u64>(G_71013CE3CC, 0x8);
At<u64>(self, 0x38) = v592;
At<u64>(self, 0x40) = v593;
m1638 = m1628;
} else {
u64 m1633;
if (m1624 == 0) {
m1633 = m1624;
} else {
u64 v594 = At<u64>(self, 0x38);
u64 v595 = At<u64>(self, 0x40);
At<u32>(frame, 0xF8) = 0x3F800000;
At<u64>(frame, 0xFC) = 0x0;
At<u32>(frame, 0x104) = 0x0;
At<u64>(frame, 0xE0) = v594;
At<u64>(frame, 0xE8) = v595;
At<u64>(frame, 0xF0) = 0x3F8000003F800000;
u64 r104 = Fn_71005ACE64(m1624, (frame + 0xE0));
m1633 = r104;
}
m1638 = m1633;
}
m1642 = m1638;
}
m1647 = m1642;
}
m1652 = m1647;
}
return m1652;
}
