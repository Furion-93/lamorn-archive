// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;
struct V3 {
    f32 x, y, z;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEA74 __asm__("g_71013BEA74");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BECC8 __asm__("g_71013BECC8");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE984[] __asm__("g_71013CE984");
extern u8 G_71013CE98C[] __asm__("g_71013CE98C");
u64 Fn_710009CC40(void*, u32, void*) __asm__("Fn_710009CC40");

struct Obj9BEF8 {
u8 mPad0[0x8];
u8 mUnk08;  // 0x08
u8 mPad9[0x27];
u32 mUnk30;  // 0x30
u8 mPad34[0x4];
u64 mUnk38;  // 0x38
u32 mUnk40;  // 0x40
u8 mPad44[0xC];
u32 mUnk50;  // 0x50
u8 mPad54[0x4];
u64 mUnk58;  // 0x58
u8 mPad60[0x48];
f32 mUnkA8;  // 0xA8
u8 mPadAC[0x4];
u32 mUnkB0;  // 0xB0
u32 mUnkB4;  // 0xB4
f32 mUnkB8;  // 0xB8
f32 mUnkBC;  // 0xBC
f32 mUnkC0;  // 0xC0
u32 mUnkC4;  // 0xC4
f32 mUnkC8;  // 0xC8
f32 mUnkCC;  // 0xCC
f32 mUnkD0;  // 0xD0
f32 mUnkD4;  // 0xD4
};

V3 Fn_710009BEF8(Obj9BEF8* self, f32 f0) __asm__("Fn_710009BEF8");

// 0x710009BEF8
V3 Fn_710009BEF8(Obj9BEF8* self, f32 f0) {
alignas(16) u8 frame[0x50];
u32 v0 = self->mUnk30;
u32 t0 = (u32)(v0 - 0x1u);
V3 m776;
u64 m807;
if (v0 == 0x1u) {
goto tail0;
}
{
V3 m724;
u64 m707;
u64 m755;
if (v0 == 0) {
m707 = (u64)(u64)self;
goto tail1;
}
{
f32 v1 = self->mUnkA8;
f32 t1 = __builtin_fabsf(v1);
f32 v2 = G_71013BEEAC;
u64 m626;
V3 m628;
u64 m659;
if (t1 < v2) {
goto tail0;
}
{
f32 t2 = __builtin_fabsf(f0);
f32 v3 = G_71013BEF18;
f32 t3 = (t2 < v3) ? 0.0f : f0;
f32 t4 = __builtin_fabsf(t3 - v1);
f32 t5 = (t4 < v3) ? v1 : t3;
V3 m568;
u64 m598;
if (v0 == 0x2u) {
u64 v4 = self->mUnk38;
f32 v5 = At<f32>((void*)v4, 0x0);
f32 v6 = At<f32>((void*)v4, 0x4);
f32 v7 = At<f32>((void*)v4, 0x8);
f32 v8 = At<f32>((void*)v4, 0xC);
f32 v9 = At<f32>((void*)v4, 0x10);
f32 v10 = At<f32>((void*)v4, 0x14);
u32 v11 = (u32)self->mUnk08;
f32 m8;
f32 m0;
f32 m7;
f32 m5;
f32 m6;
f32 m4;
f32 m1;
if (((v11 >> 0) & 1) != 0) {
f32 t6 = v1 * 0.5f;
f32 t7 = (!(t5 > t6)) ? v10 : v7;
f32 t8 = (!(t5 > t6)) ? v7 : v10;
f32 t9 = t5 - t6;
f32 t10 = (!(t5 > t6)) ? v8 : v5;
f32 t11 = (!(t5 > t6)) ? v9 : v6;
f32 t12 = (!(t5 > t6)) ? v5 : v8;
f32 t13 = (!(t5 > t6)) ? v6 : v9;
f32 t14 = t9 / t6;
f32 t15 = t5 / t6;
f32 t16 = (!(t5 <= t6)) ? t14 : t15;
m8 = t10;
m0 = t12;
m7 = t11;
m5 = t13;
m6 = t7;
m4 = t8;
m1 = t16;
} else {
f32 t17 = t5 / v1;
m8 = v8;
m0 = v5;
m7 = v9;
m5 = v6;
m6 = v10;
m4 = v7;
m1 = t17;
}
f32 t18 = m8 - m0;
f32 t19 = m7 - m5;
f32 t20 = m6 - m4;
f32 t21 = 0.0f - m1;
f32 t22 = (t21 >= 0.0f) ? 0.0f : m1;
f32 t23 = t22 + -1.0f;
f32 t24 = (t23 >= 0.0f) ? 1.0f : t22;
f32 t25 = t24 * t18;
f32 t26 = t19 * t24;
f32 t27 = t20 * t24;
f32 t28 = m0 + t25;
f32 t29 = m5 + t26;
f32 t30 = m4 + t27;
m568 = V3{t28, t29, t30};
m598 = (u64)(u64)self;
} else {
u32 m55;
u32 m56;
f32 m47;
f32 m48;
if (t5 <= 0.0f) {
u32 v12 = self->mUnk50;
u32 t31 = (u32)(((s32)v12 > (s32)0x1u) ? v12 : 0x0u + 1);
u32 t32 = (u32)(t31 - 0x1u);
u32 m14;
f32 m10;
f32 m11;
f32 l0 = t3;
f32 l1 = t4;
u64 l2 = 0x0;
for (;;) {
if ((u64)t32 == l2) {
m14 = t32;
m10 = l0;
m11 = l1;
break;
} else {
u64 v13 = self->mUnk58;
u64 t33 = (u64)(v13 + (l2 << 2));
f32 v14 = At<f32>((void*)t33, 0x0);
f32 v15 = At<f32>((void*)t33, 0x4);
f32 t34 = __builtin_fabsf(v14 - v15);
if (t34 < v2) {
f32 nl0 = t34;
f32 nl1 = v15;
u64 nl2 = (u64)((u64)l2 + 0x1);
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
u32 t35 = (u32)((u32)(u64)((u64)l2 + 0x1) - 0x1u);
m14 = t35;
m10 = t34;
m11 = v15;
break;
}
}
}
m55 = m14;
m56 = v12;
m47 = m10;
m48 = m11;
} else {
u32 m45;
u32 m46;
f32 m37;
f32 m38;
if (v1 <= t5) {
u32 v16 = self->mUnkB0;
u32 v17 = self->mUnk50;
u32 m16;
if (v16 == 0x3u) {
u32 v18 = (u32)self->mUnk08;
u32 t36 = (u32)(((u32)(v18 & 0x1u) != 0) ? 0xFFFFFFFEu + 1 : 0xFFFFFFFEu);
u32 t37 = (u32)(t36 + v17);
u32 t38 = (u32)(t37 & ~ (u32)((s32)t37 >> 31));
m16 = t38;
} else {
u32 t39 = (u32)(v17 - 0x1u);
m16 = t39;
}
m45 = m16;
m46 = v17;
m37 = t3;
m38 = t4;
} else {
u32 v19 = self->mUnk50;
u32 m36;
f32 m28;
f32 m29;
if (v19 == 0) {
m36 = 0x0;
m28 = t3;
m29 = t4;
} else {
u64 v20 = self->mUnk58;
u32 t40 = (u32)(v19 - 0x1u);
u32 m18;
f32 m17;
f32 l3 = t3;
u64 l4 = 0x0;
u64 l5 = (u64)t40;
for (;;) {
u32 t41 = (u32)((u32)l5 + (u32)l4);
u32 t42 = (u32)((s32)t41 >> 1);
u64 t43 = (u64)((u8*)v20) + ((u64)(s32)t42 << 2);
f32 v21 = At<f32>((void*)t43, 0x0);
u32 t44 = (u32)(t42 - 0x1u);
u32 t45 = (u32)((v21 > t5) ? (u32)l4 : t42 + 1);
u32 t46 = (u32)((v21 > t5) ? t44 : (u32)l5);
if ((s32)t45 <= (s32)t46) {
f32 nl3 = v21;
u64 nl4 = (u64)t45;
u64 nl5 = (u64)t46;
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
m18 = t45;
m17 = v21;
break;
}
}
u32 t47 = (u32)(m18 - 0x1u);
u32 t48 = (u32)(m18 - 0x2u);
u64 t49 = (u64)(v20 + ((u64)(s32)t47 << 2));
u32 t50 = (u32)(((s32)t47 > (s32)t40) ? t47 : t40);
u64 t51 = (u64)(s32)t50;
u64 t52 = (u64)(t49 + 0x4ull);
u64 t53 = (u64)(t51 - (u64)(s32)t47);
u32 m27;
f32 m22;
f32 m23;
f32 l6 = m17;
f32 l7 = t4;
u64 l8 = (u64)t48;
u64 l9 = t52;
u64 l10 = t53;
for (;;) {
if (l10 == 0) {
m27 = t50;
m22 = l6;
m23 = l7;
break;
} else {
f32 v22 = At<f32>((void*)l9, -0x4);
f32 v23 = At<f32>((void*)l9, 0x0);
u32 t54 = (u32)((u32)l8 + 0x1u);
f32 t55 = __builtin_fabsf(v22 - v23);
if (t55 < v2) {
f32 nl6 = t55;
f32 nl7 = v23;
u64 nl8 = (u64)t54;
u64 nl9 = (u64)((u64)l9 + 0x4);
u64 nl10 = (u64)((u64)l10 - 0x1);
l6 = nl6;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
continue;
} else {
m27 = t54;
m22 = t55;
m23 = v23;
break;
}
}
}
m36 = m27;
m28 = m22;
m29 = m23;
}
m45 = m36;
m46 = v19;
m37 = m28;
m38 = m29;
}
m55 = m45;
m56 = m46;
m47 = m37;
m48 = m38;
}
u32 v24 = self->mUnkB0;
v4f t56 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
V3 m522;
u64 m552;
if (v24 == 0x2u) {
u64 m74;
f32 m68;
f32 m67;
f32 m69;
u64 m75;
f32 m66;
V3 m76;
if (t0 <= m55) {
u32 v25 = (u32)self->mUnk08;
if (((v25 >> 0) & 1) != 0) {
u64 v26 = self->mUnk58;
u64 t57 = (u64)((u8*)v26) + ((u64)t0 << 2);
f32 v27 = At<f32>((void*)t57, 0x0);
f32 t58 = v1 - v27;
f32 m58;
if (!(t58 > 0.0f)) {
m58 = 1.0f;
} else {
v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t56, 0);
f32 t60 = t5 - v27;
v4f t61 = vcombine_f32(vget_low_f32(vrecpeq_f32(t59)), vdup_n_f32(0));
v4f t62 = vcombine_f32(vget_low_f32(vrecpsq_f32(t61, t59)), vdup_n_f32(0));
v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t62)), vdup_n_f32(0));
v4f t64 = vcombine_f32(vget_low_f32(vrecpsq_f32(t63, t59)), vdup_n_f32(0));
v4f t65 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t64)), vdup_n_f32(0));
f32 t66 = t60 * vgetq_lane_f32(t65, 0);
m58 = t66;
}
u64 v28 = self->mUnk38;
f32 t67 = 1.0f - m58;
f32 v29 = At<f32>((void*)v28, 0x0);
f32 v30 = At<f32>((void*)v28, 0x4);
u64 t68 = (u64)(v28 + (u64)(u64)(u32)t0 * (u64)(u64)(u32)0xCu);
f32 t69 = m58 * v29;
m74 = t68;
m68 = m58;
m67 = v30;
m69 = t67;
m75 = v28;
m66 = t69;
goto tail3;
} else {
u64 v31 = self->mUnk38;
u64 t70 = (u64)(v31 + (u64)(u64)(u32)t0 * (u64)(u64)(u32)0xCu);
m626 = t70;
goto tail2;
}
} else {
u64 v32 = self->mUnk58;
u32 t71 = (u32)(m55 + 0x1u);
u64 t72 = (u64)(s32)m55;
u64 t73 = (u64)((u8*)v32) + ((u64)(s32)m55 << 2);
f32 v33 = At<f32>((void*)t73, 0x0);
u64 t74 = (u64)((u8*)v32) + ((u64)(s32)t71 << 2);
f32 v34 = At<f32>((void*)t74, 0x0);
f32 m61;
u64 m65;
if (v33 == v34) {
u64 t75 = (u64)(s32)m56;
u64 l11 = t72;
for (;;) {
if ((s64)(u64)((u64)l11 + 0x1) >= (s64)t75) {
u64 v35 = self->mUnk38;
u64 t76 = (u64)(v35 + (u64)(s64)(s32)(u32)t72 * (u64)(s64)(s32)0xCu);
m626 = t76;
goto tail2;
} else {
u64 t77 = (u64)((u8*)v32 + 0x4) + (l11 << 2);
f32 v36 = At<f32>((void*)t77, 0x0);
f32 t78 = v36 - v33;
if (!(t78 > 0.0f)) {
l11 = (u64)((u64)l11 + 0x1);
continue;
} else {
if ((u32)((u32)(u64)((u64)l11 + 0x1) + 0x1u) != 0) {
m61 = t78;
m65 = (u64)((u64)l11 + 0x1);
goto tail4;
} else {
u64 v37 = self->mUnk38;
u64 t79 = (u64)(v37 + (u64)(s64)(s32)(u32)t72 * (u64)(s64)(s32)0xCu);
m626 = t79;
goto tail2;
}
}
}
}
} else {
f32 t80 = v34 - v33;
u64 t81 = (u64)(s32)t71;
m61 = t80;
m65 = t81;
goto tail4;
}
tail4:;
{
v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m61, vdupq_n_f32(0), 0), 0), t56, 0);
f32 t83 = t5 - v33;
u64 v38 = self->mUnk38;
u64 t84 = (u64)(v38 + m65 * 0xCull);
u64 t85 = (u64)(v38 + (u64)(s64)(s32)(u32)t72 * (u64)(s64)(s32)0xCu);
v4f t86 = vcombine_f32(vget_low_f32(vrecpeq_f32(t82)), vdup_n_f32(0));
v4f t87 = vcombine_f32(vget_low_f32(vrecpsq_f32(t86, t82)), vdup_n_f32(0));
v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t87)), vdup_n_f32(0));
v4f t89 = vcombine_f32(vget_low_f32(vrecpsq_f32(t88, t82)), vdup_n_f32(0));
v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t89)), vdup_n_f32(0));
f32 t91 = t83 * vgetq_lane_f32(t90, 0);
f32 t92 = 1.0f - t91;
f32 v39 = At<f32>((void*)t84, 0x0);
f32 v40 = At<f32>((void*)t84, 0x4);
f32 t93 = v39 * t91;
m74 = t85;
m68 = t91;
m67 = v40;
m69 = t92;
m75 = t84;
m66 = t93;
goto tail3;
}
}
tail3:;
{
f32 v41 = At<f32>((void*)m74, 0x0);
f32 v42 = At<f32>((void*)m74, 0x4);
f32 t94 = m68 * m67;
f32 t95 = __builtin_elementwise_fma(v42, m69, t94);
f32 v43 = At<f32>((void*)m75, 0x8);
f32 t96 = __builtin_elementwise_fma(v41, m69, m66);
f32 v44 = At<f32>((void*)m74, 0x8);
f32 t97 = m68 * v43;
f32 t98 = __builtin_elementwise_fma(v44, m69, t97);
m76 = V3{t96, t95, t98};
}
m522 = m76;
m552 = (u64)(u64)self;
} else {
At<u32>(frame, 0x1C) = 0x0;
At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t56), 0);
At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t56), 1);
u64 r0 = Fn_710009CC40(self, (u64)m55, (frame + 0x1C));
u32 v45 = (u32)self->mUnk08;
u32 v46 = self->mUnk40;
u32 m87;
if (((v45 >> 0) & 1) == 0) {
u32 t99 = (u32)(v46 - 0x1u);
u32 t100 = (u32)((t99 < m55) ? t99 : m55);
m87 = t100;
} else {
u32 t101 = (u32)(v46 == 0 ? 0 : m55 / v46);
u32 t102 = (u32)(m55 - t101 * v46);
m87 = t102;
}
u64 v47 = self->mUnk58;
u64 v48 = At<u64>(frame, 0x0);
u64 v49 = At<u64>(frame, 0x8);
u64 t103 = (u64)((u8*)v47) + ((u64)(u32)m87 << 2);
f32 v50 = At<f32>((void*)t103, 0x0);
u32 v51 = self->mUnkB4;
u32 m377;
f32 m369;
f32 m372;
f32 m373;
f32 m374;
V3 m484;
if (!(v51 == m55)) {
u32 v269 = self->mUnkB0;
f32 m365;
f32 m366;
f32 m361;
f32 m364;
if (!(v269 != 0)) {
goto tail18;
}
{
u32 t680 = (u32)(v269 - 0x1u);
f32 m355;
f32 m356;
f32 m351;
f32 m354;
if (t680 > 0x3u) {
m355 = 0.0f;
m356 = 0.0f;
m351 = 0.0f;
m354 = 0.0f;
} else {
f32 m348;
f32 m349;
f32 m344;
f32 m347;
switch (t680) {
case 1:
case 3:
{
goto tail18;
}
case 0:
{
f32 v270 = At<f32>(frame, 0x30);
f32 v271 = At<f32>(frame, 0x34);
f32 v272 = At<f32>(frame, 0x28);
f32 v273 = At<f32>(frame, 0x2C);
f32 t681 = v273 * 4.0f;
f32 t682 = v270 * 4.0f;
f32 t683 = v271 * 4.0f;
f32 v274 = At<f32>(frame, 0x20);
f32 v275 = At<f32>(frame, 0x24);
f32 t684 = t681 + v274;
f32 t685 = t682 + v275;
f32 t686 = t683 + v272;
f32 v276 = At<f32>(frame, 0x38);
f32 v277 = At<f32>(frame, 0x3C);
f32 t687 = t684 + v276;
f32 t688 = t685 + v277;
f32 v278 = At<f32>(frame, 0x40);
f32 t689 = t686 + v278;
f32 v279 = G_71013BEA74;
f32 t690 = t687 * v279;
f32 t691 = t688 * v279;
f32 t692 = t689 * v279;
m348 = t690;
m349 = t691;
m344 = t692;
m347 = t689;
}
break;
case 2:
{
f32 v280 = At<f32>(frame, 0x20);
f32 v281 = At<f32>(frame, 0x24);
f32 v282 = At<f32>(frame, 0x28);
m348 = v280;
m349 = v281;
m344 = v282;
m347 = 0.0f;
}
break;
}
m355 = m348;
m356 = m349;
m351 = m344;
m354 = m347;
}
m365 = m355;
m366 = m356;
m361 = m351;
m364 = m354;
goto tail19;
}
tail18:;
{
f32 v283 = At<f32>(frame, 0x2C);
f32 v284 = At<f32>(frame, 0x30);
f32 v285 = At<f32>(frame, 0x34);
m365 = v283;
m366 = v284;
m361 = v285;
m364 = 0.0f;
}
tail19:;
self->mUnkB4 = m55;
self->mUnkB8 = m365;
self->mUnkBC = m366;
self->mUnkC0 = m361;
self->mUnkCC = m365;
self->mUnkD0 = m366;
self->mUnkD4 = m361;
At<u32>(self, 0xD8) = 0x3DCCCCCD;
m377 = v269;
m369 = m361;
m372 = m364;
m373 = m365;
m374 = m366;
goto tail7;
}
{
f32 v52 = self->mUnkC8;
u32 m199;
f32 m194;
f32 m195;
f32 m196;
f32 m197;
u32 m198;
V3 m306;
if (!(v52 <= t5)) {
f32 v53 = self->mUnkB8;
f32 v54 = self->mUnkBC;
f32 v55 = self->mUnkC0;
u32 v56 = self->mUnkB0;
m377 = v56;
m369 = v55;
m372 = v52;
m373 = v53;
m374 = v54;
goto tail7;
}
{
u32 v57 = self->mUnkC4;
self->mUnkC4 = 0x0;
f32 v58 = self->mUnkCC;
f32 v59 = self->mUnkD0;
f32 v60 = self->mUnkD4;
f32 v61 = At<f32>(self, 0xD8);
u32 v62 = self->mUnkB0;
V3 m179;
if ((s32)v57 <= (s32)0x9u) {
m199 = v62;
m194 = v60;
m195 = v61;
m196 = v58;
m197 = v59;
m198 = v57;
goto tail8;
} else {
goto tail9;
}
tail9:;
{
f32 m91;
if (m55 == 0) {
f32 v63 = self->mUnkA8;
f32 m90;
if (!(v63 <= t5)) {
m90 = 1.0f;
} else {
f32 m89;
if (v62 == 0x3u) {
m89 = 1.0f;
} else {
m89 = 0.0f;
}
m90 = m89;
}
m91 = m90;
} else {
m91 = 1.0f;
}
V3 m164;
V3 m147;
if (v62 != 0) {
V3 m119;
if (v62 == 0x4u) {
V3 m93;
if (m91 <= 0.0f) {
f32 v64 = At<f32>(frame, 0x2C);
f32 v65 = At<f32>(frame, 0x30);
f32 v66 = At<f32>(frame, 0x34);
m93 = V3{v64, v65, v66};
} else {
if (m91 >= 1.0f) {
goto tail11;
}
f32 t104 = m91 * m91;
f32 v67 = At<f32>(frame, 0x30);
f32 v68 = At<f32>(frame, 0x34);
f32 t105 = m91 * t104;
f32 t106 = t104 * 3.0f;
f32 t107 = __builtin_elementwise_fma(t105, 2.0f, -(t106));
f32 t108 = t107 + 1.0f;
f32 t109 = __builtin_elementwise_fma(t105, -2.0f, t106);
f32 t110 = __builtin_elementwise_fma(t104, -2.0f, t105);
f32 t111 = t105 - t104;
f32 v69 = At<f32>(frame, 0x28);
f32 v70 = At<f32>(frame, 0x2C);
f32 t112 = t108 * v67;
f32 t113 = t108 * v70;
f32 t114 = t108 * v68;
f32 v71 = At<f32>(frame, 0x38);
f32 v72 = At<f32>(frame, 0x3C);
f32 t115 = m91 + t110;
f32 v73 = At<f32>(frame, 0x40);
f32 v74 = At<f32>(frame, 0x44);
f32 t116 = t109 * v71;
f32 t117 = t109 * v72;
f32 t118 = t109 * v73;
f32 t119 = t113 + t116;
f32 t120 = t112 + t117;
f32 t121 = t114 + t118;
f32 v75 = At<f32>(frame, 0x20);
f32 v76 = At<f32>(frame, 0x24);
f32 t122 = t115 * v76;
f32 t123 = t115 * v75;
f32 t124 = t115 * v69;
f32 t125 = t119 + t123;
f32 t126 = t120 + t122;
f32 v77 = At<f32>(frame, 0x48);
f32 v78 = At<f32>(frame, 0x4C);
f32 t127 = t121 + t124;
f32 t128 = t111 * v74;
f32 t129 = t111 * v78;
f32 t130 = t111 * v77;
f32 t131 = t125 + t128;
f32 t132 = t127 + t129;
f32 t133 = t126 + t130;
m93 = V3{t131, t133, t132};
}
m119 = m93;
} else {
V3 m104;
if (v62 != 0x1u) {
if (v62 != 0x3u) {
m707 = r0;
goto tail1;
}
f32 v79 = At<f32>(frame, 0x20);
f32 v80 = At<f32>(frame, 0x24);
f32 v81 = At<f32>(frame, 0x28);
f32 v82 = At<f32>(frame, 0x2C);
f32 t134 = m91 * m91;
f32 t135 = 1.0f - m91;
f32 t136 = m91 * t134;
f32 t137 = t135 * t135;
f32 t138 = t135 * t137;
f32 t139 = t138 * v79;
f32 t140 = t138 * v80;
f32 t141 = t138 * v81;
f32 t142 = m91 * 3.0f;
f32 t143 = t142 * t137;
f32 v83 = At<f32>(frame, 0x30);
f32 v84 = At<f32>(frame, 0x34);
f32 t144 = t143 * v82;
f32 t145 = t143 * v83;
f32 t146 = t143 * v84;
f32 t147 = t141 + t146;
f32 t148 = t134 * 3.0f;
f32 t149 = t139 + t144;
f32 v85 = At<f32>(frame, 0x40);
f32 v86 = At<f32>(frame, 0x44);
f32 t150 = t140 + t145;
f32 t151 = t135 * t148;
f32 v87 = At<f32>(frame, 0x38);
f32 v88 = At<f32>(frame, 0x3C);
f32 t152 = t151 * v87;
f32 t153 = t151 * v88;
f32 t154 = t151 * v85;
f32 t155 = t149 + t152;
f32 t156 = t150 + t153;
f32 t157 = t147 + t154;
f32 v89 = At<f32>(frame, 0x48);
f32 v90 = At<f32>(frame, 0x4C);
f32 t158 = t136 * v86;
f32 t159 = t136 * v89;
f32 t160 = t136 * v90;
f32 t161 = t155 + t158;
f32 t162 = t156 + t159;
f32 t163 = t157 + t160;
m104 = V3{t161, t162, t163};
} else {
f32 v91 = At<f32>(frame, 0x28);
f32 v92 = At<f32>(frame, 0x2C);
f32 t164 = 0.0f - m91;
f32 t165 = (t164 >= 0.0f) ? 0.0f : m91;
f32 t166 = t165 + -1.0f;
f32 t167 = (t166 >= 0.0f) ? 1.0f : t165;
f32 t168 = t167 * t167;
f32 t169 = t167 * t168;
f32 t170 = __builtin_elementwise_fma(t168, 3.0f, -(t169));
f32 t171 = __builtin_elementwise_fma(m91, -3.0f, t170);
f32 t172 = t171 + 1.0f;
f32 v93 = At<f32>(frame, 0x20);
f32 v94 = At<f32>(frame, 0x24);
f32 t173 = t172 * v93;
f32 t174 = t172 * v94;
f32 t175 = t172 * v91;
f32 t176 = t168 * -6.0f;
f32 t177 = __builtin_elementwise_fma(t169, 3.0f, t176);
f32 t178 = t168 * 3.0f;
f32 t179 = __builtin_elementwise_fma(t169, -3.0f, t178);
f32 t180 = __builtin_elementwise_fma(m91, 3.0f, t179);
f32 t181 = t177 + 4.0f;
f32 v95 = At<f32>(frame, 0x30);
f32 v96 = At<f32>(frame, 0x34);
f32 t182 = t180 + 1.0f;
f32 v97 = At<f32>(frame, 0x38);
f32 v98 = At<f32>(frame, 0x3C);
f32 t183 = t181 * v92;
f32 t184 = t181 * v95;
f32 t185 = t181 * v96;
f32 t186 = t182 * v97;
f32 t187 = t182 * v98;
f32 t188 = t173 + t183;
f32 t189 = t175 + t185;
f32 v99 = At<f32>(frame, 0x40);
f32 v100 = At<f32>(frame, 0x44);
f32 t190 = t174 + t184;
f32 t191 = t182 * v99;
f32 t192 = t188 + t186;
f32 t193 = t190 + t187;
f32 v101 = At<f32>(frame, 0x48);
f32 v102 = At<f32>(frame, 0x4C);
f32 t194 = t189 + t191;
f32 t195 = t169 * v100;
f32 t196 = t169 * v101;
f32 t197 = t169 * v102;
f32 t198 = t192 + t195;
f32 t199 = t193 + t196;
f32 t200 = t194 + t197;
f32 v103 = G_71013BEA74;
f32 t201 = t198 * v103;
f32 t202 = t199 * v103;
f32 t203 = t200 * v103;
m104 = V3{t201, t202, t203};
}
m119 = m104;
}
m147 = m119;
} else {
V3 m134;
if (m91 <= 0.0f) {
f32 v104 = At<f32>(frame, 0x2C);
f32 v105 = At<f32>(frame, 0x30);
f32 v106 = At<f32>(frame, 0x34);
m134 = V3{v104, v105, v106};
} else {
if (m91 >= 1.0f) {
goto tail11;
}
f32 t204 = m91 * m91;
f32 v107 = At<f32>(frame, 0x20);
f32 v108 = At<f32>(frame, 0x24);
f32 v109 = At<f32>(frame, 0x28);
f32 v110 = At<f32>(frame, 0x2C);
f32 t205 = m91 * t204;
f32 t206 = __builtin_elementwise_fma(t205, -0.5f, t204);
f32 t207 = __builtin_elementwise_fma(m91, -0.5f, t206);
f32 t208 = t204 * -0.5f;
f32 t209 = __builtin_elementwise_fma(t205, 0.5f, t208);
f32 t210 = t207 * v107;
f32 t211 = t207 * v108;
f32 t212 = t207 * v109;
f32 t213 = t204 * -2.5f;
f32 t214 = __builtin_elementwise_fma(t205, 1.5f, t213);
f32 t215 = t214 + 1.0f;
f32 t216 = t215 * v110;
f32 v111 = At<f32>(frame, 0x30);
f32 v112 = At<f32>(frame, 0x34);
f32 t217 = t215 * v111;
f32 t218 = t215 * v112;
f32 t219 = t210 + t216;
f32 t220 = t212 + t218;
f32 t221 = t204 + t204;
f32 t222 = t211 + t217;
f32 t223 = __builtin_elementwise_fma(t205, -1.5f, t221);
f32 t224 = __builtin_elementwise_fma(m91, 0.5f, t223);
f32 v113 = At<f32>(frame, 0x38);
f32 v114 = At<f32>(frame, 0x3C);
f32 t225 = t224 * v113;
f32 v115 = At<f32>(frame, 0x40);
f32 v116 = At<f32>(frame, 0x44);
f32 t226 = t224 * v114;
f32 t227 = t224 * v115;
f32 v117 = At<f32>(frame, 0x48);
f32 v118 = At<f32>(frame, 0x4C);
f32 t228 = t209 * v116;
f32 t229 = t209 * v117;
f32 t230 = t209 * v118;
f32 t231 = t219 + t225;
f32 t232 = t222 + t226;
f32 t233 = t220 + t227;
f32 t234 = t231 + t228;
f32 t235 = t232 + t229;
f32 t236 = t233 + t230;
m134 = V3{t234, t235, t236};
}
m147 = m134;
}
m164 = m147;
goto tail12;
tail11:;
{
f32 v119 = At<f32>(frame, 0x38);
f32 v120 = At<f32>(frame, 0x3C);
f32 v121 = At<f32>(frame, 0x40);
m164 = V3{v119, v120, v121};
}
tail12:;
m179 = m164;
}
m306 = m179;
goto tail13;
}
tail8:;
{
f32 v122 = At<f32>(frame, 0x20);
f32 v123 = At<f32>(frame, 0x24);
f32 v124 = At<f32>(frame, 0x28);
f32 v125 = At<f32>(frame, 0x2C);
f32 v126 = At<f32>(frame, 0x30);
f32 v127 = At<f32>(frame, 0x34);
f32 v128 = At<f32>(frame, 0x38);
f32 v129 = At<f32>(frame, 0x3C);
f32 v130 = At<f32>(frame, 0x40);
f32 v131 = At<f32>(frame, 0x44);
f32 v132 = At<f32>(frame, 0x48);
f32 v133 = At<f32>(frame, 0x4C);
u32 t237 = (u32)(m199 - 0x1u);
At<f32>(frame, 0x14) = v133;
At<f32>(frame, 0x18) = v132;
V3 m282;
f32 l12 = -0.5f;
f32 l13 = 0.5f;
f32 l14 = v52;
f32 l15 = -2.0f;
f32 l16 = m194;
f32 l17 = m195;
f32 l18 = v133;
v4f l19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49)));
f32 l20 = v132;
f32 l21 = v131;
v4f l22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
f32 l23 = v52;
f32 l24 = m196;
f32 l25 = m197;
f32 l26 = v2;
u64 l27 = (u64)m198;
for (;;) {
f32 m258;
f32 m259;
f32 m260;
v4f m261;
f32 m254;
f32 m256;
if (m199 != 0) {
f32 m231;
f32 m232;
f32 m233;
v4f m234;
f32 m227;
f32 m229;
if (t237 > 0x3u) {
m231 = v122;
m232 = v123;
m233 = v124;
m234 = l19;
m227 = l12;
m229 = l15;
} else {
f32 m220;
f32 m221;
f32 m222;
v4f m223;
f32 m216;
f32 m218;
switch (t237) {
case 3:
{
f32 m209;
f32 m210;
f32 m211;
v4f m212;
if (l17 <= 0.0f) {
m209 = v125;
m210 = v126;
m211 = v127;
m212 = l19;
} else {
f32 m201;
f32 m202;
f32 m203;
v4f m204;
if (l17 >= 1.0f) {
m201 = v128;
m202 = v129;
m203 = v130;
m204 = l19;
} else {
f32 t238 = l17 * l17;
f32 t239 = l17 * t238;
f32 t240 = t238 * 3.0f;
f32 t241 = __builtin_elementwise_fma(t238, l15, t239);
f32 t242 = __builtin_elementwise_fma(t239, 2.0f, -(t240));
f32 t243 = __builtin_elementwise_fma(t239, l15, t240);
f32 t244 = t239 - t238;
f32 t245 = l17 + t241;
f32 t246 = t242 + 1.0f;
f32 t247 = t243 * v128;
f32 t248 = t243 * v129;
f32 t249 = t243 * v130;
f32 t250 = t246 * v125;
f32 t251 = t246 * v126;
f32 t252 = t246 * v127;
f32 t253 = t250 + t247;
f32 t254 = t251 + t248;
f32 t255 = t252 + t249;
f32 t256 = t245 * v122;
f32 t257 = t245 * v123;
f32 t258 = t245 * v124;
u64 v134 = At<u64>(frame, 0x0);
u64 v135 = At<u64>(frame, 0x8);
f32 t259 = t256 + t253;
f32 t260 = t254 + t257;
f32 v136 = At<f32>(frame, 0x14);
f32 v137 = At<f32>(frame, 0x18);
f32 t261 = t255 + t258;
f32 t262 = t244 * l21;
f32 t263 = t244 * v137;
f32 t264 = t244 * v136;
f32 t265 = t259 + t262;
f32 t266 = t260 + t263;
f32 t267 = t261 + t264;
m201 = t265;
m202 = t266;
m203 = t267;
m204 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135)));
}
m209 = m201;
m210 = m202;
m211 = m203;
m212 = m204;
}
m220 = m209;
m221 = m210;
m222 = m211;
m223 = m212;
m216 = l12;
m218 = l15;
}
break;
case 0:
{
f32 t268 = 0.0f - l17;
f32 t269 = (t268 >= 0.0f) ? 0.0f : l17;
f32 t270 = t269 + -1.0f;
f32 t271 = (t270 >= 0.0f) ? 1.0f : t269;
f32 t272 = t271 * t271;
f32 t273 = t271 * t272;
f32 t274 = __builtin_elementwise_fma(t272, 3.0f, -(t273));
f32 t275 = t272 * -6.0f;
f32 t276 = t272 * 3.0f;
f32 t277 = __builtin_elementwise_fma(l17, -3.0f, t274);
f32 t278 = __builtin_elementwise_fma(t273, 3.0f, t275);
f32 t279 = t277 + 1.0f;
f32 t280 = t278 + 4.0f;
f32 t281 = v122 * t279;
f32 t282 = t279 * v123;
f32 t283 = t279 * v124;
f32 t284 = t280 * v125;
f32 t285 = t280 * v126;
f32 t286 = t280 * v127;
f32 t287 = t283 + t286;
f32 t288 = t281 + t284;
f32 t289 = t282 + t285;
f32 t290 = __builtin_elementwise_fma(t273, -3.0f, t276);
f32 t291 = __builtin_elementwise_fma(l17, 3.0f, t290);
f32 t292 = t291 + 1.0f;
f32 t293 = t292 * v128;
f32 t294 = t292 * v129;
f32 t295 = t292 * v130;
f32 t296 = t288 + t293;
f32 t297 = t289 + t294;
f32 t298 = t287 + t295;
f32 v138 = At<f32>(frame, 0x14);
f32 v139 = At<f32>(frame, 0x18);
f32 t299 = t273 * l21;
f32 t300 = t273 * v139;
f32 t301 = t273 * v138;
f32 t302 = t296 + t299;
f32 t303 = t297 + t300;
f32 t304 = t298 + t301;
f32 v140 = G_71013BEA74;
f32 t305 = t302 * v140;
f32 t306 = t303 * v140;
f32 t307 = t304 * v140;
m220 = t305;
m221 = t306;
m222 = t307;
m223 = l19;
m216 = l12;
m218 = -2.0f;
}
break;
case 2:
{
f32 t308 = 1.0f - l17;
f32 t309 = l17 * l17;
f32 t310 = l17 * 3.0f;
f32 t311 = t308 * t308;
f32 t312 = l17 * t309;
f32 t313 = t308 * t311;
f32 t314 = t310 * t311;
f32 t315 = t313 * v122;
f32 t316 = t313 * v123;
f32 t317 = t313 * v124;
f32 t318 = t314 * v125;
f32 t319 = t314 * v126;
f32 t320 = t314 * v127;
f32 t321 = t317 + t320;
f32 t322 = t309 * 3.0f;
f32 t323 = t315 + t318;
f32 t324 = t316 + t319;
u64 v141 = At<u64>(frame, 0x0);
u64 v142 = At<u64>(frame, 0x8);
f32 t325 = t308 * t322;
f32 t326 = t325 * v128;
f32 t327 = t325 * v129;
f32 t328 = t325 * v130;
f32 t329 = t323 + t326;
f32 t330 = t324 + t327;
f32 v143 = At<f32>(frame, 0x14);
f32 v144 = At<f32>(frame, 0x18);
f32 t331 = t321 + t328;
f32 t332 = t312 * l21;
f32 t333 = t312 * v144;
f32 t334 = t312 * v143;
f32 t335 = t329 + t332;
f32 t336 = t330 + t333;
f32 t337 = t331 + t334;
m220 = t335;
m221 = t336;
m222 = t337;
m223 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142)));
m216 = -0.5f;
m218 = l15;
}
break;
case 1:
{
f32 t338 = v128 - v125;
f32 t339 = v129 - v126;
f32 t340 = v130 - v127;
f32 t341 = l17 * t338;
f32 t342 = l17 * t339;
f32 t343 = l17 * t340;
f32 t344 = v125 + t341;
f32 t345 = v126 + t342;
f32 t346 = v127 + t343;
m220 = t344;
m221 = t345;
m222 = t346;
m223 = l19;
m216 = l12;
m218 = l15;
}
break;
}
m231 = m220;
m232 = m221;
m233 = m222;
m234 = m223;
m227 = m216;
m229 = m218;
}
m258 = m231;
m259 = m232;
m260 = m233;
m261 = m234;
m254 = m227;
m256 = m229;
} else {
f32 m248;
f32 m249;
f32 m250;
if (l17 <= 0.0f) {
m248 = v125;
m249 = v126;
m250 = v127;
} else {
f32 m240;
f32 m241;
f32 m242;
if (l17 >= 1.0f) {
m240 = v128;
m241 = v129;
m242 = v130;
} else {
f32 t347 = l17 * l17;
f32 t348 = l17 * t347;
f32 t349 = t347 * -2.5f;
f32 t350 = __builtin_elementwise_fma(t348, 1.5f, t349);
f32 t351 = __builtin_elementwise_fma(t348, l12, t347);
f32 t352 = __builtin_elementwise_fma(l17, l12, t351);
f32 t353 = t350 + 1.0f;
f32 t354 = t352 * v122;
f32 t355 = t352 * v123;
f32 t356 = t352 * v124;
f32 t357 = t353 * v125;
f32 t358 = t353 * v126;
f32 t359 = t353 * v127;
f32 t360 = t356 + t359;
f32 t361 = t347 + t347;
f32 t362 = t354 + t357;
f32 t363 = t355 + t358;
f32 t364 = t347 * l12;
f32 t365 = __builtin_elementwise_fma(t348, l13, t364);
f32 t366 = __builtin_elementwise_fma(t348, -1.5f, t361);
f32 t367 = __builtin_elementwise_fma(l17, l13, t366);
f32 t368 = t365 * l21;
f32 t369 = t367 * v128;
f32 t370 = t367 * v129;
f32 t371 = t367 * v130;
f32 t372 = t362 + t369;
f32 t373 = t360 + t371;
f32 v145 = At<f32>(frame, 0x14);
f32 v146 = At<f32>(frame, 0x18);
f32 t374 = t363 + t370;
f32 t375 = t365 * v146;
f32 t376 = t365 * v145;
f32 t377 = t372 + t368;
f32 t378 = t374 + t375;
f32 t379 = t373 + t376;
m240 = t377;
m241 = t378;
m242 = t379;
}
m248 = m240;
m249 = m241;
m250 = m242;
}
m258 = m248;
m259 = m249;
m260 = m250;
m261 = l19;
m254 = l12;
m256 = l15;
}
f32 t380 = m258 - l24;
f32 t381 = m259 - l25;
f32 t382 = m260 - l16;
f32 t383 = t380 * t380;
f32 t384 = __builtin_elementwise_fma(t381, t381, t383);
f32 t385 = __builtin_elementwise_fma(t382, t382, t384);
f32 m265;
v4f m268;
if (!(t385 > 0.0f)) {
m265 = 0.0f;
m268 = vsetq_lane_f32(t382, vdupq_n_f32(0), 0);
} else {
f64 v147 = G_71013BF2E0;
v4f t386 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t385, vdupq_n_f32(0), 0), 0), m261, 0);
v4f t387 = vcombine_f32(vget_low_f32(vmaxq_f32(t386, vreinterpretq_f32_f64(vsetq_lane_f64(v147, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t388 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t387)), vdup_n_f32(0));
v4f t389 = vcombine_f32(vget_low_f32(vmulq_f32(t388, t388)), vdup_n_f32(0));
v4f t390 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t387, t389)), vdup_n_f32(0));
v4f t391 = vcombine_f32(vget_low_f32(vmulq_f32(t388, t390)), vdup_n_f32(0));
v4f t392 = vcombine_f32(vget_low_f32(vmulq_f32(t391, t391)), vdup_n_f32(0));
v4f t393 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t387, t392)), vdup_n_f32(0));
v4f t394 = vcombine_f32(vget_low_f32(vmulq_f32(t391, t393)), vdup_n_f32(0));
f32 t395 = t385 * vgetq_lane_f32(t394, 0);
m265 = t395;
m268 = t392;
}
f32 t396 = l14 + m265;
f32 t397 = __builtin_fabsf(t396 - t5);
if ((!(t396 >= t5)) ? t397 < 0.0010000000474974513f : 1) {
f32 t398 = __builtin_fabsf(m265);
f32 m269;
if (t398 < l26) {
f32 v148 = G_71013BECC8;
f32 t399 = l17 + v148;
m269 = t399;
} else {
f32 t400 = t5 - l14;
f32 t401 = t400 / m265;
f32 t402 = 0.0f - t401;
f32 v149 = G_71013BEC88;
f32 t403 = (t402 >= 0.0f) ? 0.0f : t401;
f32 t404 = t403 + -1.0f;
f32 v150 = G_71013BECC8;
f32 t405 = (t404 >= 0.0f) ? 1.0f : t403;
f32 t406 = l17 + v150;
f32 t407 = __builtin_elementwise_fma(t405, v149, t406);
m269 = t407;
}
self->mUnkC8 = l14;
self->mUnkCC = l24;
self->mUnkD0 = l25;
self->mUnkD4 = l16;
self->mUnkC4 = (u32)l27;
At<f32>(self, 0xD8) = l17;
if (m199 == 0) {
if (m269 <= 0.0f) {
f32 v151 = At<f32>(frame, 0x2C);
f32 v152 = At<f32>(frame, 0x30);
f32 v153 = At<f32>(frame, 0x34);
m282 = V3{v151, v152, v153};
break;
} else {
if (m269 >= 1.0f) {
goto tail14;
} else {
f32 t408 = m269 * m269;
f32 v154 = At<f32>(frame, 0x20);
f32 v155 = At<f32>(frame, 0x24);
f32 v156 = At<f32>(frame, 0x28);
f32 v157 = At<f32>(frame, 0x2C);
f32 t409 = m269 * t408;
f32 t410 = __builtin_elementwise_fma(t409, m254, t408);
f32 t411 = __builtin_elementwise_fma(m269, m254, t410);
f32 t412 = t408 * m254;
f32 t413 = __builtin_elementwise_fma(t409, l13, t412);
f32 t414 = t411 * v154;
f32 t415 = t411 * v155;
f32 t416 = t411 * v156;
f32 t417 = t408 * -2.5f;
f32 t418 = __builtin_elementwise_fma(t409, 1.5f, t417);
f32 t419 = t418 + 1.0f;
f32 t420 = t419 * v157;
f32 v158 = At<f32>(frame, 0x30);
f32 v159 = At<f32>(frame, 0x34);
f32 t421 = t419 * v158;
f32 t422 = t419 * v159;
f32 t423 = t414 + t420;
f32 t424 = t416 + t422;
f32 t425 = t408 + t408;
f32 t426 = t415 + t421;
f32 t427 = __builtin_elementwise_fma(t409, -1.5f, t425);
f32 t428 = __builtin_elementwise_fma(m269, l13, t427);
f32 v160 = At<f32>(frame, 0x38);
f32 v161 = At<f32>(frame, 0x3C);
f32 t429 = t428 * v160;
f32 v162 = At<f32>(frame, 0x40);
f32 v163 = At<f32>(frame, 0x44);
f32 t430 = t428 * v161;
f32 t431 = t428 * v162;
f32 v164 = At<f32>(frame, 0x48);
f32 v165 = At<f32>(frame, 0x4C);
f32 t432 = t413 * v163;
f32 t433 = t413 * v164;
f32 t434 = t413 * v165;
f32 t435 = t423 + t429;
f32 t436 = t426 + t430;
f32 t437 = t424 + t431;
f32 t438 = t435 + t432;
f32 t439 = t436 + t433;
f32 t440 = t437 + t434;
m282 = V3{t438, t439, t440};
break;
}
}
} else {
if (m199 == 0x4u) {
if (m269 <= 0.0f) {
f32 v166 = At<f32>(frame, 0x2C);
f32 v167 = At<f32>(frame, 0x30);
f32 v168 = At<f32>(frame, 0x34);
m282 = V3{v166, v167, v168};
break;
} else {
if (m269 >= 1.0f) {
goto tail14;
} else {
f32 t441 = m269 * m269;
f32 v169 = At<f32>(frame, 0x30);
f32 v170 = At<f32>(frame, 0x34);
f32 t442 = m269 * t441;
f32 t443 = t441 * 3.0f;
f32 t444 = __builtin_elementwise_fma(t442, 2.0f, -(t443));
f32 t445 = t444 + 1.0f;
f32 t446 = __builtin_elementwise_fma(t442, -2.0f, t443);
f32 t447 = __builtin_elementwise_fma(t441, -2.0f, t442);
f32 t448 = t442 - t441;
f32 v171 = At<f32>(frame, 0x28);
f32 v172 = At<f32>(frame, 0x2C);
f32 t449 = t445 * v169;
f32 t450 = t445 * v172;
f32 t451 = t445 * v170;
f32 v173 = At<f32>(frame, 0x38);
f32 v174 = At<f32>(frame, 0x3C);
f32 t452 = m269 + t447;
f32 v175 = At<f32>(frame, 0x40);
f32 v176 = At<f32>(frame, 0x44);
f32 t453 = t446 * v173;
f32 t454 = t446 * v174;
f32 t455 = t446 * v175;
f32 t456 = t450 + t453;
f32 t457 = t449 + t454;
f32 t458 = t451 + t455;
f32 v177 = At<f32>(frame, 0x20);
f32 v178 = At<f32>(frame, 0x24);
f32 t459 = t452 * v178;
f32 t460 = t452 * v177;
f32 t461 = t452 * v171;
f32 t462 = t456 + t460;
f32 t463 = t457 + t459;
f32 v179 = At<f32>(frame, 0x48);
f32 v180 = At<f32>(frame, 0x4C);
f32 t464 = t458 + t461;
f32 t465 = t448 * v176;
f32 t466 = t448 * v180;
f32 t467 = t448 * v179;
f32 t468 = t462 + t465;
f32 t469 = t464 + t466;
f32 t470 = t463 + t467;
m282 = V3{t468, t470, t469};
break;
}
}
} else {
if (m199 != 0x1u) {
if (m199 != 0x3u) {
m707 = r0;
goto tail1;
} else {
f32 v181 = At<f32>(frame, 0x20);
f32 v182 = At<f32>(frame, 0x24);
f32 v183 = At<f32>(frame, 0x28);
f32 v184 = At<f32>(frame, 0x2C);
f32 t471 = m269 * m269;
f32 t472 = 1.0f - m269;
f32 t473 = m269 * t471;
f32 t474 = t472 * t472;
f32 t475 = t472 * t474;
f32 t476 = t475 * v181;
f32 t477 = t475 * v182;
f32 t478 = t475 * v183;
f32 t479 = m269 * 3.0f;
f32 t480 = t479 * t474;
f32 v185 = At<f32>(frame, 0x30);
f32 v186 = At<f32>(frame, 0x34);
f32 t481 = t480 * v184;
f32 t482 = t480 * v185;
f32 t483 = t480 * v186;
f32 t484 = t478 + t483;
f32 t485 = t471 * 3.0f;
f32 t486 = t476 + t481;
f32 v187 = At<f32>(frame, 0x40);
f32 v188 = At<f32>(frame, 0x44);
f32 t487 = t477 + t482;
f32 t488 = t472 * t485;
f32 v189 = At<f32>(frame, 0x38);
f32 v190 = At<f32>(frame, 0x3C);
f32 t489 = t488 * v189;
f32 t490 = t488 * v190;
f32 t491 = t488 * v187;
f32 t492 = t486 + t489;
f32 t493 = t487 + t490;
f32 t494 = t484 + t491;
f32 v191 = At<f32>(frame, 0x48);
f32 v192 = At<f32>(frame, 0x4C);
f32 t495 = t473 * v188;
f32 t496 = t473 * v191;
f32 t497 = t473 * v192;
f32 t498 = t492 + t495;
f32 t499 = t493 + t496;
f32 t500 = t494 + t497;
m282 = V3{t498, t499, t500};
break;
}
} else {
f32 v193 = At<f32>(frame, 0x28);
f32 v194 = At<f32>(frame, 0x2C);
f32 t501 = 0.0f - m269;
f32 t502 = (t501 >= 0.0f) ? 0.0f : m269;
f32 t503 = t502 + -1.0f;
f32 t504 = (t503 >= 0.0f) ? 1.0f : t502;
f32 t505 = t504 * t504;
f32 t506 = t504 * t505;
f32 t507 = __builtin_elementwise_fma(t505, 3.0f, -(t506));
f32 t508 = __builtin_elementwise_fma(m269, -3.0f, t507);
f32 t509 = t508 + 1.0f;
f32 v195 = At<f32>(frame, 0x20);
f32 v196 = At<f32>(frame, 0x24);
f32 t510 = t509 * v195;
f32 t511 = t509 * v196;
f32 t512 = t509 * v193;
f32 t513 = t505 * -6.0f;
f32 t514 = __builtin_elementwise_fma(t506, 3.0f, t513);
f32 t515 = t505 * 3.0f;
f32 t516 = __builtin_elementwise_fma(t506, -3.0f, t515);
f32 t517 = __builtin_elementwise_fma(m269, 3.0f, t516);
f32 t518 = t514 + 4.0f;
f32 v197 = At<f32>(frame, 0x30);
f32 v198 = At<f32>(frame, 0x34);
f32 t519 = t517 + 1.0f;
f32 v199 = At<f32>(frame, 0x38);
f32 v200 = At<f32>(frame, 0x3C);
f32 t520 = t518 * v194;
f32 t521 = t518 * v197;
f32 t522 = t518 * v198;
f32 t523 = t519 * v199;
f32 t524 = t519 * v200;
f32 t525 = t510 + t520;
f32 t526 = t512 + t522;
f32 v201 = At<f32>(frame, 0x40);
f32 v202 = At<f32>(frame, 0x44);
f32 t527 = t511 + t521;
f32 t528 = t519 * v201;
f32 t529 = t525 + t523;
f32 t530 = t527 + t524;
f32 v203 = At<f32>(frame, 0x48);
f32 v204 = At<f32>(frame, 0x4C);
f32 t531 = t526 + t528;
f32 t532 = t506 * v202;
f32 t533 = t506 * v203;
f32 t534 = t506 * v204;
f32 t535 = t529 + t532;
f32 t536 = t530 + t533;
f32 t537 = t531 + t534;
f32 v205 = G_71013BEA74;
f32 t538 = t535 * v205;
f32 t539 = t536 * v205;
f32 t540 = t537 * v205;
m282 = V3{t538, t539, t540};
break;
}
}
}
tail14:;
{
f32 v206 = At<f32>(frame, 0x38);
f32 v207 = At<f32>(frame, 0x3C);
f32 v208 = At<f32>(frame, 0x40);
m282 = V3{v206, v207, v208};
break;
}
} else {
f32 v209 = G_71013BEC88;
u32 t541 = (u32)((u32)l27 + 0x1u);
f32 t542 = l17 + v209;
f32 t543 = -1.0f - t542;
f32 t544 = (t543 >= 0.0f) ? -1.0f : t542;
f32 t545 = t544 + -1.0f;
f32 t546 = (t545 >= 0.0f) ? 1.0f : t544;
if (t541 != 0xAu) {
f32 nl12 = m254;
f32 nl14 = t396;
f32 nl15 = m256;
f32 nl16 = m260;
f32 nl17 = t546;
f32 nl18 = t544;
v4f nl19 = m261;
f32 nl20 = t545;
v4f nl22 = m268;
f32 nl23 = t396;
f32 nl24 = m258;
f32 nl25 = m259;
u64 nl27 = (u64)t541;
l12 = nl12;
l14 = nl14;
l15 = nl15;
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
l27 = nl27;
continue;
} else {
f32 m278;
if (m55 == 0) {
f32 v210 = self->mUnkA8;
f32 m277;
if (!(v210 <= t5)) {
m277 = 1.0f;
} else {
f32 m276;
if (m199 == 0x3u) {
m276 = 1.0f;
} else {
m276 = 0.0f;
}
m277 = m276;
}
m278 = m277;
} else {
m278 = 1.0f;
}
if (m199 != 0) {
if (m199 == 0x4u) {
if (m278 <= 0.0f) {
f32 v211 = At<f32>(frame, 0x2C);
f32 v212 = At<f32>(frame, 0x30);
f32 v213 = At<f32>(frame, 0x34);
m282 = V3{v211, v212, v213};
break;
} else {
if (m278 >= 1.0f) {
goto tail16;
} else {
f32 t547 = m278 * m278;
f32 v214 = At<f32>(frame, 0x30);
f32 v215 = At<f32>(frame, 0x34);
f32 t548 = m278 * t547;
f32 t549 = t547 * 3.0f;
f32 t550 = __builtin_elementwise_fma(t548, 2.0f, -(t549));
f32 t551 = t550 + 1.0f;
f32 t552 = __builtin_elementwise_fma(t548, -2.0f, t549);
f32 t553 = __builtin_elementwise_fma(t547, -2.0f, t548);
f32 t554 = t548 - t547;
f32 v216 = At<f32>(frame, 0x28);
f32 v217 = At<f32>(frame, 0x2C);
f32 t555 = t551 * v214;
f32 t556 = t551 * v217;
f32 t557 = t551 * v215;
f32 v218 = At<f32>(frame, 0x38);
f32 v219 = At<f32>(frame, 0x3C);
f32 t558 = m278 + t553;
f32 v220 = At<f32>(frame, 0x40);
f32 v221 = At<f32>(frame, 0x44);
f32 t559 = t552 * v218;
f32 t560 = t552 * v219;
f32 t561 = t552 * v220;
f32 t562 = t556 + t559;
f32 t563 = t555 + t560;
f32 t564 = t557 + t561;
f32 v222 = At<f32>(frame, 0x20);
f32 v223 = At<f32>(frame, 0x24);
f32 t565 = t558 * v223;
f32 t566 = t558 * v222;
f32 t567 = t558 * v216;
f32 t568 = t562 + t566;
f32 t569 = t563 + t565;
f32 v224 = At<f32>(frame, 0x48);
f32 v225 = At<f32>(frame, 0x4C);
f32 t570 = t564 + t567;
f32 t571 = t554 * v221;
f32 t572 = t554 * v225;
f32 t573 = t554 * v224;
f32 t574 = t568 + t571;
f32 t575 = t570 + t572;
f32 t576 = t569 + t573;
m282 = V3{t574, t576, t575};
break;
}
}
} else {
if (m199 != 0x1u) {
if (m199 != 0x3u) {
m707 = r0;
goto tail1;
} else {
f32 v226 = At<f32>(frame, 0x20);
f32 v227 = At<f32>(frame, 0x24);
f32 v228 = At<f32>(frame, 0x28);
f32 v229 = At<f32>(frame, 0x2C);
f32 t577 = m278 * m278;
f32 t578 = 1.0f - m278;
f32 t579 = m278 * t577;
f32 t580 = t578 * t578;
f32 t581 = t578 * t580;
f32 t582 = t581 * v226;
f32 t583 = t581 * v227;
f32 t584 = t581 * v228;
f32 t585 = m278 * 3.0f;
f32 t586 = t585 * t580;
f32 v230 = At<f32>(frame, 0x30);
f32 v231 = At<f32>(frame, 0x34);
f32 t587 = t586 * v229;
f32 t588 = t586 * v230;
f32 t589 = t586 * v231;
f32 t590 = t584 + t589;
f32 t591 = t577 * 3.0f;
f32 t592 = t582 + t587;
f32 v232 = At<f32>(frame, 0x40);
f32 v233 = At<f32>(frame, 0x44);
f32 t593 = t583 + t588;
f32 t594 = t578 * t591;
f32 v234 = At<f32>(frame, 0x38);
f32 v235 = At<f32>(frame, 0x3C);
f32 t595 = t594 * v234;
f32 t596 = t594 * v235;
f32 t597 = t594 * v232;
f32 t598 = t592 + t595;
f32 t599 = t593 + t596;
f32 t600 = t590 + t597;
f32 v236 = At<f32>(frame, 0x48);
f32 v237 = At<f32>(frame, 0x4C);
f32 t601 = t579 * v233;
f32 t602 = t579 * v236;
f32 t603 = t579 * v237;
f32 t604 = t598 + t601;
f32 t605 = t599 + t602;
f32 t606 = t600 + t603;
m282 = V3{t604, t605, t606};
break;
}
} else {
f32 v238 = At<f32>(frame, 0x28);
f32 v239 = At<f32>(frame, 0x2C);
f32 t607 = 0.0f - m278;
f32 t608 = (t607 >= 0.0f) ? 0.0f : m278;
f32 t609 = t608 + -1.0f;
f32 t610 = (t609 >= 0.0f) ? 1.0f : t608;
f32 t611 = t610 * t610;
f32 t612 = t610 * t611;
f32 t613 = __builtin_elementwise_fma(t611, 3.0f, -(t612));
f32 t614 = __builtin_elementwise_fma(m278, -3.0f, t613);
f32 t615 = t614 + 1.0f;
f32 v240 = At<f32>(frame, 0x20);
f32 v241 = At<f32>(frame, 0x24);
f32 t616 = t615 * v240;
f32 t617 = t615 * v241;
f32 t618 = t615 * v238;
f32 t619 = t611 * -6.0f;
f32 t620 = __builtin_elementwise_fma(t612, 3.0f, t619);
f32 t621 = t611 * 3.0f;
f32 t622 = __builtin_elementwise_fma(t612, -3.0f, t621);
f32 t623 = __builtin_elementwise_fma(m278, 3.0f, t622);
f32 t624 = t620 + 4.0f;
f32 v242 = At<f32>(frame, 0x30);
f32 v243 = At<f32>(frame, 0x34);
f32 t625 = t623 + 1.0f;
f32 v244 = At<f32>(frame, 0x38);
f32 v245 = At<f32>(frame, 0x3C);
f32 t626 = t624 * v239;
f32 t627 = t624 * v242;
f32 t628 = t624 * v243;
f32 t629 = t625 * v244;
f32 t630 = t625 * v245;
f32 t631 = t616 + t626;
f32 t632 = t618 + t628;
f32 v246 = At<f32>(frame, 0x40);
f32 v247 = At<f32>(frame, 0x44);
f32 t633 = t617 + t627;
f32 t634 = t625 * v246;
f32 t635 = t631 + t629;
f32 t636 = t633 + t630;
f32 v248 = At<f32>(frame, 0x48);
f32 v249 = At<f32>(frame, 0x4C);
f32 t637 = t632 + t634;
f32 t638 = t612 * v247;
f32 t639 = t612 * v248;
f32 t640 = t612 * v249;
f32 t641 = t635 + t638;
f32 t642 = t636 + t639;
f32 t643 = t637 + t640;
f32 v250 = G_71013BEA74;
f32 t644 = t641 * v250;
f32 t645 = t642 * v250;
f32 t646 = t643 * v250;
m282 = V3{t644, t645, t646};
break;
}
}
} else {
if (m278 <= 0.0f) {
f32 v251 = At<f32>(frame, 0x2C);
f32 v252 = At<f32>(frame, 0x30);
f32 v253 = At<f32>(frame, 0x34);
m282 = V3{v251, v252, v253};
break;
} else {
if (m278 >= 1.0f) {
goto tail16;
} else {
f32 t647 = m278 * m278;
f32 v254 = At<f32>(frame, 0x20);
f32 v255 = At<f32>(frame, 0x24);
f32 v256 = At<f32>(frame, 0x28);
f32 v257 = At<f32>(frame, 0x2C);
f32 t648 = m278 * t647;
f32 t649 = __builtin_elementwise_fma(t648, m254, t647);
f32 t650 = __builtin_elementwise_fma(m278, m254, t649);
f32 t651 = t647 * m254;
f32 t652 = __builtin_elementwise_fma(t648, l13, t651);
f32 t653 = t650 * v254;
f32 t654 = t650 * v255;
f32 t655 = t650 * v256;
f32 t656 = t647 * -2.5f;
f32 t657 = __builtin_elementwise_fma(t648, 1.5f, t656);
f32 t658 = t657 + 1.0f;
f32 t659 = t658 * v257;
f32 v258 = At<f32>(frame, 0x30);
f32 v259 = At<f32>(frame, 0x34);
f32 t660 = t658 * v258;
f32 t661 = t658 * v259;
f32 t662 = t653 + t659;
f32 t663 = t655 + t661;
f32 t664 = t647 + t647;
f32 t665 = t654 + t660;
f32 t666 = __builtin_elementwise_fma(t648, -1.5f, t664);
f32 t667 = __builtin_elementwise_fma(m278, l13, t666);
f32 v260 = At<f32>(frame, 0x38);
f32 v261 = At<f32>(frame, 0x3C);
f32 t668 = t667 * v260;
f32 v262 = At<f32>(frame, 0x40);
f32 v263 = At<f32>(frame, 0x44);
f32 t669 = t667 * v261;
f32 t670 = t667 * v262;
f32 v264 = At<f32>(frame, 0x48);
f32 v265 = At<f32>(frame, 0x4C);
f32 t671 = t652 * v263;
f32 t672 = t652 * v264;
f32 t673 = t652 * v265;
f32 t674 = t662 + t668;
f32 t675 = t665 + t669;
f32 t676 = t663 + t670;
f32 t677 = t674 + t671;
f32 t678 = t675 + t672;
f32 t679 = t676 + t673;
m282 = V3{t677, t678, t679};
break;
}
}
}
tail16:;
{
f32 v266 = At<f32>(frame, 0x38);
f32 v267 = At<f32>(frame, 0x3C);
f32 v268 = At<f32>(frame, 0x40);
m282 = V3{v266, v267, v268};
break;
}
}
}
}
m306 = m282;
}
tail13:;
m484 = m306;
goto tail20;
}
tail7:;
{
f32 v286 = G_71013BEC88;
self->mUnkC4 = 0x0;
self->mUnkC8 = v50;
f32 v287 = At<f32>(frame, 0x20);
f32 v288 = At<f32>(frame, 0x24);
f32 v289 = At<f32>(frame, 0x28);
f32 v290 = At<f32>(frame, 0x2C);
f32 v291 = At<f32>(frame, 0x30);
f32 v292 = At<f32>(frame, 0x34);
f32 v293 = At<f32>(frame, 0x38);
f32 v294 = At<f32>(frame, 0x3C);
f32 v295 = At<f32>(frame, 0x40);
f32 v296 = At<f32>(frame, 0x44);
f32 v297 = At<f32>(frame, 0x48);
f32 v298 = At<f32>(frame, 0x4C);
u32 t693 = (u32)(m377 - 0x1u);
At<f32>(frame, 0x14) = v298;
At<f32>(frame, 0x18) = v297;
V3 m460;
f32 l28 = -0.5f;
f32 l29 = 0.5f;
f32 l30 = v50;
f32 l31 = -2.0f;
f32 l32 = m369;
f32 l33 = v286;
f32 l34 = v298;
v4f l35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49)));
f32 l36 = v297;
f32 l37 = v296;
v4f l38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
f32 l39 = m372;
f32 l40 = m373;
f32 l41 = m374;
f32 l42 = v2;
u64 l43 = 0x0;
for (;;) {
f32 m436;
f32 m437;
f32 m438;
v4f m439;
f32 m432;
f32 m434;
if (m377 != 0) {
f32 m409;
f32 m410;
f32 m411;
v4f m412;
f32 m405;
f32 m407;
if (t693 > 0x3u) {
m409 = v287;
m410 = v288;
m411 = v289;
m412 = l35;
m405 = l28;
m407 = l31;
} else {
f32 m398;
f32 m399;
f32 m400;
v4f m401;
f32 m394;
f32 m396;
switch (t693) {
case 3:
{
f32 m387;
f32 m388;
f32 m389;
v4f m390;
if (l33 <= 0.0f) {
m387 = v290;
m388 = v291;
m389 = v292;
m390 = l35;
} else {
f32 m379;
f32 m380;
f32 m381;
v4f m382;
if (l33 >= 1.0f) {
m379 = v293;
m380 = v294;
m381 = v295;
m382 = l35;
} else {
f32 t694 = l33 * l33;
f32 t695 = l33 * t694;
f32 t696 = t694 * 3.0f;
f32 t697 = __builtin_elementwise_fma(t694, l31, t695);
f32 t698 = __builtin_elementwise_fma(t695, 2.0f, -(t696));
f32 t699 = __builtin_elementwise_fma(t695, l31, t696);
f32 t700 = t695 - t694;
f32 t701 = l33 + t697;
f32 t702 = t698 + 1.0f;
f32 t703 = t699 * v293;
f32 t704 = t699 * v294;
f32 t705 = t699 * v295;
f32 t706 = t702 * v290;
f32 t707 = t702 * v291;
f32 t708 = t702 * v292;
f32 t709 = t706 + t703;
f32 t710 = t707 + t704;
f32 t711 = t708 + t705;
f32 t712 = t701 * v287;
f32 t713 = t701 * v288;
f32 t714 = t701 * v289;
u64 v299 = At<u64>(frame, 0x0);
u64 v300 = At<u64>(frame, 0x8);
f32 t715 = t712 + t709;
f32 t716 = t710 + t713;
f32 v301 = At<f32>(frame, 0x14);
f32 v302 = At<f32>(frame, 0x18);
f32 t717 = t711 + t714;
f32 t718 = t700 * l37;
f32 t719 = t700 * v302;
f32 t720 = t700 * v301;
f32 t721 = t715 + t718;
f32 t722 = t716 + t719;
f32 t723 = t717 + t720;
m379 = t721;
m380 = t722;
m381 = t723;
m382 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v299), vcreate_u64(v300)));
}
m387 = m379;
m388 = m380;
m389 = m381;
m390 = m382;
}
m398 = m387;
m399 = m388;
m400 = m389;
m401 = m390;
m394 = l28;
m396 = l31;
}
break;
case 0:
{
f32 t724 = 0.0f - l33;
f32 t725 = (t724 >= 0.0f) ? 0.0f : l33;
f32 t726 = t725 + -1.0f;
f32 t727 = (t726 >= 0.0f) ? 1.0f : t725;
f32 t728 = t727 * t727;
f32 t729 = t727 * t728;
f32 t730 = __builtin_elementwise_fma(t728, 3.0f, -(t729));
f32 t731 = t728 * -6.0f;
f32 t732 = t728 * 3.0f;
f32 t733 = __builtin_elementwise_fma(l33, -3.0f, t730);
f32 t734 = __builtin_elementwise_fma(t729, 3.0f, t731);
f32 t735 = t733 + 1.0f;
f32 t736 = t734 + 4.0f;
f32 t737 = v287 * t735;
f32 t738 = t735 * v288;
f32 t739 = t735 * v289;
f32 t740 = t736 * v290;
f32 t741 = t736 * v291;
f32 t742 = t736 * v292;
f32 t743 = t739 + t742;
f32 t744 = t737 + t740;
f32 t745 = t738 + t741;
f32 t746 = __builtin_elementwise_fma(t729, -3.0f, t732);
f32 t747 = __builtin_elementwise_fma(l33, 3.0f, t746);
f32 t748 = t747 + 1.0f;
f32 t749 = t748 * v293;
f32 t750 = t748 * v294;
f32 t751 = t748 * v295;
f32 t752 = t744 + t749;
f32 t753 = t745 + t750;
f32 t754 = t743 + t751;
f32 v303 = At<f32>(frame, 0x14);
f32 v304 = At<f32>(frame, 0x18);
f32 t755 = t729 * l37;
f32 t756 = t729 * v304;
f32 t757 = t729 * v303;
f32 t758 = t752 + t755;
f32 t759 = t753 + t756;
f32 t760 = t754 + t757;
f32 v305 = G_71013BEA74;
f32 t761 = t758 * v305;
f32 t762 = t759 * v305;
f32 t763 = t760 * v305;
m398 = t761;
m399 = t762;
m400 = t763;
m401 = l35;
m394 = l28;
m396 = -2.0f;
}
break;
case 2:
{
f32 t764 = 1.0f - l33;
f32 t765 = l33 * l33;
f32 t766 = l33 * 3.0f;
f32 t767 = t764 * t764;
f32 t768 = l33 * t765;
f32 t769 = t764 * t767;
f32 t770 = t766 * t767;
f32 t771 = t769 * v287;
f32 t772 = t769 * v288;
f32 t773 = t769 * v289;
f32 t774 = t770 * v290;
f32 t775 = t770 * v291;
f32 t776 = t770 * v292;
f32 t777 = t773 + t776;
f32 t778 = t765 * 3.0f;
f32 t779 = t771 + t774;
f32 t780 = t772 + t775;
u64 v306 = At<u64>(frame, 0x0);
u64 v307 = At<u64>(frame, 0x8);
f32 t781 = t764 * t778;
f32 t782 = t781 * v293;
f32 t783 = t781 * v294;
f32 t784 = t781 * v295;
f32 t785 = t779 + t782;
f32 t786 = t780 + t783;
f32 v308 = At<f32>(frame, 0x14);
f32 v309 = At<f32>(frame, 0x18);
f32 t787 = t777 + t784;
f32 t788 = t768 * l37;
f32 t789 = t768 * v309;
f32 t790 = t768 * v308;
f32 t791 = t785 + t788;
f32 t792 = t786 + t789;
f32 t793 = t787 + t790;
m398 = t791;
m399 = t792;
m400 = t793;
m401 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v306), vcreate_u64(v307)));
m394 = -0.5f;
m396 = l31;
}
break;
case 1:
{
f32 t794 = v293 - v290;
f32 t795 = v294 - v291;
f32 t796 = v295 - v292;
f32 t797 = l33 * t794;
f32 t798 = l33 * t795;
f32 t799 = l33 * t796;
f32 t800 = v290 + t797;
f32 t801 = v291 + t798;
f32 t802 = v292 + t799;
m398 = t800;
m399 = t801;
m400 = t802;
m401 = l35;
m394 = l28;
m396 = l31;
}
break;
}
m409 = m398;
m410 = m399;
m411 = m400;
m412 = m401;
m405 = m394;
m407 = m396;
}
m436 = m409;
m437 = m410;
m438 = m411;
m439 = m412;
m432 = m405;
m434 = m407;
} else {
f32 m426;
f32 m427;
f32 m428;
if (l33 <= 0.0f) {
m426 = v290;
m427 = v291;
m428 = v292;
} else {
f32 m418;
f32 m419;
f32 m420;
if (l33 >= 1.0f) {
m418 = v293;
m419 = v294;
m420 = v295;
} else {
f32 t803 = l33 * l33;
f32 t804 = l33 * t803;
f32 t805 = t803 * -2.5f;
f32 t806 = __builtin_elementwise_fma(t804, 1.5f, t805);
f32 t807 = __builtin_elementwise_fma(t804, l28, t803);
f32 t808 = __builtin_elementwise_fma(l33, l28, t807);
f32 t809 = t806 + 1.0f;
f32 t810 = t808 * v287;
f32 t811 = t808 * v288;
f32 t812 = t808 * v289;
f32 t813 = t809 * v290;
f32 t814 = t809 * v291;
f32 t815 = t809 * v292;
f32 t816 = t812 + t815;
f32 t817 = t803 + t803;
f32 t818 = t810 + t813;
f32 t819 = t811 + t814;
f32 t820 = t803 * l28;
f32 t821 = __builtin_elementwise_fma(t804, l29, t820);
f32 t822 = __builtin_elementwise_fma(t804, -1.5f, t817);
f32 t823 = __builtin_elementwise_fma(l33, l29, t822);
f32 t824 = t821 * l37;
f32 t825 = t823 * v293;
f32 t826 = t823 * v294;
f32 t827 = t823 * v295;
f32 t828 = t818 + t825;
f32 t829 = t816 + t827;
f32 v310 = At<f32>(frame, 0x14);
f32 v311 = At<f32>(frame, 0x18);
f32 t830 = t819 + t826;
f32 t831 = t821 * v311;
f32 t832 = t821 * v310;
f32 t833 = t828 + t824;
f32 t834 = t830 + t831;
f32 t835 = t829 + t832;
m418 = t833;
m419 = t834;
m420 = t835;
}
m426 = m418;
m427 = m419;
m428 = m420;
}
m436 = m426;
m437 = m427;
m438 = m428;
m439 = l35;
m432 = l28;
m434 = l31;
}
f32 t836 = m436 - l40;
f32 t837 = m437 - l41;
f32 t838 = m438 - l32;
f32 t839 = t836 * t836;
f32 t840 = __builtin_elementwise_fma(t837, t837, t839);
f32 t841 = __builtin_elementwise_fma(t838, t838, t840);
f32 m443;
v4f m446;
if (!(t841 > 0.0f)) {
m443 = 0.0f;
m446 = vsetq_lane_f32(t838, vdupq_n_f32(0), 0);
} else {
f64 v312 = G_71013BF2E0;
v4f t842 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t841, vdupq_n_f32(0), 0), 0), m439, 0);
v4f t843 = vcombine_f32(vget_low_f32(vmaxq_f32(t842, vreinterpretq_f32_f64(vsetq_lane_f64(v312, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t844 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t843)), vdup_n_f32(0));
v4f t845 = vcombine_f32(vget_low_f32(vmulq_f32(t844, t844)), vdup_n_f32(0));
v4f t846 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t843, t845)), vdup_n_f32(0));
v4f t847 = vcombine_f32(vget_low_f32(vmulq_f32(t844, t846)), vdup_n_f32(0));
v4f t848 = vcombine_f32(vget_low_f32(vmulq_f32(t847, t847)), vdup_n_f32(0));
v4f t849 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t843, t848)), vdup_n_f32(0));
v4f t850 = vcombine_f32(vget_low_f32(vmulq_f32(t847, t849)), vdup_n_f32(0));
f32 t851 = t841 * vgetq_lane_f32(t850, 0);
m443 = t851;
m446 = t848;
}
f32 t852 = l30 + m443;
f32 t853 = __builtin_fabsf(t852 - t5);
if ((!(t852 >= t5)) ? t853 < 0.0010000000474974513f : 1) {
f32 t854 = __builtin_fabsf(m443);
f32 m447;
if (t854 < l42) {
f32 v313 = G_71013BECC8;
f32 t855 = l33 + v313;
m447 = t855;
} else {
f32 t856 = t5 - l30;
f32 t857 = t856 / m443;
f32 t858 = 0.0f - t857;
f32 v314 = G_71013BEC88;
f32 t859 = (t858 >= 0.0f) ? 0.0f : t857;
f32 t860 = t859 + -1.0f;
f32 v315 = G_71013BECC8;
f32 t861 = (t860 >= 0.0f) ? 1.0f : t859;
f32 t862 = l33 + v315;
f32 t863 = __builtin_elementwise_fma(t861, v314, t862);
m447 = t863;
}
self->mUnkC8 = l30;
self->mUnkCC = l40;
self->mUnkD0 = l41;
self->mUnkD4 = l32;
self->mUnkC4 = (u32)l43;
At<f32>(self, 0xD8) = l33;
if (m377 == 0) {
if (m447 <= 0.0f) {
f32 v316 = At<f32>(frame, 0x2C);
f32 v317 = At<f32>(frame, 0x30);
f32 v318 = At<f32>(frame, 0x34);
m460 = V3{v316, v317, v318};
break;
} else {
if (m447 >= 1.0f) {
goto tail21;
} else {
f32 t864 = m447 * m447;
f32 v319 = At<f32>(frame, 0x20);
f32 v320 = At<f32>(frame, 0x24);
f32 v321 = At<f32>(frame, 0x28);
f32 v322 = At<f32>(frame, 0x2C);
f32 t865 = m447 * t864;
f32 t866 = __builtin_elementwise_fma(t865, m432, t864);
f32 t867 = __builtin_elementwise_fma(m447, m432, t866);
f32 t868 = t864 * m432;
f32 t869 = __builtin_elementwise_fma(t865, l29, t868);
f32 t870 = t867 * v319;
f32 t871 = t867 * v320;
f32 t872 = t867 * v321;
f32 t873 = t864 * -2.5f;
f32 t874 = __builtin_elementwise_fma(t865, 1.5f, t873);
f32 t875 = t874 + 1.0f;
f32 t876 = t875 * v322;
f32 v323 = At<f32>(frame, 0x30);
f32 v324 = At<f32>(frame, 0x34);
f32 t877 = t875 * v323;
f32 t878 = t875 * v324;
f32 t879 = t870 + t876;
f32 t880 = t872 + t878;
f32 t881 = t864 + t864;
f32 t882 = t871 + t877;
f32 t883 = __builtin_elementwise_fma(t865, -1.5f, t881);
f32 t884 = __builtin_elementwise_fma(m447, l29, t883);
f32 v325 = At<f32>(frame, 0x38);
f32 v326 = At<f32>(frame, 0x3C);
f32 t885 = t884 * v325;
f32 v327 = At<f32>(frame, 0x40);
f32 v328 = At<f32>(frame, 0x44);
f32 t886 = t884 * v326;
f32 t887 = t884 * v327;
f32 v329 = At<f32>(frame, 0x48);
f32 v330 = At<f32>(frame, 0x4C);
f32 t888 = t869 * v328;
f32 t889 = t869 * v329;
f32 t890 = t869 * v330;
f32 t891 = t879 + t885;
f32 t892 = t882 + t886;
f32 t893 = t880 + t887;
f32 t894 = t891 + t888;
f32 t895 = t892 + t889;
f32 t896 = t893 + t890;
m460 = V3{t894, t895, t896};
break;
}
}
} else {
if (m377 == 0x4u) {
if (m447 <= 0.0f) {
f32 v331 = At<f32>(frame, 0x2C);
f32 v332 = At<f32>(frame, 0x30);
f32 v333 = At<f32>(frame, 0x34);
m460 = V3{v331, v332, v333};
break;
} else {
if (m447 >= 1.0f) {
goto tail21;
} else {
f32 t897 = m447 * m447;
f32 v334 = At<f32>(frame, 0x30);
f32 v335 = At<f32>(frame, 0x34);
f32 t898 = m447 * t897;
f32 t899 = t897 * 3.0f;
f32 t900 = __builtin_elementwise_fma(t898, 2.0f, -(t899));
f32 t901 = t900 + 1.0f;
f32 t902 = __builtin_elementwise_fma(t898, -2.0f, t899);
f32 t903 = __builtin_elementwise_fma(t897, -2.0f, t898);
f32 t904 = t898 - t897;
f32 v336 = At<f32>(frame, 0x28);
f32 v337 = At<f32>(frame, 0x2C);
f32 t905 = t901 * v334;
f32 t906 = t901 * v337;
f32 t907 = t901 * v335;
f32 v338 = At<f32>(frame, 0x38);
f32 v339 = At<f32>(frame, 0x3C);
f32 t908 = m447 + t903;
f32 v340 = At<f32>(frame, 0x40);
f32 v341 = At<f32>(frame, 0x44);
f32 t909 = t902 * v338;
f32 t910 = t902 * v339;
f32 t911 = t902 * v340;
f32 t912 = t906 + t909;
f32 t913 = t905 + t910;
f32 t914 = t907 + t911;
f32 v342 = At<f32>(frame, 0x20);
f32 v343 = At<f32>(frame, 0x24);
f32 t915 = t908 * v343;
f32 t916 = t908 * v342;
f32 t917 = t908 * v336;
f32 t918 = t912 + t916;
f32 t919 = t913 + t915;
f32 v344 = At<f32>(frame, 0x48);
f32 v345 = At<f32>(frame, 0x4C);
f32 t920 = t914 + t917;
f32 t921 = t904 * v341;
f32 t922 = t904 * v345;
f32 t923 = t904 * v344;
f32 t924 = t918 + t921;
f32 t925 = t920 + t922;
f32 t926 = t919 + t923;
m460 = V3{t924, t926, t925};
break;
}
}
} else {
if (m377 != 0x1u) {
if (m377 != 0x3u) {
m707 = r0;
goto tail1;
} else {
f32 v346 = At<f32>(frame, 0x20);
f32 v347 = At<f32>(frame, 0x24);
f32 v348 = At<f32>(frame, 0x28);
f32 v349 = At<f32>(frame, 0x2C);
f32 t927 = m447 * m447;
f32 t928 = 1.0f - m447;
f32 t929 = m447 * t927;
f32 t930 = t928 * t928;
f32 t931 = t928 * t930;
f32 t932 = t931 * v346;
f32 t933 = t931 * v347;
f32 t934 = t931 * v348;
f32 t935 = m447 * 3.0f;
f32 t936 = t935 * t930;
f32 v350 = At<f32>(frame, 0x30);
f32 v351 = At<f32>(frame, 0x34);
f32 t937 = t936 * v349;
f32 t938 = t936 * v350;
f32 t939 = t936 * v351;
f32 t940 = t934 + t939;
f32 t941 = t927 * 3.0f;
f32 t942 = t932 + t937;
f32 v352 = At<f32>(frame, 0x40);
f32 v353 = At<f32>(frame, 0x44);
f32 t943 = t933 + t938;
f32 t944 = t928 * t941;
f32 v354 = At<f32>(frame, 0x38);
f32 v355 = At<f32>(frame, 0x3C);
f32 t945 = t944 * v354;
f32 t946 = t944 * v355;
f32 t947 = t944 * v352;
f32 t948 = t942 + t945;
f32 t949 = t943 + t946;
f32 t950 = t940 + t947;
f32 v356 = At<f32>(frame, 0x48);
f32 v357 = At<f32>(frame, 0x4C);
f32 t951 = t929 * v353;
f32 t952 = t929 * v356;
f32 t953 = t929 * v357;
f32 t954 = t948 + t951;
f32 t955 = t949 + t952;
f32 t956 = t950 + t953;
m460 = V3{t954, t955, t956};
break;
}
} else {
f32 v358 = At<f32>(frame, 0x28);
f32 v359 = At<f32>(frame, 0x2C);
f32 t957 = 0.0f - m447;
f32 t958 = (t957 >= 0.0f) ? 0.0f : m447;
f32 t959 = t958 + -1.0f;
f32 t960 = (t959 >= 0.0f) ? 1.0f : t958;
f32 t961 = t960 * t960;
f32 t962 = t960 * t961;
f32 t963 = __builtin_elementwise_fma(t961, 3.0f, -(t962));
f32 t964 = __builtin_elementwise_fma(m447, -3.0f, t963);
f32 t965 = t964 + 1.0f;
f32 v360 = At<f32>(frame, 0x20);
f32 v361 = At<f32>(frame, 0x24);
f32 t966 = t965 * v360;
f32 t967 = t965 * v361;
f32 t968 = t965 * v358;
f32 t969 = t961 * -6.0f;
f32 t970 = __builtin_elementwise_fma(t962, 3.0f, t969);
f32 t971 = t961 * 3.0f;
f32 t972 = __builtin_elementwise_fma(t962, -3.0f, t971);
f32 t973 = __builtin_elementwise_fma(m447, 3.0f, t972);
f32 t974 = t970 + 4.0f;
f32 v362 = At<f32>(frame, 0x30);
f32 v363 = At<f32>(frame, 0x34);
f32 t975 = t973 + 1.0f;
f32 v364 = At<f32>(frame, 0x38);
f32 v365 = At<f32>(frame, 0x3C);
f32 t976 = t974 * v359;
f32 t977 = t974 * v362;
f32 t978 = t974 * v363;
f32 t979 = t975 * v364;
f32 t980 = t975 * v365;
f32 t981 = t966 + t976;
f32 t982 = t968 + t978;
f32 v366 = At<f32>(frame, 0x40);
f32 v367 = At<f32>(frame, 0x44);
f32 t983 = t967 + t977;
f32 t984 = t975 * v366;
f32 t985 = t981 + t979;
f32 t986 = t983 + t980;
f32 v368 = At<f32>(frame, 0x48);
f32 v369 = At<f32>(frame, 0x4C);
f32 t987 = t982 + t984;
f32 t988 = t962 * v367;
f32 t989 = t962 * v368;
f32 t990 = t962 * v369;
f32 t991 = t985 + t988;
f32 t992 = t986 + t989;
f32 t993 = t987 + t990;
f32 v370 = G_71013BEA74;
f32 t994 = t991 * v370;
f32 t995 = t992 * v370;
f32 t996 = t993 * v370;
m460 = V3{t994, t995, t996};
break;
}
}
}
tail21:;
{
f32 v371 = At<f32>(frame, 0x38);
f32 v372 = At<f32>(frame, 0x3C);
f32 v373 = At<f32>(frame, 0x40);
m460 = V3{v371, v372, v373};
break;
}
} else {
f32 v374 = G_71013BEC88;
u32 t997 = (u32)((u32)l43 + 0x1u);
f32 t998 = l33 + v374;
f32 t999 = -1.0f - t998;
f32 t1000 = (t999 >= 0.0f) ? -1.0f : t998;
f32 t1001 = t1000 + -1.0f;
f32 t1002 = (t1001 >= 0.0f) ? 1.0f : t1000;
if (t997 != 0xAu) {
f32 nl28 = m432;
f32 nl30 = t852;
f32 nl31 = m434;
f32 nl32 = m438;
f32 nl33 = t1002;
f32 nl34 = t1000;
v4f nl35 = m439;
f32 nl36 = t1001;
v4f nl38 = m446;
f32 nl39 = t852;
f32 nl40 = m436;
f32 nl41 = m437;
u64 nl43 = (u64)t997;
l28 = nl28;
l30 = nl30;
l31 = nl31;
l32 = nl32;
l33 = nl33;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l38 = nl38;
l39 = nl39;
l40 = nl40;
l41 = nl41;
l43 = nl43;
continue;
} else {
f32 m456;
if (m55 == 0) {
f32 v375 = self->mUnkA8;
f32 m455;
if (!(v375 <= t5)) {
m455 = 1.0f;
} else {
f32 m454;
if (m377 == 0x3u) {
m454 = 1.0f;
} else {
m454 = 0.0f;
}
m455 = m454;
}
m456 = m455;
} else {
m456 = 1.0f;
}
if (m377 != 0) {
if (m377 == 0x4u) {
if (m456 <= 0.0f) {
f32 v376 = At<f32>(frame, 0x2C);
f32 v377 = At<f32>(frame, 0x30);
f32 v378 = At<f32>(frame, 0x34);
m460 = V3{v376, v377, v378};
break;
} else {
if (m456 >= 1.0f) {
goto tail23;
} else {
f32 t1003 = m456 * m456;
f32 v379 = At<f32>(frame, 0x30);
f32 v380 = At<f32>(frame, 0x34);
f32 t1004 = m456 * t1003;
f32 t1005 = t1003 * 3.0f;
f32 t1006 = __builtin_elementwise_fma(t1004, 2.0f, -(t1005));
f32 t1007 = t1006 + 1.0f;
f32 t1008 = __builtin_elementwise_fma(t1004, -2.0f, t1005);
f32 t1009 = __builtin_elementwise_fma(t1003, -2.0f, t1004);
f32 t1010 = t1004 - t1003;
f32 v381 = At<f32>(frame, 0x28);
f32 v382 = At<f32>(frame, 0x2C);
f32 t1011 = t1007 * v379;
f32 t1012 = t1007 * v382;
f32 t1013 = t1007 * v380;
f32 v383 = At<f32>(frame, 0x38);
f32 v384 = At<f32>(frame, 0x3C);
f32 t1014 = m456 + t1009;
f32 v385 = At<f32>(frame, 0x40);
f32 v386 = At<f32>(frame, 0x44);
f32 t1015 = t1008 * v383;
f32 t1016 = t1008 * v384;
f32 t1017 = t1008 * v385;
f32 t1018 = t1012 + t1015;
f32 t1019 = t1011 + t1016;
f32 t1020 = t1013 + t1017;
f32 v387 = At<f32>(frame, 0x20);
f32 v388 = At<f32>(frame, 0x24);
f32 t1021 = t1014 * v388;
f32 t1022 = t1014 * v387;
f32 t1023 = t1014 * v381;
f32 t1024 = t1018 + t1022;
f32 t1025 = t1019 + t1021;
f32 v389 = At<f32>(frame, 0x48);
f32 v390 = At<f32>(frame, 0x4C);
f32 t1026 = t1020 + t1023;
f32 t1027 = t1010 * v386;
f32 t1028 = t1010 * v390;
f32 t1029 = t1010 * v389;
f32 t1030 = t1024 + t1027;
f32 t1031 = t1026 + t1028;
f32 t1032 = t1025 + t1029;
m460 = V3{t1030, t1032, t1031};
break;
}
}
} else {
if (m377 != 0x1u) {
if (m377 != 0x3u) {
m707 = r0;
goto tail1;
} else {
f32 v391 = At<f32>(frame, 0x20);
f32 v392 = At<f32>(frame, 0x24);
f32 v393 = At<f32>(frame, 0x28);
f32 v394 = At<f32>(frame, 0x2C);
f32 t1033 = m456 * m456;
f32 t1034 = 1.0f - m456;
f32 t1035 = m456 * t1033;
f32 t1036 = t1034 * t1034;
f32 t1037 = t1034 * t1036;
f32 t1038 = t1037 * v391;
f32 t1039 = t1037 * v392;
f32 t1040 = t1037 * v393;
f32 t1041 = m456 * 3.0f;
f32 t1042 = t1041 * t1036;
f32 v395 = At<f32>(frame, 0x30);
f32 v396 = At<f32>(frame, 0x34);
f32 t1043 = t1042 * v394;
f32 t1044 = t1042 * v395;
f32 t1045 = t1042 * v396;
f32 t1046 = t1040 + t1045;
f32 t1047 = t1033 * 3.0f;
f32 t1048 = t1038 + t1043;
f32 v397 = At<f32>(frame, 0x40);
f32 v398 = At<f32>(frame, 0x44);
f32 t1049 = t1039 + t1044;
f32 t1050 = t1034 * t1047;
f32 v399 = At<f32>(frame, 0x38);
f32 v400 = At<f32>(frame, 0x3C);
f32 t1051 = t1050 * v399;
f32 t1052 = t1050 * v400;
f32 t1053 = t1050 * v397;
f32 t1054 = t1048 + t1051;
f32 t1055 = t1049 + t1052;
f32 t1056 = t1046 + t1053;
f32 v401 = At<f32>(frame, 0x48);
f32 v402 = At<f32>(frame, 0x4C);
f32 t1057 = t1035 * v398;
f32 t1058 = t1035 * v401;
f32 t1059 = t1035 * v402;
f32 t1060 = t1054 + t1057;
f32 t1061 = t1055 + t1058;
f32 t1062 = t1056 + t1059;
m460 = V3{t1060, t1061, t1062};
break;
}
} else {
f32 v403 = At<f32>(frame, 0x28);
f32 v404 = At<f32>(frame, 0x2C);
f32 t1063 = 0.0f - m456;
f32 t1064 = (t1063 >= 0.0f) ? 0.0f : m456;
f32 t1065 = t1064 + -1.0f;
f32 t1066 = (t1065 >= 0.0f) ? 1.0f : t1064;
f32 t1067 = t1066 * t1066;
f32 t1068 = t1066 * t1067;
f32 t1069 = __builtin_elementwise_fma(t1067, 3.0f, -(t1068));
f32 t1070 = __builtin_elementwise_fma(m456, -3.0f, t1069);
f32 t1071 = t1070 + 1.0f;
f32 v405 = At<f32>(frame, 0x20);
f32 v406 = At<f32>(frame, 0x24);
f32 t1072 = t1071 * v405;
f32 t1073 = t1071 * v406;
f32 t1074 = t1071 * v403;
f32 t1075 = t1067 * -6.0f;
f32 t1076 = __builtin_elementwise_fma(t1068, 3.0f, t1075);
f32 t1077 = t1067 * 3.0f;
f32 t1078 = __builtin_elementwise_fma(t1068, -3.0f, t1077);
f32 t1079 = __builtin_elementwise_fma(m456, 3.0f, t1078);
f32 t1080 = t1076 + 4.0f;
f32 v407 = At<f32>(frame, 0x30);
f32 v408 = At<f32>(frame, 0x34);
f32 t1081 = t1079 + 1.0f;
f32 v409 = At<f32>(frame, 0x38);
f32 v410 = At<f32>(frame, 0x3C);
f32 t1082 = t1080 * v404;
f32 t1083 = t1080 * v407;
f32 t1084 = t1080 * v408;
f32 t1085 = t1081 * v409;
f32 t1086 = t1081 * v410;
f32 t1087 = t1072 + t1082;
f32 t1088 = t1074 + t1084;
f32 v411 = At<f32>(frame, 0x40);
f32 v412 = At<f32>(frame, 0x44);
f32 t1089 = t1073 + t1083;
f32 t1090 = t1081 * v411;
f32 t1091 = t1087 + t1085;
f32 t1092 = t1089 + t1086;
f32 v413 = At<f32>(frame, 0x48);
f32 v414 = At<f32>(frame, 0x4C);
f32 t1093 = t1088 + t1090;
f32 t1094 = t1068 * v412;
f32 t1095 = t1068 * v413;
f32 t1096 = t1068 * v414;
f32 t1097 = t1091 + t1094;
f32 t1098 = t1092 + t1095;
f32 t1099 = t1093 + t1096;
f32 v415 = G_71013BEA74;
f32 t1100 = t1097 * v415;
f32 t1101 = t1098 * v415;
f32 t1102 = t1099 * v415;
m460 = V3{t1100, t1101, t1102};
break;
}
}
} else {
if (m456 <= 0.0f) {
f32 v416 = At<f32>(frame, 0x2C);
f32 v417 = At<f32>(frame, 0x30);
f32 v418 = At<f32>(frame, 0x34);
m460 = V3{v416, v417, v418};
break;
} else {
if (m456 >= 1.0f) {
goto tail23;
} else {
f32 t1103 = m456 * m456;
f32 v419 = At<f32>(frame, 0x20);
f32 v420 = At<f32>(frame, 0x24);
f32 v421 = At<f32>(frame, 0x28);
f32 v422 = At<f32>(frame, 0x2C);
f32 t1104 = m456 * t1103;
f32 t1105 = __builtin_elementwise_fma(t1104, m432, t1103);
f32 t1106 = __builtin_elementwise_fma(m456, m432, t1105);
f32 t1107 = t1103 * m432;
f32 t1108 = __builtin_elementwise_fma(t1104, l29, t1107);
f32 t1109 = t1106 * v419;
f32 t1110 = t1106 * v420;
f32 t1111 = t1106 * v421;
f32 t1112 = t1103 * -2.5f;
f32 t1113 = __builtin_elementwise_fma(t1104, 1.5f, t1112);
f32 t1114 = t1113 + 1.0f;
f32 t1115 = t1114 * v422;
f32 v423 = At<f32>(frame, 0x30);
f32 v424 = At<f32>(frame, 0x34);
f32 t1116 = t1114 * v423;
f32 t1117 = t1114 * v424;
f32 t1118 = t1109 + t1115;
f32 t1119 = t1111 + t1117;
f32 t1120 = t1103 + t1103;
f32 t1121 = t1110 + t1116;
f32 t1122 = __builtin_elementwise_fma(t1104, -1.5f, t1120);
f32 t1123 = __builtin_elementwise_fma(m456, l29, t1122);
f32 v425 = At<f32>(frame, 0x38);
f32 v426 = At<f32>(frame, 0x3C);
f32 t1124 = t1123 * v425;
f32 v427 = At<f32>(frame, 0x40);
f32 v428 = At<f32>(frame, 0x44);
f32 t1125 = t1123 * v426;
f32 t1126 = t1123 * v427;
f32 v429 = At<f32>(frame, 0x48);
f32 v430 = At<f32>(frame, 0x4C);
f32 t1127 = t1108 * v428;
f32 t1128 = t1108 * v429;
f32 t1129 = t1108 * v430;
f32 t1130 = t1118 + t1124;
f32 t1131 = t1121 + t1125;
f32 t1132 = t1119 + t1126;
f32 t1133 = t1130 + t1127;
f32 t1134 = t1131 + t1128;
f32 t1135 = t1132 + t1129;
m460 = V3{t1133, t1134, t1135};
break;
}
}
}
tail23:;
{
f32 v431 = At<f32>(frame, 0x38);
f32 v432 = At<f32>(frame, 0x3C);
f32 v433 = At<f32>(frame, 0x40);
m460 = V3{v431, v432, v433};
break;
}
}
}
}
m484 = m460;
}
tail20:;
m522 = m484;
m552 = r0;
}
m568 = m522;
m598 = m552;
}
m628 = m568;
m659 = m598;
goto tail25;
}
tail2:;
{
f32 v434 = At<f32>((void*)m626, 0x0);
f32 v435 = At<f32>((void*)m626, 0x4);
f32 v436 = At<f32>((void*)m626, 0x8);
m628 = V3{v434, v435, v436};
m659 = (u64)(u64)self;
}
tail25:;
m724 = m628;
m755 = m659;
goto tail26;
}
tail1:;
{
m724 = V3{0.0f, 0.0f, 0.0f};
m755 = m707;
}
tail26:;
m776 = m724;
m807 = m755;
goto tail27;
}
tail0:;
{
u64 v437 = self->mUnk38;
f32 v438 = At<f32>((void*)v437, 0x0);
f32 v439 = At<f32>((void*)v437, 0x4);
f32 v440 = At<f32>((void*)v437, 0x8);
m776 = V3{v438, v439, v440};
m807 = (u64)(u64)self;
}
tail27:;
return m776;
}
