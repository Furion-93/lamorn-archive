// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_710022CE58; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
// Stack arguments: the original passes 3 to Fn_71001A15E4; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013D4240[] __asm__("g_71013D4240");
Pair2 Fn_710019FB2C(u64, u64, void*, void*, void*, u64, u32, f32) __asm__("Fn_710019FB2C");
u64 Fn_71001A15E4(u64, void*, u64, u64, u64, void*, void*, u64, f32, u64, u64, u64) __asm__("Fn_71001A15E4");
Floats3f Fn_71001B9480(u64, u64, u64, u64, u64, u64) __asm__("Fn_71001B9480");
Result Fn_710022CE58(u64, void*, void*, u64, u64, void*, void*, u64, f32, f32, f32, f32, u64) __asm__("Fn_710022CE58");
bool Fn_71002B8AC0(u64, void*) __asm__("Fn_71002B8AC0");
u64 Fn_71002B9910(u64, void*, u64, u64, u64, void*, void*, u64, u64, u64, u32, f32) __asm__("Fn_71002B9910");
u64 Fn_71002B99B0(void*, u64, u64, u64, u64, u64) __asm__("Fn_71002B99B0");
Floats3f Fn_Mtx34MulPoint(u64, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
f32 Fn_ParamSize2A1930(u64, u64, u64) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
Floats3f Fn_RotateVector(u64, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Floats3f Fn_SafeNormalized(void*, u64, u64, u64, u64, u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj2B7C04 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x10];
u64 mUnk20;  // 0x20
u32 mUnk28;  // 0x28
};

u64 Get2B7C04(Obj2B7C04* self, u64 a1, u8* a2, u8* a3);
v4f rv0; f32 rs1;

// 0x71002B7C04
u64 Get2B7C04(Obj2B7C04* self, u64 a1, u8* a2, u8* a3) {
alignas(16) u8 loc0[0x1C];
alignas(4) u8 loc1C[0x104];
u64 v0 = self->mUnk08;
u64 m405;
if ((u64)a3 != 0) {
goto tail0;
}
{
u32 v1 = At<u32>((void*)v0, 0x48);
if (v1 != 0x3u) {
goto tail1;
} else {
goto tail0;
}
tail1:;
{
}
m405 = 0x0;
goto tail3;
}
tail0:;
{
u32 v2 = (u32)At<u8>((void*)v0, 0x53);
u64 m84;
void* m82;
void* m83;
u64 m401;
if (v2 == 0) {
m84 = v0;
m82 = a2;
m83 = a3;
goto tail4;
}
{
u64 v3 = At<u64>(a2, 0x0);
u64 v4 = At<u64>((void*)v3, 0x18);
u64 r0 = ((u64 (*)(void*))v4)(a2);
u64 v5 = self->mUnk08;
f32 v6 = At<f32>((void*)r0, 0xC);
f32 v7 = At<f32>((void*)r0, 0x1C);
f32 v8 = At<f32>((void*)r0, 0x2C);
u32 v9 = At<u32>((void*)v5, 0x48);
f32 m63;
f32 m66;
u64 m71;
f32 m64;
void* m70;
if (v9 != 0x3u) {
u32 v10 = (u32)At<u8>(a3, 0x40);
u64 m0;
if (v10 != 0) {
m0 = (u64)((u64)a3 + 0x10);
} else {
u64 v11 = At<u64>(a3, 0x8);
u64 v12 = At<u64>((void*)v11, 0x38);
m0 = v12;
}
f32 v13 = At<f32>((void*)m0, 0xC);
f32 t0 = v13 - v6;
f32 v14 = At<f32>((void*)m0, 0x1C);
f32 v15 = At<f32>((void*)m0, 0x2C);
f32 t1 = v14 - v7;
f32 t2 = v15 - v8;
u32 t3 = __builtin_bit_cast(u32, t0);
u32 t4 = (u32)(0x7F800000u & ~ t3);
u32 t5 = __builtin_bit_cast(u32, t1);
u32 t6 = (u32)(0x7F800000u & ~ t5);
u32 t7 = __builtin_bit_cast(u32, t2);
u32 t8 = (u32)(0x7F800000u & ~ t7);
if (((t4 != 0x0u) ? t6 != 0x0u : 0) ? t8 == 0x0u : 1) {
m84 = v5;
m82 = a2;
m83 = a3;
goto tail4;
} else {
f32 t9 = t1 * t1;
f32 t10 = __builtin_elementwise_fma(t0, t0, t9);
f32 v16 = G_71013BE960;
f32 t11 = __builtin_elementwise_fma(t2, t2, t10);
if (!(t11 >= v16)) {
m84 = v5;
m82 = a2;
m83 = a3;
goto tail4;
} else {
f32 t12 = t0 * t0;
f32 t13 = __builtin_elementwise_fma(t1, t1, t12);
f32 t14 = __builtin_elementwise_fma(t2, t2, t13);
v4f m1;
f32 m2;
if (!(t14 > 0.0f)) {
m1 = vsetq_lane_f32(v16, vdupq_n_f32(0), 0);
m2 = 0.0f;
} else {
v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v17 = G_71013BF2E0;
v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t18 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t17)), vdup_n_f32(0));
v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t19)), vdup_n_f32(0));
v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
v4f t23 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t22)), vdup_n_f32(0));
v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t23)), vdup_n_f32(0));
f32 t25 = t14 * vgetq_lane_f32(t24, 0);
m1 = t24;
m2 = t25;
}
u64 v18 = At<u64>(a3, 0x8);
f32 r1 = Fn_ParamSize2A1930(a1, v18, 0x0);
f32 t26 = m2 - r1;
u64 v19 = self->mUnk08;
if (!(t26 > 0.0f)) {
m84 = v19;
m82 = a2;
m83 = a3;
goto tail4;
} else {
u32 v20 = (u32)At<u8>((void*)v19, 0x52);
f32 t27 = 1.0f / m2;
f32 t28 = t0 * t27;
f32 t29 = t1 * t27;
f32 t30 = t2 * t27;
f32 m6;
if (v20 == 0) {
f32 v21 = At<f32>((void*)v19, 0x44);
m6 = v21;
} else {
m6 = t26;
}
f32 t31 = t28 * m6;
f32 t32 = t29 * m6;
f32 t33 = t30 * m6;
m63 = t33;
m66 = t32;
m71 = v19;
m64 = t31;
m70 = a3;
goto tail5;
}
}
}
} else {
u32 v22 = (u32)At<u8>((void*)v5, 0x52);
f32 m47;
void* m50;
if (v22 != 0) {
f32 m40;
void* m43;
if ((u64)(u64)a3 == 0) {
m40 = 0.0f;
m43 = a3;
} else {
u32 v23 = (u32)At<u8>(a3, 0x40);
u64 m7;
if (v23 != 0) {
m7 = (u64)((u64)a3 + 0x10);
} else {
u64 v24 = At<u64>(a3, 0x8);
u64 v25 = At<u64>((void*)v24, 0x38);
m7 = v25;
}
f32 v26 = At<f32>((void*)m7, 0xC);
f32 t34 = v26 - v6;
u32 t35 = __builtin_bit_cast(u32, t34);
f32 m33;
if ((u32)(0x7F800000u & (u32)~t35) == 0) {
m33 = 0.0f;
} else {
f32 v27 = At<f32>((void*)m7, 0x1C);
f32 t36 = v27 - v7;
u32 t37 = __builtin_bit_cast(u32, t36);
f32 m27;
if ((u32)(0x7F800000u & (u32)~t37) == 0) {
m27 = 0.0f;
} else {
f32 v28 = At<f32>((void*)m7, 0x2C);
f32 t38 = v28 - v8;
u32 t39 = __builtin_bit_cast(u32, t38);
f32 m21;
if ((u32)(0x7F800000u & (u32)~t39) == 0) {
m21 = 0.0f;
} else {
f32 t40 = t36 * t36;
f32 t41 = __builtin_elementwise_fma(t34, t34, t40);
f32 v29 = G_71013BE960;
f32 t42 = __builtin_elementwise_fma(t38, t38, t41);
f32 m15;
if (!(t42 >= v29)) {
m15 = 0.0f;
} else {
f32 t43 = t34 * t34;
f32 t44 = __builtin_elementwise_fma(t36, t36, t43);
f32 t45 = __builtin_elementwise_fma(t38, t38, t44);
f32 m9;
if (!(t45 > 0.0f)) {
m9 = 0.0f;
} else {
v4f t46 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v30 = G_71013BF2E0;
v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t46, 0);
v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t49 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t48)), vdup_n_f32(0));
v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t49)), vdup_n_f32(0));
v4f t51 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t50)), vdup_n_f32(0));
v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t51)), vdup_n_f32(0));
v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
v4f t54 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t53)), vdup_n_f32(0));
v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t54)), vdup_n_f32(0));
f32 t56 = t45 * vgetq_lane_f32(t55, 0);
m9 = t56;
}
m15 = m9;
}
m21 = m15;
}
m27 = m21;
}
m33 = m27;
}
m40 = m33;
m43 = a3;
}
m47 = m40;
m50 = m43;
} else {
f32 v31 = At<f32>((void*)v5, 0x44);
m47 = v31;
m50 = a3;
}
f32 t57 = __builtin_fabsf(m47);
f32 v32 = G_71013BEEAC;
if (t57 < v32) {
m84 = v5;
m82 = a2;
m83 = m50;
goto tail4;
} else {
u64 v33 = At<u64>(a2, 0x0);
u64 v34 = At<u64>((void*)v33, 0x18);
u64 r2 = ((u64 (*)(void*, f32, f32, f32, f32, f32))v34)(a2, t57, v32, JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 v35 = self->mUnk08;
u32 v36 = At<u32>((void*)v35, 0x18);
f32 m57;
v4f m58;
f32 m59;
if ((u32)(0x7F800000u & (u32)~v36) == 0) {
goto tail10;
}
{
u32 v37 = At<u32>((void*)v35, 0x1C);
if ((u32)(0x7F800000u & (u32)~v37) == 0) {
goto tail10;
}
u32 v38 = At<u32>((void*)v35, 0x20);
if ((u32)(0x7F800000u & (u32)~v38) == 0) {
goto tail10;
}
f32 t58 = __builtin_bit_cast(f32, v36);
f32 t59 = __builtin_bit_cast(f32, v37);
f32 t60 = t59 * t59;
f32 t61 = __builtin_bit_cast(f32, v38);
f32 t62 = __builtin_elementwise_fma(t58, t58, t60);
f32 v39 = G_71013BE960;
f32 t63 = __builtin_elementwise_fma(t61, t61, t62);
f32 m52;
v4f m53;
f32 m54;
if (!(t63 >= v39)) {
m52 = 0.0f;
m53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m54 = 0.0f;
} else {
f64 v40 = At<f64>((void*)v35, 0x18);
v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t65 = __builtin_bit_cast(f64, (u64)v38);
v4f t66 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0))), 1));
v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t68 = vcombine_f32(vget_low_f32(vaddq_f32(t67, t64)), vdup_n_f32(0));
v4f t69 = vcombine_f32(vpadd_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
v4f t70 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t69)), vdup_n_f32(0));
v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t70, t70)), vdup_n_f32(0));
v4f t72 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t69, t71)), vdup_n_f32(0));
v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t70, t72)), vdup_n_f32(0));
v4f t74 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t73)), vdup_n_f32(0));
v4f t75 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t69, t74)), vdup_n_f32(0));
v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t75)), vdup_n_f32(0));
v4f t77 = vmulxq_laneq_f32(t66, t76, 0);
f32 t78 = vgetq_lane_f32(t77, 2);
f32 t79 = vgetq_lane_f32(t77, 1);
m52 = t79;
m53 = t77;
m54 = t78;
}
m57 = m52;
m58 = m53;
m59 = m54;
goto tail12;
}
tail10:;
{
m57 = 0.0f;
m58 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m59 = 0.0f;
}
tail12:;
f32 v41 = At<f32>((void*)r2, 0x0);
f32 v42 = At<f32>((void*)r2, 0x4);
f32 t80 = m57 * v42;
f32 v43 = At<f32>((void*)r2, 0x8);
f32 t81 = __builtin_elementwise_fma(v41, vgetq_lane_f32(m58, 0), t80);
f32 t82 = __builtin_elementwise_fma(v43, m59, t81);
f32 v44 = At<f32>((void*)r2, 0x10);
f32 v45 = At<f32>((void*)r2, 0x14);
f32 t83 = m57 * v45;
f32 v46 = At<f32>((void*)r2, 0x18);
f32 t84 = __builtin_elementwise_fma(v44, vgetq_lane_f32(m58, 0), t83);
f32 t85 = __builtin_elementwise_fma(v46, m59, t84);
f32 v47 = At<f32>((void*)r2, 0x20);
f32 v48 = At<f32>((void*)r2, 0x24);
f32 t86 = m57 * v48;
f32 t87 = __builtin_elementwise_fma(v47, vgetq_lane_f32(m58, 0), t86);
f32 v49 = At<f32>((void*)r2, 0x28);
f32 t88 = __builtin_elementwise_fma(v49, m59, t87);
f32 t89 = m47 * t82;
f32 t90 = m47 * t85;
f32 t91 = m47 * t88;
m63 = t91;
m66 = t90;
m71 = v35;
m64 = t89;
m70 = m50;
goto tail5;
}
}
tail5:;
{
f32 t92 = v8 + m63;
f32 t93 = v7 + m66;
f32 v50 = At<f32>((void*)m71, 0x4C);
f32 t94 = v6 + m64;
u32 v51 = (u32)At<u8>((void*)m71, 0x54);
At<u64>(loc1C, 0x64) = 0x0;
At<u32>(loc1C, 0x6C) = 0x0;
At<f32>(loc1C, 0x40) = v6;
At<f32>(loc1C, 0x44) = v7;
At<u8>(loc1C, 0x5C) = (u8)v51;
At<f32>(loc1C, 0x48) = v8;
At<f32>(loc1C, 0x4C) = t94;
At<f32>(loc1C, 0x50) = t93;
At<f32>(loc1C, 0x54) = t92;
At<f32>(loc1C, 0x58) = v50;
u32 v52 = At<u32>((void*)m71, 0x24);
At<u32>(loc1C, 0x6C) = v52;
u64 v53 = At<u64>(a2, 0x0);
u64 v54 = At<u64>((void*)v53, 0x10);
u64 r3 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32))v54)(a2, t92, t94, t93, v50, JUNK_S(4), JUNK_S(5), JUNK_S(6));
u32 v55 = At<u32>((void*)r3, 0x18);
At<u32>(loc1C, 0x24) = 0x1;
At<u32>(loc1C, 0x28) = v55;
u64 v56 = self->mUnk20;
At<u64>(loc1C, 0x64) = v56;
if (!((u64)(u64)m70 == 0)) {
u64 v57 = self->mUnk08;
u32 v58 = At<u32>((void*)v57, 0x48);
if (v58 != 0x3u) {
u64 v59 = At<u64>((void*)m70, 0x8);
At<u32>(loc1C, 0x24) = 0x2;
u32 v60 = At<u32>((void*)v59, 0x18);
At<u32>(loc1C, 0x2C) = v60;
}
}
bool r4 = Fn_71002B8AC0(a1, (loc1C + 0x24));
if (!r4) {
u64 v61 = self->mUnk08;
m84 = v61;
m82 = a2;
m83 = m70;
goto tail4;
} else {
goto tail14;
}
tail14:;
{
}
}
m401 = 0x0;
goto tail16;
}
tail4:;
{
u32 v62 = (u32)At<u8>((void*)m84, 0x50);
u64 m397;
if (!(v62 != 0)) {
goto tail17;
}
{
u64 v63 = At<u64>((void*)m82, 0x0);
u64 v64 = At<u64>((void*)v63, 0x30);
bool r5 = ((bool (*)(void*, f32, f32, f32, f32, f32))v64)(m82, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if (!r5) {
goto tail17;
}
u64 v65 = At<u64>((void*)m82, 0x0);
u64 v66 = At<u64>((void*)v65, 0x38);
Pair2 p6 = ((Pair2 (*)(void*, u64))v66)(m82, a1);
u64 r6 = p6.x;
u64 y6 = p6.y;
u64 m390;
if (r6 == 0) {
m390 = r6;
} else {
u32 v67 = (u32)At<u8>((void*)m83, 0x40);
u64 m85;
if (v67 != 0) {
m85 = (u64)((u64)m83 + 0x10);
} else {
u64 v68 = At<u64>((void*)m83, 0x8);
u64 v69 = At<u64>((void*)v68, 0x38);
m85 = v69;
}
f32 v70 = At<f32>((void*)m85, 0xC);
f32 v71 = At<f32>((void*)m85, 0x1C);
At<f32>(loc1C, 0x18) = v70;
At<f32>(loc1C, 0x1C) = v71;
f32 v72 = At<f32>((void*)m85, 0x2C);
u64 v73 = self->mUnk08;
u32 v74 = At<u32>((void*)v73, 0x48);
At<f32>(loc1C, 0x20) = v72;
u64 m304;
u64 m384;
if (v74 == 0x3u) {
m304 = y6;
goto tail18;
}
{
u32 v75 = At<u32>((void*)r6, 0x10);
At<u32>(loc1C, 0xC) = 0x0;
u64 m99;
f32 m97;
f32 m95;
f32 m96;
u64 m294;
if ((u32)(v75 + 0x1u) == 0) {
m99 = y6;
m97 = v70;
m95 = v71;
m96 = v72;
goto tail19;
}
{
u64 v76 = At<u64>((void*)r6, 0x0);
u64 v77 = (u64)(s32)At<u32>((void*)v76, 0x0);
u64 m86;
u32 m88;
u64 m87;
u64 m92;
if ((u32)v77 == 0) {
m86 = r6;
m88 = v75;
m87 = y6;
goto tail20;
} else {
u32 v78 = self->mUnk28;
u64 t95 = (u64)(v77 << 3);
u64 v79 = At<u64>((void*)v76, 0x8);
u64 l0 = v79;
u64 l1 = t95;
for (;;) {
u64 v80 = At<u64>((void*)l0, 0x0);
u64 t96 = (u64)((u8*)v80) + 0x23624ull;
u32 v81 = At<u32>((void*)t96, 0x0);
if (v81 == v75) {
Pair2 p7 = Fn_710019FB2C(r6, v80, (loc1C + 0x18), (loc1C + 0xC), (u8*)r6 + 0xBF0, (u64)v78, 0x0, 0.0f);
u64 r7 = p7.x;
u64 y7 = p7.y;
if ((u32)r7 != 0) {
u32 v82 = At<u32>((void*)r6, 0x10);
if ((u32)(v82 + 0x1u) == 0) {
m99 = y7;
m97 = v70;
m95 = v71;
m96 = v72;
goto tail19;
} else {
m86 = r7;
m88 = v82;
m87 = y7;
goto tail20;
}
} else {
f32 v83 = At<f32>(loc1C, 0xC);
f32 t97 = v71 - v83;
At<f32>(loc1C, 0x1C) = t97;
m99 = y7;
m97 = v70;
m95 = t97;
m96 = v72;
goto tail19;
}
} else {
u64 t98 = (u64)(l1 - 0x8ull);
if (l1 != 0x8ull) {
u64 nl0 = (u64)((u64)l0 + 0x8);
u64 nl1 = t98;
l0 = nl0;
l1 = nl1;
continue;
} else {
if ((u32)(v75 + 0x1u) == 0) {
m99 = v80;
m97 = v70;
m95 = v71;
m96 = v72;
goto tail19;
} else {
m86 = r6;
m88 = v75;
m87 = v80;
goto tail20;
}
}
}
}
}
tail20:;
{
u64 v84 = At<u64>((void*)r6, 0x0);
u64 v85 = (u64)(s32)At<u32>((void*)v84, 0x0);
if ((u32)v85 == 0) {
m99 = m87;
m97 = v70;
m95 = v71;
m96 = v72;
goto tail19;
}
u64 v86 = At<u64>((void*)v84, 0x8);
u64 t99 = (u64)(v85 << 3);
u64 m89;
u64 l2 = m86;
u64 l3 = t99;
u64 l4 = v86;
for (;;) {
u64 v87 = At<u64>((void*)l4, 0x0);
u64 t100 = (u64)(v87 + 0x235F0ull);
u32 v88 = At<u32>((void*)t100, 0x34);
if (v88 == m88) {
f32 v89 = At<f32>((void*)t100, 0x8);
f32 v90 = At<f32>((void*)t100, 0xC);
f32 v91 = At<f32>((void*)t100, 0x18);
f32 v92 = At<f32>((void*)t100, 0x1C);
f32 v93 = At<f32>((void*)t100, 0x0);
f32 v94 = At<f32>((void*)t100, 0x4);
f32 v95 = At<f32>((void*)t100, 0x10);
f32 v96 = At<f32>((void*)t100, 0x14);
f32 t101 = v70 - v90;
f32 t102 = v71 - v92;
u64 v97 = self->mUnk08;
f32 t103 = t102 * v95;
f32 t104 = __builtin_elementwise_fma(v93, t101, t103);
f32 t105 = t102 * v96;
f32 t106 = __builtin_elementwise_fma(v94, t101, t105);
f32 t107 = t102 * v91;
f32 t108 = __builtin_elementwise_fma(v89, t101, t107);
u32 v98 = self->mUnk28;
f32 v99 = At<f32>((void*)t100, 0x28);
f32 v100 = At<f32>((void*)t100, 0x2C);
u32 v101 = At<u32>((void*)r6, 0xBE4);
f32 v102 = At<f32>((void*)t100, 0x20);
f32 v103 = At<f32>((void*)t100, 0x24);
u32 v104 = (u32)At<u8>((void*)r6, 0xD13);
f32 t109 = v72 - v100;
f32 v105 = At<f32>((void*)v97, 0x38);
u32 v106 = At<u32>((void*)r6, 0xC08);
At<u32>(loc0, 0x10) = 0x0;
At<u32>(loc0, 0x8) = 0x0;
At<u32>(loc0, 0x0) = 0x1;
f32 t110 = __builtin_elementwise_fma(v102, t109, t104);
f32 t111 = __builtin_elementwise_fma(v103, t109, t106);
At<f32>(loc1C, 0x24) = t110;
At<f32>(loc1C, 0x28) = t111;
f32 t112 = __builtin_elementwise_fma(v99, t109, t108);
At<f32>(loc1C, 0x2C) = t112;
u64 r8 = Fn_71001A15E4(v87, (loc1C + 0x24), (u64)v98, (u64)v101, (u64)v104, (u8*)r6 + 0xBF0, (u8*)r6 + 0xBF4, (u64)v106, v105, (u64)At<u32>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
if (r8 == 0) {
m89 = r8;
break;
} else {
u64 v107 = At<u64>((void*)r8, 0x150);
Floats3f r9 = Fn_Mtx34MulPoint(t100, (u8*)v107 + 0x4);
u64 xj9_1 = JUNK_X(1);
At<f32>(loc1C, 0x18) = r9.f0;
At<f32>(loc1C, 0x1C) = r9.f1;
At<f32>(loc1C, 0x20) = r9.f2;
m99 = xj9_1;
m97 = r9.f0;
m95 = r9.f1;
m96 = r9.f2;
goto tail19;
}
} else {
u64 t113 = (u64)(l3 - 0x8ull);
if (l3 != 0x8ull) {
u64 nl2 = v87;
u64 nl3 = t113;
u64 nl4 = (u64)((u64)l4 + 0x8);
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
m99 = m87;
m97 = v70;
m95 = v71;
m96 = v72;
goto tail19;
}
}
}
m92 = m89;
}
m294 = m92;
goto tail26;
}
tail19:;
{
u64 v108 = self->mUnk08;
u32 v109 = At<u32>((void*)v108, 0x48);
u32 t114 = (u32)(v109 - 0x2u);
f32 m250;
f32 m248;
f32 m251;
f32 m249;
u64 m253;
u64 m285;
u64 m242;
if (v109 >= 0x2u) {
u32 m186;
if (t114 > 0x4u) {
goto tail28;
}
{
u32 m169;
switch (t114) {
case 0:
{
u64 v110 = At<u64>(loc1C, 0x18);
At<u64>(loc1C, 0xC) = v110;
u32 v111 = At<u32>(loc1C, 0x20);
At<u32>(loc1C, 0x14) = v111;
u64 v112 = At<u64>((void*)m82, 0x0);
u64 v113 = At<u64>((void*)v112, 0x18);
Pair2 p10 = ((Pair2 (*)(void*, u64, u64, u64, u64, u64, f32))v113)(m82, m99, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_S(0));
u64 r10 = p10.x;
u64 y10 = p10.y;
f32 v114 = At<f32>((void*)r10, 0xC);
f32 v115 = At<f32>(loc1C, 0xC);
f32 v116 = At<f32>(loc1C, 0x10);
f32 t115 = v114 - v115;
f32 v117 = At<f32>((void*)r10, 0x1C);
f32 v118 = At<f32>((void*)r10, 0x2C);
f32 t116 = v117 - v116;
f32 v119 = At<f32>(loc1C, 0x14);
f32 t117 = v118 - v119;
m250 = t116;
m248 = t115;
m251 = t115;
m249 = t117;
m253 = y10;
goto tail27;
}
case 1:
{
m304 = m99;
goto tail18;
}
case 2:
{
u64 v120 = At<u64>(loc1C, 0x18);
At<u64>(loc1C, 0xC) = v120;
u32 v121 = At<u32>(loc1C, 0x20);
At<u32>(loc1C, 0x14) = v121;
u32 v122 = (u32)At<u8>((void*)m83, 0x40);
u64 m100;
if (v122 != 0) {
m100 = (u64)((u64)m83 + 0x10);
} else {
u64 v123 = At<u64>((void*)m83, 0x8);
u64 v124 = At<u64>((void*)v123, 0x38);
m100 = v124;
}
Floats3f r11 = Fn_SafeNormalized((u8*)v108 + 0x18, m99, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5));
At<f32>(loc1C, 0x24) = r11.f0;
At<f32>(loc1C, 0x28) = r11.f1;
At<f32>(loc1C, 0x2C) = r11.f2;
Floats3f r12 = Fn_RotateVector(m100, (loc1C + 0x24));
f32 v125 = At<f32>((void*)v108, 0x44);
f32 t118 = v125 * r12.f0;
f32 t119 = v125 * r12.f1;
f32 t120 = v125 * r12.f2;
f32 v126 = At<f32>(loc1C, 0xC);
f32 v127 = At<f32>(loc1C, 0x10);
f32 t121 = t119 + v127;
f32 v128 = At<f32>(loc1C, 0x14);
f32 t122 = v126 + t118;
f32 t123 = t120 + v128;
f32 t124 = t122 - v126;
f32 t125 = t121 - v127;
f32 t126 = t123 - v128;
v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t125, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 1);
f32 t128 = __builtin_fabsf(v125);
f32 v129 = G_71013BEEAC;
if (t128 < v129) {
rv0 = t127; rs1 = t126; goto tail17v;
}
u32 t129 = __builtin_bit_cast(u32, vgetq_lane_f32(t127, 0));
v4f m110;
f32 m111;
f32 m112;
if ((u32)(0x7F800000u & (u32)~t129) == 0) {
goto tail29;
}
{
f32 t130 = vgetq_lane_f32(t127, 1);
u32 t131 = __builtin_bit_cast(u32, t130);
if ((u32)(0x7F800000u & (u32)~t131) == 0) {
goto tail29;
}
u32 t132 = __builtin_bit_cast(u32, t126);
if ((u32)(0x7F800000u & (u32)~t132) == 0) {
goto tail29;
}
f32 t133 = t130 * t130;
f32 t134 = __builtin_elementwise_fma(vgetq_lane_f32(t127, 0), vgetq_lane_f32(t127, 0), t133);
f32 t135 = __builtin_elementwise_fma(t126, t126, t134);
f32 v130 = G_71013BE960;
v4f m103;
f32 m104;
f32 m105;
if (!(t135 >= v130)) {
m103 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m104 = 0.0f;
m105 = 0.0f;
} else {
f64 t136 = __builtin_bit_cast(f64, (u64)t132);
v4f t137 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t127)), vdup_n_f32(0));
v4f t138 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t127), 1));
v4f t139 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t140 = vcombine_f32(vget_low_f32(vaddq_f32(t139, t137)), vdup_n_f32(0));
v4f t141 = vcombine_f32(vpadd_f32(vget_low_f32(t140), vget_low_f32(t140)), vdup_n_f32(0));
v4f t142 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t141)), vdup_n_f32(0));
v4f t143 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t142)), vdup_n_f32(0));
v4f t144 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t141, t143)), vdup_n_f32(0));
v4f t145 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t144)), vdup_n_f32(0));
v4f t146 = vcombine_f32(vget_low_f32(vmulq_f32(t145, t145)), vdup_n_f32(0));
v4f t147 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t141, t146)), vdup_n_f32(0));
v4f t148 = vcombine_f32(vget_low_f32(vmulq_f32(t145, t147)), vdup_n_f32(0));
v4f t149 = vmulxq_laneq_f32(t138, t148, 0);
f32 t150 = vgetq_lane_f32(t149, 2);
f32 t151 = vgetq_lane_f32(t149, 1);
m103 = t149;
m104 = t151;
m105 = t150;
}
m110 = m103;
m111 = m104;
m112 = m105;
goto tail31;
}
tail29:;
{
m110 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m111 = 0.0f;
m112 = 0.0f;
}
tail31:;
f32 v131 = At<f32>((void*)v108, 0x38);
At<f32>(loc1C, 0x0) = vgetq_lane_f32(m110, 0);
At<f32>(loc1C, 0x4) = m111;
At<f32>(loc1C, 0x8) = m112;
f32 v132 = At<f32>((void*)v108, 0x40);
f32 v133 = At<f32>((void*)r6, 0xBA8);
u32 v134 = self->mUnk28;
u32 v135 = At<u32>((void*)r6, 0xBE4);
u32 v136 = (u32)At<u8>((void*)v108, 0x51);
u64 m115;
if (v136 != 0) {
u64 r13 = Fn_71002B99B0((u8*)v108 + 0x12, 0x0, 0x0, 0x0, 0x0, 0x0);
m115 = r13;
} else {
u32 v137 = (u32)At<u8>((void*)r6, 0xBF0);
m115 = (u64)v137;
}
u32 v138 = At<u32>((void*)r6, 0xC08);
At<u8>(loc1C, 0x80) = (u8)(u32)m115;
At<u32>(loc0, 0x0) = 0xFFFFFFFF;
new ((loc1C + 0x24)) Result(Fn_710022CE58(r6, (loc1C + 0xC), (loc1C + 0x0), (u64)v134, (u64)v135, (loc1C + 0x80), (u8*)r6 + 0xBF4, (u64)v138, v125, v131, v132, v133, (u64)At<u32>(loc0, 0x0)));
u32 v139 = (u32)At<u8>(loc1C, 0x40);
if (v139 == 0) {
goto tail28;
}
u32 v140 = (u32)At<u8>(loc1C, 0x3C);
if (v140 == 0) {
goto tail17;
}
f32 v141 = At<f32>(loc1C, 0x24);
f32 v142 = At<f32>(loc1C, 0x2C);
f32 v143 = At<f32>(loc1C, 0x14);
f32 t152 = v142 - v143;
f32 v144 = At<f32>(loc1C, 0x8);
f32 v145 = At<f32>(loc1C, 0xC);
f32 v146 = At<f32>(loc1C, 0x0);
f32 t153 = v141 - v145;
u64 v147 = self->mUnk08;
f32 t154 = v144 * t152;
f32 t155 = __builtin_elementwise_fma(v146, t153, t154);
f32 v148 = At<f32>((void*)v147, 0x3C);
f32 t156 = __builtin_fabsf(t155 - v125);
u32 t157 = (u32)((t156 <= v148) ? 1 : 0);
m169 = t157;
}
break;
case 3:
{
u64 v149 = At<u64>((void*)m82, 0x0);
u64 v150 = At<u64>((void*)v149, 0x18);
u64 r15 = ((u64 (*)(void*, u64, u64, u64, u64, u64, f32))v150)(m82, m99, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_S(0));
u64 v151 = At<u64>((void*)m82, 0x0);
f32 v152 = At<f32>((void*)r15, 0xC);
f32 v153 = At<f32>((void*)r15, 0x1C);
At<f32>(loc1C, 0xC) = v152;
At<f32>(loc1C, 0x10) = v153;
f32 v154 = At<f32>((void*)r15, 0x2C);
u64 v155 = At<u64>((void*)v151, 0x10);
At<f32>(loc1C, 0x14) = v154;
u64 r16 = ((u64 (*)(void*))v155)(m82);
Floats3f r17 = Fn_71001B9480(a1, r16, 0x0, 0x0, 0x0, 0x0);
At<f32>(loc1C, 0x24) = r17.f0;
At<f32>(loc1C, 0x28) = r17.f1;
At<f32>(loc1C, 0x2C) = r17.f2;
f32 m117;
f32 m118;
f32 m119;
if (!(r17.f0 == 0.0f)) {
goto tail32;
}
{
if (!(r17.f1 == 0.0f)) {
goto tail32;
}
if (!(r17.f2 == 0.0f)) {
goto tail32;
}
u64 v156 = At<u64>((void*)m82, 0x0);
u64 v157 = At<u64>((void*)v156, 0x18);
u64 r18 = ((u64 (*)(void*))v157)(m82);
f32 v158 = At<f32>((void*)r18, 0x8);
f32 v159 = At<f32>((void*)r18, 0x18);
f32 v160 = At<f32>((void*)r18, 0x28);
m117 = v158;
m118 = v159;
m119 = v160;
goto tail34;
}
tail32:;
{
Floats3f r19 = Fn_Normalized((loc1C + 0x24));
m117 = r19.f0;
m118 = r19.f1;
m119 = r19.f2;
}
tail34:;
u64 v161 = self->mUnk08;
f32 v162 = At<f32>((void*)v161, 0x44);
f32 t158 = m117 * v162;
f32 t159 = m118 * v162;
f32 t160 = m119 * v162;
f32 t161 = v152 + t158;
f32 t162 = v153 + t159;
f32 t163 = v154 + t160;
f32 t164 = t161 - v152;
f32 t165 = t162 - v153;
f32 t166 = t163 - v154;
v4f t167 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t165, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t164, vdupq_n_f32(0), 0), 1);
f32 t168 = __builtin_fabsf(v162);
f32 v163 = G_71013BEEAC;
if (t168 < v163) {
rv0 = t167; rs1 = t166; goto tail17v;
}
u32 t169 = __builtin_bit_cast(u32, vgetq_lane_f32(t167, 0));
v4f m131;
f32 m132;
f32 m133;
if ((u32)(0x7F800000u & (u32)~t169) == 0) {
goto tail35;
}
{
f32 t170 = vgetq_lane_f32(t167, 1);
u32 t171 = __builtin_bit_cast(u32, t170);
if ((u32)(0x7F800000u & (u32)~t171) == 0) {
goto tail35;
}
u32 t172 = __builtin_bit_cast(u32, t166);
if ((u32)(0x7F800000u & (u32)~t172) == 0) {
goto tail35;
}
f32 t173 = t170 * t170;
f32 t174 = __builtin_elementwise_fma(vgetq_lane_f32(t167, 0), vgetq_lane_f32(t167, 0), t173);
f32 t175 = __builtin_elementwise_fma(t166, t166, t174);
f32 v164 = G_71013BE960;
v4f m124;
f32 m125;
f32 m126;
if (!(t175 >= v164)) {
m124 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m125 = 0.0f;
m126 = 0.0f;
} else {
f64 t176 = __builtin_bit_cast(f64, (u64)t172);
v4f t177 = vcombine_f32(vget_low_f32(vmulq_f32(t167, t167)), vdup_n_f32(0));
v4f t178 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t176, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t167), 1));
v4f t179 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t176, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t176, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t180 = vcombine_f32(vget_low_f32(vaddq_f32(t179, t177)), vdup_n_f32(0));
v4f t181 = vcombine_f32(vpadd_f32(vget_low_f32(t180), vget_low_f32(t180)), vdup_n_f32(0));
v4f t182 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t181)), vdup_n_f32(0));
v4f t183 = vcombine_f32(vget_low_f32(vmulq_f32(t182, t182)), vdup_n_f32(0));
v4f t184 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t181, t183)), vdup_n_f32(0));
v4f t185 = vcombine_f32(vget_low_f32(vmulq_f32(t182, t184)), vdup_n_f32(0));
v4f t186 = vcombine_f32(vget_low_f32(vmulq_f32(t185, t185)), vdup_n_f32(0));
v4f t187 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t181, t186)), vdup_n_f32(0));
v4f t188 = vcombine_f32(vget_low_f32(vmulq_f32(t185, t187)), vdup_n_f32(0));
v4f t189 = vmulxq_laneq_f32(t178, t188, 0);
f32 t190 = vgetq_lane_f32(t189, 2);
f32 t191 = vgetq_lane_f32(t189, 1);
m124 = t189;
m125 = t191;
m126 = t190;
}
m131 = m124;
m132 = m125;
m133 = m126;
goto tail37;
}
tail35:;
{
m131 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m132 = 0.0f;
m133 = 0.0f;
}
tail37:;
f32 v165 = At<f32>((void*)v161, 0x38);
At<f32>(loc1C, 0x0) = vgetq_lane_f32(m131, 0);
At<f32>(loc1C, 0x4) = m132;
At<f32>(loc1C, 0x8) = m133;
f32 v166 = At<f32>((void*)v161, 0x40);
f32 v167 = At<f32>((void*)r6, 0xBA8);
u32 v168 = self->mUnk28;
u32 v169 = At<u32>((void*)r6, 0xBE4);
u32 v170 = (u32)At<u8>((void*)v161, 0x51);
u64 m136;
if (v170 != 0) {
u64 r20 = Fn_71002B99B0((u8*)v161 + 0x12, 0x0, 0x0, 0x0, 0x0, 0x0);
m136 = r20;
} else {
u32 v171 = (u32)At<u8>((void*)r6, 0xBF0);
m136 = (u64)v171;
}
u32 v172 = At<u32>((void*)r6, 0xC08);
At<u8>(loc1C, 0x80) = (u8)(u32)m136;
At<u32>(loc0, 0x0) = 0xFFFFFFFF;
new ((loc1C + 0x24)) Result(Fn_710022CE58(r6, (loc1C + 0xC), (loc1C + 0x0), (u64)v168, (u64)v169, (loc1C + 0x80), (u8*)r6 + 0xBF4, (u64)v172, v162, v165, v166, v167, (u64)At<u32>(loc0, 0x0)));
u32 v173 = (u32)At<u8>(loc1C, 0x40);
if (v173 == 0) {
goto tail28;
}
u32 v174 = (u32)At<u8>(loc1C, 0x3C);
if (v174 == 0) {
goto tail17;
}
f32 v175 = At<f32>(loc1C, 0x24);
f32 v176 = At<f32>(loc1C, 0x2C);
f32 v177 = At<f32>(loc1C, 0x14);
f32 t192 = v176 - v177;
f32 v178 = At<f32>(loc1C, 0x8);
f32 v179 = At<f32>(loc1C, 0xC);
f32 v180 = At<f32>(loc1C, 0x0);
f32 t193 = v175 - v179;
u64 v181 = self->mUnk08;
f32 t194 = v178 * t192;
f32 t195 = __builtin_elementwise_fma(v180, t193, t194);
f32 v182 = At<f32>((void*)v181, 0x3C);
f32 t196 = __builtin_fabsf(t195 - v162);
u32 t197 = (u32)((t196 <= v182) ? 1 : 0);
m169 = t197;
}
break;
case 4:
{
u64 v183 = At<u64>(loc1C, 0x18);
At<u64>(loc1C, 0xC) = v183;
u32 v184 = At<u32>(loc1C, 0x20);
u64 v185 = At<u64>((void*)m83, 0x8);
At<u32>(loc1C, 0x14) = v184;
Floats3f r22 = Fn_71001B9480(a1, v185, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5));
At<f32>(loc1C, 0x24) = r22.f0;
At<f32>(loc1C, 0x28) = r22.f1;
At<f32>(loc1C, 0x2C) = r22.f2;
f32 m138;
f32 m139;
f32 m140;
if (!(r22.f0 == 0.0f)) {
goto tail38;
}
{
if (!(r22.f1 == 0.0f)) {
goto tail38;
}
if (!(r22.f2 == 0.0f)) {
goto tail38;
}
u64 v186 = At<u64>((void*)m82, 0x0);
u64 v187 = At<u64>((void*)v186, 0x18);
u64 r23 = ((u64 (*)(void*))v187)(m82);
f32 v188 = At<f32>((void*)r23, 0x8);
f32 v189 = At<f32>((void*)r23, 0x18);
f32 v190 = At<f32>((void*)r23, 0x28);
m138 = v188;
m139 = v189;
m140 = v190;
goto tail40;
}
tail38:;
{
Floats3f r24 = Fn_Normalized((loc1C + 0x24));
m138 = r24.f0;
m139 = r24.f1;
m140 = r24.f2;
}
tail40:;
u64 v191 = self->mUnk08;
f32 v192 = At<f32>((void*)v191, 0x44);
f32 t198 = m138 * v192;
f32 t199 = m139 * v192;
f32 t200 = m140 * v192;
f32 v193 = At<f32>(loc1C, 0xC);
f32 v194 = At<f32>(loc1C, 0x10);
f32 t201 = t199 + v194;
f32 v195 = At<f32>(loc1C, 0x14);
f32 t202 = v193 + t198;
f32 t203 = t200 + v195;
f32 t204 = t202 - v193;
f32 t205 = t201 - v194;
f32 t206 = t203 - v195;
v4f t207 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t204, vdupq_n_f32(0), 0), 1);
f32 t208 = __builtin_fabsf(v192);
f32 v196 = G_71013BEEAC;
if (t208 < v196) {
rv0 = t207; rs1 = t206; goto tail17v;
}
u32 t209 = __builtin_bit_cast(u32, vgetq_lane_f32(t207, 0));
v4f m152;
f32 m153;
f32 m154;
if ((u32)(0x7F800000u & (u32)~t209) == 0) {
goto tail41;
}
{
f32 t210 = vgetq_lane_f32(t207, 1);
u32 t211 = __builtin_bit_cast(u32, t210);
if ((u32)(0x7F800000u & (u32)~t211) == 0) {
goto tail41;
}
u32 t212 = __builtin_bit_cast(u32, t206);
if ((u32)(0x7F800000u & (u32)~t212) == 0) {
goto tail41;
}
f32 t213 = t210 * t210;
f32 t214 = __builtin_elementwise_fma(vgetq_lane_f32(t207, 0), vgetq_lane_f32(t207, 0), t213);
f32 t215 = __builtin_elementwise_fma(t206, t206, t214);
f32 v197 = G_71013BE960;
v4f m145;
f32 m146;
f32 m147;
if (!(t215 >= v197)) {
m145 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m146 = 0.0f;
m147 = 0.0f;
} else {
f64 t216 = __builtin_bit_cast(f64, (u64)t212);
v4f t217 = vcombine_f32(vget_low_f32(vmulq_f32(t207, t207)), vdup_n_f32(0));
v4f t218 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t216, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t207), 1));
v4f t219 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t216, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t216, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t220 = vcombine_f32(vget_low_f32(vaddq_f32(t219, t217)), vdup_n_f32(0));
v4f t221 = vcombine_f32(vpadd_f32(vget_low_f32(t220), vget_low_f32(t220)), vdup_n_f32(0));
v4f t222 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t221)), vdup_n_f32(0));
v4f t223 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t222)), vdup_n_f32(0));
v4f t224 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t221, t223)), vdup_n_f32(0));
v4f t225 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t224)), vdup_n_f32(0));
v4f t226 = vcombine_f32(vget_low_f32(vmulq_f32(t225, t225)), vdup_n_f32(0));
v4f t227 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t221, t226)), vdup_n_f32(0));
v4f t228 = vcombine_f32(vget_low_f32(vmulq_f32(t225, t227)), vdup_n_f32(0));
v4f t229 = vmulxq_laneq_f32(t218, t228, 0);
f32 t230 = vgetq_lane_f32(t229, 2);
f32 t231 = vgetq_lane_f32(t229, 1);
m145 = t229;
m146 = t231;
m147 = t230;
}
m152 = m145;
m153 = m146;
m154 = m147;
goto tail43;
}
tail41:;
{
m152 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m153 = 0.0f;
m154 = 0.0f;
}
tail43:;
f32 v198 = At<f32>((void*)v191, 0x38);
At<f32>(loc1C, 0x0) = vgetq_lane_f32(m152, 0);
At<f32>(loc1C, 0x4) = m153;
At<f32>(loc1C, 0x8) = m154;
f32 v199 = At<f32>((void*)v191, 0x40);
f32 v200 = At<f32>((void*)r6, 0xBA8);
u32 v201 = self->mUnk28;
u32 v202 = At<u32>((void*)r6, 0xBE4);
u32 v203 = (u32)At<u8>((void*)v191, 0x51);
u64 m157;
if (v203 != 0) {
u64 r25 = Fn_71002B99B0((u8*)v191 + 0x12, 0x0, 0x0, 0x0, 0x0, 0x0);
m157 = r25;
} else {
u32 v204 = (u32)At<u8>((void*)r6, 0xBF0);
m157 = (u64)v204;
}
u32 v205 = At<u32>((void*)r6, 0xC08);
At<u8>(loc1C, 0x80) = (u8)(u32)m157;
At<u32>(loc0, 0x0) = 0xFFFFFFFF;
new ((loc1C + 0x24)) Result(Fn_710022CE58(r6, (loc1C + 0xC), (loc1C + 0x0), (u64)v201, (u64)v202, (loc1C + 0x80), (u8*)r6 + 0xBF4, (u64)v205, v192, v198, v199, v200, (u64)At<u32>(loc0, 0x0)));
u32 v206 = (u32)At<u8>(loc1C, 0x40);
if (v206 == 0) {
goto tail28;
}
u32 v207 = (u32)At<u8>(loc1C, 0x3C);
if (v207 == 0) {
goto tail17;
}
f32 v208 = At<f32>(loc1C, 0x24);
f32 v209 = At<f32>(loc1C, 0x2C);
f32 v210 = At<f32>(loc1C, 0x14);
f32 t232 = v209 - v210;
f32 v211 = At<f32>(loc1C, 0x8);
f32 v212 = At<f32>(loc1C, 0xC);
f32 v213 = At<f32>(loc1C, 0x0);
f32 t233 = v208 - v212;
u64 v214 = self->mUnk08;
f32 t234 = v211 * t232;
f32 t235 = __builtin_elementwise_fma(v213, t233, t234);
f32 v215 = At<f32>((void*)v214, 0x3C);
f32 t236 = __builtin_fabsf(t235 - v192);
u32 t237 = (u32)((t236 <= v215) ? 1 : 0);
m169 = t237;
}
break;
}
m186 = m169;
goto tail44;
}
tail28:;
{
m186 = 0x0;
}
tail44:;
m242 = (u64)m186;
} else {
u64 v216 = At<u64>((void*)m82, 0x0);
u64 v217 = At<u64>((void*)v216, 0x18);
Pair2 p27 = ((Pair2 (*)(void*, u64, u64, u64, u64, u64, f32))v217)(m82, m99, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_S(0));
u64 r27 = p27.x;
u64 y27 = p27.y;
f32 v218 = At<f32>((void*)r27, 0xC);
At<u32>(loc1C, 0x24) = 0x0;
f32 v219 = At<f32>((void*)r27, 0x1C);
At<f32>(loc1C, 0xC) = v218;
At<f32>(loc1C, 0x10) = v219;
f32 v220 = At<f32>((void*)r27, 0x2C);
u32 v221 = At<u32>((void*)r6, 0x10);
At<f32>(loc1C, 0x14) = v220;
f32 m220;
f32 m221;
f32 m219;
u64 m223;
u64 m233;
if ((u32)(v221 + 0x1u) == 0) {
m220 = v218;
m221 = v219;
m219 = v220;
m223 = y27;
goto tail45;
}
{
u64 v222 = At<u64>((void*)r6, 0x0);
u64 v223 = (u64)(s32)At<u32>((void*)v222, 0x0);
u32 m194;
u64 m193;
u64 m213;
if ((u32)v223 == 0) {
m194 = v221;
m193 = y27;
goto tail46;
} else {
u32 v224 = self->mUnk28;
u64 t238 = (u64)(v223 << 3);
u64 v225 = At<u64>((void*)v222, 0x8);
u64 l5 = v225;
u64 l6 = t238;
for (;;) {
u64 v226 = At<u64>((void*)l5, 0x0);
u64 t239 = (u64)((u8*)v226) + 0x23624ull;
u32 v227 = At<u32>((void*)t239, 0x0);
if (v227 == v221) {
Pair2 p28 = Fn_710019FB2C(r6, v226, (loc1C + 0xC), (loc1C + 0x24), (u8*)r6 + 0xBF0, (u64)v224, 0x0, 0.0f);
u64 r28 = p28.x;
u64 y28 = p28.y;
if ((u32)r28 != 0) {
u32 v228 = At<u32>((void*)r6, 0x10);
if ((u32)(v228 + 0x1u) == 0) {
m220 = v218;
m221 = v219;
m219 = v220;
m223 = y28;
goto tail45;
} else {
m194 = v228;
m193 = y28;
goto tail46;
}
} else {
f32 v229 = At<f32>(loc1C, 0x24);
f32 t240 = v219 - v229;
At<f32>(loc1C, 0x10) = t240;
m220 = v218;
m221 = t240;
m219 = v220;
m223 = y28;
goto tail45;
}
} else {
u64 t241 = (u64)(l6 - 0x8ull);
if (l6 != 0x8ull) {
u64 nl5 = (u64)((u64)l5 + 0x8);
u64 nl6 = t241;
l5 = nl5;
l6 = nl6;
continue;
} else {
if ((u32)(v221 + 0x1u) == 0) {
m220 = v218;
m221 = v219;
m219 = v220;
m223 = v226;
goto tail45;
} else {
m194 = v221;
m193 = v226;
goto tail46;
}
}
}
}
}
tail46:;
{
u64 v230 = At<u64>((void*)r6, 0x0);
u64 v231 = (u64)(s32)At<u32>((void*)v230, 0x0);
if ((u32)v231 == 0) {
m220 = v218;
m221 = v219;
m219 = v220;
m223 = m193;
goto tail45;
}
u64 v232 = At<u64>((void*)v230, 0x8);
u64 t242 = (u64)(v231 << 3);
u64 m202;
u64 l7 = t242;
u64 l8 = v232;
for (;;) {
u64 v233 = At<u64>((void*)l8, 0x0);
u64 t243 = (u64)((u8*)v233) + 0x23624ull;
u32 v234 = At<u32>((void*)t243, 0x0);
if (v234 == m194) {
u64 v235 = self->mUnk08;
u32 v236 = self->mUnk28;
u32 v237 = At<u32>((void*)r6, 0xBE4);
u32 v238 = (u32)At<u8>((void*)r6, 0xD13);
f32 v239 = At<f32>((void*)v235, 0x38);
u32 v240 = (u32)At<u8>((void*)v235, 0x51);
u64 m195;
if (v240 != 0) {
u64 r29 = Fn_71002B99B0((u8*)v235 + 0x12, m193, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5));
m195 = r29;
} else {
u32 v241 = (u32)At<u8>((void*)r6, 0xBF0);
m195 = (u64)v241;
}
u32 v242 = At<u32>((void*)r6, 0xC08);
u32 t244 = (u32)((v238 != 0x0u) ? 1 : 0);
At<u8>(loc1C, 0x0) = (u8)(u32)m195;
u64 r30 = Fn_71002B9910(v233, (loc1C + 0xC), (u64)v236, (u64)v237, (u64)t244, (loc1C + 0x0), (u8*)r6 + 0xBF4, (u64)v242, 0x1, 0x0, 0x0, v239);
if (r30 == 0) {
m202 = r30;
break;
} else {
u64 v243 = At<u64>((void*)r30, 0x150);
Floats3f r31 = Fn_Mtx34MulPoint((u64)((u64)v233 + 0x235F0), (u8*)v243 + 0x4);
u64 xj31_1 = JUNK_X(1);
At<f32>(loc1C, 0xC) = r31.f0;
At<f32>(loc1C, 0x10) = r31.f1;
At<f32>(loc1C, 0x14) = r31.f2;
m220 = r31.f0;
m221 = r31.f1;
m219 = r31.f2;
m223 = xj31_1;
goto tail45;
}
} else {
u64 t245 = (u64)(l7 - 0x8ull);
if (l7 != 0x8ull) {
u64 nl7 = t245;
u64 nl8 = (u64)((u64)l8 + 0x8);
l7 = nl7;
l8 = nl8;
continue;
} else {
m220 = v218;
m221 = v219;
m219 = v220;
m223 = m193;
goto tail45;
}
}
}
m213 = m202;
}
m233 = m213;
goto tail52;
}
tail45:;
{
f32 t246 = m97 - m220;
f32 t247 = m95 - m221;
f32 t248 = m96 - m219;
m250 = t247;
m248 = t246;
m251 = t246;
m249 = t248;
m253 = m223;
goto tail27;
}
tail52:;
m242 = m233;
}
m285 = m242;
goto tail53;
tail27:;
{
v4f t249 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m250, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m248, vdupq_n_f32(0), 0), 1);
u64 v244 = self->mUnk08;
u32 v245 = (u32)At<u8>((void*)v244, 0x52);
f32 m263;
if (v245 == 0) {
f32 v246 = At<f32>((void*)v244, 0x44);
m263 = v246;
} else {
f32 t250 = m251 * m251;
f32 t251 = __builtin_elementwise_fma(m250, m250, t250);
f32 t252 = __builtin_elementwise_fma(m249, m249, t251);
f32 m259;
if (!(t252 > 0.0f)) {
m259 = 0.0f;
} else {
v4f t253 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v247 = G_71013BF2E0;
v4f t254 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t252, vdupq_n_f32(0), 0), 0), t253, 0);
v4f t255 = vcombine_f32(vget_low_f32(vmaxq_f32(t254, vreinterpretq_f32_f64(vsetq_lane_f64(v247, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t256 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t255)), vdup_n_f32(0));
v4f t257 = vcombine_f32(vget_low_f32(vmulq_f32(t256, t256)), vdup_n_f32(0));
v4f t258 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t255, t257)), vdup_n_f32(0));
v4f t259 = vcombine_f32(vget_low_f32(vmulq_f32(t256, t258)), vdup_n_f32(0));
v4f t260 = vcombine_f32(vget_low_f32(vmulq_f32(t259, t259)), vdup_n_f32(0));
v4f t261 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t255, t260)), vdup_n_f32(0));
v4f t262 = vcombine_f32(vget_low_f32(vmulq_f32(t259, t261)), vdup_n_f32(0));
f32 t263 = t252 * vgetq_lane_f32(t262, 0);
m259 = t263;
}
m263 = m259;
}
f32 t264 = __builtin_fabsf(m263);
f32 v248 = G_71013BEEAC;
if (t264 < v248) {
goto tail17;
}
u32 t265 = __builtin_bit_cast(u32, vgetq_lane_f32(t249, 0));
v4f m273;
f32 m274;
f32 m275;
if ((u32)(0x7F800000u & (u32)~t265) == 0) {
goto tail54;
}
{
f32 t266 = vgetq_lane_f32(t249, 1);
u32 t267 = __builtin_bit_cast(u32, t266);
if ((u32)(0x7F800000u & (u32)~t267) == 0) {
goto tail54;
}
u32 t268 = __builtin_bit_cast(u32, m249);
if ((u32)(0x7F800000u & (u32)~t268) == 0) {
goto tail54;
}
f32 t269 = t266 * t266;
f32 t270 = __builtin_elementwise_fma(vgetq_lane_f32(t249, 0), vgetq_lane_f32(t249, 0), t269);
f32 t271 = __builtin_elementwise_fma(m249, m249, t270);
f32 v249 = G_71013BE960;
v4f m266;
f32 m267;
f32 m268;
if (!(t271 >= v249)) {
m266 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m267 = 0.0f;
m268 = 0.0f;
} else {
f64 t272 = __builtin_bit_cast(f64, (u64)t268);
v4f t273 = vcombine_f32(vget_low_f32(vmulq_f32(t249, t249)), vdup_n_f32(0));
v4f t274 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t272, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t249), 1));
v4f t275 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t272, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t272, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t276 = vcombine_f32(vget_low_f32(vaddq_f32(t275, t273)), vdup_n_f32(0));
v4f t277 = vcombine_f32(vpadd_f32(vget_low_f32(t276), vget_low_f32(t276)), vdup_n_f32(0));
v4f t278 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t277)), vdup_n_f32(0));
v4f t279 = vcombine_f32(vget_low_f32(vmulq_f32(t278, t278)), vdup_n_f32(0));
v4f t280 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t277, t279)), vdup_n_f32(0));
v4f t281 = vcombine_f32(vget_low_f32(vmulq_f32(t278, t280)), vdup_n_f32(0));
v4f t282 = vcombine_f32(vget_low_f32(vmulq_f32(t281, t281)), vdup_n_f32(0));
v4f t283 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t277, t282)), vdup_n_f32(0));
v4f t284 = vcombine_f32(vget_low_f32(vmulq_f32(t281, t283)), vdup_n_f32(0));
v4f t285 = vmulxq_laneq_f32(t274, t284, 0);
f32 t286 = vgetq_lane_f32(t285, 2);
f32 t287 = vgetq_lane_f32(t285, 1);
m266 = t285;
m267 = t287;
m268 = t286;
}
m273 = m266;
m274 = m267;
m275 = m268;
goto tail56;
}
tail54:;
{
m273 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m274 = 0.0f;
m275 = 0.0f;
}
tail56:;
f32 v250 = At<f32>((void*)v244, 0x38);
At<f32>(loc1C, 0x0) = vgetq_lane_f32(m273, 0);
At<f32>(loc1C, 0x4) = m274;
At<f32>(loc1C, 0x8) = m275;
f32 v251 = At<f32>((void*)v244, 0x40);
f32 v252 = At<f32>((void*)r6, 0xBA8);
u32 v253 = self->mUnk28;
u32 v254 = At<u32>((void*)r6, 0xBE4);
u32 v255 = (u32)At<u8>((void*)v244, 0x51);
u64 m278;
if (v255 != 0) {
u64 r32 = Fn_71002B99B0((u8*)v244 + 0x12, m253, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5));
m278 = r32;
} else {
u32 v256 = (u32)At<u8>((void*)r6, 0xBF0);
m278 = (u64)v256;
}
u32 v257 = At<u32>((void*)r6, 0xC08);
At<u8>(loc1C, 0x80) = (u8)(u32)m278;
At<u32>(loc0, 0x0) = 0xFFFFFFFF;
new ((loc1C + 0x24)) Result(Fn_710022CE58(r6, (loc1C + 0xC), (loc1C + 0x0), (u64)v253, (u64)v254, (loc1C + 0x80), (u8*)r6 + 0xBF4, (u64)v257, m263, v250, v251, v252, (u64)At<u32>(loc0, 0x0)));
u32 v258 = (u32)At<u8>(loc1C, 0x40);
u32 m280;
if (v258 == 0) {
m280 = 0x0;
} else {
u32 v259 = (u32)At<u8>(loc1C, 0x3C);
if (v259 == 0) {
goto tail17;
}
f32 v260 = At<f32>(loc1C, 0x24);
f32 v261 = At<f32>(loc1C, 0x2C);
f32 v262 = At<f32>(loc1C, 0x14);
f32 t288 = v261 - v262;
f32 v263 = At<f32>(loc1C, 0x8);
f32 v264 = At<f32>(loc1C, 0xC);
f32 v265 = At<f32>(loc1C, 0x0);
f32 t289 = v260 - v264;
u64 v266 = self->mUnk08;
f32 t290 = v263 * t288;
f32 t291 = __builtin_elementwise_fma(v265, t289, t290);
f32 v267 = At<f32>((void*)v266, 0x3C);
f32 t292 = __builtin_fabsf(t291 - m263);
u32 t293 = (u32)((t292 <= v267) ? 1 : 0);
m280 = t293;
}
m285 = (u64)m280;
}
tail53:;
m294 = m285;
}
tail26:;
m384 = m294;
goto tail57;
}
tail18:;
{
u64 v268 = At<u64>((void*)m82, 0x0);
u64 v269 = At<u64>((void*)v268, 0x18);
Pair2 p34 = ((Pair2 (*)(void*, u64, u64, u64, u64, u64, f32))v269)(m82, m304, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_S(0));
u64 r34 = p34.x;
u64 y34 = p34.y;
f32 v270 = At<f32>((void*)r34, 0xC);
At<u32>(loc1C, 0x24) = 0x0;
f32 v271 = At<f32>((void*)r34, 0x1C);
At<f32>(loc1C, 0xC) = v270;
At<f32>(loc1C, 0x10) = v271;
f32 v272 = At<f32>((void*)r34, 0x2C);
u32 v273 = At<u32>((void*)r6, 0x10);
At<f32>(loc1C, 0x14) = v272;
u64 m339;
f32 m337;
f32 m334;
f32 m335;
u64 m375;
if ((u32)(v273 + 0x1u) == 0) {
m339 = y34;
m337 = v270;
m334 = v271;
m335 = v272;
goto tail58;
}
{
u64 v274 = At<u64>((void*)r6, 0x0);
u64 v275 = (u64)(s32)At<u32>((void*)v274, 0x0);
u32 m309;
u64 m308;
u64 m328;
if ((u32)v275 == 0) {
m309 = v273;
m308 = y34;
goto tail59;
} else {
u32 v276 = self->mUnk28;
u64 t294 = (u64)(v275 << 3);
u64 v277 = At<u64>((void*)v274, 0x8);
u64 l9 = v277;
u64 l10 = t294;
for (;;) {
u64 v278 = At<u64>((void*)l9, 0x0);
u64 t295 = (u64)((u8*)v278) + 0x23624ull;
u32 v279 = At<u32>((void*)t295, 0x0);
if (v279 == v273) {
Pair2 p35 = Fn_710019FB2C(r6, v278, (loc1C + 0xC), (loc1C + 0x24), (u8*)r6 + 0xBF0, (u64)v276, 0x0, 0.0f);
u64 r35 = p35.x;
u64 y35 = p35.y;
if ((u32)r35 != 0) {
u32 v280 = At<u32>((void*)r6, 0x10);
if ((u32)(v280 + 0x1u) == 0) {
m339 = y35;
m337 = v270;
m334 = v271;
m335 = v272;
goto tail58;
} else {
m309 = v280;
m308 = y35;
goto tail59;
}
} else {
f32 v281 = At<f32>(loc1C, 0x24);
f32 t296 = v271 - v281;
At<f32>(loc1C, 0x10) = t296;
m339 = y35;
m337 = v270;
m334 = t296;
m335 = v272;
goto tail58;
}
} else {
u64 t297 = (u64)(l10 - 0x8ull);
if (l10 != 0x8ull) {
u64 nl9 = (u64)((u64)l9 + 0x8);
u64 nl10 = t297;
l9 = nl9;
l10 = nl10;
continue;
} else {
if ((u32)(v273 + 0x1u) == 0) {
m339 = v278;
m337 = v270;
m334 = v271;
m335 = v272;
goto tail58;
} else {
m309 = v273;
m308 = v278;
goto tail59;
}
}
}
}
}
tail59:;
{
u64 v282 = At<u64>((void*)r6, 0x0);
u64 v283 = (u64)(s32)At<u32>((void*)v282, 0x0);
if ((u32)v283 == 0) {
m339 = m308;
m337 = v270;
m334 = v271;
m335 = v272;
goto tail58;
}
u64 v284 = At<u64>((void*)v282, 0x8);
u64 t298 = (u64)(v283 << 3);
u64 m317;
u64 l11 = t298;
u64 l12 = v284;
for (;;) {
u64 v285 = At<u64>((void*)l12, 0x0);
u64 t299 = (u64)((u8*)v285) + 0x23624ull;
u32 v286 = At<u32>((void*)t299, 0x0);
if (v286 == m309) {
u64 v287 = self->mUnk08;
u32 v288 = self->mUnk28;
u32 v289 = At<u32>((void*)r6, 0xBE4);
u32 v290 = (u32)At<u8>((void*)r6, 0xD13);
f32 v291 = At<f32>((void*)v287, 0x38);
u32 v292 = (u32)At<u8>((void*)v287, 0x51);
u64 m310;
if (v292 != 0) {
u64 r36 = Fn_71002B99B0((u8*)v287 + 0x12, m308, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5));
m310 = r36;
} else {
u32 v293 = (u32)At<u8>((void*)r6, 0xBF0);
m310 = (u64)v293;
}
u32 v294 = At<u32>((void*)r6, 0xC08);
u32 t300 = (u32)((v290 != 0x0u) ? 1 : 0);
At<u8>(loc1C, 0x0) = (u8)(u32)m310;
u64 r37 = Fn_71002B9910(v285, (loc1C + 0xC), (u64)v288, (u64)v289, (u64)t300, (loc1C + 0x0), (u8*)r6 + 0xBF4, (u64)v294, 0x1, 0x0, 0x0, v291);
if (r37 == 0) {
m317 = r37;
break;
} else {
u64 v295 = At<u64>((void*)r37, 0x150);
Floats3f r38 = Fn_Mtx34MulPoint((u64)((u64)v285 + 0x235F0), (u8*)v295 + 0x4);
u64 xj38_1 = JUNK_X(1);
At<f32>(loc1C, 0xC) = r38.f0;
At<f32>(loc1C, 0x10) = r38.f1;
At<f32>(loc1C, 0x14) = r38.f2;
m339 = xj38_1;
m337 = r38.f0;
m334 = r38.f1;
m335 = r38.f2;
goto tail58;
}
} else {
u64 t301 = (u64)(l11 - 0x8ull);
if (l11 != 0x8ull) {
u64 nl11 = t301;
u64 nl12 = (u64)((u64)l12 + 0x8);
l11 = nl11;
l12 = nl12;
continue;
} else {
m339 = m308;
m337 = v270;
m334 = v271;
m335 = v272;
goto tail58;
}
}
}
m328 = m317;
}
m375 = m328;
goto tail65;
}
tail58:;
{
u64 v296 = At<u64>((void*)m82, 0x0);
u64 v297 = At<u64>((void*)v296, 0x18);
u64 r39 = ((u64 (*)(void*, u64, u64, u64, u64, u64, f32))v297)(m82, m339, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_S(0));
u64 v298 = self->mUnk08;
u32 v299 = At<u32>((void*)v298, 0x18);
f32 m348;
v4f m349;
f32 m350;
if ((u32)(0x7F800000u & (u32)~v299) == 0) {
goto tail66;
}
{
u32 v300 = At<u32>((void*)v298, 0x1C);
if ((u32)(0x7F800000u & (u32)~v300) == 0) {
goto tail66;
}
u32 v301 = At<u32>((void*)v298, 0x20);
if ((u32)(0x7F800000u & (u32)~v301) == 0) {
goto tail66;
}
f32 t302 = __builtin_bit_cast(f32, v299);
f32 t303 = __builtin_bit_cast(f32, v300);
f32 t304 = t303 * t303;
f32 t305 = __builtin_bit_cast(f32, v301);
f32 t306 = __builtin_elementwise_fma(t302, t302, t304);
f32 v302 = G_71013BE960;
f32 t307 = __builtin_elementwise_fma(t305, t305, t306);
f32 m343;
v4f m344;
f32 m345;
if (!(t307 >= v302)) {
m343 = 0.0f;
m344 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m345 = 0.0f;
} else {
f64 v303 = At<f64>((void*)v298, 0x18);
v4f t308 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v303, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v303, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t309 = __builtin_bit_cast(f64, (u64)v301);
v4f t310 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t309, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v303, vdupq_n_f64(0), 0))), 1));
v4f t311 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t309, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t309, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t312 = vcombine_f32(vget_low_f32(vaddq_f32(t311, t308)), vdup_n_f32(0));
v4f t313 = vcombine_f32(vpadd_f32(vget_low_f32(t312), vget_low_f32(t312)), vdup_n_f32(0));
v4f t314 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t313)), vdup_n_f32(0));
v4f t315 = vcombine_f32(vget_low_f32(vmulq_f32(t314, t314)), vdup_n_f32(0));
v4f t316 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t313, t315)), vdup_n_f32(0));
v4f t317 = vcombine_f32(vget_low_f32(vmulq_f32(t314, t316)), vdup_n_f32(0));
v4f t318 = vcombine_f32(vget_low_f32(vmulq_f32(t317, t317)), vdup_n_f32(0));
v4f t319 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t313, t318)), vdup_n_f32(0));
v4f t320 = vcombine_f32(vget_low_f32(vmulq_f32(t317, t319)), vdup_n_f32(0));
v4f t321 = vmulxq_laneq_f32(t310, t320, 0);
f32 t322 = vgetq_lane_f32(t321, 2);
f32 t323 = vgetq_lane_f32(t321, 1);
m343 = t323;
m344 = t321;
m345 = t322;
}
m348 = m343;
m349 = m344;
m350 = m345;
goto tail68;
}
tail66:;
{
m348 = 0.0f;
m349 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m350 = 0.0f;
}
tail68:;
f32 v304 = At<f32>((void*)r39, 0x0);
f32 v305 = At<f32>((void*)r39, 0x4);
f32 t324 = m348 * v305;
f32 v306 = At<f32>((void*)r39, 0x8);
f32 v307 = At<f32>((void*)v298, 0x44);
f32 t325 = __builtin_elementwise_fma(v304, vgetq_lane_f32(m349, 0), t324);
f32 t326 = __builtin_elementwise_fma(v306, m350, t325);
f32 v308 = At<f32>((void*)r39, 0x10);
f32 v309 = At<f32>((void*)r39, 0x14);
f32 t327 = m348 * v309;
f32 v310 = At<f32>((void*)r39, 0x18);
f32 t328 = __builtin_elementwise_fma(v308, vgetq_lane_f32(m349, 0), t327);
f32 t329 = __builtin_elementwise_fma(v310, m350, t328);
f32 v311 = At<f32>((void*)r39, 0x20);
f32 v312 = At<f32>((void*)r39, 0x24);
f32 t330 = m348 * v312;
f32 t331 = __builtin_elementwise_fma(v311, vgetq_lane_f32(m349, 0), t330);
f32 v313 = At<f32>((void*)r39, 0x28);
f32 t332 = __builtin_elementwise_fma(v313, m350, t331);
f32 t333 = t326 * v307;
f32 t334 = t329 * v307;
f32 t335 = m337 + t333;
f32 t336 = t334 + m334;
f32 t337 = v307 * t332;
f32 t338 = t336 - m334;
f32 t339 = t337 + m335;
f32 t340 = t335 - m337;
f32 t341 = t339 - m335;
v4f t342 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t338, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t340, vdupq_n_f32(0), 0), 1);
f32 t343 = __builtin_fabsf(v307);
f32 v314 = G_71013BEEAC;
if (t343 < v314) {
rv0 = t342; rs1 = t341; goto tail17v;
}
u32 t344 = __builtin_bit_cast(u32, vgetq_lane_f32(t342, 0));
v4f m362;
f32 m363;
f32 m364;
if ((u32)(0x7F800000u & (u32)~t344) == 0) {
goto tail69;
}
{
f32 t345 = vgetq_lane_f32(t342, 1);
u32 t346 = __builtin_bit_cast(u32, t345);
if ((u32)(0x7F800000u & (u32)~t346) == 0) {
goto tail69;
}
u32 t347 = __builtin_bit_cast(u32, t341);
if ((u32)(0x7F800000u & (u32)~t347) == 0) {
goto tail69;
}
f32 t348 = t345 * t345;
f32 t349 = __builtin_elementwise_fma(vgetq_lane_f32(t342, 0), vgetq_lane_f32(t342, 0), t348);
f32 t350 = __builtin_elementwise_fma(t341, t341, t349);
f32 v315 = G_71013BE960;
v4f m355;
f32 m356;
f32 m357;
if (!(t350 >= v315)) {
m355 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m356 = 0.0f;
m357 = 0.0f;
} else {
f64 t351 = __builtin_bit_cast(f64, (u64)t347);
v4f t352 = vcombine_f32(vget_low_f32(vmulq_f32(t342, t342)), vdup_n_f32(0));
v4f t353 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t351, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t342), 1));
v4f t354 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t351, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t351, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t355 = vcombine_f32(vget_low_f32(vaddq_f32(t354, t352)), vdup_n_f32(0));
v4f t356 = vcombine_f32(vpadd_f32(vget_low_f32(t355), vget_low_f32(t355)), vdup_n_f32(0));
v4f t357 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t356)), vdup_n_f32(0));
v4f t358 = vcombine_f32(vget_low_f32(vmulq_f32(t357, t357)), vdup_n_f32(0));
v4f t359 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t356, t358)), vdup_n_f32(0));
v4f t360 = vcombine_f32(vget_low_f32(vmulq_f32(t357, t359)), vdup_n_f32(0));
v4f t361 = vcombine_f32(vget_low_f32(vmulq_f32(t360, t360)), vdup_n_f32(0));
v4f t362 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t356, t361)), vdup_n_f32(0));
v4f t363 = vcombine_f32(vget_low_f32(vmulq_f32(t360, t362)), vdup_n_f32(0));
v4f t364 = vmulxq_laneq_f32(t353, t363, 0);
f32 t365 = vgetq_lane_f32(t364, 2);
f32 t366 = vgetq_lane_f32(t364, 1);
m355 = t364;
m356 = t366;
m357 = t365;
}
m362 = m355;
m363 = m356;
m364 = m357;
goto tail71;
}
tail69:;
{
m362 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m363 = 0.0f;
m364 = 0.0f;
}
tail71:;
f32 v316 = At<f32>((void*)v298, 0x38);
At<f32>(loc1C, 0x0) = vgetq_lane_f32(m362, 0);
At<f32>(loc1C, 0x4) = m363;
At<f32>(loc1C, 0x8) = m364;
f32 v317 = At<f32>((void*)v298, 0x40);
f32 v318 = At<f32>((void*)r6, 0xBA8);
u32 v319 = self->mUnk28;
u32 v320 = At<u32>((void*)r6, 0xBE4);
u32 v321 = (u32)At<u8>((void*)v298, 0x51);
u64 m367;
if (v321 != 0) {
u64 r40 = Fn_71002B99B0((u8*)v298 + 0x12, 0x0, 0x0, 0x0, 0x0, 0x0);
m367 = r40;
} else {
u32 v322 = (u32)At<u8>((void*)r6, 0xBF0);
m367 = (u64)v322;
}
u32 v323 = At<u32>((void*)r6, 0xC08);
At<u8>(loc1C, 0x80) = (u8)(u32)m367;
At<u32>(loc0, 0x0) = 0xFFFFFFFF;
new ((loc1C + 0x24)) Result(Fn_710022CE58(r6, (loc1C + 0xC), (loc1C + 0x0), (u64)v319, (u64)v320, (loc1C + 0x80), (u8*)r6 + 0xBF4, (u64)v323, v307, v316, v317, v318, (u64)At<u32>(loc0, 0x0)));
u32 v324 = (u32)At<u8>(loc1C, 0x40);
u32 m369;
if (v324 == 0) {
m369 = 0x0;
} else {
u32 v325 = (u32)At<u8>(loc1C, 0x3C);
if (v325 == 0) {
goto tail17;
}
f32 v326 = At<f32>(loc1C, 0x24);
f32 v327 = At<f32>(loc1C, 0x2C);
f32 v328 = At<f32>(loc1C, 0x14);
f32 t367 = v327 - v328;
f32 v329 = At<f32>(loc1C, 0x8);
f32 v330 = At<f32>(loc1C, 0xC);
f32 v331 = At<f32>(loc1C, 0x0);
f32 t368 = v326 - v330;
u64 v332 = self->mUnk08;
f32 t369 = v329 * t367;
f32 t370 = __builtin_elementwise_fma(v331, t368, t369);
f32 v333 = At<f32>((void*)v332, 0x3C);
f32 t371 = __builtin_fabsf(t370 - v307);
u32 t372 = (u32)((t371 <= v333) ? 1 : 0);
m369 = t372;
}
m375 = (u64)m369;
}
tail65:;
m384 = m375;
}
tail57:;
m390 = m384;
}
m397 = m390;
goto tail72;
}
if (0) {
tail17v:;
{ register v4f q0_ __asm__("v0") = rv0; register f32 s1_ __asm__("s1") = rs1; __asm__ volatile("" :: "w"(q0_), "w"(s1_)); }
}
tail17:;
{
m397 = 0x1;
}
tail72:;
m401 = m397;
}
tail16:;
m405 = m401;
}
tail3:;
return m405;
}
