// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_710020E140(void*, u64, u64, u32, f32, f32) __asm__("Fn_710020E140");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Get41BAD0(void*, u64, void*, void*, void*, void*, f32) __asm__("_Z9Get41BAD0P9Obj41BAD0mPhS1_S1_S1_f");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj41B304 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
f32 mUnk18;  // 0x18
u32 mUnk1C;  // 0x1C
u32 mUnk20;  // 0x20
u8 mPad24[0x2C];
u64 mUnk50;  // 0x50
u8 mPad58[0x8];
u64 mUnk60;  // 0x60
};

struct Ret41B304 {
u8 mPad0[0xC];
u8 mUnk0C;  // 0x0C
u8 mPadD[0xB];
};

Ret41B304 Init41B304(Obj41B304* self, u8* a1, u8* a2, f32 f0);

// 0x710041B304
Ret41B304 Init41B304(Obj41B304* self, u8* a1, u8* a2, f32 f0) {
alignas(16) u8 frame[0x100];
Ret41B304 ret;
u32 v0 = self->mUnk1C;
ret.mUnk0C = 0x0;
u64 r0 = Fn_ResolveParamObject062890((u64)v0, a1);
u64 m865;
f32 m853;
f32 m854;
f32 m857;
f32 m858;
if (r0 == 0) {
m865 = r0;
m853 = 0.0f;
m854 = 0.0f;
m857 = 0.0f;
m858 = 0.0f;
} else {
u64 v1 = self->mUnk50;
u32 m593;
void* m592;
u64 m844;
f32 m832;
f32 m833;
f32 m836;
f32 m837;
u64 m582;
f32 m570;
f32 m571;
f32 m574;
f32 m575;
if (v1 != 0) {
u64 v2 = At<u64>(a2, 0x20);
At<u8>(frame, 0x48) = 0x0;
u32 v3 = self->mUnk20;
At<u64>(frame, 0x10) = v2;
u64 v4 = self->mUnk08;
u32 v5 = At<u32>((void*)v4, 0x180);
u64 v6 = At<u64>((void*)v1, 0x0);
u64 v7 = At<u64>((void*)v6, 0x20);
new ((frame + 0x50)) Result(((Result (*)(u64, void*, void*, u64, u64, u64, f32, f32))v7)(v1, a1, (frame + 0x10), r0, (u64)v3, (u64)v5, f0, 0.0f));
u32 v8 = (u32)At<u8>(frame, 0x74);
if (!(v8 == 0)) {
u64 v9 = At<u64>(frame, 0x50);
At<u64>(&ret, 0x0) = v9;
u32 v10 = At<u32>(frame, 0x58);
m593 = v10;
m592 = a2;
goto tail0;
}
u64 m196;
u64 m229;
f32 m217;
f32 m218;
f32 m221;
f32 m222;
if (v8 != 0) {
m196 = 0x0;
goto tail1;
}
{
u64 v11 = self->mUnk08;
u32 v12 = (u32)At<u8>((void*)v11, 0x1C9);
void* m176;
if (v12 != 0) {
u32 v13 = self->mUnk1C;
u64 r2 = Fn_ResolveParamObject062890((u64)v13, a1);
void* m159;
if (r2 == 0) {
m159 = a1;
goto tail3;
} else {
u64 v14 = At<u64>(a2, 0x0);
u64 v15 = At<u64>((void*)v14, 0x68);
u64 r3 = ((u64 (*)(void*))v15)(a2);
u64 t0 = (u64)(a1) + 0x6F02B8ull;
u64 v16 = At<u64>((void*)t0, 0x0);
if (v16 == 0) {
m159 = a1;
goto tail3;
} else {
u32 v17 = At<u32>((void*)r3, 0x140);
if ((u32)(v17 + 0x1u) == 0) {
m159 = a1;
goto tail3;
} else {
u64 t1 = (u64)((u64)v17 & 0x7FFull);
u64 t2 = (u64)&((u64*)(v16))[t1];
u64 v18 = At<u64>((void*)t2, 0x10);
if (v18 == 0) {
m159 = a1;
goto tail3;
} else {
u32 v19 = At<u32>((void*)v18, 0x0);
if (v19 != v17) {
m159 = a1;
goto tail3;
} else {
u64 v20 = self->mUnk08;
f32 v21 = G_71013BEF24;
f32 v22 = At<f32>((void*)v20, 0xF0);
f32 v23 = At<f32>((void*)v20, 0xF4);
f32 t3 = v23 * v21;
f32 v24 = At<f32>((void*)v20, 0xF8);
f32 v25 = At<f32>((void*)v20, 0xFC);
f32 t4 = v22 * v21;
f32 t5 = v24 * v21;
f32 v26 = At<f32>((void*)v20, 0xE8);
f32 v27 = At<f32>((void*)v20, 0xEC);
At<f32>(frame, 0x60) = t5;
At<f32>(frame, 0x64) = v25;
f32 v28 = self->mUnk18;
At<f32>(frame, 0x50) = v26;
At<f32>(frame, 0x54) = v27;
At<f32>(frame, 0x58) = t4;
At<f32>(frame, 0x5C) = t3;
f32 r4 = Fn_EvaluateCurveRaw((u8*)v20 + 0x68, 0x0, v28);
u32 v29 = (u32)(s8)At<u8>((void*)v20, 0x92);
f32 m22;
if (v29 == 0x1u) {
f32 v30 = At<f32>((void*)v20, 0x88);
f32 v31 = At<f32>((void*)v20, 0x8C);
f32 t6 = v30 - r4;
f32 t7 = (t6 >= 0.0f) ? v30 : r4;
f32 t8 = t7 - v31;
f32 t9 = (t8 >= 0.0f) ? v31 : t7;
m22 = t9;
} else {
f32 m16;
if (v29 == 0x2u) {
f32 v32 = At<f32>((void*)v20, 0x88);
f32 v33 = At<f32>((void*)v20, 0x8C);
f32 t10 = v33 - v32;
f32 m10;
if (!(t10 > 0.0f)) {
m10 = v32;
} else {
f32 t11 = v33 + 1.1920928955078125e-07f;
f32 m5;
if (r4 > t11) {
f32 t12 = r4 - v33;
f32 t13 = t12 / t10;
u32 t14 = (u32)(t13 != t13 ? 0 : t13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t13);
u32 t15 = (u32)(t14 + 0x1u);
f32 t16 = (f32)(s32)t15;
f32 t17 = __builtin_elementwise_fma(-(t10), t16, r4);
m5 = t17;
} else {
f32 t18 = v32 + -1.1920928955078125e-07f;
f32 m1;
if (!(r4 < t18)) {
m1 = r4;
} else {
f32 t19 = r4 - v32;
f32 t20 = t19 / t10;
u32 t21 = (u32)(t20 != t20 ? 0 : t20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t20);
u32 t22 = (u32)(((s32)(t21 - 0x0u) < 0) ? -t21 : t21);
u32 t23 = (u32)(t22 + 0x1u);
f32 t24 = (f32)(s32)t23;
f32 t25 = __builtin_elementwise_fma(t10, t24, r4);
m1 = t25;
}
m5 = m1;
}
m10 = m5;
}
m16 = m10;
} else {
m16 = r4;
}
m22 = m16;
}
u64 v34 = self->mUnk08;
u32 v35 = At<u32>((void*)v34, 0x78);
f32 m138;
if (v35 == 0) {
m138 = m22;
} else {
u32 t26 = (u32)(v35 - 0x1u);
f32 m123;
if (v35 == 0x1u) {
m123 = m22;
} else {
u64 v36 = At<u64>((void*)v34, 0x80);
u64 t27 = (u64)((u64)(s64)(s32)t26 * (u64)(s64)(s32)0x1Cu);
f32 v37 = self->mUnk18;
u64 t28 = (u64)((u8*)v36) + t27;
f32 v38 = At<f32>((void*)t28, 0x0);
f32 m108;
if (!(v37 < v38)) {
m108 = m22;
} else {
u64 v39 = At<u64>((void*)r2, 0x38);
u32 v40 = self->mUnk20;
f32 v41 = At<f32>((void*)v39, 0x3C);
f32 v42 = At<f32>((void*)v39, 0x40);
f32 v43 = At<f32>((void*)v39, 0x44);
new ((frame + 0x10)) Result(Fn_710020E140(a1, r2, (u64)v40, 0x0, 0.0f, -1.0f));
u32 v44 = (u32)At<u8>(frame, 0x34);
f32 m26;
f32 m25;
f32 m24;
if (v44 == 0) {
m26 = v42;
m25 = v41;
m24 = v43;
} else {
f32 v45 = At<f32>(frame, 0x10);
f32 v46 = At<f32>(frame, 0x14);
f32 v47 = At<f32>(frame, 0x18);
m26 = v46;
m25 = v45;
m24 = v47;
}
u64 v48 = At<u64>(a2, 0x20);
u64 v49 = At<u64>((void*)v48, 0x38);
f32 v50 = At<f32>((void*)v49, 0x3C);
f32 v51 = At<f32>((void*)v49, 0x40);
f32 v52 = At<f32>((void*)v49, 0x44);
f32 t29 = m26 - v51;
f32 t30 = m25 - v50;
f32 t31 = m24 - v52;
f32 t32 = t30 * t30;
f32 t33 = __builtin_elementwise_fma(t29, t29, t32);
v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0);
At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 1);
f32 t35 = __builtin_elementwise_fma(t31, t31, t33);
f32 m29;
if (!(t35 > 0.0f)) {
m29 = 0.0f;
} else {
v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t34, 0);
f64 v53 = G_71013BF2E0;
v4f t37 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
f32 t45 = t35 * vgetq_lane_f32(t44, 0);
m29 = t45;
}
u64 v54 = self->mUnk08;
f32 v55 = self->mUnk18;
f32 r6 = Fn_EvaluateCurveRaw((u8*)v54 + 0x68, 0x0, v55);
u32 v56 = (u32)(s8)At<u8>((void*)v54, 0x92);
f32 m52;
if (v56 == 0x1u) {
f32 v57 = At<f32>((void*)v54, 0x88);
f32 v58 = At<f32>((void*)v54, 0x8C);
f32 t46 = v57 - r6;
f32 t47 = (t46 >= 0.0f) ? v57 : r6;
f32 t48 = t47 - v58;
f32 t49 = (t48 >= 0.0f) ? v58 : t47;
m52 = t49;
} else {
f32 m46;
if (v56 == 0x2u) {
f32 v59 = At<f32>((void*)v54, 0x88);
f32 v60 = At<f32>((void*)v54, 0x8C);
f32 t50 = v60 - v59;
f32 m40;
if (!(t50 > 0.0f)) {
m40 = v59;
} else {
f32 t51 = v60 + 1.1920928955078125e-07f;
f32 m35;
if (r6 > t51) {
f32 t52 = r6 - v60;
f32 t53 = t52 / t50;
u32 t54 = (u32)(t53 != t53 ? 0 : t53 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t53 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t53);
u32 t55 = (u32)(t54 + 0x1u);
f32 t56 = (f32)(s32)t55;
f32 t57 = __builtin_elementwise_fma(-(t50), t56, r6);
m35 = t57;
} else {
f32 t58 = v59 + -1.1920928955078125e-07f;
f32 m31;
if (!(r6 < t58)) {
m31 = r6;
} else {
f32 t59 = r6 - v59;
f32 t60 = t59 / t50;
u32 t61 = (u32)(t60 != t60 ? 0 : t60 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t60 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t60);
u32 t62 = (u32)(((s32)(t61 - 0x0u) < 0) ? -t61 : t61);
u32 t63 = (u32)(t62 + 0x1u);
f32 t64 = (f32)(s32)t63;
f32 t65 = __builtin_elementwise_fma(t50, t64, r6);
m31 = t65;
}
m35 = m31;
}
m40 = m35;
}
m46 = m40;
} else {
m46 = r6;
}
m52 = m46;
}
u64 v61 = self->mUnk08;
u32 v62 = At<u32>((void*)v61, 0x78);
f32 m54;
if (v62 == 0) {
m54 = 0.0f;
} else {
u32 t66 = (u32)(v62 - 0x1u);
u64 v63 = At<u64>((void*)v61, 0x80);
u64 t67 = (u64)((u64)(s64)(s32)t66 * (u64)(s64)(s32)0x1Cu);
u64 t68 = (u64)((u8*)v63) + t67;
f32 v64 = At<f32>((void*)t68, 0x0);
m54 = v64;
}
f32 r7 = Fn_EvaluateCurveRaw((u8*)v61 + 0x68, 0x0, m54);
u32 v65 = (u32)(s8)At<u8>((void*)v61, 0x92);
f32 m76;
if (v65 == 0x1u) {
f32 v66 = At<f32>((void*)v61, 0x88);
f32 v67 = At<f32>((void*)v61, 0x8C);
f32 t69 = v66 - r7;
f32 t70 = (t69 >= 0.0f) ? v66 : r7;
f32 t71 = t70 - v67;
f32 t72 = (t71 >= 0.0f) ? v67 : t70;
m76 = t72;
} else {
f32 m70;
if (v65 == 0x2u) {
f32 v68 = At<f32>((void*)v61, 0x88);
f32 v69 = At<f32>((void*)v61, 0x8C);
f32 t73 = v69 - v68;
f32 m65;
if (!(t73 > 0.0f)) {
m65 = v68;
} else {
f32 t74 = v69 + 1.1920928955078125e-07f;
f32 m61;
if (r7 > t74) {
f32 t75 = r7 - v69;
f32 t76 = t75 / t73;
u32 t77 = (u32)(t76 != t76 ? 0 : t76 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t76 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t76);
u32 t78 = (u32)(t77 + 0x1u);
f32 t79 = (f32)(s32)t78;
f32 t80 = __builtin_elementwise_fma(-(t73), t79, r7);
m61 = t80;
} else {
f32 t81 = v68 + -1.1920928955078125e-07f;
f32 m58;
if (!(r7 < t81)) {
m58 = r7;
} else {
f32 t82 = r7 - v68;
f32 t83 = t82 / t73;
u32 t84 = (u32)(t83 != t83 ? 0 : t83 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t83 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t83);
u32 t85 = (u32)(((s32)(t84 - 0x0u) < 0) ? -t84 : t84);
u32 t86 = (u32)(t85 + 0x1u);
f32 t87 = (f32)(s32)t86;
f32 t88 = __builtin_elementwise_fma(t73, t87, r7);
m58 = t88;
}
m61 = m58;
}
m65 = m61;
}
m70 = m65;
} else {
m70 = r7;
}
m76 = m70;
}
u64 v70 = self->mUnk08;
u32 v71 = At<u32>((void*)v70, 0x78);
f32 m82;
if (v71 == 0) {
m82 = 0.0f;
} else {
u32 t89 = (u32)(v71 - 0x1u);
u64 v72 = At<u64>((void*)v70, 0x80);
u64 t90 = (u64)((u64)(s64)(s32)t89 * (u64)(s64)(s32)0x1Cu);
u64 t91 = (u64)((u8*)v72) + t90;
f32 v73 = At<f32>((void*)t91, 0x0);
m82 = v73;
}
f32 v74 = self->mUnk18;
f32 t92 = m82 - v74;
f32 t93 = m76 - m52;
f32 v75 = G_71013BEE0C;
f32 t94 = t93 / t92;
f32 t95 = __builtin_fabsf(t94);
f32 m101;
if (t95 < v75) {
m101 = m52;
} else {
f32 t96 = t92 * t92;
f32 t97 = t94 * 0.5f;
f32 t98 = t96 * t97;
f32 t99 = __builtin_elementwise_fma(m52, t92, t98);
f32 m90;
if (!(t99 > m29)) {
f32 t100 = m29 - t99;
f32 t101 = t100 / m76;
f32 t102 = t92 + t101;
m90 = t102;
} else {
f32 t103 = t94 + t94;
f32 t104 = m52 * m52;
f32 t105 = __builtin_elementwise_fma(t103, m29, t104);
f32 m86;
if (!(t105 > 0.0f)) {
m86 = 0.0f;
} else {
u64 v76 = At<u64>(frame, 0x0);
u64 v77 = At<u64>(frame, 0x8);
f64 v78 = G_71013BF2E0;
v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 0);
v4f t107 = vcombine_f32(vget_low_f32(vmaxq_f32(t106, vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t108 = vcombine_f32(vrsqrte_f32(vget_low_f32(t107)), vdup_n_f32(0));
v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t111), vget_low_f32(t111)), vdup_n_f32(0));
v4f t113 = vcombine_f32(vrsqrts_f32(vget_low_f32(t107), vget_low_f32(t112)), vdup_n_f32(0));
v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t111), vget_low_f32(t113)), vdup_n_f32(0));
f32 t115 = t105 * vgetq_lane_f32(t114, 0);
m86 = t115;
}
f32 t116 = m86 - m52;
f32 t117 = t116 / t94;
m90 = t117;
}
f32 t118 = m29 / m90;
m101 = t118;
}
m108 = m101;
}
m123 = m108;
}
m138 = m123;
}
f32 v79 = At<f32>((void*)v18, 0x48);
f32 v80 = At<f32>((void*)v18, 0x4C);
f32 v81 = At<f32>((void*)v18, 0x40);
f32 v82 = At<f32>((void*)v18, 0x44);
f64 v83 = At<f64>((void*)v18, 0x28);
f64 v84 = At<f64>((void*)v18, 0x30);
f64 v85 = At<f64>((void*)v18, 0x120);
f64 v86 = At<f64>((void*)v18, 0x128);
f32 t119 = v82 + v82;
f64 v87 = At<f64>((void*)v18, 0x38);
f32 t120 = v80 + v80;
f32 t121 = v79 + v79;
f64 v88 = At<f64>((void*)v18, 0x130);
f64 t122 = v83 - v85;
f64 t123 = v87 - v88;
f64 t124 = v84 - v86;
f32 t125 = v82 * t119;
f32 t126 = v81 * t119;
f32 t127 = (f32)t124;
f32 t128 = v79 * t121;
f32 t129 = v81 * t121;
f32 t130 = t119 * v79;
f32 t131 = t119 * v80;
f32 t132 = t121 * v80;
f32 t133 = v81 * t120;
f32 t134 = v80 * t120;
f32 t135 = (f32)t123;
f32 t136 = (f32)t122;
f32 t137 = 1.0f - t125;
f32 t138 = 1.0f - t128;
f32 t139 = t131 + t129;
f32 t140 = t131 - t129;
f32 t141 = t132 - t126;
f32 t142 = t126 + t132;
At<f32>(frame, 0x78) = t136;
At<f32>(frame, 0x7C) = t127;
At<f32>(frame, 0x80) = t135;
At<f32>(frame, 0x30) = t140;
At<f32>(frame, 0x34) = t142;
f32 t143 = t130 - t133;
f32 t144 = t130 + t133;
f32 t145 = t138 - t134;
f32 t146 = t137 - t134;
At<f32>(frame, 0x18) = t139;
At<f32>(frame, 0x1C) = t136;
At<f32>(frame, 0x28) = t141;
At<f32>(frame, 0x2C) = t127;
At<f32>(frame, 0x20) = t144;
At<f32>(frame, 0x24) = t146;
f32 t147 = t137 - t128;
At<f32>(frame, 0x10) = t145;
At<f32>(frame, 0x14) = t143;
At<f32>(frame, 0x38) = t147;
At<f32>(frame, 0x3C) = t135;
u64 r8 = Fn_Get41BAD0(a1, r2, (frame + 0x78), (frame + 0x50), (frame + 0x10), (frame + 0x84), m138);
u32 m147;
if ((((u32)r8 >> 0) & 1) == 0) {
m159 = a1;
goto tail3;
} else {
u64 v89 = At<u64>(frame, 0x84);
At<u64>(&ret, 0x0) = v89;
u32 v90 = At<u32>(frame, 0x8C);
m147 = v90;
goto tail8;
}
tail8:;
{
At<u32>(&ret, 0x8) = m147;
u32 v91 = (u32)ret.mUnk0C;
if (!(v91 != 0)) {
ret.mUnk0C = 0x1;
}
m196 = r8;
goto tail1;
}
}
}
}
}
}
tail3:;
{
ret.mUnk0C = 0x0;
m176 = m159;
goto tail2;
}
} else {
m176 = a1;
goto tail2;
}
tail2:;
{
u32 v92 = self->mUnk20;
new ((frame + 0x10)) Result(Fn_710020E140(m176, r0, (u64)v92, 0x0, 0.0f, -1.0f));
u32 v93 = (u32)At<u8>(frame, 0x34);
if (v93 == 0) {
goto tail12;
} else {
u64 v94 = At<u64>(frame, 0x10);
At<u64>(&ret, 0x0) = v94;
u32 v95 = At<u32>(frame, 0x18);
At<u32>(&ret, 0x8) = v95;
u32 v96 = (u32)ret.mUnk0C;
if (!(v96 != 0)) {
ret.mUnk0C = 0x1;
}
m196 = 0x0;
goto tail1;
}
tail12:;
{
ret.mUnk0C = (u8)v93;
}
}
m229 = 0x0;
m217 = 0.0f;
m218 = 0.0f;
m221 = 0.0f;
m222 = 0.0f;
goto tail14;
}
tail1:;
{
u64 v97 = self->mUnk08;
f32 v98 = G_71013BEE0C;
f32 v99 = At<f32>((void*)v97, 0x168);
f32 v100 = At<f32>((void*)v97, 0x16C);
f32 t148 = __builtin_fabsf(v99);
f32 m206;
f32 m207;
f32 m209;
f32 m210;
if (!(t148 < v98)) {
goto tail15;
}
{
f32 t149 = __builtin_fabsf(v100);
if (!(t149 < v98)) {
goto tail15;
}
f32 v101 = At<f32>((void*)v97, 0x170);
f32 t150 = __builtin_fabsf(v101);
if (!(t150 < v98)) {
goto tail15;
}
m206 = v99;
m207 = v100;
m209 = v98;
m210 = t150;
goto tail17;
}
tail15:;
{
u64 v102 = At<u64>((void*)r0, 0x38);
f32 v103 = At<f32>((void*)v102, 0x0);
f32 v104 = At<f32>((void*)v102, 0x4);
f32 v105 = At<f32>((void*)v102, 0x10);
f32 v106 = At<f32>((void*)v102, 0x14);
f32 t151 = v100 * v104;
f32 v107 = At<f32>((void*)v102, 0x20);
f32 v108 = At<f32>((void*)v102, 0x24);
f32 t152 = v100 * v106;
f32 t153 = __builtin_elementwise_fma(v103, v99, t151);
f32 t154 = __builtin_elementwise_fma(v105, v99, t152);
f32 v109 = At<f32>((void*)v97, 0x170);
u32 v110 = (u32)ret.mUnk0C;
f32 t155 = v100 * v108;
f32 v111 = At<f32>((void*)v102, 0x8);
f32 v112 = At<f32>((void*)v102, 0x18);
f32 t156 = __builtin_elementwise_fma(v107, v99, t155);
f32 v113 = At<f32>((void*)v102, 0x28);
f32 t157 = __builtin_elementwise_fma(v111, v109, t153);
f32 t158 = __builtin_elementwise_fma(v112, v109, t154);
f32 t159 = __builtin_elementwise_fma(v113, v109, t156);
f32 v114 = At<f32>(&ret, 0x0);
f32 v115 = At<f32>(&ret, 0x4);
f32 v116 = At<f32>(&ret, 0x8);
f32 t160 = t157 + v114;
f32 t161 = t158 + v115;
f32 t162 = t159 + v116;
At<f32>(&ret, 0x0) = t160;
At<f32>(&ret, 0x4) = t161;
At<f32>(&ret, 0x8) = t162;
if (!(v110 != 0)) {
ret.mUnk0C = 0x1;
}
m206 = t162;
m207 = t161;
m209 = t160;
m210 = v114;
}
tail17:;
m229 = m196;
m217 = m206;
m218 = m207;
m221 = m209;
m222 = m210;
}
tail14:;
m582 = m229;
m570 = m217;
m571 = m218;
m574 = m221;
m575 = m222;
} else {
u64 v117 = self->mUnk60;
u64 m561;
f32 m549;
f32 m550;
f32 m553;
f32 m554;
if (!(v117 != 0)) {
goto tail18;
}
{
u64 v118 = At<u64>((void*)v117, 0x0);
u32 v119 = self->mUnk20;
u64 v120 = At<u64>((void*)v118, 0x18);
new ((frame + 0x10)) Result(((Result (*)(u64, void*, u64, u64, u64))v120)(v117, a1, r0, (u64)v119, 0x0));
u32 m238;
if ((u64)(u64)((frame + 0x10)) == (u64)(u64)(&ret)) {
m238 = 0x0;
} else {
u32 v121 = (u32)At<u8>(frame, 0x1C);
if (!(v121 == 0)) {
u64 v122 = At<u64>(frame, 0x10);
At<u64>(&ret, 0x0) = v122;
u32 v123 = At<u32>(frame, 0x18);
m593 = v123;
m592 = a2;
goto tail0;
}
ret.mUnk0C = (u8)v121;
m238 = v121;
}
f32 m252;
f32 m253;
f32 m255;
f32 m256;
if (m238 != 0) {
goto tail19;
} else {
goto tail18;
}
tail19:;
{
u64 v124 = self->mUnk08;
f32 v125 = G_71013BEE0C;
f32 v126 = At<f32>((void*)v124, 0x168);
f32 v127 = At<f32>((void*)v124, 0x16C);
f32 t163 = __builtin_fabsf(v126);
f32 m241;
f32 m242;
f32 m244;
f32 m245;
if (!(t163 < v125)) {
goto tail21;
}
{
f32 t164 = __builtin_fabsf(v127);
if (!(t164 < v125)) {
goto tail21;
}
f32 v128 = At<f32>((void*)v124, 0x170);
f32 t165 = __builtin_fabsf(v128);
if (!(t165 < v125)) {
goto tail21;
}
m241 = v126;
m242 = v127;
m244 = v125;
m245 = t165;
goto tail23;
}
tail21:;
{
u64 v129 = At<u64>((void*)r0, 0x38);
f32 v130 = At<f32>((void*)v129, 0x0);
f32 v131 = At<f32>((void*)v129, 0x4);
f32 v132 = At<f32>((void*)v129, 0x10);
f32 v133 = At<f32>((void*)v129, 0x14);
f32 t166 = v127 * v131;
f32 v134 = At<f32>((void*)v129, 0x20);
f32 v135 = At<f32>((void*)v129, 0x24);
f32 t167 = v127 * v133;
f32 t168 = __builtin_elementwise_fma(v130, v126, t166);
f32 t169 = __builtin_elementwise_fma(v132, v126, t167);
f32 v136 = At<f32>((void*)v124, 0x170);
u32 v137 = (u32)ret.mUnk0C;
f32 t170 = v127 * v135;
f32 v138 = At<f32>((void*)v129, 0x8);
f32 v139 = At<f32>((void*)v129, 0x18);
f32 t171 = __builtin_elementwise_fma(v134, v126, t170);
f32 v140 = At<f32>((void*)v129, 0x28);
f32 t172 = __builtin_elementwise_fma(v138, v136, t168);
f32 t173 = __builtin_elementwise_fma(v139, v136, t169);
f32 t174 = __builtin_elementwise_fma(v140, v136, t171);
f32 v141 = At<f32>(&ret, 0x0);
f32 v142 = At<f32>(&ret, 0x4);
f32 v143 = At<f32>(&ret, 0x8);
f32 t175 = t172 + v141;
f32 t176 = t173 + v142;
f32 t177 = t174 + v143;
At<f32>(&ret, 0x0) = t175;
At<f32>(&ret, 0x4) = t176;
At<f32>(&ret, 0x8) = t177;
if (!(v137 != 0)) {
ret.mUnk0C = 0x1;
}
m241 = t177;
m242 = t176;
m244 = t175;
m245 = v141;
}
tail23:;
m252 = m241;
m253 = m242;
m255 = m244;
m256 = m245;
}
m561 = 0x0;
m549 = m252;
m550 = m253;
m553 = m255;
m554 = m256;
goto tail24;
}
tail18:;
{
u64 v144 = self->mUnk08;
u32 v145 = (u32)At<u8>((void*)v144, 0x1C9);
void* m486;
u64 m540;
f32 m528;
f32 m529;
f32 m532;
f32 m533;
if (!(v145 != 0)) {
m486 = a1;
goto tail25;
}
{
u32 v146 = self->mUnk1C;
u64 r11 = Fn_ResolveParamObject062890((u64)v146, a1);
void* m450;
u64 m469;
f32 m457;
f32 m458;
f32 m461;
f32 m462;
if (r11 == 0) {
m450 = a1;
goto tail26;
}
{
u64 v147 = At<u64>(a2, 0x0);
u64 v148 = At<u64>((void*)v147, 0x68);
u64 r12 = ((u64 (*)(void*))v148)(a2);
u64 t178 = (u64)(a1) + 0x6F02B8ull;
u64 v149 = At<u64>((void*)t178, 0x0);
if (v149 == 0) {
m450 = a1;
goto tail26;
}
u32 v150 = At<u32>((void*)r12, 0x140);
if ((u32)(v150 + 0x1u) == 0) {
m450 = a1;
goto tail26;
}
u64 t179 = (u64)((u64)v150 & 0x7FFull);
u64 t180 = (u64)&((u64*)(v149))[t179];
u64 v151 = At<u64>((void*)t180, 0x10);
if (v151 == 0) {
m450 = a1;
goto tail26;
}
u32 v152 = At<u32>((void*)v151, 0x0);
if (v152 != v150) {
m450 = a1;
goto tail26;
}
u64 v153 = self->mUnk08;
f32 v154 = G_71013BEF24;
f32 v155 = At<f32>((void*)v153, 0xF0);
f32 v156 = At<f32>((void*)v153, 0xF4);
f32 t181 = v156 * v154;
f32 v157 = At<f32>((void*)v153, 0xF8);
f32 v158 = At<f32>((void*)v153, 0xFC);
f32 t182 = v155 * v154;
f32 t183 = v157 * v154;
f32 v159 = At<f32>((void*)v153, 0xE8);
f32 v160 = At<f32>((void*)v153, 0xEC);
At<f32>(frame, 0x60) = t183;
At<f32>(frame, 0x64) = v158;
f32 v161 = self->mUnk18;
At<f32>(frame, 0x50) = v159;
At<f32>(frame, 0x54) = v160;
At<f32>(frame, 0x58) = t182;
At<f32>(frame, 0x5C) = t181;
f32 r13 = Fn_EvaluateCurveRaw((u8*)v153 + 0x68, 0x0, v161);
u32 v162 = (u32)(s8)At<u8>((void*)v153, 0x92);
f32 m289;
if (v162 == 0x1u) {
f32 v163 = At<f32>((void*)v153, 0x88);
f32 v164 = At<f32>((void*)v153, 0x8C);
f32 t184 = v163 - r13;
f32 t185 = (t184 >= 0.0f) ? v163 : r13;
f32 t186 = t185 - v164;
f32 t187 = (t186 >= 0.0f) ? v164 : t185;
m289 = t187;
} else {
f32 m283;
if (v162 == 0x2u) {
f32 v165 = At<f32>((void*)v153, 0x88);
f32 v166 = At<f32>((void*)v153, 0x8C);
f32 t188 = v166 - v165;
f32 m277;
if (!(t188 > 0.0f)) {
m277 = v165;
} else {
f32 t189 = v166 + 1.1920928955078125e-07f;
f32 m272;
if (r13 > t189) {
f32 t190 = r13 - v166;
f32 t191 = t190 / t188;
u32 t192 = (u32)(t191 != t191 ? 0 : t191 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t191 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t191);
u32 t193 = (u32)(t192 + 0x1u);
f32 t194 = (f32)(s32)t193;
f32 t195 = __builtin_elementwise_fma(-(t188), t194, r13);
m272 = t195;
} else {
f32 t196 = v165 + -1.1920928955078125e-07f;
f32 m268;
if (!(r13 < t196)) {
m268 = r13;
} else {
f32 t197 = r13 - v165;
f32 t198 = t197 / t188;
u32 t199 = (u32)(t198 != t198 ? 0 : t198 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t198 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t198);
u32 t200 = (u32)(((s32)(t199 - 0x0u) < 0) ? -t199 : t199);
u32 t201 = (u32)(t200 + 0x1u);
f32 t202 = (f32)(s32)t201;
f32 t203 = __builtin_elementwise_fma(t188, t202, r13);
m268 = t203;
}
m272 = m268;
}
m277 = m272;
}
m283 = m277;
} else {
m283 = r13;
}
m289 = m283;
}
u64 v167 = self->mUnk08;
u32 v168 = At<u32>((void*)v167, 0x78);
f32 m405;
if (v168 == 0) {
m405 = m289;
} else {
u32 t204 = (u32)(v168 - 0x1u);
f32 m390;
if (v168 == 0x1u) {
m390 = m289;
} else {
u64 v169 = At<u64>((void*)v167, 0x80);
u64 t205 = (u64)((u64)(s64)(s32)t204 * (u64)(s64)(s32)0x1Cu);
f32 v170 = self->mUnk18;
u64 t206 = (u64)((u8*)v169) + t205;
f32 v171 = At<f32>((void*)t206, 0x0);
f32 m375;
if (!(v170 < v171)) {
m375 = m289;
} else {
u64 v172 = At<u64>((void*)r11, 0x38);
u32 v173 = self->mUnk20;
f32 v174 = At<f32>((void*)v172, 0x3C);
f32 v175 = At<f32>((void*)v172, 0x40);
f32 v176 = At<f32>((void*)v172, 0x44);
new ((frame + 0x10)) Result(Fn_710020E140(a1, r11, (u64)v173, 0x0, 0.0f, -1.0f));
u32 v177 = (u32)At<u8>(frame, 0x34);
f32 m293;
f32 m292;
f32 m291;
if (v177 == 0) {
m293 = v175;
m292 = v174;
m291 = v176;
} else {
f32 v178 = At<f32>(frame, 0x10);
f32 v179 = At<f32>(frame, 0x14);
f32 v180 = At<f32>(frame, 0x18);
m293 = v179;
m292 = v178;
m291 = v180;
}
u64 v181 = At<u64>(a2, 0x20);
u64 v182 = At<u64>((void*)v181, 0x38);
f32 v183 = At<f32>((void*)v182, 0x3C);
f32 v184 = At<f32>((void*)v182, 0x40);
f32 v185 = At<f32>((void*)v182, 0x44);
f32 t207 = m293 - v184;
f32 t208 = m292 - v183;
f32 t209 = m291 - v185;
f32 t210 = t208 * t208;
f32 t211 = __builtin_elementwise_fma(t207, t207, t210);
v4f t212 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t212), 0);
At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t212), 1);
f32 t213 = __builtin_elementwise_fma(t209, t209, t211);
f32 m296;
if (!(t213 > 0.0f)) {
m296 = 0.0f;
} else {
v4f t214 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t213, vdupq_n_f32(0), 0), 0), t212, 0);
f64 v186 = G_71013BF2E0;
v4f t215 = vcombine_f32(vget_low_f32(vmaxq_f32(t214, vreinterpretq_f32_f64(vsetq_lane_f64(v186, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t216 = vcombine_f32(vrsqrte_f32(vget_low_f32(t215)), vdup_n_f32(0));
v4f t217 = vcombine_f32(vmul_f32(vget_low_f32(t216), vget_low_f32(t216)), vdup_n_f32(0));
v4f t218 = vcombine_f32(vrsqrts_f32(vget_low_f32(t215), vget_low_f32(t217)), vdup_n_f32(0));
v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t216), vget_low_f32(t218)), vdup_n_f32(0));
v4f t220 = vcombine_f32(vmul_f32(vget_low_f32(t219), vget_low_f32(t219)), vdup_n_f32(0));
v4f t221 = vcombine_f32(vrsqrts_f32(vget_low_f32(t215), vget_low_f32(t220)), vdup_n_f32(0));
v4f t222 = vcombine_f32(vmul_f32(vget_low_f32(t219), vget_low_f32(t221)), vdup_n_f32(0));
f32 t223 = t213 * vgetq_lane_f32(t222, 0);
m296 = t223;
}
u64 v187 = self->mUnk08;
f32 v188 = self->mUnk18;
f32 r15 = Fn_EvaluateCurveRaw((u8*)v187 + 0x68, 0x0, v188);
u32 v189 = (u32)(s8)At<u8>((void*)v187, 0x92);
f32 m319;
if (v189 == 0x1u) {
f32 v190 = At<f32>((void*)v187, 0x88);
f32 v191 = At<f32>((void*)v187, 0x8C);
f32 t224 = v190 - r15;
f32 t225 = (t224 >= 0.0f) ? v190 : r15;
f32 t226 = t225 - v191;
f32 t227 = (t226 >= 0.0f) ? v191 : t225;
m319 = t227;
} else {
f32 m313;
if (v189 == 0x2u) {
f32 v192 = At<f32>((void*)v187, 0x88);
f32 v193 = At<f32>((void*)v187, 0x8C);
f32 t228 = v193 - v192;
f32 m307;
if (!(t228 > 0.0f)) {
m307 = v192;
} else {
f32 t229 = v193 + 1.1920928955078125e-07f;
f32 m302;
if (r15 > t229) {
f32 t230 = r15 - v193;
f32 t231 = t230 / t228;
u32 t232 = (u32)(t231 != t231 ? 0 : t231 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t231 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t231);
u32 t233 = (u32)(t232 + 0x1u);
f32 t234 = (f32)(s32)t233;
f32 t235 = __builtin_elementwise_fma(-(t228), t234, r15);
m302 = t235;
} else {
f32 t236 = v192 + -1.1920928955078125e-07f;
f32 m298;
if (!(r15 < t236)) {
m298 = r15;
} else {
f32 t237 = r15 - v192;
f32 t238 = t237 / t228;
u32 t239 = (u32)(t238 != t238 ? 0 : t238 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t238 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t238);
u32 t240 = (u32)(((s32)(t239 - 0x0u) < 0) ? -t239 : t239);
u32 t241 = (u32)(t240 + 0x1u);
f32 t242 = (f32)(s32)t241;
f32 t243 = __builtin_elementwise_fma(t228, t242, r15);
m298 = t243;
}
m302 = m298;
}
m307 = m302;
}
m313 = m307;
} else {
m313 = r15;
}
m319 = m313;
}
u64 v194 = self->mUnk08;
u32 v195 = At<u32>((void*)v194, 0x78);
f32 m321;
if (v195 == 0) {
m321 = 0.0f;
} else {
u32 t244 = (u32)(v195 - 0x1u);
u64 v196 = At<u64>((void*)v194, 0x80);
u64 t245 = (u64)((u64)(s64)(s32)t244 * (u64)(s64)(s32)0x1Cu);
u64 t246 = (u64)((u8*)v196) + t245;
f32 v197 = At<f32>((void*)t246, 0x0);
m321 = v197;
}
f32 r16 = Fn_EvaluateCurveRaw((u8*)v194 + 0x68, 0x0, m321);
u32 v198 = (u32)(s8)At<u8>((void*)v194, 0x92);
f32 m343;
if (v198 == 0x1u) {
f32 v199 = At<f32>((void*)v194, 0x88);
f32 v200 = At<f32>((void*)v194, 0x8C);
f32 t247 = v199 - r16;
f32 t248 = (t247 >= 0.0f) ? v199 : r16;
f32 t249 = t248 - v200;
f32 t250 = (t249 >= 0.0f) ? v200 : t248;
m343 = t250;
} else {
f32 m337;
if (v198 == 0x2u) {
f32 v201 = At<f32>((void*)v194, 0x88);
f32 v202 = At<f32>((void*)v194, 0x8C);
f32 t251 = v202 - v201;
f32 m332;
if (!(t251 > 0.0f)) {
m332 = v201;
} else {
f32 t252 = v202 + 1.1920928955078125e-07f;
f32 m328;
if (r16 > t252) {
f32 t253 = r16 - v202;
f32 t254 = t253 / t251;
u32 t255 = (u32)(t254 != t254 ? 0 : t254 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t254 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t254);
u32 t256 = (u32)(t255 + 0x1u);
f32 t257 = (f32)(s32)t256;
f32 t258 = __builtin_elementwise_fma(-(t251), t257, r16);
m328 = t258;
} else {
f32 t259 = v201 + -1.1920928955078125e-07f;
f32 m325;
if (!(r16 < t259)) {
m325 = r16;
} else {
f32 t260 = r16 - v201;
f32 t261 = t260 / t251;
u32 t262 = (u32)(t261 != t261 ? 0 : t261 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t261 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t261);
u32 t263 = (u32)(((s32)(t262 - 0x0u) < 0) ? -t262 : t262);
u32 t264 = (u32)(t263 + 0x1u);
f32 t265 = (f32)(s32)t264;
f32 t266 = __builtin_elementwise_fma(t251, t265, r16);
m325 = t266;
}
m328 = m325;
}
m332 = m328;
}
m337 = m332;
} else {
m337 = r16;
}
m343 = m337;
}
u64 v203 = self->mUnk08;
u32 v204 = At<u32>((void*)v203, 0x78);
f32 m349;
if (v204 == 0) {
m349 = 0.0f;
} else {
u32 t267 = (u32)(v204 - 0x1u);
u64 v205 = At<u64>((void*)v203, 0x80);
u64 t268 = (u64)((u64)(s64)(s32)t267 * (u64)(s64)(s32)0x1Cu);
u64 t269 = (u64)((u8*)v205) + t268;
f32 v206 = At<f32>((void*)t269, 0x0);
m349 = v206;
}
f32 v207 = self->mUnk18;
f32 t270 = m349 - v207;
f32 t271 = m343 - m319;
f32 v208 = G_71013BEE0C;
f32 t272 = t271 / t270;
f32 t273 = __builtin_fabsf(t272);
f32 m368;
if (t273 < v208) {
m368 = m319;
} else {
f32 t274 = t270 * t270;
f32 t275 = t272 * 0.5f;
f32 t276 = t274 * t275;
f32 t277 = __builtin_elementwise_fma(m319, t270, t276);
f32 m357;
if (!(t277 > m296)) {
f32 t278 = m296 - t277;
f32 t279 = t278 / m343;
f32 t280 = t270 + t279;
m357 = t280;
} else {
f32 t281 = t272 + t272;
f32 t282 = m319 * m319;
f32 t283 = __builtin_elementwise_fma(t281, m296, t282);
f32 m353;
if (!(t283 > 0.0f)) {
m353 = 0.0f;
} else {
u64 v209 = At<u64>(frame, 0x0);
u64 v210 = At<u64>(frame, 0x8);
f64 v211 = G_71013BF2E0;
v4f t284 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t283, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v209), vcreate_u64(v210))), 0);
v4f t285 = vcombine_f32(vget_low_f32(vmaxq_f32(t284, vreinterpretq_f32_f64(vsetq_lane_f64(v211, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t286 = vcombine_f32(vrsqrte_f32(vget_low_f32(t285)), vdup_n_f32(0));
v4f t287 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t286)), vdup_n_f32(0));
v4f t288 = vcombine_f32(vrsqrts_f32(vget_low_f32(t285), vget_low_f32(t287)), vdup_n_f32(0));
v4f t289 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t288)), vdup_n_f32(0));
v4f t290 = vcombine_f32(vmul_f32(vget_low_f32(t289), vget_low_f32(t289)), vdup_n_f32(0));
v4f t291 = vcombine_f32(vrsqrts_f32(vget_low_f32(t285), vget_low_f32(t290)), vdup_n_f32(0));
v4f t292 = vcombine_f32(vmul_f32(vget_low_f32(t289), vget_low_f32(t291)), vdup_n_f32(0));
f32 t293 = t283 * vgetq_lane_f32(t292, 0);
m353 = t293;
}
f32 t294 = m353 - m319;
f32 t295 = t294 / t272;
m357 = t295;
}
f32 t296 = m296 / m357;
m368 = t296;
}
m375 = m368;
}
m390 = m375;
}
m405 = m390;
}
f32 v212 = At<f32>((void*)v151, 0x48);
f32 v213 = At<f32>((void*)v151, 0x4C);
f32 v214 = At<f32>((void*)v151, 0x40);
f32 v215 = At<f32>((void*)v151, 0x44);
f64 v216 = At<f64>((void*)v151, 0x28);
f64 v217 = At<f64>((void*)v151, 0x30);
f64 v218 = At<f64>((void*)v151, 0x120);
f64 v219 = At<f64>((void*)v151, 0x128);
f32 t297 = v215 + v215;
f64 v220 = At<f64>((void*)v151, 0x38);
f32 t298 = v213 + v213;
f32 t299 = v212 + v212;
f64 v221 = At<f64>((void*)v151, 0x130);
f64 t300 = v216 - v218;
f64 t301 = v220 - v221;
f64 t302 = v217 - v219;
f32 t303 = v215 * t297;
f32 t304 = v214 * t297;
f32 t305 = (f32)t302;
f32 t306 = v212 * t299;
f32 t307 = v214 * t299;
f32 t308 = t297 * v212;
f32 t309 = t297 * v213;
f32 t310 = t299 * v213;
f32 t311 = v214 * t298;
f32 t312 = v213 * t298;
f32 t313 = (f32)t301;
f32 t314 = (f32)t300;
f32 t315 = 1.0f - t303;
f32 t316 = 1.0f - t306;
f32 t317 = t309 + t307;
f32 t318 = t309 - t307;
f32 t319 = t310 - t304;
f32 t320 = t304 + t310;
At<f32>(frame, 0x78) = t314;
At<f32>(frame, 0x7C) = t305;
At<f32>(frame, 0x80) = t313;
At<f32>(frame, 0x30) = t318;
At<f32>(frame, 0x34) = t320;
f32 t321 = t308 - t311;
f32 t322 = t308 + t311;
f32 t323 = t316 - t312;
f32 t324 = t315 - t312;
At<f32>(frame, 0x18) = t317;
At<f32>(frame, 0x1C) = t314;
At<f32>(frame, 0x28) = t319;
At<f32>(frame, 0x2C) = t305;
At<f32>(frame, 0x20) = t322;
At<f32>(frame, 0x24) = t324;
f32 t325 = t315 - t306;
At<f32>(frame, 0x10) = t323;
At<f32>(frame, 0x14) = t321;
At<f32>(frame, 0x38) = t325;
At<f32>(frame, 0x3C) = t313;
u64 r17 = Fn_Get41BAD0(a1, r11, (frame + 0x78), (frame + 0x50), (frame + 0x10), (frame + 0x84), m405);
u32 m414;
f32 m429;
f32 m430;
f32 m432;
f32 m433;
if ((((u32)r17 >> 0) & 1) == 0) {
m450 = a1;
goto tail26;
} else {
u64 v222 = At<u64>(frame, 0x84);
At<u64>(&ret, 0x0) = v222;
u32 v223 = At<u32>(frame, 0x8C);
m414 = v223;
goto tail31;
}
tail31:;
{
At<u32>(&ret, 0x8) = m414;
u32 v224 = (u32)ret.mUnk0C;
if (!(v224 != 0)) {
ret.mUnk0C = 0x1;
}
u64 v225 = self->mUnk08;
f32 v226 = G_71013BEE0C;
f32 v227 = At<f32>((void*)v225, 0x168);
f32 v228 = At<f32>((void*)v225, 0x16C);
f32 t326 = __builtin_fabsf(v227);
f32 m418;
f32 m419;
f32 m421;
f32 m422;
if (!(t326 < v226)) {
goto tail33;
}
{
f32 t327 = __builtin_fabsf(v228);
if (!(t327 < v226)) {
goto tail33;
}
f32 v229 = At<f32>((void*)v225, 0x170);
f32 t328 = __builtin_fabsf(v229);
if (!(t328 < v226)) {
goto tail33;
}
m418 = v227;
m419 = v228;
m421 = v226;
m422 = t328;
goto tail35;
}
tail33:;
{
u64 v230 = At<u64>((void*)r0, 0x38);
f32 v231 = At<f32>((void*)v230, 0x0);
f32 v232 = At<f32>((void*)v230, 0x4);
f32 v233 = At<f32>((void*)v230, 0x10);
f32 v234 = At<f32>((void*)v230, 0x14);
f32 t329 = v228 * v232;
f32 v235 = At<f32>((void*)v230, 0x20);
f32 v236 = At<f32>((void*)v230, 0x24);
f32 t330 = v228 * v234;
f32 t331 = __builtin_elementwise_fma(v231, v227, t329);
f32 t332 = __builtin_elementwise_fma(v233, v227, t330);
f32 v237 = At<f32>((void*)v225, 0x170);
u32 v238 = (u32)ret.mUnk0C;
f32 t333 = v228 * v236;
f32 v239 = At<f32>((void*)v230, 0x8);
f32 v240 = At<f32>((void*)v230, 0x18);
f32 t334 = __builtin_elementwise_fma(v235, v227, t333);
f32 v241 = At<f32>((void*)v230, 0x28);
f32 t335 = __builtin_elementwise_fma(v239, v237, t331);
f32 t336 = __builtin_elementwise_fma(v240, v237, t332);
f32 t337 = __builtin_elementwise_fma(v241, v237, t334);
f32 v242 = At<f32>(&ret, 0x0);
f32 v243 = At<f32>(&ret, 0x4);
f32 v244 = At<f32>(&ret, 0x8);
f32 t338 = t335 + v242;
f32 t339 = t336 + v243;
f32 t340 = t337 + v244;
At<f32>(&ret, 0x0) = t338;
At<f32>(&ret, 0x4) = t339;
At<f32>(&ret, 0x8) = t340;
if (!(v238 != 0)) {
ret.mUnk0C = 0x1;
}
m418 = t340;
m419 = t339;
m421 = t338;
m422 = v242;
}
tail35:;
m429 = m418;
m430 = m419;
m432 = m421;
m433 = m422;
}
m469 = r17;
m457 = m429;
m458 = m430;
m461 = m432;
m462 = m433;
goto tail36;
}
tail26:;
{
ret.mUnk0C = 0x0;
m486 = m450;
goto tail25;
}
tail36:;
m540 = m469;
m528 = m457;
m529 = m458;
m532 = m461;
m533 = m462;
goto tail37;
}
tail25:;
{
u32 v245 = self->mUnk20;
new ((frame + 0x10)) Result(Fn_710020E140(m486, r0, (u64)v245, 0x0, 0.0f, -1.0f));
u32 v246 = (u32)At<u8>(frame, 0x34);
u32 m515;
f32 m506;
f32 m517;
f32 m507;
f32 m518;
f32 m509;
f32 m520;
f32 m510;
f32 m521;
if (v246 == 0) {
m515 = v246;
m506 = 0.0f;
m507 = 0.0f;
m509 = 0.0f;
m510 = 0.0f;
goto tail38;
}
{
u64 v247 = At<u64>(frame, 0x10);
At<u64>(&ret, 0x0) = v247;
u32 v248 = At<u32>(frame, 0x18);
At<u32>(&ret, 0x8) = v248;
u32 v249 = (u32)ret.mUnk0C;
if (!(v249 != 0)) {
ret.mUnk0C = 0x1;
}
u64 v250 = self->mUnk08;
f32 v251 = G_71013BEE0C;
f32 v252 = At<f32>((void*)v250, 0x168);
f32 v253 = At<f32>((void*)v250, 0x16C);
f32 t341 = __builtin_fabsf(v252);
f32 m495;
f32 m496;
f32 m498;
f32 m499;
if (!(t341 < v251)) {
goto tail39;
}
{
f32 t342 = __builtin_fabsf(v253);
if (!(t342 < v251)) {
goto tail39;
}
f32 v254 = At<f32>((void*)v250, 0x170);
f32 t343 = __builtin_fabsf(v254);
if (!(t343 < v251)) {
goto tail39;
}
m495 = v252;
m496 = v253;
m498 = v251;
m499 = t343;
goto tail41;
}
tail39:;
{
u64 v255 = At<u64>((void*)r0, 0x38);
f32 v256 = At<f32>((void*)v255, 0x0);
f32 v257 = At<f32>((void*)v255, 0x4);
f32 v258 = At<f32>((void*)v255, 0x10);
f32 v259 = At<f32>((void*)v255, 0x14);
f32 t344 = v253 * v257;
f32 v260 = At<f32>((void*)v255, 0x20);
f32 v261 = At<f32>((void*)v255, 0x24);
f32 t345 = v253 * v259;
f32 t346 = __builtin_elementwise_fma(v256, v252, t344);
f32 t347 = __builtin_elementwise_fma(v258, v252, t345);
f32 v262 = At<f32>((void*)v250, 0x170);
u32 v263 = (u32)ret.mUnk0C;
f32 t348 = v253 * v261;
f32 v264 = At<f32>((void*)v255, 0x8);
f32 v265 = At<f32>((void*)v255, 0x18);
f32 t349 = __builtin_elementwise_fma(v260, v252, t348);
f32 v266 = At<f32>((void*)v255, 0x28);
f32 t350 = __builtin_elementwise_fma(v264, v262, t346);
f32 t351 = __builtin_elementwise_fma(v265, v262, t347);
f32 t352 = __builtin_elementwise_fma(v266, v262, t349);
f32 v267 = At<f32>(&ret, 0x0);
f32 v268 = At<f32>(&ret, 0x4);
f32 v269 = At<f32>(&ret, 0x8);
f32 t353 = t350 + v267;
f32 t354 = t351 + v268;
f32 t355 = t352 + v269;
At<f32>(&ret, 0x0) = t353;
At<f32>(&ret, 0x4) = t354;
At<f32>(&ret, 0x8) = t355;
if (!(v263 != 0)) {
m515 = 0x1;
m506 = t355;
m507 = t354;
m509 = t353;
m510 = v267;
goto tail38;
}
m495 = t355;
m496 = t354;
m498 = t353;
m499 = v267;
}
tail41:;
m517 = m495;
m518 = m496;
m520 = m498;
m521 = m499;
goto tail42;
}
tail38:;
{
ret.mUnk0C = (u8)m515;
m517 = m506;
m518 = m507;
m520 = m509;
m521 = m510;
}
tail42:;
m540 = 0x0;
m528 = m517;
m529 = m518;
m532 = m520;
m533 = m521;
}
tail37:;
m561 = m540;
m549 = m528;
m550 = m529;
m553 = m532;
m554 = m533;
}
tail24:;
m582 = m561;
m570 = m549;
m571 = m550;
m574 = m553;
m575 = m554;
}
m844 = m582;
m832 = m570;
m833 = m571;
m836 = m574;
m837 = m575;
goto tail43;
tail0:;
{
At<u32>(&ret, 0x8) = m593;
ret.mUnk0C = 0x1;
u64 m790;
u64 m823;
f32 m811;
f32 m812;
f32 m815;
f32 m816;
if (0x1u != 0) {
m790 = 0x0;
goto tail44;
}
{
u64 v270 = self->mUnk08;
u32 v271 = (u32)At<u8>((void*)v270, 0x1C9);
void* m770;
if (v271 != 0) {
u32 v272 = self->mUnk1C;
u64 r19 = Fn_ResolveParamObject062890((u64)v272, a1);
void* m753;
if (r19 == 0) {
m753 = a1;
goto tail46;
} else {
u64 v273 = At<u64>((void*)m592, 0x0);
u64 v274 = At<u64>((void*)v273, 0x68);
u64 r20 = ((u64 (*)(void*))v274)(m592);
u64 t356 = (u64)(a1) + 0x6F02B8ull;
u64 v275 = At<u64>((void*)t356, 0x0);
if (v275 == 0) {
m753 = a1;
goto tail46;
} else {
u32 v276 = At<u32>((void*)r20, 0x140);
if ((u32)(v276 + 0x1u) == 0) {
m753 = a1;
goto tail46;
} else {
u64 t357 = (u64)((u64)v276 & 0x7FFull);
u64 t358 = (u64)&((u64*)(v275))[t357];
u64 v277 = At<u64>((void*)t358, 0x10);
if (v277 == 0) {
m753 = a1;
goto tail46;
} else {
u32 v278 = At<u32>((void*)v277, 0x0);
if (v278 != v276) {
m753 = a1;
goto tail46;
} else {
u64 v279 = self->mUnk08;
f32 v280 = G_71013BEF24;
f32 v281 = At<f32>((void*)v279, 0xF0);
f32 v282 = At<f32>((void*)v279, 0xF4);
f32 t359 = v282 * v280;
f32 v283 = At<f32>((void*)v279, 0xF8);
f32 v284 = At<f32>((void*)v279, 0xFC);
f32 t360 = v281 * v280;
f32 t361 = v283 * v280;
f32 v285 = At<f32>((void*)v279, 0xE8);
f32 v286 = At<f32>((void*)v279, 0xEC);
At<f32>(frame, 0x60) = t361;
At<f32>(frame, 0x64) = v284;
f32 v287 = self->mUnk18;
At<f32>(frame, 0x50) = v285;
At<f32>(frame, 0x54) = v286;
At<f32>(frame, 0x58) = t360;
At<f32>(frame, 0x5C) = t359;
f32 r21 = Fn_EvaluateCurveRaw((u8*)v279 + 0x68, 0x0, v287);
u32 v288 = (u32)(s8)At<u8>((void*)v279, 0x92);
f32 m616;
if (v288 == 0x1u) {
f32 v289 = At<f32>((void*)v279, 0x88);
f32 v290 = At<f32>((void*)v279, 0x8C);
f32 t362 = v289 - r21;
f32 t363 = (t362 >= 0.0f) ? v289 : r21;
f32 t364 = t363 - v290;
f32 t365 = (t364 >= 0.0f) ? v290 : t363;
m616 = t365;
} else {
f32 m610;
if (v288 == 0x2u) {
f32 v291 = At<f32>((void*)v279, 0x88);
f32 v292 = At<f32>((void*)v279, 0x8C);
f32 t366 = v292 - v291;
f32 m604;
if (!(t366 > 0.0f)) {
m604 = v291;
} else {
f32 t367 = v292 + 1.1920928955078125e-07f;
f32 m599;
if (r21 > t367) {
f32 t368 = r21 - v292;
f32 t369 = t368 / t366;
u32 t370 = (u32)(t369 != t369 ? 0 : t369 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t369 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t369);
u32 t371 = (u32)(t370 + 0x1u);
f32 t372 = (f32)(s32)t371;
f32 t373 = __builtin_elementwise_fma(-(t366), t372, r21);
m599 = t373;
} else {
f32 t374 = v291 + -1.1920928955078125e-07f;
f32 m595;
if (!(r21 < t374)) {
m595 = r21;
} else {
f32 t375 = r21 - v291;
f32 t376 = t375 / t366;
u32 t377 = (u32)(t376 != t376 ? 0 : t376 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t376 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t376);
u32 t378 = (u32)(((s32)(t377 - 0x0u) < 0) ? -t377 : t377);
u32 t379 = (u32)(t378 + 0x1u);
f32 t380 = (f32)(s32)t379;
f32 t381 = __builtin_elementwise_fma(t366, t380, r21);
m595 = t381;
}
m599 = m595;
}
m604 = m599;
}
m610 = m604;
} else {
m610 = r21;
}
m616 = m610;
}
u64 v293 = self->mUnk08;
u32 v294 = At<u32>((void*)v293, 0x78);
f32 m732;
if (v294 == 0) {
m732 = m616;
} else {
u32 t382 = (u32)(v294 - 0x1u);
f32 m717;
if (v294 == 0x1u) {
m717 = m616;
} else {
u64 v295 = At<u64>((void*)v293, 0x80);
u64 t383 = (u64)((u64)(s64)(s32)t382 * (u64)(s64)(s32)0x1Cu);
f32 v296 = self->mUnk18;
u64 t384 = (u64)((u8*)v295) + t383;
f32 v297 = At<f32>((void*)t384, 0x0);
f32 m702;
if (!(v296 < v297)) {
m702 = m616;
} else {
u64 v298 = At<u64>((void*)r19, 0x38);
u32 v299 = self->mUnk20;
f32 v300 = At<f32>((void*)v298, 0x3C);
f32 v301 = At<f32>((void*)v298, 0x40);
f32 v302 = At<f32>((void*)v298, 0x44);
new ((frame + 0x10)) Result(Fn_710020E140(a1, r19, (u64)v299, 0x0, 0.0f, -1.0f));
u32 v303 = (u32)At<u8>(frame, 0x34);
f32 m620;
f32 m619;
f32 m618;
if (v303 == 0) {
m620 = v301;
m619 = v300;
m618 = v302;
} else {
f32 v304 = At<f32>(frame, 0x10);
f32 v305 = At<f32>(frame, 0x14);
f32 v306 = At<f32>(frame, 0x18);
m620 = v305;
m619 = v304;
m618 = v306;
}
u64 v307 = At<u64>((void*)m592, 0x20);
u64 v308 = At<u64>((void*)v307, 0x38);
f32 v309 = At<f32>((void*)v308, 0x3C);
f32 v310 = At<f32>((void*)v308, 0x40);
f32 v311 = At<f32>((void*)v308, 0x44);
f32 t385 = m620 - v310;
f32 t386 = m619 - v309;
f32 t387 = m618 - v311;
f32 t388 = t386 * t386;
f32 t389 = __builtin_elementwise_fma(t385, t385, t388);
v4f t390 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t390), 0);
At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t390), 1);
f32 t391 = __builtin_elementwise_fma(t387, t387, t389);
f32 m623;
if (!(t391 > 0.0f)) {
m623 = 0.0f;
} else {
v4f t392 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t391, vdupq_n_f32(0), 0), 0), t390, 0);
f64 v312 = G_71013BF2E0;
v4f t393 = vcombine_f32(vget_low_f32(vmaxq_f32(t392, vreinterpretq_f32_f64(vsetq_lane_f64(v312, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t394 = vcombine_f32(vrsqrte_f32(vget_low_f32(t393)), vdup_n_f32(0));
v4f t395 = vcombine_f32(vmul_f32(vget_low_f32(t394), vget_low_f32(t394)), vdup_n_f32(0));
v4f t396 = vcombine_f32(vrsqrts_f32(vget_low_f32(t393), vget_low_f32(t395)), vdup_n_f32(0));
v4f t397 = vcombine_f32(vmul_f32(vget_low_f32(t394), vget_low_f32(t396)), vdup_n_f32(0));
v4f t398 = vcombine_f32(vmul_f32(vget_low_f32(t397), vget_low_f32(t397)), vdup_n_f32(0));
v4f t399 = vcombine_f32(vrsqrts_f32(vget_low_f32(t393), vget_low_f32(t398)), vdup_n_f32(0));
v4f t400 = vcombine_f32(vmul_f32(vget_low_f32(t397), vget_low_f32(t399)), vdup_n_f32(0));
f32 t401 = t391 * vgetq_lane_f32(t400, 0);
m623 = t401;
}
u64 v313 = self->mUnk08;
f32 v314 = self->mUnk18;
f32 r23 = Fn_EvaluateCurveRaw((u8*)v313 + 0x68, 0x0, v314);
u32 v315 = (u32)(s8)At<u8>((void*)v313, 0x92);
f32 m646;
if (v315 == 0x1u) {
f32 v316 = At<f32>((void*)v313, 0x88);
f32 v317 = At<f32>((void*)v313, 0x8C);
f32 t402 = v316 - r23;
f32 t403 = (t402 >= 0.0f) ? v316 : r23;
f32 t404 = t403 - v317;
f32 t405 = (t404 >= 0.0f) ? v317 : t403;
m646 = t405;
} else {
f32 m640;
if (v315 == 0x2u) {
f32 v318 = At<f32>((void*)v313, 0x88);
f32 v319 = At<f32>((void*)v313, 0x8C);
f32 t406 = v319 - v318;
f32 m634;
if (!(t406 > 0.0f)) {
m634 = v318;
} else {
f32 t407 = v319 + 1.1920928955078125e-07f;
f32 m629;
if (r23 > t407) {
f32 t408 = r23 - v319;
f32 t409 = t408 / t406;
u32 t410 = (u32)(t409 != t409 ? 0 : t409 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t409 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t409);
u32 t411 = (u32)(t410 + 0x1u);
f32 t412 = (f32)(s32)t411;
f32 t413 = __builtin_elementwise_fma(-(t406), t412, r23);
m629 = t413;
} else {
f32 t414 = v318 + -1.1920928955078125e-07f;
f32 m625;
if (!(r23 < t414)) {
m625 = r23;
} else {
f32 t415 = r23 - v318;
f32 t416 = t415 / t406;
u32 t417 = (u32)(t416 != t416 ? 0 : t416 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t416 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t416);
u32 t418 = (u32)(((s32)(t417 - 0x0u) < 0) ? -t417 : t417);
u32 t419 = (u32)(t418 + 0x1u);
f32 t420 = (f32)(s32)t419;
f32 t421 = __builtin_elementwise_fma(t406, t420, r23);
m625 = t421;
}
m629 = m625;
}
m634 = m629;
}
m640 = m634;
} else {
m640 = r23;
}
m646 = m640;
}
u64 v320 = self->mUnk08;
u32 v321 = At<u32>((void*)v320, 0x78);
f32 m648;
if (v321 == 0) {
m648 = 0.0f;
} else {
u32 t422 = (u32)(v321 - 0x1u);
u64 v322 = At<u64>((void*)v320, 0x80);
u64 t423 = (u64)((u64)(s64)(s32)t422 * (u64)(s64)(s32)0x1Cu);
u64 t424 = (u64)((u8*)v322) + t423;
f32 v323 = At<f32>((void*)t424, 0x0);
m648 = v323;
}
f32 r24 = Fn_EvaluateCurveRaw((u8*)v320 + 0x68, 0x0, m648);
u32 v324 = (u32)(s8)At<u8>((void*)v320, 0x92);
f32 m670;
if (v324 == 0x1u) {
f32 v325 = At<f32>((void*)v320, 0x88);
f32 v326 = At<f32>((void*)v320, 0x8C);
f32 t425 = v325 - r24;
f32 t426 = (t425 >= 0.0f) ? v325 : r24;
f32 t427 = t426 - v326;
f32 t428 = (t427 >= 0.0f) ? v326 : t426;
m670 = t428;
} else {
f32 m664;
if (v324 == 0x2u) {
f32 v327 = At<f32>((void*)v320, 0x88);
f32 v328 = At<f32>((void*)v320, 0x8C);
f32 t429 = v328 - v327;
f32 m659;
if (!(t429 > 0.0f)) {
m659 = v327;
} else {
f32 t430 = v328 + 1.1920928955078125e-07f;
f32 m655;
if (r24 > t430) {
f32 t431 = r24 - v328;
f32 t432 = t431 / t429;
u32 t433 = (u32)(t432 != t432 ? 0 : t432 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t432 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t432);
u32 t434 = (u32)(t433 + 0x1u);
f32 t435 = (f32)(s32)t434;
f32 t436 = __builtin_elementwise_fma(-(t429), t435, r24);
m655 = t436;
} else {
f32 t437 = v327 + -1.1920928955078125e-07f;
f32 m652;
if (!(r24 < t437)) {
m652 = r24;
} else {
f32 t438 = r24 - v327;
f32 t439 = t438 / t429;
u32 t440 = (u32)(t439 != t439 ? 0 : t439 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t439 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t439);
u32 t441 = (u32)(((s32)(t440 - 0x0u) < 0) ? -t440 : t440);
u32 t442 = (u32)(t441 + 0x1u);
f32 t443 = (f32)(s32)t442;
f32 t444 = __builtin_elementwise_fma(t429, t443, r24);
m652 = t444;
}
m655 = m652;
}
m659 = m655;
}
m664 = m659;
} else {
m664 = r24;
}
m670 = m664;
}
u64 v329 = self->mUnk08;
u32 v330 = At<u32>((void*)v329, 0x78);
f32 m676;
if (v330 == 0) {
m676 = 0.0f;
} else {
u32 t445 = (u32)(v330 - 0x1u);
u64 v331 = At<u64>((void*)v329, 0x80);
u64 t446 = (u64)((u64)(s64)(s32)t445 * (u64)(s64)(s32)0x1Cu);
u64 t447 = (u64)((u8*)v331) + t446;
f32 v332 = At<f32>((void*)t447, 0x0);
m676 = v332;
}
f32 v333 = self->mUnk18;
f32 t448 = m676 - v333;
f32 t449 = m670 - m646;
f32 v334 = G_71013BEE0C;
f32 t450 = t449 / t448;
f32 t451 = __builtin_fabsf(t450);
f32 m695;
if (t451 < v334) {
m695 = m646;
} else {
f32 t452 = t448 * t448;
f32 t453 = t450 * 0.5f;
f32 t454 = t452 * t453;
f32 t455 = __builtin_elementwise_fma(m646, t448, t454);
f32 m684;
if (!(t455 > m623)) {
f32 t456 = m623 - t455;
f32 t457 = t456 / m670;
f32 t458 = t448 + t457;
m684 = t458;
} else {
f32 t459 = t450 + t450;
f32 t460 = m646 * m646;
f32 t461 = __builtin_elementwise_fma(t459, m623, t460);
f32 m680;
if (!(t461 > 0.0f)) {
m680 = 0.0f;
} else {
u64 v335 = At<u64>(frame, 0x0);
u64 v336 = At<u64>(frame, 0x8);
f64 v337 = G_71013BF2E0;
v4f t462 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t461, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v335), vcreate_u64(v336))), 0);
v4f t463 = vcombine_f32(vget_low_f32(vmaxq_f32(t462, vreinterpretq_f32_f64(vsetq_lane_f64(v337, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t464 = vcombine_f32(vrsqrte_f32(vget_low_f32(t463)), vdup_n_f32(0));
v4f t465 = vcombine_f32(vmul_f32(vget_low_f32(t464), vget_low_f32(t464)), vdup_n_f32(0));
v4f t466 = vcombine_f32(vrsqrts_f32(vget_low_f32(t463), vget_low_f32(t465)), vdup_n_f32(0));
v4f t467 = vcombine_f32(vmul_f32(vget_low_f32(t464), vget_low_f32(t466)), vdup_n_f32(0));
v4f t468 = vcombine_f32(vmul_f32(vget_low_f32(t467), vget_low_f32(t467)), vdup_n_f32(0));
v4f t469 = vcombine_f32(vrsqrts_f32(vget_low_f32(t463), vget_low_f32(t468)), vdup_n_f32(0));
v4f t470 = vcombine_f32(vmul_f32(vget_low_f32(t467), vget_low_f32(t469)), vdup_n_f32(0));
f32 t471 = t461 * vgetq_lane_f32(t470, 0);
m680 = t471;
}
f32 t472 = m680 - m646;
f32 t473 = t472 / t450;
m684 = t473;
}
f32 t474 = m623 / m684;
m695 = t474;
}
m702 = m695;
}
m717 = m702;
}
m732 = m717;
}
f32 v338 = At<f32>((void*)v277, 0x48);
f32 v339 = At<f32>((void*)v277, 0x4C);
f32 v340 = At<f32>((void*)v277, 0x40);
f32 v341 = At<f32>((void*)v277, 0x44);
f64 v342 = At<f64>((void*)v277, 0x28);
f64 v343 = At<f64>((void*)v277, 0x30);
f64 v344 = At<f64>((void*)v277, 0x120);
f64 v345 = At<f64>((void*)v277, 0x128);
f32 t475 = v341 + v341;
f64 v346 = At<f64>((void*)v277, 0x38);
f32 t476 = v339 + v339;
f32 t477 = v338 + v338;
f64 v347 = At<f64>((void*)v277, 0x130);
f64 t478 = v342 - v344;
f64 t479 = v346 - v347;
f64 t480 = v343 - v345;
f32 t481 = v341 * t475;
f32 t482 = v340 * t475;
f32 t483 = (f32)t480;
f32 t484 = v338 * t477;
f32 t485 = v340 * t477;
f32 t486 = t475 * v338;
f32 t487 = t475 * v339;
f32 t488 = t477 * v339;
f32 t489 = v340 * t476;
f32 t490 = v339 * t476;
f32 t491 = (f32)t479;
f32 t492 = (f32)t478;
f32 t493 = 1.0f - t481;
f32 t494 = 1.0f - t484;
f32 t495 = t487 + t485;
f32 t496 = t487 - t485;
f32 t497 = t488 - t482;
f32 t498 = t482 + t488;
At<f32>(frame, 0x78) = t492;
At<f32>(frame, 0x7C) = t483;
At<f32>(frame, 0x80) = t491;
At<f32>(frame, 0x30) = t496;
At<f32>(frame, 0x34) = t498;
f32 t499 = t486 - t489;
f32 t500 = t486 + t489;
f32 t501 = t494 - t490;
f32 t502 = t493 - t490;
At<f32>(frame, 0x18) = t495;
At<f32>(frame, 0x1C) = t492;
At<f32>(frame, 0x28) = t497;
At<f32>(frame, 0x2C) = t483;
At<f32>(frame, 0x20) = t500;
At<f32>(frame, 0x24) = t502;
f32 t503 = t493 - t484;
At<f32>(frame, 0x10) = t501;
At<f32>(frame, 0x14) = t499;
At<f32>(frame, 0x38) = t503;
At<f32>(frame, 0x3C) = t491;
u64 r25 = Fn_Get41BAD0(a1, r19, (frame + 0x78), (frame + 0x50), (frame + 0x10), (frame + 0x84), m732);
u32 m741;
if ((((u32)r25 >> 0) & 1) == 0) {
m753 = a1;
goto tail46;
} else {
u64 v348 = At<u64>(frame, 0x84);
At<u64>(&ret, 0x0) = v348;
u32 v349 = At<u32>(frame, 0x8C);
m741 = v349;
goto tail51;
}
tail51:;
{
At<u32>(&ret, 0x8) = m741;
u32 v350 = (u32)ret.mUnk0C;
if (!(v350 != 0)) {
ret.mUnk0C = 0x1;
}
m790 = r25;
goto tail44;
}
}
}
}
}
}
tail46:;
{
ret.mUnk0C = 0x0;
m770 = m753;
goto tail45;
}
} else {
m770 = a1;
goto tail45;
}
tail45:;
{
u32 v351 = self->mUnk20;
new ((frame + 0x10)) Result(Fn_710020E140(m770, r0, (u64)v351, 0x0, 0.0f, -1.0f));
u32 v352 = (u32)At<u8>(frame, 0x34);
if (v352 == 0) {
goto tail55;
} else {
u64 v353 = At<u64>(frame, 0x10);
At<u64>(&ret, 0x0) = v353;
u32 v354 = At<u32>(frame, 0x18);
At<u32>(&ret, 0x8) = v354;
u32 v355 = (u32)ret.mUnk0C;
if (!(v355 != 0)) {
ret.mUnk0C = 0x1;
}
m790 = 0x0;
goto tail44;
}
tail55:;
{
ret.mUnk0C = (u8)v352;
}
}
m823 = 0x0;
m811 = 0.0f;
m812 = 0.0f;
m815 = 0.0f;
m816 = 0.0f;
goto tail57;
}
tail44:;
{
u64 v356 = self->mUnk08;
f32 v357 = G_71013BEE0C;
f32 v358 = At<f32>((void*)v356, 0x168);
f32 v359 = At<f32>((void*)v356, 0x16C);
f32 t504 = __builtin_fabsf(v358);
f32 m800;
f32 m801;
f32 m803;
f32 m804;
if (!(t504 < v357)) {
goto tail58;
}
{
f32 t505 = __builtin_fabsf(v359);
if (!(t505 < v357)) {
goto tail58;
}
f32 v360 = At<f32>((void*)v356, 0x170);
f32 t506 = __builtin_fabsf(v360);
if (!(t506 < v357)) {
goto tail58;
}
m800 = v358;
m801 = v359;
m803 = v357;
m804 = t506;
goto tail60;
}
tail58:;
{
u64 v361 = At<u64>((void*)r0, 0x38);
f32 v362 = At<f32>((void*)v361, 0x0);
f32 v363 = At<f32>((void*)v361, 0x4);
f32 v364 = At<f32>((void*)v361, 0x10);
f32 v365 = At<f32>((void*)v361, 0x14);
f32 t507 = v359 * v363;
f32 v366 = At<f32>((void*)v361, 0x20);
f32 v367 = At<f32>((void*)v361, 0x24);
f32 t508 = v359 * v365;
f32 t509 = __builtin_elementwise_fma(v362, v358, t507);
f32 t510 = __builtin_elementwise_fma(v364, v358, t508);
f32 v368 = At<f32>((void*)v356, 0x170);
u32 v369 = (u32)ret.mUnk0C;
f32 t511 = v359 * v367;
f32 v370 = At<f32>((void*)v361, 0x8);
f32 v371 = At<f32>((void*)v361, 0x18);
f32 t512 = __builtin_elementwise_fma(v366, v358, t511);
f32 v372 = At<f32>((void*)v361, 0x28);
f32 t513 = __builtin_elementwise_fma(v370, v368, t509);
f32 t514 = __builtin_elementwise_fma(v371, v368, t510);
f32 t515 = __builtin_elementwise_fma(v372, v368, t512);
f32 v373 = At<f32>(&ret, 0x0);
f32 v374 = At<f32>(&ret, 0x4);
f32 v375 = At<f32>(&ret, 0x8);
f32 t516 = t513 + v373;
f32 t517 = t514 + v374;
f32 t518 = t515 + v375;
At<f32>(&ret, 0x0) = t516;
At<f32>(&ret, 0x4) = t517;
At<f32>(&ret, 0x8) = t518;
if (!(v369 != 0)) {
ret.mUnk0C = 0x1;
}
m800 = t518;
m801 = t517;
m803 = t516;
m804 = v373;
}
tail60:;
m823 = m790;
m811 = m800;
m812 = m801;
m815 = m803;
m816 = m804;
}
tail57:;
m844 = m823;
m832 = m811;
m833 = m812;
m836 = m815;
m837 = m816;
}
tail43:;
m865 = m844;
m853 = m832;
m854 = m833;
m857 = m836;
m858 = m837;
}
return ret;
}
