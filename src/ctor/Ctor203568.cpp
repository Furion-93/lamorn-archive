// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

f32 Fn_71000C0104(u64, f32) __asm__("Fn_71000C0104");
bool Fn_Init203ED8(u64, void*, u64, u64) __asm__("_Z10Init203ED8P9Obj203ED8PhS1_S1_");

struct Obj203568 {
u64 mUnk00;  // 0x00
u8 mPad8[0x2A];
u8 mUnk32;  // 0x32
u8 mPad33[0x15];
u64 mUnk48;  // 0x48
u8 mPad50[0x10];
u64 mUnk60;  // 0x60
u64 mUnk68;  // 0x68
};

u32 Init203568(Obj203568* self, u64 a1, f32 f0);

// 0x7100203568
u32 Init203568(Obj203568* self, u64 a1, f32 f0) {
alignas(16) u8 frame[0xC0];
u64 v0 = self->mUnk00;
At<u64>(frame, 0x28) = a1;
u64 v1 = At<u64>((void*)v0, 0x60);
f32 r0 = ((f32 (*)(void*))v1)(self);
u32 v2 = (u32)self->mUnk32;
u64 m770;
if (v2 == 0) {
m770 = (u64)v2;
} else {
u64 v3 = self->mUnk48;
u32 v4 = At<u32>((void*)v3, 0x34);
u64 m732;
if (v4 == 0) {
m732 = (u64)v2;
} else {
u64 v5 = self->mUnk68;
u64 m694;
if (((s32)v4 >= (s32)0x1u) ? v5 == 0x0ull : 1) {
m694 = (u64)v2;
} else {
u64 m656;
f32 l0 = r0;
u64 l1 = 0x0;
bool l2 = 0x0;
u64 l3 = (u64)v4;
for (;;) {
cont0:;
u64 v6 = self->mUnk60;
u64 t0 = (u64)(s32)(u32)l3;
u64 t1 = (u64)&((Stride<16>*)(v6))[l1];
u64 t2 = (u64)(t1 + 0x8ull);
u64 l4 = t2;
u64 l5 = l1;
for (;;) {
u32 v7 = (u32)At<u8>((void*)l4, -0x8);
if (((v7 >> 3) & 1) != 0) {
u64 v8 = At<u64>((void*)l4, 0x0);
f32 r1 = Fn_71000C0104(v8, l0);
u64 v9 = (u64)(s32)At<u32>((void*)v3, 0x34);
if ((s64)(u64)((u64)l5 + 0x1) < (s64)v9) {
f32 nl0 = r1;
u64 nl1 = (u64)((u64)l5 + 0x1);
bool nl2 = 0x1;
u64 nl3 = v9;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
goto cont0;
} else {
u64 v10 = At<u64>(frame, 0x28);
u32 v11 = (u32)At<u16>((void*)v10, 0x16);
u64 t3 = (u64)(v10 + (u64)v11);
u64 v12 = (u64)(s16)At<u16>((void*)t3, 0x28);
u32 v13 = (u32)At<u8>((void*)t3, 0x25);
u64 t4 = (u64)(t3 + v12);
u64 v14 = At<u64>((void*)t4, 0x10);
u64 v15 = At<u64>((void*)v14, 0x0);
u64 v16 = At<u64>((void*)v14, 0x8);
u64 v17 = At<u64>((void*)v14, 0x10);
u64 v18 = At<u64>((void*)v14, 0x18);
f32 v19 = At<f32>((void*)v14, 0x30);
f32 v20 = At<f32>((void*)v14, 0x34);
f32 v21 = At<f32>((void*)v14, 0x38);
f32 t5 = v20 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 1);
f32 t6 = v19 * __builtin_bit_cast(f32, (u32)v17);
f32 t7 = v19 * __builtin_bit_cast(f32, (u32)v15);
f32 t8 = v20 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 1);
f32 t9 = v21 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 2);
v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0);
v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0);
v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t10, 1);
f32 t13 = v21 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 2);
v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t11, 1);
v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t12, 2);
v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t14, 2);
u64 v22 = At<u64>((void*)v14, 0x20);
u64 v23 = At<u64>((void*)v14, 0x28);
u64 v24 = self->mUnk68;
f32 t17 = v19 * __builtin_bit_cast(f32, (u32)v22);
f32 t18 = v21 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
f32 t20 = v20 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t19, 1);
v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t21, 2);
v4f m17;
v4f m0;
v4f m1;
u64 m18;
v4f m16;
if (v13 == 0) {
m17 = t22;
m0 = t16;
m1 = t15;
m18 = t4;
m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16)));
} else {
u64 v25 = (u64)(s16)At<u16>((void*)t4, 0x2C);
v4f t23 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 3);
v4f t24 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 3);
u64 t25 = (u64)(t3 + v25);
f32 v26 = At<f32>((void*)t25, 0x8);
f32 v27 = At<f32>((void*)t25, 0xC);
f32 v28 = At<f32>((void*)t25, 0x0);
f32 v29 = At<f32>((void*)t25, 0x4);
f32 v30 = At<f32>((void*)t25, 0x18);
u64 t26 = (u64)(t25 + 0x1Cull);
f32 t27 = v29 + v29;
f32 t28 = v27 + v27;
f32 t29 = v26 + v26;
f32 t30 = v29 * t27;
f32 t31 = v28 * t28;
f32 t32 = v27 * t28;
f32 t33 = v28 * t27;
f32 t34 = v26 * t29;
f32 t35 = t27 * v26;
f32 t36 = v28 * t29;
f32 t37 = t27 * v27;
f32 t38 = t29 * v27;
f32 v31 = At<f32>((void*)t25, 0x10);
f32 v32 = At<f32>((void*)t25, 0x14);
f32 t39 = 1.0f - t30;
f32 t40 = 1.0f - t34;
f32 t41 = t35 - t31;
f32 t42 = t35 + t31;
f32 t43 = t33 + t38;
f32 t44 = t38 - t33;
f32 t45 = t40 - t32;
f32 t46 = t39 - t32;
f32 t47 = v32 * t41;
f32 t48 = t37 - t36;
f32 t49 = t37 + t36;
f32 t50 = v31 * t42;
f32 t51 = t39 - t34;
f32 t52 = v31 * t45;
f32 t53 = v32 * t46;
f32 t54 = t49 * v30;
f32 t55 = v31 * t48;
f32 t56 = t43 * v32;
v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 1);
v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 1);
v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 1);
v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), t57, 2);
f32 t61 = t44 * v30;
v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), t58, 2);
f32 t63 = t51 * v30;
f32 v33 = At<f32>((void*)t26, 0x0);
v4f t64 = vsetq_lane_f32(v33, t60, 3);
u64 t65 = (u64)(t25 + 0x20ull);
u64 t66 = (u64)(t25 + 0x24ull);
v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), t59, 2);
f32 v34 = At<f32>((void*)t65, 0x0);
v4f t68 = vsetq_lane_f32(v34, t62, 3);
v4f t69 = vsetq_lane_f32(vgetq_lane_f32(t23, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t70 = vsetq_lane_f32(vgetq_lane_f32(t24, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t71 = vmulq_laneq_f32(t64, t11, 0);
v4f t72 = vfmaq_laneq_f32(t71, t68, t14, 1);
f32 v35 = At<f32>((void*)t66, 0x0);
v4f t73 = vsetq_lane_f32(v35, t67, 3);
v4f t74 = vfmaq_laneq_f32(t72, t73, t16, 2);
v4f t75 = vmulq_laneq_f32(t64, t10, 0);
v4f t76 = vfmaq_laneq_f32(t75, t68, t12, 1);
v4f t77 = vfmaq_laneq_f32(t76, t73, t15, 2);
v4f t78 = vaddq_f32(t69, t74);
v4f t79 = vmulq_laneq_f32(t64, t19, 0);
v4f t80 = vfmaq_laneq_f32(t79, t68, t21, 1);
v4f t81 = vaddq_f32(t70, t77);
v4f t82 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 3);
v4f t83 = vsetq_lane_f32(vgetq_lane_f32(t82, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t84 = vfmaq_laneq_f32(t80, t73, t22, 2);
v4f t85 = vaddq_f32(t83, t84);
m17 = t85;
m0 = t78;
m1 = t81;
m18 = t65;
m16 = t83;
}
u32 t86 = __builtin_bit_cast(u32, vgetq_lane_f32(m17, 1));
At<u64>((void*)v24, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m0), 0);
At<u64>((void*)v24, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m0), 1);
v4f t87 = vcombine_f32(vzip2_f32(vget_low_f32(m0), vget_low_f32(m1)), vdup_n_f32(0));
At<u64>((void*)v24, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m1), 0);
At<u64>((void*)v24, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m1), 1);
v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
f64 t89 = __builtin_bit_cast(f64, (u64)t86);
At<u64>((void*)v24, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m17), 0);
At<u64>((void*)v24, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m17), 1);
At<u32>(frame, 0x1C) = v2;
v4f t90 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t87), 1));
v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t92 = vcombine_f32(vget_low_f32(vaddq_f32(t91, t88)), vdup_n_f32(0));
v4f t93 = vcombine_f32(vpadd_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
v4f t94 = vcombine_f32(vrsqrte_f32(vget_low_f32(t93)), vdup_n_f32(0));
v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t98)), vdup_n_f32(0));
v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
v4f t101 = vmulxq_laneq_f32(t90, t100, 0);
At<f64>((void*)v24, 0x48) = vgetq_lane_f64(vreinterpretq_f64_f32(t101), 0);
At<f32>((void*)v24, 0x50) = vgetq_lane_f32(t101, 2);
u64 v36 = self->mUnk48;
u64 v37 = self->mUnk68;
u32 v38 = At<u32>((void*)v36, 0x34);
u64 m154;
v4f m129;
v4f m130;
v4f m138;
v4f m147;
v4f m150;
v4f m151;
v4f m152;
f32 m153;
u64 m159;
u64 m167;
u64 m162;
u64 m262;
if ((s32)v38 < (s32)0x1u) {
m154 = v37;  // cold
m129 = t101;  // cold
m130 = t100;  // cold
m138 = t97;  // cold
m147 = t98;  // cold
m150 = m16;  // cold
m151 = m17;  // cold
m152 = t10;  // cold
m153 = __builtin_bit_cast(f32, (u32)v22);  // cold
m159 = v36;  // cold
m167 = (u64)v38;  // cold
m162 = (u64)v2;  // cold
goto tail0;  // cold
}
{
u64 v39 = At<u64>(frame, 0x28);
At<void*>(frame, 0x8) = (u8*)v39 + 0x30;
At<u64>(frame, 0x10) = v36;
v4f l6 = t101;
v4f l7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
u64 l8 = m18;
u64 l9 = v36;
u64 l10 = (u64)v2;
u64 l11 = 0x0;
u64 l12 = 0x0;
u64 l13 = 0x1C;
u64 l14 = 0x54;
for (;;) {
u64 v40 = self->mUnk60;
u64 t102 = (u64)((u8*)v40) + l11;
u32 v41 = (u32)At<u8>((void*)t102, 0x0);
u64 m118;
v4f m97;
v4f m99;
u64 m114;
u64 m121;
f32 m98;
f32 m104;
f32 m108;
f32 m109;
f32 m110;
f32 m111;
f32 m112;
if (((v41 >> 3) & 1) == 0) {
m118 = l9;
m97 = l6;
m99 = l7;
m114 = l8;
m121 = l10;
m98 = JUNK_S(1);
m104 = JUNK_S(2);
m108 = JUNK_S(3);
m109 = JUNK_S(4);
m110 = JUNK_S(5);
m111 = JUNK_S(6);
m112 = JUNK_S(7);
goto tail1;
} else {
u64 v42 = At<u64>((void*)l9, 0x38);
u64 t103 = (u64)(v42 + l13);
u32 v43 = At<u32>((void*)t103, -0xC);
if ((u32)(v43 + 0x1u) == 0) {
break;
} else {
u64 v44 = At<u64>(frame, 0x28);
u64 t104 = (u64)(((u64)v43 >> 21) & 0x7);
u64 v45 = At<u64>(frame, 0x8);
u32 v46 = (u32)At<u16>((void*)v44, 0x16);
u64 t105 = (u64)(v45 + (u64)v46);
u64 t106 = (u64)&((u64*)(t105))[t104];
u64 v47 = At<u64>((void*)t106, 0x0);
if (v47 == 0) {
break;
} else {
u64 t107 = (u64)((u64)v43 & 0x3Full);
u32 t108 = (u32)((v43 >> 6) & 0x3FF);
u64 t109 = (u64)&((u64*)(v47))[t107];
u64 v48 = At<u64>((void*)t109, 0x0);
u64 v49 = self->mUnk68;
u64 t110 = (u64)&((u64*)(v48))[(u64)(u32)t108];
u64 v50 = At<u64>((void*)v49, 0x88);
f32 v51 = At<f32>((void*)t110, 0x10);
f32 v52 = At<f32>((void*)t110, 0x20);
f32 v53 = At<f32>((void*)t110, 0x30);
u64 t111 = (u64)(v50 + l14);
u64 t112 = (u64)(t111 - 0x4Cull);
At<f32>((void*)t111, -0x48) = v51;
At<f32>((void*)t111, -0x44) = v52;
At<f32>((void*)t111, -0x40) = v53;
u64 v54 = At<u64>((void*)v37, 0x18);
u64 v55 = At<u64>((void*)v37, 0x20);
u64 v56 = At<u64>((void*)v37, 0x28);
u64 v57 = At<u64>((void*)v37, 0x30);
u64 v58 = At<u64>((void*)v37, 0x38);
u64 v59 = At<u64>((void*)v37, 0x40);
f64 v60 = At<f64>((void*)t111, -0x48);
At<u8>((void*)t111, 0x31) = 0x0;
At<u8>((void*)t111, 0x2C) = 0x0;
v4f t113 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))));
v4f t114 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), l7);
v4f t115 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))));
v4f t116 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), l7);
v4f t117 = vzip1q_f32(t113, t114);
v4f t118 = vzip2q_f32(t113, t114);
v4f t119 = vzip1q_f32(t115, t116);
v4f t120 = vzip2q_f32(t115, t116);
v4f t121 = vmulq_laneq_f32(t117, vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)), 0);
v4f t122 = vfmaq_laneq_f32(t121, t118, vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)), 1);
v4f t123 = vfmaq_laneq_f32(t122, t119, vsetq_lane_f32(v53, vdupq_n_f32(0), 0), 0);
v4f t124 = vaddq_f32(t120, t123);
At<f32>((void*)t112, 0x0) = vgetq_lane_f32(t124, 2);
u32 v61 = (u32)At<u8>((void*)t111, 0x30);
At<f64>((void*)t111, -0x54) = vgetq_lane_f64(vreinterpretq_f64_f32(t124), 0);
u32 m47;
v4f m31;
v4f m43;
if (v61 == 0) {
m31 = l7;
goto tail2;
}
{
u32 v62 = (u32)At<u8>((void*)t111, 0x24);
if (!(v62 == 0)) {
f32 v63 = At<f32>((void*)v37, 0x24);
f32 v64 = At<f32>((void*)v37, 0x34);
f32 v65 = At<f32>((void*)t111, 0x18);
f32 v66 = At<f32>((void*)t111, 0x1C);
f32 t125 = v63 - v65;
f32 t126 = v64 - v66;
f32 v67 = At<f32>((void*)t111, 0x20);
f32 v68 = At<f32>((void*)v37, 0x44);
f32 v69 = At<f32>((void*)v37, 0x48);
f32 t127 = v68 - v67;
f32 v70 = At<f32>((void*)v37, 0x4C);
f32 v71 = At<f32>((void*)v37, 0x50);
f32 t128 = t126 * v70;
f32 t129 = __builtin_elementwise_fma(v69, t125, t128);
f32 v72 = At<f32>((void*)t103, 0xC);
f32 t130 = __builtin_elementwise_fma(v71, t127, t129);
if (t130 > v72) {
At<u32>((void*)t111, 0x28) = 0x0;  // cold
At<u8>((void*)t111, 0x2C) = 0x0;  // cold
At<u8>((void*)t111, 0x31) = 0x1;  // cold
At<u8>((void*)t111, 0x2E) = 0x0;  // cold
At<u8>((void*)t111, 0x30) = 0x0;  // cold
At<u64>((void*)t111, 0x0) = 0x0;  // cold
At<u8>((void*)t111, 0x24) = 0x0;  // cold
At<u8>((void*)t111, 0x14) = 0x0;  // cold
} else {
f32 v73 = At<f32>((void*)t111, 0x0);
f32 v74 = At<f32>((void*)t111, 0x4);
f32 t131 = v73 - t130;
f32 t132 = v74 - t130;
At<f32>((void*)t111, 0x0) = t131;
At<f32>((void*)t111, 0x4) = t132;
}
}
u64 v75 = self->mUnk60;
u64 t133 = (u64)(t103 - 0x1Cull);
u64 t134 = (u64)(v75 + l11);
bool r2 = Fn_Init203ED8(t133, self, t134, (u64)((u64)t111 - 0x54));
if (!r2) {
At<u8>((void*)t111, 0x30) = 0x0;  // cold
m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
goto tail2;  // cold
}
u32 v76 = (u32)At<u8>((void*)t111, 0x30);
if (v76 == 0) {
m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
goto tail2;
}
u32 v77 = (u32)At<u8>((void*)t111, 0x14);
m47 = v77;
m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
goto tail4;
}
tail2:;
{
f32 v78 = At<f32>((void*)t103, 0x18);
if (!(v78 > 0.0f)) {
u64 t135 = (u64)((u8*)v50) + l14;  // cold
At<u32>((void*)t135, 0x0) = 0x0;  // cold
} else {
f32 t136 = f0 / v78;
f32 t137 = t136 + -1.0f;
f32 t138 = 1.0f - t136;
u64 t139 = (u64)((u8*)v50) + l14;
f32 v79 = At<f32>((void*)t139, 0x0);
f32 t140 = (t137 >= 0.0f) ? 0.0f : t138;
f32 t141 = t140 * v79;
u64 t142 = (u64)((u8*)v50) + l14;
At<f32>((void*)t142, 0x0) = t141;
}
At<u8>((void*)t111, 0x14) = 0x0;
m47 = 0x0;
m43 = m31;
}
tail4:;
f32 v80 = At<f32>((void*)v37, 0x34);
u64 t143 = (u64)(t111 + 0x8ull);
f32 v81 = At<f32>((void*)t111, -0x50);
f32 v82 = At<f32>((void*)t111, -0x4C);
f32 t144 = v81 - v80;
f32 v83 = At<f32>((void*)v37, 0x24);
f32 v84 = At<f32>((void*)t111, -0x54);
f32 t145 = v84 - v83;
f32 v85 = At<f32>((void*)v37, 0x44);
f32 v86 = At<f32>((void*)v37, 0x48);
u32 v87 = At<u32>(frame, 0x1C);
f32 v88 = At<f32>((void*)v37, 0x4C);
f32 v89 = At<f32>((void*)v37, 0x50);
f32 t146 = t144 * v88;
f32 t147 = v82 - v85;
f32 t148 = __builtin_elementwise_fma(t145, v86, t146);
f32 t149 = __builtin_elementwise_fma(t147, v89, t148);
f32 t150 = v86 * t149;
f32 t151 = v88 * t149;
f32 t152 = v89 * t149;
f32 t153 = v84 - t150;
f32 t154 = v81 - t151;
f32 t155 = v82 - t152;
At<f32>((void*)t111, -0x3C) = t153;
At<f32>((void*)t111, -0x38) = t154;
At<f32>((void*)t111, -0x34) = t155;
f32 m77;
u64 m92;
f32 m78;
f32 m83;
f32 m87;
f32 m59;
f32 m88;
f32 m60;
f32 m89;
f32 m61;
f32 m90;
f32 m62;
f32 m91;
if (m47 == 0) {
m59 = t153;
m60 = t155;
m61 = t152;
m62 = v88;
goto tail5;
}
{
f32 v90 = At<f32>((void*)t143, 0x0);
f32 v91 = At<f32>((void*)v37, 0x48);
f32 v92 = At<f32>((void*)v37, 0x4C);
f32 v93 = At<f32>((void*)t111, 0xC);
f32 v94 = At<f32>((void*)t111, 0x10);
f32 t156 = v92 * v93;
f32 v95 = At<f32>((void*)v37, 0x50);
f32 t157 = __builtin_elementwise_fma(v91, v90, t156);
f32 t158 = __builtin_elementwise_fma(v95, v94, t157);
f32 t159 = v91 * t158;
f32 t160 = v95 * t158;
f32 t161 = v90 - t159;
f32 t162 = t154 * v92;
f32 t163 = __builtin_elementwise_fma(v91, t153, t162);
f32 t164 = v94 - t160;
f32 t165 = __builtin_elementwise_fma(v95, t155, t163);
f32 t166 = v91 * t165;
f32 t167 = v95 * t165;
f32 t168 = t153 - t166;
f32 t169 = t155 - t167;
f32 t170 = __builtin_fabsf(t161 - t168);
f32 t171 = v92 * t165;
f32 t172 = t154 - t171;
f32 t173 = v92 * t158;
f32 t174 = v93 - t173;
f32 t175 = __builtin_fabsf(t174 - t172);
f32 t176 = __builtin_fabsf(t164 - t169);
if (((t170 < 0.0078125f) ? t175 < 0.0078125f : 0) ? t176 < 0.0078125f : 0) {
goto tail6;
} else {
m59 = t174;
m60 = t169;
m61 = t161;
m62 = t166;
goto tail5;
}
tail6:;
{
At<u8>((void*)t111, 0x2E) = 0x1;
}
m77 = v82;
m92 = 0x1;
m78 = v84;
m83 = v81;
m87 = t176;
m88 = t174;
m89 = t169;
m90 = t161;
m91 = t166;
goto tail8;
}
tail5:;
{
f32 v96 = At<f32>((void*)t111, 0x28);
At<u8>((void*)t111, 0x14) = 0x0;
f32 t177 = v96 - f0;
At<f32>((void*)t111, 0x28) = t177;
f32 t178 = t177 + -0.0078125f;
f32 m63;
u64 m72;
f32 m64;
f32 m66;
f32 m67;
f32 m68;
f32 m69;
f32 m70;
f32 m71;
if (!(t178 <= 0.0f)) {
At<u8>((void*)t111, 0x2E) = 0x0;
m63 = v82;
m72 = 0x0;
m64 = v84;
m66 = v81;
m67 = t178;
m68 = m59;
m69 = m60;
m70 = m61;
m71 = m62;
} else {
At<u8>((void*)t111, 0x2E) = 0x0;
u64 v97 = self->mUnk60;
f32 v98 = At<f32>((void*)t103, 0x8);
u64 t179 = (u64)(v97 + l11);
u64 v99 = At<u64>((void*)t179, 0x8);
u64 v100 = (u64)(s32)At<u32>((void*)t179, 0x4);
u64 v101 = (u64)(s16)At<u16>((void*)v99, 0x86);
At<f32>((void*)t111, 0x28) = v98;
u64 t180 = (u64)(v99 + v101);
u64 v102 = At<u64>((void*)t111, -0x3C);
u32 v103 = At<u32>((void*)t111, -0x34);
u64 t181 = (u64)(t180 + (u64)(s64)(s32)(u32)v100 * (u64)(s64)(s32)0xCu);
At<u32>((void*)t143, 0x8) = v103;
At<u64>((void*)t143, 0x0) = v102;
At<u8>((void*)t111, 0x14) = 0x1;
f32 v104 = At<f32>((void*)t181, 0x4);
f32 v105 = At<f32>((void*)t103, 0x0);
f32 v106 = At<f32>((void*)t103, 0x4);
At<u8>((void*)t111, 0x2C) = 0x1;
f32 v107 = At<f32>((void*)v37, 0x48);
f32 v108 = At<f32>((void*)v37, 0x4C);
f32 v109 = At<f32>((void*)v37, 0x50);
f32 t182 = v104 * v105;
f32 t183 = v104 * v106;
f32 t184 = t182 * v107;
f32 t185 = t182 * v108;
f32 t186 = t182 * v109;
f32 t187 = v84 + t184;
f32 t188 = v81 + t185;
f32 t189 = v82 + t186;
At<f32>((void*)t111, -0x30) = t187;
At<f32>((void*)t111, -0x2C) = t188;
At<f32>((void*)t111, -0x28) = t189;
f32 v110 = At<f32>((void*)v37, 0x50);
f32 v111 = At<f32>((void*)v37, 0x48);
f32 v112 = At<f32>((void*)v37, 0x4C);
f32 t190 = t183 * v112;
f32 t191 = t183 * v111;
f32 t192 = t183 * v110;
f32 t193 = v81 - t190;
f32 t194 = v84 - t191;
f32 t195 = v82 - t192;
At<f32>((void*)t111, -0x20) = t193;
At<f32>((void*)t111, -0x24) = t194;
At<f32>((void*)t111, -0x1C) = t195;
m63 = t195;
m72 = t181;
m64 = t194;
m66 = t193;
m67 = t192;
m68 = t191;
m69 = t190;
m70 = v110;
m71 = t188;
}
m77 = m63;
m92 = m72;
m78 = m64;
m83 = m66;
m87 = m67;
m88 = m68;
m89 = m69;
m90 = m70;
m91 = m71;
}
tail8:;
u64 v113 = At<u64>(frame, 0x10);
m118 = v113;
m97 = vsetq_lane_f32(m77, vdupq_n_f32(0), 0);
m99 = m43;
m114 = m92;
m121 = (u64)v87;
m98 = m78;
m104 = m83;
m108 = m87;
m109 = m88;
m110 = m89;
m111 = m90;
m112 = m91;
goto tail1;
}
}
}
tail1:;
{
u64 v114 = (u64)(s32)At<u32>((void*)m118, 0x34);
if ((s64)(u64)((u64)l12 + 0x1) < (s64)v114) {
v4f nl6 = m97;
v4f nl7 = m99;
u64 nl8 = m114;
u64 nl9 = m118;
u64 nl10 = m121;
u64 nl11 = (u64)((u64)l11 + 0x10);
u64 nl12 = (u64)((u64)l12 + 0x1);
u64 nl13 = (u64)((u64)l13 + 0x50);
u64 nl14 = (u64)((u64)l14 + 0x88);
l6 = nl6;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
} else {
u64 v115 = self->mUnk68;
m154 = v115;
m129 = m97;
m130 = vsetq_lane_f32(m98, vdupq_n_f32(0), 0);
m138 = vsetq_lane_f32(m104, vdupq_n_f32(0), 0);
m147 = vsetq_lane_f32(m108, vdupq_n_f32(0), 0);
m150 = vsetq_lane_f32(m109, vdupq_n_f32(0), 0);
m151 = vsetq_lane_f32(m110, vdupq_n_f32(0), 0);
m152 = vsetq_lane_f32(m111, vdupq_n_f32(0), 0);
m153 = m112;
m159 = m118;
m167 = v114;
m162 = m121;
goto tail0;
}
}
}
m262 = l10;
goto tail10;
}
tail0:;
{
u64 v116 = At<u64>((void*)m154, 0x8);
u64 m189;
if (v116 == 0) {
m189 = m167;
} else {
u64 v117 = At<u64>((void*)v116, 0x0);
u64 v118 = At<u64>((void*)v117, 0x10);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v118)(v116, m154, vgetq_lane_f32(m129, 0), vgetq_lane_f32(m130, 0), vgetq_lane_f32(m138, 0), vgetq_lane_f32(m147, 0), vgetq_lane_f32(m150, 0), vgetq_lane_f32(m151, 0), vgetq_lane_f32(m152, 0), m153);
u32 v119 = At<u32>((void*)m159, 0x34);
m189 = (u64)v119;
}
if (!((s32)(u32)m189 < (s32)0x1u)) {
u64 l15 = 0x85;
u64 l16 = 0x0;
u64 l17 = 0x0;
for (;;) {
u64 v120 = self->mUnk60;
u64 t196 = (u64)((u8*)v120) + l16;
u32 v121 = (u32)At<u8>((void*)t196, 0x0);
if (!(((v121 >> 3) & 1) == 0)) {
u64 v122 = self->mUnk68;
u64 v123 = At<u64>((void*)v122, 0x88);
u64 t197 = (u64)(v123 + l15);
u32 v124 = (u32)At<u8>((void*)t197, -0x5);
u32 m191;
if (v124 != 0) {
u32 v125 = (u32)At<u8>((void*)t197, -0x4);
At<u8>((void*)t197, -0x1) = (u8)v125;
At<u8>((void*)t197, -0x3) = (u8)v125;
m191 = v125;
} else {
u32 v126 = (u32)At<u8>((void*)t197, -0x3);
m191 = v126;
}
if (!(m191 == 0)) {
u32 v127 = (u32)At<u8>((void*)t197, -0x1D);
if (!(v127 == 0)) {
f32 v128 = At<f32>((void*)t197, -0x49);
f32 v129 = At<f32>((void*)t197, -0x6D);
f32 t198 = v128 - v129;
f32 v130 = At<f32>((void*)t197, -0x45);
f32 v131 = At<f32>((void*)t197, -0x69);
f32 v132 = At<f32>((void*)t197, -0x65);
u32 v133 = (u32)At<u8>((void*)t197, 0x0);
f32 t199 = v130 - v131;
f32 v134 = At<f32>((void*)t197, -0x41);
f32 t200 = v134 - v132;
f32 v135 = At<f32>((void*)v37, 0x48);
f32 v136 = At<f32>((void*)v37, 0x4C);
f32 t201 = t199 * v136;
f32 v137 = At<f32>((void*)v37, 0x50);
f32 t202 = __builtin_elementwise_fma(t198, v135, t201);
f32 t203 = __builtin_elementwise_fma(t200, v137, t202);
At<f32>((void*)t197, -0x2D) = t203;
if (v133 != 0) {
At<f32>((void*)t197, -0x31) = t203;  // cold
}
}
At<u8>((void*)t197, -0x1) = 0x1;
}
u32 v138 = (u32)At<u8>((void*)t197, -0x2);
if ((v124 != 0x0u) ? v138 == 0x0u : 0) {
At<u8>((void*)t197, -0x1) = 0x0;  // cold
At<u8>((void*)t197, -0x1D) = 0x0;  // cold
}
}
u64 v139 = (u64)(s32)At<u32>((void*)m159, 0x34);
if ((s64)(u64)((u64)l17 + 0x1) < (s64)v139) {
u64 nl15 = (u64)((u64)l15 + 0x88);
u64 nl16 = (u64)((u64)l16 + 0x10);
u64 nl17 = (u64)((u64)l17 + 0x1);
l15 = nl15;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
m262 = m162;
}
tail10:;
u64 v140 = self->mUnk48;
u32 v141 = At<u32>((void*)v140, 0x34);
if ((s32)v141 < (s32)0x1u) {
m656 = m262;
goto brk0;
} else {
u64 v142 = At<u64>(frame, 0x28);
u64 m310;
u64 l18 = m262;
u64 l19 = 0x0;
u64 l20 = 0x0;
u64 l21 = 0x0;
u64 l22 = 0x54;
u64 l23 = (u64)v141;
for (;;) {
u64 v143 = self->mUnk60;
u64 t204 = (u64)(v143 + l19);
u32 v144 = (u32)At<u8>((void*)t204, 0x0);
u64 m298;
u64 m297;
if (((v144 >> 3) & 1) == 0) {
m298 = l23;
m297 = l18;
} else {
u64 v145 = self->mUnk68;
u64 v146 = At<u64>((void*)v145, 0x88);
u64 t205 = (u64)(v146 + l22);
u64 v147 = At<u64>((void*)v140, 0x38);
u64 t206 = (u64)(t205 - 0x54ull);
u64 t207 = (u64)(v147 + l20);
bool r4 = Fn_Init203ED8(t207, self, t204, t206);
if (!r4) {
At<u8>((void*)t205, 0x30) = 0x0;  // cold
}
u64 v148 = At<u64>((void*)t204, 0x8);
u64 v149 = (u64)(s16)At<u16>((void*)v148, 0x86);
f32 v150 = At<f32>((void*)t207, 0x2C);
f32 v151 = At<f32>((void*)t207, 0x30);
f32 t208 = v150 * f0;
u64 t209 = (u64)(v148 + v149);
u64 v152 = (u64)(s32)At<u32>((void*)t204, 0x4);
f32 t210 = t208 + -1.0f;
u64 t211 = (u64)(t209 + (u64)(s64)(s32)(u32)v152 * (u64)(s64)(s32)0xCu);
f32 v153 = At<f32>((void*)t211, 0x4);
f32 t212 = (t210 >= 0.0f) ? 1.0f : t208;
f32 t213 = v151 * v153;
f32 t214 = t213 * f0;
f32 v154 = At<f32>((void*)t205, 0x0);
f32 v155 = At<f32>((void*)t205, 0x4);
f32 t215 = v155 - v154;
f32 t216 = t215 * t212;
f32 t217 = __builtin_fabsf(t216);
f32 m269;
if (t217 > t214) {
f32 t218 = t214 / t217;  // cold
f32 t219 = t216 * t218;  // cold
m269 = t219;  // cold
} else {
m269 = t216;
}
f32 t220 = v154 + m269;
At<f32>((void*)t205, 0x0) = t220;
u64 v156 = self->mUnk68;
f32 v157 = At<f32>((void*)v156, 0x24);
f32 v158 = At<f32>((void*)v156, 0x34);
f32 v159 = At<f32>((void*)v156, 0x44);
u32 v160 = (u32)At<u8>((void*)t205, 0x24);
At<f32>((void*)t205, 0x18) = v157;
At<f32>((void*)t205, 0x1C) = v158;
At<f32>((void*)t205, 0x20) = v159;
if (!(v160 != 0)) {
At<u8>((void*)t205, 0x24) = 0x1;
}
u32 v161 = At<u32>((void*)t207, 0xC);
if (!((u32)(v161 + 0x1u) == 0)) {
u64 v162 = At<u64>(frame, 0x28);
u64 t221 = (u64)(((u64)v161 >> 21) & 0x7);
u32 v163 = (u32)At<u16>((void*)v162, 0x16);
u64 t222 = (u64)((u64)((u64)v142 + 0x30) + (u64)v163);
u64 t223 = (u64)&((u64*)(t222))[t221];
u64 v164 = At<u64>((void*)t223, 0x0);
if (!(v164 == 0)) {
f32 v165 = At<f32>((void*)t205, -0x48);
f32 v166 = At<f32>((void*)t205, -0x44);
u64 t224 = (u64)((u64)v161 & 0x3Full);
u64 t225 = (u64)&((u64*)(v164))[t224];
u64 v167 = At<u64>((void*)t225, 0x0);
f32 t226 = t220 * 0.0f;
f32 v168 = At<f32>((void*)t205, -0x40);
u32 t227 = (u32)((v161 >> 6) & 0x3FF);
f32 t228 = t220 + v166;
u64 t229 = (u64)&((f32*)(v167))[(u64)(u32)t227];
f32 t230 = t226 + v165;
At<f32>((void*)t229, 0x8) = t228;
f32 t231 = t226 + v168;
At<f32>((void*)t229, 0x4) = t230;
At<f32>((void*)t229, 0xC) = t231;
}
}
u32 v169 = At<u32>((void*)v140, 0x34);
u32 v170 = At<u32>(frame, 0x1C);
m298 = (u64)v169;
m297 = (u64)v170;
}
if ((s64)(u64)((u64)l21 + 0x1) < (s64)(u64)(s32)(u32)m298) {
u64 nl18 = m297;
u64 nl19 = (u64)((u64)l19 + 0x10);
u64 nl20 = (u64)((u64)l20 + 0x50);
u64 nl21 = (u64)((u64)l21 + 0x1);
u64 nl22 = (u64)((u64)l22 + 0x88);
u64 nl23 = m298;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
l23 = nl23;
continue;
} else {
m310 = m297;
break;
}
}
m656 = m310;
goto brk0;
}
}
} else {
if ((s64)(u64)((u64)l5 + 0x1) < (s64)t0) {
u64 nl4 = (u64)((u64)l4 + 0x10);
u64 nl5 = (u64)((u64)l5 + 0x1);
l4 = nl4;
l5 = nl5;
continue;
} else {
if (l2) {
u64 v171 = At<u64>(frame, 0x28);
u32 v172 = (u32)At<u16>((void*)v171, 0x16);
u64 t232 = (u64)(v171 + (u64)v172);
u64 v173 = (u64)(s16)At<u16>((void*)t232, 0x28);
u32 v174 = (u32)At<u8>((void*)t232, 0x25);
u64 t233 = (u64)(t232 + v173);
u64 v175 = At<u64>((void*)t233, 0x10);
u64 v176 = At<u64>((void*)v175, 0x0);
u64 v177 = At<u64>((void*)v175, 0x8);
u64 v178 = At<u64>((void*)v175, 0x10);
u64 v179 = At<u64>((void*)v175, 0x18);
f32 v180 = At<f32>((void*)v175, 0x30);
f32 v181 = At<f32>((void*)v175, 0x34);
f32 v182 = At<f32>((void*)v175, 0x38);
f32 t234 = v181 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v178), vcreate_u64(v179))), 1);
f32 t235 = v180 * __builtin_bit_cast(f32, (u32)v178);
f32 t236 = v180 * __builtin_bit_cast(f32, (u32)v176);
f32 t237 = v181 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v176), vcreate_u64(v177))), 1);
f32 t238 = v182 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v176), vcreate_u64(v177))), 2);
v4f t239 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t235, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v178), vcreate_u64(v179))), 0);
v4f t240 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t236, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v176), vcreate_u64(v177))), 0);
v4f t241 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t234, vdupq_n_f32(0), 0), 0), t239, 1);
f32 t242 = v182 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v178), vcreate_u64(v179))), 2);
v4f t243 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t237, vdupq_n_f32(0), 0), 0), t240, 1);
v4f t244 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t242, vdupq_n_f32(0), 0), 0), t241, 2);
v4f t245 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t238, vdupq_n_f32(0), 0), 0), t243, 2);
u64 v183 = At<u64>((void*)v175, 0x20);
u64 v184 = At<u64>((void*)v175, 0x28);
u64 v185 = self->mUnk68;
f32 t246 = v180 * __builtin_bit_cast(f32, (u32)v183);
f32 t247 = v182 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v183), vcreate_u64(v184))), 2);
v4f t248 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t246, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v183), vcreate_u64(v184))), 0);
f32 t249 = v181 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v183), vcreate_u64(v184))), 1);
v4f t250 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t249, vdupq_n_f32(0), 0), 0), t248, 1);
v4f t251 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t247, vdupq_n_f32(0), 0), 0), t250, 2);
v4f m330;
v4f m313;
v4f m314;
u64 m331;
v4f m329;
if (v174 == 0) {
m330 = t251;
m313 = t245;
m314 = t244;
m331 = t233;
m329 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v176), vcreate_u64(v177)));
} else {
u64 v186 = (u64)(s16)At<u16>((void*)t233, 0x2C);
v4f t252 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v176), vcreate_u64(v177))), 3);
v4f t253 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v178), vcreate_u64(v179))), 3);
u64 t254 = (u64)(t232 + v186);
f32 v187 = At<f32>((void*)t254, 0x8);
f32 v188 = At<f32>((void*)t254, 0xC);
f32 v189 = At<f32>((void*)t254, 0x0);
f32 v190 = At<f32>((void*)t254, 0x4);
f32 v191 = At<f32>((void*)t254, 0x18);
u64 t255 = (u64)(t254 + 0x1Cull);
f32 t256 = v190 + v190;
f32 t257 = v188 + v188;
f32 t258 = v187 + v187;
f32 t259 = v190 * t256;
f32 t260 = v189 * t257;
f32 t261 = v188 * t257;
f32 t262 = v189 * t256;
f32 t263 = v187 * t258;
f32 t264 = t256 * v187;
f32 t265 = v189 * t258;
f32 t266 = t256 * v188;
f32 t267 = t258 * v188;
f32 v192 = At<f32>((void*)t254, 0x10);
f32 v193 = At<f32>((void*)t254, 0x14);
f32 t268 = 1.0f - t259;
f32 t269 = 1.0f - t263;
f32 t270 = t264 - t260;
f32 t271 = t264 + t260;
f32 t272 = t262 + t267;
f32 t273 = t267 - t262;
f32 t274 = t269 - t261;
f32 t275 = t268 - t261;
f32 t276 = v193 * t270;
f32 t277 = t266 - t265;
f32 t278 = t266 + t265;
f32 t279 = v192 * t271;
f32 t280 = t268 - t263;
f32 t281 = v192 * t274;
f32 t282 = v193 * t275;
f32 t283 = t278 * v191;
f32 t284 = v192 * t277;
f32 t285 = t272 * v193;
v4f t286 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t276, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t281, vdupq_n_f32(0), 0), 1);
v4f t287 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t282, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t279, vdupq_n_f32(0), 0), 1);
v4f t288 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t285, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t284, vdupq_n_f32(0), 0), 1);
v4f t289 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t283, vdupq_n_f32(0), 0), 0), t286, 2);
f32 t290 = t273 * v191;
v4f t291 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t290, vdupq_n_f32(0), 0), 0), t287, 2);
f32 t292 = t280 * v191;
f32 v194 = At<f32>((void*)t255, 0x0);
v4f t293 = vsetq_lane_f32(v194, t289, 3);
u64 t294 = (u64)(t254 + 0x20ull);
u64 t295 = (u64)(t254 + 0x24ull);
v4f t296 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t292, vdupq_n_f32(0), 0), 0), t288, 2);
f32 v195 = At<f32>((void*)t294, 0x0);
v4f t297 = vsetq_lane_f32(v195, t291, 3);
v4f t298 = vsetq_lane_f32(vgetq_lane_f32(t252, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t299 = vsetq_lane_f32(vgetq_lane_f32(t253, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t300 = vmulq_laneq_f32(t293, t240, 0);
v4f t301 = vfmaq_laneq_f32(t300, t297, t243, 1);
f32 v196 = At<f32>((void*)t295, 0x0);
v4f t302 = vsetq_lane_f32(v196, t296, 3);
v4f t303 = vfmaq_laneq_f32(t301, t302, t245, 2);
v4f t304 = vmulq_laneq_f32(t293, t239, 0);
v4f t305 = vfmaq_laneq_f32(t304, t297, t241, 1);
v4f t306 = vfmaq_laneq_f32(t305, t302, t244, 2);
v4f t307 = vaddq_f32(t298, t303);
v4f t308 = vmulq_laneq_f32(t293, t248, 0);
v4f t309 = vfmaq_laneq_f32(t308, t297, t250, 1);
v4f t310 = vaddq_f32(t299, t306);
v4f t311 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v183), vcreate_u64(v184))), 3);
v4f t312 = vsetq_lane_f32(vgetq_lane_f32(t311, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t313 = vfmaq_laneq_f32(t309, t302, t251, 2);
v4f t314 = vaddq_f32(t312, t313);
m330 = t314;
m313 = t307;
m314 = t310;
m331 = t294;
m329 = t312;
}
u32 t315 = __builtin_bit_cast(u32, vgetq_lane_f32(m330, 1));
At<u64>((void*)v185, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m313), 0);
At<u64>((void*)v185, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m313), 1);
v4f t316 = vcombine_f32(vzip2_f32(vget_low_f32(m313), vget_low_f32(m314)), vdup_n_f32(0));
At<u64>((void*)v185, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m314), 0);
At<u64>((void*)v185, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m314), 1);
v4f t317 = vcombine_f32(vmul_f32(vget_low_f32(t316), vget_low_f32(t316)), vdup_n_f32(0));
f64 t318 = __builtin_bit_cast(f64, (u64)t315);
At<u64>((void*)v185, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m330), 0);
At<u64>((void*)v185, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m330), 1);
At<u32>(frame, 0x1C) = v2;
v4f t319 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t318, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t316), 1));
v4f t320 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t318, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t318, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t321 = vcombine_f32(vget_low_f32(vaddq_f32(t320, t317)), vdup_n_f32(0));
v4f t322 = vcombine_f32(vpadd_f32(vget_low_f32(t321), vget_low_f32(t321)), vdup_n_f32(0));
v4f t323 = vcombine_f32(vrsqrte_f32(vget_low_f32(t322)), vdup_n_f32(0));
v4f t324 = vcombine_f32(vmul_f32(vget_low_f32(t323), vget_low_f32(t323)), vdup_n_f32(0));
v4f t325 = vcombine_f32(vrsqrts_f32(vget_low_f32(t322), vget_low_f32(t324)), vdup_n_f32(0));
v4f t326 = vcombine_f32(vmul_f32(vget_low_f32(t323), vget_low_f32(t325)), vdup_n_f32(0));
v4f t327 = vcombine_f32(vmul_f32(vget_low_f32(t326), vget_low_f32(t326)), vdup_n_f32(0));
v4f t328 = vcombine_f32(vrsqrts_f32(vget_low_f32(t322), vget_low_f32(t327)), vdup_n_f32(0));
v4f t329 = vcombine_f32(vmul_f32(vget_low_f32(t326), vget_low_f32(t328)), vdup_n_f32(0));
v4f t330 = vmulxq_laneq_f32(t319, t329, 0);
At<f64>((void*)v185, 0x48) = vgetq_lane_f64(vreinterpretq_f64_f32(t330), 0);
At<f32>((void*)v185, 0x50) = vgetq_lane_f32(t330, 2);
u64 v197 = self->mUnk48;
u64 v198 = self->mUnk68;
u32 v199 = At<u32>((void*)v197, 0x34);
u64 m467;
v4f m442;
v4f m443;
v4f m451;
v4f m460;
v4f m463;
v4f m464;
v4f m465;
f32 m466;
u64 m472;
u64 m480;
u64 m475;
u64 m575;
if ((s32)v199 < (s32)0x1u) {
m467 = v198;  // cold
m442 = t330;  // cold
m443 = t329;  // cold
m451 = t326;  // cold
m460 = t327;  // cold
m463 = m329;  // cold
m464 = m330;  // cold
m465 = t239;  // cold
m466 = __builtin_bit_cast(f32, (u32)v183);  // cold
m472 = v197;  // cold
m480 = (u64)v199;  // cold
m475 = (u64)v2;  // cold
goto tail11;  // cold
}
{
u64 v200 = At<u64>(frame, 0x28);
At<void*>(frame, 0x8) = (u8*)v200 + 0x30;
At<u64>(frame, 0x10) = v197;
v4f l24 = t330;
v4f l25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
u64 l26 = m331;
u64 l27 = v197;
u64 l28 = (u64)v2;
u64 l29 = 0x0;
u64 l30 = 0x0;
u64 l31 = 0x1C;
u64 l32 = 0x54;
for (;;) {
u64 v201 = self->mUnk60;
u64 t331 = (u64)((u8*)v201) + l29;
u32 v202 = (u32)At<u8>((void*)t331, 0x0);
u64 m431;
v4f m410;
v4f m412;
u64 m427;
u64 m434;
f32 m411;
f32 m417;
f32 m421;
f32 m422;
f32 m423;
f32 m424;
f32 m425;
if (((v202 >> 3) & 1) == 0) {
m431 = l27;
m410 = l24;
m412 = l25;
m427 = l26;
m434 = l28;
m411 = JUNK_S(1);
m417 = JUNK_S(2);
m421 = JUNK_S(3);
m422 = JUNK_S(4);
m423 = JUNK_S(5);
m424 = JUNK_S(6);
m425 = JUNK_S(7);
goto tail12;
} else {
u64 v203 = At<u64>((void*)l27, 0x38);
u64 t332 = (u64)(v203 + l31);
u32 v204 = At<u32>((void*)t332, -0xC);
if ((u32)(v204 + 0x1u) == 0) {
break;
} else {
u64 v205 = At<u64>(frame, 0x28);
u64 t333 = (u64)(((u64)v204 >> 21) & 0x7);
u64 v206 = At<u64>(frame, 0x8);
u32 v207 = (u32)At<u16>((void*)v205, 0x16);
u64 t334 = (u64)(v206 + (u64)v207);
u64 t335 = (u64)&((u64*)(t334))[t333];
u64 v208 = At<u64>((void*)t335, 0x0);
if (v208 == 0) {
break;
} else {
u64 t336 = (u64)((u64)v204 & 0x3Full);
u32 t337 = (u32)((v204 >> 6) & 0x3FF);
u64 t338 = (u64)&((u64*)(v208))[t336];
u64 v209 = At<u64>((void*)t338, 0x0);
u64 v210 = self->mUnk68;
u64 t339 = (u64)&((u64*)(v209))[(u64)(u32)t337];
u64 v211 = At<u64>((void*)v210, 0x88);
f32 v212 = At<f32>((void*)t339, 0x10);
f32 v213 = At<f32>((void*)t339, 0x20);
f32 v214 = At<f32>((void*)t339, 0x30);
u64 t340 = (u64)(v211 + l32);
u64 t341 = (u64)(t340 - 0x4Cull);
At<f32>((void*)t340, -0x48) = v212;
At<f32>((void*)t340, -0x44) = v213;
At<f32>((void*)t340, -0x40) = v214;
u64 v215 = At<u64>((void*)v198, 0x18);
u64 v216 = At<u64>((void*)v198, 0x20);
u64 v217 = At<u64>((void*)v198, 0x28);
u64 v218 = At<u64>((void*)v198, 0x30);
u64 v219 = At<u64>((void*)v198, 0x38);
u64 v220 = At<u64>((void*)v198, 0x40);
f64 v221 = At<f64>((void*)t340, -0x48);
At<u8>((void*)t340, 0x31) = 0x0;
At<u8>((void*)t340, 0x2C) = 0x0;
v4f t342 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v215), vcreate_u64(v216))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v219), vcreate_u64(v220))));
v4f t343 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v217), vcreate_u64(v218))), l25);
v4f t344 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v215), vcreate_u64(v216))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v219), vcreate_u64(v220))));
v4f t345 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v217), vcreate_u64(v218))), l25);
v4f t346 = vzip1q_f32(t342, t343);
v4f t347 = vzip2q_f32(t342, t343);
v4f t348 = vzip1q_f32(t344, t345);
v4f t349 = vzip2q_f32(t344, t345);
v4f t350 = vmulq_laneq_f32(t346, vreinterpretq_f32_f64(vsetq_lane_f64(v221, vdupq_n_f64(0), 0)), 0);
v4f t351 = vfmaq_laneq_f32(t350, t347, vreinterpretq_f32_f64(vsetq_lane_f64(v221, vdupq_n_f64(0), 0)), 1);
v4f t352 = vfmaq_laneq_f32(t351, t348, vsetq_lane_f32(v214, vdupq_n_f32(0), 0), 0);
v4f t353 = vaddq_f32(t349, t352);
At<f32>((void*)t341, 0x0) = vgetq_lane_f32(t353, 2);
u32 v222 = (u32)At<u8>((void*)t340, 0x30);
At<f64>((void*)t340, -0x54) = vgetq_lane_f64(vreinterpretq_f64_f32(t353), 0);
u32 m360;
v4f m344;
v4f m356;
if (v222 == 0) {
m344 = l25;
goto tail13;
}
{
u32 v223 = (u32)At<u8>((void*)t340, 0x24);
if (!(v223 == 0)) {
f32 v224 = At<f32>((void*)v198, 0x24);
f32 v225 = At<f32>((void*)v198, 0x34);
f32 v226 = At<f32>((void*)t340, 0x18);
f32 v227 = At<f32>((void*)t340, 0x1C);
f32 t354 = v224 - v226;
f32 t355 = v225 - v227;
f32 v228 = At<f32>((void*)t340, 0x20);
f32 v229 = At<f32>((void*)v198, 0x44);
f32 v230 = At<f32>((void*)v198, 0x48);
f32 t356 = v229 - v228;
f32 v231 = At<f32>((void*)v198, 0x4C);
f32 v232 = At<f32>((void*)v198, 0x50);
f32 t357 = t355 * v231;
f32 t358 = __builtin_elementwise_fma(v230, t354, t357);
f32 v233 = At<f32>((void*)t332, 0xC);
f32 t359 = __builtin_elementwise_fma(v232, t356, t358);
if (t359 > v233) {
At<u32>((void*)t340, 0x28) = 0x0;  // cold
At<u8>((void*)t340, 0x2C) = 0x0;  // cold
At<u8>((void*)t340, 0x31) = 0x1;  // cold
At<u8>((void*)t340, 0x2E) = 0x0;  // cold
At<u8>((void*)t340, 0x30) = 0x0;  // cold
At<u64>((void*)t340, 0x0) = 0x0;  // cold
At<u8>((void*)t340, 0x24) = 0x0;  // cold
At<u8>((void*)t340, 0x14) = 0x0;  // cold
} else {
f32 v234 = At<f32>((void*)t340, 0x0);
f32 v235 = At<f32>((void*)t340, 0x4);
f32 t360 = v234 - t359;
f32 t361 = v235 - t359;
At<f32>((void*)t340, 0x0) = t360;
At<f32>((void*)t340, 0x4) = t361;
}
}
u64 v236 = self->mUnk60;
u64 t362 = (u64)(t332 - 0x1Cull);
u64 t363 = (u64)(v236 + l29);
bool r5 = Fn_Init203ED8(t362, self, t363, (u64)((u64)t340 - 0x54));
if (!r5) {
At<u8>((void*)t340, 0x30) = 0x0;  // cold
m344 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
goto tail13;  // cold
}
u32 v237 = (u32)At<u8>((void*)t340, 0x30);
if (v237 == 0) {
m344 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
goto tail13;
}
u32 v238 = (u32)At<u8>((void*)t340, 0x14);
m360 = v238;
m356 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
goto tail15;
}
tail13:;
{
f32 v239 = At<f32>((void*)t332, 0x18);
if (!(v239 > 0.0f)) {
u64 t364 = (u64)((u8*)v211) + l32;  // cold
At<u32>((void*)t364, 0x0) = 0x0;  // cold
} else {
f32 t365 = f0 / v239;
f32 t366 = t365 + -1.0f;
f32 t367 = 1.0f - t365;
u64 t368 = (u64)((u8*)v211) + l32;
f32 v240 = At<f32>((void*)t368, 0x0);
f32 t369 = (t366 >= 0.0f) ? 0.0f : t367;
f32 t370 = t369 * v240;
u64 t371 = (u64)((u8*)v211) + l32;
At<f32>((void*)t371, 0x0) = t370;
}
At<u8>((void*)t340, 0x14) = 0x0;
m360 = 0x0;
m356 = m344;
}
tail15:;
f32 v241 = At<f32>((void*)v198, 0x34);
u64 t372 = (u64)(t340 + 0x8ull);
f32 v242 = At<f32>((void*)t340, -0x50);
f32 v243 = At<f32>((void*)t340, -0x4C);
f32 t373 = v242 - v241;
f32 v244 = At<f32>((void*)v198, 0x24);
f32 v245 = At<f32>((void*)t340, -0x54);
f32 t374 = v245 - v244;
f32 v246 = At<f32>((void*)v198, 0x44);
f32 v247 = At<f32>((void*)v198, 0x48);
u32 v248 = At<u32>(frame, 0x1C);
f32 v249 = At<f32>((void*)v198, 0x4C);
f32 v250 = At<f32>((void*)v198, 0x50);
f32 t375 = t373 * v249;
f32 t376 = v243 - v246;
f32 t377 = __builtin_elementwise_fma(t374, v247, t375);
f32 t378 = __builtin_elementwise_fma(t376, v250, t377);
f32 t379 = v247 * t378;
f32 t380 = v249 * t378;
f32 t381 = v250 * t378;
f32 t382 = v245 - t379;
f32 t383 = v242 - t380;
f32 t384 = v243 - t381;
At<f32>((void*)t340, -0x3C) = t382;
At<f32>((void*)t340, -0x38) = t383;
At<f32>((void*)t340, -0x34) = t384;
f32 m390;
u64 m405;
f32 m391;
f32 m396;
f32 m400;
f32 m372;
f32 m401;
f32 m373;
f32 m402;
f32 m374;
f32 m403;
f32 m375;
f32 m404;
if (m360 == 0) {
m372 = t382;
m373 = t384;
m374 = t381;
m375 = v249;
goto tail16;
}
{
f32 v251 = At<f32>((void*)t372, 0x0);
f32 v252 = At<f32>((void*)v198, 0x48);
f32 v253 = At<f32>((void*)v198, 0x4C);
f32 v254 = At<f32>((void*)t340, 0xC);
f32 v255 = At<f32>((void*)t340, 0x10);
f32 t385 = v253 * v254;
f32 v256 = At<f32>((void*)v198, 0x50);
f32 t386 = __builtin_elementwise_fma(v252, v251, t385);
f32 t387 = __builtin_elementwise_fma(v256, v255, t386);
f32 t388 = v252 * t387;
f32 t389 = v256 * t387;
f32 t390 = v251 - t388;
f32 t391 = t383 * v253;
f32 t392 = __builtin_elementwise_fma(v252, t382, t391);
f32 t393 = v255 - t389;
f32 t394 = __builtin_elementwise_fma(v256, t384, t392);
f32 t395 = v252 * t394;
f32 t396 = v256 * t394;
f32 t397 = t382 - t395;
f32 t398 = t384 - t396;
f32 t399 = __builtin_fabsf(t390 - t397);
f32 t400 = v253 * t394;
f32 t401 = t383 - t400;
f32 t402 = v253 * t387;
f32 t403 = v254 - t402;
f32 t404 = __builtin_fabsf(t403 - t401);
f32 t405 = __builtin_fabsf(t393 - t398);
if (((t399 < 0.0078125f) ? t404 < 0.0078125f : 0) ? t405 < 0.0078125f : 0) {
goto tail17;
} else {
m372 = t403;
m373 = t398;
m374 = t390;
m375 = t395;
goto tail16;
}
tail17:;
{
At<u8>((void*)t340, 0x2E) = 0x1;
}
m390 = v243;
m405 = 0x1;
m391 = v245;
m396 = v242;
m400 = t405;
m401 = t403;
m402 = t398;
m403 = t390;
m404 = t395;
goto tail19;
}
tail16:;
{
f32 v257 = At<f32>((void*)t340, 0x28);
At<u8>((void*)t340, 0x14) = 0x0;
f32 t406 = v257 - f0;
At<f32>((void*)t340, 0x28) = t406;
f32 t407 = t406 + -0.0078125f;
f32 m376;
u64 m385;
f32 m377;
f32 m379;
f32 m380;
f32 m381;
f32 m382;
f32 m383;
f32 m384;
if (!(t407 <= 0.0f)) {
At<u8>((void*)t340, 0x2E) = 0x0;
m376 = v243;
m385 = 0x0;
m377 = v245;
m379 = v242;
m380 = t407;
m381 = m372;
m382 = m373;
m383 = m374;
m384 = m375;
} else {
At<u8>((void*)t340, 0x2E) = 0x0;
u64 v258 = self->mUnk60;
f32 v259 = At<f32>((void*)t332, 0x8);
u64 t408 = (u64)(v258 + l29);
u64 v260 = At<u64>((void*)t408, 0x8);
u64 v261 = (u64)(s32)At<u32>((void*)t408, 0x4);
u64 v262 = (u64)(s16)At<u16>((void*)v260, 0x86);
At<f32>((void*)t340, 0x28) = v259;
u64 t409 = (u64)(v260 + v262);
u64 v263 = At<u64>((void*)t340, -0x3C);
u32 v264 = At<u32>((void*)t340, -0x34);
u64 t410 = (u64)(t409 + (u64)(s64)(s32)(u32)v261 * (u64)(s64)(s32)0xCu);
At<u32>((void*)t372, 0x8) = v264;
At<u64>((void*)t372, 0x0) = v263;
At<u8>((void*)t340, 0x14) = 0x1;
f32 v265 = At<f32>((void*)t410, 0x4);
f32 v266 = At<f32>((void*)t332, 0x0);
f32 v267 = At<f32>((void*)t332, 0x4);
At<u8>((void*)t340, 0x2C) = 0x1;
f32 v268 = At<f32>((void*)v198, 0x48);
f32 v269 = At<f32>((void*)v198, 0x4C);
f32 v270 = At<f32>((void*)v198, 0x50);
f32 t411 = v265 * v266;
f32 t412 = v265 * v267;
f32 t413 = t411 * v268;
f32 t414 = t411 * v269;
f32 t415 = t411 * v270;
f32 t416 = v245 + t413;
f32 t417 = v242 + t414;
f32 t418 = v243 + t415;
At<f32>((void*)t340, -0x30) = t416;
At<f32>((void*)t340, -0x2C) = t417;
At<f32>((void*)t340, -0x28) = t418;
f32 v271 = At<f32>((void*)v198, 0x50);
f32 v272 = At<f32>((void*)v198, 0x48);
f32 v273 = At<f32>((void*)v198, 0x4C);
f32 t419 = t412 * v273;
f32 t420 = t412 * v272;
f32 t421 = t412 * v271;
f32 t422 = v242 - t419;
f32 t423 = v245 - t420;
f32 t424 = v243 - t421;
At<f32>((void*)t340, -0x20) = t422;
At<f32>((void*)t340, -0x24) = t423;
At<f32>((void*)t340, -0x1C) = t424;
m376 = t424;
m385 = t410;
m377 = t423;
m379 = t422;
m380 = t421;
m381 = t420;
m382 = t419;
m383 = v271;
m384 = t417;
}
m390 = m376;
m405 = m385;
m391 = m377;
m396 = m379;
m400 = m380;
m401 = m381;
m402 = m382;
m403 = m383;
m404 = m384;
}
tail19:;
u64 v274 = At<u64>(frame, 0x10);
m431 = v274;
m410 = vsetq_lane_f32(m390, vdupq_n_f32(0), 0);
m412 = m356;
m427 = m405;
m434 = (u64)v248;
m411 = m391;
m417 = m396;
m421 = m400;
m422 = m401;
m423 = m402;
m424 = m403;
m425 = m404;
goto tail12;
}
}
}
tail12:;
{
u64 v275 = (u64)(s32)At<u32>((void*)m431, 0x34);
if ((s64)(u64)((u64)l30 + 0x1) < (s64)v275) {
v4f nl24 = m410;
v4f nl25 = m412;
u64 nl26 = m427;
u64 nl27 = m431;
u64 nl28 = m434;
u64 nl29 = (u64)((u64)l29 + 0x10);
u64 nl30 = (u64)((u64)l30 + 0x1);
u64 nl31 = (u64)((u64)l31 + 0x50);
u64 nl32 = (u64)((u64)l32 + 0x88);
l24 = nl24;
l25 = nl25;
l26 = nl26;
l27 = nl27;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
} else {
u64 v276 = self->mUnk68;
m467 = v276;
m442 = m410;
m443 = vsetq_lane_f32(m411, vdupq_n_f32(0), 0);
m451 = vsetq_lane_f32(m417, vdupq_n_f32(0), 0);
m460 = vsetq_lane_f32(m421, vdupq_n_f32(0), 0);
m463 = vsetq_lane_f32(m422, vdupq_n_f32(0), 0);
m464 = vsetq_lane_f32(m423, vdupq_n_f32(0), 0);
m465 = vsetq_lane_f32(m424, vdupq_n_f32(0), 0);
m466 = m425;
m472 = m431;
m480 = v275;
m475 = m434;
goto tail11;
}
}
}
m575 = l28;
goto tail21;
}
tail11:;
{
u64 v277 = At<u64>((void*)m467, 0x8);
u64 m502;
if (v277 == 0) {
m502 = m480;
} else {
u64 v278 = At<u64>((void*)v277, 0x0);
u64 v279 = At<u64>((void*)v278, 0x10);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v279)(v277, m467, vgetq_lane_f32(m442, 0), vgetq_lane_f32(m443, 0), vgetq_lane_f32(m451, 0), vgetq_lane_f32(m460, 0), vgetq_lane_f32(m463, 0), vgetq_lane_f32(m464, 0), vgetq_lane_f32(m465, 0), m466);
u32 v280 = At<u32>((void*)m472, 0x34);
m502 = (u64)v280;
}
if (!((s32)(u32)m502 < (s32)0x1u)) {
u64 l33 = 0x85;
u64 l34 = 0x0;
u64 l35 = 0x0;
for (;;) {
u64 v281 = self->mUnk60;
u64 t425 = (u64)((u8*)v281) + l34;
u32 v282 = (u32)At<u8>((void*)t425, 0x0);
if (!(((v282 >> 3) & 1) == 0)) {
u64 v283 = self->mUnk68;
u64 v284 = At<u64>((void*)v283, 0x88);
u64 t426 = (u64)(v284 + l33);
u32 v285 = (u32)At<u8>((void*)t426, -0x5);
u32 m504;
if (v285 != 0) {
u32 v286 = (u32)At<u8>((void*)t426, -0x4);
At<u8>((void*)t426, -0x1) = (u8)v286;
At<u8>((void*)t426, -0x3) = (u8)v286;
m504 = v286;
} else {
u32 v287 = (u32)At<u8>((void*)t426, -0x3);
m504 = v287;
}
if (!(m504 == 0)) {
u32 v288 = (u32)At<u8>((void*)t426, -0x1D);
if (!(v288 == 0)) {
f32 v289 = At<f32>((void*)t426, -0x49);
f32 v290 = At<f32>((void*)t426, -0x6D);
f32 t427 = v289 - v290;
f32 v291 = At<f32>((void*)t426, -0x45);
f32 v292 = At<f32>((void*)t426, -0x69);
f32 v293 = At<f32>((void*)t426, -0x65);
u32 v294 = (u32)At<u8>((void*)t426, 0x0);
f32 t428 = v291 - v292;
f32 v295 = At<f32>((void*)t426, -0x41);
f32 t429 = v295 - v293;
f32 v296 = At<f32>((void*)v198, 0x48);
f32 v297 = At<f32>((void*)v198, 0x4C);
f32 t430 = t428 * v297;
f32 v298 = At<f32>((void*)v198, 0x50);
f32 t431 = __builtin_elementwise_fma(t427, v296, t430);
f32 t432 = __builtin_elementwise_fma(t429, v298, t431);
At<f32>((void*)t426, -0x2D) = t432;
if (v294 != 0) {
At<f32>((void*)t426, -0x31) = t432;  // cold
}
}
At<u8>((void*)t426, -0x1) = 0x1;
}
u32 v299 = (u32)At<u8>((void*)t426, -0x2);
if ((v285 != 0x0u) ? v299 == 0x0u : 0) {
At<u8>((void*)t426, -0x1) = 0x0;  // cold
At<u8>((void*)t426, -0x1D) = 0x0;  // cold
}
}
u64 v300 = (u64)(s32)At<u32>((void*)m472, 0x34);
if ((s64)(u64)((u64)l35 + 0x1) < (s64)v300) {
u64 nl33 = (u64)((u64)l33 + 0x88);
u64 nl34 = (u64)((u64)l34 + 0x10);
u64 nl35 = (u64)((u64)l35 + 0x1);
l33 = nl33;
l34 = nl34;
l35 = nl35;
continue;
} else {
break;
}
}
}
m575 = m475;
}
tail21:;
u64 v301 = self->mUnk48;
u32 v302 = At<u32>((void*)v301, 0x34);
if ((s32)v302 < (s32)0x1u) {
m656 = m575;
goto brk0;
} else {
u64 v303 = At<u64>(frame, 0x28);
u64 m623;
u64 l36 = m575;
u64 l37 = 0x0;
u64 l38 = 0x0;
u64 l39 = 0x0;
u64 l40 = 0x54;
u64 l41 = (u64)v302;
for (;;) {
u64 v304 = self->mUnk60;
u64 t433 = (u64)(v304 + l37);
u32 v305 = (u32)At<u8>((void*)t433, 0x0);
u64 m611;
u64 m610;
if (((v305 >> 3) & 1) == 0) {
m611 = l41;
m610 = l36;
} else {
u64 v306 = self->mUnk68;
u64 v307 = At<u64>((void*)v306, 0x88);
u64 t434 = (u64)(v307 + l40);
u64 v308 = At<u64>((void*)v301, 0x38);
u64 t435 = (u64)(t434 - 0x54ull);
u64 t436 = (u64)(v308 + l38);
bool r7 = Fn_Init203ED8(t436, self, t433, t435);
if (!r7) {
At<u8>((void*)t434, 0x30) = 0x0;  // cold
}
u64 v309 = At<u64>((void*)t433, 0x8);
u64 v310 = (u64)(s16)At<u16>((void*)v309, 0x86);
f32 v311 = At<f32>((void*)t436, 0x2C);
f32 v312 = At<f32>((void*)t436, 0x30);
f32 t437 = v311 * f0;
u64 t438 = (u64)(v309 + v310);
u64 v313 = (u64)(s32)At<u32>((void*)t433, 0x4);
f32 t439 = t437 + -1.0f;
u64 t440 = (u64)(t438 + (u64)(s64)(s32)(u32)v313 * (u64)(s64)(s32)0xCu);
f32 v314 = At<f32>((void*)t440, 0x4);
f32 t441 = (t439 >= 0.0f) ? 1.0f : t437;
f32 t442 = v312 * v314;
f32 t443 = t442 * f0;
f32 v315 = At<f32>((void*)t434, 0x0);
f32 v316 = At<f32>((void*)t434, 0x4);
f32 t444 = v316 - v315;
f32 t445 = t444 * t441;
f32 t446 = __builtin_fabsf(t445);
f32 m582;
if (t446 > t443) {
f32 t447 = t443 / t446;  // cold
f32 t448 = t445 * t447;  // cold
m582 = t448;  // cold
} else {
m582 = t445;
}
f32 t449 = v315 + m582;
At<f32>((void*)t434, 0x0) = t449;
u64 v317 = self->mUnk68;
f32 v318 = At<f32>((void*)v317, 0x24);
f32 v319 = At<f32>((void*)v317, 0x34);
f32 v320 = At<f32>((void*)v317, 0x44);
u32 v321 = (u32)At<u8>((void*)t434, 0x24);
At<f32>((void*)t434, 0x18) = v318;
At<f32>((void*)t434, 0x1C) = v319;
At<f32>((void*)t434, 0x20) = v320;
if (!(v321 != 0)) {
At<u8>((void*)t434, 0x24) = 0x1;
}
u32 v322 = At<u32>((void*)t436, 0xC);
if (!((u32)(v322 + 0x1u) == 0)) {
u64 v323 = At<u64>(frame, 0x28);
u64 t450 = (u64)(((u64)v322 >> 21) & 0x7);
u32 v324 = (u32)At<u16>((void*)v323, 0x16);
u64 t451 = (u64)((u64)((u64)v303 + 0x30) + (u64)v324);
u64 t452 = (u64)&((u64*)(t451))[t450];
u64 v325 = At<u64>((void*)t452, 0x0);
if (!(v325 == 0)) {
f32 v326 = At<f32>((void*)t434, -0x48);
f32 v327 = At<f32>((void*)t434, -0x44);
u64 t453 = (u64)((u64)v322 & 0x3Full);
u64 t454 = (u64)&((u64*)(v325))[t453];
u64 v328 = At<u64>((void*)t454, 0x0);
f32 t455 = t449 * 0.0f;
f32 v329 = At<f32>((void*)t434, -0x40);
u32 t456 = (u32)((v322 >> 6) & 0x3FF);
f32 t457 = t449 + v327;
u64 t458 = (u64)&((f32*)(v328))[(u64)(u32)t456];
f32 t459 = t455 + v326;
At<f32>((void*)t458, 0x8) = t457;
f32 t460 = t455 + v329;
At<f32>((void*)t458, 0x4) = t459;
At<f32>((void*)t458, 0xC) = t460;
}
}
u32 v330 = At<u32>((void*)v301, 0x34);
u32 v331 = At<u32>(frame, 0x1C);
m611 = (u64)v330;
m610 = (u64)v331;
}
if ((s64)(u64)((u64)l39 + 0x1) < (s64)(u64)(s32)(u32)m611) {
u64 nl36 = m610;
u64 nl37 = (u64)((u64)l37 + 0x10);
u64 nl38 = (u64)((u64)l38 + 0x50);
u64 nl39 = (u64)((u64)l39 + 0x1);
u64 nl40 = (u64)((u64)l40 + 0x88);
u64 nl41 = m611;
l36 = nl36;
l37 = nl37;
l38 = nl38;
l39 = nl39;
l40 = nl40;
l41 = nl41;
continue;
} else {
m623 = m610;
break;
}
}
m656 = m623;
goto brk0;
}
} else {
m656 = (u64)v2;
goto brk0;
}
}
}
}
}
brk0:;
m694 = m656;
}
m732 = m694;
}
m770 = m732;
}
u32 t461 = (u32)(((u32)m770 != 0x0u) ? 1 : 0);
return t461;
}
