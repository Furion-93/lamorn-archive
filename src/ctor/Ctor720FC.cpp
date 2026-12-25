// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor720FC.py REAL-EQUAL at 88 % / 92 % (original / compiled), 18 of 22
// executed (of 24) mutants caught. The others: a mask for the test of infinity and NaN (+0x1A74) and three checks for
// an empty list before its last point is moved, which then copies the point onto itself (+0x5B8, +0x5DC, +0x10B0).
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71000720FC --real --no-step-in
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE654[] __asm__("g_71013BE654") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_Init74CC0(void*, void*) __asm__("_Z9Init74CC0P8Obj74CC0Ph");
u64 Fn_TriangleStep771A0(void*, void*) __asm__("_Z17TriangleStep771A0P12Simplex771A0P9AudioVec3");
Pair2 Fn_TripleEntryArrays_RemoveSwap(void*, u64) __asm__("_ZN17TripleEntryArrays10RemoveSwapEl");

struct Obj720FC {
u8 mPad0[0x40];
u32 mUnk40;  // 0x40
u8 mPad44[0x40];
u32 mUnk84;  // 0x84
u64 mUnk88;  // 0x88
u64 mUnk90;  // 0x90
u64 mUnk98;  // 0x98
u64 mUnkA0;  // 0xA0
u64 mUnkA8;  // 0xA8
u64 mUnkB0;  // 0xB0
u8 mPadB8[0x10];
u32 mUnkC8;  // 0xC8
f32 mUnkCC;  // 0xCC
f32 mUnkD0;  // 0xD0
f32 mUnkD4;  // 0xD4
};

u64 Fn_71000720FC(Obj720FC* self, u8* a1) __asm__("Fn_71000720FC");

// 0x71000720FC
u64 Fn_71000720FC(Obj720FC* self, u8* a1) {
// frame: entry sp - 0x90
alignas(16) u8 frame[0x30];
u32 v0 = self->mUnk40;
u64 m2130;
f32 m2153;
f32 m2157;
f32 m2187;
f32 m2163;
f32 m2156;
f32 m2186;
v4f m2191;
v4f m2256;
f32 m2315;
f32 m2329;
f32 m2330;
f32 m2333;
u32 m2350;
u64 m2351;
if (v0 != 0x4u) {
if (v0 != 0x3u) {
u32 m55;
void* m56;
if (v0 != 0x2u) {
if (!(v0 != 0x1u)) {
f32 v1 = self->mUnkCC;
f32 v2 = self->mUnkD0;
f32 v3 = At<f32>(self, 0x0);
f32 v4 = At<f32>(self, 0x4);
f32 t0 = v2 - v4;
f32 v5 = self->mUnkD4;
f32 v6 = At<f32>(self, 0x8);
f32 t1 = v1 - v3;
At<f32>(a1, 0x0) = t1;
At<f32>(a1, 0x4) = t0;
f32 t2 = v5 - v6;
m2333 = t2;
goto tail12;
}
m55 = 0x0;
m56 = a1;
} else {
f32 v7 = At<f32>(self, 0x0);
f32 v8 = At<f32>(self, 0x4);
f32 v9 = At<f32>(self, 0x10);
f32 v10 = At<f32>(self, 0x14);
f32 t3 = v8 - v10;
f32 v11 = self->mUnkCC;
f32 v12 = self->mUnkD0;
f32 v13 = At<f32>(self, 0x8);
f32 v14 = At<f32>(self, 0x18);
f32 t4 = v12 - v10;
f32 t5 = v7 - v9;
f32 v15 = self->mUnkD4;
f32 t6 = v11 - v9;
f32 t7 = v13 - v14;
f32 t8 = v15 - v14;
f32 t9 = t3 * t4;
f32 v16 = At<f32>(G_71013BEEAC, 0);
f32 t10 = __builtin_elementwise_fma(t5, t6, t9);
f32 t11 = __builtin_elementwise_fma(t7, t8, t10);
f32 t12 = __builtin_fabsf(t11);
u32 m43;
void* m44;
u32 m28;
void* m29;
if (t12 < v16) {
f32 t13 = __builtin_fabsf(t6);
f32 v17 = At<f32>(G_71013BE654, 0);
if (!(t13 < v17)) {
goto tail16;
}
{
f32 t14 = __builtin_fabsf(t4);
if (!(t14 < v17)) {
goto tail16;
}
f32 t15 = __builtin_fabsf(t8);
if (!(t15 < v17)) {
goto tail16;
}
goto tail20;
}
tail16:;
{
u64 v18 = At<u64>(self, 0x10);
u64 v19 = At<u64>(self, 0x18);
self->mUnk40 = 0x1;
u64 v20 = (u64)(s32)self->mUnk84;
self->mUnk84 = (u32)(u64)((u64)v20 - 0x1);
At<u64>(self, 0x0) = v18;
At<u64>(self, 0x8) = v19;
if (!((u32)(u64)((u64)v20 - 0x1) == 0)) {
u64 t16 = (u64)((u8*)self + 0x44) + ((u64)((u64)v20 - 0x1) << 4);
u64 v21 = At<u64>((void*)t16, 0x0);
u64 v22 = At<u64>((void*)t16, 0x8);
At<u64>(self, 0x44) = v21;
At<u64>(self, 0x4C) = v22;
}
goto tail17;
}
tail17:;
{
u64 v23 = (u64)(s32)self->mUnkC8;
self->mUnkC8 = (u32)(u64)((u64)v23 - 0x1);
if (!((u32)(u64)((u64)v23 - 0x1) == 0)) {
u64 t17 = (u64)((u8*)self + 0x88) + ((u64)((u64)v23 - 0x1) << 4);
u64 v24 = At<u64>((void*)t17, 0x0);
u64 v25 = At<u64>((void*)t17, 0x8);
self->mUnk88 = v24;
self->mUnk90 = v25;
}
goto tail18;
}
tail18:;
{
At<f32>(a1, 0x0) = t6;
goto tail15;
}
tail20:;
m28 = 0x1;
m29 = a1;
} else {
if (t11 < 0.0f) {
u64 v26 = At<u64>(self, 0x10);
u64 v27 = At<u64>(self, 0x18);
self->mUnk40 = 0x1;
u64 v28 = (u64)(s32)self->mUnk84;
self->mUnk84 = (u32)(u64)((u64)v28 - 0x1);
At<u64>(self, 0x0) = v26;
At<u64>(self, 0x8) = v27;
if (!((u32)(u64)((u64)v28 - 0x1) == 0)) {
u64 t18 = (u64)((u8*)self + 0x44) + ((u64)((u64)v28 - 0x1) << 4);
u64 v29 = At<u64>((void*)t18, 0x0);
u64 v30 = At<u64>((void*)t18, 0x8);
At<u64>(self, 0x44) = v29;
At<u64>(self, 0x4C) = v30;
}
u64 v31 = (u64)(s32)self->mUnkC8;
self->mUnkC8 = (u32)(u64)((u64)v31 - 0x1);
if (!((u32)(u64)((u64)v31 - 0x1) == 0)) {
u64 t19 = (u64)((u8*)self + 0x88) + ((u64)((u64)v31 - 0x1) << 4);
u64 v32 = At<u64>((void*)t19, 0x0);
u64 v33 = At<u64>((void*)t19, 0x8);
self->mUnk88 = v32;
self->mUnk90 = v33;
}
At<f32>(a1, 0x0) = t6;
goto tail15;
}
f32 t20 = v11 - v7;
f32 t21 = v12 - v8;
f32 t22 = v15 - v13;
f32 t23 = -(t3 * t21);
f32 t24 = __builtin_elementwise_fma(-(t5), t20, t23);
f32 t25 = __builtin_elementwise_fma(-(t7), t22, t24);
if (!(t25 < 0.0f)) {
u32 t28 = __builtin_bit_cast(u32, t5);
if ((u32)(0x7F800000u & (u32)~t28) == 0) {
goto tail21;
} else {
u32 t29 = __builtin_bit_cast(u32, t3);
if ((u32)(0x7F800000u & (u32)~t29) == 0) {
goto tail21;
} else {
u32 t30 = __builtin_bit_cast(u32, t7);
if ((u32)(0x7F800000u & (u32)~t30) == 0) {
goto tail21;
} else {
f32 t31 = t3 * t3;
f32 t32 = __builtin_elementwise_fma(t5, t5, t31);
f32 v40 = At<f32>(G_71013BE960, 0);
f32 t33 = __builtin_elementwise_fma(t7, t7, t32);
if (!(t33 >= v40)) {
goto tail21;
} else {
v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);
v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t36), 0), vreinterpretq_u64_f32(t34), 1));
v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t35)), vdup_n_f32(0));
v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
v4f t41 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t40)), vdup_n_f32(0));
v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t41)), vdup_n_f32(0));
v4f t43 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t40, t42)), vdup_n_f32(0));
v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t43)), vdup_n_f32(0));
v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t44)), vdup_n_f32(0));
v4f t46 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t40, t45)), vdup_n_f32(0));
v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t46)), vdup_n_f32(0));
v4f t48 = vmulxq_laneq_f32(t37, t47, 0);
f32 t49 = vgetq_lane_f32(t48, 1);
f32 t50 = -(t49 * t8);
f32 t51 = vgetq_lane_f32(t48, 2);
f32 t52 = -(t51 * t6);
f32 t53 = __builtin_elementwise_fma(t4, vgetq_lane_f32(t48, 2), t50);
f32 t54 = -(vgetq_lane_f32(t48, 0) * t4);
f32 t55 = __builtin_elementwise_fma(t8, vgetq_lane_f32(t48, 0), t52);
f32 t56 = __builtin_elementwise_fma(t6, vgetq_lane_f32(t48, 1), t54);
f32 v41 = At<f32>(G_71013BEE0C, 0);
f32 t57 = __builtin_fabsf(t53);
if (!(t57 < v41)) {
goto tail24;
} else {
f32 t58 = __builtin_fabsf(t55);
if (!(t58 < v41)) {
goto tail24;
} else {
f32 t59 = __builtin_fabsf(t56);
if (t59 < v41) {
goto tail10;
} else {
goto tail24;
}
}
}
tail24:;
{
f32 t60 = -(t55 * t7);
f32 t61 = __builtin_elementwise_fma(t3, t56, t60);
f32 t62 = -(t56 * t5);
f32 t63 = __builtin_elementwise_fma(t7, t53, t62);
At<f32>(a1, 0x0) = t61;
f32 t64 = -(t53 * t3);
At<f32>(a1, 0x4) = t63;
f32 t65 = __builtin_elementwise_fma(t5, t55, t64);
m2333 = t65;
goto tail12;
}
}
}
}
}
tail21:;
{
m2315 = t6;
m2329 = t4;
m2330 = t8;
goto tail11;
}
}
self->mUnk40 = 0x1;
u64 v34 = (u64)(s32)self->mUnk84;
self->mUnk84 = (u32)(u64)((u64)v34 - 0x1);
if (!((u32)(u64)((u64)v34 - 0x1) == 0)) {
u64 t26 = (u64)((u64)(u64)self + ((u64)((u64)v34 - 0x1) << 4));
u64 v35 = At<u64>((void*)t26, 0x44);
u64 v36 = At<u64>((void*)t26, 0x4C);
At<u64>(self, 0x54) = v35;
At<u64>(self, 0x5C) = v36;
}
u64 v37 = (u64)(s32)self->mUnkC8;
self->mUnkC8 = (u32)(u64)((u64)v37 - 0x1);
if (!((u32)(u64)((u64)v37 - 0x1) == 0)) {
u64 t27 = (u64)((u64)(u64)self + ((u64)((u64)v37 - 0x1) << 4));
u64 v38 = At<u64>((void*)t27, 0x88);
u64 v39 = At<u64>((void*)t27, 0x90);
self->mUnk98 = v38;
self->mUnkA0 = v39;
}
At<f32>(a1, 0x0) = t20;
At<f32>(a1, 0x4) = t21;
At<f32>(a1, 0x8) = t22;
m28 = 0x0;
m29 = a1;
}
m43 = m28;
m44 = m29;
goto tail28;
tail15:;
{
At<f32>(a1, 0x4) = t4;
At<f32>(a1, 0x8) = t8;
m43 = 0x0;
m44 = a1;
}
tail28:;
m55 = m43;
m56 = m44;
}
m2350 = m55;
m2351 = (u64)(u64)m56;
goto tail13;
} else {
f32 v42 = At<f32>(self, 0x18);
f32 v43 = At<f32>(self, 0x8);
f32 t66 = v42 - v43;
f32 v44 = At<f32>(self, 0x28);
f32 t67 = v43 - v44;
f32 v45 = At<f32>(self, 0x10);
f32 v46 = At<f32>(self, 0x14);
f32 v47 = At<f32>(self, 0x0);
f32 v48 = At<f32>(self, 0x4);
f32 t68 = v46 - v48;
f32 v49 = At<f32>(self, 0x20);
f32 v50 = At<f32>(self, 0x24);
f32 t69 = v48 - v50;
f32 t70 = v45 - v47;
f32 t71 = v47 - v49;
f32 t72 = t66 * t69;
f32 t73 = __builtin_elementwise_fma(-(t68), t67, t72);
f32 t74 = t70 * t67;
f32 t75 = __builtin_elementwise_fma(-(t66), t71, t74);
f32 t76 = t68 * t71;
f32 t77 = __builtin_elementwise_fma(-(t70), t69, t76);
u32 t78 = __builtin_bit_cast(u32, t73);
u32 t79 = (u32)(0x7F800000u & ~ t78);
u32 t80 = __builtin_bit_cast(u32, t75);
u32 t81 = (u32)(0x7F800000u & ~ t80);
u32 t82 = __builtin_bit_cast(u32, t77);
u32 t83 = (u32)(0x7F800000u & ~ t82);
if (((t79 != 0x0u) ? t81 != 0x0u : 0) ? t83 == 0x0u : 1) {
goto tail29;
} else {
f32 t84 = t75 * t75;
f32 t85 = __builtin_elementwise_fma(t73, t73, t84);
f32 t86 = __builtin_elementwise_fma(t77, t77, t85);
if (!(t86 >= 9.999999429857661e-29f)) {
goto tail29;
} else {
f32 t87 = v44 - v42;
f32 t88 = v50 - v46;
f32 t89 = v49 - v45;
f32 t90 = -(t75 * t87);
f32 t91 = __builtin_elementwise_fma(t88, t77, t90);
f32 t92 = -(t77 * t89);
f32 t93 = __builtin_elementwise_fma(t87, t73, t92);
f32 t94 = -(t73 * t88);
f32 t95 = __builtin_elementwise_fma(t89, t75, t94);
f32 v51 = self->mUnkCC;
f32 v52 = self->mUnkD0;
f32 t96 = v52 - v46;
f32 v53 = self->mUnkD4;
f32 t97 = v51 - v45;
f32 t98 = v53 - v42;
f32 t99 = t93 * t96;
f32 t100 = __builtin_elementwise_fma(t91, t97, t99);
f32 t101 = __builtin_elementwise_fma(t95, t98, t100);
if (t101 > 0.0f) {
goto tail29;
} else {
f32 t102 = -(t75);
f32 t103 = -(t77);
f32 t104 = -(t73);
f32 t105 = v51 - v49;
f32 t106 = t67 * t102;
f32 t107 = __builtin_elementwise_fma(t69, t77, t106);
f32 t108 = t71 * t103;
f32 t109 = __builtin_elementwise_fma(t67, t73, t108);
f32 t110 = t69 * t104;
f32 t111 = __builtin_elementwise_fma(t71, t75, t110);
f32 t112 = v52 - v50;
f32 t113 = v53 - v44;
f32 t114 = t109 * t112;
f32 t115 = __builtin_elementwise_fma(t107, t105, t114);
f32 t116 = __builtin_elementwise_fma(t111, t113, t115);
if (t116 > 0.0f) {
u64 v54 = At<u64>(self, 0x20);
u64 v55 = At<u64>(self, 0x28);
self->mUnk40 = 0x2;
u32 v56 = self->mUnk84;
u32 t117 = (u32)(v56 - 0x1u);
self->mUnk84 = t117;
At<u64>(self, 0x10) = v54;
At<u64>(self, 0x18) = v55;
if (!(v56 == 0x1u)) {
u64 t118 = (u64)((u64)(u64)self + ((u64)(s32)t117 << 4));
u64 v57 = At<u64>((void*)t118, 0x44);
u64 v58 = At<u64>((void*)t118, 0x4C);
At<u64>(self, 0x54) = v57;
At<u64>(self, 0x5C) = v58;
}
f32 t119 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 1);
u32 v59 = self->mUnkC8;
u32 t120 = (u32)(v59 - 0x1u);
f32 t121 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 2);
self->mUnkC8 = t120;
if (!(v59 == 0x1u)) {
u64 t122 = (u64)((u64)(u64)self + ((u64)(s32)t120 << 4));
u64 v60 = At<u64>((void*)t122, 0x88);
u64 v61 = At<u64>((void*)t122, 0x90);
self->mUnk98 = v60;
self->mUnkA0 = v61;
}
f32 t123 = v47 - __builtin_bit_cast(f32, (u32)v54);
f32 t124 = v48 - t119;
f32 t125 = v51 - __builtin_bit_cast(f32, (u32)v54);
f32 t126 = v52 - t119;
f32 v62 = At<f32>(G_71013BEEAC, 0);
f32 t127 = v43 - t121;
f32 t128 = v53 - t121;
f32 t129 = t126 * t124;
f32 t130 = __builtin_elementwise_fma(t123, t125, t129);
f32 t131 = __builtin_elementwise_fma(t127, t128, t130);
f32 t132 = __builtin_fabsf(t131);
u32 m113;
void* m114;
u32 m96;
void* m97;
if (t132 < v62) {
f32 t133 = __builtin_fabsf(t125);
f32 v63 = At<f32>(G_71013BE654, 0);
if (!(t133 < v63)) {
goto tail34;
}
{
f32 t134 = __builtin_fabsf(t126);
if (!(t134 < v63)) {
goto tail34;
}
f32 t135 = __builtin_fabsf(t128);
if (!(t135 < v63)) {
goto tail34;
}
goto tail38;
}
tail34:;
{
u32 t136 = (u32)(v56 - 0x2u);
self->mUnk40 = 0x1;
self->mUnk84 = t136;
At<u64>(self, 0x0) = v54;
At<u64>(self, 0x8) = v55;
if (!(v56 == 0x2u)) {
u64 t137 = (u64)((u8*)self + 0x44) + ((u64)(s32)t136 << 4);
u64 v64 = At<u64>((void*)t137, 0x0);
u64 v65 = At<u64>((void*)t137, 0x8);
At<u64>(self, 0x44) = v64;
At<u64>(self, 0x4C) = v65;
}
goto tail35;
}
tail35:;
{
u32 t138 = (u32)(v59 - 0x2u);
self->mUnkC8 = t138;
if (!(v59 == 0x2u)) {
u64 t139 = (u64)((u8*)self + 0x88) + ((u64)(s32)t138 << 4);
u64 v66 = At<u64>((void*)t139, 0x0);
u64 v67 = At<u64>((void*)t139, 0x8);
self->mUnk88 = v66;
self->mUnk90 = v67;
}
goto tail36;
}
tail36:;
{
At<f32>(a1, 0x0) = t125;
goto tail33;
}
tail38:;
m96 = 0x1;
m97 = a1;
} else {
if (t131 < 0.0f) {
u32 t140 = (u32)(v56 - 0x2u);
self->mUnk40 = 0x1;
self->mUnk84 = t140;
At<u64>(self, 0x0) = v54;
At<u64>(self, 0x8) = v55;
if (!(v56 == 0x2u)) {
u64 t141 = (u64)((u8*)self + 0x44) + ((u64)(s32)t140 << 4);
u64 v68 = At<u64>((void*)t141, 0x0);
u64 v69 = At<u64>((void*)t141, 0x8);
At<u64>(self, 0x44) = v68;
At<u64>(self, 0x4C) = v69;
}
u32 t142 = (u32)(v59 - 0x2u);
self->mUnkC8 = t142;
if (!(v59 == 0x2u)) {
u64 t143 = (u64)((u8*)self + 0x88) + ((u64)(s32)t142 << 4);
u64 v70 = At<u64>((void*)t143, 0x0);
u64 v71 = At<u64>((void*)t143, 0x8);
self->mUnk88 = v70;
self->mUnk90 = v71;
}
At<f32>(a1, 0x0) = t125;
goto tail33;
}
f32 t144 = v51 - v47;
f32 t145 = v52 - v48;
f32 t146 = v53 - v43;
f32 t147 = -(t124 * t145);
f32 t148 = __builtin_elementwise_fma(-(t123), t144, t147);
f32 t149 = __builtin_elementwise_fma(-(t127), t146, t148);
if (!(t149 < 0.0f)) {
u32 t154 = __builtin_bit_cast(u32, t123);
if ((u32)(0x7F800000u & (u32)~t154) == 0) {
goto tail39;
} else {
u32 t155 = __builtin_bit_cast(u32, t124);
if ((u32)(0x7F800000u & (u32)~t155) == 0) {
goto tail39;
} else {
u32 t156 = __builtin_bit_cast(u32, t127);
if ((u32)(0x7F800000u & (u32)~t156) == 0) {
goto tail39;
} else {
f32 t157 = t124 * t124;
f32 t158 = __builtin_elementwise_fma(t123, t123, t157);
f32 v76 = At<f32>(G_71013BE960, 0);
f32 t159 = __builtin_elementwise_fma(t127, t127, t158);
if (!(t159 >= v76)) {
goto tail39;
} else {
v4f t160 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 1);
v4f t161 = vcombine_f32(vget_low_f32(vmulq_f32(t160, t160)), vdup_n_f32(0));
v4f t162 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t163 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t162), 0), vreinterpretq_u64_f32(t160), 1));
v4f t164 = vcombine_f32(vget_low_f32(vmulq_f32(t162, t162)), vdup_n_f32(0));
v4f t165 = vcombine_f32(vget_low_f32(vaddq_f32(t164, t161)), vdup_n_f32(0));
v4f t166 = vcombine_f32(vpadd_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
v4f t167 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t166)), vdup_n_f32(0));
v4f t168 = vcombine_f32(vget_low_f32(vmulq_f32(t167, t167)), vdup_n_f32(0));
v4f t169 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t166, t168)), vdup_n_f32(0));
v4f t170 = vcombine_f32(vget_low_f32(vmulq_f32(t167, t169)), vdup_n_f32(0));
v4f t171 = vcombine_f32(vget_low_f32(vmulq_f32(t170, t170)), vdup_n_f32(0));
v4f t172 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t166, t171)), vdup_n_f32(0));
v4f t173 = vcombine_f32(vget_low_f32(vmulq_f32(t170, t172)), vdup_n_f32(0));
v4f t174 = vmulxq_laneq_f32(t163, t173, 0);
f32 t175 = -(vgetq_lane_f32(t174, 0) * t126);
f32 t176 = vgetq_lane_f32(t174, 1);
f32 t177 = __builtin_elementwise_fma(t125, vgetq_lane_f32(t174, 1), t175);
f32 t178 = vgetq_lane_f32(t174, 2);
f32 t179 = -(t176 * t128);
f32 t180 = -(t178 * t125);
f32 v77 = At<f32>(G_71013BEE0C, 0);
f32 t181 = __builtin_elementwise_fma(t126, vgetq_lane_f32(t174, 2), t179);
f32 t182 = __builtin_elementwise_fma(t128, vgetq_lane_f32(t174, 0), t180);
f32 t183 = __builtin_fabsf(t181);
if (!(t183 < v77)) {
goto tail42;
} else {
f32 t184 = __builtin_fabsf(t182);
if (!(t184 < v77)) {
goto tail42;
} else {
f32 t185 = __builtin_fabsf(t177);
if (t185 < v77) {
goto tail10;
} else {
goto tail42;
}
}
}
tail42:;
{
f32 t186 = -(t182 * t127);
f32 t187 = __builtin_elementwise_fma(t124, t177, t186);
f32 t188 = -(t177 * t123);
f32 t189 = __builtin_elementwise_fma(t127, t181, t188);
At<f32>(a1, 0x0) = t187;
At<f32>(a1, 0x4) = t189;
f32 t190 = -(t181 * t124);
f32 t191 = __builtin_elementwise_fma(t123, t182, t190);
m2333 = t191;
goto tail12;
}
}
}
}
}
tail39:;
{
m2153 = t126;
m2157 = t125;
m2156 = t128;
goto tail3;
}
}
u32 t150 = (u32)(v56 - 0x2u);
self->mUnk40 = 0x1;
self->mUnk84 = t150;
At<u64>(self, 0x10) = v54;
At<u64>(self, 0x18) = v55;
if (!(v56 == 0x2u)) {
u64 t151 = (u64)((u64)(u64)self + ((u64)(s32)t150 << 4));
u64 v72 = At<u64>((void*)t151, 0x44);
u64 v73 = At<u64>((void*)t151, 0x4C);
At<u64>(self, 0x54) = v72;
At<u64>(self, 0x5C) = v73;
}
u32 t152 = (u32)(v59 - 0x2u);
self->mUnkC8 = t152;
if (!(v59 == 0x2u)) {
u64 t153 = (u64)((u64)(u64)self + ((u64)(s32)t152 << 4));
u64 v74 = At<u64>((void*)t153, 0x88);
u64 v75 = At<u64>((void*)t153, 0x90);
self->mUnk98 = v74;
self->mUnkA0 = v75;
}
At<f32>(a1, 0x0) = t144;
At<f32>(a1, 0x4) = t145;
At<f32>(a1, 0x8) = t146;
m96 = 0x0;
m97 = a1;
}
m113 = m96;
m114 = m97;
goto tail46;
tail33:;
{
At<f32>(a1, 0x4) = t126;
At<f32>(a1, 0x8) = t128;
m113 = 0x0;
m114 = a1;
}
tail46:;
m2350 = m113;
m2351 = (u64)(u64)m114;
goto tail13;
} else {
f32 t192 = t66 * t102;
f32 t193 = __builtin_elementwise_fma(t68, t77, t192);
f32 t194 = t70 * t103;
f32 t195 = __builtin_elementwise_fma(t66, t73, t194);
f32 t196 = t68 * t104;
f32 t197 = __builtin_elementwise_fma(t70, t75, t196);
f32 t198 = v51 - v47;
f32 t199 = v52 - v48;
f32 t200 = v53 - v43;
f32 t201 = t195 * t199;
f32 t202 = __builtin_elementwise_fma(t193, t198, t201);
f32 t203 = __builtin_elementwise_fma(t197, t200, t202);
if (t203 > 0.0f) {
self->mUnk40 = 0x2;
goto tail0;
} else {
v4f t204 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 1);
v4f t205 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t206 = vcombine_f32(vget_low_f32(vmulq_f32(t204, t204)), vdup_n_f32(0));
v4f t207 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t205), 0), vreinterpretq_u64_f32(t204), 1));
v4f t208 = vcombine_f32(vget_low_f32(vmulq_f32(t205, t205)), vdup_n_f32(0));
v4f t209 = vcombine_f32(vget_low_f32(vaddq_f32(t208, t206)), vdup_n_f32(0));
v4f t210 = vcombine_f32(vpadd_f32(vget_low_f32(t209), vget_low_f32(t209)), vdup_n_f32(0));
v4f t211 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t210)), vdup_n_f32(0));
v4f t212 = vcombine_f32(vget_low_f32(vmulq_f32(t211, t211)), vdup_n_f32(0));
v4f t213 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t210, t212)), vdup_n_f32(0));
v4f t214 = vcombine_f32(vget_low_f32(vmulq_f32(t211, t213)), vdup_n_f32(0));
v4f t215 = vcombine_f32(vget_low_f32(vmulq_f32(t214, t214)), vdup_n_f32(0));
v4f t216 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t210, t215)), vdup_n_f32(0));
v4f t217 = vcombine_f32(vget_low_f32(vmulq_f32(t214, t216)), vdup_n_f32(0));
f32 v78 = At<f32>(G_71013BE654, 0);
v4f t218 = vmulxq_laneq_f32(t207, t217, 0);
f32 t219 = t112 * vgetq_lane_f32(t218, 1);
f32 t220 = __builtin_elementwise_fma(t105, vgetq_lane_f32(t218, 0), t219);
f32 t221 = __builtin_elementwise_fma(t113, vgetq_lane_f32(t218, 2), t220);
f32 t222 = __builtin_fabsf(t221);
if (t222 < v78) {
goto tail10;
}
if (!(t221 > 0.0f)) {
At<f32>(a1, 0x0) = t104;
At<f32>(a1, 0x4) = t102;
At<f32>(a1, 0x8) = t103;
} else {
At<f64>(a1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t204), 0);
At<f32>(a1, 0x8) = t77;
}
m2350 = 0x0;
m2351 = (u64)(u64)a1;
goto tail13;
}
}
}
}
}
tail29:;
{
u64 v79 = At<u64>(self, 0x20);
u64 v80 = At<u64>(self, 0x28);
self->mUnk40 = 0x2;
m2191 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80)));
goto tail5;
}
}
} else {
f32 v81 = At<f32>(self, 0x0);
f32 v82 = At<f32>(self, 0x4);
f32 v83 = At<f32>(self, 0x30);
f32 v84 = At<f32>(self, 0x34);
f32 v85 = At<f32>(self, 0x8);
f32 t223 = v82 - v84;
f32 v86 = At<f32>(self, 0x38);
f32 v87 = At<f32>(self, 0x10);
f32 v88 = At<f32>(self, 0x14);
f32 t224 = v88 - v84;
f32 t225 = v81 - v83;
f32 v89 = At<f32>(self, 0x18);
f32 t226 = v85 - v86;
f32 t227 = v87 - v83;
f32 t228 = v89 - v86;
f32 t229 = -(t224 * t226);
f32 v90 = At<f32>(self, 0x20);
f32 v91 = At<f32>(self, 0x24);
f32 t230 = __builtin_elementwise_fma(t223, t228, t229);
f32 t231 = -(t228 * t225);
f32 t232 = __builtin_elementwise_fma(t226, t227, t231);
f32 v92 = At<f32>(self, 0x28);
f32 t233 = v90 - v83;
f32 t234 = v91 - v84;
f32 t235 = -(t227 * t223);
f32 t236 = __builtin_elementwise_fma(t225, t224, t235);
f32 t237 = v92 - v86;
At<f32>(frame, 0x28) = v90;
f32 v93 = self->mUnkCC;
f32 v94 = self->mUnkD0;
f32 v95 = self->mUnkD4;
f32 t238 = v93 - v83;
f32 t239 = v94 - v84;
At<f32>(frame, 0x2C) = v95;
f32 t240 = t232 * t234;
f32 t241 = __builtin_elementwise_fma(t230, t233, t240);
f32 t242 = __builtin_elementwise_fma(t236, t237, t241);
f32 t243 = __builtin_fabsf(t242);
f32 t244 = v95 - v86;
f32 m1721;
f32 m1711;
f32 m1698;
f32 m1724;
f32 m1710;
u32 m1766;
u32 m1765;
u32 m1801;
f32 m1813;
u32 m1870;
u32 m1869;
u32 m1903;
f32 m1838;
f32 m1872;
f32 m1908;
f32 m1837;
f32 m1871;
f32 m1907;
f32 m1849;
f32 m1883;
f32 m1919;
u32 m1976;
u32 m2011;
u32 m1975;
u32 m2010;
u32 m2046;
f32 m1834;
f32 m1833;
if (t243 < 9.999999747378752e-06f) {
At<f32>(frame, 0x1C) = v92;
At<f32>(frame, 0x20) = t238;
f32 t245 = v87 - v81;
f32 t246 = v88 - v82;
f32 t247 = v89 - v85;
f32 t248 = v83 - v87;
At<f32>(frame, 0x24) = t239;
At<f32>(frame, 0x10) = v91;
f32 t249 = v84 - v88;
f32 t250 = v86 - v89;
At<f32>(frame, 0xC) = v81;
f32 t251 = v93 - v81;
At<f32>(frame, 0x14) = v94;
At<f32>(frame, 0x18) = v93;
f32 t252 = -(t249 * t247);
f32 t253 = __builtin_elementwise_fma(t246, t250, t252);
f32 t254 = -(t250 * t245);
f32 t255 = __builtin_elementwise_fma(t247, t248, t254);
f32 t256 = -(t248 * t246);
f32 t257 = __builtin_elementwise_fma(t245, t249, t256);
f32 t258 = -(t257 * t245);
f32 t259 = __builtin_elementwise_fma(t247, t253, t258);
f32 t260 = -(t255 * t247);
f32 t261 = __builtin_elementwise_fma(t246, t257, t260);
f32 t262 = -(t253 * t246);
f32 t263 = __builtin_elementwise_fma(t245, t255, t262);
f32 t264 = -(t257 * t248);
f32 t265 = __builtin_elementwise_fma(t250, t253, t264);
f32 t266 = -(t255 * t250);
f32 t267 = __builtin_elementwise_fma(t249, t257, t266);
f32 t268 = -(t253 * t249);
f32 t269 = __builtin_elementwise_fma(t248, t255, t268);
f32 t270 = -(t255 * t226);
f32 t271 = __builtin_elementwise_fma(t223, t257, t270);
f32 v96 = At<f32>(frame, 0x2C);
f32 t272 = -(t257 * t225);
f32 t273 = __builtin_elementwise_fma(t226, t253, t272);
f32 t274 = -(t253 * t223);
f32 t275 = __builtin_elementwise_fma(t225, t255, t274);
f32 t276 = v94 - v82;
At<f32>(frame, 0x8) = t276;
f32 t277 = v96 - v85;
f32 t278 = v93 - v87;
f32 t279 = t276 * t259;
f32 t280 = __builtin_elementwise_fma(t261, t251, t279);
f32 t281 = v94 - v88;
f32 t282 = __builtin_elementwise_fma(t263, t277, t280);
f32 t283 = v96 - v89;
f32 t284 = t281 * t265;
f32 t285 = __builtin_elementwise_fma(t267, t278, t284);
f32 t286 = __builtin_elementwise_fma(t269, t283, t285);
f32 v97 = At<f32>(frame, 0x20);
f32 v98 = At<f32>(frame, 0x24);
f32 t287 = v98 * t273;
f32 t288 = __builtin_elementwise_fma(t271, v97, t287);
f32 t289 = __builtin_elementwise_fma(t275, t244, t288);
f32 m126;
f32 m127;
f32 m135;
f32 m138;
f32 m174;
f32 m131;
f32 m167;
f32 m141;
f32 m177;
f32 m134;
f32 m170;
f32 m133;
f32 m169;
f32 m192;
f32 m193;
f32 m194;
u64 m239;
u64 m238;
u64 m261;
f32 m315;
f32 m350;
f32 m386;
f32 m305;
f32 m340;
f32 m376;
f32 m304;
f32 m339;
f32 m375;
f32 m321;
f32 m356;
f32 m392;
f32 m303;
f32 m338;
f32 m374;
f32 m302;
f32 m337;
f32 m373;
f32 m294;
f32 m329;
f32 m365;
f32 m300;
f32 m335;
f32 m371;
f32 m301;
f32 m336;
f32 m372;
f32 m293;
f32 m328;
f32 m364;
f32 m399;
f32 m414;
f32 m413;
f32 m410;
f32 m412;
f32 m400;
f32 m458;
f32 m456;
f32 m487;
f32 m521;
f32 m556;
f32 m477;
f32 m511;
f32 m546;
f32 m476;
f32 m510;
f32 m545;
f32 m493;
f32 m527;
f32 m562;
f32 m466;
f32 m500;
f32 m535;
f32 m472;
f32 m506;
f32 m541;
f32 m491;
f32 m525;
f32 m560;
f32 m490;
f32 m524;
f32 m559;
f32 m492;
f32 m526;
f32 m561;
f32 m475;
f32 m509;
f32 m544;
f32 m474;
f32 m508;
f32 m543;
f32 m473;
f32 m507;
f32 m542;
f32 m465;
f32 m499;
f32 m534;
f32 m569;
f32 m576;
f32 m597;
f32 m580;
f32 m581;
f32 m570;
f32 m627;
f32 m628;
f32 m626;
u32 m324;
u32 m359;
u32 m395;
u32 m496;
u32 m530;
u32 m565;
u32 m666;
u32 m361;
u32 m398;
u32 m532;
u32 m568;
u32 m668;
u32 m703;
u32 m397;
u32 m567;
u32 m667;
u32 m702;
u32 m738;
f32 m657;
f32 m692;
f32 m728;
f32 m764;
f32 m646;
f32 m681;
f32 m717;
f32 m753;
f32 m636;
f32 m671;
f32 m707;
f32 m743;
u32 m807;
u32 m809;
u32 m844;
u32 m808;
u32 m843;
u32 m879;
f32 m801;
f32 m836;
f32 m872;
f32 m908;
f32 m942;
f32 m943;
f32 m944;
u32 m948;
u32 m982;
u32 m950;
u32 m984;
u32 m1019;
u32 m949;
u32 m983;
u32 m1018;
u32 m1054;
f32 m951;
f32 m986;
f32 m1022;
f32 m1058;
f32 m802;
f32 m837;
f32 m873;
f32 m909;
f32 m977;
f32 m1012;
f32 m1048;
f32 m1084;
f32 m1118;
f32 m803;
f32 m838;
f32 m874;
f32 m910;
f32 m978;
f32 m1013;
f32 m1049;
f32 m1085;
f32 m1119;
f32 m195;
f32 m1173;
f32 m186;
f32 m1164;
f32 m197;
f32 m1175;
f32 m189;
f32 m1167;
u64 m1198;
f32 m1179;
f32 m1204;
f32 m1205;
u32 m1200;
u32 m1227;
v4f m1240;
u32 m1226;
u32 m1262;
f32 m1257;
f32 m1293;
v4f m1276;
f32 m1255;
f32 m1291;
f32 m1275;
f32 m1232;
f32 m1268;
f32 m1252;
f32 m1288;
f32 m1278;
f32 m1233;
f32 m1269;
u32 m1263;
u32 m1299;
f32 m1258;
f32 m1294;
f32 m1300;
f32 m1308;
f32 m1307;
f32 m1311;
f32 m1326;
f32 m1301;
u32 m1396;
u32 m1431;
v4f m1374;
v4f m1407;
u32 m1298;
u32 m1395;
u32 m1430;
u32 m1467;
f32 m1394;
f32 m1427;
f32 m1464;
f32 m1501;
f32 m1373;
f32 m1406;
f32 m1443;
f32 m1480;
f32 m1393;
f32 m1426;
f32 m1463;
f32 m1500;
f32 m1340;
f32 m457;
f32 m1361;
f32 m1360;
if (!(t289 <= 0.0f)) {
goto tail58;
} else {
if (!(t282 <= 0.0f)) {
goto tail58;
} else {
if (!(t286 <= 0.0f)) {
goto tail58;
} else {
goto tail59;
}
}
}
tail58:;
{
At<f32>(frame, 0x0) = t251;
At<f32>(frame, 0x4) = t277;
if (!(t282 >= 0.0f)) {
goto tail60;
} else {
if (t286 >= 0.0f) {
if (!(t289 >= 0.0f)) {
goto tail60;
} else {
goto tail59;
}
} else {
goto tail60;
}
}
}
tail59:;
{
m239 = 0x0;
m238 = 0x2;
goto tail66;
}
tail60:;
{
f32 v99 = At<f32>(frame, 0x28);
f32 t290 = v99 - v87;
f32 t291 = v83 - v99;
f32 v100 = At<f32>(frame, 0x10);
f32 v101 = At<f32>(frame, 0x14);
f32 t292 = v100 - v88;
f32 v102 = At<f32>(frame, 0x18);
f32 v103 = At<f32>(frame, 0x1C);
f32 t293 = v103 - v89;
f32 t294 = v84 - v100;
f32 t295 = v86 - v103;
f32 t296 = -(t295 * t290);
f32 t297 = __builtin_elementwise_fma(t293, t291, t296);
f32 t298 = v102 - v99;
f32 v104 = At<f32>(frame, 0x2C);
f32 t299 = v101 - v100;
f32 t300 = v104 - v103;
f32 t301 = -(t294 * t293);
f32 t302 = __builtin_elementwise_fma(t292, t295, t301);
f32 t303 = -(t291 * t292);
f32 t304 = __builtin_elementwise_fma(t290, t294, t303);
f32 t305 = -(t297 * t293);
f32 t306 = __builtin_elementwise_fma(t292, t304, t305);
f32 t307 = -(t304 * t290);
f32 t308 = __builtin_elementwise_fma(t293, t302, t307);
f32 t309 = -(t302 * t292);
f32 t310 = __builtin_elementwise_fma(t290, t297, t309);
f32 t311 = -(t297 * t295);
f32 t312 = __builtin_elementwise_fma(t294, t304, t311);
f32 t313 = t281 * t308;
f32 t314 = __builtin_elementwise_fma(t306, t278, t313);
f32 t315 = -(t302 * t294);
f32 t316 = __builtin_elementwise_fma(t291, t297, t315);
f32 t317 = __builtin_elementwise_fma(t310, t283, t314);
f32 t318 = -(t304 * t291);
f32 t319 = __builtin_elementwise_fma(t295, t302, t318);
f32 t320 = t299 * t319;
f32 t321 = __builtin_elementwise_fma(t312, t298, t320);
f32 t322 = -(t304 * t227);
f32 t323 = __builtin_elementwise_fma(t228, t302, t322);
f32 t324 = __builtin_elementwise_fma(t316, t300, t321);
f32 t325 = -(t297 * t228);
f32 t326 = __builtin_elementwise_fma(t224, t304, t325);
f32 t327 = -(t302 * t224);
f32 t328 = __builtin_elementwise_fma(t227, t297, t327);
f32 v105 = At<f32>(frame, 0x20);
f32 v106 = At<f32>(frame, 0x24);
f32 t329 = v106 * t323;
f32 t330 = __builtin_elementwise_fma(t326, v105, t329);
f32 t331 = __builtin_elementwise_fma(t328, t244, t330);
if (!(t331 <= 0.0f)) {
m126 = t317;
m127 = t324;
m135 = t331;
m138 = v100;
m131 = t299;
m141 = t298;
m134 = t300;
m133 = v105;
goto tail61;
} else {
if (!(t317 <= 0.0f)) {
m126 = t317;
m127 = t324;
m135 = t331;
m138 = v100;
m131 = t299;
m141 = t298;
m134 = t300;
m133 = v105;
goto tail61;
} else {
if (!(t324 <= 0.0f)) {
m126 = t317;
m127 = t324;
m135 = t331;
m138 = v100;
m131 = t299;
m141 = t298;
m134 = t300;
m133 = v105;
goto tail61;
} else {
goto tail62;
}
}
}
}
tail61:;
{
if (!(m126 >= 0.0f)) {
m174 = m138;
m167 = m131;
m177 = m141;
m170 = m134;
m169 = m133;
goto tail63;
} else {
if (m127 >= 0.0f) {
if (!(m135 >= 0.0f)) {
m174 = m138;
m167 = m131;
m177 = m141;
m170 = m134;
m169 = m133;
goto tail63;
} else {
goto tail62;
}
} else {
m174 = m138;
m167 = m131;
m177 = m141;
m170 = m134;
m169 = m133;
goto tail63;
}
}
}
tail62:;
{
m239 = 0x1;
m238 = 0xFFFFFFFFFFFFFFFF;
goto tail66;
}
tail63:;
{
f32 v107 = At<f32>(frame, 0xC);
f32 t332 = v82 - m174;
f32 t333 = v86 - v85;
f32 v108 = At<f32>(frame, 0x28);
f32 t334 = v107 - v108;
f32 v109 = At<f32>(frame, 0x1C);
f32 t335 = v85 - v109;
f32 t336 = v83 - v107;
f32 t337 = v84 - v82;
f32 t338 = -(t337 * t335);
f32 t339 = __builtin_elementwise_fma(t332, t333, t338);
f32 t340 = -(t333 * t334);
f32 t341 = __builtin_elementwise_fma(t335, t336, t340);
f32 t342 = -(t336 * t332);
f32 t343 = __builtin_elementwise_fma(t334, t337, t342);
f32 t344 = -(t341 * t335);
f32 t345 = __builtin_elementwise_fma(t332, t343, t344);
f32 t346 = -(t343 * t334);
f32 t347 = __builtin_elementwise_fma(t335, t339, t346);
f32 t348 = -(t339 * t332);
f32 t349 = __builtin_elementwise_fma(t334, t341, t348);
f32 t350 = -(t341 * t333);
f32 t351 = __builtin_elementwise_fma(t337, t343, t350);
f32 t352 = -(t339 * t337);
f32 t353 = __builtin_elementwise_fma(t336, t341, t352);
f32 t354 = m167 * t347;
f32 t355 = __builtin_elementwise_fma(t345, m177, t354);
f32 v110 = At<f32>(frame, 0x8);
f32 t356 = __builtin_elementwise_fma(t349, m170, t355);
f32 t357 = -(t343 * t336);
f32 t358 = __builtin_elementwise_fma(t333, t339, t357);
f32 t359 = -(t339 * t234);
f32 t360 = __builtin_elementwise_fma(t233, t341, t359);
f32 t361 = v110 * t358;
f32 v111 = At<f32>(frame, 0x0);
f32 t362 = __builtin_elementwise_fma(t351, v111, t361);
f32 v112 = At<f32>(frame, 0x4);
f32 t363 = -(t343 * t233);
f32 t364 = __builtin_elementwise_fma(t237, t339, t363);
f32 t365 = __builtin_elementwise_fma(t353, v112, t362);
f32 t366 = -(t341 * t237);
f32 t367 = __builtin_elementwise_fma(t234, t343, t366);
f32 v113 = At<f32>(frame, 0x24);
f32 t368 = v113 * t364;
f32 t369 = __builtin_elementwise_fma(t367, m169, t368);
f32 t370 = __builtin_elementwise_fma(t360, t244, t369);
if (!(t370 <= 0.0f)) {
m192 = t356;
m193 = t365;
m194 = t370;
m195 = v110;
m186 = m167;
m197 = m177;
m189 = m170;
goto tail64;
} else {
if (!(t356 <= 0.0f)) {
m192 = t356;
m193 = t365;
m194 = t370;
m195 = v110;
m186 = m167;
m197 = m177;
m189 = m170;
goto tail64;
} else {
if (!(t365 <= 0.0f)) {
m192 = t356;
m193 = t365;
m194 = t370;
m195 = v110;
m186 = m167;
m197 = m177;
m189 = m170;
goto tail64;
} else {
goto tail65;
}
}
}
}
tail64:;
{
if (!(m192 >= 0.0f)) {
m1173 = m195;
m1164 = m186;
m1175 = m197;
m1167 = m189;
goto tail94;
} else {
if (m193 >= 0.0f) {
if (!(m194 >= 0.0f)) {
m1173 = m195;
m1164 = m186;
m1175 = m197;
m1167 = m189;
goto tail94;
} else {
goto tail65;
}
} else {
m1173 = m195;
m1164 = m186;
m1175 = m197;
m1167 = m189;
goto tail94;
}
}
}
tail65:;
{
m239 = 0x2;
m238 = 0xFFFFFFFFFFFFFFFF;
goto tail66;
}
tail66:;
{
u64 v114 = At<u64>(self, 0x30);
u64 v115 = At<u64>(self, 0x38);
u64 t371 = (u64)(m239 + m238);
self->mUnk40 = 0x3;
u64 t372 = (u64)(self) + (t371 << 4);
At<u64>((void*)t372, 0x0) = v114;
At<u64>((void*)t372, 0x8) = v115;
u64 v116 = (u64)(s32)self->mUnk84;
self->mUnk84 = (u32)(u64)((u64)v116 - 0x1);
if (!((u32)(u64)((u64)v116 - 0x1) == 0)) {
u64 t373 = (u64)((u8*)self + 0x44) + ((u64)((u64)v116 - 0x1) << 4);
u64 v117 = At<u64>((void*)t373, 0x0);
u64 v118 = At<u64>((void*)t373, 0x8);
u64 t374 = (u64)((u8*)self + 0x44) + (t371 << 4);
At<u64>((void*)t374, 0x0) = v117;
At<u64>((void*)t374, 0x8) = v118;
}
m261 = t371;
goto tail67;
}
tail67:;
{
u64 v119 = (u64)(s32)self->mUnkC8;
self->mUnkC8 = (u32)(u64)((u64)v119 - 0x1);
if (!((u32)(u64)((u64)v119 - 0x1) == 0)) {
u64 t375 = (u64)((u8*)self + 0x88) + ((u64)((u64)v119 - 0x1) << 4);
u64 v120 = At<u64>((void*)t375, 0x0);
u64 v121 = At<u64>((void*)t375, 0x8);
u64 t376 = (u64)((u8*)self + 0x88) + (m261 << 4);
At<u64>((void*)t376, 0x0) = v120;
At<u64>((void*)t376, 0x8) = v121;
}
goto tail68;
}
tail68:;
{
f32 v122 = At<f32>(self, 0x14);
f32 v123 = At<f32>(self, 0x18);
f32 v124 = At<f32>(self, 0x4);
f32 v125 = At<f32>(self, 0x8);
f32 t377 = v123 - v125;
f32 v126 = At<f32>(self, 0x24);
f32 v127 = At<f32>(self, 0x28);
f32 t378 = v125 - v127;
f32 t379 = v122 - v124;
f32 t380 = v124 - v126;
f32 t381 = t377 * t380;
f32 t382 = __builtin_elementwise_fma(-(t379), t378, t381);
u32 t383 = __builtin_bit_cast(u32, t382);
if ((u32)(0x7F800000u & (u32)~t383) == 0) {
goto tail93;
} else {
f32 v128 = At<f32>(self, 0x10);
f32 v129 = At<f32>(self, 0x0);
f32 t384 = v128 - v129;
f32 v130 = At<f32>(self, 0x20);
f32 t385 = v129 - v130;
f32 t386 = t384 * t378;
f32 t387 = __builtin_elementwise_fma(-(t377), t385, t386);
u32 t388 = __builtin_bit_cast(u32, t387);
if ((u32)(0x7F800000u & (u32)~t388) == 0) {
goto tail93;
} else {
f32 t389 = t379 * t385;
f32 t390 = __builtin_elementwise_fma(-(t384), t380, t389);
u32 t391 = __builtin_bit_cast(u32, t390);
if ((u32)(0x7F800000u & (u32)~t391) == 0) {
goto tail93;
} else {
f32 t392 = t387 * t387;
f32 t393 = __builtin_elementwise_fma(t382, t382, t392);
f32 t394 = __builtin_elementwise_fma(t390, t390, t393);
f32 v131 = At<f32>(G_71013BE960, 0);
if (!(t394 >= v131)) {
goto tail93;
} else {
f32 t395 = v127 - v123;
f32 t396 = v130 - v128;
f32 t397 = v126 - v122;
f32 t398 = -(t390 * t396);
f32 t399 = __builtin_elementwise_fma(t395, t382, t398);
f32 t400 = -(t387 * t395);
f32 v132 = self->mUnkCC;
f32 v133 = self->mUnkD0;
f32 t401 = __builtin_elementwise_fma(t397, t390, t400);
f32 t402 = -(t382 * t397);
f32 t403 = __builtin_elementwise_fma(t396, t387, t402);
f32 v134 = self->mUnkD4;
f32 t404 = v133 - v122;
f32 t405 = v132 - v128;
f32 t406 = v134 - v123;
f32 t407 = t399 * t404;
f32 t408 = __builtin_elementwise_fma(t401, t405, t407);
f32 t409 = __builtin_elementwise_fma(t403, t406, t408);
if (t409 > 0.0f) {
u32 v135 = self->mUnk40;
u32 t410 = (u32)(v135 - 0x1u);
self->mUnk40 = t410;
f32 m288;
f32 m287;
f32 m286;
if (v135 == 0x1u) {
m288 = v129;
m287 = v124;
m286 = v125;
} else {
u64 t411 = (u64)(self) + ((u64)(s32)t410 << 4);
u64 v136 = At<u64>((void*)t411, 0x0);
u64 v137 = At<u64>((void*)t411, 0x8);
f32 t412 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), 1);
f32 t413 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), 2);
At<u64>(self, 0x0) = v136;
At<u64>(self, 0x8) = v137;
m288 = __builtin_bit_cast(f32, (u32)v136);
m287 = t412;
m286 = t413;
}
m487 = m288;
m477 = v128;
m476 = m287;
m493 = v122;
m466 = m286;
m472 = v123;
m491 = t404;
m490 = t405;
m492 = t406;
m475 = v132;
m474 = v133;
m473 = v134;
m465 = v131;
m496 = v135;
goto tail74;
} else {
f32 t414 = -(t387);
f32 t415 = -(t390);
f32 t416 = -(t382);
f32 t417 = t378 * t414;
f32 t418 = __builtin_elementwise_fma(t380, t390, t417);
f32 t419 = t385 * t415;
f32 t420 = __builtin_elementwise_fma(t378, t382, t419);
f32 t421 = t380 * t416;
f32 t422 = __builtin_elementwise_fma(t385, t387, t421);
f32 t423 = v132 - v130;
f32 t424 = v133 - v126;
f32 t425 = v134 - v127;
f32 t426 = t420 * t424;
f32 t427 = __builtin_elementwise_fma(t418, t423, t426);
f32 t428 = __builtin_elementwise_fma(t422, t425, t427);
if (t428 > 0.0f) {
u32 v138 = self->mUnk40;
u32 t429 = (u32)(v138 - 0x1u);
self->mUnk40 = t429;
f32 m290;
f32 m291;
f32 m289;
if (v138 == 0x1u) {
m290 = v128;
m291 = v122;
m289 = v123;
} else {
u64 t430 = (u64)(self) + ((u64)(s32)t429 << 4);
u64 v139 = At<u64>((void*)t430, 0x0);
u64 v140 = At<u64>((void*)t430, 0x8);
f32 t431 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))), 1);
f32 t432 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))), 2);
At<u64>(self, 0x10) = v139;
At<u64>(self, 0x18) = v140;
m290 = __builtin_bit_cast(f32, (u32)v139);
m291 = t431;
m289 = t432;
}
m315 = v129;
m305 = m290;
m304 = v124;
m321 = m291;
m303 = v132;
m302 = v133;
m294 = v125;
m300 = m289;
m301 = v134;
m293 = v131;
m324 = v138;
goto tail69;
} else {
f32 t433 = t377 * t414;
f32 t434 = __builtin_elementwise_fma(t379, t390, t433);
f32 t435 = t384 * t415;
f32 t436 = __builtin_elementwise_fma(t377, t382, t435);
f32 t437 = t379 * t416;
f32 t438 = __builtin_elementwise_fma(t384, t387, t437);
f32 t439 = v132 - v129;
f32 t440 = v133 - v124;
f32 t441 = v134 - v125;
f32 t442 = t436 * t440;
f32 t443 = __builtin_elementwise_fma(t434, t439, t442);
f32 t444 = __builtin_elementwise_fma(t438, t441, t443);
if (t444 > 0.0f) {
u64 v141 = (u64)(s32)self->mUnk40;
self->mUnk40 = (u32)(u64)((u64)v141 - 0x1);
if (!((u32)(u64)((u64)v141 - 0x1) == 0)) {
u64 t445 = (u64)(self) + ((u64)((u64)v141 - 0x1) << 4);
u64 v142 = At<u64>((void*)t445, 0x0);
u64 v143 = At<u64>((void*)t445, 0x8);
At<u64>(self, 0x20) = v142;
At<u64>(self, 0x28) = v143;
}
goto tail0;
} else {
v4f t446 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t387, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t382, vdupq_n_f32(0), 0), 1);
v4f t447 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t390, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t448 = vcombine_f32(vget_low_f32(vmulq_f32(t446, t446)), vdup_n_f32(0));
v4f t449 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t447), 0), vreinterpretq_u64_f32(t446), 1));
v4f t450 = vcombine_f32(vget_low_f32(vmulq_f32(t447, t447)), vdup_n_f32(0));
v4f t451 = vcombine_f32(vget_low_f32(vaddq_f32(t450, t448)), vdup_n_f32(0));
v4f t452 = vcombine_f32(vpadd_f32(vget_low_f32(t451), vget_low_f32(t451)), vdup_n_f32(0));
v4f t453 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t452)), vdup_n_f32(0));
v4f t454 = vcombine_f32(vget_low_f32(vmulq_f32(t453, t453)), vdup_n_f32(0));
v4f t455 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t452, t454)), vdup_n_f32(0));
v4f t456 = vcombine_f32(vget_low_f32(vmulq_f32(t453, t455)), vdup_n_f32(0));
v4f t457 = vcombine_f32(vget_low_f32(vmulq_f32(t456, t456)), vdup_n_f32(0));
v4f t458 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t452, t457)), vdup_n_f32(0));
v4f t459 = vcombine_f32(vget_low_f32(vmulq_f32(t456, t458)), vdup_n_f32(0));
f32 v144 = At<f32>(G_71013BE654, 0);
v4f t460 = vmulxq_laneq_f32(t449, t459, 0);
f32 t461 = t424 * vgetq_lane_f32(t460, 1);
f32 t462 = __builtin_elementwise_fma(t423, vgetq_lane_f32(t460, 0), t461);
f32 t463 = __builtin_elementwise_fma(t425, vgetq_lane_f32(t460, 2), t462);
f32 t464 = __builtin_fabsf(t463);
if (t464 < v144) {
goto tail10;
}
if (!(t463 > 0.0f)) {
At<f32>(a1, 0x0) = t416;
At<f32>(a1, 0x4) = t414;
At<f32>(a1, 0x8) = t415;
} else {
At<f64>(a1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t446), 0);
At<f32>(a1, 0x8) = t390;
}
m2350 = 0x0;
m2351 = (u64)(u64)a1;
goto tail13;
}
}
}
}
}
}
}
}
tail69:;
{
u32 v145 = self->mUnk84;
u32 t465 = (u32)(v145 - 0x1u);
self->mUnk84 = t465;
if (!(v145 == 0x1u)) {
u64 t466 = (u64)((u64)(u64)self + ((u64)(s32)t465 << 4));
u64 v146 = At<u64>((void*)t466, 0x44);
u64 v147 = At<u64>((void*)t466, 0x4C);
At<u64>(self, 0x54) = v146;
At<u64>(self, 0x5C) = v147;
}
m350 = m315;
m340 = m305;
m339 = m304;
m356 = m321;
m338 = m303;
m337 = m302;
m329 = m294;
m335 = m300;
m336 = m301;
m328 = m293;
m359 = m324;
m361 = v145;
goto tail70;
}
tail70:;
{
u32 v148 = self->mUnkC8;
u32 t467 = (u32)(v148 - 0x1u);
self->mUnkC8 = t467;
if (!(v148 == 0x1u)) {
u64 t468 = (u64)((u64)(u64)self + ((u64)(s32)t467 << 4));
u64 v149 = At<u64>((void*)t468, 0x88);
u64 v150 = At<u64>((void*)t468, 0x90);
self->mUnk98 = v149;
self->mUnkA0 = v150;
}
m386 = m350;
m376 = m340;
m375 = m339;
m392 = m356;
m374 = m338;
m373 = m337;
m365 = m329;
m371 = m335;
m372 = m336;
m364 = m328;
m395 = m359;
m398 = m361;
m397 = v148;
goto tail71;
}
tail71:;
{
f32 t469 = m386 - m376;
f32 t470 = m375 - m392;
f32 t471 = m374 - m376;
f32 t472 = m373 - m392;
f32 v151 = At<f32>(G_71013BEEAC, 0);
f32 t473 = m365 - m371;
f32 t474 = m372 - m371;
f32 t475 = t472 * t470;
f32 t476 = __builtin_elementwise_fma(t469, t471, t475);
f32 t477 = __builtin_elementwise_fma(t473, t474, t476);
f32 t478 = __builtin_fabsf(t477);
if (t478 < v151) {
m942 = t471;
m943 = t472;
m944 = t474;
m948 = m395;
m950 = m398;
m949 = m397;
goto tail87;
} else {
if (t477 < 0.0f) {
m807 = m395;
m809 = m398;
m808 = m397;
m801 = t471;
m802 = t472;
m803 = t474;
goto tail83;
} else {
f32 t479 = m374 - m386;
f32 t480 = m373 - m375;
f32 t481 = m372 - m365;
f32 t482 = -(t470 * t480);
f32 t483 = __builtin_elementwise_fma(-(t469), t479, t482);
f32 t484 = __builtin_elementwise_fma(-(t473), t481, t483);
if (t484 < 0.0f) {
m666 = m395;
m668 = m398;
m667 = m397;
m657 = t479;
m646 = t480;
m636 = t481;
goto tail79;
} else {
u32 t485 = __builtin_bit_cast(u32, t469);
if ((u32)(0x7F800000u & (u32)~t485) == 0) {
m458 = t474;
m456 = t471;
m457 = t472;
goto tail73;
} else {
u32 t486 = __builtin_bit_cast(u32, t470);
if ((u32)(0x7F800000u & (u32)~t486) == 0) {
m458 = t474;
m456 = t471;
m457 = t472;
goto tail73;
} else {
u32 t487 = __builtin_bit_cast(u32, t473);
if ((u32)(0x7F800000u & (u32)~t487) == 0) {
m458 = t474;
m456 = t471;
m457 = t472;
goto tail73;
} else {
f32 t488 = t470 * t470;
f32 t489 = __builtin_elementwise_fma(t469, t469, t488);
f32 t490 = __builtin_elementwise_fma(t473, t473, t489);
if (!(t490 >= m364)) {
m458 = t474;
m456 = t471;
m457 = t472;
goto tail73;
} else {
v4f t491 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t470, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t469, vdupq_n_f32(0), 0), 1);
v4f t492 = vcombine_f32(vget_low_f32(vmulq_f32(t491, t491)), vdup_n_f32(0));
v4f t493 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t473, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t494 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t493), 0), vreinterpretq_u64_f32(t491), 1));
v4f t495 = vcombine_f32(vget_low_f32(vmulq_f32(t493, t493)), vdup_n_f32(0));
v4f t496 = vcombine_f32(vget_low_f32(vaddq_f32(t495, t492)), vdup_n_f32(0));
v4f t497 = vcombine_f32(vpadd_f32(vget_low_f32(t496), vget_low_f32(t496)), vdup_n_f32(0));
v4f t498 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t497)), vdup_n_f32(0));
v4f t499 = vcombine_f32(vget_low_f32(vmulq_f32(t498, t498)), vdup_n_f32(0));
v4f t500 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t497, t499)), vdup_n_f32(0));
v4f t501 = vcombine_f32(vget_low_f32(vmulq_f32(t498, t500)), vdup_n_f32(0));
v4f t502 = vcombine_f32(vget_low_f32(vmulq_f32(t501, t501)), vdup_n_f32(0));
v4f t503 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t497, t502)), vdup_n_f32(0));
v4f t504 = vcombine_f32(vget_low_f32(vmulq_f32(t501, t503)), vdup_n_f32(0));
v4f t505 = vmulxq_laneq_f32(t494, t504, 0);
f32 t506 = -(vgetq_lane_f32(t505, 0) * t472);
f32 t507 = vgetq_lane_f32(t505, 1);
f32 t508 = __builtin_elementwise_fma(t471, vgetq_lane_f32(t505, 1), t506);
f32 t509 = vgetq_lane_f32(t505, 2);
f32 t510 = -(t507 * t474);
f32 t511 = -(t509 * t471);
f32 t512 = __builtin_elementwise_fma(t472, vgetq_lane_f32(t505, 2), t510);
f32 t513 = __builtin_elementwise_fma(t474, vgetq_lane_f32(t505, 0), t511);
f32 v152 = At<f32>(G_71013BEE0C, 0);
f32 t514 = __builtin_fabsf(t512);
if (!(t514 < v152)) {
m399 = t513;
m414 = t473;
m413 = t470;
m410 = t508;
m412 = t469;
m400 = t512;
goto tail72;
} else {
f32 t515 = __builtin_fabsf(t513);
if (!(t515 < v152)) {
m399 = t513;
m414 = t473;
m413 = t470;
m410 = t508;
m412 = t469;
m400 = t512;
goto tail72;
} else {
f32 t516 = __builtin_fabsf(t508);
if (t516 < v152) {
goto tail10;
} else {
m399 = t513;
m414 = t473;
m413 = t470;
m410 = t508;
m412 = t469;
m400 = t512;
goto tail72;
}
}
}
}
}
}
}
}
}
}
}
tail72:;
{
f32 t517 = -(m399 * m414);
f32 t518 = __builtin_elementwise_fma(m413, m410, t517);
f32 t519 = -(m410 * m412);
f32 t520 = __builtin_elementwise_fma(m414, m400, t519);
At<f32>(a1, 0x0) = t518;
f32 t521 = -(m400 * m413);
At<f32>(a1, 0x4) = t520;
f32 t522 = __builtin_elementwise_fma(m412, m399, t521);
m2333 = t522;
goto tail12;
}
tail73:;
{
m2153 = m457;
m2157 = m456;
m2156 = m458;
goto tail3;
}
tail74:;
{
u32 v153 = self->mUnk84;
u32 t523 = (u32)(v153 - 0x1u);
self->mUnk84 = t523;
if (!(v153 == 0x1u)) {
u64 t524 = (u64)((u8*)self + 0x44) + ((u64)(s32)t523 << 4);
u64 v154 = At<u64>((void*)t524, 0x0);
u64 v155 = At<u64>((void*)t524, 0x8);
At<u64>(self, 0x44) = v154;
At<u64>(self, 0x4C) = v155;
}
m521 = m487;
m511 = m477;
m510 = m476;
m527 = m493;
m500 = m466;
m506 = m472;
m525 = m491;
m524 = m490;
m526 = m492;
m509 = m475;
m508 = m474;
m507 = m473;
m499 = m465;
m530 = m496;
m532 = v153;
goto tail75;
}
tail75:;
{
u32 v156 = self->mUnkC8;
u32 t525 = (u32)(v156 - 0x1u);
self->mUnkC8 = t525;
if (!(v156 == 0x1u)) {
u64 t526 = (u64)((u8*)self + 0x88) + ((u64)(s32)t525 << 4);
u64 v157 = At<u64>((void*)t526, 0x0);
u64 v158 = At<u64>((void*)t526, 0x8);
self->mUnk88 = v157;
self->mUnk90 = v158;
}
m556 = m521;
m546 = m511;
m545 = m510;
m562 = m527;
m535 = m500;
m541 = m506;
m560 = m525;
m559 = m524;
m561 = m526;
m544 = m509;
m543 = m508;
m542 = m507;
m534 = m499;
m565 = m530;
m568 = m532;
m567 = v156;
goto tail76;
}
tail76:;
{
f32 t527 = m556 - m546;
f32 t528 = m545 - m562;
f32 t529 = m535 - m541;
f32 v159 = At<f32>(G_71013BEEAC, 0);
f32 t530 = m560 * t528;
f32 t531 = __builtin_elementwise_fma(t527, m559, t530);
f32 t532 = __builtin_elementwise_fma(t529, m561, t531);
f32 t533 = __builtin_fabsf(t532);
if (t533 < v159) {
m942 = m559;
m943 = m560;
m944 = m561;
m948 = m565;
m950 = m568;
m949 = m567;
goto tail87;
} else {
if (t532 < 0.0f) {
m807 = m565;
m809 = m568;
m808 = m567;
m801 = m559;
m802 = m560;
m803 = m561;
goto tail83;
} else {
f32 t534 = m544 - m556;
f32 t535 = m543 - m545;
f32 t536 = m542 - m535;
f32 t537 = -(t528 * t535);
f32 t538 = __builtin_elementwise_fma(-(t527), t534, t537);
f32 t539 = __builtin_elementwise_fma(-(t529), t536, t538);
if (t539 < 0.0f) {
m666 = m565;
m668 = m568;
m667 = m567;
m657 = t534;
m646 = t535;
m636 = t536;
goto tail79;
} else {
u32 t540 = __builtin_bit_cast(u32, t527);
if ((u32)(0x7F800000u & (u32)~t540) == 0) {
m627 = m560;
m628 = m561;
m626 = m559;
goto tail78;
} else {
u32 t541 = __builtin_bit_cast(u32, t528);
if ((u32)(0x7F800000u & (u32)~t541) == 0) {
m627 = m560;
m628 = m561;
m626 = m559;
goto tail78;
} else {
u32 t542 = __builtin_bit_cast(u32, t529);
if ((u32)(0x7F800000u & (u32)~t542) == 0) {
m627 = m560;
m628 = m561;
m626 = m559;
goto tail78;
} else {
f32 t543 = t528 * t528;
f32 t544 = __builtin_elementwise_fma(t527, t527, t543);
f32 t545 = __builtin_elementwise_fma(t529, t529, t544);
if (!(t545 >= m534)) {
m627 = m560;
m628 = m561;
m626 = m559;
goto tail78;
} else {
v4f t546 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t528, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t527, vdupq_n_f32(0), 0), 1);
v4f t547 = vcombine_f32(vget_low_f32(vmulq_f32(t546, t546)), vdup_n_f32(0));
v4f t548 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t529, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t549 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t548), 0), vreinterpretq_u64_f32(t546), 1));
v4f t550 = vcombine_f32(vget_low_f32(vmulq_f32(t548, t548)), vdup_n_f32(0));
v4f t551 = vcombine_f32(vget_low_f32(vaddq_f32(t550, t547)), vdup_n_f32(0));
v4f t552 = vcombine_f32(vpadd_f32(vget_low_f32(t551), vget_low_f32(t551)), vdup_n_f32(0));
v4f t553 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t552)), vdup_n_f32(0));
v4f t554 = vcombine_f32(vget_low_f32(vmulq_f32(t553, t553)), vdup_n_f32(0));
v4f t555 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t552, t554)), vdup_n_f32(0));
v4f t556 = vcombine_f32(vget_low_f32(vmulq_f32(t553, t555)), vdup_n_f32(0));
v4f t557 = vcombine_f32(vget_low_f32(vmulq_f32(t556, t556)), vdup_n_f32(0));
v4f t558 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t552, t557)), vdup_n_f32(0));
v4f t559 = vcombine_f32(vget_low_f32(vmulq_f32(t556, t558)), vdup_n_f32(0));
v4f t560 = vmulxq_laneq_f32(t549, t559, 0);
f32 t561 = -(vgetq_lane_f32(t560, 0) * m560);
f32 t562 = vgetq_lane_f32(t560, 1);
f32 t563 = __builtin_elementwise_fma(m559, vgetq_lane_f32(t560, 1), t561);
f32 t564 = vgetq_lane_f32(t560, 2);
f32 t565 = -(t562 * m561);
f32 t566 = -(t564 * m559);
f32 t567 = __builtin_elementwise_fma(m560, vgetq_lane_f32(t560, 2), t565);
f32 t568 = __builtin_elementwise_fma(m561, vgetq_lane_f32(t560, 0), t566);
f32 v160 = At<f32>(G_71013BEE0C, 0);
f32 t569 = __builtin_fabsf(t567);
if (!(t569 < v160)) {
m569 = t568;
m576 = t529;
m597 = t528;
m580 = t563;
m581 = t527;
m570 = t567;
goto tail77;
} else {
f32 t570 = __builtin_fabsf(t568);
if (!(t570 < v160)) {
m569 = t568;
m576 = t529;
m597 = t528;
m580 = t563;
m581 = t527;
m570 = t567;
goto tail77;
} else {
f32 t571 = __builtin_fabsf(t563);
if (t571 < v160) {
goto tail10;
} else {
m569 = t568;
m576 = t529;
m597 = t528;
m580 = t563;
m581 = t527;
m570 = t567;
goto tail77;
}
}
}
}
}
}
}
}
}
}
}
tail77:;
{
f32 t572 = -(m569 * m576);
f32 t573 = __builtin_elementwise_fma(m597, m580, t572);
f32 t574 = -(m580 * m581);
f32 t575 = __builtin_elementwise_fma(m576, m570, t574);
f32 t576 = -(m570 * m597);
m1721 = t573;
m1711 = m581;
m1698 = m569;
m1724 = t576;
m1710 = t575;
goto tail48;
}
tail78:;
{
m2315 = m626;
m2329 = m627;
m2330 = m628;
goto tail11;
}
tail79:;
{
u32 t577 = (u32)(m666 - 0x2u);
self->mUnk40 = t577;
if (!(m666 == 0x2u)) {
u64 t578 = (u64)(self) + ((u64)(s32)t577 << 4);
u64 v161 = At<u64>((void*)t578, 0x0);
u64 v162 = At<u64>((void*)t578, 0x8);
At<u64>(self, 0x10) = v161;
At<u64>(self, 0x18) = v162;
}
m703 = m668;
m702 = m667;
m692 = m657;
m681 = m646;
m671 = m636;
goto tail80;
}
tail80:;
{
u32 t579 = (u32)(m703 - 0x2u);
self->mUnk84 = t579;
if (!(m703 == 0x2u)) {
u64 t580 = (u64)((u64)(u64)self + ((u64)(s32)t579 << 4));
u64 v163 = At<u64>((void*)t580, 0x44);
u64 v164 = At<u64>((void*)t580, 0x4C);
At<u64>(self, 0x54) = v163;
At<u64>(self, 0x5C) = v164;
}
m738 = m702;
m728 = m692;
m717 = m681;
m707 = m671;
goto tail81;
}
tail81:;
{
u32 t581 = (u32)(m738 - 0x2u);
self->mUnkC8 = t581;
if (!(m738 == 0x2u)) {
u64 t582 = (u64)((u64)(u64)self + ((u64)(s32)t581 << 4));
u64 v165 = At<u64>((void*)t582, 0x88);
u64 v166 = At<u64>((void*)t582, 0x90);
self->mUnk98 = v165;
self->mUnkA0 = v166;
}
m764 = m728;
m753 = m717;
m743 = m707;
goto tail82;
}
tail82:;
{
At<f32>(a1, 0x0) = m764;
At<f32>(a1, 0x4) = m753;
At<f32>(a1, 0x8) = m743;
m2350 = 0x0;
m2351 = (u64)(u64)a1;
goto tail13;
}
tail83:;
{
u32 t583 = (u32)(m807 - 0x2u);
self->mUnk40 = t583;
if (!(m807 == 0x2u)) {
u64 t584 = (u64)(self) + ((u64)(s32)t583 << 4);
u64 v167 = At<u64>((void*)t584, 0x0);
u64 v168 = At<u64>((void*)t584, 0x8);
At<u64>(self, 0x0) = v167;
At<u64>(self, 0x8) = v168;
}
m844 = m809;
m843 = m808;
m836 = m801;
m837 = m802;
m838 = m803;
goto tail84;
}
tail84:;
{
u32 t585 = (u32)(m844 - 0x2u);
self->mUnk84 = t585;
if (!(m844 == 0x2u)) {
u64 t586 = (u64)((u8*)self + 0x44) + ((u64)(s32)t585 << 4);
u64 v169 = At<u64>((void*)t586, 0x0);
u64 v170 = At<u64>((void*)t586, 0x8);
At<u64>(self, 0x44) = v169;
At<u64>(self, 0x4C) = v170;
}
m879 = m843;
m872 = m836;
m873 = m837;
m874 = m838;
goto tail85;
}
tail85:;
{
u32 t587 = (u32)(m879 - 0x2u);
self->mUnkC8 = t587;
if (!(m879 == 0x2u)) {
u64 t588 = (u64)((u8*)self + 0x88) + ((u64)(s32)t587 << 4);
u64 v171 = At<u64>((void*)t588, 0x0);
u64 v172 = At<u64>((void*)t588, 0x8);
self->mUnk88 = v171;
self->mUnk90 = v172;
}
m908 = m872;
m909 = m873;
m910 = m874;
goto tail86;
}
tail86:;
{
At<f32>(a1, 0x0) = m908;
m1118 = m909;
m1119 = m910;
goto tail92;
}
tail87:;
{
f32 t589 = __builtin_fabsf(m942);
f32 v173 = At<f32>(G_71013BE654, 0);
if (!(t589 < v173)) {
m982 = m948;
m984 = m950;
m983 = m949;
m951 = m942;
m977 = m943;
m978 = m944;
goto tail88;
} else {
f32 t590 = __builtin_fabsf(m943);
if (!(t590 < v173)) {
m982 = m948;
m984 = m950;
m983 = m949;
m951 = m942;
m977 = m943;
m978 = m944;
goto tail88;
} else {
f32 t591 = __builtin_fabsf(m944);
if (t591 < v173) {
goto tail10;
} else {
m982 = m948;
m984 = m950;
m983 = m949;
m951 = m942;
m977 = m943;
m978 = m944;
goto tail88;
}
}
}
}
tail88:;
{
u32 t592 = (u32)(m982 - 0x2u);
self->mUnk40 = t592;
if (!(m982 == 0x2u)) {
u64 t593 = (u64)(self) + ((u64)(s32)t592 << 4);
u64 v174 = At<u64>((void*)t593, 0x0);
u64 v175 = At<u64>((void*)t593, 0x8);
At<u64>(self, 0x0) = v174;
At<u64>(self, 0x8) = v175;
}
m1019 = m984;
m1018 = m983;
m986 = m951;
m1012 = m977;
m1013 = m978;
goto tail89;
}
tail89:;
{
u32 t594 = (u32)(m1019 - 0x2u);
self->mUnk84 = t594;
if (!(m1019 == 0x2u)) {
u64 t595 = (u64)((u8*)self + 0x44) + ((u64)(s32)t594 << 4);
u64 v176 = At<u64>((void*)t595, 0x0);
u64 v177 = At<u64>((void*)t595, 0x8);
At<u64>(self, 0x44) = v176;
At<u64>(self, 0x4C) = v177;
}
m1054 = m1018;
m1022 = m986;
m1048 = m1012;
m1049 = m1013;
goto tail90;
}
tail90:;
{
u32 t596 = (u32)(m1054 - 0x2u);
self->mUnkC8 = t596;
if (!(m1054 == 0x2u)) {
u64 t597 = (u64)((u8*)self + 0x88) + ((u64)(s32)t596 << 4);
u64 v178 = At<u64>((void*)t597, 0x0);
u64 v179 = At<u64>((void*)t597, 0x8);
self->mUnk88 = v178;
self->mUnk90 = v179;
}
m1058 = m1022;
m1084 = m1048;
m1085 = m1049;
goto tail91;
}
tail91:;
{
At<f32>(a1, 0x0) = m1058;
m1118 = m1084;
m1119 = m1085;
goto tail92;
}
tail92:;
{
At<f32>(a1, 0x4) = m1118;
At<f32>(a1, 0x8) = m1119;
m2350 = 0x0;
m2351 = (u64)(u64)a1;
goto tail13;
}
tail93:;
{
u64 v180 = (u64)(s32)self->mUnk40;
self->mUnk40 = (u32)(u64)((u64)v180 - 0x1);
if (!((u32)(u64)((u64)v180 - 0x1) == 0)) {
u64 t598 = (u64)(self) + ((u64)((u64)v180 - 0x1) << 4);
u64 v181 = At<u64>((void*)t598, 0x0);
u64 v182 = At<u64>((void*)t598, 0x8);
m2191 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v181), vcreate_u64(v182)));
goto tail5;
}
goto tail6;
}
tail94:;
{
f32 v183 = At<f32>(frame, 0x0);
f32 v184 = At<f32>(frame, 0x4);
f32 t599 = m1173 * m1173;
self->mUnk40 = 0x3;
f32 t600 = __builtin_elementwise_fma(v183, v183, t599);
f32 t601 = t281 * t281;
f32 t602 = __builtin_elementwise_fma(t278, t278, t601);
f32 v185 = At<f32>(frame, 0x14);
f32 t603 = __builtin_elementwise_fma(v184, v184, t600);
f32 t604 = __builtin_elementwise_fma(t283, t283, t602);
f32 t605 = m1164 * m1164;
f32 t606 = __builtin_elementwise_fma(m1175, m1175, t605);
f32 t607 = __builtin_elementwise_fma(m1167, m1167, t606);
f32 t608 = (t604 > t603) ? t604 : t603;
u32 t609 = (u32)((t604 > t603) ? 1 : 0);
u64 v186 = At<u64>(self, 0x30);
u64 v187 = At<u64>(self, 0x38);
u64 t610 = (u64)((t607 > t608) ? 0x2ull : (u64)t609);
u32 v188 = self->mUnk84;
u32 t611 = (u32)(v188 - 0x1u);
self->mUnk84 = t611;
u64 t612 = (u64)(self) + (t610 << 4);
At<u64>((void*)t612, 0x0) = v186;
At<u64>((void*)t612, 0x8) = v187;
if (!(v188 == 0x1u)) {
u64 t613 = (u64)((u8*)self + 0x44) + ((u64)(s32)t611 << 4);
u64 v189 = At<u64>((void*)t613, 0x0);
u64 v190 = At<u64>((void*)t613, 0x8);
u64 t614 = (u64)((u8*)self + 0x44) + (t610 << 4);
At<u64>((void*)t614, 0x0) = v189;
At<u64>((void*)t614, 0x8) = v190;
}
m1198 = t610;
m1179 = v185;
m1200 = v188;
goto tail95;
}
tail95:;
{
u32 v191 = self->mUnkC8;
u32 t615 = (u32)(v191 - 0x1u);
f32 v192 = At<f32>(frame, 0x2C);
self->mUnkC8 = t615;
if (!(v191 == 0x1u)) {
u64 t616 = (u64)((u8*)self + 0x88) + ((u64)(s32)t615 << 4);
u64 v193 = At<u64>((void*)t616, 0x0);
u64 v194 = At<u64>((void*)t616, 0x8);
u64 t617 = (u64)((u8*)self + 0x88) + (m1198 << 4);
At<u64>((void*)t617, 0x0) = v193;
At<u64>((void*)t617, 0x8) = v194;
}
m1204 = m1179;
m1205 = v192;
m1227 = m1200;
m1226 = v191;
goto tail96;
}
tail96:;
{
f32 v195 = At<f32>(self, 0x14);
f32 v196 = At<f32>(self, 0x18);
f32 v197 = At<f32>(self, 0x4);
f32 v198 = At<f32>(self, 0x8);
f32 t618 = v196 - v198;
f32 v199 = At<f32>(self, 0x24);
f32 v200 = At<f32>(self, 0x28);
f32 t619 = v198 - v200;
f32 t620 = v195 - v197;
f32 t621 = v197 - v199;
f32 t622 = t618 * t621;
f32 t623 = __builtin_elementwise_fma(-(t620), t619, t622);
u32 t624 = __builtin_bit_cast(u32, t623);
if ((u32)(0x7F800000u & (u32)~t624) == 0) {
m1976 = m1227;
m1975 = m1226;
goto tail55;
} else {
f32 v201 = At<f32>(self, 0x10);
f32 v202 = At<f32>(self, 0x0);
f32 t625 = v201 - v202;
f32 v203 = At<f32>(self, 0x20);
f32 t626 = v202 - v203;
f32 t627 = t625 * t619;
f32 t628 = __builtin_elementwise_fma(-(t618), t626, t627);
u32 t629 = __builtin_bit_cast(u32, t628);
if ((u32)(0x7F800000u & (u32)~t629) == 0) {
m1976 = m1227;
m1975 = m1226;
goto tail55;
} else {
f32 t630 = t620 * t626;
f32 t631 = __builtin_elementwise_fma(-(t625), t621, t630);
u32 t632 = __builtin_bit_cast(u32, t631);
if ((u32)(0x7F800000u & (u32)~t632) == 0) {
m1976 = m1227;
m1975 = m1226;
goto tail55;
} else {
f32 t633 = t628 * t628;
f32 t634 = __builtin_elementwise_fma(t623, t623, t633);
f32 v204 = At<f32>(G_71013BE960, 0);
f32 t635 = __builtin_elementwise_fma(t631, t631, t634);
if (!(t635 >= v204)) {
m1976 = m1227;
m1975 = m1226;
goto tail55;
} else {
f32 t636 = v200 - v196;
f32 t637 = v199 - v195;
f32 v205 = At<f32>(frame, 0x18);
f32 t638 = v203 - v201;
f32 t639 = m1204 - v195;
f32 t640 = m1205 - v196;
f32 t641 = -(t628 * t636);
f32 t642 = __builtin_elementwise_fma(t637, t631, t641);
f32 t643 = -(t631 * t638);
f32 t644 = __builtin_elementwise_fma(t636, t623, t643);
f32 t645 = -(t623 * t637);
f32 t646 = __builtin_elementwise_fma(t638, t628, t645);
f32 t647 = v205 - v201;
f32 t648 = t639 * t644;
f32 t649 = __builtin_elementwise_fma(t642, t647, t648);
f32 t650 = __builtin_elementwise_fma(t646, t640, t649);
if (t650 > 0.0f) {
m1976 = m1227;
m1975 = m1226;
goto tail55;
} else {
f32 t651 = -(t628);
f32 t652 = -(t631);
f32 t653 = -(t623);
f32 t654 = t619 * t651;
f32 t655 = __builtin_elementwise_fma(t621, t631, t654);
f32 t656 = t626 * t652;
f32 t657 = __builtin_elementwise_fma(t619, t623, t656);
f32 t658 = t621 * t653;
f32 t659 = __builtin_elementwise_fma(t626, t628, t658);
f32 t660 = v205 - v203;
f32 t661 = m1204 - v199;
f32 t662 = m1205 - v200;
f32 t663 = t661 * t657;
f32 t664 = __builtin_elementwise_fma(t655, t660, t663);
f32 t665 = __builtin_elementwise_fma(t659, t662, t664);
if (t665 > 0.0f) {
u64 v206 = At<u64>(self, 0x20);
u64 v207 = At<u64>(self, 0x28);
self->mUnk40 = 0x2;
u32 t666 = (u32)(m1227 - 0x2u);
self->mUnk84 = t666;
At<u64>(self, 0x10) = v206;
At<u64>(self, 0x18) = v207;
if (!(m1227 == 0x2u)) {
u64 t667 = (u64)((u64)(u64)self + ((u64)(s32)t666 << 4));
u64 v208 = At<u64>((void*)t667, 0x44);
u64 v209 = At<u64>((void*)t667, 0x4C);
At<u64>(self, 0x54) = v208;
At<u64>(self, 0x5C) = v209;
}
m1240 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v206), vcreate_u64(v207)));
m1262 = m1226;
m1257 = v202;
m1255 = v197;
m1232 = m1204;
m1252 = v198;
m1233 = m1205;
m1263 = m1227;
m1258 = v204;
goto tail97;
} else {
f32 t668 = t618 * t651;
f32 t669 = __builtin_elementwise_fma(t620, t631, t668);
f32 t670 = t625 * t652;
f32 t671 = __builtin_elementwise_fma(t618, t623, t670);
f32 t672 = t620 * t653;
f32 t673 = __builtin_elementwise_fma(t625, t628, t672);
f32 t674 = v205 - v202;
f32 t675 = m1204 - v197;
f32 t676 = m1205 - v198;
f32 t677 = t675 * t671;
f32 t678 = __builtin_elementwise_fma(t669, t674, t677);
f32 t679 = __builtin_elementwise_fma(t673, t676, t678);
if (t679 > 0.0f) {
m1766 = m1227;
m1765 = m1226;
goto tail49;
} else {
v4f t680 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t628, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t623, vdupq_n_f32(0), 0), 1);
v4f t681 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t631, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t682 = vcombine_f32(vget_low_f32(vmulq_f32(t680, t680)), vdup_n_f32(0));
v4f t683 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t681), 0), vreinterpretq_u64_f32(t680), 1));
v4f t684 = vcombine_f32(vget_low_f32(vmulq_f32(t681, t681)), vdup_n_f32(0));
v4f t685 = vcombine_f32(vget_low_f32(vaddq_f32(t684, t682)), vdup_n_f32(0));
v4f t686 = vcombine_f32(vpadd_f32(vget_low_f32(t685), vget_low_f32(t685)), vdup_n_f32(0));
v4f t687 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t686)), vdup_n_f32(0));
v4f t688 = vcombine_f32(vget_low_f32(vmulq_f32(t687, t687)), vdup_n_f32(0));
v4f t689 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t686, t688)), vdup_n_f32(0));
v4f t690 = vcombine_f32(vget_low_f32(vmulq_f32(t687, t689)), vdup_n_f32(0));
v4f t691 = vcombine_f32(vget_low_f32(vmulq_f32(t690, t690)), vdup_n_f32(0));
v4f t692 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t686, t691)), vdup_n_f32(0));
v4f t693 = vcombine_f32(vget_low_f32(vmulq_f32(t690, t692)), vdup_n_f32(0));
f32 v210 = At<f32>(G_71013BE654, 0);
v4f t694 = vmulxq_laneq_f32(t683, t693, 0);
f32 t695 = t661 * vgetq_lane_f32(t694, 1);
f32 t696 = __builtin_elementwise_fma(t660, vgetq_lane_f32(t694, 0), t695);
f32 t697 = __builtin_elementwise_fma(t662, vgetq_lane_f32(t694, 2), t696);
f32 t698 = __builtin_fabsf(t697);
if (t698 < v210) {
goto tail10;
}
if (!(t697 > 0.0f)) {
At<f32>(a1, 0x0) = t653;
At<f32>(a1, 0x4) = t651;
At<f32>(a1, 0x8) = t652;
} else {
At<f64>(a1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t680), 0);
At<f32>(a1, 0x8) = t631;
}
m2350 = 0x0;
m2351 = (u64)(u64)a1;
goto tail13;
}
}
}
}
}
}
}
}
tail97:;
{
f32 t699 = vgetq_lane_f32(m1240, 1);
u32 t700 = (u32)(m1262 - 0x2u);
f32 t701 = vgetq_lane_f32(m1240, 2);
self->mUnkC8 = t700;
if (!(m1262 == 0x2u)) {
u64 t702 = (u64)((u64)(u64)self + ((u64)(s32)t700 << 4));
u64 v211 = At<u64>((void*)t702, 0x88);
u64 v212 = At<u64>((void*)t702, 0x90);
self->mUnk98 = v211;
self->mUnkA0 = v212;
}
m1293 = m1257;
m1276 = m1240;
m1291 = m1255;
m1275 = t699;
m1268 = m1232;
m1288 = m1252;
m1278 = t701;
m1269 = m1233;
m1299 = m1263;
m1294 = m1258;
m1298 = m1262;
goto tail98;
}
tail98:;
{
f32 v213 = At<f32>(frame, 0x18);
f32 t703 = m1293 - vgetq_lane_f32(m1276, 0);
f32 t704 = m1291 - m1275;
f32 t705 = m1268 - m1275;
f32 t706 = m1288 - m1278;
f32 t707 = m1269 - m1278;
f32 v214 = At<f32>(G_71013BEEAC, 0);
f32 t708 = v213 - vgetq_lane_f32(m1276, 0);
f32 t709 = t705 * t704;
f32 t710 = __builtin_elementwise_fma(t703, t708, t709);
f32 t711 = __builtin_elementwise_fma(t706, t707, t710);
f32 t712 = __builtin_fabsf(t711);
if (!(t712 < v214)) {
if (t711 < 0.0f) {
self->mUnk40 = 0x1;
m1431 = m1299;
m1407 = m1276;
m1430 = m1298;
m1427 = t708;
m1406 = t705;
m1426 = t707;
goto tail102;
} else {
f32 v216 = At<f32>(frame, 0x18);
f32 t716 = m1269 - m1288;
f32 t717 = v216 - m1293;
f32 t718 = m1268 - m1291;
f32 t719 = -(t704 * t718);
f32 t720 = __builtin_elementwise_fma(-(t703), t717, t719);
f32 t721 = __builtin_elementwise_fma(-(t706), t716, t720);
if (t721 < 0.0f) {
u32 t722 = (u32)(m1299 - 0x3u);
self->mUnk40 = 0x1;
self->mUnk84 = t722;
At<u64>(self, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m1276), 0);
At<u64>(self, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m1276), 1);
if (m1299 != 0x3u) {
m1870 = t722;
m1869 = m1298;
m1838 = t717;
m1837 = t718;
m1849 = t716;
goto tail52;
}
m1903 = m1298;
m1872 = t717;
m1871 = t718;
m1883 = t716;
goto tail53;
} else {
u32 t723 = __builtin_bit_cast(u32, t703);
if ((u32)(0x7F800000u & (u32)~t723) == 0) {
m1340 = t705;
m1361 = t708;
m1360 = t707;
goto tail100;
} else {
u32 t724 = __builtin_bit_cast(u32, t704);
if ((u32)(0x7F800000u & (u32)~t724) == 0) {
m1340 = t705;
m1361 = t708;
m1360 = t707;
goto tail100;
} else {
u32 t725 = __builtin_bit_cast(u32, t706);
if ((u32)(0x7F800000u & (u32)~t725) == 0) {
m1340 = t705;
m1361 = t708;
m1360 = t707;
goto tail100;
} else {
f32 t726 = t704 * t704;
f32 t727 = __builtin_elementwise_fma(t703, t703, t726);
f32 t728 = __builtin_elementwise_fma(t706, t706, t727);
if (!(t728 >= m1294)) {
m1340 = t705;
m1361 = t708;
m1360 = t707;
goto tail100;
} else {
v4f t729 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t704, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t703, vdupq_n_f32(0), 0), 1);
v4f t730 = vcombine_f32(vget_low_f32(vmulq_f32(t729, t729)), vdup_n_f32(0));
v4f t731 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t706, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t732 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t731), 0), vreinterpretq_u64_f32(t729), 1));
v4f t733 = vcombine_f32(vget_low_f32(vmulq_f32(t731, t731)), vdup_n_f32(0));
v4f t734 = vcombine_f32(vget_low_f32(vaddq_f32(t733, t730)), vdup_n_f32(0));
v4f t735 = vcombine_f32(vpadd_f32(vget_low_f32(t734), vget_low_f32(t734)), vdup_n_f32(0));
v4f t736 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t735)), vdup_n_f32(0));
v4f t737 = vcombine_f32(vget_low_f32(vmulq_f32(t736, t736)), vdup_n_f32(0));
v4f t738 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t735, t737)), vdup_n_f32(0));
v4f t739 = vcombine_f32(vget_low_f32(vmulq_f32(t736, t738)), vdup_n_f32(0));
v4f t740 = vcombine_f32(vget_low_f32(vmulq_f32(t739, t739)), vdup_n_f32(0));
v4f t741 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t735, t740)), vdup_n_f32(0));
v4f t742 = vcombine_f32(vget_low_f32(vmulq_f32(t739, t741)), vdup_n_f32(0));
v4f t743 = vmulxq_laneq_f32(t732, t742, 0);
f32 t744 = -(vgetq_lane_f32(t743, 0) * t705);
f32 t745 = vgetq_lane_f32(t743, 1);
f32 t746 = __builtin_elementwise_fma(t708, vgetq_lane_f32(t743, 1), t744);
f32 t747 = vgetq_lane_f32(t743, 2);
f32 t748 = -(t745 * t707);
f32 t749 = -(t747 * t708);
f32 t750 = __builtin_elementwise_fma(t705, vgetq_lane_f32(t743, 2), t748);
f32 t751 = __builtin_elementwise_fma(t707, vgetq_lane_f32(t743, 0), t749);
f32 v217 = At<f32>(G_71013BEE0C, 0);
f32 t752 = __builtin_fabsf(t750);
if (!(t752 < v217)) {
m1300 = t751;
m1308 = t706;
m1307 = t704;
m1311 = t746;
m1326 = t703;
m1301 = t750;
goto tail99;
} else {
f32 t753 = __builtin_fabsf(t751);
if (!(t753 < v217)) {
m1300 = t751;
m1308 = t706;
m1307 = t704;
m1311 = t746;
m1326 = t703;
m1301 = t750;
goto tail99;
} else {
f32 t754 = __builtin_fabsf(t746);
if (t754 < v217) {
goto tail10;
} else {
m1300 = t751;
m1308 = t706;
m1307 = t704;
m1311 = t746;
m1326 = t703;
m1301 = t750;
goto tail99;
}
}
}
}
}
}
}
}
}
}
f32 t713 = __builtin_fabsf(t708);
f32 v215 = At<f32>(G_71013BE654, 0);
if (!(t713 < v215)) {
m1396 = m1299;
m1374 = m1276;
m1395 = m1298;
m1394 = t708;
m1373 = t705;
m1393 = t707;
goto tail101;
}
f32 t714 = __builtin_fabsf(t705);
if (!(t714 < v215)) {
m1396 = m1299;
m1374 = m1276;
m1395 = m1298;
m1394 = t708;
m1373 = t705;
m1393 = t707;
goto tail101;
}
f32 t715 = __builtin_fabsf(t707);
if (!(t715 < v215)) {
m1396 = m1299;
m1374 = m1276;
m1395 = m1298;
m1394 = t708;
m1373 = t705;
m1393 = t707;
goto tail101;
}
m2350 = 0x1;
m2351 = (u64)(u64)a1;
goto tail13;
}
tail99:;
{
f32 t755 = -(m1300 * m1308);
f32 t756 = __builtin_elementwise_fma(m1307, m1311, t755);
f32 t757 = -(m1311 * m1326);
f32 t758 = __builtin_elementwise_fma(m1308, m1301, t757);
At<f32>(a1, 0x0) = t756;
At<f32>(a1, 0x4) = t758;
f32 t759 = -(m1301 * m1307);
f32 t760 = __builtin_elementwise_fma(m1326, m1300, t759);
m2333 = t760;
goto tail12;
}
tail100:;
{
m1813 = m1340;
m1834 = m1361;
m1833 = m1360;
goto tail51;
}
tail101:;
{
self->mUnk40 = 0x1;
m1431 = m1396;
m1407 = m1374;
m1430 = m1395;
m1427 = m1394;
m1406 = m1373;
m1426 = m1393;
goto tail102;
}
tail102:;
{
u32 t761 = (u32)(m1431 - 0x3u);
self->mUnk84 = t761;
At<u64>(self, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m1407), 0);
At<u64>(self, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m1407), 1);
if (!(m1431 == 0x3u)) {
u64 t762 = (u64)((u8*)self + 0x44) + ((u64)(s32)t761 << 4);
u64 v218 = At<u64>((void*)t762, 0x0);
u64 v219 = At<u64>((void*)t762, 0x8);
At<u64>(self, 0x44) = v218;
At<u64>(self, 0x4C) = v219;
}
m1467 = m1430;
m1464 = m1427;
m1443 = m1406;
m1463 = m1426;
goto tail103;
}
tail103:;
{
u32 t763 = (u32)(m1467 - 0x3u);
self->mUnkC8 = t763;
if (!(m1467 == 0x3u)) {
u64 t764 = (u64)((u8*)self + 0x88) + ((u64)(s32)t763 << 4);
u64 v220 = At<u64>((void*)t764, 0x0);
u64 v221 = At<u64>((void*)t764, 0x8);
self->mUnk88 = v220;
self->mUnk90 = v221;
}
m1501 = m1464;
m1480 = m1443;
m1500 = m1463;
goto tail104;
}
tail104:;
{
At<f32>(a1, 0x0) = m1501;
At<f32>(a1, 0x4) = m1480;
At<f32>(a1, 0x8) = m1500;
m2350 = 0x0;
m2351 = (u64)(u64)a1;
goto tail13;
}
} else {
f32 t765 = (t242 >= 0.0f) ? 1.0f : -1.0f;
f32 t766 = -(t765 * t230);
f32 t767 = -(t765 * t232);
f32 t768 = -(t765 * t236);
f32 t769 = t239 * t767;
f32 t770 = __builtin_elementwise_fma(t766, t238, t769);
f32 t771 = __builtin_elementwise_fma(t768, t244, t770);
u32 m1697;
u32 m1696;
f32 m1668;
f32 m1667;
f32 m1676;
if (!(t771 > 0.0f)) {
f32 t772 = -(t234 * t228);
f32 t773 = __builtin_elementwise_fma(t224, t237, t772);
f32 t774 = -(t237 * t227);
f32 t775 = __builtin_elementwise_fma(t228, t233, t774);
f32 t776 = -(t233 * t224);
f32 t777 = __builtin_elementwise_fma(t227, t234, t776);
f32 t778 = t223 * t775;
f32 t779 = __builtin_elementwise_fma(t773, t225, t778);
f32 t780 = __builtin_elementwise_fma(t777, t226, t779);
f32 t781 = (t780 >= 0.0f) ? 1.0f : -1.0f;
f32 t782 = -(t781 * t773);
f32 t783 = -(t781 * t775);
f32 t784 = -(t781 * t777);
f32 t785 = t239 * t783;
f32 t786 = __builtin_elementwise_fma(t782, t238, t785);
f32 t787 = __builtin_elementwise_fma(t784, t244, t786);
f32 v222 = At<f32>(frame, 0x2C);
if (!(t787 > 0.0f)) {
f32 t788 = -(t223 * t237);
f32 t789 = __builtin_elementwise_fma(t234, t226, t788);
f32 v223 = At<f32>(frame, 0x28);
f32 t790 = -(t226 * t233);
f32 t791 = __builtin_elementwise_fma(t237, t225, t790);
f32 t792 = -(t225 * t234);
f32 t793 = __builtin_elementwise_fma(t233, t223, t792);
f32 t794 = t224 * t791;
f32 t795 = __builtin_elementwise_fma(t789, t227, t794);
f32 t796 = __builtin_elementwise_fma(t793, t228, t795);
f32 t797 = (t796 >= 0.0f) ? 1.0f : -1.0f;
f32 t798 = -(t797 * t789);
f32 t799 = -(t797 * t791);
f32 t800 = -(t797 * t793);
f32 t801 = t239 * t799;
f32 t802 = __builtin_elementwise_fma(t798, t238, t801);
f32 t803 = __builtin_elementwise_fma(t800, t244, t802);
if (!(t803 > 0.0f)) {
f32 t804 = __builtin_fabsf(v93);
f32 v224 = At<f32>(G_71013BEE0C, 0);
f32 m1513;
f32 m1512;
f32 m1516;
if (!(t804 < v224)) {
goto tail160;
} else {
f32 t805 = __builtin_fabsf(v94);
if (!(t805 < v224)) {
goto tail160;
} else {
f32 t806 = __builtin_fabsf(v222);
if (t806 < v224) {
goto tail10;
} else {
goto tail160;
}
}
}
tail160:;
{
f32 t807 = v87 - v81;
f32 t808 = v88 - v82;
f32 t809 = v89 - v85;
f32 t810 = v223 - v81;
f32 t811 = v91 - v82;
f32 t812 = v92 - v85;
f32 t813 = -(t811 * t809);
f32 t814 = __builtin_elementwise_fma(t808, t812, t813);
f32 t815 = -(t812 * t807);
f32 t816 = __builtin_elementwise_fma(t809, t810, t815);
f32 t817 = -(t810 * t808);
f32 t818 = __builtin_elementwise_fma(t807, t811, t817);
f32 t819 = t223 * t816;
f32 t820 = __builtin_elementwise_fma(t225, t814, t819);
f32 t821 = __builtin_elementwise_fma(t226, t818, t820);
f32 m1508;
f32 m1507;
f32 m1509;
if (!(t821 < 0.0f)) {
m1508 = t816;
m1507 = t814;
m1509 = t818;
} else {
f32 t822 = -(t814);
f32 t823 = -(t816);
f32 t824 = -(t818);
m1508 = t823;
m1507 = t822;
m1509 = t824;
}
m1513 = m1508;
m1512 = m1507;
m1516 = m1509;
goto tail161;
}
tail161:;
{
f32 t825 = v93 - v223;
f32 t826 = v94 - v91;
f32 t827 = v222 - v92;
v4f t828 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1513, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m1512, vdupq_n_f32(0), 0), 1);
f32 t829 = t826 * m1513;
f32 t830 = __builtin_elementwise_fma(m1512, t825, t829);
f32 t831 = __builtin_elementwise_fma(m1516, t827, t830);
if (t831 > 0.0f) {
u32 t832 = __builtin_bit_cast(u32, vgetq_lane_f32(t828, 0));
if ((u32)(0x7F800000u & (u32)~t832) == 0) {
goto tail10;
} else {
f32 t833 = vgetq_lane_f32(t828, 1);
u32 t834 = __builtin_bit_cast(u32, t833);
if ((u32)(0x7F800000u & (u32)~t834) == 0) {
goto tail10;
} else {
u32 t835 = __builtin_bit_cast(u32, m1516);
if ((u32)(0x7F800000u & (u32)~t835) == 0) {
goto tail10;
} else {
f32 t836 = t833 * t833;
f32 t837 = __builtin_elementwise_fma(vgetq_lane_f32(t828, 0), vgetq_lane_f32(t828, 0), t836);
f32 v225 = At<f32>(G_71013BE960, 0);
f32 t838 = __builtin_elementwise_fma(m1516, m1516, t837);
if (!(t838 >= v225)) {
goto tail10;
} else {
v4f t839 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1516, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t840 = vcombine_f32(vget_low_f32(vmulq_f32(t828, t828)), vdup_n_f32(0));
v4f t841 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t839), 0), vreinterpretq_u64_f32(t828), 1));
v4f t842 = vcombine_f32(vget_low_f32(vmulq_f32(t839, t839)), vdup_n_f32(0));
v4f t843 = vcombine_f32(vget_low_f32(vaddq_f32(t842, t840)), vdup_n_f32(0));
v4f t844 = vcombine_f32(vpadd_f32(vget_low_f32(t843), vget_low_f32(t843)), vdup_n_f32(0));
v4f t845 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t844)), vdup_n_f32(0));
v4f t846 = vcombine_f32(vget_low_f32(vmulq_f32(t845, t845)), vdup_n_f32(0));
v4f t847 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t844, t846)), vdup_n_f32(0));
v4f t848 = vcombine_f32(vget_low_f32(vmulq_f32(t845, t847)), vdup_n_f32(0));
v4f t849 = vcombine_f32(vget_low_f32(vmulq_f32(t848, t848)), vdup_n_f32(0));
v4f t850 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t844, t849)), vdup_n_f32(0));
v4f t851 = vcombine_f32(vget_low_f32(vmulq_f32(t848, t850)), vdup_n_f32(0));
v4f t852 = vmulxq_laneq_f32(t841, t851, 0);
f32 t853 = t826 * vgetq_lane_f32(t852, 1);
f32 t854 = __builtin_elementwise_fma(t825, vgetq_lane_f32(t852, 0), t853);
f32 v226 = At<f32>(G_71013BEEAC, 0);
f32 t855 = __builtin_elementwise_fma(t827, vgetq_lane_f32(t852, 2), t854);
f32 t856 = __builtin_fabsf(t855);
if (t856 < v226) {
goto tail10;
} else {
Fn_TripleEntryArrays_RemoveSwap(self, 0x3);
return Fn_TriangleStep771A0(self, a1);
}
}
}
}
}
} else {
goto tail10;
}
}
} else {
u64 v227 = At<u64>(self, 0x30);
u64 v228 = At<u64>(self, 0x38);
self->mUnk40 = 0x3;
u32 v229 = self->mUnk84;
u32 t857 = (u32)(v229 - 0x1u);
self->mUnk84 = t857;
At<u64>(self, 0x10) = v227;
At<u64>(self, 0x18) = v228;
if (!(v229 == 0x1u)) {
u64 t858 = (u64)((u64)(u64)self + ((u64)(s32)t857 << 4));
u64 v230 = At<u64>((void*)t858, 0x44);
u64 v231 = At<u64>((void*)t858, 0x4C);
At<u64>(self, 0x54) = v230;
At<u64>(self, 0x5C) = v231;
}
f32 t859 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))), 1);
u32 v232 = self->mUnkC8;
u32 t860 = (u32)(v232 - 0x1u);
f32 t861 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))), 2);
self->mUnkC8 = t860;
if (!(v232 == 0x1u)) {
u64 t862 = (u64)((u64)(u64)self + ((u64)(s32)t860 << 4));
u64 v233 = At<u64>((void*)t862, 0x88);
u64 v234 = At<u64>((void*)t862, 0x90);
self->mUnk98 = v233;
self->mUnkA0 = v234;
}
f32 t863 = t859 - v82;
f32 t864 = t861 - v85;
f32 t865 = v82 - v91;
f32 t866 = v85 - v92;
f32 t867 = t865 * t864;
f32 t868 = __builtin_elementwise_fma(-(t863), t866, t867);
u32 t869 = __builtin_bit_cast(u32, t868);
if ((u32)(0x7F800000u & (u32)~t869) == 0) {
m1976 = v229;
m1975 = v232;
goto tail55;
} else {
f32 t870 = __builtin_bit_cast(f32, (u32)v227) - v81;
f32 t871 = v81 - v223;
f32 t872 = t866 * t870;
f32 t873 = __builtin_elementwise_fma(-(t864), t871, t872);
u32 t874 = __builtin_bit_cast(u32, t873);
if ((u32)(0x7F800000u & (u32)~t874) == 0) {
m1976 = v229;
m1975 = v232;
goto tail55;
} else {
f32 t875 = t871 * t863;
f32 t876 = __builtin_elementwise_fma(-(t870), t865, t875);
u32 t877 = __builtin_bit_cast(u32, t876);
if ((u32)(0x7F800000u & (u32)~t877) == 0) {
m1976 = v229;
m1975 = v232;
goto tail55;
} else {
f32 t878 = t873 * t873;
f32 t879 = __builtin_elementwise_fma(t868, t868, t878);
f32 v235 = At<f32>(G_71013BE960, 0);
f32 t880 = __builtin_elementwise_fma(t876, t876, t879);
if (!(t880 >= v235)) {
m1976 = v229;
m1975 = v232;
goto tail55;
} else {
f32 t881 = v92 - t861;
f32 t882 = v91 - t859;
f32 t883 = v223 - __builtin_bit_cast(f32, (u32)v227);
f32 t884 = v94 - t859;
f32 t885 = -(t873 * t881);
f32 t886 = __builtin_elementwise_fma(t882, t876, t885);
f32 t887 = -(t876 * t883);
f32 t888 = __builtin_elementwise_fma(t881, t868, t887);
f32 t889 = -(t868 * t882);
f32 t890 = __builtin_elementwise_fma(t883, t873, t889);
f32 t891 = v93 - __builtin_bit_cast(f32, (u32)v227);
f32 t892 = v222 - t861;
f32 t893 = t888 * t884;
f32 t894 = __builtin_elementwise_fma(t886, t891, t893);
f32 t895 = __builtin_elementwise_fma(t890, t892, t894);
if (t895 > 0.0f) {
m1976 = v229;
m1975 = v232;
goto tail55;
} else {
f32 t896 = -(t873);
f32 t897 = -(t876);
f32 t898 = -(t868);
f32 t899 = v93 - v223;
f32 t900 = v94 - v91;
f32 t901 = v222 - v92;
f32 t902 = t866 * t896;
f32 t903 = __builtin_elementwise_fma(t865, t876, t902);
f32 t904 = t871 * t897;
f32 t905 = __builtin_elementwise_fma(t866, t868, t904);
f32 t906 = t865 * t898;
f32 t907 = __builtin_elementwise_fma(t871, t873, t906);
f32 t908 = t900 * t905;
f32 t909 = __builtin_elementwise_fma(t903, t899, t908);
f32 t910 = __builtin_elementwise_fma(t907, t901, t909);
if (t910 > 0.0f) {
u64 v236 = At<u64>(self, 0x20);
u64 v237 = At<u64>(self, 0x28);
self->mUnk40 = 0x2;
u32 t911 = (u32)(v229 - 0x2u);
self->mUnk84 = t911;
At<u64>(self, 0x10) = v236;
At<u64>(self, 0x18) = v237;
if (!(v229 == 0x2u)) {
u64 t912 = (u64)((u64)(u64)self + ((u64)(s32)t911 << 4));
u64 v238 = At<u64>((void*)t912, 0x44);
u64 v239 = At<u64>((void*)t912, 0x4C);
At<u64>(self, 0x54) = v238;
At<u64>(self, 0x5C) = v239;
}
f32 t913 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v236), vcreate_u64(v237))), 1);
f32 t914 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v236), vcreate_u64(v237))), 2);
u32 t915 = (u32)(v232 - 0x2u);
self->mUnkC8 = t915;
if (!(v232 == 0x2u)) {
u64 t916 = (u64)((u64)(u64)self + ((u64)(s32)t915 << 4));
u64 v240 = At<u64>((void*)t916, 0x88);
u64 v241 = At<u64>((void*)t916, 0x90);
self->mUnk98 = v240;
self->mUnkA0 = v241;
}
f32 t917 = v81 - __builtin_bit_cast(f32, (u32)v236);
f32 t918 = v82 - t913;
f32 t919 = v93 - __builtin_bit_cast(f32, (u32)v236);
f32 t920 = v94 - t913;
f32 v242 = At<f32>(G_71013BEEAC, 0);
f32 t921 = v85 - t914;
f32 t922 = v222 - t914;
f32 t923 = t920 * t918;
f32 t924 = __builtin_elementwise_fma(t917, t919, t923);
f32 t925 = __builtin_elementwise_fma(t921, t922, t924);
f32 t926 = __builtin_fabsf(t925);
u32 m1555;
void* m1556;
if (!(t926 < v242)) {
if (t925 < 0.0f) {
self->mUnk40 = 0x1;
goto tail176;
} else {
f32 t930 = v93 - v81;
f32 t931 = v94 - v82;
f32 t932 = v222 - v85;
f32 t933 = -(t918 * t931);
f32 t934 = __builtin_elementwise_fma(-(t917), t930, t933);
f32 t935 = __builtin_elementwise_fma(-(t921), t932, t934);
if (t935 < 0.0f) {
m1697 = v229;
m1696 = v232;
m1668 = t930;
m1667 = t931;
m1676 = t932;
goto tail157;
} else {
u32 t936 = __builtin_bit_cast(u32, t917);
if ((u32)(0x7F800000u & (u32)~t936) == 0) {
goto tail182;
} else {
u32 t937 = __builtin_bit_cast(u32, t918);
if ((u32)(0x7F800000u & (u32)~t937) == 0) {
goto tail182;
} else {
u32 t938 = __builtin_bit_cast(u32, t921);
if ((u32)(0x7F800000u & (u32)~t938) == 0) {
goto tail182;
} else {
f32 t939 = t918 * t918;
f32 t940 = __builtin_elementwise_fma(t917, t917, t939);
f32 t941 = __builtin_elementwise_fma(t921, t921, t940);
if (!(t941 >= v235)) {
goto tail182;
} else {
v4f t942 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t918, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t917, vdupq_n_f32(0), 0), 1);
v4f t943 = vcombine_f32(vget_low_f32(vmulq_f32(t942, t942)), vdup_n_f32(0));
v4f t944 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t921, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t945 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t944), 0), vreinterpretq_u64_f32(t942), 1));
v4f t946 = vcombine_f32(vget_low_f32(vmulq_f32(t944, t944)), vdup_n_f32(0));
v4f t947 = vcombine_f32(vget_low_f32(vaddq_f32(t946, t943)), vdup_n_f32(0));
v4f t948 = vcombine_f32(vpadd_f32(vget_low_f32(t947), vget_low_f32(t947)), vdup_n_f32(0));
v4f t949 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t948)), vdup_n_f32(0));
v4f t950 = vcombine_f32(vget_low_f32(vmulq_f32(t949, t949)), vdup_n_f32(0));
v4f t951 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t948, t950)), vdup_n_f32(0));
v4f t952 = vcombine_f32(vget_low_f32(vmulq_f32(t949, t951)), vdup_n_f32(0));
v4f t953 = vcombine_f32(vget_low_f32(vmulq_f32(t952, t952)), vdup_n_f32(0));
v4f t954 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t948, t953)), vdup_n_f32(0));
v4f t955 = vcombine_f32(vget_low_f32(vmulq_f32(t952, t954)), vdup_n_f32(0));
v4f t956 = vmulxq_laneq_f32(t945, t955, 0);
f32 t957 = -(vgetq_lane_f32(t956, 0) * t920);
f32 t958 = vgetq_lane_f32(t956, 1);
f32 t959 = __builtin_elementwise_fma(t919, vgetq_lane_f32(t956, 1), t957);
f32 t960 = vgetq_lane_f32(t956, 2);
f32 t961 = -(t958 * t922);
f32 t962 = -(t960 * t919);
f32 t963 = __builtin_elementwise_fma(t920, vgetq_lane_f32(t956, 2), t961);
f32 t964 = __builtin_elementwise_fma(t922, vgetq_lane_f32(t956, 0), t962);
f32 v244 = At<f32>(G_71013BEE0C, 0);
f32 t965 = __builtin_fabsf(t963);
if (!(t965 < v244)) {
goto tail185;
} else {
f32 t966 = __builtin_fabsf(t964);
if (!(t966 < v244)) {
goto tail185;
} else {
f32 t967 = __builtin_fabsf(t959);
if (t967 < v244) {
goto tail10;
} else {
goto tail185;
}
}
}
tail185:;
{
f32 t968 = -(t964 * t921);
f32 t969 = __builtin_elementwise_fma(t918, t959, t968);
f32 t970 = -(t959 * t917);
f32 t971 = __builtin_elementwise_fma(t921, t963, t970);
At<f32>(a1, 0x0) = t969;
At<f32>(a1, 0x4) = t971;
f32 t972 = -(t963 * t918);
f32 t973 = __builtin_elementwise_fma(t917, t964, t972);
m2333 = t973;
goto tail12;
}
}
}
}
}
tail182:;
{
m2187 = t919;
m2163 = t920;
m2186 = t922;
goto tail4;
}
}
}
}
{
f32 t927 = __builtin_fabsf(t919);
f32 v243 = At<f32>(G_71013BE654, 0);
if (!(t927 < v243)) {
goto tail179;
}
{
f32 t928 = __builtin_fabsf(t920);
if (!(t928 < v243)) {
goto tail179;
}
f32 t929 = __builtin_fabsf(t922);
if (!(t929 < v243)) {
goto tail179;
}
goto tail181;
}
tail179:;
{
self->mUnk40 = 0x1;
goto tail176;
}
tail181:;
m1555 = 0x1;
m1556 = a1;
goto tail189;
}
tail176:;
{
u32 t974 = (u32)(v229 - 0x3u);
self->mUnk84 = t974;
At<u64>(self, 0x0) = v236;
At<u64>(self, 0x8) = v237;
if (!(v229 == 0x3u)) {
u64 t975 = (u64)((u8*)self + 0x44) + ((u64)(s32)t974 << 4);
u64 v245 = At<u64>((void*)t975, 0x0);
u64 v246 = At<u64>((void*)t975, 0x8);
At<u64>(self, 0x44) = v245;
At<u64>(self, 0x4C) = v246;
}
goto tail177;
}
tail177:;
{
u32 t976 = (u32)(v232 - 0x3u);
self->mUnkC8 = t976;
if (!(v232 == 0x3u)) {
u64 t977 = (u64)((u8*)self + 0x88) + ((u64)(s32)t976 << 4);
u64 v247 = At<u64>((void*)t977, 0x0);
u64 v248 = At<u64>((void*)t977, 0x8);
self->mUnk88 = v247;
self->mUnk90 = v248;
}
goto tail178;
}
tail178:;
{
At<f32>(a1, 0x0) = t919;
At<f32>(a1, 0x4) = t920;
At<f32>(a1, 0x8) = t922;
m1555 = 0x0;
m1556 = a1;
goto tail189;
}
tail189:;
m2350 = m1555;
m2351 = (u64)(u64)m1556;
goto tail13;
} else {
f32 t978 = t864 * t896;
f32 t979 = __builtin_elementwise_fma(t863, t876, t978);
f32 t980 = t870 * t897;
f32 t981 = __builtin_elementwise_fma(t864, t868, t980);
f32 t982 = t863 * t898;
f32 t983 = __builtin_elementwise_fma(t870, t873, t982);
f32 t984 = v93 - v81;
f32 t985 = v94 - v82;
f32 t986 = v222 - v85;
f32 t987 = t985 * t981;
f32 t988 = __builtin_elementwise_fma(t979, t984, t987);
f32 t989 = __builtin_elementwise_fma(t983, t986, t988);
if (t989 > 0.0f) {
m1766 = v229;
m1765 = v232;
goto tail49;
} else {
v4f t990 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t873, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t868, vdupq_n_f32(0), 0), 1);
v4f t991 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t876, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t992 = vcombine_f32(vget_low_f32(vmulq_f32(t990, t990)), vdup_n_f32(0));
v4f t993 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t991), 0), vreinterpretq_u64_f32(t990), 1));
v4f t994 = vcombine_f32(vget_low_f32(vmulq_f32(t991, t991)), vdup_n_f32(0));
v4f t995 = vcombine_f32(vget_low_f32(vaddq_f32(t994, t992)), vdup_n_f32(0));
v4f t996 = vcombine_f32(vpadd_f32(vget_low_f32(t995), vget_low_f32(t995)), vdup_n_f32(0));
v4f t997 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t996)), vdup_n_f32(0));
v4f t998 = vcombine_f32(vget_low_f32(vmulq_f32(t997, t997)), vdup_n_f32(0));
v4f t999 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t996, t998)), vdup_n_f32(0));
v4f t1000 = vcombine_f32(vget_low_f32(vmulq_f32(t997, t999)), vdup_n_f32(0));
v4f t1001 = vcombine_f32(vget_low_f32(vmulq_f32(t1000, t1000)), vdup_n_f32(0));
v4f t1002 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t996, t1001)), vdup_n_f32(0));
v4f t1003 = vcombine_f32(vget_low_f32(vmulq_f32(t1000, t1002)), vdup_n_f32(0));
f32 v249 = At<f32>(G_71013BE654, 0);
v4f t1004 = vmulxq_laneq_f32(t993, t1003, 0);
f32 t1005 = t900 * vgetq_lane_f32(t1004, 1);
f32 t1006 = __builtin_elementwise_fma(t899, vgetq_lane_f32(t1004, 0), t1005);
f32 t1007 = __builtin_elementwise_fma(t901, vgetq_lane_f32(t1004, 2), t1006);
f32 t1008 = __builtin_fabsf(t1007);
if (t1008 < v249) {
goto tail10;
}
if (!(t1007 > 0.0f)) {
At<f32>(a1, 0x0) = t898;
At<f32>(a1, 0x4) = t896;
At<f32>(a1, 0x8) = t897;
} else {
At<f64>(a1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t990), 0);
At<f32>(a1, 0x8) = t876;
}
m2350 = 0x0;
m2351 = (u64)(u64)a1;
goto tail13;
}
}
}
}
}
}
}
}
} else {
u64 v250 = At<u64>(self, 0x30);
u64 v251 = At<u64>(self, 0x38);
u32 v252 = self->mUnk84;
self->mUnk40 = 0x3;
u32 t1009 = (u32)(v252 - 0x1u);
f32 v253 = At<f32>(frame, 0x28);
self->mUnk84 = t1009;
At<u64>(self, 0x0) = v250;
At<u64>(self, 0x8) = v251;
if (!(v252 == 0x1u)) {
u64 t1010 = (u64)((u8*)self + 0x44) + ((u64)(s32)t1009 << 4);
u64 v254 = At<u64>((void*)t1010, 0x0);
u64 v255 = At<u64>((void*)t1010, 0x8);
At<u64>(self, 0x44) = v254;
At<u64>(self, 0x4C) = v255;
}
f32 t1011 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251))), 1);
u32 v256 = self->mUnkC8;
u32 t1012 = (u32)(v256 - 0x1u);
f32 t1013 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251))), 2);
self->mUnkC8 = t1012;
if (!(v256 == 0x1u)) {
u64 t1014 = (u64)((u8*)self + 0x88) + ((u64)(s32)t1012 << 4);
u64 v257 = At<u64>((void*)t1014, 0x0);
u64 v258 = At<u64>((void*)t1014, 0x8);
self->mUnk88 = v257;
self->mUnk90 = v258;
}
f32 t1015 = v88 - t1011;
f32 t1016 = v89 - t1013;
f32 t1017 = t1011 - v91;
f32 t1018 = t1013 - v92;
f32 t1019 = t1016 * t1017;
f32 t1020 = __builtin_elementwise_fma(-(t1015), t1018, t1019);
u32 t1021 = __builtin_bit_cast(u32, t1020);
if ((u32)(0x7F800000u & (u32)~t1021) == 0) {
m1976 = v252;
m1975 = v256;
goto tail55;
} else {
f32 t1022 = v87 - __builtin_bit_cast(f32, (u32)v250);
f32 t1023 = __builtin_bit_cast(f32, (u32)v250) - v253;
f32 t1024 = t1022 * t1018;
f32 t1025 = __builtin_elementwise_fma(-(t1016), t1023, t1024);
u32 t1026 = __builtin_bit_cast(u32, t1025);
if ((u32)(0x7F800000u & (u32)~t1026) == 0) {
m1976 = v252;
m1975 = v256;
goto tail55;
} else {
f32 t1027 = t1023 * t1015;
f32 t1028 = __builtin_elementwise_fma(-(t1022), t1017, t1027);
u32 t1029 = __builtin_bit_cast(u32, t1028);
if ((u32)(0x7F800000u & (u32)~t1029) == 0) {
m1976 = v252;
m1975 = v256;
goto tail55;
} else {
f32 t1030 = t1025 * t1025;
f32 t1031 = __builtin_elementwise_fma(t1020, t1020, t1030);
f32 v259 = At<f32>(G_71013BE960, 0);
f32 t1032 = __builtin_elementwise_fma(t1028, t1028, t1031);
if (!(t1032 >= v259)) {
m1976 = v252;
m1975 = v256;
goto tail55;
} else {
f32 t1033 = v92 - v89;
f32 t1034 = v91 - v88;
f32 t1035 = v253 - v87;
f32 t1036 = v94 - v88;
f32 t1037 = -(t1025 * t1033);
f32 t1038 = __builtin_elementwise_fma(t1034, t1028, t1037);
f32 t1039 = -(t1028 * t1035);
f32 t1040 = __builtin_elementwise_fma(t1033, t1020, t1039);
f32 t1041 = -(t1020 * t1034);
f32 t1042 = __builtin_elementwise_fma(t1035, t1025, t1041);
f32 t1043 = v93 - v87;
f32 t1044 = v222 - v89;
f32 t1045 = t1036 * t1040;
f32 t1046 = __builtin_elementwise_fma(t1038, t1043, t1045);
f32 t1047 = __builtin_elementwise_fma(t1042, t1044, t1046);
if (t1047 > 0.0f) {
m1976 = v252;
m1975 = v256;
goto tail55;
} else {
f32 t1048 = -(t1025);
f32 t1049 = -(t1028);
f32 t1050 = -(t1020);
f32 t1051 = v93 - v253;
f32 t1052 = v94 - v91;
f32 t1053 = v222 - v92;
f32 t1054 = t1018 * t1048;
f32 t1055 = __builtin_elementwise_fma(t1017, t1028, t1054);
f32 t1056 = t1023 * t1049;
f32 t1057 = __builtin_elementwise_fma(t1018, t1020, t1056);
f32 t1058 = t1017 * t1050;
f32 t1059 = __builtin_elementwise_fma(t1023, t1025, t1058);
f32 t1060 = t1052 * t1057;
f32 t1061 = __builtin_elementwise_fma(t1055, t1051, t1060);
f32 t1062 = __builtin_elementwise_fma(t1059, t1053, t1061);
if (t1062 > 0.0f) {
u64 v260 = At<u64>(self, 0x20);
u64 v261 = At<u64>(self, 0x28);
self->mUnk40 = 0x2;
u32 t1063 = (u32)(v252 - 0x2u);
self->mUnk84 = t1063;
At<u64>(self, 0x10) = v260;
At<u64>(self, 0x18) = v261;
if (!(v252 == 0x2u)) {
u64 t1064 = (u64)((u64)(u64)self + ((u64)(s32)t1063 << 4));
u64 v262 = At<u64>((void*)t1064, 0x44);
u64 v263 = At<u64>((void*)t1064, 0x4C);
At<u64>(self, 0x54) = v262;
At<u64>(self, 0x5C) = v263;
}
f32 t1065 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v260), vcreate_u64(v261))), 1);
u32 t1066 = (u32)(v256 - 0x2u);
f32 t1067 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v260), vcreate_u64(v261))), 2);
self->mUnkC8 = t1066;
if (!(v256 == 0x2u)) {
u64 t1068 = (u64)((u64)(u64)self + ((u64)(s32)t1066 << 4));
u64 v264 = At<u64>((void*)t1068, 0x88);
u64 v265 = At<u64>((void*)t1068, 0x90);
self->mUnk98 = v264;
self->mUnkA0 = v265;
}
f32 t1069 = t1011 - t1065;
f32 t1070 = v94 - t1065;
v4f t1071 = vsubq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v260), vcreate_u64(v261))));
f32 v266 = At<f32>(G_71013BEEAC, 0);
f32 t1072 = v93 - __builtin_bit_cast(f32, (u32)v260);
f32 t1073 = t1013 - t1067;
f32 t1074 = v222 - t1067;
f32 t1075 = t1070 * t1069;
f32 t1076 = __builtin_elementwise_fma(t1072, vgetq_lane_f32(t1071, 0), t1075);
f32 t1077 = __builtin_elementwise_fma(t1073, t1074, t1076);
f32 t1078 = __builtin_fabsf(t1077);
u32 m1599;
void* m1600;
if (!(t1078 < v266)) {
if (t1077 < 0.0f) {
u32 t1086 = (u32)(v252 - 0x3u);
self->mUnk40 = 0x1;
self->mUnk84 = t1086;
At<u64>(self, 0x0) = v260;
At<u64>(self, 0x8) = v261;
if (!(v252 == 0x3u)) {
u64 t1087 = (u64)((u8*)self + 0x44) + ((u64)(s32)t1086 << 4);
u64 v272 = At<u64>((void*)t1087, 0x0);
u64 v273 = At<u64>((void*)t1087, 0x8);
At<u64>(self, 0x44) = v272;
At<u64>(self, 0x4C) = v273;
}
u32 t1088 = (u32)(v256 - 0x3u);
self->mUnkC8 = t1088;
if (!(v256 == 0x3u)) {
u64 t1089 = (u64)((u8*)self + 0x88) + ((u64)(s32)t1088 << 4);
u64 v274 = At<u64>((void*)t1089, 0x0);
u64 v275 = At<u64>((void*)t1089, 0x8);
self->mUnk88 = v274;
self->mUnk90 = v275;
}
At<f32>(a1, 0x0) = t1072;
goto tail196;
} else {
f32 t1090 = v93 - __builtin_bit_cast(f32, (u32)v250);
f32 t1091 = v94 - t1011;
f32 t1092 = v222 - t1013;
f32 t1093 = -(t1069 * t1091);
f32 t1094 = __builtin_elementwise_fma(-(vgetq_lane_f32(t1071, 0)), t1090, t1093);
f32 t1095 = __builtin_elementwise_fma(-(t1073), t1092, t1094);
if (t1095 < 0.0f) {
m1697 = v252;
m1696 = v256;
m1668 = t1090;
m1667 = t1091;
m1676 = t1092;
goto tail157;
} else {
u32 t1096 = __builtin_bit_cast(u32, vgetq_lane_f32(t1071, 0));
if ((u32)(0x7F800000u & (u32)~t1096) == 0) {
goto tail202;
} else {
u32 t1097 = __builtin_bit_cast(u32, t1069);
if ((u32)(0x7F800000u & (u32)~t1097) == 0) {
goto tail202;
} else {
u32 t1098 = __builtin_bit_cast(u32, t1073);
if ((u32)(0x7F800000u & (u32)~t1098) == 0) {
goto tail202;
} else {
f32 t1099 = t1069 * t1069;
f32 t1100 = __builtin_elementwise_fma(vgetq_lane_f32(t1071, 0), vgetq_lane_f32(t1071, 0), t1099);
f32 t1101 = __builtin_elementwise_fma(t1073, t1073, t1100);
if (!(t1101 >= v259)) {
goto tail202;
} else {
v4f t1102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1069, vdupq_n_f32(0), 0), 0), t1071, 1);
v4f t1103 = vcombine_f32(vget_low_f32(vmulq_f32(t1102, t1102)), vdup_n_f32(0));
v4f t1104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1073, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1105 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1104), 0), vreinterpretq_u64_f32(t1102), 1));
v4f t1106 = vcombine_f32(vget_low_f32(vmulq_f32(t1104, t1104)), vdup_n_f32(0));
v4f t1107 = vcombine_f32(vget_low_f32(vaddq_f32(t1106, t1103)), vdup_n_f32(0));
v4f t1108 = vcombine_f32(vpadd_f32(vget_low_f32(t1107), vget_low_f32(t1107)), vdup_n_f32(0));
v4f t1109 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1108)), vdup_n_f32(0));
v4f t1110 = vcombine_f32(vget_low_f32(vmulq_f32(t1109, t1109)), vdup_n_f32(0));
v4f t1111 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1108, t1110)), vdup_n_f32(0));
v4f t1112 = vcombine_f32(vget_low_f32(vmulq_f32(t1109, t1111)), vdup_n_f32(0));
v4f t1113 = vcombine_f32(vget_low_f32(vmulq_f32(t1112, t1112)), vdup_n_f32(0));
v4f t1114 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1108, t1113)), vdup_n_f32(0));
v4f t1115 = vcombine_f32(vget_low_f32(vmulq_f32(t1112, t1114)), vdup_n_f32(0));
v4f t1116 = vmulxq_laneq_f32(t1105, t1115, 0);
f32 t1117 = -(vgetq_lane_f32(t1116, 0) * t1070);
f32 t1118 = vgetq_lane_f32(t1116, 1);
f32 t1119 = __builtin_elementwise_fma(t1072, vgetq_lane_f32(t1116, 1), t1117);
f32 t1120 = vgetq_lane_f32(t1116, 2);
f32 t1121 = -(t1118 * t1074);
f32 t1122 = -(t1120 * t1072);
f32 t1123 = __builtin_elementwise_fma(t1070, vgetq_lane_f32(t1116, 2), t1121);
f32 t1124 = __builtin_elementwise_fma(t1074, vgetq_lane_f32(t1116, 0), t1122);
f32 v276 = At<f32>(G_71013BEE0C, 0);
f32 t1125 = __builtin_fabsf(t1123);
if (!(t1125 < v276)) {
goto tail205;
} else {
f32 t1126 = __builtin_fabsf(t1124);
if (!(t1126 < v276)) {
goto tail205;
} else {
f32 t1127 = __builtin_fabsf(t1119);
if (t1127 < v276) {
goto tail10;
} else {
goto tail205;
}
}
}
tail205:;
{
f32 t1128 = -(t1124 * t1073);
f32 t1129 = __builtin_elementwise_fma(t1069, t1119, t1128);
f32 t1130 = -(t1119 * vgetq_lane_f32(t1071, 0));
f32 t1131 = __builtin_elementwise_fma(t1073, t1123, t1130);
At<f32>(a1, 0x0) = t1129;
At<f32>(a1, 0x4) = t1131;
f32 t1132 = -(t1123 * t1069);
f32 t1133 = __builtin_elementwise_fma(vgetq_lane_f32(t1071, 0), t1124, t1132);
m2333 = t1133;
goto tail12;
}
}
}
}
}
tail202:;
{
m2187 = t1072;
m2163 = t1070;
m2186 = t1074;
goto tail4;
}
}
}
}
{
f32 t1079 = __builtin_fabsf(t1072);
f32 v267 = At<f32>(G_71013BE654, 0);
if (!(t1079 < v267)) {
goto tail197;
}
{
f32 t1080 = __builtin_fabsf(t1070);
if (!(t1080 < v267)) {
goto tail197;
}
f32 t1081 = __builtin_fabsf(t1074);
if (!(t1081 < v267)) {
goto tail197;
}
goto tail201;
}
tail197:;
{
u32 t1082 = (u32)(v252 - 0x3u);
self->mUnk40 = 0x1;
self->mUnk84 = t1082;
At<u64>(self, 0x0) = v260;
At<u64>(self, 0x8) = v261;
if (!(v252 == 0x3u)) {
u64 t1083 = (u64)((u8*)self + 0x44) + ((u64)(s32)t1082 << 4);
u64 v268 = At<u64>((void*)t1083, 0x0);
u64 v269 = At<u64>((void*)t1083, 0x8);
At<u64>(self, 0x44) = v268;
At<u64>(self, 0x4C) = v269;
}
goto tail198;
}
tail198:;
{
u32 t1084 = (u32)(v256 - 0x3u);
self->mUnkC8 = t1084;
if (!(v256 == 0x3u)) {
u64 t1085 = (u64)((u8*)self + 0x88) + ((u64)(s32)t1084 << 4);
u64 v270 = At<u64>((void*)t1085, 0x0);
u64 v271 = At<u64>((void*)t1085, 0x8);
self->mUnk88 = v270;
self->mUnk90 = v271;
}
goto tail199;
}
tail199:;
{
At<f32>(a1, 0x0) = t1072;
goto tail196;
}
tail201:;
m1599 = 0x1;
m1600 = a1;
goto tail209;
}
tail196:;
{
At<f32>(a1, 0x4) = t1070;
At<f32>(a1, 0x8) = t1074;
m1599 = 0x0;
m1600 = a1;
}
tail209:;
m2350 = m1599;
m2351 = (u64)(u64)m1600;
goto tail13;
} else {
f32 t1134 = t1016 * t1048;
f32 t1135 = __builtin_elementwise_fma(t1015, t1028, t1134);
f32 t1136 = t1022 * t1049;
f32 t1137 = __builtin_elementwise_fma(t1016, t1020, t1136);
f32 t1138 = t1015 * t1050;
f32 t1139 = __builtin_elementwise_fma(t1022, t1025, t1138);
f32 t1140 = v93 - __builtin_bit_cast(f32, (u32)v250);
f32 t1141 = v94 - t1011;
f32 t1142 = v222 - t1013;
f32 t1143 = t1137 * t1141;
f32 t1144 = __builtin_elementwise_fma(t1135, t1140, t1143);
f32 t1145 = __builtin_elementwise_fma(t1139, t1142, t1144);
if (t1145 > 0.0f) {
m1766 = v252;
m1765 = v256;
goto tail49;
} else {
v4f t1146 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1025, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1020, vdupq_n_f32(0), 0), 1);
v4f t1147 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1028, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1148 = vcombine_f32(vget_low_f32(vmulq_f32(t1146, t1146)), vdup_n_f32(0));
v4f t1149 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1147), 0), vreinterpretq_u64_f32(t1146), 1));
v4f t1150 = vcombine_f32(vget_low_f32(vmulq_f32(t1147, t1147)), vdup_n_f32(0));
v4f t1151 = vcombine_f32(vget_low_f32(vaddq_f32(t1150, t1148)), vdup_n_f32(0));
v4f t1152 = vcombine_f32(vpadd_f32(vget_low_f32(t1151), vget_low_f32(t1151)), vdup_n_f32(0));
v4f t1153 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1152)), vdup_n_f32(0));
v4f t1154 = vcombine_f32(vget_low_f32(vmulq_f32(t1153, t1153)), vdup_n_f32(0));
v4f t1155 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1152, t1154)), vdup_n_f32(0));
v4f t1156 = vcombine_f32(vget_low_f32(vmulq_f32(t1153, t1155)), vdup_n_f32(0));
v4f t1157 = vcombine_f32(vget_low_f32(vmulq_f32(t1156, t1156)), vdup_n_f32(0));
v4f t1158 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1152, t1157)), vdup_n_f32(0));
v4f t1159 = vcombine_f32(vget_low_f32(vmulq_f32(t1156, t1158)), vdup_n_f32(0));
f32 v277 = At<f32>(G_71013BE654, 0);
v4f t1160 = vmulxq_laneq_f32(t1149, t1159, 0);
f32 t1161 = t1052 * vgetq_lane_f32(t1160, 1);
f32 t1162 = __builtin_elementwise_fma(t1051, vgetq_lane_f32(t1160, 0), t1161);
f32 t1163 = __builtin_elementwise_fma(t1053, vgetq_lane_f32(t1160, 2), t1162);
f32 t1164 = __builtin_fabsf(t1163);
if (t1164 < v277) {
goto tail10;
}
if (!(t1163 > 0.0f)) {
At<f32>(a1, 0x0) = t1050;
At<f32>(a1, 0x4) = t1048;
At<f32>(a1, 0x8) = t1049;
} else {
At<f64>(a1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t1146), 0);
At<f32>(a1, 0x8) = t1028;
}
m2350 = 0x0;
m2351 = (u64)(u64)a1;
goto tail13;
}
}
}
}
}
}
}
}
} else {
u64 v278 = At<u64>(self, 0x30);
u64 v279 = At<u64>(self, 0x38);
self->mUnk40 = 0x3;
u32 v280 = self->mUnk84;
u32 t1165 = (u32)(v280 - 0x1u);
f32 v281 = At<f32>(frame, 0x2C);
At<u64>(self, 0x20) = v278;
At<u64>(self, 0x28) = v279;
self->mUnk84 = t1165;
if (!(v280 == 0x1u)) {
u64 t1166 = (u64)((u64)(u64)self + ((u64)(s32)t1165 << 4));
u64 v282 = At<u64>((void*)t1166, 0x44);
u64 v283 = At<u64>((void*)t1166, 0x4C);
At<u64>(self, 0x64) = v282;
At<u64>(self, 0x6C) = v283;
}
f32 t1167 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v278), vcreate_u64(v279))), 1);
u32 v284 = self->mUnkC8;
u32 t1168 = (u32)(v284 - 0x1u);
f32 t1169 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v278), vcreate_u64(v279))), 2);
self->mUnkC8 = t1168;
if (!(v284 == 0x1u)) {
u64 t1170 = (u64)((u64)(u64)self + ((u64)(s32)t1168 << 4));
u64 v285 = At<u64>((void*)t1170, 0x88);
u64 v286 = At<u64>((void*)t1170, 0x90);
self->mUnkA8 = v285;
self->mUnkB0 = v286;
}
f32 t1171 = v88 - v82;
f32 t1172 = v89 - v85;
f32 t1173 = v82 - t1167;
f32 t1174 = v85 - t1169;
f32 t1175 = t1172 * t1173;
f32 t1176 = __builtin_elementwise_fma(-(t1171), t1174, t1175);
u32 t1177 = __builtin_bit_cast(u32, t1176);
if ((u32)(0x7F800000u & (u32)~t1177) == 0) {
goto tail210;
} else {
f32 t1178 = v87 - v81;
f32 t1179 = v81 - __builtin_bit_cast(f32, (u32)v278);
f32 t1180 = t1178 * t1174;
f32 t1181 = __builtin_elementwise_fma(-(t1172), t1179, t1180);
u32 t1182 = __builtin_bit_cast(u32, t1181);
if ((u32)(0x7F800000u & (u32)~t1182) == 0) {
goto tail210;
} else {
f32 t1183 = t1171 * t1179;
f32 t1184 = __builtin_elementwise_fma(-(t1178), t1173, t1183);
u32 t1185 = __builtin_bit_cast(u32, t1184);
if ((u32)(0x7F800000u & (u32)~t1185) == 0) {
goto tail210;
} else {
f32 t1186 = t1181 * t1181;
f32 t1187 = __builtin_elementwise_fma(t1176, t1176, t1186);
f32 t1188 = __builtin_elementwise_fma(t1184, t1184, t1187);
if (!(t1188 >= 9.999999429857661e-29f)) {
goto tail210;
} else {
f32 t1189 = t1169 - v89;
f32 t1190 = t1167 - v88;
f32 t1191 = __builtin_bit_cast(f32, (u32)v278) - v87;
f32 t1192 = v94 - v88;
f32 t1193 = v281 - v89;
f32 t1194 = -(t1181 * t1189);
f32 t1195 = __builtin_elementwise_fma(t1190, t1184, t1194);
f32 t1196 = -(t1184 * t1191);
f32 t1197 = __builtin_elementwise_fma(t1189, t1176, t1196);
f32 t1198 = -(t1176 * t1190);
f32 t1199 = __builtin_elementwise_fma(t1191, t1181, t1198);
f32 t1200 = v93 - v87;
f32 t1201 = t1192 * t1197;
f32 t1202 = __builtin_elementwise_fma(t1195, t1200, t1201);
f32 t1203 = __builtin_elementwise_fma(t1199, t1193, t1202);
if (t1203 > 0.0f) {
goto tail210;
} else {
f32 t1204 = -(t1181);
f32 t1205 = -(t1184);
f32 t1206 = -(t1176);
f32 t1207 = v93 - __builtin_bit_cast(f32, (u32)v278);
f32 t1208 = v94 - t1167;
f32 t1209 = v281 - t1169;
f32 t1210 = t1174 * t1204;
f32 t1211 = __builtin_elementwise_fma(t1173, t1184, t1210);
f32 t1212 = t1179 * t1205;
f32 t1213 = __builtin_elementwise_fma(t1174, t1176, t1212);
f32 t1214 = t1173 * t1206;
f32 t1215 = __builtin_elementwise_fma(t1179, t1181, t1214);
f32 t1216 = t1213 * t1208;
f32 t1217 = __builtin_elementwise_fma(t1211, t1207, t1216);
f32 t1218 = __builtin_elementwise_fma(t1215, t1209, t1217);
if (t1218 > 0.0f) {
self->mUnk40 = 0x2;
u32 t1219 = (u32)(v280 - 0x2u);
At<u64>(self, 0x10) = v278;
At<u64>(self, 0x18) = v279;
self->mUnk84 = t1219;
if (!(v280 == 0x2u)) {
u64 t1220 = (u64)((u64)(u64)self + ((u64)(s32)t1219 << 4));
u64 v287 = At<u64>((void*)t1220, 0x44);
u64 v288 = At<u64>((void*)t1220, 0x4C);
At<u64>(self, 0x54) = v287;
At<u64>(self, 0x5C) = v288;
}
u32 t1221 = (u32)(v284 - 0x2u);
self->mUnkC8 = t1221;
if (!(v284 == 0x2u)) {
u64 t1222 = (u64)((u64)(u64)self + ((u64)(s32)t1221 << 4));
u64 v289 = At<u64>((void*)t1222, 0x88);
u64 v290 = At<u64>((void*)t1222, 0x90);
self->mUnk98 = v289;
self->mUnkA0 = v290;
}
f32 t1223 = t1208 * t1173;
f32 t1224 = __builtin_elementwise_fma(t1179, t1207, t1223);
f32 t1225 = __builtin_elementwise_fma(t1174, t1209, t1224);
f32 v291 = At<f32>(G_71013BEEAC, 0);
f32 t1226 = __builtin_fabsf(t1225);
u32 m1646;
void* m1647;
if (!(t1226 < v291)) {
if (t1225 < 0.0f) {
u32 t1234 = (u32)(v280 - 0x3u);
self->mUnk40 = 0x1;
self->mUnk84 = t1234;
At<u64>(self, 0x0) = v278;
At<u64>(self, 0x8) = v279;
if (!(v280 == 0x3u)) {
u64 t1235 = (u64)((u8*)self + 0x44) + ((u64)(s32)t1234 << 4);
u64 v297 = At<u64>((void*)t1235, 0x0);
u64 v298 = At<u64>((void*)t1235, 0x8);
At<u64>(self, 0x44) = v297;
At<u64>(self, 0x4C) = v298;
}
u32 t1236 = (u32)(v284 - 0x3u);
self->mUnkC8 = t1236;
if (!(v284 == 0x3u)) {
u64 t1237 = (u64)((u8*)self + 0x88) + ((u64)(s32)t1236 << 4);
u64 v299 = At<u64>((void*)t1237, 0x0);
u64 v300 = At<u64>((void*)t1237, 0x8);
self->mUnk88 = v299;
self->mUnk90 = v300;
}
At<f32>(a1, 0x0) = t1207;
goto tail216;
} else {
f32 t1238 = v93 - v81;
f32 t1239 = v94 - v82;
f32 t1240 = -(t1179);
f32 t1241 = -(t1173);
f32 t1242 = v281 - v85;
f32 t1243 = -(t1174);
f32 t1244 = t1239 * t1241;
f32 t1245 = __builtin_elementwise_fma(t1240, t1238, t1244);
f32 t1246 = __builtin_elementwise_fma(t1243, t1242, t1245);
if (t1246 < 0.0f) {
m1697 = v280;
m1696 = v284;
m1668 = t1238;
m1667 = t1239;
m1676 = t1242;
goto tail157;
} else {
u32 t1247 = __builtin_bit_cast(u32, t1179);
if ((u32)(0x7F800000u & (u32)~t1247) == 0) {
goto tail222;
} else {
u32 t1248 = __builtin_bit_cast(u32, t1173);
if ((u32)(0x7F800000u & (u32)~t1248) == 0) {
goto tail222;
} else {
u32 t1249 = __builtin_bit_cast(u32, t1174);
if ((u32)(0x7F800000u & (u32)~t1249) == 0) {
goto tail222;
} else {
f32 t1250 = t1173 * t1173;
f32 t1251 = __builtin_elementwise_fma(t1179, t1179, t1250);
f32 v301 = At<f32>(G_71013BE960, 0);
f32 t1252 = __builtin_elementwise_fma(t1174, t1174, t1251);
if (!(t1252 >= v301)) {
goto tail222;
} else {
v4f t1253 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1173, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1179, vdupq_n_f32(0), 0), 1);
v4f t1254 = vcombine_f32(vget_low_f32(vmulq_f32(t1253, t1253)), vdup_n_f32(0));
v4f t1255 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1174, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1256 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1255), 0), vreinterpretq_u64_f32(t1253), 1));
v4f t1257 = vcombine_f32(vget_low_f32(vmulq_f32(t1255, t1255)), vdup_n_f32(0));
v4f t1258 = vcombine_f32(vget_low_f32(vaddq_f32(t1257, t1254)), vdup_n_f32(0));
v4f t1259 = vcombine_f32(vpadd_f32(vget_low_f32(t1258), vget_low_f32(t1258)), vdup_n_f32(0));
v4f t1260 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1259)), vdup_n_f32(0));
v4f t1261 = vcombine_f32(vget_low_f32(vmulq_f32(t1260, t1260)), vdup_n_f32(0));
v4f t1262 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1259, t1261)), vdup_n_f32(0));
v4f t1263 = vcombine_f32(vget_low_f32(vmulq_f32(t1260, t1262)), vdup_n_f32(0));
v4f t1264 = vcombine_f32(vget_low_f32(vmulq_f32(t1263, t1263)), vdup_n_f32(0));
v4f t1265 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1259, t1264)), vdup_n_f32(0));
v4f t1266 = vcombine_f32(vget_low_f32(vmulq_f32(t1263, t1265)), vdup_n_f32(0));
v4f t1267 = vmulxq_laneq_f32(t1256, t1266, 0);
f32 t1268 = -(vgetq_lane_f32(t1267, 0) * t1208);
f32 t1269 = vgetq_lane_f32(t1267, 1);
f32 t1270 = __builtin_elementwise_fma(t1207, vgetq_lane_f32(t1267, 1), t1268);
f32 t1271 = vgetq_lane_f32(t1267, 2);
f32 t1272 = -(t1269 * t1209);
f32 t1273 = -(t1271 * t1207);
f32 t1274 = __builtin_elementwise_fma(t1208, vgetq_lane_f32(t1267, 2), t1272);
f32 t1275 = __builtin_elementwise_fma(t1209, vgetq_lane_f32(t1267, 0), t1273);
f32 v302 = At<f32>(G_71013BEE0C, 0);
f32 t1276 = __builtin_fabsf(t1274);
if (!(t1276 < v302)) {
goto tail225;
} else {
f32 t1277 = __builtin_fabsf(t1275);
if (!(t1277 < v302)) {
goto tail225;
} else {
f32 t1278 = __builtin_fabsf(t1270);
if (t1278 < v302) {
goto tail10;
} else {
goto tail225;
}
}
}
tail225:;
{
f32 t1279 = -(t1275 * t1174);
f32 t1280 = __builtin_elementwise_fma(t1173, t1270, t1279);
f32 t1281 = -(t1270 * t1179);
f32 t1282 = __builtin_elementwise_fma(t1174, t1274, t1281);
f32 t1283 = -(t1274 * t1173);
m1721 = t1280;
m1711 = t1179;
m1698 = t1275;
m1724 = t1283;
m1710 = t1282;
goto tail48;
}
}
}
}
}
tail222:;
{
m1813 = t1208;
m1834 = t1207;
m1833 = t1209;
goto tail51;
}
}
}
}
{
f32 t1227 = __builtin_fabsf(t1207);
f32 v292 = At<f32>(G_71013BE654, 0);
if (!(t1227 < v292)) {
goto tail217;
}
{
f32 t1228 = __builtin_fabsf(t1208);
if (!(t1228 < v292)) {
goto tail217;
}
f32 t1229 = __builtin_fabsf(t1209);
if (!(t1229 < v292)) {
goto tail217;
}
goto tail221;
}
tail217:;
{
u32 t1230 = (u32)(v280 - 0x3u);
self->mUnk40 = 0x1;
self->mUnk84 = t1230;
At<u64>(self, 0x0) = v278;
At<u64>(self, 0x8) = v279;
if (!(v280 == 0x3u)) {
u64 t1231 = (u64)((u8*)self + 0x44) + ((u64)(s32)t1230 << 4);
u64 v293 = At<u64>((void*)t1231, 0x0);
u64 v294 = At<u64>((void*)t1231, 0x8);
At<u64>(self, 0x44) = v293;
At<u64>(self, 0x4C) = v294;
}
goto tail218;
}
tail218:;
{
u32 t1232 = (u32)(v284 - 0x3u);
self->mUnkC8 = t1232;
if (!(v284 == 0x3u)) {
u64 t1233 = (u64)((u8*)self + 0x88) + ((u64)(s32)t1232 << 4);
u64 v295 = At<u64>((void*)t1233, 0x0);
u64 v296 = At<u64>((void*)t1233, 0x8);
self->mUnk88 = v295;
self->mUnk90 = v296;
}
goto tail219;
}
tail219:;
{
At<f32>(a1, 0x0) = t1207;
goto tail216;
}
tail221:;
m1646 = 0x1;
m1647 = a1;
goto tail229;
}
tail216:;
{
At<f32>(a1, 0x4) = t1208;
At<f32>(a1, 0x8) = t1209;
m1646 = 0x0;
m1647 = a1;
}
tail229:;
m2350 = m1646;
m2351 = (u64)(u64)m1647;
goto tail13;
} else {
f32 t1284 = t1172 * t1204;
f32 t1285 = __builtin_elementwise_fma(t1171, t1184, t1284);
f32 t1286 = t1178 * t1205;
f32 t1287 = __builtin_elementwise_fma(t1172, t1176, t1286);
f32 t1288 = t1171 * t1206;
f32 t1289 = __builtin_elementwise_fma(t1178, t1181, t1288);
f32 t1290 = v93 - v81;
f32 t1291 = v94 - v82;
f32 t1292 = v281 - v85;
f32 t1293 = t1291 * t1287;
f32 t1294 = __builtin_elementwise_fma(t1285, t1290, t1293);
f32 t1295 = __builtin_elementwise_fma(t1289, t1292, t1294);
if (t1295 > 0.0f) {
m1766 = v280;
m1765 = v284;
goto tail49;
} else {
v4f t1296 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1181, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1176, vdupq_n_f32(0), 0), 1);
v4f t1297 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1184, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1298 = vcombine_f32(vget_low_f32(vmulq_f32(t1296, t1296)), vdup_n_f32(0));
v4f t1299 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1297), 0), vreinterpretq_u64_f32(t1296), 1));
v4f t1300 = vcombine_f32(vget_low_f32(vmulq_f32(t1297, t1297)), vdup_n_f32(0));
v4f t1301 = vcombine_f32(vget_low_f32(vaddq_f32(t1300, t1298)), vdup_n_f32(0));
v4f t1302 = vcombine_f32(vpadd_f32(vget_low_f32(t1301), vget_low_f32(t1301)), vdup_n_f32(0));
v4f t1303 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1302)), vdup_n_f32(0));
v4f t1304 = vcombine_f32(vget_low_f32(vmulq_f32(t1303, t1303)), vdup_n_f32(0));
v4f t1305 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1302, t1304)), vdup_n_f32(0));
v4f t1306 = vcombine_f32(vget_low_f32(vmulq_f32(t1303, t1305)), vdup_n_f32(0));
v4f t1307 = vcombine_f32(vget_low_f32(vmulq_f32(t1306, t1306)), vdup_n_f32(0));
v4f t1308 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1302, t1307)), vdup_n_f32(0));
v4f t1309 = vcombine_f32(vget_low_f32(vmulq_f32(t1306, t1308)), vdup_n_f32(0));
v4f t1310 = vmulxq_laneq_f32(t1299, t1309, 0);
f32 t1311 = t1208 * vgetq_lane_f32(t1310, 1);
f32 t1312 = __builtin_elementwise_fma(t1207, vgetq_lane_f32(t1310, 0), t1311);
f32 t1313 = __builtin_elementwise_fma(t1209, vgetq_lane_f32(t1310, 2), t1312);
f32 t1314 = __builtin_fabsf(t1313);
if (t1314 < 2.499999936844688e-06f) {
goto tail10;
}
if (!(t1313 > 0.0f)) {
At<f32>(a1, 0x0) = t1206;
At<f32>(a1, 0x4) = t1204;
At<f32>(a1, 0x8) = t1205;
} else {
At<f64>(a1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t1296), 0);
At<f32>(a1, 0x8) = t1184;
}
m2350 = 0x0;
m2351 = (u64)(u64)a1;
goto tail13;
}
}
}
}
}
}
}
tail210:;
{
u32 t1315 = (u32)(v280 - 0x2u);
self->mUnk40 = 0x2;
self->mUnk84 = t1315;
At<u64>(self, 0x0) = v278;
At<u64>(self, 0x8) = v279;
if (!(v280 == 0x2u)) {
m2011 = t1315;
m2010 = v284;
goto tail56;
}
m2046 = v284;
goto tail57;
}
}
tail157:;
{
u32 t1316 = (u32)(m1697 - 0x3u);
self->mUnk40 = 0x1;
self->mUnk84 = t1316;
if (!(m1697 == 0x3u)) {
m1870 = t1316;
m1869 = m1696;
m1838 = m1668;
m1837 = m1667;
m1849 = m1676;
goto tail52;
}
m1903 = m1696;
m1872 = m1668;
m1871 = m1667;
m1883 = m1676;
goto tail53;
}
}
tail48:;
{
At<f32>(a1, 0x0) = m1721;
f32 t1317 = __builtin_elementwise_fma(m1711, m1698, m1724);
At<f32>(a1, 0x4) = m1710;
m2333 = t1317;
goto tail12;
}
tail49:;
{
u32 t1318 = (u32)(m1766 - 0x2u);
self->mUnk40 = 0x2;
self->mUnk84 = t1318;
if (!(m1766 == 0x2u)) {
u64 t1319 = (u64)((u64)(u64)self + ((u64)(s32)t1318 << 4));
u64 v303 = At<u64>((void*)t1319, 0x44);
u64 v304 = At<u64>((void*)t1319, 0x4C);
At<u64>(self, 0x64) = v303;
At<u64>(self, 0x6C) = v304;
}
m1801 = m1765;
goto tail50;
}
tail50:;
{
u32 t1320 = (u32)(m1801 - 0x2u);
self->mUnkC8 = t1320;
if (!(m1801 == 0x2u)) {
u64 t1321 = (u64)((u64)(u64)self + ((u64)(s32)t1320 << 4));
m2130 = t1321;
goto tail2;
}
goto tail9;
}
tail51:;
{
m2187 = m1834;
m2163 = m1813;
m2186 = m1833;
goto tail4;
}
tail52:;
{
u64 t1322 = (u64)((u64)(u64)self + ((u64)(s32)m1870 << 4));
u64 v305 = At<u64>((void*)t1322, 0x44);
u64 v306 = At<u64>((void*)t1322, 0x4C);
At<u64>(self, 0x54) = v305;
At<u64>(self, 0x5C) = v306;
m1903 = m1869;
m1872 = m1838;
m1871 = m1837;
m1883 = m1849;
goto tail53;
}
tail53:;
{
u32 t1323 = (u32)(m1903 - 0x3u);
self->mUnkC8 = t1323;
if (!(m1903 == 0x3u)) {
u64 t1324 = (u64)((u64)(u64)self + ((u64)(s32)t1323 << 4));
u64 v307 = At<u64>((void*)t1324, 0x88);
u64 v308 = At<u64>((void*)t1324, 0x90);
self->mUnk98 = v307;
self->mUnkA0 = v308;
}
m1908 = m1872;
m1907 = m1871;
m1919 = m1883;
goto tail54;
}
tail54:;
{
At<f32>(a1, 0x0) = m1908;
At<f32>(a1, 0x4) = m1907;
At<f32>(a1, 0x8) = m1919;
m2350 = 0x0;
m2351 = (u64)(u64)a1;
goto tail13;
}
tail55:;
{
u64 v309 = At<u64>(self, 0x20);
u64 v310 = At<u64>(self, 0x28);
u32 t1325 = (u32)(m1976 - 0x2u);
self->mUnk40 = 0x2;
self->mUnk84 = t1325;
At<u64>(self, 0x0) = v309;
At<u64>(self, 0x8) = v310;
if (m1976 != 0x2u) {
m2011 = t1325;
m2010 = m1975;
goto tail56;
}
m2046 = m1975;
goto tail57;
}
tail56:;
{
u64 t1326 = (u64)((u8*)self + 0x44) + ((u64)(s32)m2011 << 4);
u64 v311 = At<u64>((void*)t1326, 0x0);
u64 v312 = At<u64>((void*)t1326, 0x8);
At<u64>(self, 0x44) = v311;
At<u64>(self, 0x4C) = v312;
m2046 = m2010;
goto tail57;
}
tail57:;
{
u32 t1327 = (u32)(m2046 - 0x2u);
self->mUnkC8 = t1327;
if (!(m2046 == 0x2u)) {
u64 t1328 = (u64)((u8*)self + 0x88) + ((u64)(s32)t1327 << 4);
u64 v313 = At<u64>((void*)t1328, 0x0);
u64 v314 = At<u64>((void*)t1328, 0x8);
m2256 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v313), vcreate_u64(v314)));
goto tail8;
}
goto tail9;
}
}
tail0:;
{
u64 v315 = (u64)(s32)self->mUnk84;
self->mUnk84 = (u32)(u64)((u64)v315 - 0x1);
if (!((u32)(u64)((u64)v315 - 0x1) == 0)) {
u64 t1329 = (u64)((u64)(u64)self + ((u64)((u64)v315 - 0x1) << 4));
u64 v316 = At<u64>((void*)t1329, 0x44);
u64 v317 = At<u64>((void*)t1329, 0x4C);
At<u64>(self, 0x64) = v316;
At<u64>(self, 0x6C) = v317;
}
goto tail1;
}
tail1:;
{
u64 v318 = (u64)(s32)self->mUnkC8;
self->mUnkC8 = (u32)(u64)((u64)v318 - 0x1);
if (!((u32)(u64)((u64)v318 - 0x1) == 0)) {
u64 t1330 = (u64)((u64)(u64)self + ((u64)((u64)v318 - 0x1) << 4));
m2130 = t1330;
goto tail2;
}
goto tail9;
}
tail2:;
{
u64 v319 = At<u64>((void*)m2130, 0x88);
u64 v320 = At<u64>((void*)m2130, 0x90);
self->mUnkA8 = v319;
self->mUnkB0 = v320;
goto tail9;
}
tail3:;
{
m2187 = m2157;
m2163 = m2153;
m2186 = m2156;
goto tail4;
}
tail4:;
{
Pair2 p2 = Fn_TripleEntryArrays_RemoveSwap(self, 0x0);
u64 r2 = p2.x;
u64 y2 = p2.y;
At<f32>(a1, 0x0) = m2187;
At<f32>(a1, 0x4) = m2163;
At<f32>(a1, 0x8) = m2186;
m2350 = 0x0;
m2351 = y2;
goto tail13;
}
tail5:;
{
At<u64>(self, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m2191), 0);
At<u64>(self, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m2191), 1);
goto tail6;
}
tail6:;
{
u64 v321 = (u64)(s32)self->mUnk84;
self->mUnk84 = (u32)(u64)((u64)v321 - 0x1);
if (!((u32)(u64)((u64)v321 - 0x1) == 0)) {
u64 t1331 = (u64)((u8*)self + 0x44) + ((u64)((u64)v321 - 0x1) << 4);
u64 v322 = At<u64>((void*)t1331, 0x0);
u64 v323 = At<u64>((void*)t1331, 0x8);
At<u64>(self, 0x44) = v322;
At<u64>(self, 0x4C) = v323;
}
goto tail7;
}
tail7:;
{
u64 v324 = (u64)(s32)self->mUnkC8;
self->mUnkC8 = (u32)(u64)((u64)v324 - 0x1);
if (!((u32)(u64)((u64)v324 - 0x1) == 0)) {
u64 t1332 = (u64)((u8*)self + 0x88) + ((u64)((u64)v324 - 0x1) << 4);
u64 v325 = At<u64>((void*)t1332, 0x0);
u64 v326 = At<u64>((void*)t1332, 0x8);
m2256 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v325), vcreate_u64(v326)));
goto tail8;
}
goto tail9;
}
tail8:;
{
self->mUnk88 = vgetq_lane_u64(vreinterpretq_u64_f32(m2256), 0);
self->mUnk90 = vgetq_lane_u64(vreinterpretq_u64_f32(m2256), 1);
goto tail9;
}
tail9:;
{
return Fn_Init74CC0(self, a1);
}
tail10:;
{
m2350 = 0x1;
m2351 = (u64)(u64)a1;
goto tail13;
}
tail11:;
{
Pair2 p4 = Fn_TripleEntryArrays_RemoveSwap(self, 0x0);
u64 r4 = p4.x;
u64 y4 = p4.y;
At<f32>(a1, 0x0) = m2315;
At<f32>(a1, 0x4) = m2329;
At<f32>(a1, 0x8) = m2330;
m2350 = 0x0;
m2351 = y4;
goto tail13;
}
tail12:;
{
At<f32>(a1, 0x8) = m2333;
m2350 = 0x0;
m2351 = (u64)(u64)a1;
goto tail13;
}
tail13:;
{
return (u64)m2350;
}
}
