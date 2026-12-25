// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
f32 f0, f1;
};

struct Floats4f {
f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE640[] __asm__("g_71013BE640") __attribute__((aligned(8)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D6FC2[] __asm__("g_71013D6FC2");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_71019C7168[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 G_71019C7180[] __asm__("g_71019C7180") __attribute__((aligned(8)));
extern u8 G_7101ABEFD8[] __asm__("g_7101ABEFD8") __attribute__((aligned(8)));
void Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
void Fn_710135DAA0(u64, u64) __asm__("Fn_710135DAA0");
f32 Fn_EvaluateCurveRaw(u64, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Init135BE58(u64, u64, void*, f32) __asm__("_Z11Init135BE58P10Obj135BE58PhS1_f");
void Fn_Init135CA58(void*, void*, u64) __asm__("_Z11Init135CA58P10Obj135CA58mPh");
u64 Fn_Init135CCC8(void*, void*, u64, void*) __asm__("_Z11Init135CCC8P10Obj135CCC8PhS1_S1_ffff");
u64 Fn_Init135DB04(void*, u64) __asm__("_Z11Init135DB04P10Obj135DB04Phf");
u64 Fn_InitD28470(void*, void*) __asm__("_Z10InitD28470P9ObjD28470Ph");
f32 Fn_acosf(f32) __asm__("acosf");
Floats2f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj41FC60 {
u64 mUnk00;  // 0x00
u8 mPad8[0x8];
u64 mUnk10;  // 0x10
u32 mUnk18;  // 0x18
u8 mUnk1C;  // 0x1C
u8 mPad1D[0x3];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x10];
u64 mUnk48;  // 0x48
u8 mPad50[0x38];
u64 mUnk88;  // 0x88
u8 mPad90[0x30];
u64 mUnkC0;  // 0xC0
u64 mUnkC8;  // 0xC8
u32 mUnkD0;  // 0xD0
u8 mPadD4[0xC];
f32 mUnkE0;  // 0xE0
f32 mUnkE4;  // 0xE4
f32 mUnkE8;  // 0xE8
f32 mUnkEC;  // 0xEC
f32 mUnkF0;  // 0xF0
f32 mUnkF4;  // 0xF4
f32 mUnkF8;  // 0xF8
u8 mUnkFC;  // 0xFC
u8 mPadFD[0x3];
u32 mUnk100;  // 0x100
u8 mPad104[0x4];
u64 mUnk108;  // 0x108
u32 mUnk110;  // 0x110
u32 mUnk114;  // 0x114
u8 mPad118[0x8];
u32 mUnk120;  // 0x120
u8 mPad124[0x1];
u8 mUnk125;  // 0x125
u8 mPad126[0x1];
u8 mUnk127;  // 0x127
u8 mPad128[0x70];
u64 mUnk198;  // 0x198
u64 mUnk1A0;  // 0x1A0
};

u64 Fn_710041FC60(Obj41FC60* self, u8* a1, f32 f0) __asm__("Fn_710041FC60");

// 0x710041FC60
u64 Fn_710041FC60(Obj41FC60* self, u8* a1, f32 f0) {
alignas(16) u8 frame[0x150];
u32 v0 = self->mUnk114;
u64 v1 = self->mUnk30;
void* m0;
if (v0 == 0x2u) {
m0 = (u8*)v1 + 0x68;  // cold
} else {
m0 = (u8*)v1 + 0x8;
}
At<u64>(frame, 0x90) = v1;
At<void*>(frame, 0x98) = m0;
u32 v2 = self->mUnk110;
u64 m5;
if ((u32)(v2 + 0x1u) == 0) {
goto tail0;
}
{
u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
u64 t1 = (u64)((u64)a1 + (t0 << 4));
u64 t2 = (u64)((u8*)t1) + 0x570160ull;
u64 v3 = At<u64>((void*)t2, 0x0);
if (v3 == 0) {
goto tail0;
}
u32 v4 = At<u32>((void*)v3, 0x18);
if (v4 != v2) {
goto tail0;
}
u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
u32 t3 = (u32)(v5 & 0x6u);
if (t3 != 0x2u) {
goto tail0;
}
u64 v6 = At<u64>((void*)v3, 0x20);
if (!(v6 != 0)) {
goto tail0;
}
m5 = v6;
goto tail1;
}
tail0:;
{
u64 v7 = self->mUnk20;
m5 = v7;
}
tail1:;
u64 v8 = At<u64>((void*)m5, 0x38);
f64 v9 = At<f64>((void*)v8, 0x20);
f32 v10 = At<f32>((void*)v8, 0x2C);
u64 v11 = At<u64>((void*)v8, 0x0);
u64 v12 = At<u64>((void*)v8, 0x8);
u64 v13 = At<u64>((void*)v8, 0x10);
u64 v14 = At<u64>((void*)v8, 0x18);
At<f32>(frame, 0xB8) = v10;
f32 v15 = At<f32>((void*)v8, 0x28);
v4f t4 = vsetq_lane_f32(v15, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)), 2);
At<u64>(frame, 0xA0) = v11;
At<u64>(frame, 0xA8) = v12;
At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
At<u64>(frame, 0x80) = v13;
At<u64>(frame, 0x88) = v14;
v4f t5 = vuzp2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))));
v4f t6 = vuzp2q_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))));
At<f64>(frame, 0xB0) = vgetq_lane_f64(vreinterpretq_f64_f32(t6), 0);
u64 r0 = Fn_InitD28470(self, a1);
u64 m33;
f32 m28;
f32 m29;
f32 m31;
f32 m27;
if ((((u32)r0 >> 0) & 1) == 0) {
u64 v16 = At<u64>(frame, 0x90);
At<u32>(frame, 0xB8) = 0x0;
At<u64>(frame, 0xB0) = 0x0;
self->mUnk125 = 0x0;
m33 = v16;
m28 = 0.0f;
m29 = 0.0f;
m31 = 0.0f;
m27 = JUNK_S(1);
} else {
u64 v17 = At<u64>(frame, 0x90);
u32 v18 = self->mUnk120;
f32 v19 = At<f32>((void*)v17, 0x174);
f32 t7 = v19 * 0.0f;
v4f m11;
v4f m9;
f32 m10;
v4f m12;
f32 m13;
if (v18 != 0x2u) {
u64 v20 = At<u64>(frame, 0xA0);
u64 v21 = At<u64>(frame, 0xA8);
u64 v22 = At<u64>(frame, 0x80);
u64 v23 = At<u64>(frame, 0x88);
f32 m8;
if (v18 == 0x1u) {
m8 = 0.75f;  // cold
} else {
f32 m7;
if (v18 == 0x3u) {
m7 = 0.0f;
} else {
m7 = 1.5f;
}
m8 = m7;
}
f32 t8 = v19 + m8;
f32 t9 = t7 + 0.0f;
m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21)));
m9 = vsetq_lane_f32(t9, vdupq_n_f32(0), 0);
m10 = t8;
m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23)));
m13 = t9;
} else {
u64 v24 = At<u64>(frame, 0x70);
u64 v25 = At<u64>(frame, 0x78);
u64 v26 = At<u64>(frame, 0x80);
u64 v27 = At<u64>(frame, 0x88);
f32 t10 = t7 + 0.0f;
u64 v28 = At<u64>(frame, 0xA0);
u64 v29 = At<u64>(frame, 0xA8);
f32 t11 = t7 + -1.75f;
f32 t12 = v19 + 1.5f;
v4f t13 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))));
v4f t14 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t15 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))));
v4f t16 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t17 = vzip1q_f32(t13, t14);
v4f t18 = vzip2q_f32(t13, t14);
v4f t19 = vzip1q_f32(t15, t16);
v4f t20 = vmulq_laneq_f32(t17, vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0);
v4f t21 = vfmaq_laneq_f32(t20, t18, vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0);
v4f t22 = vfmaq_laneq_f32(t21, t19, vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0);
v4f t23 = vaddq_f32(t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 t24 = vgetq_lane_f32(t23, 2);
f32 t25 = vgetq_lane_f32(t23, 1);
m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29)));
m9 = t23;
m10 = t25;
m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));
m13 = t24;
}
f32 t26 = vgetq_lane_f32(m11, 3);
self->mUnkE4 = vgetq_lane_f32(m9, 0);
self->mUnkE8 = m10;
f32 t27 = vgetq_lane_f32(m12, 3);
self->mUnkEC = m13;
u32 v30 = self->mUnk114;
u32 m20;
f32 m16;
f32 m22;
if (!(v30 != 0x2u)) {
m20 = 0x1;
m16 = m10;
goto tail2;
}
{
u64 v31 = self->mUnk30;
f32 v32 = At<f32>((void*)v31, 0x1A4);
u64 v33 = self->mUnk20;
u64 v34 = At<u64>((void*)v33, 0x38);
f32 t28 = v32 * v32;
f32 v35 = At<f32>((void*)v34, 0x44);
f32 v36 = At<f32>((void*)v34, 0x3C);
f32 v37 = At<f32>((void*)v34, 0x40);
f32 t29 = t27 - v37;
f32 t30 = t26 - v36;
f32 t31 = v10 - v35;
f32 t32 = t29 * t29;
f32 t33 = __builtin_elementwise_fma(t30, t30, t32);
f32 t34 = __builtin_elementwise_fma(t31, t31, t33);
u32 t35 = (u32)((t34 <= t28) ? 1 : 0);
self->mUnk125 = (u8)t35;
u32 v38 = (u32)self->mUnkFC;
if (!((!(t34 <= t28)) ? v38 == 0x0u : 1)) {
f32 v39 = self->mUnkF0;
f32 v40 = self->mUnkF4;
f32 t36 = t27 - v40;
f32 v41 = self->mUnkF8;
f32 t37 = t26 - v39;
f32 t38 = v10 - v41;
f32 t39 = t36 * t36;
f32 t40 = __builtin_elementwise_fma(t37, t37, t39);
f32 t41 = __builtin_elementwise_fma(t38, t38, t40);
u32 t42 = (u32)((t41 <= t28) ? 1 : 0);
m20 = t42;
m16 = t41;
goto tail2;
}
m22 = t34;
goto tail3;
}
tail2:;
{
self->mUnk125 = (u8)m20;
m22 = m16;
}
tail3:;
m33 = v17;
m28 = v10;
m29 = t26;
m31 = t27;
m27 = m22;
}
u32 v42 = self->mUnkD0;
self->mUnkD0 = 0x0;
u64 v43 = (u64)(s32)self->mUnk100;
u64 v44 = At<u64>(G_7101822E08, 0);
u32 m765;
u64 m753;
u64 m762;
u64 m1005;
if ((u32)v43 == 0) {
self->mUnkFC = 0x0;
m765 = v42;
m753 = r0;
m762 = v44;
goto tail4;
}
{
u64 v45 = self->mUnk108;
At<u32>(frame, 0x18) = v42;
At<void*>(frame, 0x70) = (u8*)m33 + 0xC8;
At<void*>(frame, 0x8) = (u8*)m33 + 0x130;
u64 v46 = At<u64>(frame, 0x98);
u64 t43 = (u64)(v45 + (u64)(s64)(s32)(u32)v43 * (u64)(s64)(s32)0x98u);
f32 v47 = At<f32>(G_71013BEE0C, 0);
At<void*>(frame, 0x10) = (frame + 0xF4);
At<f32>(frame, 0x1C) = m28;
At<f32>(frame, 0x80) = f0;
At<f32>(frame, 0x64) = m29;
At<void*>(frame, 0x58) = (u8*)v46 + 0x10;
At<f32>(frame, 0x68) = m31;
At<f32>(frame, 0x6C) = v47;
f32 m716;
v4f m718;
v4f m715;
u64 m729;
u64 m735;
f32 l0 = m27;
v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
f32 l2 = 0.0f;
f32 l3 = m28;
v4f l4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
f32 l5 = v47;
f32 l6 = m29;
v4f l7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
f32 l8 = f0;
u64 l9 = 0x0;
u64 l10 = 0x0;
u64 l11 = v45;
u64 l12 = (u64)((u64)v45 + 0x8);
u64 l13 = v44;
u64 l14 = 0x0;
for (;;) {
u32 v48 = (u32)At<u8>((void*)l11, 0x50);
v4f m689;
f32 m690;
f32 m691;
v4f m692;
f32 m693;
f32 m694;
f32 m701;
u64 m706;
u64 m707;
u64 m709;
u64 m710;
u64 m703;
if (v48 == 0) {
m689 = l1;
m690 = l2;
m691 = l3;
m692 = l4;
m693 = l5;
m694 = l6;
m701 = l8;
m706 = l9;
m707 = l10;
m709 = l13;
m710 = l14;
m703 = JUNK_X(0);
} else {
f32 v49 = At<f32>((void*)l11, 0x58);
f32 t44 = v49 + l8;
u32 v50 = At<u32>((void*)l11, 0x54);
At<f32>((void*)l11, 0x58) = t44;
f32 m501;
v4f m500;
v4f m503;
f32 m513;
u64 m515;
f32 m502;
f32 m504;
f32 m505;
if (v50 > 0x3u) {
m501 = l2;
m500 = l1;
m503 = l4;
m513 = l8;
m515 = JUNK_X(0);
m502 = l3;
m504 = l5;
m505 = l6;
} else {
f32 m476;
v4f m475;
v4f m478;
f32 m488;
u64 m490;
f32 m477;
f32 m479;
f32 m480;
switch (v50) {
case 0:
{
u64 r1 = Fn_Init135CCC8(self, a1, l11, (frame + 0xB0));
f32 m97;
v4f m96;
v4f m99;
f32 m103;
u64 m105;
f32 m98;
f32 m100;
if ((((u32)r1 >> 0) & 1) != 0) {
m97 = l2;
m96 = l1;
m99 = l4;
m103 = l8;
m105 = r1;
m98 = l3;
m100 = l5;
} else {
u64 v51 = At<u64>(frame, 0x98);
f32 v52 = At<f32>((void*)l11, 0x58);
f32 v53 = At<f32>((void*)l11, 0x5C);
At<f32>(frame, 0xA0) = l2;
u64 v54 = At<u64>(frame, 0x58);
f32 v55 = At<f32>((void*)v51, 0x54);
f32 r2 = Fn_EvaluateCurveRaw(v54, 0x0, v52);
u64 xj2_0 = JUNK_X(0);
u32 v56 = (u32)(s8)At<u8>((void*)v51, 0x3A);
f32 m57;
f32 m60;
f32 m59;
if (v56 == 0x1u) {
u64 v57 = At<u64>(frame, 0x98);
f32 v58 = At<f32>((void*)v57, 0x30);
f32 v59 = At<f32>((void*)v57, 0x34);
f32 t45 = v58 - r2;
f32 t46 = (t45 >= 0.0f) ? v58 : r2;
f32 t47 = t46 - v59;
f32 t48 = (t47 >= 0.0f) ? v59 : t46;
m57 = t48;
m60 = l5;
m59 = l3;
} else {
f32 m49;
f32 m52;
f32 m51;
if (v56 == 0x2u) {
u64 v60 = At<u64>(frame, 0x98);
f32 v61 = At<f32>((void*)v60, 0x30);
f32 v62 = At<f32>((void*)v60, 0x34);
f32 t49 = v62 - v61;
f32 m38;
f32 m42;
f32 m44;
f32 m43;
if (!(t49 > 0.0f)) {
m38 = v61;
goto tail5;
}
{
f32 t50 = v62 + 1.1920928955078125e-07f;
if (r2 > t50) {
f32 t51 = r2 - v62;
f32 t52 = t51 / t49;
u32 t53 = (u32)(t52 != t52 ? 0 : t52 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t52 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t52);
u32 t54 = (u32)(t53 + 0x1u);
f32 t55 = (f32)(s32)t54;
f32 t56 = __builtin_elementwise_fma(-(t49), t55, r2);
m38 = t56;
goto tail5;
}
f32 v63 = At<f32>(frame, 0x1C);
f32 t57 = v61 + -1.1920928955078125e-07f;
f32 v64 = At<f32>(frame, 0x6C);
f32 m35;
if (!(r2 < t57)) {
m35 = r2;
} else {
f32 t58 = r2 - v61;
f32 t59 = t58 / t49;
u32 t60 = (u32)(t59 != t59 ? 0 : t59 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t59 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t59);
u32 t61 = (u32)(((s32)(t60 - 0x0u) < 0) ? -t60 : t60);
u32 t62 = (u32)(t61 + 0x1u);
f32 t63 = (f32)(s32)t62;
f32 t64 = __builtin_elementwise_fma(t49, t63, r2);
m35 = t64;
}
m42 = m35;
m44 = v64;
m43 = v63;
goto tail6;
}
tail5:;
{
f32 v65 = At<f32>(frame, 0x1C);
f32 v66 = At<f32>(frame, 0x6C);
m42 = m38;
m44 = v66;
m43 = v65;
}
tail6:;
m49 = m42;
m52 = m44;
m51 = m43;
} else {
m49 = r2;
m52 = l5;
m51 = l3;
}
m57 = m49;
m60 = m52;
m59 = m51;
}
f32 t65 = v55 * v52;
f32 v67 = At<f32>(frame, 0x80);
f32 t66 = v53 * m57;
f32 v68 = At<f32>(frame, 0xA0);
f32 t67 = t65 * v67;
f32 t68 = t66 * v67;
f32 v69 = At<f32>((void*)l11, 0x78);
f32 v70 = At<f32>((void*)l11, 0x88);
f32 v71 = At<f32>((void*)l11, 0x8C);
f32 t69 = v70 * t68;
f32 t70 = v71 * t68;
f32 v72 = At<f32>((void*)l11, 0x90);
f32 t71 = t68 * v72;
f32 t72 = t70 - t67;
f32 v73 = At<f32>((void*)l11, 0x70);
f32 v74 = At<f32>((void*)l11, 0x74);
f32 t73 = t69 + v73;
f32 t74 = t71 + v69;
f32 t75 = t72 + v74;
f32 t76 = __builtin_fabsf(t73 - v73);
At<f32>((void*)l11, 0x70) = t73;
At<f32>((void*)l11, 0x74) = t75;
At<f32>((void*)l11, 0x78) = t74;
if (!(t76 < m60)) {
goto tail7;
}
{
f32 t77 = __builtin_fabsf(t75 - v74);
if (!(t77 < m60)) {
goto tail7;
}
f32 t78 = __builtin_fabsf(t74 - v69);
if (!(t78 < m60)) {
goto tail7;
}
goto tail9;
}
tail7:;
{
f32 t79 = t73 - v73;
u32 t80 = __builtin_bit_cast(u32, t79);
v4f m76;
f32 m74;
f32 m78;
if ((u32)(0x7F800000u & (u32)~t80) == 0) {
goto tail10;
}
{
f32 t81 = t75 - v74;
u32 t82 = __builtin_bit_cast(u32, t81);
if ((u32)(0x7F800000u & (u32)~t82) == 0) {
goto tail10;
}
f32 t83 = t74 - v69;
u32 t84 = __builtin_bit_cast(u32, t83);
if ((u32)(0x7F800000u & (u32)~t84) == 0) {
goto tail10;
}
f32 t85 = t81 * t81;
f32 t86 = __builtin_elementwise_fma(t79, t79, t85);
f32 t87 = __builtin_elementwise_fma(t83, t83, t86);
f32 v75 = At<f32>(G_71013BE960, 0);
v4f m68;
f32 m66;
f32 m70;
if (!(t87 >= v75)) {
m68 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m66 = 0.0f;
m70 = 0.0f;
} else {
v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 1);
f64 t89 = __builtin_bit_cast(f64, (u64)t84);
v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
v4f t91 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t88), 1));
v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t93 = vcombine_f32(vget_low_f32(vaddq_f32(t92, t90)), vdup_n_f32(0));
v4f t94 = vcombine_f32(vpadd_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
v4f t95 = vcombine_f32(vrsqrte_f32(vget_low_f32(t94)), vdup_n_f32(0));
v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t99)), vdup_n_f32(0));
v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
v4f t102 = vmulxq_laneq_f32(t91, t101, 0);
f32 t103 = vgetq_lane_f32(t102, 2);
f32 t104 = vgetq_lane_f32(t102, 1);
m68 = t102;
m66 = t104;
m70 = t103;
}
m76 = m68;
m74 = m66;
m78 = m70;
goto tail12;
}
tail10:;
{
m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m74 = 0.0f;
m78 = 0.0f;
}
tail12:;
At<f32>((void*)l11, 0x7C) = vgetq_lane_f32(m76, 0);
At<f32>((void*)l11, 0x80) = m74;
At<f32>((void*)l11, 0x84) = m78;
}
tail9:;
if (t72 < 0.0f) {
f32 v76 = self->mUnkE0;
f32 t105 = t75 - v76;
u64 v77 = self->mUnk30;
f32 v78 = At<f32>((void*)v77, 0x178);
if (!(!(t105 < v78))) {
f32 t106 = v76 + v78;
At<u64>((void*)l11, 0x54) = 0x1;
At<f32>((void*)l11, 0x74) = t106;
}
}
u64 v79 = At<u64>(frame, 0x98);
f32 v80 = At<f32>((void*)l11, 0x58);
f32 v81 = At<f32>(frame, 0x80);
f32 v82 = At<f32>((void*)v79, 0x58);
if (!(!(v80 >= v82))) {
At<u64>((void*)l11, 0x54) = 0x1;
}
m97 = v68;
m96 = vsetq_lane_f32(vgetq_lane_f32(l1, 0), vdupq_n_f32(0), 0);
m99 = vsetq_lane_f32(vgetq_lane_f32(l4, 0), vdupq_n_f32(0), 0);
m103 = v81;
m105 = xj2_0;
m98 = m59;
m100 = m60;
}
m476 = m97;
m475 = m96;
m478 = m99;
m488 = m103;
m490 = m105;
m477 = m98;
m479 = m100;
m480 = l6;
}
break;
case 2:
{
f32 v83 = At<f32>(frame, 0xB0);
f32 v84 = At<f32>(frame, 0xB4);
f32 v85 = self->mUnkE4;
f32 v86 = self->mUnkE8;
self->mUnk127 = 0x1;
f32 v87 = At<f32>((void*)l11, 0x78);
At<f32>(frame, 0xA0) = l2;
u64 v88 = At<u64>(frame, 0x90);
f32 t107 = v83 + v85;
f32 t108 = v84 + v86;
f32 v89 = At<f32>(frame, 0xB8);
f32 v90 = self->mUnkEC;
f32 t109 = v89 + v90;
f32 v91 = At<f32>((void*)l11, 0x70);
f32 v92 = At<f32>((void*)l11, 0x74);
f32 v93 = At<f32>((void*)v88, 0x188);
f32 t110 = v93 + -4.0f;
At<f32>(frame, 0xBC) = t107;
At<f32>(frame, 0xC0) = t108;
f32 t111 = t108 - v92;
f32 t112 = t107 - v91;
f32 t113 = t109 - v87;
At<f32>(frame, 0xC4) = t109;
f32 t114 = (t110 >= 0.0f) ? 4.0f : v93;
f32 t115 = t111 * t111;
f32 t116 = __builtin_elementwise_fma(t112, t112, t115);
f32 t117 = __builtin_elementwise_fma(t113, t113, t116);
f32 v94 = At<f32>((void*)v88, 0x17C);
f32 t118 = v94 * v94;
f32 v95 = At<f32>((void*)l11, 0x58);
f32 m386;
v4f m385;
v4f m388;
f32 m398;
u64 m400;
f32 m387;
f32 m389;
f32 m390;
if ((!(t117 <= t118)) ? !(v95 > t114) : 0) {
f32 v96 = At<f32>((void*)v88, 0x184);
u32 v97 = (u32)At<u8>((void*)l11, 0x52);
f32 t119 = v95 - v96;
f32 t120 = __builtin_elementwise_fma(t119, 4.0f, 1.0f);
f32 t121 = t120 * 1.75f;
f32 t122 = (v95 > v96) ? t121 : 1.0f;
At<f32>(frame, 0x4C) = t122;
f32 t123 = (v95 > v96) ? t120 : 1.0f;
f32 t124 = v95 + -1.0f;
f32 t125 = __builtin_elementwise_fma(t124, 4.0f, 1.0f);
f32 t126 = (v95 > 1.0f) ? t125 : t123;
v4f m144;
u64 m154;
f32 m148;
v4f m145;
f32 m151;
if (v97 != 0) {
m144 = vsetq_lane_f32(t112, vdupq_n_f32(0), 0);
m154 = v88;
m148 = 1.0f;
m145 = vsetq_lane_f32(t111, vdupq_n_f32(0), 0);
m151 = l8;
} else {
u64 v98 = At<u64>(frame, 0x8);
At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t111);
At<u64>(frame, 0x28) = 0x0;
At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t112);
At<u64>(frame, 0x38) = 0x0;
f32 r3 = Fn_EvaluateCurveRaw(v98, 0x0, v95);
u64 v99 = At<u64>(frame, 0x90);
u32 v100 = (u32)(s8)At<u8>((void*)v99, 0x15A);
v4f m131;
u64 m127;
u64 m137;
f32 m124;
f32 m135;
v4f m132;
f32 m126;
f32 m136;
if (v100 == 0x1u) {
f32 v101 = At<f32>((void*)v99, 0x150);
f32 t127 = v101 - r3;
f32 v102 = At<f32>((void*)v99, 0x154);
f32 t128 = (t127 >= 0.0f) ? v101 : r3;
f32 t129 = t128 - v102;
f32 t130 = (t129 >= 0.0f) ? v102 : t128;
m127 = v99;
m124 = t130;
m126 = l8;
goto tail13;
}
{
u64 v103 = At<u64>(frame, 0x20);
u64 v104 = At<u64>(frame, 0x28);
u64 v105 = At<u64>(frame, 0x30);
u64 v106 = At<u64>(frame, 0x38);
if (v100 == 0x2u) {
f32 v107 = At<f32>((void*)v99, 0x154);
f32 v108 = At<f32>((void*)v99, 0x150);
f32 t131 = v107 - v108;
f32 m118;
if (!(t131 > 0.0f)) {
m118 = v108;
} else {
f32 t132 = v107 + 1.1920928955078125e-07f;
f32 m113;
if (r3 > t132) {
f32 t133 = r3 - v107;
f32 t134 = t133 / t131;
u32 t135 = (u32)(t134 != t134 ? 0 : t134 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t134 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t134);
u32 t136 = (u32)(t135 + 0x1u);
f32 t137 = (f32)(s32)t136;
f32 t138 = __builtin_elementwise_fma(-(t131), t137, r3);
m113 = t138;
} else {
f32 t139 = r3 - v108;
f32 t140 = t139 / t131;
u32 t141 = (u32)(t140 != t140 ? 0 : t140 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t140 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t140);
f32 t142 = v108 + -1.1920928955078125e-07f;
u32 t143 = (u32)(((s32)(t141 - 0x0u) < 0) ? -t141 : t141);
u32 t144 = (u32)(t143 + 0x1u);
f32 t145 = (f32)(s32)t144;
f32 t146 = __builtin_elementwise_fma(t131, t145, r3);
f32 t147 = (!(r3 < t142)) ? r3 : t146;
m113 = t147;
}
m118 = m113;
}
f32 v109 = At<f32>(frame, 0x80);
u64 v110 = At<u64>(frame, 0x90);
m127 = v110;
m124 = m118;
m126 = v109;
goto tail13;
}
m131 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106)));
m137 = v99;
m135 = r3;
m132 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104)));
m136 = l8;
goto tail14;
}
tail13:;
{
u64 v111 = At<u64>(frame, 0x20);
u64 v112 = At<u64>(frame, 0x28);
u64 v113 = At<u64>(frame, 0x30);
u64 v114 = At<u64>(frame, 0x38);
m131 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114)));
m137 = m127;
m135 = m124;
m132 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112)));
m136 = m126;
}
tail14:;
m144 = m131;
m154 = m137;
m148 = m135;
m145 = m132;
m151 = m136;
}
u32 t148 = __builtin_bit_cast(u32, vgetq_lane_f32(m144, 0));
At<f32>(frame, 0x50) = vgetq_lane_f32(l4, 0);
At<f32>(frame, 0x54) = vgetq_lane_f32(l1, 0);
f32 v115 = At<f32>((void*)m154, 0x180);
At<f32>(frame, 0x30) = m148;
v4f m181;
f32 m184;
f32 m183;
if ((u32)(0x7F800000u & (u32)~t148) == 0) {
m181 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m184 = 0.0f;
m183 = 0.0f;
} else {
u32 t149 = __builtin_bit_cast(u32, vgetq_lane_f32(m145, 0));
v4f m172;
f32 m175;
f32 m174;
if ((u32)(0x7F800000u & (u32)~t149) == 0) {
m172 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m175 = 0.0f;
m174 = 0.0f;
} else {
u32 t150 = __builtin_bit_cast(u32, t113);
v4f m164;
f32 m167;
f32 m166;
if ((u32)(0x7F800000u & (u32)~t150) == 0) {
m164 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m167 = 0.0f;
m166 = 0.0f;
} else {
f32 v116 = At<f32>(G_71013BE960, 0);
v4f m157;
f32 m160;
f32 m159;
if (!(t117 >= v116)) {
m157 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m160 = 0.0f;
m159 = 0.0f;
} else {
v4f t151 = vsetq_lane_f32(vgetq_lane_f32(m145, 0), m144, 1);
f64 t152 = __builtin_bit_cast(f64, (u64)t150);
v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
v4f t154 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t152, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t151), 1));
v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t152, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t152, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t156 = vcombine_f32(vget_low_f32(vaddq_f32(t155, t153)), vdup_n_f32(0));
v4f t157 = vcombine_f32(vpadd_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
v4f t158 = vcombine_f32(vrsqrte_f32(vget_low_f32(t157)), vdup_n_f32(0));
v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t158)), vdup_n_f32(0));
v4f t160 = vcombine_f32(vrsqrts_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t160)), vdup_n_f32(0));
v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
v4f t163 = vcombine_f32(vrsqrts_f32(vget_low_f32(t157), vget_low_f32(t162)), vdup_n_f32(0));
v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
v4f t165 = vmulxq_laneq_f32(t154, t164, 0);
f32 t166 = vgetq_lane_f32(t165, 2);
f32 t167 = vgetq_lane_f32(t165, 1);
m157 = t165;
m160 = t167;
m159 = t166;
}
m164 = m157;
m167 = m160;
m166 = m159;
}
m172 = m164;
m175 = m167;
m174 = m166;
}
m181 = m172;
m184 = m175;
m183 = m174;
}
At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m181), 0);
At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m181), 1);
f32 v117 = At<f32>((void*)m154, 0x18C);
u32 v118 = At<u32>(G_7101826D70, 0);
f32 t168 = t126 * v117;
f32 t169 = t168 * m151;
f32 t170 = (v118 == 0x0u) ? 2.0f : 1.0f;
f32 t171 = -1.0f / t170;
f32 t172 = t169 * t171;
f32 t173 = t172 + 1.0f;
f32 r4 = Fn_powf(t173, t170);
u64 xj4_0 = JUNK_X(0);
f32 t174 = 1.0f - r4;
u64 v119 = At<u64>(frame, 0x20);
u64 v120 = At<u64>(frame, 0x28);
f32 t175 = t174 + -1.0f;
f32 t176 = (t175 >= 0.0f) ? 1.0f : t174;
f32 v121 = At<f32>((void*)l11, 0x7C);
f32 t177 = 1.0f - t176;
f32 t178 = __builtin_bit_cast(f32, (u32)v119) * t176;
f32 t179 = __builtin_elementwise_fma(v121, t177, t178);
u32 t180 = __builtin_bit_cast(u32, t179);
f32 m223;
f32 m214;
f32 m220;
f32 m210;
f32 m224;
f32 m222;
v4f m213;
f32 m204;
f32 m215;
f32 m206;
f32 m217;
f32 m205;
f32 m216;
f32 m207;
f32 m218;
if ((u32)(0x7F800000u & (u32)~t180) == 0) {
f32 v122 = At<f32>(frame, 0x1C);
f32 v123 = At<f32>(frame, 0x64);
f32 v124 = At<f32>(frame, 0x6C);
f32 v125 = At<f32>(frame, 0x50);
f32 v126 = At<f32>(frame, 0xA0);
m210 = v123;
m204 = v126;
m206 = v125;
m205 = v122;
m207 = v124;
goto tail15;
}
{
f32 v127 = At<f32>((void*)l11, 0x80);
f32 t181 = m184 * t176;
f32 t182 = __builtin_elementwise_fma(v127, t177, t181);
f32 v128 = At<f32>(frame, 0x64);
f32 v129 = At<f32>(frame, 0xA0);
u32 t183 = __builtin_bit_cast(u32, t182);
if ((u32)(0x7F800000u & (u32)~t183) == 0) {
f32 v130 = At<f32>(frame, 0x1C);
f32 v131 = At<f32>(frame, 0x6C);
f32 v132 = At<f32>(frame, 0x50);
m210 = v128;
m204 = v129;
m206 = v132;
m205 = v130;
m207 = v131;
goto tail15;
}
f32 v133 = At<f32>((void*)l11, 0x84);
f32 t184 = m183 * t176;
f32 t185 = __builtin_elementwise_fma(v133, t177, t184);
f32 v134 = At<f32>(frame, 0x6C);
f32 v135 = At<f32>(frame, 0x50);
f32 v136 = At<f32>(frame, 0x30);
u32 t186 = __builtin_bit_cast(u32, t185);
f32 m197;
f32 m200;
f32 m202;
v4f m196;
f32 m198;
if ((u32)(0x7F800000u & (u32)~t186) == 0) {
f32 v137 = At<f32>(frame, 0x1C);
f32 v138 = At<f32>(frame, 0x4C);
m197 = 0.0f;
m200 = 0.0f;
m202 = v138;
m196 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m198 = v137;
} else {
f32 t187 = t182 * t182;
f32 t188 = __builtin_elementwise_fma(t179, t179, t187);
f32 v139 = At<f32>(G_71013BE960, 0);
f32 v140 = At<f32>(frame, 0x1C);
f32 t189 = __builtin_elementwise_fma(t185, t185, t188);
f32 v141 = At<f32>(frame, 0x4C);
f32 m192;
f32 m193;
v4f m191;
if (!(t189 >= v139)) {
m192 = 0.0f;
m193 = 0.0f;
m191 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t190 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t182, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 1);
f64 t191 = __builtin_bit_cast(f64, (u64)t186);
v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t190), vget_low_f32(t190)), vdup_n_f32(0));
v4f t193 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t191, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t190), 1));
v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t191, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t191, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t195 = vcombine_f32(vget_low_f32(vaddq_f32(t194, t192)), vdup_n_f32(0));
v4f t196 = vcombine_f32(vpadd_f32(vget_low_f32(t195), vget_low_f32(t195)), vdup_n_f32(0));
v4f t197 = vcombine_f32(vrsqrte_f32(vget_low_f32(t196)), vdup_n_f32(0));
v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t197)), vdup_n_f32(0));
v4f t199 = vcombine_f32(vrsqrts_f32(vget_low_f32(t196), vget_low_f32(t198)), vdup_n_f32(0));
v4f t200 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t199)), vdup_n_f32(0));
v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t200)), vdup_n_f32(0));
v4f t202 = vcombine_f32(vrsqrts_f32(vget_low_f32(t196), vget_low_f32(t201)), vdup_n_f32(0));
v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t202)), vdup_n_f32(0));
v4f t204 = vmulxq_laneq_f32(t193, t203, 0);
f32 t205 = vgetq_lane_f32(t204, 2);
f32 t206 = vgetq_lane_f32(t204, 1);
m192 = t206;
m193 = t205;
m191 = t204;
}
m197 = m192;
m200 = m193;
m202 = v141;
m196 = m191;
m198 = v140;
}
m223 = v136;
m214 = m197;
m220 = m200;
m224 = v128;
m222 = m202;
m213 = m196;
m215 = v129;
m217 = v135;
m216 = m198;
m218 = v134;
goto tail16;
}
tail15:;
{
f32 v142 = At<f32>(frame, 0x4C);
f32 v143 = At<f32>(frame, 0x30);
m223 = v143;
m214 = 0.0f;
m220 = 0.0f;
m224 = m210;
m222 = v142;
m213 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m215 = m204;
m217 = m206;
m216 = m205;
m218 = m207;
}
tail16:;
f32 t207 = m223 * v115;
At<f32>((void*)l11, 0x80) = m214;
At<f32>((void*)l11, 0x84) = m220;
f32 v144 = At<f32>((void*)l11, 0x78);
f32 t208 = t207 * m151;
f32 t209 = m222 * t208;
f32 v145 = At<f32>((void*)l11, 0x70);
f32 v146 = At<f32>((void*)l11, 0x74);
f32 t210 = t209 * m220;
f32 t211 = t209 * m214;
f32 t212 = t209 * vgetq_lane_f32(m213, 0);
f32 v147 = At<f32>(frame, 0x54);
f32 t213 = t210 + v144;
f32 t214 = t212 + v145;
f32 t215 = t211 + v146;
At<f32>((void*)l11, 0x78) = t213;
At<f32>((void*)l11, 0x7C) = vgetq_lane_f32(m213, 0);
f32 v148 = At<f32>((void*)l11, 0x58);
At<f32>((void*)l11, 0x70) = t214;
At<f32>((void*)l11, 0x74) = t215;
if (!(!(v148 < 1.0f))) {
f32 v149 = self->mUnkE0;
f32 t216 = v149 - v84;
u64 v150 = At<u64>(frame, 0x90);
f32 t217 = (t216 >= 0.0f) ? v84 : v149;
f32 t218 = t215 - t217;
f32 v151 = At<f32>((void*)v150, 0x178);
if (!(!(t218 < v151))) {
f32 t219 = v84 + v151;
At<f32>((void*)l11, 0x74) = t219;
}
}
m386 = m215;
m385 = vsetq_lane_f32(v147, vdupq_n_f32(0), 0);
m388 = vsetq_lane_f32(m217, vdupq_n_f32(0), 0);
m398 = m151;
m400 = xj4_0;
m387 = m216;
m389 = m218;
m390 = m224;
} else {
u32 v152 = self->mUnk120;
f32 m369;
v4f m368;
u64 m375;
f32 m370;
f32 m371;
if (v152 == 0) {
f32 v153 = At<f32>(frame, 0x64);
At<u64>((void*)l11, 0x54) = 0x4;
f32 v154 = At<f32>(frame, 0xA0);
u64 v155 = (u64)(s32)At<u32>((void*)l11, 0x0);
f32 m238;
f32 m239;
f32 m244;
f32 m245;
f32 m246;
f32 m247;
f32 m248;
f32 m249;
if ((u32)v155 == 0) {
m238 = v95;
m239 = t108;
m244 = t107;
m245 = v91;
m246 = v92;
m247 = t109;
m248 = v87;
m249 = t118;
} else {
u64 t220 = (u64)(v155 + (v155 << 1));
u64 t221 = (u64)(t220 << 3);
f32 m232;
f32 m233;
f32 m234;
f32 m235;
f32 l15 = v95;
u64 l16 = 0x0;
for (;;) {
u64 t222 = (u64)(l11 + l16);
u64 v156 = At<u64>((void*)t222, 0x8);
u64 v157 = At<u64>((void*)v156, 0x0);
u64 v158 = At<u64>((void*)v157, 0x30);
Floats4f r5 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v158)(v156, 0x0, l15, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (t221 != (u64)((u64)l16 + 0x18)) {
f32 nl15 = r5.f0;
u64 nl16 = (u64)((u64)l16 + 0x18);
l15 = nl15;
l16 = nl16;
continue;
} else {
m232 = r5.f0;
m233 = r5.f1;
m234 = r5.f2;
m235 = r5.f3;
break;
}
}
m238 = m232;
m239 = m233;
m244 = m234;
m245 = m235;
m246 = JUNK_S(4);
m247 = JUNK_S(5);
m248 = JUNK_S(6);
m249 = JUNK_S(7);
}
Fn_Init135CA58(self, a1, l11);
u64 v159 = self->mUnk20;
u32 v160 = self->mUnk18;
At<u32>(frame, 0xF0) = v160;
u64 v161 = At<u64>((void*)v159, 0x38);
u64 v162 = At<u64>(frame, 0x10);
At<u8>(frame, 0x124) = 0x1;
Floats2f r7 = Fn_memcpy(v162, v161, 0x30);
u64 xj7_0 = JUNK_X(0);
f32 v163 = At<f32>(frame, 0x6C);
At<u64>(frame, 0xC8) = 0x0;
At<u64>(frame, 0xD0) = l13;
__atomic_add_fetch((u32*)((u8*)l13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v164 = self->mUnk10;
u64 v165 = (u64)(s32)At<u32>((void*)v164, 0x30);
u64 m280;
if ((u32)v165 == 0) {
m280 = xj7_0;
} else {
u64 v166 = At<u64>((void*)v164, 0x38);
u64 t227 = (u64)(v165 << 6);
u64 m271;
f32 l17 = r7.f1;
v4f l18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l19 = t227;
u64 l20 = v166;
for (;;) {
u32 v167 = At<u32>((void*)l20, 0x0);
u64 m263;
if (v167 != 0x1CF2F69Du) {
m263 = JUNK_X(0);
} else {
u64 r8 = Fn_FireConnection(self, a1, l20, (frame + 0xC8), (frame + 0xF0));
m263 = r8;
}
u64 t228 = (u64)(l19 - 0x40ull);
if (l19 != 0x40ull) {
u64 nl19 = t228;
u64 nl20 = (u64)((u64)l20 + 0x40);
l19 = nl19;
l20 = nl20;
continue;
} else {
m271 = m263;
break;
}
}
m280 = m271;
}
u64 v168 = At<u64>(frame, 0xD0);
u32 m288;
u32 t230 = __atomic_sub_fetch((u32*)((u8*)v168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m288 = t230;
u64 m293;
if ((s32)m288 <= (s32)0x0u) {
u64 v169 = At<u64>(frame, 0xD0);
u64 v170 = At<u64>((void*)v169, 0x0);
u64 v171 = At<u64>((void*)v170, 0x8);
u64 r9 = ((u64 (*)(u64))v171)(v169);
m293 = r9;
} else {
m293 = m280;
}
m369 = v154;
m368 = l1;
m375 = m293;
m370 = v163;
m371 = v153;
} else {
f32 t233 = v91 - t107;
f32 t234 = v92 - t108;
f32 t235 = v87 - t109;
f32 v172 = At<f32>((void*)l11, 0x7C);
f32 v173 = At<f32>(frame, 0x64);
f32 t236 = t233 * t233;
f32 t237 = __builtin_elementwise_fma(t234, t234, t236);
At<u64>((void*)l11, 0x54) = 0x3;
At<u32>((void*)l11, 0x60) = 0x0;
f32 t238 = __builtin_elementwise_fma(t235, t235, t237);
f32 m299;
if (!(t238 > 0.0f)) {
m299 = 0.0f;
} else {
v4f t239 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v174 = At<f64>(G_71013BF2E0, 0);
v4f t240 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t238, vdupq_n_f32(0), 0), 0), t239, 0);
v4f t241 = vcombine_f32(vget_low_f32(vmaxq_f32(t240, vreinterpretq_f32_f64(vsetq_lane_f64(v174, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t242 = vcombine_f32(vrsqrte_f32(vget_low_f32(t241)), vdup_n_f32(0));
v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t242)), vdup_n_f32(0));
v4f t244 = vcombine_f32(vrsqrts_f32(vget_low_f32(t241), vget_low_f32(t243)), vdup_n_f32(0));
v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t244)), vdup_n_f32(0));
v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t245)), vdup_n_f32(0));
v4f t247 = vcombine_f32(vrsqrts_f32(vget_low_f32(t241), vget_low_f32(t246)), vdup_n_f32(0));
v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t247)), vdup_n_f32(0));
f32 t249 = t238 * vgetq_lane_f32(t248, 0);
m299 = t249;
}
u32 t250 = __builtin_bit_cast(u32, t233);
f32 v175 = At<f32>(frame, 0x6C);
v4f m311;
f32 m308;
f32 m312;
if ((u32)(0x7F800000u & (u32)~t250) == 0) {
goto tail17;
}
{
u32 t251 = __builtin_bit_cast(u32, t234);
if ((u32)(0x7F800000u & (u32)~t251) == 0) {
goto tail17;
}
u32 t252 = __builtin_bit_cast(u32, t235);
if ((u32)(0x7F800000u & (u32)~t252) == 0) {
goto tail17;
}
f32 t253 = t234 * t234;
f32 t254 = __builtin_elementwise_fma(t233, t233, t253);
f32 v176 = At<f32>(G_71013BE960, 0);
f32 t255 = __builtin_elementwise_fma(t235, t235, t254);
v4f m305;
f32 m302;
f32 m306;
if (!(t255 >= v176)) {
m305 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m302 = 0.0f;
m306 = 0.0f;
} else {
v4f t256 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t234, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t233, vdupq_n_f32(0), 0), 1);
f64 t257 = __builtin_bit_cast(f64, (u64)t252);
v4f t258 = vcombine_f32(vmul_f32(vget_low_f32(t256), vget_low_f32(t256)), vdup_n_f32(0));
v4f t259 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t257, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t256), 1));
v4f t260 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t257, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t257, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t261 = vcombine_f32(vget_low_f32(vaddq_f32(t260, t258)), vdup_n_f32(0));
v4f t262 = vcombine_f32(vpadd_f32(vget_low_f32(t261), vget_low_f32(t261)), vdup_n_f32(0));
v4f t263 = vcombine_f32(vrsqrte_f32(vget_low_f32(t262)), vdup_n_f32(0));
v4f t264 = vcombine_f32(vmul_f32(vget_low_f32(t263), vget_low_f32(t263)), vdup_n_f32(0));
v4f t265 = vcombine_f32(vrsqrts_f32(vget_low_f32(t262), vget_low_f32(t264)), vdup_n_f32(0));
v4f t266 = vcombine_f32(vmul_f32(vget_low_f32(t263), vget_low_f32(t265)), vdup_n_f32(0));
v4f t267 = vcombine_f32(vmul_f32(vget_low_f32(t266), vget_low_f32(t266)), vdup_n_f32(0));
v4f t268 = vcombine_f32(vrsqrts_f32(vget_low_f32(t262), vget_low_f32(t267)), vdup_n_f32(0));
v4f t269 = vcombine_f32(vmul_f32(vget_low_f32(t266), vget_low_f32(t268)), vdup_n_f32(0));
v4f t270 = vmulxq_laneq_f32(t259, t269, 0);
f32 t271 = vgetq_lane_f32(t270, 2);
f32 t272 = vgetq_lane_f32(t270, 1);
m305 = t270;
m302 = t272;
m306 = t271;
}
m311 = m305;
m308 = m302;
m312 = m306;
goto tail19;
}
tail17:;
{
m311 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m308 = 0.0f;
m312 = 0.0f;
}
tail19:;
f32 t273 = __builtin_fabsf(m299);
At<f32>((void*)l11, 0x7C) = vgetq_lane_f32(m311, 0);
f32 v177 = At<f32>(G_71013BEEAC, 0);
f32 v178 = At<f32>((void*)l11, 0x80);
f32 v179 = At<f32>((void*)l11, 0x84);
At<f32>((void*)l11, 0x80) = m308;
At<f32>((void*)l11, 0x84) = m312;
u64 m319;
v4f m317;
f32 m316;
f32 m318;
if (t273 < v177) {
u64 v180 = At<u64>(G_71013BFD50, 0);
u32 v181 = At<u32>(G_71013BFD50, 0x8);
At<u32>((void*)l11, 0x84) = v181;
u64 v182 = At<u64>(frame, 0x90);
At<u64>((void*)l11, 0x7C) = v180;
m319 = v182;
m317 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m316 = 0.0f;
m318 = 1.0f;
} else {
m319 = v88;
m317 = m311;
m316 = m308;
m318 = m312;
}
f32 v183 = At<f32>((void*)m319, 0x194);
f32 t274 = v183 * 0.5f;
f32 t275 = m299 - t274;
f32 t276 = (t275 >= 0.0f) ? m299 : t274;
f32 v184 = At<f32>((void*)m319, 0x190);
f32 t277 = v184 - t276;
f32 t278 = (t277 >= 0.0f) ? v184 : t276;
f32 t279 = t278 - v183;
f32 t280 = (t279 >= 0.0f) ? v183 : t278;
f32 t281 = __builtin_fabsf(vgetq_lane_f32(m317, 0));
At<f32>((void*)l11, 0x64) = t280;
f32 m322;
f32 m324;
f32 m323;
if (!(t281 < v175)) {
goto tail20;
}
{
f32 t282 = m316 + -1.0f;
f32 t283 = __builtin_fabsf(t282);
if (!(t283 < v175)) {
goto tail20;
}
f32 t284 = __builtin_fabsf(m318);
if (!(t284 < v175)) {
goto tail20;
}
f32 t285 = m318 * -0.0f;
f32 t286 = __builtin_elementwise_fma(m318, 0.0f, -(vgetq_lane_f32(m317, 0)));
f32 t287 = m316 * -0.0f;
f32 t288 = __builtin_elementwise_fma(vgetq_lane_f32(m317, 0), 0.0f, t287);
f32 t289 = m316 + t285;
m322 = t286;
m324 = t289;
m323 = t288;
goto tail22;
}
tail20:;
{
f32 t290 = vgetq_lane_f32(m317, 0) * -0.0f;
f32 t291 = m316 * -0.0f;
f32 t292 = __builtin_elementwise_fma(m316, 0.0f, -(m318));
f32 t293 = __builtin_elementwise_fma(m318, 0.0f, t290);
f32 t294 = vgetq_lane_f32(m317, 0) + t291;
m322 = t293;
m324 = t292;
m323 = t294;
}
tail22:;
f32 t295 = v178 * m316;
f32 t296 = __builtin_elementwise_fma(vgetq_lane_f32(m317, 0), v172, t295);
f32 t297 = __builtin_elementwise_fma(m318, v179, t296);
f32 t298 = __builtin_fabsf(t297);
f32 t299 = t298 + -1.0f;
f32 t300 = __builtin_fabsf(t299);
f32 m354;
if (t300 < v177) {
m354 = t280;
} else {
f32 v185 = At<f32>(G_71013BE640, 0);
f32 m337;
if (t297 >= v185) {
f32 v186 = At<f32>((void*)m319, 0x194);
m337 = v186;
} else {
f32 t301 = v178 * m322;
f32 t302 = __builtin_elementwise_fma(m324, v172, t301);
f32 t303 = __builtin_elementwise_fma(m323, v179, t302);
f32 t304 = -1.0f - t303;
f32 t305 = (t304 >= 0.0f) ? -1.0f : t303;
f32 t306 = t305 + -1.0f;
f32 t307 = (t306 >= 0.0f) ? 1.0f : t305;
f32 r10 = Fn_acosf(t307);
f32 t308 = __builtin_fabsf(r10);
f32 m325;
if (t308 < v177) {
f32 v187 = At<f32>(G_71013BEA10, 0);
m325 = v187;
} else {
m325 = r10;
}
f32 t309 = __builtin_fabsf(m325);
f32 v188 = At<f32>(G_71013BED30, 0);
f32 m327;
if (t309 <= v188) {
m327 = m325;
} else {
f32 v189 = At<f32>(G_71013BEE04, 0);
f32 v190 = At<f32>(G_71013BEC34, 0);
f32 t310 = m325 * v189;
f32 t311 = __builtin_bit_cast(f32, (u32)(t310 != t310 ? 0 : t310 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t310 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t310));
f32 t312 = (f32)__builtin_bit_cast(s32, t311);
f32 t313 = __builtin_elementwise_fma(t312, v190, m325);
f32 t314 = t313 + v190;
f32 v191 = At<f32>(G_71013BE478, 0);
f32 v192 = At<f32>(G_71013BEB2C, 0);
f32 t315 = t313 + v191;
f32 t316 = t313 + v192;
f32 t317 = v192 - t313;
f32 t318 = (t317 >= 0.0f) ? t315 : t313;
f32 t319 = (t316 >= 0.0f) ? t314 : t318;
m327 = t319;
}
f32 t320 = m327 * m327;
u64 v193 = At<u64>(frame, 0x90);
f32 v194 = At<f32>(G_71013BEC3C, 0);
f32 t321 = m327 * t320;
f32 t322 = m327 * v194;
f32 v195 = At<f32>(G_71013BEF7C, 0);
f32 t323 = t320 * t321;
f32 t324 = __builtin_elementwise_fma(t321, v195, t322);
f32 v196 = At<f32>(G_71013BE8FC, 0);
f32 t325 = t320 * t323;
f32 t326 = __builtin_elementwise_fma(t323, v196, t324);
f32 v197 = At<f32>(G_71013BE9B4, 0);
f32 t327 = __builtin_elementwise_fma(t325, v197, t326);
f32 v198 = At<f32>(G_71013BE5A4, 0);
f32 v199 = At<f32>(G_71013BE69C, 0);
f32 t328 = __builtin_elementwise_fma(t320, v198, 1.0f);
f32 t329 = t320 * t320;
f32 t330 = __builtin_elementwise_fma(t329, v199, t328);
f32 t331 = t320 * t329;
f32 v200 = At<f32>(G_71013BE6E4, 0);
f32 t332 = __builtin_elementwise_fma(t331, v200, t330);
f32 t333 = t320 * t331;
f32 v201 = At<f32>(G_71013BEF78, 0);
f32 t334 = __builtin_elementwise_fma(t333, v201, t332);
f32 t335 = t327 / t334;
f32 t336 = __builtin_fabsf(t334);
f32 v202 = At<f32>((void*)v193, 0x194);
f32 t337 = (t336 < 1.1754943508222875e-38f) ? __builtin_bit_cast(f32, 0x7FC00000u) : t335;
f32 v203 = At<f32>((void*)v193, 0x190);
f32 t338 = t276 / t337;
f32 t339 = __builtin_fabsf(t338);
f32 t340 = v203 - t339;
f32 t341 = (t340 >= 0.0f) ? v203 : t339;
f32 t342 = t341 - v202;
f32 t343 = (t342 >= 0.0f) ? v202 : t341;
m337 = t343;
}
m354 = m337;
}
u64 v204 = At<u64>(frame, 0x70);
At<f32>((void*)l11, 0x68) = m354;
u64 r11 = Fn_Init135BE58(l11, v204, (frame + 0xBC), l8);
f32 v205 = At<f32>(frame, 0xA0);
m369 = v205;
m368 = vsetq_lane_f32(vgetq_lane_f32(l1, 0), vdupq_n_f32(0), 0);
m375 = r11;
m370 = v175;
m371 = v173;
}
m386 = m369;
m385 = m368;
m388 = l4;
m398 = l8;
m400 = m375;
m387 = l3;
m389 = m370;
m390 = m371;
}
m476 = m386;
m475 = m385;
m478 = m388;
m488 = m398;
m490 = m400;
m477 = m387;
m479 = m389;
m480 = m390;
}
break;
case 3:
{
f32 v206 = self->mUnkE4;
f32 v207 = self->mUnkE8;
f32 v208 = At<f32>(frame, 0x68);
f32 v209 = self->mUnkEC;
self->mUnk127 = 0x1;
f32 t344 = l6 + v206;
f32 t345 = v208 + v207;
u64 v210 = At<u64>(frame, 0x70);
At<f32>(frame, 0xF0) = t344;
At<f32>(frame, 0xF4) = t345;
f32 t346 = l3 + v209;
At<f32>(frame, 0xF8) = t346;
u64 r12 = Fn_Init135BE58(l11, v210, (frame + 0xF0), l8);
f32 v211 = At<f32>((void*)l11, 0x60);
f32 v212 = At<f32>(G_71013BE478, 0);
u64 m464;
if (!(v211 >= v212)) {
m464 = r12;
} else {
At<u64>((void*)l11, 0x54) = 0x4;
u64 v213 = (u64)(s32)At<u32>((void*)l11, 0x0);
f32 m414;
f32 m415;
if ((u32)v213 == 0) {
m414 = v211;
m415 = v212;
} else {
u64 t347 = (u64)(v213 + (v213 << 1));
u64 t348 = (u64)(t347 << 3);
f32 m408;
f32 m409;
f32 l21 = v211;
f32 l22 = v212;
u64 l23 = 0x0;
for (;;) {
u64 t349 = (u64)(l11 + l23);
u64 v214 = At<u64>((void*)t349, 0x8);
u64 v215 = At<u64>((void*)v214, 0x0);
u64 v216 = At<u64>((void*)v215, 0x30);
Floats2f r13 = ((Floats2f (*)(u64, u64, f32, f32))v216)(v214, 0x0, l21, l22);
if (t348 != (u64)((u64)l23 + 0x18)) {
f32 nl21 = r13.f0;
f32 nl22 = r13.f1;
u64 nl23 = (u64)((u64)l23 + 0x18);
l21 = nl21;
l22 = nl22;
l23 = nl23;
continue;
} else {
m408 = r13.f0;
m409 = r13.f1;
break;
}
}
m414 = m408;
m415 = m409;
}
Fn_Init135CA58(self, a1, l11);
u64 v217 = self->mUnk20;
u32 v218 = self->mUnk18;
At<u32>(frame, 0xF0) = v218;
u64 v219 = At<u64>((void*)v217, 0x38);
u64 v220 = At<u64>(frame, 0x10);
At<u8>(frame, 0x124) = 0x1;
Floats2f r15 = Fn_memcpy(v220, v219, 0x30);
u64 xj15_0 = JUNK_X(0);
At<u64>(frame, 0xC8) = 0x0;
At<u64>(frame, 0xD0) = l13;
__atomic_add_fetch((u32*)((u8*)l13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v221 = self->mUnk10;
u64 v222 = (u64)(s32)At<u32>((void*)v221, 0x30);
u64 m444;
if ((u32)v222 == 0) {
m444 = xj15_0;
} else {
u64 v223 = At<u64>((void*)v221, 0x38);
u64 t354 = (u64)(v222 << 6);
u64 m435;
f32 l24 = r15.f1;
v4f l25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l26 = t354;
u64 l27 = v223;
for (;;) {
u32 v224 = At<u32>((void*)l27, 0x0);
u64 m427;
if (v224 != 0x1CF2F69Du) {
m427 = JUNK_X(0);
} else {
u64 r16 = Fn_FireConnection(self, a1, l27, (frame + 0xC8), (frame + 0xF0));
m427 = r16;
}
u64 t355 = (u64)(l26 - 0x40ull);
if (l26 != 0x40ull) {
u64 nl26 = t355;
u64 nl27 = (u64)((u64)l27 + 0x40);
l26 = nl26;
l27 = nl27;
continue;
} else {
m435 = m427;
break;
}
}
m444 = m435;
}
u64 v225 = At<u64>(frame, 0xD0);
u32 m452;
u32 t357 = __atomic_sub_fetch((u32*)((u8*)v225 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m452 = t357;
u64 m457;
if ((s32)m452 <= (s32)0x0u) {
u64 v226 = At<u64>(frame, 0xD0);
u64 v227 = At<u64>((void*)v226, 0x0);
u64 v228 = At<u64>((void*)v227, 0x8);
u64 r17 = ((u64 (*)(u64))v228)(v226);
m457 = r17;
} else {
m457 = m444;
}
m464 = m457;
}
m476 = l2;
m475 = l1;
m478 = l4;
m488 = l8;
m490 = m464;
m477 = l3;
m479 = l5;
m480 = l6;
}
break;
case 1:
{
Fn_Init135CCC8(self, a1, l11, (frame + 0xB0));
u64 xj18_0 = JUNK_X(0);
if (!((((u32)xj18_0 >> 0) & 1) != 0)) {
f32 v229 = At<f32>((void*)l11, 0x58);
f32 t360 = v229 + l8;
At<f32>((void*)l11, 0x58) = t360;
}
m476 = l2;
m475 = l1;
m478 = l4;
m488 = l8;
m490 = xj18_0;
m477 = l3;
m479 = l5;
m480 = l6;
}
break;
}
m501 = m476;
m500 = m475;
m503 = m478;
m513 = m488;
m515 = m490;
m502 = m477;
m504 = m479;
m505 = m480;
}
f32 v230 = At<f32>((void*)l11, 0x70);
f32 m527;
f32 m525;
f32 m526;
if ((u32)l14 == 0) {
f32 v231 = At<f32>((void*)l11, 0x74);
f32 v232 = At<f32>((void*)l11, 0x78);
m527 = v230;
m525 = v232;
m526 = v231;
} else {
f32 v233 = At<f32>((void*)l11, 0x74);
f32 v234 = At<f32>((void*)l11, 0x78);
f32 t361 = m501 + v230;
f32 t362 = vgetq_lane_f32(m500, 0) + v234;
f32 t363 = vgetq_lane_f32(m503, 0) + v233;
m527 = t361;
m525 = t362;
m526 = t363;
}
u64 v235 = self->mUnk20;
At<f32>(frame, 0xBC) = m513;
u64 v236 = At<u64>((void*)v235, 0x90);
u64 t364 = (u64)(v236 + 0x3ECFull);
u32 v237 = (u32)At<u8>((void*)t364, 0x0);
u32 v238 = (u32)At<u8>((void*)t364, 0x1);
u32 t365 = (u32)(((v237 != 0x0u) ? v238 == 0x0u : 0) ? 1 : 0);
At<u8>(frame, 0xEC) = (u8)t365;
u64 v239 = (u64)(s32)At<u32>((void*)l11, 0x0);
At<u64>(frame, 0xC8) = l11;
At<void*>(frame, 0xD0) = (frame + 0xBC);
At<u64>(frame, 0xF0) = l11;
At<void*>(frame, 0xF8) = (frame + 0xBC);
u64 t366 = (u64)((u64)((u64)l11 + 0x8) + (u64)(s64)(s32)(u32)v239 * (u64)(s64)(s32)0x18u);
At<u64>(frame, 0xD8) = (u64)(u64)a1;
At<void*>(frame, 0xE0) = (frame + 0xEC);
At<u64>(frame, 0x100) = (u64)(u64)a1;
At<void*>(frame, 0x108) = (frame + 0xEC);
u64 m543;
u64 m539;
u64 m619;
u64 m616;
if ((u32)v239 == 0) {
m543 = (u64)((u64)l11 + 0x8);
m539 = m515;
goto tail23;
}
{
u64 t367 = (u64)(v239 + (v239 << 1));
u64 t368 = (u64)(t367 << 3);
u64 m528;
u64 l28 = m515;
u64 l29 = 0x0;
for (;;) {
u64 t369 = (u64)(l11 + l29);
u64 t370 = (u64)(t369 + 0x8ull);
u64 r19 = Fn_Init135DB04((frame + 0xF0), t370);
if ((((u32)r19 >> 0) & 1) != 0) {
m543 = t370;
m539 = r19;
goto tail23;
} else {
if (t368 != (u64)((u64)l29 + 0x18)) {
u64 nl28 = r19;
u64 nl29 = (u64)((u64)l29 + 0x18);
l28 = nl28;
l29 = nl29;
continue;
} else {
m528 = r19;
break;
}
}
}
m619 = t366;
m616 = m528;
goto tail24;
}
tail23:;
{
u64 m603;
u64 m600;
if (m543 == t366) {
goto tail25;
}
{
if (!((u64)((u64)m543 + 0x18) != t366)) {
goto tail25;
}
u64 m587;
u64 m585;
u64 l30 = m539;
u64 l31 = m543;
u64 l32 = (u64)((u64)m543 + 0x18);
for (;;) {
u64 r20 = Fn_Init135DB04((frame + 0xC8), l32);
u64 m578;
u64 m576;
if ((((u32)r20 >> 0) & 1) != 0) {
m578 = l31;
m576 = r20;
} else {
u64 v240 = At<u64>((void*)l32, 0x0);
At<u64>((void*)l32, 0x0) = 0x0;
u64 v241 = At<u64>((void*)l31, 0x0);
u64 m558;
if ((u8*)v241 != (u8*)v240) {
At<u64>((void*)l31, 0x0) = v240;
u64 m551;
if (v241 == 0) {
m551 = v241;
} else {
u64 v242 = At<u64>((void*)v241, 0x0);
u64 v243 = At<u64>((void*)v242, 0x8);
u64 r21 = ((u64 (*)(u64))v243)(v241);
m551 = r21;
}
m558 = m551;
} else {
m558 = v241;
}
if (!(l32 == l31)) {
u32 v244 = (u32)At<u8>((void*)l32, 0xA);
if (v244 != 0) {
u32 v245 = (u32)At<u8>((void*)l31, 0xA);
u32 v246 = (u32)At<u16>((void*)l32, 0x8);
if (!(v245 != 0)) {
At<u8>((void*)l31, 0xA) = 0x1;
}
At<u16>((void*)l31, 0x8) = (u16)v246;
} else {
At<u8>((void*)l31, 0xA) = 0x0;
}
u32 v247 = (u32)At<u8>((void*)l32, 0xE);
if (v247 != 0) {
u32 v248 = (u32)At<u8>((void*)l31, 0xE);
u32 v249 = (u32)At<u16>((void*)l32, 0xC);
if (!(v248 != 0)) {
At<u8>((void*)l31, 0xE) = 0x1;
}
At<u16>((void*)l31, 0xC) = (u16)v249;
} else {
At<u8>((void*)l31, 0xE) = 0x0;
}
u32 v250 = (u32)At<u8>((void*)l32, 0x12);
if (v250 != 0) {
u32 v251 = (u32)At<u8>((void*)l31, 0x12);
u32 v252 = (u32)At<u16>((void*)l32, 0x10);
if (!(v251 != 0)) {
At<u8>((void*)l31, 0x12) = 0x1;
}
At<u16>((void*)l31, 0x10) = (u16)v252;
} else {
At<u8>((void*)l31, 0x12) = 0x0;
}
}
m578 = (u64)((u64)l31 + 0x18);
m576 = m558;
}
if ((u64)((u64)l32 + 0x18) == t366) {
m587 = m578;
m585 = m576;
break;
} else {
u64 nl30 = m576;
u64 nl31 = m578;
u64 nl32 = (u64)((u64)l32 + 0x18);
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
}
}
m603 = m587;
m600 = m585;
goto tail26;
}
tail25:;
{
m603 = m543;
m600 = m539;
}
tail26:;
m619 = m603;
m616 = m600;
}
tail24:;
u64 v253 = (u64)(s32)At<u32>((void*)l11, 0x0);
u64 t371 = (u64)((u64)((u64)l11 + 0x8) + (u64)(s64)(s32)(u32)v253 * (u64)(s64)(s32)0x18u);
f32 m668;
f32 m669;
f32 m676;
u64 m680;
u64 m677;
if (m619 != t371) {
u64 m634;
v4f l33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l34 = m616;
u64 l35 = m619;
for (;;) {
u64 v254 = At<u64>((void*)l35, 0x0);
u64 m628;
if (v254 == 0) {
m628 = v254;
} else {
At<u64>((void*)l35, 0x0) = 0x0;
u64 v255 = At<u64>((void*)v254, 0x0);
u64 v256 = At<u64>((void*)v255, 0x8);
u64 r22 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v256)(v254, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m628 = r22;
}
if ((u64)((u64)l35 + 0x18) != t371) {
u64 nl34 = m628;
u64 nl35 = (u64)((u64)l35 + 0x18);
l34 = nl34;
l35 = nl35;
continue;
} else {
m634 = m628;
break;
}
}
u64 t372 = (u64)(m619 - (u64)((u64)l11 + 0x8));
u64 t373 = (u64)(((__int128)(s64)t372 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
u64 t374 = (u64)((s64)t373 >> 2);
u64 t375 = (u64)(t374 + (t373 >> 63));
u32 v257 = At<u32>((void*)l11, 0x0);
u64 m661;
f32 m654;
f32 m655;
f32 m658;
u64 m659;
if (v257 != (u32)v253) {
u64 t376 = (u64)(l12 + t375 * 0x18ull);
f32 m644;
f32 m645;
f32 m648;
u64 m649;
u64 l36 = m634;
u64 l37 = t375;
u64 l38 = t371;
u64 l39 = t376;
for (;;) {
Fn_710135DAA0(l39, l38);
u64 v258 = At<u64>((void*)l38, 0x0);
u64 m640;
if (v258 == 0) {
m640 = v258;
} else {
At<u64>((void*)l38, 0x0) = 0x0;
u64 v259 = At<u64>((void*)v258, 0x0);
u64 v260 = At<u64>((void*)v259, 0x8);
u64 r24 = ((u64 (*)(u64))v260)(v258);
m640 = r24;
}
u64 v261 = (u64)(s32)At<u32>((void*)l11, 0x0);
f32 v262 = At<f32>(frame, 0x1C);
f32 v263 = At<f32>(frame, 0x6C);
u64 t377 = (u64)((u64)((u64)l11 + 0x8) + (u64)(s64)(s32)(u32)v261 * (u64)(s64)(s32)0x18u);
f32 v264 = At<f32>(frame, 0x80);
if ((u64)((u64)l38 + 0x18) == t377) {
m644 = v262;
m645 = v263;
m648 = v264;
m649 = m640;
break;
} else {
u64 nl36 = m640;
u64 nl37 = (u64)((u64)l37 + 0x1);
u64 nl38 = (u64)((u64)l38 + 0x18);
u64 nl39 = (u64)((u64)l39 + 0x18);
l36 = nl36;
l37 = nl37;
l38 = nl38;
l39 = nl39;
continue;
}
}
m661 = (u64)((u64)l37 + 0x1);
m654 = m644;
m655 = m645;
m658 = m648;
m659 = m649;
} else {
m661 = t375;
m654 = m502;
m655 = m504;
m658 = m513;
m659 = m634;
}
At<u32>((void*)l11, 0x0) = (u32)m661;
m668 = m654;
m669 = m655;
m676 = m658;
m680 = m661;
m677 = m659;
} else {
m668 = m502;
m669 = m504;
m676 = m513;
m680 = t366;
m677 = m616;
}
u32 v265 = At<u32>((void*)l11, 0x54);
u32 m685;
if (v265 != 0x4u) {
u32 v266 = (u32)At<u8>((void*)l11, 0x50);
m685 = v266;
} else {
u32 v267 = At<u32>((void*)l11, 0x0);
u32 t378 = (u32)((v267 != 0x0u) ? 1 : 0);
At<u8>((void*)l11, 0x50) = (u8)t378;
m685 = t378;
}
if (!(m685 == 0)) {
u32 v268 = self->mUnkD0;
u32 t379 = (u32)(v268 + 0x1u);
self->mUnkD0 = t379;
}
m689 = vsetq_lane_f32(m525, vdupq_n_f32(0), 0);
m690 = m527;
m691 = m668;
m692 = vsetq_lane_f32(m526, vdupq_n_f32(0), 0);
m693 = m669;
m694 = m505;
m701 = m676;
m706 = m680;
m707 = (u64)((u64)l11 + 0x8);
m709 = (u64)(u64)G_7101825338;
m710 = 0x1;
m703 = m677;
}
if ((u64)((u64)l11 + 0x98) != t43) {
v4f nl1 = m689;
f32 nl2 = m690;
f32 nl3 = m691;
v4f nl4 = m692;
f32 nl5 = m693;
f32 nl6 = m694;
f32 nl8 = m701;
u64 nl9 = m706;
u64 nl10 = m707;
u64 nl11 = (u64)((u64)l11 + 0x98);
u64 nl12 = (u64)((u64)l12 + 0x98);
u64 nl13 = m709;
u64 nl14 = m710;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
} else {
m716 = m690;
m718 = m692;
m715 = m689;
m729 = m703;
m735 = m709;
break;
}
}
u32 v269 = self->mUnkD0;
self->mUnkFC = 0x0;
u32 v270 = At<u32>(frame, 0x18);
if (v269 == 0) {
m765 = v270;
m753 = m729;
m762 = m735;
goto tail4;
}
f32 t380 = (f32)(u32)v269;
self->mUnkFC = 0x1;
f32 t381 = 1.0f / t380;
f32 t382 = m716 * t381;
f32 t383 = vgetq_lane_f32(m718, 0) * t381;
f32 t384 = vgetq_lane_f32(m715, 0) * t381;
self->mUnkF0 = t382;
self->mUnkF4 = t383;
self->mUnkF8 = t384;
m1005 = m729;
goto tail27;
}
tail4:;
{
u64 m980;
if (m765 == 0) {
m980 = m753;
} else {
u64 v271 = (u64)(s32)self->mUnk100;
if ((u32)v271 != 0) {
u64 v272 = self->mUnk108;  // cold
u64 t385 = (u64)(v272 + (u64)(s64)(s32)(u32)v271 * (u64)(s64)(s32)0x98u);  // cold
u64 l40 = m753;  // cold
u64 l41 = v272;  // cold
for (;;) {  // cold
u32 v273 = At<u32>((void*)l41, 0x0);  // cold
u64 m784;  // cold
if ((s32)v273 >= (s32)0x1u) {  // cold
u64 m777;  // cold
u64 l42 = l40;  // cold
u64 l43 = 0x0;  // cold
u64 l44 = 0x8;  // cold
u64 l45 = (u64)v273;  // cold
for (;;) {  // cold
u64 t386 = (u64)((u8*)l41) + l44;  // cold
u64 v274 = At<u64>((void*)t386, 0x0);  // cold
u64 m772;  // cold
u64 m770;  // cold
if (v274 == 0) {  // cold
m772 = l45;  // cold
m770 = v274;  // cold
} else {
u64 t387 = (u64)((u8*)l41) + l44;  // cold
At<u64>((void*)t387, 0x0) = 0x0;  // cold
u64 v275 = At<u64>((void*)v274, 0x0);  // cold
u64 v276 = At<u64>((void*)v275, 0x8);  // cold
u64 r25 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v276)(v274, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
u32 v277 = At<u32>((void*)l41, 0x0);  // cold
m772 = (u64)v277;  // cold
m770 = r25;  // cold
}
if ((s64)(u64)((u64)l43 + 0x1) >= (s64)(u64)(s32)(u32)m772) {  // cold
m777 = m770;  // cold
break;
} else {
u64 nl42 = m770;  // cold
u64 nl43 = (u64)((u64)l43 + 0x1);  // cold
u64 nl44 = (u64)((u64)l44 + 0x18);  // cold
u64 nl45 = m772;  // cold
l42 = nl42;  // cold
l43 = nl43;  // cold
l44 = nl44;  // cold
l45 = nl45;  // cold
continue;
}
}
m784 = m777;  // cold
} else {
m784 = l40;  // cold
}
if ((u64)((u64)l41 + 0x98) == t385) {  // cold
break;
} else {
u64 nl40 = m784;  // cold
u64 nl41 = (u64)((u64)l41 + 0x98);  // cold
l40 = nl40;  // cold
l41 = nl41;  // cold
continue;
}
}
}
self->mUnk100 = 0x0;
u32 v278 = self->mUnk18;
u64 v279 = self->mUnk20;
At<u32>(frame, 0xF0) = v278;
u64 v280 = At<u64>((void*)v279, 0x38);
At<u8>(frame, 0x124) = 0x1;
Fn_memcpy((u64)(u64)(frame + 0xF4), v280, 0x30);
At<u64>(frame, 0xC8) = 0x0;
At<u64>(frame, 0xD0) = m762;
__atomic_add_fetch((u32*)((u8*)m762 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v281 = self->mUnk10;
u64 v282 = (u64)(s32)At<u32>((void*)v281, 0x30);
if (!((u32)v282 == 0)) {
u64 v283 = At<u64>((void*)v281, 0x38);
u64 t392 = (u64)(v282 << 6);
u64 l46 = t392;
u64 l47 = v283;
for (;;) {
u32 v284 = At<u32>((void*)l47, 0x0);
if (!(v284 != 0xE8F9C8F0u)) {
Fn_FireConnection(self, a1, l47, (frame + 0xC8), (frame + 0xF0));
}
u64 t393 = (u64)(l46 - 0x40ull);
if (l46 != 0x40ull) {
u64 nl46 = t393;
u64 nl47 = (u64)((u64)l47 + 0x40);
l46 = nl46;
l47 = nl47;
continue;
} else {
break;
}
}
}
u64 v285 = At<u64>(frame, 0xD0);
u32 m845;
u32 t395 = __atomic_sub_fetch((u32*)((u8*)v285 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m845 = t395;
if ((s32)m845 <= (s32)0x0u) {
u64 v286 = At<u64>(frame, 0xD0);  // cold
u64 v287 = At<u64>((void*)v286, 0x0);  // cold
u64 v288 = At<u64>((void*)v287, 0x8);  // cold
((void (*)(u64))v288)(v286);  // cold
}
u64 v289 = self->mUnk30;
u32 v290 = (u32)At<u8>((void*)v289, 0x19E);
if (!(v290 == 0)) {
u64 v291 = self->mUnkC8;
if (!(v291 == 0)) {
u64 v292 = At<u64>((void*)v291, 0x0);
u64 v293 = At<u64>((void*)v292, 0x30);
((void (*)(u64, u64))v293)(v291, 0x0);
}
}
u32 v294 = self->mUnkD0;
if (!(v294 != 0)) {
u64 v295 = self->mUnkC0;
if (!(v295 != 0)) {
u64 v296 = self->mUnkC8;
if (!(v296 != 0)) {
u64 v297 = self->mUnk198;
u64 v298 = self->mUnk1A0;
u64 v299 = At<u64>(G_7101ABEFD8, 0);
if (v299 == (u64)(u64)self) {
goto tail28;
}
{
if (v298 != 0) {
goto tail28;
}
if (!(v297 == 0)) {
goto tail28;
}
goto tail30;
}
tail28:;
{
if (!(v297 == 0)) {
At<u64>((void*)v297, 0x1A0) = v298;
}
if (!(v298 == 0)) {
At<u64>((void*)v298, 0x198) = v297;
}
if (!(v299 != (u64)(u64)self)) {
At<u64>(G_7101ABEFD8, 0) = v298;
}
self->mUnk198 = 0x0;
self->mUnk1A0 = 0x0;
}
tail30:;
u64 v300 = self->mUnk30;
u32 v301 = (u32)At<u8>((void*)v300, 0x1B0);
if (!(v301 == 0)) {
u64 v302 = self->mUnk00;
u64 v303 = At<u64>((void*)v302, 0x10);
u64 r30 = ((u64 (*)(void*))v303)(self);
void* m875;
if ((u32)r30 == 0x749749F1u) {
m875 = (u8*)self + 0x18;
} else {
u64 v304 = self->mUnk20;
void* m874;
if (v304 != 0) {
m874 = (u8*)v304 + 0x18;  // cold
} else {
m874 = G_71013CE3C0;
}
m875 = m874;
}
u32 v305 = At<u32>((void*)m875, 0x0);
u32 v306 = At<u32>(G_71019C7180, 0);
__atomic_add_fetch((u32*)((u8*)m762 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u8>(frame, 0x12C) = 0x0;
u32 v307 = At<u32>(G_71019C7168, 0);
At<u32>(frame, 0xF0) = 0xFFFFFFFF;
At<u32>(frame, 0xF4) = v305;
At<u32>(frame, 0xF8) = 0xFFFFFFFF;
At<u32>(frame, 0x130) = v306;
At<u32>(frame, 0x134) = v307;
At<u64>(frame, 0x138) = 0x0;
At<u64>(frame, 0x140) = m762;
__atomic_add_fetch((u32*)((u8*)m762 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m882;
u32 t407 = __atomic_sub_fetch((u32*)((u8*)m762 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m882 = t407;
if ((s32)m882 <= (s32)0x0u) {
u64 v308 = At<u64>((void*)m762, 0x0);  // cold
u64 v309 = At<u64>((void*)v308, 0x8);  // cold
((void (*)(u64))v309)(m762);  // cold
}
Fn_71000C4740((u8*)a1 + 0x6F0180, (frame + 0xF0));
u64 v310 = At<u64>(frame, 0x140);
u32 m891;
u32 t411 = __atomic_sub_fetch((u32*)((u8*)v310 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m891 = t411;
if ((s32)m891 <= (s32)0x0u) {
u64 v311 = At<u64>(frame, 0x140);  // cold
u64 v312 = At<u64>((void*)v311, 0x0);  // cold
u64 v313 = At<u64>((void*)v312, 0x8);  // cold
((void (*)(u64))v313)(v311);  // cold
}
}
}
}
}
u32 v314 = (u32)self->mUnk1C;
u32 t414 = (u32)(v314 & 0xF8u);
u32 m949;
if (t414 != 0xD8u) {
m949 = 0x0;  // cold
} else {
u32 v315 = self->mUnkD0;
u64 v316 = self->mUnkC0;
u64 v317 = self->mUnkC8;
u32 t415 = (u32)((((v315 == 0x0u) ? v316 == 0x0ull : 0) ? v317 != 0x0ull : 1) ? 1 : 0);
m949 = t415;
}
u64 v318 = self->mUnk48;
if (!(v318 == 0)) {
u64 v319 = At<u64>((void*)v318, 0x0);
u64 v320 = At<u64>((void*)v319, 0x10);
((void (*)(u64, void*, u64))v320)(v318, (u8*)self + 0x40, (u64)m949);
}
u64 v321 = self->mUnk88;
u64 m966;
if (v321 == 0) {
m966 = v321;
} else {
u64 v322 = At<u64>((void*)v321, 0x0);
u64 v323 = At<u64>((void*)v322, 0x10);
u64 r35 = ((u64 (*)(u64, void*, u64))v323)(v321, (u8*)self + 0x80, (u64)m949);
m966 = r35;
}
m980 = m966;
}
m1005 = m980;
}
tail27:;
return m1005;
}
