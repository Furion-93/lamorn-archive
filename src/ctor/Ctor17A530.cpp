// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3F8[] __asm__("g_71013CE3F8") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_7100DBA9A0(u64, u64, u64, u64) __asm__("Fn_7100DBA9A0");
u64 Fn_Init17BE00(u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init17BE00P9Obj17BE00jmf");
Result Fn_Init17BF10(void*, u64, u64, u64, u64, void*) __asm__("_Z10Init17BF10P9Obj17BF10PhmmmS1_mm");
Floats4f Fn_Lerp4(void*, void*, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");
u64 Fn_OptionalBufferRecord_D1Ev(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN20OptionalBufferRecordD1Ev");
Floats4f Fn_Vec4Mul06C7B8(u64, void*, u64) __asm__("_Z13Vec4Mul06C7B8PK11Vec4_06C7B8S1_");
f64 Fn_acos(u64, u64, f64) __asm__("acos");
f64 Fn_sin(f64) __asm__("sin");

struct Obj17A530 {
u8 mPad0[0x38];
u64 mUnk38;  // 0x38
u64 mUnk40;  // 0x40
u8 mPad48[0xA0];
u32 mUnkE8;  // 0xE8
};

u64 Fn_710017A530(Obj17A530* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710017A530");

// 0x710017A530
u64 Fn_710017A530(Obj17A530* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 frame[0x340];
u64 v0 = self->mUnk40;
At<u64>(frame, 0xC0) = a1;
At<u64>(frame, 0x168) = v0;
u64 v1 = At<u64>((void*)v0, 0x30);
u64 m1164;
if (v1 == 0) {
m1164 = (u64)(u64)self;
} else {
u32 v2 = At<u32>((void*)v1, 0x0);
u64 m1115;
if (v2 == 0) {
m1115 = (u64)(u64)self;
} else {
u64 v3 = self->mUnk38;
u32 v4 = At<u32>((void*)v1, 0x10);
u64 v5 = At<u64>((void*)v3, 0xF0);
u64 m0;
if ((s32)v4 >= (s32)0x1u) {
u64 v6 = At<u64>((void*)v1, 0x18);  // cold
m0 = v6;  // cold
} else {
m0 = (u64)((u64)v5 + 0x3C);
}
f32 v7 = At<f32>((void*)v1, 0x40);
f32 v8 = At<f32>((void*)v1, 0x44);
u32 v9 = At<u32>((void*)m0, 0x0);
At<u32>(frame, 0xBC) = v9;
u32 v10 = At<u32>((void*)v1, 0x48);
f32 t0 = v8 - v7;
At<f32>(frame, 0x98) = v7;
At<f32>(frame, 0x134) = t0;
u32 m1;
f32 m2;
f32 m3;
if ((s32)v10 > (s32)0x0u) {
m1 = v10;
goto tail0;
}
{
if (!((s32)v2 < (s32)0x2u)) {
u32 t1 = (u32)(v2 - 0x1u);
m1 = t1;
goto tail0;
}
m2 = t0;
m3 = v7;
goto tail1;
}
tail0:;
{
f32 t2 = (f32)(s32)m1;
f32 v11 = At<f32>(frame, 0x134);
f32 t3 = v11 / t2;
At<f32>(frame, 0x134) = t3;
m2 = t2;
m3 = t3;
}
tail1:;
u32 v12 = (u32)At<u16>((void*)v5, 0x0);
At<u64>(frame, 0xC8) = v5;
u32 v13 = At<u32>((void*)v1, 0x34);
At<u32>(frame, 0x300) = 0x0;
At<void*>(frame, 0x330) = (frame + 0x30C);
u64 v14 = At<u64>(frame, 0x168);
f32 v15 = At<f32>((void*)v3, 0x1FC);
At<u8>(frame, 0x304) = 0x0;
At<u32>(frame, 0x308) = 0x0;
f32 v16 = At<f32>((void*)v3, 0x200);
u32 v17 = At<u32>((void*)v5, 0x40);
At<u64>(frame, 0x320) = 0x0;
At<u64>(frame, 0x328) = 0x0;
u32 v18 = At<u32>((void*)v3, 0x1F8);
u64 v19 = At<u64>((void*)v14, 0x30);
u32 v20 = (u32)At<u8>((void*)v19, 0x3C);
u64 m15;
u64 m16;
u64 m17;
f32 m9;
f32 m10;
f32 m11;
f32 m12;
if (v20 == 0) {
u32 v21 = At<u32>((void*)v19, 0x38);  // warm 1
u32 t4 = (u32)(v21 & ~ (u32)((s32)v21 >> 31));  // warm 1
At<u32>(frame, 0xB8) = t4;  // warm 1
m15 = a2;  // warm 1
m16 = a3;  // warm 1
m17 = a4;  // warm 1
m9 = f4;  // warm 1
m10 = f5;  // warm 1
m11 = f6;  // warm 1
m12 = f7;  // warm 1
} else {
u64 r0 = Fn_Init17BE00(v1, (u64)v13, (frame + 0x300), m2, m3, f2, f3, f4, f5, f6, f7);
At<u32>(frame, 0xB8) = (u32)r0;
m15 = JUNK_X(2);
m16 = JUNK_X(3);
m17 = JUNK_X(4);
m9 = JUNK_S(4);
m10 = JUNK_S(5);
m11 = JUNK_S(6);
m12 = JUNK_S(7);
}
self->mUnkE8 = 0x0;
At<u64>(frame, 0xA0) = v1;
At<u32>(frame, 0x9C) = v2;
u64 m171;
u64 m168;
u32 m157;
u64 m166;
u64 m170;
u64 m167;
u64 m169;
u64 m1019;
u64 m1013;
u64 m1023;
u64 m1024;
f32 m153;
f32 m996;
f32 m154;
f32 m997;
f32 m155;
f32 m998;
f32 m156;
f32 m999;
u64 m1002;
if (!(v18 != 0)) {
u32 v63 = At<u32>(frame, 0xB8);
u32 t85 = (u32)(v63 - 0x1u);
u32 t86 = (u32)(v17 + 0x1u);
u32 t87 = (u32)(t85 * t86);
u32 t88 = (u32)(t87 + 0x1u);
self->mUnkE8 = t88;
u64 v64 = (u64)(s32)At<u32>(frame, 0x300);
u32 t89 = (u32)(t87 - (u32)v64);
u32 t90 = (u32)(t89 & ~ (u32)((s32)t89 >> 31));
u32 m142;
u64 m141;
if ((u32)v64 != 0) {
u64 v65 = At<u64>(frame, 0x330);  // warm 1
u64 t91 = (u64)(v64 << 2);  // warm 1
u64 l28 = t91;  // warm 1
u64 l29 = v65;  // warm 1
for (;;) {  // warm 1
u32 v66 = At<u32>((void*)l29, 0x0);  // warm 1
u64 t92 = (u64)(l28 - 0x4ull);  // warm 1
u32 t93 = (u32)(v66 * t86);  // warm 1
At<u32>((void*)l29, 0x0) = t93;  // warm 1
if (l28 != 0x4ull) {  // warm 1
u64 nl28 = t92;  // warm 1
u64 nl29 = (u64)((u64)l29 + 0x4);  // warm 1
l28 = nl28;  // warm 1
l29 = nl29;  // warm 1
continue;
} else {
break;
}
}
u64 v67 = At<u64>(frame, 0xA0);  // warm 1
At<u64>(frame, 0x8) = 0x0;  // warm 1
u32 v68 = At<u32>(frame, 0x9C);  // warm 1
m142 = v68;  // warm 1
m141 = v67;  // warm 1
} else {
At<u64>(frame, 0x8) = 0x0;
m142 = v2;
m141 = v1;
}
m171 = (u64)t90;
m168 = (u64)(u64)(frame + 0x268);
m157 = v13;
m166 = (u64)v17;
m170 = (u64)m142;
m167 = 0x0;
m169 = m141;
m153 = m9;
m154 = m10;
m155 = m11;
m156 = m12;
goto tail2;
}
{
if (!(v18 != 0x1u)) {
self->mUnkE8 = 0x1;
u32 v22 = At<u32>(frame, 0xB8);
u32 t5 = (u32)(v22 - 0x1u);
u64 t6 = (u64)(s32)t5;
u64 t7 = (u64)((u64)((s64)(u64)((u64)t5 << 32) >> 32) << 2);
u64 t8 = (u64)(t7 + 0xFull);
u64 t9 = (u64)(t8 & 0xFFFFFFFFFFFFFFF0ull);
u8* vla0 = (u8*)__builtin_alloca(t9);
At<void*>(frame, 0x8) = vla0;
u32 t10 = (u32)(v13 - 0x1u);
u32 t11 = (u32)(-v2);
u32 m23;
u64 l0 = (u64)t10;
for (;;) {
u32 t12 = (u32)((u32)l0 + v2);
if ((s32)(u32)(t11 + t12) < 0) {
l0 = (u64)t12;
continue;
} else {
m23 = t12;
break;
}
}
u32 m24;
u64 l1 = (u64)m23;
for (;;) {
u32 t13 = (u32)((u32)l1 - v2);
if ((s32)t13 >= (s32)v2) {
l1 = (u64)t13;
continue;
} else {
m24 = t13;
break;
}
}
u32 v23 = At<u32>(frame, 0xB8);
u64 m134;
u64 m131;
u64 m130;
u64 m133;
u64 m132;
f32 m117;
f32 m118;
f32 m119;
f32 m120;
if ((s32)v23 < (s32)0x2u) {
m134 = 0x0;
m131 = (u64)(u64)(frame + 0x268);
m130 = (u64)v17;
m133 = (u64)v2;
m132 = v1;
m117 = m9;
m118 = m10;
m119 = m11;
m120 = m12;
} else {
v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v24 = At<f64>(G_71013BF2E0, 0);
u32 t15 = (u32)(~v2);
u32 t16 = (u32)(v2 - 0x1u);
u64 m106;
u64 m103;
u64 m102;
u64 m105;
u64 m104;
f32 m93;
f32 m94;
f32 m95;
f32 m96;
f32 l2 = 1.0f;
u64 l3 = (u64)v13;
u64 l4 = (u64)v17;
u64 l5 = (u64)(u64)(frame + 0x268);
u64 l6 = v1;
u64 l7 = (u64)v2;
u64 l8 = 0x0;
u64 l9 = (u64)m24;
u64 l10 = 0x0;
for (;;) {
u64 v25 = At<u64>(frame, 0x168);
u64 v26 = At<u64>((void*)v25, 0x30);
u32 v27 = (u32)At<u8>((void*)v26, 0x3C);
u64 m86;
u32 m76;
f32 m67;
u64 m81;
u64 m82;
u64 m83;
u64 m84;
u64 m85;
f32 m71;
f32 m72;
f32 m73;
f32 m74;
if (!(v27 != 0)) {
goto tail3;
}
{
u64 v28 = At<u64>((void*)l6, 0x8);
u64 t17 = (u64)((u64)(s64)(s32)(u32)l3 * (u64)(s64)(s32)0x70u);
u64 t18 = (u64)((u8*)v28) + t17;
u32 v29 = (u32)At<u8>((void*)t18, 0x0);
if (v29 != 0) {
goto tail3;
}
u32 t19 = (u32)(t15 + (u32)l9);
u32 t20 = (u32)(t16 + (u32)l9);
u64 l11 = (u64)t19;
u64 l12 = (u64)t20;
for (;;) {
u32 v30 = At<u32>(frame, 0x9C);
u32 t21 = (u32)((u32)l11 + v30);
u32 t22 = (u32)((u32)l12 + v30);
if ((s32)(u32)((u32)l11 + v30) < 0) {
u64 nl11 = (u64)t21;
u64 nl12 = (u64)t22;
l11 = nl11;
l12 = nl12;
continue;
} else {
break;
}
}
u32 m27;
u64 l13 = (u64)(u32)l12;
for (;;) {
u32 v31 = At<u32>(frame, 0x9C);
u32 t23 = (u32)((u32)l13 - v31);
if ((s32)t23 >= (s32)v31) {
l13 = (u64)t23;
continue;
} else {
m27 = t23;
break;
}
}
u64 v32 = At<u64>(frame, 0xA0);
u32 t24 = (u32)((u32)l10 - 0x1u);
u32 v33 = At<u32>(frame, 0x9C);
m86 = (u64)t24;
m76 = m27;
m67 = 1.0f;
m81 = l4;
m82 = (u64)(u64)(frame + 0x268);
m83 = v32;
m84 = (u64)v33;
m85 = l8;
m71 = JUNK_S(4);
m72 = JUNK_S(5);
m73 = JUNK_S(6);
m74 = JUNK_S(7);
goto tail4;
}
tail3:;
{
u32 v34 = At<u32>((void*)l6, 0x0);
u32 t25 = (u32)((u32)l3 + 0x1u);
u32 t26 = (u32)(t25 - v34);
u32 t27 = (u32)(t25 + v34);
u64 l14 = (u64)t26;
u64 l15 = (u64)t27;
for (;;) {
u32 t28 = (u32)((u32)l14 + v34);
u32 t29 = (u32)((u32)l15 + v34);
if ((s32)(u32)((u32)l14 + v34) < 0) {
u64 nl14 = (u64)t28;
u64 nl15 = (u64)t29;
l14 = nl14;
l15 = nl15;
continue;
} else {
break;
}
}
u64 l16 = (u64)(u32)l15;
for (;;) {
u32 t30 = (u32)((u32)l16 - v34);
if ((s32)t30 >= (s32)v34) {
l16 = (u64)t30;
continue;
} else {
break;
}
}
u64 v35 = At<u64>((void*)l6, 0x8);
u32 t31 = (u32)((u32)l3 - 0x2u);
u32 t32 = (u32)(t31 - v34);
u32 t33 = (u32)(t31 + v34);
u64 l17 = (u64)t32;
u64 l18 = (u64)t33;
for (;;) {
u32 t34 = (u32)((u32)l17 + v34);
u32 t35 = (u32)((u32)l18 + v34);
if ((s32)(u32)((u32)l17 + v34) < 0) {
u64 nl17 = (u64)t34;
u64 nl18 = (u64)t35;
l17 = nl17;
l18 = nl18;
continue;
} else {
break;
}
}
u64 l19 = (u64)(u32)l18;
for (;;) {
u32 t36 = (u32)((u32)l19 - v34);
if ((s32)t36 >= (s32)v34) {
l19 = (u64)t36;
continue;
} else {
break;
}
}
u64 t37 = (u64)(v35 + (u64)(s64)(s32)(u32)l9 * (u64)(s64)(s32)0x70u);
f32 v36 = At<f32>((void*)t37, 0xC);
f32 v37 = At<f32>((void*)t37, 0x10);
u64 t38 = (u64)(v35 + (u64)(s64)(s32)(u32)l3 * (u64)(s64)(s32)0x70u);
f32 v38 = At<f32>((void*)t38, 0xC);
f32 v39 = At<f32>((void*)t38, 0x10);
f32 t39 = v37 - v39;
f32 v40 = At<f32>((void*)t38, 0x14);
f32 t40 = v36 - v38;
f32 v41 = At<f32>((void*)t37, 0x14);
f32 t41 = v41 - v40;
f32 t42 = t40 * t40;
f32 t43 = __builtin_elementwise_fma(t39, t39, t42);
f32 t44 = __builtin_elementwise_fma(t41, t41, t43);
f32 m37;
if (!(t44 > 0.0f)) {
m37 = 0.0f;
} else {
v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), t14, 0);
v4f t46 = vcombine_f32(vget_low_f32(vmaxq_f32(t45, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t47 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t46)), vdup_n_f32(0));
v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t47)), vdup_n_f32(0));
v4f t49 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t46, t48)), vdup_n_f32(0));
v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t49)), vdup_n_f32(0));
v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));
v4f t52 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t46, t51)), vdup_n_f32(0));
v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t52)), vdup_n_f32(0));
f32 t54 = t44 * vgetq_lane_f32(t53, 0);
m37 = t54;
}
f32 t55 = v15 * m37;
u64 t56 = (u64)(s32)(u32)l3;
u64 t57 = (u64)(s32)(u32)l9;
u64 t58 = (u64)(v35 + (u64)(s64)(s32)(u32)t56 * (u64)(s64)(s32)0x70u);
u64 t59 = (u64)(v35 + (u64)(s64)(s32)(u32)t57 * (u64)(s64)(s32)0x70u);
f32 t60 = t55 + 0.5f;
f32 v42 = At<f32>((void*)t59, 0x30);
f32 v43 = At<f32>((void*)t59, 0x34);
f32 v44 = At<f32>((void*)t58, 0x38);
f32 v45 = At<f32>((void*)t58, 0x3C);
f32 v46 = At<f32>((void*)t59, 0x38);
f32 v47 = At<f32>((void*)t59, 0x3C);
u32 t61 = (u32)(__builtin_floorf(t60) != __builtin_floorf(t60) ? 0 : __builtin_floorf(t60) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t60) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t60));
f32 v48 = At<f32>((void*)t58, 0x30);
f32 v49 = At<f32>((void*)t58, 0x34);
u32 v50 = self->mUnkE8;
f32 t62 = v49 * v43;
f32 t63 = __builtin_elementwise_fma(v48, v42, t62);
f32 t64 = __builtin_elementwise_fma(v44, v46, t63);
f32 t65 = __builtin_elementwise_fma(v45, v47, t64);
f32 t66 = __builtin_elementwise_fma(-(t65), t65, l2);
f32 t67 = v16 * t66;
f32 t68 = t67 + 0.5f;
u32 t69 = (u32)(__builtin_floorf(t68) != __builtin_floorf(t68) ? 0 : __builtin_floorf(t68) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t68) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t68));
u32 t70 = (u32)(((s32)t69 > (s32)t61) ? t69 : t61);
u64 v51 = At<u64>(frame, 0x8);
u32 t71 = (u32)(t70 + 0x1u);
u32 t72 = (u32)(t71 + v50);
self->mUnkE8 = t72;
u64 v52 = At<u64>((void*)l5, 0xC8);
u64 t73 = (u64)&((f32*)(v51))[(u64)(s32)(u32)l10];
At<u32>((void*)t73, 0x0) = t70;
u64 v53 = (u64)(s32)At<u32>(frame, 0x300);
u64 m46;
u64 m51;
u64 m61;
f32 m44;
f32 m53;
u32 m48;
u32 m58;
u64 m49;
u64 m59;
u64 m50;
u64 m60;
if (!((u32)v53 != 0)) {
m46 = v52;
m51 = l7;
m44 = l2;
m48 = t70;
m49 = l5;
m50 = l6;
goto tail5;
}
{
u64 t74 = (u64)(v53 << 2);
u32 m43;
u64 m42;
f32 l20 = l2;
u64 l21 = l3;
u64 l22 = v52;
u64 l23 = t74;
u64 l24 = (u64)t70;
for (;;) {
u32 v54 = At<u32>((void*)l22, 0x0);
if (v54 != (u32)l10) {
u64 v55 = At<u64>(frame, 0xA0);
u32 v56 = At<u32>(frame, 0x9C);
u64 t75 = (u64)(l23 - 0x4ull);
if (l23 == 0x4ull) {
m43 = v56;
m42 = v55;
break;
} else {
f32 nl20 = 1.0f;
u64 nl21 = (u64)(u32)l24;
u64 nl22 = (u64)((u64)l22 + 0x4);
u64 nl23 = t75;
u64 nl24 = (u64)(u32)l24;
l20 = nl20;
l21 = nl21;
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
}
} else {
u64 v57 = At<u64>(frame, 0xA0);
u32 v58 = At<u32>(frame, 0x9C);
m46 = l22;
m51 = (u64)v58;
m44 = 1.0f;
m48 = (u32)l24;
m49 = (u64)(u64)(frame + 0x268);
m50 = v57;
goto tail5;
}
}
m61 = (u64)m43;
m53 = 1.0f;
m58 = (u32)l24;
m59 = (u64)(u64)(frame + 0x268);
m60 = m42;
goto tail6;
}
tail5:;
{
u64 t76 = (u64)&((f32*)(v52))[v53];
if (m46 != t76) {
u32 v59 = At<u32>((void*)m46, 0x0);
u32 t77 = (u32)(v59 * t71);
At<u32>((void*)m46, 0x0) = t77;
}
m61 = m51;
m53 = m44;
m58 = m48;
m59 = m49;
m60 = m50;
}
tail6:;
u32 t78 = (u32)(t71 + (u32)l8);
u32 t79 = (u32)(t15 + (u32)l9);
u32 t80 = (u32)(t16 + (u32)l9);
u64 l25 = (u64)t79;
u64 l26 = (u64)t80;
for (;;) {
u32 t81 = (u32)((u32)l25 + (u32)m61);
u32 t82 = (u32)((u32)l26 + (u32)m61);
if ((s32)(u32)((u32)l25 + (u32)m61) < 0) {
u64 nl25 = (u64)t81;
u64 nl26 = (u64)t82;
l25 = nl25;
l26 = nl26;
continue;
} else {
break;
}
}
u32 m64;
u64 l27 = (u64)(u32)l26;
for (;;) {
u32 t83 = (u32)((u32)l27 - (u32)m61);
if ((s32)t83 >= (s32)(u32)m61) {
l27 = (u64)t83;
continue;
} else {
m64 = t83;
break;
}
}
m86 = l10;
m76 = m64;
m67 = m53;
m81 = (u64)m58;
m82 = m59;
m83 = m60;
m84 = m61;
m85 = (u64)t78;
m71 = v44;
m72 = v45;
m73 = v42;
m74 = v43;
}
tail4:;
u32 t84 = (u32)((u32)m86 + 0x1u);
if ((s32)t84 < (s32)(u32)t6) {
f32 nl2 = m67;
u64 nl3 = (u64)(u32)l9;
u64 nl4 = m81;
u64 nl5 = m82;
u64 nl6 = m83;
u64 nl7 = m84;
u64 nl8 = m85;
u64 nl9 = (u64)m76;
u64 nl10 = (u64)t84;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
continue;
} else {
m106 = m85;
m103 = m82;
m102 = m81;
m105 = m84;
m104 = m83;
m93 = m71;
m94 = m72;
m95 = m73;
m96 = m74;
break;
}
}
m134 = m106;
m131 = m103;
m130 = m102;
m133 = m105;
m132 = m104;
m117 = m93;
m118 = m94;
m119 = m95;
m120 = m96;
}
u64 v60 = At<u64>(frame, 0x168);
u64 v61 = At<u64>((void*)v60, 0x30);
u32 v62 = At<u32>((void*)v61, 0x34);
m171 = m134;
m168 = m131;
m157 = v62;
m166 = m130;
m170 = m133;
m167 = t6;
m169 = m132;
m153 = m117;
m154 = m118;
m155 = m119;
m156 = m120;
goto tail2;
}
m1019 = (u64)(u64)(frame + 0x268);
m1013 = m15;
m1023 = m16;
m1024 = m17;
m996 = m9;
m997 = m10;
m998 = m11;
m999 = m12;
m1002 = (u64)v13;
goto tail7;
}
tail2:;
{
u64 m970;
u64 m964;
u64 m974;
u64 m975;
f32 m947;
f32 m948;
f32 m949;
f32 m950;
u64 m953;
if ((u32)m171 == 0) {
m970 = m168;
m964 = m15;
m974 = m16;
m975 = m171;
m947 = m153;
m948 = m154;
m949 = m155;
m950 = m156;
m953 = (u64)m157;
} else {
u64 v69 = At<u64>((void*)m168, 0xC8);
u32 t94 = (u32)((v12 >> 7) & 0x1);
u64 v70 = (u64)(s32)At<u32>(frame, 0x300);
u64 v71 = At<u64>(frame, 0xC0);
At<void*>(frame, 0x0) = self;
u32 v72 = At<u32>(frame, 0xBC);
At<u64>(frame, 0x1D8) = v69;
At<u64>(frame, 0x1E0) = v70;
new ((frame + 0x268)) Result(Fn_Init17BF10(self, v71, (u64)v72, (u64)t94, m171, (frame + 0x1D8)));
u32 v73 = (u32)At<u8>(frame, 0x2F8);
u64 m910;
f32 m881;
f32 m882;
f32 m893;
f32 m902;
f32 m903;
f32 m904;
f32 m905;
f32 m906;
u64 m925;
if (v73 == 0) {
m910 = JUNK_X(1);
m881 = JUNK_S(0);
m882 = JUNK_S(1);
m893 = JUNK_S(2);
m902 = JUNK_S(3);
m903 = JUNK_S(4);
m904 = JUNK_S(5);
m905 = JUNK_S(6);
m906 = JUNK_S(7);
m925 = m168;
} else {
u64 v74 = At<u64>(frame, 0x168);
u32 t95 = (u32)(m157 - 0x1u);
u64 v75 = At<u64>((void*)v74, 0x30);
u32 t96 = (u32)(-(u32)m170);
u32 m174;
u64 l30 = (u64)t95;
for (;;) {
u32 t97 = (u32)((u32)l30 + (u32)m170);
if ((s32)(u32)(t96 + t97) < 0) {
l30 = (u64)t97;
continue;
} else {
m174 = t97;
break;
}
}
At<u64>(frame, 0x58) = v75;
u32 m175;
u64 l31 = (u64)m174;
for (;;) {
u32 t98 = (u32)((u32)l31 - (u32)m170);
if ((s32)t98 >= (s32)(u32)m170) {
l31 = (u64)t98;
continue;
} else {
m175 = t98;
break;
}
}
u32 v76 = At<u32>(frame, 0xB8);
At<u32>(frame, 0x224) = 0x0;
At<u32>(frame, 0x1D8) = 0x0;
u32 t99 = (u32)(v76 - 0x1u);
At<u32>(frame, 0x94) = t99;
u32 m842;
f32 m814;
f32 m815;
f32 m826;
f32 m834;
f32 m835;
f32 m836;
f32 m837;
f32 m838;
u64 m857;
if ((s32)v76 < (s32)0x1u) {
m842 = m175;
m814 = JUNK_S(0);
m815 = JUNK_S(1);
m826 = JUNK_S(2);
m834 = JUNK_S(3);
m835 = JUNK_S(4);
m836 = JUNK_S(5);
m837 = JUNK_S(6);
m838 = JUNK_S(7);
m857 = m168;
} else {
u32 v77 = (u32)At<u8>((void*)v3, 0x20E);
u32 v78 = (u32)At<u16>((void*)v3, 0x20C);
u32 t100 = (u32)((m167 == 0x0ull) ? 1 : 0);
At<void*>(frame, 0x158) = (frame + 0x228);
At<u32>(frame, 0x84) = t100;
u32 t101 = (u32)(v78 | (v77 << 16));
At<void*>(frame, 0x70) = (frame + 0x178);
u32 t102 = (u32)(~(u32)m170);
At<void*>(frame, 0x160) = (frame + 0x1DC);
At<u32>(frame, 0x8C) = t101;
At<u32>(frame, 0x90) = t102;
u32 t103 = (u32)((u32)m170 - 0x1u);
At<u32>(frame, 0x88) = t103;
u32 m794;
f32 m766;
f32 m767;
f32 m778;
f32 m786;
f32 m787;
f32 m788;
f32 m789;
f32 m790;
f32 l32 = 0.0f;
u64 l33 = (u64)m175;
u64 l34 = (u64)(u32)m166;
u64 l35 = 0x0;
u64 l36 = (u64)m157;
u64 l37 = m169;
u64 l38 = m170;
u64 l39 = (u64)m157;
for (;;) {
u64 v79 = At<u64>(frame, 0x168);
u64 v80 = At<u64>((void*)v79, 0x30);
u32 v81 = (u32)At<u8>((void*)v80, 0x3C);
u32 m754;
u32 m764;
f32 m732;
u64 m753;
u64 m760;
u64 m761;
u64 m762;
f32 m717;
f32 m718;
f32 m729;
f32 m737;
f32 m738;
f32 m739;
f32 m740;
f32 m741;
if (!(v81 != 0)) {
goto tail8;
}
{
u64 v82 = At<u64>((void*)l37, 0x8);
u64 t104 = (u64)((u64)(s64)(s32)(u32)l36 * (u64)(s64)(s32)0x70u);
u64 t105 = (u64)((u8*)v82) + t104;
u32 v83 = (u32)At<u8>((void*)t105, 0x0);
if (v83 != 0) {
goto tail8;
}
u32 v84 = At<u32>(frame, 0x90);
u32 t106 = (u32)(v84 + (u32)l33);
u32 v85 = At<u32>(frame, 0x88);
u32 t107 = (u32)(v85 + (u32)l33);
u64 l40 = (u64)t107;
u64 l41 = (u64)t106;
for (;;) {
u32 v86 = At<u32>(frame, 0x9C);
u32 t108 = (u32)((u32)l41 + v86);
u32 t109 = (u32)((u32)l40 + v86);
if ((s32)(u32)((u32)l41 + v86) < 0) {
u64 nl40 = (u64)t109;
u64 nl41 = (u64)t108;
l40 = nl40;
l41 = nl41;
continue;
} else {
break;
}
}
u32 m178;
u64 l42 = (u64)(u32)l40;
for (;;) {
u32 v87 = At<u32>(frame, 0x9C);
u32 t110 = (u32)((u32)l42 - v87);
if ((s32)t110 >= (s32)v87) {
l42 = (u64)t110;
continue;
} else {
m178 = t110;
break;
}
}
u64 v88 = At<u64>(frame, 0xA0);
u32 t111 = (u32)((u32)l35 - 0x1u);
m754 = t111;
m764 = m178;
m732 = l32;
m753 = l34;
m760 = v88;
m761 = l38;
m762 = l39;
m717 = JUNK_S(0);
m718 = JUNK_S(1);
m729 = JUNK_S(2);
m737 = JUNK_S(3);
m738 = JUNK_S(4);
m739 = JUNK_S(5);
m740 = JUNK_S(6);
m741 = JUNK_S(7);
goto tail9;
}
tail8:;
{
u32 v89 = At<u32>((void*)l37, 0x0);
u32 t112 = (u32)((u32)l36 + 0x1u);
u32 t113 = (u32)(t112 - v89);
u32 v90 = At<u32>(frame, 0x94);
u32 t114 = (u32)(t112 + v89);
u64 l43 = (u64)t113;
u64 l44 = (u64)t114;
for (;;) {
u32 t115 = (u32)((u32)l43 + v89);
u32 t116 = (u32)((u32)l44 + v89);
if ((s32)(u32)((u32)l43 + v89) < 0) {
u64 nl43 = (u64)t115;
u64 nl44 = (u64)t116;
l43 = nl43;
l44 = nl44;
continue;
} else {
break;
}
}
u32 m184;
u64 l45 = (u64)(u32)l44;
for (;;) {
u32 t117 = (u32)((u32)l45 - v89);
if ((s32)t117 >= (s32)v89) {
l45 = (u64)t117;
continue;
} else {
m184 = t117;
break;
}
}
u64 v91 = At<u64>((void*)l37, 0x8);
u64 t118 = (u64)(v91 + (u64)(s64)(s32)m184 * (u64)(s64)(s32)0x70u);
u32 v92 = (u32)At<u8>((void*)t118, 0x0);
u32 m189;
if (v92 == 0) {
goto tail10;
}
{
u64 t119 = (u64)(v91 + (u64)(s64)(s32)(u32)l36 * (u64)(s64)(s32)0x70u);
u32 v93 = At<u32>((void*)t118, 0x60);
u32 v94 = At<u32>((void*)t119, 0x60);
u32 t120 = (u32)(v93 - v94);
u32 t121 = (u32)(((s32)(v93 - v94) < 0) ? -t120 : t120);
if (t121 != 0x1u) {
goto tail10;
}
m189 = m184;
goto tail11;
}
tail10:;
{
m189 = (u32)l36;
}
tail11:;
u32 t122 = (u32)((u32)l36 - 0x2u);
u32 t123 = (u32)(t122 - v89);
u32 t124 = (u32)(t122 + v89);
u64 l46 = (u64)t123;
u64 l47 = (u64)t124;
for (;;) {
u32 t125 = (u32)((u32)l46 + v89);
u32 t126 = (u32)((u32)l47 + v89);
if ((s32)(u32)((u32)l46 + v89) < 0) {
u64 nl46 = (u64)t125;
u64 nl47 = (u64)t126;
l46 = nl46;
l47 = nl47;
continue;
} else {
break;
}
}
u32 m192;
u64 l48 = (u64)(u32)l47;
for (;;) {
u32 t127 = (u32)((u32)l48 - v89);
if ((s32)t127 >= (s32)v89) {
l48 = (u64)t127;
continue;
} else {
m192 = t127;
break;
}
}
u64 t128 = (u64)(v91 + (u64)(s64)(s32)m192 * (u64)(s64)(s32)0x70u);
u32 v95 = (u32)At<u8>((void*)t128, 0x0);
u64 t129 = (u64)(v91 + (u64)(s64)(s32)(u32)l33 * (u64)(s64)(s32)0x70u);
u32 m195;
if (v95 == 0) {
goto tail12;
}
{
u32 v96 = At<u32>((void*)t129, 0x60);
u32 v97 = At<u32>((void*)t128, 0x60);
u32 t130 = (u32)(v96 - v97);
u32 t131 = (u32)(((s32)(v96 - v97) < 0) ? -t130 : t130);
if (t131 != 0x1u) {
goto tail12;
}
m195 = m192;
goto tail13;
}
tail12:;
{
m195 = (u32)l33;
}
tail13:;
u64 m200;
u64 m208;
f32 m201;
if (!(m189 == (u32)l36)) {
u64 t133 = (u64)(s32)(u32)l36;
m200 = t133;
goto tail14;
}
{
u64 v98 = At<u64>(frame, 0x58);
u64 t132 = (u64)(s32)(u32)l36;
u32 v99 = (u32)At<u8>((void*)v98, 0x84);
if (v99 == 0) {
m200 = t132;
goto tail14;
}
f32 v100 = At<f32>((void*)v98, 0x68);
f32 v101 = At<f32>((void*)v98, 0x6C);
At<f32>(frame, 0xB0) = v101;
At<f32>(frame, 0xB4) = v100;
f32 v102 = At<f32>((void*)v98, 0x70);
m208 = t132;
m201 = v102;
goto tail15;
}
tail14:;
{
u64 t134 = (u64)(v91 + (u64)(s64)(s32)m189 * (u64)(s64)(s32)0x70u);
f32 v103 = At<f32>((void*)t134, 0xC);
f32 v104 = At<f32>((void*)t134, 0x10);
f32 v105 = At<f32>((void*)t134, 0x24);
f32 v106 = At<f32>((void*)t134, 0x28);
f32 t135 = v103 + v105;
f32 t136 = v104 + v106;
f32 v107 = At<f32>((void*)t134, 0x2C);
At<f32>(frame, 0xB0) = t136;
At<f32>(frame, 0xB4) = t135;
f32 v108 = At<f32>((void*)t134, 0x14);
f32 t137 = v108 + v107;
m208 = m200;
m201 = t137;
}
tail15:;
u64 t138 = (u64)(v91 + (u64)(s64)(s32)(u32)m208 * (u64)(s64)(s32)0x70u);
At<f32>(frame, 0xAC) = m201;
f32 v109 = At<f32>(frame, 0x98);
f32 v110 = At<f32>(frame, 0x134);
f32 v111 = At<f32>((void*)t138, 0x2C);
At<f32>(frame, 0x154) = v111;
f32 v112 = At<f32>((void*)t138, 0x10);
f32 v113 = At<f32>((void*)t138, 0x14);
At<f32>(frame, 0x13C) = v112;
f32 v114 = At<f32>((void*)t138, 0xC);
At<f32>(frame, 0x138) = v114;
f32 v115 = At<f32>((void*)t138, 0x28);
At<f32>(frame, 0x120) = v115;
f32 v116 = At<f32>((void*)t138, 0x24);
u64 t139 = (u64)(v91 + (u64)(s64)(s32)m195 * (u64)(s64)(s32)0x70u);
u32 v117 = At<u32>(frame, 0x8C);
f32 v118 = At<f32>((void*)t139, 0x10);
f32 v119 = At<f32>((void*)t139, 0x14);
f32 v120 = At<f32>((void*)t139, 0x28);
f32 v121 = At<f32>((void*)t139, 0x2C);
f32 v122 = At<f32>((void*)t139, 0xC);
f32 v123 = At<f32>((void*)t139, 0x24);
u32 v124 = At<u32>((void*)v80, 0x34);
At<f32>(frame, 0x130) = v116;
f32 v125 = At<f32>((void*)t129, 0x14);
At<f32>(frame, 0x128) = v125;
f32 v126 = At<f32>((void*)t129, 0x2C);
At<f32>(frame, 0x118) = v126;
f32 v127 = At<f32>((void*)t129, 0x10);
At<f32>(frame, 0x110) = v127;
f32 v128 = At<f32>((void*)t129, 0xC);
At<f32>(frame, 0x108) = v128;
f32 v129 = At<f32>((void*)t129, 0x28);
At<f32>(frame, 0xF8) = v129;
f32 v130 = At<f32>((void*)t129, 0x24);
At<f32>(frame, 0x100) = v130;
f32 t140 = (f32)(s32)(u32)l35;
f32 t141 = __builtin_elementwise_fma(t140, v110, v109);
f32 m215;
if (((v117 >> 16) & 1) == 0) {
m215 = t141;
} else {
f32 m212;
if ((u32)l36 == v124) {
f32 v131 = At<f32>((void*)v80, 0x4C);  // warm 1
f32 v132 = At<f32>(frame, 0x134);  // warm 1
f32 t142 = __builtin_elementwise_fma(v131, v132, t141);  // warm 1
m212 = t142;  // warm 1
} else {
m212 = t141;
}
m215 = m212;
}
f32 m218;
if ((u32)l36 == v124) {
f32 v133 = At<f32>((void*)v80, 0x50);
f32 v134 = At<f32>(frame, 0x134);
f32 t143 = __builtin_elementwise_fma(v133, v134, m215);
m218 = t143;
} else {
m218 = m215;
}
f32 m221;
if ((u32)l35 == v90) {
f32 v135 = At<f32>((void*)v80, 0x54);
f32 v136 = At<f32>(frame, 0x134);
f32 t144 = __builtin_elementwise_fma(v135, v136, m218);
m221 = t144;
} else {
m221 = m218;
}
u32 m249;
if ((s32)(u32)l36 < (s32)0x1u) {
m249 = 0x0;
} else {
u64 m227;
u32 m234;
if ((u32)l36 >= 0x4u) {
u64 t145 = (u64)((u64)(u32)l36 & 0xFFFFFFFCull);
u32 m226;
u64 l49 = 0x0;
u64 l50 = (u64)((u64)v91 + 0xE0);
u64 l51 = 0x0;
for (;;) {
u32 v137 = (u32)At<u8>((void*)l50, -0xE0);
u32 v138 = (u32)At<u8>((void*)l50, -0x70);
u32 t146 = (u32)((u32)l51 + v137);
u32 v139 = (u32)At<u8>((void*)l50, 0x0);
u32 v140 = (u32)At<u8>((void*)l50, 0x70);
u32 t147 = (u32)(v138 + v139);
u32 t148 = (u32)(t146 + t147);
u32 t149 = (u32)(t148 + v140);
if (t145 != (u64)((u64)l49 + 0x4)) {
u64 nl49 = (u64)((u64)l49 + 0x4);
u64 nl50 = (u64)((u64)l50 + 0x1C0);
u64 nl51 = (u64)t149;
l49 = nl49;
l50 = nl50;
l51 = nl51;
continue;
} else {
m226 = t149;
break;
}
}
m227 = (u64)((u64)l49 + 0x4);
m234 = m226;
} else {
m227 = 0x0;
m234 = 0x0;
}
u64 t150 = (u64)((u64)(u32)l36 & 0x3ull);
u32 m240;
if (t150 == 0) {
m240 = m234;
} else {
u64 t151 = (u64)(v91 + m227 * 0x70ull);
u32 m236;
u64 l52 = t151;
u64 l53 = (u64)m234;
u64 l54 = t150;
for (;;) {
u32 v141 = (u32)At<u8>((void*)l52, 0x0);
u64 t152 = (u64)(l54 - 0x1ull);
u32 t153 = (u32)((u32)l53 + v141);
if (l54 != 0x1ull) {
u64 nl52 = (u64)((u64)l52 + 0x70);
u64 nl53 = (u64)t153;
u64 nl54 = t152;
l52 = nl52;
l53 = nl53;
l54 = nl54;
continue;
} else {
m236 = t153;
break;
}
}
m240 = m236;
}
m249 = m240;
}
At<u64>(frame, 0x148) = l36;
At<u32>(frame, 0x144) = (u32)l35;
u32 m288;
u32 m289;
u32 m287;
if ((u32)l35 == v90) {
m288 = 0x0;
m289 = 0x1;
m287 = m249;
} else {
u32 m278;
if ((s32)(u32)l33 < (s32)0x1u) {
m278 = 0x0;
} else {
u64 m256;
u32 m263;
if ((u32)l33 >= 0x4u) {
u64 t154 = (u64)((u64)(u32)l33 & 0xFFFFFFFCull);
u32 m255;
u64 l55 = 0x0;
u64 l56 = (u64)((u64)v91 + 0xE0);
u64 l57 = 0x0;
for (;;) {
u32 v142 = (u32)At<u8>((void*)l56, -0xE0);
u32 v143 = (u32)At<u8>((void*)l56, -0x70);
u32 t155 = (u32)((u32)l57 + v142);
u32 v144 = (u32)At<u8>((void*)l56, 0x0);
u32 v145 = (u32)At<u8>((void*)l56, 0x70);
u32 t156 = (u32)(v143 + v144);
u32 t157 = (u32)(t155 + t156);
u32 t158 = (u32)(t157 + v145);
if (t154 != (u64)((u64)l55 + 0x4)) {
u64 nl55 = (u64)((u64)l55 + 0x4);
u64 nl56 = (u64)((u64)l56 + 0x1C0);
u64 nl57 = (u64)t158;
l55 = nl55;
l56 = nl56;
l57 = nl57;
continue;
} else {
m255 = t158;
break;
}
}
m256 = (u64)((u64)l55 + 0x4);
m263 = m255;
} else {
m256 = 0x0;
m263 = 0x0;
}
u64 t159 = (u64)((u64)(u32)l33 & 0x3ull);
u32 m269;
if (t159 == 0) {
m269 = m263;
} else {
u64 t160 = (u64)(v91 + m256 * 0x70ull);
u32 m265;
u64 l58 = t160;
u64 l59 = (u64)m263;
u64 l60 = t159;
for (;;) {
u32 v146 = (u32)At<u8>((void*)l58, 0x0);
u64 t161 = (u64)(l60 - 0x1ull);
u32 t162 = (u32)((u32)l59 + v146);
if (l60 != 0x1ull) {
u64 nl58 = (u64)((u64)l58 + 0x70);
u64 nl59 = (u64)t162;
u64 nl60 = t161;
l58 = nl58;
l59 = nl59;
l60 = nl60;
continue;
} else {
m265 = t162;
break;
}
}
m269 = m265;
}
m278 = m269;
}
u32 v147 = At<u32>(frame, 0x84);
m288 = (u32)l34;
m289 = v147;
m287 = m278;
}
u64 v148 = At<u64>((void*)v80, 0x58);
u64 v149 = At<u64>((void*)v80, 0x60);
u64 t163 = (u64)(s32)(u32)l33;
At<u64>(frame, 0x1C8) = v148;
At<u64>(frame, 0x1D0) = v149;
u64 t164 = (u64)(v91 + (u64)(s64)(s32)(u32)m208 * (u64)(s64)(s32)0x70u);
u64 t165 = (u64)(t164 + 0x50ull);
Floats4f r2 = Fn_Vec4Mul06C7B8(t165, (frame + 0x1C8), (u64)v90);
u64 t166 = (u64)(v91 + (u64)(s64)(s32)(u32)t163 * (u64)(s64)(s32)0x70u);
At<f32>(frame, 0x1B8) = r2.f0;
At<f32>(frame, 0x1BC) = r2.f1;
u64 t167 = (u64)(t166 + 0x50ull);
At<f32>(frame, 0x1C0) = r2.f2;
At<f32>(frame, 0x1C4) = r2.f3;
Floats4f r3 = Fn_Vec4Mul06C7B8(t167, (frame + 0x1C8), 0x0);
At<f32>(frame, 0x1A8) = r3.f0;
At<f32>(frame, 0x1AC) = r3.f1;
At<f32>(frame, 0x1B0) = r3.f2;
At<f32>(frame, 0x1B4) = r3.f3;
u32 m291;
if (((m289 >> 0) & 1) == 0) {
u64 v150 = At<u64>(frame, 0x8);
u32 v151 = At<u32>(frame, 0x144);
u64 t168 = (u64)&((f32*)(v150))[(u64)(s32)v151];
u32 v152 = At<u32>((void*)t168, 0x0);
m291 = v152;
} else {
m291 = m288;
}
f32 m682;
u32 m703;
u64 m709;
u64 m710;
f32 m667;
f32 m668;
f32 m679;
f32 m687;
f32 m688;
f32 m689;
f32 m690;
f32 m691;
if (((m291 >> 31) & 1) != 0) {
m682 = 0.0f;
m703 = m291;
m709 = t163;
m710 = m208;
m667 = r3.f0;
m668 = r3.f1;
m679 = r3.f2;
m687 = r3.f3;
m688 = JUNK_S(4);
m689 = JUNK_S(5);
m690 = JUNK_S(6);
m691 = JUNK_S(7);
} else {
f32 v153 = At<f32>(frame, 0x154);
u32 t169 = (u32)(m291 + 0x1u);
f32 v154 = At<f32>(frame, 0x120);
f32 t170 = v113 + v153;
At<f32>(frame, 0x140) = t170;
f32 v155 = At<f32>(frame, 0x13C);
f32 t171 = v155 + v154;
f32 v156 = At<f32>(frame, 0x130);
At<f32>(frame, 0x13C) = t171;
f32 v157 = At<f32>(frame, 0x138);
f32 t172 = v157 + v156;
f32 v158 = At<f32>(frame, 0x118);
At<f32>(frame, 0x138) = t172;
f32 v159 = At<f32>(frame, 0x128);
f32 t173 = v159 + v158;
f32 v160 = At<f32>(frame, 0x110);
f32 v161 = At<f32>(frame, 0xF8);
f32 t174 = v160 + v161;
f32 v162 = At<f32>(frame, 0x100);
At<f32>(frame, 0x7C) = t174;
At<f32>(frame, 0x80) = t173;
f32 v163 = At<f32>(frame, 0x108);
f32 t175 = v163 + v162;
f32 t176 = v119 + v121;
At<f32>(frame, 0x78) = t175;
f32 t177 = v118 + v120;
At<f32>(frame, 0x68) = t177;
At<f32>(frame, 0x6C) = t176;
f32 t178 = v122 + v123;
f32 t179 = (f32)(s32)t169;
u64 t180 = (u64)(v91 + (u64)(s64)(s32)(u32)m208 * (u64)(s64)(s32)0x70u);
u64 t181 = (u64)(v91 + (u64)(s64)(s32)(u32)t163 * (u64)(s64)(s32)0x70u);
u64 t182 = (u64)(t180 + 0x40ull);
u64 t183 = (u64)(t180 + 0x4ull);
u64 t184 = (u64)(t180 + 0x30ull);
u64 t185 = (u64)(t181 + 0x30ull);
u64 t186 = (u64)(t181 + 0x40ull);
At<u64>(frame, 0x120) = t183;
At<u64>(frame, 0x128) = t182;
u64 t187 = (u64)(t181 + 0x4ull);
u64 t188 = (u64)(t180 + 0x8ull);
At<f32>(frame, 0x64) = t178;
f32 v164 = At<f32>(frame, 0x134);
At<u64>(frame, 0x110) = t188;
At<u64>(frame, 0x118) = t187;
u64 t189 = (u64)(t181 + 0x8ull);
u64 t190 = (u64)(t180 + 0x34ull);
At<u64>(frame, 0x100) = t190;
At<u64>(frame, 0x108) = t189;
u64 t191 = (u64)(t180 + 0x38ull);
u64 t192 = (u64)(t180 + 0x3Cull);
f32 t193 = v164 / t179;
At<f32>(frame, 0x130) = t179;
f32 t194 = (m291 == 0x0u) ? -0.0f : t193;
At<u64>(frame, 0xF0) = t192;
At<u64>(frame, 0xF8) = t191;
u64 t195 = (u64)(t181 + 0x34ull);
At<u64>(frame, 0xE8) = t195;
u64 t196 = (u64)(t181 + 0x38ull);
u64 t197 = (u64)(t181 + 0x3Cull);
At<u64>(frame, 0xD0) = t197;
At<u64>(frame, 0xD8) = t196;
At<f32>(frame, 0xE4) = t194;
f32 m642;
f32 m627;
f32 m628;
f32 m639;
f32 m648;
f32 m649;
f32 m650;
f32 m651;
f32 m652;
f32 l61 = t194;
f32 l62 = 0.0f;
f32 l63 = r3.f3;
f32 l64 = JUNK_S(4);
f32 l65 = m221;
u64 l66 = t185;
u64 l67 = 0x0;
u64 l68 = 0x0;
u64 l69 = 0x0;
u64 l70 = (u64)m291;
u64 l71 = t184;
u64 l72 = 0x0;
u64 l73 = 0x0;
for (;;) {
f32 t198 = (f32)(s32)(u32)l72;
f32 v165 = At<f32>(frame, 0x130);
f32 t199 = t198 / v165;
f32 m298;
f32 m300;
f32 m299;
f32 m301;
u64 m311;
if ((u32)l70 == 0) {
f32 v166 = At<f32>(frame, 0x1B8);  // warm 1
f32 v167 = At<f32>(frame, 0x1BC);  // warm 1
f32 v168 = At<f32>(frame, 0x1C0);  // warm 1
f32 v169 = At<f32>(frame, 0x1C4);  // warm 1
m298 = v169;  // warm 1
m300 = v167;  // warm 1
m299 = v168;  // warm 1
m301 = v166;  // warm 1
m311 = l73;  // warm 1
} else {
Floats4f r4 = Fn_Lerp4((frame + 0x1B8), (frame + 0x1A8), t199);
m298 = r4.f3;
m300 = r4.f1;
m299 = r4.f2;
m301 = r4.f0;
m311 = JUNK_X(3);
}
u64 v170 = At<u64>(frame, 0xC8);
u64 v171 = At<u64>(frame, 0x168);
u64 v172 = At<u64>(frame, 0x148);
u64 v173 = At<u64>((void*)v170, 0x18);
u64 v174 = At<u64>((void*)v171, 0x40);
u32 v175 = At<u32>((void*)v173, 0x4);
if (!(v175 == 0)) {
u64 v176 = At<u64>((void*)v174, 0x10);
u32 t200 = (u32)(v175 * (u32)v172);
At<u32>(frame, 0x224) = 0x0;
if ((u32)l70 != 0) {
u32 t201 = (u32)(v175 * (u32)l33);
f32 t202 = 1.0f - t199;
u64 t203 = (u64)(s32)t200;
u64 t204 = (u64)(s32)t201;
u64 t205 = (u64)((u64)((u64)v176 + 0x8) + (t204 << 4));
u64 t206 = (u64)((u64)((u64)v176 + 0x8) + (t203 << 4));
u64 l74 = (u64)v175;
u64 l75 = 0x0;
u64 l76 = t205;
u64 l77 = t206;
for (;;) {
f32 v177 = At<f32>((void*)l76, -0x8);
f32 v178 = At<f32>((void*)l76, -0x4);
u64 t207 = (u64)(l74 - 0x1ull);
f32 v179 = At<f32>((void*)l77, -0x8);
f32 v180 = At<f32>((void*)l77, -0x4);
f32 t208 = t199 * v178;
f32 t209 = __builtin_elementwise_fma(v180, t202, t208);
u64 v181 = At<u64>(frame, 0x158);
u64 t210 = (u64)&((Stride<16>*)(v181))[(u64)(s32)(u32)l75];
f32 v182 = At<f32>((void*)l77, 0x0);
f32 v183 = At<f32>((void*)l77, 0x4);
f32 t211 = t199 * v177;
f32 t212 = __builtin_elementwise_fma(v179, t202, t211);
At<f32>((void*)t210, 0x0) = t212;
At<f32>((void*)t210, 0x4) = t209;
f32 v184 = At<f32>((void*)l76, 0x0);
f32 v185 = At<f32>((void*)l76, 0x4);
f32 t213 = t199 * v184;
f32 t214 = __builtin_elementwise_fma(v182, t202, t213);
f32 t215 = t199 * v185;
f32 t216 = __builtin_elementwise_fma(v183, t202, t215);
At<f32>((void*)t210, 0x8) = t214;
At<f32>((void*)t210, 0xC) = t216;
u32 v186 = At<u32>(frame, 0x224);
u32 t217 = (u32)(v186 + 0x1u);
At<u32>(frame, 0x224) = t217;
if (l74 != 0x1ull) {
u64 nl74 = t207;
u64 nl75 = (u64)t217;
u64 nl76 = (u64)((u64)l76 + 0x10);
u64 nl77 = (u64)((u64)l77 + 0x10);
l74 = nl74;
l75 = nl75;
l76 = nl76;
l77 = nl77;
continue;
} else {
break;
}
}
} else {
u64 t218 = (u64)&((Stride<16>*)(v176))[(u64)(s32)t200];
u64 l78 = (u64)v175;
u64 l79 = t218;
u64 l80 = 0x0;
for (;;) {
u64 v187 = At<u64>(frame, 0x158);
u64 t219 = (u64)(l78 - 0x1ull);
u64 t220 = (u64)&((Stride<16>*)(v187))[(u64)(s32)(u32)l80];
u64 v188 = At<u64>((void*)l79, 0x0);
u64 v189 = At<u64>((void*)l79, 0x8);
At<u64>((void*)t220, 0x0) = v188;
At<u64>((void*)t220, 0x8) = v189;
u32 v190 = At<u32>(frame, 0x224);
u32 t221 = (u32)(v190 + 0x1u);
At<u32>(frame, 0x224) = t221;
if (l78 != 0x1ull) {
u64 nl78 = t219;
u64 nl79 = (u64)((u64)l79 + 0x10);
u64 nl80 = (u64)t221;
l78 = nl78;
l79 = nl79;
l80 = nl80;
continue;
} else {
break;
}
}
}
}
u32 v191 = At<u32>((void*)v173, 0x0);
if (!(v191 == 0)) {
u64 v192 = At<u64>((void*)v174, 0x0);
u32 t222 = (u32)(v191 * (u32)v172);
At<u32>(frame, 0x1D8) = 0x0;
if ((u32)l70 != 0) {
u64 t223 = (u64)(s32)t222;
u32 t224 = (u32)(v191 * (u32)l33);
u64 t225 = (u64)((u64)((u64)v192 + 0xC) + (u64)(s64)(s32)(u32)t223 * (u64)(s64)(s32)0x18u);
u64 t226 = (u64)(s32)t224;
u64 t227 = (u64)((u64)((u64)v192 + 0xC) + (u64)(s64)(s32)(u32)t226 * (u64)(s64)(s32)0x18u);
u64 l81 = t225;
u64 l82 = t227;
u64 l83 = (u64)v191;
u64 l84 = 0x0;
for (;;) {
f32 v193 = At<f32>((void*)l81, -0xC);
f32 v194 = At<f32>((void*)l81, -0x8);
u64 t228 = (u64)(l83 - 0x1ull);
f32 v195 = At<f32>((void*)l82, -0xC);
f32 v196 = At<f32>((void*)l82, -0x8);
f32 t229 = v195 - v193;
f32 v197 = At<f32>((void*)l82, 0x4);
u64 v198 = At<u64>(frame, 0x160);
u64 t230 = (u64)(v198 + (u64)(s64)(s32)(u32)l84 * (u64)(s64)(s32)0x18u);
f32 t231 = __builtin_elementwise_fma(t229, t199, v193);
f32 t232 = v196 - v194;
f32 t233 = __builtin_elementwise_fma(t232, t199, v194);
f32 v199 = At<f32>((void*)l81, -0x4);
f32 v200 = At<f32>((void*)l82, -0x4);
f32 v201 = At<f32>((void*)l82, 0x0);
f32 t234 = v200 - v199;
f32 t235 = __builtin_elementwise_fma(t234, t199, v199);
f32 v202 = At<f32>((void*)l81, 0x0);
f32 v203 = At<f32>((void*)l81, 0x4);
f32 t236 = v201 - v202;
f32 t237 = __builtin_elementwise_fma(t236, t199, v202);
f32 t238 = v197 - v203;
f32 v204 = At<f32>((void*)l82, 0x8);
f32 t239 = __builtin_elementwise_fma(t238, t199, v203);
f32 v205 = At<f32>((void*)l81, 0x8);
At<f32>((void*)t230, 0x0) = t231;
At<f32>((void*)t230, 0x4) = t233;
At<f32>((void*)t230, 0x8) = t235;
At<f32>((void*)t230, 0xC) = t237;
f32 t240 = v204 - v205;
At<f32>((void*)t230, 0x10) = t239;
f32 t241 = __builtin_elementwise_fma(t240, t199, v205);
At<f32>((void*)t230, 0x14) = t241;
u32 v206 = At<u32>(frame, 0x1D8);
u32 t242 = (u32)(v206 + 0x1u);
At<u32>(frame, 0x1D8) = t242;
if (l83 != 0x1ull) {
u64 nl81 = (u64)((u64)l81 + 0x18);
u64 nl82 = (u64)((u64)l82 + 0x18);
u64 nl83 = t228;
u64 nl84 = (u64)t242;
l81 = nl81;
l82 = nl82;
l83 = nl83;
l84 = nl84;
continue;
} else {
break;
}
}
} else {
u64 t243 = (u64)(v192 + (u64)(s64)(s32)t222 * (u64)(s64)(s32)0x18u);
u64 l85 = 0x0;
u64 l86 = (u64)v191;
u64 l87 = t243;
for (;;) {
u64 v207 = At<u64>(frame, 0x160);
u64 t244 = (u64)(l86 - 0x1ull);
u64 t245 = (u64)(v207 + (u64)(s64)(s32)(u32)l85 * (u64)(s64)(s32)0x18u);
u64 v208 = At<u64>((void*)l87, 0x0);
u64 v209 = At<u64>((void*)l87, 0x8);
u64 v210 = At<u64>((void*)l87, 0x10);
At<u64>((void*)t245, 0x8) = v209;
At<u64>((void*)t245, 0x10) = v210;
At<u64>((void*)t245, 0x0) = v208;
u32 v211 = At<u32>(frame, 0x1D8);
u32 t246 = (u32)(v211 + 0x1u);
At<u32>(frame, 0x1D8) = t246;
if (l86 != 0x1ull) {
u64 nl85 = (u64)t246;
u64 nl86 = t244;
u64 nl87 = (u64)((u64)l87 + 0x18);
l85 = nl85;
l86 = nl86;
l87 = nl87;
continue;
} else {
break;
}
}
}
}
u64 v212 = At<u64>(frame, 0x168);
At<f32>(frame, 0x154) = l65;
u64 v213 = At<u64>((void*)v212, 0x30);
u32 v214 = At<u32>((void*)v213, 0x20);
f32 m392;
if (v214 != 0) {
u64 v215 = At<u64>((void*)v213, 0x28);
u64 t247 = (u64)&((f32*)(v215))[(u64)(s32)m249];
f32 v216 = At<f32>((void*)t247, 0x0);
u64 t248 = (u64)&((f32*)(v215))[(u64)(s32)m287];
f32 v217 = At<f32>((void*)t248, 0x0);
f32 t249 = v217 - v216;
f32 t250 = __builtin_elementwise_fma(t249, t199, v216);
m392 = t250;
} else {
f32 v218 = At<f32>((void*)v213, 0x30);
m392 = v218;
}
u64 v219 = At<u64>(frame, 0xC0);
f32 v220 = At<f32>(frame, 0x138);
f32 v221 = At<f32>(frame, 0x13C);
f32 v222 = At<f32>(frame, 0x140);
f32 v223 = At<f32>((void*)v219, 0x20);
f32 m410;
f32 m411;
f32 m421;
if (!(t199 <= 0.0f)) {
f32 v224 = At<f32>(frame, 0x78);
f32 v225 = At<f32>(frame, 0x7C);
f32 v226 = At<f32>(frame, 0x80);
f32 m396;
f32 m397;
f32 m407;
if (t199 >= 1.0f) {
m396 = v224;
m397 = v225;
m407 = v226;
} else {
f32 t251 = t199 * t199;
f32 v227 = At<f32>(frame, 0xAC);
f32 v228 = At<f32>(frame, 0xB0);
f32 v229 = At<f32>(frame, 0xB4);
f32 v230 = At<f32>(frame, 0x138);
f32 t252 = t199 * t251;
f32 v231 = At<f32>(frame, 0x13C);
f32 v232 = At<f32>(frame, 0x140);
f32 t253 = t252 * 0.5f;
f32 t254 = t252 * 1.5f;
f32 t255 = t199 * 0.5f;
f32 t256 = t251 - t253;
f32 t257 = t256 - t255;
f32 t258 = v229 * t257;
f32 t259 = v228 * t257;
f32 t260 = v227 * t257;
f32 t261 = __builtin_elementwise_fma(t251, -2.5f, t254);
f32 t262 = t261 + 1.0f;
f32 t263 = v230 * t262;
f32 t264 = v231 * t262;
f32 t265 = v232 * t262;
f32 t266 = t265 + t260;
f32 t267 = t263 + t258;
f32 t268 = t264 + t259;
f32 t269 = __builtin_elementwise_fma(t251, 2.0f, -(t254));
f32 t270 = t255 + t269;
f32 v233 = At<f32>(frame, 0x78);
f32 v234 = At<f32>(frame, 0x7C);
f32 v235 = At<f32>(frame, 0x80);
f32 t271 = v233 * t270;
f32 t272 = v234 * t270;
f32 t273 = v235 * t270;
f32 t274 = t273 + t266;
f32 t275 = t271 + t267;
f32 t276 = t272 + t268;
f32 v236 = At<f32>(frame, 0x6C);
f32 t277 = __builtin_elementwise_fma(t251, -0.5f, t253);
f32 v237 = At<f32>(frame, 0x64);
f32 v238 = At<f32>(frame, 0x68);
f32 t278 = v237 * t277;
f32 t279 = v238 * t277;
f32 t280 = v236 * t277;
f32 t281 = t278 + t275;
f32 t282 = t279 + t276;
f32 t283 = t280 + t274;
m396 = t281;
m397 = t282;
m407 = t283;
}
m410 = m396;
m411 = m397;
m421 = m407;
} else {
m410 = v220;
m411 = v221;
m421 = v222;
}
u32 v239 = At<u32>(frame, 0xBC);
u64 m474;
f32 m456;
f32 m457;
f32 m459;
f32 m458;
f32 m462;
f32 m461;
v4f m460;
f32 m450;
u64 m476;
if ((s32)v239 > (s32)0x2u) {
goto tail16;
}
{
u32 v240 = (u32)At<u16>((void*)v170, 0x0);
if (!(((v240 >> 6) & 1) != 0)) {
goto tail16;
}
m474 = v170;
m456 = m298;
m457 = m299;
m459 = m301;
m458 = m300;
m462 = 0.0f;
m461 = 0.0f;
m460 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
m450 = 0.0f;
m476 = m311;
goto tail17;
}
tail16:;
{
u64 v241 = At<u64>(frame, 0x100);
f32 v242 = At<f32>((void*)l71, 0x0);
f32 v243 = At<f32>((void*)l66, 0x0);
f32 v244 = At<f32>((void*)v241, 0x0);
u64 v245 = At<u64>(frame, 0xF8);
f32 v246 = At<f32>((void*)v245, 0x0);
u64 v247 = At<u64>(frame, 0xF0);
f32 v248 = At<f32>((void*)v247, 0x0);
u64 v249 = At<u64>(frame, 0xE8);
f32 v250 = At<f32>((void*)v249, 0x0);
u64 v251 = At<u64>(frame, 0xD8);
f32 v252 = At<f32>((void*)v251, 0x0);
u64 v253 = At<u64>(frame, 0xD0);
f32 t284 = v244 * v250;
f32 t285 = __builtin_elementwise_fma(v242, v243, t284);
f32 v254 = At<f32>((void*)v253, 0x0);
f32 t286 = __builtin_elementwise_fma(v246, v252, t285);
f32 t287 = __builtin_elementwise_fma(v248, v254, t286);
f32 t288 = 1.0f - t199;
f32 t289 = __builtin_fabsf(t287);
f32 m423;
f32 m432;
u64 m443;
f32 m428;
f32 m429;
f32 m431;
f32 m430;
u64 m445;
if (t289 < 0.9921875f) {
f64 t290 = (f64)t289;
At<f32>(frame, 0x54) = m298;
At<f32>(frame, 0x3C) = m300;
At<f32>(frame, 0x40) = m299;
f64 t291 = -1.0 - t290;
At<f32>(frame, 0x38) = m301;
At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t288);
At<u64>(frame, 0x18) = 0x0;
f64 t292 = (t291 >= 0.0) ? -1.0 : t290;
f64 t293 = t292 + -1.0;
f64 t294 = (t293 >= 0.0) ? 1.0 : t292;
f64 r5 = Fn_acos(l66, 0x18, t294);
f64 r6 = Fn_sin(r5);
At<f64>(frame, 0x30) = r6;
f64 t295 = (f64)t199;
f64 t296 = r5 * t295;
f64 r7 = Fn_sin(t296);
f32 t297 = (f32)r7;
At<f32>(frame, 0x2C) = t297;
u64 v255 = At<u64>(frame, 0x10);
u64 v256 = At<u64>(frame, 0x18);
f64 t298 = (f64)__builtin_bit_cast(f32, (u32)v255);
f64 t299 = r5 * t298;
f64 r8 = Fn_sin(t299);
f64 v257 = At<f64>(frame, 0x30);
f32 t300 = (f32)r8;
f32 v258 = At<f32>(frame, 0x38);
f32 v259 = At<f32>(frame, 0x3C);
f32 v260 = At<f32>(frame, 0x40);
f32 v261 = At<f32>(frame, 0x54);
f64 t301 = 1.0 / v257;
f64 t302 = (f64)t300;
u64 v262 = At<u64>(frame, 0xC8);
f64 t303 = t301 * t302;
f32 t304 = (f32)t303;
f32 v263 = At<f32>(frame, 0x2C);
f64 t305 = (f64)v263;
f64 t306 = t301 * t305;
f32 t307 = (f32)t306;
m423 = t307;
m432 = t304;
m443 = v262;
m428 = v261;
m429 = v260;
m431 = v258;
m430 = v259;
m445 = JUNK_X(3);
} else {
m423 = t199;
m432 = t288;
m443 = v170;
m428 = m298;
m429 = m299;
m431 = m301;
m430 = m300;
m445 = m311;
}
f32 t308 = -(m423);
u64 v264 = At<u64>((void*)l66, 0x0);
u64 v265 = At<u64>((void*)l66, 0x8);
f32 t309 = (t287 >= 0.0f) ? m423 : t308;
u64 v266 = At<u64>((void*)l71, 0x0);
u64 v267 = At<u64>((void*)l71, 0x8);
v4f t310 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v266), vcreate_u64(v267))), vsetq_lane_f32(m432, vdupq_n_f32(0), 0), 0);
v4f t311 = vfmaq_laneq_f32(t310, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v264), vcreate_u64(v265))), vsetq_lane_f32(t309, vdupq_n_f32(0), 0), 0);
v4f t312 = vmulq_f32(t311, t311);
v4f t313 = vextq_f32(t312, t312, 2);
v4f t314 = vcombine_f32(vget_low_f32(vaddq_f32(t313, t312)), vdup_n_f32(0));
v4f t315 = vcombine_f32(vpadd_f32(vget_low_f32(t314), vget_low_f32(t314)), vdup_n_f32(0));
v4f t316 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t315)), vdup_n_f32(0));
v4f t317 = vcombine_f32(vget_low_f32(vmulq_f32(t316, t316)), vdup_n_f32(0));
v4f t318 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t315, t317)), vdup_n_f32(0));
v4f t319 = vcombine_f32(vget_low_f32(vmulq_f32(t316, t318)), vdup_n_f32(0));
v4f t320 = vcombine_f32(vget_low_f32(vmulq_f32(t319, t319)), vdup_n_f32(0));
v4f t321 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t315, t320)), vdup_n_f32(0));
v4f t322 = vcombine_f32(vget_low_f32(vmulq_f32(t319, t321)), vdup_n_f32(0));
v4f t323 = vmulxq_laneq_f32(t311, t322, 0);
f32 t324 = vgetq_lane_f32(t323, 1);
f32 t325 = vgetq_lane_f32(t323, 2);
f32 t326 = vgetq_lane_f32(t323, 3);
m474 = m443;
m456 = m428;
m457 = m429;
m459 = m431;
m458 = m430;
m462 = t325;
m461 = t326;
m460 = t323;
m450 = t324;
m476 = m445;
}
tail17:;
u32 v268 = At<u32>(frame, 0x1D8);
At<u32>(frame, 0x174) = 0x0;
f32 m489;
f32 m488;
f32 m487;
f32 m486;
f32 m492;
f32 m491;
v4f m490;
u32 m507;
u64 m506;
if (v268 != 0) {
u64 v269 = At<u64>((void*)m474, 0x18);  // warm 1
u64 t327 = (u64)(s32)v268;  // warm 1
At<u32>(frame, 0x174) = v268;  // warm 1
u64 v270 = At<u64>(frame, 0x160);  // warm 1
At<f32>(frame, 0x54) = m456;  // warm 1
u64 v271 = At<u64>(frame, 0x70);  // warm 1
At<f32>(frame, 0x38) = m459;  // warm 1
At<f32>(frame, 0x3C) = m458;  // warm 1
At<f32>(frame, 0x2C) = m462;  // warm 1
At<f32>(frame, 0x30) = m461;  // warm 1
u32 v272 = At<u32>((void*)v269, 0x8);  // warm 1
At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m460), 0);  // warm 1
At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m460), 1);  // warm 1
Fn_7100DBA9A0((u64)v272, v270, v271, t327);  // warm 1
f32 v273 = At<f32>(frame, 0x2C);  // warm 1
f32 v274 = At<f32>(frame, 0x30);  // warm 1
u64 v275 = At<u64>(frame, 0x40);  // warm 1
u64 v276 = At<u64>(frame, 0x48);  // warm 1
f32 v277 = At<f32>(frame, 0x38);  // warm 1
f32 v278 = At<f32>(frame, 0x3C);  // warm 1
f32 v279 = At<f32>(frame, 0x54);  // warm 1
u32 v280 = At<u32>(frame, 0x174);  // warm 1
m489 = v277;  // warm 1
m488 = v278;  // warm 1
m487 = m457;  // warm 1
m486 = v279;  // warm 1
m492 = v273;  // warm 1
m491 = v274;  // warm 1
m490 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v275), vcreate_u64(v276)));  // warm 1
m507 = v280;  // warm 1
m506 = JUNK_X(3);  // warm 1
} else {
m489 = m459;
m488 = m458;
m487 = m457;
m486 = m456;
m492 = m462;
m491 = m461;
m490 = m460;
m507 = 0x0;
m506 = m476;
}
u64 v281 = At<u64>(frame, 0x128);
f32 t328 = 1.0f - t199;
f32 v282 = At<f32>((void*)t186, 0x0);
f32 v283 = At<f32>((void*)t186, 0x4);
f32 t329 = m392 * v223;
u64 v284 = At<u64>(frame, 0x268);
f32 v285 = At<f32>((void*)v281, 0x0);
f32 v286 = At<f32>((void*)v281, 0x4);
f32 t330 = t199 * v282;
f32 v287 = At<f32>((void*)v281, 0x8);
f32 t331 = t329 + -65504.0f;
u64 v288 = At<u64>(frame, 0x120);
f32 t332 = __builtin_elementwise_fma(v285, t328, t330);
f32 v289 = At<f32>((void*)v288, 0x0);
u64 v290 = At<u64>(frame, 0x118);
f32 v291 = At<f32>((void*)t186, 0x8);
f32 v292 = At<f32>((void*)v290, 0x0);
u64 v293 = At<u64>(frame, 0x110);
f32 t333 = (t331 >= 0.0f) ? 65504.0f : t329;
f32 v294 = At<f32>((void*)v293, 0x0);
u64 v295 = At<u64>(frame, 0x108);
f32 t334 = 0.0f - t332;
f32 v296 = At<f32>((void*)v295, 0x0);
At<f32>((void*)v284, 0x0) = m410;
At<f32>((void*)v284, 0x4) = m411;
At<f32>((void*)v284, 0x8) = m421;
f32 v297 = At<f32>(frame, 0x154);
u64 v298 = (u64)(s32)At<u32>(frame, 0x224);
f32 v299 = At<f32>(G_71013CE3F8, 0);
At<f32>((void*)v284, 0xC) = v297;
f32 t335 = (t334 >= 0.0f) ? 0.0f : t332;
f32 t336 = t335 - v299;
f32 t337 = (t336 >= 0.0f) ? v299 : t335;
u32 t338 = __builtin_bit_cast(u32, t337);
u32 t339 = (u32)((t338 >> 23) & 0xFF);
u64 m512;
if (t339 == 0xFFu) {
m512 = 0x7C00;  // warm 1
} else {
u64 m509;
if (t339 < 0x71u) {
m509 = 0x0;
} else {
u32 t340 = (u32)(t338 >> 23);
u32 t341 = (u32)(t338 >> 16);
u32 t342 = (u32)(t341 & 0x8000u);
u32 t343 = (u32)(t340 << 10);
u32 t344 = (u32)((t342 & ~(u32)0x3FF) | ((t338 >> 13) & 0x3FF));
u32 t345 = (u32)(t343 + (0x4u << 12));
u32 t346 = (u32)(t345 & 0x7C00u);
u32 t347 = (u32)(t344 | t346);
m509 = (u64)t347;
}
m512 = m509;
}
f32 t348 = t199 * v283;
f32 t349 = __builtin_elementwise_fma(v286, t328, t348);
f32 t350 = 0.0f - t349;
f32 t351 = (t350 >= 0.0f) ? 0.0f : t349;
f32 t352 = t351 - v299;
f32 t353 = (t352 >= 0.0f) ? v299 : t351;
u32 t354 = __builtin_bit_cast(u32, t353);
u32 t355 = (u32)((t354 >> 23) & 0xFF);
u64 m518;
if (t355 == 0xFFu) {
m518 = 0x7C000000;  // warm 1
} else {
u64 m515;
if (t355 < 0x71u) {
m515 = 0x0;
} else {
u32 t356 = (u32)(t354 >> 23);
u32 t357 = (u32)(t354 >> 16);
u32 t358 = (u32)(t357 & 0x8000u);
u32 t359 = (u32)(t356 << 10);
u32 t360 = (u32)((t358 & ~(u32)0x3FF) | ((t354 >> 13) & 0x3FF));
u32 t361 = (u32)(t359 + (0x4u << 12));
u32 t362 = (u32)(t361 & 0x7C00u);
u32 t363 = (u32)(t362 | t360);
u32 t364 = (u32)(t363 << 16);
m515 = (u64)t364;
}
m518 = m515;
}
f32 t365 = t199 * v291;
f32 t366 = __builtin_elementwise_fma(v287, t328, t365);
f32 t367 = 0.0f - t366;
f32 t368 = (t367 >= 0.0f) ? 0.0f : t366;
f32 t369 = t368 - v299;
f32 t370 = (t369 >= 0.0f) ? v299 : t368;
u32 t371 = __builtin_bit_cast(u32, t370);
u32 t372 = (u32)((t371 >> 23) & 0xFF);
u64 m524;
if (t372 == 0xFFu) {
m524 = 0x7C0000000000;  // warm 1
} else {
u64 m521;
if (t372 < 0x71u) {
m521 = 0x0;
} else {
u32 t373 = (u32)(t371 >> 23);
u32 t374 = (u32)(t371 >> 16);
u32 t375 = (u32)(t374 & 0x8000u);
u32 t376 = (u32)(t373 << 10);
u32 t377 = (u32)((t375 & ~(u32)0x3FF) | ((t371 >> 13) & 0x3FF));
u32 t378 = (u32)(t376 + (0x4u << 12));
u32 t379 = (u32)(t378 & 0x7C00u);
u32 t380 = (u32)(t377 | t379);
u64 t381 = (u64)((u64)t380 << 32);
m521 = t381;
}
m524 = m521;
}
f32 t382 = 0.0f - t333;
f32 t383 = (t382 >= 0.0f) ? 0.0f : t333;
f32 t384 = t383 - v299;
f32 t385 = (t384 >= 0.0f) ? v299 : t383;
u32 t386 = __builtin_bit_cast(u32, t385);
u32 t387 = (u32)((t386 >> 23) & 0xFF);
u64 m530;
if (t387 == 0xFFu) {
m530 = 0x7C00000000000000;  // warm 1
} else {
u64 m527;
if (t387 < 0x71u) {
m527 = 0x0;
} else {
u32 t388 = (u32)(t386 >> 23);
u32 t389 = (u32)(t386 >> 16);
u32 t390 = (u32)(t389 & 0x8000u);
u32 t391 = (u32)(t388 << 10);
u32 t392 = (u32)((t390 & ~(u32)0x3FF) | ((t386 >> 13) & 0x3FF));
u32 t393 = (u32)(t391 + (0x4u << 12));
u32 t394 = (u32)(t393 & 0x7C00u);
u32 t395 = (u32)(t392 | t394);
u64 t396 = (u64)((u64)t395 << 48);
m527 = t396;
}
m530 = m527;
}
f32 t397 = 0.0f - m489;
u64 t398 = (u64)(m518 | m512);
u64 t399 = (u64)(m524 | m530);
u64 t400 = (u64)(t398 | t399);
At<u64>((void*)v284, 0x10) = t400;
f32 t401 = (t397 >= 0.0f) ? 0.0f : m489;
f32 t402 = t401 - v299;
f32 t403 = (t402 >= 0.0f) ? v299 : t401;
u32 t404 = __builtin_bit_cast(u32, t403);
u32 t405 = (u32)((t404 >> 23) & 0xFF);
u64 m536;
if (t405 == 0xFFu) {
m536 = 0x7C00;  // warm 1
} else {
u64 m533;
if (t405 < 0x71u) {
m533 = 0x0;
} else {
u32 t406 = (u32)(t404 >> 23);
u32 t407 = (u32)(t404 >> 16);
u32 t408 = (u32)(t407 & 0x8000u);
u32 t409 = (u32)(t406 << 10);
u32 t410 = (u32)((t408 & ~(u32)0x3FF) | ((t404 >> 13) & 0x3FF));
u32 t411 = (u32)(t409 + (0x4u << 12));
u32 t412 = (u32)(t411 & 0x7C00u);
u32 t413 = (u32)(t410 | t412);
m533 = (u64)t413;
}
m536 = m533;
}
f32 t414 = 0.0f - m488;
f32 t415 = (t414 >= 0.0f) ? 0.0f : m488;
f32 t416 = t415 - v299;
f32 t417 = (t416 >= 0.0f) ? v299 : t415;
u32 t418 = __builtin_bit_cast(u32, t417);
u32 t419 = (u32)((t418 >> 23) & 0xFF);
u64 m542;
if (t419 == 0xFFu) {
m542 = 0x7C000000;  // warm 1
} else {
u64 m539;
if (t419 < 0x71u) {
m539 = 0x0;
} else {
u32 t420 = (u32)(t418 >> 23);
u32 t421 = (u32)(t418 >> 16);
u32 t422 = (u32)(t421 & 0x8000u);
u32 t423 = (u32)(t420 << 10);
u32 t424 = (u32)((t422 & ~(u32)0x3FF) | ((t418 >> 13) & 0x3FF));
u32 t425 = (u32)(t423 + (0x4u << 12));
u32 t426 = (u32)(t425 & 0x7C00u);
u32 t427 = (u32)(t426 | t424);
u32 t428 = (u32)(t427 << 16);
m539 = (u64)t428;
}
m542 = m539;
}
f32 t429 = 0.0f - m487;
f32 t430 = (t429 >= 0.0f) ? 0.0f : m487;
f32 t431 = t430 - v299;
f32 t432 = (t431 >= 0.0f) ? v299 : t430;
u32 t433 = __builtin_bit_cast(u32, t432);
u32 t434 = (u32)((t433 >> 23) & 0xFF);
u64 m548;
if (t434 == 0xFFu) {
m548 = 0x7C0000000000;  // warm 1
} else {
u64 m545;
if (t434 < 0x71u) {
m545 = 0x0;
} else {
u32 t435 = (u32)(t433 >> 23);
u32 t436 = (u32)(t433 >> 16);
u32 t437 = (u32)(t436 & 0x8000u);
u32 t438 = (u32)(t435 << 10);
u32 t439 = (u32)((t437 & ~(u32)0x3FF) | ((t433 >> 13) & 0x3FF));
u32 t440 = (u32)(t438 + (0x4u << 12));
u32 t441 = (u32)(t440 & 0x7C00u);
u32 t442 = (u32)(t439 | t441);
u64 t443 = (u64)((u64)t442 << 32);
m545 = t443;
}
m548 = m545;
}
f32 t444 = 0.0f - m486;
f32 t445 = (t444 >= 0.0f) ? 0.0f : m486;
f32 t446 = t445 - v299;
f32 t447 = (t446 >= 0.0f) ? v299 : t445;
u32 t448 = __builtin_bit_cast(u32, t447);
u32 t449 = (u32)((t448 >> 23) & 0xFF);
u64 m554;
if (t449 == 0xFFu) {
m554 = 0x7C00000000000000;  // warm 1
} else {
u64 m551;
if (t449 < 0x71u) {
m551 = 0x0;
} else {
u32 t450 = (u32)(t448 >> 23);
u32 t451 = (u32)(t448 >> 16);
u32 t452 = (u32)(t451 & 0x8000u);
u32 t453 = (u32)(t450 << 10);
u32 t454 = (u32)((t452 & ~(u32)0x3FF) | ((t448 >> 13) & 0x3FF));
u32 t455 = (u32)(t453 + (0x4u << 12));
u32 t456 = (u32)(t455 & 0x7C00u);
u32 t457 = (u32)(t454 | t456);
u64 t458 = (u64)((u64)t457 << 48);
m551 = t458;
}
m554 = m551;
}
f32 t459 = v292 - v289;
u64 t460 = (u64)(m542 | m536);
u64 t461 = (u64)(m548 | m554);
u64 t462 = (u64)(t460 | t461);
At<u64>((void*)v284, 0x18) = t462;
f32 t463 = __builtin_elementwise_fma(t459, t199, v289);
f32 t464 = 0.0f - t463;
f32 t465 = (t464 >= 0.0f) ? 0.0f : t463;
f32 t466 = t465 - v299;
f32 t467 = (t466 >= 0.0f) ? v299 : t465;
u32 t468 = __builtin_bit_cast(u32, t467);
u32 t469 = (u32)((t468 >> 23) & 0xFF);
u64 m560;
if (t469 == 0xFFu) {
m560 = 0x7C00;  // warm 1
} else {
u64 m557;
if (t469 < 0x71u) {
m557 = 0x0;
} else {
u32 t470 = (u32)(t468 >> 23);
u32 t471 = (u32)(t468 >> 16);
u32 t472 = (u32)(t471 & 0x8000u);
u32 t473 = (u32)(t470 << 10);
u32 t474 = (u32)((t472 & ~(u32)0x3FF) | ((t468 >> 13) & 0x3FF));
u32 t475 = (u32)(t473 + (0x4u << 12));
u32 t476 = (u32)(t475 & 0x7C00u);
u32 t477 = (u32)(t474 | t476);
m557 = (u64)t477;
}
m560 = m557;
}
f32 t478 = v296 - v294;
f32 t479 = __builtin_elementwise_fma(t478, t199, v294);
f32 t480 = 0.0f - t479;
f32 t481 = (t480 >= 0.0f) ? 0.0f : t479;
f32 t482 = t481 - v299;
f32 t483 = (t482 >= 0.0f) ? v299 : t481;
u32 t484 = __builtin_bit_cast(u32, t483);
u32 t485 = (u32)((t484 >> 23) & 0xFF);
u64 m566;
if (t485 == 0xFFu) {
m566 = 0x7C000000;  // warm 1
} else {
u64 m563;
if (t485 < 0x71u) {
m563 = 0x0;
} else {
u32 t486 = (u32)(t484 >> 23);
u32 t487 = (u32)(t484 >> 16);
u32 t488 = (u32)(t487 & 0x8000u);
u32 t489 = (u32)(t486 << 10);
u32 t490 = (u32)((t488 & ~(u32)0x3FF) | ((t484 >> 13) & 0x3FF));
u32 t491 = (u32)(t489 + (0x4u << 12));
u32 t492 = (u32)(t491 & 0x7C00u);
u32 t493 = (u32)(t492 | t490);
u32 t494 = (u32)(t493 << 16);
m563 = (u64)t494;
}
m566 = m563;
}
f32 t495 = 0.0f - v299;
f32 t496 = (t495 >= 0.0f) ? v299 : 0.0f;
u32 t497 = __builtin_bit_cast(u32, t496);
u32 t498 = (u32)((t497 >> 23) & 0xFF);
u64 m572;
u64 m573;
if (t498 == 0xFFu) {
m572 = 0x7C0000000000;  // warm 1
m573 = 0x7C00000000000000;  // warm 1
} else {
u64 m569;
u64 m570;
if (t498 < 0x71u) {
m569 = 0x0;
m570 = 0x0;
} else {
u32 t499 = (u32)(t497 >> 23);
u32 t500 = (u32)(t497 >> 16);
u32 t501 = (u32)(t500 & 0x8000u);
u32 t502 = (u32)(t499 << 10);
u32 t503 = (u32)((t501 & ~(u32)0x3FF) | ((t497 >> 13) & 0x3FF));
u32 t504 = (u32)(t502 + (0x4u << 12));
u32 t505 = (u32)(t504 & 0x7C00u);
u32 t506 = (u32)(t503 | t505);
u64 t507 = (u64)((u64)t506 << 32);
u64 t508 = (u64)((u64)t506 << 48);
m569 = t507;
m570 = t508;
}
m572 = m569;
m573 = m570;
}
u64 t509 = (u64)(m566 | m560);
u64 t510 = (u64)(m572 | m573);
u64 t511 = (u64)(t509 | t510);
At<u64>((void*)v284, 0x20) = t511;
At<u64>((void*)v284, 0x28) = 0x0;
u64 v300 = At<u64>(frame, 0x268);
At<void*>(frame, 0x268) = (u8*)v300 + 0x30;
u32 v301 = At<u32>(frame, 0x2A0);
f32 m602;
u64 m605;
u64 m606;
u64 m607;
f32 m600;
f32 m601;
if (v301 == 0) {
m602 = t467;
m605 = t510;
m606 = m572;
m607 = m573;
m600 = t496;
m601 = t482;
} else {
f32 t512 = -(v299);
f32 t513 = t512 - m450;
f32 t514 = (t513 >= 0.0f) ? t512 : m450;
f32 t515 = t514 - v299;
f32 t516 = (t515 >= 0.0f) ? v299 : t514;
u32 t517 = __builtin_bit_cast(u32, t516);
u32 t518 = (u32)((t517 >> 23) & 0xFF);
u64 m578;
if (t518 == 0xFFu) {
m578 = 0x7C00;  // warm 1
} else {
u64 m575;
if (t518 < 0x71u) {
m575 = 0x0;
} else {
u32 t519 = (u32)(t517 >> 23);
u32 t520 = (u32)(t517 >> 16);
u32 t521 = (u32)(t520 & 0x8000u);
u32 t522 = (u32)(t519 << 10);
u32 t523 = (u32)((t521 & ~(u32)0x3FF) | ((t517 >> 13) & 0x3FF));
u32 t524 = (u32)(t522 + (0x4u << 12));
u32 t525 = (u32)(t524 & 0x7C00u);
u32 t526 = (u32)(t523 | t525);
m575 = (u64)t526;
}
m578 = m575;
}
f32 t527 = t512 - m492;
f32 t528 = (t527 >= 0.0f) ? t512 : m492;
f32 t529 = t528 - v299;
f32 t530 = (t529 >= 0.0f) ? v299 : t528;
u32 t531 = __builtin_bit_cast(u32, t530);
u32 t532 = (u32)((t531 >> 23) & 0xFF);
u64 m584;
if (t532 == 0xFFu) {
m584 = 0x7C000000;  // warm 1
} else {
u64 m581;
if (t532 < 0x71u) {
m581 = 0x0;
} else {
u32 t533 = (u32)(t531 >> 23);
u32 t534 = (u32)(t531 >> 16);
u32 t535 = (u32)(t534 & 0x8000u);
u32 t536 = (u32)(t533 << 10);
u32 t537 = (u32)((t535 & ~(u32)0x3FF) | ((t531 >> 13) & 0x3FF));
u32 t538 = (u32)(t536 + (0x4u << 12));
u32 t539 = (u32)(t538 & 0x7C00u);
u32 t540 = (u32)(t539 | t537);
u32 t541 = (u32)(t540 << 16);
m581 = (u64)t541;
}
m584 = m581;
}
f32 t542 = t512 - m491;
f32 t543 = (t542 >= 0.0f) ? t512 : m491;
f32 t544 = t543 - v299;
f32 t545 = (t544 >= 0.0f) ? v299 : t543;
u32 t546 = __builtin_bit_cast(u32, t545);
u32 t547 = (u32)((t546 >> 23) & 0xFF);
u64 m590;
if (t547 == 0xFFu) {
m590 = 0x7C0000000000;  // warm 1
} else {
u64 m587;
if (t547 < 0x71u) {
m587 = 0x0;
} else {
u32 t548 = (u32)(t546 >> 23);
u32 t549 = (u32)(t546 >> 16);
u32 t550 = (u32)(t549 & 0x8000u);
u32 t551 = (u32)(t548 << 10);
u32 t552 = (u32)((t550 & ~(u32)0x3FF) | ((t546 >> 13) & 0x3FF));
u32 t553 = (u32)(t551 + (0x4u << 12));
u32 t554 = (u32)(t553 & 0x7C00u);
u32 t555 = (u32)(t552 | t554);
u64 t556 = (u64)((u64)t555 << 32);
m587 = t556;
}
m590 = m587;
}
f32 t557 = t512 - vgetq_lane_f32(m490, 0);
f32 t558 = (t557 >= 0.0f) ? t512 : vgetq_lane_f32(m490, 0);
f32 t559 = t558 - v299;
f32 t560 = (t559 >= 0.0f) ? v299 : t558;
u32 t561 = __builtin_bit_cast(u32, t560);
u32 t562 = (u32)((t561 >> 23) & 0xFF);
u64 m596;
u32 m597;
if (t562 == 0xFFu) {
m596 = 0x7C00000000000000;  // warm 1
m597 = t562;  // warm 1
} else {
u64 m593;
u32 m594;
if (t562 < 0x71u) {
m593 = 0x0;
m594 = t562;
} else {
u32 t563 = (u32)(t561 >> 23);
u32 t564 = (u32)(t561 >> 16);
u32 t565 = (u32)(t564 & 0x8000u);
u32 t566 = (u32)(t563 << 10);
u32 t567 = (u32)((t565 & ~(u32)0x3FF) | ((t561 >> 13) & 0x3FF));
u32 t568 = (u32)(t566 + (0x4u << 12));
u32 t569 = (u32)(t568 & 0x7C00u);
u32 t570 = (u32)(t567 | t569);
u64 t571 = (u64)((u64)t570 << 48);
m593 = t571;
m594 = t569;
}
m596 = m593;
m597 = m594;
}
u64 t572 = (u64)(m584 | m578);
u64 t573 = (u64)(m590 | m596);
u64 v302 = At<u64>(frame, 0x288);
u64 t574 = (u64)(t572 | t573);
At<void*>(frame, 0x288) = (u8*)v302 + 0x8;
At<u64>((void*)v302, 0x0) = t574;
m602 = t544;
m605 = v302;
m606 = (u64)((u64)v302 + 0x8);
m607 = (u64)m597;
m600 = t558;
m601 = t559;
}
u64 m615;
u64 m616;
if ((u32)v298 == 0) {
m615 = m605;
m616 = m606;
} else {
u64 v303 = At<u64>(frame, 0x158);
u64 t575 = (u64)(v298 << 4);
u64 m610;
u64 m611;
u64 l88 = v303;
u64 l89 = t575;
for (;;) {
u64 v304 = At<u64>(frame, 0x2A8);
u64 t576 = (u64)(l89 - 0x10ull);
At<void*>(frame, 0x2A8) = (u8*)v304 + 0x10;
u64 v305 = At<u64>((void*)l88, 0x0);
u64 v306 = At<u64>((void*)l88, 0x8);
At<u64>((void*)v304, 0x0) = v305;
At<u64>((void*)v304, 0x8) = v306;
if (l89 != 0x10ull) {
u64 nl88 = (u64)((u64)l88 + 0x10);
u64 nl89 = t576;
l88 = nl88;
l89 = nl89;
continue;
} else {
m610 = v305;
m611 = v306;
break;
}
}
m615 = m610;
m616 = m611;
}
u64 t577 = (u64)(s32)m507;
u64 m624;
if ((u32)t577 == 0) {
m624 = m615;
} else {
u64 v307 = At<u64>(frame, 0x70);
u64 t578 = (u64)(t577 << 4);
u64 m620;
u64 l90 = t578;
u64 l91 = v307;
for (;;) {
u64 v308 = At<u64>(frame, 0x2C8);
u64 t579 = (u64)(l90 - 0x10ull);
At<void*>(frame, 0x2C8) = (u8*)v308 + 0x10;
u64 v309 = At<u64>((void*)l91, 0x0);
u64 v310 = At<u64>((void*)l91, 0x8);
At<u64>((void*)v308, 0x0) = v309;
At<u64>((void*)v308, 0x8) = v310;
if (l90 != 0x10ull) {
u64 nl90 = t579;
u64 nl91 = (u64)((u64)l91 + 0x10);
l90 = nl90;
l91 = nl91;
continue;
} else {
m620 = v310;
break;
}
}
m624 = m620;
}
f32 v311 = At<f32>(frame, 0xE4);
u32 t580 = (u32)((u32)l72 + 0x1u);
f32 t581 = v311 + v297;
if ((u32)l72 != (u32)l70) {
f32 nl61 = v311;
f32 nl62 = t352;
f32 nl63 = m602;
f32 nl64 = t466;
f32 nl65 = t581;
u64 nl67 = m624;
u64 nl68 = m616;
u64 nl69 = m607;
u64 nl70 = (u64)(u32)l70;
u64 nl72 = (u64)t580;
u64 nl73 = m506;
l61 = nl61;
l62 = nl62;
l63 = nl63;
l64 = nl64;
l65 = nl65;
l67 = nl67;
l68 = nl68;
l69 = nl69;
l70 = nl70;
l72 = nl72;
l73 = nl73;
continue;
} else {
m642 = m487;
m627 = v311;
m628 = m600;
m639 = m601;
m648 = m602;
m649 = t466;
m650 = t447;
m651 = t446;
m652 = t369;
break;
}
}
m682 = m642;
m703 = (u32)l70;
m709 = (u64)(u64)(frame + 0x268);
m710 = (u64)(u32)l70;
m667 = m627;
m668 = m628;
m679 = m639;
m687 = m648;
m688 = m649;
m689 = m650;
m690 = m651;
m691 = m652;
}
u32 v312 = At<u32>(frame, 0x90);
u32 t582 = (u32)(v312 + (u32)l33);
u32 v313 = At<u32>(frame, 0x88);
u32 v314 = At<u32>(frame, 0x9C);
u32 t583 = (u32)(v313 + (u32)l33);
u64 l92 = (u64)t583;
u64 l93 = (u64)t582;
for (;;) {
u32 t584 = (u32)((u32)l93 + v314);
u32 t585 = (u32)((u32)l92 + v314);
if ((s32)(u32)((u32)l93 + v314) < 0) {
u64 nl92 = (u64)t585;
u64 nl93 = (u64)t584;
l92 = nl92;
l93 = nl93;
continue;
} else {
break;
}
}
u64 v315 = At<u64>(frame, 0xA0);
u32 v316 = At<u32>(frame, 0x144);
u32 m716;
u64 l94 = (u64)(u32)l92;
for (;;) {
u32 t586 = (u32)((u32)l94 - v314);
if ((s32)t586 >= (s32)v314) {
l94 = (u64)t586;
continue;
} else {
m716 = t586;
break;
}
}
m754 = v316;
m764 = m716;
m732 = m682;
m753 = (u64)m703;
m760 = v315;
m761 = m709;
m762 = m710;
m717 = m667;
m718 = m668;
m729 = m679;
m737 = m687;
m738 = m688;
m739 = m689;
m740 = m690;
m741 = m691;
}
tail9:;
u32 v317 = At<u32>(frame, 0xB8);
u32 t587 = (u32)(m754 + 0x1u);
if ((s32)t587 < (s32)v317) {
f32 nl32 = m732;
u64 nl33 = (u64)m764;
u64 nl34 = m753;
u64 nl35 = (u64)t587;
u64 nl36 = l33;
u64 nl37 = m760;
u64 nl38 = m761;
u64 nl39 = m762;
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
m794 = m764;
m766 = m717;
m767 = m718;
m778 = m729;
m786 = m737;
m787 = m738;
m788 = m739;
m789 = m740;
m790 = m741;
break;
}
}
m842 = m794;
m814 = m766;
m815 = m767;
m826 = m778;
m834 = m786;
m835 = m787;
m836 = m788;
m837 = m789;
m838 = m790;
m857 = (u64)(u64)(frame + 0x268);
}
u64 v318 = At<u64>(frame, 0x0);
u32 v319 = At<u32>((void*)v318, 0xFC);
f32 m864;
f32 m865;
f32 m870;
f32 m875;
f32 m876;
f32 m877;
f32 m878;
f32 m879;
if (v319 == 0) {
m864 = m814;
m865 = m815;
m870 = m826;
m875 = m834;
m876 = m835;
m877 = m836;
m878 = m837;
m879 = m838;
} else {
u64 v320 = At<u64>((void*)v318, 0x40);
f32 v321 = At<f32>((void*)v320, 0x60);
f32 v322 = At<f32>((void*)v320, 0x64);
f32 t588 = v322 + v322;
f32 v323 = At<f32>((void*)v320, 0x58);
f32 v324 = At<f32>((void*)v320, 0x5C);
f32 t589 = v324 + v324;
f32 v325 = At<f32>((void*)v320, 0x70);
f32 v326 = At<f32>((void*)v320, 0x74);
f32 t590 = v321 + v321;
f32 v327 = At<f32>((void*)v320, 0x68);
f32 v328 = At<f32>((void*)v320, 0x6C);
f32 t591 = v324 * t589;
f32 v329 = At<f32>((void*)v320, 0x78);
f32 v330 = At<f32>((void*)v320, 0x7C);
At<f32>((void*)v318, 0x54) = v326;
f32 t592 = v323 * t589;
At<f32>((void*)v318, 0x64) = v329;
At<f32>((void*)v318, 0x74) = v330;
f32 t593 = v321 * t590;
f32 t594 = v323 * t590;
f32 t595 = v323 * t588;
f32 t596 = t589 * v321;
f32 t597 = t589 * v322;
f32 t598 = t590 * v322;
f32 t599 = v322 * t588;
f32 t600 = 1.0f - t591;
f32 t601 = t596 - t595;
f32 t602 = t596 + t595;
f32 t603 = 1.0f - t593;
f32 t604 = t597 + t594;
f32 t605 = t598 - t592;
f32 t606 = t597 - t594;
f32 t607 = t592 + t598;
f32 t608 = v327 * t602;
f32 t609 = t603 - t599;
f32 t610 = t600 - t599;
f32 t611 = t605 * v325;
f32 t612 = v328 * t601;
f32 t613 = t604 * v325;
At<f32>((void*)v318, 0x58) = t608;
f32 t614 = t600 - t593;
f32 t615 = v327 * t606;
At<f32>((void*)v318, 0x60) = t611;
f32 t616 = t607 * v328;
f32 t617 = v327 * t609;
f32 t618 = v328 * t610;
At<f32>((void*)v318, 0x4C) = t612;
At<f32>((void*)v318, 0x50) = t613;
At<f32>((void*)v318, 0x68) = t615;
f32 t619 = t614 * v325;
At<f32>((void*)v318, 0x6C) = t616;
At<f32>((void*)v318, 0x48) = t617;
At<f32>((void*)v318, 0x5C) = t618;
At<f32>((void*)v318, 0x70) = t619;
m864 = t614;
m865 = t619;
m870 = t616;
m875 = t618;
m876 = t617;
m877 = t607;
m878 = t609;
m879 = t593;
}
m910 = (u64)m842;
m881 = m864;
m882 = m865;
m893 = m870;
m902 = m875;
m903 = m876;
m904 = m877;
m905 = m878;
m906 = m879;
m925 = m857;
}
u64 r10 = Fn_OptionalBufferRecord_D1Ev((frame + 0x268), m910, m881, m882, m893, m902, m903, m904, m905, m906);
m970 = m925;
m964 = JUNK_X(2);
m974 = JUNK_X(3);
m975 = JUNK_X(4);
m947 = JUNK_S(4);
m948 = JUNK_S(5);
m949 = JUNK_S(6);
m950 = JUNK_S(7);
m953 = r10;
}
m1019 = m970;
m1013 = m964;
m1023 = m974;
m1024 = m975;
m996 = m947;
m997 = m948;
m998 = m949;
m999 = m950;
m1002 = m953;
}
tail7:;
u64 v331 = At<u64>((void*)m1019, 0xC0);
u64 m1075;
if (v331 != 0) {
u64 v332 = At<u64>(G_710182C348, 0x10);  // warm 1
u64 v333 = At<u64>(G_710182C348, 0);  // warm 1
u64 t620 = (u64)(v331 - v333);  // warm 1
u64 t621 = (u64)(t620 >> 17);  // warm 1
u64 t622 = (u64)(t621 & 0x7FFFFFFFFFF8ull);  // warm 1
u64 t623 = (u64)((u8*)v332) + t622;  // warm 1
u64 v334 = At<u64>((void*)t623, 0x0);  // warm 1
u64 v335 = At<u64>(G_710182C348, 0x20);  // warm 1
u64 t624 = (u64)((v334 == 0x0ull) ? v335 : v334);  // warm 1
u64 m1043;  // warm 1
if (t624 == 0) {  // warm 1
m1043 = t624;  // warm 1
} else {
u64 v336 = At<u64>((void*)t624, 0x0);  // warm 1
u64 v337 = At<u64>((void*)v336, 0x30);  // warm 1
u64 r11 = ((u64 (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v337)(t624, v331, m1013, m1023, m1024, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m996, m997, m998, m999);  // warm 1
m1043 = r11;  // warm 1
}
m1075 = m1043;  // warm 1
} else {
m1075 = m1002;
}
m1115 = m1075;
}
m1164 = m1115;
}
return m1164;
}
