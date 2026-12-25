// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE634 __asm__("g_71013BE634");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013D0338[] __asm__("g_71013D0338");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710035B15C(void*, u64, u64, f32) __asm__("Fn_710035B15C");
f32 Fn_710035B390(u64, void*) __asm__("Fn_710035B390");
u64 Fn_710035B948(u64, u64) __asm__("Fn_710035B948");
u64 Fn_710035BA30(u64, u64) __asm__("Fn_710035BA30");
u64 Fn_710035BAF4(u64, void*) __asm__("Fn_710035BAF4");
u64 Fn_710035BB64(void*, u64) __asm__("Fn_710035BB64");
u64 Fn_7100F1E6B8(void*, u64, f32) __asm__("Fn_7100F1E6B8");
u64 Fn_Init35B408(void*, u64, f32) __asm__("_Z10Init35B408P9Obj35B408Phf");
u64 Fn_Init35B7D0(void*, u64, void*) __asm__("_Z10Init35B7D0P9Obj35B7D0PhS1_");
u64 Fn_Init35B86C(void*, void*, void*, void*, f32) __asm__("_Z10Init35B86CP9Obj35B86CPhS1_S1_f");
u64 Fn_ReservePodElems35BC68(u64, void*) __asm__("_Z21ReservePodElems35BC68P12PodElemArrayILm12EEm");

struct Obj35A148 {
u32 mUnk00;  // 0x00
u8 mPad4[0x41C];
u64 mUnk420;  // 0x420
u8 mPad428[0x850];
f32 mUnkC78;  // 0xC78
};

struct Ret35A148 {
u64 mUnk00;  // 0x00
u8 mUnk08;  // 0x08
u8 mPad9[0xF];
};

Ret35A148 Fn_710035A148(Obj35A148* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710035A148");

// 0x710035A148
Ret35A148 Fn_710035A148(Obj35A148* self, u8* a1, u64 a2, f32 f0) {
alignas(16) u8 frame[0x940];
Ret35A148 ret;
f32 v0 = G_71013BEEAC;
u64 m691;
u64 m693;
if (f0 < v0) {
ret.mUnk00 = 0x0;
m691 = (u64)(u64)self;
goto tail0;
}
{
u32 v1 = At<u32>(a1, 0x0);
u32 v2 = At<u32>(a1, 0x4);
f32 t0 = f0 * f0;
At<u8>(frame, 0x2C) = 0x0;
f32 t1 = __builtin_bit_cast(f32, v1);
f32 t2 = __builtin_bit_cast(f32, v2);
f32 t3 = t2 * t2;
f32 t4 = __builtin_elementwise_fma(t1, t1, t3);
f32 m18;
f32 m19;
if (t4 > t0) {
f32 m11;
f32 m12;
if ((u32)(0x7F800000u & (u32)~v1) == 0) {
goto tail1;
}
{
u32 t5 = (u32)(v2 & 0x7F800000u);
if (t5 == 0x7F800000u) {
goto tail1;
}
f32 v3 = G_71013BE960;
f32 m5;
f32 m6;
if (!(t4 >= v3)) {
m5 = 0.0f;
m6 = 0.0f;
} else {
f32 t6 = t1 * t1;
f32 t7 = __builtin_elementwise_fma(t2, t2, t6);
f32 m0;
if (!(t7 > 0.0f)) {
m0 = 0.0f;
} else {
v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v4 = G_71013BF2E0;
v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
f32 t18 = t7 * vgetq_lane_f32(t17, 0);
m0 = t18;
}
f32 t19 = 1.0f / m0;
f32 t20 = t19 * t1;
f32 t21 = t19 * t2;
m5 = t20;
m6 = t21;
}
m11 = m5;
m12 = m6;
goto tail2;
}
tail1:;
{
m11 = 0.0f;
m12 = 0.0f;
}
tail2:;
f32 t22 = m11 * f0;
f32 t23 = m12 * f0;
m18 = t22;
m19 = t23;
} else {
m18 = t1;
m19 = t2;
}
u32 v5 = self->mUnk00;
u64 m686;
if (v5 == 0) {
goto tail3;
}
{
At<u32>(frame, 0x370) = 0x0;
At<u8>(frame, 0x374) = 0x0;
At<u32>(frame, 0x378) = 0x0;
At<u64>(frame, 0x880) = 0x0;
At<u64>(frame, 0x888) = 0x0;
At<void*>(frame, 0x890) = (frame + 0x37C);
f32 m657;
f32 m658;
u64 m663;
u64 m676;
if ((s32)v5 <= (s32)0x0u) {
goto tail3;
}
{
f32 v6 = G_71013BEE0C;
f32 v7 = G_71013BE634;
f32 t24 = f0 + v6;
f32 t25 = t24 * t24;
f32 m105;
u64 m115;
f32 m104;
f32 m106;
u64 m107;
f32 m103;
u64 m112;
f32 l0 = t24;
f32 l1 = m18;
f32 l2 = m19;
f32 l3 = v0;
f32 l4 = t25;
f32 l5 = v7;
f32 l6 = v6;
u64 l7 = (u64)(u64)self;
u64 l8 = 0xFFFFFFFF;
u64 l9 = 0x0;
u64 l10 = 0x0;
u64 l11 = 0x0;
u64 l12 = 0x0;
u64 l13 = 0x0;
u64 l14 = 0xFFFFFFFF;
u64 l15 = (u64)v5;
for (;;) {
u64 v8 = self->mUnk420;
u64 t26 = (u64)(v8 + (l12 << 4));
f32 v9 = At<f32>((void*)t26, 0x8);
f32 v10 = At<f32>((void*)t26, 0x0);
f32 v11 = At<f32>((void*)t26, 0x4);
f32 t27 = l2 * v11;
f32 t28 = __builtin_elementwise_fma(v10, l1, t27);
f32 t29 = t28 - v9;
f32 m90;
f32 m92;
u64 m99;
f32 m89;
f32 m91;
u64 m93;
u64 m94;
u64 m95;
u64 m96;
u64 m97;
u64 m98;
if (t29 < l5) {
if (v9 > f0) {
m105 = l6;
m115 = (u64)(u32)l12;
m104 = l1;
m106 = l2;
m107 = l7;
m103 = l3;
m112 = l11;
break;
} else {
f32 v12 = At<f32>(a1, 0x0);
f32 v13 = At<f32>(a1, 0x4);
f32 t30 = v11 * v13;
f32 t31 = __builtin_elementwise_fma(v10, v12, t30);
f32 t32 = t31 - v9;
f32 t33 = v10 * t32;
f32 t34 = v11 * t32;
f32 t35 = v12 - t33;
f32 t36 = v13 - t34;
f32 t37 = t36 * t36;
f32 t38 = __builtin_elementwise_fma(t35, t35, t37);
if (!(t38 < l4)) {
goto tail6;
} else {
if (l12 == 0) {
goto tail7;
} else {
f32 v14 = At<f32>((void*)v8, 0x0);
f32 v15 = At<f32>((void*)v8, 0x4);
f32 t39 = t36 * v15;
f32 v16 = At<f32>((void*)v8, 0x8);
f32 t40 = __builtin_elementwise_fma(v14, t35, t39);
f32 t41 = t40 - v16;
if (!(t41 < l5)) {
f32 l16 = t41;
u64 l17 = 0x1;
u64 l18 = (u64)((u64)v8 + 0x18);
for (;;) {
if (l12 == l17) {
break;
} else {
f32 v17 = At<f32>((void*)l18, -0x8);
f32 v18 = At<f32>((void*)l18, -0x4);
f32 t42 = t36 * v18;
f32 v19 = At<f32>((void*)l18, 0x0);
f32 t43 = __builtin_elementwise_fma(v17, t35, t42);
f32 t44 = t43 - v19;
if (!(t44 < l5)) {
f32 nl16 = t44;
u64 nl17 = (u64)((u64)l17 + 0x1);
u64 nl18 = (u64)((u64)l18 + 0x10);
l16 = nl16;
l17 = nl17;
l18 = nl18;
continue;
} else {
break;
}
}
}
if (l17 >= l12) {
goto tail7;
} else {
goto tail6;
}
} else {
goto tail6;
}
}
tail7:;
{
u64 v20 = At<u64>((void*)t26, 0x0);
u32 v21 = At<u32>((void*)t26, 0x8);
At<u32>(frame, 0x28) = v21;
At<u64>(frame, 0x20) = v20;
if ((u32)l11 == 0) {
At<u8>(frame, 0x2C) = 0x1;
}
m90 = t35;
m92 = t36;
m99 = l15;
m89 = l3;
m91 = l6;
m93 = l7;
m94 = l8;
m95 = 0x1;
m96 = 0x1;
m97 = 0x1;
m98 = (u64)(u32)l8;
goto tail5;
}
}
tail6:;
{
At<u32>(frame, 0x8) = (u32)l10;
At<u32>(frame, 0xC) = (u32)l9;
At<f32>(frame, 0x10) = l6;
At<f32>(frame, 0x18) = l3;
At<u32>(frame, 0x370) = 0x0;
At<u32>(frame, 0x378) = 0x0;
At<u32>(frame, 0x880) = 0x0;
u64 r0 = Fn_Init35B408((frame + 0x370), t26, f0);
u64 m39;
if (l12 != 0) {
u64 m36;
if ((((u32)r0 >> 0) & 1) == 0) {
m36 = r0;
} else {
u64 m34;
u64 l19 = 0x0;
for (;;) {
u64 v22 = self->mUnk420;
u64 t45 = (u64)(v22 + l19);
u64 r1 = Fn_710035B15C((frame + 0x370), t26, t45, f0);
if (l13 != (u64)((u64)l19 + 0x10)) {
l19 = (u64)((u64)l19 + 0x10);
continue;
} else {
m34 = r1;
break;
}
}
m36 = m34;
}
m39 = m36;
} else {
m39 = r0;
}
u64 v23 = (u64)(s32)At<u32>(frame, 0x370);
u64 m85;
f32 m79;
f32 m81;
f32 m78;
f32 m80;
u64 m82;
u64 m83;
u64 m84;
if ((u32)v23 != 0) {
u64 v24 = At<u64>(frame, 0x890);
u64 v25 = self->mUnk420;
f32 v26 = At<f32>(a1, 0x0);
f32 v27 = At<f32>(a1, 0x4);
u64 t46 = (u64)(v24 + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x14u);
f32 v28 = At<f32>(frame, 0x18);
f32 v29 = At<f32>(frame, 0x10);
u32 v30 = At<u32>(frame, 0x8);
u32 v31 = At<u32>(frame, 0xC);
u64 m75;
f32 m70;
f32 m71;
u64 m72;
u64 m73;
u64 m74;
f32 l20 = l1;
f32 l21 = l2;
u64 l22 = (u64)v31;
u64 l23 = (u64)v30;
u64 l24 = l11;
u64 l25 = (u64)(u32)l12;
u64 l26 = v24;
for (;;) {
f32 m62;
f32 m63;
u64 m64;
u64 m65;
u64 m66;
u64 m67;
if (l12 == 0) {
goto tail12;
}
{
f32 v32 = At<f32>((void*)l26, 0x0);
f32 v33 = At<f32>((void*)l26, 0x4);
f32 v34 = At<f32>((void*)v25, 0x0);
f32 v35 = At<f32>((void*)v25, 0x4);
f32 t47 = v35 * v33;
f32 v36 = At<f32>((void*)v25, 0x8);
f32 t48 = __builtin_elementwise_fma(v34, v32, t47);
f32 t49 = t48 - v36;
if (!(t49 < l5)) {
u64 l27 = (u64)((u64)v25 + 0x18);
u64 l28 = 0x1;
for (;;) {
if (l12 == l28) {
break;
} else {
f32 v37 = At<f32>((void*)l27, -0x8);
f32 v38 = At<f32>((void*)l27, -0x4);
f32 t50 = v38 * v33;
f32 v39 = At<f32>((void*)l27, 0x0);
f32 t51 = __builtin_elementwise_fma(v37, v32, t50);
f32 t52 = t51 - v39;
if (!(t52 < l5)) {
u64 nl27 = (u64)((u64)l27 + 0x10);
u64 nl28 = (u64)((u64)l28 + 0x1);
l27 = nl27;
l28 = nl28;
continue;
} else {
break;
}
}
}
if (l28 < l12) {
goto tail13;
} else {
goto tail12;
}
} else {
goto tail13;
}
tail13:;
{
}
m62 = l20;
m63 = l21;
m64 = l22;
m65 = l23;
m66 = l24;
m67 = l25;
goto tail16;
}
tail12:;
{
f32 m52;
f32 m56;
f32 m53;
f32 m57;
u64 m58;
u64 m59;
u64 m60;
u64 m55;
u64 m61;
f32 m47;
f32 m48;
u64 m49;
u64 m50;
u64 m51;
if ((((u32)l25 >> 31) & 1) == 0) {
f32 v40 = At<f32>((void*)l26, 0x0);
f32 v41 = At<f32>((void*)l26, 0x4);
u64 v42 = At<u64>((void*)l26, 0x8);
At<u64>(frame, 0x20) = v42;
u32 v43 = At<u32>((void*)l26, 0x10);
At<u32>(frame, 0x28) = v43;
if (!((u32)l22 != 0)) {
m52 = v40;
m53 = v41;
m55 = 0xFFFFFFFF;
goto tail17;
}
m47 = v40;
m48 = v41;
m49 = 0x1;
m50 = 0x1;
m51 = 0xFFFFFFFF;
} else {
f32 t53 = v26 - l20;
f32 t54 = v27 - l21;
f32 t55 = t54 * t54;
f32 v44 = At<f32>((void*)l26, 0x0);
f32 v45 = At<f32>((void*)l26, 0x4);
f32 t56 = __builtin_elementwise_fma(t53, t53, t55);
f32 t57 = v26 - v44;
f32 t58 = v27 - v45;
f32 t59 = t58 * t58;
f32 t60 = __builtin_elementwise_fma(t57, t57, t59);
f32 m44;
f32 m45;
u64 m46;
if (!(t60 < t56)) {
m44 = l20;
m45 = l21;
m46 = l23;
} else {
u64 v46 = At<u64>((void*)l26, 0x8);
At<u64>(frame, 0x20) = v46;
u32 v47 = At<u32>((void*)l26, 0x10);
At<u32>(frame, 0x28) = v47;
if ((u32)l23 == 0) {
m52 = v44;
m53 = v45;
m55 = l25;
goto tail17;
}
m44 = v44;
m45 = v45;
m46 = 0x1;
}
m47 = m44;
m48 = m45;
m49 = l22;
m50 = m46;
m51 = l25;
}
m56 = m47;
m57 = m48;
m58 = m49;
m59 = m50;
m60 = l24;
m61 = m51;
goto tail18;
tail17:;
{
At<u8>(frame, 0x2C) = 0x1;
m56 = m52;
m57 = m53;
m58 = 0x1;
m59 = 0x1;
m60 = 0x1;
m61 = m55;
}
tail18:;
m62 = m56;
m63 = m57;
m64 = m58;
m65 = m59;
m66 = m60;
m67 = m61;
}
tail16:;
if ((u64)((u64)l26 + 0x14) != t46) {
f32 nl20 = m62;
f32 nl21 = m63;
u64 nl22 = m64;
u64 nl23 = m65;
u64 nl24 = m66;
u64 nl25 = m67;
u64 nl26 = (u64)((u64)l26 + 0x14);
l20 = nl20;
l21 = nl21;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
l26 = nl26;
continue;
} else {
m75 = m67;
m70 = m62;
m71 = m63;
m72 = m64;
m73 = m65;
m74 = m66;
break;
}
}
m85 = m75;
m79 = m70;
m81 = m71;
m78 = v28;
m80 = v29;
m82 = m72;
m83 = m73;
m84 = m74;
} else {
f32 v48 = At<f32>(frame, 0x18);
f32 v49 = At<f32>(frame, 0x10);
u32 v50 = At<u32>(frame, 0x8);
u32 v51 = At<u32>(frame, 0xC);
m85 = (u64)(u32)l12;
m79 = l1;
m81 = l2;
m78 = v48;
m80 = v49;
m82 = (u64)v51;
m83 = (u64)v50;
m84 = l11;
}
if ((((u32)m85 >> 31) & 1) == 0) {
m105 = m80;
m115 = m85;
m104 = m79;
m106 = m81;
m107 = m39;
m103 = m78;
m112 = m84;
break;
} else {
u32 v52 = self->mUnk00;
m90 = m79;
m92 = m81;
m99 = (u64)v52;
m89 = m78;
m91 = m80;
m93 = m39;
m94 = 0xFFFFFFFF;
m95 = m82;
m96 = m83;
m97 = m84;
m98 = m85;
goto tail5;
}
}
}
} else {
m90 = l1;
m92 = l2;
m99 = l15;
m89 = l3;
m91 = l6;
m93 = l7;
m94 = l8;
m95 = l9;
m96 = l10;
m97 = l11;
m98 = l14;
goto tail5;
}
tail5:;
{
if ((s64)(u64)((u64)l12 + 0x1) < (s64)(u64)(s32)(u32)m99) {
f32 nl1 = m90;
f32 nl2 = m92;
f32 nl3 = m89;
f32 nl6 = m91;
u64 nl7 = m93;
u64 nl8 = m94;
u64 nl9 = m95;
u64 nl10 = m96;
u64 nl11 = m97;
u64 nl12 = (u64)((u64)l12 + 0x1);
u64 nl13 = (u64)((u64)l13 + 0x10);
u64 nl14 = m98;
u64 nl15 = m99;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l6 = nl6;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m105 = m91;
m115 = m98;
m104 = m90;
m106 = m92;
m107 = m93;
m103 = m89;
m112 = m97;
break;
}
}
}
u64 v53 = At<u64>(frame, 0x888);
u64 m125;
f32 m124;
if (v53 != 0) {
u64 v54 = G_710182C358;
u64 v55 = G_710182C348;
u64 t61 = (u64)(v53 - v55);
u64 t62 = (u64)(t61 >> 17);
u64 t63 = (u64)(t62 & 0x7FFFFFFFFFF8ull);
u64 t64 = (u64)((u8*)v54) + t63;
u64 v56 = At<u64>((void*)t64, 0x0);
u64 v57 = G_710182C368;
u64 t65 = (u64)((v56 == 0x0ull) ? v57 : v56);
u64 m120;
f32 m119;
if (t65 == 0) {
m120 = t65;
m119 = m105;
} else {
u64 v58 = At<u64>((void*)t65, 0x0);
u64 v59 = At<u64>((void*)v58, 0x30);
u64 r2 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v59)(t65, v53, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), m105);
m120 = r2;
m119 = m105;
}
m125 = m120;
m124 = m119;
} else {
m125 = m107;
m124 = m105;
}
ret.mUnk08 = 0x0;
if (!((((u32)m115 >> 31) & 1) == 0)) {
f32 m649;
f32 m651;
u64 m652;
if ((u32)m112 != 0) {
f32 v183 = self->mUnkC78;
f32 t213 = __builtin_fabsf(v183);
f32 m640;
f32 m642;
u64 m643;
if (t213 < m103) {
m640 = m104;
m642 = m106;
m643 = m125;
} else {
f32 v184 = At<f32>(a1, 0x0);
f32 t214 = __builtin_fabsf(m104 - v184);
f32 m631;
f32 m633;
u64 m634;
if (!(t214 < m124)) {
goto tail37;
}
{
f32 v185 = At<f32>(a1, 0x4);
f32 t215 = __builtin_fabsf(m106 - v185);
if (!(t215 < m124)) {
goto tail37;
}
m631 = m104;
m633 = m106;
m634 = m125;
goto tail38;
}
tail37:;
{
f32 t216 = m106 * m106;
f32 t217 = __builtin_elementwise_fma(m104, m104, t216);
f32 t218 = __builtin_fabsf(t217 - t0);
f32 m622;
f32 m624;
u64 m625;
if (t218 < m103) {
m622 = m104;
m624 = m106;
m625 = m125;
} else {
f32 m613;
f32 m615;
u64 m616;
if (!(t217 < l4)) {
m613 = m104;
m615 = m106;
m616 = m125;
} else {
u32 v186 = self->mUnk00;
f32 m604;
f32 m606;
u64 m607;
if ((s32)v186 < (s32)0x1u) {
goto tail39;
}
{
u64 v187 = self->mUnk420;
f32 v188 = At<f32>((void*)v187, 0x0);
f32 v189 = At<f32>((void*)v187, 0x4);
f32 t219 = m106 * v189;
f32 v190 = At<f32>((void*)v187, 0x8);
f32 t220 = __builtin_elementwise_fma(v188, m104, t219);
f32 t221 = t220 - v190;
if (!(t221 < l5)) {
u64 t222 = (u64)((u64)v186 - 0x1ull);
u64 l76 = (u64)((u64)v187 + 0x18);
u64 l77 = 0x0;
for (;;) {
if (t222 == l77) {
goto tail39;
} else {
f32 v191 = At<f32>((void*)l76, -0x8);
f32 v192 = At<f32>((void*)l76, -0x4);
f32 t223 = m106 * v192;
f32 v193 = At<f32>((void*)l76, 0x0);
f32 t224 = __builtin_elementwise_fma(v191, m104, t223);
f32 t225 = t224 - v193;
if (!(t225 < l5)) {
u64 nl76 = (u64)((u64)l76 + 0x10);
u64 nl77 = (u64)((u64)l77 + 0x1);
l76 = nl76;
l77 = nl77;
continue;
} else {
if ((u64)((u64)l77 + 0x1) < (u64)v186) {
break;
} else {
goto tail39;
}
}
}
}
}
m604 = m104;
m606 = m106;
m607 = m125;
goto tail40;
}
tail39:;
{
f32 v194 = At<f32>(frame, 0x20);
f32 v195 = At<f32>(frame, 0x24);
f32 v196 = At<f32>(frame, 0x28);
f32 t226 = m106 * v195;
f32 v197 = G_71013BEF18;
f32 t227 = __builtin_elementwise_fma(v194, m104, t226);
f32 t228 = t227 - v196;
f32 m595;
f32 m597;
u64 m598;
if (t228 > v197) {
m595 = m104;
m597 = m106;
m598 = m125;
} else {
f32 v198 = At<f32>(a1, 0x4);
f32 t229 = m104 - v184;
f32 t230 = v183 * v183;
f32 t231 = m106 - v198;
f32 t232 = t231 * t231;
f32 t233 = __builtin_elementwise_fma(t229, t229, t232);
f32 m538;
if (t233 < t230) {
f32 m534;
if (!(t233 > 0.0f)) {
m534 = 0.0f;
} else {
v4f t234 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v199 = G_71013BF2E0;
v4f t235 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t233, vdupq_n_f32(0), 0), 0), t234, 0);
v4f t236 = vcombine_f32(vget_low_f32(vmaxq_f32(t235, vreinterpretq_f32_f64(vsetq_lane_f64(v199, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t237 = vcombine_f32(vrsqrte_f32(vget_low_f32(t236)), vdup_n_f32(0));
v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
v4f t239 = vcombine_f32(vrsqrts_f32(vget_low_f32(t236), vget_low_f32(t238)), vdup_n_f32(0));
v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t239)), vdup_n_f32(0));
v4f t241 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t240)), vdup_n_f32(0));
v4f t242 = vcombine_f32(vrsqrts_f32(vget_low_f32(t236), vget_low_f32(t241)), vdup_n_f32(0));
v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t242)), vdup_n_f32(0));
f32 t244 = t233 * vgetq_lane_f32(t243, 0);
m534 = t244;
}
m538 = m534;
} else {
m538 = t213;
}
f32 t245 = -(v195 * m538);
f32 t246 = v194 * m538;
f32 t247 = m104 + t245;
f32 t248 = m106 + t246;
f32 t249 = m104 - t245;
f32 t250 = m106 - t246;
f32 t251 = t248 * t248;
f32 t252 = __builtin_elementwise_fma(t247, t247, t251);
f32 t253 = t250 * t250;
f32 t254 = __builtin_elementwise_fma(t249, t249, t253);
At<f32>(frame, 0x370) = t247;
At<f32>(frame, 0x374) = t248;
At<f32>(frame, 0x48) = t249;
At<f32>(frame, 0x4C) = t250;
u32 m554;
f32 m542;
u64 m550;
f32 m587;
f32 m589;
u64 m590;
if (!((t252 < l4) ? !(t254 < l4) : 1)) {
m554 = v186;
m542 = t252;
m550 = m125;
goto tail41;
}
{
At<u64>(frame, 0x30) = 0x0;
At<u64>(frame, 0x38) = 0x0;
u64 r24 = Fn_Init35B86C((frame + 0x20), G_71013D0338, (frame + 0x38), (frame + 0x30), f0);
if (!((u32)r24 != 0x2u)) {
f32 v200 = At<f32>(frame, 0x38);
f32 v201 = At<f32>(frame, 0x3C);
f32 t255 = v201 - m106;
f32 t256 = v200 - m104;
f32 t257 = t255 * t255;
f32 t258 = __builtin_elementwise_fma(t256, t256, t257);
f32 v202 = At<f32>(frame, 0x30);
f32 v203 = At<f32>(frame, 0x34);
f32 t259 = v203 - m106;
f32 t260 = v202 - m104;
f32 t261 = t259 * t259;
f32 t262 = __builtin_elementwise_fma(t260, t260, t261);
u64 t263 = (u64)((t258 < t262) ? (u64)(u64)((frame + 0x370)) : (u64)(u64)((frame + 0x48)));
f32 t264 = (t258 < t262) ? v200 : v202;
f32 t265 = (t258 < t262) ? v201 : v203;
u64 t266 = (u64)((t258 < t262) ? (u64)(u64)((frame + 0x48)) : (u64)(u64)((frame + 0x370)));
u64 t267 = (u64)((t258 < t262) ? (u64)(u64)((frame + 0x38)) : (u64)(u64)((frame + 0x30)));
f32 v204 = At<f32>((void*)t263, 0x0);
u64 v205 = At<u64>((void*)t267, 0x0);
At<u64>((void*)t263, 0x0) = v205;
f32 t268 = t264 - v204;
f32 t269 = (t258 < t262) ? t248 : t250;
f32 t270 = t265 - t269;
f32 v206 = At<f32>((void*)t266, 0x0);
f32 v207 = At<f32>((void*)t266, 0x4);
f32 t271 = v206 - t268;
f32 t272 = v207 - t270;
At<f32>((void*)t266, 0x0) = t271;
At<f32>((void*)t266, 0x4) = t272;
u32 v208 = self->mUnk00;
m554 = v208;
m542 = t271;
m550 = r24;
goto tail41;
}
m587 = m104;
m589 = m106;
m590 = r24;
goto tail42;
}
tail41:;
{
f32 m578;
f32 m581;
u64 m571;
u64 m582;
if (m554 == 0) {
m571 = m550;
goto tail43;
}
{
u64 v209 = self->mUnk420;
u64 t273 = (u64)(s32)m554;
u64 t274 = (u64)(t273 << 4);
u64 m565;
f32 l78 = m542;
f32 l79 = l5;
u64 l80 = m550;
u64 l81 = v209;
u64 l82 = t274;
for (;;) {
f32 v210 = At<f32>((void*)l81, 0x8);
f32 v211 = At<f32>(frame, 0x28);
f32 v212 = At<f32>((void*)l81, 0x0);
f32 m556;
if (v210 == v211) {
f32 v213 = At<f32>(frame, 0x20);
f32 v214 = At<f32>(frame, 0x24);
f32 v215 = At<f32>((void*)l81, 0x4);
if ((v212 == v213) ? v215 == v214 : 0) {
goto tail45;
} else {
m556 = v215;
goto tail44;
}
tail45:;
{
u64 t275 = (u64)(l82 - 0x10ull);
if (l82 != 0x10ull) {
f32 nl78 = v210;
u64 nl81 = (u64)((u64)l81 + 0x10);
u64 nl82 = t275;
l78 = nl78;
l81 = nl81;
l82 = nl82;
continue;
} else {
m571 = l80;
goto tail43;
}
}
} else {
f32 v216 = At<f32>((void*)l81, 0x4);
m556 = v216;
goto tail44;
}
tail44:;
{
f32 t276 = m106 * m556;
f32 t277 = __builtin_elementwise_fma(v212, m104, t276);
f32 t278 = t277 - v210;
if (t278 < v197) {
m565 = l80;
break;
} else {
f32 v217 = At<f32>(frame, 0x370);
f32 v218 = At<f32>(frame, 0x374);
f32 t279 = m556 * v218;
f32 t280 = __builtin_elementwise_fma(v212, v217, t279);
f32 t281 = t280 - v210;
if (t281 < l79) {
goto tail48;
} else {
f32 v219 = At<f32>(frame, 0x48);
f32 v220 = At<f32>(frame, 0x4C);
f32 t282 = m556 * v220;
f32 t283 = __builtin_elementwise_fma(v212, v219, t282);
f32 t284 = t283 - v210;
if (t284 < l79) {
goto tail48;
} else {
goto tail49;
}
tail49:;
{
u64 t285 = (u64)(l82 - 0x10ull);
if (l82 != 0x10ull) {
f32 nl78 = t284;
u64 nl81 = (u64)((u64)l81 + 0x10);
u64 nl82 = t285;
l78 = nl78;
l81 = nl81;
l82 = nl82;
continue;
} else {
m571 = l80;
goto tail43;
}
}
}
tail48:;
{
At<u64>(frame, 0x38) = 0x0;
u64 r25 = Fn_Init35B7D0((frame + 0x20), l81, (frame + 0x38));
if ((((u32)r25 >> 0) & 1) == 0) {
m565 = r25;
break;
} else {
f32 v221 = At<f32>(frame, 0x38);
f32 v222 = At<f32>(frame, 0x4C);
u64 t286 = (u64)((t281 < l79) ? (u64)(u64)((frame + 0x370)) : (u64)(u64)((frame + 0x48)));
u64 t287 = (u64)((t281 < l79) ? (u64)(u64)((frame + 0x48)) : (u64)(u64)((frame + 0x370)));
u64 v223 = At<u64>(frame, 0x38);
f32 v224 = At<f32>((void*)t286, 0x0);
At<u64>((void*)t286, 0x0) = v223;
f32 t288 = (t281 < l79) ? v218 : v222;
f32 t289 = v221 - v224;
f32 v225 = At<f32>(frame, 0x3C);
f32 t290 = v225 - t288;
f32 v226 = At<f32>((void*)t287, 0x0);
f32 v227 = At<f32>((void*)t287, 0x4);
f32 t291 = v226 - t289;
f32 t292 = v227 - t290;
At<f32>((void*)t287, 0x0) = t291;
At<f32>((void*)t287, 0x4) = t292;
u64 t293 = (u64)(l82 - 0x10ull);
if (l82 != 0x10ull) {
f32 nl78 = t291;
u64 nl80 = r25;
u64 nl81 = (u64)((u64)l81 + 0x10);
u64 nl82 = t293;
l78 = nl78;
l80 = nl80;
l81 = nl81;
l82 = nl82;
continue;
} else {
m571 = r25;
goto tail43;
}
}
}
}
}
}
m578 = m104;
m581 = m106;
m582 = m565;
goto tail52;
}
tail43:;
{
f32 v228 = self->mUnkC78;
u64 t294 = (u64)((v228 >= 0.0f) ? (u64)(u64)((frame + 0x370)) : (u64)(u64)((frame + 0x48)));
u64 t295 = (u64)((v228 >= 0.0f) ? (u64)(u64)((frame + 0x374)) : (u64)(u64)((frame + 0x4C)));
f32 v229 = At<f32>((void*)t294, 0x0);
f32 v230 = At<f32>((void*)t295, 0x0);
m578 = v229;
m581 = v230;
m582 = m571;
}
tail52:;
m587 = m578;
m589 = m581;
m590 = m582;
}
tail42:;
m595 = m587;
m597 = m589;
m598 = m590;
}
m604 = m595;
m606 = m597;
m607 = m598;
}
tail40:;
m613 = m604;
m615 = m606;
m616 = m607;
}
m622 = m613;
m624 = m615;
m625 = m616;
}
m631 = m622;
m633 = m624;
m634 = m625;
}
tail38:;
m640 = m631;
m642 = m633;
m643 = m634;
}
m649 = m640;
m651 = m642;
m652 = m643;
} else {
m649 = m104;
m651 = m106;
m652 = m125;
}
m657 = m649;
m658 = m651;
m663 = m652;
goto tail4;
}
u64 m518;
if ((((u32)a2 >> 0) & 1) == 0) {
m518 = m125;
} else {
u32 v60 = self->mUnk00;
u64 m492;
u64 m505;
if (v60 == 0) {
m492 = m125;
goto tail20;
} else {
u64 v61 = self->mUnk420;
u64 t66 = (u64)(v61 + ((u64)(u32)(u32)m115 << 4));
u32 v62 = At<u32>((void*)t66, 0xC);
if (v62 == 0x1u) {
m492 = m125;
goto tail20;
} else {
At<u32>(frame, 0x370) = 0x0;
At<u8>(frame, 0x374) = 0x0;
At<u32>(frame, 0x378) = 0x0;
At<void*>(frame, 0x890) = (frame + 0x37C);
At<u64>(frame, 0x880) = 0x0;
At<u64>(frame, 0x888) = 0x0;
At<u32>(frame, 0x48) = 0x0;
At<u8>(frame, 0x4C) = 0x0;
At<u32>(frame, 0x50) = 0x0;
At<u64>(frame, 0x358) = 0x0;
At<u64>(frame, 0x360) = 0x0;
At<void*>(frame, 0x18) = (frame + 0x54);
At<void*>(frame, 0x368) = (frame + 0x54);
f32 m450;
f32 m454;
u32 m471;
u64 m472;
u64 m455;
u64 m470;
if ((s32)v60 <= (s32)(u32)m115) {
m450 = m104;
m454 = m106;
m455 = m125;
goto tail22;
}
{
At<void*>(frame, 0x10) = (frame + 0x358);
u32 t67 = (u32)((u32)m115 + 0x1u);
f32 l29 = 0.0f;
f32 l30 = m104;
f32 l31 = 1.0f;
f32 l32 = l5;
f32 l33 = m106;
u64 l34 = m125;
u64 l35 = 0x7F800000;
u64 l36 = (u64)(u32)m115;
u64 l37 = 0xC;
u64 l38 = 0x14;
u64 l39 = (u64)t67;
for (;;) {
u64 v63 = self->mUnk420;
u64 t68 = (u64)(v63 + (l36 << 4));
u32 v64 = At<u32>((void*)t68, 0xC);
f32 m127;
if (v64 != 0) {
if (v64 != 0x1u) {
m127 = 0.0f;
goto tail23;
} else {
break;
}
} else {
f32 v65 = At<f32>((void*)t68, 0x0);
f32 v66 = At<f32>((void*)t68, 0x4);
f32 t69 = l33 * v66;
f32 v67 = At<f32>((void*)t68, 0x8);
f32 t70 = __builtin_elementwise_fma(v65, l30, t69);
f32 t71 = t70 - v67;
f32 t72 = -(t71);
f32 t73 = (t71 <= 0.0f) ? t72 : 0.0f;
m127 = t73;
goto tail23;
}
tail23:;
{
f32 m438;
f32 m436;
f32 m437;
f32 m439;
f32 m440;
u64 m441;
u64 m442;
u64 m444;
u64 m445;
if (!(m127 > l29)) {
m438 = l29;
m436 = l30;
m437 = l31;
m439 = l32;
m440 = l33;
m441 = l34;
m442 = l35;
m444 = l37;
m445 = l38;
} else {
At<u32>(frame, 0x48) = 0x0;
At<u32>(frame, 0x50) = 0x0;
At<u32>(frame, 0x358) = 0x0;
f32 m363;
u64 m364;
u64 m368;
u64 m366;
u64 m367;
u64 m365;
if (l36 == 0) {
m363 = l32;
m364 = l34;
m368 = 0x0;
m366 = l37;
m367 = l38;
m365 = l35;
} else {
u64 t74 = (u64)(l36 & 0xFFFFFFFFull);
u64 m357;
u64 m361;
u64 m359;
u64 m360;
u64 m358;
f32 l40 = l29;
f32 l41 = l32;
u64 l42 = l34;
u64 l43 = l35;
u64 l44 = 0x0;
u64 l45 = l37;
u64 l46 = l38;
u64 l47 = 0x0;
for (;;) {
u64 v68 = self->mUnk420;
u64 t75 = (u64)(v68 + (l44 << 4));
f32 v69 = At<f32>((void*)t68, 0x0);
f32 v70 = At<f32>((void*)t68, 0x4);
f32 v71 = At<f32>((void*)t68, 0x8);
f32 v72 = At<f32>((void*)t75, 0x8);
f32 m129;
f32 m128;
u64 m348;
u64 m349;
u64 m350;
u64 m351;
u64 m352;
if (!(v71 == v72)) {
f32 v75 = At<f32>((void*)t75, 0x0);
f32 v76 = At<f32>((void*)t75, 0x4);
m129 = v75;
m128 = v76;
goto tail25;
}
{
f32 v73 = At<f32>((void*)t75, 0x0);
f32 v74 = At<f32>((void*)t75, 0x4);
if ((v69 == v73) ? !(v70 == v74) : 1) {
m129 = v73;
m128 = v74;
goto tail25;
}
m348 = l42;
m349 = l43;
m350 = l45;
m351 = l46;
m352 = l47;
goto tail26;
}
tail25:;
{
f32 t76 = -(v70 * m129);
f32 t77 = __builtin_elementwise_fma(v69, m128, t76);
At<u8>(frame, 0x44) = 0x0;
f32 t78 = __builtin_fabsf(t77);
f32 t79 = v70 * m128;
f32 t80 = __builtin_elementwise_fma(v69, m129, t79);
u64 m339;
u64 m340;
u64 m341;
u64 m342;
u64 m343;
if (t78 < m103) {
goto tail27;
}
{
f32 t81 = v70 * v70;
f32 t82 = __builtin_elementwise_fma(v69, v69, t81);
f32 t83 = m128 * m128;
f32 t84 = __builtin_elementwise_fma(m129, m129, t83);
f32 t85 = -(t82 * t84);
f32 t86 = __builtin_elementwise_fma(t80, t80, t85);
f32 t87 = __builtin_fabsf(t86);
u64 m257;
u64 m259;
u64 m260;
u64 m261;
u32 m262;
if (t87 < m103) {
goto tail27;
}
{
u32 v77 = At<u32>((void*)t75, 0xC);
if (v77 == 0x1u) {
goto tail28;
}
f32 t88 = v69 + m129;
f32 t89 = v70 + m128;
v4f t90 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f32 t91 = t88 * t88;
f32 t92 = __builtin_elementwise_fma(t89, t89, t91);
f32 m130;
if (!(t92 > 0.0f)) {
m130 = 0.0f;
} else {
f64 v78 = G_71013BF2E0;
v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), t90, 0);
v4f t94 = vcombine_f32(vget_low_f32(vmaxq_f32(t93, vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t95 = vcombine_f32(vrsqrte_f32(vget_low_f32(t94)), vdup_n_f32(0));
v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t99)), vdup_n_f32(0));
v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
f32 t102 = t92 * vgetq_lane_f32(t101, 0);
m130 = t102;
}
f32 t103 = l31 / m130;
f32 t104 = t88 * t103;
f32 t105 = -(t89 * t103);
u32 t106 = __builtin_bit_cast(u32, t105);
f32 m143;
f32 m145;
if ((u32)((u32)l43 & (u32)~t106) == 0) {
goto tail29;
}
{
u32 t107 = __builtin_bit_cast(u32, t104);
u32 t108 = (u32)(t107 & 0x7F800000u);
if (t108 == (u32)l43) {
goto tail29;
}
f32 t109 = t104 * t104;
f32 t110 = __builtin_elementwise_fma(t105, t105, t109);
f32 v79 = G_71013BE960;
f32 m137;
f32 m139;
if (!(t110 >= v79)) {
m137 = 0.0f;
m139 = 0.0f;
} else {
f32 t111 = t105 * t105;
f32 t112 = __builtin_elementwise_fma(t104, t104, t111);
f32 m132;
if (!(t112 > 0.0f)) {
m132 = 0.0f;
} else {
v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), t90, 0);
f64 v80 = G_71013BF2E0;
v4f t114 = vcombine_f32(vget_low_f32(vmaxq_f32(t113, vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t115 = vcombine_f32(vrsqrte_f32(vget_low_f32(t114)), vdup_n_f32(0));
v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t116)), vdup_n_f32(0));
v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
v4f t120 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t119)), vdup_n_f32(0));
v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
f32 t122 = t112 * vgetq_lane_f32(t121, 0);
m132 = t122;
}
f32 t123 = l31 / m132;
f32 t124 = t105 * t123;
f32 t125 = t104 * t123;
m137 = t124;
m139 = t125;
}
m143 = m137;
m145 = m139;
goto tail30;
}
tail29:;
{
m143 = 0.0f;
m145 = 0.0f;
}
tail30:;
f32 t126 = -(v71 * t84);
f32 t127 = __builtin_elementwise_fma(v72, t80, t126);
At<f32>(frame, 0x38) = m143;
At<f32>(frame, 0x3C) = m145;
f32 t128 = -(v72 * t82);
f32 t129 = __builtin_elementwise_fma(v71, t80, t128);
f32 t130 = t127 / t86;
f32 t131 = v69 * t130;
f32 t132 = t129 / t86;
f32 t133 = v70 * t130;
f32 t134 = m129 * t132;
f32 t135 = m128 * t132;
f32 t136 = t134 + t131;
f32 t137 = t135 + t133;
f32 t138 = t137 * t104;
f32 t139 = __builtin_elementwise_fma(t105, t136, t138);
At<f32>(frame, 0x40) = t139;
At<u8>(frame, 0x44) = 0x1;
u32 v81 = (u32)At<u8>(frame, 0x4C);
u64 m157;
if (v81 != 0) {
u64 v82 = At<u64>(frame, 0x10);
u64 r3 = Fn_710035BA30(v82, JUNK_X(1));
u64 v83 = At<u64>(frame, 0x360);
At<u64>(frame, 0x368) = v83;
m157 = r3;
} else {
u32 v84 = At<u32>(frame, 0x48);
u64 m152;
if (v84 == 0x40u) {
u64 r4 = Fn_710035BB64((frame + 0x48), JUNK_X(1));
m152 = r4;
} else {
m152 = l42;
}
m157 = m152;
}
u64 v85 = (u64)(s32)At<u32>(frame, 0x48);
u32 v86 = (u32)At<u8>(frame, 0x4C);
u32 m192;
u64 m190;
u64 m187;
u64 m189;
u64 m191;
if ((u32)(u64)((u64)v85 + 0x1) < 0x41u) {
m192 = v86;
m190 = l45;
m187 = m157;
m189 = l43;
m191 = l46;
} else {
u32 m182;
u64 m180;
u64 m177;
u64 m179;
u64 m181;
if (v86 == 0) {
u64 v87 = At<u64>(frame, 0x10);
u64 v88 = At<u64>(frame, 0x18);
At<u8>(frame, 0x4C) = 0x1;
u64 r5 = Fn_ReservePodElems35BC68(v87, (u8*)v85 + 0x1);
u64 v89 = (u64)(s32)At<u32>(frame, 0x50);
u64 m169;
if ((u32)v89 == 0) {
m169 = r5;
} else {
u64 t140 = (u64)(v89 + (v89 << 1));
u64 t141 = (u64)(t140 << 2);
u64 m162;
u64 l48 = v88;
u64 l49 = t141;
for (;;) {
u64 v90 = At<u64>(frame, 0x10);
u64 r6 = Fn_710035B948(v90, l48);
u64 t142 = (u64)(l49 - 0xCull);
if (l49 != 0xCull) {
u64 nl48 = (u64)((u64)l48 + 0xC);
u64 nl49 = t142;
l48 = nl48;
l49 = nl49;
continue;
} else {
m162 = r6;
break;
}
}
m169 = m162;
}
u64 v91 = At<u64>(frame, 0x360);
At<u64>(frame, 0x368) = v91;
u32 v92 = (u32)At<u8>(frame, 0x4C);
m182 = v92;
m180 = 0xC;
m177 = m169;
m179 = 0x7F800000;
m181 = 0x14;
} else {
m182 = v86;
m180 = l45;
m177 = m157;
m179 = l43;
m181 = l46;
}
m192 = m182;
m190 = m180;
m187 = m177;
m189 = m179;
m191 = m181;
}
u64 m197;
if (m192 != 0) {
u64 v93 = At<u64>(frame, 0x10);
u64 r7 = Fn_710035BAF4(v93, (frame + 0x38));
u64 v94 = At<u64>(frame, 0x360);
At<u64>(frame, 0x368) = v94;
m197 = r7;
} else {
u64 v95 = (u64)(s32)At<u32>(frame, 0x50);
u64 v96 = At<u64>(frame, 0x18);
u64 t143 = (u64)(v96 + (u64)(s64)(s32)(u32)v95 * (u64)(s64)(s32)(u32)m190);
u32 v97 = At<u32>(frame, 0x40);
At<u32>((void*)t143, 0x8) = v97;
u64 v98 = At<u64>(frame, 0x38);
At<u64>((void*)t143, 0x0) = v98;
u32 v99 = At<u32>(frame, 0x50);
u32 t144 = (u32)(v99 + 0x1u);
At<u32>(frame, 0x50) = t144;
m197 = m187;
}
u32 v100 = At<u32>(frame, 0x48);
u32 t145 = (u32)(v100 + 0x1u);
At<u32>(frame, 0x48) = t145;
m257 = m197;
m259 = m189;
m260 = m190;
m261 = m191;
m262 = t145;
goto tail31;
}
tail28:;
{
u64 v101 = At<u64>((void*)t75, 0x0);
u32 v102 = At<u32>((void*)t75, 0x8);
At<u32>(frame, 0x40) = v102;
At<u64>(frame, 0x38) = v101;
At<u8>(frame, 0x44) = 0x1;
u32 v103 = (u32)At<u8>(frame, 0x4C);
u64 m210;
if (v103 != 0) {
u64 v104 = At<u64>(frame, 0x10);
u64 r8 = Fn_710035BA30(v104, JUNK_X(1));
u64 v105 = At<u64>(frame, 0x360);
At<u64>(frame, 0x368) = v105;
m210 = r8;
} else {
u32 v106 = At<u32>(frame, 0x48);
u64 m205;
if (v106 == 0x40u) {
u64 r9 = Fn_710035BB64((frame + 0x48), JUNK_X(1));
m205 = r9;
} else {
m205 = l42;
}
m210 = m205;
}
u64 v107 = (u64)(s32)At<u32>(frame, 0x48);
u32 v108 = (u32)At<u8>(frame, 0x4C);
u32 m245;
u64 m243;
u64 m240;
u64 m242;
u64 m244;
if ((u32)(u64)((u64)v107 + 0x1) < 0x41u) {
m245 = v108;
m243 = l45;
m240 = m210;
m242 = l43;
m244 = l46;
} else {
u32 m235;
u64 m233;
u64 m230;
u64 m232;
u64 m234;
if (v108 == 0) {
u64 v109 = At<u64>(frame, 0x10);
u64 v110 = At<u64>(frame, 0x18);
At<u8>(frame, 0x4C) = 0x1;
u64 r10 = Fn_ReservePodElems35BC68(v109, (u8*)v107 + 0x1);
u64 v111 = (u64)(s32)At<u32>(frame, 0x50);
u64 m222;
if ((u32)v111 == 0) {
m222 = r10;
} else {
u64 t146 = (u64)(v111 + (v111 << 1));
u64 t147 = (u64)(t146 << 2);
u64 m215;
u64 l50 = v110;
u64 l51 = t147;
for (;;) {
u64 v112 = At<u64>(frame, 0x10);
u64 r11 = Fn_710035B948(v112, l50);
u64 t148 = (u64)(l51 - 0xCull);
if (l51 != 0xCull) {
u64 nl50 = (u64)((u64)l50 + 0xC);
u64 nl51 = t148;
l50 = nl50;
l51 = nl51;
continue;
} else {
m215 = r11;
break;
}
}
m222 = m215;
}
u64 v113 = At<u64>(frame, 0x360);
At<u64>(frame, 0x368) = v113;
u32 v114 = (u32)At<u8>(frame, 0x4C);
m235 = v114;
m233 = 0xC;
m230 = m222;
m232 = 0x7F800000;
m234 = 0x14;
} else {
m235 = v108;
m233 = l45;
m230 = m210;
m232 = l43;
m234 = l46;
}
m245 = m235;
m243 = m233;
m240 = m230;
m242 = m232;
m244 = m234;
}
u64 m250;
if (m245 != 0) {
u64 v115 = At<u64>(frame, 0x10);
u64 r12 = Fn_710035BAF4(v115, (frame + 0x38));
u64 v116 = At<u64>(frame, 0x360);
At<u64>(frame, 0x368) = v116;
m250 = r12;
} else {
u64 v117 = (u64)(s32)At<u32>(frame, 0x50);
u64 v118 = At<u64>(frame, 0x18);
u64 t149 = (u64)(v118 + (u64)(s64)(s32)(u32)v117 * (u64)(s64)(s32)(u32)m243);
u32 v119 = At<u32>(frame, 0x40);
At<u32>((void*)t149, 0x8) = v119;
u64 v120 = At<u64>(frame, 0x38);
At<u64>((void*)t149, 0x0) = v120;
u32 v121 = At<u32>(frame, 0x50);
u32 t150 = (u32)(v121 + 0x1u);
At<u32>(frame, 0x50) = t150;
m250 = m240;
}
u32 v122 = At<u32>(frame, 0x48);
u32 t151 = (u32)(v122 + 0x1u);
At<u32>(frame, 0x48) = t151;
m257 = m250;
m259 = m242;
m260 = m243;
m261 = m244;
m262 = t151;
}
tail31:;
m339 = m257;
m340 = m259;
m341 = m260;
m342 = m261;
m343 = (u64)m262;
goto tail32;
}
tail27:;
{
u32 v123 = At<u32>((void*)t75, 0xC);
f32 t152 = t80 + -1.0f;
f32 t153 = __builtin_fabsf(t152);
u64 m279;
u64 m332;
u64 m333;
u64 m334;
if (v123 == 0x1u) {
f32 t154 = -(v72);
f32 t155 = (t153 < m103) ? v72 : t154;
if (!(!(v71 > t155))) {
u64 v124 = At<u64>((void*)t75, 0x0);
u32 v125 = At<u32>((void*)t75, 0x8);
At<u32>(frame, 0x40) = v125;
At<u64>(frame, 0x38) = v124;
m279 = l42;
goto tail33;
}
} else {
if (!(t153 < m103)) {
f32 t156 = v71 * v69;
f32 t157 = v71 * v70;
f32 t158 = v72 * m129;
f32 t159 = v72 * m128;
f32 t160 = t158 - t156;
f32 t161 = t159 - t157;
f32 t162 = v70 * t161;
f32 t163 = __builtin_elementwise_fma(v69, t160, t162);
if (!(!(t163 <= 0.0f))) {
f32 t164 = v71 - v72;
f32 t165 = t164 * 0.5f;
u64 r13 = Fn_7100F1E6B8((frame + 0x38), t68, t165);
m279 = r13;
goto tail33;
}
}
}
m332 = l42;
m333 = l46;
m334 = l47;
goto tail34;
tail33:;
{
At<u8>(frame, 0x44) = 0x1;
u32 v126 = (u32)At<u8>(frame, 0x4C);
u64 m289;
if (v126 != 0) {
u64 v127 = At<u64>(frame, 0x10);
u64 r14 = Fn_710035BA30(v127, JUNK_X(1));
u64 v128 = At<u64>(frame, 0x360);
At<u64>(frame, 0x368) = v128;
m289 = r14;
} else {
u32 v129 = At<u32>(frame, 0x48);
u64 m284;
if (v129 == 0x40u) {
u64 r15 = Fn_710035BB64((frame + 0x48), JUNK_X(1));
m284 = r15;
} else {
m284 = m279;
}
m289 = m284;
}
u64 v130 = (u64)(s32)At<u32>(frame, 0x48);
u32 v131 = (u32)At<u8>(frame, 0x4C);
u32 m320;
u64 m317;
u64 m319;
if ((u32)(u64)((u64)v130 + 0x1) < 0x41u) {
m320 = v131;
m317 = m289;
m319 = l46;
} else {
u32 m312;
u64 m309;
u64 m311;
if (v131 == 0) {
u64 v132 = At<u64>(frame, 0x10);
u64 v133 = At<u64>(frame, 0x18);
At<u8>(frame, 0x4C) = 0x1;
u64 r16 = Fn_ReservePodElems35BC68(v132, (u8*)v130 + 0x1);
u64 v134 = (u64)(s32)At<u32>(frame, 0x50);
u64 m301;
if ((u32)v134 == 0) {
m301 = r16;
} else {
u64 t166 = (u64)(v134 + (v134 << 1));
u64 t167 = (u64)(t166 << 2);
u64 m294;
u64 l52 = v133;
u64 l53 = t167;
for (;;) {
u64 v135 = At<u64>(frame, 0x10);
u64 r17 = Fn_710035B948(v135, l52);
u64 t168 = (u64)(l53 - 0xCull);
if (l53 != 0xCull) {
u64 nl52 = (u64)((u64)l52 + 0xC);
u64 nl53 = t168;
l52 = nl52;
l53 = nl53;
continue;
} else {
m294 = r17;
break;
}
}
m301 = m294;
}
u64 v136 = At<u64>(frame, 0x360);
At<u64>(frame, 0x368) = v136;
u32 v137 = (u32)At<u8>(frame, 0x4C);
m312 = v137;
m309 = m301;
m311 = 0x14;
} else {
m312 = v131;
m309 = m289;
m311 = l46;
}
m320 = m312;
m317 = m309;
m319 = m311;
}
u64 m325;
if (m320 != 0) {
u64 v138 = At<u64>(frame, 0x10);
u64 r18 = Fn_710035BAF4(v138, (frame + 0x38));
u64 v139 = At<u64>(frame, 0x360);
At<u64>(frame, 0x368) = v139;
m325 = r18;
} else {
u64 v140 = (u64)(s32)At<u32>(frame, 0x50);
u64 v141 = At<u64>(frame, 0x18);
u64 t169 = (u64)(v141 + (u64)(s64)(s32)(u32)v140 * (u64)(s64)(s32)0xCu);
u32 v142 = At<u32>(frame, 0x40);
At<u32>((void*)t169, 0x8) = v142;
u64 v143 = At<u64>(frame, 0x38);
At<u64>((void*)t169, 0x0) = v143;
u32 v144 = At<u32>(frame, 0x50);
u32 t170 = (u32)(v144 + 0x1u);
At<u32>(frame, 0x50) = t170;
m325 = m317;
}
u32 v145 = At<u32>(frame, 0x48);
u32 t171 = (u32)(v145 + 0x1u);
At<u32>(frame, 0x48) = t171;
m332 = m325;
m333 = m319;
m334 = (u64)t171;
}
tail34:;
m339 = m332;
m340 = 0x7F800000;
m341 = 0xC;
m342 = m333;
m343 = m334;
}
tail32:;
m348 = m339;
m349 = m340;
m350 = m341;
m351 = m342;
m352 = m343;
}
tail26:;
if ((u64)((u64)l44 + 0x1) != t74) {
u64 nl42 = m348;
u64 nl43 = m349;
u64 nl44 = (u64)((u64)l44 + 0x1);
u64 nl45 = m350;
u64 nl46 = m351;
u64 nl47 = m352;
l42 = nl42;
l43 = nl43;
l44 = nl44;
l45 = nl45;
l46 = nl46;
l47 = nl47;
continue;
} else {
m357 = m348;
m361 = m352;
m359 = m350;
m360 = m351;
m358 = m349;
break;
}
}
m363 = l41;
m364 = m357;
m368 = m361;
m366 = m359;
m367 = m360;
m365 = m358;
}
f32 v146 = At<f32>((void*)t68, 0x8);
u64 m385;
f32 m377;
f32 m378;
f32 m380;
f32 m381;
f32 m382;
u64 m383;
f32 m379;
if (v146 > f0) {
f32 v147 = At<f32>((void*)t68, 0x0);
f32 v148 = At<f32>((void*)t68, 0x4);
f32 t172 = v148 * f0;
f32 t173 = v147 * f0;
At<f32>(frame, 0x38) = t173;
At<f32>(frame, 0x3C) = t172;
f32 m371;
u64 m374;
f32 l54 = t173;
f32 l55 = 0.0f;
u64 l56 = m364;
u64 l57 = (u64)(u32)l39;
u64 l58 = 0x0;
for (;;) {
u64 v149 = self->mUnk420;
u64 t174 = (u64)(v149 + l58);
f32 r19 = Fn_710035B390(t174, (frame + 0x38));
u64 xj19_0 = JUNK_X(0);
f32 t175 = r19 - l55;
f32 t176 = (t175 >= 0.0f) ? r19 : l55;
u64 t177 = (u64)(l57 - 0x1ull);
if (l57 != 0x1ull) {
f32 nl54 = r19;
f32 nl55 = t176;
u64 nl56 = xj19_0;
u64 nl57 = t177;
u64 nl58 = (u64)((u64)l58 + 0x10);
l54 = nl54;
l55 = nl55;
l56 = nl56;
l57 = nl57;
l58 = nl58;
continue;
} else {
m371 = t176;
m374 = xj19_0;
break;
}
}
f32 v150 = At<f32>(frame, 0x38);
f32 v151 = At<f32>(frame, 0x3C);
u32 v152 = At<u32>(frame, 0x48);
f32 t178 = (m371 < m127) ? m371 : m127;
f32 t179 = (m371 < m127) ? v151 : l33;
f32 t180 = (m371 < m127) ? v150 : l30;
m385 = (u64)v152;
m377 = v150;
m378 = t180;
m380 = t178;
m381 = m363;
m382 = t179;
m383 = m374;
m379 = 1.0f;
} else {
m385 = m368;
m377 = v146;
m378 = l30;
m380 = m127;
m381 = m363;
m382 = l33;
m383 = m364;
m379 = l31;
}
f32 m429;
f32 m428;
f32 m430;
f32 m431;
u64 m432;
u64 m434;
if ((s32)(u32)m385 < (s32)0x1u) {
m429 = m380;
m428 = m378;
m430 = m381;
m431 = m382;
m432 = m383;
m434 = m366;
} else {
f32 m422;
f32 m421;
f32 m423;
u64 m424;
f32 l59 = m377;
f32 l60 = m378;
f32 l61 = m380;
f32 l62 = m381;
f32 l63 = m382;
u64 l64 = m383;
u64 l65 = 0x0;
u64 l66 = m366;
u64 l67 = 0x0;
for (;;) {
u64 v153 = At<u64>(frame, 0x368);
At<u32>(frame, 0x370) = 0x0;
At<u32>(frame, 0x378) = 0x0;
At<u32>(frame, 0x880) = 0x0;
u64 t181 = (u64)(v153 + l67 * l66);
u64 r20 = Fn_Init35B408((frame + 0x370), t181, f0);
u64 m395;
if (l67 == 0) {
m395 = r20;
} else {
u64 m392;
if ((((u32)r20 >> 0) & 1) == 0) {
m392 = r20;
} else {
u64 m390;
u64 l68 = 0x0;
for (;;) {
u64 v154 = At<u64>(frame, 0x368);
u64 t182 = (u64)(v154 + l68);
u64 r21 = Fn_710035B15C((frame + 0x370), t181, t182, f0);
if (l65 != (u64)((u64)l68 + 0xC)) {
l68 = (u64)((u64)l68 + 0xC);
continue;
} else {
m390 = r21;
break;
}
}
m392 = m390;
}
m395 = m392;
}
u32 v155 = At<u32>(frame, 0x370);
f32 m418;
f32 m419;
f32 m420;
if ((s32)v155 < (s32)0x1u) {
m418 = l60;
m419 = l61;
m420 = l63;
} else {
u64 v156 = self->mUnk420;
u64 v157 = At<u64>(frame, 0x890);
f32 m409;
f32 m410;
f32 m414;
f32 l69 = l60;
f32 l70 = l61;
f32 l71 = l63;
u64 l72 = 0x0;
for (;;) {
u64 t183 = (u64)(v157 + l72 * m367);
f32 v158 = At<f32>((void*)t183, 0x0);
f32 v159 = At<f32>((void*)t183, 0x4);
f32 m402;
f32 l73 = 0.0f;
u64 l74 = (u64)((u64)v156 + 0x8);
u64 l75 = (u64)(u32)l39;
for (;;) {
u32 v160 = At<u32>((void*)l74, 0x4);
f32 m400;
if (v160 != 0) {
f32 m398;
if (v160 != 0x1u) {
m398 = 0.0f;
} else {
f32 v161 = At<f32>((void*)l74, -0x8);
f32 v162 = At<f32>((void*)l74, -0x4);
f32 t184 = v159 * v162;
f32 v163 = At<f32>((void*)l74, 0x0);
f32 t185 = __builtin_elementwise_fma(v161, v158, t184);
f32 t186 = t185 - v163;
f32 t187 = (t186 < l62) ? 3.4028234663852886e+38f : 0.0f;
m398 = t187;
}
m400 = m398;
} else {
f32 v164 = At<f32>((void*)l74, -0x8);
f32 v165 = At<f32>((void*)l74, -0x4);
f32 t188 = v159 * v165;
f32 v166 = At<f32>((void*)l74, 0x0);
f32 t189 = __builtin_elementwise_fma(v164, v158, t188);
f32 t190 = t189 - v166;
f32 t191 = -(t190);
f32 t192 = (t190 <= 0.0f) ? t191 : 0.0f;
m400 = t192;
}
f32 t193 = m400 - l73;
f32 t194 = (t193 >= 0.0f) ? m400 : l73;
u64 t195 = (u64)(l75 - 0x1ull);
if (l75 != 0x1ull) {
f32 nl73 = t194;
u64 nl74 = (u64)((u64)l74 + 0x10);
u64 nl75 = t195;
l73 = nl73;
l74 = nl74;
l75 = nl75;
continue;
} else {
m402 = t194;
break;
}
}
f32 t196 = (m402 < l70) ? v158 : l69;
f32 t197 = (m402 < l70) ? v159 : l71;
f32 t198 = (m402 < l70) ? m402 : l70;
if ((u64)((u64)l72 + 0x1) != (u64)v155) {
f32 nl69 = t196;
f32 nl70 = t198;
f32 nl71 = t197;
u64 nl72 = (u64)((u64)l72 + 0x1);
l69 = nl69;
l70 = nl70;
l71 = nl71;
l72 = nl72;
continue;
} else {
m409 = t196;
m410 = t198;
m414 = t197;
break;
}
}
m418 = m409;
m419 = m410;
m420 = m414;
}
u64 v167 = (u64)(s32)At<u32>(frame, 0x48);
if ((s64)(u64)((u64)l67 + 0x1) < (s64)v167) {
f32 nl60 = m418;
f32 nl61 = m419;
f32 nl63 = m420;
u64 nl64 = m395;
u64 nl65 = (u64)((u64)l65 + 0xC);
u64 nl66 = 0xC;
u64 nl67 = (u64)((u64)l67 + 0x1);
l60 = nl60;
l61 = nl61;
l63 = nl63;
l64 = nl64;
l65 = nl65;
l66 = nl66;
l67 = nl67;
continue;
} else {
m422 = m419;
m421 = m418;
m423 = m420;
m424 = m395;
break;
}
}
m429 = m422;
m428 = m421;
m430 = l62;
m431 = m423;
m432 = m424;
m434 = 0xC;
}
m438 = m429;
m436 = m428;
m437 = m379;
m439 = m430;
m440 = m431;
m441 = m432;
m442 = m365;
m444 = m434;
m445 = m367;
}
u64 v168 = (u64)(s32)self->mUnk00;
u32 t199 = (u32)((u32)l39 + 0x1u);
if ((s64)(u64)((u64)l36 + 0x1) < (s64)v168) {
f32 nl29 = m438;
f32 nl30 = m436;
f32 nl31 = m437;
f32 nl32 = m439;
f32 nl33 = m440;
u64 nl34 = m441;
u64 nl35 = m442;
u64 nl36 = (u64)((u64)l36 + 0x1);
u64 nl37 = m444;
u64 nl38 = m445;
u64 nl39 = (u64)t199;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
l33 = nl33;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
l38 = nl38;
l39 = nl39;
continue;
} else {
m450 = m436;
m454 = m440;
m455 = m441;
goto tail22;
}
}
}
m471 = 0x1;
m472 = l35;
m470 = l34;
goto tail35;
}
tail22:;
{
u32 t200 = __builtin_bit_cast(u32, m450);
u32 t201 = __builtin_bit_cast(u32, m454);
u64 t202 = (u64)((u64)t200 | ((u64)t201 << 32));
m471 = 0x0;
m472 = t202;
m470 = m455;
}
tail35:;
u64 v169 = At<u64>(frame, 0x360);
u64 m481;
if (v169 != 0) {
u64 v170 = G_710182C358;
u64 v171 = G_710182C348;
u64 t203 = (u64)(v169 - v171);
u64 t204 = (u64)(t203 >> 17);
u64 t205 = (u64)(t204 & 0x7FFFFFFFFFF8ull);
u64 t206 = (u64)((u8*)v170) + t205;
u64 v172 = At<u64>((void*)t206, 0x0);
u64 v173 = G_710182C368;
u64 t207 = (u64)((v172 == 0x0ull) ? v173 : v172);
u64 m479;
if (t207 == 0) {
m479 = t207;
} else {
u64 v174 = At<u64>((void*)t207, 0x0);
u64 v175 = At<u64>((void*)v174, 0x30);
u64 r22 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v175)(t207, v169, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m479 = r22;
}
m481 = m479;
} else {
m481 = m470;
}
u64 v176 = At<u64>(frame, 0x888);
u64 m485;
if (v176 != 0) {
u64 v177 = G_710182C358;
u64 v178 = G_710182C348;
u64 t208 = (u64)(v176 - v178);
u64 t209 = (u64)(t208 >> 17);
u64 t210 = (u64)(t209 & 0x7FFFFFFFFFF8ull);
u64 t211 = (u64)((u8*)v177) + t210;
u64 v179 = At<u64>((void*)t211, 0x0);
u64 v180 = G_710182C368;
u64 t212 = (u64)((v179 == 0x0ull) ? v180 : v179);
u64 m483;
if (t212 == 0) {
m483 = t212;
} else {
u64 v181 = At<u64>((void*)t212, 0x0);
u64 v182 = At<u64>((void*)v181, 0x30);
u64 r23 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v182)(t212, v176, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m483 = r23;
}
m485 = m483;
} else {
m485 = m481;
}
if (((m471 >> 0) & 1) == 0) {
ret.mUnk00 = m472;
m691 = m485;
goto tail0;
} else {
m492 = m485;
goto tail20;
}
}
}
tail20:;
{
ret.mUnk08 = 0x0;
m505 = m492;
}
m518 = m505;
}
m676 = m518;
goto tail53;
}
tail4:;
{
u32 t296 = __builtin_bit_cast(u32, m657);
ret.mUnk08 = 0x1;
u32 t297 = __builtin_bit_cast(u32, m658);
u64 t298 = (u64)((u64)t296 | ((u64)t297 << 32));
ret.mUnk00 = t298;
m676 = m663;
}
tail53:;
m686 = m676;
goto tail54;
}
tail3:;
{
ret.mUnk08 = 0x0;
u32 t299 = __builtin_bit_cast(u32, m18);
ret.mUnk08 = 0x1;
u32 t300 = __builtin_bit_cast(u32, m19);
u64 t301 = (u64)((u64)t299 | ((u64)t300 << 32));
ret.mUnk00 = t301;
m686 = (u64)(u64)self;
}
tail54:;
m693 = m686;
goto tail55;
}
tail0:;
{
ret.mUnk08 = 0x1;
m693 = m691;
}
tail55:;
return ret;
}
