// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: INCONCLUSIVE with weak notes only (the function returns nothing; s0 is left over), with the hand-made
// states of tools/synth/Ctor2072D0.py (700, 688 count, the other 12 fault on both sides), 97 % / 93 % covered;
// --mutate 24: 19 caught, 2 seen as weak differences only (+0x2860, +0x6A4: stack behind a pointer argument), 3
// executed without effect: +0x32E4 (the value is only used for its sign against another one, and the neighbour has the
// same sign), +0x39CC (the limit of a range moves by twice 2^-23: needs a value inside that gap), +0x3530 (the address of
// the shared -1: the byte after it starts another -1).
//   tools/synthsnap.py 0x71002072D0 tools/synth/Ctor2072D0.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71002072D0 --real --no-step-in --max-insns 300000 --max-calls 900
//   MP4_EQUIV_ARITY=0x71000C3DB0=3:0,0x7100018C20=2:1,0x7100002A38=1:0,0x71001A11A0=5:1,0x710009D860=5:1,0x710009BEF8=1:1,0x710020AA48=1:1,0x7100490DAC=1:0,0x710017316C=1:0,0x71000E9EE0=5:0,0x710020BB84=6:0,0x710020B910=2:2,0x710020A650=6:0,0x710066BAEC=1:0,0x7100650EBC=4:0,0x7100616894=2:0,0x71006167C8=2:0,0x7100490D48=1:0,0x710034ACF4=1:0,0x71002E26FC=4:0,0x71002857D8=2:0,0x7100279170=4:0,0x710020C9F8=2:0,0x710020C9E8=2:0,0x710020A640=2:0,0x71000C3ED4=4:1,0x71000AA230=4:0,0x7100005000=1:0,0x71003731B0=1:0,0x7100596728=1:0,0x710065F8EC=1:0,0x71007146A0=2:0,0x7100CA4328=4:0,0x7100839D50=1:0,0x71008B5428=1:0,0x71009296C0=2:0,0x7100AE4028=2:0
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

extern u8 G_7100BE335C[] __asm__("g_7100BE335C");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE60[] __asm__("g_71013BEE60") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D0978[] __asm__("g_71013D0978") __attribute__((aligned(8)));
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71018C7224[] __asm__("g_71018C7224") __attribute__((aligned(4)));
extern u8 G_71018C7228[] __asm__("g_71018C7228") __attribute__((aligned(8)));
extern u8 G_71018C722C[] __asm__("g_71018C722C") __attribute__((aligned(4)));
extern u8 G_71018C7230[] __asm__("g_71018C7230") __attribute__((aligned(8)));
extern u8 G_71018C7234[] __asm__("g_71018C7234") __attribute__((aligned(4)));
extern u8 G_71018C723C[] __asm__("g_71018C723C") __attribute__((aligned(4)));
extern u8 G_71018C7244[] __asm__("g_71018C7244") __attribute__((aligned(4)));
extern u8 G_71018C7248[] __asm__("g_71018C7248") __attribute__((aligned(8)));
extern u8 G_71018C724C[] __asm__("g_71018C724C") __attribute__((aligned(4)));
extern u8 G_71018C7250[] __asm__("g_71018C7250") __attribute__((aligned(8)));
extern u8 G_71018C7254[] __asm__("g_71018C7254") __attribute__((aligned(4)));
extern u8 G_71018C7258[] __asm__("g_71018C7258") __attribute__((aligned(8)));
extern u8 G_71018D3BF0[] __asm__("g_71018D3BF0") __attribute__((aligned(8)));
Floats3f Fn_710009BEF8(u64, f32) __asm__("Fn_710009BEF8");
Floats3f Fn_710009D860(u64, u64, u64, u64, void*, f32) __asm__("Fn_710009D860");
Floats4f Fn_71000AA230(u64, u64, u64, void*) __asm__("Fn_71000AA230");
Floats4f Fn_710017316C(u64, u64) __asm__("Fn_710017316C");
Floats3f Fn_71001A11A0(u64, u64, u64, u64, void*, f32) __asm__("Fn_71001A11A0");
Pair2 Fn_710020A640(u64, u64) __asm__("Fn_710020A640");
Floats4f Fn_710020A650(u64, u64, u64, u64, void*, void*) __asm__("Fn_710020A650");
Floats3f Fn_710020AA48(void*, u64, f32) __asm__("Fn_710020AA48");
u64 Fn_710020BB84(void*, u64, u64, u64, void*, void*) __asm__("Fn_710020BB84");
void Fn_710020C9E8(u64, u64) __asm__("Fn_710020C9E8");
void Fn_710020C9F8(u64, u64) __asm__("Fn_710020C9F8");
Pair2 Fn_7100279170(u64, void*, void*, u64) __asm__("Fn_7100279170");
Pair2 Fn_71002E26FC(void*, void*, void*, void*) __asm__("Fn_71002E26FC");
u64 Fn_ApplyBlendToTargets0C3ED4(u64, u64, void*, void*, f32) __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
Floats4f Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Result Fn_CallbackOwner6167C8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6167C811AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner616894_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner61689411AddCallbackERK14InlineCallback");
u32 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
f32 Fn_EvaluateCurveRaw(void*, f32, u64) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Free(u64, u64) __asm__("_Z4FreePv");
Floats3f Fn_Init20B910(void*, u64, f32, f32, f32) __asm__("_Z10Init20B910P9Obj20B910mfff");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
u64 Fn_MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj2072D0 {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u32 mUnk18;  // 0x18
u8 mPad1C[0x4];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x54];
f32 mUnk8C;  // 0x8C
f32 mUnk90;  // 0x90
u8 mPad94[0x14];
u8 mUnkA8;  // 0xA8
u8 mUnkA9;  // 0xA9
u8 mUnkAA;  // 0xAA
u8 mUnkAB;  // 0xAB
u8 mPadAC[0x1];
u8 mUnkAD;  // 0xAD
u8 mPadAE[0x2];
u32 mUnkB0;  // 0xB0
u32 mUnkB4;  // 0xB4
u32 mUnkB8;  // 0xB8
u8 mPadBC[0x4];
u64 mUnkC0;  // 0xC0
u64 mUnkC8;  // 0xC8
f32 mUnkD0;  // 0xD0
f32 mUnkD4;  // 0xD4
f32 mUnkD8;  // 0xD8
u8 mPadDC[0x4];
u64 mUnkE0;  // 0xE0
u64 mUnkE8;  // 0xE8
u8 mPadF0[0x8];
u64 mUnkF8;  // 0xF8
u8 mPad100[0x8];
u8 mUnk108;  // 0x108
};

u64 Init2072D0(Obj2072D0* self, u8* a1, f32 f0);

// 0x71002072D0
u64 Init2072D0(Obj2072D0* self, u8* a1, f32 f0) {
alignas(16) u8 frame[0x440];
At<f32>(frame, 0x104) = f0;
u64 v0 = At<u64>(a1, 0x6F0298);
At<void*>(frame, 0x68) = (u8*)a1 + 0x6F0298;
u64 v1 = At<u64>((void*)v0, 0x8);
u64 v2 = At<u64>((void*)v1, 0x188);
u64 m0;
void* m1;
if (v2 != 0) {
m0 = v2;
goto tail0;
}
{
u64 v3 = At<u64>((void*)v1, 0x190);
if (v3 != 0) {
m0 = v3;
goto tail0;
}
m1 = (u8*)v1 + 0x8;
goto tail1;
}
tail0:;
{
m1 = (u8*)m0 + 0x18;
}
tail1:;
u32 v4 = At<u32>((void*)m1, 0x0);
At<void*>(frame, 0x108) = (u8*)a1 + 0x570160;
u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
u64 v5 = At<u64>((void*)t2, 0x0);
u64 v6 = At<u64>((void*)v5, 0x38);
f32 v7 = At<f32>((void*)v6, 0x0);
f32 v8 = At<f32>((void*)v6, 0x4);
f32 v9 = At<f32>((void*)v6, 0x8);
f32 v10 = At<f32>((void*)v6, 0xC);
f32 v11 = At<f32>((void*)v6, 0x10);
At<f32>(frame, 0xA4) = v8;
f32 v12 = At<f32>((void*)v6, 0x1C);
f32 v13 = At<f32>((void*)v6, 0x20);
At<f32>(frame, 0x54) = v12;
At<f32>(frame, 0x58) = v10;
f32 v14 = At<f32>((void*)v6, 0x24);
f32 v15 = At<f32>((void*)v6, 0x14);
f32 v16 = At<f32>((void*)v6, 0x18);
At<f32>(frame, 0x9C) = v14;
f32 v17 = At<f32>((void*)v6, 0x28);
At<f32>(frame, 0x64) = v17;
f32 v18 = At<f32>((void*)v6, 0x2C);
u32 v19 = self->mUnkB4;
At<f32>(frame, 0x4C) = v9;
At<f32>(frame, 0x50) = v18;
u64 m35;
if ((u32)(v19 + 0x1u) == 0) {
goto tail2;
}
{
u64 v20 = At<u64>(frame, 0x108);
u64 t3 = (u64)((u64)v19 & 0x1FFFFull);
u64 t5 = (u64)&((Elem10*)((u8*)v20))[t3];
u64 v21 = At<u64>((void*)t5, 0x0);
if (v21 == 0) {
goto tail2;
}
u32 v22 = At<u32>((void*)v21, 0x18);
if (v22 != v19) {
goto tail2;
}
u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
u32 t6 = (u32)(v23 & 0x6u);
if (t6 != 0x2u) {
goto tail2;
}
u64 v24 = At<u64>((void*)v21, 0x0);
u64 v25 = At<u64>((void*)v24, 0x10);
u32 r0 = ((u32 (*)(u64, f32, f32, f32))v25)(v21, v18, v9, v10);
if (r0 != 0xF0240D23u) {
goto tail2;
}
m35 = v21;
goto tail4;
}
tail2:;
{
m35 = 0x0;
}
tail4:;
At<void*>(frame, 0x148) = G_71017BDB50;
u32 v26 = (u32)self->mUnkA8;
At<f32>(frame, 0x48) = v16;
f32 m46;
f32 m45;
if (v26 != 0) {
u64 v27 = self->mUnkF8;
u64 v28 = self->mUnk30;
u64 v29 = At<u64>((void*)v27, 0x0);
u64 v30 = At<u64>((void*)v29, 0x28);
Floats2f r1 = ((Floats2f (*)(u64, void*, void*, void*, f32, f32, f32))v30)(v27, a1, (u8*)v28 + 0x8, (u8*)v28 + 0x1C, JUNK_S(0), JUNK_S(1), JUNK_S(2));
m46 = r1.f1;
m45 = r1.f0;
} else {
m46 = 0.0f;
m45 = 0.0f;
}
f32 v31 = self->mUnk8C;
f32 v32 = self->mUnk90;
u64 v33 = self->mUnk30;
f32 t7 = m46 * v32;
f32 v34 = At<f32>((void*)v33, 0x1C8);
u32 v35 = (u32)self->mUnkAA;
f32 t8 = __builtin_elementwise_fma(v31, m45, t7);
u32 t9 = (u32)((t8 > v34) ? 1 : 0);
self->mUnkAA = (u8)t9;
f32 m83;
f32 m84;
if (!(t8 > v34)) {
u64 m81;
if (v35 != 0) {
u32 v37 = At<u32>(G_71018C7234, 0);
Fn_CEntityComponent_SendState(self, (u64)v37, (u64)(u64)a1);
u64 v38 = self->mUnk30;
m81 = v38;
} else {
m81 = v33;
}
f32 v39 = At<f32>((void*)m81, 0x1CC);
u32 v40 = At<u32>(G_7101826D70, 0);
f32 t10 = 1.0f - v39;
f32 t11 = (v40 == 0x0u) ? 2.0f : 1.0f;
f32 r4 = Fn_powf(t10, t11);
f32 t12 = 1.0f - r4;
f32 v41 = self->mUnk8C;
f32 v42 = self->mUnk90;
f32 t13 = 1.0f - t12;
f32 t14 = m45 * t12;
f32 t15 = m46 * t12;
f32 t16 = __builtin_elementwise_fma(v41, t13, t14);
f32 t17 = __builtin_elementwise_fma(v42, t13, t15);
m83 = t16;
m84 = t17;
goto tail5;
}
{
if (!(v35 != 0)) {
u32 v36 = At<u32>(G_71018C7230, 0);
Fn_CEntityComponent_SendState(self, (u64)v36, (u64)(u64)a1);
m83 = m45;
m84 = m46;
goto tail5;
}
goto tail6;
}
tail5:;
{
self->mUnk8C = m83;
self->mUnk90 = m84;
}
tail6:;
u32 v43 = (u32)self->mUnkA9;
f32 m109;
f32 m110;
if (v43 != 0) {
m109 = 0.0f;
m110 = 0.0f;
} else {
m109 = m45;
m110 = m46;
}
u32 t18 = __builtin_bit_cast(u32, m109);
v4f t19 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<f32>(frame, 0xA8) = v13;
At<f32>(frame, 0xAC) = v11;
At<f32>(frame, 0xA0) = v15;
At<u64>(frame, 0xF0) = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0);
At<u64>(frame, 0xF8) = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 1);
f32 m125;
f32 m124;
f32 m127;
if ((u32)(0x7F800000u & (u32)~t18) == 0) {
goto tail7;
}
{
u32 t20 = __builtin_bit_cast(u32, m110);
u32 t21 = (u32)(t20 & 0x7F800000u);
if (t21 == 0x7F800000u) {
goto tail7;
}
f32 t22 = m110 * m110;
f32 t23 = __builtin_elementwise_fma(m109, m109, t22);
f32 v44 = At<f32>(G_71013BE960, 0);
f32 m118;
f32 m117;
f32 m120;
if (!(t23 >= v44)) {
m118 = 0.0f;
m117 = 0.0f;
m120 = 0.0f;
} else {
f32 t24 = m109 * m109;
f32 t25 = __builtin_elementwise_fma(m110, m110, t24);
f32 m112;
if (!(t25 > 0.0f)) {
m112 = 0.0f;
} else {
u64 v45 = At<u64>(frame, 0xF0);
u64 v46 = At<u64>(frame, 0xF8);
f64 v47 = At<f64>(G_71013BF2E0, 0);
v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), 0);
v4f t27 = vcombine_f32(vget_low_f32(vmaxq_f32(t26, vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t28 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t27)), vdup_n_f32(0));
v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t29)), vdup_n_f32(0));
v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t30)), vdup_n_f32(0));
v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t32)), vdup_n_f32(0));
v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
f32 t35 = t25 * vgetq_lane_f32(t34, 0);
m112 = t35;
}
f32 t36 = 1.0f / m112;
f32 t37 = m109 * t36;
f32 t38 = m110 * t36;
m118 = t37;
m117 = m112;
m120 = t38;
}
m125 = m118;
m124 = m117;
m127 = m120;
goto tail8;
}
tail7:;
{
m125 = 0.0f;
m124 = 0.0f;
m127 = 0.0f;
}
tail8:;
At<f32>(frame, 0x98) = m125;
At<u64>(frame, 0x110) = m35;
At<f32>(frame, 0x100) = m124;
At<void*>(frame, 0xB0) = a1;
At<f32>(frame, 0x90) = m127;
f32 m674;
f32 m679;
f32 m680;
u64 m700;
f32 m681;
f32 m683;
f32 m682;
u32 m698;
u64 m705;
u64 m704;
if (m35 == 0) {
f32 v48 = At<f32>(self, 0x9C);
At<void*>(frame, 0x118) = (u8*)self + 0x9C;
m674 = v48;
goto tail9;
}
{
u32 v49 = (u32)At<u8>((void*)m35, 0x1C);
u32 t39 = (u32)(v49 & 0xF8u);
f32 v50 = At<f32>(self, 0x9C);
At<void*>(frame, 0x118) = (u8*)self + 0x9C;
if (t39 != 0xD8u) {
m674 = v50;
goto tail9;
}
u64 v51 = self->mUnk20;
f32 v52 = At<f32>(self, 0x80);
u64 v53 = At<u64>((void*)v51, 0x38);
f32 v54 = At<f32>((void*)v53, 0x3C);
f32 m137;
f32 m138;
f32 m139;
if (!(v52 == v54)) {
goto tail10;
}
{
f32 v55 = At<f32>(self, 0x84);
f32 v56 = At<f32>((void*)v53, 0x40);
if (!(v55 == v56)) {
goto tail10;
}
f32 v57 = At<f32>(self, 0x88);
f32 v58 = At<f32>((void*)v53, 0x44);
if (!(v57 == v58)) {
goto tail10;
}
m137 = v57;
m138 = v58;
m139 = m125;
goto tail12;
}
tail10:;
{
At<u64>(frame, 0x150) = 0x3F800000BF800000;
At<u64>(frame, 0x158) = 0x3F800000;
u32 v59 = At<u32>((void*)m35, 0x170);
u32 v60 = At<u32>((void*)m35, 0x100);
u32 t40 = (u32)(v60 - 0x1u);
f32 m131;
f32 m132;
f32 m133;
if (v59 == 0x3u) {
Floats3f r5 = Fn_71001A11A0((u64)((u64)m35 + 0xC0), (u64)((u64)v53 + 0x3C), 0x0, (u64)t40, (frame + 0x150), v50);
m131 = r5.f0;
m132 = r5.f1;
m133 = r5.f2;
} else {
Floats3f r6 = Fn_710009D860((u64)((u64)m35 + 0xC0), (u64)((u64)v53 + 0x3C), 0x0, (u64)t40, (frame + 0x150), v50);
m131 = r6.f0;
m132 = r6.f1;
m133 = r6.f2;
}
u64 v61 = At<u64>(frame, 0x118);
At<f32>((void*)v61, 0x0) = m131;
m137 = m131;
m138 = m132;
m139 = m133;
}
tail12:;
At<void*>(frame, 0xE8) = (u8*)m35 + 0xC0;
u32 v62 = (u32)self->mUnkAB;
if (!(v62 == 0)) {
goto tail13;
}
{
u32 v63 = self->mUnkB8;
if ((u32)(v63 + 0x1u) != 0) {
goto tail13;
}
At<u32>(frame, 0x88) = 0x0;
goto tail14;
}
tail13:;
{
u32 v64 = (u32)self->mUnkA8;
u32 m158;
if (v64 != 0) {
u64 v65 = self->mUnk30;
u32 v66 = (u32)At<u8>((void*)v65, 0x1E7);
u32 t41 = (u32)((v66 == 0x0u) ? 1 : 0);
m158 = t41;
} else {
m158 = 0x1;
}
At<u32>(frame, 0x88) = m158;
}
tail14:;
At<f32>(frame, 0x8C) = v7;
u32 v67 = At<u32>(G_71018C7258, 0);
At<f32>(frame, 0x3C) = v50;
At<u32>(frame, 0x150) = 0x0;
At<u8>(frame, 0x154) = 0x0;
At<u32>(frame, 0x158) = 0x0;
At<u64>(frame, 0x1E0) = 0x0;
At<u64>(frame, 0x1E8) = 0x0;
At<void*>(frame, 0x1F0) = (frame + 0x15C);
Fn_710020BB84(self, (u64)(u64)a1, (u64)v67, 0x9C7DF587, (frame + 0x148), (frame + 0x150));
u64 v68 = (u64)(s32)At<u32>(frame, 0x150);
f32 m524;
u64 m541;
f32 m526;
f32 m521;
f32 m530;
f32 m531;
f32 m529;
u64 m544;
if ((u32)v68 == 0) {
At<u32>(frame, 0xDC) = 0x0;
m524 = 3.4028234663852886e+38f;
m541 = 0x0;
m526 = m124;
m521 = 0.0f;
m530 = 3.4028234663852886e+38f;
m531 = 0.0f;
m529 = JUNK_S(4);
m544 = (u64)(u64)(frame + 0x358);
} else {
u64 v69 = At<u64>(frame, 0x1F0);
At<void*>(frame, 0xC0) = (frame + 0x39C);
u64 t42 = (u64)(v69 + (v68 << 2));
At<u32>(frame, 0xDC) = 0x0;
At<u32>(frame, 0xBC) = 0x0;
At<void*>(frame, 0xC8) = (u8*)a1 + 0x38;
At<void*>(frame, 0xD0) = (frame + 0x420);
At<u64>(frame, 0xE0) = t42;
f32 m496;
u64 m513;
f32 m498;
f32 m493;
f32 m502;
f32 m503;
f32 m501;
u64 m516;
f32 l0 = 0.0f;
f32 l1 = 0.0f;
f32 l2 = 3.4028234663852886e+38f;
f32 l3 = 3.4028234663852886e+38f;
f32 l4 = m124;
u64 l5 = 0x0;
u64 l6 = (u64)(u64)(frame + 0x358);
u64 l7 = v69;
for (;;) {
u32 v70 = At<u32>((void*)l7, 0x0);
f32 m468;
f32 m475;
f32 m474;
f32 m469;
f32 m470;
u64 m485;
u64 m488;
f32 m473;
if ((u32)(v70 + 0x1u) == 0) {
goto tail15;
}
{
u64 v71 = At<u64>(frame, 0x108);
u64 t43 = (u64)((u64)v70 & 0x1FFFFull);
u64 t45 = (u64)&((Elem10*)((u8*)v71))[t43];
u64 v72 = At<u64>((void*)t45, 0x0);
if (v72 == 0) {
goto tail15;
}
u32 v73 = At<u32>((void*)v72, 0x18);
if (v73 != v70) {
goto tail15;
}
u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
u32 t46 = (u32)(v74 & 0x6u);
f32 m439;
f32 m446;
f32 m445;
f32 m440;
f32 m441;
u64 m457;
f32 m444;
if (t46 != 0x2u) {
goto tail15;
}
{
u64 v75 = At<u64>((void*)v72, 0x0);
u64 v76 = At<u64>((void*)v75, 0x10);
u32 r8 = ((u32 (*)(u64))v76)(v72);
f32 m407;
f32 m414;
f32 m413;
f32 m408;
f32 m409;
u64 m425;
f32 m412;
if (r8 != 0x9C7DF587u) {
goto tail19;
}
{
u32 v77 = (u32)At<u8>((void*)v72, 0x1C);
u32 t47 = (u32)(v77 & 0xF8u);
if (t47 != 0xD8u) {
goto tail19;
}
u64 v78 = At<u64>((void*)v72, 0x30);
u32 v79 = At<u32>((void*)v72, 0x18);
u32 v80 = self->mUnkB8;
u32 v81 = (u32)At<u8>((void*)v78, 0x75);
u32 t48 = (u32)((v79 == v80) ? 1 : 0);
u32 m160;
f32 m379;
f32 m386;
f32 m385;
f32 m380;
f32 m381;
u64 m395;
f32 m384;
if (v79 == v80) {
m160 = 0x1;
goto tail21;
} else {
u32 v82 = (u32)At<u8>((void*)v78, 0x76);
u32 t49 = (u32)(v82 | v81);
u32 t50 = (u32)((v82 != 0x0u) ? 1 : 0);
if (t49 == 0) {
goto tail19;
} else {
m160 = t50;
goto tail21;
}
}
tail21:;
{
u64 v83 = At<u64>(frame, 0xC8);
u64 v84 = At<u64>(frame, 0xD0);
At<u32>(frame, 0x390) = 0x0;
At<u8>(frame, 0x394) = 0x0;
At<u32>(frame, 0x398) = 0x0;
At<u64>((void*)v84, 0x0) = 0x0;
At<u64>((void*)v84, 0x8) = 0x0;
u32 v85 = At<u32>(G_71013D0978, 0);
u64 v86 = At<u64>(frame, 0xC0);
At<u64>(frame, 0x430) = v86;
Fn_710020A650(v72, v83, (u64)v85, 0xF0240D23, (frame + 0x148), (frame + 0x390));
u64 v87 = At<u64>(frame, 0x430);
u64 v88 = (u64)(s32)At<u32>(frame, 0x390);
u64 m164;
u64 m168;
f32 m337;
f32 m332;
f32 m339;
f32 m338;
f32 m333;
f32 m334;
u64 m347;
if ((u32)v88 == 0) {
u64 v89 = At<u64>(frame, 0x110);
m164 = v87;
m168 = v89;
goto tail23;
}
{
u32 v90 = self->mUnkB4;
u64 t51 = (u64)(v88 << 2);
u64 v91 = At<u64>(frame, 0x110);
u64 l8 = v87;
u64 l9 = t51;
for (;;) {
u32 v92 = At<u32>((void*)l8, 0x0);
if (v92 == v90) {
m164 = l8;
m168 = v91;
goto tail23;
} else {
u64 t52 = (u64)(l9 - 0x4ull);
if (l9 != 0x4ull) {
u64 nl8 = (u64)((u64)l8 + 0x4);
u64 nl9 = t52;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
m337 = JUNK_S(4);
m332 = l0;
m339 = l1;
m338 = l3;
m333 = l2;
m334 = l4;
m347 = l5;
goto tail24;
}
tail23:;
{
u64 t53 = (u64)(v87 + (v88 << 2));
f32 m317;
f32 m312;
f32 m319;
f32 m318;
f32 m296;
f32 m313;
f32 m314;
u64 m307;
u64 m326;
if (m164 == t53) {
m296 = l2;
m307 = l5;
goto tail25;
}
{
u64 v93 = At<u64>((void*)v72, 0x20);
u64 v94 = At<u64>(frame, 0x118);
u32 v95 = At<u32>((void*)m168, 0x170);
u64 v96 = At<u64>((void*)v93, 0x38);
f32 v97 = At<f32>((void*)v94, 0x0);
At<u64>(frame, 0x358) = 0x3F800000BF800000;
At<u64>(frame, 0x360) = 0x3F800000;
u32 v98 = At<u32>((void*)m168, 0x100);
u32 t54 = (u32)(v98 - 0x1u);
f32 m169;
if (v95 == 0x3u) {
u64 v99 = At<u64>(frame, 0xE8);
f32 r10 = ((f32 (*)(u64, u64, u64, u64, void*, f32))Fn_71001A11A0)(v99, (u64)((u64)v96 + 0x3C), 0x0, (u64)t54, (frame + 0x358), v97);
m169 = r10;
} else {
u64 v100 = At<u64>(frame, 0xE8);
f32 r11 = ((f32 (*)(u64, u64, u32, u64, void*, f32))Fn_710009D860)(v100, (u64)((u64)v96 + 0x3C), 0x0, (u64)t54, (frame + 0x358), v97);
m169 = r11;
}
u64 v101 = At<u64>(frame, 0x118);
f32 v102 = At<f32>((void*)v101, 0x0);
u32 v103 = (u32)At<u8>((void*)m168, 0xC8);
f32 t55 = m169 - v102;
f32 t56 = __builtin_fabsf(m169 - v102);
f32 m181;
f32 m182;
if (((v103 >> 0) & 1) == 0) {
m181 = t56;
m182 = t55;
} else {
f32 v104 = At<f32>((void*)m168, 0x168);
f32 t57 = v104 * 0.5f;
f32 m177;
f32 m178;
if (t56 > t57) {
f32 t58 = v104 - t56;
f32 t59 = (t55 >= 0.0f) ? 1.0f : -1.0f;
f32 t60 = -(t59 * t58);
m177 = t58;
m178 = t60;
} else {
m177 = t56;
m178 = t55;
}
m181 = m177;
m182 = m178;
}
u32 t61 = (u32)((v81 != 0x0u) ? 1 : 0);
u32 t62 = (u32)((m181 < l2) ? 1 : 0);
f32 t63 = ((u32)(t61 & t62) != 0) ? m181 : l2;
u64 t64 = (u64)(((u32)(t61 & t62) != 0) ? v72 : l5);
f32 m268;
f32 m283;
f32 m279;
f32 m285;
f32 m284;
f32 m265;
f32 m280;
if (m160 == 0) {
m296 = t63;
m307 = t64;
goto tail25;
}
{
u64 v105 = At<u64>((void*)v72, 0x30);
u32 v106 = (u32)At<u8>((void*)v105, 0x77);
u64 v107 = self->mUnk30;
u64 t65 = (u64)((v106 == 0x0u) ? (u64)((u64)v107 + 0x1A0) : (u64)((u64)v105 + 0x68));
f32 v108 = At<f32>((void*)t65, 0x0);
f32 m255;
f32 m251;
f32 m257;
f32 m256;
f32 m252;
if (v79 == v80) {
goto tail27;
} else {
if (m181 < v108) {
goto tail27;
} else {
goto tail28;
}
tail28:;
{
m268 = JUNK_S(4);
m265 = l4;
goto tail26;
}
}
tail27:;
{
u32 v109 = (u32)At<u8>((void*)v105, 0x78);
u64 t66 = (u64)((v109 == 0x0u) ? (u64)((u64)v107 + 0x1A4) : (u64)((u64)v105 + 0x6C));
f32 v110 = At<f32>((void*)t66, 0x0);
f32 m185;
if (v79 == v80) {
u32 v111 = (u32)At<u8>((void*)v105, 0x79);
u64 t67 = (u64)((v111 == 0x0u) ? (u64)((u64)v107 + 0x1A8) : (u64)((u64)v105 + 0x70));
f32 v112 = At<f32>((void*)t67, 0x0);
f32 t68 = v110 - v112;
f32 t69 = (t68 >= 0.0f) ? v110 : v112;
m185 = t69;
} else {
m185 = v110;
}
u32 v113 = (u32)At<u8>((void*)v105, 0x7B);
void* m189;
if (v113 != 0) {
m189 = (u8*)v105 + 0x38;
} else {
m189 = (u8*)v107 + 0xC0;
}
u32 v114 = (u32)At<u8>((void*)v105, 0x7A);
At<u64>(frame, 0x70) = (u64)__builtin_bit_cast(u32, v108);
At<u64>(frame, 0x78) = 0x0;
void* m190;
if (v114 != 0) {
m190 = (u8*)v105 + 0x8;
} else {
m190 = (u8*)v107 + 0x90;
}
f32 v115 = At<f32>(frame, 0x100);
f32 r12 = Fn_EvaluateCurveRaw(m189, v115, 0x0);
u32 v116 = (u32)(s8)At<u8>((void*)m189, 0x2A);
v4f m203;
f32 m196;
f32 m202;
if (v116 == 0x1u) {
f32 v117 = At<f32>((void*)m189, 0x20);
f32 v118 = At<f32>((void*)m189, 0x24);
f32 t70 = v117 - r12;
f32 t71 = (t70 >= 0.0f) ? v117 : r12;
f32 t72 = t71 - v118;
f32 t73 = (t72 >= 0.0f) ? v118 : t71;
m196 = t73;
goto tail31;
}
{
if (!(v116 == 0x2u)) {
m196 = r12;
goto tail31;
}
f32 v119 = At<f32>((void*)m189, 0x20);
f32 v120 = At<f32>((void*)m189, 0x24);
f32 t74 = v120 - v119;
if (!(t74 > 0.0f)) {
m196 = v119;
goto tail31;
}
f32 t75 = v120 + 1.1920928955078125e-07f;
if (r12 > t75) {
f32 t76 = r12 - v120;
f32 t77 = t76 / t74;
u32 t78 = (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77);
u32 t79 = (u32)(t78 + 0x1u);
f32 t80 = (f32)(s32)t79;
f32 t81 = __builtin_elementwise_fma(-(t74), t80, r12);
m196 = t81;
goto tail31;
}
f32 t82 = v119 + -1.1920928955078125e-07f;
u64 v121 = At<u64>(frame, 0x70);
u64 v122 = At<u64>(frame, 0x78);
f32 m192;
if (!(r12 < t82)) {
m192 = r12;
} else {
f32 t83 = r12 - v119;
f32 t84 = t83 / t74;
u32 t85 = (u32)(t84 != t84 ? 0 : t84 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t84 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t84);
u32 t86 = (u32)(((s32)(t85 - 0x0u) < 0) ? -t85 : t85);
u32 t87 = (u32)(t86 + 0x1u);
f32 t88 = (f32)(s32)t87;
f32 t89 = __builtin_elementwise_fma(t74, t88, r12);
m192 = t89;
}
m203 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v121), vcreate_u64(v122)));
m202 = m192;
goto tail32;
}
tail31:;
{
u64 v123 = At<u64>(frame, 0x70);
u64 v124 = At<u64>(frame, 0x78);
m203 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v123), vcreate_u64(v124)));
m202 = m196;
}
tail32:;
u64 v125 = At<u64>(frame, 0xF0);
u64 v126 = At<u64>(frame, 0xF8);
v4f t90 = vsetq_lane_f32(vgetq_lane_f32(m203, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v125), vcreate_u64(v126))), 0);
v4f t91 = vcombine_f32(vget_low_f32(vrecpeq_f32(t90)), vdup_n_f32(0));
f32 t92 = m181 * vgetq_lane_f32(t91, 0);
f32 r13 = Fn_EvaluateCurveRaw(m190, t92, 0x0);
u32 v127 = (u32)(s8)At<u8>((void*)m190, 0x2A);
f32 m224;
f32 m228;
if (v127 == 0x1u) {
f32 v128 = At<f32>((void*)m190, 0x20);
f32 v129 = At<f32>((void*)m190, 0x24);
f32 t93 = v128 - r13;
f32 t94 = (t93 >= 0.0f) ? v128 : r13;
f32 t95 = t94 - v129;
f32 t96 = (t95 >= 0.0f) ? v129 : t94;
m224 = t96;
m228 = JUNK_S(4);
} else {
f32 m218;
f32 m222;
if (v127 == 0x2u) {
f32 v130 = At<f32>((void*)m190, 0x20);
f32 v131 = At<f32>((void*)m190, 0x24);
f32 t97 = v131 - v130;
f32 m213;
f32 m216;
if (!(t97 > 0.0f)) {
m213 = v130;
m216 = JUNK_S(4);
} else {
f32 t98 = v131 + 1.1920928955078125e-07f;
f32 m209;
if (r13 > t98) {
f32 t99 = r13 - v131;
f32 t100 = t99 / t97;
u32 t101 = (u32)(t100 != t100 ? 0 : t100 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t100 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t100);
u32 t102 = (u32)(t101 + 0x1u);
f32 t103 = (f32)(s32)t102;
f32 t104 = __builtin_elementwise_fma(-(t97), t103, r13);
m209 = t104;
} else {
f32 t105 = v130 + -1.1920928955078125e-07f;
f32 m206;
if (!(r13 < t105)) {
m206 = r13;
} else {
f32 t106 = r13 - v130;
f32 t107 = t106 / t97;
u32 t108 = (u32)(t107 != t107 ? 0 : t107 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t107 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t107);
u32 t109 = (u32)(((s32)(t108 - 0x0u) < 0) ? -t108 : t108);
u32 t110 = (u32)(t109 + 0x1u);
f32 t111 = (f32)(s32)t110;
f32 t112 = __builtin_elementwise_fma(t97, t111, r13);
m206 = t112;
}
m209 = m206;
}
m213 = m209;
m216 = t98;
}
m218 = m213;
m222 = m216;
} else {
m218 = r13;
m222 = JUNK_S(4);
}
m224 = m218;
m228 = m222;
}
u32 v132 = At<u32>(frame, 0xBC);
f32 m244;
f32 m247;
f32 m246;
f32 m245;
f32 m241;
if (((v132 >> 0) & 1) != 0) {
f32 v133 = At<f32>(frame, 0x100);
At<u32>(frame, 0xBC) = 0x1;
m241 = v133;
goto tail33;
}
{
f32 t113 = m185 * m202;
f32 v134 = At<f32>(frame, 0x100);
f32 t114 = t113 * m224;
f32 m234;
f32 m237;
f32 m236;
f32 m232;
f32 m235;
if (v79 == v80) {
m232 = v134;
goto tail34;
}
{
u64 v135 = self->mUnk30;
u32 v136 = (u32)At<u8>((void*)v135, 0x1E6);
f32 m231;
f32 m230;
if (!(v136 != 0)) {
if (!(m181 < l3)) {
At<u32>(frame, 0xBC) = 0x0;
m230 = v134;
goto tail35;
} else {
m232 = v134;
goto tail34;
}
}
{
if (t114 > l0) {
m232 = v134;
goto tail34;
}
At<u32>(frame, 0xBC) = 0x0;
if (!(!(t114 == l0))) {
f32 v138 = At<f32>(frame, 0x100);
if (m181 < l3) {
m232 = v138;
goto tail34;
} else {
m230 = v138;
goto tail35;
}
}
f32 v137 = At<f32>(frame, 0x100);
m231 = v137;
goto tail37;
}
tail35:;
{
m241 = m230;
goto tail33;
}
tail37:;
m234 = l0;
m237 = l1;
m236 = l3;
m235 = m231;
goto tail38;
}
tail34:;
{
At<u32>(frame, 0xBC) = t48;
At<u32>(frame, 0xDC) = 0x1;
m234 = t114;
m237 = m182;
m236 = m181;
m235 = m232;
}
tail38:;
m244 = m234;
m247 = m237;
m246 = m236;
m245 = m235;
goto tail39;
}
tail33:;
{
m268 = m228;
m265 = m241;
goto tail26;
}
tail39:;
m255 = m228;
m251 = m244;
m257 = m247;
m256 = m246;
m252 = m245;
}
m283 = m255;
m279 = m251;
m285 = m257;
m284 = m256;
m280 = m252;
goto tail40;
}
tail26:;
{
m283 = m268;
m279 = l0;
m285 = l1;
m284 = l3;
m280 = m265;
}
tail40:;
m317 = m283;
m312 = m279;
m319 = m285;
m318 = m284;
m313 = t63;
m314 = m280;
m326 = t64;
goto tail41;
}
tail25:;
{
m317 = JUNK_S(4);
m312 = l0;
m319 = l1;
m318 = l3;
m313 = m296;
m314 = l4;
m326 = m307;
}
tail41:;
m337 = m317;
m332 = m312;
m339 = m319;
m338 = m318;
m333 = m313;
m334 = m314;
m347 = m326;
}
tail24:;
u64 v139 = At<u64>(frame, 0x428);
f32 m368;
if (v139 != 0) {
u64 v140 = At<u64>(G_710182C348, 0x10);
u64 v141 = At<u64>(G_710182C348, 0);
u64 t115 = (u64)(v139 - v141);
u64 t116 = (u64)(t115 >> 17);
u64 t117 = (u64)(t116 & 0x7FFFFFFFFFF8ull);
u64 t118 = (u64)((u8*)v140) + t117;
u64 v142 = At<u64>((void*)t118, 0x0);
u64 v143 = At<u64>(G_710182C348, 0x20);
u64 t119 = (u64)((v142 == 0x0ull) ? v143 : v142);
f32 m355;
if (t119 == 0) {
m355 = m337;
} else {
u64 v144 = At<u64>((void*)t119, 0x0);
u64 v145 = At<u64>((void*)v144, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32))v145)(t119, v139, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m337);
m355 = JUNK_S(4);
}
m368 = m355;
} else {
m368 = m337;
}
m379 = m332;
m386 = m339;
m385 = m338;
m380 = m333;
m381 = m334;
m395 = m347;
m384 = m368;
}
m407 = m379;
m414 = m386;
m413 = m385;
m408 = m380;
m409 = m381;
m425 = m395;
m412 = m384;
goto tail42;
}
tail19:;
{
goto tail18;
}
tail42:;
m439 = m407;
m446 = m414;
m445 = m413;
m440 = m408;
m441 = m409;
m457 = m425;
m444 = m412;
goto tail43;
}
tail18:;
{
m439 = l0;
m446 = l1;
m445 = l3;
m440 = l2;
m441 = l4;
m457 = l5;
m444 = JUNK_S(4);
}
tail43:;
m468 = m439;
m475 = m446;
m474 = m445;
m469 = m440;
m470 = m441;
m485 = m457;
m488 = (u64)(u64)(frame + 0x358);
m473 = m444;
goto tail44;
}
tail15:;
{
m468 = l0;
m475 = l1;
m474 = l3;
m469 = l2;
m470 = l4;
m485 = l5;
m488 = l6;
m473 = JUNK_S(4);
}
tail44:;
u64 v146 = At<u64>(frame, 0xE0);
if ((u64)((u64)l7 + 0x4) != v146) {
f32 nl0 = m468;
f32 nl1 = m475;
f32 nl2 = m469;
f32 nl3 = m474;
f32 nl4 = m470;
u64 nl5 = m485;
u64 nl6 = m488;
u64 nl7 = (u64)((u64)l7 + 0x4);
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
m496 = m469;
m513 = m485;
m498 = m470;
m493 = m468;
m502 = m474;
m503 = m475;
m501 = m473;
m516 = m488;
break;
}
}
m524 = m496;
m541 = m513;
m526 = m498;
m521 = m493;
m530 = m502;
m531 = m503;
m529 = m501;
m544 = m516;
}
u32 v147 = At<u32>(frame, 0x88);
f32 m617;
f32 m637;
f32 m611;
f32 m631;
f32 m632;
f32 m614;
f32 m634;
f32 m613;
f32 m633;
u64 m626;
u64 m646;
u64 m625;
u64 m645;
if (((v147 >> 0) & 1) == 0) {
f32 v148 = At<f32>(frame, 0x8C);
At<u32>(frame, 0x38) = 0x0;
u64 v149 = At<u64>(frame, 0xB0);
m617 = m529;
m611 = m521;
m614 = m526;
m613 = v148;
m626 = v149;
m625 = m544;
goto tail45;
}
{
u64 v150 = self->mUnk30;
f32 r15 = Fn_EvaluateCurveRaw((u8*)v150 + 0xF0, m526, 0x0);
u32 v151 = (u32)(s8)At<u8>((void*)v150, 0x11A);
u64 v152 = At<u64>(frame, 0xB0);
f32 m569;
f32 m571;
u64 m575;
if (v151 == 0x1u) {
f32 v153 = At<f32>((void*)v150, 0x110);
f32 t120 = v153 - r15;
f32 v154 = At<f32>((void*)v150, 0x114);
f32 t121 = (t120 >= 0.0f) ? v153 : r15;
f32 t122 = t121 - v154;
f32 t123 = (t122 >= 0.0f) ? v154 : t121;
m569 = t123;
m571 = m526;
m575 = m544;
} else {
f32 m561;
f32 m563;
u64 m567;
if (v151 == 0x2u) {
f32 v155 = At<f32>((void*)v150, 0x114);
f32 v156 = At<f32>((void*)v150, 0x110);
f32 t124 = v155 - v156;
f32 m551;
f32 m555;
f32 m556;
if (!(t124 > 0.0f)) {
m551 = v156;
goto tail46;
}
{
f32 t125 = v155 + 1.1920928955078125e-07f;
if (r15 > t125) {
f32 t126 = r15 - v155;
f32 t127 = t126 / t124;
u32 t128 = (u32)(t127 != t127 ? 0 : t127 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t127 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t127);
u32 t129 = (u32)(t128 + 0x1u);
f32 t130 = (f32)(s32)t129;
f32 t131 = __builtin_elementwise_fma(-(t124), t130, r15);
m551 = t131;
goto tail46;
}
f32 v157 = At<f32>(frame, 0x100);
f32 t132 = v156 + -1.1920928955078125e-07f;
f32 m548;
if (!(r15 < t132)) {
m548 = r15;
} else {
f32 t133 = r15 - v156;
f32 t134 = t133 / t124;
u32 t135 = (u32)(t134 != t134 ? 0 : t134 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t134 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t134);
u32 t136 = (u32)(((s32)(t135 - 0x0u) < 0) ? -t135 : t135);
u32 t137 = (u32)(t136 + 0x1u);
f32 t138 = (f32)(s32)t137;
f32 t139 = __builtin_elementwise_fma(t124, t138, r15);
m548 = t139;
}
m555 = m548;
m556 = v157;
goto tail47;
}
tail46:;
{
f32 v158 = At<f32>(frame, 0x100);
m555 = m551;
m556 = v158;
}
tail47:;
m561 = m555;
m563 = m556;
m567 = (u64)(u64)(frame + 0x358);
} else {
m561 = r15;
m563 = m526;
m567 = m544;
}
m569 = m561;
m571 = m563;
m575 = m567;
}
f32 v159 = At<f32>(frame, 0x104);
f32 t140 = 1.0f - m569;
f32 r16 = Fn_powf(t140, v159);
f32 t141 = 1.0f - r16;
f32 v160 = At<f32>(self, 0xA4);
f32 t142 = m521 - v160;
f32 v161 = At<f32>(frame, 0x8C);
f32 t143 = __builtin_elementwise_fma(t142, t141, v160);
f32 t144 = t143 * v159;
At<f32>(self, 0xA4) = t143;
u32 t145 = (u32)((t144 >= m530) ? 1 : 0);
At<u32>(frame, 0x38) = t145;
f32 m577;
if (!(t144 >= m530)) {
u64 v162 = At<u64>(frame, 0x118);
f32 t146 = -(t143);
f32 v163 = At<f32>(frame, 0x104);
f32 t147 = (m531 >= 0.0f) ? t143 : t146;
f32 v164 = At<f32>((void*)v162, 0x0);
f32 t148 = __builtin_elementwise_fma(t147, v163, v164);
m577 = t148;
} else {
f32 v165 = At<f32>(self, 0x9C);
f32 t149 = 0.0f - t143;
f32 t150 = m531 + v165;
f32 t151 = __builtin_elementwise_fma(t149, t141, t143);
At<f32>(self, 0xA4) = t151;
m577 = t150;
}
u64 v166 = At<u64>(frame, 0xE8);
At<f32>(self, 0x9C) = m577;
u64 v167 = self->mUnk20;
Floats3f r17 = Fn_710009BEF8(v166, m577);
u64 v168 = At<u64>((void*)v167, 0x38);
f32 v169 = At<f32>((void*)v168, 0x3C);
f32 t152 = __builtin_fabsf(r17.f0 - v169);
f32 m602;
if (t152 < 1.1920928955078125e-07f) {
f32 v170 = At<f32>((void*)v168, 0x40);
f32 t153 = __builtin_fabsf(r17.f1 - v170);
if (!(t153 < 1.1920928955078125e-07f)) {
goto tail48;
} else {
f32 v171 = At<f32>((void*)v168, 0x44);
f32 t154 = __builtin_fabsf(r17.f2 - v171);
if (!(t154 < 1.1920928955078125e-07f)) {
goto tail48;
} else {
m617 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
m611 = m521;
m614 = m571;
m613 = v161;
m626 = v152;
m625 = m575;
goto tail45;
}
}
} else {
goto tail48;
}
tail48:;
{
At<f32>((void*)v168, 0xC) = r17.f0;
f32 v172 = At<f32>(frame, 0xA4);
At<f32>((void*)v168, 0x1C) = r17.f1;
At<f32>((void*)v168, 0x2C) = r17.f2;
u64 v173 = At<u64>((void*)v167, 0x38);
At<f32>((void*)v173, 0x3C) = r17.f0;
At<f32>((void*)v173, 0x40) = r17.f1;
At<f32>((void*)v173, 0x44) = r17.f2;
u64 v174 = At<u64>((void*)v167, 0x178);
if (v174 != 0) {
u64 l10 = v174;
for (;;) {
u64 v175 = At<u64>((void*)l10, 0x18);
u64 v176 = At<u64>((void*)l10, 0x20);
u64 v177 = At<u64>((void*)l10, 0x28);
u64 t155 = (u64)(v175 + (u64)((s64)v177 >> 1));
u64 m583;
if ((((u32)v177 >> 0) & 1) == 0) {
m583 = v176;
} else {
u64 v178 = At<u64>((void*)t155, 0x0);
u64 t156 = (u64)((u8*)v178) + v176;
u64 v179 = At<u64>((void*)t156, 0x0);
m583 = v179;
}
u64 v180 = At<u64>((void*)l10, 0x10);
((void (*)(u64, u64, f32, f32, f32, f32, f32))m583)(t155, v167, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if (v180 == 0) {
break;
} else {
l10 = v180;
continue;
}
}
}
m602 = v172;
}
m637 = JUNK_S(4);
m631 = m521;
m632 = m602;
m634 = m571;
m633 = v161;
m646 = v152;
m645 = m575;
goto tail51;
}
tail45:;
{
f32 v181 = At<f32>(frame, 0xA4);
m637 = m617;
m631 = m611;
m632 = v181;
m634 = m614;
m633 = m613;
m646 = m626;
m645 = m625;
}
tail51:;
u64 v182 = At<u64>(frame, 0x1E8);
if (v182 != 0) {
u64 v183 = At<u64>(G_710182C348, 0x10);
u64 v184 = At<u64>(G_710182C348, 0);
u64 t157 = (u64)(v182 - v184);
u64 t158 = (u64)(t157 >> 17);
u64 t159 = (u64)(t158 & 0x7FFFFFFFFFF8ull);
u64 t160 = (u64)((u8*)v183) + t159;
u64 v185 = At<u64>((void*)t160, 0x0);
u64 v186 = At<u64>(G_710182C348, 0x20);
u64 t161 = (u64)((v185 == 0x0ull) ? v186 : v185);
if (!(t161 == 0)) {
u64 v187 = At<u64>((void*)t161, 0x0);
u64 v188 = At<u64>((void*)v187, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32))v188)(t161, v182, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m637);
}
}
u32 v189 = At<u32>(frame, 0xDC);
u32 t162 = (u32)(v189 & 0x1u);
At<u32>(frame, 0x34) = t162;
m679 = m631;
m680 = m524;
m700 = m541;
m681 = m632;
m683 = m634;
m682 = m633;
m698 = 0x1;
m705 = m646;
m704 = m645;
goto tail52;
}
tail9:;
{
f32 v190 = At<f32>(frame, 0xA4);
At<f32>(frame, 0x3C) = m674;
At<u32>(frame, 0x34) = 0x0;
At<u32>(frame, 0x38) = 0x0;
At<u32>(self, 0xA4) = 0x0;
m679 = 0.0f;
m680 = 3.4028234663852886e+38f;
m700 = 0x0;
m681 = v190;
m683 = m124;
m682 = v7;
m698 = 0x0;
m705 = (u64)(u64)a1;
m704 = (u64)(u64)(frame + 0x358);
}
tail52:;
u64 v191 = self->mUnk30;
At<f32>(frame, 0x30) = m679;
At<f32>(frame, 0xE0) = m680;
f32 v192 = At<f32>((void*)v191, 0x1B0);
u64 t163 = (u64)((m680 <= v192) ? m700 : (u64)(u64)self);
u64 v193 = At<u64>((void*)t163, 0x20);
u64 v194 = At<u64>((void*)v193, 0x38);
u32 v195 = (u32)At<u8>((void*)v191, 0x1E4);
f32 m715;
f32 m714;
f32 m716;
if (v195 != 0) {
f32 v196 = At<f32>(frame, 0xA0);
f32 v197 = At<f32>(frame, 0x48);
f32 v198 = At<f32>(frame, 0x4C);
At<f32>(frame, 0x48) = v196;
At<f32>(frame, 0x4C) = m681;
f32 v199 = At<f32>(frame, 0x9C);
f32 v200 = At<f32>(frame, 0x64);
At<f32>(frame, 0x64) = v199;
m715 = v198;
m714 = v197;
m716 = v200;
} else {
f32 v201 = At<f32>(frame, 0x9C);
f32 v202 = At<f32>(frame, 0xA0);
m715 = m681;
m714 = v202;
m716 = v201;
}
f32 r20 = Fn_EvaluateCurveRaw((u8*)v191 + 0x30, m683, 0x0);
u64 xj20_1 = JUNK_X(1);
u32 v203 = (u32)(s8)At<u8>((void*)v191, 0x5A);
At<u64>(frame, 0xE8) = m700;
f32 m742;
f32 m743;
u64 m746;
u64 m747;
if (v203 == 0x1u) {
f32 v204 = At<f32>((void*)v191, 0x50);
f32 v205 = At<f32>((void*)v191, 0x54);
f32 t164 = v204 - r20;
f32 t165 = (t164 >= 0.0f) ? v204 : r20;
f32 t166 = t165 - v205;
f32 t167 = (t166 >= 0.0f) ? v205 : t165;
m742 = t167;
m743 = m683;
m746 = m700;
m747 = m704;
} else {
f32 m733;
f32 m734;
u64 m737;
u64 m738;
if (v203 == 0x2u) {
f32 v206 = At<f32>((void*)v191, 0x50);
f32 v207 = At<f32>((void*)v191, 0x54);
f32 t168 = v207 - v206;
f32 m721;
f32 m725;
f32 m726;
u64 m729;
if (!(t168 > 0.0f)) {
m721 = v206;
goto tail53;
}
{
f32 t169 = v207 + 1.1920928955078125e-07f;
if (r20 > t169) {
f32 t170 = r20 - v207;
f32 t171 = t170 / t168;
u32 t172 = (u32)(t171 != t171 ? 0 : t171 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t171 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t171);
u32 t173 = (u32)(t172 + 0x1u);
f32 t174 = (f32)(s32)t173;
f32 t175 = __builtin_elementwise_fma(-(t168), t174, r20);
m721 = t175;
goto tail53;
}
f32 v208 = At<f32>(frame, 0x100);
u64 v209 = At<u64>(frame, 0xE8);
f32 t176 = v206 + -1.1920928955078125e-07f;
f32 m718;
if (!(r20 < t176)) {
m718 = r20;
} else {
f32 t177 = r20 - v206;
f32 t178 = t177 / t168;
u32 t179 = (u32)(t178 != t178 ? 0 : t178 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t178 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t178);
u32 t180 = (u32)(((s32)(t179 - 0x0u) < 0) ? -t179 : t179);
u32 t181 = (u32)(t180 + 0x1u);
f32 t182 = (f32)(s32)t181;
f32 t183 = __builtin_elementwise_fma(t168, t182, r20);
m718 = t183;
}
m725 = m718;
m726 = v208;
m729 = v209;
goto tail54;
}
tail53:;
{
f32 v210 = At<f32>(frame, 0x100);
u64 v211 = At<u64>(frame, 0xE8);
m725 = m721;
m726 = v210;
m729 = v211;
}
tail54:;
m733 = m725;
m734 = m726;
m737 = m729;
m738 = (u64)(u64)(frame + 0x358);
} else {
m733 = r20;
m734 = m683;
m737 = m700;
m738 = m704;
}
m742 = m733;
m743 = m734;
m746 = m737;
m747 = m738;
}
f32 v212 = At<f32>(frame, 0x90);
f32 t184 = v212 * m715;
f32 v213 = At<f32>(frame, 0x98);
f32 t185 = m682 * v213;
f32 t186 = v212 * m714;
f32 t187 = v212 * m716;
f32 v214 = At<f32>(frame, 0xE0);
f32 t188 = t184 - t185;
f32 v215 = At<f32>(frame, 0xAC);
f32 t189 = v215 * v213;
f32 t190 = t186 - t189;
f32 v216 = At<f32>(frame, 0xA8);
f32 t191 = v216 * v213;
f32 t192 = t187 - t191;
f32 m749;
u64 m750;
if (!(v214 <= v192)) {
f32 v217 = At<f32>(frame, 0x104);
f32 t193 = m742 * v217;
u64 v218 = self->mUnk30;
m749 = t193;
m750 = v218;
} else {
u64 v219 = self->mUnk30;
f32 v220 = At<f32>((void*)v219, 0x1B0);
m749 = v220;
m750 = v219;
}
f32 t194 = t188 * m749;
f32 v221 = At<f32>((void*)v194, 0x3C);
f32 v222 = At<f32>((void*)v194, 0x40);
f32 t195 = t190 * m749;
f32 t196 = t192 * m749;
f32 t197 = __builtin_fabsf(m743);
u64 t198 = (u64)((v214 <= v192) ? 0x1BCull : 0x1B8ull);
At<f32>(frame, 0xA8) = t190;
At<f32>(frame, 0xAC) = t188;
At<f32>(frame, 0xA4) = t192;
f32 t199 = t194 + v221;
f32 v223 = At<f32>((void*)v194, 0x44);
f32 t200 = t195 + v222;
f32 t201 = t196 + v223;
u64 t202 = (u64)((u8*)m750) + t198;
f32 v224 = At<f32>((void*)t202, 0x0);
At<f32>(frame, 0x13C) = t199;
At<f32>(frame, 0x140) = t200;
f32 v225 = At<f32>(G_71013BEF24, 0);
f32 v226 = At<f32>(G_71013BED30, 0);
At<f32>(frame, 0x144) = t201;
f32 t203 = v224 * v225;
At<f32>(frame, 0x8C) = v225;
At<f32>(frame, 0xBC) = v226;
f32 t204 = __builtin_fabsf(t203);
f32 m751;
f32 m755;
if (t204 <= v226) {
m751 = t203;
m755 = v222;
} else {
f32 v227 = At<f32>(G_71013BEE04, 0);
f32 v228 = At<f32>(G_71013BEC34, 0);
f32 t205 = t203 * v227;
f32 t206 = __builtin_bit_cast(f32, (u32)(t205 != t205 ? 0 : t205 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t205 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t205));
f32 t207 = (f32)__builtin_bit_cast(s32, t206);
f32 t208 = __builtin_elementwise_fma(t207, v228, t203);
f32 t209 = t208 + v228;
f32 v229 = At<f32>(G_71013BE478, 0);
f32 v230 = At<f32>(G_71013BEB2C, 0);
f32 t210 = t208 + v229;
f32 t211 = t208 + v230;
f32 t212 = v230 - t208;
f32 t213 = (t212 >= 0.0f) ? t210 : t208;
f32 t214 = (t211 >= 0.0f) ? t209 : t213;
m751 = t214;
m755 = t211;
}
f32 t215 = m751 * m751;
At<f32>(frame, 0xC8) = t197;
f32 v231 = At<f32>(G_71013BEEAC, 0);
f32 t216 = t215 * t215;
At<f32>(frame, 0xDC) = v231;
f32 v232 = At<f32>(G_71013BE5A4, 0);
f32 v233 = At<f32>(G_71013BE69C, 0);
At<f32>(frame, 0x88) = v232;
f32 t217 = __builtin_elementwise_fma(t215, v232, 1.0f);
At<f32>(frame, 0x70) = v233;
f32 t218 = __builtin_elementwise_fma(t216, v233, t217);
f32 t219 = t215 * t216;
f32 v234 = At<f32>(G_71013BE6E4, 0);
f32 t220 = __builtin_elementwise_fma(t219, v234, t218);
f32 t221 = t215 * t219;
f32 v235 = At<f32>(G_71013BEF78, 0);
u32 t222 = (u32)(m698 ^ 0x1u);
At<f32>(frame, 0x44) = v234;
u32 t223 = (u32)((t197 < v231) ? t222 : 0x0u + 1);
f32 t224 = __builtin_elementwise_fma(t221, v235, t220);
At<f32>(frame, 0x40) = v235;
At<f32>(frame, 0xC0) = t224;
f32 v236 = At<f32>(self, 0x98);
f32 v237 = At<f32>(self, 0x9C);
At<u32>(self, 0x98) = 0x0;
f32 v238 = At<f32>((void*)v194, 0x44);
At<f32>(frame, 0x90) = v237;
f32 v239 = At<f32>((void*)v194, 0x3C);
f32 v240 = At<f32>((void*)v194, 0x40);
At<f32>(frame, 0x98) = v240;
At<f32>(frame, 0x9C) = v238;
At<f32>(frame, 0xA0) = v239;
f32 m1322;
f32 m1325;
u64 m1339;
f32 m1324;
u64 m1342;
u64 m1341;
u64 m1344;
u64 m1343;
f32 m3379;
u64 m3401;
u64 m3390;
if (!(((t223 >> 0) & 1) != 0)) {
u64 v389 = At<u64>(frame, 0x110);
f32 v390 = At<f32>(frame, 0x100);
u32 v391 = At<u32>((void*)v389, 0x18);
m1322 = v390;
m1325 = 1.0f;
m1339 = m746;
m1324 = v214;
m1342 = (u64)v391;
m1341 = v389;
m1344 = m705;
m1343 = m747;
goto tail55;
}
{
At<u32>(frame, 0x150) = 0x0;
At<u8>(frame, 0x154) = 0x0;
At<u32>(frame, 0x158) = 0x0;
At<void*>(frame, 0x1F0) = (frame + 0x15C);
At<u64>(frame, 0x1E0) = 0x0;
At<u64>(frame, 0x1E8) = 0x0;
u32 m798;
u64 m792;
u64 m793;
f32 m786;
f32 m787;
f32 m788;
f32 m789;
f32 m790;
f32 m791;
u32 m795;
u64 m799;
u64 m796;
if (v214 <= v192) {
At<u32>(frame, 0x390) = 0x0;
At<u8>(frame, 0x394) = 0x0;
u32 v241 = At<u32>(G_71013D0978, 0);
At<u32>(frame, 0x398) = 0x0;
At<void*>((void*)m747, 0xD8) = (frame + 0x39C);
At<u64>((void*)m747, 0xC8) = 0x0;
At<u64>((void*)m747, 0xD0) = 0x0;
Floats4f r21 = Fn_710020A650(m746, (u64)((u64)m705 + 0x38), (u64)v241, 0xF0240D23, (frame + 0x148), (frame + 0x390));
u32 v242 = At<u32>(frame, 0x390);
At<u32>(frame, 0x390) = 0x0;
At<u32>(frame, 0x150) = v242;
u32 v243 = (u32)At<u8>(frame, 0x394);
u64 v244 = (u64)(s32)At<u32>(frame, 0x398);
At<u8>(frame, 0x154) = (u8)v243;
At<u8>(frame, 0x394) = 0x0;
At<u32>(frame, 0x158) = (u32)v244;
f32 m758;
f32 m759;
if ((u32)v244 != 0) {
u64 t225 = (u64)(v244 << 2);
Floats4f r22 = Fn_memcpy((frame + 0x15C), (u64)(u64)(frame + 0x39C), t225);
m758 = r22.f2;
m759 = r22.f3;
} else {
m758 = r21.f2;
m759 = r21.f3;
}
At<u32>(frame, 0x398) = 0x0;
u64 v245 = At<u64>(frame, 0x1E8);
At<u32>(frame, 0x1E0) = 0x0;
u32 m780;
u32 m779;
u64 m778;
f32 m775;
f32 m776;
if (v245 != 0) {
u64 v246 = At<u64>(G_710182C348, 0x10);
u64 v247 = At<u64>(G_710182C348, 0);
u64 t226 = (u64)(v245 - v247);
u64 t227 = (u64)(t226 >> 17);
u64 t228 = (u64)(t227 & 0x7FFFFFFFFFF8ull);
u64 t229 = (u64)((u8*)v246) + t228;
u64 v248 = At<u64>((void*)t229, 0x0);
u64 v249 = At<u64>(G_710182C348, 0x20);
u64 t230 = (u64)((v248 == 0x0ull) ? v249 : v248);
u32 m770;
u32 m769;
u64 m768;
f32 m765;
f32 m766;
if (t230 == 0) {
m770 = v243;
m769 = v242;
m768 = v245;
m765 = m758;
m766 = m759;
} else {
u64 v250 = At<u64>((void*)t230, 0x0);
u64 v251 = At<u64>((void*)v250, 0x30);
Floats4f r23 = ((Floats4f (*)(u64, u64))v251)(t230, v245);
u64 xj23_1 = JUNK_X(1);
u32 v252 = (u32)At<u8>(frame, 0x154);
u32 v253 = At<u32>(frame, 0x150);
m770 = v252;
m769 = v253;
m768 = xj23_1;
m765 = r23.f2;
m766 = r23.f3;
}
m780 = m770;
m779 = m769;
m778 = m768;
m775 = m765;
m776 = m766;
} else {
m780 = v243;
m779 = v242;
m778 = v245;
m775 = m758;
m776 = m759;
}
u64 v254 = At<u64>((void*)m747, 0xD0);
u64 v255 = At<u64>(frame, 0xE8);
u32 v256 = At<u32>(frame, 0x420);
u32 v257 = At<u32>(frame, 0x424);
At<u32>(frame, 0x1E4) = v257;
u64 t231 = (u64)((m780 == 0x0u) ? (u64)(u64)((frame + 0x15C)) : v254);
At<u32>(frame, 0x1E0) = v256;
u32 t232 = (u32)(((s32)m779 < (s32)0x2u) ? 1 : 0);
At<u64>(frame, 0x1E8) = v254;
At<u64>(frame, 0x1F0) = t231;
m798 = t232;
m792 = v254;
m793 = m778;
m786 = m775;
m787 = m776;
m788 = JUNK_S(4);
m789 = JUNK_S(5);
m790 = JUNK_S(6);
m791 = JUNK_S(7);
m795 = m779;
m799 = t231;
m796 = v255;
} else {
m798 = 0x1;
m792 = 0x0;
m793 = xj20_1;
m786 = v240;
m787 = v234;
m788 = m755;
m789 = t188;
m790 = t190;
m791 = t192;
m795 = 0x0;
m799 = (u64)(u64)(frame + 0x15C);
m796 = m746;
}
f32 v258 = At<f32>(frame, 0xC8);
f32 v259 = At<f32>(frame, 0xDC);
f32 m1300;
u64 m1319;
u64 m1309;
if (v258 < v259) {
goto tail56;
} else {
u32 t233 = (u32)(m698 & m798);
if (t233 == 0) {
goto tail56;
} else {
u32 v260 = (u32)self->mUnkAA;
if (v260 == 0) {
goto tail56;
} else {
u64 v261 = self->mUnk30;
u32 v262 = (u32)At<u8>((void*)v261, 0x1E8);
if (v262 != 0) {
f32 t234 = __builtin_fabsf(v236);
u64 v263 = At<u64>(frame, 0x110);
f32 t235 = t234 - m742;
u32 v264 = At<u32>((void*)v263, 0x18);
f32 t236 = (t235 >= 0.0f) ? t234 : m742;
f32 t237 = -(t236);
f32 t238 = (v236 >= 0.0f) ? t236 : t237;
At<f32>(self, 0x98) = t238;
Fn_Free(m792, m793);
f32 v265 = At<f32>(frame, 0x100);
m1322 = v265;
m1325 = 1.0f;
m1339 = m796;
m1324 = v214;
m1342 = (u64)v264;
m1341 = v263;
m1344 = m705;
m1343 = m747;
goto tail55;
} else {
goto tail56;
}
}
}
}
tail56:;
{
u32 m813;
f32 m806;
f32 m807;
f32 m808;
f32 m809;
u64 m810;
u64 m815;
if (v214 <= v192) {
m813 = m795;
m806 = m788;
m807 = m789;
m808 = m790;
m809 = m791;
m810 = m792;
m815 = m799;
} else {
u32 v266 = At<u32>(G_71018C7254, 0);
u64 r25 = Fn_710020BB84(self, m705, (u64)v266, 0xF0240D23, (frame + 0x148), (frame + 0x150));
u32 v267 = At<u32>(frame, 0x150);
u64 v268 = At<u64>(frame, 0x1F0);
m813 = v267;
m806 = JUNK_S(4);
m807 = JUNK_S(5);
m808 = JUNK_S(6);
m809 = JUNK_S(7);
m810 = r25;
m815 = v268;
}
u64 m1224;
u64 m1217;
f32 m1211;
f32 m1212;
f32 m1213;
f32 m1214;
f32 m1207;
f32 m1275;
u64 m1226;
u64 m1294;
u64 m1216;
u64 m1284;
if (m813 == 0) {
u64 v269 = At<u64>(frame, 0x1E8);
u64 m840;
f32 m835;
f32 m836;
f32 m837;
f32 m838;
u64 m839;
if (v269 != 0) {
u64 v270 = At<u64>(G_710182C348, 0x10);
u64 v271 = At<u64>(G_710182C348, 0);
u64 t239 = (u64)(v269 - v271);
u64 t240 = (u64)(t239 >> 17);
u64 t241 = (u64)(t240 & 0x7FFFFFFFFFF8ull);
u64 t242 = (u64)((u8*)v270) + t241;
u64 v272 = At<u64>((void*)t242, 0x0);
u64 v273 = At<u64>(G_710182C348, 0x20);
u64 t243 = (u64)((v272 == 0x0ull) ? v273 : v272);
u64 m826;
f32 m821;
f32 m822;
f32 m823;
f32 m824;
u64 m825;
if (t243 == 0) {
m826 = v269;
m821 = m806;
m822 = m807;
m823 = m808;
m824 = m809;
m825 = t243;
} else {
u64 v274 = At<u64>((void*)t243, 0x0);
u64 v275 = At<u64>((void*)v274, 0x30);
Pair2 p26 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v275)(t243, v269, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m806, m807, m808, m809);
u64 r26 = p26.x;
u64 y26 = p26.y;
m826 = y26;
m821 = JUNK_S(4);
m822 = JUNK_S(5);
m823 = JUNK_S(6);
m824 = JUNK_S(7);
m825 = r26;
}
m840 = m826;
m835 = m821;
m836 = m822;
m837 = m823;
m838 = m824;
m839 = m825;
} else {
m840 = v269;
m835 = m806;
m836 = m807;
m837 = m808;
m838 = m809;
m839 = m810;
}
m1224 = 0xFFFFFFFF;
m1217 = m840;
m1211 = m835;
m1212 = m836;
m1213 = m837;
m1214 = m838;
m1207 = 1.0f;
m1226 = m705;
m1216 = m839;
goto tail61;
} else {
At<void*>(frame, 0x18) = (u8*)v194 + 0x3C;
u64 t244 = (u64)(s32)m813;
u64 t245 = (u64)(t244 << 2);
f32 m1166;
f32 m1167;
f32 m1168;
u64 m1176;
u64 m1177;
f32 m1163;
f32 m1162;
u64 m1170;
f32 l11 = v214;
f32 l12 = 1.0f;
f32 l13 = 3.4028234663852886e+38f;
u64 l14 = m810;
u64 l15 = t245;
u64 l16 = 0x0;
u64 l17 = 0xFFFFFFFF;
u64 l18 = m815;
for (;;) {
u32 v276 = At<u32>((void*)l18, 0x0);
f32 m1143;
f32 m1144;
f32 m1147;
u64 m1151;
u64 m1156;
u64 m1157;
f32 m1148;
f32 m1149;
if ((u32)(v276 + 0x1u) == 0) {
m1143 = l11;
m1144 = l12;
m1147 = l13;
m1151 = l14;
m1156 = l16;
m1157 = l17;
m1148 = JUNK_S(5);
m1149 = JUNK_S(6);
} else {
u64 v277 = At<u64>(frame, 0x108);
u64 t246 = (u64)((u64)v276 & 0x1FFFFull);
u64 t248 = (u64)&((Elem10*)((u8*)v277))[t246];
u64 v278 = At<u64>((void*)t248, 0x0);
f32 m1110;
f32 m1126;
f32 m1111;
f32 m1127;
f32 m1114;
f32 m1130;
u64 m1117;
u64 m1134;
u64 m1138;
u64 m1121;
u64 m1139;
f32 m1131;
f32 m1115;
f32 m1132;
if (v278 == 0) {
m1110 = l11;
m1111 = l12;
m1114 = l13;
m1117 = l14;
m1121 = l17;
m1115 = JUNK_S(6);
goto tail62;
}
{
u32 v279 = At<u32>((void*)v278, 0x18);
if (v279 != v276) {
m1110 = l11;
m1111 = l12;
m1114 = l13;
m1117 = l14;
m1121 = l17;
m1115 = JUNK_S(6);
goto tail62;
}
u32 v280 = (u32)At<u8>((void*)v278, 0x1C);
At<f32>(frame, 0x2C) = l13;
u32 t249 = (u32)(v280 & 0x6u);
f32 m1095;
f32 m1098;
u64 m1102;
u64 m1086;
u64 m1105;
u32 m1106;
u64 m1090;
f32 m1099;
f32 m1100;
if (t249 != 0x2u) {
m1086 = l14;
m1090 = l17;
goto tail64;
}
{
u64 v281 = At<u64>((void*)v278, 0x0);
u64 v282 = At<u64>((void*)v281, 0x10);
u64 r27 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v282)(v278, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), l13, JUNK_S(5), JUNK_S(6), JUNK_S(7));
if ((u32)r27 != 0xF0240D23u) {
m1086 = r27;
m1090 = (u64)(u32)l17;
goto tail64;
}
At<u64>(frame, 0x390) = 0x3F800000BF800000;
At<u64>(frame, 0x398) = 0x3F800000;
u32 v283 = At<u32>((void*)v278, 0x170);
u32 v284 = At<u32>((void*)v278, 0x100);
u32 t250 = (u32)(v284 - 0x1u);
f32 m844;
if (v283 == 0x3u) {
u64 v285 = At<u64>(frame, 0x18);
f32 r28 = ((f32 (*)(u64, u64, u32, u64, void*, f32))Fn_71001A11A0)((u64)((u64)v278 + 0xC0), v285, 0x0, (u64)t250, (frame + 0x390), 0.0f);
m844 = r28;
} else {
u64 v286 = At<u64>(frame, 0x18);
f32 r29 = ((f32 (*)(u64, u64, u64, u64, void*, f32))Fn_710009D860)((u64)((u64)v278 + 0xC0), v286, 0x0, (u64)t250, (frame + 0x390), 0.0f);
m844 = r29;
}
f32 v287 = At<f32>(frame, 0x48);
At<u64>(frame, 0x390) = 0x3F800000BF800000;
At<u64>(frame, 0x398) = 0x3F800000;
u32 v288 = At<u32>((void*)v278, 0x170);
u32 v289 = At<u32>((void*)v278, 0x100);
u32 t251 = (u32)(v289 - 0x1u);
f32 m850;
if (v288 == 0x3u) {
f32 r30 = ((f32 (*)(u64, u64, u64, u64, void*, f32))Fn_71001A11A0)((u64)((u64)v278 + 0xC0), (u64)(u64)(frame + 0x13C), 0x0, (u64)t251, (frame + 0x390), m844);
m850 = r30;
} else {
f32 r31 = ((f32 (*)(u64, u64, u64, u64, void*, f32))Fn_710009D860)((u64)((u64)v278 + 0xC0), (u64)(u64)(frame + 0x13C), 0x0, (u64)t251, (frame + 0x390), m844);
m850 = r31;
}
Floats3f r32 = Fn_710009BEF8((u64)((u64)v278 + 0xC0), m844);
At<f32>(frame, 0x24) = r32.f1;
At<f32>(frame, 0x28) = r32.f0;
f32 v290 = At<f32>(frame, 0xE0);
At<f32>(frame, 0x20) = r32.f2;
At<f32>(frame, 0x0) = m850;
f32 t252 = (v290 <= v192) ? m850 : m844;
Floats3f r33 = Fn_710020AA48((u8*)v278 + 0xC0, 0x0, t252);
f32 v291 = At<f32>(frame, 0x4C);
f32 t253 = v287 * r33.f1;
f32 v292 = At<f32>(frame, 0x64);
At<f32>(frame, 0xD0) = m844;
f32 t254 = __builtin_elementwise_fma(r33.f0, v291, t253);
f32 t255 = __builtin_elementwise_fma(r33.f2, v292, t254);
f32 t256 = v291 * t255;
f32 t257 = r33.f0 - t256;
u32 t258 = __builtin_bit_cast(u32, t257);
v4f m873;
f32 m874;
f32 m870;
if ((u32)(0x7F800000u & (u32)~t258) == 0) {
goto tail65;
}
{
f32 t259 = v287 * t255;
f32 t260 = r33.f1 - t259;
u32 t261 = __builtin_bit_cast(u32, t260);
if ((u32)(0x7F800000u & (u32)~t261) == 0) {
goto tail65;
}
f32 v293 = At<f32>(frame, 0x64);
f32 t262 = v293 * t255;
f32 t263 = r33.f2 - t262;
u32 t264 = __builtin_bit_cast(u32, t263);
if ((u32)(0x7F800000u & (u32)~t264) == 0) {
goto tail65;
}
f32 t265 = t260 * t260;
f32 t266 = __builtin_elementwise_fma(t257, t257, t265);
f32 v294 = At<f32>(G_71013BE960, 0);
f32 t267 = __builtin_elementwise_fma(t263, t263, t266);
v4f m861;
f32 m862;
f32 m858;
if (!(t267 >= v294)) {
m861 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m862 = 0.0f;
m858 = 0.0f;
} else {
v4f t268 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t260, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t257, vdupq_n_f32(0), 0), 1);
f64 t269 = __builtin_bit_cast(f64, (u64)t264);
v4f t270 = vcombine_f32(vget_low_f32(vmulq_f32(t268, t268)), vdup_n_f32(0));
v4f t271 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t269, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t268), 1));
v4f t272 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t269, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t269, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t273 = vcombine_f32(vget_low_f32(vaddq_f32(t272, t270)), vdup_n_f32(0));
v4f t274 = vcombine_f32(vpadd_f32(vget_low_f32(t273), vget_low_f32(t273)), vdup_n_f32(0));
v4f t275 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t274)), vdup_n_f32(0));
v4f t276 = vcombine_f32(vget_low_f32(vmulq_f32(t275, t275)), vdup_n_f32(0));
v4f t277 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t274, t276)), vdup_n_f32(0));
v4f t278 = vcombine_f32(vget_low_f32(vmulq_f32(t275, t277)), vdup_n_f32(0));
v4f t279 = vcombine_f32(vget_low_f32(vmulq_f32(t278, t278)), vdup_n_f32(0));
v4f t280 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t274, t279)), vdup_n_f32(0));
v4f t281 = vcombine_f32(vget_low_f32(vmulq_f32(t278, t280)), vdup_n_f32(0));
v4f t282 = vmulxq_laneq_f32(t271, t281, 0);
f32 t283 = vgetq_lane_f32(t282, 2);
f32 t284 = vgetq_lane_f32(t282, 1);
m861 = t282;
m862 = t284;
m858 = t283;
}
m873 = m861;
m874 = m862;
m870 = m858;
goto tail67;
}
tail65:;
{
m873 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m874 = 0.0f;
m870 = 0.0f;
}
tail67:;
f32 v295 = At<f32>(frame, 0xE0);
v4f m947;
f32 m1057;
if (!(v295 <= v192)) {
m947 = m873;
goto tail68;
}
{
u64 v296 = self->mUnk30;
f32 v297 = At<f32>(frame, 0x0);
At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m873), 0);
At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m873), 1);
f32 v298 = At<f32>((void*)v296, 0x1B0);
Floats3f r34 = Fn_710009BEF8((u64)((u64)v278 + 0xC0), v297);
u64 v299 = self->mUnk30;
u64 v300 = At<u64>(frame, 0x0);
u64 v301 = At<u64>(frame, 0x8);
f32 v302 = At<f32>((void*)v299, 0x1B0);
if (!(v302 > 0.0f)) {
m947 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v300), vcreate_u64(v301)));
goto tail68;
}
f32 v303 = At<f32>(frame, 0x20);
f32 t285 = r34.f2 - v303;
f32 v304 = At<f32>(frame, 0x28);
f32 t286 = r34.f0 - v304;
f32 v305 = At<f32>(frame, 0x24);
f32 t287 = r34.f1 - v305;
f32 t288 = t287 * t287;
f32 v306 = At<f32>(frame, 0xC0);
f32 t289 = __builtin_elementwise_fma(t286, t286, t288);
f32 t290 = __builtin_elementwise_fma(t285, t285, t289);
f32 t291 = v306 * v298;
f32 t292 = t291 * t291;
f32 m937;
if (!(t290 < t292)) {
m947 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v300), vcreate_u64(v301)));
goto tail68;
} else {
goto tail70;
}
tail70:;
{
u32 v307 = self->mUnkB4;
u32 v308 = At<u32>((void*)l18, 0x0);
f32 m923;
if (v307 != v308) {
m923 = 0.0f;
} else {
u64 v309 = At<u64>(frame, 0x118);
f32 v310 = At<f32>((void*)v309, 0x0);
Floats3f r35 = Fn_710020AA48((u8*)v278 + 0xC0, 0x0, v310);
f32 v311 = At<f32>(frame, 0x48);
f32 v312 = At<f32>(frame, 0x4C);
f32 t293 = v311 * r35.f1;
f32 v313 = At<f32>(frame, 0x64);
f32 t294 = __builtin_elementwise_fma(r35.f0, v312, t293);
f32 t295 = __builtin_elementwise_fma(r35.f2, v313, t294);
f32 t296 = v312 * t295;
f32 t297 = r35.f0 - t296;
u32 t298 = __builtin_bit_cast(u32, t297);
f32 m898;
f32 m908;
f32 m900;
f32 m897;
f32 m907;
v4f m903;
f32 m894;
f32 m902;
f32 m905;
if ((u32)(0x7F800000u & (u32)~t298) == 0) {
f32 v314 = At<f32>(frame, 0xA8);
f32 v315 = At<f32>(frame, 0xAC);
f32 v316 = At<f32>(frame, 0xA4);
m898 = v314;
m897 = v315;
m894 = v316;
goto tail72;
}
{
f32 t299 = v311 * t295;
f32 v317 = At<f32>(frame, 0xA8);
f32 v318 = At<f32>(frame, 0xAC);
f32 v319 = At<f32>(frame, 0xA4);
f32 t300 = r35.f1 - t299;
u32 t301 = __builtin_bit_cast(u32, t300);
f32 m886;
v4f m888;
f32 m890;
if ((u32)(0x7F800000u & (u32)~t301) == 0) {
goto tail73;
}
{
f32 v320 = At<f32>(frame, 0x64);
f32 t302 = v320 * t295;
f32 t303 = r35.f2 - t302;
u32 t304 = __builtin_bit_cast(u32, t303);
if ((u32)(0x7F800000u & (u32)~t304) == 0) {
goto tail73;
}
f32 t305 = t300 * t300;
f32 t306 = __builtin_elementwise_fma(t297, t297, t305);
f32 t307 = __builtin_elementwise_fma(t303, t303, t306);
f32 v321 = At<f32>(G_71013BE960, 0);
f32 m877;
v4f m879;
f32 m881;
if (!(t307 >= v321)) {
m877 = 0.0f;
m879 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m881 = 0.0f;
} else {
v4f t308 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t300, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t297, vdupq_n_f32(0), 0), 1);
f64 t309 = __builtin_bit_cast(f64, (u64)t304);
v4f t310 = vcombine_f32(vget_low_f32(vmulq_f32(t308, t308)), vdup_n_f32(0));
v4f t311 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t309, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t308), 1));
v4f t312 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t309, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t309, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t313 = vcombine_f32(vget_low_f32(vaddq_f32(t312, t310)), vdup_n_f32(0));
v4f t314 = vcombine_f32(vpadd_f32(vget_low_f32(t313), vget_low_f32(t313)), vdup_n_f32(0));
v4f t315 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t314)), vdup_n_f32(0));
v4f t316 = vcombine_f32(vget_low_f32(vmulq_f32(t315, t315)), vdup_n_f32(0));
v4f t317 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t314, t316)), vdup_n_f32(0));
v4f t318 = vcombine_f32(vget_low_f32(vmulq_f32(t315, t317)), vdup_n_f32(0));
v4f t319 = vcombine_f32(vget_low_f32(vmulq_f32(t318, t318)), vdup_n_f32(0));
v4f t320 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t314, t319)), vdup_n_f32(0));
v4f t321 = vcombine_f32(vget_low_f32(vmulq_f32(t318, t320)), vdup_n_f32(0));
v4f t322 = vmulxq_laneq_f32(t311, t321, 0);
f32 t323 = vgetq_lane_f32(t322, 2);
f32 t324 = vgetq_lane_f32(t322, 1);
m877 = t324;
m879 = t322;
m881 = t323;
}
m886 = m877;
m888 = m879;
m890 = m881;
goto tail74;
}
tail73:;
{
m898 = v317;
m897 = v318;
m894 = v319;
goto tail72;
}
tail74:;
m908 = v317;
m900 = m886;
m907 = v318;
m903 = m888;
m902 = v319;
m905 = m890;
goto tail75;
}
tail72:;
{
m908 = m898;
m900 = 0.0f;
m907 = m897;
m903 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m902 = m894;
m905 = 0.0f;
}
tail75:;
f32 t325 = m908 * m900;
f32 t326 = __builtin_elementwise_fma(m907, vgetq_lane_f32(m903, 0), t325);
f32 v322 = At<f32>(frame, 0xC0);
f32 t327 = __builtin_elementwise_fma(m902, m905, t326);
f32 m913;
if (t327 >= v322) {
m913 = m742;
} else {
f32 v323 = At<f32>(frame, 0xC0);
f32 t328 = -(v323);
f32 m911;
if (!(t327 <= t328)) {
m911 = 0.0f;
} else {
f32 t329 = -(m742);
m911 = t329;
}
m913 = m911;
}
m923 = m913;
}
m937 = m923;
}
m1057 = m937;
goto tail76;
}
tail68:;
{
f32 v324 = At<f32>(frame, 0xA8);
f32 v325 = At<f32>(frame, 0xAC);
f32 t330 = v324 * m874;
f32 t331 = __builtin_elementwise_fma(v325, vgetq_lane_f32(m947, 0), t330);
f32 v326 = At<f32>(frame, 0xA4);
f32 t332 = __builtin_elementwise_fma(v326, m870, t331);
f32 v327 = At<f32>(frame, 0xC0);
f32 m1042;
if (!(t332 >= v327)) {
f32 v328 = At<f32>(frame, 0xC0);
f32 t333 = -(m742);
f32 t334 = -(v328);
f32 t335 = (!(t332 <= t334)) ? 0.0f : t333;
f32 v329 = At<f32>(frame, 0xE0);
f32 m1028;
if (!(v329 <= v192)) {
m1028 = t335;
} else {
f32 m1014;
if (t332 <= t334) {
m1014 = t335;
} else {
u32 v330 = self->mUnkB4;
u32 v331 = At<u32>((void*)l18, 0x0);
f32 m1000;
if (v330 != v331) {
m1000 = 0.0f;
} else {
u64 v332 = At<u64>(frame, 0x118);
f32 v333 = At<f32>((void*)v332, 0x0);
Floats3f r36 = Fn_710020AA48((u8*)v278 + 0xC0, 0x0, v333);
f32 v334 = At<f32>(frame, 0x48);
f32 v335 = At<f32>(frame, 0x4C);
f32 t336 = v334 * r36.f1;
f32 v336 = At<f32>(frame, 0x64);
f32 t337 = __builtin_elementwise_fma(r36.f0, v335, t336);
f32 t338 = __builtin_elementwise_fma(r36.f2, v336, t337);
f32 t339 = v335 * t338;
f32 t340 = r36.f0 - t339;
u32 t341 = __builtin_bit_cast(u32, t340);
f32 m975;
f32 m985;
f32 m977;
f32 m974;
f32 m984;
v4f m980;
f32 m971;
f32 m979;
f32 m982;
if ((u32)(0x7F800000u & (u32)~t341) == 0) {
f32 v337 = At<f32>(frame, 0xA8);
f32 v338 = At<f32>(frame, 0xAC);
f32 v339 = At<f32>(frame, 0xA4);
m975 = v337;
m974 = v338;
m971 = v339;
goto tail77;
}
{
f32 t342 = v334 * t338;
f32 v340 = At<f32>(frame, 0xA8);
f32 v341 = At<f32>(frame, 0xAC);
f32 v342 = At<f32>(frame, 0xA4);
f32 t343 = r36.f1 - t342;
u32 t344 = __builtin_bit_cast(u32, t343);
f32 m963;
v4f m965;
f32 m967;
if ((u32)(0x7F800000u & (u32)~t344) == 0) {
goto tail78;
}
{
f32 v343 = At<f32>(frame, 0x64);
f32 t345 = v343 * t338;
f32 t346 = r36.f2 - t345;
u32 t347 = __builtin_bit_cast(u32, t346);
if ((u32)(0x7F800000u & (u32)~t347) == 0) {
goto tail78;
}
f32 t348 = t343 * t343;
f32 t349 = __builtin_elementwise_fma(t340, t340, t348);
f32 t350 = __builtin_elementwise_fma(t346, t346, t349);
f32 v344 = At<f32>(G_71013BE960, 0);
f32 m954;
v4f m956;
f32 m958;
if (!(t350 >= v344)) {
m954 = 0.0f;
m956 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m958 = 0.0f;
} else {
v4f t351 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t343, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t340, vdupq_n_f32(0), 0), 1);
f64 t352 = __builtin_bit_cast(f64, (u64)t347);
v4f t353 = vcombine_f32(vget_low_f32(vmulq_f32(t351, t351)), vdup_n_f32(0));
v4f t354 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t352, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t351), 1));
v4f t355 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t352, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t352, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t356 = vcombine_f32(vget_low_f32(vaddq_f32(t355, t353)), vdup_n_f32(0));
v4f t357 = vcombine_f32(vpadd_f32(vget_low_f32(t356), vget_low_f32(t356)), vdup_n_f32(0));
v4f t358 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t357)), vdup_n_f32(0));
v4f t359 = vcombine_f32(vget_low_f32(vmulq_f32(t358, t358)), vdup_n_f32(0));
v4f t360 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t357, t359)), vdup_n_f32(0));
v4f t361 = vcombine_f32(vget_low_f32(vmulq_f32(t358, t360)), vdup_n_f32(0));
v4f t362 = vcombine_f32(vget_low_f32(vmulq_f32(t361, t361)), vdup_n_f32(0));
v4f t363 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t357, t362)), vdup_n_f32(0));
v4f t364 = vcombine_f32(vget_low_f32(vmulq_f32(t361, t363)), vdup_n_f32(0));
v4f t365 = vmulxq_laneq_f32(t354, t364, 0);
f32 t366 = vgetq_lane_f32(t365, 2);
f32 t367 = vgetq_lane_f32(t365, 1);
m954 = t367;
m956 = t365;
m958 = t366;
}
m963 = m954;
m965 = m956;
m967 = m958;
goto tail79;
}
tail78:;
{
m975 = v340;
m974 = v341;
m971 = v342;
goto tail77;
}
tail79:;
m985 = v340;
m977 = m963;
m984 = v341;
m980 = m965;
m979 = v342;
m982 = m967;
goto tail80;
}
tail77:;
{
m985 = m975;
m977 = 0.0f;
m984 = m974;
m980 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m979 = m971;
m982 = 0.0f;
}
tail80:;
f32 t368 = m985 * m977;
f32 t369 = __builtin_elementwise_fma(m984, vgetq_lane_f32(m980, 0), t368);
f32 v345 = At<f32>(frame, 0xC0);
f32 t370 = __builtin_elementwise_fma(m979, m982, t369);
f32 m990;
if (t370 >= v345) {
m990 = m742;
} else {
f32 v346 = At<f32>(frame, 0xC0);
f32 t371 = -(v346);
f32 m988;
if (!(t370 <= t371)) {
m988 = 0.0f;
} else {
f32 t372 = -(m742);
m988 = t372;
}
m990 = m988;
}
m1000 = m990;
}
m1014 = m1000;
}
m1028 = m1014;
}
m1042 = m1028;
} else {
m1042 = m742;
}
m1057 = m1042;
}
tail76:;
f32 v347 = At<f32>(frame, 0x104);
f32 v348 = At<f32>(frame, 0xD0);
f32 t373 = __builtin_elementwise_fma(m1057, v347, v348);
u32 v349 = (u32)At<u8>((void*)v278, 0xC8);
f32 m1064;
f32 m1066;
if (((v349 >> 0) & 1) != 0) {
f32 v350 = At<f32>((void*)v278, 0x168);
f32 v351 = At<f32>(frame, 0xE0);
f32 m1063;
if (t373 < 0.0f) {
f32 t374 = t373 + v350;
m1063 = t374;
} else {
f32 m1062;
if (!(t373 >= v350)) {
m1062 = t373;
} else {
f32 t375 = t373 - v350;
m1062 = t375;
}
m1063 = m1062;
}
m1064 = m1063;
m1066 = v351;
} else {
f32 v352 = At<f32>(frame, 0xE0);
m1064 = t373;
m1066 = v352;
}
Floats3f r37 = Fn_710009BEF8((u64)((u64)v278 + 0xC0), m1064);
u64 xj37_0 = JUNK_X(0);
u32 v353 = self->mUnkB4;
u32 v354 = At<u32>((void*)l18, 0x0);
f32 m1067;
if (v353 != v354) {
m1067 = 0.0f;
} else {
u64 v355 = self->mUnk30;
f32 v356 = At<f32>((void*)v355, 0x1B4);
m1067 = v356;
}
f32 t376 = r37.f0 - t199;
f32 t377 = r37.f1 - t200;
f32 v357 = At<f32>(frame, 0x2C);
f32 t378 = r37.f2 - t201;
f32 t379 = t377 * t377;
f32 t380 = __builtin_elementwise_fma(t376, t376, t379);
f32 t381 = __builtin_elementwise_fma(t378, t378, t380);
f32 t382 = t381 - m1067;
if (!(t382 < v357)) {
m1110 = m1066;
m1111 = 1.0f;
m1114 = v357;
m1117 = xj37_0;
m1121 = (u64)(u32)l17;
m1115 = t379;
goto tail62;
}
f32 m1077;
u64 m1079;
u32 m1080;
f32 m1072;
f32 m1078;
if (v353 == v354) {
m1072 = JUNK_S(5);
goto tail81;
}
{
if (m1066 <= v192) {
m1072 = JUNK_S(5);
goto tail81;
}
if (!((u32)(v353 + 0x1u) != 0)) {
m1072 = JUNK_S(5);
goto tail81;
}
f32 v358 = At<f32>((void*)v194, 0x3C);
f32 v359 = At<f32>((void*)v194, 0x40);
f32 v360 = At<f32>(frame, 0x28);
f32 t383 = v360 - v358;
f32 v361 = At<f32>(frame, 0x20);
f32 v362 = At<f32>(frame, 0x24);
f32 t384 = v362 - v359;
f32 v363 = At<f32>((void*)v194, 0x44);
f32 t385 = v361 - v363;
f32 t386 = t384 * t384;
f32 t387 = __builtin_elementwise_fma(t383, t383, t386);
f32 v364 = At<f32>(self, 0x94);
f32 t388 = __builtin_elementwise_fma(t385, t385, t387);
f32 v365 = At<f32>(frame, 0x104);
f32 t389 = v364 * v365;
f32 t390 = t389 * t389;
if (!(!(t388 <= t390))) {
m1072 = t386;
goto tail81;
}
m1077 = v357;
m1079 = l16;
m1080 = (u32)l17;
m1078 = t386;
goto tail84;
}
tail81:;
{
f32 v366 = At<f32>(frame, 0x24);
At<f32>(self, 0x98) = m1057;
f32 v367 = At<f32>(frame, 0x28);
At<f32>(frame, 0x98) = v366;
f32 v368 = At<f32>(frame, 0x20);
f32 v369 = At<f32>(frame, 0xD0);
u32 v370 = At<u32>((void*)l18, 0x0);
At<f32>(frame, 0x90) = v369;
At<f32>(frame, 0x9C) = v368;
At<f32>(frame, 0xA0) = v367;
m1077 = t382;
m1079 = v278;
m1080 = v370;
m1078 = m1072;
}
tail84:;
m1095 = m1066;
m1098 = m1077;
m1102 = xj37_0;
m1105 = m1079;
m1106 = m1080;
m1099 = m1078;
m1100 = t379;
goto tail85;
}
tail64:;
{
f32 v371 = At<f32>(frame, 0x2C);
m1110 = l11;
m1111 = l12;
m1114 = v371;
m1117 = m1086;
m1121 = m1090;
m1115 = JUNK_S(6);
goto tail62;
}
tail85:;
m1126 = m1095;
m1127 = 1.0f;
m1130 = m1098;
m1134 = m1102;
m1138 = m1105;
m1139 = (u64)m1106;
m1131 = m1099;
m1132 = m1100;
goto tail86;
}
tail62:;
{
m1126 = m1110;
m1127 = m1111;
m1130 = m1114;
m1134 = m1117;
m1138 = l16;
m1139 = m1121;
m1131 = JUNK_S(5);
m1132 = m1115;
}
tail86:;
m1143 = m1126;
m1144 = m1127;
m1147 = m1130;
m1151 = m1134;
m1156 = m1138;
m1157 = m1139;
m1148 = m1131;
m1149 = m1132;
}
u64 t391 = (u64)(l15 - 0x4ull);
if (l15 != 0x4ull) {
f32 nl11 = m1143;
f32 nl12 = m1144;
f32 nl13 = m1147;
u64 nl14 = m1151;
u64 nl15 = t391;
u64 nl16 = m1156;
u64 nl17 = m1157;
u64 nl18 = (u64)((u64)l18 + 0x4);
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
l16 = nl16;
l17 = nl17;
l18 = nl18;
continue;
} else {
m1166 = m1147;
m1167 = m1148;
m1168 = m1149;
m1176 = m1156;
m1177 = m1157;
m1163 = m1144;
m1162 = m1143;
m1170 = m1151;
break;
}
}
u64 v372 = At<u64>(frame, 0x1E8);
u64 m1200;
f32 m1196;
f32 m1197;
f32 m1198;
u64 m1199;
if (v372 != 0) {
u64 v373 = At<u64>(G_710182C348, 0x10);
u64 v374 = At<u64>(G_710182C348, 0);
u64 t392 = (u64)(v372 - v374);
u64 t393 = (u64)(t392 >> 17);
u64 t394 = (u64)(t393 & 0x7FFFFFFFFFF8ull);
u64 t395 = (u64)((u8*)v373) + t394;
u64 v375 = At<u64>((void*)t395, 0x0);
u64 v376 = At<u64>(G_710182C348, 0x20);
u64 t396 = (u64)((v375 == 0x0ull) ? v376 : v375);
u64 m1188;
f32 m1184;
f32 m1185;
f32 m1186;
u64 m1187;
if (t396 == 0) {
m1188 = v372;
m1184 = m1166;
m1185 = m1167;
m1186 = m1168;
m1187 = t396;
} else {
u64 v377 = At<u64>((void*)t396, 0x0);
u64 v378 = At<u64>((void*)v377, 0x30);
Pair2 p38 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v378)(t396, v372, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1166, m1167, m1168, JUNK_S(7));
u64 r38 = p38.x;
u64 y38 = p38.y;
m1188 = y38;
m1184 = JUNK_S(4);
m1185 = JUNK_S(5);
m1186 = JUNK_S(6);
m1187 = r38;
}
m1200 = m1188;
m1196 = m1184;
m1197 = m1185;
m1198 = m1186;
m1199 = m1187;
} else {
m1200 = v372;
m1196 = m1166;
m1197 = m1167;
m1198 = m1168;
m1199 = m1170;
}
f32 v379 = At<f32>(frame, 0x100);
u64 v380 = At<u64>(frame, 0xB0);
u64 v381 = At<u64>(frame, 0xE8);
if (m1176 != 0) {
m1322 = v379;
m1325 = m1163;
m1339 = v381;
m1324 = m1162;
m1342 = m1177;
m1341 = m1176;
m1344 = v380;
m1343 = (u64)(u64)(frame + 0x358);
goto tail55;
} else {
m1224 = m1177;
m1217 = m1200;
m1211 = m1196;
m1212 = m1197;
m1213 = m1198;
m1214 = JUNK_S(7);
m1207 = m1163;
m1226 = v380;
m1216 = m1199;
goto tail61;
}
}
tail61:;
{
u32 v382 = self->mUnkB4;
f32 m1259;
u64 m1267;
if (v382 == (u32)m1224) {
m1259 = m1207;
m1267 = m1216;
} else {
self->mUnkB4 = (u32)m1224;
u64 v383 = self->mUnkC0;
u64 m1239;
f32 m1234;
f32 m1235;
f32 m1236;
f32 m1237;
if (v383 != 0) {
self->mUnkC0 = 0x0;
u64 v384 = At<u64>((void*)v383, 0x0);
u64 v385 = At<u64>((void*)v384, 0x8);
Pair2 p39 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v385)(v383, m1217, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1211, m1212, m1213, m1214);
u64 r39 = p39.x;
u64 y39 = p39.y;
m1239 = y39;
m1234 = JUNK_S(4);
m1235 = JUNK_S(5);
m1236 = JUNK_S(6);
m1237 = JUNK_S(7);
} else {
m1239 = m1217;
m1234 = m1211;
m1235 = m1212;
m1236 = m1213;
m1237 = m1214;
}
u64 v386 = self->mUnkC8;
u64 m1252;
if (v386 == 0) {
m1252 = v386;
} else {
self->mUnkC8 = 0x0;
u64 v387 = At<u64>((void*)v386, 0x0);
u64 v388 = At<u64>((void*)v387, 0x8);
u64 r40 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v388)(v386, m1239, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1234, m1235, m1236, m1237);
m1252 = r40;
}
m1259 = 1.0f;
m1267 = m1252;
}
m1275 = m1259;
m1294 = m1226;
m1284 = m1267;
}
m1300 = m1275;
m1319 = m1294;
m1309 = m1284;
}
m3379 = m1300;
m3401 = m1319;
m3390 = m1309;
goto tail89;
}
tail55:;
{
u64 v392 = self->mUnk30;
f32 r41 = Fn_EvaluateCurveRaw((u8*)v392 + 0x60, m1322, 0x0);
u32 v393 = (u32)(s8)At<u8>((void*)v392, 0x8A);
f32 m1374;
f32 m1371;
u64 m1378;
f32 m1373;
u64 m1379;
if (v393 == 0x1u) {
f32 v394 = At<f32>((void*)v392, 0x80);
f32 v395 = At<f32>((void*)v392, 0x84);
f32 t397 = v394 - r41;
f32 t398 = (t397 >= 0.0f) ? v394 : r41;
f32 t399 = t398 - v395;
f32 t400 = (t399 >= 0.0f) ? v395 : t398;
m1374 = m1325;
m1371 = t400;
m1378 = m1339;
m1373 = m1324;
m1379 = m1343;
} else {
f32 m1364;
f32 m1361;
u64 m1368;
f32 m1363;
u64 m1369;
if (v393 == 0x2u) {
f32 v396 = At<f32>((void*)v392, 0x80);
f32 v397 = At<f32>((void*)v392, 0x84);
f32 t401 = v397 - v396;
f32 m1350;
f32 m1354;
u64 m1359;
f32 m1355;
if (!(t401 > 0.0f)) {
m1350 = v396;
goto tail90;
}
{
f32 t402 = v397 + 1.1920928955078125e-07f;
if (r41 > t402) {
f32 t403 = r41 - v397;
f32 t404 = t403 / t401;
u32 t405 = (u32)(t404 != t404 ? 0 : t404 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t404 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t404);
u32 t406 = (u32)(t405 + 0x1u);
f32 t407 = (f32)(s32)t406;
f32 t408 = __builtin_elementwise_fma(-(t401), t407, r41);
m1350 = t408;
goto tail90;
}
f32 v398 = At<f32>(frame, 0xE0);
u64 v399 = At<u64>(frame, 0xE8);
f32 t409 = v396 + -1.1920928955078125e-07f;
f32 m1347;
if (!(r41 < t409)) {
m1347 = r41;
} else {
f32 t410 = r41 - v396;
f32 t411 = t410 / t401;
u32 t412 = (u32)(t411 != t411 ? 0 : t411 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t411 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t411);
u32 t413 = (u32)(((s32)(t412 - 0x0u) < 0) ? -t412 : t412);
u32 t414 = (u32)(t413 + 0x1u);
f32 t415 = (f32)(s32)t414;
f32 t416 = __builtin_elementwise_fma(t401, t415, r41);
m1347 = t416;
}
m1354 = m1347;
m1359 = v399;
m1355 = v398;
goto tail91;
}
tail90:;
{
f32 v400 = At<f32>(frame, 0xE0);
u64 v401 = At<u64>(frame, 0xE8);
m1354 = m1350;
m1359 = v401;
m1355 = v400;
}
tail91:;
m1364 = 1.0f;
m1361 = m1354;
m1368 = m1359;
m1363 = m1355;
m1369 = (u64)(u64)(frame + 0x358);
} else {
m1364 = m1325;
m1361 = r41;
m1368 = m1339;
m1363 = m1324;
m1369 = m1343;
}
m1374 = m1364;
m1371 = m1361;
m1378 = m1368;
m1373 = m1363;
m1379 = m1369;
}
f32 t417 = m1374 - m1371;
f32 v402 = At<f32>(frame, 0x104);
f32 r42 = Fn_powf(t417, v402);
f32 t418 = m1374 - r42;
u64 v403 = At<u64>(frame, 0x110);
u32 m1431;
f32 m1455;
f32 m1454;
u64 m1466;
f32 m1421;
f32 m1456;
f32 m1462;
u64 m1430;
u64 m1468;
u64 m1467;
f32 m1422;
f32 m1457;
if (v403 == 0) {
u32 v404 = self->mUnkB4;
At<u32>(frame, 0xD0) = 0x0;
m1431 = v404;
m1421 = m1373;
m1430 = m1379;
m1422 = m1374;
goto tail92;
}
{
f32 m1387;
if (m1378 == 0) {
m1387 = 0.0f;
} else {
u64 v405 = At<u64>((void*)m1378, 0x20);
u64 v406 = At<u64>(frame, 0x118);
u32 v407 = At<u32>((void*)v403, 0x170);
u64 v408 = At<u64>((void*)v405, 0x38);
f32 v409 = At<f32>((void*)v406, 0x0);
u32 v410 = At<u32>((void*)v403, 0x100);
At<u64>(frame, 0x150) = 0x3F800000BF800000;
At<u64>(frame, 0x158) = 0x3F800000;
u32 t419 = (u32)(v410 - 0x1u);
f32 m1381;
if (v407 == 0x3u) {
f32 r43 = ((f32 (*)(u64, u64, u32, u64, void*, f32))Fn_71001A11A0)((u64)((u64)v403 + 0xC0), (u64)((u64)v408 + 0x3C), 0x0, (u64)t419, (frame + 0x150), v409);
m1381 = r43;
} else {
f32 r44 = ((f32 (*)(u64, u64, u64, u64, void*, f32))Fn_710009D860)((u64)((u64)v403 + 0xC0), (u64)((u64)v408 + 0x3C), 0x0, (u64)t419, (frame + 0x150), v409);
m1381 = r44;
}
m1387 = m1381;
}
u32 v411 = self->mUnkB4;
At<f32>(frame, 0xD0) = m1387;
if (!(m1373 <= v192)) {
m1431 = v411;
m1421 = m1373;
m1430 = m1379;
m1422 = m1374;
goto tail92;
}
f32 m1406;
f32 m1405;
u64 m1414;
f32 m1407;
u64 m1416;
u32 m1415;
f32 m1408;
if (!((u32)m1342 != v411)) {
goto tail94;
}
{
u64 v412 = At<u64>(frame, 0x118);
f32 v413 = At<f32>((void*)v412, 0x0);
u32 v414 = (u32)At<u8>((void*)v403, 0xC8);
f32 t420 = m1387 - v413;
f32 t421 = __builtin_fabsf(m1387 - v413);
f32 m1396;
f32 m1398;
f32 m1395;
u64 m1401;
f32 m1397;
u64 m1402;
if (((v414 >> 0) & 1) != 0) {
f32 v415 = At<f32>((void*)v403, 0x168);
f32 t422 = v415 * 0.5f;
f32 m1394;
f32 m1393;
if (!(t421 > t422)) {
m1394 = t420;
m1393 = t421;
} else {
f32 t423 = v415 - t421;
f32 t424 = (t420 >= 0.0f) ? 1.0f : -1.0f;
f32 t425 = -(t424 * t423);
m1394 = t425;
m1393 = t423;
}
f32 v416 = At<f32>(frame, 0xE0);
u64 v417 = At<u64>(frame, 0x110);
m1396 = m1394;
m1398 = 1.0f;
m1395 = m1393;
m1401 = v417;
m1397 = v416;
m1402 = (u64)(u64)(frame + 0x358);
} else {
m1396 = t420;
m1398 = m1374;
m1395 = t421;
m1401 = v403;
m1397 = m1373;
m1402 = m1379;
}
f32 v418 = At<f32>(self, 0x94);
f32 t426 = (m1396 >= 0.0f) ? m1398 : -1.0f;
f32 t427 = m742 * t426;
f32 t428 = t427 - v418;
f32 t429 = __builtin_elementwise_fma(t428, t418, v418);
f32 t430 = (t429 >= 0.0f) ? m1398 : -1.0f;
f32 t431 = __builtin_fabsf(t429);
f32 v419 = At<f32>(frame, 0x104);
f32 t432 = t431 * v419;
f32 m1404;
f32 m1403;
if ((t426 == t430) ? !(t432 < m1395) : 0) {
m1431 = v411;
m1421 = m1397;
m1430 = m1402;
m1422 = m1398;
goto tail92;
} else {
At<f32>(self, 0x98) = t427;
goto tail95;
}
tail95:;
{
f32 v420 = At<f32>(self, 0x94);
f32 v421 = At<f32>(self, 0x98);
m1404 = v421;
m1403 = v420;
}
m1406 = m1404;
m1405 = m1403;
m1414 = m1401;
m1407 = m1397;
m1416 = m1402;
m1415 = v411;
m1408 = m1398;
goto tail97;
}
tail94:;
{
f32 v422 = At<f32>(self, 0x94);
f32 v423 = At<f32>(self, 0x98);
m1406 = v423;
m1405 = v422;
m1414 = m1341;
m1407 = m1373;
m1416 = m1379;
m1415 = (u32)m1342;
m1408 = m1374;
}
tail97:;
m1455 = m1406;
m1454 = m1405;
m1466 = m1414;
m1456 = m1407;
m1462 = 0.0f;
m1468 = m1416;
m1467 = (u64)m1415;
m1457 = m1408;
goto tail98;
}
tail92:;
{
f32 m1446;
f32 m1445;
f32 m1451;
u64 m1452;
if ((u32)m1342 == m1431) {
f32 v424 = At<f32>(self, 0x94);
f32 v425 = At<f32>(self, 0x98);
m1446 = v425;
m1445 = v424;
m1451 = 0.0f;
m1452 = (u64)(u32)m1342;
} else {
f32 v426 = At<f32>(frame, 0x90);
At<f32>(self, 0x9C) = v426;
f32 v427 = At<f32>(self, 0x94);
f32 v428 = At<f32>(self, 0x98);
f32 m1438;
if (!(v427 > 1.1920928955078125e-07f)) {
goto tail99;
}
{
f32 m1433;
if (!(v428 < -1.1920928955078125e-07f)) {
goto tail99;
} else {
goto tail100;
}
tail100:;
{
f32 t433 = -(v427);
At<f32>(self, 0x94) = t433;
m1433 = t433;
}
m1438 = m1433;
goto tail102;
}
tail99:;
{
f32 m1436;
if (!(v427 < -1.1920928955078125e-07f)) {
m1436 = v427;
} else {
f32 m1435;
if (!(v428 > 1.1920928955078125e-07f)) {
m1435 = v427;
} else {
f32 t434 = -(v427);
At<f32>(self, 0x94) = t434;
m1435 = t434;
}
m1436 = m1435;
}
m1438 = m1436;
}
tail102:;
u64 v429 = self->mUnk20;
f32 v430 = At<f32>(frame, 0x9C);
f32 v431 = At<f32>(frame, 0xA0);
f32 v432 = At<f32>(frame, 0x104);
f32 t435 = m1438 * v432;
u64 v433 = At<u64>((void*)v429, 0x38);
f32 v434 = At<f32>((void*)v433, 0x3C);
f32 v435 = At<f32>((void*)v433, 0x40);
f32 t436 = __builtin_fabsf(t435);
f32 t437 = v431 - v434;
f32 v436 = At<f32>(frame, 0x98);
f32 t438 = v436 - v435;
f32 v437 = At<f32>((void*)v433, 0x44);
f32 t439 = t437 * t437;
f32 t440 = v430 - v437;
f32 t441 = __builtin_elementwise_fma(t438, t438, t439);
f32 t442 = __builtin_elementwise_fma(t440, t440, t441);
f32 m1440;
if (!(t442 > 0.0f)) {
m1440 = 0.0f;
} else {
u64 v438 = At<u64>(frame, 0xF0);
u64 v439 = At<u64>(frame, 0xF8);
f64 v440 = At<f64>(G_71013BF2E0, 0);
v4f t443 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t442, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v438), vcreate_u64(v439))), 0);
v4f t444 = vcombine_f32(vget_low_f32(vmaxq_f32(t443, vreinterpretq_f32_f64(vsetq_lane_f64(v440, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t445 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t444)), vdup_n_f32(0));
v4f t446 = vcombine_f32(vget_low_f32(vmulq_f32(t445, t445)), vdup_n_f32(0));
v4f t447 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t444, t446)), vdup_n_f32(0));
v4f t448 = vcombine_f32(vget_low_f32(vmulq_f32(t445, t447)), vdup_n_f32(0));
v4f t449 = vcombine_f32(vget_low_f32(vmulq_f32(t448, t448)), vdup_n_f32(0));
v4f t450 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t444, t449)), vdup_n_f32(0));
v4f t451 = vcombine_f32(vget_low_f32(vmulq_f32(t448, t450)), vdup_n_f32(0));
f32 t452 = t442 * vgetq_lane_f32(t451, 0);
m1440 = t452;
}
f32 t453 = t436 - m1440;
f32 t454 = (t453 >= 0.0f) ? m1440 : t436;
f32 t455 = -(t454);
f32 t456 = (m1438 >= 0.0f) ? t454 : t455;
m1446 = v428;
m1445 = m1438;
m1451 = t456;
m1452 = m1342;
}
m1455 = m1446;
m1454 = m1445;
m1466 = m1341;
m1456 = m1421;
m1462 = m1451;
m1468 = m1430;
m1467 = m1452;
m1457 = m1422;
}
tail98:;
f32 t457 = m1455 - m1454;
u64 v441 = self->mUnk30;
f32 t458 = __builtin_elementwise_fma(t457, t418, m1454);
At<f32>(self, 0x94) = t458;
u32 v442 = (u32)At<u8>((void*)v441, 0x1EA);
u64 m2075;
f32 m2067;
if (v442 == 0) {
At<u16>(self, 0x10C) = 0x0;
At<u32>(self, 0x100) = 0x0;
self->mUnk108 = 0x0;
m2075 = m1468;
m2067 = m1457;
} else {
f32 v443 = At<f32>(frame, 0xD0);
u32 v444 = (u32)At<u8>((void*)v441, 0x1ED);
u32 v445 = (u32)At<u8>((void*)m1466, 0xC8);
f32 m1905;
f32 m1906;
u64 m2059;
f32 m2051;
if (((v445 >> 0) & 1) != 0) {
m1905 = m1456;
m1906 = v443;
goto tail103;
}
{
u32 v446 = (u32)At<u8>((void*)v441, 0x1EB);
f32 m1741;
f32 m1742;
u64 m1901;
if (!(v446 != 0)) {
m1741 = m1456;
m1742 = v443;
goto tail104;
}
{
f32 m1596;
f32 m1598;
f32 m1597;
u64 m1737;
if (!(v444 == 0)) {
u64 v483 = At<u64>(frame, 0x118);
f32 v484 = At<f32>(frame, 0xE0);
f32 v485 = At<f32>((void*)v483, 0x0);
f32 m1594;
f32 m1595;
if (!(v485 < v484)) {
m1594 = v484;
m1595 = v443;
} else {
m1594 = v485;
m1595 = 0.0f;
}
m1741 = m1594;
m1742 = m1595;
goto tail104;
}
{
u64 v447 = At<u64>(frame, 0x118);
f32 v448 = At<f32>((void*)v447, 0x0);
u32 v449 = (u32)At<u8>((void*)v441, 0x1EC);
if (!(v449 == 0)) {
f32 v450 = At<f32>((void*)m1466, 0x168);
f32 t459 = v450 - v448;
m1596 = t459;
m1598 = v448;
m1597 = v448;
goto tail105;
}
f32 v451 = At<f32>((void*)v441, 0x1E0);
u32 v452 = (u32)At<u8>(self, 0x10D);
f32 v453 = At<f32>(self, 0x100);
f32 v454 = At<f32>((void*)v441, 0x1D4);
u32 v455 = (u32)self->mUnk108;
u32 t460 = (u32)(((!(v451 <= v448)) ? v452 != 0x0u : 1) ? 1 : 0);
At<u8>(self, 0x10D) = (u8)t460;
u64 m1591;
if ((!(v451 <= v448)) ? v452 != 0x0u : 1) {
u32 m1564;
u64 m1577;
u64 m1553;
if (v455 != 0) {
At<u8>(self, 0x10C) = 0x0;
f32 v456 = At<f32>(frame, 0xDC);
f32 v457 = At<f32>((void*)v441, 0x1D8);
f32 v458 = At<f32>((void*)v441, 0x1DC);
f32 t461 = v457 + v458;
f32 v459 = At<f32>(self, 0x104);
f32 t462 = __builtin_fabsf(v459);
f32 m1471;
if (t462 < v456) {
u32 v460 = At<u32>(G_71018C724C, 0);
Fn_CEntityComponent_SendState(self, (u64)v460, m1344);
f32 v461 = At<f32>(self, 0x104);
m1471 = v461;
} else {
m1471 = v459;
}
f32 v462 = At<f32>(frame, 0x104);
f32 t463 = m1471 + v462;
At<f32>(self, 0x104) = t463;
if (t463 > t461) {
self->mUnk108 = 0x0;
u32 v463 = At<u32>(G_71018C7250, 0);
At<u8>(self, 0x10D) = 0x0;
m1564 = v463;
goto tail106;
}
if (!(t463 > v457)) {
f32 t464 = v457 - t463;
f32 v464 = At<f32>(self, 0x9C);
f32 t465 = 0.0f - v464;
f32 t466 = (t464 >= 0.0f) ? t464 : 0.0f;
f32 t467 = v448 / t466;
f32 t468 = (t466 > 0.0f) ? t467 : 0.0f;
f32 t469 = -(t468);
f32 t470 = (t465 >= 0.0f) ? t468 : t469;
At<f32>(self, 0x94) = t470;
} else {
At<u32>(self, 0x94) = 0x0;
}
m1553 = m1468;
} else {
u32 v465 = (u32)At<u8>(self, 0x10C);
u64 m1539;
if (v453 > v448) {
u64 m1491;
if (v465 == 0) {
At<u8>(self, 0x10C) = 0x1;
u32 v466 = At<u32>(G_71018C7244, 0);
Fn_CEntityComponent_SendState(self, (u64)v466, m1344);
u64 v467 = self->mUnk30;
m1491 = v467;
} else {
m1491 = v441;
}
f32 v468 = At<f32>((void*)m1491, 0x1D4);
f32 v469 = self->mUnkD4;
f32 t471 = v448 - v468;
f32 r47 = Fn_EvaluateCurveRaw((u8*)m1491 + 0x170, t471, 0x0);
u32 v470 = (u32)(s8)At<u8>((void*)m1491, 0x19A);
f32 m1513;
u64 m1518;
if (v470 == 0x1u) {
f32 v471 = At<f32>((void*)m1491, 0x190);
f32 t472 = v471 - r47;
f32 v472 = At<f32>((void*)m1491, 0x194);
f32 t473 = (t472 >= 0.0f) ? v471 : r47;
f32 t474 = t473 - v472;
f32 t475 = (t474 >= 0.0f) ? v472 : t473;
m1513 = t475;
m1518 = m1468;
} else {
f32 m1506;
u64 m1511;
if (v470 == 0x2u) {
f32 v473 = At<f32>((void*)m1491, 0x194);
f32 v474 = At<f32>((void*)m1491, 0x190);
f32 t476 = v473 - v474;
f32 m1501;
if (!(t476 > 0.0f)) {
m1501 = v474;
} else {
f32 t477 = v473 + 1.1920928955078125e-07f;
f32 m1497;
if (r47 > t477) {
f32 t478 = r47 - v473;
f32 t479 = t478 / t476;
u32 t480 = (u32)(t479 != t479 ? 0 : t479 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t479 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t479);
u32 t481 = (u32)(t480 + 0x1u);
f32 t482 = (f32)(s32)t481;
f32 t483 = __builtin_elementwise_fma(-(t476), t482, r47);
m1497 = t483;
} else {
f32 t484 = v474 + -1.1920928955078125e-07f;
f32 m1494;
if (!(r47 < t484)) {
m1494 = r47;
} else {
f32 t485 = r47 - v474;
f32 t486 = t485 / t476;
u32 t487 = (u32)(t486 != t486 ? 0 : t486 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t486 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t486);
u32 t488 = (u32)(((s32)(t487 - 0x0u) < 0) ? -t487 : t487);
u32 t489 = (u32)(t488 + 0x1u);
f32 t490 = (f32)(s32)t489;
f32 t491 = __builtin_elementwise_fma(t476, t490, r47);
m1494 = t491;
}
m1497 = m1494;
}
m1501 = m1497;
}
m1506 = m1501;
m1511 = (u64)(u64)(frame + 0x358);
} else {
m1506 = r47;
m1511 = m1468;
}
m1513 = m1506;
m1518 = m1511;
}
f32 t492 = v469 * m1513;
f32 v475 = self->mUnkD4;
f32 t493 = v475 - t492;
f32 v476 = At<f32>(self, 0x94);
f32 v477 = At<f32>(self, 0x98);
f32 t494 = __builtin_fabsf(v477);
f32 t495 = __builtin_fabsf(v476);
f32 t496 = (t494 < t492) ? 0.0f : t493;
if (t495 > t496) {
At<f32>(frame, 0xA0) = t496;
f32 v478 = At<f32>(frame, 0x104);
f32 v479 = At<f32>(G_71013BEC88, 0);
f32 t497 = v478 / v479;
f32 r48 = Fn_powf(t417, t497);
f32 v480 = At<f32>(frame, 0xA0);
f32 t498 = 1.0f - r48;
f32 v481 = At<f32>(self, 0x94);
f32 t499 = v480 - t495;
f32 t500 = __builtin_elementwise_fma(t499, t498, t495);
f32 t501 = __builtin_elementwise_fma(-(t499), t498, -(t495));
f32 t502 = (v481 >= 0.0f) ? t500 : t501;
At<f32>(self, 0x94) = t502;
}
if (!(v453 < v454)) {
if (!(!(v454 > v448))) {
At<u32>(self, 0x104) = 0x0;
self->mUnk108 = 0x1;
}
}
m1539 = m1518;
} else {
if (!(v465 == 0)) {
At<u8>(self, 0x10C) = 0x0;
u32 v482 = At<u32>(G_71018C7248, 0);
m1564 = v482;
goto tail106;
}
m1539 = m1468;
}
m1553 = m1539;
}
m1577 = m1553;
goto tail107;
tail106:;
{
Fn_CEntityComponent_SendState(self, (u64)m1564, m1344);
m1577 = m1468;
}
tail107:;
m1591 = m1577;
} else {
m1591 = m1468;
}
At<f32>(self, 0x100) = v448;
m1737 = m1591;
goto tail108;
}
tail105:;
{
f32 m1600;
f32 m1601;
if (!(m1596 < m1598)) {
m1600 = m1598;
m1601 = 0.0f;
} else {
m1600 = m1596;
m1601 = m1597;
}
f32 v486 = At<f32>((void*)v441, 0x1E0);
u32 v487 = (u32)At<u8>(self, 0x10D);
f32 v488 = At<f32>(self, 0x100);
f32 v489 = At<f32>((void*)v441, 0x1D4);
u32 v490 = (u32)self->mUnk108;
u32 t503 = (u32)(((!(v486 <= m1600)) ? v487 != 0x0u : 1) ? 1 : 0);
At<u8>(self, 0x10D) = (u8)t503;
u64 m1722;
if ((!(v486 <= m1600)) ? v487 != 0x0u : 1) {
u32 m1695;
u64 m1708;
u64 m1684;
if (v490 != 0) {
At<u8>(self, 0x10C) = 0x0;
f32 v491 = At<f32>(frame, 0xDC);
f32 v492 = At<f32>((void*)v441, 0x1D8);
f32 v493 = At<f32>((void*)v441, 0x1DC);
f32 t504 = v492 + v493;
f32 v494 = At<f32>(self, 0x104);
f32 t505 = __builtin_fabsf(v494);
f32 m1602;
if (t505 < v491) {
u32 v495 = At<u32>(G_71018C724C, 0);
Fn_CEntityComponent_SendState(self, (u64)v495, m1344);
f32 v496 = At<f32>(self, 0x104);
m1602 = v496;
} else {
m1602 = v494;
}
f32 v497 = At<f32>(frame, 0x104);
f32 t506 = m1602 + v497;
At<f32>(self, 0x104) = t506;
if (t506 > t504) {
self->mUnk108 = 0x0;
u32 v498 = At<u32>(G_71018C7250, 0);
At<u8>(self, 0x10D) = 0x0;
m1695 = v498;
goto tail109;
}
if (!(t506 > v492)) {
f32 t507 = v492 - t506;
f32 v499 = At<f32>(self, 0x9C);
f32 t508 = m1601 - v499;
f32 t509 = (t507 >= 0.0f) ? t507 : 0.0f;
f32 t510 = m1600 / t509;
f32 t511 = (t509 > 0.0f) ? t510 : 0.0f;
f32 t512 = -(t511);
f32 t513 = (t508 >= 0.0f) ? t511 : t512;
At<f32>(self, 0x94) = t513;
} else {
At<u32>(self, 0x94) = 0x0;
}
m1684 = m1468;
} else {
u32 v500 = (u32)At<u8>(self, 0x10C);
u64 m1670;
if (v488 > m1600) {
u64 m1622;
if (v500 == 0) {
At<u8>(self, 0x10C) = 0x1;
u32 v501 = At<u32>(G_71018C7244, 0);
Fn_CEntityComponent_SendState(self, (u64)v501, m1344);
u64 v502 = self->mUnk30;
m1622 = v502;
} else {
m1622 = v441;
}
f32 v503 = At<f32>((void*)m1622, 0x1D4);
f32 v504 = self->mUnkD4;
f32 t514 = m1600 - v503;
f32 r52 = Fn_EvaluateCurveRaw((u8*)m1622 + 0x170, t514, 0x0);
u32 v505 = (u32)(s8)At<u8>((void*)m1622, 0x19A);
f32 m1644;
u64 m1649;
if (v505 == 0x1u) {
f32 v506 = At<f32>((void*)m1622, 0x190);
f32 t515 = v506 - r52;
f32 v507 = At<f32>((void*)m1622, 0x194);
f32 t516 = (t515 >= 0.0f) ? v506 : r52;
f32 t517 = t516 - v507;
f32 t518 = (t517 >= 0.0f) ? v507 : t516;
m1644 = t518;
m1649 = m1468;
} else {
f32 m1637;
u64 m1642;
if (v505 == 0x2u) {
f32 v508 = At<f32>((void*)m1622, 0x194);
f32 v509 = At<f32>((void*)m1622, 0x190);
f32 t519 = v508 - v509;
f32 m1632;
if (!(t519 > 0.0f)) {
m1632 = v509;
} else {
f32 t520 = v508 + 1.1920928955078125e-07f;
f32 m1628;
if (r52 > t520) {
f32 t521 = r52 - v508;
f32 t522 = t521 / t519;
u32 t523 = (u32)(t522 != t522 ? 0 : t522 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t522 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t522);
u32 t524 = (u32)(t523 + 0x1u);
f32 t525 = (f32)(s32)t524;
f32 t526 = __builtin_elementwise_fma(-(t519), t525, r52);
m1628 = t526;
} else {
f32 t527 = v509 + -1.1920928955078125e-07f;
f32 m1625;
if (!(r52 < t527)) {
m1625 = r52;
} else {
f32 t528 = r52 - v509;
f32 t529 = t528 / t519;
u32 t530 = (u32)(t529 != t529 ? 0 : t529 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t529 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t529);
u32 t531 = (u32)(((s32)(t530 - 0x0u) < 0) ? -t530 : t530);
u32 t532 = (u32)(t531 + 0x1u);
f32 t533 = (f32)(s32)t532;
f32 t534 = __builtin_elementwise_fma(t519, t533, r52);
m1625 = t534;
}
m1628 = m1625;
}
m1632 = m1628;
}
m1637 = m1632;
m1642 = (u64)(u64)(frame + 0x358);
} else {
m1637 = r52;
m1642 = m1468;
}
m1644 = m1637;
m1649 = m1642;
}
f32 t535 = v504 * m1644;
f32 v510 = self->mUnkD4;
f32 t536 = v510 - t535;
f32 v511 = At<f32>(self, 0x94);
f32 v512 = At<f32>(self, 0x98);
f32 t537 = __builtin_fabsf(v512);
f32 t538 = __builtin_fabsf(v511);
f32 t539 = (t537 < t535) ? 0.0f : t536;
if (t538 > t539) {
At<f32>(frame, 0xA0) = t539;
f32 v513 = At<f32>(frame, 0x104);
f32 v514 = At<f32>(G_71013BEC88, 0);
f32 t540 = v513 / v514;
f32 r53 = Fn_powf(t417, t540);
f32 v515 = At<f32>(frame, 0xA0);
f32 t541 = 1.0f - r53;
f32 v516 = At<f32>(self, 0x94);
f32 t542 = v515 - t538;
f32 t543 = __builtin_elementwise_fma(t542, t541, t538);
f32 t544 = __builtin_elementwise_fma(-(t542), t541, -(t538));
f32 t545 = (v516 >= 0.0f) ? t543 : t544;
At<f32>(self, 0x94) = t545;
}
if (!(v488 < v489)) {
if (!(!(v489 > m1600))) {
At<u32>(self, 0x104) = 0x0;
self->mUnk108 = 0x1;
}
}
m1670 = m1649;
} else {
if (!(v500 == 0)) {
At<u8>(self, 0x10C) = 0x0;
u32 v517 = At<u32>(G_71018C7248, 0);
m1695 = v517;
goto tail109;
}
m1670 = m1468;
}
m1684 = m1670;
}
m1708 = m1684;
goto tail110;
tail109:;
{
Fn_CEntityComponent_SendState(self, (u64)m1695, m1344);
m1708 = m1468;
}
tail110:;
m1722 = m1708;
} else {
m1722 = m1468;
}
At<f32>(self, 0x100) = m1600;
m1737 = m1722;
}
tail108:;
m1901 = m1737;
goto tail111;
}
tail104:;
{
u32 v518 = (u32)At<u8>((void*)v441, 0x1EC);
f32 m1748;
f32 m1749;
u64 m1886;
if (v518 == 0) {
m1905 = m1741;
m1906 = m1742;
goto tail103;
} else {
u64 v519 = At<u64>(frame, 0x118);
f32 v520 = At<f32>((void*)m1466, 0x168);
f32 v521 = At<f32>((void*)v519, 0x0);
f32 t546 = v520 - v521;
f32 m1744;
f32 m1745;
if (!(v444 != 0)) {
goto tail113;
}
{
if (!(!(t546 < m1741))) {
goto tail113;
}
m1744 = m1741;
m1745 = m1742;
goto tail114;
}
tail113:;
{
m1744 = t546;
m1745 = v521;
}
tail114:;
m1748 = m1744;
m1749 = m1745;
goto tail112;
}
tail112:;
{
f32 v522 = At<f32>((void*)v441, 0x1E0);
u32 v523 = (u32)At<u8>(self, 0x10D);
f32 v524 = At<f32>(self, 0x100);
f32 v525 = At<f32>((void*)v441, 0x1D4);
u32 v526 = (u32)self->mUnk108;
u32 t547 = (u32)(((!(v522 <= m1748)) ? v523 != 0x0u : 1) ? 1 : 0);
At<u8>(self, 0x10D) = (u8)t547;
u64 m1871;
if ((!(v522 <= m1748)) ? v523 != 0x0u : 1) {
u32 m1844;
u64 m1857;
u64 m1833;
if (v526 != 0) {
At<u8>(self, 0x10C) = 0x0;
f32 v527 = At<f32>(frame, 0xDC);
f32 v528 = At<f32>((void*)v441, 0x1D8);
f32 v529 = At<f32>((void*)v441, 0x1DC);
f32 t548 = v528 + v529;
f32 v530 = At<f32>(self, 0x104);
f32 t549 = __builtin_fabsf(v530);
f32 m1751;
if (t549 < v527) {
u32 v531 = At<u32>(G_71018C724C, 0);
Fn_CEntityComponent_SendState(self, (u64)v531, m1344);
f32 v532 = At<f32>(self, 0x104);
m1751 = v532;
} else {
m1751 = v530;
}
f32 v533 = At<f32>(frame, 0x104);
f32 t550 = m1751 + v533;
At<f32>(self, 0x104) = t550;
if (t550 > t548) {
self->mUnk108 = 0x0;
u32 v534 = At<u32>(G_71018C7250, 0);
At<u8>(self, 0x10D) = 0x0;
m1844 = v534;
goto tail116;
}
if (!(t550 > v528)) {
f32 t551 = v528 - t550;
f32 v535 = At<f32>(self, 0x9C);
f32 t552 = m1749 - v535;
f32 t553 = (t551 >= 0.0f) ? t551 : 0.0f;
f32 t554 = m1748 / t553;
f32 t555 = (t553 > 0.0f) ? t554 : 0.0f;
f32 t556 = -(t555);
f32 t557 = (t552 >= 0.0f) ? t555 : t556;
At<f32>(self, 0x94) = t557;
} else {
At<u32>(self, 0x94) = 0x0;
}
m1833 = m1468;
} else {
u32 v536 = (u32)At<u8>(self, 0x10C);
u64 m1819;
if (v524 > m1748) {
u64 m1771;
if (v536 == 0) {
At<u8>(self, 0x10C) = 0x1;
u32 v537 = At<u32>(G_71018C7244, 0);
Fn_CEntityComponent_SendState(self, (u64)v537, m1344);
u64 v538 = self->mUnk30;
m1771 = v538;
} else {
m1771 = v441;
}
f32 v539 = At<f32>((void*)m1771, 0x1D4);
f32 v540 = self->mUnkD4;
f32 t558 = m1748 - v539;
f32 r57 = Fn_EvaluateCurveRaw((u8*)m1771 + 0x170, t558, 0x0);
u32 v541 = (u32)(s8)At<u8>((void*)m1771, 0x19A);
f32 m1793;
u64 m1798;
if (v541 == 0x1u) {
f32 v542 = At<f32>((void*)m1771, 0x190);
f32 t559 = v542 - r57;
f32 v543 = At<f32>((void*)m1771, 0x194);
f32 t560 = (t559 >= 0.0f) ? v542 : r57;
f32 t561 = t560 - v543;
f32 t562 = (t561 >= 0.0f) ? v543 : t560;
m1793 = t562;
m1798 = m1468;
} else {
f32 m1786;
u64 m1791;
if (v541 == 0x2u) {
f32 v544 = At<f32>((void*)m1771, 0x194);
f32 v545 = At<f32>((void*)m1771, 0x190);
f32 t563 = v544 - v545;
f32 m1781;
if (!(t563 > 0.0f)) {
m1781 = v545;
} else {
f32 t564 = v544 + 1.1920928955078125e-07f;
f32 m1777;
if (r57 > t564) {
f32 t565 = r57 - v544;
f32 t566 = t565 / t563;
u32 t567 = (u32)(t566 != t566 ? 0 : t566 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t566 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t566);
u32 t568 = (u32)(t567 + 0x1u);
f32 t569 = (f32)(s32)t568;
f32 t570 = __builtin_elementwise_fma(-(t563), t569, r57);
m1777 = t570;
} else {
f32 t571 = v545 + -1.1920928955078125e-07f;
f32 m1774;
if (!(r57 < t571)) {
m1774 = r57;
} else {
f32 t572 = r57 - v545;
f32 t573 = t572 / t563;
u32 t574 = (u32)(t573 != t573 ? 0 : t573 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t573 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t573);
u32 t575 = (u32)(((s32)(t574 - 0x0u) < 0) ? -t574 : t574);
u32 t576 = (u32)(t575 + 0x1u);
f32 t577 = (f32)(s32)t576;
f32 t578 = __builtin_elementwise_fma(t563, t577, r57);
m1774 = t578;
}
m1777 = m1774;
}
m1781 = m1777;
}
m1786 = m1781;
m1791 = (u64)(u64)(frame + 0x358);
} else {
m1786 = r57;
m1791 = m1468;
}
m1793 = m1786;
m1798 = m1791;
}
f32 t579 = v540 * m1793;
f32 v546 = self->mUnkD4;
f32 t580 = v546 - t579;
f32 v547 = At<f32>(self, 0x94);
f32 v548 = At<f32>(self, 0x98);
f32 t581 = __builtin_fabsf(v548);
f32 t582 = __builtin_fabsf(v547);
f32 t583 = (t581 < t579) ? 0.0f : t580;
if (t582 > t583) {
At<f32>(frame, 0xA0) = t583;
f32 v549 = At<f32>(frame, 0x104);
f32 v550 = At<f32>(G_71013BEC88, 0);
f32 t584 = v549 / v550;
f32 r58 = Fn_powf(t417, t584);
f32 v551 = At<f32>(frame, 0xA0);
f32 t585 = 1.0f - r58;
f32 v552 = At<f32>(self, 0x94);
f32 t586 = v551 - t582;
f32 t587 = __builtin_elementwise_fma(t586, t585, t582);
f32 t588 = __builtin_elementwise_fma(-(t586), t585, -(t582));
f32 t589 = (v552 >= 0.0f) ? t587 : t588;
At<f32>(self, 0x94) = t589;
}
if (!(v524 < v525)) {
if (!(!(v525 > m1748))) {
At<u32>(self, 0x104) = 0x0;
self->mUnk108 = 0x1;
}
}
m1819 = m1798;
} else {
if (!(v536 == 0)) {
At<u8>(self, 0x10C) = 0x0;
u32 v553 = At<u32>(G_71018C7248, 0);
m1844 = v553;
goto tail116;
}
m1819 = m1468;
}
m1833 = m1819;
}
m1857 = m1833;
goto tail117;
tail116:;
{
Fn_CEntityComponent_SendState(self, (u64)m1844, m1344);
m1857 = m1468;
}
tail117:;
m1871 = m1857;
} else {
m1871 = m1468;
}
At<f32>(self, 0x100) = m1748;
m1886 = m1871;
}
m1901 = m1886;
}
tail111:;
m2059 = m1901;
m2051 = 1.0f;
goto tail118;
}
tail103:;
{
u64 m2043;
f32 m2035;
if (v444 != 0) {
f32 v554 = At<f32>((void*)v441, 0x1E0);
u32 v555 = (u32)At<u8>(self, 0x10D);
f32 v556 = At<f32>(self, 0x100);
f32 v557 = At<f32>((void*)v441, 0x1D4);
u32 v558 = (u32)self->mUnk108;
u32 t590 = (u32)(((!(v554 <= m1905)) ? v555 != 0x0u : 1) ? 1 : 0);
At<u8>(self, 0x10D) = (u8)t590;
u64 m2028;
if ((!(v554 <= m1905)) ? v555 != 0x0u : 1) {
u32 m2001;
u64 m2014;
u64 m1990;
if (v558 != 0) {
At<u8>(self, 0x10C) = 0x0;
f32 v559 = At<f32>(frame, 0xDC);
f32 v560 = At<f32>((void*)v441, 0x1D8);
f32 v561 = At<f32>((void*)v441, 0x1DC);
f32 t591 = v560 + v561;
f32 v562 = At<f32>(self, 0x104);
f32 t592 = __builtin_fabsf(v562);
f32 m1908;
if (t592 < v559) {
u32 v563 = At<u32>(G_71018C724C, 0);
Fn_CEntityComponent_SendState(self, (u64)v563, m1344);
f32 v564 = At<f32>(self, 0x104);
m1908 = v564;
} else {
m1908 = v562;
}
f32 v565 = At<f32>(frame, 0x104);
f32 t593 = m1908 + v565;
At<f32>(self, 0x104) = t593;
if (t593 > t591) {
self->mUnk108 = 0x0;
u32 v566 = At<u32>(G_71018C7250, 0);
At<u8>(self, 0x10D) = 0x0;
m2001 = v566;
goto tail119;
}
if (!(t593 > v560)) {
f32 t594 = v560 - t593;
f32 v567 = At<f32>(self, 0x9C);
f32 t595 = m1906 - v567;
f32 t596 = (t594 >= 0.0f) ? t594 : 0.0f;
f32 t597 = m1905 / t596;
f32 t598 = (t596 > 0.0f) ? t597 : 0.0f;
f32 t599 = -(t598);
f32 t600 = (t595 >= 0.0f) ? t598 : t599;
At<f32>(self, 0x94) = t600;
} else {
At<u32>(self, 0x94) = 0x0;
}
m1990 = m1468;
} else {
u32 v568 = (u32)At<u8>(self, 0x10C);
u64 m1976;
if (v556 > m1905) {
u64 m1928;
if (v568 == 0) {
At<u8>(self, 0x10C) = 0x1;
u32 v569 = At<u32>(G_71018C7244, 0);
Fn_CEntityComponent_SendState(self, (u64)v569, m1344);
u64 v570 = self->mUnk30;
m1928 = v570;
} else {
m1928 = v441;
}
f32 v571 = At<f32>((void*)m1928, 0x1D4);
f32 v572 = self->mUnkD4;
f32 t601 = m1905 - v571;
f32 r62 = Fn_EvaluateCurveRaw((u8*)m1928 + 0x170, t601, 0x0);
u32 v573 = (u32)(s8)At<u8>((void*)m1928, 0x19A);
f32 m1950;
u64 m1955;
if (v573 == 0x1u) {
f32 v574 = At<f32>((void*)m1928, 0x190);
f32 t602 = v574 - r62;
f32 v575 = At<f32>((void*)m1928, 0x194);
f32 t603 = (t602 >= 0.0f) ? v574 : r62;
f32 t604 = t603 - v575;
f32 t605 = (t604 >= 0.0f) ? v575 : t603;
m1950 = t605;
m1955 = m1468;
} else {
f32 m1943;
u64 m1948;
if (v573 == 0x2u) {
f32 v576 = At<f32>((void*)m1928, 0x194);
f32 v577 = At<f32>((void*)m1928, 0x190);
f32 t606 = v576 - v577;
f32 m1938;
if (!(t606 > 0.0f)) {
m1938 = v577;
} else {
f32 t607 = v576 + 1.1920928955078125e-07f;
f32 m1934;
if (r62 > t607) {
f32 t608 = r62 - v576;
f32 t609 = t608 / t606;
u32 t610 = (u32)(t609 != t609 ? 0 : t609 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t609 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t609);
u32 t611 = (u32)(t610 + 0x1u);
f32 t612 = (f32)(s32)t611;
f32 t613 = __builtin_elementwise_fma(-(t606), t612, r62);
m1934 = t613;
} else {
f32 t614 = v577 + -1.1920928955078125e-07f;
f32 m1931;
if (!(r62 < t614)) {
m1931 = r62;
} else {
f32 t615 = r62 - v577;
f32 t616 = t615 / t606;
u32 t617 = (u32)(t616 != t616 ? 0 : t616 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t616 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t616);
u32 t618 = (u32)(((s32)(t617 - 0x0u) < 0) ? -t617 : t617);
u32 t619 = (u32)(t618 + 0x1u);
f32 t620 = (f32)(s32)t619;
f32 t621 = __builtin_elementwise_fma(t606, t620, r62);
m1931 = t621;
}
m1934 = m1931;
}
m1938 = m1934;
}
m1943 = m1938;
m1948 = (u64)(u64)(frame + 0x358);
} else {
m1943 = r62;
m1948 = m1468;
}
m1950 = m1943;
m1955 = m1948;
}
f32 t622 = v572 * m1950;
f32 v578 = self->mUnkD4;
f32 t623 = v578 - t622;
f32 v579 = At<f32>(self, 0x94);
f32 v580 = At<f32>(self, 0x98);
f32 t624 = __builtin_fabsf(v580);
f32 t625 = __builtin_fabsf(v579);
f32 t626 = (t624 < t622) ? 0.0f : t623;
if (t625 > t626) {
At<f32>(frame, 0xA0) = t626;
f32 v581 = At<f32>(frame, 0x104);
f32 v582 = At<f32>(G_71013BEC88, 0);
f32 t627 = v581 / v582;
f32 r63 = Fn_powf(t417, t627);
f32 v583 = At<f32>(frame, 0xA0);
f32 t628 = 1.0f - r63;
f32 v584 = At<f32>(self, 0x94);
f32 t629 = v583 - t625;
f32 t630 = __builtin_elementwise_fma(t629, t628, t625);
f32 t631 = __builtin_elementwise_fma(-(t629), t628, -(t625));
f32 t632 = (v584 >= 0.0f) ? t630 : t631;
At<f32>(self, 0x94) = t632;
}
if (!(v556 < v557)) {
if (!(!(v557 > m1905))) {
At<u32>(self, 0x104) = 0x0;
self->mUnk108 = 0x1;
}
}
m1976 = m1955;
} else {
if (!(v568 == 0)) {
At<u8>(self, 0x10C) = 0x0;
u32 v585 = At<u32>(G_71018C7248, 0);
m2001 = v585;
goto tail119;
}
m1976 = m1468;
}
m1990 = m1976;
}
m2014 = m1990;
goto tail120;
tail119:;
{
Fn_CEntityComponent_SendState(self, (u64)m2001, m1344);
m2014 = m1468;
}
tail120:;
m2028 = m2014;
} else {
m2028 = m1468;
}
At<f32>(self, 0x100) = m1905;
m2043 = m2028;
m2035 = 1.0f;
} else {
m2043 = m1468;
m2035 = m1457;
}
m2059 = m2043;
m2051 = m2035;
}
tail118:;
m2075 = m2059;
m2067 = m2051;
}
f32 v586 = At<f32>(self, 0x9C);
Floats3f r65 = Fn_710020AA48((u8*)m1466 + 0xC0, 0x0, v586);
At<f32>(frame, 0x9C) = r65.f2;
At<f32>(frame, 0xA0) = r65.f0;
f32 v587 = At<f32>(self, 0x9C);
f32 v588 = At<f32>(frame, 0x104);
At<f32>(frame, 0x98) = r65.f1;
f32 v589 = At<f32>(self, 0x94);
f32 t633 = __builtin_elementwise_fma(v589, v588, v587);
f32 t634 = t633 - m1462;
Floats3f r66 = Fn_710009BEF8((u64)((u64)m1466 + 0xC0), t634);
u64 xj66_1 = JUNK_X(1);
u64 v590 = self->mUnk30;
At<f32>(frame, 0x130) = r66.f0;
At<f32>(frame, 0x134) = r66.f1;
f32 v591 = At<f32>(frame, 0xDC);
u64 v592 = At<u64>(frame, 0x110);
At<f32>(frame, 0x138) = r66.f2;
f32 v593 = At<f32>((void*)v590, 0x1D0);
f32 m2091;
f32 m2475;
f32 m2480;
u64 m2496;
u64 m2498;
u64 m2497;
u64 m2486;
if (!(v593 > 0.0f)) {
m2091 = JUNK_S(7);
goto tail121;
}
{
u64 v594 = self->mUnk20;
f32 v595 = At<f32>(frame, 0x54);
f32 v596 = At<f32>(frame, 0x58);
f32 t635 = r66.f0 - v596;
u64 v597 = At<u64>((void*)v594, 0x38);
f32 v598 = At<f32>(frame, 0x50);
f32 t636 = r66.f1 - v595;
f32 t637 = r66.f2 - v598;
f32 v599 = At<f32>((void*)v597, 0x44);
f32 v600 = At<f32>((void*)v597, 0x3C);
f32 v601 = At<f32>((void*)v597, 0x40);
f32 t638 = v601 - v595;
f32 t639 = v600 - v596;
f32 t640 = v599 - v598;
f32 t641 = t638 * t638;
f32 t642 = __builtin_elementwise_fma(t639, t639, t641);
f32 t643 = __builtin_elementwise_fma(t640, t640, t642);
f32 t644 = t636 * t636;
f32 t645 = __builtin_elementwise_fma(t635, t635, t644);
f32 t646 = v593 * v593;
f32 t647 = __builtin_elementwise_fma(t637, t637, t645);
f32 m2079;
u32 m2080;
if ((t647 < t646) ? !(t647 < t643) : 1) {
m2091 = v596;
goto tail121;
} else {
goto tail122;
}
tail122:;
{
f32 v602 = At<f32>(self, 0x94);
At<u64>(frame, 0x58) = v592;
u64 v603 = At<u64>((void*)v597, 0x3C);
At<u64>(frame, 0x130) = v603;
u32 v604 = At<u32>((void*)v597, 0x44);
u32 v605 = self->mUnkB4;
At<u32>(self, 0x98) = 0x0;
f32 t648 = 0.0f - v602;
At<u32>(frame, 0x138) = v604;
f32 t649 = __builtin_elementwise_fma(t648, t418, v602);
At<f32>(self, 0x94) = t649;
m2079 = t649;
m2080 = v605;
}
m2475 = 0.0f;
m2480 = m2079;
m2496 = (u64)m2080;
m2498 = m1344;
m2497 = m2075;
m2486 = xj66_1;
goto tail124;
}
tail121:;
{
u32 v606 = (u32)At<u8>((void*)v590, 0x1E9);
f32 m2449;
f32 m2454;
u64 m2444;
u64 m2470;
u64 m2446;
u64 m2472;
u64 m2445;
u64 m2471;
u64 m2434;
u64 m2460;
if (!(v606 != 0)) {
m2444 = m1467;
m2446 = m1344;
m2445 = m2075;
m2434 = xj66_1;
goto tail125;
}
{
u64 v607 = self->mUnkE8;
u64 m2400;
f32 m2410;
u32 m2422;
u64 m2403;
u64 m2424;
u64 m2402;
u64 m2423;
u64 m2396;
u64 m2417;
if (v607 == 0) {
m2400 = v592;
m2403 = m1344;
m2402 = m2075;
m2396 = xj66_1;
goto tail126;
} else {
u64 v608 = At<u64>(frame, 0x130);
At<u64>((void*)m2075, 0xC) = v608;
f32 v609 = At<f32>(frame, 0x58);
u32 v610 = At<u32>(frame, 0x138);
f32 v611 = At<f32>(frame, 0x364);
f32 v612 = At<f32>(frame, 0x368);
At<f32>(frame, 0x358) = v609;
At<u32>(frame, 0x36C) = v610;
f32 t650 = v611 - v609;
f32 v613 = At<f32>(frame, 0x50);
f32 v614 = At<f32>(frame, 0x54);
At<f32>(frame, 0x35C) = v614;
f32 t651 = v612 - v614;
f32 v615 = At<f32>(frame, 0x36C);
u32 t652 = __builtin_bit_cast(u32, t650);
At<f32>(frame, 0x360) = v613;
At<f32>(frame, 0x370) = t650;
f32 t653 = v615 - v613;
At<f32>(frame, 0x374) = t651;
At<f32>(frame, 0x378) = t653;
f32 m2101;
v4f m2103;
f32 m2102;
f32 m2104;
v4f m2105;
if ((u32)(0x7F800000u & (u32)~t652) == 0) {
goto tail127;
}
{
u32 t654 = __builtin_bit_cast(u32, t651);
if ((u32)(0x7F800000u & (u32)~t654) == 0) {
goto tail127;
}
u32 t655 = __builtin_bit_cast(u32, t653);
u32 t656 = (u32)(t655 & 0x7F800000u);
if (t656 == 0x7F800000u) {
goto tail127;
}
f32 t657 = t651 * t651;
f32 t658 = __builtin_elementwise_fma(t650, t650, t657);
f32 v616 = At<f32>(G_71013BE960, 0);
f32 t659 = __builtin_elementwise_fma(t653, t653, t658);
f32 m2093;
v4f m2095;
f32 m2094;
f32 m2096;
v4f m2097;
if (!(t659 >= v616)) {
m2093 = t651;
m2095 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2094 = 0.0f;
m2096 = 0.0f;
m2097 = vsetq_lane_f32(m2091, vdupq_n_f32(0), 0);
} else {
f64 v617 = At<f64>((void*)m2075, 0x18);
v4f t660 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v617, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v617, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t661 = __builtin_bit_cast(f64, (u64)t655);
f32 t662 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v617, vdupq_n_f64(0), 0)), 1);
v4f t663 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t661, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v617, vdupq_n_f64(0), 0))), 1));
v4f t664 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t661, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t661, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t665 = vcombine_f32(vget_low_f32(vaddq_f32(t664, t660)), vdup_n_f32(0));
v4f t666 = vcombine_f32(vpadd_f32(vget_low_f32(t665), vget_low_f32(t665)), vdup_n_f32(0));
v4f t667 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t666)), vdup_n_f32(0));
v4f t668 = vcombine_f32(vget_low_f32(vmulq_f32(t667, t667)), vdup_n_f32(0));
v4f t669 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t666, t668)), vdup_n_f32(0));
v4f t670 = vcombine_f32(vget_low_f32(vmulq_f32(t667, t669)), vdup_n_f32(0));
v4f t671 = vcombine_f32(vget_low_f32(vmulq_f32(t670, t670)), vdup_n_f32(0));
v4f t672 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t666, t671)), vdup_n_f32(0));
v4f t673 = vcombine_f32(vget_low_f32(vmulq_f32(t670, t672)), vdup_n_f32(0));
v4f t674 = vmulxq_laneq_f32(t663, t673, 0);
f32 t675 = vgetq_lane_f32(t674, 2);
f32 t676 = vgetq_lane_f32(t674, 1);
m2093 = t662;
m2095 = t674;
m2094 = t676;
m2096 = t675;
m2097 = t671;
}
m2101 = m2093;
m2103 = m2095;
m2102 = m2094;
m2104 = m2096;
m2105 = m2097;
goto tail129;
}
tail127:;
{
m2101 = t651;
m2103 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2102 = 0.0f;
m2104 = 0.0f;
m2105 = vsetq_lane_f32(m2091, vdupq_n_f32(0), 0);
}
tail129:;
f32 t677 = t650 * t650;
f32 t678 = __builtin_elementwise_fma(m2101, m2101, t677);
At<f32>(frame, 0x37C) = vgetq_lane_f32(m2103, 0);
At<f32>(frame, 0x380) = m2102;
f32 t679 = __builtin_elementwise_fma(t653, t653, t678);
At<f32>(frame, 0x384) = m2104;
f32 m2109;
v4f m2110;
v4f m2111;
if (!(t679 > 0.0f)) {
m2109 = 0.0f;
m2110 = vsetq_lane_f32(t653, vdupq_n_f32(0), 0);
m2111 = vsetq_lane_f32(m2101, vdupq_n_f32(0), 0);
} else {
u64 v618 = At<u64>(frame, 0xF0);
u64 v619 = At<u64>(frame, 0xF8);
f64 v620 = At<f64>(G_71013BF2E0, 0);
v4f t680 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t679, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v618), vcreate_u64(v619))), 0);
v4f t681 = vcombine_f32(vget_low_f32(vmaxq_f32(t680, vreinterpretq_f32_f64(vsetq_lane_f64(v620, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t682 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t681)), vdup_n_f32(0));
v4f t683 = vcombine_f32(vget_low_f32(vmulq_f32(t682, t682)), vdup_n_f32(0));
v4f t684 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t681, t683)), vdup_n_f32(0));
v4f t685 = vcombine_f32(vget_low_f32(vmulq_f32(t682, t684)), vdup_n_f32(0));
v4f t686 = vcombine_f32(vget_low_f32(vmulq_f32(t685, t685)), vdup_n_f32(0));
v4f t687 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t681, t686)), vdup_n_f32(0));
v4f t688 = vcombine_f32(vget_low_f32(vmulq_f32(t685, t687)), vdup_n_f32(0));
f32 t689 = t679 * vgetq_lane_f32(t688, 0);
m2109 = t689;
m2110 = t685;
m2111 = t686;
}
u64 v621 = self->mUnk20;
At<f32>(frame, 0x388) = m2109;
u64 v622 = At<u64>((void*)v621, 0xF0);
u64 v623 = (u64)(s32)At<u32>((void*)v621, 0xE8);
u64 m2116;
u64 m2124;
if ((u32)v623 == 0) {
m2116 = v622;
goto tail130;
}
{
u64 t690 = (u64)(v623 << 2);
u64 l19 = v622;
u64 l20 = t690;
for (;;) {
u32 v624 = At<u32>((void*)l19, 0x0);
if (v624 == 0x21C57D2Bu) {
m2116 = l19;
goto tail130;
} else {
u64 t691 = (u64)(l20 - 0x4ull);
if (l20 != 0x4ull) {
u64 nl19 = (u64)((u64)l19 + 0x4);
u64 nl20 = t691;
l19 = nl19;
l20 = nl20;
continue;
} else {
break;
}
}
}
m2124 = (u64)(u64)G_71013CE3C0;
goto tail131;
}
tail130:;
{
u64 t692 = (u64)(v622 + (v623 << 2));
u64 m2121;
if (m2116 == t692) {
m2121 = (u64)(u64)G_71013CE3C0;
} else {
u64 v625 = At<u64>((void*)v621, 0xB0);
u64 t693 = (u64)(m2116 - v622);
u64 t694 = (u64)(v625 + t693);
m2121 = t694;
}
m2124 = m2121;
}
tail131:;
u32 v626 = At<u32>((void*)m2124, 0x0);
u32 m2153;
u64 m2209;
f32 m2192;
f32 m2193;
u32 m2207;
if (!((u32)(v626 + 0x1u) == 0)) {
m2153 = v626;
goto tail132;
}
{
u64 v627 = At<u64>((void*)v621, 0xD0);
u64 v628 = (u64)(s32)At<u32>((void*)v621, 0xC8);
u64 m2133;
u64 m2140;
if ((u32)v628 == 0) {
m2133 = v627;
goto tail133;
}
{
u64 t695 = (u64)(v628 << 2);
u64 l21 = v627;
u64 l22 = t695;
for (;;) {
u32 v629 = At<u32>((void*)l21, 0x0);
if (v629 == 0xFBBDACDu) {
m2133 = l21;
goto tail133;
} else {
u64 t696 = (u64)(l22 - 0x4ull);
if (l22 != 0x4ull) {
u64 nl21 = (u64)((u64)l21 + 0x4);
u64 nl22 = t696;
l21 = nl21;
l22 = nl22;
continue;
} else {
break;
}
}
}
m2140 = (u64)(u64)G_71013CE3C0;
goto tail134;
}
tail133:;
{
u64 t697 = (u64)(v627 + (v628 << 2));
u64 m2136;
if (m2133 != t697) {
u64 v630 = At<u64>((void*)v621, 0xB0);
u64 t698 = (u64)(m2133 - v627);
u64 t699 = (u64)(v630 + t698);
m2136 = t699;
} else {
m2136 = (u64)(u64)G_71013CE3C0;
}
m2140 = m2136;
}
tail134:;
u32 v631 = At<u32>((void*)m2140, 0x0);
u64 m2146;
if ((u32)(v631 + 0x1u) != 0) {
m2153 = v631;
goto tail132;
} else {
goto tail135;
}
tail135:;
{
u64 v632 = At<u64>(frame, 0x68);
m2146 = v632;
}
m2209 = m2146;
m2192 = m2109;
m2193 = t679;
m2207 = 0xFFFFFFFF;
goto tail137;
}
tail132:;
{
u64 v633 = At<u64>(frame, 0x108);
u32 t700 = (u32)(m2153 & 0x1FFFFu);
u64 t701 = (u64)(((u64)t700 & 0xFFFFFFFF) << 4);
u64 t702 = (u64)((u8*)v633) + t701;
u64 v634 = At<u64>((void*)t702, 0x0);
u64 m2190;
u32 m2189;
if (v634 == 0) {
goto tail138;
}
{
u32 v635 = At<u32>((void*)v634, 0x18);
if (v635 != m2153) {
goto tail138;
}
u32 v636 = (u32)At<u8>((void*)v634, 0x1C);
u32 t703 = (u32)(v636 & 0x6u);
u64 m2156;
u64 m2160;
u32 m2159;
if (t703 != 0x2u) {
goto tail138;
}
{
u64 v637 = At<u64>((void*)v634, 0x0);
u64 v638 = At<u64>((void*)v637, 0x18);
u32 r67 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v638)(v634, m2109, t679, vgetq_lane_f32(m2110, 0), vgetq_lane_f32(m2111, 0), m2102, vgetq_lane_f32(m2103, 0), m2104, vgetq_lane_f32(m2105, 0));
if (r67 != 0xFBBDACDu) {
goto tail138;
}
u64 v639 = At<u64>((void*)v634, 0x0);
u64 v640 = At<u64>((void*)v639, 0x80);
u64 r68 = ((u64 (*)(u64, u64))v640)(v634, m1344);
u64 v641 = At<u64>(frame, 0x68);
if (!(r68 != 0)) {
m2156 = v641;
goto tail140;
}
u32 v642 = At<u32>((void*)r68, 0x0);
m2160 = v641;
m2159 = v642;
goto tail141;
}
tail140:;
{
m2160 = m2156;
m2159 = 0xFFFFFFFF;
}
tail141:;
m2190 = m2160;
m2189 = m2159;
goto tail142;
}
tail138:;
{
u64 v643 = At<u64>(frame, 0x68);
m2190 = v643;
m2189 = 0xFFFFFFFF;
}
tail142:;
m2209 = m2190;
m2192 = JUNK_S(0);
m2193 = JUNK_S(1);
m2207 = m2189;
}
tail137:;
u64 v644 = At<u64>((void*)m2209, 0x20);
At<u32>(frame, 0x150) = 0x0;
u64 m2228;
if (v644 == 0) {
Fn_710017316C(m1344, 0x0);
u64 v645 = At<u64>(frame, 0x68);
u64 v646 = At<u64>((void*)v645, 0x20);
m2228 = v646;
} else {
m2228 = v644;
}
At<u32>(frame, 0x390) = m2207;
Pair2 p70 = Fn_71002E26FC((u8*)m2228 + 0x1E190, (frame + 0x358), (frame + 0x390), (frame + 0x150));
u64 r70 = p70.x;
u64 y70 = p70.y;
u64 v647 = self->mUnk20;
u64 v648 = At<u64>((void*)v647, 0xF0);
u64 v649 = (u64)(s32)At<u32>((void*)v647, 0xE8);
u64 m2233;
u64 m2240;
if ((u32)v649 == 0) {
m2233 = v648;
goto tail143;
}
{
u64 t704 = (u64)(v649 << 2);
u64 l23 = v648;
u64 l24 = t704;
for (;;) {
u32 v650 = At<u32>((void*)l23, 0x0);
if (v650 == 0x3254E042u) {
m2233 = l23;
goto tail143;
} else {
u64 t705 = (u64)(l24 - 0x4ull);
if (l24 != 0x4ull) {
u64 nl23 = (u64)((u64)l23 + 0x4);
u64 nl24 = t705;
l23 = nl23;
l24 = nl24;
continue;
} else {
break;
}
}
}
m2240 = (u64)(u64)G_71013CE3C0;
goto tail144;
}
tail143:;
{
u64 t706 = (u64)(v648 + (v649 << 2));
u64 m2236;
if (m2233 == t706) {
m2236 = (u64)(u64)G_71013CE3C0;
} else {
u64 v651 = At<u64>((void*)v647, 0xB0);
u64 t707 = (u64)(m2233 - v648);
u64 t708 = (u64)(v651 + t707);
m2236 = t708;
}
m2240 = m2236;
}
tail144:;
u32 v652 = At<u32>((void*)m2240, 0x0);
At<u32>(frame, 0x2C) = (u32)m1467;
u64 m2362;
if ((u32)(v652 + 0x1u) == 0) {
m2362 = y70;
goto tail145;
} else {
u64 v653 = At<u64>(frame, 0x108);
u64 t709 = (u64)((u64)v652 & 0x1FFFFull);
u64 t711 = (u64)&((Elem10*)((u8*)v653))[t709];
u64 v654 = At<u64>((void*)t711, 0x0);
u64 m2349;
u64 m2343;
f32 m2339;
f32 m2340;
f32 m2341;
f32 m2342;
if (v654 == 0) {
m2362 = y70;
goto tail145;
} else {
u32 v655 = At<u32>((void*)v654, 0x18);
if (v655 != v652) {
m2362 = y70;
goto tail145;
} else {
u32 v656 = (u32)At<u8>((void*)v654, 0x1C);
u32 t712 = (u32)(v656 & 0x6u);
if (t712 != 0x2u) {
m2362 = y70;
goto tail145;
} else {
u64 v657 = At<u64>((void*)v654, 0x0);
u64 v658 = At<u64>((void*)v657, 0x10);
Pair2 p71 = ((Pair2 (*)(u64))v658)(v654);
u64 r71 = p71.x;
u64 y71 = p71.y;
if ((u32)r71 != 0x3254E042u) {
m2362 = y71;
goto tail145;
} else {
u64 v659 = At<u64>((void*)v654, 0x0);
u64 v660 = At<u64>((void*)v659, 0x10);
Pair2 p72 = ((Pair2 (*)(u64))v660)(v654);
u64 r72 = p72.x;
u64 y72 = p72.y;
if ((u32)r72 != 0x3254E042u) {
m2362 = y72;
goto tail145;
} else {
u32 v661 = At<u32>(frame, 0x150);
if (v661 == 0) {
m2444 = m1467;
m2446 = m1344;
m2445 = m2075;
m2434 = y72;
goto tail125;
} else {
At<void*>(frame, 0x90) = (frame + 0x39C);
u64 m2337;
u64 m2331;
f32 m2327;
f32 m2328;
f32 m2329;
f32 m2330;
u64 l25 = (u64)(u64)(frame + 0x150);
u64 l26 = (u64)(u64)(frame + 0x154);
for (;;) {
u64 v662 = At<u64>(frame, 0x68);
u32 v663 = At<u32>((void*)l26, 0x0);
u64 v664 = At<u64>((void*)v662, 0x20);
u64 m2251;
f32 m2246;
f32 m2247;
f32 m2248;
f32 m2249;
u64 m2250;
if (v664 == 0) {
u64 v665 = At<u64>(frame, 0xB0);
Floats4f r73 = Fn_710017316C(v665, 0x0);
u64 xj73_1 = JUNK_X(1);
u64 v666 = At<u64>(frame, 0x68);
u64 v667 = At<u64>((void*)v666, 0x20);
m2251 = v667;
m2246 = r73.f0;
m2247 = r73.f1;
m2248 = r73.f2;
m2249 = r73.f3;
m2250 = xj73_1;
} else {
m2251 = v664;
m2246 = JUNK_S(0);
m2247 = JUNK_S(1);
m2248 = JUNK_S(2);
m2249 = JUNK_S(3);
m2250 = JUNK_X(1);
}
u64 m2325;
u64 m2324;
u64 m2311;
u64 m2323;
u64 m2308;
u64 m2319;
f32 m2304;
f32 m2315;
f32 m2305;
f32 m2316;
f32 m2306;
f32 m2317;
f32 m2307;
f32 m2318;
if ((u32)(v663 + 0x1u) == 0) {
m2311 = l25;
m2308 = m2250;
m2304 = m2246;
m2305 = m2247;
m2306 = m2248;
m2307 = m2249;
goto tail152;
}
{
u64 t713 = (u64)((u64)v663 & 0x7FFull);
u64 t714 = (u64)(m2251 + (t713 << 3));
u64 v668 = At<u64>((void*)t714, 0x10);
if (v668 == 0) {
m2311 = l25;
m2308 = m2250;
m2304 = m2246;
m2305 = m2247;
m2306 = m2248;
m2307 = m2249;
goto tail152;
}
u32 v669 = At<u32>((void*)v668, 0x0);
if (v669 != v663) {
m2311 = l25;
m2308 = m2250;
m2304 = m2246;
m2305 = m2247;
m2306 = m2248;
m2307 = m2249;
goto tail152;
}
u32 v670 = At<u32>((void*)v668, 0x4);
if ((u32)(v670 + 0x1u) == 0) {
m2311 = l25;
m2308 = m2250;
m2304 = m2246;
m2305 = m2247;
m2306 = m2248;
m2307 = m2249;
goto tail152;
}
u64 v671 = At<u64>(frame, 0x108);
u64 t715 = (u64)((u64)v670 & 0x1FFFFull);
u64 t717 = (u64)&((Elem10*)((u8*)v671))[t715];
u64 v672 = At<u64>((void*)t717, 0x0);
if (v672 == 0) {
m2311 = l25;
m2308 = m2250;
m2304 = m2246;
m2305 = m2247;
m2306 = m2248;
m2307 = m2249;
goto tail152;
}
u32 v673 = At<u32>((void*)v672, 0x18);
if (v673 != v670) {
m2311 = l25;
m2308 = m2250;
m2304 = m2246;
m2305 = m2247;
m2306 = m2248;
m2307 = m2249;
goto tail152;
}
u32 v674 = (u32)At<u8>((void*)v672, 0x1C);
u32 t718 = (u32)(v674 & 0x6u);
if (t718 != 0x2u) {
m2311 = l25;
m2308 = m2250;
m2304 = m2246;
m2305 = m2247;
m2306 = m2248;
m2307 = m2249;
goto tail152;
}
u64 v675 = At<u64>((void*)v672, 0x20);
if (v675 == 0) {
m2311 = l25;
m2308 = m2250;
m2304 = m2246;
m2305 = m2247;
m2306 = m2248;
m2307 = m2249;
goto tail152;
}
u64 v676 = At<u64>((void*)v654, 0x20);
void* m2252;
if (v676 != 0) {
m2252 = (u8*)v676 + 0x18;
} else {
m2252 = G_71013CE3C0;
}
u32 v677 = At<u32>((void*)v675, 0x18);
u32 v678 = At<u32>((void*)m2252, 0x0);
u64 m2284;
u64 m2302;
u64 m2301;
u64 m2281;
u64 m2297;
f32 m2277;
f32 m2293;
f32 m2278;
f32 m2294;
f32 m2279;
f32 m2295;
f32 m2280;
f32 m2296;
if (v678 == v677) {
m2284 = l25;
m2281 = m2250;
m2277 = m2246;
m2278 = m2247;
m2279 = m2248;
m2280 = m2249;
goto tail155;
} else {
u64 v679 = At<u64>(frame, 0xB0);
u32 v680 = At<u32>(G_71018D3BF0, 0);
u64 v681 = At<u64>(frame, 0x90);
At<u32>(frame, 0x390) = 0x0;
At<u8>(frame, 0x394) = 0x0;
At<u32>(frame, 0x398) = 0x0;
At<u64>(frame, 0x420) = 0x0;
At<u64>(frame, 0x428) = 0x0;
At<u64>(frame, 0x430) = v681;
Floats4f r74 = Fn_71000AA230(v654, v679, (u64)v680, (frame + 0x390));
u64 v682 = At<u64>(frame, 0x430);
u64 v683 = (u64)(s32)At<u32>(frame, 0x390);
u64 t719 = (u64)(v682 + (v683 << 2));
u64 m2256;
if ((u32)v683 == 0) {
m2256 = v682;
} else {
u64 t720 = (u64)(v683 << 2);
u64 m2253;
u64 l27 = v682;
u64 l28 = t720;
for (;;) {
u32 v684 = At<u32>((void*)l27, 0x0);
if (v684 == v677) {
m2253 = l27;
break;
} else {
u64 t721 = (u64)(l28 - 0x4ull);
if (l28 != 0x4ull) {
u64 nl27 = (u64)((u64)l27 + 0x4);
u64 nl28 = t721;
l27 = nl27;
l28 = nl28;
continue;
} else {
m2253 = t719;
break;
}
}
}
m2256 = m2253;
}
u64 v685 = At<u64>(frame, 0x428);
u64 m2273;
f32 m2268;
f32 m2269;
f32 m2270;
f32 m2271;
if (v685 != 0) {
u64 v686 = At<u64>(G_710182C348, 0x10);
u64 v687 = At<u64>(G_710182C348, 0);
u64 t722 = (u64)(v685 - v687);
u64 t723 = (u64)(t722 >> 17);
u64 t724 = (u64)(t723 & 0x7FFFFFFFFFF8ull);
u64 t725 = (u64)((u8*)v686) + t724;
u64 v688 = At<u64>((void*)t725, 0x0);
u64 v689 = At<u64>(G_710182C348, 0x20);
u64 t726 = (u64)((v688 == 0x0ull) ? v689 : v688);
u64 m2264;
f32 m2259;
f32 m2260;
f32 m2261;
f32 m2262;
if (t726 == 0) {
m2264 = v685;
m2259 = r74.f0;
m2260 = r74.f1;
m2261 = r74.f2;
m2262 = r74.f3;
} else {
u64 v690 = At<u64>((void*)t726, 0x0);
u64 v691 = At<u64>((void*)v690, 0x30);
Floats4f r75 = ((Floats4f (*)(u64, u64))v691)(t726, v685);
u64 xj75_1 = JUNK_X(1);
m2264 = xj75_1;
m2259 = r75.f0;
m2260 = r75.f1;
m2261 = r75.f2;
m2262 = r75.f3;
}
m2273 = m2264;
m2268 = m2259;
m2269 = m2260;
m2270 = m2261;
m2271 = m2262;
} else {
m2273 = v685;
m2268 = r74.f0;
m2269 = r74.f1;
m2270 = r74.f2;
m2271 = r74.f3;
}
if (m2256 != t719) {
m2284 = (u64)(u64)(frame + 0x150);
m2281 = m2273;
m2277 = m2268;
m2278 = m2269;
m2279 = m2270;
m2280 = m2271;
goto tail155;
} else {
m2311 = (u64)(u64)(frame + 0x150);
m2308 = m2273;
m2304 = m2268;
m2305 = m2269;
m2306 = m2270;
m2307 = m2271;
goto tail152;
}
}
tail155:;
{
u64 v692 = (u64)(s32)At<u32>(frame, 0x150);
u64 t727 = (u64)(l26 - (u64)(u64)((frame + 0x154)));
u64 t728 = (u64)((s64)t727 >> 2);
u64 t729 = (u64)((u64)(u64)((frame + 0x154)) + (v692 << 2));
u64 m2291;
if (t729 == (u64)((u64)l26 + 0x4)) {
m2291 = t728;
} else {
u64 l29 = t728;
u64 l30 = (u64)((u64)l26 + 0x4);
for (;;) {
u32 v693 = At<u32>((void*)l30, 0x0);
u64 t730 = (u64)(m2284 + (l29 << 2));
At<u32>((void*)t730, 0x4) = v693;
u64 v694 = (u64)(s32)At<u32>(frame, 0x150);
u64 t731 = (u64)((u64)(u64)((frame + 0x154)) + (v694 << 2));
if ((u64)((u64)l30 + 0x4) != t731) {
u64 nl29 = (u64)((u64)l29 + 0x1);
u64 nl30 = (u64)((u64)l30 + 0x4);
l29 = nl29;
l30 = nl30;
continue;
} else {
break;
}
}
m2291 = (u64)((u64)l29 + 0x1);
}
At<u32>(frame, 0x150) = (u32)m2291;
m2302 = m2291;
m2301 = m2284;
m2297 = m2281;
m2293 = m2277;
m2294 = m2278;
m2295 = m2279;
m2296 = m2280;
}
m2325 = m2302;
m2324 = l26;
m2323 = m2301;
m2319 = m2297;
m2315 = m2293;
m2316 = m2294;
m2317 = m2295;
m2318 = m2296;
goto tail157;
}
tail152:;
{
u32 v695 = At<u32>(frame, 0x150);
m2325 = (u64)v695;
m2324 = (u64)((u64)l26 + 0x4);
m2323 = m2311;
m2319 = m2308;
m2315 = m2304;
m2316 = m2305;
m2317 = m2306;
m2318 = m2307;
}
tail157:;
u64 t732 = (u64)((u64)(u64)((frame + 0x154)) + ((u64)(s32)(u32)m2325 << 2));
if (m2324 != t732) {
u64 nl25 = m2323;
u64 nl26 = m2324;
l25 = nl25;
l26 = nl26;
continue;
} else {
m2337 = m2325;
m2331 = m2319;
m2327 = m2315;
m2328 = m2316;
m2329 = m2317;
m2330 = m2318;
break;
}
}
m2349 = m2337;
m2343 = m2331;
m2339 = m2327;
m2340 = m2328;
m2341 = m2329;
m2342 = m2330;
goto tail146;
}
}
}
}
}
}
tail146:;
{
u64 v696 = At<u64>(frame, 0xB0);
u64 v697 = At<u64>(frame, 0x110);
u32 v698 = At<u32>(frame, 0x2C);
if ((u32)m2349 == 0) {
m2444 = (u64)v698;
m2446 = v696;
m2445 = (u64)(u64)(frame + 0x358);
m2434 = m2343;
goto tail125;
} else {
u64 v699 = At<u64>(frame, 0x68);
u64 v700 = At<u64>((void*)v699, 0x20);
u64 m2355;
if (v700 == 0) {
Fn_710017316C(v696, m2343);
u64 v701 = At<u64>((void*)v699, 0x20);
m2355 = v701;
} else {
m2355 = v700;
}
u64 v702 = self->mUnkE8;
Pair2 p77 = Fn_7100279170(m2355, (frame + 0x150), (frame + 0x358), v702);
u64 r77 = p77.x;
u64 y77 = p77.y;
if ((u32)r77 == 0) {
m2444 = (u64)v698;
m2446 = v696;
m2445 = (u64)(u64)(frame + 0x358);
m2434 = y77;
goto tail125;
} else {
m2400 = v697;
m2403 = v696;
m2402 = (u64)(u64)(frame + 0x358);
m2396 = y77;
goto tail126;
}
}
}
}
tail145:;
{
u32 v703 = At<u32>(frame, 0x150);
u64 v704 = At<u64>(frame, 0xB0);
u64 v705 = At<u64>(frame, 0x110);
u32 v706 = At<u32>(frame, 0x2C);
if (v703 == 0) {
m2444 = (u64)v706;
m2446 = v704;
m2445 = m2075;
m2434 = m2362;
goto tail125;
} else {
u64 v707 = At<u64>(frame, 0x68);
u64 v708 = At<u64>((void*)v707, 0x20);
u64 m2375;
if (v708 == 0) {
Fn_710017316C(v704, 0x0);
u64 v709 = At<u64>((void*)v707, 0x20);
m2375 = v709;
} else {
m2375 = v708;
}
u64 v710 = self->mUnkE8;
Pair2 p79 = Fn_7100279170(m2375, (frame + 0x150), (frame + 0x358), v710);
u64 r79 = p79.x;
u64 y79 = p79.y;
if ((u32)r79 == 0) {
m2444 = (u64)v706;
m2446 = v704;
m2445 = m2075;
m2434 = y79;
goto tail125;
} else {
m2400 = v705;
m2403 = v704;
m2402 = m2075;
m2396 = y79;
goto tail126;
}
}
}
}
tail126:;
{
u64 v711 = self->mUnk20;
u64 v712 = At<u64>((void*)v711, 0x38);
f32 v713 = At<f32>(self, 0x94);
At<u64>(frame, 0x58) = m2400;
u64 v714 = At<u64>((void*)v712, 0x3C);
At<u64>(frame, 0x130) = v714;
u32 v715 = At<u32>((void*)v712, 0x44);
u32 v716 = self->mUnkB4;
At<u32>(self, 0x98) = 0x0;
f32 t733 = 0.0f - v713;
At<u32>(frame, 0x138) = v715;
f32 t734 = __builtin_elementwise_fma(t733, t418, v713);
At<f32>(self, 0x94) = t734;
m2410 = t734;
m2422 = v716;
m2424 = m2403;
m2423 = m2402;
m2417 = m2396;
}
m2449 = 0.0f;
m2454 = m2410;
m2470 = (u64)m2422;
m2472 = m2424;
m2471 = m2423;
m2460 = m2417;
goto tail163;
}
tail125:;
{
f32 v717 = At<f32>(self, 0x94);
f32 v718 = At<f32>(self, 0x98);
At<f32>(self, 0x9C) = t634;
At<u64>(frame, 0x58) = m1466;
m2449 = v718;
m2454 = v717;
m2470 = m2444;
m2472 = m2446;
m2471 = m2445;
m2460 = m2434;
}
tail163:;
m2475 = m2449;
m2480 = m2454;
m2496 = m2470;
m2498 = m2472;
m2497 = m2471;
m2486 = m2460;
}
tail124:;
u64 v719 = self->mUnk30;
u32 v720 = (u32)self->mUnkAD;
f32 v721 = At<f32>((void*)v719, 0x1C4);
if (!(m2475 == 0.0f)) {
self->mUnkAD = 0x0;
}
f32 v722 = At<f32>((void*)m1466, 0x168);
At<f32>(frame, 0x90) = m2480;
At<f32>(frame, 0x68) = v721;
f32 v723 = At<f32>(frame, 0xE0);
f32 t735 = __builtin_fabsf(v722);
v4f m2501;
if (t735 < v591) {
m2501 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
u64 v724 = At<u64>(frame, 0xF0);
u64 v725 = At<u64>(frame, 0xF8);
v4f t736 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v722, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v724), vcreate_u64(v725))), 0);
v4f t737 = vcombine_f32(vget_low_f32(vrecpeq_f32(t736)), vdup_n_f32(0));
m2501 = t737;
}
f32 v726 = At<f32>(self, 0x9C);
f32 v727 = At<f32>(self, 0xA0);
f32 v728 = At<f32>((void*)m1466, 0x16C);
f32 t738 = vgetq_lane_f32(m2501, 0) * v726;
f32 v729 = At<f32>(self, 0xA4);
u32 v730 = self->mUnkB0;
u32 v731 = self->mUnkB4;
f32 t739 = t738 * v728;
At<f32>(self, 0xA0) = t739;
f32 m2508;
u64 m2514;
if ((u32)m2496 != v731) {
m2508 = v728;
m2514 = m2486;
} else {
Floats3f r80 = Fn_Init20B910(self, m2498, v727, t739, v728);
u64 xj80_1 = JUNK_X(1);
m2508 = r80.f2;
m2514 = xj80_1;
}
u64 v732 = At<u64>(frame, 0x118);
u32 v733 = (u32)At<u8>((void*)m1466, 0xC8);
f32 v734 = At<f32>((void*)v732, 0x0);
u64 v735 = At<u64>(G_7101822E08, 0);
u64 m2663;
u64 m2655;
if (((v733 >> 0) & 1) != 0) {
f32 v736 = At<f32>((void*)m1466, 0x168);
f32 m2528;
f32 m2529;
u64 m2542;
if (v734 < 0.0f) {
f32 t740 = v734 + v736;
f32 v737 = At<f32>(self, 0xA0);
At<f32>(self, 0x9C) = t740;
u32 v738 = self->mUnkB4;
f32 v739 = At<f32>((void*)m1466, 0x16C);
f32 t741 = v739 + v737;
At<f32>(self, 0xA0) = t741;
if (!((u32)m2496 != v738)) {
f32 t742 = v727 + v739;
m2528 = t742;
m2529 = t741;
goto tail164;
}
} else {
if (!(!(v734 >= v736))) {
f32 t743 = v734 - v736;
f32 v740 = At<f32>(self, 0xA0);
At<f32>(self, 0x9C) = t743;
u32 v741 = self->mUnkB4;
f32 v742 = At<f32>((void*)m1466, 0x16C);
f32 t744 = v740 - v742;
At<f32>(self, 0xA0) = t744;
if (!((u32)m2496 != v741)) {
f32 t745 = v727 - v742;
m2528 = t745;
m2529 = t744;
goto tail164;
}
}
}
m2542 = m2514;
goto tail165;
tail164:;
{
Pair2 p81 = ((Pair2 (*)(void*, u64, f32, f32))Fn_Init20B910)(self, m2498, m2528, m2529);
u64 r81 = p81.x;
u64 y81 = p81.y;
m2542 = y81;
}
tail165:;
m2663 = m2497;
m2655 = m2542;
} else {
u32 m2613;
u64 m2641;
u64 m2608;
u64 m2633;
if (!(!(v734 <= 0.0f))) {
u64 v754 = self->mUnk20;
u32 v755 = At<u32>(G_71018C7234, 0x4);
At<u64>(self, 0x9C) = 0x0;
self->mUnkAD = 0x1;
u32 v756 = self->mUnk18;
At<u8>(frame, 0x184) = 0x1;
u64 v757 = At<u64>((void*)v754, 0x38);
At<u32>(frame, 0x150) = v756;
Floats3f r84 = ((Floats3f (*)(void*, u64, u64))Fn_memcpy)((frame + 0x154), v757, 0x30);
u64 xj84_1 = JUNK_X(1);
At<u64>((void*)m2497, 0x38) = 0x0;
At<u64>((void*)m2497, 0x40) = v735;
__atomic_add_fetch((u32*)((u8*)v735 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v758 = self->mUnk10;
u64 v759 = (u64)(s32)At<u32>((void*)v758, 0x30);
u64 m2596;
if ((u32)v759 == 0) {
m2596 = xj84_1;
} else {
u64 v760 = At<u64>((void*)v758, 0x38);
u64 t760 = (u64)(v759 << 6);
u64 m2589;
f32 l34 = r84.f2;
u64 l35 = v760;
u64 l36 = t760;
for (;;) {
u32 v761 = At<u32>((void*)l35, 0x0);
u64 m2583;
if (v761 == v755) {
Pair2 p85 = Fn_FireConnection(self, m2498, l35, (frame + 0x390), (frame + 0x150));
u64 r85 = p85.x;
u64 y85 = p85.y;
m2583 = y85;
} else {
m2583 = JUNK_X(1);
}
u64 t761 = (u64)(l36 - 0x40ull);
if (l36 != 0x40ull) {
u64 nl35 = (u64)((u64)l35 + 0x40);
u64 nl36 = t761;
l35 = nl35;
l36 = nl36;
continue;
} else {
m2589 = m2583;
break;
}
}
m2596 = m2589;
}
u64 v762 = At<u64>(frame, 0x398);
u32 m2603;
u32 t763 = __atomic_sub_fetch((u32*)((u8*)v762 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2603 = t763;
m2613 = m2603;
m2608 = m2596;
goto tail166;
}
{
f32 v743 = At<f32>((void*)m1466, 0x168);
if (!(!(v734 >= v743))) {
At<f32>(self, 0x9C) = v743;
u64 v744 = self->mUnk20;
self->mUnkAD = 0x1;
u32 v745 = At<u32>(G_71018C723C, 0);
f32 v746 = At<f32>((void*)m1466, 0x16C);
At<u8>(frame, 0x184) = 0x1;
u32 v747 = self->mUnk18;
At<u32>(frame, 0x150) = v747;
At<f32>(self, 0xA0) = v746;
u64 v748 = At<u64>((void*)v744, 0x38);
Floats3f r82 = ((Floats3f (*)(void*, u64, u64))Fn_memcpy)((frame + 0x154), v748, 0x30);
u64 xj82_1 = JUNK_X(1);
At<u64>((void*)m2497, 0x38) = 0x0;
At<u64>((void*)m2497, 0x40) = v735;
__atomic_add_fetch((u32*)((u8*)v735 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v749 = self->mUnk10;
u64 v750 = (u64)(s32)At<u32>((void*)v749, 0x30);
u64 m2569;
if ((u32)v750 == 0) {
m2569 = xj82_1;
} else {
u64 v751 = At<u64>((void*)v749, 0x38);
u64 t750 = (u64)(v750 << 6);
u64 m2562;
f32 l31 = r82.f2;
u64 l32 = v751;
u64 l33 = t750;
for (;;) {
u32 v752 = At<u32>((void*)l32, 0x0);
u64 m2556;
if (v752 == v745) {
Pair2 p83 = Fn_FireConnection(self, m2498, l32, (frame + 0x390), (frame + 0x150));
u64 r83 = p83.x;
u64 y83 = p83.y;
m2556 = y83;
} else {
m2556 = JUNK_X(1);
}
u64 t751 = (u64)(l33 - 0x40ull);
if (l33 != 0x40ull) {
u64 nl32 = (u64)((u64)l32 + 0x40);
u64 nl33 = t751;
l32 = nl32;
l33 = nl33;
continue;
} else {
m2562 = m2556;
break;
}
}
m2569 = m2562;
}
u64 v753 = At<u64>(frame, 0x398);
u32 m2576;
u32 t753 = __atomic_sub_fetch((u32*)((u8*)v753 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2576 = t753;
m2613 = m2576;
m2608 = m2569;
goto tail166;
}
m2641 = m2497;
m2633 = m2514;
goto tail167;
}
tail166:;
{
u64 m2618;
if ((s32)m2613 <= (s32)0x0u) {
u64 v763 = At<u64>(frame, 0x398);
u64 v764 = At<u64>((void*)v763, 0x0);
u64 v765 = At<u64>((void*)v764, 0x8);
Pair2 p86 = ((Pair2 (*)(u64))v765)(v763);
u64 r86 = p86.x;
u64 y86 = p86.y;
m2618 = y86;
} else {
m2618 = m2608;
}
m2641 = (u64)(u64)(frame + 0x358);
m2633 = m2618;
}
tail167:;
m2663 = m2641;
m2655 = m2633;
}
u64 v766 = At<u64>(frame, 0xE8);
u64 m2764;
u32 m2771;
if (v766 == 0) {
goto tail168;
}
{
u64 v767 = At<u64>(frame, 0xE8);
u32 v768 = self->mUnkB0;
u32 v769 = At<u32>((void*)v767, 0x18);
if (v768 != v769) {
goto tail168;
}
u32 v770 = self->mUnkB4;
if ((u32)m2496 != v770) {
goto tail168;
}
f32 v771 = At<f32>(frame, 0xC8);
if (!(v771 < v591)) {
u32 v772 = (u32)self->mUnkAD;
if (!(v772 != 0)) {
f32 v773 = At<f32>(frame, 0x3C);
f32 v774 = At<f32>(frame, 0xD0);
f32 t766 = v773 - v774;
f32 v775 = At<f32>(self, 0x98);
f32 t767 = (t766 >= 0.0f) ? m2067 : -1.0f;
f32 t768 = (v775 >= 0.0f) ? m2067 : -1.0f;
if (!(!(t767 == t768))) {
u64 v776 = At<u64>(frame, 0x118);
f32 v777 = At<f32>(frame, 0xD0);
f32 v778 = At<f32>((void*)v776, 0x0);
f32 t769 = v778 - v777;
f32 t770 = (t769 >= 0.0f) ? m2067 : -1.0f;
if (!(!(t770 == t768))) {
goto tail168;
}
}
}
}
m2764 = m2655;
m2771 = v730;
goto tail171;
}
tail168:;
{
u64 v779 = self->mUnk20;
u32 v780 = At<u32>(G_71018C722C, 0);
u32 v781 = self->mUnk18;
At<u32>(frame, 0x150) = v781;
u64 v782 = At<u64>((void*)v779, 0x38);
At<u8>(frame, 0x184) = 0x1;
Pair2 p87 = ((Pair2 (*)(void*, u64, u64))Fn_memcpy)((frame + 0x154), v782, 0x30);
u64 r87 = p87.x;
u64 y87 = p87.y;
At<u64>((void*)m2663, 0x38) = 0x0;
At<u64>((void*)m2663, 0x40) = v735;
__atomic_add_fetch((u32*)((u8*)v735 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v783 = self->mUnk10;
u64 v784 = (u64)(s32)At<u32>((void*)v783, 0x30);
u64 m2701;
if ((u32)v784 == 0) {
m2701 = y87;
} else {
u64 v785 = At<u64>((void*)v783, 0x38);
u64 t775 = (u64)(v784 << 6);
u64 m2694;
u64 l37 = t775;
u64 l38 = v785;
for (;;) {
u32 v786 = At<u32>((void*)l38, 0x0);
u64 m2688;
if (v786 == v780) {
Pair2 p88 = Fn_FireConnection(self, m2498, l38, (frame + 0x390), (frame + 0x150));
u64 r88 = p88.x;
u64 y88 = p88.y;
m2688 = y88;
} else {
m2688 = JUNK_X(1);
}
u64 t776 = (u64)(l37 - 0x40ull);
if (l37 != 0x40ull) {
u64 nl37 = t776;
u64 nl38 = (u64)((u64)l38 + 0x40);
l37 = nl37;
l38 = nl38;
continue;
} else {
m2694 = m2688;
break;
}
}
m2701 = m2694;
}
u64 v787 = At<u64>((void*)m2663, 0x40);
u32 m2708;
u32 t778 = __atomic_sub_fetch((u32*)((u8*)v787 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2708 = t778;
u64 m2713;
if ((s32)m2708 <= (s32)0x0u) {
u64 v788 = At<u64>((void*)m2663, 0x40);
u64 v789 = At<u64>((void*)v788, 0x0);
u64 v790 = At<u64>((void*)v789, 0x8);
Pair2 p89 = ((Pair2 (*)(u64))v790)(v788);
u64 r89 = p89.x;
u64 y89 = p89.y;
m2713 = y89;
} else {
m2713 = m2701;
}
u32 v791 = self->mUnkB0;
u64 m2748;
if ((u32)(v791 + 0x1u) == 0) {
m2748 = m2713;
} else {
u64 v792 = At<u64>(frame, 0x108);
u64 t781 = (u64)((u64)v791 & 0x1FFFFull);
u64 t783 = (u64)&((Elem10*)((u8*)v792))[t781];
u64 v793 = At<u64>((void*)t783, 0x0);
u64 m2740;
if (v793 == 0) {
m2740 = m2713;
} else {
u32 v794 = At<u32>((void*)v793, 0x18);
u64 m2732;
if (v794 != v791) {
m2732 = m2713;
} else {
u32 v795 = (u32)At<u8>((void*)v793, 0x1C);
u32 t784 = (u32)(v795 & 0x6u);
u64 m2724;
if (t784 != 0x2u) {
m2724 = m2713;
} else {
u64 v796 = At<u64>((void*)v793, 0x0);
u64 v797 = At<u64>((void*)v796, 0x10);
Pair2 p90 = ((Pair2 (*)(u64))v797)(v793);
u64 r90 = p90.x;
u64 y90 = p90.y;
u64 m2718;
if ((u32)r90 != 0x9C7DF587u) {
m2718 = y90;
} else {
Pair2 p91 = Fn_710020A640(v793, m2498);
u64 r91 = p91.x;
u64 y91 = p91.y;
m2718 = y91;
}
m2724 = m2718;
}
m2732 = m2724;
}
m2740 = m2732;
}
m2748 = m2740;
}
m2764 = m2748;
m2771 = 0xFFFFFFFF;
}
tail171:;
f32 v798 = At<f32>(self, 0x9C);
Floats3f r92 = Fn_710020AA48((u8*)m1466 + 0xC0, m2764, v798);
f32 v799 = At<f32>(self, 0x98);
u32 m3189;
f32 m3176;
u64 m3190;
if (!(!(v799 == 0.0f))) {
goto tail172;
}
{
u64 v800 = self->mUnk30;
f32 v801 = At<f32>(frame, 0x8C);
f32 v802 = At<f32>((void*)v800, 0x1C0);
f32 t785 = v802 * v801;
f32 v803 = At<f32>(frame, 0xBC);
if (t785 > v803) {
goto tail172;
}
f32 v804 = At<f32>(frame, 0x98);
f32 v805 = At<f32>(frame, 0x9C);
f32 t786 = __builtin_fabsf(t785);
f32 v806 = At<f32>(frame, 0xA0);
f32 t787 = v804 * r92.f1;
f32 t788 = __builtin_elementwise_fma(v806, r92.f0, t787);
f32 v807 = At<f32>(frame, 0xBC);
f32 t789 = __builtin_elementwise_fma(v805, r92.f2, t788);
f32 m2775;
if (t786 <= v807) {
m2775 = t785;
} else {
f32 v808 = At<f32>(G_71013BEE04, 0);
f32 v809 = At<f32>(G_71013BEC34, 0);
f32 t790 = t785 * v808;
f32 t791 = __builtin_bit_cast(f32, (u32)(t790 != t790 ? 0 : t790 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t790 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t790));
f32 t792 = (f32)__builtin_bit_cast(s32, t791);
f32 t793 = __builtin_elementwise_fma(t792, v809, t785);
f32 t794 = t793 + v809;
f32 v810 = At<f32>(G_71013BE478, 0);
f32 v811 = At<f32>(G_71013BEB2C, 0);
f32 t795 = t793 + v810;
f32 t796 = t793 + v811;
f32 t797 = v811 - t793;
f32 t798 = (t797 >= 0.0f) ? t795 : t793;
f32 t799 = (t796 >= 0.0f) ? t794 : t798;
m2775 = t799;
}
f32 t800 = m2775 * m2775;
f32 v812 = At<f32>(frame, 0x88);
f32 v813 = At<f32>(frame, 0x70);
f32 t801 = t800 * t800;
f32 t802 = __builtin_elementwise_fma(t800, v812, m2067);
f32 t803 = __builtin_elementwise_fma(t801, v813, t802);
f32 t804 = t800 * t801;
f32 v814 = At<f32>(frame, 0x44);
f32 t805 = __builtin_elementwise_fma(t804, v814, t803);
f32 t806 = t800 * t804;
f32 v815 = At<f32>(frame, 0x40);
f32 t807 = -(t789 * t789);
f32 t808 = __builtin_elementwise_fma(t806, v815, t805);
f32 t809 = t789 * t789;
f32 t810 = (t789 >= 0.0f) ? t809 : t807;
f32 t811 = t808 * t808;
f32 t812 = -(t808 * t808);
f32 t813 = (t808 >= 0.0f) ? t811 : t812;
f32 t814 = v804 * v804;
f32 t815 = __builtin_elementwise_fma(v806, v806, t814);
f32 t816 = r92.f1 * r92.f1;
f32 t817 = __builtin_elementwise_fma(r92.f0, r92.f0, t816);
f32 t818 = __builtin_elementwise_fma(v805, v805, t815);
f32 t819 = __builtin_elementwise_fma(r92.f2, r92.f2, t817);
f32 t820 = t818 * t813;
f32 t821 = t819 * t820;
u32 m2951;
f32 m2943;
u64 m2952;
if (t810 > t821) {
goto tail172;
} else {
f32 v816 = At<f32>(frame, 0x48);
f32 v817 = At<f32>(frame, 0x4C);
f32 v818 = At<f32>(frame, 0x64);
f32 t822 = v816 * r92.f1;
f32 t823 = __builtin_elementwise_fma(r92.f0, v817, t822);
f32 t824 = __builtin_elementwise_fma(r92.f2, v818, t823);
f32 t825 = v817 * t824;
f32 t826 = v816 * t824;
f32 t827 = v818 * t824;
f32 t828 = r92.f0 - t825;
f32 t829 = r92.f1 - t826;
f32 t830 = r92.f2 - t827;
At<f32>(frame, 0x150) = t828;
At<f32>(frame, 0x154) = t829;
At<f32>(frame, 0x158) = t830;
Floats3f r93 = Fn_SafeNormalized((frame + 0x150));
f32 v819 = At<f32>(frame, 0xA8);
f32 t831 = v819 * r93.f1;
f32 v820 = At<f32>(frame, 0xAC);
f32 v821 = At<f32>(frame, 0xA4);
f32 t832 = __builtin_elementwise_fma(v820, r93.f0, t831);
f32 t833 = __builtin_elementwise_fma(v821, r93.f2, t832);
f32 v822 = At<f32>(frame, 0xC0);
f32 t834 = __builtin_fabsf(t833);
if (!(t834 < v822)) {
goto tail172;
} else {
f32 v823 = At<f32>(frame, 0x3C);
self->mUnkAD = 0x1;
At<f32>(self, 0x9C) = v823;
goto tail174;
}
}
tail174:;
{
u64 v824 = self->mUnk30;
f32 v825 = At<f32>((void*)v824, 0x1AC);
f32 r94 = Fn_EvaluateCurveRaw((u8*)v824 + 0x60, v825, 0x0);
u32 v826 = (u32)(s8)At<u8>((void*)v824, 0x8A);
f32 m2812;
f32 m2810;
f32 m2816;
u64 m2817;
if (v826 == 0x1u) {
f32 v827 = At<f32>((void*)v824, 0x80);
f32 v828 = At<f32>((void*)v824, 0x84);
f32 t835 = v827 - r94;
f32 t836 = (t835 >= 0.0f) ? v827 : r94;
f32 t837 = t836 - v828;
f32 t838 = (t837 >= 0.0f) ? v828 : t836;
m2812 = m2067;
m2810 = t838;
m2816 = v723;
m2817 = m2663;
} else {
f32 m2803;
f32 m2801;
f32 m2807;
u64 m2808;
if (v826 == 0x2u) {
f32 v829 = At<f32>((void*)v824, 0x80);
f32 v830 = At<f32>((void*)v824, 0x84);
f32 t839 = v830 - v829;
f32 m2791;
f32 m2795;
f32 m2799;
if (!(t839 > 0.0f)) {
m2791 = v829;
goto tail177;
}
{
f32 t840 = v830 + 1.1920928955078125e-07f;
if (r94 > t840) {
f32 t841 = r94 - v830;
f32 t842 = t841 / t839;
u32 t843 = (u32)(t842 != t842 ? 0 : t842 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t842 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t842);
u32 t844 = (u32)(t843 + 0x1u);
f32 t845 = (f32)(s32)t844;
f32 t846 = __builtin_elementwise_fma(-(t839), t845, r94);
m2791 = t846;
goto tail177;
}
f32 v831 = At<f32>(frame, 0xE0);
f32 t847 = v829 + -1.1920928955078125e-07f;
f32 m2788;
if (!(r94 < t847)) {
m2788 = r94;
} else {
f32 t848 = r94 - v829;
f32 t849 = t848 / t839;
u32 t850 = (u32)(t849 != t849 ? 0 : t849 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t849 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t849);
u32 t851 = (u32)(((s32)(t850 - 0x0u) < 0) ? -t850 : t850);
u32 t852 = (u32)(t851 + 0x1u);
f32 t853 = (f32)(s32)t852;
f32 t854 = __builtin_elementwise_fma(t839, t853, r94);
m2788 = t854;
}
m2795 = m2788;
m2799 = v831;
goto tail178;
}
tail177:;
{
f32 v832 = At<f32>(frame, 0xE0);
m2795 = m2791;
m2799 = v832;
}
tail178:;
m2803 = 1.0f;
m2801 = m2795;
m2807 = m2799;
m2808 = (u64)(u64)(frame + 0x358);
} else {
m2803 = m2067;
m2801 = r94;
m2807 = v723;
m2808 = m2663;
}
m2812 = m2803;
m2810 = m2801;
m2816 = m2807;
m2817 = m2808;
}
f32 t855 = m2812 - m2810;
f32 v833 = At<f32>(frame, 0x104);
f32 r95 = Fn_powf(t855, v833);
f32 t856 = m2812 - r95;
f32 v834 = At<f32>(self, 0x94);
f32 t857 = v834 * t856;
At<f32>(self, 0x94) = t857;
u32 m2938;
if (v720 != 0) {
goto tail179;
}
{
u32 v835 = (u32)self->mUnkAD;
f32 m2838;
f32 m2839;
f32 m2840;
f32 m2841;
u32 m2844;
u32 m2854;
if (!(v835 != 0)) {
goto tail179;
}
{
u64 v836 = At<u64>(frame, 0xE8);
u32 m2835;
if (v836 == 0) {
u32 v837 = At<u32>(G_71018C7228, 0);
Floats4f r96 = Fn_CEntityComponent_SendState(self, (u64)v837, m2498);
if (!(!(m2816 <= v192))) {
m2838 = r96.f0;
m2839 = r96.f1;
m2840 = r96.f2;
m2841 = r96.f3;
m2844 = 0xFFFFFFFF;
goto tail180;
}
m2835 = 0xFFFFFFFF;
} else {
u32 v838 = self->mUnkB0;
u32 v839 = At<u32>((void*)v836, 0x18);
u32 m2825;
if (v838 == v839) {
m2825 = m2771;
} else {
u32 v840 = At<u32>(G_71018C7228, 0);
Floats4f r97 = Fn_CEntityComponent_SendState(self, (u64)v840, m2498);
if (m2816 <= v192) {
m2838 = r97.f0;
m2839 = r97.f1;
m2840 = r97.f2;
m2841 = r97.f3;
m2844 = v839;
goto tail180;
}
u64 v841 = At<u64>(frame, 0x118);
f32 v842 = At<f32>(frame, 0xD0);
f32 v843 = At<f32>((void*)v841, 0x0);
f32 t858 = __builtin_fabsf(v842 - v843);
f32 v844 = At<f32>(G_71013BEC88, 0);
if (!(!(t858 < v844))) {
m2838 = t858;
m2839 = v844;
m2840 = r97.f2;
m2841 = r97.f3;
m2844 = v839;
goto tail180;
}
m2825 = v839;
}
m2835 = m2825;
}
m2854 = m2835;
goto tail183;
}
tail180:;
{
u64 v845 = At<u64>(frame, 0xE8);
Fn_710020C9F8(v845, m2498);
m2854 = m2844;
}
tail183:;
m2938 = m2854;
goto tail184;
}
tail179:;
{
u64 v846 = At<u64>(frame, 0xE8);
u32 m2928;
if (v846 == 0) {
m2928 = m2771;
} else {
u32 v847 = self->mUnkB0;
u32 v848 = At<u32>((void*)v846, 0x18);
u32 m2918;
if (v847 != v848) {
u32 v849 = self->mUnkB4;
u32 m2909;
if ((u32)m2496 != v849) {
goto tail185;
}
{
u64 v850 = At<u64>(frame, 0x110);
u32 m2895;
if (v850 == 0) {
goto tail186;
} else {
u64 v851 = At<u64>(frame, 0x118);
f32 v852 = At<f32>(frame, 0x3C);
f32 v853 = At<f32>(frame, 0xD0);
f32 t859 = v852 - v853;
f32 v854 = At<f32>((void*)v851, 0x0);
f32 t860 = v854 - v853;
f32 t861 = (t859 >= 0.0f) ? m2812 : -1.0f;
f32 t862 = (t860 >= 0.0f) ? m2812 : -1.0f;
if (!(t861 == t862)) {
goto tail185;
} else {
goto tail186;
}
}
tail186:;
{
f32 v855 = At<f32>(self, 0x98);
u32 m2886;
if (!(v855 == 0.0f)) {
m2886 = m2771;
} else {
u32 v856 = At<u32>(frame, 0x38);
u32 m2877;
if (((v856 >> 0) & 1) != 0) {
goto tail188;
}
{
f32 v857 = At<f32>(frame, 0x90);
f32 t863 = __builtin_fabsf(v857);
f32 v858 = At<f32>(frame, 0x68);
f32 t864 = t863 + v729;
f32 t865 = __builtin_fabsf(t864);
if (!(!(t865 < v858))) {
u32 v859 = At<u32>(frame, 0x34);
u32 t866 = (u32)(v859 ^ 0x1u);
if (!(((t866 >> 0) & 1) != 0)) {
f32 v860 = At<f32>(self, 0xA4);
f32 v861 = At<f32>(frame, 0x30);
if (!(!(v861 <= v860))) {
goto tail188;
}
}
}
m2877 = m2771;
goto tail189;
}
tail188:;
{
u32 v862 = At<u32>(G_71018C7228, 0);
Floats4f r99 = Fn_CEntityComponent_SendState(self, (u64)v862, m2498);
u64 v863 = At<u64>(frame, 0xE8);
Fn_710020C9F8(v863, m2498);
m2877 = v848;
}
tail189:;
m2886 = m2877;
}
m2895 = m2886;
}
m2909 = m2895;
goto tail190;
}
tail185:;
{
u32 v864 = At<u32>(G_71018C7224, 0);
Floats4f r101 = Fn_CEntityComponent_SendState(self, (u64)v864, m2498);
u64 v865 = At<u64>(frame, 0xE8);
Fn_710020C9E8(v865, m2498);
m2909 = m2771;
}
tail190:;
m2918 = m2909;
} else {
m2918 = m2771;
}
m2928 = m2918;
}
m2938 = m2928;
}
tail184:;
m2951 = m2938;
m2943 = m2812;
m2952 = m2817;
}
m3189 = m2951;
m3176 = m2943;
m3190 = m2952;
goto tail191;
}
tail172:;
{
u32 v866 = (u32)self->mUnkAD;
f32 m3038;
u32 m3170;
f32 m3157;
u64 m3050;
u64 m3171;
if (v866 == 0) {
m3038 = m2067;
m3050 = m2663;
goto tail192;
}
{
u64 v867 = self->mUnk30;
f32 v868 = At<f32>((void*)v867, 0x1AC);
f32 r103 = Fn_EvaluateCurveRaw((u8*)v867 + 0x60, v868, 0x0);
u32 v869 = (u32)(s8)At<u8>((void*)v867, 0x8A);
f32 m2991;
f32 m2989;
f32 m2995;
u64 m2996;
if (v869 == 0x1u) {
f32 v870 = At<f32>((void*)v867, 0x80);
f32 v871 = At<f32>((void*)v867, 0x84);
f32 t867 = v870 - r103;
f32 t868 = (t867 >= 0.0f) ? v870 : r103;
f32 t869 = t868 - v871;
f32 t870 = (t869 >= 0.0f) ? v871 : t868;
m2991 = m2067;
m2989 = t870;
m2995 = v723;
m2996 = m2663;
} else {
f32 m2982;
f32 m2980;
f32 m2986;
u64 m2987;
if (v869 == 0x2u) {
f32 v872 = At<f32>((void*)v867, 0x80);
f32 v873 = At<f32>((void*)v867, 0x84);
f32 t871 = v873 - v872;
f32 m2970;
f32 m2974;
f32 m2978;
if (!(t871 > 0.0f)) {
m2970 = v872;
goto tail193;
}
{
f32 t872 = v873 + 1.1920928955078125e-07f;
if (r103 > t872) {
f32 t873 = r103 - v873;
f32 t874 = t873 / t871;
u32 t875 = (u32)(t874 != t874 ? 0 : t874 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t874 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t874);
u32 t876 = (u32)(t875 + 0x1u);
f32 t877 = (f32)(s32)t876;
f32 t878 = __builtin_elementwise_fma(-(t871), t877, r103);
m2970 = t878;
goto tail193;
}
f32 v874 = At<f32>(frame, 0xE0);
f32 t879 = v872 + -1.1920928955078125e-07f;
f32 m2967;
if (!(r103 < t879)) {
m2967 = r103;
} else {
f32 t880 = r103 - v872;
f32 t881 = t880 / t871;
u32 t882 = (u32)(t881 != t881 ? 0 : t881 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t881 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t881);
u32 t883 = (u32)(((s32)(t882 - 0x0u) < 0) ? -t882 : t882);
u32 t884 = (u32)(t883 + 0x1u);
f32 t885 = (f32)(s32)t884;
f32 t886 = __builtin_elementwise_fma(t871, t885, r103);
m2967 = t886;
}
m2974 = m2967;
m2978 = v874;
goto tail194;
}
tail193:;
{
f32 v875 = At<f32>(frame, 0xE0);
m2974 = m2970;
m2978 = v875;
}
tail194:;
m2982 = 1.0f;
m2980 = m2974;
m2986 = m2978;
m2987 = (u64)(u64)(frame + 0x358);
} else {
m2982 = m2067;
m2980 = r103;
m2986 = v723;
m2987 = m2663;
}
m2991 = m2982;
m2989 = m2980;
m2995 = m2986;
m2996 = m2987;
}
f32 t887 = m2991 - m2989;
f32 v876 = At<f32>(frame, 0x104);
f32 r104 = Fn_powf(t887, v876);
f32 t888 = m2991 - r104;
f32 v877 = At<f32>(self, 0x94);
f32 t889 = v877 * t888;
At<f32>(self, 0x94) = t889;
if (v720 != 0) {
m3038 = m2991;
m3050 = m2996;
goto tail192;
}
u32 v878 = (u32)self->mUnkAD;
f32 m3017;
f32 m3018;
f32 m3019;
f32 m3020;
u32 m3023;
u32 m3033;
if (!(v878 != 0)) {
m3038 = m2991;
m3050 = m2996;
goto tail192;
}
{
u64 v879 = At<u64>(frame, 0xE8);
u32 m3014;
if (v879 == 0) {
u32 v880 = At<u32>(G_71018C7228, 0);
Floats4f r105 = Fn_CEntityComponent_SendState(self, (u64)v880, m2498);
if (!(!(m2995 <= v192))) {
m3017 = r105.f0;
m3018 = r105.f1;
m3019 = r105.f2;
m3020 = r105.f3;
m3023 = 0xFFFFFFFF;
goto tail196;
}
m3014 = 0xFFFFFFFF;
} else {
u32 v881 = self->mUnkB0;
u32 v882 = At<u32>((void*)v879, 0x18);
u32 m3004;
if (v881 == v882) {
m3004 = m2771;
} else {
u32 v883 = At<u32>(G_71018C7228, 0);
Floats4f r106 = Fn_CEntityComponent_SendState(self, (u64)v883, m2498);
if (m2995 <= v192) {
m3017 = r106.f0;
m3018 = r106.f1;
m3019 = r106.f2;
m3020 = r106.f3;
m3023 = v882;
goto tail196;
}
u64 v884 = At<u64>(frame, 0x118);
f32 v885 = At<f32>(frame, 0xD0);
f32 v886 = At<f32>((void*)v884, 0x0);
f32 t890 = __builtin_fabsf(v885 - v886);
f32 v887 = At<f32>(G_71013BEC88, 0);
if (!(!(t890 < v887))) {
m3017 = t890;
m3018 = v887;
m3019 = r106.f2;
m3020 = r106.f3;
m3023 = v882;
goto tail196;
}
m3004 = v882;
}
m3014 = m3004;
}
m3033 = m3014;
goto tail199;
}
tail196:;
{
u64 v888 = At<u64>(frame, 0xE8);
Fn_710020C9F8(v888, m2498);
m3033 = m3023;
}
tail199:;
m3170 = m3033;
m3157 = m2991;
m3171 = m2996;
goto tail200;
}
tail192:;
{
u64 v889 = At<u64>(frame, 0xE8);
u32 m3152;
if (v889 == 0) {
m3152 = m2771;
} else {
u32 v890 = self->mUnkB0;
u32 v891 = At<u32>((void*)v889, 0x18);
u32 m3137;
if (v890 != v891) {
u32 v892 = self->mUnkB4;
u32 m3123;
if ((u32)m2496 != v892) {
goto tail201;
}
{
u64 v893 = At<u64>(frame, 0x110);
u32 m3104;
if (v893 == 0) {
goto tail202;
} else {
u64 v894 = At<u64>(frame, 0x118);
f32 v895 = At<f32>(frame, 0x3C);
f32 v896 = At<f32>(frame, 0xD0);
f32 t891 = v895 - v896;
f32 v897 = At<f32>((void*)v894, 0x0);
f32 t892 = v897 - v896;
f32 t893 = (t891 >= 0.0f) ? m3038 : -1.0f;
f32 t894 = (t892 >= 0.0f) ? m3038 : -1.0f;
if (!(t893 == t894)) {
goto tail201;
} else {
goto tail202;
}
}
tail202:;
{
f32 v898 = At<f32>(self, 0x98);
u32 m3090;
if (!(v898 == 0.0f)) {
m3090 = m2771;
} else {
u32 v899 = At<u32>(frame, 0x38);
u32 m3076;
if (((v899 >> 0) & 1) != 0) {
goto tail204;
}
{
f32 v900 = At<f32>(frame, 0x90);
f32 t895 = __builtin_fabsf(v900);
f32 v901 = At<f32>(frame, 0x68);
f32 t896 = t895 + v729;
f32 t897 = __builtin_fabsf(t896);
if (!(!(t897 < v901))) {
u32 v902 = At<u32>(frame, 0x34);
u32 t898 = (u32)(v902 ^ 0x1u);
if (!(((t898 >> 0) & 1) != 0)) {
f32 v903 = At<f32>(self, 0xA4);
f32 v904 = At<f32>(frame, 0x30);
if (!(!(v904 <= v903))) {
goto tail204;
}
}
}
m3076 = m2771;
goto tail205;
}
tail204:;
{
u32 v905 = At<u32>(G_71018C7228, 0);
Floats4f r108 = Fn_CEntityComponent_SendState(self, (u64)v905, m2498);
u64 v906 = At<u64>(frame, 0xE8);
Fn_710020C9F8(v906, m2498);
m3076 = v891;
}
tail205:;
m3090 = m3076;
}
m3104 = m3090;
}
m3123 = m3104;
goto tail206;
}
tail201:;
{
u32 v907 = At<u32>(G_71018C7224, 0);
Floats4f r110 = Fn_CEntityComponent_SendState(self, (u64)v907, m2498);
u64 v908 = At<u64>(frame, 0xE8);
Fn_710020C9E8(v908, m2498);
m3123 = m2771;
}
tail206:;
m3137 = m3123;
} else {
m3137 = m2771;
}
m3152 = m3137;
}
m3170 = m3152;
m3157 = m3038;
m3171 = m3050;
}
tail200:;
m3189 = m3170;
m3176 = m3157;
m3190 = m3171;
}
tail191:;
u64 v909 = self->mUnk30;
self->mUnkB0 = m3189;
f32 v910 = At<f32>(frame, 0x100);
f32 r112 = Fn_EvaluateCurveRaw((u8*)v909 + 0x120, v910, 0x0);
u64 xj112_0 = JUNK_X(0);
u32 v911 = (u32)(s8)At<u8>((void*)v909, 0x14A);
f32 m3213;
f32 m3215;
f32 m3218;
u64 m3219;
if (v911 == 0x1u) {
f32 v912 = At<f32>((void*)v909, 0x140);
f32 t899 = v912 - r112;
f32 v913 = At<f32>((void*)v909, 0x144);
f32 t900 = (t899 >= 0.0f) ? v912 : r112;
f32 t901 = t900 - v913;
f32 t902 = (t901 >= 0.0f) ? v913 : t900;
m3213 = t902;
m3215 = m3176;
m3218 = JUNK_S(4);
m3219 = m3190;
} else {
f32 m3205;
f32 m3207;
f32 m3210;
u64 m3211;
if (v911 == 0x2u) {
f32 v914 = At<f32>((void*)v909, 0x144);
f32 v915 = At<f32>((void*)v909, 0x140);
f32 t903 = v914 - v915;
f32 m3196;
f32 m3200;
f32 m3198;
f32 m3203;
if (!(t903 > 0.0f)) {
m3196 = v915;
m3198 = JUNK_S(4);
goto tail207;
}
{
f32 t904 = v914 + 1.1920928955078125e-07f;
if (r112 > t904) {
f32 t905 = r112 - v914;
f32 t906 = t905 / t903;
u32 t907 = (u32)(t906 != t906 ? 0 : t906 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t906 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t906);
u32 t908 = (u32)(t907 + 0x1u);
f32 t909 = (f32)(s32)t908;
f32 t910 = __builtin_elementwise_fma(-(t903), t909, r112);
m3196 = t910;
m3198 = t904;
goto tail207;
}
f32 t911 = v915 + -1.1920928955078125e-07f;
f32 m3193;
if (!(r112 < t911)) {
m3193 = r112;
} else {
f32 t912 = r112 - v915;
f32 t913 = t912 / t903;
u32 t914 = (u32)(t913 != t913 ? 0 : t913 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t913 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t913);
u32 t915 = (u32)(((s32)(t914 - 0x0u) < 0) ? -t914 : t914);
u32 t916 = (u32)(t915 + 0x1u);
f32 t917 = (f32)(s32)t916;
f32 t918 = __builtin_elementwise_fma(t903, t917, r112);
m3193 = t918;
}
m3200 = m3193;
m3203 = t904;
goto tail208;
}
tail207:;
{
m3200 = m3196;
m3203 = m3198;
}
tail208:;
m3205 = m3200;
m3207 = 1.0f;
m3210 = m3203;
m3211 = (u64)(u64)(frame + 0x358);
} else {
m3205 = r112;
m3207 = m3176;
m3210 = JUNK_S(4);
m3211 = m3190;
}
m3213 = m3205;
m3215 = m3207;
m3218 = m3210;
m3219 = m3211;
}
f32 m3275;
u64 m3282;
f32 m3272;
u64 m3278;
if (!(m3213 <= 0.0f)) {
f32 t919 = m3215 - m3213;
f32 v916 = At<f32>(frame, 0x104);
f32 r113 = Fn_powf(t919, v916);
u64 v917 = self->mUnk20;
f32 t920 = m3215 - r113;
u64 v918 = At<u64>((void*)v917, 0x38);
f32 t921 = m3215 - t920;
f32 t922 = r92.f0 * t920;
f32 t923 = r92.f1 * t920;
f32 t924 = r92.f2 * t920;
f32 v919 = At<f32>((void*)v918, 0x8);
f32 v920 = At<f32>((void*)v918, 0x18);
f32 v921 = At<f32>((void*)v918, 0x28);
f32 t925 = __builtin_elementwise_fma(v919, t921, t922);
f32 t926 = __builtin_elementwise_fma(v920, t921, t923);
f32 t927 = __builtin_elementwise_fma(v921, t921, t924);
At<f32>(frame, 0x358) = t925;
At<f32>(frame, 0x35C) = t926;
At<f32>(frame, 0x360) = t927;
u32 r114 = Fn_CanNormalizeVec((frame + 0x358));
if (((r114 >> 0) & 1) == 0) {
f32 v922 = At<f32>((void*)v918, 0x8);
At<f32>(frame, 0x358) = v922;
f32 v923 = At<f32>((void*)v918, 0x18);
f32 v924 = At<f32>((void*)v918, 0x28);
At<f32>(frame, 0x35C) = v923;
At<f32>(frame, 0x360) = v924;
} else {
Fn_NormalizeInPlace66BAEC((frame + 0x358));
}
u64 v925 = self->mUnk30;
Floats3f r116 = Fn_Normalized((u8*)v925 + 0x150);
At<f32>(frame, 0x124) = r116.f0;
At<f32>(frame, 0x128) = r116.f1;
f32 v926 = At<f32>(frame, 0x358);
f32 v927 = At<f32>(frame, 0x35C);
At<f32>(frame, 0x12C) = r116.f2;
f32 v928 = At<f32>(frame, 0x360);
f32 v929 = At<f32>(G_71013BEE60, 0);
f32 t928 = r116.f1 * v927;
f32 t929 = __builtin_elementwise_fma(r116.f0, v926, t928);
f32 t930 = __builtin_elementwise_fma(r116.f2, v928, t929);
f32 t931 = __builtin_fabsf(t930);
f32 m3233;
f32 m3230;
f32 m3228;
f32 m3229;
f32 m3227;
f32 m3232;
if (!(t931 >= v929)) {
m3233 = r116.f1;
m3230 = v928;
m3228 = v927;
m3229 = r116.f2;
m3227 = v926;
m3232 = r116.f0;
} else {
u64 v930 = self->mUnk30;
Floats3f r117 = Fn_Normalized((u8*)v930 + 0x15C);
At<f32>(frame, 0x124) = r117.f0;
At<f32>(frame, 0x128) = r117.f1;
f32 v931 = At<f32>(frame, 0x358);
f32 v932 = At<f32>(frame, 0x35C);
At<f32>(frame, 0x12C) = r117.f2;
f32 v933 = At<f32>(frame, 0x360);
m3233 = r117.f1;
m3230 = v933;
m3228 = v932;
m3229 = r117.f2;
m3227 = v931;
m3232 = r117.f0;
}
f32 t932 = -(m3233 * m3230);
f32 t933 = __builtin_elementwise_fma(m3228, m3229, t932);
f32 t934 = -(m3229 * m3227);
f32 t935 = __builtin_elementwise_fma(m3230, m3232, t934);
At<f32>(frame, 0x150) = t933;
f32 t936 = -(m3232 * m3228);
f32 t937 = __builtin_elementwise_fma(m3227, m3233, t936);
At<f32>(frame, 0x154) = t935;
At<f32>(frame, 0x158) = t937;
Floats3f r118 = Fn_Normalized((frame + 0x150));
f32 t938 = -(r118.f1 * m3229);
f32 t939 = __builtin_elementwise_fma(m3233, r118.f2, t938);
f32 t940 = -(r118.f2 * m3232);
f32 t941 = __builtin_elementwise_fma(m3229, r118.f0, t940);
f32 t942 = -(r118.f0 * m3233);
f32 t943 = -(r118.f0);
At<f32>(frame, 0x358) = t939;
f32 t944 = __builtin_elementwise_fma(m3232, r118.f1, t942);
f32 t945 = -(r118.f1);
At<f32>(frame, 0x35C) = t941;
At<f32>(frame, 0x390) = t943;
At<f32>(frame, 0x394) = t945;
f32 t946 = -(r118.f2);
At<f32>(frame, 0x398) = t946;
At<f32>(frame, 0x360) = t944;
new ((frame + 0x150)) Result(Fn_MatrixFromColumns650EBC((frame + 0x390), (frame + 0x124), (frame + 0x358), (frame + 0x130)));
u64 v934 = self->mUnk20;
u64 r120 = Fn_MatrixOwner2857D8_SetMatrix(v934, (frame + 0x150));
m3275 = JUNK_S(4);
m3282 = (u64)(u64)(frame + 0x358);
m3272 = 1.0f;
m3278 = r120;
} else {
u64 v935 = self->mUnk20;
f32 v936 = At<f32>(frame, 0x130);
f32 v937 = At<f32>(frame, 0x134);
u64 v938 = At<u64>((void*)v935, 0x38);
f32 v939 = At<f32>((void*)v938, 0x3C);
f32 t947 = __builtin_fabsf(v936 - v939);
f32 m3237;
f32 m3239;
f32 m3263;
u64 m3264;
if (!(t947 < 1.1920928955078125e-07f)) {
f32 v943 = At<f32>(frame, 0x138);
m3237 = v943;
m3239 = m3218;
goto tail209;
}
{
f32 v940 = At<f32>((void*)v938, 0x40);
f32 t948 = __builtin_fabsf(v937 - v940);
f32 v941 = At<f32>(frame, 0x138);
if (!(t948 < 1.1920928955078125e-07f)) {
m3237 = v941;
m3239 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
goto tail209;
}
f32 v942 = At<f32>((void*)v938, 0x44);
f32 t949 = __builtin_fabsf(v941 - v942);
if (!(t949 < 1.1920928955078125e-07f)) {
m3237 = v941;
m3239 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
goto tail209;
}
m3263 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
m3264 = xj112_0;
goto tail211;
}
tail209:;
{
At<f32>((void*)v938, 0xC) = v936;
u64 v944 = At<u64>(frame, 0x130);
At<f32>((void*)v938, 0x1C) = v937;
At<f32>((void*)v938, 0x2C) = m3237;
u64 v945 = At<u64>((void*)v935, 0x38);
At<u64>((void*)v945, 0x3C) = v944;
u32 v946 = At<u32>(frame, 0x138);
At<u32>((void*)v945, 0x44) = v946;
u64 v947 = At<u64>((void*)v935, 0x178);
f32 m3253;
u64 m3254;
if (v947 != 0) {
u64 m3246;
f32 l39 = v936;
u64 l40 = v947;
for (;;) {
u64 v948 = At<u64>((void*)l40, 0x18);
u64 v949 = At<u64>((void*)l40, 0x20);
u64 v950 = At<u64>((void*)l40, 0x28);
u64 t950 = (u64)(v948 + (u64)((s64)v950 >> 1));
u64 m3240;
if ((((u32)v950 >> 0) & 1) == 0) {
m3240 = v949;
} else {
u64 v951 = At<u64>((void*)t950, 0x0);
u64 t951 = (u64)((u8*)v951) + v949;
u64 v952 = At<u64>((void*)t951, 0x0);
m3240 = v952;
}
u64 v953 = At<u64>((void*)l40, 0x10);
f32 r121 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32))m3240)(t950, v935, l39, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 xj121_0 = JUNK_X(0);
if (v953 == 0) {
m3246 = xj121_0;
break;
} else {
f32 nl39 = r121;
u64 nl40 = v953;
l39 = nl39;
l40 = nl40;
continue;
}
}
m3253 = JUNK_S(4);
m3254 = m3246;
} else {
m3253 = m3239;
m3254 = xj112_0;
}
m3263 = m3253;
m3264 = m3254;
}
tail211:;
m3275 = m3263;
m3282 = m3219;
m3272 = m3215;
m3278 = m3264;
}
u32 v954 = self->mUnkB4;
f32 m3363;
u64 m3367;
if (v954 != (u32)m2496) {
u64 v955 = At<u64>(frame, 0x58);
self->mUnkB4 = (u32)m2496;
u64 m3345;
f32 m3344;
f32 m3341;
f32 m3352;
u64 m3356;
f32 m3330;
u64 m3334;
if (v955 == 0) {
u64 v956 = self->mUnkC0;
f32 m3289;
if (v956 != 0) {
self->mUnkC0 = 0x0;
u64 v957 = At<u64>((void*)v956, 0x0);
u64 v958 = At<u64>((void*)v957, 0x8);
((void (*)(u64, f32, f32, f32, f32, f32))v958)(v956, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m3275);
m3289 = JUNK_S(4);
} else {
m3289 = m3275;
}
u64 v959 = self->mUnkC8;
if (!(v959 == 0)) {
self->mUnkC8 = 0x0;
m3345 = v959;
m3344 = m3289;
m3341 = 1.0f;
goto tail212;
}
m3330 = 1.0f;
m3334 = v959;
} else {
At<void*>(frame, 0x150) = self;
At<void*>(frame, 0x158) = G_7100BE335C;
At<u64>(frame, 0x160) = 0x0;
At<u64>(frame, 0x168) = 0x0;
new ((frame + 0x390)) Result(Fn_CallbackOwner6167C8_AddCallback(v955, (frame + 0x150)));
u64 v960 = At<u64>((void*)m3282, 0x38);
At<u64>((void*)m3282, 0x38) = 0x0;
u64 v961 = self->mUnkC0;
if (v961 != v960) {
self->mUnkC0 = v960;
if (!(v961 == 0)) {
u64 v962 = At<u64>((void*)v961, 0x0);
u64 v963 = At<u64>((void*)v962, 0x8);
((void (*)(u64))v963)(v961);
u64 v964 = At<u64>((void*)m3282, 0x38);
if (!(v964 == 0)) {
At<u64>((void*)m3282, 0x38) = 0x0;
u64 v965 = At<u64>((void*)v964, 0x0);
u64 v966 = At<u64>((void*)v965, 0x8);
((void (*)(u64))v966)(v964);
}
}
}
At<void*>(frame, 0x150) = self;
At<void*>(frame, 0x158) = G_7100BE335C;
At<u64>(frame, 0x160) = 0x0;
At<u64>(frame, 0x168) = 0x0;
new ((frame + 0x390)) Result(Fn_CallbackOwner616894_AddCallback(v955, (frame + 0x150)));
u64 v967 = At<u64>((void*)m3282, 0x38);
At<u64>((void*)m3282, 0x38) = 0x0;
u64 v968 = self->mUnkC8;
u64 m3325;
if (v968 == v967) {
m3325 = v968;
} else {
self->mUnkC8 = v967;
u64 m3318;
if (v968 == 0) {
m3318 = v968;
} else {
u64 v969 = At<u64>((void*)v968, 0x0);
u64 v970 = At<u64>((void*)v969, 0x8);
((void (*)(u64))v970)(v968);
u64 v971 = At<u64>((void*)m3282, 0x38);
if (!(v971 == 0)) {
At<u64>((void*)m3282, 0x38) = 0x0;
m3345 = v971;
m3344 = JUNK_S(4);
m3341 = m3272;
goto tail212;
}
m3318 = v971;
}
m3325 = m3318;
}
m3330 = m3272;
m3334 = m3325;
}
m3352 = m3330;
m3356 = m3334;
goto tail213;
tail212:;
{
u64 v972 = At<u64>((void*)m3345, 0x0);
u64 v973 = At<u64>((void*)v972, 0x8);
u64 r128 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v973)(m3345, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m3344);
m3352 = m3341;
m3356 = r128;
}
tail213:;
m3363 = m3352;
m3367 = m3356;
} else {
m3363 = m3272;
m3367 = m3278;
}
m3379 = m3363;
m3401 = m2498;
m3390 = m3367;
}
tail89:;
u64 v974 = self->mUnkE0;
u64 m3414;
if (v974 == 0) {
m3414 = m3390;
} else {
f32 v975 = At<f32>(self, 0x94);
f32 t952 = __builtin_fabsf(v975);
f32 v976 = self->mUnkD0;
u64 v977 = self->mUnk20;
u32 v978 = self->mUnk18;
u64 v979 = At<u64>((void*)v977, 0x38);
At<u32>(frame, 0x150) = v978;
At<u8>(frame, 0x184) = 0x1;
f32 t953 = t952 - v976;
f32 v980 = self->mUnkD8;
f32 t954 = t953 * v980;
f32 t955 = 0.0f - t954;
f32 t956 = (t955 >= 0.0f) ? 0.0f : t954;
f32 t957 = t956 + -1.0f;
f32 t958 = (t957 >= 0.0f) ? m3379 : t956;
Fn_memcpy((frame + 0x154), v979, 0x30);
u64 r130 = Fn_ApplyBlendToTargets0C3ED4(v974, m3401, self, (frame + 0x150), t958);
m3414 = r130;
}
u64 v981 = self->mUnk20;
u64 v982 = At<u64>((void*)v981, 0x38);
u32 v983 = At<u32>((void*)v982, 0x44);
u64 v984 = At<u64>((void*)v982, 0x3C);
At<u64>(self, 0x80) = v984;
At<u32>(self, 0x88) = v983;
return m3414;
}
