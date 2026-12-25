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
extern const f32 G_71013BE634 __asm__("g_71013BE634");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern const f32 G_71013BEB38 __asm__("g_71013BEB38");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013BEF94[] __asm__("g_71013BEF94");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF3F0[] __asm__("g_71013BF3F0");
extern u8 G_71013BF4D8[] __asm__("g_71013BF4D8");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats3f Fn_7100074F60(void*, u64, u64, u64) __asm__("Fn_7100074F60");
Floats3f Fn_71000777BC(u64, void*) __asm__("Fn_71000777BC");

struct Obj75D94 {
f32 mUnk00;  // 0x00
f32 mUnk04;  // 0x04
f32 mUnk08;  // 0x08
f32 mUnk0C;  // 0x0C
f32 mUnk10;  // 0x10
f32 mUnk14;  // 0x14
f32 mUnk18;  // 0x18
f32 mUnk1C;  // 0x1C
f32 mUnk20;  // 0x20
u8 mPad24[0x10];
f32 mUnk34;  // 0x34
f32 mUnk38;  // 0x38
u8 mPad3C[0x4];
u32 mUnk40;  // 0x40
u8 mPad44[0x18];
f32 mUnk5C;  // 0x5C
f32 mUnk60;  // 0x60
f32 mUnk64;  // 0x64
f32 mUnk68;  // 0x68
f32 mUnk6C;  // 0x6C
f32 mUnk70;  // 0x70
u32 mUnk74;  // 0x74
u64 mUnk78;  // 0x78
u32 mUnk80;  // 0x80
u8 mPad84[0x8];
u32 mUnk8C;  // 0x8C
u8 mPad90[0x18];
u32 mUnkA8;  // 0xA8
u8 mPadAC[0x8];
u32 mUnkB4;  // 0xB4
u64 mUnkB8;  // 0xB8
u32 mUnkC0;  // 0xC0
};

u32 Init75D94(Obj75D94* self, u64 a1, u8* a2);

// 0x7100075D94
u32 Init75D94(Obj75D94* self, u64 a1, u8* a2) {
alignas(16) u8 frame[0x180];
At<u64>(frame, 0x80) = a1;
f32 v0 = self->mUnk18;
f32 v1 = self->mUnk0C;
f32 t0 = v0 - v1;
u32 t1 = __builtin_bit_cast(u32, t0);
u32 m1022;
if ((u32)(0x7F800000u & (u32)~t1) == 0) {
goto tail0;
}
{
f32 v2 = self->mUnk1C;
f32 v3 = self->mUnk10;
f32 t2 = v2 - v3;
u32 t3 = __builtin_bit_cast(u32, t2);
if ((u32)(0x7F800000u & (u32)~t3) == 0) {
goto tail0;
}
f32 v4 = self->mUnk20;
f32 v5 = self->mUnk14;
f32 t4 = v4 - v5;
u32 t5 = __builtin_bit_cast(u32, t4);
if ((u32)(0x7F800000u & (u32)~t5) == 0) {
goto tail0;
}
f32 t6 = t2 * t2;
f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
f32 v6 = At<f32>(G_71013BE960, 0);
f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
if (!(t8 >= v6)) {
goto tail0;
}
u32 v7 = self->mUnk40;
At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, t2);
At<u64>(frame, 0x58) = 0x0;
At<u64>(frame, 0x60) = (u64)__builtin_bit_cast(u32, t0);
At<u64>(frame, 0x68) = 0x0;
At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, t4);
At<u64>(frame, 0x48) = 0x0;
u32 m28;
f32 m7;
f32 m6;
f32 m8;
u64 m16;
void* m22;
if (v7 != 0) {
m28 = v7;
m7 = t2;
m6 = t0;
m8 = t4;
m16 = (u64)(u64)self;
m22 = a2;
} else {
u64 v8 = At<u64>(frame, 0x80);
v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0), vreinterpretq_u64_f32(t9), 1));
v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t10)), vdup_n_f32(0));
v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
At<f64>(frame, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
f32 t24 = vgetq_lane_f32(t23, 2);
At<f32>(frame, 0xA0) = vgetq_lane_f32(t23, 2);
f32 t25 = vgetq_lane_f32(t23, 1);
Floats3f r0 = Fn_71000777BC(v8, (frame + 0x98));
u64 v9 = At<u64>(frame, 0x70);
u64 v10 = At<u64>(frame, 0x78);
f32 t26 = -(t25);
f32 t27 = -(t24);
u64 v11 = At<u64>(a2, 0x0);
u64 v12 = At<u64>(a2, 0x8);
At<f32>(frame, 0x94) = t27;
f32 t28 = -(__builtin_bit_cast(f32, (u32)v9));
At<f32>(frame, 0x8C) = t28;
At<f32>(frame, 0x90) = t26;
u64 v13 = At<u64>((void*)v12, 0x0);
u64 v14 = At<u64>((void*)v13, 0x40);
Floats3f r1 = ((Floats3f (*)(u64, u64, void*, f32, f32, f32))v14)(v12, v11, (frame + 0x8C), t28, t26, t27);
u64 xj1_0 = JUNK_X(0);
f32 v15 = self->mUnk20;
f32 v16 = self->mUnk18;
f32 v17 = self->mUnk1C;
f32 t29 = r1.f1 - v17;
u64 v18 = (u64)(s32)self->mUnk40;
u64 v19 = At<u64>(frame, 0x60);
u64 v20 = At<u64>(frame, 0x68);
u64 v21 = At<u64>(frame, 0x40);
u64 v22 = At<u64>(frame, 0x48);
u64 v23 = At<u64>(frame, 0x50);
u64 v24 = At<u64>(frame, 0x58);
f32 t30 = r1.f2 - v15;
f32 t31 = r1.f0 - v16;
u64 t32 = (u64)((u64)((u64)self + 0x40) + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0xCu);
f32 t33 = r0.f1 - t29;
f32 t34 = r0.f2 - t30;
f32 t35 = r0.f0 - t31;
At<f32>((void*)t32, 0xC) = t34;
At<f32>((void*)t32, 0x4) = t35;
At<f32>((void*)t32, 0x8) = t33;
u32 v25 = self->mUnk40;
u32 t36 = (u32)(v25 + 0x1u);
self->mUnk40 = t36;
u64 v26 = (u64)(s32)self->mUnk74;
u64 t37 = (u64)((u64)((u64)self + 0x74) + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t37, 0x8) = r0.f1;
At<f32>((void*)t37, 0xC) = r0.f2;
At<f32>((void*)t37, 0x4) = r0.f0;
u32 v27 = self->mUnk74;
u32 t38 = (u32)(v27 + 0x1u);
self->mUnk74 = t38;
u64 v28 = (u64)(s32)self->mUnkA8;
u64 t39 = (u64)((u64)((u64)self + 0xA8) + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t39, 0xC) = r1.f2;
At<f32>((void*)t39, 0x4) = r1.f0;
At<f32>((void*)t39, 0x8) = r1.f1;
u32 v29 = self->mUnkA8;
u32 t40 = (u32)(v29 + 0x1u);
self->mUnkA8 = t40;
u32 v30 = self->mUnk40;
m28 = v30;
m7 = __builtin_bit_cast(f32, (u32)v23);
m6 = __builtin_bit_cast(f32, (u32)v19);
m8 = __builtin_bit_cast(f32, (u32)v21);
m16 = xj1_0;
m22 = a2;
}
u32 m464;
u32 m933;
if ((s32)m28 < (s32)0x2u) {
m464 = m28;
goto tail1;
}
{
f32 v31 = At<f32>(self, 0x50);
f32 v32 = At<f32>(self, 0x44);
f32 t41 = __builtin_fabsf(v32 - v31);
f32 v33 = At<f32>(G_71013BEF94, 0);
u32 m436;
if (!(t41 < v33)) {
goto tail2;
} else {
f32 v34 = At<f32>(self, 0x48);
f32 v35 = At<f32>(self, 0x54);
f32 t42 = __builtin_fabsf(v34 - v35);
if (!(t42 < v33)) {
goto tail2;
} else {
f32 v36 = At<f32>(self, 0x4C);
f32 v37 = At<f32>(self, 0x58);
f32 t43 = __builtin_fabsf(v36 - v37);
if (!(t43 < v33)) {
goto tail2;
} else {
u64 t44 = (u64)((u64)((u64)self + 0x44) + (u64)(u64)(u32)m28 * (u64)(u64)(u32)0xCu);
u32 t45 = (u32)(m28 - 0x1u);
if (!((u8*)t44 == (u8*)((u64)self + 0x5C))) {
u64 t46 = (u64)((u64)((u64)self + 0x44) + (u64)(u64)(u32)t45 * (u64)(u64)(u32)0xCu);
u64 v38 = At<u64>((void*)t46, 0x0);
u32 v39 = At<u32>((void*)t46, 0x8);
At<u32>(self, 0x58) = v39;
At<u64>(self, 0x50) = v38;
}
u64 v40 = (u64)(s32)self->mUnk74;
self->mUnk40 = t45;
if (!((u32)v40 == 0x1u)) {
u64 t47 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0xCu);
u32 t48 = (u32)((u32)v40 - 0x1u);
if (!((u8*)t47 == (u8*)((u64)self + 0x90))) {
u64 t49 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)t48 * (u64)(s64)(s32)0xCu);
u64 v41 = At<u64>((void*)t49, 0x0);
u32 v42 = At<u32>((void*)t49, 0x8);
self->mUnk8C = v42;
At<u64>(self, 0x84) = v41;
}
self->mUnk74 = t48;
}
u64 v43 = (u64)(s32)self->mUnkA8;
if (!((u32)v43 == 0x1u)) {
u64 t50 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)v43 * (u64)(s64)(s32)0xCu);
u32 t51 = (u32)((u32)v43 - 0x1u);
if (!((u8*)t50 == (u8*)((u64)self + 0xC4))) {
u64 t52 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)t51 * (u64)(s64)(s32)0xCu);
u64 v44 = At<u64>((void*)t52, 0x0);
u32 v45 = At<u32>((void*)t52, 0x8);
self->mUnkC0 = v45;
self->mUnkB8 = v44;
}
self->mUnkA8 = t51;
}
m464 = t45;
goto tail1;
}
}
}
tail2:;
{
f32 v46 = At<f32>(self, 0x48);
f32 v47 = At<f32>(self, 0x4C);
f32 v48 = At<f32>(self, 0x54);
f32 v49 = At<f32>(self, 0x58);
f32 v50 = At<f32>(self, 0x44);
f32 t53 = v47 - v49;
f32 v51 = At<f32>(self, 0x50);
f32 t54 = v50 - v51;
f32 v52 = self->mUnk00;
f32 v53 = self->mUnk04;
f32 t55 = v46 - v48;
f32 v54 = self->mUnk08;
At<void*>(frame, 0x70) = (u8*)self + 0x50;
f32 v55 = At<f32>(G_71013BEEAC, 0);
f32 t56 = -(t53 * v52);
f32 t57 = __builtin_elementwise_fma(v54, t54, t56);
f32 t58 = -(t54 * v53);
f32 t59 = -(t55 * v54);
f32 t60 = __builtin_elementwise_fma(v53, t53, t59);
f32 t61 = __builtin_elementwise_fma(v52, t55, t58);
f32 t62 = t57 * t57;
f32 t63 = __builtin_elementwise_fma(t60, t60, t62);
f32 t64 = __builtin_elementwise_fma(t61, t61, t63);
f32 t65 = __builtin_fabsf(t64);
u32 m387;
u32 m303;
if (!(t65 < v55)) {
f32 v56 = self->mUnk0C;
f32 v57 = self->mUnk10;
At<void*>(frame, 0x8) = (u8*)self + 0x18;
f32 v58 = self->mUnk14;
f32 t66 = v46 - v57;
f32 t67 = v48 - v57;
f32 t68 = v50 - v56;
f32 t69 = v47 - v58;
f32 t70 = v51 - v56;
f32 t71 = v49 - v58;
f32 t72 = -(t67 * t69);
f32 t73 = __builtin_elementwise_fma(t66, t71, t72);
f32 t74 = -(t71 * t68);
f32 t75 = __builtin_elementwise_fma(t69, t70, t74);
f32 t76 = -(t70 * t66);
f32 t77 = __builtin_elementwise_fma(t68, t67, t76);
f32 t78 = m7 * t75;
f32 t79 = __builtin_elementwise_fma(t73, m6, t78);
At<f32>(frame, 0x98) = t73;
At<f32>(frame, 0x9C) = t75;
f32 t80 = __builtin_elementwise_fma(t77, m8, t79);
f32 m50;
f32 m51;
f32 m52;
if (!(t80 < 0.0f)) {
m50 = t73;
m51 = t75;
m52 = t77;
} else {
u64 v59 = At<u64>(frame, 0x70);
f32 t81 = -(t73);
f32 t82 = -(t75);
u64 v60 = At<u64>(self, 0x44);
f32 t83 = -(t77);
At<f32>(frame, 0x98) = t81;
At<f32>(frame, 0x9C) = t82;
u64 v61 = At<u64>((void*)v59, 0x0);
u32 v62 = At<u32>((void*)v59, 0x8);
At<u64>((void*)v59, 0x0) = v60;
u64 v63 = self->mUnk78;
At<u64>(self, 0x44) = v61;
u32 v64 = At<u32>(self, 0x4C);
At<u32>(self, 0x4C) = v62;
u32 v65 = self->mUnk8C;
At<u32>((void*)v59, 0x8) = v64;
u64 v66 = At<u64>(self, 0x84);
At<u64>(self, 0x84) = v63;
u64 v67 = At<u64>(self, 0xAC);
self->mUnk78 = v66;
u32 v68 = self->mUnk80;
self->mUnk80 = v65;
u32 v69 = self->mUnkC0;
self->mUnk8C = v68;
u64 v70 = self->mUnkB8;
self->mUnkB8 = v67;
At<u64>(self, 0xAC) = v70;
u32 v71 = self->mUnkB4;
self->mUnkB4 = v69;
self->mUnkC0 = v71;
m50 = t81;
m51 = t82;
m52 = t83;
}
u32 t84 = __builtin_bit_cast(u32, m50);
if ((u32)(0x7F800000u & (u32)~t84) == 0) {
goto tail0;
}
At<void*>(frame, 0x30) = (u8*)self + 0x5C;
At<void*>(frame, 0x38) = (u8*)self + 0xB8;
At<void*>(frame, 0x20) = (u8*)self + 0xC4;
At<void*>(frame, 0x28) = (u8*)self + 0x90;
f32 l0 = m50;
f32 l1 = m51;
f32 l2 = m52;
u64 l3 = m16;
u64 l4 = 0x0;
for (;;) {
u32 t85 = __builtin_bit_cast(u32, l1);
if ((u32)(0x7F800000u & (u32)~t85) == 0) {
goto tail0;
} else {
u32 t86 = __builtin_bit_cast(u32, l2);
u32 t87 = (u32)(t86 & 0x7F800000u);
if (t87 == 0x7F800000u) {
goto tail0;
} else {
f32 t88 = l1 * l1;
f32 t89 = __builtin_elementwise_fma(l0, l0, t88);
f32 t90 = __builtin_elementwise_fma(l2, l2, t89);
if ((t90 >= v6) ? (u32)l4 >= 0x4u : 1) {
goto tail0;
} else {
f64 v72 = At<f64>(frame, 0x98);
v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t92 = __builtin_bit_cast(f64, (u64)t86);
v4f t93 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0))), 1));
v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
u64 v73 = At<u64>(frame, 0x80);
v4f t95 = vcombine_f32(vget_low_f32(vaddq_f32(t94, t91)), vdup_n_f32(0));
v4f t96 = vcombine_f32(vpadd_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
v4f t97 = vcombine_f32(vrsqrte_f32(vget_low_f32(t96)), vdup_n_f32(0));
v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t96), vget_low_f32(t101)), vdup_n_f32(0));
v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
v4f t104 = vmulxq_laneq_f32(t93, t103, 0);
At<f64>(frame, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t104), 0);
f32 t105 = vgetq_lane_f32(t104, 2);
At<f32>(frame, 0xA0) = vgetq_lane_f32(t104, 2);
u64 t106 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t104), 0));
Floats3f r2 = Fn_71000777BC(v73, (frame + 0x98));
f32 t107 = -(t105);
u64 t108 = (u64)(t106 >> 32);
u64 v74 = At<u64>((void*)m22, 0x0);
u64 v75 = At<u64>((void*)m22, 0x8);
u32 t109 = (u32)((u32)t106 ^ 0x80000000u);
u32 t110 = (u32)((u32)t108 ^ 0x80000000u);
At<u32>(frame, 0x8C) = t109;
At<u32>(frame, 0x90) = t110;
At<f32>(frame, 0x94) = t107;
u64 v76 = At<u64>((void*)v75, 0x0);
u64 v77 = At<u64>((void*)v76, 0x40);
Floats3f r3 = ((Floats3f (*)(u64, u64, void*, f32))v77)(v75, v74, (frame + 0x8C), t107);
u64 xj3_0 = JUNK_X(0);
f32 v78 = self->mUnk20;
f32 t111 = r3.f2 - v78;
u64 v79 = (u64)(s32)self->mUnk40;
f32 v80 = self->mUnk18;
f32 v81 = self->mUnk1C;
f32 t112 = r3.f0 - v80;
f32 t113 = r3.f1 - v81;
u64 t114 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v79 * (u64)(s64)(s32)0xCu);
u64 v82 = At<u64>(frame, 0x40);
u64 v83 = At<u64>(frame, 0x48);
u64 v84 = At<u64>(frame, 0x50);
u64 v85 = At<u64>(frame, 0x58);
u64 v86 = At<u64>(frame, 0x60);
u64 v87 = At<u64>(frame, 0x68);
f32 t115 = r2.f1 - t113;
f32 t116 = r2.f2 - t111;
f32 t117 = r2.f0 - t112;
At<f32>((void*)t114, 0x8) = t116;
At<f32>((void*)t114, 0x0) = t117;
At<f32>((void*)t114, 0x4) = t115;
u32 v88 = self->mUnk40;
u32 t118 = (u32)(v88 + 0x1u);
self->mUnk40 = t118;
u64 v89 = (u64)(s32)self->mUnk74;
u64 t119 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v89 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t119, 0x8) = r2.f2;
At<f32>((void*)t119, 0x0) = r2.f0;
At<f32>((void*)t119, 0x4) = r2.f1;
u32 v90 = self->mUnk74;
u32 t120 = (u32)(v90 + 0x1u);
self->mUnk74 = t120;
u64 v91 = (u64)(s32)self->mUnkA8;
u64 t121 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)v91 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t121, 0x0) = r3.f0;
At<f32>((void*)t121, 0x4) = r3.f1;
At<f32>((void*)t121, 0x8) = r3.f2;
f32 v92 = self->mUnk5C;
f32 v93 = self->mUnk60;
f32 v94 = self->mUnk0C;
f32 v95 = self->mUnk10;
f32 v96 = self->mUnk14;
u32 v97 = self->mUnkA8;
f32 t122 = v93 - v95;
u32 t123 = (u32)(v97 + 0x1u);
f32 t124 = v92 - v94;
f32 v98 = self->mUnk64;
self->mUnkA8 = t123;
f32 t125 = v98 - v96;
f32 v99 = At<f32>(self, 0x44);
f32 v100 = At<f32>(self, 0x48);
f32 t126 = v100 - v95;
f32 t127 = v99 - v94;
f32 v101 = At<f32>(self, 0x4C);
f32 t128 = v101 - v96;
f32 t129 = -(t126 * t125);
f32 t130 = __builtin_elementwise_fma(t122, t128, t129);
f32 t131 = -(t128 * t124);
f32 t132 = __builtin_elementwise_fma(t125, t127, t131);
f32 t133 = -(t127 * t122);
f32 t134 = __builtin_elementwise_fma(t124, t126, t133);
f32 t135 = __builtin_bit_cast(f32, (u32)v84) * t132;
f32 t136 = __builtin_elementwise_fma(t130, __builtin_bit_cast(f32, (u32)v86), t135);
f32 t137 = __builtin_elementwise_fma(t134, __builtin_bit_cast(f32, (u32)v82), t136);
u64 m257;
f32 m246;
f32 m247;
f32 m248;
if (!(t137 < 0.0f)) {
f32 v102 = At<f32>(self, 0x50);
f32 v103 = At<f32>(self, 0x54);
f32 t138 = v102 - v94;
f32 v104 = At<f32>(self, 0x58);
f32 t139 = v103 - v95;
f32 t140 = v104 - v96;
f32 t141 = -(t122 * t140);
f32 t142 = __builtin_elementwise_fma(t139, t125, t141);
f32 t143 = -(t125 * t138);
f32 t144 = __builtin_elementwise_fma(t140, t124, t143);
f32 t145 = -(t124 * t139);
f32 t146 = __builtin_elementwise_fma(t138, t122, t145);
f32 t147 = __builtin_bit_cast(f32, (u32)v84) * t144;
f32 t148 = __builtin_elementwise_fma(t142, __builtin_bit_cast(f32, (u32)v86), t147);
f32 t149 = __builtin_elementwise_fma(t146, __builtin_bit_cast(f32, (u32)v82), t148);
if (!(t149 < 0.0f)) {
At<void*>(frame, 0x40) = (u8*)self + 0x68;
At<void*>(frame, 0x10) = (u8*)self + 0xD0;
At<void*>(frame, 0x18) = (u8*)self + 0x9C;
f32 v105 = G_71013BEB38;
At<f32>(frame, 0x50) = v105;
f32 l5 = v105;
u64 l6 = 0x0;
for (;;) {
f32 v106 = At<f32>(self, 0x44);
f32 v107 = At<f32>(self, 0x48);
f32 v108 = self->mUnk64;
f32 v109 = At<f32>(self, 0x4C);
f32 v110 = At<f32>(self, 0x50);
f32 t150 = v110 - v106;
f32 v111 = At<f32>(self, 0x54);
f32 v112 = At<f32>(self, 0x58);
f32 t151 = v111 - v107;
f32 v113 = self->mUnk5C;
f32 v114 = self->mUnk60;
f32 t152 = v112 - v109;
f32 t153 = v113 - v106;
f32 t154 = v114 - v107;
f32 t155 = v108 - v109;
f32 t156 = -(t154 * t152);
f32 t157 = __builtin_elementwise_fma(t151, t155, t156);
f32 t158 = -(t155 * t150);
f32 t159 = __builtin_elementwise_fma(t152, t153, t158);
f32 t160 = -(t153 * t151);
f32 t161 = __builtin_elementwise_fma(t150, t154, t160);
f32 v115 = At<f32>(frame, 0x50);
f32 t162 = t159 * t159;
f32 t163 = __builtin_elementwise_fma(t157, t157, t162);
u32 t164 = __builtin_bit_cast(u32, t161);
At<f32>(frame, 0x98) = t157;
At<f32>(frame, 0x9C) = t159;
f32 t165 = __builtin_elementwise_fma(t161, t161, t163);
if (t165 < v115) {
u32 v116 = At<u32>(frame, 0x98);
if ((u32)(0x7F800000u & (u32)~v116) == 0) {
goto tail8;
} else {
u32 t166 = __builtin_bit_cast(u32, t159);
u32 t167 = (u32)(t164 & 0x7F800000u);
u32 t168 = (u32)(t166 & 0x7F800000u);
if ((t168 != 0x7F800000u) ? t167 == 0x7F800000u : 1) {
goto tail8;
} else {
f32 t169 = __builtin_bit_cast(f32, v116);
f32 t170 = __builtin_elementwise_fma(t169, t169, t162);
f32 t171 = __builtin_elementwise_fma(t161, t161, t170);
f32 m57;
if (t171 >= v6) {
f64 v117 = At<f64>(frame, 0x98);
v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v117, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v117, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t173 = __builtin_bit_cast(f64, (u64)t164);
v4f t174 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v117, vdupq_n_f64(0), 0))), 1));
v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t176 = vcombine_f32(vget_low_f32(vaddq_f32(t175, t172)), vdup_n_f32(0));
v4f t177 = vcombine_f32(vpadd_f32(vget_low_f32(t176), vget_low_f32(t176)), vdup_n_f32(0));
v4f t178 = vcombine_f32(vrsqrte_f32(vget_low_f32(t177)), vdup_n_f32(0));
v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t178)), vdup_n_f32(0));
v4f t180 = vcombine_f32(vrsqrts_f32(vget_low_f32(t177), vget_low_f32(t179)), vdup_n_f32(0));
v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t180)), vdup_n_f32(0));
v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
v4f t183 = vcombine_f32(vrsqrts_f32(vget_low_f32(t177), vget_low_f32(t182)), vdup_n_f32(0));
v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t183)), vdup_n_f32(0));
f32 v118 = self->mUnk18;
f32 v119 = self->mUnk1C;
f32 t185 = v119 - v107;
v4f t186 = vmulxq_laneq_f32(t174, t184, 0);
f32 t187 = v118 - v106;
f32 v120 = self->mUnk20;
f32 t188 = t185 * vgetq_lane_f32(t186, 1);
f32 t189 = __builtin_elementwise_fma(t187, vgetq_lane_f32(t186, 0), t188);
f32 t190 = vgetq_lane_f32(t186, 2);
f32 t191 = v120 - v109;
At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t186), 0);
At<f32>(self, 0x30) = vgetq_lane_f32(t186, 2);
f32 t192 = __builtin_elementwise_fma(-(t190), t191, -(t189));
m57 = t192;
goto tail10;
} else {
goto tail8;
}
tail10:;
{
At<f32>(self, 0x24) = m57;
f32 v121 = G_71013BEF18;
if (!(m57 < v121)) {
f32 v122 = self->mUnk18;
f32 v123 = self->mUnk0C;
f32 t193 = v122 - v123;
f64 t194 = (f64)t193;
u64 t195 = __builtin_bit_cast(u64, t194);
if ((u64)(0x7FF0000000000000ull & (u64)~t195) == 0) {
goto tail0;
} else {
f32 v124 = self->mUnk1C;
f32 v125 = self->mUnk10;
f32 t196 = v124 - v125;
f64 t197 = (f64)t196;
u64 t198 = __builtin_bit_cast(u64, t197);
if ((u64)(0x7FF0000000000000ull & (u64)~t198) == 0) {
goto tail0;
} else {
f32 v126 = self->mUnk20;
f32 v127 = self->mUnk14;
f32 t199 = v126 - v127;
f64 t200 = (f64)t199;
u64 t201 = __builtin_bit_cast(u64, t200);
if ((u64)(0x7FF0000000000000ull & (u64)~t201) == 0) {
goto tail0;
} else {
f64 t202 = t194 * t194;
f64 t203 = __builtin_elementwise_fma(t197, t197, t202);
f64 v128 = At<f64>(G_71013BF4D8, 0);
f64 t204 = __builtin_elementwise_fma(t200, t200, t203);
if (!(t204 >= v128)) {
goto tail0;
} else {
f64 t205 = t197 * t197;
f64 t206 = __builtin_elementwise_fma(t194, t194, t205);
f64 t207 = __builtin_elementwise_fma(t200, t200, t206);
f64 m64;
if (!(t207 > 0.0)) {
m64 = 0.0;
} else {
f32 t208 = (f32)t207;
v4f t209 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t210 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t208, vdupq_n_f32(0), 0), 0), t209, 0);
f64 t211 = t207 * 0.5;
v4f t212 = vcombine_f32(vrsqrte_f32(vget_low_f32(t210)), vdup_n_f32(0));
f64 t213 = (f64)vgetq_lane_f32(t212, 0);
f64 t214 = -(t213 * t213);
f64 t215 = __builtin_elementwise_fma(t214, t211, 1.5);
f64 t216 = t215 * t213;
f64 t217 = -(t216 * t216);
f64 t218 = __builtin_elementwise_fma(t217, t211, 1.5);
f64 t219 = t216 * t218;
f64 t220 = -(t219 * t219);
f64 t221 = __builtin_elementwise_fma(t220, t211, 1.5);
f64 t222 = t219 * t221;
f64 t223 = -(t222 * t222);
f64 t224 = __builtin_elementwise_fma(t223, t211, 1.5);
f64 t225 = t222 * t224;
m64 = t225;
}
f64 t226 = m64 * t194;
f64 t227 = m64 * t197;
f32 v129 = self->mUnk64;
f64 t228 = m64 * t200;
f32 v130 = At<f32>(self, 0x44);
f32 v131 = At<f32>(self, 0x48);
f32 v132 = At<f32>(self, 0x4C);
f32 v133 = At<f32>(self, 0x50);
f32 v134 = self->mUnk5C;
f32 v135 = self->mUnk60;
f32 t229 = v135 - v131;
f32 v136 = At<f32>(self, 0x54);
f32 v137 = At<f32>(self, 0x58);
f32 t230 = v134 - v130;
f32 t231 = v129 - v132;
f32 t232 = v133 - v130;
f32 t233 = v136 - v131;
f32 t234 = v137 - v132;
f64 v138 = At<f64>(G_71013BF3F0, 0);
f64 t235 = (f64)t229;
f64 t236 = (f64)t230;
f64 t237 = (f64)t231;
f64 t238 = (f64)t232;
f64 t239 = (f64)t233;
f64 t240 = (f64)t234;
f64 t241 = -(t235 * t228);
f64 t242 = __builtin_elementwise_fma(t227, t237, t241);
f64 t243 = -(t237 * t226);
f64 t244 = __builtin_elementwise_fma(t228, t236, t243);
f64 t245 = -(t236 * t227);
f64 t246 = __builtin_elementwise_fma(t226, t235, t245);
f64 t247 = t242 * t238;
f64 t248 = __builtin_elementwise_fma(t239, t244, t247);
f64 t249 = __builtin_elementwise_fma(t240, t246, t248);
f64 t250 = __builtin_fabs(t249);
if (t250 < v138) {
goto tail0;
} else {
f32 t251 = v122 - v130;
f32 t252 = v124 - v131;
f32 t253 = v126 - v132;
f64 t254 = (f64)t251;
f64 t255 = 1.0 / t249;
f64 t256 = (f64)t252;
f64 t257 = (f64)t253;
f64 t258 = -(t240 * t254);
f64 t259 = __builtin_elementwise_fma(t257, t238, t258);
f64 t260 = -(t239 * t257);
f64 t261 = __builtin_elementwise_fma(t256, t240, t260);
f64 t262 = -(t238 * t256);
f64 t263 = __builtin_elementwise_fma(t254, t239, t262);
f64 t264 = t242 * t254;
f64 t265 = __builtin_elementwise_fma(t256, t244, t264);
f64 t266 = __builtin_elementwise_fma(t257, t246, t265);
f64 t267 = t226 * t261;
f64 t268 = __builtin_elementwise_fma(t227, t259, t267);
f64 t269 = __builtin_elementwise_fma(t228, t263, t268);
f64 t270 = t266 * t255;
f64 t271 = t269 * t255;
f64 t272 = t270 + t271;
f32 t273 = (f32)t270;
f64 t274 = 1.0 - t272;
f32 t275 = (f32)t274;
self->mUnk34 = t275;
self->mUnk38 = t273;
f32 t276 = (f32)t271;
At<f32>(self, 0x3C) = t276;
goto tail6;
}
}
}
}
}
} else {
u64 v139 = At<u64>(frame, 0x70);
u64 v140 = At<u64>(frame, 0x30);
u64 v141 = At<u64>(frame, 0x8);
Floats3f r4 = Fn_7100074F60((u8*)self + 0x44, v139, v140, v141);
self->mUnk34 = r4.f0;
self->mUnk38 = r4.f1;
At<f32>(self, 0x3C) = r4.f2;
break;
}
}
}
}
tail8:;
{
f32 t277 = __builtin_fabsf(v106 - v110);
f32 v142 = At<f32>(G_71013BEE0C, 0);
if (t277 < v142) {
f32 t278 = __builtin_fabsf(v107 - v111);
if (!(t278 < v142)) {
goto tail13;
} else {
f32 t279 = __builtin_fabsf(v109 - v112);
if (!(t279 < v142)) {
goto tail13;
} else {
f32 t280 = __builtin_fabsf(v106 - v113);
if (!(t280 < v142)) {
goto tail13;
} else {
f32 t281 = __builtin_fabsf(v107 - v114);
if (!(t281 < v142)) {
goto tail13;
} else {
f32 t282 = __builtin_fabsf(v109 - v108);
v4f m71;
if (!(t282 < v142)) {
goto tail13;
} else {
f32 v143 = self->mUnk18;
f32 v144 = self->mUnk1C;
f32 t283 = v144 - v107;
f32 t284 = v143 - v106;
f32 v145 = self->mUnk20;
At<f32>(self, 0x2C) = t283;
f32 t285 = v145 - v109;
At<f32>(self, 0x28) = t284;
f64 v146 = At<f64>(self, 0x28);
v4f t286 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t285, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t287 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v146, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v146, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t288 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t286), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v146, vdupq_n_f64(0), 0))), 1));
v4f t289 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t286)), vdup_n_f32(0));
v4f t290 = vcombine_f32(vget_low_f32(vaddq_f32(t289, t287)), vdup_n_f32(0));
v4f t291 = vcombine_f32(vpadd_f32(vget_low_f32(t290), vget_low_f32(t290)), vdup_n_f32(0));
v4f t292 = vcombine_f32(vrsqrte_f32(vget_low_f32(t291)), vdup_n_f32(0));
v4f t293 = vcombine_f32(vmul_f32(vget_low_f32(t292), vget_low_f32(t292)), vdup_n_f32(0));
v4f t294 = vcombine_f32(vrsqrts_f32(vget_low_f32(t291), vget_low_f32(t293)), vdup_n_f32(0));
v4f t295 = vcombine_f32(vmul_f32(vget_low_f32(t292), vget_low_f32(t294)), vdup_n_f32(0));
v4f t296 = vcombine_f32(vmul_f32(vget_low_f32(t295), vget_low_f32(t295)), vdup_n_f32(0));
v4f t297 = vcombine_f32(vrsqrts_f32(vget_low_f32(t291), vget_low_f32(t296)), vdup_n_f32(0));
v4f t298 = vcombine_f32(vmul_f32(vget_low_f32(t295), vget_low_f32(t297)), vdup_n_f32(0));
v4f t299 = vmulxq_laneq_f32(t288, t298, 0);
At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t299), 0);
At<f32>(self, 0x30) = vgetq_lane_f32(t299, 2);
v4f t300 = vcombine_f32(vmul_f32(vget_low_f32(t291), vget_low_f32(t298)), vdup_n_f32(0));
At<f32>(self, 0x24) = vgetq_lane_f32(t300, 0);
m71 = t300;
goto tail18;
}
tail18:;
{
f32 v147 = G_71013BEF18;
if (!(vgetq_lane_f32(m71, 0) < v147)) {
f32 v148 = self->mUnk18;
f32 v149 = self->mUnk0C;
f32 t301 = v148 - v149;
f64 t302 = (f64)t301;
u64 t303 = __builtin_bit_cast(u64, t302);
if ((u64)(0x7FF0000000000000ull & (u64)~t303) == 0) {
goto tail0;
} else {
f32 v150 = self->mUnk1C;
f32 v151 = self->mUnk10;
f32 t304 = v150 - v151;
f64 t305 = (f64)t304;
u64 t306 = __builtin_bit_cast(u64, t305);
if ((u64)(0x7FF0000000000000ull & (u64)~t306) == 0) {
goto tail0;
} else {
f32 v152 = self->mUnk20;
f32 v153 = self->mUnk14;
f32 t307 = v152 - v153;
f64 t308 = (f64)t307;
u64 t309 = __builtin_bit_cast(u64, t308);
if ((u64)(0x7FF0000000000000ull & (u64)~t309) == 0) {
goto tail0;
} else {
f64 t310 = t302 * t302;
f64 t311 = __builtin_elementwise_fma(t305, t305, t310);
f64 v154 = At<f64>(G_71013BF4D8, 0);
f64 t312 = __builtin_elementwise_fma(t308, t308, t311);
if (!(t312 >= v154)) {
goto tail0;
} else {
f64 t313 = t305 * t305;
f64 t314 = __builtin_elementwise_fma(t302, t302, t313);
f64 t315 = __builtin_elementwise_fma(t308, t308, t314);
f64 m76;
if (!(t315 > 0.0)) {
m76 = 0.0;
} else {
f32 t316 = (f32)t315;
v4f t317 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t318 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t316, vdupq_n_f32(0), 0), 0), t317, 0);
f64 t319 = t315 * 0.5;
v4f t320 = vcombine_f32(vrsqrte_f32(vget_low_f32(t318)), vdup_n_f32(0));
f64 t321 = (f64)vgetq_lane_f32(t320, 0);
f64 t322 = -(t321 * t321);
f64 t323 = __builtin_elementwise_fma(t322, t319, 1.5);
f64 t324 = t323 * t321;
f64 t325 = -(t324 * t324);
f64 t326 = __builtin_elementwise_fma(t325, t319, 1.5);
f64 t327 = t324 * t326;
f64 t328 = -(t327 * t327);
f64 t329 = __builtin_elementwise_fma(t328, t319, 1.5);
f64 t330 = t327 * t329;
f64 t331 = -(t330 * t330);
f64 t332 = __builtin_elementwise_fma(t331, t319, 1.5);
f64 t333 = t330 * t332;
m76 = t333;
}
f64 t334 = m76 * t302;
f64 t335 = m76 * t305;
f32 v155 = self->mUnk64;
f64 t336 = m76 * t308;
f32 v156 = At<f32>(self, 0x44);
f32 v157 = At<f32>(self, 0x48);
f32 v158 = At<f32>(self, 0x4C);
f32 v159 = At<f32>(self, 0x50);
f32 v160 = self->mUnk5C;
f32 v161 = self->mUnk60;
f32 t337 = v161 - v157;
f32 v162 = At<f32>(self, 0x54);
f32 v163 = At<f32>(self, 0x58);
f32 t338 = v160 - v156;
f32 t339 = v155 - v158;
f32 t340 = v159 - v156;
f32 t341 = v162 - v157;
f32 t342 = v163 - v158;
f64 v164 = At<f64>(G_71013BF3F0, 0);
f64 t343 = (f64)t337;
f64 t344 = (f64)t338;
f64 t345 = (f64)t339;
f64 t346 = (f64)t340;
f64 t347 = (f64)t341;
f64 t348 = (f64)t342;
f64 t349 = -(t343 * t336);
f64 t350 = __builtin_elementwise_fma(t335, t345, t349);
f64 t351 = -(t345 * t334);
f64 t352 = __builtin_elementwise_fma(t336, t344, t351);
f64 t353 = -(t344 * t335);
f64 t354 = __builtin_elementwise_fma(t334, t343, t353);
f64 t355 = t350 * t346;
f64 t356 = __builtin_elementwise_fma(t347, t352, t355);
f64 t357 = __builtin_elementwise_fma(t348, t354, t356);
f64 t358 = __builtin_fabs(t357);
if (t358 < v164) {
goto tail0;
} else {
f32 t359 = v148 - v156;
f32 t360 = v150 - v157;
f32 t361 = v152 - v158;
f64 t362 = (f64)t359;
f64 t363 = 1.0 / t357;
f64 t364 = (f64)t360;
f64 t365 = (f64)t361;
f64 t366 = -(t348 * t362);
f64 t367 = __builtin_elementwise_fma(t365, t346, t366);
f64 t368 = -(t347 * t365);
f64 t369 = __builtin_elementwise_fma(t364, t348, t368);
f64 t370 = -(t346 * t364);
f64 t371 = __builtin_elementwise_fma(t362, t347, t370);
f64 t372 = t350 * t362;
f64 t373 = __builtin_elementwise_fma(t364, t352, t372);
f64 t374 = __builtin_elementwise_fma(t365, t354, t373);
f64 t375 = t334 * t369;
f64 t376 = __builtin_elementwise_fma(t335, t367, t375);
f64 t377 = __builtin_elementwise_fma(t336, t371, t376);
f64 t378 = t374 * t363;
f64 t379 = t377 * t363;
f64 t380 = t378 + t379;
f32 t381 = (f32)t378;
f64 t382 = 1.0 - t380;
f32 t383 = (f32)t382;
self->mUnk34 = t383;
self->mUnk38 = t381;
f32 t384 = (f32)t379;
At<f32>(self, 0x3C) = t384;
goto tail6;
}
}
}
}
}
} else {
u64 v165 = At<u64>(frame, 0x70);
u64 v166 = At<u64>(frame, 0x30);
u64 v167 = At<u64>(frame, 0x8);
Floats3f r5 = Fn_7100074F60((u8*)self + 0x44, v165, v166, v167);
self->mUnk34 = r5.f0;
self->mUnk38 = r5.f1;
At<f32>(self, 0x3C) = r5.f2;
break;
}
}
}
}
}
}
} else {
goto tail13;
}
tail13:;
{
if ((u32)l6 == 0) {
goto tail0;
} else {
f32 v168 = At<f32>(self, 0x24);
if (!(v168 < 0.0f)) {
f32 v169 = G_71013BEF18;
if (!(v168 < v169)) {
f32 v170 = self->mUnk18;
f32 v171 = self->mUnk0C;
f32 t385 = v170 - v171;
f64 t386 = (f64)t385;
u64 t387 = __builtin_bit_cast(u64, t386);
if ((u64)(0x7FF0000000000000ull & (u64)~t387) == 0) {
goto tail0;
} else {
f32 v172 = self->mUnk1C;
f32 v173 = self->mUnk10;
f32 t388 = v172 - v173;
f64 t389 = (f64)t388;
u64 t390 = __builtin_bit_cast(u64, t389);
if ((u64)(0x7FF0000000000000ull & (u64)~t390) == 0) {
goto tail0;
} else {
f32 v174 = self->mUnk20;
f32 v175 = self->mUnk14;
f32 t391 = v174 - v175;
f64 t392 = (f64)t391;
u64 t393 = __builtin_bit_cast(u64, t392);
if ((u64)(0x7FF0000000000000ull & (u64)~t393) == 0) {
goto tail0;
} else {
f64 t394 = t386 * t386;
f64 t395 = __builtin_elementwise_fma(t389, t389, t394);
f64 v176 = At<f64>(G_71013BF4D8, 0);
f64 t396 = __builtin_elementwise_fma(t392, t392, t395);
if (!(t396 >= v176)) {
goto tail0;
} else {
f64 t397 = t389 * t389;
f64 t398 = __builtin_elementwise_fma(t386, t386, t397);
f64 t399 = __builtin_elementwise_fma(t392, t392, t398);
f64 m83;
if (!(t399 > 0.0)) {
m83 = 0.0;
} else {
f32 t400 = (f32)t399;
v4f t401 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t402 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t400, vdupq_n_f32(0), 0), 0), t401, 0);
f64 t403 = t399 * 0.5;
v4f t404 = vcombine_f32(vrsqrte_f32(vget_low_f32(t402)), vdup_n_f32(0));
f64 t405 = (f64)vgetq_lane_f32(t404, 0);
f64 t406 = -(t405 * t405);
f64 t407 = __builtin_elementwise_fma(t406, t403, 1.5);
f64 t408 = t407 * t405;
f64 t409 = -(t408 * t408);
f64 t410 = __builtin_elementwise_fma(t409, t403, 1.5);
f64 t411 = t408 * t410;
f64 t412 = -(t411 * t411);
f64 t413 = __builtin_elementwise_fma(t412, t403, 1.5);
f64 t414 = t411 * t413;
f64 t415 = -(t414 * t414);
f64 t416 = __builtin_elementwise_fma(t415, t403, 1.5);
f64 t417 = t414 * t416;
m83 = t417;
}
f64 t418 = m83 * t386;
f64 t419 = m83 * t389;
f32 v177 = self->mUnk64;
f64 t420 = m83 * t392;
f32 v178 = At<f32>(self, 0x44);
f32 v179 = At<f32>(self, 0x48);
f32 v180 = At<f32>(self, 0x4C);
f32 v181 = At<f32>(self, 0x50);
f32 v182 = self->mUnk5C;
f32 v183 = self->mUnk60;
f32 t421 = v183 - v179;
f32 v184 = At<f32>(self, 0x54);
f32 v185 = At<f32>(self, 0x58);
f32 t422 = v182 - v178;
f32 t423 = v177 - v180;
f32 t424 = v181 - v178;
f32 t425 = v184 - v179;
f32 t426 = v185 - v180;
f64 v186 = At<f64>(G_71013BF3F0, 0);
f64 t427 = (f64)t421;
f64 t428 = (f64)t422;
f64 t429 = (f64)t423;
f64 t430 = (f64)t424;
f64 t431 = (f64)t425;
f64 t432 = (f64)t426;
f64 t433 = -(t427 * t420);
f64 t434 = __builtin_elementwise_fma(t419, t429, t433);
f64 t435 = -(t429 * t418);
f64 t436 = __builtin_elementwise_fma(t420, t428, t435);
f64 t437 = -(t428 * t419);
f64 t438 = __builtin_elementwise_fma(t418, t427, t437);
f64 t439 = t434 * t430;
f64 t440 = __builtin_elementwise_fma(t431, t436, t439);
f64 t441 = __builtin_elementwise_fma(t432, t438, t440);
f64 t442 = __builtin_fabs(t441);
if (t442 < v186) {
goto tail0;
} else {
f32 t443 = v170 - v178;
f32 t444 = v172 - v179;
f32 t445 = v174 - v180;
f64 t446 = (f64)t443;
f64 t447 = 1.0 / t441;
f64 t448 = (f64)t444;
f64 t449 = (f64)t445;
f64 t450 = -(t432 * t446);
f64 t451 = __builtin_elementwise_fma(t449, t430, t450);
f64 t452 = -(t431 * t449);
f64 t453 = __builtin_elementwise_fma(t448, t432, t452);
f64 t454 = -(t430 * t448);
f64 t455 = __builtin_elementwise_fma(t446, t431, t454);
f64 t456 = t434 * t446;
f64 t457 = __builtin_elementwise_fma(t448, t436, t456);
f64 t458 = __builtin_elementwise_fma(t449, t438, t457);
f64 t459 = t418 * t453;
f64 t460 = __builtin_elementwise_fma(t419, t451, t459);
f64 t461 = __builtin_elementwise_fma(t420, t455, t460);
f64 t462 = t458 * t447;
f64 t463 = t461 * t447;
f64 t464 = t462 + t463;
f32 t465 = (f32)t462;
f64 t466 = 1.0 - t464;
f32 t467 = (f32)t466;
self->mUnk34 = t467;
self->mUnk38 = t465;
f32 t468 = (f32)t463;
At<f32>(self, 0x3C) = t468;
goto tail6;
}
}
}
}
}
} else {
u64 v187 = At<u64>(frame, 0x70);
u64 v188 = At<u64>(frame, 0x30);
u64 v189 = At<u64>(frame, 0x8);
Floats3f r6 = Fn_7100074F60((u8*)self + 0x44, v187, v188, v189);
self->mUnk34 = r6.f0;
self->mUnk38 = r6.f1;
At<f32>(self, 0x3C) = r6.f2;
break;
}
} else {
goto tail0;
}
}
}
}
} else {
f64 v190 = At<f64>(frame, 0x98);
v4f t469 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v190, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v190, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t470 = __builtin_bit_cast(f64, (u64)t164);
v4f t471 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t470, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v190, vdupq_n_f64(0), 0))), 1));
v4f t472 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t470, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t470, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
u64 v191 = At<u64>(frame, 0x80);
v4f t473 = vcombine_f32(vget_low_f32(vaddq_f32(t472, t469)), vdup_n_f32(0));
v4f t474 = vcombine_f32(vpadd_f32(vget_low_f32(t473), vget_low_f32(t473)), vdup_n_f32(0));
v4f t475 = vcombine_f32(vrsqrte_f32(vget_low_f32(t474)), vdup_n_f32(0));
v4f t476 = vcombine_f32(vmul_f32(vget_low_f32(t475), vget_low_f32(t475)), vdup_n_f32(0));
v4f t477 = vcombine_f32(vrsqrts_f32(vget_low_f32(t474), vget_low_f32(t476)), vdup_n_f32(0));
v4f t478 = vcombine_f32(vmul_f32(vget_low_f32(t475), vget_low_f32(t477)), vdup_n_f32(0));
v4f t479 = vcombine_f32(vmul_f32(vget_low_f32(t478), vget_low_f32(t478)), vdup_n_f32(0));
v4f t480 = vcombine_f32(vrsqrts_f32(vget_low_f32(t474), vget_low_f32(t479)), vdup_n_f32(0));
v4f t481 = vcombine_f32(vmul_f32(vget_low_f32(t478), vget_low_f32(t480)), vdup_n_f32(0));
v4f t482 = vmulxq_laneq_f32(t471, t481, 0);
At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t482), 0);
At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t482), 1);
u64 t483 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t482), 0));
f32 t484 = vgetq_lane_f32(t482, 2);
At<f64>(frame, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t482), 0);
At<f32>(frame, 0xA0) = vgetq_lane_f32(t482, 2);
Floats3f r7 = Fn_71000777BC(v191, (frame + 0x98));
u64 t485 = (u64)(t483 >> 32);
f32 t486 = __builtin_bit_cast(f32, (u32)t483);
f32 t487 = __builtin_bit_cast(f32, (u32)t485);
f32 t488 = -(t484);
u64 v192 = At<u64>((void*)m22, 0x0);
u64 v193 = At<u64>((void*)m22, 0x8);
At<f32>(frame, 0x94) = t488;
f32 t489 = -(t486);
f32 t490 = -(t487);
At<f32>(frame, 0x8C) = t489;
At<f32>(frame, 0x90) = t490;
u64 v194 = At<u64>((void*)v193, 0x0);
u64 v195 = At<u64>((void*)v194, 0x40);
Floats3f r8 = ((Floats3f (*)(u64, u64, void*, f32, f32, f32))v195)(v193, v192, (frame + 0x8C), t489, t490, t488);
f32 v196 = self->mUnk20;
f32 t491 = r8.f2 - v196;
u64 v197 = (u64)(s32)self->mUnk40;
f32 v198 = self->mUnk18;
f32 v199 = self->mUnk1C;
f32 t492 = r8.f0 - v198;
f32 t493 = r8.f1 - v199;
u64 t494 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v197 * (u64)(s64)(s32)0xCu);
u64 v200 = At<u64>(frame, 0x60);
u64 v201 = At<u64>(frame, 0x68);
u32 v202 = At<u32>(frame, 0xA0);
f32 t495 = r7.f1 - t493;
f32 t496 = r7.f2 - t491;
f32 t497 = r7.f0 - t492;
At<f32>((void*)t494, 0x8) = t496;
At<f32>((void*)t494, 0x0) = t497;
At<f32>((void*)t494, 0x4) = t495;
u32 v203 = self->mUnk40;
u32 t498 = (u32)(v203 + 0x1u);
self->mUnk40 = t498;
u64 v204 = (u64)(s32)self->mUnk74;
u64 t499 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v204 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t499, 0x8) = r7.f2;
At<f32>((void*)t499, 0x0) = r7.f0;
At<f32>((void*)t499, 0x4) = r7.f1;
u32 v205 = self->mUnk74;
u32 t500 = (u32)(v205 + 0x1u);
self->mUnk74 = t500;
u64 v206 = (u64)(s32)self->mUnkA8;
u64 t501 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)v206 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t501, 0x0) = r8.f0;
At<f32>((void*)t501, 0x4) = r8.f1;
At<f32>((void*)t501, 0x8) = r8.f2;
At<u32>(self, 0x30) = v202;
u64 v207 = At<u64>(frame, 0x98);
f32 v208 = At<f32>(self, 0x44);
f32 v209 = At<f32>(self, 0x48);
f32 v210 = self->mUnk68;
f32 v211 = self->mUnk6C;
f32 v212 = At<f32>(self, 0x4C);
f32 v213 = self->mUnk18;
f32 v214 = self->mUnk1C;
f32 v215 = self->mUnk70;
f32 v216 = self->mUnk20;
u32 v217 = self->mUnkA8;
At<u64>(self, 0x28) = v207;
f32 t502 = v211 - v209;
f32 t503 = v214 - v209;
u32 t504 = (u32)(v217 + 0x1u);
f32 t505 = v210 - v208;
f32 t506 = v213 - v208;
f32 t507 = v215 - v212;
f32 t508 = v216 - v212;
self->mUnkA8 = t504;
f32 t509 = t502 * t487;
f32 t510 = t503 * t487;
f32 t511 = __builtin_elementwise_fma(t486, t505, t509);
f32 t512 = __builtin_elementwise_fma(t486, t506, t510);
f32 t513 = __builtin_elementwise_fma(-(t484), t508, -(t512));
f32 t514 = __builtin_elementwise_fma(t507, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v200), vcreate_u64(v201))), 2), t511);
At<f32>(self, 0x24) = t513;
if (t514 < v55) {
f32 v218 = G_71013BEF18;
if (!(t513 < v218)) {
f32 v219 = self->mUnk18;
f32 v220 = self->mUnk0C;
f32 t515 = v219 - v220;
f64 t516 = (f64)t515;
u64 t517 = __builtin_bit_cast(u64, t516);
if ((u64)(0x7FF0000000000000ull & (u64)~t517) == 0) {
goto tail0;
} else {
f32 v221 = self->mUnk1C;
f32 v222 = self->mUnk10;
f32 t518 = v221 - v222;
f64 t519 = (f64)t518;
u64 t520 = __builtin_bit_cast(u64, t519);
if ((u64)(0x7FF0000000000000ull & (u64)~t520) == 0) {
goto tail0;
} else {
f32 v223 = self->mUnk20;
f32 v224 = self->mUnk14;
f32 t521 = v223 - v224;
f64 t522 = (f64)t521;
u64 t523 = __builtin_bit_cast(u64, t522);
if ((u64)(0x7FF0000000000000ull & (u64)~t523) == 0) {
goto tail0;
} else {
f64 t524 = t516 * t516;
f64 t525 = __builtin_elementwise_fma(t519, t519, t524);
f64 v225 = At<f64>(G_71013BF4D8, 0);
f64 t526 = __builtin_elementwise_fma(t522, t522, t525);
if (!(t526 >= v225)) {
goto tail0;
} else {
f64 t527 = t519 * t519;
f64 t528 = __builtin_elementwise_fma(t516, t516, t527);
f64 t529 = __builtin_elementwise_fma(t522, t522, t528);
f64 m85;
if (!(t529 > 0.0)) {
m85 = 0.0;
} else {
f32 t530 = (f32)t529;
v4f t531 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t532 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t530, vdupq_n_f32(0), 0), 0), t531, 0);
f64 t533 = t529 * 0.5;
v4f t534 = vcombine_f32(vrsqrte_f32(vget_low_f32(t532)), vdup_n_f32(0));
f64 t535 = (f64)vgetq_lane_f32(t534, 0);
f64 t536 = -(t535 * t535);
f64 t537 = __builtin_elementwise_fma(t536, t533, 1.5);
f64 t538 = t537 * t535;
f64 t539 = -(t538 * t538);
f64 t540 = __builtin_elementwise_fma(t539, t533, 1.5);
f64 t541 = t538 * t540;
f64 t542 = -(t541 * t541);
f64 t543 = __builtin_elementwise_fma(t542, t533, 1.5);
f64 t544 = t541 * t543;
f64 t545 = -(t544 * t544);
f64 t546 = __builtin_elementwise_fma(t545, t533, 1.5);
f64 t547 = t544 * t546;
m85 = t547;
}
f64 t548 = m85 * t516;
f64 t549 = m85 * t519;
f32 v226 = self->mUnk64;
f64 t550 = m85 * t522;
f32 v227 = At<f32>(self, 0x44);
f32 v228 = At<f32>(self, 0x48);
f32 v229 = At<f32>(self, 0x4C);
f32 v230 = At<f32>(self, 0x50);
f32 v231 = self->mUnk5C;
f32 v232 = self->mUnk60;
f32 t551 = v232 - v228;
f32 v233 = At<f32>(self, 0x54);
f32 v234 = At<f32>(self, 0x58);
f32 t552 = v231 - v227;
f32 t553 = v226 - v229;
f32 t554 = v230 - v227;
f32 t555 = v233 - v228;
f32 t556 = v234 - v229;
f64 v235 = At<f64>(G_71013BF3F0, 0);
f64 t557 = (f64)t551;
f64 t558 = (f64)t552;
f64 t559 = (f64)t553;
f64 t560 = (f64)t554;
f64 t561 = (f64)t555;
f64 t562 = (f64)t556;
f64 t563 = -(t557 * t550);
f64 t564 = __builtin_elementwise_fma(t549, t559, t563);
f64 t565 = -(t559 * t548);
f64 t566 = __builtin_elementwise_fma(t550, t558, t565);
f64 t567 = -(t558 * t549);
f64 t568 = __builtin_elementwise_fma(t548, t557, t567);
f64 t569 = t564 * t560;
f64 t570 = __builtin_elementwise_fma(t561, t566, t569);
f64 t571 = __builtin_elementwise_fma(t562, t568, t570);
f64 t572 = __builtin_fabs(t571);
if (t572 < v235) {
goto tail0;
} else {
f32 t573 = v219 - v227;
f32 t574 = v221 - v228;
f32 t575 = v223 - v229;
f64 t576 = (f64)t573;
f64 t577 = 1.0 / t571;
f64 t578 = (f64)t574;
f64 t579 = (f64)t575;
f64 t580 = -(t562 * t576);
f64 t581 = __builtin_elementwise_fma(t579, t560, t580);
f64 t582 = -(t561 * t579);
f64 t583 = __builtin_elementwise_fma(t578, t562, t582);
f64 t584 = -(t560 * t578);
f64 t585 = __builtin_elementwise_fma(t576, t561, t584);
f64 t586 = t564 * t576;
f64 t587 = __builtin_elementwise_fma(t578, t566, t586);
f64 t588 = __builtin_elementwise_fma(t579, t568, t587);
f64 t589 = t548 * t583;
f64 t590 = __builtin_elementwise_fma(t549, t581, t589);
f64 t591 = __builtin_elementwise_fma(t550, t585, t590);
f64 t592 = t588 * t577;
f64 t593 = t591 * t577;
f64 t594 = t592 + t593;
f32 t595 = (f32)t592;
f64 t596 = 1.0 - t594;
f32 t597 = (f32)t596;
self->mUnk34 = t597;
self->mUnk38 = t595;
f32 t598 = (f32)t593;
At<f32>(self, 0x3C) = t598;
goto tail6;
}
}
}
}
}
} else {
u64 v236 = At<u64>(frame, 0x70);
u64 v237 = At<u64>(frame, 0x30);
u64 v238 = At<u64>(frame, 0x8);
Floats3f r9 = Fn_7100074F60((u8*)self + 0x44, v236, v237, v238);
self->mUnk34 = r9.f0;
self->mUnk38 = r9.f1;
At<f32>(self, 0x3C) = r9.f2;
break;
}
} else {
f32 t599 = v208 - v213;
f32 t600 = v209 - v214;
u64 v239 = (u64)(s32)self->mUnk40;
f32 t601 = v212 - v216;
f32 t602 = v210 - v213;
f32 t603 = v211 - v214;
f32 t604 = v215 - v216;
f32 v240 = self->mUnk0C;
f32 v241 = self->mUnk10;
f32 t605 = v241 - v214;
f32 v242 = self->mUnk14;
f32 t606 = -(t600 * t604);
f32 t607 = __builtin_elementwise_fma(t603, t601, t606);
f32 t608 = -(t601 * t602);
f32 t609 = __builtin_elementwise_fma(t604, t599, t608);
f32 t610 = v240 - v213;
f32 t611 = -(t599 * t603);
f32 t612 = __builtin_elementwise_fma(t602, t600, t611);
f32 t613 = v242 - v216;
f32 t614 = t609 * t605;
f32 t615 = __builtin_elementwise_fma(t610, t607, t614);
f32 t616 = __builtin_elementwise_fma(t613, t612, t615);
if (!(t616 < 0.0f)) {
f32 v243 = self->mUnk5C;
f32 v244 = self->mUnk60;
f32 t617 = v244 - v214;
f32 v245 = self->mUnk64;
f32 t618 = v243 - v213;
f32 t619 = v245 - v216;
f32 t620 = -(t618 * t603);
f32 t621 = __builtin_elementwise_fma(t602, t617, t620);
f32 t622 = -(t617 * t604);
f32 t623 = __builtin_elementwise_fma(t603, t619, t622);
f32 t624 = -(t619 * t602);
f32 t625 = __builtin_elementwise_fma(t604, t618, t624);
f32 t626 = t605 * t625;
f32 t627 = __builtin_elementwise_fma(t610, t623, t626);
f32 t628 = __builtin_elementwise_fma(t613, t621, t627);
u64 m105;
if (!(t628 < 0.0f)) {
goto tail21;
}
{
if (!((u32)v239 == 0x1u)) {
u64 v246 = At<u64>(frame, 0x30);
u64 t629 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v239 * (u64)(s64)(s32)0xCu);
u32 t630 = (u32)((u32)v239 - 0x1u);
if (!((u8*)t629 == (u8*)v246)) {
u64 t631 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)t630 * (u64)(s64)(s32)0xCu);
u64 v247 = At<u64>(frame, 0x70);
u64 v248 = At<u64>((void*)t631, 0x0);
u32 v249 = At<u32>((void*)t631, 0x8);
At<u32>((void*)v247, 0x8) = v249;
At<u64>((void*)v247, 0x0) = v248;
}
self->mUnk40 = t630;
}
u64 v250 = (u64)(s32)self->mUnk74;
if (!((u32)v250 == 0x1u)) {
u64 v251 = At<u64>(frame, 0x28);
u64 t632 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v250 * (u64)(s64)(s32)0xCu);
u32 t633 = (u32)((u32)v250 - 0x1u);
if (!((u8*)t632 == (u8*)v251)) {
u64 t634 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)t633 * (u64)(s64)(s32)0xCu);
u64 v252 = At<u64>((void*)t634, 0x0);
u32 v253 = At<u32>((void*)t634, 0x8);
self->mUnk8C = v253;
At<u64>(self, 0x84) = v252;
}
self->mUnk74 = t633;
}
if (!(v217 == 0)) {
u64 v254 = At<u64>(frame, 0x20);
u64 t635 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)t504 * (u64)(s64)(s32)0xCu);
u64 v255 = At<u64>(frame, 0x38);
if ((u8*)t635 != (u8*)v254) {
m105 = v255;
goto tail22;
}
self->mUnkA8 = v217;
}
goto tail23;
}
tail22:;
{
u64 t636 = (u64)(s32)v217;
u64 t637 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)t636 * (u64)(s64)(s32)0xCu);
u64 v256 = At<u64>((void*)t637, 0x0);
u32 v257 = At<u32>((void*)t637, 0x8);
At<u32>((void*)m105, 0x8) = v257;
At<u64>((void*)m105, 0x0) = v256;
self->mUnkA8 = v217;
}
tail23:;
} else {
f32 v258 = At<f32>(self, 0x50);
f32 v259 = At<f32>(self, 0x54);
f32 t638 = v259 - v214;
f32 v260 = At<f32>(self, 0x58);
f32 t639 = v258 - v213;
f32 t640 = v260 - v216;
f32 t641 = -(t639 * t603);
f32 t642 = __builtin_elementwise_fma(t602, t638, t641);
f32 t643 = -(t638 * t604);
f32 t644 = __builtin_elementwise_fma(t603, t640, t643);
f32 t645 = -(t640 * t602);
f32 t646 = __builtin_elementwise_fma(t604, t639, t645);
f32 t647 = t605 * t646;
f32 t648 = __builtin_elementwise_fma(t610, t644, t647);
f32 t649 = __builtin_elementwise_fma(t613, t642, t648);
u64 m131;
if (t649 < 0.0f) {
goto tail21;
}
{
if (!((u32)v239 == 0x2u)) {
u64 v261 = At<u64>(frame, 0x40);
u64 t650 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v239 * (u64)(s64)(s32)0xCu);
u32 t651 = (u32)((u32)v239 - 0x1u);
if (!((u8*)t650 == (u8*)v261)) {
u64 t652 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)t651 * (u64)(s64)(s32)0xCu);
u64 v262 = At<u64>(frame, 0x30);
u64 v263 = At<u64>((void*)t652, 0x0);
u32 v264 = At<u32>((void*)t652, 0x8);
At<u32>((void*)v262, 0x8) = v264;
At<u64>((void*)v262, 0x0) = v263;
}
self->mUnk40 = t651;
}
u64 v265 = (u64)(s32)self->mUnk74;
if (!((u32)v265 == 0x2u)) {
u64 v266 = At<u64>(frame, 0x18);
u64 t653 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v265 * (u64)(s64)(s32)0xCu);
u32 t654 = (u32)((u32)v265 - 0x1u);
if (!((u8*)t653 == (u8*)v266)) {
u64 t655 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)t654 * (u64)(s64)(s32)0xCu);
u64 v267 = At<u64>(frame, 0x28);
u64 v268 = At<u64>((void*)t655, 0x0);
u32 v269 = At<u32>((void*)t655, 0x8);
At<u32>((void*)v267, 0x8) = v269;
At<u64>((void*)v267, 0x0) = v268;
}
self->mUnk74 = t654;
}
if (!(t504 == 0x2u)) {
u64 v270 = At<u64>(frame, 0x10);
u64 t656 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)t504 * (u64)(s64)(s32)0xCu);
u64 v271 = At<u64>(frame, 0x20);
if ((u8*)t656 != (u8*)v270) {
m131 = v271;
goto tail24;
}
self->mUnkA8 = v217;
}
goto tail25;
}
tail24:;
{
u64 t657 = (u64)(s32)v217;
u64 t658 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)t657 * (u64)(s64)(s32)0xCu);
u64 v272 = At<u64>((void*)t658, 0x0);
u32 v273 = At<u32>((void*)t658, 0x8);
At<u32>((void*)m131, 0x8) = v273;
At<u64>((void*)m131, 0x0) = v272;
self->mUnkA8 = v217;
}
tail25:;
}
goto tail26;
tail21:;
{
if (!((u32)v239 == 0)) {
u64 v274 = At<u64>(frame, 0x70);
u64 t659 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v239 * (u64)(s64)(s32)0xCu);
u32 t660 = (u32)((u32)v239 - 0x1u);
if (!((u8*)t659 == (u8*)v274)) {
u64 t661 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)t660 * (u64)(s64)(s32)0xCu);
u64 v275 = At<u64>((void*)t661, 0x0);
u32 v276 = At<u32>((void*)t661, 0x8);
At<u32>(self, 0x4C) = v276;
At<u64>(self, 0x44) = v275;
}
self->mUnk40 = t660;
}
u64 v277 = (u64)(s32)self->mUnk74;
if (!((u32)v277 == 0)) {
u64 t662 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v277 * (u64)(s64)(s32)0xCu);
u32 t663 = (u32)((u32)v277 - 0x1u);
if (!((u8*)t662 == (u8*)((u64)self + 0x84))) {
u64 t664 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)t663 * (u64)(s64)(s32)0xCu);
u64 v278 = At<u64>((void*)t664, 0x0);
u32 v279 = At<u32>((void*)t664, 0x8);
self->mUnk80 = v279;
self->mUnk78 = v278;
}
self->mUnk74 = t663;
}
if (!(t504 == 0)) {
u64 v280 = At<u64>(frame, 0x38);
u64 t665 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)t504 * (u64)(s64)(s32)0xCu);
if (!((u8*)t665 == (u8*)v280)) {
u64 t666 = (u64)(s32)v217;
u64 t667 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)t666 * (u64)(s64)(s32)0xCu);
u64 v281 = At<u64>((void*)t667, 0x0);
u32 v282 = At<u32>((void*)t667, 0x8);
self->mUnkB4 = v282;
At<u64>(self, 0xAC) = v281;
}
self->mUnkA8 = v217;
}
}
tail26:;
f32 t668 = __builtin_elementwise_fma(t508, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v200), vcreate_u64(v201))), 2), t512);
f32 v283 = G_71013BE634;
if (!(!(t668 < v283))) {
f32 t669 = t668 * t486;
f32 t670 = t668 * t487;
f32 v284 = self->mUnk64;
f32 t671 = t484 * t668;
f32 v285 = At<f32>(self, 0x44);
f32 v286 = At<f32>(self, 0x48);
f32 v287 = At<f32>(self, 0x4C);
f32 v288 = At<f32>(self, 0x50);
f32 t672 = v213 + t669;
f32 t673 = v214 + t670;
f32 t674 = v216 + t671;
f32 t675 = v285 - t672;
f32 v289 = At<f32>(self, 0x54);
f32 v290 = At<f32>(self, 0x58);
f32 t676 = v286 - t673;
f32 t677 = v287 - t674;
f32 t678 = v288 - t672;
f32 t679 = v289 - t673;
f32 t680 = v290 - t674;
f32 v291 = self->mUnk5C;
f32 v292 = self->mUnk60;
f32 t681 = v213 - t672;
f32 t682 = v214 - t673;
f32 t683 = v291 - t672;
f32 t684 = v292 - t673;
f32 t685 = v284 - t674;
f32 t686 = v216 - t674;
f32 t687 = -(t679 * t677);
f32 t688 = __builtin_elementwise_fma(t676, t680, t687);
f32 t689 = -(t680 * t675);
f32 t690 = __builtin_elementwise_fma(t677, t678, t689);
f32 t691 = -(t685 * t678);
f32 t692 = __builtin_elementwise_fma(t680, t683, t691);
f32 t693 = t682 * t690;
f32 t694 = __builtin_elementwise_fma(t681, t688, t693);
f32 t695 = -(t678 * t676);
f32 t696 = __builtin_elementwise_fma(t675, t679, t695);
f32 t697 = -(t684 * t680);
f32 t698 = __builtin_elementwise_fma(t679, t685, t697);
f32 t699 = t682 * t692;
f32 t700 = __builtin_elementwise_fma(t686, t696, t694);
f32 t701 = __builtin_elementwise_fma(t681, t698, t699);
f32 t702 = -(t683 * t679);
f32 t703 = __builtin_elementwise_fma(t678, t684, t702);
f32 t704 = __builtin_elementwise_fma(t686, t703, t701);
f32 t705 = -(t676 * t685);
f32 t706 = __builtin_elementwise_fma(t684, t677, t705);
f32 t707 = -(t677 * t683);
f32 t708 = __builtin_elementwise_fma(t685, t675, t707);
f32 t709 = t682 * t708;
f32 t710 = __builtin_elementwise_fma(t681, t706, t709);
f32 t711 = -(t675 * t684);
f32 t712 = __builtin_elementwise_fma(t683, t676, t711);
f32 t713 = __builtin_elementwise_fma(t686, t712, t710);
if (!(t713 <= 0.0f)) {
goto tail27;
}
{
if (!(t700 <= 0.0f)) {
goto tail27;
}
if (t704 <= 0.0f) {
goto tail29;
} else {
goto tail27;
}
tail29:;
{
self->mUnk0C = t672;
self->mUnk10 = t673;
self->mUnk14 = t674;
}
goto tail31;
}
tail27:;
{
if (!(!(t713 >= 0.0f))) {
if (!(!(t700 >= 0.0f))) {
if (!(!(t704 >= 0.0f))) {
self->mUnk0C = t672;
self->mUnk10 = t673;
self->mUnk14 = t674;
}
}
}
}
tail31:;
}
u32 t714 = (u32)((u32)l6 - 0x1u);
if ((u32)(t714 + 0x1Eu) != 0) {
f32 nl5 = t513;
u64 nl6 = (u64)t714;
l5 = nl5;
l6 = nl6;
continue;
} else {
f32 v293 = G_71013BEF18;
if (!(t513 < v293)) {
f32 v294 = self->mUnk18;
f32 v295 = self->mUnk0C;
f32 t715 = v294 - v295;
f64 t716 = (f64)t715;
u64 t717 = __builtin_bit_cast(u64, t716);
if ((u64)(0x7FF0000000000000ull & (u64)~t717) == 0) {
goto tail0;
} else {
f32 v296 = self->mUnk1C;
f32 v297 = self->mUnk10;
f32 t718 = v296 - v297;
f64 t719 = (f64)t718;
u64 t720 = __builtin_bit_cast(u64, t719);
if ((u64)(0x7FF0000000000000ull & (u64)~t720) == 0) {
goto tail0;
} else {
f32 v298 = self->mUnk20;
f32 v299 = self->mUnk14;
f32 t721 = v298 - v299;
f64 t722 = (f64)t721;
u64 t723 = __builtin_bit_cast(u64, t722);
if ((u64)(0x7FF0000000000000ull & (u64)~t723) == 0) {
goto tail0;
} else {
f64 t724 = t716 * t716;
f64 t725 = __builtin_elementwise_fma(t719, t719, t724);
f64 v300 = At<f64>(G_71013BF4D8, 0);
f64 t726 = __builtin_elementwise_fma(t722, t722, t725);
if (!(t726 >= v300)) {
goto tail0;
} else {
f64 t727 = t719 * t719;
f64 t728 = __builtin_elementwise_fma(t716, t716, t727);
f64 t729 = __builtin_elementwise_fma(t722, t722, t728);
f64 m205;
if (!(t729 > 0.0)) {
m205 = 0.0;
} else {
f32 t730 = (f32)t729;
v4f t731 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t732 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t730, vdupq_n_f32(0), 0), 0), t731, 0);
f64 t733 = t729 * 0.5;
v4f t734 = vcombine_f32(vrsqrte_f32(vget_low_f32(t732)), vdup_n_f32(0));
f64 t735 = (f64)vgetq_lane_f32(t734, 0);
f64 t736 = -(t735 * t735);
f64 t737 = __builtin_elementwise_fma(t736, t733, 1.5);
f64 t738 = t737 * t735;
f64 t739 = -(t738 * t738);
f64 t740 = __builtin_elementwise_fma(t739, t733, 1.5);
f64 t741 = t738 * t740;
f64 t742 = -(t741 * t741);
f64 t743 = __builtin_elementwise_fma(t742, t733, 1.5);
f64 t744 = t741 * t743;
f64 t745 = -(t744 * t744);
f64 t746 = __builtin_elementwise_fma(t745, t733, 1.5);
f64 t747 = t744 * t746;
m205 = t747;
}
f64 t748 = m205 * t716;
f64 t749 = m205 * t719;
f32 v301 = self->mUnk64;
f64 t750 = m205 * t722;
f32 v302 = At<f32>(self, 0x44);
f32 v303 = At<f32>(self, 0x48);
f32 v304 = At<f32>(self, 0x4C);
f32 v305 = At<f32>(self, 0x50);
f32 v306 = self->mUnk5C;
f32 v307 = self->mUnk60;
f32 t751 = v307 - v303;
f32 v308 = At<f32>(self, 0x54);
f32 v309 = At<f32>(self, 0x58);
f32 t752 = v306 - v302;
f32 t753 = v301 - v304;
f32 t754 = v305 - v302;
f32 t755 = v308 - v303;
f32 t756 = v309 - v304;
f64 v310 = At<f64>(G_71013BF3F0, 0);
f64 t757 = (f64)t751;
f64 t758 = (f64)t752;
f64 t759 = (f64)t753;
f64 t760 = (f64)t754;
f64 t761 = (f64)t755;
f64 t762 = (f64)t756;
f64 t763 = -(t757 * t750);
f64 t764 = __builtin_elementwise_fma(t749, t759, t763);
f64 t765 = -(t759 * t748);
f64 t766 = __builtin_elementwise_fma(t750, t758, t765);
f64 t767 = -(t758 * t749);
f64 t768 = __builtin_elementwise_fma(t748, t757, t767);
f64 t769 = t764 * t760;
f64 t770 = __builtin_elementwise_fma(t761, t766, t769);
f64 t771 = __builtin_elementwise_fma(t762, t768, t770);
f64 t772 = __builtin_fabs(t771);
if (t772 < v310) {
goto tail0;
} else {
f32 t773 = v294 - v302;
f32 t774 = v296 - v303;
f32 t775 = v298 - v304;
f64 t776 = (f64)t773;
f64 t777 = 1.0 / t771;
f64 t778 = (f64)t774;
f64 t779 = (f64)t775;
f64 t780 = -(t762 * t776);
f64 t781 = __builtin_elementwise_fma(t779, t760, t780);
f64 t782 = -(t761 * t779);
f64 t783 = __builtin_elementwise_fma(t778, t762, t782);
f64 t784 = -(t760 * t778);
f64 t785 = __builtin_elementwise_fma(t776, t761, t784);
f64 t786 = t764 * t776;
f64 t787 = __builtin_elementwise_fma(t778, t766, t786);
f64 t788 = __builtin_elementwise_fma(t779, t768, t787);
f64 t789 = t748 * t783;
f64 t790 = __builtin_elementwise_fma(t749, t781, t789);
f64 t791 = __builtin_elementwise_fma(t750, t785, t790);
f64 t792 = t788 * t777;
f64 t793 = t791 * t777;
f64 t794 = t792 + t793;
f32 t795 = (f32)t792;
f64 t796 = 1.0 - t794;
f32 t797 = (f32)t796;
self->mUnk34 = t797;
self->mUnk38 = t795;
f32 t798 = (f32)t793;
At<f32>(self, 0x3C) = t798;
goto tail6;
}
}
}
}
}
} else {
u64 v311 = At<u64>(frame, 0x70);
u64 v312 = At<u64>(frame, 0x30);
u64 v313 = At<u64>(frame, 0x8);
Floats3f r10 = Fn_7100074F60((u8*)self + 0x44, v311, v312, v313);
self->mUnk34 = r10.f0;
self->mUnk38 = r10.f1;
At<f32>(self, 0x3C) = r10.f2;
break;
}
}
}
}
}
break;
} else {
u64 v314 = (u64)(s32)self->mUnk40;
if (!((u32)v314 == 0)) {
u64 v315 = At<u64>(frame, 0x70);
u64 t799 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v314 * (u64)(s64)(s32)0xCu);
u32 t800 = (u32)((u32)v314 - 0x1u);
if (!((u8*)t799 == (u8*)v315)) {
u64 t801 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)t800 * (u64)(s64)(s32)0xCu);
u64 v316 = At<u64>((void*)t801, 0x0);
u32 v317 = At<u32>((void*)t801, 0x8);
At<u32>(self, 0x4C) = v317;
At<u64>(self, 0x44) = v316;
}
self->mUnk40 = t800;
}
u64 v318 = (u64)(s32)self->mUnk74;
if (!((u32)v318 == 0)) {
u64 t802 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v318 * (u64)(s64)(s32)0xCu);
u32 t803 = (u32)((u32)v318 - 0x1u);
if (!((u8*)t802 == (u8*)((u64)self + 0x84))) {
u64 t804 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)t803 * (u64)(s64)(s32)0xCu);
u64 v319 = At<u64>((void*)t804, 0x0);
u32 v320 = At<u32>((void*)t804, 0x8);
self->mUnk80 = v320;
self->mUnk78 = v319;
}
self->mUnk74 = t803;
}
if (!(t123 == 0)) {
u64 v321 = At<u64>(frame, 0x38);
u64 t805 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)t123 * (u64)(s64)(s32)0xCu);
if ((u8*)t805 != (u8*)v321) {
m257 = (u64)((u64)self + 0xAC);
m246 = t142;
m247 = t144;
m248 = t146;
goto tail7;
}
self->mUnkA8 = v97;
}
f32 t806 = -(t142);
f32 t807 = -(t144);
u32 t808 = (u32)((u32)l4 + 0x1u);
f32 t809 = -(t146);
u32 t810 = __builtin_bit_cast(u32, t806);
At<f32>(frame, 0x98) = t806;
At<f32>(frame, 0x9C) = t807;
At<f32>(frame, 0xA0) = t809;
if ((u32)(0x7F800000u & (u32)~t810) != 0) {
f32 nl0 = t806;
f32 nl1 = t807;
f32 nl2 = t809;
u64 nl3 = xj3_0;
u64 nl4 = (u64)t808;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
goto tail0;
}
}
} else {
u64 v322 = (u64)(s32)self->mUnk40;
if (!((u32)v322 == 0x1u)) {
u64 v323 = At<u64>(frame, 0x30);
u64 t811 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v322 * (u64)(s64)(s32)0xCu);
u32 t812 = (u32)((u32)v322 - 0x1u);
if (!((u8*)t811 == (u8*)v323)) {
u64 t813 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)t812 * (u64)(s64)(s32)0xCu);
u64 v324 = At<u64>(frame, 0x70);
u64 v325 = At<u64>((void*)t813, 0x0);
u32 v326 = At<u32>((void*)t813, 0x8);
At<u32>((void*)v324, 0x8) = v326;
At<u64>((void*)v324, 0x0) = v325;
}
self->mUnk40 = t812;
}
u64 v327 = (u64)(s32)self->mUnk74;
if (!((u32)v327 == 0x1u)) {
u64 v328 = At<u64>(frame, 0x28);
u64 t814 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v327 * (u64)(s64)(s32)0xCu);
u32 t815 = (u32)((u32)v327 - 0x1u);
if (!((u8*)t814 == (u8*)v328)) {
u64 t816 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)t815 * (u64)(s64)(s32)0xCu);
u64 v329 = At<u64>((void*)t816, 0x0);
u32 v330 = At<u32>((void*)t816, 0x8);
self->mUnk8C = v330;
At<u64>(self, 0x84) = v329;
}
self->mUnk74 = t815;
}
if (!(v97 == 0)) {
u64 v331 = At<u64>(frame, 0x20);
u64 t817 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)t123 * (u64)(s64)(s32)0xCu);
u64 v332 = At<u64>(frame, 0x38);
if (!((u8*)t817 == (u8*)v331)) {
m257 = v332;
m246 = t130;
m247 = t132;
m248 = t134;
goto tail7;
}
self->mUnkA8 = v97;
}
f32 t818 = -(t130);
f32 t819 = -(t132);
u32 t820 = (u32)((u32)l4 + 0x1u);
f32 t821 = -(t134);
u32 t822 = __builtin_bit_cast(u32, t818);
At<f32>(frame, 0x98) = t818;
At<f32>(frame, 0x9C) = t819;
At<f32>(frame, 0xA0) = t821;
if ((u32)(0x7F800000u & (u32)~t822) != 0) {
f32 nl0 = t818;
f32 nl1 = t819;
f32 nl2 = t821;
u64 nl3 = xj3_0;
u64 nl4 = (u64)t820;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
goto tail0;
}
}
tail7:;
{
u64 t823 = (u64)(s32)v97;
u64 t824 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)t823 * (u64)(s64)(s32)0xCu);
u64 v333 = At<u64>((void*)t824, 0x0);
u32 v334 = At<u32>((void*)t824, 0x8);
At<u32>((void*)m257, 0x8) = v334;
At<u64>((void*)m257, 0x0) = v333;
self->mUnkA8 = v97;
f32 t825 = -(m246);
f32 t826 = -(m247);
u32 t827 = (u32)((u32)l4 + 0x1u);
f32 t828 = -(m248);
u32 t829 = __builtin_bit_cast(u32, t825);
At<f32>(frame, 0x98) = t825;
At<f32>(frame, 0x9C) = t826;
At<f32>(frame, 0xA0) = t828;
if ((u32)(0x7F800000u & (u32)~t829) != 0) {
f32 nl0 = t825;
f32 nl1 = t826;
f32 nl2 = t828;
u64 nl3 = xj3_0;
u64 nl4 = (u64)t827;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
goto tail0;
}
}
}
}
}
}
m303 = 0x1;
} else {
f32 v335 = self->mUnk18;
f32 v336 = self->mUnk1C;
f32 v337 = self->mUnk20;
f32 t830 = v46 - v336;
f32 t831 = v48 - v336;
f32 t832 = v50 - v335;
f32 t833 = v51 - v335;
f32 t834 = v47 - v337;
f32 t835 = v49 - v337;
f32 t836 = t830 * t830;
f32 t837 = t831 * t831;
f32 t838 = __builtin_elementwise_fma(t832, t832, t836);
f32 t839 = __builtin_elementwise_fma(t833, t833, t837);
f32 t840 = __builtin_elementwise_fma(t834, t834, t838);
f32 t841 = __builtin_elementwise_fma(t835, t835, t839);
f32 t842 = (t840 < t841) ? t832 : t833;
f32 t843 = (t840 < t841) ? t830 : t831;
f32 t844 = (t840 < t841) ? t834 : t835;
f32 t845 = (t840 < t841) ? 1.0f : 0.0f;
f32 t846 = (t840 < t841) ? 0.0f : 1.0f;
f32 t847 = -(t842);
f32 t848 = -(t843);
u32 t849 = __builtin_bit_cast(u32, t847);
At<f32>(self, 0x28) = t847;
self->mUnk34 = t845;
self->mUnk38 = t846;
f32 t850 = -(t844);
At<u32>(self, 0x3C) = 0x0;
At<f32>(self, 0x2C) = t848;
At<f32>(self, 0x30) = t850;
if ((u32)(0x7F800000u & (u32)~t849) == 0) {
goto tail33;
} else {
u32 t851 = __builtin_bit_cast(u32, t848);
if ((u32)(0x7F800000u & (u32)~t851) == 0) {
goto tail33;
} else {
u32 t852 = __builtin_bit_cast(u32, t850);
u32 t853 = (u32)(t852 & 0x7F800000u);
if (t853 == 0x7F800000u) {
goto tail33;
} else {
f32 t854 = t843 * t843;
f32 t855 = __builtin_elementwise_fma(t842, t842, t854);
f32 t856 = __builtin_elementwise_fma(t844, t844, t855);
if (t856 >= v6) {
f64 v338 = At<f64>(self, 0x28);
v4f t857 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v338, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v338, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t858 = __builtin_bit_cast(f64, (u64)t852);
v4f t859 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t858, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t858, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t860 = vcombine_f32(vget_low_f32(vaddq_f32(t859, t857)), vdup_n_f32(0));
v4f t861 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t858, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v338, vdupq_n_f64(0), 0))), 1));
v4f t862 = vcombine_f32(vpadd_f32(vget_low_f32(t860), vget_low_f32(t860)), vdup_n_f32(0));
v4f t863 = vcombine_f32(vrsqrte_f32(vget_low_f32(t862)), vdup_n_f32(0));
v4f t864 = vcombine_f32(vmul_f32(vget_low_f32(t863), vget_low_f32(t863)), vdup_n_f32(0));
v4f t865 = vcombine_f32(vrsqrts_f32(vget_low_f32(t862), vget_low_f32(t864)), vdup_n_f32(0));
v4f t866 = vcombine_f32(vmul_f32(vget_low_f32(t863), vget_low_f32(t865)), vdup_n_f32(0));
v4f t867 = vcombine_f32(vmul_f32(vget_low_f32(t866), vget_low_f32(t866)), vdup_n_f32(0));
v4f t868 = vcombine_f32(vrsqrts_f32(vget_low_f32(t862), vget_low_f32(t867)), vdup_n_f32(0));
v4f t869 = vcombine_f32(vmul_f32(vget_low_f32(t866), vget_low_f32(t868)), vdup_n_f32(0));
v4f t870 = vmulxq_laneq_f32(t861, t869, 0);
At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t870), 0);
At<f32>(self, 0x30) = vgetq_lane_f32(t870, 2);
v4f t871 = vcombine_f32(vmul_f32(vget_low_f32(t862), vget_low_f32(t869)), vdup_n_f32(0));
At<f32>(self, 0x24) = vgetq_lane_f32(t871, 0);
goto tail6;
} else {
goto tail33;
}
}
}
}
tail33:;
{
At<u32>(self, 0x24) = 0x0;
u64 v339 = At<u64>(G_71013BFA88, 0);
u32 v340 = At<u32>(G_71013BFA88, 0x8);
At<u64>(self, 0x28) = v339;
At<u32>(self, 0x30) = v340;
}
m303 = 0x0;
}
m387 = m303;
goto tail37;
tail6:;
{
m387 = 0x1;
}
tail37:;
m436 = m387;
}
m933 = m436;
goto tail38;
}
tail1:;
{
f32 m472;
f32 m471;
f32 m473;
u64 m481;
u32 m884;
if (m464 != 0x1u) {
m472 = m7;
m471 = m6;
m473 = m8;
m481 = m16;
goto tail39;
} else {
f32 v341 = At<f32>(self, 0x44);
f32 v342 = self->mUnk0C;
f32 v343 = self->mUnk10;
f32 t872 = v341 - v342;
f32 v344 = At<f32>(self, 0x48);
f32 v345 = At<f32>(self, 0x4C);
f32 t873 = v344 - v343;
f32 v346 = self->mUnk14;
f32 t874 = -(t872 * m7);
f32 t875 = v345 - v346;
f32 t876 = -(t873 * m8);
f32 t877 = __builtin_elementwise_fma(m6, t873, t874);
f32 t878 = __builtin_elementwise_fma(m7, t875, t876);
f32 t879 = -(t875 * m6);
f32 t880 = __builtin_elementwise_fma(m8, t872, t879);
u32 t881 = __builtin_bit_cast(u32, t878);
At<f32>(frame, 0x98) = t878;
At<f32>(frame, 0x9C) = t880;
u32 t882 = (u32)(0x7F800000u & ~ t881);
u32 t883 = __builtin_bit_cast(u32, t877);
u32 t884 = __builtin_bit_cast(u32, t880);
u32 t885 = (u32)(t883 & 0x7F800000u);
u32 t886 = (u32)(0x7F800000u & ~ t884);
if (((t882 != 0x0u) ? t886 != 0x0u : 0) ? t885 == 0x7F800000u : 1) {
goto tail0;
} else {
f32 t887 = t880 * t880;
f32 t888 = __builtin_elementwise_fma(t878, t878, t887);
f32 t889 = __builtin_elementwise_fma(t877, t877, t888);
if (!(t889 >= v6)) {
goto tail0;
} else {
f64 v347 = At<f64>(frame, 0x98);
v4f t890 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v347, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v347, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t891 = __builtin_bit_cast(f64, (u64)t883);
v4f t892 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t891, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v347, vdupq_n_f64(0), 0))), 1));
v4f t893 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t891, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t891, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
u64 v348 = At<u64>(frame, 0x80);
v4f t894 = vcombine_f32(vget_low_f32(vaddq_f32(t893, t890)), vdup_n_f32(0));
v4f t895 = vcombine_f32(vpadd_f32(vget_low_f32(t894), vget_low_f32(t894)), vdup_n_f32(0));
v4f t896 = vcombine_f32(vrsqrte_f32(vget_low_f32(t895)), vdup_n_f32(0));
v4f t897 = vcombine_f32(vmul_f32(vget_low_f32(t896), vget_low_f32(t896)), vdup_n_f32(0));
v4f t898 = vcombine_f32(vrsqrts_f32(vget_low_f32(t895), vget_low_f32(t897)), vdup_n_f32(0));
v4f t899 = vcombine_f32(vmul_f32(vget_low_f32(t896), vget_low_f32(t898)), vdup_n_f32(0));
v4f t900 = vcombine_f32(vmul_f32(vget_low_f32(t899), vget_low_f32(t899)), vdup_n_f32(0));
v4f t901 = vcombine_f32(vrsqrts_f32(vget_low_f32(t895), vget_low_f32(t900)), vdup_n_f32(0));
v4f t902 = vcombine_f32(vmul_f32(vget_low_f32(t899), vget_low_f32(t901)), vdup_n_f32(0));
v4f t903 = vmulxq_laneq_f32(t892, t902, 0);
At<f64>(frame, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t903), 0);
f32 t904 = vgetq_lane_f32(t903, 2);
At<f32>(frame, 0xA0) = vgetq_lane_f32(t903, 2);
u64 t905 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t903), 0));
Floats3f r11 = Fn_71000777BC(v348, (frame + 0x98));
f32 t906 = -(t904);
u64 t907 = (u64)(t905 >> 32);
u64 v349 = At<u64>((void*)m22, 0x0);
u64 v350 = At<u64>((void*)m22, 0x8);
u32 t908 = (u32)((u32)t905 ^ 0x80000000u);
u32 t909 = (u32)((u32)t907 ^ 0x80000000u);
At<u32>(frame, 0x8C) = t908;
At<u32>(frame, 0x90) = t909;
At<f32>(frame, 0x94) = t906;
u64 v351 = At<u64>((void*)v350, 0x0);
u64 v352 = At<u64>((void*)v351, 0x40);
Floats3f r12 = ((Floats3f (*)(u64, u64, void*, f32))v352)(v350, v349, (frame + 0x8C), t906);
u64 xj12_0 = JUNK_X(0);
f32 v353 = self->mUnk20;
f32 v354 = self->mUnk18;
f32 v355 = self->mUnk1C;
f32 t910 = r12.f1 - v355;
u64 v356 = (u64)(s32)self->mUnk40;
u64 t911 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v356 * (u64)(s64)(s32)0xCu);
u64 v357 = At<u64>(frame, 0x60);
u64 v358 = At<u64>(frame, 0x68);
u64 v359 = At<u64>(frame, 0x40);
u64 v360 = At<u64>(frame, 0x48);
u64 v361 = At<u64>(frame, 0x50);
u64 v362 = At<u64>(frame, 0x58);
f32 t912 = r12.f2 - v353;
f32 t913 = r12.f0 - v354;
f32 t914 = r11.f1 - t910;
f32 t915 = r11.f2 - t912;
f32 t916 = r11.f0 - t913;
At<f32>((void*)t911, 0x8) = t915;
At<f32>((void*)t911, 0x0) = t916;
At<f32>((void*)t911, 0x4) = t914;
u32 v363 = self->mUnk40;
u32 t917 = (u32)(v363 + 0x1u);
u64 v364 = (u64)(s32)self->mUnk74;
self->mUnk40 = t917;
u64 t918 = (u64)((u64)((u64)self + 0x74) + (u64)(s64)(s32)(u32)v364 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t918, 0xC) = r11.f2;
At<f32>((void*)t918, 0x4) = r11.f0;
At<f32>((void*)t918, 0x8) = r11.f1;
u32 v365 = self->mUnk74;
u32 t919 = (u32)(v365 + 0x1u);
self->mUnk74 = t919;
u64 v366 = (u64)(s32)self->mUnkA8;
u64 t920 = (u64)((u64)((u64)self + 0xA8) + (u64)(s64)(s32)(u32)v366 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t920, 0xC) = r12.f2;
At<f32>((void*)t920, 0x4) = r12.f0;
At<f32>((void*)t920, 0x8) = r12.f1;
u32 v367 = self->mUnkA8;
u32 t921 = (u32)(v367 + 0x1u);
self->mUnkA8 = t921;
m472 = __builtin_bit_cast(f32, (u32)v361);
m471 = __builtin_bit_cast(f32, (u32)v357);
m473 = __builtin_bit_cast(f32, (u32)v359);
m481 = xj12_0;
goto tail39;
}
}
}
tail39:;
{
f32 v368 = At<f32>(self, 0x48);
f32 v369 = At<f32>(self, 0x4C);
f32 v370 = At<f32>(self, 0x54);
f32 v371 = At<f32>(self, 0x58);
f32 v372 = At<f32>(self, 0x44);
f32 t922 = v369 - v371;
f32 v373 = At<f32>(self, 0x50);
f32 t923 = v372 - v373;
f32 v374 = self->mUnk00;
f32 v375 = self->mUnk04;
f32 t924 = v368 - v370;
f32 v376 = self->mUnk08;
At<void*>(frame, 0x70) = (u8*)self + 0x50;
f32 v377 = At<f32>(G_71013BEEAC, 0);
f32 t925 = -(t922 * v374);
f32 t926 = __builtin_elementwise_fma(v376, t923, t925);
f32 t927 = -(t923 * v375);
f32 t928 = -(t924 * v376);
f32 t929 = __builtin_elementwise_fma(v375, t922, t928);
f32 t930 = __builtin_elementwise_fma(v374, t924, t927);
f32 t931 = t926 * t926;
f32 t932 = __builtin_elementwise_fma(t929, t929, t931);
f32 t933 = __builtin_elementwise_fma(t930, t930, t932);
f32 t934 = __builtin_fabsf(t933);
u32 m835;
u32 m750;
if (!(t934 < v377)) {
f32 v378 = self->mUnk0C;
f32 v379 = self->mUnk10;
At<void*>(frame, 0x8) = (u8*)self + 0x18;
f32 v380 = self->mUnk14;
f32 t935 = v368 - v379;
f32 t936 = v370 - v379;
f32 t937 = v372 - v378;
f32 t938 = v369 - v380;
f32 t939 = v373 - v378;
f32 t940 = v371 - v380;
f32 t941 = -(t936 * t938);
f32 t942 = __builtin_elementwise_fma(t935, t940, t941);
f32 t943 = -(t940 * t937);
f32 t944 = __builtin_elementwise_fma(t938, t939, t943);
f32 t945 = -(t939 * t935);
f32 t946 = __builtin_elementwise_fma(t937, t936, t945);
f32 t947 = m472 * t944;
f32 t948 = __builtin_elementwise_fma(t942, m471, t947);
At<f32>(frame, 0x98) = t942;
At<f32>(frame, 0x9C) = t944;
f32 t949 = __builtin_elementwise_fma(t946, m473, t948);
f32 m497;
f32 m498;
f32 m499;
if (!(t949 < 0.0f)) {
m497 = t942;
m498 = t944;
m499 = t946;
} else {
u64 v381 = At<u64>(frame, 0x70);
f32 t950 = -(t942);
f32 t951 = -(t944);
u64 v382 = At<u64>(self, 0x44);
f32 t952 = -(t946);
At<f32>(frame, 0x98) = t950;
At<f32>(frame, 0x9C) = t951;
u64 v383 = At<u64>((void*)v381, 0x0);
u32 v384 = At<u32>((void*)v381, 0x8);
At<u64>((void*)v381, 0x0) = v382;
u64 v385 = self->mUnk78;
At<u64>(self, 0x44) = v383;
u32 v386 = At<u32>(self, 0x4C);
At<u32>(self, 0x4C) = v384;
u32 v387 = self->mUnk8C;
At<u32>((void*)v381, 0x8) = v386;
u64 v388 = At<u64>(self, 0x84);
At<u64>(self, 0x84) = v385;
u64 v389 = At<u64>(self, 0xAC);
self->mUnk78 = v388;
u32 v390 = self->mUnk80;
self->mUnk80 = v387;
u32 v391 = self->mUnkC0;
self->mUnk8C = v390;
u64 v392 = self->mUnkB8;
self->mUnkB8 = v389;
At<u64>(self, 0xAC) = v392;
u32 v393 = self->mUnkB4;
self->mUnkB4 = v391;
self->mUnkC0 = v393;
m497 = t950;
m498 = t951;
m499 = t952;
}
u32 t953 = __builtin_bit_cast(u32, m497);
if ((u32)(0x7F800000u & (u32)~t953) == 0) {
goto tail0;
}
At<void*>(frame, 0x30) = (u8*)self + 0x5C;
At<void*>(frame, 0x38) = (u8*)self + 0xB8;
At<void*>(frame, 0x20) = (u8*)self + 0xC4;
At<void*>(frame, 0x28) = (u8*)self + 0x90;
f32 l7 = m497;
f32 l8 = m498;
f32 l9 = m499;
u64 l10 = m481;
u64 l11 = 0x0;
for (;;) {
u32 t954 = __builtin_bit_cast(u32, l8);
if ((u32)(0x7F800000u & (u32)~t954) == 0) {
goto tail0;
} else {
u32 t955 = __builtin_bit_cast(u32, l9);
u32 t956 = (u32)(t955 & 0x7F800000u);
if (t956 == 0x7F800000u) {
goto tail0;
} else {
f32 t957 = l8 * l8;
f32 t958 = __builtin_elementwise_fma(l7, l7, t957);
f32 t959 = __builtin_elementwise_fma(l9, l9, t958);
if ((t959 >= v6) ? (u32)l11 >= 0x4u : 1) {
goto tail0;
} else {
f64 v394 = At<f64>(frame, 0x98);
v4f t960 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v394, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v394, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t961 = __builtin_bit_cast(f64, (u64)t955);
v4f t962 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t961, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v394, vdupq_n_f64(0), 0))), 1));
v4f t963 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t961, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t961, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
u64 v395 = At<u64>(frame, 0x80);
v4f t964 = vcombine_f32(vget_low_f32(vaddq_f32(t963, t960)), vdup_n_f32(0));
v4f t965 = vcombine_f32(vpadd_f32(vget_low_f32(t964), vget_low_f32(t964)), vdup_n_f32(0));
v4f t966 = vcombine_f32(vrsqrte_f32(vget_low_f32(t965)), vdup_n_f32(0));
v4f t967 = vcombine_f32(vmul_f32(vget_low_f32(t966), vget_low_f32(t966)), vdup_n_f32(0));
v4f t968 = vcombine_f32(vrsqrts_f32(vget_low_f32(t965), vget_low_f32(t967)), vdup_n_f32(0));
v4f t969 = vcombine_f32(vmul_f32(vget_low_f32(t966), vget_low_f32(t968)), vdup_n_f32(0));
v4f t970 = vcombine_f32(vmul_f32(vget_low_f32(t969), vget_low_f32(t969)), vdup_n_f32(0));
v4f t971 = vcombine_f32(vrsqrts_f32(vget_low_f32(t965), vget_low_f32(t970)), vdup_n_f32(0));
v4f t972 = vcombine_f32(vmul_f32(vget_low_f32(t969), vget_low_f32(t971)), vdup_n_f32(0));
v4f t973 = vmulxq_laneq_f32(t962, t972, 0);
At<f64>(frame, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t973), 0);
f32 t974 = vgetq_lane_f32(t973, 2);
At<f32>(frame, 0xA0) = vgetq_lane_f32(t973, 2);
u64 t975 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t973), 0));
Floats3f r13 = Fn_71000777BC(v395, (frame + 0x98));
f32 t976 = -(t974);
u64 t977 = (u64)(t975 >> 32);
u64 v396 = At<u64>((void*)m22, 0x0);
u64 v397 = At<u64>((void*)m22, 0x8);
u32 t978 = (u32)((u32)t975 ^ 0x80000000u);
u32 t979 = (u32)((u32)t977 ^ 0x80000000u);
At<u32>(frame, 0x8C) = t978;
At<u32>(frame, 0x90) = t979;
At<f32>(frame, 0x94) = t976;
u64 v398 = At<u64>((void*)v397, 0x0);
u64 v399 = At<u64>((void*)v398, 0x40);
Floats3f r14 = ((Floats3f (*)(u64, u64, void*, f32))v399)(v397, v396, (frame + 0x8C), t976);
u64 xj14_0 = JUNK_X(0);
f32 v400 = self->mUnk20;
f32 t980 = r14.f2 - v400;
u64 v401 = (u64)(s32)self->mUnk40;
f32 v402 = self->mUnk18;
f32 v403 = self->mUnk1C;
f32 t981 = r14.f0 - v402;
f32 t982 = r14.f1 - v403;
u64 t983 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v401 * (u64)(s64)(s32)0xCu);
u64 v404 = At<u64>(frame, 0x40);
u64 v405 = At<u64>(frame, 0x48);
u64 v406 = At<u64>(frame, 0x50);
u64 v407 = At<u64>(frame, 0x58);
u64 v408 = At<u64>(frame, 0x60);
u64 v409 = At<u64>(frame, 0x68);
f32 t984 = r13.f1 - t982;
f32 t985 = r13.f2 - t980;
f32 t986 = r13.f0 - t981;
At<f32>((void*)t983, 0x8) = t985;
At<f32>((void*)t983, 0x0) = t986;
At<f32>((void*)t983, 0x4) = t984;
u32 v410 = self->mUnk40;
u32 t987 = (u32)(v410 + 0x1u);
self->mUnk40 = t987;
u64 v411 = (u64)(s32)self->mUnk74;
u64 t988 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v411 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t988, 0x8) = r13.f2;
At<f32>((void*)t988, 0x0) = r13.f0;
At<f32>((void*)t988, 0x4) = r13.f1;
u32 v412 = self->mUnk74;
u32 t989 = (u32)(v412 + 0x1u);
self->mUnk74 = t989;
u64 v413 = (u64)(s32)self->mUnkA8;
u64 t990 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)v413 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t990, 0x0) = r14.f0;
At<f32>((void*)t990, 0x4) = r14.f1;
At<f32>((void*)t990, 0x8) = r14.f2;
f32 v414 = self->mUnk5C;
f32 v415 = self->mUnk60;
f32 v416 = self->mUnk0C;
f32 v417 = self->mUnk10;
f32 v418 = self->mUnk14;
u32 v419 = self->mUnkA8;
f32 t991 = v415 - v417;
u32 t992 = (u32)(v419 + 0x1u);
f32 t993 = v414 - v416;
f32 v420 = self->mUnk64;
self->mUnkA8 = t992;
f32 t994 = v420 - v418;
f32 v421 = At<f32>(self, 0x44);
f32 v422 = At<f32>(self, 0x48);
f32 t995 = v422 - v417;
f32 t996 = v421 - v416;
f32 v423 = At<f32>(self, 0x4C);
f32 t997 = v423 - v418;
f32 t998 = -(t995 * t994);
f32 t999 = __builtin_elementwise_fma(t991, t997, t998);
f32 t1000 = -(t997 * t993);
f32 t1001 = __builtin_elementwise_fma(t994, t996, t1000);
f32 t1002 = -(t996 * t991);
f32 t1003 = __builtin_elementwise_fma(t993, t995, t1002);
f32 t1004 = __builtin_bit_cast(f32, (u32)v406) * t1001;
f32 t1005 = __builtin_elementwise_fma(t999, __builtin_bit_cast(f32, (u32)v408), t1004);
f32 t1006 = __builtin_elementwise_fma(t1003, __builtin_bit_cast(f32, (u32)v404), t1005);
u64 m704;
f32 m693;
f32 m694;
f32 m695;
if (!(t1006 < 0.0f)) {
f32 v424 = At<f32>(self, 0x50);
f32 v425 = At<f32>(self, 0x54);
f32 t1007 = v424 - v416;
f32 v426 = At<f32>(self, 0x58);
f32 t1008 = v425 - v417;
f32 t1009 = v426 - v418;
f32 t1010 = -(t991 * t1009);
f32 t1011 = __builtin_elementwise_fma(t1008, t994, t1010);
f32 t1012 = -(t994 * t1007);
f32 t1013 = __builtin_elementwise_fma(t1009, t993, t1012);
f32 t1014 = -(t993 * t1008);
f32 t1015 = __builtin_elementwise_fma(t1007, t991, t1014);
f32 t1016 = __builtin_bit_cast(f32, (u32)v406) * t1013;
f32 t1017 = __builtin_elementwise_fma(t1011, __builtin_bit_cast(f32, (u32)v408), t1016);
f32 t1018 = __builtin_elementwise_fma(t1015, __builtin_bit_cast(f32, (u32)v404), t1017);
if (!(t1018 < 0.0f)) {
At<void*>(frame, 0x40) = (u8*)self + 0x68;
At<void*>(frame, 0x10) = (u8*)self + 0xD0;
At<void*>(frame, 0x18) = (u8*)self + 0x9C;
f32 v427 = G_71013BEB38;
At<f32>(frame, 0x50) = v427;
f32 l12 = v427;
u64 l13 = 0x0;
for (;;) {
f32 v428 = At<f32>(self, 0x44);
f32 v429 = At<f32>(self, 0x48);
f32 v430 = self->mUnk64;
f32 v431 = At<f32>(self, 0x4C);
f32 v432 = At<f32>(self, 0x50);
f32 t1019 = v432 - v428;
f32 v433 = At<f32>(self, 0x54);
f32 v434 = At<f32>(self, 0x58);
f32 t1020 = v433 - v429;
f32 v435 = self->mUnk5C;
f32 v436 = self->mUnk60;
f32 t1021 = v434 - v431;
f32 t1022 = v435 - v428;
f32 t1023 = v436 - v429;
f32 t1024 = v430 - v431;
f32 t1025 = -(t1023 * t1021);
f32 t1026 = __builtin_elementwise_fma(t1020, t1024, t1025);
f32 t1027 = -(t1024 * t1019);
f32 t1028 = __builtin_elementwise_fma(t1021, t1022, t1027);
f32 t1029 = -(t1022 * t1020);
f32 t1030 = __builtin_elementwise_fma(t1019, t1023, t1029);
f32 v437 = At<f32>(frame, 0x50);
f32 t1031 = t1028 * t1028;
f32 t1032 = __builtin_elementwise_fma(t1026, t1026, t1031);
u32 t1033 = __builtin_bit_cast(u32, t1030);
At<f32>(frame, 0x98) = t1026;
At<f32>(frame, 0x9C) = t1028;
f32 t1034 = __builtin_elementwise_fma(t1030, t1030, t1032);
if (t1034 < v437) {
u32 v438 = At<u32>(frame, 0x98);
if ((u32)(0x7F800000u & (u32)~v438) == 0) {
goto tail43;
} else {
u32 t1035 = __builtin_bit_cast(u32, t1028);
u32 t1036 = (u32)(t1033 & 0x7F800000u);
u32 t1037 = (u32)(t1035 & 0x7F800000u);
if ((t1037 != 0x7F800000u) ? t1036 == 0x7F800000u : 1) {
goto tail43;
} else {
f32 t1038 = __builtin_bit_cast(f32, v438);
f32 t1039 = __builtin_elementwise_fma(t1038, t1038, t1031);
f32 t1040 = __builtin_elementwise_fma(t1030, t1030, t1039);
f32 m504;
if (t1040 >= v6) {
f64 v439 = At<f64>(frame, 0x98);
v4f t1041 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v439, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v439, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t1042 = __builtin_bit_cast(f64, (u64)t1033);
v4f t1043 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1042, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v439, vdupq_n_f64(0), 0))), 1));
v4f t1044 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1042, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1042, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1045 = vcombine_f32(vget_low_f32(vaddq_f32(t1044, t1041)), vdup_n_f32(0));
v4f t1046 = vcombine_f32(vpadd_f32(vget_low_f32(t1045), vget_low_f32(t1045)), vdup_n_f32(0));
v4f t1047 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1046)), vdup_n_f32(0));
v4f t1048 = vcombine_f32(vmul_f32(vget_low_f32(t1047), vget_low_f32(t1047)), vdup_n_f32(0));
v4f t1049 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1046), vget_low_f32(t1048)), vdup_n_f32(0));
v4f t1050 = vcombine_f32(vmul_f32(vget_low_f32(t1047), vget_low_f32(t1049)), vdup_n_f32(0));
v4f t1051 = vcombine_f32(vmul_f32(vget_low_f32(t1050), vget_low_f32(t1050)), vdup_n_f32(0));
v4f t1052 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1046), vget_low_f32(t1051)), vdup_n_f32(0));
v4f t1053 = vcombine_f32(vmul_f32(vget_low_f32(t1050), vget_low_f32(t1052)), vdup_n_f32(0));
f32 v440 = self->mUnk18;
f32 v441 = self->mUnk1C;
f32 t1054 = v441 - v429;
v4f t1055 = vmulxq_laneq_f32(t1043, t1053, 0);
f32 t1056 = v440 - v428;
f32 v442 = self->mUnk20;
f32 t1057 = t1054 * vgetq_lane_f32(t1055, 1);
f32 t1058 = __builtin_elementwise_fma(t1056, vgetq_lane_f32(t1055, 0), t1057);
f32 t1059 = vgetq_lane_f32(t1055, 2);
f32 t1060 = v442 - v431;
At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t1055), 0);
At<f32>(self, 0x30) = vgetq_lane_f32(t1055, 2);
f32 t1061 = __builtin_elementwise_fma(-(t1059), t1060, -(t1058));
m504 = t1061;
goto tail45;
} else {
goto tail43;
}
tail45:;
{
At<f32>(self, 0x24) = m504;
f32 v443 = G_71013BEF18;
if (!(m504 < v443)) {
f32 v444 = self->mUnk18;
f32 v445 = self->mUnk0C;
f32 t1062 = v444 - v445;
f64 t1063 = (f64)t1062;
u64 t1064 = __builtin_bit_cast(u64, t1063);
if ((u64)(0x7FF0000000000000ull & (u64)~t1064) == 0) {
goto tail0;
} else {
f32 v446 = self->mUnk1C;
f32 v447 = self->mUnk10;
f32 t1065 = v446 - v447;
f64 t1066 = (f64)t1065;
u64 t1067 = __builtin_bit_cast(u64, t1066);
if ((u64)(0x7FF0000000000000ull & (u64)~t1067) == 0) {
goto tail0;
} else {
f32 v448 = self->mUnk20;
f32 v449 = self->mUnk14;
f32 t1068 = v448 - v449;
f64 t1069 = (f64)t1068;
u64 t1070 = __builtin_bit_cast(u64, t1069);
if ((u64)(0x7FF0000000000000ull & (u64)~t1070) == 0) {
goto tail0;
} else {
f64 t1071 = t1063 * t1063;
f64 t1072 = __builtin_elementwise_fma(t1066, t1066, t1071);
f64 v450 = At<f64>(G_71013BF4D8, 0);
f64 t1073 = __builtin_elementwise_fma(t1069, t1069, t1072);
if (!(t1073 >= v450)) {
goto tail0;
} else {
f64 t1074 = t1066 * t1066;
f64 t1075 = __builtin_elementwise_fma(t1063, t1063, t1074);
f64 t1076 = __builtin_elementwise_fma(t1069, t1069, t1075);
f64 m511;
if (!(t1076 > 0.0)) {
m511 = 0.0;
} else {
f32 t1077 = (f32)t1076;
v4f t1078 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t1079 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1077, vdupq_n_f32(0), 0), 0), t1078, 0);
f64 t1080 = t1076 * 0.5;
v4f t1081 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1079)), vdup_n_f32(0));
f64 t1082 = (f64)vgetq_lane_f32(t1081, 0);
f64 t1083 = -(t1082 * t1082);
f64 t1084 = __builtin_elementwise_fma(t1083, t1080, 1.5);
f64 t1085 = t1084 * t1082;
f64 t1086 = -(t1085 * t1085);
f64 t1087 = __builtin_elementwise_fma(t1086, t1080, 1.5);
f64 t1088 = t1085 * t1087;
f64 t1089 = -(t1088 * t1088);
f64 t1090 = __builtin_elementwise_fma(t1089, t1080, 1.5);
f64 t1091 = t1088 * t1090;
f64 t1092 = -(t1091 * t1091);
f64 t1093 = __builtin_elementwise_fma(t1092, t1080, 1.5);
f64 t1094 = t1091 * t1093;
m511 = t1094;
}
f64 t1095 = m511 * t1063;
f64 t1096 = m511 * t1066;
f32 v451 = self->mUnk64;
f64 t1097 = m511 * t1069;
f32 v452 = At<f32>(self, 0x44);
f32 v453 = At<f32>(self, 0x48);
f32 v454 = At<f32>(self, 0x4C);
f32 v455 = At<f32>(self, 0x50);
f32 v456 = self->mUnk5C;
f32 v457 = self->mUnk60;
f32 t1098 = v457 - v453;
f32 v458 = At<f32>(self, 0x54);
f32 v459 = At<f32>(self, 0x58);
f32 t1099 = v456 - v452;
f32 t1100 = v451 - v454;
f32 t1101 = v455 - v452;
f32 t1102 = v458 - v453;
f32 t1103 = v459 - v454;
f64 v460 = At<f64>(G_71013BF3F0, 0);
f64 t1104 = (f64)t1098;
f64 t1105 = (f64)t1099;
f64 t1106 = (f64)t1100;
f64 t1107 = (f64)t1101;
f64 t1108 = (f64)t1102;
f64 t1109 = (f64)t1103;
f64 t1110 = -(t1104 * t1097);
f64 t1111 = __builtin_elementwise_fma(t1096, t1106, t1110);
f64 t1112 = -(t1106 * t1095);
f64 t1113 = __builtin_elementwise_fma(t1097, t1105, t1112);
f64 t1114 = -(t1105 * t1096);
f64 t1115 = __builtin_elementwise_fma(t1095, t1104, t1114);
f64 t1116 = t1111 * t1107;
f64 t1117 = __builtin_elementwise_fma(t1108, t1113, t1116);
f64 t1118 = __builtin_elementwise_fma(t1109, t1115, t1117);
f64 t1119 = __builtin_fabs(t1118);
if (t1119 < v460) {
goto tail0;
} else {
f32 t1120 = v444 - v452;
f32 t1121 = v446 - v453;
f32 t1122 = v448 - v454;
f64 t1123 = (f64)t1120;
f64 t1124 = 1.0 / t1118;
f64 t1125 = (f64)t1121;
f64 t1126 = (f64)t1122;
f64 t1127 = -(t1109 * t1123);
f64 t1128 = __builtin_elementwise_fma(t1126, t1107, t1127);
f64 t1129 = -(t1108 * t1126);
f64 t1130 = __builtin_elementwise_fma(t1125, t1109, t1129);
f64 t1131 = -(t1107 * t1125);
f64 t1132 = __builtin_elementwise_fma(t1123, t1108, t1131);
f64 t1133 = t1111 * t1123;
f64 t1134 = __builtin_elementwise_fma(t1125, t1113, t1133);
f64 t1135 = __builtin_elementwise_fma(t1126, t1115, t1134);
f64 t1136 = t1095 * t1130;
f64 t1137 = __builtin_elementwise_fma(t1096, t1128, t1136);
f64 t1138 = __builtin_elementwise_fma(t1097, t1132, t1137);
f64 t1139 = t1135 * t1124;
f64 t1140 = t1138 * t1124;
f64 t1141 = t1139 + t1140;
f32 t1142 = (f32)t1139;
f64 t1143 = 1.0 - t1141;
f32 t1144 = (f32)t1143;
self->mUnk34 = t1144;
self->mUnk38 = t1142;
f32 t1145 = (f32)t1140;
At<f32>(self, 0x3C) = t1145;
goto tail41;
}
}
}
}
}
} else {
u64 v461 = At<u64>(frame, 0x70);
u64 v462 = At<u64>(frame, 0x30);
u64 v463 = At<u64>(frame, 0x8);
Floats3f r15 = Fn_7100074F60((u8*)self + 0x44, v461, v462, v463);
self->mUnk34 = r15.f0;
self->mUnk38 = r15.f1;
At<f32>(self, 0x3C) = r15.f2;
break;
}
}
}
}
tail43:;
{
f32 t1146 = __builtin_fabsf(v428 - v432);
f32 v464 = At<f32>(G_71013BEE0C, 0);
if (t1146 < v464) {
f32 t1147 = __builtin_fabsf(v429 - v433);
if (!(t1147 < v464)) {
goto tail48;
} else {
f32 t1148 = __builtin_fabsf(v431 - v434);
if (!(t1148 < v464)) {
goto tail48;
} else {
f32 t1149 = __builtin_fabsf(v428 - v435);
if (!(t1149 < v464)) {
goto tail48;
} else {
f32 t1150 = __builtin_fabsf(v429 - v436);
if (!(t1150 < v464)) {
goto tail48;
} else {
f32 t1151 = __builtin_fabsf(v431 - v430);
v4f m518;
if (!(t1151 < v464)) {
goto tail48;
} else {
f32 v465 = self->mUnk18;
f32 v466 = self->mUnk1C;
f32 t1152 = v466 - v429;
f32 t1153 = v465 - v428;
f32 v467 = self->mUnk20;
At<f32>(self, 0x2C) = t1152;
f32 t1154 = v467 - v431;
At<f32>(self, 0x28) = t1153;
f64 v468 = At<f64>(self, 0x28);
v4f t1155 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1154, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1156 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v468, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v468, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1157 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1155), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v468, vdupq_n_f64(0), 0))), 1));
v4f t1158 = vcombine_f32(vmul_f32(vget_low_f32(t1155), vget_low_f32(t1155)), vdup_n_f32(0));
v4f t1159 = vcombine_f32(vget_low_f32(vaddq_f32(t1158, t1156)), vdup_n_f32(0));
v4f t1160 = vcombine_f32(vpadd_f32(vget_low_f32(t1159), vget_low_f32(t1159)), vdup_n_f32(0));
v4f t1161 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1160)), vdup_n_f32(0));
v4f t1162 = vcombine_f32(vmul_f32(vget_low_f32(t1161), vget_low_f32(t1161)), vdup_n_f32(0));
v4f t1163 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1160), vget_low_f32(t1162)), vdup_n_f32(0));
v4f t1164 = vcombine_f32(vmul_f32(vget_low_f32(t1161), vget_low_f32(t1163)), vdup_n_f32(0));
v4f t1165 = vcombine_f32(vmul_f32(vget_low_f32(t1164), vget_low_f32(t1164)), vdup_n_f32(0));
v4f t1166 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1160), vget_low_f32(t1165)), vdup_n_f32(0));
v4f t1167 = vcombine_f32(vmul_f32(vget_low_f32(t1164), vget_low_f32(t1166)), vdup_n_f32(0));
v4f t1168 = vmulxq_laneq_f32(t1157, t1167, 0);
At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t1168), 0);
At<f32>(self, 0x30) = vgetq_lane_f32(t1168, 2);
v4f t1169 = vcombine_f32(vmul_f32(vget_low_f32(t1160), vget_low_f32(t1167)), vdup_n_f32(0));
At<f32>(self, 0x24) = vgetq_lane_f32(t1169, 0);
m518 = t1169;
goto tail53;
}
tail53:;
{
f32 v469 = G_71013BEF18;
if (!(vgetq_lane_f32(m518, 0) < v469)) {
f32 v470 = self->mUnk18;
f32 v471 = self->mUnk0C;
f32 t1170 = v470 - v471;
f64 t1171 = (f64)t1170;
u64 t1172 = __builtin_bit_cast(u64, t1171);
if ((u64)(0x7FF0000000000000ull & (u64)~t1172) == 0) {
goto tail0;
} else {
f32 v472 = self->mUnk1C;
f32 v473 = self->mUnk10;
f32 t1173 = v472 - v473;
f64 t1174 = (f64)t1173;
u64 t1175 = __builtin_bit_cast(u64, t1174);
if ((u64)(0x7FF0000000000000ull & (u64)~t1175) == 0) {
goto tail0;
} else {
f32 v474 = self->mUnk20;
f32 v475 = self->mUnk14;
f32 t1176 = v474 - v475;
f64 t1177 = (f64)t1176;
u64 t1178 = __builtin_bit_cast(u64, t1177);
if ((u64)(0x7FF0000000000000ull & (u64)~t1178) == 0) {
goto tail0;
} else {
f64 t1179 = t1171 * t1171;
f64 t1180 = __builtin_elementwise_fma(t1174, t1174, t1179);
f64 v476 = At<f64>(G_71013BF4D8, 0);
f64 t1181 = __builtin_elementwise_fma(t1177, t1177, t1180);
if (!(t1181 >= v476)) {
goto tail0;
} else {
f64 t1182 = t1174 * t1174;
f64 t1183 = __builtin_elementwise_fma(t1171, t1171, t1182);
f64 t1184 = __builtin_elementwise_fma(t1177, t1177, t1183);
f64 m523;
if (!(t1184 > 0.0)) {
m523 = 0.0;
} else {
f32 t1185 = (f32)t1184;
v4f t1186 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t1187 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1185, vdupq_n_f32(0), 0), 0), t1186, 0);
f64 t1188 = t1184 * 0.5;
v4f t1189 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1187)), vdup_n_f32(0));
f64 t1190 = (f64)vgetq_lane_f32(t1189, 0);
f64 t1191 = -(t1190 * t1190);
f64 t1192 = __builtin_elementwise_fma(t1191, t1188, 1.5);
f64 t1193 = t1192 * t1190;
f64 t1194 = -(t1193 * t1193);
f64 t1195 = __builtin_elementwise_fma(t1194, t1188, 1.5);
f64 t1196 = t1193 * t1195;
f64 t1197 = -(t1196 * t1196);
f64 t1198 = __builtin_elementwise_fma(t1197, t1188, 1.5);
f64 t1199 = t1196 * t1198;
f64 t1200 = -(t1199 * t1199);
f64 t1201 = __builtin_elementwise_fma(t1200, t1188, 1.5);
f64 t1202 = t1199 * t1201;
m523 = t1202;
}
f64 t1203 = m523 * t1171;
f64 t1204 = m523 * t1174;
f32 v477 = self->mUnk64;
f64 t1205 = m523 * t1177;
f32 v478 = At<f32>(self, 0x44);
f32 v479 = At<f32>(self, 0x48);
f32 v480 = At<f32>(self, 0x4C);
f32 v481 = At<f32>(self, 0x50);
f32 v482 = self->mUnk5C;
f32 v483 = self->mUnk60;
f32 t1206 = v483 - v479;
f32 v484 = At<f32>(self, 0x54);
f32 v485 = At<f32>(self, 0x58);
f32 t1207 = v482 - v478;
f32 t1208 = v477 - v480;
f32 t1209 = v481 - v478;
f32 t1210 = v484 - v479;
f32 t1211 = v485 - v480;
f64 v486 = At<f64>(G_71013BF3F0, 0);
f64 t1212 = (f64)t1206;
f64 t1213 = (f64)t1207;
f64 t1214 = (f64)t1208;
f64 t1215 = (f64)t1209;
f64 t1216 = (f64)t1210;
f64 t1217 = (f64)t1211;
f64 t1218 = -(t1212 * t1205);
f64 t1219 = __builtin_elementwise_fma(t1204, t1214, t1218);
f64 t1220 = -(t1214 * t1203);
f64 t1221 = __builtin_elementwise_fma(t1205, t1213, t1220);
f64 t1222 = -(t1213 * t1204);
f64 t1223 = __builtin_elementwise_fma(t1203, t1212, t1222);
f64 t1224 = t1219 * t1215;
f64 t1225 = __builtin_elementwise_fma(t1216, t1221, t1224);
f64 t1226 = __builtin_elementwise_fma(t1217, t1223, t1225);
f64 t1227 = __builtin_fabs(t1226);
if (t1227 < v486) {
goto tail0;
} else {
f32 t1228 = v470 - v478;
f32 t1229 = v472 - v479;
f32 t1230 = v474 - v480;
f64 t1231 = (f64)t1228;
f64 t1232 = 1.0 / t1226;
f64 t1233 = (f64)t1229;
f64 t1234 = (f64)t1230;
f64 t1235 = -(t1217 * t1231);
f64 t1236 = __builtin_elementwise_fma(t1234, t1215, t1235);
f64 t1237 = -(t1216 * t1234);
f64 t1238 = __builtin_elementwise_fma(t1233, t1217, t1237);
f64 t1239 = -(t1215 * t1233);
f64 t1240 = __builtin_elementwise_fma(t1231, t1216, t1239);
f64 t1241 = t1219 * t1231;
f64 t1242 = __builtin_elementwise_fma(t1233, t1221, t1241);
f64 t1243 = __builtin_elementwise_fma(t1234, t1223, t1242);
f64 t1244 = t1203 * t1238;
f64 t1245 = __builtin_elementwise_fma(t1204, t1236, t1244);
f64 t1246 = __builtin_elementwise_fma(t1205, t1240, t1245);
f64 t1247 = t1243 * t1232;
f64 t1248 = t1246 * t1232;
f64 t1249 = t1247 + t1248;
f32 t1250 = (f32)t1247;
f64 t1251 = 1.0 - t1249;
f32 t1252 = (f32)t1251;
self->mUnk34 = t1252;
self->mUnk38 = t1250;
f32 t1253 = (f32)t1248;
At<f32>(self, 0x3C) = t1253;
goto tail41;
}
}
}
}
}
} else {
u64 v487 = At<u64>(frame, 0x70);
u64 v488 = At<u64>(frame, 0x30);
u64 v489 = At<u64>(frame, 0x8);
Floats3f r16 = Fn_7100074F60((u8*)self + 0x44, v487, v488, v489);
self->mUnk34 = r16.f0;
self->mUnk38 = r16.f1;
At<f32>(self, 0x3C) = r16.f2;
break;
}
}
}
}
}
}
} else {
goto tail48;
}
tail48:;
{
if ((u32)l13 == 0) {
goto tail0;
} else {
f32 v490 = At<f32>(self, 0x24);
if (!(v490 < 0.0f)) {
f32 v491 = G_71013BEF18;
if (!(v490 < v491)) {
f32 v492 = self->mUnk18;
f32 v493 = self->mUnk0C;
f32 t1254 = v492 - v493;
f64 t1255 = (f64)t1254;
u64 t1256 = __builtin_bit_cast(u64, t1255);
if ((u64)(0x7FF0000000000000ull & (u64)~t1256) == 0) {
goto tail0;
} else {
f32 v494 = self->mUnk1C;
f32 v495 = self->mUnk10;
f32 t1257 = v494 - v495;
f64 t1258 = (f64)t1257;
u64 t1259 = __builtin_bit_cast(u64, t1258);
if ((u64)(0x7FF0000000000000ull & (u64)~t1259) == 0) {
goto tail0;
} else {
f32 v496 = self->mUnk20;
f32 v497 = self->mUnk14;
f32 t1260 = v496 - v497;
f64 t1261 = (f64)t1260;
u64 t1262 = __builtin_bit_cast(u64, t1261);
if ((u64)(0x7FF0000000000000ull & (u64)~t1262) == 0) {
goto tail0;
} else {
f64 t1263 = t1255 * t1255;
f64 t1264 = __builtin_elementwise_fma(t1258, t1258, t1263);
f64 v498 = At<f64>(G_71013BF4D8, 0);
f64 t1265 = __builtin_elementwise_fma(t1261, t1261, t1264);
if (!(t1265 >= v498)) {
goto tail0;
} else {
f64 t1266 = t1258 * t1258;
f64 t1267 = __builtin_elementwise_fma(t1255, t1255, t1266);
f64 t1268 = __builtin_elementwise_fma(t1261, t1261, t1267);
f64 m530;
if (!(t1268 > 0.0)) {
m530 = 0.0;
} else {
f32 t1269 = (f32)t1268;
v4f t1270 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t1271 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1269, vdupq_n_f32(0), 0), 0), t1270, 0);
f64 t1272 = t1268 * 0.5;
v4f t1273 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1271)), vdup_n_f32(0));
f64 t1274 = (f64)vgetq_lane_f32(t1273, 0);
f64 t1275 = -(t1274 * t1274);
f64 t1276 = __builtin_elementwise_fma(t1275, t1272, 1.5);
f64 t1277 = t1276 * t1274;
f64 t1278 = -(t1277 * t1277);
f64 t1279 = __builtin_elementwise_fma(t1278, t1272, 1.5);
f64 t1280 = t1277 * t1279;
f64 t1281 = -(t1280 * t1280);
f64 t1282 = __builtin_elementwise_fma(t1281, t1272, 1.5);
f64 t1283 = t1280 * t1282;
f64 t1284 = -(t1283 * t1283);
f64 t1285 = __builtin_elementwise_fma(t1284, t1272, 1.5);
f64 t1286 = t1283 * t1285;
m530 = t1286;
}
f64 t1287 = m530 * t1255;
f64 t1288 = m530 * t1258;
f32 v499 = self->mUnk64;
f64 t1289 = m530 * t1261;
f32 v500 = At<f32>(self, 0x44);
f32 v501 = At<f32>(self, 0x48);
f32 v502 = At<f32>(self, 0x4C);
f32 v503 = At<f32>(self, 0x50);
f32 v504 = self->mUnk5C;
f32 v505 = self->mUnk60;
f32 t1290 = v505 - v501;
f32 v506 = At<f32>(self, 0x54);
f32 v507 = At<f32>(self, 0x58);
f32 t1291 = v504 - v500;
f32 t1292 = v499 - v502;
f32 t1293 = v503 - v500;
f32 t1294 = v506 - v501;
f32 t1295 = v507 - v502;
f64 v508 = At<f64>(G_71013BF3F0, 0);
f64 t1296 = (f64)t1290;
f64 t1297 = (f64)t1291;
f64 t1298 = (f64)t1292;
f64 t1299 = (f64)t1293;
f64 t1300 = (f64)t1294;
f64 t1301 = (f64)t1295;
f64 t1302 = -(t1296 * t1289);
f64 t1303 = __builtin_elementwise_fma(t1288, t1298, t1302);
f64 t1304 = -(t1298 * t1287);
f64 t1305 = __builtin_elementwise_fma(t1289, t1297, t1304);
f64 t1306 = -(t1297 * t1288);
f64 t1307 = __builtin_elementwise_fma(t1287, t1296, t1306);
f64 t1308 = t1303 * t1299;
f64 t1309 = __builtin_elementwise_fma(t1300, t1305, t1308);
f64 t1310 = __builtin_elementwise_fma(t1301, t1307, t1309);
f64 t1311 = __builtin_fabs(t1310);
if (t1311 < v508) {
goto tail0;
} else {
f32 t1312 = v492 - v500;
f32 t1313 = v494 - v501;
f32 t1314 = v496 - v502;
f64 t1315 = (f64)t1312;
f64 t1316 = 1.0 / t1310;
f64 t1317 = (f64)t1313;
f64 t1318 = (f64)t1314;
f64 t1319 = -(t1301 * t1315);
f64 t1320 = __builtin_elementwise_fma(t1318, t1299, t1319);
f64 t1321 = -(t1300 * t1318);
f64 t1322 = __builtin_elementwise_fma(t1317, t1301, t1321);
f64 t1323 = -(t1299 * t1317);
f64 t1324 = __builtin_elementwise_fma(t1315, t1300, t1323);
f64 t1325 = t1303 * t1315;
f64 t1326 = __builtin_elementwise_fma(t1317, t1305, t1325);
f64 t1327 = __builtin_elementwise_fma(t1318, t1307, t1326);
f64 t1328 = t1287 * t1322;
f64 t1329 = __builtin_elementwise_fma(t1288, t1320, t1328);
f64 t1330 = __builtin_elementwise_fma(t1289, t1324, t1329);
f64 t1331 = t1327 * t1316;
f64 t1332 = t1330 * t1316;
f64 t1333 = t1331 + t1332;
f32 t1334 = (f32)t1331;
f64 t1335 = 1.0 - t1333;
f32 t1336 = (f32)t1335;
self->mUnk34 = t1336;
self->mUnk38 = t1334;
f32 t1337 = (f32)t1332;
At<f32>(self, 0x3C) = t1337;
goto tail41;
}
}
}
}
}
} else {
u64 v509 = At<u64>(frame, 0x70);
u64 v510 = At<u64>(frame, 0x30);
u64 v511 = At<u64>(frame, 0x8);
Floats3f r17 = Fn_7100074F60((u8*)self + 0x44, v509, v510, v511);
self->mUnk34 = r17.f0;
self->mUnk38 = r17.f1;
At<f32>(self, 0x3C) = r17.f2;
break;
}
} else {
goto tail0;
}
}
}
}
} else {
f64 v512 = At<f64>(frame, 0x98);
v4f t1338 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v512, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v512, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t1339 = __builtin_bit_cast(f64, (u64)t1033);
v4f t1340 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1339, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v512, vdupq_n_f64(0), 0))), 1));
v4f t1341 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1339, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1339, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
u64 v513 = At<u64>(frame, 0x80);
v4f t1342 = vcombine_f32(vget_low_f32(vaddq_f32(t1341, t1338)), vdup_n_f32(0));
v4f t1343 = vcombine_f32(vpadd_f32(vget_low_f32(t1342), vget_low_f32(t1342)), vdup_n_f32(0));
v4f t1344 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1343)), vdup_n_f32(0));
v4f t1345 = vcombine_f32(vmul_f32(vget_low_f32(t1344), vget_low_f32(t1344)), vdup_n_f32(0));
v4f t1346 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1343), vget_low_f32(t1345)), vdup_n_f32(0));
v4f t1347 = vcombine_f32(vmul_f32(vget_low_f32(t1344), vget_low_f32(t1346)), vdup_n_f32(0));
v4f t1348 = vcombine_f32(vmul_f32(vget_low_f32(t1347), vget_low_f32(t1347)), vdup_n_f32(0));
v4f t1349 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1343), vget_low_f32(t1348)), vdup_n_f32(0));
v4f t1350 = vcombine_f32(vmul_f32(vget_low_f32(t1347), vget_low_f32(t1349)), vdup_n_f32(0));
v4f t1351 = vmulxq_laneq_f32(t1340, t1350, 0);
At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t1351), 0);
At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t1351), 1);
u64 t1352 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t1351), 0));
f32 t1353 = vgetq_lane_f32(t1351, 2);
At<f64>(frame, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t1351), 0);
At<f32>(frame, 0xA0) = vgetq_lane_f32(t1351, 2);
Floats3f r18 = Fn_71000777BC(v513, (frame + 0x98));
u64 t1354 = (u64)(t1352 >> 32);
f32 t1355 = __builtin_bit_cast(f32, (u32)t1352);
f32 t1356 = __builtin_bit_cast(f32, (u32)t1354);
f32 t1357 = -(t1353);
u64 v514 = At<u64>((void*)m22, 0x0);
u64 v515 = At<u64>((void*)m22, 0x8);
At<f32>(frame, 0x94) = t1357;
f32 t1358 = -(t1355);
f32 t1359 = -(t1356);
At<f32>(frame, 0x8C) = t1358;
At<f32>(frame, 0x90) = t1359;
u64 v516 = At<u64>((void*)v515, 0x0);
u64 v517 = At<u64>((void*)v516, 0x40);
Floats3f r19 = ((Floats3f (*)(u64, u64, void*, f32, f32, f32))v517)(v515, v514, (frame + 0x8C), t1358, t1359, t1357);
f32 v518 = self->mUnk20;
f32 t1360 = r19.f2 - v518;
u64 v519 = (u64)(s32)self->mUnk40;
f32 v520 = self->mUnk18;
f32 v521 = self->mUnk1C;
f32 t1361 = r19.f0 - v520;
f32 t1362 = r19.f1 - v521;
u64 t1363 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v519 * (u64)(s64)(s32)0xCu);
u64 v522 = At<u64>(frame, 0x60);
u64 v523 = At<u64>(frame, 0x68);
u32 v524 = At<u32>(frame, 0xA0);
f32 t1364 = r18.f1 - t1362;
f32 t1365 = r18.f2 - t1360;
f32 t1366 = r18.f0 - t1361;
At<f32>((void*)t1363, 0x8) = t1365;
At<f32>((void*)t1363, 0x0) = t1366;
At<f32>((void*)t1363, 0x4) = t1364;
u32 v525 = self->mUnk40;
u32 t1367 = (u32)(v525 + 0x1u);
self->mUnk40 = t1367;
u64 v526 = (u64)(s32)self->mUnk74;
u64 t1368 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v526 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t1368, 0x8) = r18.f2;
At<f32>((void*)t1368, 0x0) = r18.f0;
At<f32>((void*)t1368, 0x4) = r18.f1;
u32 v527 = self->mUnk74;
u32 t1369 = (u32)(v527 + 0x1u);
self->mUnk74 = t1369;
u64 v528 = (u64)(s32)self->mUnkA8;
u64 t1370 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)v528 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t1370, 0x0) = r19.f0;
At<f32>((void*)t1370, 0x4) = r19.f1;
At<f32>((void*)t1370, 0x8) = r19.f2;
At<u32>(self, 0x30) = v524;
u64 v529 = At<u64>(frame, 0x98);
f32 v530 = At<f32>(self, 0x44);
f32 v531 = At<f32>(self, 0x48);
f32 v532 = self->mUnk68;
f32 v533 = self->mUnk6C;
f32 v534 = At<f32>(self, 0x4C);
f32 v535 = self->mUnk18;
f32 v536 = self->mUnk1C;
f32 v537 = self->mUnk70;
f32 v538 = self->mUnk20;
u32 v539 = self->mUnkA8;
At<u64>(self, 0x28) = v529;
f32 t1371 = v533 - v531;
f32 t1372 = v536 - v531;
u32 t1373 = (u32)(v539 + 0x1u);
f32 t1374 = v532 - v530;
f32 t1375 = v535 - v530;
f32 t1376 = v537 - v534;
f32 t1377 = v538 - v534;
self->mUnkA8 = t1373;
f32 t1378 = t1371 * t1356;
f32 t1379 = t1372 * t1356;
f32 t1380 = __builtin_elementwise_fma(t1355, t1374, t1378);
f32 t1381 = __builtin_elementwise_fma(t1355, t1375, t1379);
f32 t1382 = __builtin_elementwise_fma(-(t1353), t1377, -(t1381));
f32 t1383 = __builtin_elementwise_fma(t1376, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v522), vcreate_u64(v523))), 2), t1380);
At<f32>(self, 0x24) = t1382;
if (t1383 < v377) {
f32 v540 = G_71013BEF18;
if (!(t1382 < v540)) {
f32 v541 = self->mUnk18;
f32 v542 = self->mUnk0C;
f32 t1384 = v541 - v542;
f64 t1385 = (f64)t1384;
u64 t1386 = __builtin_bit_cast(u64, t1385);
if ((u64)(0x7FF0000000000000ull & (u64)~t1386) == 0) {
goto tail0;
} else {
f32 v543 = self->mUnk1C;
f32 v544 = self->mUnk10;
f32 t1387 = v543 - v544;
f64 t1388 = (f64)t1387;
u64 t1389 = __builtin_bit_cast(u64, t1388);
if ((u64)(0x7FF0000000000000ull & (u64)~t1389) == 0) {
goto tail0;
} else {
f32 v545 = self->mUnk20;
f32 v546 = self->mUnk14;
f32 t1390 = v545 - v546;
f64 t1391 = (f64)t1390;
u64 t1392 = __builtin_bit_cast(u64, t1391);
if ((u64)(0x7FF0000000000000ull & (u64)~t1392) == 0) {
goto tail0;
} else {
f64 t1393 = t1385 * t1385;
f64 t1394 = __builtin_elementwise_fma(t1388, t1388, t1393);
f64 v547 = At<f64>(G_71013BF4D8, 0);
f64 t1395 = __builtin_elementwise_fma(t1391, t1391, t1394);
if (!(t1395 >= v547)) {
goto tail0;
} else {
f64 t1396 = t1388 * t1388;
f64 t1397 = __builtin_elementwise_fma(t1385, t1385, t1396);
f64 t1398 = __builtin_elementwise_fma(t1391, t1391, t1397);
f64 m532;
if (!(t1398 > 0.0)) {
m532 = 0.0;
} else {
f32 t1399 = (f32)t1398;
v4f t1400 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t1401 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1399, vdupq_n_f32(0), 0), 0), t1400, 0);
f64 t1402 = t1398 * 0.5;
v4f t1403 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1401)), vdup_n_f32(0));
f64 t1404 = (f64)vgetq_lane_f32(t1403, 0);
f64 t1405 = -(t1404 * t1404);
f64 t1406 = __builtin_elementwise_fma(t1405, t1402, 1.5);
f64 t1407 = t1406 * t1404;
f64 t1408 = -(t1407 * t1407);
f64 t1409 = __builtin_elementwise_fma(t1408, t1402, 1.5);
f64 t1410 = t1407 * t1409;
f64 t1411 = -(t1410 * t1410);
f64 t1412 = __builtin_elementwise_fma(t1411, t1402, 1.5);
f64 t1413 = t1410 * t1412;
f64 t1414 = -(t1413 * t1413);
f64 t1415 = __builtin_elementwise_fma(t1414, t1402, 1.5);
f64 t1416 = t1413 * t1415;
m532 = t1416;
}
f64 t1417 = m532 * t1385;
f64 t1418 = m532 * t1388;
f32 v548 = self->mUnk64;
f64 t1419 = m532 * t1391;
f32 v549 = At<f32>(self, 0x44);
f32 v550 = At<f32>(self, 0x48);
f32 v551 = At<f32>(self, 0x4C);
f32 v552 = At<f32>(self, 0x50);
f32 v553 = self->mUnk5C;
f32 v554 = self->mUnk60;
f32 t1420 = v554 - v550;
f32 v555 = At<f32>(self, 0x54);
f32 v556 = At<f32>(self, 0x58);
f32 t1421 = v553 - v549;
f32 t1422 = v548 - v551;
f32 t1423 = v552 - v549;
f32 t1424 = v555 - v550;
f32 t1425 = v556 - v551;
f64 v557 = At<f64>(G_71013BF3F0, 0);
f64 t1426 = (f64)t1420;
f64 t1427 = (f64)t1421;
f64 t1428 = (f64)t1422;
f64 t1429 = (f64)t1423;
f64 t1430 = (f64)t1424;
f64 t1431 = (f64)t1425;
f64 t1432 = -(t1426 * t1419);
f64 t1433 = __builtin_elementwise_fma(t1418, t1428, t1432);
f64 t1434 = -(t1428 * t1417);
f64 t1435 = __builtin_elementwise_fma(t1419, t1427, t1434);
f64 t1436 = -(t1427 * t1418);
f64 t1437 = __builtin_elementwise_fma(t1417, t1426, t1436);
f64 t1438 = t1433 * t1429;
f64 t1439 = __builtin_elementwise_fma(t1430, t1435, t1438);
f64 t1440 = __builtin_elementwise_fma(t1431, t1437, t1439);
f64 t1441 = __builtin_fabs(t1440);
if (t1441 < v557) {
goto tail0;
} else {
f32 t1442 = v541 - v549;
f32 t1443 = v543 - v550;
f32 t1444 = v545 - v551;
f64 t1445 = (f64)t1442;
f64 t1446 = 1.0 / t1440;
f64 t1447 = (f64)t1443;
f64 t1448 = (f64)t1444;
f64 t1449 = -(t1431 * t1445);
f64 t1450 = __builtin_elementwise_fma(t1448, t1429, t1449);
f64 t1451 = -(t1430 * t1448);
f64 t1452 = __builtin_elementwise_fma(t1447, t1431, t1451);
f64 t1453 = -(t1429 * t1447);
f64 t1454 = __builtin_elementwise_fma(t1445, t1430, t1453);
f64 t1455 = t1433 * t1445;
f64 t1456 = __builtin_elementwise_fma(t1447, t1435, t1455);
f64 t1457 = __builtin_elementwise_fma(t1448, t1437, t1456);
f64 t1458 = t1417 * t1452;
f64 t1459 = __builtin_elementwise_fma(t1418, t1450, t1458);
f64 t1460 = __builtin_elementwise_fma(t1419, t1454, t1459);
f64 t1461 = t1457 * t1446;
f64 t1462 = t1460 * t1446;
f64 t1463 = t1461 + t1462;
f32 t1464 = (f32)t1461;
f64 t1465 = 1.0 - t1463;
f32 t1466 = (f32)t1465;
self->mUnk34 = t1466;
self->mUnk38 = t1464;
f32 t1467 = (f32)t1462;
At<f32>(self, 0x3C) = t1467;
goto tail41;
}
}
}
}
}
} else {
u64 v558 = At<u64>(frame, 0x70);
u64 v559 = At<u64>(frame, 0x30);
u64 v560 = At<u64>(frame, 0x8);
Floats3f r20 = Fn_7100074F60((u8*)self + 0x44, v558, v559, v560);
self->mUnk34 = r20.f0;
self->mUnk38 = r20.f1;
At<f32>(self, 0x3C) = r20.f2;
break;
}
} else {
f32 t1468 = v530 - v535;
f32 t1469 = v531 - v536;
u64 v561 = (u64)(s32)self->mUnk40;
f32 t1470 = v534 - v538;
f32 t1471 = v532 - v535;
f32 t1472 = v533 - v536;
f32 t1473 = v537 - v538;
f32 v562 = self->mUnk0C;
f32 v563 = self->mUnk10;
f32 t1474 = v563 - v536;
f32 v564 = self->mUnk14;
f32 t1475 = -(t1469 * t1473);
f32 t1476 = __builtin_elementwise_fma(t1472, t1470, t1475);
f32 t1477 = -(t1470 * t1471);
f32 t1478 = __builtin_elementwise_fma(t1473, t1468, t1477);
f32 t1479 = v562 - v535;
f32 t1480 = -(t1468 * t1472);
f32 t1481 = __builtin_elementwise_fma(t1471, t1469, t1480);
f32 t1482 = v564 - v538;
f32 t1483 = t1478 * t1474;
f32 t1484 = __builtin_elementwise_fma(t1479, t1476, t1483);
f32 t1485 = __builtin_elementwise_fma(t1482, t1481, t1484);
if (!(t1485 < 0.0f)) {
f32 v565 = self->mUnk5C;
f32 v566 = self->mUnk60;
f32 t1486 = v566 - v536;
f32 v567 = self->mUnk64;
f32 t1487 = v565 - v535;
f32 t1488 = v567 - v538;
f32 t1489 = -(t1487 * t1472);
f32 t1490 = __builtin_elementwise_fma(t1471, t1486, t1489);
f32 t1491 = -(t1486 * t1473);
f32 t1492 = __builtin_elementwise_fma(t1472, t1488, t1491);
f32 t1493 = -(t1488 * t1471);
f32 t1494 = __builtin_elementwise_fma(t1473, t1487, t1493);
f32 t1495 = t1474 * t1494;
f32 t1496 = __builtin_elementwise_fma(t1479, t1492, t1495);
f32 t1497 = __builtin_elementwise_fma(t1482, t1490, t1496);
u64 m552;
if (!(t1497 < 0.0f)) {
goto tail56;
}
{
if (!((u32)v561 == 0x1u)) {
u64 v568 = At<u64>(frame, 0x30);
u64 t1498 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v561 * (u64)(s64)(s32)0xCu);
u32 t1499 = (u32)((u32)v561 - 0x1u);
if (!((u8*)t1498 == (u8*)v568)) {
u64 t1500 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)t1499 * (u64)(s64)(s32)0xCu);
u64 v569 = At<u64>(frame, 0x70);
u64 v570 = At<u64>((void*)t1500, 0x0);
u32 v571 = At<u32>((void*)t1500, 0x8);
At<u32>((void*)v569, 0x8) = v571;
At<u64>((void*)v569, 0x0) = v570;
}
self->mUnk40 = t1499;
}
u64 v572 = (u64)(s32)self->mUnk74;
if (!((u32)v572 == 0x1u)) {
u64 v573 = At<u64>(frame, 0x28);
u64 t1501 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v572 * (u64)(s64)(s32)0xCu);
u32 t1502 = (u32)((u32)v572 - 0x1u);
if (!((u8*)t1501 == (u8*)v573)) {
u64 t1503 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)t1502 * (u64)(s64)(s32)0xCu);
u64 v574 = At<u64>((void*)t1503, 0x0);
u32 v575 = At<u32>((void*)t1503, 0x8);
self->mUnk8C = v575;
At<u64>(self, 0x84) = v574;
}
self->mUnk74 = t1502;
}
if (!(v539 == 0)) {
u64 v576 = At<u64>(frame, 0x20);
u64 t1504 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)t1373 * (u64)(s64)(s32)0xCu);
u64 v577 = At<u64>(frame, 0x38);
if ((u8*)t1504 != (u8*)v576) {
m552 = v577;
goto tail57;
}
self->mUnkA8 = v539;
}
goto tail58;
}
tail57:;
{
u64 t1505 = (u64)(s32)v539;
u64 t1506 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)t1505 * (u64)(s64)(s32)0xCu);
u64 v578 = At<u64>((void*)t1506, 0x0);
u32 v579 = At<u32>((void*)t1506, 0x8);
At<u32>((void*)m552, 0x8) = v579;
At<u64>((void*)m552, 0x0) = v578;
self->mUnkA8 = v539;
}
tail58:;
} else {
f32 v580 = At<f32>(self, 0x50);
f32 v581 = At<f32>(self, 0x54);
f32 t1507 = v581 - v536;
f32 v582 = At<f32>(self, 0x58);
f32 t1508 = v580 - v535;
f32 t1509 = v582 - v538;
f32 t1510 = -(t1508 * t1472);
f32 t1511 = __builtin_elementwise_fma(t1471, t1507, t1510);
f32 t1512 = -(t1507 * t1473);
f32 t1513 = __builtin_elementwise_fma(t1472, t1509, t1512);
f32 t1514 = -(t1509 * t1471);
f32 t1515 = __builtin_elementwise_fma(t1473, t1508, t1514);
f32 t1516 = t1474 * t1515;
f32 t1517 = __builtin_elementwise_fma(t1479, t1513, t1516);
f32 t1518 = __builtin_elementwise_fma(t1482, t1511, t1517);
u64 m578;
if (t1518 < 0.0f) {
goto tail56;
}
{
if (!((u32)v561 == 0x2u)) {
u64 v583 = At<u64>(frame, 0x40);
u64 t1519 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v561 * (u64)(s64)(s32)0xCu);
u32 t1520 = (u32)((u32)v561 - 0x1u);
if (!((u8*)t1519 == (u8*)v583)) {
u64 t1521 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)t1520 * (u64)(s64)(s32)0xCu);
u64 v584 = At<u64>(frame, 0x30);
u64 v585 = At<u64>((void*)t1521, 0x0);
u32 v586 = At<u32>((void*)t1521, 0x8);
At<u32>((void*)v584, 0x8) = v586;
At<u64>((void*)v584, 0x0) = v585;
}
self->mUnk40 = t1520;
}
u64 v587 = (u64)(s32)self->mUnk74;
if (!((u32)v587 == 0x2u)) {
u64 v588 = At<u64>(frame, 0x18);
u64 t1522 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v587 * (u64)(s64)(s32)0xCu);
u32 t1523 = (u32)((u32)v587 - 0x1u);
if (!((u8*)t1522 == (u8*)v588)) {
u64 t1524 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)t1523 * (u64)(s64)(s32)0xCu);
u64 v589 = At<u64>(frame, 0x28);
u64 v590 = At<u64>((void*)t1524, 0x0);
u32 v591 = At<u32>((void*)t1524, 0x8);
At<u32>((void*)v589, 0x8) = v591;
At<u64>((void*)v589, 0x0) = v590;
}
self->mUnk74 = t1523;
}
if (!(t1373 == 0x2u)) {
u64 v592 = At<u64>(frame, 0x10);
u64 t1525 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)t1373 * (u64)(s64)(s32)0xCu);
u64 v593 = At<u64>(frame, 0x20);
if ((u8*)t1525 != (u8*)v592) {
m578 = v593;
goto tail59;
}
self->mUnkA8 = v539;
}
goto tail60;
}
tail59:;
{
u64 t1526 = (u64)(s32)v539;
u64 t1527 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)t1526 * (u64)(s64)(s32)0xCu);
u64 v594 = At<u64>((void*)t1527, 0x0);
u32 v595 = At<u32>((void*)t1527, 0x8);
At<u32>((void*)m578, 0x8) = v595;
At<u64>((void*)m578, 0x0) = v594;
self->mUnkA8 = v539;
}
tail60:;
}
goto tail61;
tail56:;
{
if (!((u32)v561 == 0)) {
u64 v596 = At<u64>(frame, 0x70);
u64 t1528 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v561 * (u64)(s64)(s32)0xCu);
u32 t1529 = (u32)((u32)v561 - 0x1u);
if (!((u8*)t1528 == (u8*)v596)) {
u64 t1530 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)t1529 * (u64)(s64)(s32)0xCu);
u64 v597 = At<u64>((void*)t1530, 0x0);
u32 v598 = At<u32>((void*)t1530, 0x8);
At<u32>(self, 0x4C) = v598;
At<u64>(self, 0x44) = v597;
}
self->mUnk40 = t1529;
}
u64 v599 = (u64)(s32)self->mUnk74;
if (!((u32)v599 == 0)) {
u64 t1531 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v599 * (u64)(s64)(s32)0xCu);
u32 t1532 = (u32)((u32)v599 - 0x1u);
if (!((u8*)t1531 == (u8*)((u64)self + 0x84))) {
u64 t1533 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)t1532 * (u64)(s64)(s32)0xCu);
u64 v600 = At<u64>((void*)t1533, 0x0);
u32 v601 = At<u32>((void*)t1533, 0x8);
self->mUnk80 = v601;
self->mUnk78 = v600;
}
self->mUnk74 = t1532;
}
if (!(t1373 == 0)) {
u64 v602 = At<u64>(frame, 0x38);
u64 t1534 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)t1373 * (u64)(s64)(s32)0xCu);
if (!((u8*)t1534 == (u8*)v602)) {
u64 t1535 = (u64)(s32)v539;
u64 t1536 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)t1535 * (u64)(s64)(s32)0xCu);
u64 v603 = At<u64>((void*)t1536, 0x0);
u32 v604 = At<u32>((void*)t1536, 0x8);
self->mUnkB4 = v604;
At<u64>(self, 0xAC) = v603;
}
self->mUnkA8 = v539;
}
}
tail61:;
f32 t1537 = __builtin_elementwise_fma(t1377, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v522), vcreate_u64(v523))), 2), t1381);
f32 v605 = G_71013BE634;
if (!(!(t1537 < v605))) {
f32 t1538 = t1537 * t1355;
f32 t1539 = t1537 * t1356;
f32 v606 = self->mUnk64;
f32 t1540 = t1353 * t1537;
f32 v607 = At<f32>(self, 0x44);
f32 v608 = At<f32>(self, 0x48);
f32 v609 = At<f32>(self, 0x4C);
f32 v610 = At<f32>(self, 0x50);
f32 t1541 = v535 + t1538;
f32 t1542 = v536 + t1539;
f32 t1543 = v538 + t1540;
f32 t1544 = v607 - t1541;
f32 v611 = At<f32>(self, 0x54);
f32 v612 = At<f32>(self, 0x58);
f32 t1545 = v608 - t1542;
f32 t1546 = v609 - t1543;
f32 t1547 = v610 - t1541;
f32 t1548 = v611 - t1542;
f32 t1549 = v612 - t1543;
f32 v613 = self->mUnk5C;
f32 v614 = self->mUnk60;
f32 t1550 = v535 - t1541;
f32 t1551 = v536 - t1542;
f32 t1552 = v613 - t1541;
f32 t1553 = v614 - t1542;
f32 t1554 = v606 - t1543;
f32 t1555 = v538 - t1543;
f32 t1556 = -(t1548 * t1546);
f32 t1557 = __builtin_elementwise_fma(t1545, t1549, t1556);
f32 t1558 = -(t1549 * t1544);
f32 t1559 = __builtin_elementwise_fma(t1546, t1547, t1558);
f32 t1560 = -(t1554 * t1547);
f32 t1561 = __builtin_elementwise_fma(t1549, t1552, t1560);
f32 t1562 = t1551 * t1559;
f32 t1563 = __builtin_elementwise_fma(t1550, t1557, t1562);
f32 t1564 = -(t1547 * t1545);
f32 t1565 = __builtin_elementwise_fma(t1544, t1548, t1564);
f32 t1566 = -(t1553 * t1549);
f32 t1567 = __builtin_elementwise_fma(t1548, t1554, t1566);
f32 t1568 = t1551 * t1561;
f32 t1569 = __builtin_elementwise_fma(t1555, t1565, t1563);
f32 t1570 = __builtin_elementwise_fma(t1550, t1567, t1568);
f32 t1571 = -(t1552 * t1548);
f32 t1572 = __builtin_elementwise_fma(t1547, t1553, t1571);
f32 t1573 = __builtin_elementwise_fma(t1555, t1572, t1570);
f32 t1574 = -(t1545 * t1554);
f32 t1575 = __builtin_elementwise_fma(t1553, t1546, t1574);
f32 t1576 = -(t1546 * t1552);
f32 t1577 = __builtin_elementwise_fma(t1554, t1544, t1576);
f32 t1578 = t1551 * t1577;
f32 t1579 = __builtin_elementwise_fma(t1550, t1575, t1578);
f32 t1580 = -(t1544 * t1553);
f32 t1581 = __builtin_elementwise_fma(t1552, t1545, t1580);
f32 t1582 = __builtin_elementwise_fma(t1555, t1581, t1579);
if (!(t1582 <= 0.0f)) {
goto tail62;
}
{
if (!(t1569 <= 0.0f)) {
goto tail62;
}
if (t1573 <= 0.0f) {
goto tail64;
} else {
goto tail62;
}
tail64:;
{
self->mUnk0C = t1541;
self->mUnk10 = t1542;
self->mUnk14 = t1543;
}
goto tail66;
}
tail62:;
{
if (!(!(t1582 >= 0.0f))) {
if (!(!(t1569 >= 0.0f))) {
if (!(!(t1573 >= 0.0f))) {
self->mUnk0C = t1541;
self->mUnk10 = t1542;
self->mUnk14 = t1543;
}
}
}
}
tail66:;
}
u32 t1583 = (u32)((u32)l13 - 0x1u);
if ((u32)(t1583 + 0x1Eu) != 0) {
f32 nl12 = t1382;
u64 nl13 = (u64)t1583;
l12 = nl12;
l13 = nl13;
continue;
} else {
f32 v615 = G_71013BEF18;
if (!(t1382 < v615)) {
f32 v616 = self->mUnk18;
f32 v617 = self->mUnk0C;
f32 t1584 = v616 - v617;
f64 t1585 = (f64)t1584;
u64 t1586 = __builtin_bit_cast(u64, t1585);
if ((u64)(0x7FF0000000000000ull & (u64)~t1586) == 0) {
goto tail0;
} else {
f32 v618 = self->mUnk1C;
f32 v619 = self->mUnk10;
f32 t1587 = v618 - v619;
f64 t1588 = (f64)t1587;
u64 t1589 = __builtin_bit_cast(u64, t1588);
if ((u64)(0x7FF0000000000000ull & (u64)~t1589) == 0) {
goto tail0;
} else {
f32 v620 = self->mUnk20;
f32 v621 = self->mUnk14;
f32 t1590 = v620 - v621;
f64 t1591 = (f64)t1590;
u64 t1592 = __builtin_bit_cast(u64, t1591);
if ((u64)(0x7FF0000000000000ull & (u64)~t1592) == 0) {
goto tail0;
} else {
f64 t1593 = t1585 * t1585;
f64 t1594 = __builtin_elementwise_fma(t1588, t1588, t1593);
f64 v622 = At<f64>(G_71013BF4D8, 0);
f64 t1595 = __builtin_elementwise_fma(t1591, t1591, t1594);
if (!(t1595 >= v622)) {
goto tail0;
} else {
f64 t1596 = t1588 * t1588;
f64 t1597 = __builtin_elementwise_fma(t1585, t1585, t1596);
f64 t1598 = __builtin_elementwise_fma(t1591, t1591, t1597);
f64 m652;
if (!(t1598 > 0.0)) {
m652 = 0.0;
} else {
f32 t1599 = (f32)t1598;
v4f t1600 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t1601 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1599, vdupq_n_f32(0), 0), 0), t1600, 0);
f64 t1602 = t1598 * 0.5;
v4f t1603 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1601)), vdup_n_f32(0));
f64 t1604 = (f64)vgetq_lane_f32(t1603, 0);
f64 t1605 = -(t1604 * t1604);
f64 t1606 = __builtin_elementwise_fma(t1605, t1602, 1.5);
f64 t1607 = t1606 * t1604;
f64 t1608 = -(t1607 * t1607);
f64 t1609 = __builtin_elementwise_fma(t1608, t1602, 1.5);
f64 t1610 = t1607 * t1609;
f64 t1611 = -(t1610 * t1610);
f64 t1612 = __builtin_elementwise_fma(t1611, t1602, 1.5);
f64 t1613 = t1610 * t1612;
f64 t1614 = -(t1613 * t1613);
f64 t1615 = __builtin_elementwise_fma(t1614, t1602, 1.5);
f64 t1616 = t1613 * t1615;
m652 = t1616;
}
f64 t1617 = m652 * t1585;
f64 t1618 = m652 * t1588;
f32 v623 = self->mUnk64;
f64 t1619 = m652 * t1591;
f32 v624 = At<f32>(self, 0x44);
f32 v625 = At<f32>(self, 0x48);
f32 v626 = At<f32>(self, 0x4C);
f32 v627 = At<f32>(self, 0x50);
f32 v628 = self->mUnk5C;
f32 v629 = self->mUnk60;
f32 t1620 = v629 - v625;
f32 v630 = At<f32>(self, 0x54);
f32 v631 = At<f32>(self, 0x58);
f32 t1621 = v628 - v624;
f32 t1622 = v623 - v626;
f32 t1623 = v627 - v624;
f32 t1624 = v630 - v625;
f32 t1625 = v631 - v626;
f64 v632 = At<f64>(G_71013BF3F0, 0);
f64 t1626 = (f64)t1620;
f64 t1627 = (f64)t1621;
f64 t1628 = (f64)t1622;
f64 t1629 = (f64)t1623;
f64 t1630 = (f64)t1624;
f64 t1631 = (f64)t1625;
f64 t1632 = -(t1626 * t1619);
f64 t1633 = __builtin_elementwise_fma(t1618, t1628, t1632);
f64 t1634 = -(t1628 * t1617);
f64 t1635 = __builtin_elementwise_fma(t1619, t1627, t1634);
f64 t1636 = -(t1627 * t1618);
f64 t1637 = __builtin_elementwise_fma(t1617, t1626, t1636);
f64 t1638 = t1633 * t1629;
f64 t1639 = __builtin_elementwise_fma(t1630, t1635, t1638);
f64 t1640 = __builtin_elementwise_fma(t1631, t1637, t1639);
f64 t1641 = __builtin_fabs(t1640);
if (t1641 < v632) {
goto tail0;
} else {
f32 t1642 = v616 - v624;
f32 t1643 = v618 - v625;
f32 t1644 = v620 - v626;
f64 t1645 = (f64)t1642;
f64 t1646 = 1.0 / t1640;
f64 t1647 = (f64)t1643;
f64 t1648 = (f64)t1644;
f64 t1649 = -(t1631 * t1645);
f64 t1650 = __builtin_elementwise_fma(t1648, t1629, t1649);
f64 t1651 = -(t1630 * t1648);
f64 t1652 = __builtin_elementwise_fma(t1647, t1631, t1651);
f64 t1653 = -(t1629 * t1647);
f64 t1654 = __builtin_elementwise_fma(t1645, t1630, t1653);
f64 t1655 = t1633 * t1645;
f64 t1656 = __builtin_elementwise_fma(t1647, t1635, t1655);
f64 t1657 = __builtin_elementwise_fma(t1648, t1637, t1656);
f64 t1658 = t1617 * t1652;
f64 t1659 = __builtin_elementwise_fma(t1618, t1650, t1658);
f64 t1660 = __builtin_elementwise_fma(t1619, t1654, t1659);
f64 t1661 = t1657 * t1646;
f64 t1662 = t1660 * t1646;
f64 t1663 = t1661 + t1662;
f32 t1664 = (f32)t1661;
f64 t1665 = 1.0 - t1663;
f32 t1666 = (f32)t1665;
self->mUnk34 = t1666;
self->mUnk38 = t1664;
f32 t1667 = (f32)t1662;
At<f32>(self, 0x3C) = t1667;
goto tail41;
}
}
}
}
}
} else {
u64 v633 = At<u64>(frame, 0x70);
u64 v634 = At<u64>(frame, 0x30);
u64 v635 = At<u64>(frame, 0x8);
Floats3f r21 = Fn_7100074F60((u8*)self + 0x44, v633, v634, v635);
self->mUnk34 = r21.f0;
self->mUnk38 = r21.f1;
At<f32>(self, 0x3C) = r21.f2;
break;
}
}
}
}
}
break;
} else {
u64 v636 = (u64)(s32)self->mUnk40;
if (!((u32)v636 == 0)) {
u64 v637 = At<u64>(frame, 0x70);
u64 t1668 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v636 * (u64)(s64)(s32)0xCu);
u32 t1669 = (u32)((u32)v636 - 0x1u);
if (!((u8*)t1668 == (u8*)v637)) {
u64 t1670 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)t1669 * (u64)(s64)(s32)0xCu);
u64 v638 = At<u64>((void*)t1670, 0x0);
u32 v639 = At<u32>((void*)t1670, 0x8);
At<u32>(self, 0x4C) = v639;
At<u64>(self, 0x44) = v638;
}
self->mUnk40 = t1669;
}
u64 v640 = (u64)(s32)self->mUnk74;
if (!((u32)v640 == 0)) {
u64 t1671 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v640 * (u64)(s64)(s32)0xCu);
u32 t1672 = (u32)((u32)v640 - 0x1u);
if (!((u8*)t1671 == (u8*)((u64)self + 0x84))) {
u64 t1673 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)t1672 * (u64)(s64)(s32)0xCu);
u64 v641 = At<u64>((void*)t1673, 0x0);
u32 v642 = At<u32>((void*)t1673, 0x8);
self->mUnk80 = v642;
self->mUnk78 = v641;
}
self->mUnk74 = t1672;
}
if (!(t992 == 0)) {
u64 v643 = At<u64>(frame, 0x38);
u64 t1674 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)t992 * (u64)(s64)(s32)0xCu);
if ((u8*)t1674 != (u8*)v643) {
m704 = (u64)((u64)self + 0xAC);
m693 = t1011;
m694 = t1013;
m695 = t1015;
goto tail42;
}
self->mUnkA8 = v419;
}
f32 t1675 = -(t1011);
f32 t1676 = -(t1013);
u32 t1677 = (u32)((u32)l11 + 0x1u);
f32 t1678 = -(t1015);
u32 t1679 = __builtin_bit_cast(u32, t1675);
At<f32>(frame, 0x98) = t1675;
At<f32>(frame, 0x9C) = t1676;
At<f32>(frame, 0xA0) = t1678;
if ((u32)(0x7F800000u & (u32)~t1679) != 0) {
f32 nl7 = t1675;
f32 nl8 = t1676;
f32 nl9 = t1678;
u64 nl10 = xj14_0;
u64 nl11 = (u64)t1677;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
continue;
} else {
goto tail0;
}
}
} else {
u64 v644 = (u64)(s32)self->mUnk40;
if (!((u32)v644 == 0x1u)) {
u64 v645 = At<u64>(frame, 0x30);
u64 t1680 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v644 * (u64)(s64)(s32)0xCu);
u32 t1681 = (u32)((u32)v644 - 0x1u);
if (!((u8*)t1680 == (u8*)v645)) {
u64 t1682 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)t1681 * (u64)(s64)(s32)0xCu);
u64 v646 = At<u64>(frame, 0x70);
u64 v647 = At<u64>((void*)t1682, 0x0);
u32 v648 = At<u32>((void*)t1682, 0x8);
At<u32>((void*)v646, 0x8) = v648;
At<u64>((void*)v646, 0x0) = v647;
}
self->mUnk40 = t1681;
}
u64 v649 = (u64)(s32)self->mUnk74;
if (!((u32)v649 == 0x1u)) {
u64 v650 = At<u64>(frame, 0x28);
u64 t1683 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)(u32)v649 * (u64)(s64)(s32)0xCu);
u32 t1684 = (u32)((u32)v649 - 0x1u);
if (!((u8*)t1683 == (u8*)v650)) {
u64 t1685 = (u64)((u64)((u64)self + 0x78) + (u64)(s64)(s32)t1684 * (u64)(s64)(s32)0xCu);
u64 v651 = At<u64>((void*)t1685, 0x0);
u32 v652 = At<u32>((void*)t1685, 0x8);
self->mUnk8C = v652;
At<u64>(self, 0x84) = v651;
}
self->mUnk74 = t1684;
}
if (!(v419 == 0)) {
u64 v653 = At<u64>(frame, 0x20);
u64 t1686 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)t992 * (u64)(s64)(s32)0xCu);
u64 v654 = At<u64>(frame, 0x38);
if (!((u8*)t1686 == (u8*)v653)) {
m704 = v654;
m693 = t999;
m694 = t1001;
m695 = t1003;
goto tail42;
}
self->mUnkA8 = v419;
}
f32 t1687 = -(t999);
f32 t1688 = -(t1001);
u32 t1689 = (u32)((u32)l11 + 0x1u);
f32 t1690 = -(t1003);
u32 t1691 = __builtin_bit_cast(u32, t1687);
At<f32>(frame, 0x98) = t1687;
At<f32>(frame, 0x9C) = t1688;
At<f32>(frame, 0xA0) = t1690;
if ((u32)(0x7F800000u & (u32)~t1691) != 0) {
f32 nl7 = t1687;
f32 nl8 = t1688;
f32 nl9 = t1690;
u64 nl10 = xj14_0;
u64 nl11 = (u64)t1689;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
continue;
} else {
goto tail0;
}
}
tail42:;
{
u64 t1692 = (u64)(s32)v419;
u64 t1693 = (u64)((u64)((u64)self + 0xAC) + (u64)(s64)(s32)(u32)t1692 * (u64)(s64)(s32)0xCu);
u64 v655 = At<u64>((void*)t1693, 0x0);
u32 v656 = At<u32>((void*)t1693, 0x8);
At<u32>((void*)m704, 0x8) = v656;
At<u64>((void*)m704, 0x0) = v655;
self->mUnkA8 = v419;
f32 t1694 = -(m693);
f32 t1695 = -(m694);
u32 t1696 = (u32)((u32)l11 + 0x1u);
f32 t1697 = -(m695);
u32 t1698 = __builtin_bit_cast(u32, t1694);
At<f32>(frame, 0x98) = t1694;
At<f32>(frame, 0x9C) = t1695;
At<f32>(frame, 0xA0) = t1697;
if ((u32)(0x7F800000u & (u32)~t1698) != 0) {
f32 nl7 = t1694;
f32 nl8 = t1695;
f32 nl9 = t1697;
u64 nl10 = xj14_0;
u64 nl11 = (u64)t1696;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
continue;
} else {
goto tail0;
}
}
}
}
}
}
m750 = 0x1;
} else {
f32 v657 = self->mUnk18;
f32 v658 = self->mUnk1C;
f32 v659 = self->mUnk20;
f32 t1699 = v368 - v658;
f32 t1700 = v370 - v658;
f32 t1701 = v372 - v657;
f32 t1702 = v373 - v657;
f32 t1703 = v369 - v659;
f32 t1704 = v371 - v659;
f32 t1705 = t1699 * t1699;
f32 t1706 = t1700 * t1700;
f32 t1707 = __builtin_elementwise_fma(t1701, t1701, t1705);
f32 t1708 = __builtin_elementwise_fma(t1702, t1702, t1706);
f32 t1709 = __builtin_elementwise_fma(t1703, t1703, t1707);
f32 t1710 = __builtin_elementwise_fma(t1704, t1704, t1708);
f32 t1711 = (t1709 < t1710) ? t1701 : t1702;
f32 t1712 = (t1709 < t1710) ? t1699 : t1700;
f32 t1713 = (t1709 < t1710) ? t1703 : t1704;
f32 t1714 = (t1709 < t1710) ? 1.0f : 0.0f;
f32 t1715 = (t1709 < t1710) ? 0.0f : 1.0f;
f32 t1716 = -(t1711);
f32 t1717 = -(t1712);
u32 t1718 = __builtin_bit_cast(u32, t1716);
At<f32>(self, 0x28) = t1716;
self->mUnk34 = t1714;
self->mUnk38 = t1715;
f32 t1719 = -(t1713);
At<u32>(self, 0x3C) = 0x0;
At<f32>(self, 0x2C) = t1717;
At<f32>(self, 0x30) = t1719;
if ((u32)(0x7F800000u & (u32)~t1718) == 0) {
goto tail68;
} else {
u32 t1720 = __builtin_bit_cast(u32, t1717);
if ((u32)(0x7F800000u & (u32)~t1720) == 0) {
goto tail68;
} else {
u32 t1721 = __builtin_bit_cast(u32, t1719);
u32 t1722 = (u32)(t1721 & 0x7F800000u);
if (t1722 == 0x7F800000u) {
goto tail68;
} else {
f32 t1723 = t1712 * t1712;
f32 t1724 = __builtin_elementwise_fma(t1711, t1711, t1723);
f32 t1725 = __builtin_elementwise_fma(t1713, t1713, t1724);
if (t1725 >= v6) {
f64 v660 = At<f64>(self, 0x28);
v4f t1726 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v660, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v660, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t1727 = __builtin_bit_cast(f64, (u64)t1721);
v4f t1728 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1727, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1727, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1729 = vcombine_f32(vget_low_f32(vaddq_f32(t1728, t1726)), vdup_n_f32(0));
v4f t1730 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1727, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v660, vdupq_n_f64(0), 0))), 1));
v4f t1731 = vcombine_f32(vpadd_f32(vget_low_f32(t1729), vget_low_f32(t1729)), vdup_n_f32(0));
v4f t1732 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1731)), vdup_n_f32(0));
v4f t1733 = vcombine_f32(vmul_f32(vget_low_f32(t1732), vget_low_f32(t1732)), vdup_n_f32(0));
v4f t1734 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1731), vget_low_f32(t1733)), vdup_n_f32(0));
v4f t1735 = vcombine_f32(vmul_f32(vget_low_f32(t1732), vget_low_f32(t1734)), vdup_n_f32(0));
v4f t1736 = vcombine_f32(vmul_f32(vget_low_f32(t1735), vget_low_f32(t1735)), vdup_n_f32(0));
v4f t1737 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1731), vget_low_f32(t1736)), vdup_n_f32(0));
v4f t1738 = vcombine_f32(vmul_f32(vget_low_f32(t1735), vget_low_f32(t1737)), vdup_n_f32(0));
v4f t1739 = vmulxq_laneq_f32(t1730, t1738, 0);
At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t1739), 0);
At<f32>(self, 0x30) = vgetq_lane_f32(t1739, 2);
v4f t1740 = vcombine_f32(vmul_f32(vget_low_f32(t1731), vget_low_f32(t1738)), vdup_n_f32(0));
At<f32>(self, 0x24) = vgetq_lane_f32(t1740, 0);
goto tail41;
} else {
goto tail68;
}
}
}
}
tail68:;
{
At<u32>(self, 0x24) = 0x0;
u64 v661 = At<u64>(G_71013BFA88, 0);
u32 v662 = At<u32>(G_71013BFA88, 0x8);
At<u64>(self, 0x28) = v661;
At<u32>(self, 0x30) = v662;
}
m750 = 0x0;
}
m835 = m750;
goto tail72;
tail41:;
{
m835 = 0x1;
}
tail72:;
m884 = m835;
}
m933 = m884;
}
tail38:;
m1022 = m933;
goto tail73;
}
tail0:;
{
m1022 = 0x0;
}
tail73:;
return m1022;
}
