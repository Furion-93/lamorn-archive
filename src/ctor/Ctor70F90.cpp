// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: regenerated (JZE + EXCLANY / SPINLOCK / RETUSE / SPLOOP / QCOPY / QPHI / VJUNK / FJUNK); equiv --no-step-in --seeds 24 --runs 800 --seconds 120 --variants 8: 94 % / 69 % without differences; --mutate 24: 14 caught.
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
extern u8 G_71013BE6E8[] __asm__("g_71013BE6E8") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEDB0[] __asm__("g_71013BEDB0") __attribute__((aligned(8)));
extern u8 G_71013BEDB4[] __asm__("g_71013BEDB4") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
u64 Fn_71000720FC(void*, void*) __asm__("Fn_71000720FC");
void Fn_71000776A8(void*, void*, void*, void*) __asm__("Fn_71000776A8");
u64 Fn_7100096DF0(u64, void*) __asm__("Fn_7100096DF0");
u64 Fn_7100097324(u64, void*) __asm__("Fn_7100097324");
void Fn_71001AD360(void*) __asm__("Fn_71001AD360");
void Fn_71001AD370(void*) __asm__("Fn_71001AD370");
void Fn_71001AD394(void*) __asm__("Fn_71001AD394");
void Fn_71001AD420(void*) __asm__("Fn_71001AD420");
void Fn_71001AD4AC(void*, void*) __asm__("Fn_71001AD4AC");
void Fn_Init74A4C(void*) __asm__("_Z9Init74A4CP8Obj74A4Cm");
void Fn_Init750C8(void*, void*, void*) __asm__("_Z9Init750C8P8Obj750C8PhS1_");
u64 Fn_Init75D94(void*, void*, void*) __asm__("_Z9Init75D94P8Obj75D94mPh");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj70F90 {
u64 mUnk00;  // 0x00
};

u32 Fn_7100070F90(Obj70F90* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8) __asm__("Fn_7100070F90");

// 0x7100070F90
u32 Fn_7100070F90(Obj70F90* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8) {
// frame: entry sp - 0xA20
alignas(16) u8 loc0[0x78];
alignas(8) u8 loc78[0x10];
alignas(8) u8 loc88[0x10];
alignas(8) u8 loc98[0x8E8];
f32 sj0_0 = 0.0f;
f32 sj0_1 = 0.0f;
f32 sj0_2 = 0.0f;
f32 sj2_0 = 0.0f;
f32 sj2_1 = 0.0f;
f32 sj2_2 = 0.0f;
f32 sj4_3 = 0.0f;
f32 sj7_0 = 0.0f;
f32 sj7_1 = 0.0f;
f32 sj7_2 = 0.0f;
f32 sj8_0 = 0.0f;
f32 sj9_0 = 0.0f;
f32 sj9_1 = 0.0f;
f32 sj9_2 = 0.0f;
f32 sj10_0 = 0.0f;
f32 sj10_1 = 0.0f;
f32 sj10_2 = 0.0f;
f32 sj10_3 = 0.0f;
f32 sj11_3 = 0.0f;
f32 sj14_0 = 0.0f;
f32 sj14_1 = 0.0f;
f32 sj14_2 = 0.0f;
f32 sj14_3 = 0.0f;
f32 sj17_0 = 0.0f;
f32 sj17_1 = 0.0f;
f32 sj17_2 = 0.0f;
f32 sj17_3 = 0.0f;
f32 sj19_3 = 0.0f;
f32 sj22_0 = 0.0f;
f32 sj22_1 = 0.0f;
f32 sj22_2 = 0.0f;
f32 sj23_0 = 0.0f;
f32 sj24_0 = 0.0f;
f32 sj24_1 = 0.0f;
f32 sj24_2 = 0.0f;
f32 sj25_0 = 0.0f;
f32 sj25_1 = 0.0f;
f32 sj25_2 = 0.0f;
f32 sj25_3 = 0.0f;
f32 sj26_3 = 0.0f;
f32 sj29_0 = 0.0f;
f32 sj29_1 = 0.0f;
f32 sj29_2 = 0.0f;
f32 sj29_3 = 0.0f;
f32 sj32_0 = 0.0f;
f32 sj32_1 = 0.0f;
f32 sj32_2 = 0.0f;
f32 sj32_3 = 0.0f;
f32 sj33_0 = 0.0f;
f32 sj33_1 = 0.0f;
f32 sj33_2 = 0.0f;
f32 sj34_0 = 0.0f;
f32 sj34_1 = 0.0f;
f32 sj34_2 = 0.0f;
f32 sj34_3 = 0.0f;
f32 sj36_3 = 0.0f;
f32 sj39_0 = 0.0f;
f32 sj39_1 = 0.0f;
f32 sj39_2 = 0.0f;
f32 sj40_0 = 0.0f;
f32 sj41_0 = 0.0f;
f32 sj41_1 = 0.0f;
f32 sj41_2 = 0.0f;
f32 sj42_0 = 0.0f;
f32 sj42_1 = 0.0f;
f32 sj42_2 = 0.0f;
f32 sj42_3 = 0.0f;
f32 sj43_3 = 0.0f;
f32 sj46_0 = 0.0f;
f32 sj46_1 = 0.0f;
f32 sj46_2 = 0.0f;
f32 sj46_3 = 0.0f;
f32 sj49_0 = 0.0f;
f32 sj49_1 = 0.0f;
f32 sj49_2 = 0.0f;
f32 sj49_3 = 0.0f;
u64 v0 = self->mUnk00;
At<u64>(loc0, 0x28) = a5;
At<u64>(loc0, 0x8) = a4;
At<u64>(loc0, 0x10) = a6;
u64 v1 = At<u64>((void*)v0, 0x38);
At<u64>(loc0, 0x0) = a3;
At<u32>(loc88, 0x8) = 0x0;
At<u64>(loc88, 0x0) = 0x0;
At<u32>(loc78, 0x8) = 0x0;
At<u64>(loc78, 0x0) = 0x0;
((void (*)(void*, void*))v1)(self, a1);
sj0_0 = JUNK_S(0);
sj0_1 = JUNK_S(1);
sj0_2 = JUNK_S(2);
f32 v2 = At<f32>(a2, 0x0);
f32 v3 = At<f32>(a2, 0x4);
f32 v4 = At<f32>(a2, 0x8);
f32 v5 = At<f32>(a2, 0xC);
f32 v6 = At<f32>(a2, 0x18);
f32 v7 = At<f32>(a2, 0x1C);
At<f32>(loc0, 0x5C) = v3;
At<f32>(loc0, 0x60) = v2;
f32 t0 = v2 + v5;
f32 v8 = At<f32>(a2, 0x10);
f32 v9 = At<f32>(a2, 0x14);
At<f32>(loc0, 0x54) = v4;
At<f32>(loc0, 0x58) = v5;
f32 t1 = v4 + v9;
f32 v10 = At<f32>(G_71013BE6E8, 0);
f32 t2 = v3 + v8;
f32 v11 = At<f32>(a2, 0x20);
f32 t3 = t0 + v6;
f32 t4 = t2 + v7;
f32 t5 = t1 + v11;
f32 t6 = t3 * v10;
f32 t7 = t4 * v10;
f32 t8 = t5 * v10;
f32 t9 = sj0_0 - t6;
f32 t10 = sj0_1 - t7;
f32 t11 = sj0_2 - t8;
u32 t12 = __builtin_bit_cast(u32, t9);
u32 t13 = __builtin_bit_cast(u32, t11);
At<f32>(loc98, 0x8D0) = t9;
At<f32>(loc98, 0x8D4) = t10;
At<f32>(loc98, 0x8D8) = t11;
u32 t14 = (u32)(0x7F800000u & ~ t12);
u32 t15 = (u32)(t13 & 0x7F800000u);
u32 t16 = __builtin_bit_cast(u32, t10);
u32 t17 = (u32)(0x7F800000u & ~ t16);
f64 m3;
u32 m6;
if (((t14 != 0x0u) ? t17 != 0x0u : 0) ? t15 == 0x7F800000u : 1) {
goto tail0;
}
{
f32 t18 = t10 * t10;
f32 t19 = __builtin_elementwise_fma(t9, t9, t18);
f32 t20 = __builtin_elementwise_fma(t11, t11, t19);
f32 v12 = At<f32>(G_71013BE960, 0);
if (!(t20 >= v12)) {
goto tail0;
}
f64 v13 = At<f64>(loc98, 0x8D0);
m3 = v13;
m6 = t13;
goto tail1;
}
tail0:;
{
u64 v14 = At<u64>(G_71013BFA88, 0);
u32 v15 = At<u32>(G_71013BFA88, 0x8);
At<u32>(loc98, 0x8D8) = v15;
At<u64>(loc98, 0x8D0) = v14;
f64 v16 = At<f64>(G_71013BF300, 0);
m3 = v16;
m6 = 0x0;
}
tail1:;
At<u64>(loc98, 0x8B8) = (u64)(u64)a1;
At<void*>(loc98, 0x8C0) = self;
At<void*>(loc98, 0x8C8) = a2;
At<u64>(loc0, 0x40) = __builtin_bit_cast(u64, m3);
At<u64>(loc0, 0x48) = 0x0;
Fn_memset((loc98 + 0x7C8), 0x0, 0xF0);
u64 v17 = At<u64>(loc0, 0x40);
u64 v18 = At<u64>(loc0, 0x48);
f32 t21 = v9 - t8;
f64 t22 = __builtin_bit_cast(f64, (u64)m6);
f32 t23 = v7 - t7;
f32 v19 = At<f32>(loc0, 0x5C);
f32 v20 = At<f32>(loc0, 0x60);
f32 v21 = At<f32>(loc0, 0x54);
f32 v22 = At<f32>(loc0, 0x58);
u64 v23 = self->mUnk00;
v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))))), vdup_n_f32(0));
f32 t25 = v21 - t8;
u64 v24 = At<u64>((void*)v23, 0x40);
v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t26, t24)), vdup_n_f32(0));
v4f t28 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
v4f t29 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t28)), vdup_n_f32(0));
v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));
v4f t31 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t28, t30)), vdup_n_f32(0));
v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t31)), vdup_n_f32(0));
v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
v4f t34 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t28, t33)), vdup_n_f32(0));
f32 t35 = v8 - t7;
v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18)))), 1));
v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t34)), vdup_n_f32(0));
f32 t38 = v20 - t6;
f32 t39 = v19 - t7;
f32 v25 = At<f32>(a1, 0x1C);
v4f t40 = vmulxq_laneq_f32(t36, t37, 0);
f32 t41 = v22 - t6;
f32 t42 = vgetq_lane_f32(t40, 1);
f32 t43 = t39 * vgetq_lane_f32(t40, 1);
f32 t44 = __builtin_elementwise_fma(t38, vgetq_lane_f32(t40, 0), t43);
f32 t45 = t35 * vgetq_lane_f32(t40, 1);
f32 t46 = __builtin_elementwise_fma(t41, vgetq_lane_f32(t40, 0), t45);
f32 t47 = v6 - t6;
f32 t48 = vgetq_lane_f32(t40, 2);
f32 v26 = At<f32>(a1, 0xC);
f32 t49 = __builtin_elementwise_fma(t25, vgetq_lane_f32(t40, 2), t44);
f32 t50 = __builtin_elementwise_fma(t21, vgetq_lane_f32(t40, 2), t46);
f32 t51 = v11 - t8;
f32 v27 = At<f32>(a1, 0x2C);
f32 t52 = t23 * t42;
f32 t53 = __builtin_elementwise_fma(t47, vgetq_lane_f32(t40, 0), t52);
f32 t54 = -(vgetq_lane_f32(t40, 0));
f32 t55 = __builtin_elementwise_fma(t51, t48, t53);
f32 t56 = (!(t50 > t49)) ? t49 : t50;
f32 t57 = (!(t50 > t49)) ? v20 : v22;
f32 t58 = (!(t50 > t49)) ? v19 : v8;
f32 t59 = (!(t50 > t49)) ? v21 : v9;
f32 t60 = -(t42);
f32 t61 = (t55 > t56) ? v6 : t57;
f32 t62 = -(t48);
f32 t63 = (t55 > t56) ? v7 : t58;
f32 t64 = (t55 > t56) ? v11 : t59;
At<f32>(loc98, 0x0) = t54;
At<f32>(loc98, 0x4) = t60;
At<f32>(loc98, 0x8) = t62;
((void (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v24)(self, a1, (loc98 + 0x0), t54, t60, t62, t55, t48, t42, t58, t59);
sj2_0 = JUNK_S(0);
sj2_1 = JUNK_S(1);
sj2_2 = JUNK_S(2);
f32 t65 = sj2_0 - v26;
f32 t66 = sj2_1 - v25;
u64 v28 = (u64)(s32)At<u32>(loc98, 0x808);
f32 t67 = sj2_2 - v27;
At<f32>(loc0, 0x5C) = v25;
At<f32>(loc0, 0x60) = v26;
At<f32>(loc0, 0x58) = v27;
f32 t68 = t61 - t65;
f32 t69 = t63 - t66;
f32 t70 = t64 - t67;
f32 t71 = v26 - t68;
f32 t72 = v25 - t69;
f32 t73 = v27 - t70;
At<f32>(loc98, 0x0) = t71;
At<f32>(loc98, 0x4) = t72;
At<f32>(loc98, 0x8) = t73;
if ((u32)v28 == 0) {
goto tail2;
}
{
u64 t74 = (u64)(v28 << 4);
u64 l0 = t74;
u64 l1 = (u64)(u64)(loc98 + 0x7D0);
for (;;) {
f32 v29 = At<f32>((void*)l1, -0x8);
f32 t75 = __builtin_fabsf(v29 - t68);
if (t75 < 9.999999974752427e-07f) {
f32 v30 = At<f32>((void*)l1, -0x4);
f32 t76 = __builtin_fabsf(v30 - t69);
f32 v31 = At<f32>(G_71013BEDB4, 0);
if (!(t76 < v31)) {
goto tail3;
} else {
f32 v32 = At<f32>((void*)l1, 0x0);
f32 t77 = __builtin_fabsf(v32 - t70);
if (!(t77 < v31)) {
goto tail3;
} else {
break;
}
}
} else {
goto tail3;
}
tail3:;
{
u64 t78 = (u64)(l0 - 0x10ull);
if (l0 != 0x10ull) {
u64 nl0 = t78;
u64 nl1 = (u64)((u64)l1 + 0x10);
l0 = nl0;
l1 = nl1;
continue;
} else {
goto tail2;
}
}
}
goto tail6;
}
tail2:;
{
u64 t79 = (u64)((u64)(u64)((loc98 + 0x7C8)) + (v28 << 4));
At<f32>((void*)t79, 0x0) = t68;
At<f32>((void*)t79, 0x4) = t69;
At<f32>((void*)t79, 0x8) = t70;
u64 v33 = (u64)(s32)At<u32>(loc98, 0x84C);
u32 v34 = At<u32>(loc98, 0x808);
u64 t80 = (u64)((u64)(u64)((loc98 + 0x7C8)) + (v33 << 4));
u32 t81 = (u32)(v34 + 0x1u);
At<u32>(loc98, 0x808) = t81;
At<f32>((void*)t80, 0x44) = t61;
At<f32>((void*)t80, 0x48) = t63;
At<f32>((void*)t80, 0x4C) = t64;
u64 v35 = (u64)(s32)At<u32>(loc98, 0x890);
u32 v36 = At<u32>(loc98, 0x84C);
u64 t82 = (u64)((u64)(u64)((loc98 + 0x7C8)) + (v35 << 4));
u32 t83 = (u32)(v36 + 0x1u);
At<u32>(loc98, 0x84C) = t83;
At<f32>((void*)t82, 0x88) = sj2_0;
At<f32>((void*)t82, 0x8C) = sj2_1;
u32 v37 = At<u32>(loc98, 0x890);
At<f32>((void*)t82, 0x90) = sj2_2;
u32 t84 = (u32)(v37 + 0x1u);
At<u32>(loc98, 0x890) = t84;
}
tail6:;
At<u64>(loc0, 0x20) = a7;
At<u64>(loc0, 0x18) = a8;
f32 v38 = At<f32>(loc98, 0x8A0);
f32 v39 = At<f32>(loc98, 0x894);
f32 t85 = __builtin_fabsf(v38 - v39);
f32 v40 = At<f32>(G_71013BEE0C, 0);
if (!(t85 < v40)) {
goto tail7;
}
{
f32 v41 = At<f32>(loc98, 0x8A4);
f32 v42 = At<f32>(loc98, 0x898);
f32 t86 = __builtin_fabsf(v41 - v42);
if (!(t86 < v40)) {
goto tail7;
}
f32 v43 = At<f32>(loc98, 0x8A8);
f32 v44 = At<f32>(loc98, 0x89C);
f32 t87 = __builtin_fabsf(v43 - v44);
if (!(t87 < v40)) {
goto tail7;
}
goto tail9;
}
tail7:;
{
u64 v45 = At<u64>(loc98, 0x894);
At<u64>(loc98, 0x8A0) = v45;
u32 v46 = At<u32>(loc98, 0x89C);
At<u32>(loc98, 0x8A8) = v46;
}
tail9:;
f32 v47 = At<f32>(loc0, 0x5C);
f32 v48 = At<f32>(loc0, 0x60);
f32 v49 = At<f32>(loc0, 0x58);
At<u64>(loc0, 0x30) = 0x0;
At<u64>(loc0, 0x38) = 0x0;
At<void*>(loc0, 0x40) = (loc98 + 0x7D0);
At<f32>(loc98, 0x894) = v48;
At<f32>(loc98, 0x898) = v47;
At<f32>(loc98, 0x89C) = v49;
At<u32>(loc0, 0x54) = 0x0;
u32 m579;
f32 m566;
f32 m567;
f32 m571;
f32 m572;
v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
f32 l3 = 0.0f;
f32 l4 = v49;
f32 l5 = v47;
f32 l6 = v48;
u64 l7 = 0x0;
for (;;) {
u32 v50 = At<u32>(loc98, 0x808);
if (v50 == 0x4u) {
f32 v51 = At<f32>(loc0, 0x54);
u64 v52 = At<u64>(loc0, 0x18);
u64 v53 = At<u64>(loc0, 0x20);
f32 m93;
f32 m94;
u64 m107;
f32 m97;
f32 m103;
u64 m108;
v4f m96;
f32 m95;
f32 m104;
f32 m98;
if (v51 == 0.0f) {
Fn_Init750C8((loc98 + 0x6EC), (loc98 + 0x8D0), (loc98 + 0x7C8));
u64 r4 = Fn_Init75D94((loc98 + 0x6EC), (loc98 + 0x8C8), (loc98 + 0x8B8));
sj4_3 = JUNK_S(3);
f32 m57;
f32 m58;
f32 m61;
f64 m60;
f32 m59;
f32 m67;
f32 m62;
if ((((u32)r4 >> 0) & 1) == 0) {
Fn_71001AD4AC((loc98 + 0x0), (loc98 + 0x7C8));
Fn_71000776A8((loc98 + 0x0), (loc98 + 0x8D0), (loc98 + 0x8C8), (loc98 + 0x8B8));
Fn_71001AD370((loc98 + 0x0));
sj7_0 = JUNK_S(0);
sj7_1 = JUNK_S(1);
sj7_2 = JUNK_S(2);
v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(sj7_1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(sj7_0, vdupq_n_f32(0), 0), 1);
At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 0);
At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 1);
Fn_71001AD360((loc98 + 0x0));
sj8_0 = JUNK_S(0);
Fn_71001AD394((loc98 + 0x0));
sj9_0 = JUNK_S(0);
sj9_1 = JUNK_S(1);
sj9_2 = JUNK_S(2);
At<f32>(loc78, 0x0) = sj9_0;
At<f32>(loc78, 0x4) = sj9_1;
At<f32>(loc78, 0x8) = sj9_2;
Fn_71001AD420((loc98 + 0x0));
sj10_0 = JUNK_S(0);
sj10_1 = JUNK_S(1);
sj10_2 = JUNK_S(2);
sj10_3 = JUNK_S(3);
u64 v54 = At<u64>(loc0, 0x30);
u64 v55 = At<u64>(loc0, 0x38);
m57 = sj10_0;
m58 = sj10_1;
m61 = sj10_2;
m60 = __builtin_bit_cast(f64, (u64)v54);
m59 = sj7_2;
m67 = sj8_0;
m62 = sj10_3;
} else {
f32 v56 = At<f32>(loc98, 0x710);
f32 t89 = 0.0f - v56;
u32 v57 = At<u32>(loc98, 0x760);
f32 t90 = (t89 >= 0.0f) ? 0.0f : v56;
f32 m33;
f32 m34;
f32 m35;
f32 m36;
if (v57 == 0x2u) {
f32 v58 = At<f32>(loc98, 0x720);
f32 v59 = At<f32>(loc98, 0x764);
f32 t91 = v58 * v59;
f32 v60 = At<f32>(loc98, 0x768);
f32 v61 = At<f32>(loc98, 0x76C);
f32 v62 = At<f32>(loc98, 0x724);
f32 t92 = v58 * v60;
f32 t93 = v58 * v61;
f32 v63 = At<f32>(loc98, 0x770);
f32 t94 = v62 * v63;
f32 v64 = At<f32>(loc98, 0x774);
f32 v65 = At<f32>(loc98, 0x728);
f32 t95 = v62 * v64;
f32 t96 = t92 + t95;
f32 t97 = t91 + t94;
f32 v66 = At<f32>(loc98, 0x778);
f32 t98 = v62 * v66;
f32 t99 = t93 + t98;
f32 t100 = v63 * v65;
f32 t101 = v64 * v65;
f32 t102 = v66 * v65;
f32 t103 = t97 + t100;
f32 t104 = t96 + t101;
f32 t105 = t99 + t102;
m33 = t103;
m34 = t104;
m35 = t105;
m36 = t102;
} else {
f32 m25;
f32 m26;
f32 m27;
f32 m28;
if (v57 == 0x1u) {
f32 v67 = At<f32>(loc98, 0x764);
f32 v68 = At<f32>(loc98, 0x768);
f32 v69 = At<f32>(loc98, 0x76C);
m25 = v67;
m26 = v68;
m27 = v69;
m28 = sj4_3;
} else {
f32 v70 = At<f32>(loc98, 0x720);
f32 v71 = At<f32>(loc98, 0x764);
f32 t106 = v70 * v71;
f32 v72 = At<f32>(loc98, 0x768);
f32 v73 = At<f32>(loc98, 0x76C);
f32 v74 = At<f32>(loc98, 0x724);
f32 t107 = v70 * v72;
f32 t108 = v70 * v73;
f32 v75 = At<f32>(loc98, 0x770);
f32 t109 = v74 * v75;
f32 v76 = At<f32>(loc98, 0x774);
f32 v77 = At<f32>(loc98, 0x778);
f32 t110 = v74 * v76;
f32 t111 = v74 * v77;
f32 v78 = At<f32>(loc98, 0x728);
f32 v79 = At<f32>(loc98, 0x77C);
f32 t112 = t107 + t110;
f32 v80 = At<f32>(loc98, 0x784);
f32 t113 = t106 + t109;
f32 t114 = t108 + t111;
f32 v81 = At<f32>(loc98, 0x780);
f32 t115 = v78 * v79;
f32 t116 = v78 * v81;
f32 t117 = v78 * v80;
f32 t118 = t113 + t115;
f32 t119 = t112 + t116;
f32 t120 = t114 + t117;
m25 = t118;
m26 = t119;
m27 = t120;
m28 = t117;
}
m33 = m25;
m34 = m26;
m35 = m27;
m36 = m28;
}
f32 v82 = At<f32>(loc98, 0x71C);
At<f32>(loc78, 0x0) = m33;
At<f32>(loc78, 0x4) = m34;
f64 v83 = At<f64>(loc98, 0x714);
At<f32>(loc78, 0x8) = m35;
u32 v84 = At<u32>(loc98, 0x794);
f32 m49;
f32 m50;
f32 m51;
f32 m52;
if (v84 == 0x2u) {
f32 v85 = At<f32>(loc98, 0x720);
f32 v86 = At<f32>(loc98, 0x798);
f32 t121 = v85 * v86;
f32 v87 = At<f32>(loc98, 0x79C);
f32 v88 = At<f32>(loc98, 0x7A0);
f32 v89 = At<f32>(loc98, 0x724);
f32 t122 = v85 * v87;
f32 t123 = v85 * v88;
f32 v90 = At<f32>(loc98, 0x7A4);
f32 t124 = v89 * v90;
f32 v91 = At<f32>(loc98, 0x7A8);
f32 v92 = At<f32>(loc98, 0x728);
f32 t125 = v89 * v91;
f32 t126 = t122 + t125;
f32 t127 = t121 + t124;
f32 v93 = At<f32>(loc98, 0x7AC);
f32 t128 = v89 * v93;
f32 t129 = t123 + t128;
f32 t130 = v90 * v92;
f32 t131 = v91 * v92;
f32 t132 = v93 * v92;
f32 t133 = t127 + t130;
f32 t134 = t126 + t131;
f32 t135 = t129 + t132;
m49 = t133;
m50 = t134;
m51 = t135;
m52 = t132;
} else {
f32 m41;
f32 m42;
f32 m43;
f32 m44;
if (v84 == 0x1u) {
f32 v94 = At<f32>(loc98, 0x798);
f32 v95 = At<f32>(loc98, 0x79C);
f32 v96 = At<f32>(loc98, 0x7A0);
m41 = v94;
m42 = v95;
m43 = v96;
m44 = m36;
} else {
f32 v97 = At<f32>(loc98, 0x720);
f32 v98 = At<f32>(loc98, 0x798);
f32 t136 = v97 * v98;
f32 v99 = At<f32>(loc98, 0x79C);
f32 v100 = At<f32>(loc98, 0x7A0);
f32 v101 = At<f32>(loc98, 0x724);
f32 t137 = v97 * v99;
f32 t138 = v97 * v100;
f32 v102 = At<f32>(loc98, 0x7A4);
f32 t139 = v101 * v102;
f32 v103 = At<f32>(loc98, 0x7A8);
f32 v104 = At<f32>(loc98, 0x7AC);
f32 t140 = v101 * v103;
f32 t141 = v101 * v104;
f32 v105 = At<f32>(loc98, 0x728);
f32 v106 = At<f32>(loc98, 0x7B0);
f32 t142 = t137 + t140;
f32 v107 = At<f32>(loc98, 0x7B8);
f32 t143 = t136 + t139;
f32 t144 = t138 + t141;
f32 v108 = At<f32>(loc98, 0x7B4);
f32 t145 = v105 * v106;
f32 t146 = v105 * v108;
f32 t147 = v105 * v107;
f32 t148 = t143 + t145;
f32 t149 = t142 + t146;
f32 t150 = t144 + t147;
m41 = t148;
m42 = t149;
m43 = t150;
m44 = t147;
}
m49 = m41;
m50 = m42;
m51 = m43;
m52 = m44;
}
m57 = m49;
m58 = m50;
m61 = m51;
m60 = v83;
m59 = v82;
m67 = t90;
m62 = m52;
}
m93 = m57;
m94 = m58;
m107 = v52;
m97 = m61;
m103 = v51;
m108 = v53;
m96 = vreinterpretq_f32_f64(vsetq_lane_f64(m60, vdupq_n_f64(0), 0));
m95 = m59;
m104 = m67;
m98 = m62;
} else {
Fn_Init74A4C((loc98 + 0x7C8));
sj11_3 = JUNK_S(3);
u32 v109 = At<u32>(loc98, 0x808);
f32 m71;
f32 m82;
f32 m72;
f32 m84;
f32 m70;
f32 m81;
u64 m79;
u64 m91;
f32 m78;
f32 m90;
u64 m80;
u64 m92;
v4f m83;
f32 m73;
f32 m85;
if (!(v109 != 0x3u)) {
f32 v126 = At<f32>(loc98, 0x80C);
f32 v127 = At<f32>(loc98, 0x810);
f32 v128 = At<f32>(loc98, 0x8AC);
f32 t160 = v128 * v126;
f32 v129 = At<f32>(loc98, 0x814);
f32 t161 = v128 * v127;
f32 v130 = At<f32>(loc98, 0x81C);
f32 t162 = v128 * v129;
f32 v131 = At<f32>(loc98, 0x8B0);
f32 t163 = v131 * v130;
f32 v132 = At<f32>(loc98, 0x820);
f32 v133 = At<f32>(loc98, 0x824);
f32 t164 = v131 * v132;
f32 t165 = v131 * v133;
f32 v134 = At<f32>(loc98, 0x834);
f32 v135 = At<f32>(loc98, 0x8B4);
f32 t166 = v135 * v134;
f32 t167 = t160 + t163;
f32 t168 = t162 + t165;
f32 v136 = At<f32>(loc98, 0x82C);
f32 v137 = At<f32>(loc98, 0x830);
f32 t169 = t161 + t164;
f32 t170 = v135 * v136;
f32 t171 = v135 * v137;
f32 t172 = t168 + t166;
f32 t173 = t167 + t170;
f32 t174 = t169 + t171;
At<f32>(loc78, 0x0) = t173;
m71 = t174;
m72 = t172;
m70 = t173;
m79 = v52;
m78 = v51;
m80 = v53;
m73 = t166;
goto tail10;
}
{
u64 v110 = At<u64>(loc0, 0x30);
u64 v111 = At<u64>(loc0, 0x38);
if (v109 != 0x2u) {
f32 v112 = At<f32>(loc98, 0x80C);
At<f32>(loc78, 0x0) = v112;
f32 v113 = At<f32>(loc98, 0x810);
f32 v114 = At<f32>(loc98, 0x814);
f32 v115 = At<f32>(loc0, 0x54);
u64 v116 = At<u64>(loc0, 0x18);
u64 v117 = At<u64>(loc0, 0x20);
m71 = v113;
m72 = v114;
m70 = v112;
m79 = v116;
m78 = v115;
m80 = v117;
m73 = sj11_3;
goto tail10;
}
f32 v118 = At<f32>(loc98, 0x80C);
f32 v119 = At<f32>(loc98, 0x810);
f32 v120 = At<f32>(loc98, 0x8AC);
f32 t151 = v120 * v118;
f32 v121 = At<f32>(loc98, 0x8B0);
f32 v122 = At<f32>(loc98, 0x814);
f32 v123 = At<f32>(loc98, 0x81C);
f32 t152 = v120 * v119;
f32 t153 = v120 * v122;
f32 t154 = v121 * v123;
f32 t155 = t151 + t154;
f32 v124 = At<f32>(loc98, 0x820);
f32 v125 = At<f32>(loc98, 0x824);
f32 t156 = v121 * v124;
f32 t157 = v121 * v125;
f32 t158 = t152 + t156;
f32 t159 = t153 + t157;
At<f32>(loc78, 0x0) = t155;
m82 = t158;
m84 = t159;
m81 = t155;
m91 = v52;
m90 = v51;
m92 = v53;
m83 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111)));
m85 = t157;
goto tail11;
}
tail10:;
{
u64 v138 = At<u64>(loc0, 0x30);
u64 v139 = At<u64>(loc0, 0x38);
m82 = m71;
m84 = m72;
m81 = m70;
m91 = m79;
m90 = m78;
m92 = m80;
m83 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139)));
m85 = m73;
}
tail11:;
At<f32>(loc78, 0x4) = m82;
At<f32>(loc78, 0x8) = m84;
m93 = m81;
m94 = m82;
m107 = m91;
m97 = m84;
m103 = m90;
m108 = m92;
m96 = m83;
m95 = l3;
m104 = 0.0f;
m98 = m85;
}
At<f32>(loc88, 0x0) = m93;
At<f32>(loc88, 0x4) = m94;
f32 v140 = At<f32>((void*)m107, 0x0);
At<f32>(loc88, 0x8) = m97;
v4f m128;
f32 m132;
f32 m133;
v4f m164;
f32 m169;
f32 m166;
if (m103 < v140) {
goto tail12;
} else {
f32 t175 = __builtin_fabsf(m103 - v140);
f32 v141 = At<f32>(G_71013BEDB0, 0);
if (t175 < v141) {
goto tail12;
} else {
m579 = 0x0;
m566 = v140;
m567 = t175;
m571 = v141;
m572 = m98;
break;
}
}
tail12:;
{
f32 t176 = __builtin_fabsf(m103);
f32 v142 = At<f32>(G_71013BEEAC, 0);
if (t176 < v142) {
f32 t177 = __builtin_fabsf(v140);
if (!(t177 < v142)) {
At<u64>((void*)m108, 0x0) = 0xFFFFFFFFFFFFFFFF;
u64 v143 = At<u64>(loc0, 0x10);
At<u32>((void*)v143, 0x0) = 0x0;
At<u32>((void*)v143, 0x8) = 0x0;
At<u32>((void*)v143, 0x30) = 0x0;
At<u32>((void*)v143, 0x48) = 0x0;
At<u32>((void*)v143, 0x50) = 0x0;
At<u32>((void*)v143, 0x958) = 0x0;
At<u32>((void*)v143, 0x970) = 0x0;
At<u32>((void*)v143, 0x978) = 0x0;
At<u32>((void*)v143, 0xBC0) = 0x0;
}
goto tail17;
} else {
f32 t178 = __builtin_fabsf(m103 - v140);
f32 v144 = At<f32>(G_71013BEDB0, 0);
if (!(t178 < v144)) {
At<u64>((void*)m108, 0x0) = 0xFFFFFFFFFFFFFFFF;
u64 v145 = At<u64>(loc0, 0x10);
At<u32>((void*)v145, 0x0) = 0x0;
At<u32>((void*)v145, 0x8) = 0x0;
At<u32>((void*)v145, 0x30) = 0x0;
At<u32>((void*)v145, 0x48) = 0x0;
At<u32>((void*)v145, 0x50) = 0x0;
At<u32>((void*)v145, 0x958) = 0x0;
At<u32>((void*)v145, 0x970) = 0x0;
At<u32>((void*)v145, 0x978) = 0x0;
At<u32>((void*)v145, 0xBC0) = 0x0;
}
goto tail13;
}
}
tail13:;
{
u32 t179 = __builtin_bit_cast(u32, vgetq_lane_f32(m96, 0));
At<f32>((void*)m107, 0x0) = m103;
if ((u32)(0x7F800000u & (u32)~t179) == 0) {
goto tail14;
}
f32 t180 = vgetq_lane_f32(m96, 1);
u32 t181 = __builtin_bit_cast(u32, t180);
if ((u32)(0x7F800000u & (u32)~t181) == 0) {
goto tail14;
}
u32 t182 = __builtin_bit_cast(u32, m95);
if ((u32)(0x7F800000u & (u32)~t182) == 0) {
goto tail14;
}
f32 t183 = t180 * t180;
f32 t184 = __builtin_elementwise_fma(vgetq_lane_f32(m96, 0), vgetq_lane_f32(m96, 0), t183);
f32 v146 = At<f32>(G_71013BE960, 0);
f32 t185 = __builtin_elementwise_fma(m95, m95, t184);
v4f m117;
f32 m121;
f32 m122;
if (!(t185 >= v146)) {
m117 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m121 = 0.0f;
m122 = 0.0f;
} else {
f64 t186 = __builtin_bit_cast(f64, (u64)t182);
v4f t187 = vcombine_f32(vget_low_f32(vmulq_f32(m96, m96)), vdup_n_f32(0));
v4f t188 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t186, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m96), 1));
v4f t189 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t186, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t186, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t190 = vcombine_f32(vget_low_f32(vaddq_f32(t189, t187)), vdup_n_f32(0));
v4f t191 = vcombine_f32(vpadd_f32(vget_low_f32(t190), vget_low_f32(t190)), vdup_n_f32(0));
v4f t192 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t191)), vdup_n_f32(0));
v4f t193 = vcombine_f32(vget_low_f32(vmulq_f32(t192, t192)), vdup_n_f32(0));
v4f t194 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t191, t193)), vdup_n_f32(0));
v4f t195 = vcombine_f32(vget_low_f32(vmulq_f32(t192, t194)), vdup_n_f32(0));
v4f t196 = vcombine_f32(vget_low_f32(vmulq_f32(t195, t195)), vdup_n_f32(0));
v4f t197 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t191, t196)), vdup_n_f32(0));
v4f t198 = vcombine_f32(vget_low_f32(vmulq_f32(t195, t197)), vdup_n_f32(0));
v4f t199 = vmulxq_laneq_f32(t188, t198, 0);
f32 t200 = vgetq_lane_f32(t199, 2);
f32 t201 = vgetq_lane_f32(t199, 1);
m117 = t199;
m121 = t201;
m122 = t200;
}
m128 = m117;
m132 = m121;
m133 = m122;
goto tail15;
}
tail14:;
{
m128 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m132 = 0.0f;
m133 = 0.0f;
goto tail15;
}
tail15:;
{
u64 v147 = At<u64>(loc0, 0x10);
At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m128), 0);
At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m128), 1);
u64 r12 = Fn_7100096DF0(v147, (loc88 + 0x0));
u64 v148 = At<u64>(loc0, 0x0);
u64 v149 = At<u64>(loc0, 0x60);
u64 v150 = At<u64>(loc0, 0x68);
f32 t202 = -(m132);
f32 t203 = -(m133);
u64 v151 = At<u64>((void*)v148, 0x10);
u64 v152 = At<u64>((void*)v148, 0x18);
u32 v153 = At<u32>((void*)v148, 0x8);
u32 v154 = At<u32>((void*)v148, 0xC);
f32 t204 = -(__builtin_bit_cast(f32, (u32)v149));
At<u64>(loc98, 0x7C8) = v151;
u32 v155 = At<u32>((void*)v148, 0x20);
At<u64>(loc98, 0x7D0) = v152;
At<u32>(loc98, 0x7D8) = v155;
u64 r13 = Fn_7100096DF0(v147, (loc78 + 0x0));
f32 v156 = At<f32>(a2, 0x10);
f32 v157 = At<f32>(a2, 0x14);
f32 v158 = At<f32>(a2, 0x0);
f32 v159 = At<f32>(a2, 0x4);
At<u32>(loc98, 0x0) = 0x1;
f32 v160 = At<f32>(a2, 0x18);
f32 v161 = At<f32>(a2, 0x1C);
At<u32>(loc98, 0x48) = 0x1;
f32 v162 = At<f32>(a2, 0x8);
f32 v163 = At<f32>(a2, 0xC);
At<u8>(loc98, 0x8C) = 0x1;
u32 v164 = At<u32>(loc98, 0x7D8);
At<u32>(loc98, 0x2C) = v164;
At<u32>(loc98, 0x30) = v153;
At<u16>(loc98, 0x4C) = (u16)(u32)r13;
f32 t205 = v156 - v159;
f32 t206 = v161 - v159;
f32 v165 = At<f32>(a2, 0x20);
f32 t207 = v157 - v162;
f32 t208 = v163 - v158;
f32 t209 = v160 - v158;
u64 v166 = At<u64>(loc0, 0x8);
u64 v167 = At<u64>(loc98, 0x7D0);
At<u64>(loc98, 0x24) = v167;
u32 v168 = At<u32>((void*)v166, 0x8);
u32 v169 = At<u32>((void*)v166, 0xC);
At<u32>(loc98, 0x7C) = v169;
u64 v170 = At<u64>(loc98, 0x7C8);
At<u64>(loc98, 0x1C) = v170;
At<u32>(loc98, 0x78) = v168;
f32 t210 = v165 - v162;
f32 t211 = -(t206 * t207);
u32 v171 = At<u32>(a2, 0x34);
u32 v172 = At<u32>((void*)v166, 0x14);
u32 v173 = At<u32>((void*)v166, 0x18);
At<u16>(loc98, 0x4E) = (u16)(u32)r13;
u32 v174 = At<u32>((void*)v166, 0x1C);
u32 v175 = At<u32>((void*)v166, 0x20);
u32 t212 = (u32)(v175 | v171);
u32 v176 = At<u32>(a2, 0x24);
u32 v177 = At<u32>(a2, 0x28);
At<u32>(loc98, 0x74) = t212;
u32 v178 = At<u32>(a2, 0x2C);
u32 v179 = At<u32>(a2, 0x30);
f32 t213 = __builtin_elementwise_fma(t205, t210, t211);
f32 t214 = -(t210 * t208);
f32 t215 = __builtin_elementwise_fma(t207, t209, t214);
f32 t216 = -(t209 * t205);
f32 t217 = __builtin_elementwise_fma(t208, t206, t216);
u32 t218 = (u32)(((v172 != 0x450076D4u) ? v172 == 0x1344B4AAu : 1) ? v177 : v172);
At<u32>(loc98, 0x64) = v176;
At<u32>(loc98, 0x68) = t218;
u32 t219 = (u32)(v174 | v179);
At<u32>(loc98, 0x70) = t219;
u32 t220 = (u32)((v173 == 0x1344B4AAu) ? v178 : v173);
At<u16>(loc98, 0x4) = (u16)(u32)r12;
At<u16>(loc98, 0x6) = (u16)(u32)r12;
At<f32>(loc98, 0x8) = t204;
At<f32>(loc98, 0xC) = t202;
At<f32>(loc98, 0x10) = t203;
At<u64>(loc98, 0x14) = 0x0;
At<u32>(loc98, 0x34) = v154;
At<u8>(loc98, 0x44) = 0x0;
At<f32>(loc98, 0x58) = m133;
At<u64>(loc98, 0x5C) = 0x0;
v4f t221 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t217, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
At<u32>(loc98, 0x6C) = t220;
v4f t222 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t213, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t223 = vcombine_f32(vget_low_f32(vmulq_f32(t221, t221)), vdup_n_f32(0));
v4f t224 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t215, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t213, vdupq_n_f32(0), 0), 1);
v4f t225 = vcombine_f32(vget_low_f32(vmulq_f32(t224, t224)), vdup_n_f32(0));
v4f t226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t215, vdupq_n_f32(0), 0), 0), t222, 1);
v4f t227 = vcombine_f32(vget_low_f32(vaddq_f32(t223, t225)), vdup_n_f32(0));
v4f t228 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t217, vdupq_n_f32(0), 0), 0), t226, 2);
v4f t229 = vcombine_f32(vpadd_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
v4f t230 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t229)), vdup_n_f32(0));
v4f t231 = vcombine_f32(vget_low_f32(vmulq_f32(t230, t230)), vdup_n_f32(0));
v4f t232 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t229, t231)), vdup_n_f32(0));
v4f t233 = vcombine_f32(vget_low_f32(vmulq_f32(t230, t232)), vdup_n_f32(0));
u64 v180 = At<u64>(loc0, 0x60);
u64 v181 = At<u64>(loc0, 0x68);
v4f t234 = vcombine_f32(vget_low_f32(vmulq_f32(t233, t233)), vdup_n_f32(0));
At<u32>(loc98, 0x50) = (u32)v180;
At<f32>(loc98, 0x54) = m132;
v4f t235 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t229, t234)), vdup_n_f32(0));
v4f t236 = vcombine_f32(vget_low_f32(vmulq_f32(t233, t235)), vdup_n_f32(0));
v4f t237 = vmulxq_laneq_f32(t228, t236, 0);
At<f64>(loc98, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t237), 0);
At<f32>(loc98, 0x88) = vgetq_lane_f32(t237, 2);
u64 r14 = Fn_7100097324(v147, (loc98 + 0x0));
sj14_0 = JUNK_S(0);
sj14_1 = JUNK_S(1);
sj14_2 = JUNK_S(2);
sj14_3 = JUNK_S(3);
u32 v182 = At<u32>((void*)m108, 0x0);
if ((u32)(v182 + 0x1u) != 0) {
u32 v183 = At<u32>((void*)m108, 0x4);
u32 t238 = (u32)(((s32)v182 < (s32)(u32)r14) ? v182 : (u32)r14);
u32 t239 = (u32)(((s32)(u32)r14 > (s32)v183) ? (u32)r14 : v183);
At<u32>((void*)m108, 0x0) = t238;
At<u32>((void*)m108, 0x4) = t239;
} else {
At<u32>((void*)m108, 0x0) = (u32)r14;
At<u32>((void*)m108, 0x4) = (u32)r14;
}
goto tail16;
}
tail16:;
{
m579 = 0x2;
m566 = sj14_0;
m567 = sj14_1;
m571 = sj14_2;
m572 = sj14_3;
break;
}
tail17:;
{
u32 t240 = __builtin_bit_cast(u32, vgetq_lane_f32(m96, 0));
At<f32>((void*)m107, 0x0) = m103;
if ((u32)(0x7F800000u & (u32)~t240) == 0) {
goto tail18;
}
f32 t241 = vgetq_lane_f32(m96, 1);
u32 t242 = __builtin_bit_cast(u32, t241);
if ((u32)(0x7F800000u & (u32)~t242) == 0) {
goto tail18;
}
u32 t243 = __builtin_bit_cast(u32, m95);
if ((u32)(0x7F800000u & (u32)~t243) == 0) {
goto tail18;
}
f32 t244 = t241 * t241;
f32 t245 = __builtin_elementwise_fma(vgetq_lane_f32(m96, 0), vgetq_lane_f32(m96, 0), t244);
f32 v184 = At<f32>(G_71013BE960, 0);
f32 t246 = __builtin_elementwise_fma(m95, m95, t245);
v4f m153;
f32 m158;
f32 m155;
if (!(t246 >= v184)) {
m153 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m158 = 0.0f;
m155 = 0.0f;
} else {
f64 t247 = __builtin_bit_cast(f64, (u64)t243);
v4f t248 = vcombine_f32(vget_low_f32(vmulq_f32(m96, m96)), vdup_n_f32(0));
v4f t249 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t247, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m96), 1));
v4f t250 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t247, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t247, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t251 = vcombine_f32(vget_low_f32(vaddq_f32(t250, t248)), vdup_n_f32(0));
v4f t252 = vcombine_f32(vpadd_f32(vget_low_f32(t251), vget_low_f32(t251)), vdup_n_f32(0));
v4f t253 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t252)), vdup_n_f32(0));
v4f t254 = vcombine_f32(vget_low_f32(vmulq_f32(t253, t253)), vdup_n_f32(0));
v4f t255 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t252, t254)), vdup_n_f32(0));
v4f t256 = vcombine_f32(vget_low_f32(vmulq_f32(t253, t255)), vdup_n_f32(0));
v4f t257 = vcombine_f32(vget_low_f32(vmulq_f32(t256, t256)), vdup_n_f32(0));
v4f t258 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t252, t257)), vdup_n_f32(0));
v4f t259 = vcombine_f32(vget_low_f32(vmulq_f32(t256, t258)), vdup_n_f32(0));
v4f t260 = vmulxq_laneq_f32(t249, t259, 0);
f32 t261 = vgetq_lane_f32(t260, 2);
f32 t262 = vgetq_lane_f32(t260, 1);
m153 = t260;
m158 = t262;
m155 = t261;
}
m164 = m153;
m169 = m158;
m166 = m155;
goto tail19;
}
tail18:;
{
m164 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m169 = 0.0f;
m166 = 0.0f;
goto tail19;
}
tail19:;
{
u64 v185 = At<u64>(loc0, 0x10);
At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m164), 0);
At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m164), 1);
u64 r15 = Fn_7100096DF0(v185, (loc88 + 0x0));
u64 v186 = At<u64>(loc0, 0x0);
u64 v187 = At<u64>(loc0, 0x60);
u64 v188 = At<u64>(loc0, 0x68);
f32 t263 = -(m169);
f32 t264 = -(m166);
u64 v189 = At<u64>((void*)v186, 0x10);
u64 v190 = At<u64>((void*)v186, 0x18);
u32 v191 = At<u32>((void*)v186, 0x8);
u32 v192 = At<u32>((void*)v186, 0xC);
f32 t265 = -(__builtin_bit_cast(f32, (u32)v187));
At<u64>(loc98, 0x7C8) = v189;
u32 v193 = At<u32>((void*)v186, 0x20);
At<u64>(loc98, 0x7D0) = v190;
At<u32>(loc98, 0x7D8) = v193;
u64 r16 = Fn_7100096DF0(v185, (loc78 + 0x0));
f32 v194 = At<f32>(a2, 0x10);
f32 v195 = At<f32>(a2, 0x14);
f32 v196 = At<f32>(a2, 0x0);
f32 v197 = At<f32>(a2, 0x4);
At<u32>(loc98, 0x0) = 0x1;
f32 v198 = At<f32>(a2, 0x18);
f32 v199 = At<f32>(a2, 0x1C);
At<u32>(loc98, 0x48) = 0x1;
f32 v200 = At<f32>(a2, 0x8);
f32 v201 = At<f32>(a2, 0xC);
At<u8>(loc98, 0x8C) = 0x1;
u32 v202 = At<u32>(loc98, 0x7D8);
At<u32>(loc98, 0x2C) = v202;
At<u32>(loc98, 0x30) = v191;
At<u16>(loc98, 0x4C) = (u16)(u32)r16;
f32 t266 = v194 - v197;
f32 t267 = v199 - v197;
f32 v203 = At<f32>(a2, 0x20);
f32 t268 = v195 - v200;
f32 t269 = v201 - v196;
f32 t270 = v198 - v196;
u64 v204 = At<u64>(loc0, 0x8);
u64 v205 = At<u64>(loc98, 0x7D0);
At<u64>(loc98, 0x24) = v205;
u32 v206 = At<u32>((void*)v204, 0x8);
u32 v207 = At<u32>((void*)v204, 0xC);
At<u32>(loc98, 0x7C) = v207;
u64 v208 = At<u64>(loc98, 0x7C8);
At<u64>(loc98, 0x1C) = v208;
At<u32>(loc98, 0x78) = v206;
f32 t271 = v203 - v200;
f32 t272 = -(t267 * t268);
u32 v209 = At<u32>(a2, 0x34);
u32 v210 = At<u32>((void*)v204, 0x14);
u32 v211 = At<u32>((void*)v204, 0x18);
At<u16>(loc98, 0x4E) = (u16)(u32)r16;
u32 v212 = At<u32>((void*)v204, 0x1C);
u32 v213 = At<u32>((void*)v204, 0x20);
u32 t273 = (u32)(v213 | v209);
u32 v214 = At<u32>(a2, 0x24);
u32 v215 = At<u32>(a2, 0x28);
At<u32>(loc98, 0x74) = t273;
u32 v216 = At<u32>(a2, 0x2C);
u32 v217 = At<u32>(a2, 0x30);
f32 t274 = __builtin_elementwise_fma(t266, t271, t272);
f32 t275 = -(t271 * t269);
f32 t276 = __builtin_elementwise_fma(t268, t270, t275);
f32 t277 = -(t270 * t266);
f32 t278 = __builtin_elementwise_fma(t269, t267, t277);
u32 t279 = (u32)(((v210 != 0x450076D4u) ? v210 == 0x1344B4AAu : 1) ? v215 : v210);
At<u32>(loc98, 0x64) = v214;
At<u32>(loc98, 0x68) = t279;
u32 t280 = (u32)(v212 | v217);
At<u32>(loc98, 0x70) = t280;
u32 t281 = (u32)((v211 == 0x1344B4AAu) ? v216 : v211);
At<u16>(loc98, 0x4) = (u16)(u32)r15;
At<u16>(loc98, 0x6) = (u16)(u32)r15;
At<f32>(loc98, 0x8) = t265;
At<f32>(loc98, 0xC) = t263;
At<f32>(loc98, 0x10) = t264;
At<f32>(loc98, 0x14) = m104;
At<f32>(loc98, 0x18) = m104;
At<u32>(loc98, 0x34) = v192;
At<u8>(loc98, 0x44) = 0x0;
At<f32>(loc98, 0x58) = m166;
At<f32>(loc98, 0x5C) = m104;
At<f32>(loc98, 0x60) = m104;
v4f t282 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t274, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
At<u32>(loc98, 0x6C) = t281;
v4f t283 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t278, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t284 = vcombine_f32(vget_low_f32(vmulq_f32(t283, t283)), vdup_n_f32(0));
v4f t285 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t276, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t274, vdupq_n_f32(0), 0), 1);
v4f t286 = vcombine_f32(vget_low_f32(vmulq_f32(t285, t285)), vdup_n_f32(0));
v4f t287 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t276, vdupq_n_f32(0), 0), 0), t282, 1);
u64 v218 = At<u64>(loc0, 0x60);
u64 v219 = At<u64>(loc0, 0x68);
v4f t288 = vcombine_f32(vget_low_f32(vaddq_f32(t284, t286)), vdup_n_f32(0));
At<u32>(loc98, 0x50) = (u32)v218;
At<f32>(loc98, 0x54) = m169;
v4f t289 = vcombine_f32(vpadd_f32(vget_low_f32(t288), vget_low_f32(t288)), vdup_n_f32(0));
v4f t290 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t278, vdupq_n_f32(0), 0), 0), t287, 2);
v4f t291 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t289)), vdup_n_f32(0));
v4f t292 = vcombine_f32(vget_low_f32(vmulq_f32(t291, t291)), vdup_n_f32(0));
v4f t293 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t289, t292)), vdup_n_f32(0));
v4f t294 = vcombine_f32(vget_low_f32(vmulq_f32(t291, t293)), vdup_n_f32(0));
v4f t295 = vcombine_f32(vget_low_f32(vmulq_f32(t294, t294)), vdup_n_f32(0));
v4f t296 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t289, t295)), vdup_n_f32(0));
v4f t297 = vcombine_f32(vget_low_f32(vmulq_f32(t294, t296)), vdup_n_f32(0));
v4f t298 = vmulxq_laneq_f32(t290, t297, 0);
At<f64>(loc98, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t298), 0);
At<f32>(loc98, 0x88) = vgetq_lane_f32(t298, 2);
u64 r17 = Fn_7100097324(v185, (loc98 + 0x0));
sj17_0 = JUNK_S(0);
sj17_1 = JUNK_S(1);
sj17_2 = JUNK_S(2);
sj17_3 = JUNK_S(3);
u32 v220 = At<u32>((void*)m108, 0x0);
if ((u32)(v220 + 0x1u) != 0) {
u32 v221 = At<u32>((void*)m108, 0x4);
u32 t299 = (u32)(((s32)v220 < (s32)(u32)r17) ? v220 : (u32)r17);
u32 t300 = (u32)(((s32)(u32)r17 > (s32)v221) ? (u32)r17 : v221);
At<u32>((void*)m108, 0x0) = t299;
At<u32>((void*)m108, 0x4) = t300;
} else {
At<u32>((void*)m108, 0x0) = (u32)r17;
At<u32>((void*)m108, 0x4) = (u32)r17;
}
goto tail20;
}
tail20:;
{
m579 = 0x1;
m566 = sj17_0;
m567 = sj17_1;
m571 = sj17_2;
m572 = sj17_3;
break;
}
} else {
f32 v222 = At<f32>(loc98, 0x0);
f32 v223 = At<f32>(loc98, 0x4);
f32 t301 = v223 * v223;
f32 t302 = __builtin_elementwise_fma(v222, v222, t301);
f32 v224 = At<f32>(loc98, 0x8);
f32 t303 = __builtin_elementwise_fma(v224, v224, t302);
if (t303 <= 9.999999439624929e-11f) {
f32 v225 = At<f32>(loc0, 0x54);
u64 v226 = At<u64>(loc0, 0x18);
u64 v227 = At<u64>(loc0, 0x20);
f32 m253;
f32 m254;
u64 m267;
f32 m257;
f32 m263;
u64 m268;
v4f m256;
f32 m255;
f32 m264;
f32 m258;
if (v225 == 0.0f) {
Fn_Init750C8((loc98 + 0x6EC), (loc98 + 0x8D0), (loc98 + 0x7C8));
u64 r19 = Fn_Init75D94((loc98 + 0x6EC), (loc98 + 0x8C8), (loc98 + 0x8B8));
sj19_3 = JUNK_S(3);
f32 m217;
f32 m218;
f32 m221;
f64 m220;
f32 m219;
f32 m227;
f32 m222;
if ((((u32)r19 >> 0) & 1) == 0) {
Fn_71001AD4AC((loc98 + 0x0), (loc98 + 0x7C8));
Fn_71000776A8((loc98 + 0x0), (loc98 + 0x8D0), (loc98 + 0x8C8), (loc98 + 0x8B8));
Fn_71001AD370((loc98 + 0x0));
sj22_0 = JUNK_S(0);
sj22_1 = JUNK_S(1);
sj22_2 = JUNK_S(2);
v4f t304 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(sj22_1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(sj22_0, vdupq_n_f32(0), 0), 1);
At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t304), 0);
At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t304), 1);
Fn_71001AD360((loc98 + 0x0));
sj23_0 = JUNK_S(0);
Fn_71001AD394((loc98 + 0x0));
sj24_0 = JUNK_S(0);
sj24_1 = JUNK_S(1);
sj24_2 = JUNK_S(2);
At<f32>(loc78, 0x0) = sj24_0;
At<f32>(loc78, 0x4) = sj24_1;
At<f32>(loc78, 0x8) = sj24_2;
Fn_71001AD420((loc98 + 0x0));
sj25_0 = JUNK_S(0);
sj25_1 = JUNK_S(1);
sj25_2 = JUNK_S(2);
sj25_3 = JUNK_S(3);
u64 v228 = At<u64>(loc0, 0x30);
u64 v229 = At<u64>(loc0, 0x38);
m217 = sj25_0;
m218 = sj25_1;
m221 = sj25_2;
m220 = __builtin_bit_cast(f64, (u64)v228);
m219 = sj22_2;
m227 = sj23_0;
m222 = sj25_3;
} else {
f32 v230 = At<f32>(loc98, 0x710);
f32 t305 = 0.0f - v230;
u32 v231 = At<u32>(loc98, 0x760);
f32 t306 = (t305 >= 0.0f) ? 0.0f : v230;
f32 m193;
f32 m194;
f32 m195;
f32 m196;
if (v231 == 0x2u) {
f32 v232 = At<f32>(loc98, 0x720);
f32 v233 = At<f32>(loc98, 0x764);
f32 t307 = v232 * v233;
f32 v234 = At<f32>(loc98, 0x768);
f32 v235 = At<f32>(loc98, 0x76C);
f32 v236 = At<f32>(loc98, 0x724);
f32 t308 = v232 * v234;
f32 t309 = v232 * v235;
f32 v237 = At<f32>(loc98, 0x770);
f32 t310 = v236 * v237;
f32 v238 = At<f32>(loc98, 0x774);
f32 v239 = At<f32>(loc98, 0x728);
f32 t311 = v236 * v238;
f32 t312 = t308 + t311;
f32 t313 = t307 + t310;
f32 v240 = At<f32>(loc98, 0x778);
f32 t314 = v236 * v240;
f32 t315 = t309 + t314;
f32 t316 = v237 * v239;
f32 t317 = v238 * v239;
f32 t318 = v240 * v239;
f32 t319 = t313 + t316;
f32 t320 = t312 + t317;
f32 t321 = t315 + t318;
m193 = t319;
m194 = t320;
m195 = t321;
m196 = t318;
} else {
f32 m185;
f32 m186;
f32 m187;
f32 m188;
if (v231 == 0x1u) {
f32 v241 = At<f32>(loc98, 0x764);
f32 v242 = At<f32>(loc98, 0x768);
f32 v243 = At<f32>(loc98, 0x76C);
m185 = v241;
m186 = v242;
m187 = v243;
m188 = sj19_3;
} else {
f32 v244 = At<f32>(loc98, 0x720);
f32 v245 = At<f32>(loc98, 0x764);
f32 t322 = v244 * v245;
f32 v246 = At<f32>(loc98, 0x768);
f32 v247 = At<f32>(loc98, 0x76C);
f32 v248 = At<f32>(loc98, 0x724);
f32 t323 = v244 * v246;
f32 t324 = v244 * v247;
f32 v249 = At<f32>(loc98, 0x770);
f32 t325 = v248 * v249;
f32 v250 = At<f32>(loc98, 0x774);
f32 v251 = At<f32>(loc98, 0x778);
f32 t326 = v248 * v250;
f32 t327 = v248 * v251;
f32 v252 = At<f32>(loc98, 0x728);
f32 v253 = At<f32>(loc98, 0x77C);
f32 t328 = t323 + t326;
f32 v254 = At<f32>(loc98, 0x784);
f32 t329 = t322 + t325;
f32 t330 = t324 + t327;
f32 v255 = At<f32>(loc98, 0x780);
f32 t331 = v252 * v253;
f32 t332 = v252 * v255;
f32 t333 = v252 * v254;
f32 t334 = t329 + t331;
f32 t335 = t328 + t332;
f32 t336 = t330 + t333;
m185 = t334;
m186 = t335;
m187 = t336;
m188 = t333;
}
m193 = m185;
m194 = m186;
m195 = m187;
m196 = m188;
}
f32 v256 = At<f32>(loc98, 0x71C);
At<f32>(loc78, 0x0) = m193;
At<f32>(loc78, 0x4) = m194;
f64 v257 = At<f64>(loc98, 0x714);
At<f32>(loc78, 0x8) = m195;
u32 v258 = At<u32>(loc98, 0x794);
f32 m209;
f32 m210;
f32 m211;
f32 m212;
if (v258 == 0x2u) {
f32 v259 = At<f32>(loc98, 0x720);
f32 v260 = At<f32>(loc98, 0x798);
f32 t337 = v259 * v260;
f32 v261 = At<f32>(loc98, 0x79C);
f32 v262 = At<f32>(loc98, 0x7A0);
f32 v263 = At<f32>(loc98, 0x724);
f32 t338 = v259 * v261;
f32 t339 = v259 * v262;
f32 v264 = At<f32>(loc98, 0x7A4);
f32 t340 = v263 * v264;
f32 v265 = At<f32>(loc98, 0x7A8);
f32 v266 = At<f32>(loc98, 0x728);
f32 t341 = v263 * v265;
f32 t342 = t338 + t341;
f32 t343 = t337 + t340;
f32 v267 = At<f32>(loc98, 0x7AC);
f32 t344 = v263 * v267;
f32 t345 = t339 + t344;
f32 t346 = v264 * v266;
f32 t347 = v265 * v266;
f32 t348 = v267 * v266;
f32 t349 = t343 + t346;
f32 t350 = t342 + t347;
f32 t351 = t345 + t348;
m209 = t349;
m210 = t350;
m211 = t351;
m212 = t348;
} else {
f32 m201;
f32 m202;
f32 m203;
f32 m204;
if (v258 == 0x1u) {
f32 v268 = At<f32>(loc98, 0x798);
f32 v269 = At<f32>(loc98, 0x79C);
f32 v270 = At<f32>(loc98, 0x7A0);
m201 = v268;
m202 = v269;
m203 = v270;
m204 = m196;
} else {
f32 v271 = At<f32>(loc98, 0x720);
f32 v272 = At<f32>(loc98, 0x798);
f32 t352 = v271 * v272;
f32 v273 = At<f32>(loc98, 0x79C);
f32 v274 = At<f32>(loc98, 0x7A0);
f32 v275 = At<f32>(loc98, 0x724);
f32 t353 = v271 * v273;
f32 t354 = v271 * v274;
f32 v276 = At<f32>(loc98, 0x7A4);
f32 t355 = v275 * v276;
f32 v277 = At<f32>(loc98, 0x7A8);
f32 v278 = At<f32>(loc98, 0x7AC);
f32 t356 = v275 * v277;
f32 t357 = v275 * v278;
f32 v279 = At<f32>(loc98, 0x728);
f32 v280 = At<f32>(loc98, 0x7B0);
f32 t358 = t353 + t356;
f32 v281 = At<f32>(loc98, 0x7B8);
f32 t359 = t352 + t355;
f32 t360 = t354 + t357;
f32 v282 = At<f32>(loc98, 0x7B4);
f32 t361 = v279 * v280;
f32 t362 = v279 * v282;
f32 t363 = v279 * v281;
f32 t364 = t359 + t361;
f32 t365 = t358 + t362;
f32 t366 = t360 + t363;
m201 = t364;
m202 = t365;
m203 = t366;
m204 = t363;
}
m209 = m201;
m210 = m202;
m211 = m203;
m212 = m204;
}
m217 = m209;
m218 = m210;
m221 = m211;
m220 = v257;
m219 = v256;
m227 = t306;
m222 = m212;
}
m253 = m217;
m254 = m218;
m267 = v226;
m257 = m221;
m263 = v225;
m268 = v227;
m256 = vreinterpretq_f32_f64(vsetq_lane_f64(m220, vdupq_n_f64(0), 0));
m255 = m219;
m264 = m227;
m258 = m222;
} else {
Fn_Init74A4C((loc98 + 0x7C8));
sj26_3 = JUNK_S(3);
u32 v283 = At<u32>(loc98, 0x808);
f32 m231;
f32 m242;
f32 m232;
f32 m244;
f32 m230;
f32 m241;
u64 m239;
u64 m251;
f32 m238;
f32 m250;
u64 m240;
u64 m252;
v4f m243;
f32 m233;
f32 m245;
if (!(v283 != 0x3u)) {
f32 v300 = At<f32>(loc98, 0x80C);
f32 v301 = At<f32>(loc98, 0x810);
f32 v302 = At<f32>(loc98, 0x8AC);
f32 t376 = v302 * v300;
f32 v303 = At<f32>(loc98, 0x814);
f32 t377 = v302 * v301;
f32 v304 = At<f32>(loc98, 0x81C);
f32 t378 = v302 * v303;
f32 v305 = At<f32>(loc98, 0x8B0);
f32 t379 = v305 * v304;
f32 v306 = At<f32>(loc98, 0x820);
f32 v307 = At<f32>(loc98, 0x824);
f32 t380 = v305 * v306;
f32 t381 = v305 * v307;
f32 v308 = At<f32>(loc98, 0x834);
f32 v309 = At<f32>(loc98, 0x8B4);
f32 t382 = v309 * v308;
f32 t383 = t376 + t379;
f32 t384 = t378 + t381;
f32 v310 = At<f32>(loc98, 0x82C);
f32 v311 = At<f32>(loc98, 0x830);
f32 t385 = t377 + t380;
f32 t386 = v309 * v310;
f32 t387 = v309 * v311;
f32 t388 = t384 + t382;
f32 t389 = t383 + t386;
f32 t390 = t385 + t387;
At<f32>(loc78, 0x0) = t389;
m231 = t390;
m232 = t388;
m230 = t389;
m239 = v226;
m238 = v225;
m240 = v227;
m233 = t382;
goto tail26;
}
{
u64 v284 = At<u64>(loc0, 0x30);
u64 v285 = At<u64>(loc0, 0x38);
if (v283 != 0x2u) {
f32 v286 = At<f32>(loc98, 0x80C);
At<f32>(loc78, 0x0) = v286;
f32 v287 = At<f32>(loc98, 0x810);
f32 v288 = At<f32>(loc98, 0x814);
f32 v289 = At<f32>(loc0, 0x54);
u64 v290 = At<u64>(loc0, 0x18);
u64 v291 = At<u64>(loc0, 0x20);
m231 = v287;
m232 = v288;
m230 = v286;
m239 = v290;
m238 = v289;
m240 = v291;
m233 = sj26_3;
goto tail26;
}
f32 v292 = At<f32>(loc98, 0x80C);
f32 v293 = At<f32>(loc98, 0x810);
f32 v294 = At<f32>(loc98, 0x8AC);
f32 t367 = v294 * v292;
f32 v295 = At<f32>(loc98, 0x8B0);
f32 v296 = At<f32>(loc98, 0x814);
f32 v297 = At<f32>(loc98, 0x81C);
f32 t368 = v294 * v293;
f32 t369 = v294 * v296;
f32 t370 = v295 * v297;
f32 t371 = t367 + t370;
f32 v298 = At<f32>(loc98, 0x820);
f32 v299 = At<f32>(loc98, 0x824);
f32 t372 = v295 * v298;
f32 t373 = v295 * v299;
f32 t374 = t368 + t372;
f32 t375 = t369 + t373;
At<f32>(loc78, 0x0) = t371;
m242 = t374;
m244 = t375;
m241 = t371;
m251 = v226;
m250 = v225;
m252 = v227;
m243 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v284), vcreate_u64(v285)));
m245 = t373;
goto tail27;
}
tail26:;
{
u64 v312 = At<u64>(loc0, 0x30);
u64 v313 = At<u64>(loc0, 0x38);
m242 = m231;
m244 = m232;
m241 = m230;
m251 = m239;
m250 = m238;
m252 = m240;
m243 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v312), vcreate_u64(v313)));
m245 = m233;
}
tail27:;
At<f32>(loc78, 0x4) = m242;
At<f32>(loc78, 0x8) = m244;
m253 = m241;
m254 = m242;
m267 = m251;
m257 = m244;
m263 = m250;
m268 = m252;
m256 = m243;
m255 = l3;
m264 = 0.0f;
m258 = m245;
}
At<f32>(loc88, 0x0) = m253;
At<f32>(loc88, 0x4) = m254;
f32 v314 = At<f32>((void*)m267, 0x0);
At<f32>(loc88, 0x8) = m257;
v4f m288;
f32 m292;
f32 m293;
v4f m324;
f32 m329;
f32 m326;
if (m263 < v314) {
goto tail28;
} else {
f32 t391 = __builtin_fabsf(m263 - v314);
f32 v315 = At<f32>(G_71013BEDB0, 0);
if (t391 < v315) {
goto tail28;
} else {
m579 = 0x0;
m566 = v314;
m567 = t391;
m571 = v315;
m572 = m258;
break;
}
}
tail28:;
{
f32 t392 = __builtin_fabsf(m263);
f32 v316 = At<f32>(G_71013BEEAC, 0);
if (t392 < v316) {
f32 t393 = __builtin_fabsf(v314);
if (!(t393 < v316)) {
At<u64>((void*)m268, 0x0) = 0xFFFFFFFFFFFFFFFF;
u64 v317 = At<u64>(loc0, 0x10);
At<u32>((void*)v317, 0x0) = 0x0;
At<u32>((void*)v317, 0x8) = 0x0;
At<u32>((void*)v317, 0x30) = 0x0;
At<u32>((void*)v317, 0x48) = 0x0;
At<u32>((void*)v317, 0x50) = 0x0;
At<u32>((void*)v317, 0x958) = 0x0;
At<u32>((void*)v317, 0x970) = 0x0;
At<u32>((void*)v317, 0x978) = 0x0;
At<u32>((void*)v317, 0xBC0) = 0x0;
}
goto tail33;
} else {
f32 t394 = __builtin_fabsf(m263 - v314);
f32 v318 = At<f32>(G_71013BEDB0, 0);
if (!(t394 < v318)) {
At<u64>((void*)m268, 0x0) = 0xFFFFFFFFFFFFFFFF;
u64 v319 = At<u64>(loc0, 0x10);
At<u32>((void*)v319, 0x0) = 0x0;
At<u32>((void*)v319, 0x8) = 0x0;
At<u32>((void*)v319, 0x30) = 0x0;
At<u32>((void*)v319, 0x48) = 0x0;
At<u32>((void*)v319, 0x50) = 0x0;
At<u32>((void*)v319, 0x958) = 0x0;
At<u32>((void*)v319, 0x970) = 0x0;
At<u32>((void*)v319, 0x978) = 0x0;
At<u32>((void*)v319, 0xBC0) = 0x0;
}
goto tail29;
}
}
tail29:;
{
u32 t395 = __builtin_bit_cast(u32, vgetq_lane_f32(m256, 0));
At<f32>((void*)m267, 0x0) = m263;
if ((u32)(0x7F800000u & (u32)~t395) == 0) {
goto tail30;
}
f32 t396 = vgetq_lane_f32(m256, 1);
u32 t397 = __builtin_bit_cast(u32, t396);
if ((u32)(0x7F800000u & (u32)~t397) == 0) {
goto tail30;
}
u32 t398 = __builtin_bit_cast(u32, m255);
if ((u32)(0x7F800000u & (u32)~t398) == 0) {
goto tail30;
}
f32 t399 = t396 * t396;
f32 t400 = __builtin_elementwise_fma(vgetq_lane_f32(m256, 0), vgetq_lane_f32(m256, 0), t399);
f32 v320 = At<f32>(G_71013BE960, 0);
f32 t401 = __builtin_elementwise_fma(m255, m255, t400);
v4f m277;
f32 m281;
f32 m282;
if (!(t401 >= v320)) {
m277 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m281 = 0.0f;
m282 = 0.0f;
} else {
f64 t402 = __builtin_bit_cast(f64, (u64)t398);
v4f t403 = vcombine_f32(vget_low_f32(vmulq_f32(m256, m256)), vdup_n_f32(0));
v4f t404 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t402, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m256), 1));
v4f t405 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t402, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t402, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t406 = vcombine_f32(vget_low_f32(vaddq_f32(t405, t403)), vdup_n_f32(0));
v4f t407 = vcombine_f32(vpadd_f32(vget_low_f32(t406), vget_low_f32(t406)), vdup_n_f32(0));
v4f t408 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t407)), vdup_n_f32(0));
v4f t409 = vcombine_f32(vget_low_f32(vmulq_f32(t408, t408)), vdup_n_f32(0));
v4f t410 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t407, t409)), vdup_n_f32(0));
v4f t411 = vcombine_f32(vget_low_f32(vmulq_f32(t408, t410)), vdup_n_f32(0));
v4f t412 = vcombine_f32(vget_low_f32(vmulq_f32(t411, t411)), vdup_n_f32(0));
v4f t413 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t407, t412)), vdup_n_f32(0));
v4f t414 = vcombine_f32(vget_low_f32(vmulq_f32(t411, t413)), vdup_n_f32(0));
v4f t415 = vmulxq_laneq_f32(t404, t414, 0);
f32 t416 = vgetq_lane_f32(t415, 2);
f32 t417 = vgetq_lane_f32(t415, 1);
m277 = t415;
m281 = t417;
m282 = t416;
}
m288 = m277;
m292 = m281;
m293 = m282;
goto tail31;
}
tail30:;
{
m288 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m292 = 0.0f;
m293 = 0.0f;
goto tail31;
}
tail31:;
{
u64 v321 = At<u64>(loc0, 0x10);
At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m288), 0);
At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m288), 1);
u64 r27 = Fn_7100096DF0(v321, (loc88 + 0x0));
u64 v322 = At<u64>(loc0, 0x0);
u64 v323 = At<u64>(loc0, 0x60);
u64 v324 = At<u64>(loc0, 0x68);
f32 t418 = -(m292);
f32 t419 = -(m293);
u64 v325 = At<u64>((void*)v322, 0x10);
u64 v326 = At<u64>((void*)v322, 0x18);
u32 v327 = At<u32>((void*)v322, 0x8);
u32 v328 = At<u32>((void*)v322, 0xC);
f32 t420 = -(__builtin_bit_cast(f32, (u32)v323));
At<u64>(loc98, 0x7C8) = v325;
u32 v329 = At<u32>((void*)v322, 0x20);
At<u64>(loc98, 0x7D0) = v326;
At<u32>(loc98, 0x7D8) = v329;
u64 r28 = Fn_7100096DF0(v321, (loc78 + 0x0));
f32 v330 = At<f32>(a2, 0x10);
f32 v331 = At<f32>(a2, 0x14);
f32 v332 = At<f32>(a2, 0x0);
f32 v333 = At<f32>(a2, 0x4);
At<u32>(loc98, 0x0) = 0x1;
f32 v334 = At<f32>(a2, 0x18);
f32 v335 = At<f32>(a2, 0x1C);
At<u32>(loc98, 0x48) = 0x1;
f32 v336 = At<f32>(a2, 0x8);
f32 v337 = At<f32>(a2, 0xC);
At<u8>(loc98, 0x8C) = 0x1;
u32 v338 = At<u32>(loc98, 0x7D8);
At<u32>(loc98, 0x2C) = v338;
At<u32>(loc98, 0x30) = v327;
At<u16>(loc98, 0x4C) = (u16)(u32)r28;
f32 t421 = v330 - v333;
f32 t422 = v335 - v333;
f32 v339 = At<f32>(a2, 0x20);
f32 t423 = v331 - v336;
f32 t424 = v337 - v332;
f32 t425 = v334 - v332;
u64 v340 = At<u64>(loc0, 0x8);
u64 v341 = At<u64>(loc98, 0x7D0);
At<u64>(loc98, 0x24) = v341;
u32 v342 = At<u32>((void*)v340, 0x8);
u32 v343 = At<u32>((void*)v340, 0xC);
At<u32>(loc98, 0x7C) = v343;
u64 v344 = At<u64>(loc98, 0x7C8);
At<u64>(loc98, 0x1C) = v344;
At<u32>(loc98, 0x78) = v342;
f32 t426 = v339 - v336;
f32 t427 = -(t422 * t423);
u32 v345 = At<u32>(a2, 0x34);
u32 v346 = At<u32>((void*)v340, 0x14);
u32 v347 = At<u32>((void*)v340, 0x18);
At<u16>(loc98, 0x4E) = (u16)(u32)r28;
u32 v348 = At<u32>((void*)v340, 0x1C);
u32 v349 = At<u32>((void*)v340, 0x20);
u32 t428 = (u32)(v349 | v345);
u32 v350 = At<u32>(a2, 0x24);
u32 v351 = At<u32>(a2, 0x28);
At<u32>(loc98, 0x74) = t428;
u32 v352 = At<u32>(a2, 0x2C);
u32 v353 = At<u32>(a2, 0x30);
f32 t429 = __builtin_elementwise_fma(t421, t426, t427);
f32 t430 = -(t426 * t424);
f32 t431 = __builtin_elementwise_fma(t423, t425, t430);
f32 t432 = -(t425 * t421);
f32 t433 = __builtin_elementwise_fma(t424, t422, t432);
u32 t434 = (u32)(((v346 != 0x450076D4u) ? v346 == 0x1344B4AAu : 1) ? v351 : v346);
At<u32>(loc98, 0x64) = v350;
At<u32>(loc98, 0x68) = t434;
u32 t435 = (u32)(v348 | v353);
At<u32>(loc98, 0x70) = t435;
u32 t436 = (u32)((v347 == 0x1344B4AAu) ? v352 : v347);
At<u16>(loc98, 0x4) = (u16)(u32)r27;
At<u16>(loc98, 0x6) = (u16)(u32)r27;
At<f32>(loc98, 0x8) = t420;
At<f32>(loc98, 0xC) = t418;
At<f32>(loc98, 0x10) = t419;
At<u64>(loc98, 0x14) = 0x0;
At<u32>(loc98, 0x34) = v328;
At<u8>(loc98, 0x44) = 0x0;
At<f32>(loc98, 0x58) = m293;
At<u64>(loc98, 0x5C) = 0x0;
v4f t437 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t433, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
At<u32>(loc98, 0x6C) = t436;
v4f t438 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t429, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t439 = vcombine_f32(vget_low_f32(vmulq_f32(t437, t437)), vdup_n_f32(0));
v4f t440 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t431, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t429, vdupq_n_f32(0), 0), 1);
v4f t441 = vcombine_f32(vget_low_f32(vmulq_f32(t440, t440)), vdup_n_f32(0));
v4f t442 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t431, vdupq_n_f32(0), 0), 0), t438, 1);
v4f t443 = vcombine_f32(vget_low_f32(vaddq_f32(t439, t441)), vdup_n_f32(0));
v4f t444 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t433, vdupq_n_f32(0), 0), 0), t442, 2);
v4f t445 = vcombine_f32(vpadd_f32(vget_low_f32(t443), vget_low_f32(t443)), vdup_n_f32(0));
v4f t446 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t445)), vdup_n_f32(0));
v4f t447 = vcombine_f32(vget_low_f32(vmulq_f32(t446, t446)), vdup_n_f32(0));
v4f t448 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t445, t447)), vdup_n_f32(0));
v4f t449 = vcombine_f32(vget_low_f32(vmulq_f32(t446, t448)), vdup_n_f32(0));
u64 v354 = At<u64>(loc0, 0x60);
u64 v355 = At<u64>(loc0, 0x68);
v4f t450 = vcombine_f32(vget_low_f32(vmulq_f32(t449, t449)), vdup_n_f32(0));
At<u32>(loc98, 0x50) = (u32)v354;
At<f32>(loc98, 0x54) = m292;
v4f t451 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t445, t450)), vdup_n_f32(0));
v4f t452 = vcombine_f32(vget_low_f32(vmulq_f32(t449, t451)), vdup_n_f32(0));
v4f t453 = vmulxq_laneq_f32(t444, t452, 0);
At<f64>(loc98, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t453), 0);
At<f32>(loc98, 0x88) = vgetq_lane_f32(t453, 2);
u64 r29 = Fn_7100097324(v321, (loc98 + 0x0));
sj29_0 = JUNK_S(0);
sj29_1 = JUNK_S(1);
sj29_2 = JUNK_S(2);
sj29_3 = JUNK_S(3);
u32 v356 = At<u32>((void*)m268, 0x0);
if ((u32)(v356 + 0x1u) != 0) {
u32 v357 = At<u32>((void*)m268, 0x4);
u32 t454 = (u32)(((s32)v356 < (s32)(u32)r29) ? v356 : (u32)r29);
u32 t455 = (u32)(((s32)(u32)r29 > (s32)v357) ? (u32)r29 : v357);
At<u32>((void*)m268, 0x0) = t454;
At<u32>((void*)m268, 0x4) = t455;
} else {
At<u32>((void*)m268, 0x0) = (u32)r29;
At<u32>((void*)m268, 0x4) = (u32)r29;
}
goto tail32;
}
tail32:;
{
m579 = 0x2;
m566 = sj29_0;
m567 = sj29_1;
m571 = sj29_2;
m572 = sj29_3;
break;
}
tail33:;
{
u32 t456 = __builtin_bit_cast(u32, vgetq_lane_f32(m256, 0));
At<f32>((void*)m267, 0x0) = m263;
if ((u32)(0x7F800000u & (u32)~t456) == 0) {
goto tail34;
}
f32 t457 = vgetq_lane_f32(m256, 1);
u32 t458 = __builtin_bit_cast(u32, t457);
if ((u32)(0x7F800000u & (u32)~t458) == 0) {
goto tail34;
}
u32 t459 = __builtin_bit_cast(u32, m255);
if ((u32)(0x7F800000u & (u32)~t459) == 0) {
goto tail34;
}
f32 t460 = t457 * t457;
f32 t461 = __builtin_elementwise_fma(vgetq_lane_f32(m256, 0), vgetq_lane_f32(m256, 0), t460);
f32 v358 = At<f32>(G_71013BE960, 0);
f32 t462 = __builtin_elementwise_fma(m255, m255, t461);
v4f m313;
f32 m318;
f32 m315;
if (!(t462 >= v358)) {
m313 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m318 = 0.0f;
m315 = 0.0f;
} else {
f64 t463 = __builtin_bit_cast(f64, (u64)t459);
v4f t464 = vcombine_f32(vget_low_f32(vmulq_f32(m256, m256)), vdup_n_f32(0));
v4f t465 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t463, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m256), 1));
v4f t466 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t463, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t463, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t467 = vcombine_f32(vget_low_f32(vaddq_f32(t466, t464)), vdup_n_f32(0));
v4f t468 = vcombine_f32(vpadd_f32(vget_low_f32(t467), vget_low_f32(t467)), vdup_n_f32(0));
v4f t469 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t468)), vdup_n_f32(0));
v4f t470 = vcombine_f32(vget_low_f32(vmulq_f32(t469, t469)), vdup_n_f32(0));
v4f t471 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t468, t470)), vdup_n_f32(0));
v4f t472 = vcombine_f32(vget_low_f32(vmulq_f32(t469, t471)), vdup_n_f32(0));
v4f t473 = vcombine_f32(vget_low_f32(vmulq_f32(t472, t472)), vdup_n_f32(0));
v4f t474 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t468, t473)), vdup_n_f32(0));
v4f t475 = vcombine_f32(vget_low_f32(vmulq_f32(t472, t474)), vdup_n_f32(0));
v4f t476 = vmulxq_laneq_f32(t465, t475, 0);
f32 t477 = vgetq_lane_f32(t476, 2);
f32 t478 = vgetq_lane_f32(t476, 1);
m313 = t476;
m318 = t478;
m315 = t477;
}
m324 = m313;
m329 = m318;
m326 = m315;
goto tail35;
}
tail34:;
{
m324 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m329 = 0.0f;
m326 = 0.0f;
goto tail35;
}
tail35:;
{
u64 v359 = At<u64>(loc0, 0x10);
At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m324), 0);
At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m324), 1);
u64 r30 = Fn_7100096DF0(v359, (loc88 + 0x0));
u64 v360 = At<u64>(loc0, 0x0);
u64 v361 = At<u64>(loc0, 0x60);
u64 v362 = At<u64>(loc0, 0x68);
f32 t479 = -(m329);
f32 t480 = -(m326);
u64 v363 = At<u64>((void*)v360, 0x10);
u64 v364 = At<u64>((void*)v360, 0x18);
u32 v365 = At<u32>((void*)v360, 0x8);
u32 v366 = At<u32>((void*)v360, 0xC);
f32 t481 = -(__builtin_bit_cast(f32, (u32)v361));
At<u64>(loc98, 0x7C8) = v363;
u32 v367 = At<u32>((void*)v360, 0x20);
At<u64>(loc98, 0x7D0) = v364;
At<u32>(loc98, 0x7D8) = v367;
u64 r31 = Fn_7100096DF0(v359, (loc78 + 0x0));
f32 v368 = At<f32>(a2, 0x10);
f32 v369 = At<f32>(a2, 0x14);
f32 v370 = At<f32>(a2, 0x0);
f32 v371 = At<f32>(a2, 0x4);
At<u32>(loc98, 0x0) = 0x1;
f32 v372 = At<f32>(a2, 0x18);
f32 v373 = At<f32>(a2, 0x1C);
At<u32>(loc98, 0x48) = 0x1;
f32 v374 = At<f32>(a2, 0x8);
f32 v375 = At<f32>(a2, 0xC);
At<u8>(loc98, 0x8C) = 0x1;
u32 v376 = At<u32>(loc98, 0x7D8);
At<u32>(loc98, 0x2C) = v376;
At<u32>(loc98, 0x30) = v365;
At<u16>(loc98, 0x4C) = (u16)(u32)r31;
f32 t482 = v368 - v371;
f32 t483 = v373 - v371;
f32 v377 = At<f32>(a2, 0x20);
f32 t484 = v369 - v374;
f32 t485 = v375 - v370;
f32 t486 = v372 - v370;
u64 v378 = At<u64>(loc0, 0x8);
u64 v379 = At<u64>(loc98, 0x7D0);
At<u64>(loc98, 0x24) = v379;
u32 v380 = At<u32>((void*)v378, 0x8);
u32 v381 = At<u32>((void*)v378, 0xC);
At<u32>(loc98, 0x7C) = v381;
u64 v382 = At<u64>(loc98, 0x7C8);
At<u64>(loc98, 0x1C) = v382;
At<u32>(loc98, 0x78) = v380;
f32 t487 = v377 - v374;
f32 t488 = -(t483 * t484);
u32 v383 = At<u32>(a2, 0x34);
u32 v384 = At<u32>((void*)v378, 0x14);
u32 v385 = At<u32>((void*)v378, 0x18);
At<u16>(loc98, 0x4E) = (u16)(u32)r31;
u32 v386 = At<u32>((void*)v378, 0x1C);
u32 v387 = At<u32>((void*)v378, 0x20);
u32 t489 = (u32)(v387 | v383);
u32 v388 = At<u32>(a2, 0x24);
u32 v389 = At<u32>(a2, 0x28);
At<u32>(loc98, 0x74) = t489;
u32 v390 = At<u32>(a2, 0x2C);
u32 v391 = At<u32>(a2, 0x30);
f32 t490 = __builtin_elementwise_fma(t482, t487, t488);
f32 t491 = -(t487 * t485);
f32 t492 = __builtin_elementwise_fma(t484, t486, t491);
f32 t493 = -(t486 * t482);
f32 t494 = __builtin_elementwise_fma(t485, t483, t493);
u32 t495 = (u32)(((v384 != 0x450076D4u) ? v384 == 0x1344B4AAu : 1) ? v389 : v384);
At<u32>(loc98, 0x64) = v388;
At<u32>(loc98, 0x68) = t495;
u32 t496 = (u32)(v386 | v391);
At<u32>(loc98, 0x70) = t496;
u32 t497 = (u32)((v385 == 0x1344B4AAu) ? v390 : v385);
At<u16>(loc98, 0x4) = (u16)(u32)r30;
At<u16>(loc98, 0x6) = (u16)(u32)r30;
At<f32>(loc98, 0x8) = t481;
At<f32>(loc98, 0xC) = t479;
At<f32>(loc98, 0x10) = t480;
At<f32>(loc98, 0x14) = m264;
At<f32>(loc98, 0x18) = m264;
At<u32>(loc98, 0x34) = v366;
At<u8>(loc98, 0x44) = 0x0;
At<f32>(loc98, 0x58) = m326;
At<f32>(loc98, 0x5C) = m264;
At<f32>(loc98, 0x60) = m264;
v4f t498 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t490, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
At<u32>(loc98, 0x6C) = t497;
v4f t499 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t494, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t500 = vcombine_f32(vget_low_f32(vmulq_f32(t499, t499)), vdup_n_f32(0));
v4f t501 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t492, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t490, vdupq_n_f32(0), 0), 1);
v4f t502 = vcombine_f32(vget_low_f32(vmulq_f32(t501, t501)), vdup_n_f32(0));
v4f t503 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t492, vdupq_n_f32(0), 0), 0), t498, 1);
u64 v392 = At<u64>(loc0, 0x60);
u64 v393 = At<u64>(loc0, 0x68);
v4f t504 = vcombine_f32(vget_low_f32(vaddq_f32(t500, t502)), vdup_n_f32(0));
At<u32>(loc98, 0x50) = (u32)v392;
At<f32>(loc98, 0x54) = m329;
v4f t505 = vcombine_f32(vpadd_f32(vget_low_f32(t504), vget_low_f32(t504)), vdup_n_f32(0));
v4f t506 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t494, vdupq_n_f32(0), 0), 0), t503, 2);
v4f t507 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t505)), vdup_n_f32(0));
v4f t508 = vcombine_f32(vget_low_f32(vmulq_f32(t507, t507)), vdup_n_f32(0));
v4f t509 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t505, t508)), vdup_n_f32(0));
v4f t510 = vcombine_f32(vget_low_f32(vmulq_f32(t507, t509)), vdup_n_f32(0));
v4f t511 = vcombine_f32(vget_low_f32(vmulq_f32(t510, t510)), vdup_n_f32(0));
v4f t512 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t505, t511)), vdup_n_f32(0));
v4f t513 = vcombine_f32(vget_low_f32(vmulq_f32(t510, t512)), vdup_n_f32(0));
v4f t514 = vmulxq_laneq_f32(t506, t513, 0);
At<f64>(loc98, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t514), 0);
At<f32>(loc98, 0x88) = vgetq_lane_f32(t514, 2);
u64 r32 = Fn_7100097324(v359, (loc98 + 0x0));
sj32_0 = JUNK_S(0);
sj32_1 = JUNK_S(1);
sj32_2 = JUNK_S(2);
sj32_3 = JUNK_S(3);
u32 v394 = At<u32>((void*)m268, 0x0);
if ((u32)(v394 + 0x1u) != 0) {
u32 v395 = At<u32>((void*)m268, 0x4);
u32 t515 = (u32)(((s32)v394 < (s32)(u32)r32) ? v394 : (u32)r32);
u32 t516 = (u32)(((s32)(u32)r32 > (s32)v395) ? (u32)r32 : v395);
At<u32>((void*)m268, 0x0) = t515;
At<u32>((void*)m268, 0x4) = t516;
} else {
At<u32>((void*)m268, 0x0) = (u32)r32;
At<u32>((void*)m268, 0x4) = (u32)r32;
}
goto tail36;
}
tail36:;
{
m579 = 0x1;
m566 = sj32_0;
m567 = sj32_1;
m571 = sj32_2;
m572 = sj32_3;
break;
}
} else {
f32 v396 = At<f32>(a2, 0x0);
f32 v397 = At<f32>(a2, 0x4);
f32 v398 = At<f32>(a2, 0x10);
f32 v399 = At<f32>(a2, 0x14);
f32 v400 = At<f32>(a2, 0x8);
f32 v401 = At<f32>(a2, 0xC);
v4f t517 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v224, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 v402 = At<f64>(loc98, 0x0);
f32 t518 = v396 + v401;
f32 t519 = v397 + v398;
f32 v403 = At<f32>(a2, 0x20);
f32 t520 = v400 + v399;
v4f t521 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v402, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v402, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t522 = vcombine_f32(vget_low_f32(vmulq_f32(t517, t517)), vdup_n_f32(0));
v4f t523 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t517), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v402, vdupq_n_f64(0), 0))), 1));
v4f t524 = vcombine_f32(vget_low_f32(vaddq_f32(t522, t521)), vdup_n_f32(0));
v4f t525 = vcombine_f32(vpadd_f32(vget_low_f32(t524), vget_low_f32(t524)), vdup_n_f32(0));
v4f t526 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t525)), vdup_n_f32(0));
v4f t527 = vcombine_f32(vget_low_f32(vmulq_f32(t526, t526)), vdup_n_f32(0));
v4f t528 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t525, t527)), vdup_n_f32(0));
v4f t529 = vcombine_f32(vget_low_f32(vmulq_f32(t526, t528)), vdup_n_f32(0));
v4f t530 = vcombine_f32(vget_low_f32(vmulq_f32(t529, t529)), vdup_n_f32(0));
v4f t531 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t525, t530)), vdup_n_f32(0));
f32 v404 = At<f32>(a2, 0x18);
f32 v405 = At<f32>(a2, 0x1C);
f32 t532 = t518 + v404;
f32 t533 = t519 + v405;
f32 t534 = t520 + v403;
v4f t535 = vcombine_f32(vget_low_f32(vmulq_f32(t529, t531)), vdup_n_f32(0));
u64 v406 = self->mUnk00;
u64 v407 = At<u64>((void*)v406, 0x40);
f32 t536 = t532 * 0.3333333432674408f;
f32 t537 = t533 * 0.3333333432674408f;
v4f t538 = vmulxq_laneq_f32(t523, t535, 0);
f32 t539 = t534 * 0.3333333432674408f;
f32 t540 = v396 - t536;
f32 t541 = v397 - t537;
f32 t542 = v401 - t536;
f32 t543 = v398 - t537;
f32 t544 = vgetq_lane_f32(t538, 1);
f32 t545 = v400 - t539;
f32 t546 = v404 - t536;
f32 t547 = v405 - t537;
At<f64>(loc98, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t538), 0);
At<f32>(loc98, 0x8) = vgetq_lane_f32(t538, 2);
f32 t548 = t541 * vgetq_lane_f32(t538, 1);
f32 t549 = __builtin_elementwise_fma(t540, vgetq_lane_f32(t538, 0), t548);
f32 t550 = v399 - t539;
f32 t551 = t543 * vgetq_lane_f32(t538, 1);
f32 t552 = __builtin_elementwise_fma(t542, vgetq_lane_f32(t538, 0), t551);
f32 t553 = vgetq_lane_f32(t538, 2);
f32 t554 = v403 - t539;
f32 t555 = __builtin_elementwise_fma(t545, vgetq_lane_f32(t538, 2), t549);
f32 t556 = __builtin_elementwise_fma(t550, vgetq_lane_f32(t538, 2), t552);
f32 t557 = t544 * t547;
f32 t558 = __builtin_elementwise_fma(t546, vgetq_lane_f32(t538, 0), t557);
f32 t559 = -(vgetq_lane_f32(t538, 0));
At<f32>(loc98, 0x6EC) = t559;
f32 t560 = __builtin_elementwise_fma(t554, t553, t558);
f32 t561 = (!(t556 > t555)) ? t555 : t556;
f32 t562 = (!(t556 > t555)) ? v396 : v401;
f32 t563 = (!(t556 > t555)) ? v397 : v398;
f32 t564 = (!(t556 > t555)) ? v400 : v399;
f32 t565 = -(t544);
f32 t566 = -(t553);
f32 t567 = (t560 > t561) ? v404 : t562;
f32 t568 = (t560 > t561) ? v405 : t563;
f32 t569 = (t560 > t561) ? v403 : t564;
At<f32>(loc98, 0x6F0) = t565;
At<f32>(loc98, 0x6F4) = t566;
((void (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v407)(self, a1, (loc98 + 0x6EC), t559, t565, t566, t562, v404, t563, t564, v401);
sj33_0 = JUNK_S(0);
sj33_1 = JUNK_S(1);
sj33_2 = JUNK_S(2);
f32 v408 = At<f32>(loc0, 0x5C);
f32 v409 = At<f32>(loc0, 0x60);
f32 t570 = sj33_0 - v409;
f32 v410 = At<f32>(loc0, 0x58);
f32 v411 = At<f32>(loc98, 0x8);
u64 v412 = (u64)(s32)At<u32>(loc98, 0x808);
f32 t571 = sj33_1 - v408;
f32 t572 = sj33_2 - v410;
f32 t573 = t567 - t570;
f32 t574 = t568 - t571;
f32 t575 = t569 - t572;
f32 t576 = l6 - t573;
f32 v413 = At<f32>(loc98, 0x0);
f32 v414 = At<f32>(loc98, 0x4);
f32 t577 = l5 - t574;
f32 t578 = l4 - t575;
f32 t579 = v414 * t577;
f32 t580 = __builtin_elementwise_fma(v413, t576, t579);
f32 t581 = __builtin_elementwise_fma(v411, t578, t580);
f32 m357;
f32 m354;
f32 m353;
f32 m375;
f32 m389;
f32 m402;
f32 m367;
f32 m381;
f32 m394;
f32 m366;
f32 m380;
f32 m393;
f32 m374;
f32 m388;
f32 m401;
if ((u32)v412 == 0) {
goto tail42;
} else {
u64 v415 = At<u64>(loc0, 0x40);
u64 t582 = (u64)(v412 << 4);
u64 l8 = v415;
u64 l9 = t582;
for (;;) {
f32 v416 = At<f32>((void*)l8, -0x8);
f32 t583 = __builtin_fabsf(v416 - t573);
if (t583 < 9.999999974752427e-07f) {
f32 v417 = At<f32>((void*)l8, -0x4);
f32 t584 = __builtin_fabsf(v417 - t574);
if (!(t584 < 9.999999974752427e-07f)) {
goto tail48;
} else {
f32 v418 = At<f32>((void*)l8, 0x0);
f32 t585 = __builtin_fabsf(v418 - t575);
if (!(t585 < 9.999999974752427e-07f)) {
goto tail48;
} else {
if (!(t581 > 0.0f)) {
f32 v419 = At<f32>(loc0, 0x54);
f32 t586 = __builtin_elementwise_fma(v419, 1.1920928955078125e-07f, 1.1920928955078125e-07f);
u64 v420 = At<u64>(loc0, 0x28);
f32 v421 = At<f32>((void*)v420, 0x8);
f32 t587 = v419 + t586;
f32 v422 = At<f32>((void*)v420, 0x0);
f32 v423 = At<f32>((void*)v420, 0x4);
f32 t588 = t587 * v422;
f32 t589 = t587 * v423;
f32 t590 = t587 * v421;
At<f32>(loc0, 0x54) = t587;
m357 = t590;
m354 = t589;
m353 = t588;
goto tail44;
} else {
goto tail43;
}
}
}
} else {
goto tail48;
}
tail48:;
{
u64 t591 = (u64)(l9 - 0x10ull);
if (l9 != 0x10ull) {
u64 nl8 = (u64)((u64)l8 + 0x10);
u64 nl9 = t591;
l8 = nl8;
l9 = nl9;
continue;
} else {
goto tail42;
}
}
}
}
tail42:;
{
u64 t592 = (u64)((u64)(u64)((loc98 + 0x7C8)) + (v412 << 4));
At<f32>((void*)t592, 0x0) = t573;
At<f32>((void*)t592, 0x4) = t574;
At<f32>((void*)t592, 0x8) = t575;
u64 v424 = (u64)(s32)At<u32>(loc98, 0x84C);
u32 v425 = At<u32>(loc98, 0x808);
u64 t593 = (u64)((u64)(u64)((loc98 + 0x80C)) + (v424 << 4));
u32 t594 = (u32)(v425 + 0x1u);
At<u32>(loc98, 0x808) = t594;
At<f32>((void*)t593, 0x0) = t567;
At<f32>((void*)t593, 0x4) = t568;
At<f32>((void*)t593, 0x8) = t569;
u64 v426 = (u64)(s32)At<u32>(loc98, 0x890);
u32 v427 = At<u32>(loc98, 0x84C);
u64 t595 = (u64)((u64)(u64)((loc98 + 0x850)) + (v426 << 4));
u32 t596 = (u32)(v427 + 0x1u);
At<u32>(loc98, 0x84C) = t596;
At<f32>((void*)t595, 0x0) = sj33_0;
At<f32>((void*)t595, 0x4) = sj33_1;
At<f32>((void*)t595, 0x8) = sj33_2;
u32 v428 = At<u32>(loc98, 0x890);
u32 t597 = (u32)(v428 + 0x1u);
At<u32>(loc98, 0x890) = t597;
if (t581 > 0.0f) {
goto tail43;
} else {
m375 = l6;
m367 = l5;
m366 = l4;
m374 = l3;
goto tail45;
}
}
tail43:;
{
u64 v429 = At<u64>(loc0, 0x28);
f32 v430 = At<f32>((void*)v429, 0x0);
f32 v431 = At<f32>((void*)v429, 0x4);
f32 t598 = v414 * v431;
f32 t599 = __builtin_elementwise_fma(v413, v430, t598);
f32 v432 = At<f32>((void*)v429, 0x8);
f32 t600 = __builtin_elementwise_fma(v411, v432, t599);
if (t600 >= -1.1920928955078125e-07f) {
m579 = 0x0;
m566 = v430;
m567 = v431;
m571 = v432;
m572 = t581;
break;
} else {
f32 t601 = t581 / t600;
f32 v433 = At<f32>(loc0, 0x54);
f32 t602 = v433 - t601;
f32 t603 = v430 * t602;
f32 t604 = v431 * t602;
At<f32>(loc0, 0x54) = t602;
f32 t605 = v432 * t602;
m357 = t605;
m354 = t604;
m353 = t603;
goto tail44;
}
}
tail44:;
{
f32 v434 = At<f32>(loc0, 0x58);
f32 t606 = v434 + m357;
f32 v435 = At<f32>(loc0, 0x5C);
f32 t607 = v435 + m354;
f64 v436 = At<f64>(loc98, 0x0);
At<u64>(loc0, 0x30) = __builtin_bit_cast(u64, v436);
At<u64>(loc0, 0x38) = 0x0;
f32 v437 = At<f32>(loc0, 0x60);
f32 t608 = v437 + m353;
m375 = t608;
m367 = t607;
m366 = t606;
m374 = v411;
goto tail45;
}
tail45:;
{
f32 v438 = At<f32>(loc98, 0x8A0);
f32 v439 = At<f32>(loc98, 0x894);
f32 t609 = __builtin_fabsf(v438 - v439);
if (!(t609 < 9.999999747378752e-05f)) {
m389 = m375;
m381 = m367;
m380 = m366;
m388 = m374;
goto tail46;
}
f32 v440 = At<f32>(loc98, 0x8A4);
f32 v441 = At<f32>(loc98, 0x898);
f32 t610 = __builtin_fabsf(v440 - v441);
if (!(t610 < 9.999999747378752e-05f)) {
m389 = m375;
m381 = m367;
m380 = m366;
m388 = m374;
goto tail46;
}
f32 v442 = At<f32>(loc98, 0x8A8);
f32 v443 = At<f32>(loc98, 0x89C);
f32 t611 = __builtin_fabsf(v442 - v443);
if (!(t611 < 9.999999747378752e-05f)) {
m389 = m375;
m381 = m367;
m380 = m366;
m388 = m374;
goto tail46;
}
m402 = m375;
m394 = m367;
m393 = m366;
m401 = m374;
goto tail47;
}
tail46:;
{
u64 v444 = At<u64>(loc98, 0x894);
At<u64>(loc98, 0x8A0) = v444;
u32 v445 = At<u32>(loc98, 0x89C);
At<u32>(loc98, 0x8A8) = v445;
m402 = m389;
m394 = m381;
m393 = m380;
m401 = m388;
goto tail47;
}
tail47:;
{
At<f32>(loc98, 0x894) = m402;
At<f32>(loc98, 0x898) = m394;
At<f32>(loc98, 0x89C) = m393;
u64 r34 = Fn_71000720FC((loc98 + 0x7C8), (loc98 + 0x0));
sj34_0 = JUNK_S(0);
sj34_1 = JUNK_S(1);
sj34_2 = JUNK_S(2);
sj34_3 = JUNK_S(3);
if ((((u32)r34 >> 0) & 1) != 0) {
f32 v446 = At<f32>(loc0, 0x54);
u64 v447 = At<u64>(loc0, 0x18);
u64 v448 = At<u64>(loc0, 0x20);
f32 m474;
f32 m475;
u64 m488;
f32 m478;
f32 m484;
u64 m489;
v4f m477;
f32 m476;
f32 m485;
f32 m479;
if (v446 == 0.0f) {
Fn_Init750C8((loc98 + 0x6EC), (loc98 + 0x8D0), (loc98 + 0x7C8));
u64 r36 = Fn_Init75D94((loc98 + 0x6EC), (loc98 + 0x8C8), (loc98 + 0x8B8));
sj36_3 = JUNK_S(3);
f32 m438;
f32 m439;
f32 m442;
f64 m441;
f32 m440;
f32 m448;
f32 m443;
if ((((u32)r36 >> 0) & 1) == 0) {
Fn_71001AD4AC((loc98 + 0x0), (loc98 + 0x7C8));
Fn_71000776A8((loc98 + 0x0), (loc98 + 0x8D0), (loc98 + 0x8C8), (loc98 + 0x8B8));
Fn_71001AD370((loc98 + 0x0));
sj39_0 = JUNK_S(0);
sj39_1 = JUNK_S(1);
sj39_2 = JUNK_S(2);
v4f t612 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(sj39_1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(sj39_0, vdupq_n_f32(0), 0), 1);
At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t612), 0);
At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t612), 1);
Fn_71001AD360((loc98 + 0x0));
sj40_0 = JUNK_S(0);
Fn_71001AD394((loc98 + 0x0));
sj41_0 = JUNK_S(0);
sj41_1 = JUNK_S(1);
sj41_2 = JUNK_S(2);
At<f32>(loc78, 0x0) = sj41_0;
At<f32>(loc78, 0x4) = sj41_1;
At<f32>(loc78, 0x8) = sj41_2;
Fn_71001AD420((loc98 + 0x0));
sj42_0 = JUNK_S(0);
sj42_1 = JUNK_S(1);
sj42_2 = JUNK_S(2);
sj42_3 = JUNK_S(3);
u64 v449 = At<u64>(loc0, 0x30);
u64 v450 = At<u64>(loc0, 0x38);
m438 = sj42_0;
m439 = sj42_1;
m442 = sj42_2;
m441 = __builtin_bit_cast(f64, (u64)v449);
m440 = sj39_2;
m448 = sj40_0;
m443 = sj42_3;
} else {
f32 v451 = At<f32>(loc98, 0x710);
f32 t613 = 0.0f - v451;
u32 v452 = At<u32>(loc98, 0x760);
f32 t614 = (t613 >= 0.0f) ? 0.0f : v451;
f32 m414;
f32 m415;
f32 m416;
f32 m417;
if (v452 == 0x2u) {
f32 v453 = At<f32>(loc98, 0x720);
f32 v454 = At<f32>(loc98, 0x764);
f32 t615 = v453 * v454;
f32 v455 = At<f32>(loc98, 0x768);
f32 v456 = At<f32>(loc98, 0x76C);
f32 v457 = At<f32>(loc98, 0x724);
f32 t616 = v453 * v455;
f32 t617 = v453 * v456;
f32 v458 = At<f32>(loc98, 0x770);
f32 t618 = v457 * v458;
f32 v459 = At<f32>(loc98, 0x774);
f32 v460 = At<f32>(loc98, 0x728);
f32 t619 = v457 * v459;
f32 t620 = t616 + t619;
f32 t621 = t615 + t618;
f32 v461 = At<f32>(loc98, 0x778);
f32 t622 = v457 * v461;
f32 t623 = t617 + t622;
f32 t624 = v458 * v460;
f32 t625 = v459 * v460;
f32 t626 = v461 * v460;
f32 t627 = t621 + t624;
f32 t628 = t620 + t625;
f32 t629 = t623 + t626;
m414 = t627;
m415 = t628;
m416 = t629;
m417 = t626;
} else {
f32 m406;
f32 m407;
f32 m408;
f32 m409;
if (v452 == 0x1u) {
f32 v462 = At<f32>(loc98, 0x764);
f32 v463 = At<f32>(loc98, 0x768);
f32 v464 = At<f32>(loc98, 0x76C);
m406 = v462;
m407 = v463;
m408 = v464;
m409 = sj36_3;
} else {
f32 v465 = At<f32>(loc98, 0x720);
f32 v466 = At<f32>(loc98, 0x764);
f32 t630 = v465 * v466;
f32 v467 = At<f32>(loc98, 0x768);
f32 v468 = At<f32>(loc98, 0x76C);
f32 v469 = At<f32>(loc98, 0x724);
f32 t631 = v465 * v467;
f32 t632 = v465 * v468;
f32 v470 = At<f32>(loc98, 0x770);
f32 t633 = v469 * v470;
f32 v471 = At<f32>(loc98, 0x774);
f32 v472 = At<f32>(loc98, 0x778);
f32 t634 = v469 * v471;
f32 t635 = v469 * v472;
f32 v473 = At<f32>(loc98, 0x728);
f32 v474 = At<f32>(loc98, 0x77C);
f32 t636 = t631 + t634;
f32 v475 = At<f32>(loc98, 0x784);
f32 t637 = t630 + t633;
f32 t638 = t632 + t635;
f32 v476 = At<f32>(loc98, 0x780);
f32 t639 = v473 * v474;
f32 t640 = v473 * v476;
f32 t641 = v473 * v475;
f32 t642 = t637 + t639;
f32 t643 = t636 + t640;
f32 t644 = t638 + t641;
m406 = t642;
m407 = t643;
m408 = t644;
m409 = t641;
}
m414 = m406;
m415 = m407;
m416 = m408;
m417 = m409;
}
f32 v477 = At<f32>(loc98, 0x71C);
At<f32>(loc78, 0x0) = m414;
At<f32>(loc78, 0x4) = m415;
f64 v478 = At<f64>(loc98, 0x714);
At<f32>(loc78, 0x8) = m416;
u32 v479 = At<u32>(loc98, 0x794);
f32 m430;
f32 m431;
f32 m432;
f32 m433;
if (v479 == 0x2u) {
f32 v480 = At<f32>(loc98, 0x720);
f32 v481 = At<f32>(loc98, 0x798);
f32 t645 = v480 * v481;
f32 v482 = At<f32>(loc98, 0x79C);
f32 v483 = At<f32>(loc98, 0x7A0);
f32 v484 = At<f32>(loc98, 0x724);
f32 t646 = v480 * v482;
f32 t647 = v480 * v483;
f32 v485 = At<f32>(loc98, 0x7A4);
f32 t648 = v484 * v485;
f32 v486 = At<f32>(loc98, 0x7A8);
f32 v487 = At<f32>(loc98, 0x728);
f32 t649 = v484 * v486;
f32 t650 = t646 + t649;
f32 t651 = t645 + t648;
f32 v488 = At<f32>(loc98, 0x7AC);
f32 t652 = v484 * v488;
f32 t653 = t647 + t652;
f32 t654 = v485 * v487;
f32 t655 = v486 * v487;
f32 t656 = v488 * v487;
f32 t657 = t651 + t654;
f32 t658 = t650 + t655;
f32 t659 = t653 + t656;
m430 = t657;
m431 = t658;
m432 = t659;
m433 = t656;
} else {
f32 m422;
f32 m423;
f32 m424;
f32 m425;
if (v479 == 0x1u) {
f32 v489 = At<f32>(loc98, 0x798);
f32 v490 = At<f32>(loc98, 0x79C);
f32 v491 = At<f32>(loc98, 0x7A0);
m422 = v489;
m423 = v490;
m424 = v491;
m425 = m417;
} else {
f32 v492 = At<f32>(loc98, 0x720);
f32 v493 = At<f32>(loc98, 0x798);
f32 t660 = v492 * v493;
f32 v494 = At<f32>(loc98, 0x79C);
f32 v495 = At<f32>(loc98, 0x7A0);
f32 v496 = At<f32>(loc98, 0x724);
f32 t661 = v492 * v494;
f32 t662 = v492 * v495;
f32 v497 = At<f32>(loc98, 0x7A4);
f32 t663 = v496 * v497;
f32 v498 = At<f32>(loc98, 0x7A8);
f32 v499 = At<f32>(loc98, 0x7AC);
f32 t664 = v496 * v498;
f32 t665 = v496 * v499;
f32 v500 = At<f32>(loc98, 0x728);
f32 v501 = At<f32>(loc98, 0x7B0);
f32 t666 = t661 + t664;
f32 v502 = At<f32>(loc98, 0x7B8);
f32 t667 = t660 + t663;
f32 t668 = t662 + t665;
f32 v503 = At<f32>(loc98, 0x7B4);
f32 t669 = v500 * v501;
f32 t670 = v500 * v503;
f32 t671 = v500 * v502;
f32 t672 = t667 + t669;
f32 t673 = t666 + t670;
f32 t674 = t668 + t671;
m422 = t672;
m423 = t673;
m424 = t674;
m425 = t671;
}
m430 = m422;
m431 = m423;
m432 = m424;
m433 = m425;
}
m438 = m430;
m439 = m431;
m442 = m432;
m441 = v478;
m440 = v477;
m448 = t614;
m443 = m433;
}
m474 = m438;
m475 = m439;
m488 = v447;
m478 = m442;
m484 = v446;
m489 = v448;
m477 = vreinterpretq_f32_f64(vsetq_lane_f64(m441, vdupq_n_f64(0), 0));
m476 = m440;
m485 = m448;
m479 = m443;
} else {
Fn_Init74A4C((loc98 + 0x7C8));
sj43_3 = JUNK_S(3);
u32 v504 = At<u32>(loc98, 0x808);
f32 m452;
f32 m463;
f32 m453;
f32 m465;
f32 m451;
f32 m462;
u64 m460;
u64 m472;
f32 m459;
f32 m471;
u64 m461;
u64 m473;
v4f m464;
f32 m454;
f32 m466;
if (!(v504 != 0x3u)) {
f32 v521 = At<f32>(loc98, 0x80C);
f32 v522 = At<f32>(loc98, 0x810);
f32 v523 = At<f32>(loc98, 0x8AC);
f32 t684 = v523 * v521;
f32 v524 = At<f32>(loc98, 0x814);
f32 t685 = v523 * v522;
f32 v525 = At<f32>(loc98, 0x81C);
f32 t686 = v523 * v524;
f32 v526 = At<f32>(loc98, 0x8B0);
f32 t687 = v526 * v525;
f32 v527 = At<f32>(loc98, 0x820);
f32 v528 = At<f32>(loc98, 0x824);
f32 t688 = v526 * v527;
f32 t689 = v526 * v528;
f32 v529 = At<f32>(loc98, 0x834);
f32 v530 = At<f32>(loc98, 0x8B4);
f32 t690 = v530 * v529;
f32 t691 = t684 + t687;
f32 t692 = t686 + t689;
f32 v531 = At<f32>(loc98, 0x82C);
f32 v532 = At<f32>(loc98, 0x830);
f32 t693 = t685 + t688;
f32 t694 = v530 * v531;
f32 t695 = v530 * v532;
f32 t696 = t692 + t690;
f32 t697 = t691 + t694;
f32 t698 = t693 + t695;
At<f32>(loc78, 0x0) = t697;
m452 = t698;
m453 = t696;
m451 = t697;
m460 = v447;
m459 = v446;
m461 = v448;
m454 = t690;
goto tail56;
}
{
u64 v505 = At<u64>(loc0, 0x30);
u64 v506 = At<u64>(loc0, 0x38);
if (v504 != 0x2u) {
f32 v507 = At<f32>(loc98, 0x80C);
At<f32>(loc78, 0x0) = v507;
f32 v508 = At<f32>(loc98, 0x810);
f32 v509 = At<f32>(loc98, 0x814);
f32 v510 = At<f32>(loc0, 0x54);
u64 v511 = At<u64>(loc0, 0x18);
u64 v512 = At<u64>(loc0, 0x20);
m452 = v508;
m453 = v509;
m451 = v507;
m460 = v511;
m459 = v510;
m461 = v512;
m454 = sj43_3;
goto tail56;
}
f32 v513 = At<f32>(loc98, 0x80C);
f32 v514 = At<f32>(loc98, 0x810);
f32 v515 = At<f32>(loc98, 0x8AC);
f32 t675 = v515 * v513;
f32 v516 = At<f32>(loc98, 0x8B0);
f32 v517 = At<f32>(loc98, 0x814);
f32 v518 = At<f32>(loc98, 0x81C);
f32 t676 = v515 * v514;
f32 t677 = v515 * v517;
f32 t678 = v516 * v518;
f32 t679 = t675 + t678;
f32 v519 = At<f32>(loc98, 0x820);
f32 v520 = At<f32>(loc98, 0x824);
f32 t680 = v516 * v519;
f32 t681 = v516 * v520;
f32 t682 = t676 + t680;
f32 t683 = t677 + t681;
At<f32>(loc78, 0x0) = t679;
m463 = t682;
m465 = t683;
m462 = t679;
m472 = v447;
m471 = v446;
m473 = v448;
m464 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v505), vcreate_u64(v506)));
m466 = t681;
goto tail57;
}
tail56:;
{
u64 v533 = At<u64>(loc0, 0x30);
u64 v534 = At<u64>(loc0, 0x38);
m463 = m452;
m465 = m453;
m462 = m451;
m472 = m460;
m471 = m459;
m473 = m461;
m464 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v533), vcreate_u64(v534)));
m466 = m454;
}
tail57:;
At<f32>(loc78, 0x4) = m463;
At<f32>(loc78, 0x8) = m465;
m474 = m462;
m475 = m463;
m488 = m472;
m478 = m465;
m484 = m471;
m489 = m473;
m477 = m464;
m476 = m401;
m485 = 0.0f;
m479 = m466;
}
At<f32>(loc88, 0x0) = m474;
At<f32>(loc88, 0x4) = m475;
f32 v535 = At<f32>((void*)m488, 0x0);
At<f32>(loc88, 0x8) = m478;
v4f m509;
f32 m513;
f32 m514;
v4f m545;
f32 m550;
f32 m547;
if (m484 < v535) {
goto tail58;
} else {
f32 t699 = __builtin_fabsf(m484 - v535);
f32 v536 = At<f32>(G_71013BEDB0, 0);
if (t699 < v536) {
goto tail58;
} else {
m579 = 0x0;
m566 = v535;
m567 = t699;
m571 = v536;
m572 = m479;
break;
}
}
tail58:;
{
f32 t700 = __builtin_fabsf(m484);
f32 v537 = At<f32>(G_71013BEEAC, 0);
if (t700 < v537) {
f32 t701 = __builtin_fabsf(v535);
if (!(t701 < v537)) {
At<u64>((void*)m489, 0x0) = 0xFFFFFFFFFFFFFFFF;
u64 v538 = At<u64>(loc0, 0x10);
At<u32>((void*)v538, 0x0) = 0x0;
At<u32>((void*)v538, 0x8) = 0x0;
At<u32>((void*)v538, 0x30) = 0x0;
At<u32>((void*)v538, 0x48) = 0x0;
At<u32>((void*)v538, 0x50) = 0x0;
At<u32>((void*)v538, 0x958) = 0x0;
At<u32>((void*)v538, 0x970) = 0x0;
At<u32>((void*)v538, 0x978) = 0x0;
At<u32>((void*)v538, 0xBC0) = 0x0;
}
goto tail63;
} else {
f32 t702 = __builtin_fabsf(m484 - v535);
f32 v539 = At<f32>(G_71013BEDB0, 0);
if (!(t702 < v539)) {
At<u64>((void*)m489, 0x0) = 0xFFFFFFFFFFFFFFFF;
u64 v540 = At<u64>(loc0, 0x10);
At<u32>((void*)v540, 0x0) = 0x0;
At<u32>((void*)v540, 0x8) = 0x0;
At<u32>((void*)v540, 0x30) = 0x0;
At<u32>((void*)v540, 0x48) = 0x0;
At<u32>((void*)v540, 0x50) = 0x0;
At<u32>((void*)v540, 0x958) = 0x0;
At<u32>((void*)v540, 0x970) = 0x0;
At<u32>((void*)v540, 0x978) = 0x0;
At<u32>((void*)v540, 0xBC0) = 0x0;
}
goto tail59;
}
}
tail59:;
{
u32 t703 = __builtin_bit_cast(u32, vgetq_lane_f32(m477, 0));
At<f32>((void*)m488, 0x0) = m484;
if ((u32)(0x7F800000u & (u32)~t703) == 0) {
goto tail60;
}
f32 t704 = vgetq_lane_f32(m477, 1);
u32 t705 = __builtin_bit_cast(u32, t704);
if ((u32)(0x7F800000u & (u32)~t705) == 0) {
goto tail60;
}
u32 t706 = __builtin_bit_cast(u32, m476);
if ((u32)(0x7F800000u & (u32)~t706) == 0) {
goto tail60;
}
f32 t707 = t704 * t704;
f32 t708 = __builtin_elementwise_fma(vgetq_lane_f32(m477, 0), vgetq_lane_f32(m477, 0), t707);
f32 v541 = At<f32>(G_71013BE960, 0);
f32 t709 = __builtin_elementwise_fma(m476, m476, t708);
v4f m498;
f32 m502;
f32 m503;
if (!(t709 >= v541)) {
m498 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m502 = 0.0f;
m503 = 0.0f;
} else {
f64 t710 = __builtin_bit_cast(f64, (u64)t706);
v4f t711 = vcombine_f32(vget_low_f32(vmulq_f32(m477, m477)), vdup_n_f32(0));
v4f t712 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t710, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m477), 1));
v4f t713 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t710, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t710, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t714 = vcombine_f32(vget_low_f32(vaddq_f32(t713, t711)), vdup_n_f32(0));
v4f t715 = vcombine_f32(vpadd_f32(vget_low_f32(t714), vget_low_f32(t714)), vdup_n_f32(0));
v4f t716 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t715)), vdup_n_f32(0));
v4f t717 = vcombine_f32(vget_low_f32(vmulq_f32(t716, t716)), vdup_n_f32(0));
v4f t718 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t715, t717)), vdup_n_f32(0));
v4f t719 = vcombine_f32(vget_low_f32(vmulq_f32(t716, t718)), vdup_n_f32(0));
v4f t720 = vcombine_f32(vget_low_f32(vmulq_f32(t719, t719)), vdup_n_f32(0));
v4f t721 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t715, t720)), vdup_n_f32(0));
v4f t722 = vcombine_f32(vget_low_f32(vmulq_f32(t719, t721)), vdup_n_f32(0));
v4f t723 = vmulxq_laneq_f32(t712, t722, 0);
f32 t724 = vgetq_lane_f32(t723, 2);
f32 t725 = vgetq_lane_f32(t723, 1);
m498 = t723;
m502 = t725;
m503 = t724;
}
m509 = m498;
m513 = m502;
m514 = m503;
goto tail61;
}
tail60:;
{
m509 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m513 = 0.0f;
m514 = 0.0f;
goto tail61;
}
tail61:;
{
u64 v542 = At<u64>(loc0, 0x10);
At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m509), 0);
At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m509), 1);
u64 r44 = Fn_7100096DF0(v542, (loc88 + 0x0));
u64 v543 = At<u64>(loc0, 0x0);
u64 v544 = At<u64>(loc0, 0x60);
u64 v545 = At<u64>(loc0, 0x68);
f32 t726 = -(m513);
f32 t727 = -(m514);
u64 v546 = At<u64>((void*)v543, 0x10);
u64 v547 = At<u64>((void*)v543, 0x18);
u32 v548 = At<u32>((void*)v543, 0x8);
u32 v549 = At<u32>((void*)v543, 0xC);
f32 t728 = -(__builtin_bit_cast(f32, (u32)v544));
At<u64>(loc98, 0x7C8) = v546;
u32 v550 = At<u32>((void*)v543, 0x20);
At<u64>(loc98, 0x7D0) = v547;
At<u32>(loc98, 0x7D8) = v550;
u64 r45 = Fn_7100096DF0(v542, (loc78 + 0x0));
f32 v551 = At<f32>(a2, 0x10);
f32 v552 = At<f32>(a2, 0x14);
f32 v553 = At<f32>(a2, 0x0);
f32 v554 = At<f32>(a2, 0x4);
At<u32>(loc98, 0x0) = 0x1;
f32 v555 = At<f32>(a2, 0x18);
f32 v556 = At<f32>(a2, 0x1C);
At<u32>(loc98, 0x48) = 0x1;
f32 v557 = At<f32>(a2, 0x8);
f32 v558 = At<f32>(a2, 0xC);
At<u8>(loc98, 0x8C) = 0x1;
u32 v559 = At<u32>(loc98, 0x7D8);
At<u32>(loc98, 0x2C) = v559;
At<u32>(loc98, 0x30) = v548;
At<u16>(loc98, 0x4C) = (u16)(u32)r45;
f32 t729 = v551 - v554;
f32 t730 = v556 - v554;
f32 v560 = At<f32>(a2, 0x20);
f32 t731 = v552 - v557;
f32 t732 = v558 - v553;
f32 t733 = v555 - v553;
u64 v561 = At<u64>(loc0, 0x8);
u64 v562 = At<u64>(loc98, 0x7D0);
At<u64>(loc98, 0x24) = v562;
u32 v563 = At<u32>((void*)v561, 0x8);
u32 v564 = At<u32>((void*)v561, 0xC);
At<u32>(loc98, 0x7C) = v564;
u64 v565 = At<u64>(loc98, 0x7C8);
At<u64>(loc98, 0x1C) = v565;
At<u32>(loc98, 0x78) = v563;
f32 t734 = v560 - v557;
f32 t735 = -(t730 * t731);
u32 v566 = At<u32>(a2, 0x34);
u32 v567 = At<u32>((void*)v561, 0x14);
u32 v568 = At<u32>((void*)v561, 0x18);
At<u16>(loc98, 0x4E) = (u16)(u32)r45;
u32 v569 = At<u32>((void*)v561, 0x1C);
u32 v570 = At<u32>((void*)v561, 0x20);
u32 t736 = (u32)(v570 | v566);
u32 v571 = At<u32>(a2, 0x24);
u32 v572 = At<u32>(a2, 0x28);
At<u32>(loc98, 0x74) = t736;
u32 v573 = At<u32>(a2, 0x2C);
u32 v574 = At<u32>(a2, 0x30);
f32 t737 = __builtin_elementwise_fma(t729, t734, t735);
f32 t738 = -(t734 * t732);
f32 t739 = __builtin_elementwise_fma(t731, t733, t738);
f32 t740 = -(t733 * t729);
f32 t741 = __builtin_elementwise_fma(t732, t730, t740);
u32 t742 = (u32)(((v567 != 0x450076D4u) ? v567 == 0x1344B4AAu : 1) ? v572 : v567);
At<u32>(loc98, 0x64) = v571;
At<u32>(loc98, 0x68) = t742;
u32 t743 = (u32)(v569 | v574);
At<u32>(loc98, 0x70) = t743;
u32 t744 = (u32)((v568 == 0x1344B4AAu) ? v573 : v568);
At<u16>(loc98, 0x4) = (u16)(u32)r44;
At<u16>(loc98, 0x6) = (u16)(u32)r44;
At<f32>(loc98, 0x8) = t728;
At<f32>(loc98, 0xC) = t726;
At<f32>(loc98, 0x10) = t727;
At<u64>(loc98, 0x14) = 0x0;
At<u32>(loc98, 0x34) = v549;
At<u8>(loc98, 0x44) = 0x0;
At<f32>(loc98, 0x58) = m514;
At<u64>(loc98, 0x5C) = 0x0;
v4f t745 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t741, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
At<u32>(loc98, 0x6C) = t744;
v4f t746 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t737, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t747 = vcombine_f32(vget_low_f32(vmulq_f32(t745, t745)), vdup_n_f32(0));
v4f t748 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t739, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t737, vdupq_n_f32(0), 0), 1);
v4f t749 = vcombine_f32(vget_low_f32(vmulq_f32(t748, t748)), vdup_n_f32(0));
v4f t750 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t739, vdupq_n_f32(0), 0), 0), t746, 1);
v4f t751 = vcombine_f32(vget_low_f32(vaddq_f32(t747, t749)), vdup_n_f32(0));
v4f t752 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t741, vdupq_n_f32(0), 0), 0), t750, 2);
v4f t753 = vcombine_f32(vpadd_f32(vget_low_f32(t751), vget_low_f32(t751)), vdup_n_f32(0));
v4f t754 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t753)), vdup_n_f32(0));
v4f t755 = vcombine_f32(vget_low_f32(vmulq_f32(t754, t754)), vdup_n_f32(0));
v4f t756 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t753, t755)), vdup_n_f32(0));
v4f t757 = vcombine_f32(vget_low_f32(vmulq_f32(t754, t756)), vdup_n_f32(0));
u64 v575 = At<u64>(loc0, 0x60);
u64 v576 = At<u64>(loc0, 0x68);
v4f t758 = vcombine_f32(vget_low_f32(vmulq_f32(t757, t757)), vdup_n_f32(0));
At<u32>(loc98, 0x50) = (u32)v575;
At<f32>(loc98, 0x54) = m513;
v4f t759 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t753, t758)), vdup_n_f32(0));
v4f t760 = vcombine_f32(vget_low_f32(vmulq_f32(t757, t759)), vdup_n_f32(0));
v4f t761 = vmulxq_laneq_f32(t752, t760, 0);
At<f64>(loc98, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t761), 0);
At<f32>(loc98, 0x88) = vgetq_lane_f32(t761, 2);
u64 r46 = Fn_7100097324(v542, (loc98 + 0x0));
sj46_0 = JUNK_S(0);
sj46_1 = JUNK_S(1);
sj46_2 = JUNK_S(2);
sj46_3 = JUNK_S(3);
u32 v577 = At<u32>((void*)m489, 0x0);
if ((u32)(v577 + 0x1u) != 0) {
u32 v578 = At<u32>((void*)m489, 0x4);
u32 t762 = (u32)(((s32)v577 < (s32)(u32)r46) ? v577 : (u32)r46);
u32 t763 = (u32)(((s32)(u32)r46 > (s32)v578) ? (u32)r46 : v578);
At<u32>((void*)m489, 0x0) = t762;
At<u32>((void*)m489, 0x4) = t763;
} else {
At<u32>((void*)m489, 0x0) = (u32)r46;
At<u32>((void*)m489, 0x4) = (u32)r46;
}
goto tail62;
}
tail62:;
{
m579 = 0x2;
m566 = sj46_0;
m567 = sj46_1;
m571 = sj46_2;
m572 = sj46_3;
break;
}
tail63:;
{
u32 t764 = __builtin_bit_cast(u32, vgetq_lane_f32(m477, 0));
At<f32>((void*)m488, 0x0) = m484;
if ((u32)(0x7F800000u & (u32)~t764) == 0) {
goto tail64;
}
f32 t765 = vgetq_lane_f32(m477, 1);
u32 t766 = __builtin_bit_cast(u32, t765);
if ((u32)(0x7F800000u & (u32)~t766) == 0) {
goto tail64;
}
u32 t767 = __builtin_bit_cast(u32, m476);
if ((u32)(0x7F800000u & (u32)~t767) == 0) {
goto tail64;
}
f32 t768 = t765 * t765;
f32 t769 = __builtin_elementwise_fma(vgetq_lane_f32(m477, 0), vgetq_lane_f32(m477, 0), t768);
f32 v579 = At<f32>(G_71013BE960, 0);
f32 t770 = __builtin_elementwise_fma(m476, m476, t769);
v4f m534;
f32 m539;
f32 m536;
if (!(t770 >= v579)) {
m534 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m539 = 0.0f;
m536 = 0.0f;
} else {
f64 t771 = __builtin_bit_cast(f64, (u64)t767);
v4f t772 = vcombine_f32(vget_low_f32(vmulq_f32(m477, m477)), vdup_n_f32(0));
v4f t773 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t771, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m477), 1));
v4f t774 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t771, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t771, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t775 = vcombine_f32(vget_low_f32(vaddq_f32(t774, t772)), vdup_n_f32(0));
v4f t776 = vcombine_f32(vpadd_f32(vget_low_f32(t775), vget_low_f32(t775)), vdup_n_f32(0));
v4f t777 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t776)), vdup_n_f32(0));
v4f t778 = vcombine_f32(vget_low_f32(vmulq_f32(t777, t777)), vdup_n_f32(0));
v4f t779 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t776, t778)), vdup_n_f32(0));
v4f t780 = vcombine_f32(vget_low_f32(vmulq_f32(t777, t779)), vdup_n_f32(0));
v4f t781 = vcombine_f32(vget_low_f32(vmulq_f32(t780, t780)), vdup_n_f32(0));
v4f t782 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t776, t781)), vdup_n_f32(0));
v4f t783 = vcombine_f32(vget_low_f32(vmulq_f32(t780, t782)), vdup_n_f32(0));
v4f t784 = vmulxq_laneq_f32(t773, t783, 0);
f32 t785 = vgetq_lane_f32(t784, 2);
f32 t786 = vgetq_lane_f32(t784, 1);
m534 = t784;
m539 = t786;
m536 = t785;
}
m545 = m534;
m550 = m539;
m547 = m536;
goto tail65;
}
tail64:;
{
m545 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m550 = 0.0f;
m547 = 0.0f;
goto tail65;
}
tail65:;
{
u64 v580 = At<u64>(loc0, 0x10);
At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m545), 0);
At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m545), 1);
u64 r47 = Fn_7100096DF0(v580, (loc88 + 0x0));
u64 v581 = At<u64>(loc0, 0x0);
u64 v582 = At<u64>(loc0, 0x60);
u64 v583 = At<u64>(loc0, 0x68);
f32 t787 = -(m550);
f32 t788 = -(m547);
u64 v584 = At<u64>((void*)v581, 0x10);
u64 v585 = At<u64>((void*)v581, 0x18);
u32 v586 = At<u32>((void*)v581, 0x8);
u32 v587 = At<u32>((void*)v581, 0xC);
f32 t789 = -(__builtin_bit_cast(f32, (u32)v582));
At<u64>(loc98, 0x7C8) = v584;
u32 v588 = At<u32>((void*)v581, 0x20);
At<u64>(loc98, 0x7D0) = v585;
At<u32>(loc98, 0x7D8) = v588;
u64 r48 = Fn_7100096DF0(v580, (loc78 + 0x0));
f32 v589 = At<f32>(a2, 0x10);
f32 v590 = At<f32>(a2, 0x14);
f32 v591 = At<f32>(a2, 0x0);
f32 v592 = At<f32>(a2, 0x4);
At<u32>(loc98, 0x0) = 0x1;
f32 v593 = At<f32>(a2, 0x18);
f32 v594 = At<f32>(a2, 0x1C);
At<u32>(loc98, 0x48) = 0x1;
f32 v595 = At<f32>(a2, 0x8);
f32 v596 = At<f32>(a2, 0xC);
At<u8>(loc98, 0x8C) = 0x1;
u32 v597 = At<u32>(loc98, 0x7D8);
At<u32>(loc98, 0x2C) = v597;
At<u32>(loc98, 0x30) = v586;
At<u16>(loc98, 0x4C) = (u16)(u32)r48;
f32 t790 = v589 - v592;
f32 t791 = v594 - v592;
f32 v598 = At<f32>(a2, 0x20);
f32 t792 = v590 - v595;
f32 t793 = v596 - v591;
f32 t794 = v593 - v591;
u64 v599 = At<u64>(loc0, 0x8);
u64 v600 = At<u64>(loc98, 0x7D0);
At<u64>(loc98, 0x24) = v600;
u32 v601 = At<u32>((void*)v599, 0x8);
u32 v602 = At<u32>((void*)v599, 0xC);
At<u32>(loc98, 0x7C) = v602;
u64 v603 = At<u64>(loc98, 0x7C8);
At<u64>(loc98, 0x1C) = v603;
At<u32>(loc98, 0x78) = v601;
f32 t795 = v598 - v595;
f32 t796 = -(t791 * t792);
u32 v604 = At<u32>(a2, 0x34);
u32 v605 = At<u32>((void*)v599, 0x14);
u32 v606 = At<u32>((void*)v599, 0x18);
At<u16>(loc98, 0x4E) = (u16)(u32)r48;
u32 v607 = At<u32>((void*)v599, 0x1C);
u32 v608 = At<u32>((void*)v599, 0x20);
u32 t797 = (u32)(v608 | v604);
u32 v609 = At<u32>(a2, 0x24);
u32 v610 = At<u32>(a2, 0x28);
At<u32>(loc98, 0x74) = t797;
u32 v611 = At<u32>(a2, 0x2C);
u32 v612 = At<u32>(a2, 0x30);
f32 t798 = __builtin_elementwise_fma(t790, t795, t796);
f32 t799 = -(t795 * t793);
f32 t800 = __builtin_elementwise_fma(t792, t794, t799);
f32 t801 = -(t794 * t790);
f32 t802 = __builtin_elementwise_fma(t793, t791, t801);
u32 t803 = (u32)(((v605 != 0x450076D4u) ? v605 == 0x1344B4AAu : 1) ? v610 : v605);
At<u32>(loc98, 0x64) = v609;
At<u32>(loc98, 0x68) = t803;
u32 t804 = (u32)(v607 | v612);
At<u32>(loc98, 0x70) = t804;
u32 t805 = (u32)((v606 == 0x1344B4AAu) ? v611 : v606);
At<u16>(loc98, 0x4) = (u16)(u32)r47;
At<u16>(loc98, 0x6) = (u16)(u32)r47;
At<f32>(loc98, 0x8) = t789;
At<f32>(loc98, 0xC) = t787;
At<f32>(loc98, 0x10) = t788;
At<f32>(loc98, 0x14) = m485;
At<f32>(loc98, 0x18) = m485;
At<u32>(loc98, 0x34) = v587;
At<u8>(loc98, 0x44) = 0x0;
At<f32>(loc98, 0x58) = m547;
At<f32>(loc98, 0x5C) = m485;
At<f32>(loc98, 0x60) = m485;
v4f t806 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t798, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
At<u32>(loc98, 0x6C) = t805;
v4f t807 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t802, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t808 = vcombine_f32(vget_low_f32(vmulq_f32(t807, t807)), vdup_n_f32(0));
v4f t809 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t800, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t798, vdupq_n_f32(0), 0), 1);
v4f t810 = vcombine_f32(vget_low_f32(vmulq_f32(t809, t809)), vdup_n_f32(0));
v4f t811 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t800, vdupq_n_f32(0), 0), 0), t806, 1);
u64 v613 = At<u64>(loc0, 0x60);
u64 v614 = At<u64>(loc0, 0x68);
v4f t812 = vcombine_f32(vget_low_f32(vaddq_f32(t808, t810)), vdup_n_f32(0));
At<u32>(loc98, 0x50) = (u32)v613;
At<f32>(loc98, 0x54) = m550;
v4f t813 = vcombine_f32(vpadd_f32(vget_low_f32(t812), vget_low_f32(t812)), vdup_n_f32(0));
v4f t814 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t802, vdupq_n_f32(0), 0), 0), t811, 2);
v4f t815 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t813)), vdup_n_f32(0));
v4f t816 = vcombine_f32(vget_low_f32(vmulq_f32(t815, t815)), vdup_n_f32(0));
v4f t817 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t813, t816)), vdup_n_f32(0));
v4f t818 = vcombine_f32(vget_low_f32(vmulq_f32(t815, t817)), vdup_n_f32(0));
v4f t819 = vcombine_f32(vget_low_f32(vmulq_f32(t818, t818)), vdup_n_f32(0));
v4f t820 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t813, t819)), vdup_n_f32(0));
v4f t821 = vcombine_f32(vget_low_f32(vmulq_f32(t818, t820)), vdup_n_f32(0));
v4f t822 = vmulxq_laneq_f32(t814, t821, 0);
At<f64>(loc98, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t822), 0);
At<f32>(loc98, 0x88) = vgetq_lane_f32(t822, 2);
u64 r49 = Fn_7100097324(v580, (loc98 + 0x0));
sj49_0 = JUNK_S(0);
sj49_1 = JUNK_S(1);
sj49_2 = JUNK_S(2);
sj49_3 = JUNK_S(3);
u32 v615 = At<u32>((void*)m489, 0x0);
if ((u32)(v615 + 0x1u) != 0) {
u32 v616 = At<u32>((void*)m489, 0x4);
u32 t823 = (u32)(((s32)v615 < (s32)(u32)r49) ? v615 : (u32)r49);
u32 t824 = (u32)(((s32)(u32)r49 > (s32)v616) ? (u32)r49 : v616);
At<u32>((void*)m489, 0x0) = t823;
At<u32>((void*)m489, 0x4) = t824;
} else {
At<u32>((void*)m489, 0x0) = (u32)r49;
At<u32>((void*)m489, 0x4) = (u32)r49;
}
goto tail66;
}
tail66:;
{
m579 = 0x1;
m566 = sj49_0;
m567 = sj49_1;
m571 = sj49_2;
m572 = sj49_3;
break;
}
} else {
u32 t825 = (u32)((u32)l7 + 0x1u);
if (t825 != 0x62u) {
v4f nl2 = vsetq_lane_f32(sj34_0, vdupq_n_f32(0), 0);
f32 nl3 = m401;
f32 nl4 = m393;
f32 nl5 = m394;
f32 nl6 = m402;
u64 nl7 = (u64)t825;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
m579 = 0x0;
m566 = sj34_0;
m567 = sj34_1;
m571 = sj34_2;
m572 = sj34_3;
break;
}
}
}
}
}
}
return m579;
}

