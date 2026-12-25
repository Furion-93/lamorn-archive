// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
};

struct Floats3f {
f32 f0, f1, f2;
};

struct Floats4f {
f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats4f Fn_710069F8F8(void*, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_710069F8F8");
Floats4f Fn_ReservePacked12HeapArray(void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
Floats4f Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZnamPKcPv");

struct Obj492E90 {
u32 mUnk00;  // 0x00
u8 mPad4[0x4];
u64 mUnk08;  // 0x08
};

void Fn_7100492E90(Obj492E90* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100492E90");

// 0x7100492E90
void Fn_7100492E90(Obj492E90* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 loc0[0x8C];
alignas(4) u8 loc8C[0x24];
At<u32>(a2, 0x0) = 0x0;
u32 v0 = self->mUnk00;
if (v0 == 0) {
goto tail0;
} else {
u32 t0 = (u32)(v0 - 0x1u);
if (v0 == 0x1u) {
u64 v1 = self->mUnk08;
Floats4f r0 = Fn_ReservePacked12HeapArray(a2, 0x4, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
Floats4f r1 = Fn_710069F8F8(a2, v1, r0.f0, r0.f1, r0.f2, r0.f3, 0.0f, 0.0f);
Floats4f r2 = Fn_710069F8F8(a2, v1, r1.f0, r1.f1, r1.f2, r1.f3, 0.0f, 0.0f);
Floats4f r3 = Fn_710069F8F8(a2, v1, r2.f0, r2.f1, r2.f2, r2.f3, 0.0f, 0.0f);
((u64 (*)(void*, u64))Fn_710069F8F8)(a2, v1);
return;
} else {
if (v0 == 0x2u) {
u64 v2 = self->mUnk08;
f32 v3 = At<f32>((void*)v2, 0x0);
f32 v4 = At<f32>((void*)v2, 0x4);
f32 v5 = At<f32>((void*)v2, 0x8);
f32 v6 = At<f32>((void*)v2, 0x10);
f32 v7 = At<f32>((void*)v2, 0x14);
f32 t1 = v6 - v4;
f32 v8 = At<f32>((void*)v2, 0xC);
f32 t2 = v8 - v3;
At<f32>(loc8C, 0x18) = t2;
At<f32>(loc8C, 0x1C) = t1;
f32 t3 = v7 - v5;
At<f32>(loc8C, 0x20) = t3;
Floats4f r5 = Fn_SafeNormalize73A394((loc8C + 0x18));
Floats4f r6 = Fn_ReservePacked12HeapArray(a2, 0x4, 0x0, r5.f0, r5.f1, r5.f2, r5.f3, 0.0f, 0.0f, 0.0f, 0.0f);
Fn_710069F8F8(a2, v2, r6.f0, r6.f1, r6.f2, r6.f3, 0.0f, 0.0f);
f32 v9 = At<f32>(loc8C, 0x18);
f32 v10 = At<f32>(loc8C, 0x1C);
f32 v11 = At<f32>((void*)v2, 0x0);
f32 v12 = At<f32>((void*)v2, 0x4);
f32 v13 = At<f32>(loc8C, 0x20);
f32 t4 = r5.f0 / 3.0f;
f32 t5 = t4 * v9;
f32 t6 = t5 + v11;
f32 t7 = t4 * v10;
f32 t8 = t4 * v13;
f32 t9 = t7 + v12;
f32 v14 = At<f32>((void*)v2, 0x8);
f32 t10 = t8 + v14;
At<f32>(loc8C, 0xC) = t6;
At<f32>(loc8C, 0x10) = t9;
At<f32>(loc8C, 0x14) = t10;
Fn_710069F8F8(a2, (u64)(u64)(loc8C + 0xC), t10, t6, t9, v14, 0.0f, 0.0f);
f32 t11 = r5.f0 + r5.f0;
f32 v15 = At<f32>((void*)v2, 0x0);
f32 v16 = At<f32>((void*)v2, 0x4);
f32 v17 = At<f32>((void*)v2, 0x8);
f32 t12 = t11 / 3.0f;
f32 t13 = t12 * v9;
f32 t14 = t12 * v10;
f32 t15 = t12 * v13;
f32 t16 = t13 + v15;
f32 t17 = t14 + v16;
f32 t18 = t15 + v17;
At<f32>(loc8C, 0xC) = t16;
At<f32>(loc8C, 0x10) = t17;
At<f32>(loc8C, 0x14) = t18;
Floats4f r9 = Fn_710069F8F8(a2, (u64)(u64)(loc8C + 0xC), t18, t16, t17, v17, t13, t14);
((u64 (*)(void*, u64))Fn_710069F8F8)(a2, (u64)((u64)v2 + 0xC));
} else {
u32 t19 = (u32)(v0 + (v0 << 1));
u32 t20 = (u32)(t19 - 0x2u);
u32 t21 = (u32)(((u32)((u32)a1 & 0x1u) != 0) ? t19 : t20);
u32 v18 = At<u32>(a2, 0x4);
u64 m10;
if (v18 < t21) {
u64 t22 = (u64)((u64)(s64)(s32)t21 * (u64)(s64)(s32)0xCu);
u64 r11 = Fn__ZnamPKcPv(t22, G_71013B3A56, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
u64 v19 = At<u64>(a2, 0x8);
u64 v20 = (u64)(s32)At<u32>(a2, 0x0);
u64 m3;
if ((u32)v20 != 0) {
u64 t23 = (u64)&((u16*)(v20))[v20];
u64 t24 = (u64)(t23 << 2);
u64 l0 = v19;
u8* l2 = (u8*)r11;
u8* e1 = (u8*)((u64)(l2 + (t24)));
for (;;) {
u64 v21 = At<u64>((void*)l0, 0x0);
u32 v22 = At<u32>((void*)l0, 0x8);
At<u32>(l2, 0x8) = v22;
At<u64>(l2, 0x0) = v21;
u8* nl2 = l2 + 0xC;
if (nl2 != e1) {
u64 nl0 = (u64)((u64)l0 + 0xC);
l0 = nl0;
l2 = nl2;
continue;
} else {
break;
}
}
u64 v23 = At<u64>(a2, 0x8);
m3 = v23;
} else {
m3 = v19;
}
u64 m8;
if (m3 != 0) {
u64 v24 = At<u64>(G_710182C348, 0x10);
u64 v25 = At<u64>(G_710182C348, 0);
u64 t26 = (u64)(m3 - v25);
u64 t27 = (u64)(t26 >> 17);
u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
u64 t29 = (u64)((u8*)v24) + t28;
u64 v26 = At<u64>((void*)t29, 0x0);
u64 v27 = At<u64>(G_710182C368, 0);
u64 t30 = (u64)((v26 == 0x0ull) ? v27 : v26);
u64 m6;
if (t30 == 0) {
m6 = m3;
} else {
u64 v28 = At<u64>((void*)t30, 0x0);
u64 v29 = At<u64>((void*)v28, 0x30);
Pair2 p12 = ((Pair2 (*)(u64, u64))v29)(t30, m3);
u64 y12 = p12.y;
m6 = y12;
}
m8 = m6;
} else {
m8 = m3;
}
At<u64>(a2, 0x8) = r11;
At<u32>(a2, 0x4) = t21;
m10 = m8;
} else {
m10 = a1;
}
u32 t31 = (u32)(v0 - 0x2u);
u64 m441;
if ((s32)v0 < (s32)0x2u) {
m441 = m10;
} else {
u32 t32 = (u32)(t31 + (t31 << 1));
u64 t33 = (u64)((u64)t31 + ((u64)(u32)t31 << 1));
u64 t34 = (u64)((u64)(u64)(u32)t0 * (u64)(u64)(u32)0xCu);
u64 t35 = (u64)(s32)t32;
u32 t36 = (u32)(t32 - 0x1u);
u64 t37 = (u64)((u64)t31 + 0x1ull);
u64 t38 = (u64)(t33 << 2);
u64 t39 = (u64)(s32)t36;
u64 m426;
f32 l3 = 3.0f;
f32 l4 = 0.5f;
u64 l7 = 0xFFFFFFFF;
u64 l8 = t35;
u64 l9 = t34;
u64 l10 = t39;
u64 l11 = t38;
u64 l12 = (u64)(u64)G_71013BE000;
u64 l13 = 0xC;
u64 l14 = 0x7F800000;
u64 l15 = 0x0;
u64 l16 = t37;
for (;;) {
u64 m377;
u64 m373;
u64 m396;
u64 m372;
u64 m395;
f32 m353;
f32 m379;
u64 m370;
u64 m393;
u64 m369;
u64 m392;
u64 m371;
u64 m394;
f32 m359;
f32 m383;
f32 m361;
f32 m384;
f32 m362;
f32 m385;
f32 m363;
f32 m386;
f32 m364;
f32 m387;
f32 m365;
f32 m388;
u64 m378;
u64 m402;
u64 m401;
u64 m375;
u64 m398;
u64 m374;
u64 m397;
u64 m376;
u64 m399;
if (l15 == 0) {
u32 v30 = At<u32>(a2, 0x0);
u32 v31 = At<u32>(a2, 0x4);
u64 v32 = self->mUnk08;
u32 m21;
u64 m19;
u64 m20;
u64 m18;
u64 m22;
u64 m15;
u64 m13;
u64 m16;
u64 m14;
u64 m17;
if ((s32)v30 >= (s32)v31) {
u32 t40 = (u32)(v31 << 1);
At<u32>(loc0, 0x5C) = (u32)l7;
u32 t41 = (u32)((v31 == 0x0u) ? 0x4u : t40);
u64 t42 = (u64)(s32)t41;
At<u64>(loc0, 0x60) = l15;
At<u64>(loc0, 0x68) = l9;
At<u64>(loc0, 0x70) = l8;
At<u64>(loc0, 0x78) = l11;
At<u64>(loc0, 0x80) = l10;
Fn_ReservePacked12HeapArray(a2, t42, 0x0, l3, l4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v33 = At<u64>(loc0, 0x78);
u64 v34 = At<u64>(loc0, 0x80);
u64 v35 = At<u64>(loc0, 0x70);
u32 v36 = At<u32>(loc0, 0x5C);
u64 v37 = At<u64>(loc0, 0x60);
u64 v38 = At<u64>(loc0, 0x68);
u32 v39 = At<u32>(a2, 0x0);
m21 = v39;
m19 = 0xC;
m20 = 0x7F800000;
m18 = (u64)(u64)G_71013BE000;
m22 = v37;
m15 = v38;
m13 = (u64)v36;
m16 = v34;
m14 = v35;
m17 = v33;
} else {
m21 = v30;
m19 = l13;
m20 = l14;
m18 = l12;
m22 = l15;
m15 = l9;
m13 = l7;
m16 = l10;
m14 = l8;
m17 = l11;
}
u64 v40 = At<u64>(a2, 0x8);
u32 t43 = (u32)(m21 + 0x1u);
At<u32>(a2, 0x0) = t43;
u32 v41 = At<u32>((void*)v32, 0x8);
u64 t44 = (u64)(v40 + (u64)(s64)(s32)m21 * (u64)(s64)(s32)(u32)m19);
u64 v42 = At<u64>((void*)v32, 0x0);
At<u32>((void*)t44, 0x8) = v41;
At<u64>((void*)t44, 0x0) = v42;
u64 v43 = self->mUnk08;
f32 v44 = At<f32>((void*)v43, 0x0);
f32 v45 = At<f32>((void*)v43, 0x4);
f32 v46 = At<f32>((void*)v43, 0x8);
f32 v47 = At<f32>((void*)v43, 0xC);
f32 t45 = v47 - v44;
f32 v48 = At<f32>((void*)v43, 0x10);
f32 v49 = At<f32>((void*)v43, 0x14);
u32 t46 = __builtin_bit_cast(u32, t45);
v4f m43;
f32 m42;
v4f m44;
if ((u32)((u32)m20 & (u32)~t46) == 0) {
m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m42 = 0.0f;
m44 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t47 = v48 - v45;
u32 t48 = __builtin_bit_cast(u32, t47);
v4f m38;
f32 m37;
v4f m39;
if ((u32)((u32)m20 & (u32)~t48) == 0) {
m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m37 = 0.0f;
m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t49 = v49 - v46;
u32 t50 = __builtin_bit_cast(u32, t49);
v4f m33;
f32 m32;
v4f m34;
if ((u32)((u32)m20 & (u32)~t50) == 0) {
m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m32 = 0.0f;
m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t51 = t47 * t47;
f32 t52 = __builtin_elementwise_fma(t45, t45, t51);
f32 t53 = __builtin_elementwise_fma(t49, t49, t52);
f32 v50 = At<f32>((void*)m18, 0x960);
v4f m27;
f32 m26;
v4f m28;
if (!(t53 >= v50)) {
m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m26 = 0.0f;
m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 1);
f64 t55 = __builtin_bit_cast(f64, (u64)t50);
v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
v4f t57 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t54), 1));
v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t58, t56)), vdup_n_f32(0));
v4f t60 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
v4f t68 = vmulxq_laneq_f32(t57, t67, 0);
v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t67)), vdup_n_f32(0));
f32 t70 = vgetq_lane_f32(t68, 2);
m27 = t68;
m26 = t70;
m28 = t69;
}
m33 = m27;
m32 = m26;
m34 = m28;
}
m38 = m33;
m37 = m32;
m39 = m34;
}
m43 = m38;
m42 = m37;
m44 = m39;
}
f32 v51 = At<f32>((void*)v43, 0x18);
f32 t71 = v51 - v47;
u32 t72 = __builtin_bit_cast(u32, t71);
v4f m54;
f32 m55;
f32 m56;
if ((u32)((u32)m20 & (u32)~t72) == 0) {
goto tail2;
}
{
f32 v52 = At<f32>((void*)v43, 0x1C);
f32 t73 = v52 - v48;
u32 t74 = __builtin_bit_cast(u32, t73);
if ((u32)((u32)m20 & (u32)~t74) == 0) {
goto tail2;
}
f32 v53 = At<f32>((void*)v43, 0x20);
f32 t75 = v53 - v49;
u32 t76 = __builtin_bit_cast(u32, t75);
if ((u32)((u32)m20 & (u32)~t76) == 0) {
goto tail2;
}
f32 t77 = t73 * t73;
f32 t78 = __builtin_elementwise_fma(t71, t71, t77);
f32 t79 = __builtin_elementwise_fma(t75, t75, t78);
f32 v54 = At<f32>((void*)m18, 0x960);
v4f m48;
f32 m49;
f32 m50;
if (!(t79 >= v54)) {
m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m49 = 0.0f;
m50 = 0.0f;
} else {
v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 1);
f64 t81 = __builtin_bit_cast(f64, (u64)t76);
v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
v4f t83 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t80), 1));
v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t85 = vcombine_f32(vget_low_f32(vaddq_f32(t84, t82)), vdup_n_f32(0));
v4f t86 = vcombine_f32(vpadd_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
v4f t87 = vcombine_f32(vrsqrte_f32(vget_low_f32(t86)), vdup_n_f32(0));
v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t91)), vdup_n_f32(0));
v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
v4f t94 = vmulxq_laneq_f32(t83, t93, 0);
f32 t95 = vgetq_lane_f32(t94, 2);
f32 t96 = vgetq_lane_f32(t94, 1);
m48 = t94;
m49 = t96;
m50 = t95;
}
m54 = m48;
m55 = m49;
m56 = m50;
goto tail4;
}
tail2:;
{
m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m55 = 0.0f;
m56 = 0.0f;
}
tail4:;
f32 t97 = v47 + vgetq_lane_f32(m54, 0);
f32 t98 = v47 - vgetq_lane_f32(m43, 0);
f32 t99 = t97 - t98;
u32 t100 = __builtin_bit_cast(u32, t99);
v4f m83;
f32 m78;
f32 m79;
if ((u32)((u32)m20 & (u32)~t100) == 0) {
m83 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m78 = 0.0f;
m79 = 0.0f;
} else {
f32 t101 = vgetq_lane_f32(m43, 1);
f32 t102 = v48 + m55;
f32 t103 = v48 - t101;
f32 t104 = t102 - t103;
u32 t105 = __builtin_bit_cast(u32, t104);
v4f m76;
f32 m71;
f32 m72;
if ((u32)((u32)m20 & (u32)~t105) == 0) {
m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m71 = 0.0f;
m72 = 0.0f;
} else {
f32 t106 = v49 + m56;
f32 t107 = v49 - m42;
f32 t108 = t106 - t107;
u32 t109 = __builtin_bit_cast(u32, t108);
v4f m70;
f32 m65;
f32 m66;
if ((u32)((u32)m20 & (u32)~t109) == 0) {
m70 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m65 = 0.0f;
m66 = 0.0f;
} else {
f32 t110 = t104 * t104;
f32 t111 = __builtin_elementwise_fma(t99, t99, t110);
f32 v55 = At<f32>((void*)m18, 0x960);
f32 t112 = __builtin_elementwise_fma(t108, t108, t111);
v4f m64;
f32 m59;
f32 m60;
if (!(t112 >= v55)) {
m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m59 = 0.0f;
m60 = 0.0f;
} else {
v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 1);
f64 t114 = __builtin_bit_cast(f64, (u64)t109);
v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
v4f t116 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t114, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t113), 1));
v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t114, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t114, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t118 = vcombine_f32(vget_low_f32(vaddq_f32(t117, t115)), vdup_n_f32(0));
v4f t119 = vcombine_f32(vpadd_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
v4f t120 = vcombine_f32(vrsqrte_f32(vget_low_f32(t119)), vdup_n_f32(0));
v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
v4f t122 = vcombine_f32(vrsqrts_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t122)), vdup_n_f32(0));
v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
v4f t125 = vcombine_f32(vrsqrts_f32(vget_low_f32(t119), vget_low_f32(t124)), vdup_n_f32(0));
v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
v4f t127 = vmulxq_laneq_f32(t116, t126, 0);
f32 t128 = vgetq_lane_f32(t127, 2);
f32 t129 = vgetq_lane_f32(t127, 1);
m64 = t127;
m59 = t129;
m60 = t128;
}
m70 = m64;
m65 = m59;
m66 = m60;
}
m76 = m70;
m71 = m65;
m72 = m66;
}
m83 = m76;
m78 = m71;
m79 = m72;
}
f32 t130 = vgetq_lane_f32(m44, 0) * l4;
f32 t131 = t130 * vgetq_lane_f32(m83, 0);
f32 t132 = v47 - t131;
f32 t133 = t132 - v44;
u32 t134 = __builtin_bit_cast(u32, t133);
f32 m93;
v4f m96;
f32 m98;
if ((u32)((u32)m20 & (u32)~t134) == 0) {
goto tail5;
}
{
f32 t135 = t130 * m78;
f32 t136 = v48 - t135;
f32 t137 = t136 - v45;
u32 t138 = __builtin_bit_cast(u32, t137);
if ((u32)((u32)m20 & (u32)~t138) == 0) {
goto tail5;
}
f32 t139 = t130 * m79;
f32 t140 = v49 - t139;
f32 t141 = t140 - v46;
u32 t142 = __builtin_bit_cast(u32, t141);
if ((u32)((u32)m20 & (u32)~t142) == 0) {
goto tail5;
}
f32 t143 = t137 * t137;
f32 t144 = __builtin_elementwise_fma(t133, t133, t143);
f32 v56 = At<f32>((void*)m18, 0x960);
f32 t145 = __builtin_elementwise_fma(t141, t141, t144);
f32 m85;
v4f m88;
f32 m89;
if (!(t145 >= v56)) {
m85 = 0.0f;
m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m89 = 0.0f;
} else {
v4f t146 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t137, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 1);
f64 t147 = __builtin_bit_cast(f64, (u64)t142);
v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
v4f t149 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t146), 1));
v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t151 = vcombine_f32(vget_low_f32(vaddq_f32(t150, t148)), vdup_n_f32(0));
v4f t152 = vcombine_f32(vpadd_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
v4f t153 = vcombine_f32(vrsqrte_f32(vget_low_f32(t152)), vdup_n_f32(0));
v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t154)), vdup_n_f32(0));
v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
v4f t158 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t157)), vdup_n_f32(0));
v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
v4f t160 = vmulxq_laneq_f32(t149, t159, 0);
f32 t161 = vgetq_lane_f32(t160, 2);
f32 t162 = vgetq_lane_f32(t160, 1);
m85 = t162;
m88 = t160;
m89 = t161;
}
m93 = m85;
m96 = m88;
m98 = m89;
goto tail7;
}
tail5:;
{
m93 = 0.0f;
m96 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m98 = 0.0f;
}
tail7:;
u32 v57 = At<u32>(a2, 0x0);
u32 v58 = At<u32>(a2, 0x4);
v4f m106;
u32 m121;
u64 m119;
v4f m105;
f32 m103;
f32 m109;
f32 m110;
f32 m101;
u64 m123;
u64 m115;
u64 m113;
u64 m114;
u64 m117;
u64 m116;
f32 m104;
f32 m102;
f32 m108;
v4f m107;
f32 m100;
u64 m118;
u64 m120;
if ((s32)v57 >= (s32)v58) {
u32 t163 = (u32)(v58 << 1);
u32 t164 = (u32)((v58 == 0x0u) ? 0x4u : t163);
u64 t165 = (u64)(s32)t164;
At<u64>(loc0, 0x60) = m22;
At<u64>(loc0, 0x68) = m15;
At<u64>(loc0, 0x80) = m16;
At<u64>(loc0, 0x70) = m14;
At<u64>(loc0, 0x78) = m17;
At<f32>(loc0, 0x58) = v47;
At<f32>(loc0, 0x5C) = m79;
At<f32>(loc0, 0x40) = v48;
At<f32>(loc0, 0x28) = m78;
At<f32>(loc0, 0x2C) = v45;
At<f32>(loc0, 0x20) = v46;
At<f32>(loc0, 0x24) = m93;
At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m83), 0);
At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m83), 1);
At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m96), 0);
At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m96), 1);
At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m44), 0);
At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m44), 1);
Fn_ReservePacked12HeapArray(a2, t165, 0x0, l3, l4, v47, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v59 = At<u64>(loc0, 0x0);
u64 v60 = At<u64>(loc0, 0x8);
u64 v61 = At<u64>(loc0, 0x10);
u64 v62 = At<u64>(loc0, 0x18);
u64 v63 = At<u64>(loc0, 0x30);
u64 v64 = At<u64>(loc0, 0x38);
f32 v65 = At<f32>(loc0, 0x24);
f32 v66 = At<f32>(loc0, 0x28);
f32 v67 = At<f32>(loc0, 0x58);
f32 v68 = At<f32>(loc0, 0x5C);
f32 v69 = At<f32>(loc0, 0x20);
f32 v70 = At<f32>(loc0, 0x2C);
f32 v71 = At<f32>(loc0, 0x40);
u64 v72 = At<u64>(loc0, 0x78);
u64 v73 = At<u64>(loc0, 0x80);
u64 v74 = At<u64>(loc0, 0x70);
u64 v75 = At<u64>(loc0, 0x60);
u64 v76 = At<u64>(loc0, 0x68);
u32 v77 = At<u32>(a2, 0x0);
m106 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62)));
m121 = v77;
m119 = 0xC;
m105 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60)));
m103 = v65;
m109 = v70;
m110 = v69;
m101 = v66;
m123 = v75;
m115 = v76;
m113 = (u64)(u32)m13;
m114 = v74;
m117 = v72;
m116 = v73;
m104 = v67;
m102 = v68;
m108 = v71;
m107 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64)));
m100 = 0.5f;
m118 = (u64)(u64)G_71013BE000;
m120 = 0x7F800000;
} else {
m106 = m44;
m121 = v57;
m119 = m19;
m105 = m96;
m103 = m93;
m109 = v45;
m110 = v46;
m101 = m78;
m123 = m22;
m115 = m15;
m113 = m13;
m114 = m14;
m117 = m17;
m116 = m16;
m104 = v47;
m102 = m79;
m108 = v48;
m107 = m83;
m100 = l4;
m118 = m18;
m120 = m20;
}
f32 t166 = vgetq_lane_f32(m106, 0) / l3;
u64 v78 = At<u64>(a2, 0x8);
u32 t167 = (u32)(m121 + 0x1u);
At<u32>(a2, 0x0) = t167;
u64 t168 = (u64)(v78 + (u64)(s64)(s32)m121 * (u64)(s64)(s32)(u32)m119);
f32 t169 = t166 * vgetq_lane_f32(m105, 0);
f32 t170 = t166 * m103;
f32 t171 = t166 * m98;
f32 t172 = v44 + t169;
f32 t173 = m109 + t170;
f32 t174 = m110 + t171;
At<f32>((void*)t168, 0x0) = t172;
At<f32>((void*)t168, 0x4) = t173;
At<f32>((void*)t168, 0x8) = t174;
u32 v79 = At<u32>(a2, 0x0);
u32 v80 = At<u32>(a2, 0x4);
v4f m129;
f32 m126;
f32 m127;
u32 m142;
u64 m140;
f32 m128;
f32 m130;
u64 m138;
u64 m137;
f32 m124;
u64 m135;
u64 m134;
u64 m136;
u64 m144;
u64 m139;
u64 m141;
if ((s32)v79 >= (s32)v80) {
u32 t175 = (u32)(v80 << 1);
u32 t176 = (u32)((v80 == 0x0u) ? 0x4u : t175);
u64 t177 = (u64)(s32)t176;
At<u64>(loc0, 0x60) = m123;
At<u64>(loc0, 0x68) = m115;
At<u64>(loc0, 0x70) = m114;
At<u64>(loc0, 0x78) = m117;
At<u64>(loc0, 0x80) = m116;
At<f32>(loc0, 0x58) = m104;
At<f32>(loc0, 0x5C) = m102;
At<f32>(loc0, 0x40) = m108;
At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m107), 0);
At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m107), 1);
Fn_ReservePacked12HeapArray(a2, t177, 0x0, l3, m100, m104, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v81 = At<u64>(loc0, 0x30);
u64 v82 = At<u64>(loc0, 0x38);
f32 v83 = At<f32>(loc0, 0x58);
f32 v84 = At<f32>(loc0, 0x5C);
f32 v85 = At<f32>(loc0, 0x40);
u64 v86 = At<u64>(loc0, 0x78);
u64 v87 = At<u64>(loc0, 0x80);
u64 v88 = At<u64>(loc0, 0x70);
u64 v89 = At<u64>(loc0, 0x60);
u64 v90 = At<u64>(loc0, 0x68);
u32 v91 = At<u32>(a2, 0x0);
m129 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82)));
m126 = m101;
m127 = v84;
m142 = v91;
m140 = 0xC;
m128 = v83;
m130 = v85;
m138 = v86;
m137 = v87;
m124 = 0.5f;
m135 = v88;
m134 = (u64)(u32)m113;
m136 = v90;
m144 = v89;
m139 = (u64)(u64)G_71013BE000;
m141 = 0x7F800000;
} else {
m129 = m107;
m126 = m101;
m127 = m102;
m142 = v79;
m140 = m119;
m128 = m104;
m130 = m108;
m138 = m117;
m137 = m116;
m124 = m100;
m135 = m114;
m134 = m113;
m136 = m115;
m144 = m123;
m139 = m118;
m141 = m120;
}
f32 t178 = t166 * vgetq_lane_f32(m129, 0);
f32 t179 = t166 * m126;
u64 v92 = At<u64>(a2, 0x8);
f32 t180 = t166 * m127;
u32 t181 = (u32)(m142 + 0x1u);
At<u32>(a2, 0x0) = t181;
u64 t182 = (u64)(v92 + (u64)(s64)(s32)m142 * (u64)(s64)(s32)(u32)m140);
f32 t183 = m128 - t178;
f32 t184 = m130 - t179;
f32 t185 = v49 - t180;
At<f32>((void*)t182, 0x0) = t183;
At<f32>((void*)t182, 0x4) = t184;
At<f32>((void*)t182, 0x8) = t185;
u64 v93 = self->mUnk08;
m377 = v93;
m373 = m138;
m372 = m137;
m353 = m124;
m370 = m135;
m369 = m134;
m371 = m136;
m359 = t183;
m361 = t185;
m362 = t184;
m363 = t178;
m364 = t179;
m365 = t180;
m378 = m144;
m375 = m140;
m374 = m139;
m376 = m141;
goto tail1;
}
{
if (!(l11 == l15)) {
u64 v148 = self->mUnk08;
u64 t298 = (u64)(v148 + l15);
f32 v149 = At<f32>((void*)t298, 0x0);
f32 v150 = At<f32>((void*)t298, 0x4);
f32 v151 = At<f32>((void*)t298, 0x8);
f32 v152 = At<f32>((void*)t298, 0xC);
f32 t299 = v152 - v149;
f32 v153 = At<f32>((void*)t298, 0x10);
f32 v154 = At<f32>((void*)t298, 0x14);
u32 t300 = __builtin_bit_cast(u32, t299);
v4f m250;
f32 m249;
v4f m251;
if ((u32)((u32)l14 & (u32)~t300) == 0) {
m250 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m249 = 0.0f;
m251 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t301 = v153 - v150;
u32 t302 = __builtin_bit_cast(u32, t301);
v4f m245;
f32 m244;
v4f m246;
if ((u32)((u32)l14 & (u32)~t302) == 0) {
m245 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m244 = 0.0f;
m246 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t303 = v154 - v151;
u32 t304 = __builtin_bit_cast(u32, t303);
v4f m240;
f32 m239;
v4f m241;
if ((u32)((u32)l14 & (u32)~t304) == 0) {
m240 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m239 = 0.0f;
m241 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t305 = t301 * t301;
f32 t306 = __builtin_elementwise_fma(t299, t299, t305);
f32 t307 = __builtin_elementwise_fma(t303, t303, t306);
f32 v155 = At<f32>((void*)l12, 0x960);
v4f m234;
f32 m233;
v4f m235;
if (!(t307 >= v155)) {
m234 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m233 = 0.0f;
m235 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t308 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t301, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t299, vdupq_n_f32(0), 0), 1);
f64 t309 = __builtin_bit_cast(f64, (u64)t304);
v4f t310 = vcombine_f32(vmul_f32(vget_low_f32(t308), vget_low_f32(t308)), vdup_n_f32(0));
v4f t311 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t309, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t308), 1));
v4f t312 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t309, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t309, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t313 = vcombine_f32(vget_low_f32(vaddq_f32(t312, t310)), vdup_n_f32(0));
v4f t314 = vcombine_f32(vpadd_f32(vget_low_f32(t313), vget_low_f32(t313)), vdup_n_f32(0));
v4f t315 = vcombine_f32(vrsqrte_f32(vget_low_f32(t314)), vdup_n_f32(0));
v4f t316 = vcombine_f32(vmul_f32(vget_low_f32(t315), vget_low_f32(t315)), vdup_n_f32(0));
v4f t317 = vcombine_f32(vrsqrts_f32(vget_low_f32(t314), vget_low_f32(t316)), vdup_n_f32(0));
v4f t318 = vcombine_f32(vmul_f32(vget_low_f32(t315), vget_low_f32(t317)), vdup_n_f32(0));
v4f t319 = vcombine_f32(vmul_f32(vget_low_f32(t318), vget_low_f32(t318)), vdup_n_f32(0));
v4f t320 = vcombine_f32(vrsqrts_f32(vget_low_f32(t314), vget_low_f32(t319)), vdup_n_f32(0));
v4f t321 = vcombine_f32(vmul_f32(vget_low_f32(t318), vget_low_f32(t320)), vdup_n_f32(0));
v4f t322 = vmulxq_laneq_f32(t311, t321, 0);
v4f t323 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t321)), vdup_n_f32(0));
f32 t324 = vgetq_lane_f32(t322, 2);
m234 = t322;
m233 = t324;
m235 = t323;
}
m240 = m234;
m239 = m233;
m241 = m235;
}
m245 = m240;
m244 = m239;
m246 = m241;
}
m250 = m245;
m249 = m244;
m251 = m246;
}
f32 v156 = At<f32>((void*)t298, 0x18);
f32 t325 = v156 - v152;
u32 t326 = __builtin_bit_cast(u32, t325);
v4f m261;
f32 m262;
f32 m263;
if ((u32)((u32)l14 & (u32)~t326) == 0) {
goto tail14;
}
{
f32 v157 = At<f32>((void*)t298, 0x1C);
f32 t327 = v157 - v153;
u32 t328 = __builtin_bit_cast(u32, t327);
if ((u32)((u32)l14 & (u32)~t328) == 0) {
goto tail14;
}
f32 v158 = At<f32>((void*)t298, 0x20);
f32 t329 = v158 - v154;
u32 t330 = __builtin_bit_cast(u32, t329);
if ((u32)((u32)l14 & (u32)~t330) == 0) {
goto tail14;
}
f32 t331 = t327 * t327;
f32 t332 = __builtin_elementwise_fma(t325, t325, t331);
f32 t333 = __builtin_elementwise_fma(t329, t329, t332);
f32 v159 = At<f32>((void*)l12, 0x960);
v4f m255;
f32 m256;
f32 m257;
if (!(t333 >= v159)) {
m255 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m256 = 0.0f;
m257 = 0.0f;
} else {
v4f t334 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t327, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t325, vdupq_n_f32(0), 0), 1);
f64 t335 = __builtin_bit_cast(f64, (u64)t330);
v4f t336 = vcombine_f32(vmul_f32(vget_low_f32(t334), vget_low_f32(t334)), vdup_n_f32(0));
v4f t337 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t335, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t334), 1));
v4f t338 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t335, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t335, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t339 = vcombine_f32(vget_low_f32(vaddq_f32(t338, t336)), vdup_n_f32(0));
v4f t340 = vcombine_f32(vpadd_f32(vget_low_f32(t339), vget_low_f32(t339)), vdup_n_f32(0));
v4f t341 = vcombine_f32(vrsqrte_f32(vget_low_f32(t340)), vdup_n_f32(0));
v4f t342 = vcombine_f32(vmul_f32(vget_low_f32(t341), vget_low_f32(t341)), vdup_n_f32(0));
v4f t343 = vcombine_f32(vrsqrts_f32(vget_low_f32(t340), vget_low_f32(t342)), vdup_n_f32(0));
v4f t344 = vcombine_f32(vmul_f32(vget_low_f32(t341), vget_low_f32(t343)), vdup_n_f32(0));
v4f t345 = vcombine_f32(vmul_f32(vget_low_f32(t344), vget_low_f32(t344)), vdup_n_f32(0));
v4f t346 = vcombine_f32(vrsqrts_f32(vget_low_f32(t340), vget_low_f32(t345)), vdup_n_f32(0));
v4f t347 = vcombine_f32(vmul_f32(vget_low_f32(t344), vget_low_f32(t346)), vdup_n_f32(0));
v4f t348 = vmulxq_laneq_f32(t337, t347, 0);
f32 t349 = vgetq_lane_f32(t348, 2);
f32 t350 = vgetq_lane_f32(t348, 1);
m255 = t348;
m256 = t350;
m257 = t349;
}
m261 = m255;
m262 = m256;
m263 = m257;
goto tail16;
}
tail14:;
{
m261 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m262 = 0.0f;
m263 = 0.0f;
}
tail16:;
f32 t351 = v152 + vgetq_lane_f32(m261, 0);
f32 t352 = v152 - vgetq_lane_f32(m250, 0);
f32 t353 = t351 - t352;
u32 t354 = __builtin_bit_cast(u32, t353);
f32 m286;
f32 m285;
v4f m290;
if ((u32)((u32)l14 & (u32)~t354) == 0) {
m286 = 0.0f;
m285 = 0.0f;
m290 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t355 = vgetq_lane_f32(m250, 1);
f32 t356 = v153 + m262;
f32 t357 = v153 - t355;
f32 t358 = t356 - t357;
u32 t359 = __builtin_bit_cast(u32, t358);
f32 m279;
f32 m278;
v4f m283;
if ((u32)((u32)l14 & (u32)~t359) == 0) {
m279 = 0.0f;
m278 = 0.0f;
m283 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t360 = v154 + m263;
f32 t361 = v154 - m249;
f32 t362 = t360 - t361;
u32 t363 = __builtin_bit_cast(u32, t362);
f32 m273;
f32 m272;
v4f m277;
if ((u32)((u32)l14 & (u32)~t363) == 0) {
m273 = 0.0f;
m272 = 0.0f;
m277 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t364 = t358 * t358;
f32 t365 = __builtin_elementwise_fma(t353, t353, t364);
f32 v160 = At<f32>((void*)l12, 0x960);
f32 t366 = __builtin_elementwise_fma(t362, t362, t365);
f32 m267;
f32 m266;
v4f m271;
if (!(t366 >= v160)) {
m267 = 0.0f;
m266 = 0.0f;
m271 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t367 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t358, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t353, vdupq_n_f32(0), 0), 1);
f64 t368 = __builtin_bit_cast(f64, (u64)t363);
v4f t369 = vcombine_f32(vmul_f32(vget_low_f32(t367), vget_low_f32(t367)), vdup_n_f32(0));
v4f t370 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t368, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t367), 1));
v4f t371 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t368, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t368, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t372 = vcombine_f32(vget_low_f32(vaddq_f32(t371, t369)), vdup_n_f32(0));
v4f t373 = vcombine_f32(vpadd_f32(vget_low_f32(t372), vget_low_f32(t372)), vdup_n_f32(0));
v4f t374 = vcombine_f32(vrsqrte_f32(vget_low_f32(t373)), vdup_n_f32(0));
v4f t375 = vcombine_f32(vmul_f32(vget_low_f32(t374), vget_low_f32(t374)), vdup_n_f32(0));
v4f t376 = vcombine_f32(vrsqrts_f32(vget_low_f32(t373), vget_low_f32(t375)), vdup_n_f32(0));
v4f t377 = vcombine_f32(vmul_f32(vget_low_f32(t374), vget_low_f32(t376)), vdup_n_f32(0));
v4f t378 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t377)), vdup_n_f32(0));
v4f t379 = vcombine_f32(vrsqrts_f32(vget_low_f32(t373), vget_low_f32(t378)), vdup_n_f32(0));
v4f t380 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t379)), vdup_n_f32(0));
v4f t381 = vmulxq_laneq_f32(t370, t380, 0);
f32 t382 = vgetq_lane_f32(t381, 2);
f32 t383 = vgetq_lane_f32(t381, 1);
m267 = t382;
m266 = t383;
m271 = t381;
}
m273 = m267;
m272 = m266;
m277 = m271;
}
m279 = m273;
m278 = m272;
m283 = m277;
}
m286 = m279;
m285 = m278;
m290 = m283;
}
u64 v161 = At<u64>(a2, 0x8);
u32 t384 = (u32)((u32)l7 + 0x1u);
u64 t385 = (u64)(v161 + (u64)(s64)(s32)t384 * (u64)(s64)(s32)(u32)l13);
u64 t386 = (u64)(v161 + (u64)(s64)(s32)(u32)l7 * (u64)(s64)(s32)(u32)l13);
f32 v162 = At<f32>((void*)t385, 0x0);
f32 v163 = At<f32>((void*)t386, 0x0);
f32 t387 = v162 - v163;
u32 t388 = __builtin_bit_cast(u32, t387);
f32 m302;
v4f m305;
u32 m301;
u32 m309;
f32 m307;
if ((u32)((u32)l14 & (u32)~t388) == 0) {
m301 = t388;
goto tail17;
}
{
f32 v164 = At<f32>((void*)t385, 0x4);
f32 v165 = At<f32>((void*)t386, 0x4);
f32 t389 = v164 - v165;
u32 t390 = __builtin_bit_cast(u32, t389);
if ((u32)((u32)l14 & (u32)~t390) == 0) {
m301 = t390;
goto tail17;
}
f32 v166 = At<f32>((void*)t385, 0x8);
f32 v167 = At<f32>((void*)t386, 0x8);
f32 t391 = v166 - v167;
u32 t392 = __builtin_bit_cast(u32, t391);
if ((u32)((u32)l14 & (u32)~t392) == 0) {
m301 = t390;
goto tail17;
}
f32 t393 = t389 * t389;
f32 t394 = __builtin_elementwise_fma(t387, t387, t393);
f32 v168 = At<f32>((void*)l12, 0x960);
f32 t395 = __builtin_elementwise_fma(t391, t391, t394);
f32 m292;
v4f m295;
f32 m296;
if (!(t395 >= v168)) {
m292 = 0.0f;
m295 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m296 = 0.0f;
} else {
v4f t396 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t389, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t387, vdupq_n_f32(0), 0), 1);
f64 t397 = __builtin_bit_cast(f64, (u64)t392);
v4f t398 = vcombine_f32(vmul_f32(vget_low_f32(t396), vget_low_f32(t396)), vdup_n_f32(0));
v4f t399 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t397, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t396), 1));
v4f t400 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t397, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t397, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t401 = vcombine_f32(vget_low_f32(vaddq_f32(t400, t398)), vdup_n_f32(0));
v4f t402 = vcombine_f32(vpadd_f32(vget_low_f32(t401), vget_low_f32(t401)), vdup_n_f32(0));
v4f t403 = vcombine_f32(vrsqrte_f32(vget_low_f32(t402)), vdup_n_f32(0));
v4f t404 = vcombine_f32(vmul_f32(vget_low_f32(t403), vget_low_f32(t403)), vdup_n_f32(0));
v4f t405 = vcombine_f32(vrsqrts_f32(vget_low_f32(t402), vget_low_f32(t404)), vdup_n_f32(0));
v4f t406 = vcombine_f32(vmul_f32(vget_low_f32(t403), vget_low_f32(t405)), vdup_n_f32(0));
v4f t407 = vcombine_f32(vmul_f32(vget_low_f32(t406), vget_low_f32(t406)), vdup_n_f32(0));
v4f t408 = vcombine_f32(vrsqrts_f32(vget_low_f32(t402), vget_low_f32(t407)), vdup_n_f32(0));
v4f t409 = vcombine_f32(vmul_f32(vget_low_f32(t406), vget_low_f32(t408)), vdup_n_f32(0));
v4f t410 = vmulxq_laneq_f32(t399, t409, 0);
f32 t411 = vgetq_lane_f32(t410, 2);
f32 t412 = vgetq_lane_f32(t410, 1);
m292 = t412;
m295 = t410;
m296 = t411;
}
m302 = m292;
m305 = m295;
m309 = t390;
m307 = m296;
goto tail19;
}
tail17:;
{
m302 = 0.0f;
m305 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m309 = m301;
m307 = 0.0f;
}
tail19:;
u32 v169 = At<u32>(a2, 0x0);
u32 v170 = At<u32>(a2, 0x4);
v4f m316;
u32 m321;
u64 m329;
u64 m331;
v4f m315;
f32 m313;
f32 m319;
f32 m320;
f32 m311;
u64 m332;
u64 m325;
u64 m323;
u64 m324;
u64 m327;
u64 m326;
f32 m314;
f32 m312;
f32 m318;
v4f m317;
f32 m310;
u64 m328;
u64 m330;
if ((s32)v169 >= (s32)v170) {
u32 t413 = (u32)(v170 << 1);
u32 t414 = (u32)((v170 == 0x0u) ? 0x4u : t413);
u64 t415 = (u64)(s32)t414;
At<u64>(loc0, 0x60) = l15;
At<u64>(loc0, 0x68) = l9;
At<u64>(loc0, 0x80) = l10;
At<u64>(loc0, 0x70) = l8;
At<u64>(loc0, 0x78) = l11;
At<f32>(loc0, 0x58) = v152;
At<f32>(loc0, 0x5C) = m286;
At<f32>(loc0, 0x40) = v154;
At<f32>(loc0, 0x28) = m285;
At<f32>(loc0, 0x2C) = v150;
At<f32>(loc0, 0x20) = v151;
At<f32>(loc0, 0x24) = m302;
At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m290), 0);
At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m290), 1);
At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m305), 0);
At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m305), 1);
At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m251), 0);
At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m251), 1);
Fn_ReservePacked12HeapArray(a2, t415, (u64)m309, l3, l4, v152, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v171 = At<u64>(loc0, 0x0);
u64 v172 = At<u64>(loc0, 0x8);
u64 v173 = At<u64>(loc0, 0x10);
u64 v174 = At<u64>(loc0, 0x18);
u64 v175 = At<u64>(loc0, 0x30);
u64 v176 = At<u64>(loc0, 0x38);
f32 v177 = At<f32>(loc0, 0x24);
f32 v178 = At<f32>(loc0, 0x28);
f32 v179 = At<f32>(loc0, 0x58);
f32 v180 = At<f32>(loc0, 0x5C);
f32 v181 = At<f32>(loc0, 0x20);
f32 v182 = At<f32>(loc0, 0x2C);
f32 v183 = At<f32>(loc0, 0x40);
u64 v184 = At<u64>(loc0, 0x78);
u64 v185 = At<u64>(loc0, 0x80);
u64 v186 = At<u64>(loc0, 0x70);
u64 v187 = At<u64>(loc0, 0x60);
u64 v188 = At<u64>(loc0, 0x68);
u32 v189 = At<u32>(a2, 0x0);
u64 v190 = At<u64>(a2, 0x8);
m316 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v173), vcreate_u64(v174)));
m321 = v189;
m329 = 0xC;
m331 = v190;
m315 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172)));
m313 = v177;
m319 = v182;
m320 = v181;
m311 = v178;
m332 = v187;
m325 = v188;
m323 = (u64)(u32)l7;
m324 = v186;
m327 = v184;
m326 = v185;
m314 = v179;
m312 = v180;
m318 = v183;
m317 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176)));
m310 = 0.5f;
m328 = (u64)(u64)G_71013BE000;
m330 = 0x7F800000;
} else {
m316 = m251;
m321 = v169;
m329 = l13;
m331 = v161;
m315 = m305;
m313 = m302;
m319 = v150;
m320 = v151;
m311 = m285;
m332 = l15;
m325 = l9;
m323 = l7;
m324 = l8;
m327 = l11;
m326 = l10;
m314 = v152;
m312 = m286;
m318 = v154;
m317 = m290;
m310 = l4;
m328 = l12;
m330 = l14;
}
f32 t416 = vgetq_lane_f32(m316, 0) / l3;
u64 t417 = (u64)(m331 + (u64)(s64)(s32)m321 * (u64)(s64)(s32)(u32)m329);
u32 t418 = (u32)(m321 + 0x1u);
At<u32>(a2, 0x0) = t418;
f32 t419 = t416 * vgetq_lane_f32(m315, 0);
f32 t420 = t416 * m313;
f32 t421 = t416 * m307;
f32 t422 = v149 + t419;
f32 t423 = m319 + t420;
f32 t424 = m320 + t421;
At<f32>((void*)t417, 0x0) = t422;
At<f32>((void*)t417, 0x4) = t423;
At<f32>((void*)t417, 0x8) = t424;
u32 v191 = At<u32>(a2, 0x0);
u32 v192 = At<u32>(a2, 0x4);
v4f m338;
f32 m335;
f32 m336;
u32 m351;
u64 m349;
f32 m337;
f32 m339;
u64 m352;
u64 m347;
u64 m346;
f32 m333;
u64 m344;
u64 m343;
u64 m345;
u64 m348;
u64 m350;
if ((s32)v191 >= (s32)v192) {
u32 t425 = (u32)(v192 << 1);
u32 t426 = (u32)((v192 == 0x0u) ? 0x4u : t425);
u64 t427 = (u64)(s32)t426;
At<u64>(loc0, 0x60) = m332;
At<u64>(loc0, 0x68) = m325;
At<u64>(loc0, 0x70) = m324;
At<u64>(loc0, 0x78) = m327;
At<u64>(loc0, 0x80) = m326;
At<f32>(loc0, 0x58) = m314;
At<f32>(loc0, 0x5C) = m312;
At<f32>(loc0, 0x40) = m318;
At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m317), 0);
At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m317), 1);
Fn_ReservePacked12HeapArray(a2, t427, JUNK_X(2), l3, m310, m314, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v193 = At<u64>(loc0, 0x30);
u64 v194 = At<u64>(loc0, 0x38);
f32 v195 = At<f32>(loc0, 0x58);
f32 v196 = At<f32>(loc0, 0x5C);
f32 v197 = At<f32>(loc0, 0x40);
u64 v198 = At<u64>(loc0, 0x78);
u64 v199 = At<u64>(loc0, 0x80);
u64 v200 = At<u64>(loc0, 0x70);
u64 v201 = At<u64>(loc0, 0x60);
u64 v202 = At<u64>(loc0, 0x68);
u32 v203 = At<u32>(a2, 0x0);
m338 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v193), vcreate_u64(v194)));
m335 = m311;
m336 = v196;
m351 = v203;
m349 = 0xC;
m337 = v195;
m339 = v197;
m352 = v201;
m347 = v198;
m346 = v199;
m333 = 0.5f;
m344 = v200;
m343 = (u64)(u32)m323;
m345 = v202;
m348 = (u64)(u64)G_71013BE000;
m350 = 0x7F800000;
} else {
m338 = m317;
m335 = m311;
m336 = m312;
m351 = v191;
m349 = m329;
m337 = m314;
m339 = m318;
m352 = m332;
m347 = m327;
m346 = m326;
m333 = m310;
m344 = m324;
m343 = m323;
m345 = m325;
m348 = m328;
m350 = m330;
}
f32 t428 = t416 * vgetq_lane_f32(m338, 0);
f32 t429 = t416 * m335;
u64 v204 = At<u64>(a2, 0x8);
f32 t430 = t416 * m336;
u64 t431 = (u64)(v204 + (u64)(s64)(s32)m351 * (u64)(s64)(s32)(u32)m349);
u32 t432 = (u32)(m351 + 0x1u);
f32 t433 = m337 - t428;
f32 t434 = v153 - t429;
f32 t435 = m339 - t430;
At<u32>(a2, 0x0) = t432;
At<f32>((void*)t431, 0x0) = t433;
At<f32>((void*)t431, 0x4) = t434;
At<f32>((void*)t431, 0x8) = t435;
u64 v205 = self->mUnk08;
u64 t436 = (u64)(v205 + m352);
m377 = t436;
m373 = m347;
m372 = m346;
m353 = m333;
m370 = m344;
m369 = m343;
m371 = m345;
m359 = t433;
m361 = t434;
m362 = t435;
m363 = t428;
m364 = t429;
m365 = t430;
m378 = m352;
m375 = m349;
m374 = m348;
m376 = m350;
goto tail1;
}
u64 v94 = self->mUnk08;
u64 t186 = (u64)(v94 + l16 * l13);
u64 t187 = (u64)(v94 + (u64)(u64)(u32)t31 * (u64)(u64)(u32)(u32)l13);
f32 v95 = At<f32>((void*)t186, 0x0);
f32 v96 = At<f32>((void*)t187, 0x0);
f32 v97 = At<f32>((void*)t187, 0x4);
f32 t188 = v95 - v96;
f32 v98 = At<f32>((void*)t187, 0x8);
u32 t189 = __builtin_bit_cast(u32, t188);
v4f m157;
if ((u32)((u32)l14 & (u32)~t189) == 0) {
m157 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 v99 = At<f32>((void*)t186, 0x4);
f32 t190 = v99 - v97;
u32 t191 = __builtin_bit_cast(u32, t190);
v4f m153;
if ((u32)((u32)l14 & (u32)~t191) == 0) {
m153 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 v100 = At<f32>((void*)t186, 0x8);
f32 t192 = v100 - v98;
u32 t193 = __builtin_bit_cast(u32, t192);
v4f m150;
if ((u32)((u32)l14 & (u32)~t193) == 0) {
m150 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t194 = t190 * t190;
f32 t195 = __builtin_elementwise_fma(t188, t188, t194);
f32 v101 = At<f32>((void*)l12, 0x960);
f32 t196 = __builtin_elementwise_fma(t192, t192, t195);
v4f m146;
if (!(t196 >= v101)) {
m146 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t197 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t190, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t188, vdupq_n_f32(0), 0), 1);
v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t197)), vdup_n_f32(0));
f64 t199 = __builtin_bit_cast(f64, (u64)t193);
v4f t200 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t199, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t199, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t201 = vcombine_f32(vget_low_f32(vaddq_f32(t200, t198)), vdup_n_f32(0));
v4f t202 = vcombine_f32(vpadd_f32(vget_low_f32(t201), vget_low_f32(t201)), vdup_n_f32(0));
v4f t203 = vcombine_f32(vrsqrte_f32(vget_low_f32(t202)), vdup_n_f32(0));
v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
v4f t205 = vcombine_f32(vrsqrts_f32(vget_low_f32(t202), vget_low_f32(t204)), vdup_n_f32(0));
v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t205)), vdup_n_f32(0));
v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
v4f t208 = vcombine_f32(vrsqrts_f32(vget_low_f32(t202), vget_low_f32(t207)), vdup_n_f32(0));
v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t208)), vdup_n_f32(0));
v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t202), vget_low_f32(t209)), vdup_n_f32(0));
m146 = t210;
}
m150 = m146;
}
m153 = m150;
}
m157 = m153;
}
u64 v102 = At<u64>(a2, 0x8);
u64 t211 = (u64)(v102 + (u64)(s64)(s32)(u32)l8 * (u64)(s64)(s32)(u32)l13);
u64 t212 = (u64)(v102 + (u64)(s64)(s32)(u32)l10 * (u64)(s64)(s32)(u32)l13);
f32 v103 = At<f32>((void*)t211, 0x0);
f32 v104 = At<f32>((void*)t212, 0x0);
f32 t213 = v103 - v104;
u32 t214 = __builtin_bit_cast(u32, t213);
v4f m171;
u32 m169;
u32 m176;
f32 m170;
f32 m174;
if ((u32)((u32)l14 & (u32)~t214) == 0) {
m169 = t214;
goto tail8;
}
{
f32 v105 = At<f32>((void*)t211, 0x4);
f32 v106 = At<f32>((void*)t212, 0x4);
f32 t215 = v105 - v106;
u32 t216 = __builtin_bit_cast(u32, t215);
if ((u32)((u32)l14 & (u32)~t216) == 0) {
m169 = t216;
goto tail8;
}
f32 v107 = At<f32>((void*)t211, 0x8);
f32 v108 = At<f32>((void*)t212, 0x8);
f32 t217 = v107 - v108;
u32 t218 = __builtin_bit_cast(u32, t217);
if ((u32)((u32)l14 & (u32)~t218) == 0) {
m169 = t216;
goto tail8;
}
f32 t219 = t215 * t215;
f32 t220 = __builtin_elementwise_fma(t213, t213, t219);
f32 v109 = At<f32>((void*)l12, 0x960);
f32 t221 = __builtin_elementwise_fma(t217, t217, t220);
v4f m163;
f32 m161;
f32 m166;
if (!(t221 >= v109)) {
m163 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m161 = 0.0f;
m166 = 0.0f;
} else {
v4f t222 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t215, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t213, vdupq_n_f32(0), 0), 1);
f64 t223 = __builtin_bit_cast(f64, (u64)t218);
v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));
v4f t225 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t222), 1));
v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t227 = vcombine_f32(vget_low_f32(vaddq_f32(t226, t224)), vdup_n_f32(0));
v4f t228 = vcombine_f32(vpadd_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
v4f t229 = vcombine_f32(vrsqrte_f32(vget_low_f32(t228)), vdup_n_f32(0));
v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t229), vget_low_f32(t229)), vdup_n_f32(0));
v4f t231 = vcombine_f32(vrsqrts_f32(vget_low_f32(t228), vget_low_f32(t230)), vdup_n_f32(0));
v4f t232 = vcombine_f32(vmul_f32(vget_low_f32(t229), vget_low_f32(t231)), vdup_n_f32(0));
v4f t233 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t232)), vdup_n_f32(0));
v4f t234 = vcombine_f32(vrsqrts_f32(vget_low_f32(t228), vget_low_f32(t233)), vdup_n_f32(0));
v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t234)), vdup_n_f32(0));
v4f t236 = vmulxq_laneq_f32(t225, t235, 0);
f32 t237 = vgetq_lane_f32(t236, 2);
f32 t238 = vgetq_lane_f32(t236, 1);
m163 = t236;
m161 = t238;
m166 = t237;
}
m171 = m163;
m176 = t216;
m170 = m161;
m174 = m166;
goto tail10;
}
tail8:;
{
m171 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m176 = m169;
m170 = 0.0f;
m174 = 0.0f;
}
tail10:;
u32 v110 = At<u32>(a2, 0x0);
u32 v111 = At<u32>(a2, 0x4);
v4f m178;
u32 m182;
u64 m190;
u64 m192;
v4f m179;
f32 m180;
f32 m181;
f32 m177;
u64 m191;
u64 m189;
u64 m193;
u64 m186;
u64 m184;
u64 m185;
u64 m188;
u64 m187;
if ((s32)v110 >= (s32)v111) {
u32 t239 = (u32)(v111 << 1);
u32 t240 = (u32)((v111 == 0x0u) ? 0x4u : t239);
u64 t241 = (u64)(s32)t240;
At<u64>(loc0, 0x60) = l15;
At<u64>(loc0, 0x68) = l9;
At<u64>(loc0, 0x80) = l10;
At<u64>(loc0, 0x70) = l8;
At<u64>(loc0, 0x78) = l11;
At<f32>(loc0, 0x58) = v98;
At<f32>(loc0, 0x5C) = v96;
At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m171), 0);
At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m171), 1);
At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m157), 0);
At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m157), 1);
Fn_ReservePacked12HeapArray(a2, t241, (u64)m176, l3, l4, v96, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v112 = At<u64>(loc0, 0x30);
u64 v113 = At<u64>(loc0, 0x38);
u64 v114 = At<u64>(loc0, 0x40);
u64 v115 = At<u64>(loc0, 0x48);
f32 v116 = At<f32>(loc0, 0x58);
f32 v117 = At<f32>(loc0, 0x5C);
u64 v118 = At<u64>(loc0, 0x78);
u64 v119 = At<u64>(loc0, 0x80);
u64 v120 = At<u64>(loc0, 0x70);
u64 v121 = At<u64>(loc0, 0x60);
u64 v122 = At<u64>(loc0, 0x68);
u32 v123 = At<u32>(a2, 0x0);
u64 v124 = At<u64>(a2, 0x8);
m178 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115)));
m182 = v123;
m190 = 0xC;
m192 = v124;
m179 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113)));
m180 = v117;
m181 = v116;
m177 = 0.5f;
m191 = 0x7F800000;
m189 = (u64)(u64)G_71013BE000;
m193 = v121;
m186 = v122;
m184 = (u64)(u32)l7;
m185 = v120;
m188 = v118;
m187 = v119;
} else {
m178 = m157;
m182 = v110;
m190 = l13;
m192 = v102;
m179 = m171;
m180 = v96;
m181 = v98;
m177 = l4;
m191 = l14;
m189 = l12;
m193 = l15;
m186 = l9;
m184 = l7;
m185 = l8;
m188 = l11;
m187 = l10;
}
f32 t242 = vgetq_lane_f32(m178, 0) / l3;
u64 t243 = (u64)(m192 + (u64)(s64)(s32)m182 * (u64)(s64)(s32)(u32)m190);
u32 t244 = (u32)(m182 + 0x1u);
At<u32>(a2, 0x0) = t244;
f32 t245 = t242 * vgetq_lane_f32(m179, 0);
f32 t246 = t242 * m170;
f32 t247 = t242 * m174;
f32 t248 = m180 + t245;
f32 t249 = v97 + t246;
f32 t250 = m181 + t247;
f32 t251 = vgetq_lane_f32(m178, 0) * m177;
At<f32>((void*)t243, 0x0) = t248;
At<f32>((void*)t243, 0x4) = t249;
At<f32>((void*)t243, 0x8) = t250;
f32 t252 = t251 * vgetq_lane_f32(m179, 0);
u64 v125 = self->mUnk08;
u64 t253 = (u64)(v125 + (u64)(u64)(u32)t31 * (u64)(u64)(u32)(u32)m190);
u64 t254 = (u64)(v125 + l16 * m190);
f32 v126 = At<f32>((void*)t253, 0x0);
f32 t255 = t252 + v126;
f32 v127 = At<f32>((void*)t254, 0x0);
f32 v128 = At<f32>((void*)t254, 0x4);
f32 t256 = t255 - v127;
f32 v129 = At<f32>((void*)t254, 0x8);
u32 t257 = __builtin_bit_cast(u32, t256);
f32 m207;
v4f m204;
f32 m208;
if ((u32)((u32)m191 & (u32)~t257) == 0) {
goto tail11;
}
{
f32 t258 = t251 * m170;
f32 v130 = At<f32>((void*)t253, 0x4);
f32 t259 = t258 + v130;
f32 t260 = t259 - v128;
u32 t261 = __builtin_bit_cast(u32, t260);
if ((u32)((u32)m191 & (u32)~t261) == 0) {
goto tail11;
}
f32 t262 = t251 * m174;
f32 v131 = At<f32>((void*)t253, 0x8);
f32 t263 = t262 + v131;
f32 t264 = t263 - v129;
u32 t265 = __builtin_bit_cast(u32, t264);
if ((u32)((u32)m191 & (u32)~t265) == 0) {
goto tail11;
}
f32 t266 = t260 * t260;
f32 t267 = __builtin_elementwise_fma(t256, t256, t266);
f32 v132 = At<f32>((void*)m189, 0x960);
f32 t268 = __builtin_elementwise_fma(t264, t264, t267);
f32 m197;
v4f m195;
f32 m198;
if (!(t268 >= v132)) {
m197 = 0.0f;
m195 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m198 = 0.0f;
} else {
v4f t269 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t260, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t256, vdupq_n_f32(0), 0), 1);
f64 t270 = __builtin_bit_cast(f64, (u64)t265);
v4f t271 = vcombine_f32(vmul_f32(vget_low_f32(t269), vget_low_f32(t269)), vdup_n_f32(0));
v4f t272 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t270, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t269), 1));
v4f t273 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t270, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t270, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t274 = vcombine_f32(vget_low_f32(vaddq_f32(t273, t271)), vdup_n_f32(0));
v4f t275 = vcombine_f32(vpadd_f32(vget_low_f32(t274), vget_low_f32(t274)), vdup_n_f32(0));
v4f t276 = vcombine_f32(vrsqrte_f32(vget_low_f32(t275)), vdup_n_f32(0));
v4f t277 = vcombine_f32(vmul_f32(vget_low_f32(t276), vget_low_f32(t276)), vdup_n_f32(0));
v4f t278 = vcombine_f32(vrsqrts_f32(vget_low_f32(t275), vget_low_f32(t277)), vdup_n_f32(0));
v4f t279 = vcombine_f32(vmul_f32(vget_low_f32(t276), vget_low_f32(t278)), vdup_n_f32(0));
v4f t280 = vcombine_f32(vmul_f32(vget_low_f32(t279), vget_low_f32(t279)), vdup_n_f32(0));
v4f t281 = vcombine_f32(vrsqrts_f32(vget_low_f32(t275), vget_low_f32(t280)), vdup_n_f32(0));
v4f t282 = vcombine_f32(vmul_f32(vget_low_f32(t279), vget_low_f32(t281)), vdup_n_f32(0));
v4f t283 = vmulxq_laneq_f32(t272, t282, 0);
f32 t284 = vgetq_lane_f32(t283, 2);
f32 t285 = vgetq_lane_f32(t283, 1);
m197 = t285;
m195 = t283;
m198 = t284;
}
m207 = m197;
m204 = m195;
m208 = m198;
goto tail13;
}
tail11:;
{
m207 = 0.0f;
m204 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m208 = 0.0f;
}
tail13:;
u32 v133 = At<u32>(a2, 0x0);
u32 v134 = At<u32>(a2, 0x4);
f32 m216;
v4f m213;
f32 m217;
u32 m228;
u64 m226;
f32 m215;
u64 m224;
u64 m223;
f32 m211;
u64 m221;
u64 m220;
u64 m222;
u64 m229;
u64 m225;
u64 m227;
if ((s32)v133 >= (s32)v134) {
u32 t286 = (u32)(v134 << 1);
u32 t287 = (u32)((v134 == 0x0u) ? 0x4u : t286);
u64 t288 = (u64)(s32)t287;
At<u64>(loc0, 0x60) = m193;
At<u64>(loc0, 0x68) = m186;
At<u64>(loc0, 0x70) = m185;
At<u64>(loc0, 0x78) = m188;
At<u64>(loc0, 0x80) = m187;
At<f32>(loc0, 0x58) = t242;
At<f32>(loc0, 0x5C) = m207;
At<f32>(loc0, 0x40) = v128;
At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m204), 0);
At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m204), 1);
Fn_ReservePacked12HeapArray(a2, t288, JUNK_X(2), l3, m177, t252, v128, v129, 0.0f, 0.0f, 0.0f);
u64 v135 = At<u64>(loc0, 0x30);
u64 v136 = At<u64>(loc0, 0x38);
f32 v137 = At<f32>(loc0, 0x58);
f32 v138 = At<f32>(loc0, 0x5C);
f32 v139 = At<f32>(loc0, 0x40);
u64 v140 = At<u64>(loc0, 0x78);
u64 v141 = At<u64>(loc0, 0x80);
u64 v142 = At<u64>(loc0, 0x70);
u64 v143 = At<u64>(loc0, 0x60);
u64 v144 = At<u64>(loc0, 0x68);
u32 v145 = At<u32>(a2, 0x0);
m216 = v137;
m213 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136)));
m217 = v138;
m228 = v145;
m226 = 0xC;
m215 = v139;
m224 = v140;
m223 = v141;
m211 = 0.5f;
m221 = v142;
m220 = (u64)(u32)m184;
m222 = v144;
m229 = v143;
m225 = (u64)(u64)G_71013BE000;
m227 = 0x7F800000;
} else {
m216 = t242;
m213 = m204;
m217 = m207;
m228 = v133;
m226 = m190;
m215 = v128;
m224 = m188;
m223 = m187;
m211 = m177;
m221 = m185;
m220 = m184;
m222 = m186;
m229 = m193;
m225 = m189;
m227 = m191;
}
f32 t289 = m216 * vgetq_lane_f32(m213, 0);
f32 t290 = m216 * m217;
u64 v146 = At<u64>(a2, 0x8);
f32 t291 = m216 * m208;
u32 t292 = (u32)(m228 + 0x1u);
At<u32>(a2, 0x0) = t292;
u64 t293 = (u64)(v146 + (u64)(s64)(s32)m228 * (u64)(s64)(s32)(u32)m226);
f32 t294 = v127 + t289;
f32 t295 = m215 + t290;
f32 t296 = v129 + t291;
At<f32>((void*)t293, 0x0) = t294;
At<f32>((void*)t293, 0x4) = t295;
At<f32>((void*)t293, 0x8) = t296;
u64 v147 = self->mUnk08;
u64 t297 = (u64)(v147 + l16 * m226);
m396 = m224;
m395 = m223;
m379 = m211;
m393 = m221;
m392 = m220;
m394 = m222;
m383 = t294;
m384 = t295;
m385 = t296;
m386 = t289;
m387 = t291;
m388 = t290;
m402 = m229;
m401 = t297;
m398 = m226;
m397 = m225;
m399 = m227;
goto tail20;
}
tail1:;
{
m396 = m373;
m395 = m372;
m379 = m353;
m393 = m370;
m392 = m369;
m394 = m371;
m383 = m359;
m384 = m361;
m385 = m362;
m386 = m363;
m387 = m364;
m388 = m365;
m402 = m378;
m401 = (u64)((u64)m377 + 0xC);
m398 = m375;
m397 = m374;
m399 = m376;
}
tail20:;
u32 v206 = At<u32>(a2, 0x0);
u32 v207 = At<u32>(a2, 0x4);
u32 m417;
u64 m409;
u64 m411;
u64 m415;
f32 m403;
u64 m410;
u64 m412;
u64 m413;
u64 m414;
u64 m416;
u64 m418;
if ((s32)v206 >= (s32)v207) {
At<u64>(loc0, 0x78) = m396;
At<u64>(loc0, 0x80) = m395;
u32 t437 = (u32)(v207 << 1);
At<u64>(loc0, 0x70) = m393;
At<u32>(loc0, 0x5C) = (u32)m392;
At<u64>(loc0, 0x60) = l16;
At<u64>(loc0, 0x68) = m394;
u32 t438 = (u32)((v207 == 0x0u) ? 0x4u : t437);
u64 t439 = (u64)(s32)t438;
Fn_ReservePacked12HeapArray(a2, t439, JUNK_X(2), l3, m379, m383, m384, m385, m386, m387, m388);
u32 v208 = At<u32>(a2, 0x0);
u64 v209 = At<u64>(loc0, 0x60);
u64 v210 = At<u64>(loc0, 0x68);
u32 v211 = At<u32>(loc0, 0x5C);
u64 v212 = At<u64>(loc0, 0x70);
u64 v213 = At<u64>(loc0, 0x78);
u64 v214 = At<u64>(loc0, 0x80);
m417 = v208;
m409 = (u64)v211;
m411 = v210;
m415 = 0xC;
m403 = m379;
m410 = v212;
m412 = v214;
m413 = v213;
m414 = (u64)(u64)G_71013BE000;
m416 = 0x7F800000;
m418 = v209;
} else {
m417 = v206;
m409 = m392;
m411 = m394;
m415 = m398;
m403 = m379;
m410 = m393;
m412 = m395;
m413 = m396;
m414 = m397;
m416 = m399;
m418 = l16;
}
u64 v215 = At<u64>(a2, 0x8);
u32 t440 = (u32)(m417 + 0x1u);
At<u32>(a2, 0x0) = t440;
u32 t441 = (u32)((u32)m409 + 0x3u);
u64 v216 = At<u64>((void*)m401, 0x0);
u32 v217 = At<u32>((void*)m401, 0x8);
u64 t442 = (u64)(v215 + (u64)(s64)(s32)m417 * (u64)(s64)(s32)(u32)m415);
At<u32>((void*)t442, 0x8) = v217;
At<u64>((void*)t442, 0x0) = v216;
if (m411 != (u64)((u64)m402 + 0xC)) {
f32 nl4 = m403;
u64 nl7 = (u64)t441;
u64 nl8 = m410;
u64 nl9 = m411;
u64 nl10 = m412;
u64 nl11 = m413;
u64 nl12 = m414;
u64 nl13 = m415;
u64 nl14 = m416;
u64 nl15 = (u64)((u64)m402 + 0xC);
u64 nl16 = m418;
l4 = nl4;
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
continue;
} else {
m426 = v216;
break;
}
}
m441 = m426;
}
if ((((u32)a1 >> 0) & 1) != 0) {
u64 v218 = self->mUnk08;
u64 t443 = (u64)(v218 + (u64)(s64)(s32)t0 * (u64)(s64)(s32)0xCu);
f32 v219 = At<f32>((void*)v218, 0x0);
f32 v220 = At<f32>((void*)v218, 0x4);
f32 v221 = At<f32>((void*)v218, 0x8);
f32 v222 = At<f32>((void*)t443, 0x0);
f32 v223 = At<f32>((void*)t443, 0x4);
f32 v224 = At<f32>((void*)t443, 0x8);
f32 t444 = v220 - v223;
f32 t445 = v219 - v222;
At<f32>(loc8C, 0x18) = t445;
At<f32>(loc8C, 0x1C) = t444;
f32 t446 = v221 - v224;
At<f32>(loc8C, 0x20) = t446;
f32 r21 = ((f32 (*)(void*, u64, u64))Fn_SafeNormalize73A394)((loc8C + 0x18), m441, JUNK_X(2));
f32 v225 = At<f32>((void*)v218, 0xC);
f32 v226 = At<f32>((void*)v218, 0x10);
f32 v227 = At<f32>((void*)v218, 0x14);
f32 t447 = v226 - v220;
f32 t448 = v225 - v219;
At<f32>(loc8C, 0xC) = t448;
At<f32>(loc8C, 0x10) = t447;
f32 t449 = v227 - v221;
At<f32>(loc8C, 0x14) = t449;
Floats3f r22 = Fn_SafeNormalized((loc8C + 0xC));
f32 v228 = At<f32>(loc8C, 0x18);
f32 v229 = At<f32>(loc8C, 0x1C);
f32 t450 = v219 + r22.f0;
f32 v230 = At<f32>(loc8C, 0x20);
f32 t451 = v220 + r22.f1;
f32 t452 = v221 + r22.f2;
f32 t453 = v220 - v229;
f32 t454 = v219 - v228;
f32 t455 = v221 - v230;
f32 t456 = t451 - t453;
f32 t457 = t450 - t454;
At<f32>(loc8C, 0xC) = t457;
At<f32>(loc8C, 0x10) = t456;
f32 t458 = t452 - t455;
At<f32>(loc8C, 0x14) = t458;
Floats3f r23 = Fn_SafeNormalized((loc8C + 0xC));
u64 v231 = At<u64>(a2, 0x8);
u32 t459 = (u32)(t19 - 0x3u);
u32 t460 = (u32)(t19 - 0x4u);
f32 t461 = r21 / 3.0f;
u64 t462 = (u64)(v231 + (u64)(s64)(s32)t459 * (u64)(s64)(s32)0xCu);
u64 t463 = (u64)(v231 + (u64)(s64)(s32)t460 * (u64)(s64)(s32)0xCu);
f32 t464 = t461 * r23.f0;
f32 t465 = t461 * r23.f1;
f32 t466 = t461 * r23.f2;
f32 t467 = v219 - t464;
f32 t468 = v220 - t465;
f32 t469 = v221 - t466;
At<f32>(loc8C, 0xC) = t467;
At<f32>(loc8C, 0x10) = t468;
At<f32>(loc8C, 0x14) = t469;
f32 v232 = At<f32>((void*)t462, 0x0);
f32 v233 = At<f32>((void*)t462, 0x4);
f32 v234 = At<f32>((void*)t463, 0x0);
f32 v235 = At<f32>((void*)t463, 0x4);
f32 v236 = At<f32>((void*)t462, 0x8);
f32 v237 = At<f32>((void*)t463, 0x8);
f32 t470 = v233 - v235;
f32 t471 = v232 - v234;
At<f32>(loc8C, 0x0) = t471;
At<f32>(loc8C, 0x4) = t470;
f32 t472 = v236 - v237;
At<f32>(loc8C, 0x8) = t472;
Floats3f r24 = Fn_SafeNormalized((loc8C + 0x0));
f32 v238 = At<f32>((void*)t443, 0x0);
f32 v239 = At<f32>((void*)t443, 0x4);
f32 t473 = t461 * r24.f0;
f32 t474 = t461 * r24.f1;
f32 v240 = At<f32>((void*)t443, 0x8);
f32 t475 = t461 * r24.f2;
f32 t476 = t473 + v238;
f32 t477 = t474 + v239;
At<f32>(loc8C, 0x0) = t476;
At<f32>(loc8C, 0x4) = t477;
f32 t478 = t475 + v240;
At<f32>(loc8C, 0x8) = t478;
Floats4f r25 = Fn_710069F8F8(a2, (u64)(u64)(loc8C + 0x0), t478, t477, t475, v238, v239, v240);
Fn_710069F8F8(a2, (u64)(u64)(loc8C + 0xC), r25.f0, r25.f1, r25.f2, r25.f3, 0.0f, 0.0f);
u64 v241 = self->mUnk08;
f32 v242 = At<f32>((void*)v241, 0x0);
f32 v243 = At<f32>((void*)v241, 0x4);
f32 v244 = At<f32>((void*)v241, 0x10);
f32 v245 = At<f32>((void*)v241, 0x14);
f32 t479 = v244 - v243;
f32 v246 = At<f32>((void*)v241, 0x8);
f32 v247 = At<f32>((void*)v241, 0xC);
f32 t480 = v247 - v242;
At<f32>(loc8C, 0x18) = t480;
At<f32>(loc8C, 0x1C) = t479;
f32 t481 = v245 - v246;
At<f32>(loc8C, 0x20) = t481;
f32 r27 = ((f32 (*)(void*, u64, u64))Fn_SafeNormalize73A394)((loc8C + 0x18), 0x0, 0x0);
u64 v248 = At<u64>(a2, 0x8);
u64 v249 = (u64)(s32)At<u32>(a2, 0x0);
u64 t482 = (u64)(v248 + (u64)(s64)(s32)(u32)v249 * (u64)(s64)(s32)0xCu);
f32 v250 = At<f32>((void*)v248, 0x0);
f32 v251 = At<f32>((void*)v248, 0x4);
f32 v252 = At<f32>((void*)t482, -0xC);
f32 v253 = At<f32>((void*)t482, -0x8);
f32 t483 = v251 - v253;
f32 v254 = At<f32>((void*)t482, -0x4);
f32 t484 = v250 - v252;
f32 v255 = At<f32>((void*)v248, 0x8);
At<f32>(loc8C, 0xC) = t484;
At<f32>(loc8C, 0x10) = t483;
f32 t485 = v255 - v254;
At<f32>(loc8C, 0x14) = t485;
Floats3f r28 = Fn_SafeNormalized((loc8C + 0xC));
u64 xj28_0 = JUNK_X(0);
f32 t486 = r27 / 3.0f;
f32 t487 = t486 * r28.f0;
f32 t488 = t486 * r28.f1;
f32 t489 = t486 * r28.f2;
f32 t490 = v242 + t487;
f32 t491 = v243 + t488;
At<f32>((void*)v248, 0xC) = t490;
At<f32>((void*)v248, 0x10) = t491;
f32 t492 = v246 + t489;
At<f32>((void*)v248, 0x14) = t492;
}
}
goto tail0;
}
}
tail0:;
{
return;
}
}
