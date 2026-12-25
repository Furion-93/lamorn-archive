// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_71004075D8(u64, u64, void*, u64) __asm__("Fn_71004075D8");
u64 Fn_7100408674(u64, u64, u64, u64) __asm__("Fn_7100408674");

struct Obj4075D8 {
u32 mUnk00;  // 0x00
};

void Init4075D8(Obj4075D8* self, u64 a1, u8* a2, u64 a3);

// 0x71004075D8
void Init4075D8(Obj4075D8* self, u64 a1, u8* a2, u64 a3) {
alignas(16) u8 frame[0x240];
u32 v0 = self->mUnk00;
u64 m771;
if ((s32)v0 <= (s32)(u32)a1) {
m771 = (u64)(u64)self;
} else {
u64 t0 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0xB8u);
u32 v1 = (u32)At<u8>((void*)t0, 0xB4);
u64 m10;
if (v1 != 0) {
u64 v2 = At<u64>((void*)t0, 0x0);  // warm 1
u64 v3 = At<u64>((void*)t0, 0x8);  // warm 1
u64 v4 = At<u64>((void*)t0, 0x10);  // warm 1
At<u64>(frame, 0x140) = v2;  // warm 1
At<u64>(frame, 0x148) = v3;  // warm 1
u32 v5 = (u32)At<u8>((void*)t0, 0x24);  // warm 1
At<u64>(frame, 0x150) = v4;  // warm 1
At<u8>(frame, 0x164) = (u8)v5;  // warm 1
if (!(v5 == 0)) {  // warm 1
u64 v6 = At<u64>((void*)t0, 0x18);  // warm 1
At<u64>(frame, 0x158) = v6;  // warm 1
u32 v7 = At<u32>((void*)t0, 0x20);  // warm 1
At<u32>(frame, 0x160) = v7;  // warm 1
}
u32 v8 = (u32)At<u8>((void*)t0, 0x34);  // cold
At<u8>(frame, 0x174) = (u8)v8;  // cold
if (!(v8 == 0)) {  // cold
u64 v9 = At<u64>((void*)t0, 0x28);  // cold
At<u64>(frame, 0x168) = v9;  // cold
u32 v10 = At<u32>((void*)t0, 0x30);  // cold
At<u32>(frame, 0x170) = v10;  // cold
}
u64 v11 = At<u64>((void*)t0, 0x38);  // cold
u64 v12 = At<u64>((void*)t0, 0x40);  // cold
At<u64>(frame, 0x178) = v11;  // cold
At<u64>(frame, 0x180) = v12;  // cold
u64 v13 = At<u64>((void*)t0, 0x48);  // cold
At<u64>(frame, 0x188) = v13;  // cold
At<u8>(frame, 0x190) = 0x1;  // cold
u64 r0 = Fn_7100408674((u64)(u64)self, a3, (u64)(u64)(frame + 0x140), t0);  // cold
m10 = r0;  // cold
} else {
m10 = (u64)(u64)self;
}
u64 v14 = At<u64>((void*)t0, 0x0);
u64 v15 = At<u64>((void*)t0, 0x8);
u64 t1 = (u64)(s32)(u32)a1;
u64 v16 = At<u64>((void*)t0, 0x10);
At<u64>(frame, 0x140) = v14;
At<u64>(frame, 0x148) = v15;
u32 v17 = (u32)At<u8>((void*)t0, 0x24);
At<u64>(frame, 0x150) = v16;
At<u8>(frame, 0x164) = (u8)v17;
if (!(v17 == 0)) {
u64 v18 = At<u64>((void*)t0, 0x18);
At<u64>(frame, 0x158) = v18;
u32 v19 = At<u32>((void*)t0, 0x20);
At<u32>(frame, 0x160) = v19;
}
u32 v20 = (u32)At<u8>((void*)t0, 0x34);
At<u8>(frame, 0x174) = (u8)v20;
if (!(v20 == 0)) {
u64 v21 = At<u64>((void*)t0, 0x28);
At<u64>(frame, 0x168) = v21;
u32 v22 = At<u32>((void*)t0, 0x30);
At<u32>(frame, 0x170) = v22;
}
u64 v23 = At<u64>((void*)t0, 0x38);
u64 v24 = At<u64>((void*)t0, 0x40);
u64 t2 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0xB8u);
u64 v25 = At<u64>((void*)t0, 0x48);
At<u64>(frame, 0x188) = v25;
At<u64>(frame, 0x178) = v23;
At<u64>(frame, 0x180) = v24;
u32 v26 = (u32)At<u8>((void*)t0, 0x50);
At<u8>(frame, 0x190) = (u8)v26;
u64 v27 = At<u64>((void*)t2, 0x58);
u64 v28 = At<u64>((void*)t2, 0x60);
At<u64>(frame, 0xE8) = v27;
At<u64>(frame, 0xF0) = v28;
u64 v29 = At<u64>((void*)t2, 0x68);
u32 v30 = (u32)At<u8>((void*)t2, 0x7C);
At<u64>(frame, 0xF8) = v29;
At<u8>(frame, 0x10C) = (u8)v30;
if (!(v30 == 0)) {
u64 t3 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0xB8u);
u64 v31 = At<u64>((void*)t3, 0x70);
u32 v32 = At<u32>((void*)t3, 0x78);
At<u64>(frame, 0x100) = v31;
At<u32>(frame, 0x108) = v32;
}
u64 t4 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0xB8u);
u32 v33 = (u32)At<u8>((void*)t4, 0x8C);
At<u8>(frame, 0x11C) = (u8)v33;
if (!(v33 == 0)) {
u64 t5 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0xB8u);
u64 v34 = At<u64>((void*)t5, 0x80);
u32 v35 = At<u32>((void*)t5, 0x88);
At<u64>(frame, 0x110) = v34;
At<u32>(frame, 0x118) = v35;
}
u64 t6 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0xB8u);
u64 v36 = At<u64>((void*)t6, 0x90);
u64 v37 = At<u64>((void*)t6, 0x98);
u64 v38 = At<u64>((void*)t6, 0xA0);
u32 v39 = (u32)At<u8>((void*)t6, 0xA8);
At<u8>(frame, 0x138) = (u8)v39;
u32 v40 = At<u32>(frame, 0x148);
At<u64>(frame, 0x120) = v36;
At<u64>(frame, 0x128) = v37;
At<u64>(frame, 0x130) = v38;
v4f m39;
f32 m40;
if ((u32)(v40 + 0x1u) == 0) {
goto tail0;
}
{
u64 v41 = At<u64>(frame, 0x140);
u64 v42 = (u64)(s32)At<u32>((void*)v41, 0x0);
if ((u32)v42 == 0) {
goto tail0;
}
u64 v43 = At<u64>((void*)v41, 0x8);
u64 t7 = (u64)(v42 << 3);
v4f m26;
f32 m27;
u64 l0 = t7;
u64 l1 = v43;
for (;;) {
u64 v44 = At<u64>((void*)l1, 0x0);
u64 t8 = (u64)(v44 + 0x235F0ull);
u32 v45 = At<u32>((void*)t8, 0x34);
if (v45 == v40) {
u64 v46 = At<u64>((void*)t8, 0x0);
u64 v47 = At<u64>((void*)t8, 0x8);
u64 v48 = At<u64>((void*)t8, 0x10);
u64 v49 = At<u64>((void*)t8, 0x18);
u64 v50 = At<u64>((void*)t8, 0x20);
u64 v51 = At<u64>((void*)t8, 0x28);
u32 v52 = At<u32>(frame, 0x154);
v4f t9 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))));
v4f t10 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))));
v4f t11 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t12 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t13 = vzip1q_f32(t9, t11);
v4f t14 = vzip2q_f32(t9, t11);
f64 v53 = At<f64>(frame, 0x14C);
v4f t15 = vmulq_laneq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)), 0);
v4f t16 = vzip1q_f32(t10, t12);
v4f t17 = vfmaq_laneq_f32(t15, t14, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)), 1);
f64 t18 = __builtin_bit_cast(f64, (u64)v52);
v4f t19 = vfmaq_laneq_f32(t17, t16, vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0)), 0);
v4f t20 = vzip2q_f32(t10, t10);
v4f t21 = vaddq_f32(t20, t19);
f32 t22 = vgetq_lane_f32(t21, 2);
m26 = t21;
m27 = t22;
break;
} else {
u64 t23 = (u64)(l0 - 0x8ull);
if (l0 != 0x8ull) {
u64 nl0 = t23;
u64 nl1 = (u64)((u64)l1 + 0x8);
l0 = nl0;
l1 = nl1;
continue;
} else {
goto tail0;
}
}
}
m39 = m26;
m40 = m27;
goto tail2;
}
tail0:;
{
f32 v54 = At<f32>(frame, 0x14C);
f32 v55 = At<f32>(frame, 0x154);
m39 = vsetq_lane_f32(v54, vdupq_n_f32(0), 0);
m40 = v55;
}
tail2:;
f32 v56 = At<f32>(a2, 0x0);
f32 t24 = vgetq_lane_f32(m39, 0) - v56;
f32 v57 = At<f32>(a2, 0x8);
u32 v58 = At<u32>(frame, 0xF0);
f32 t25 = m40 - v57;
v4f m61;
f32 m62;
if ((u32)(v58 + 0x1u) == 0) {
goto tail3;
}
{
u64 v59 = At<u64>(frame, 0xE8);
u64 v60 = (u64)(s32)At<u32>((void*)v59, 0x0);
if ((u32)v60 == 0) {
goto tail3;
}
u64 v61 = At<u64>((void*)v59, 0x8);
u64 t26 = (u64)(v60 << 3);
v4f m48;
f32 m49;
u64 l2 = t26;
u64 l3 = v61;
for (;;) {
u64 v62 = At<u64>((void*)l3, 0x0);
u64 t27 = (u64)(v62 + 0x235F0ull);
u32 v63 = At<u32>((void*)t27, 0x34);
if (v63 == v58) {
u64 v64 = At<u64>((void*)t27, 0x0);
u64 v65 = At<u64>((void*)t27, 0x8);
u64 v66 = At<u64>((void*)t27, 0x10);
u64 v67 = At<u64>((void*)t27, 0x18);
u64 v68 = At<u64>((void*)t27, 0x20);
u64 v69 = At<u64>((void*)t27, 0x28);
u32 v70 = At<u32>(frame, 0xFC);
v4f t28 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))));
v4f t29 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))));
v4f t30 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t31 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t32 = vzip1q_f32(t28, t30);
v4f t33 = vzip2q_f32(t28, t30);
f64 v71 = At<f64>(frame, 0xF4);
v4f t34 = vmulq_laneq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)), 0);
v4f t35 = vzip1q_f32(t29, t31);
v4f t36 = vfmaq_laneq_f32(t34, t33, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)), 1);
f64 t37 = __builtin_bit_cast(f64, (u64)v70);
v4f t38 = vfmaq_laneq_f32(t36, t35, vreinterpretq_f32_f64(vsetq_lane_f64(t37, vdupq_n_f64(0), 0)), 0);
v4f t39 = vzip2q_f32(t29, vsetq_lane_f32(v56, vdupq_n_f32(0), 0));
v4f t40 = vaddq_f32(t39, t38);
f32 t41 = vgetq_lane_f32(t40, 2);
m48 = t40;
m49 = t41;
break;
} else {
u64 t42 = (u64)(l2 - 0x8ull);
if (l2 != 0x8ull) {
u64 nl2 = t42;
u64 nl3 = (u64)((u64)l3 + 0x8);
l2 = nl2;
l3 = nl3;
continue;
} else {
goto tail3;
}
}
}
m61 = m48;
m62 = m49;
goto tail5;
}
tail3:;
{
f32 v72 = At<f32>(frame, 0xF4);
f32 v73 = At<f32>(frame, 0xFC);
m61 = vsetq_lane_f32(v72, vdupq_n_f32(0), 0);
m62 = v73;
}
tail5:;
f32 t43 = t25 * t25;
f32 t44 = __builtin_elementwise_fma(t24, t24, t43);
f32 v74 = G_71013BE960;
u64 m733;
if (t44 < v74) {
goto tail6;  // cold
}
{
f32 t45 = vgetq_lane_f32(m61, 0) - v56;
f32 t46 = m62 - v57;
f32 t47 = t46 * t46;
f32 t48 = __builtin_elementwise_fma(t45, t45, t47);
u32 m668;
u64 m686;
if (t48 < v74) {
goto tail6;  // cold
}
{
f32 t49 = -(t25 * t45);
f32 t50 = __builtin_elementwise_fma(t24, t46, t49);
f32 v75 = G_71013BEEAC;
u32 v76 = self->mUnk00;
u32 t51 = (u32)((u32)a1 + 0x1u);
f32 t52 = __builtin_fabsf(t50);
u64 m599;
u32 m600;
void* m611;
u64 m620;
u64 m638;
if ((t52 < v75) ? (s32)t51 < (s32)v76 : 0) {
f32 t53 = t25 * t46;  // cold
f32 t54 = __builtin_elementwise_fma(t24, t45, t53);  // cold
if (t54 <= 0.0f) {  // cold
m668 = t51;  // cold
goto tail7;  // cold
}
u64 t55 = (u64)((t44 < t48) ? (u64)(u64)((frame + 0x140)) : (u64)(u64)((frame + 0xE8)));  // cold
u64 t56 = (u64)((t44 < t48) ? (u64)(u64)((frame + 0x148)) : (u64)(u64)((frame + 0xF0)));  // cold
Floats3f r1 = ((Floats3f (*)(u64, u64, u64, u64))Fn_7100408674)((u64)(u64)self, a3, t55, t0);  // cold
u64 xj1_0 = JUNK_X(0);  // cold
u32 v77 = At<u32>((void*)t56, 0x0);  // cold
u32 m93;  // cold
v4f m86;  // cold
f32 m88;  // cold
f32 m87;  // cold
if ((u32)(v77 + 0x1u) == 0) {  // cold
goto tail9;  // cold
}
{
u64 v78 = At<u64>((void*)t55, 0x0);  // cold
u64 v79 = (u64)(s32)At<u32>((void*)v78, 0x0);  // cold
if ((u32)v79 == 0) {  // cold
goto tail9;  // cold
}
u64 v80 = At<u64>((void*)v78, 0x8);  // cold
u64 t57 = (u64)(v79 << 3);  // cold
v4f m71;  // cold
f32 m73;  // cold
f32 m72;  // cold
u64 l4 = t57;  // cold
u64 l5 = v80;  // cold
for (;;) {  // cold
u64 v81 = At<u64>((void*)l5, 0x0);  // cold
u64 t58 = (u64)(v81 + 0x235F0ull);  // cold
u32 v82 = At<u32>((void*)t58, 0x34);  // cold
if (v82 == v77) {  // cold
u64 v83 = At<u64>((void*)t58, 0x0);  // cold
u64 v84 = At<u64>((void*)t58, 0x8);  // cold
u64 v85 = At<u64>((void*)t58, 0x10);  // cold
u64 v86 = At<u64>((void*)t58, 0x18);  // cold
u64 v87 = At<u64>((void*)t58, 0x20);  // cold
u64 v88 = At<u64>((void*)t58, 0x28);  // cold
u64 t59 = (u64)((t44 < t48) ? (u64)(u64)((frame + 0x140)) : (u64)(u64)((frame + 0xE8)));  // cold
f64 v89 = At<f64>((void*)t59, 0xC);  // cold
u64 t60 = (u64)((t44 < t48) ? (u64)(u64)((frame + 0x154)) : (u64)(u64)((frame + 0xFC)));  // cold
u32 v90 = At<u32>((void*)t60, 0x0);  // cold
v4f t61 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))));  // cold
v4f t62 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))));  // cold
v4f t63 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
v4f t64 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
v4f t65 = vzip1q_f32(t61, t63);  // cold
v4f t66 = vzip2q_f32(t61, t63);  // cold
v4f t67 = vzip1q_f32(t62, t64);  // cold
v4f t68 = vzip2q_f32(t62, t64);  // cold
v4f t69 = vmulq_laneq_f32(t65, vreinterpretq_f32_f64(vsetq_lane_f64(v89, vdupq_n_f64(0), 0)), 0);  // cold
v4f t70 = vfmaq_laneq_f32(t69, t66, vreinterpretq_f32_f64(vsetq_lane_f64(v89, vdupq_n_f64(0), 0)), 1);  // cold
f64 t71 = __builtin_bit_cast(f64, (u64)v90);  // cold
v4f t72 = vfmaq_laneq_f32(t70, t67, vreinterpretq_f32_f64(vsetq_lane_f64(t71, vdupq_n_f64(0), 0)), 0);  // cold
v4f t73 = vaddq_f32(t68, t72);  // cold
f32 t74 = vgetq_lane_f32(t73, 2);  // cold
f32 t75 = vgetq_lane_f32(t73, 1);  // cold
m71 = t73;  // cold
m73 = t75;  // cold
m72 = t74;  // cold
break;
} else {
u64 t76 = (u64)(l4 - 0x8ull);  // cold
if (l4 != 0x8ull) {  // cold
u64 nl4 = t76;  // cold
u64 nl5 = (u64)((u64)l5 + 0x8);  // cold
l4 = nl4;  // cold
l5 = nl5;  // cold
continue;
} else {
goto tail9;  // cold
}
}
}
m93 = 0x0;  // cold
m86 = m71;  // cold
m88 = m73;  // cold
m87 = m72;  // cold
goto tail11;  // cold
}
tail9:;
{
m93 = 0x1;  // cold
m86 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)xj1_0), vcreate_u64(0)));  // cold
m88 = r1.f2;  // cold
m87 = r1.f1;  // cold
}
tail11:;
u64 t77 = (u64)((t44 < t48) ? (u64)(u64)((frame + 0x14C)) : (u64)(u64)((frame + 0xF4)));  // cold
f32 v91 = At<f32>((void*)t77, 0x0);  // cold
u64 t78 = (u64)((t44 < t48) ? (u64)(u64)((frame + 0x150)) : (u64)(u64)((frame + 0xF8)));  // cold
f32 v92 = At<f32>((void*)t78, 0x0);  // cold
u64 t79 = (u64)((t44 < t48) ? (u64)(u64)((frame + 0x154)) : (u64)(u64)((frame + 0xFC)));  // cold
f32 v93 = At<f32>((void*)t79, 0x0);  // cold
f32 t80 = (m93 != 0x0u) ? v91 : vgetq_lane_f32(m86, 0);  // cold
f32 t81 = (m93 != 0x0u) ? v92 : m88;  // cold
At<f32>(frame, 0x70) = t80;  // cold
At<f32>(frame, 0x74) = t81;  // cold
f32 t82 = (m93 != 0x0u) ? v93 : m87;  // cold
At<f32>(frame, 0x78) = t82;  // cold
m599 = (u64)(u64)self;  // cold
m600 = t51;  // cold
m611 = (frame + 0x70);  // cold
m620 = a3;  // cold
goto tail8;  // cold
}
{
At<void*>(frame, 0x60) = self;
At<u64>(frame, 0x68) = a3;
u64 m557;
if ((s32)v76 <= (s32)(u32)a1) {
m557 = m10;
} else {
f32 t83 = -(t24 * t46);
f32 t84 = __builtin_elementwise_fma(t45, t25, t83);
f32 t85 = -(t45 * t25);
f32 t86 = __builtin_elementwise_fma(t24, t46, t85);
At<void*>(frame, 0x28) = (frame + 0x168);
At<void*>(frame, 0x30) = (frame + 0x158);
f32 t87 = -(t24);
At<void*>(frame, 0x40) = (frame + 0x88);
At<void*>(frame, 0x38) = (frame + 0x98);
f32 t88 = -(t45);
At<void*>(frame, 0x18) = (frame + 0x110);
At<void*>(frame, 0x20) = (frame + 0x100);
u64 t89 = (u64)(s32)v76;
u64 t90 = (u64)((u64)(u64)((frame + 0xC8)) | 0x3ull);
u64 m520;
f32 l6 = t83;
f32 l7 = t46;
f32 l8 = t45;
f32 l9 = t87;
f32 l10 = t86;
f32 l11 = t84;
v4f l12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
f32 l13 = t88;
f32 l14 = t24;
f32 l15 = t25;
u64 l16 = (u64)(u64)(frame + 0xA8);
u64 l17 = t90;
u64 l18 = (u64)(u64)(frame + 0xE8);
u64 l19 = (u64)(u64)(frame + 0x120);
u64 l20 = 0x1;
u64 l21 = (u64)(u32)a1;
u64 l22 = (u64)(u64)(frame + 0x178);
u64 l23 = t1;
u64 l24 = (u64)(u32)a1;
u64 l25 = (u64)v76;
u64 l26 = t89;
for (;;) {
if ((s64)(u64)((u64)l23 + 0x1) >= (s64)l26) {
u64 t91 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)l21 * (u64)(s64)(s32)0xB8u);  // cold
u64 v94 = At<u64>(frame, 0x60);  // cold
u64 v95 = At<u64>(frame, 0x68);  // cold
u64 r2 = Fn_7100408674(v94, v95, (u64)(u64)(frame + 0x140), t91);  // cold
m520 = r2;  // cold
break;
} else {
u64 t92 = (u64)((u64)((u64)self + 0x8) + (u64)((u64)l23 + 0x1) * 0xB8ull);
u32 v96 = (u32)At<u8>((void*)t92, 0x24);
if (!(v96 == 0)) {
u64 v97 = At<u64>((void*)t92, 0x18);
At<u64>(frame, 0xD8) = v97;
u32 v98 = At<u32>((void*)t92, 0x20);
At<u32>(frame, 0xE0) = v98;
}
u32 v99 = (u32)At<u8>((void*)t92, 0x34);
if (!(v99 == 0)) {
u64 v100 = At<u64>((void*)t92, 0x28);
At<u64>((void*)l17, 0x0) = v100;
u32 v101 = At<u32>((void*)t92, 0x30);
At<u32>((void*)l17, 0x8) = v101;
}
u32 v102 = At<u32>((void*)t92, 0x8);
f64 v103 = At<f64>((void*)t92, 0xC);
f32 v104 = At<f32>((void*)t92, 0x14);
u64 v105 = At<u64>((void*)t92, 0x0);
v4f m108;
f32 m109;
if ((u32)(v102 + 0x1u) == 0) {
goto tail12;
}
{
u64 v106 = (u64)(s32)At<u32>((void*)v105, 0x0);
if ((u32)v106 == 0) {
goto tail12;
}
u64 v107 = At<u64>((void*)v105, 0x8);
u64 t93 = (u64)(v106 << 3);
v4f m97;
f32 m98;
u64 l27 = v107;
u64 l28 = t93;
for (;;) {
u64 v108 = At<u64>((void*)l27, 0x0);
u64 t94 = (u64)(v108 + 0x235F0ull);
u32 v109 = At<u32>((void*)t94, 0x34);
if (v109 == v102) {
u64 v110 = At<u64>((void*)t94, 0x0);
u64 v111 = At<u64>((void*)t94, 0x8);
u64 v112 = At<u64>((void*)t94, 0x10);
u64 v113 = At<u64>((void*)t94, 0x18);
u64 v114 = At<u64>((void*)t94, 0x20);
u64 v115 = At<u64>((void*)t94, 0x28);
v4f t95 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))));
v4f t96 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))));
v4f t97 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), l12);
v4f t98 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), l12);
v4f t99 = vzip1q_f32(t95, t97);
v4f t100 = vzip2q_f32(t95, t97);
v4f t101 = vzip1q_f32(t96, t98);
v4f t102 = vzip2q_f32(t96, vsetq_lane_f32(v104, vdupq_n_f32(0), 0));
v4f t103 = vmulq_laneq_f32(t99, vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0)), 0);
v4f t104 = vfmaq_laneq_f32(t103, t100, vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0)), 1);
v4f t105 = vfmaq_laneq_f32(t104, t101, vsetq_lane_f32(v104, vdupq_n_f32(0), 0), 0);
v4f t106 = vaddq_f32(t102, t105);
f32 t107 = vgetq_lane_f32(t106, 2);
m97 = t106;
m98 = t107;
break;
} else {
u64 t108 = (u64)(l28 - 0x8ull);
if (l28 != 0x8ull) {
u64 nl27 = (u64)((u64)l27 + 0x8);
u64 nl28 = t108;
l27 = nl27;
l28 = nl28;
continue;
} else {
goto tail12;
}
}
}
m108 = m97;
m109 = m98;
goto tail14;
}
tail12:;
{
m108 = vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0));
m109 = v104;
}
tail14:;
f32 v116 = At<f32>(a2, 0x0);
f32 t109 = vgetq_lane_f32(m108, 0) - v116;
f32 v117 = At<f32>(a2, 0x8);
f32 t110 = m109 - v117;
f32 t111 = t110 * t110;
f32 t112 = __builtin_elementwise_fma(t109, t109, t111);
if (t112 < v74) {
u32 t113 = (u32)((u32)l21 + 0x1u);  // cold
u64 v118 = At<u64>(frame, 0x60);  // cold
u64 v119 = At<u64>(frame, 0x68);  // cold
m599 = v118;  // cold
m600 = t113;  // cold
m611 = a2;  // cold
m620 = v119;  // cold
goto tail8;  // cold
} else {
f32 t114 = l13 * t110;
f32 t115 = __builtin_elementwise_fma(t109, l7, t114);
f32 t116 = l10 * t115;
if (t116 <= 0.0f) {
u64 t117 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)l24 * (u64)(s64)(s32)0xB8u);  // cold
u64 v120 = At<u64>(frame, 0x60);  // cold
u64 v121 = At<u64>(frame, 0x68);  // cold
Fn_7100408674(v120, v121, (u64)(u64)(frame + 0xE8), t117);  // cold
u32 v122 = At<u32>(frame, 0xF0);  // cold
u32 t118 = (u32)((u32)l24 + 0x1u);  // cold
v4f m127;  // cold
f32 m129;  // cold
f32 m128;  // cold
if ((u32)(v122 + 0x1u) == 0) {  // cold
goto tail15;  // cold
}
{
u64 v123 = At<u64>(frame, 0xE8);  // cold
u64 v124 = (u64)(s32)At<u32>((void*)v123, 0x0);  // cold
if ((u32)v124 == 0) {  // cold
goto tail15;  // cold
}
u64 v125 = At<u64>((void*)v123, 0x8);  // cold
u64 t119 = (u64)(v124 << 3);  // cold
v4f m114;  // cold
f32 m116;  // cold
f32 m115;  // cold
u64 l29 = t119;  // cold
u64 l30 = v125;  // cold
for (;;) {  // cold
u64 v126 = At<u64>((void*)l30, 0x0);  // cold
u64 t120 = (u64)(v126 + 0x235F0ull);  // cold
u32 v127 = At<u32>((void*)t120, 0x34);  // cold
if (v127 == v122) {  // cold
u64 v128 = At<u64>((void*)t120, 0x0);  // cold
u64 v129 = At<u64>((void*)t120, 0x8);  // cold
u64 v130 = At<u64>((void*)t120, 0x10);  // cold
u64 v131 = At<u64>((void*)t120, 0x18);  // cold
u64 v132 = At<u64>((void*)t120, 0x20);  // cold
u64 v133 = At<u64>((void*)t120, 0x28);  // cold
u32 v134 = At<u32>(frame, 0xFC);  // cold
v4f t121 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))));  // cold
v4f t122 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))));  // cold
v4f t123 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
v4f t124 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
v4f t125 = vzip1q_f32(t121, t123);  // cold
v4f t126 = vzip2q_f32(t121, t123);  // cold
v4f t127 = vzip1q_f32(t122, t124);  // cold
v4f t128 = vzip2q_f32(t122, t124);  // cold
f64 v135 = At<f64>(frame, 0xF4);  // cold
v4f t129 = vmulq_laneq_f32(t125, vreinterpretq_f32_f64(vsetq_lane_f64(v135, vdupq_n_f64(0), 0)), 0);  // cold
v4f t130 = vfmaq_laneq_f32(t129, t126, vreinterpretq_f32_f64(vsetq_lane_f64(v135, vdupq_n_f64(0), 0)), 1);  // cold
f64 t131 = __builtin_bit_cast(f64, (u64)v134);  // cold
v4f t132 = vfmaq_laneq_f32(t130, t127, vreinterpretq_f32_f64(vsetq_lane_f64(t131, vdupq_n_f64(0), 0)), 0);  // cold
v4f t133 = vaddq_f32(t128, t132);  // cold
f32 t134 = vgetq_lane_f32(t133, 2);  // cold
f32 t135 = vgetq_lane_f32(t133, 1);  // cold
m114 = t133;  // cold
m116 = t135;  // cold
m115 = t134;  // cold
break;
} else {
u64 t136 = (u64)(l29 - 0x8ull);  // cold
if (l29 != 0x8ull) {  // cold
u64 nl29 = t136;  // cold
u64 nl30 = (u64)((u64)l30 + 0x8);  // cold
l29 = nl29;  // cold
l30 = nl30;  // cold
continue;
} else {
goto tail15;  // cold
}
}
}
m127 = m114;  // cold
m129 = m116;  // cold
m128 = m115;  // cold
goto tail17;  // cold
}
tail15:;
{
f32 v136 = At<f32>(frame, 0xF4);  // cold
f32 v137 = At<f32>(frame, 0xF8);  // cold
f32 v138 = At<f32>(frame, 0xFC);  // cold
m127 = vsetq_lane_f32(v136, vdupq_n_f32(0), 0);  // cold
m129 = v137;  // cold
m128 = v138;  // cold
}
tail17:;
At<f32>(frame, 0x70) = vgetq_lane_f32(m127, 0);  // cold
At<f32>(frame, 0x74) = m129;  // cold
At<f32>(frame, 0x78) = m128;  // cold
m599 = v120;  // cold
m600 = t118;  // cold
m611 = (frame + 0x70);  // cold
m620 = v121;  // cold
goto tail8;  // cold
} else {
f32 t137 = -(l15 * t109);
f32 t138 = __builtin_elementwise_fma(l14, t110, t137);
u64 t139 = (u64)(t92 + 0x38ull);
f32 t140 = -(l15 * l8);
f32 t141 = __builtin_elementwise_fma(l14, l7, t140);
f32 t142 = t141 * t138;
f32 m160;
f32 m159;
f32 m161;
f32 m164;
u64 m169;
f32 m163;
if (!(t142 >= 0.0f)) {
m160 = l10;
m159 = l9;
m161 = t141;
m164 = l15;
m169 = l21;
m163 = l14;
} else {
f32 t143 = -(l7 * t109);
f32 t144 = __builtin_elementwise_fma(l8, t110, t143);
f32 t145 = -(t141 * t144);
f32 m151;
f32 m150;
f32 m153;
u64 m158;
f32 m152;
if (!(t145 >= 0.0f)) {
m151 = l10;
m150 = l9;
m153 = l15;
m158 = l21;
m152 = l14;
} else {
At<u64>(frame, 0x140) = v105;
At<u32>(frame, 0x148) = v102;
At<f64>((void*)l18, 0x64) = v103;
At<f32>(frame, 0x154) = v104;
u32 m138;
if (!(v96 != 0)) {
m138 = 0x0;
goto tail18;
}
{
u64 v139 = At<u64>(frame, 0xD8);
u64 v140 = At<u64>(frame, 0x30);
At<u64>((void*)v140, 0x0) = v139;
u32 v141 = (u32)At<u8>(frame, 0x164);
u32 v142 = At<u32>(frame, 0xE0);
At<u32>((void*)v140, 0x8) = v142;
if (!(v141 != 0)) {
m138 = 0x1;
goto tail18;
}
goto tail19;
}
tail18:;
{
At<u8>(frame, 0x164) = (u8)m138;
}
tail19:;
u32 m144;
if (!(v99 != 0)) {
m144 = 0x0;
goto tail20;
}
{
u64 v143 = At<u64>((void*)l17, 0x0);
u64 v144 = At<u64>(frame, 0x28);
At<u64>((void*)v144, 0x0) = v143;
u32 v145 = (u32)At<u8>(frame, 0x174);
u32 v146 = At<u32>((void*)l17, 0x8);
At<u32>((void*)v144, 0x8) = v146;
if (!(v145 != 0)) {
m144 = 0x1;
goto tail20;
}
goto tail21;
}
tail20:;
{
At<u8>(frame, 0x174) = (u8)m144;
}
tail21:;
u64 v147 = At<u64>((void*)t139, 0x0);
u64 v148 = At<u64>((void*)t139, 0x8);
u64 v149 = At<u64>((void*)t139, 0x10);
f32 t146 = -(t109);
u32 v150 = (u32)At<u8>((void*)t139, 0x18);
At<u64>((void*)l22, 0x0) = v147;
At<u64>((void*)l22, 0x8) = v148;
At<u64>((void*)l22, 0x10) = v149;
At<u8>((void*)l22, 0x18) = (u8)v150;
m151 = t115;
m150 = t146;
m153 = t110;
m158 = (u64)(u32)(u64)((u64)l23 + 0x1);
m152 = t109;
}
m160 = m151;
m159 = m150;
m161 = t145;
m164 = m153;
m169 = m158;
m163 = m152;
}
u64 t147 = (u64)((u64)((u64)self + 0x8) + (u64)((u64)l23 + 0x1) * 0xB8ull);
u32 v151 = (u32)At<u8>((void*)t147, 0xB4);
u64 m305;
u64 m304;
u64 m292;
v4f m283;
f32 m281;
u64 m300;
u64 m301;
u64 m291;
f32 m290;
u64 m302;
f32 m282;
u64 m303;
if (v151 != 0) {
u64 v152 = At<u64>((void*)t92, 0x0);
u64 v153 = At<u64>((void*)t92, 0x8);
At<u8>(frame, 0x94) = (u8)v96;
At<u64>(frame, 0x70) = v152;
At<u64>(frame, 0x78) = v153;
u64 v154 = At<u64>((void*)t92, 0x10);
At<u64>(frame, 0x80) = v154;
if (!(v96 == 0)) {
u64 v155 = At<u64>((void*)t92, 0x18);
u64 v156 = At<u64>(frame, 0x40);
At<u64>((void*)v156, 0x0) = v155;
u32 v157 = At<u32>((void*)t92, 0x20);
At<u32>((void*)v156, 0x8) = v157;
}
At<u8>(frame, 0xA4) = (u8)v99;
if (!(v99 == 0)) {
u64 v158 = At<u64>((void*)t92, 0x28);
u64 v159 = At<u64>(frame, 0x38);
At<u64>((void*)v159, 0x0) = v158;
u32 v160 = At<u32>((void*)t92, 0x30);
At<u32>((void*)v159, 0x8) = v160;
}
u64 v161 = At<u64>((void*)t139, 0x0);
u64 v162 = At<u64>((void*)t139, 0x8);
f32 t148 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0)), 1);
At<u64>((void*)l16, 0x0) = v161;
At<u64>((void*)l16, 0x8) = v162;
u64 v163 = At<u64>((void*)t139, 0x10);
At<u64>((void*)l16, 0x10) = v163;
u32 v164 = (u32)At<u8>((void*)t139, 0x18);
At<u8>((void*)l16, 0x18) = (u8)v164;
v4f m201;
v4f m199;
f32 m198;
v4f m197;
v4f m200;
f32 m196;
if ((u32)(v102 + 0x1u) == 0) {
m201 = vsetq_lane_f32(m161, vdupq_n_f32(0), 0);
m199 = vsetq_lane_f32(t110, vdupq_n_f32(0), 0);
m198 = t148;
m197 = vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0));
m200 = vsetq_lane_f32(t115, vdupq_n_f32(0), 0);
m196 = v104;
} else {
u64 v165 = (u64)(s32)At<u32>((void*)v105, 0x0);
v4f m190;
v4f m188;
f32 m187;
v4f m186;
v4f m189;
f32 m185;
if ((u32)v165 == 0) {
m190 = vsetq_lane_f32(m161, vdupq_n_f32(0), 0);
m188 = vsetq_lane_f32(t110, vdupq_n_f32(0), 0);
m187 = t148;
m186 = vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0));
m189 = vsetq_lane_f32(t115, vdupq_n_f32(0), 0);
m185 = v104;
} else {
u64 v166 = At<u64>((void*)v105, 0x8);
u64 t149 = (u64)(v165 << 3);
v4f m179;
v4f m177;
f32 m176;
v4f m175;
v4f m178;
f32 m174;
u64 l31 = t149;
u64 l32 = v166;
for (;;) {
u64 v167 = At<u64>((void*)l32, 0x0);
u64 t150 = (u64)(v167 + 0x235F0ull);
u32 v168 = At<u32>((void*)t150, 0x34);
if (v168 == v102) {
u64 v169 = At<u64>((void*)t150, 0x0);
u64 v170 = At<u64>((void*)t150, 0x8);
u64 v171 = At<u64>((void*)t150, 0x10);
u64 v172 = At<u64>((void*)t150, 0x18);
u64 v173 = At<u64>((void*)t150, 0x20);
u64 v174 = At<u64>((void*)t150, 0x28);
v4f t151 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v169), vcreate_u64(v170))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v173), vcreate_u64(v174))));
v4f t152 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v169), vcreate_u64(v170))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v173), vcreate_u64(v174))));
v4f t153 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172))), l12);
v4f t154 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172))), l12);
v4f t155 = vzip1q_f32(t151, t153);
v4f t156 = vzip2q_f32(t151, t153);
v4f t157 = vzip1q_f32(t152, t154);
v4f t158 = vzip2q_f32(t152, t154);
v4f t159 = vmulq_laneq_f32(t155, vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0)), 0);
v4f t160 = vfmaq_laneq_f32(t159, t156, vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0)), 1);
v4f t161 = vfmaq_laneq_f32(t160, t157, vsetq_lane_f32(v104, vdupq_n_f32(0), 0), 0);
v4f t162 = vaddq_f32(t158, t161);
f32 t163 = vgetq_lane_f32(t162, 2);
f32 t164 = vgetq_lane_f32(t162, 1);
m179 = t157;
m177 = t161;
m176 = t164;
m175 = t162;
m178 = t156;
m174 = t163;
break;
} else {
u64 t165 = (u64)(l31 - 0x8ull);
if (l31 != 0x8ull) {
u64 nl31 = t165;
u64 nl32 = (u64)((u64)l32 + 0x8);
l31 = nl31;
l32 = nl32;
continue;
} else {
m179 = vsetq_lane_f32(m161, vdupq_n_f32(0), 0);
m177 = vsetq_lane_f32(t110, vdupq_n_f32(0), 0);
m176 = t148;
m175 = vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0));
m178 = vsetq_lane_f32(t115, vdupq_n_f32(0), 0);
m174 = v104;
break;
}
}
}
m190 = m179;
m188 = m177;
m187 = m176;
m186 = m175;
m189 = m178;
m185 = m174;
}
m201 = m190;
m199 = m188;
m198 = m187;
m197 = m186;
m200 = m189;
m196 = m185;
}
u64 t166 = (u64)((u64)((u64)self + 0x8) + (u64)((u64)l23 + 0x1) * 0xB8ull);
At<f32>(frame, 0x4C) = l13;
At<f32>(frame, 0x4) = m160;
u32 v175 = At<u32>((void*)t166, 0x60);
u32 m227;
v4f m221;
v4f m219;
v4f m220;
if ((u32)(v175 + 0x1u) == 0) {
goto tail22;  // cold
}
{
u64 t167 = (u64)((u64)((u64)self + 0x8) + (u64)((u64)l23 + 0x1) * 0xB8ull);
u64 v176 = At<u64>((void*)t167, 0x58);
u64 v177 = (u64)(s32)At<u32>((void*)v176, 0x0);
if ((u32)v177 == 0) {
goto tail22;  // cold
}
u64 v178 = At<u64>((void*)v176, 0x8);
u64 t168 = (u64)(v177 << 3);
f32 m209;
v4f m207;
f32 m208;
u64 l33 = t168;
u64 l34 = v178;
for (;;) {
u64 v179 = At<u64>((void*)l34, 0x0);
u64 t169 = (u64)(v179 + 0x235F0ull);
u32 v180 = At<u32>((void*)t169, 0x34);
if (v180 == v175) {
u64 v181 = At<u64>((void*)t169, 0x0);
u64 v182 = At<u64>((void*)t169, 0x8);
u64 v183 = At<u64>((void*)t169, 0x10);
u64 v184 = At<u64>((void*)t169, 0x18);
u64 t170 = (u64)((u64)((u64)self + 0x8) + (u64)((u64)l23 + 0x1) * 0xB8ull);
u64 v185 = At<u64>((void*)t169, 0x20);
u64 v186 = At<u64>((void*)t169, 0x28);
v4f t171 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v181), vcreate_u64(v182))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v185), vcreate_u64(v186))));
v4f t172 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v181), vcreate_u64(v182))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v185), vcreate_u64(v186))));
v4f t173 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v183), vcreate_u64(v184))), l12);
v4f t174 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v183), vcreate_u64(v184))), l12);
v4f t175 = vzip1q_f32(t171, t173);
v4f t176 = vzip2q_f32(t171, t173);
v4f t177 = vzip1q_f32(t172, t174);
v4f t178 = vzip2q_f32(t172, t174);
f64 v187 = At<f64>((void*)t170, 0x64);
u32 v188 = At<u32>((void*)t170, 0x6C);
v4f t179 = vmulq_laneq_f32(t175, vreinterpretq_f32_f64(vsetq_lane_f64(v187, vdupq_n_f64(0), 0)), 0);
v4f t180 = vfmaq_laneq_f32(t179, t176, vreinterpretq_f32_f64(vsetq_lane_f64(v187, vdupq_n_f64(0), 0)), 1);
f64 t181 = __builtin_bit_cast(f64, (u64)v188);
v4f t182 = vfmaq_laneq_f32(t180, t177, vreinterpretq_f32_f64(vsetq_lane_f64(t181, vdupq_n_f64(0), 0)), 0);
v4f t183 = vaddq_f32(t178, t182);
f32 t184 = vgetq_lane_f32(t183, 2);
f32 t185 = vgetq_lane_f32(t183, 1);
m209 = t185;
m207 = t183;
m208 = t184;
break;
} else {
u64 t186 = (u64)(l33 - 0x8ull);
if (l33 != 0x8ull) {
u64 nl33 = t186;
u64 nl34 = (u64)((u64)l34 + 0x8);
l33 = nl33;
l34 = nl34;
continue;
} else {
goto tail22;
}
}
}
m227 = 0x0;
m221 = vsetq_lane_f32(m209, vdupq_n_f32(0), 0);
m219 = m207;
m220 = vsetq_lane_f32(m208, vdupq_n_f32(0), 0);
goto tail24;
}
tail22:;
{
m227 = 0x1;
m221 = m201;
m219 = m199;
m220 = m200;
}
tail24:;
u32 v189 = At<u32>(frame, 0x78);
At<u32>(frame, 0x48) = (u32)l24;
At<u64>(frame, 0x50) = l17;
At<u64>(frame, 0x58) = l16;
At<u64>(frame, 0x8) = l19;
At<u64>(frame, 0x10) = l22;
if (!((u32)(v189 + 0x1u) == 0)) {
u64 v190 = At<u64>(frame, 0x70);
u64 v191 = (u64)(s32)At<u32>((void*)v190, 0x0);
if (!((u32)v191 == 0)) {
u64 v192 = At<u64>((void*)v190, 0x8);
u64 t187 = (u64)(v191 << 3);
u64 l35 = v192;
u64 l36 = t187;
for (;;) {
u64 v193 = At<u64>((void*)l35, 0x0);
u64 t188 = (u64)(v193 + 0x235F0ull);
u32 v194 = At<u32>((void*)t188, 0x34);
if (v194 == v189) {
u64 t189 = (u64)((u64)((u64)self + 0x8) + (u64)((u64)l23 + 0x1) * 0xB8ull);
f32 v195 = At<f32>((void*)t189, 0x6C);
f32 v196 = At<f32>((void*)t189, 0x64);
f32 v197 = At<f32>((void*)t189, 0x68);
f32 t190 = (m227 != 0x0u) ? v197 : vgetq_lane_f32(m221, 0);
f32 t191 = (m227 != 0x0u) ? v196 : vgetq_lane_f32(m219, 0);
f32 t192 = m198 + t190;
f32 t193 = vgetq_lane_f32(m197, 0) + t191;
f32 t194 = (m227 != 0x0u) ? v195 : vgetq_lane_f32(m220, 0);
f32 v198 = At<f32>((void*)t188, 0x8);
f32 v199 = At<f32>((void*)t188, 0xC);
f32 v200 = At<f32>((void*)t188, 0x18);
f32 v201 = At<f32>((void*)t188, 0x1C);
f32 t195 = m196 + t194;
f32 v202 = At<f32>((void*)t188, 0x0);
f32 v203 = At<f32>((void*)t188, 0x4);
f32 t196 = t192 * 0.5f;
f32 t197 = t193 * 0.5f;
f32 t198 = t195 * 0.5f;
f32 t199 = t196 - v201;
f32 t200 = t197 - v199;
f32 v204 = At<f32>((void*)t188, 0x28);
f32 v205 = At<f32>((void*)t188, 0x2C);
f32 t201 = t198 - v205;
f32 v206 = At<f32>((void*)t188, 0x10);
f32 v207 = At<f32>((void*)t188, 0x14);
f32 t202 = t199 * v206;
f32 t203 = t199 * v207;
f32 t204 = __builtin_elementwise_fma(v203, t200, t203);
f32 v208 = At<f32>((void*)t188, 0x20);
f32 v209 = At<f32>((void*)t188, 0x24);
f32 t205 = __builtin_elementwise_fma(v202, t200, t202);
f32 t206 = t199 * v200;
f32 t207 = __builtin_elementwise_fma(v198, t200, t206);
f32 t208 = __builtin_elementwise_fma(v209, t201, t204);
f32 t209 = __builtin_elementwise_fma(v208, t201, t205);
f32 t210 = __builtin_elementwise_fma(v204, t201, t207);
At<f32>(frame, 0x7C) = t209;
At<f32>(frame, 0x80) = t208;
At<f32>(frame, 0x84) = t210;
break;
} else {
u64 t211 = (u64)(l36 - 0x8ull);
if (l36 != 0x8ull) {
u64 nl35 = (u64)((u64)l35 + 0x8);
u64 nl36 = t211;
l35 = nl35;
l36 = nl36;
continue;
} else {
break;
}
}
}
}
}
u64 v210 = At<u64>(frame, 0x60);
u64 v211 = At<u64>(frame, 0x68);
At<u8>(frame, 0xC0) = (u8)(u32)l20;
Fn_7100408674(v210, v211, (u64)(u64)(frame + 0x70), t92);
f32 v212 = At<f32>(frame, 0x4C);
f32 v213 = At<f32>(frame, 0x4);
u32 v214 = At<u32>((void*)v210, 0x0);
u32 v215 = At<u32>(frame, 0x48);
u64 v216 = At<u64>(frame, 0x8);
u64 v217 = At<u64>(frame, 0x10);
u64 v218 = At<u64>(frame, 0x50);
u64 v219 = At<u64>(frame, 0x58);
m305 = (u64)v214;
m304 = (u64)v215;
m292 = v218;
m283 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m281 = m159;
m300 = (u64)(u64)(frame + 0xE8);
m301 = v216;
m291 = v219;
m290 = v212;
m302 = 0x1;
m282 = v213;
m303 = v217;
} else {
m305 = l25;
m304 = l24;
m292 = l17;
m283 = l12;
m281 = m159;
m300 = l18;
m301 = l19;
m291 = l16;
m290 = l13;
m302 = l20;
m282 = m160;
m303 = l22;
}
if ((s64)(u64)((u64)l23 + 0x1) >= (s64)(u64)(s32)(u32)m305) {
u64 t212 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)m304 * (u64)(s64)(s32)0xB8u);  // cold
u64 v220 = At<u64>(frame, 0x60);  // cold
u64 v221 = At<u64>(frame, 0x68);  // cold
u64 r5 = Fn_7100408674(v220, v221, (u64)(u64)(frame + 0xE8), t212);  // cold
m520 = r5;  // cold
break;
} else {
u64 t213 = (u64)((u64)((u64)self + 0x8) + (u64)((u64)l23 + 0x1) * 0xB8ull);
u32 v222 = (u32)At<u8>((void*)t213, 0x7C);
if (!(v222 == 0)) {
u64 t214 = (u64)((u64)((u64)self + 0x8) + (u64)((u64)l23 + 0x1) * 0xB8ull);
u64 v223 = At<u64>((void*)t214, 0x70);
u32 v224 = At<u32>((void*)t214, 0x78);
At<u64>(frame, 0xD8) = v223;
At<u32>(frame, 0xE0) = v224;
}
u64 t215 = (u64)((u64)((u64)self + 0x8) + (u64)((u64)l23 + 0x1) * 0xB8ull);
u32 v225 = (u32)At<u8>((void*)t215, 0x8C);
if (!(v225 == 0)) {
u64 t216 = (u64)((u64)((u64)self + 0x8) + (u64)((u64)l23 + 0x1) * 0xB8ull);
u64 v226 = At<u64>((void*)t216, 0x80);
u32 v227 = At<u32>((void*)t216, 0x88);
At<u64>((void*)m292, 0x0) = v226;
At<u32>((void*)m292, 0x8) = v227;
}
u32 v228 = At<u32>((void*)t213, 0x60);
f64 v229 = At<f64>((void*)t213, 0x64);
f32 v230 = At<f32>((void*)t213, 0x6C);
u64 v231 = At<u64>((void*)t213, 0x58);
v4f m322;
f32 m323;
if ((u32)(v228 + 0x1u) == 0) {
goto tail25;
}
{
u64 v232 = (u64)(s32)At<u32>((void*)v231, 0x0);
if ((u32)v232 == 0) {
goto tail25;
}
u64 v233 = At<u64>((void*)v231, 0x8);
u64 t217 = (u64)(v232 << 3);
v4f m311;
f32 m312;
u64 l37 = v233;
u64 l38 = t217;
for (;;) {
u64 v234 = At<u64>((void*)l37, 0x0);
u64 t218 = (u64)(v234 + 0x235F0ull);
u32 v235 = At<u32>((void*)t218, 0x34);
if (v235 == v228) {
u64 v236 = At<u64>((void*)t218, 0x0);
u64 v237 = At<u64>((void*)t218, 0x8);
u64 v238 = At<u64>((void*)t218, 0x10);
u64 v239 = At<u64>((void*)t218, 0x18);
u64 v240 = At<u64>((void*)t218, 0x20);
u64 v241 = At<u64>((void*)t218, 0x28);
v4f t219 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v236), vcreate_u64(v237))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v240), vcreate_u64(v241))));
v4f t220 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v236), vcreate_u64(v237))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v240), vcreate_u64(v241))));
v4f t221 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v238), vcreate_u64(v239))), m283);
v4f t222 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v238), vcreate_u64(v239))), m283);
v4f t223 = vzip1q_f32(t219, t221);
v4f t224 = vzip2q_f32(t219, t221);
v4f t225 = vzip1q_f32(t220, t222);
v4f t226 = vzip2q_f32(t220, vsetq_lane_f32(v230, vdupq_n_f32(0), 0));
v4f t227 = vmulq_laneq_f32(t223, vreinterpretq_f32_f64(vsetq_lane_f64(v229, vdupq_n_f64(0), 0)), 0);
v4f t228 = vfmaq_laneq_f32(t227, t224, vreinterpretq_f32_f64(vsetq_lane_f64(v229, vdupq_n_f64(0), 0)), 1);
v4f t229 = vfmaq_laneq_f32(t228, t225, vsetq_lane_f32(v230, vdupq_n_f32(0), 0), 0);
v4f t230 = vaddq_f32(t226, t229);
f32 t231 = vgetq_lane_f32(t230, 2);
m311 = t230;
m312 = t231;
break;
} else {
u64 t232 = (u64)(l38 - 0x8ull);
if (l38 != 0x8ull) {
u64 nl37 = (u64)((u64)l37 + 0x8);
u64 nl38 = t232;
l37 = nl37;
l38 = nl38;
continue;
} else {
goto tail25;
}
}
}
m322 = m311;
m323 = m312;
goto tail27;
}
tail25:;
{
m322 = vreinterpretq_f32_f64(vsetq_lane_f64(v229, vdupq_n_f64(0), 0));
m323 = v230;
}
tail27:;
f32 v242 = At<f32>(a2, 0x0);
f32 t233 = vgetq_lane_f32(m322, 0) - v242;
f32 v243 = At<f32>(a2, 0x8);
f32 t234 = m323 - v243;
f32 t235 = t234 * t234;
f32 t236 = __builtin_elementwise_fma(t233, t233, t235);
if (t236 < v74) {
u32 t237 = (u32)((u32)m304 + 0x1u);  // cold
u64 v244 = At<u64>(frame, 0x60);  // cold
u64 v245 = At<u64>(frame, 0x68);  // cold
m599 = v244;  // cold
m600 = t237;  // cold
m611 = a2;  // cold
m620 = v245;  // cold
goto tail8;  // cold
} else {
f32 t238 = m281 * t234;
f32 t239 = __builtin_elementwise_fma(t233, m164, t238);
f32 t240 = l11 * t239;
if (t240 <= 0.0f) {
u64 t241 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)m169 * (u64)(s64)(s32)0xB8u);
u64 v246 = At<u64>(frame, 0x60);
u64 v247 = At<u64>(frame, 0x68);
Fn_7100408674(v246, v247, (u64)(u64)(frame + 0x140), t241);
u32 v248 = At<u32>(frame, 0x148);
u32 t242 = (u32)((u32)m169 + 0x1u);
v4f m344;
f32 m346;
f32 m345;
if ((u32)(v248 + 0x1u) == 0) {
goto tail28;
}
{
u64 v249 = At<u64>(frame, 0x140);
u64 v250 = (u64)(s32)At<u32>((void*)v249, 0x0);
if ((u32)v250 == 0) {
goto tail28;
}
u64 v251 = At<u64>((void*)v249, 0x8);
u64 t243 = (u64)(v250 << 3);
v4f m331;
f32 m333;
f32 m332;
u64 l39 = t243;
u64 l40 = v251;
for (;;) {
u64 v252 = At<u64>((void*)l40, 0x0);
u64 t244 = (u64)(v252 + 0x235F0ull);
u32 v253 = At<u32>((void*)t244, 0x34);
if (v253 == v248) {
u64 v254 = At<u64>((void*)t244, 0x0);
u64 v255 = At<u64>((void*)t244, 0x8);
u64 v256 = At<u64>((void*)t244, 0x10);
u64 v257 = At<u64>((void*)t244, 0x18);
u64 v258 = At<u64>((void*)t244, 0x20);
u64 v259 = At<u64>((void*)t244, 0x28);
u32 v260 = At<u32>(frame, 0x154);
v4f t245 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v258), vcreate_u64(v259))));
v4f t246 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v258), vcreate_u64(v259))));
v4f t247 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v256), vcreate_u64(v257))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t248 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v256), vcreate_u64(v257))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t249 = vzip1q_f32(t245, t247);
v4f t250 = vzip2q_f32(t245, t247);
v4f t251 = vzip1q_f32(t246, t248);
v4f t252 = vzip2q_f32(t246, t248);
f64 v261 = At<f64>(frame, 0x14C);
v4f t253 = vmulq_laneq_f32(t249, vreinterpretq_f32_f64(vsetq_lane_f64(v261, vdupq_n_f64(0), 0)), 0);
v4f t254 = vfmaq_laneq_f32(t253, t250, vreinterpretq_f32_f64(vsetq_lane_f64(v261, vdupq_n_f64(0), 0)), 1);
f64 t255 = __builtin_bit_cast(f64, (u64)v260);
v4f t256 = vfmaq_laneq_f32(t254, t251, vreinterpretq_f32_f64(vsetq_lane_f64(t255, vdupq_n_f64(0), 0)), 0);
v4f t257 = vaddq_f32(t252, t256);
f32 t258 = vgetq_lane_f32(t257, 2);
f32 t259 = vgetq_lane_f32(t257, 1);
m331 = t257;
m333 = t259;
m332 = t258;
break;
} else {
u64 t260 = (u64)(l39 - 0x8ull);
if (l39 != 0x8ull) {
u64 nl39 = t260;
u64 nl40 = (u64)((u64)l40 + 0x8);
l39 = nl39;
l40 = nl40;
continue;
} else {
goto tail28;
}
}
}
m344 = m331;
m346 = m333;
m345 = m332;
goto tail30;
}
tail28:;
{
f32 v262 = At<f32>(frame, 0x14C);
f32 v263 = At<f32>(frame, 0x150);
f32 v264 = At<f32>(frame, 0x154);
m344 = vsetq_lane_f32(v262, vdupq_n_f32(0), 0);
m346 = v263;
m345 = v264;
}
tail30:;
At<f32>(frame, 0x70) = vgetq_lane_f32(m344, 0);
At<f32>(frame, 0x74) = m346;
At<f32>(frame, 0x78) = m345;
m599 = v246;
m600 = t242;
m611 = (frame + 0x70);
m620 = v247;
goto tail8;
} else {
f32 t261 = -(m164 * t233);
f32 t262 = __builtin_elementwise_fma(m163, t234, t261);
f32 t263 = -(m164 * l8);
f32 t264 = __builtin_elementwise_fma(m163, l7, t263);
f32 t265 = t264 * t262;
f32 m381;
f32 m378;
u64 m386;
f32 m379;
f32 m380;
f32 m376;
f32 m377;
if (!(t265 >= 0.0f)) {
m381 = m290;
m378 = l11;
m386 = m304;
m379 = t264;
m380 = t265;
m376 = l7;
m377 = l8;
} else {
f32 t266 = -(l7);
f32 t267 = t233 * t266;
f32 t268 = __builtin_elementwise_fma(l8, t234, t267);
f32 t269 = -(t264 * t268);
f32 m370;
f32 m369;
u64 m375;
f32 m367;
f32 m368;
if (!(t269 >= 0.0f)) {
m370 = m290;
m369 = l11;
m375 = m304;
m367 = l7;
m368 = l8;
} else {
At<u64>(frame, 0xE8) = v231;
At<u32>(frame, 0xF0) = v228;
At<f64>((void*)m300, 0xC) = v229;
At<f32>(frame, 0xFC) = v230;
u32 m355;
if (!(v222 != 0)) {
m355 = v222;
goto tail31;
}
{
u64 v265 = At<u64>(frame, 0xD8);
u64 v266 = At<u64>(frame, 0x20);
At<u64>((void*)v266, 0x0) = v265;
u32 v267 = (u32)At<u8>(frame, 0x10C);
u32 v268 = At<u32>(frame, 0xE0);
At<u32>((void*)v266, 0x8) = v268;
if (!(v267 != 0)) {
m355 = 0x1;
goto tail31;
}
goto tail32;
}
tail31:;
{
At<u8>(frame, 0x10C) = (u8)m355;
}
tail32:;
u32 m361;
if (!(v225 != 0)) {
m361 = v225;
goto tail33;
}
{
u64 v269 = At<u64>((void*)m292, 0x0);
u64 v270 = At<u64>(frame, 0x18);
At<u64>((void*)v270, 0x0) = v269;
u32 v271 = (u32)At<u8>(frame, 0x11C);
u32 v272 = At<u32>((void*)m292, 0x8);
At<u32>((void*)v270, 0x8) = v272;
if (!(v271 != 0)) {
m361 = 0x1;
goto tail33;
}
goto tail34;
}
tail33:;
{
At<u8>(frame, 0x11C) = (u8)m361;
}
tail34:;
u64 t270 = (u64)((u64)((u64)self + 0x8) + (u64)((u64)l23 + 0x1) * 0xB8ull);
f32 t271 = -(t233);
u64 v273 = At<u64>((void*)t270, 0x90);
u64 v274 = At<u64>((void*)t270, 0x98);
u64 v275 = At<u64>((void*)t270, 0xA0);
u32 v276 = (u32)At<u8>((void*)t270, 0xA8);
At<u64>((void*)m301, 0x10) = v275;
At<u64>((void*)m301, 0x0) = v273;
At<u64>((void*)m301, 0x8) = v274;
At<u8>((void*)m301, 0x18) = (u8)v276;
m370 = t271;
m369 = t239;
m375 = (u64)(u32)(u64)((u64)l23 + 0x1);
m367 = t234;
m368 = t233;
}
m381 = m370;
m378 = m369;
m386 = m375;
m379 = t269;
m380 = t268;
m376 = m367;
m377 = m368;
}
u32 v277 = (u32)At<u8>((void*)t147, 0xB4);
u64 m503;
f32 m478;
v4f m479;
f32 m486;
u64 m487;
u64 m488;
u64 m496;
u64 m497;
u64 m498;
u64 m501;
u64 m502;
if (v277 != 0) {
u64 v278 = At<u64>((void*)t92, 0x0);
u64 v279 = At<u64>((void*)t92, 0x8);
u64 v280 = At<u64>((void*)t92, 0x10);
At<u64>(frame, 0x70) = v278;
At<u64>(frame, 0x78) = v279;
u32 v281 = (u32)At<u8>((void*)t92, 0x24);
At<u64>(frame, 0x80) = v280;
At<u8>(frame, 0x94) = (u8)v281;
if (!(v281 == 0)) {
u64 v282 = At<u64>((void*)t92, 0x18);
u64 v283 = At<u64>(frame, 0x40);
At<u64>((void*)v283, 0x0) = v282;
u32 v284 = At<u32>((void*)t92, 0x20);
At<u32>((void*)v283, 0x8) = v284;
}
u32 v285 = (u32)At<u8>((void*)t92, 0x34);
At<u8>(frame, 0xA4) = (u8)v285;
if (!(v285 == 0)) {
u64 v286 = At<u64>((void*)t92, 0x28);
u64 v287 = At<u64>(frame, 0x38);
At<u64>((void*)v287, 0x0) = v286;
u32 v288 = At<u32>((void*)t92, 0x30);
At<u32>((void*)v287, 0x8) = v288;
}
u64 v289 = At<u64>((void*)t139, 0x0);
u64 v290 = At<u64>((void*)t139, 0x8);
At<u64>((void*)m291, 0x0) = v289;
At<u64>((void*)m291, 0x8) = v290;
u64 v291 = At<u64>((void*)t139, 0x10);
At<u64>((void*)m291, 0x10) = v291;
u32 v292 = (u32)At<u8>((void*)t139, 0x18);
At<u8>((void*)m291, 0x18) = (u8)v292;
u32 v293 = At<u32>((void*)t92, 0x8);
v4f m406;
v4f m407;
v4f m403;
f32 m405;
f32 m404;
if ((u32)(v293 + 0x1u) == 0) {
goto tail35;  // cold
}
{
u64 v294 = At<u64>((void*)t92, 0x0);
u64 v295 = (u64)(s32)At<u32>((void*)v294, 0x0);
if ((u32)v295 == 0) {
goto tail35;  // cold
}
u64 v296 = At<u64>((void*)v294, 0x8);
u64 t272 = (u64)(v295 << 3);
v4f m394;
v4f m395;
v4f m391;
f32 m393;
f32 m392;
u64 l41 = v296;
u64 l42 = t272;
for (;;) {
u64 v297 = At<u64>((void*)l41, 0x0);
u64 t273 = (u64)(v297 + 0x235F0ull);
u32 v298 = At<u32>((void*)t273, 0x34);
if (v298 == v293) {
u64 v299 = At<u64>((void*)t273, 0x0);
u64 v300 = At<u64>((void*)t273, 0x8);
u64 v301 = At<u64>((void*)t273, 0x10);
u64 v302 = At<u64>((void*)t273, 0x18);
u64 v303 = At<u64>((void*)t273, 0x20);
u64 v304 = At<u64>((void*)t273, 0x28);
u32 v305 = At<u32>((void*)t92, 0x14);
v4f t274 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v299), vcreate_u64(v300))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v303), vcreate_u64(v304))));
v4f t275 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v299), vcreate_u64(v300))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v303), vcreate_u64(v304))));
v4f t276 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v301), vcreate_u64(v302))), m283);
v4f t277 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v301), vcreate_u64(v302))), m283);
v4f t278 = vzip1q_f32(t274, t276);
v4f t279 = vzip2q_f32(t274, t276);
v4f t280 = vzip1q_f32(t275, t277);
v4f t281 = vzip2q_f32(t275, t277);
f64 v306 = At<f64>((void*)t92, 0xC);
v4f t282 = vmulq_laneq_f32(t278, vreinterpretq_f32_f64(vsetq_lane_f64(v306, vdupq_n_f64(0), 0)), 0);
v4f t283 = vfmaq_laneq_f32(t282, t279, vreinterpretq_f32_f64(vsetq_lane_f64(v306, vdupq_n_f64(0), 0)), 1);
f64 t284 = __builtin_bit_cast(f64, (u64)v305);
v4f t285 = vfmaq_laneq_f32(t283, t280, vreinterpretq_f32_f64(vsetq_lane_f64(t284, vdupq_n_f64(0), 0)), 0);
v4f t286 = vaddq_f32(t281, t285);
f32 t287 = vgetq_lane_f32(t286, 2);
f32 t288 = vgetq_lane_f32(t286, 1);
m394 = t280;
m395 = t285;
m391 = t286;
m393 = t288;
m392 = t287;
break;
} else {
u64 t289 = (u64)(l42 - 0x8ull);
if (l42 != 0x8ull) {
u64 nl41 = (u64)((u64)l41 + 0x8);
u64 nl42 = t289;
l41 = nl41;
l42 = nl42;
continue;
} else {
goto tail35;
}
}
}
m406 = m394;
m407 = m395;
m403 = m391;
m405 = m393;
m404 = m392;
goto tail37;
}
tail35:;
{
f32 v307 = At<f32>((void*)t92, 0xC);
f32 v308 = At<f32>((void*)t92, 0x10);
f32 v309 = At<f32>((void*)t92, 0x14);
m406 = vsetq_lane_f32(m379, vdupq_n_f32(0), 0);
m407 = vsetq_lane_f32(m380, vdupq_n_f32(0), 0);
m403 = vsetq_lane_f32(v307, vdupq_n_f32(0), 0);
m405 = v308;
m404 = v309;
}
tail37:;
At<f32>(frame, 0x4C) = m381;
At<f32>(frame, 0x10) = m378;
u32 m432;
v4f m426;
f32 m428;
v4f m427;
if ((u32)(v228 + 0x1u) == 0) {
goto tail38;  // cold
}
{
u64 v310 = (u64)(s32)At<u32>((void*)v231, 0x0);
if ((u32)v310 == 0) {
goto tail38;  // cold
}
u64 v311 = At<u64>((void*)v231, 0x8);
u64 t290 = (u64)(v310 << 3);
v4f m415;
f32 m417;
f32 m416;
u64 l43 = t290;
u64 l44 = v311;
for (;;) {
u64 v312 = At<u64>((void*)l44, 0x0);
u64 t291 = (u64)(v312 + 0x235F0ull);
u32 v313 = At<u32>((void*)t291, 0x34);
if (v313 == v228) {
u64 v314 = At<u64>((void*)t291, 0x0);
u64 v315 = At<u64>((void*)t291, 0x8);
u64 v316 = At<u64>((void*)t291, 0x10);
u64 v317 = At<u64>((void*)t291, 0x18);
u64 v318 = At<u64>((void*)t291, 0x20);
u64 v319 = At<u64>((void*)t291, 0x28);
v4f t292 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v314), vcreate_u64(v315))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v318), vcreate_u64(v319))));
v4f t293 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v314), vcreate_u64(v315))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v318), vcreate_u64(v319))));
v4f t294 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v316), vcreate_u64(v317))), m283);
v4f t295 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v316), vcreate_u64(v317))), m283);
v4f t296 = vzip1q_f32(t292, t294);
v4f t297 = vzip2q_f32(t292, t294);
v4f t298 = vzip1q_f32(t293, t295);
v4f t299 = vzip2q_f32(t293, t295);
v4f t300 = vmulq_laneq_f32(t296, vreinterpretq_f32_f64(vsetq_lane_f64(v229, vdupq_n_f64(0), 0)), 0);
v4f t301 = vfmaq_laneq_f32(t300, t297, vreinterpretq_f32_f64(vsetq_lane_f64(v229, vdupq_n_f64(0), 0)), 1);
v4f t302 = vfmaq_laneq_f32(t301, t298, vsetq_lane_f32(v230, vdupq_n_f32(0), 0), 0);
v4f t303 = vaddq_f32(t299, t302);
f32 t304 = vgetq_lane_f32(t303, 2);
f32 t305 = vgetq_lane_f32(t303, 1);
m415 = t303;
m417 = t305;
m416 = t304;
break;
} else {
u64 t306 = (u64)(l43 - 0x8ull);
if (l43 != 0x8ull) {
u64 nl43 = t306;
u64 nl44 = (u64)((u64)l44 + 0x8);
l43 = nl43;
l44 = nl44;
continue;
} else {
goto tail38;
}
}
}
m432 = 0x0;
m426 = m415;
m428 = m417;
m427 = vsetq_lane_f32(m416, vdupq_n_f32(0), 0);
goto tail40;
}
tail38:;
{
m432 = 0x1;
m426 = m406;
m428 = m381;
m427 = m407;
}
tail40:;
u32 v320 = At<u32>(frame, 0x78);
At<u32>(frame, 0x48) = (u32)m386;
At<u64>(frame, 0x50) = m292;
At<u64>(frame, 0x58) = m291;
if (!((u32)(v320 + 0x1u) == 0)) {
u64 v321 = At<u64>(frame, 0x70);
u64 v322 = (u64)(s32)At<u32>((void*)v321, 0x0);
if (!((u32)v322 == 0)) {
u64 v323 = At<u64>((void*)v321, 0x8);
u64 t307 = (u64)(v322 << 3);
f32 t308 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v229, vdupq_n_f64(0), 0)), 1);
u64 l45 = t307;
u64 l46 = v323;
for (;;) {
u64 v324 = At<u64>((void*)l46, 0x0);
u64 t309 = (u64)(v324 + 0x235F0ull);
u32 v325 = At<u32>((void*)t309, 0x34);
if (v325 == v320) {
f32 t310 = (m432 != 0x0u) ? __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v229)) : vgetq_lane_f32(m426, 0);
f32 t311 = (m432 != 0x0u) ? t308 : m428;
f32 t312 = (m432 != 0x0u) ? v230 : vgetq_lane_f32(m427, 0);
f32 v326 = At<f32>((void*)t309, 0x8);
f32 v327 = At<f32>((void*)t309, 0xC);
f32 t313 = vgetq_lane_f32(m403, 0) + t310;
f32 t314 = m405 + t311;
f32 t315 = m404 + t312;
f32 v328 = At<f32>((void*)t309, 0x18);
f32 v329 = At<f32>((void*)t309, 0x1C);
f32 t316 = t313 * 0.5f;
f32 t317 = t314 * 0.5f;
f32 t318 = t315 * 0.5f;
f32 t319 = t316 - v327;
f32 v330 = At<f32>((void*)t309, 0x28);
f32 v331 = At<f32>((void*)t309, 0x2C);
f32 t320 = t317 - v329;
f32 v332 = At<f32>((void*)t309, 0x0);
f32 v333 = At<f32>((void*)t309, 0x4);
f32 t321 = t318 - v331;
f32 v334 = At<f32>((void*)t309, 0x10);
f32 v335 = At<f32>((void*)t309, 0x14);
f32 t322 = t320 * v334;
f32 t323 = t320 * v335;
f32 t324 = __builtin_elementwise_fma(v333, t319, t323);
f32 t325 = __builtin_elementwise_fma(v332, t319, t322);
f32 v336 = At<f32>((void*)t309, 0x20);
f32 v337 = At<f32>((void*)t309, 0x24);
f32 t326 = t320 * v328;
f32 t327 = __builtin_elementwise_fma(v326, t319, t326);
f32 t328 = __builtin_elementwise_fma(v337, t321, t324);
f32 t329 = __builtin_elementwise_fma(v336, t321, t325);
f32 t330 = __builtin_elementwise_fma(v330, t321, t327);
At<f32>(frame, 0x7C) = t329;
At<f32>(frame, 0x80) = t328;
At<f32>(frame, 0x84) = t330;
break;
} else {
u64 t331 = (u64)(l45 - 0x8ull);
if (l45 != 0x8ull) {
u64 nl45 = t331;
u64 nl46 = (u64)((u64)l46 + 0x8);
l45 = nl45;
l46 = nl46;
continue;
} else {
break;
}
}
}
}
}
u64 v338 = At<u64>(frame, 0x60);
u64 v339 = At<u64>(frame, 0x68);
At<u8>(frame, 0xC0) = (u8)(u32)m302;
Fn_7100408674(v338, v339, (u64)(u64)(frame + 0x70), t92);
u32 v340 = At<u32>((void*)v338, 0x0);
f32 v341 = At<f32>(frame, 0x4C);
f32 v342 = At<f32>(frame, 0x10);
u64 t332 = (u64)(s32)v340;
u32 v343 = At<u32>(frame, 0x48);
u64 v344 = At<u64>(frame, 0x50);
u64 v345 = At<u64>(frame, 0x58);
m503 = t332;
m478 = v342;
m479 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m486 = v341;
m487 = v345;
m488 = v344;
m496 = (u64)(u64)(frame + 0xE8);
m497 = m301;
m498 = 0x1;
m501 = (u64)v343;
m502 = (u64)v340;
} else {
u64 t333 = (u64)(s32)(u32)m305;
m503 = t333;
m478 = m378;
m479 = m283;
m486 = m381;
m487 = m291;
m488 = m292;
m496 = m300;
m497 = m301;
m498 = m302;
m501 = m386;
m502 = m305;
}
if ((s64)(u64)((u64)l23 + 0x1) < (s64)m503) {
f32 nl7 = m376;
f32 nl8 = m377;
f32 nl9 = m281;
f32 nl10 = m282;
f32 nl11 = m478;
v4f nl12 = m479;
f32 nl13 = m486;
f32 nl14 = m163;
f32 nl15 = m164;
u64 nl16 = m487;
u64 nl17 = m488;
u64 nl18 = m496;
u64 nl19 = m497;
u64 nl20 = m498;
u64 nl21 = m169;
u64 nl22 = m303;
u64 nl23 = (u64)((u64)l23 + 0x1);
u64 nl24 = m501;
u64 nl25 = m502;
u64 nl26 = m503;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
l26 = nl26;
continue;
} else {
m520 = m487;
break;
}
}
}
}
}
}
}
}
m557 = m520;
}
m638 = m557;
goto tail41;
}
tail8:;
{
u64 r8 = Fn_71004075D8(m599, (u64)m600, m611, m620);
m638 = r8;
}
tail41:;
m686 = m638;
goto tail42;
}
tail7:;
{
u64 r9 = Fn_71004075D8((u64)(u64)self, (u64)m668, a2, a3);
m686 = r9;
}
tail42:;
m733 = m686;
goto tail43;
}
tail6:;
{
u32 t334 = (u32)((u32)a1 + 0x1u);
u64 r10 = Fn_71004075D8((u64)(u64)self, (u64)t334, a2, a3);
m733 = r10;
}
tail43:;
m771 = m733;
}
}
