// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: generic equiv (--no-step-in --seeds 24 --runs 800 --seconds 120 --variants 8) with MP4_EQUIV_NOFRAME=1,
// MP4_EQUIV_STRICT_BYTES=1, MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0: 90 % / 89 % without differences, 17 of 24 mutants
// differ (6 others not reached). Assumed: Fn_7100091E70 leaves the frame alone (the original only happens to leave
// x8 = frame + 0xF0, its 9th argument, so without NOFRAME the stub 'wrote' the handles at +0x128 / +0xA50 / +0xCB8
// on that side only), and the virtual callees take no floats. Not seen this way: a wrong read of its out parameters.
// Stack arguments: the original passes 1 to Fn_7100091E70; gen_ctor counted 0 (ldp / big-frame miscount) and kept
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE640[] __asm__("g_71013BE640") __attribute__((aligned(8)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE8F8[] __asm__("g_71013BE8F8") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100091E70(u64, void*, void*, void*, void*, u64, void*, void*, u64) __asm__("Fn_7100091E70");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
Result Fn_Init9DBBA4(void*, void*, void*, void*) __asm__("_Z10Init9DBBA4P9Obj9DBBA4PhS1_S1_");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveTargetDF31EC16(void*, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
f32 Fn_acosf(u64, u64, f32) __asm__("acosf");
f32 Fn_asinf(f32) __asm__("asinf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");
f32 Fn_tanf(u64, u64, f32) __asm__("tanf");

struct ObjEA3288 {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u8 mPad18[0x28];
u64 mUnk40;  // 0x40
u64 mUnk48;  // 0x48
u64 mUnk50;  // 0x50
u64 mUnk58;  // 0x58
u64 mUnk60;  // 0x60
f32 mUnk68;  // 0x68
f32 mUnk6C;  // 0x6C
f32 mUnk70;  // 0x70
f32 mUnk74;  // 0x74
f32 mUnk78;  // 0x78
u8 mUnk7C;  // 0x7C
u8 mPad7D[0xF];
f32 mUnk8C;  // 0x8C
f32 mUnk90;  // 0x90
f32 mUnk94;  // 0x94
};

Floats4f InitEA3288(ObjEA3288* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x7100EA3288
Floats4f InitEA3288(ObjEA3288* self, u8* a1, u8* a2, u8* a3, f32 f0) {
// frame: entry sp - 0xDC0
alignas(16) u8 frame[0xD20];
f32 v0 = self->mUnk8C;
At<f32>(frame, 0x6C) = f0;
f32 t0 = v0 + f0;
self->mUnk8C = t0;
u64 v1 = At<u64>(a2, 0x38);
f32 v2 = At<f32>((void*)v1, 0x8);
f32 v3 = At<f32>((void*)v1, 0x18);
f32 v4 = At<f32>((void*)v1, 0x3C);
f32 v5 = At<f32>((void*)v1, 0x40);
f32 v6 = At<f32>((void*)v1, 0x44);
f32 v7 = At<f32>((void*)v1, 0x28);
f32 v8 = At<f32>((void*)v1, 0x20);
u64 v9 = At<u64>((void*)v1, 0x3C);
v4f t1 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 1);
At<u64>(frame, 0x80) = (u64)__builtin_bit_cast(u32, v3);
At<u64>(frame, 0x88) = 0x0;
f32 v10 = At<f32>((void*)v1, 0x10);
At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 0);
At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 1);
f32 v11 = At<f32>((void*)v1, 0x0);
u32 v12 = At<u32>((void*)v1, 0x44);
At<u64>(frame, 0xD0) = v9;
At<u32>(frame, 0xD8) = v12;
u32 v13 = At<u32>(a3, 0x0);
v4f m336;
f32 m332;
if ((u32)(v13 + 0x1u) == 0) {
goto tail0;  // cold
}
{
u64 t2 = (u64)((u64)v13 & 0x1FFFFull);
u64 t3 = (u64)((u64)a1 + (t2 << 4));
u64 t4 = (u64)((u8*)t3) + 0x570160ull;
u64 v14 = At<u64>((void*)t4, 0x0);
if (v14 == 0) {
goto tail0;  // warm 1
}
u32 v15 = At<u32>((void*)v14, 0x18);
if (v15 != v13) {
goto tail0;  // warm 1
}
u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
u32 t5 = (u32)(v16 & 0x6u);
At<u64>(frame, 0x70) = (u64)__builtin_bit_cast(u32, v2);
At<u64>(frame, 0x78) = 0x0;
if (t5 != 0x2u) {
goto tail0;  // warm 1
}
u64 v17 = At<u64>((void*)v14, 0x0);
At<f32>(frame, 0x10) = v10;
At<f32>(frame, 0x20) = v11;
u64 v18 = At<u64>((void*)v17, 0x18);
u64 r0 = ((u64 (*)(u64, f32, f32, f32))v18)(v14, v11, v2, v10);
if ((u32)r0 != 0x7AA90231u) {
goto tail0;  // warm 1
}
u64 v19 = self->mUnk10;
f32 v20 = self->mUnk8C;
f32 v21 = At<f32>((void*)v19, 0xF4);
u64 v22 = At<u64>((void*)v14, 0x0);
u64 v23 = At<u64>((void*)v22, 0x138);
f32 r1 = ((f32 (*)(u64, void*))v23)(v14, a1);
self->mUnk94 = r1;
At<f32>(frame, 0x40) = v21;
At<f32>(frame, 0x38) = v20;
f32 m4;
if (v20 <= v21) {
m4 = v20;
} else {
f32 v24 = At<f32>(frame, 0x6C);
f32 v25 = self->mUnk90;
f32 t6 = v24 + v24;
f32 v26 = At<f32>(G_71013BE8F8, 0);
f32 r2 = Fn_powf(v26, t6);
f32 t7 = 1.0f - r2;
f32 t8 = r1 - v25;
f32 t9 = __builtin_elementwise_fma(t8, t7, v25);
f32 v27 = At<f32>(frame, 0x38);
self->mUnk90 = t9;
m4 = v27;
}
u64 v28 = At<u64>((void*)v14, 0x0);
u64 v29 = At<u64>((void*)v28, 0xA8);
u64 r3 = ((u64 (*)(u64, void*, f32, f32))v29)(v14, a1, JUNK_S(0), JUNK_S(1));
Fn_memcpy((frame + 0xA0), r3, 0x30);
u64 v30 = At<u64>((void*)v14, 0x20);
u32 v31 = At<u32>((void*)v30, 0x18);
u64 r5 = Fn_ResolveTargetDF31EC16(a1, (u64)v31);
if (!(r5 == 0)) {
u64 v32 = self->mUnk10;
u32 v33 = At<u32>((void*)v32, 0x18);
u32 m11;
if ((s32)v33 < (s32)0x1u) {
m11 = 0x811C9DC5;
} else {
u64 v34 = At<u64>((void*)v32, 0x8);
u32 m8;
u64 l0 = v34;
u64 l1 = 0x811C9DC5;
u64 l2 = (u64)v33;
for (;;) {
u32 v35 = (u32)At<u8>((void*)l0, 0x0);
u32 t10 = (u32)((u32)l2 - 0x1u);
u32 t11 = (u32)((u32)l1 ^ v35);
u32 t12 = (u32)(t11 * 0x1000193u);
if ((u32)l2 != 0x1u) {
u64 nl0 = (u64)((u64)l0 + 0x1);
u64 nl1 = (u64)t12;
u64 nl2 = (u64)t10;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
m8 = t12;
break;
}
}
m11 = m8;
}
u64 v36 = At<u64>((void*)r5, 0x8);
u64 v37 = At<u64>((void*)v36, 0x18);
u64 v38 = At<u64>((void*)v37, 0x18);
u64 v39 = At<u64>((void*)v38, 0x8);
u32 v40 = (u32)At<u16>((void*)v39, 0x0);
if (!((u64)v40 == 0)) {
u64 l3 = (u64)v40;
u64 l4 = (u64)((u64)v38 + 0x10);
u64 l5 = (u64)((u64)v39 + 0x8);
for (;;) {
u32 v41 = At<u32>((void*)l5, 0x0);
if (v41 == m11) {
u32 v42 = At<u32>((void*)l4, 0x0);
if ((u32)(v42 + 0x1u) == 0) {
break;
} else {
new ((frame + 0xA0)) Result(Fn_NodeMatrixA7714(r5, (u64)v42));
break;
}
} else {
u64 t13 = (u64)(l3 - 0x1ull);
if (l3 != 0x1ull) {
u64 nl3 = t13;
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = (u64)((u64)l5 + 0x4);
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
}
}
f32 v43 = self->mUnk90;
f32 t14 = __builtin_fabsf(v43);
f32 v44 = At<f32>(G_71013BEEAC, 0);
f32 v45 = At<f32>(frame, 0xAC);
f32 v46 = At<f32>(frame, 0xBC);
f32 v47 = At<f32>(frame, 0xCC);
At<f32>(frame, 0x3C) = v44;
f32 m13;
f32 m18;
f32 m14;
if (!(t14 < v44)) {
f32 v48 = At<f32>(frame, 0xA8);  // warm 1
f32 t15 = v43 * v48;  // warm 1
f32 v49 = At<f32>(frame, 0xB8);  // warm 1
f32 v50 = At<f32>(frame, 0xC8);  // warm 1
f32 t16 = v43 * v49;  // warm 1
f32 t17 = v43 * v50;  // warm 1
f32 t18 = v45 - t15;  // warm 1
f32 t19 = v46 - t16;  // warm 1
f32 t20 = v47 - t17;  // warm 1
At<f32>(frame, 0xAC) = t18;  // warm 1
At<f32>(frame, 0xBC) = t19;  // warm 1
At<f32>(frame, 0xCC) = t20;  // warm 1
m13 = t18;  // warm 1
m18 = t19;  // warm 1
m14 = t20;  // warm 1
} else {
m13 = v45;
m18 = v46;
m14 = v47;
}
f32 v51 = At<f32>(frame, 0x40);
At<f32>(frame, 0x94) = m13;
At<f32>(frame, 0x98) = m18;
At<f32>(frame, 0x9C) = m14;
f32 m33;
v4f m31;
f32 m32;
f32 m29;
f32 m28;
f32 m30;
if (!(m4 <= v51)) {
f32 t21 = m14 - v6;
f32 t22 = m13 - v4;
u64 v52 = At<u64>(frame, 0x94);
u32 v53 = At<u32>(frame, 0x9C);
At<u64>(self, 0x80) = v52;
At<u32>(self, 0x88) = v53;
m33 = 0.0f;
m31 = vsetq_lane_f32(t22, vdupq_n_f32(0), 0);
m32 = t21;
m29 = v5;
m28 = v4;
m30 = v6;
} else {
f32 v54 = At<f32>(self, 0x80);
f32 v55 = At<f32>(self, 0x84);
f32 t23 = m18 - v55;
f32 v56 = At<f32>(self, 0x88);
f32 v57 = At<f32>(frame, 0x10);
f32 v58 = At<f32>(frame, 0x20);
u64 v59 = At<u64>(frame, 0x94);
At<u64>(self, 0x80) = v59;
f32 t24 = m13 - v54;
f32 t25 = m14 - v56;
u32 v60 = At<u32>(frame, 0x9C);
At<u32>(self, 0x88) = v60;
f32 t26 = v57 * t23;
f32 t27 = __builtin_elementwise_fma(t24, v58, t26);
f32 t28 = __builtin_elementwise_fma(t25, v8, t27);
f32 t29 = v58 * t28;
f32 t30 = v57 * t28;
f32 t31 = v8 * t28;
f32 t32 = v6 + t31;
u64 v61 = At<u64>(frame, 0x70);
u64 v62 = At<u64>(frame, 0x78);
f32 t33 = v4 + t29;
f32 t34 = v5 + t30;
u32 t35 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v61));
At<f32>(frame, 0xD0) = t33;
At<f32>(frame, 0xD4) = t34;
At<f32>(frame, 0xD8) = t32;
f32 m25;
v4f m23;
f32 m24;
if ((u32)(0x7F800000u & (u32)~t35) == 0) {
goto tail3;  // warm 1
}
{
u32 t36 = __builtin_bit_cast(u32, v7);
if ((u32)(0x7F800000u & (u32)~t36) == 0) {
goto tail3;  // warm 1
}
u64 v63 = At<u64>(frame, 0x70);
u64 v64 = At<u64>(frame, 0x78);
f32 t37 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v63), __builtin_bit_cast(f32, (u32)v63), 0.0f);
f32 v65 = At<f32>(G_71013BE960, 0);
f32 t38 = __builtin_elementwise_fma(v7, v7, t37);
if (!(t38 >= v65)) {
goto tail3;  // warm 1
}
f64 t39 = __builtin_bit_cast(f64, (u64)t36);
v4f t40 = vsetq_lane_f32(0.0f, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 1);
v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
v4f t42 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t40), 1));
v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t41)), vdup_n_f32(0));
v4f t45 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));
v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
v4f t53 = vmulxq_laneq_f32(t42, t52, 0);
f32 t54 = vgetq_lane_f32(t53, 2);
f32 t55 = vgetq_lane_f32(t53, 1);
m25 = t55;
m23 = t53;
m24 = t54;
goto tail5;
}
tail3:;
{
m25 = 0.0f;
m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m24 = 0.0f;
}
tail5:;
m33 = m25;
m31 = m23;
m32 = m24;
m29 = t34;
m28 = t33;
m30 = t32;
}
u64 v66 = self->mUnk10;
v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m33, vdupq_n_f32(0), 0), 0), m31, 1);
v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m32, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
v4f t60 = vcombine_f32(vget_low_f32(vaddq_f32(t59, t58)), vdup_n_f32(0));
v4f t61 = vcombine_f32(vpadd_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
v4f t62 = vcombine_f32(vrsqrte_f32(vget_low_f32(t61)), vdup_n_f32(0));
v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t66)), vdup_n_f32(0));
v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t68)), vdup_n_f32(0));
f32 v67 = At<f32>((void*)v66, 0xE0);
f32 m36;
f32 m37;
f32 m38;
v4f m39;
f32 m40;
f32 m41;
v4f m42;
if (vgetq_lane_f32(t69, 0) < v67) {
m36 = v67;
goto tail6;
}
{
f32 v68 = At<f32>((void*)v66, 0xE4);
if (!(!(vgetq_lane_f32(t69, 0) > v68))) {
m36 = v68;
goto tail6;
}
m37 = m13;
m38 = m14;
m39 = m31;
m40 = m32;
m41 = v68;
m42 = t69;
goto tail7;
}
tail6:;
{
v4f t70 = vsetq_lane_f32(vgetq_lane_f32(m31, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m33, vdupq_n_f32(0), 0), 0), t70, 1);
v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m32, vdupq_n_f32(0), 0), 0), t71, 2);
v4f t73 = vmulxq_laneq_f32(t72, t68, 0);
f32 t74 = m36 * vgetq_lane_f32(t73, 0);
f32 t75 = vgetq_lane_f32(t73, 2);
f32 t76 = m13 - t74;
f32 t77 = t75 * m36;
self->mUnk70 = t76;
f32 t78 = m14 - t77;
self->mUnk74 = m29;
self->mUnk78 = t78;
m37 = t76;
m38 = t78;
m39 = vsetq_lane_f32(t77, vdupq_n_f32(0), 0);
m40 = t74;
m41 = m36;
m42 = t72;
}
tail7:;
u64 v69 = self->mUnk40;
u32 m53;
f32 m47;
f32 m51;
f32 m46;
if (v69 == 0) {
f32 v70 = self->mUnk68;
f32 v71 = self->mUnk6C;
m53 = 0x1;
m47 = v71;
m51 = v70;
m46 = v70;
} else {
u64 v72 = At<u64>((void*)v69, 0x0);
u64 v73 = At<u64>((void*)v72, 0x50);
f32 r7 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v73)(v69, JUNK_X(1), m37, m38, vgetq_lane_f32(m39, 0), m40, m33, vgetq_lane_f32(t68, 0), m41, vgetq_lane_f32(m42, 0));
u64 v74 = self->mUnk40;
u64 v75 = At<u64>((void*)v74, 0x0);
u64 v76 = At<u64>((void*)v75, 0x30);
((void (*)(u64, f32))v76)(v74, m18);
u64 v77 = self->mUnk40;
f32 v78 = At<f32>(frame, 0x6C);
u64 v79 = At<u64>((void*)v77, 0x0);
u64 v80 = At<u64>((void*)v79, 0x20);
f32 r9 = ((f32 (*)(u64, f32))v80)(v77, v78);
u64 v81 = self->mUnk40;
u64 v82 = At<u64>((void*)v81, 0x0);
u64 v83 = At<u64>((void*)v82, 0x50);
f32 r10 = ((f32 (*)(u64))v83)(v81);
f32 t79 = r10 - r7;
f32 v84 = self->mUnk68;
u32 m45;
if (!(r9 > v84)) {
m45 = 0x0;
} else {
u64 v85 = self->mUnk10;
f32 t80 = r9 - v84;
f32 v86 = At<f32>((void*)v85, 0xEC);
u32 t81 = (u32)((t80 < v86) ? 1 : 0);
m45 = t81;
}
m53 = m45;
m47 = t79;
m51 = r9;
m46 = v84;
}
u32 v87 = (u32)self->mUnk7C;
f32 m67;
f32 m63;
if (v87 == 0x2u) {
if (((m53 >> 0) & 1) == 0) {
goto tail8;
}
self->mUnk6C = m47;
self->mUnk7C = 0x1;
self->mUnk68 = m51;
m63 = m51;
} else {
f32 m59;
if (v87 == 0x1u) {
goto tail9;
} else {
if (v87 != 0) {
goto tail8;
} else {
goto tail9;
}
}
tail9:;
{
if (((m53 >> 0) & 1) != 0) {
goto tail8;
}
self->mUnk6C = m47;
self->mUnk7C = 0x2;
f32 m55;
if (!(m51 < m46)) {
u64 v88 = self->mUnk10;  // warm 1
f32 t82 = m51 - m46;  // warm 1
f32 v89 = At<f32>((void*)v88, 0xEC);  // warm 1
f32 m54;  // warm 1
if (!(t82 > v89)) {  // warm 1
m54 = m46;  // warm 1
} else {
f32 t83 = m51 - v89;  // warm 1
self->mUnk68 = t83;  // warm 1
m54 = t83;  // warm 1
}
m55 = m54;  // warm 1
} else {
self->mUnk68 = m51;
m55 = m51;
}
m59 = m55;
}
m63 = m59;
}
m67 = m63;
goto tail12;
tail8:;
{
self->mUnk7C = 0x0;
self->mUnk6C = m47;
m67 = m46;
}
tail12:;
u64 v90 = self->mUnk48;
u64 v91 = self->mUnk10;
f32 v92 = At<f32>((void*)v91, 0xE8);
f32 t84 = m67 + v92;
self->mUnk74 = t84;
if (!(v90 == 0)) {
f32 v93 = self->mUnk70;
f32 t85 = v93 - m28;
u32 t86 = __builtin_bit_cast(u32, t85);
v4f m75;
f32 m71;
v4f m76;
f32 m80;
if ((u32)(0x7F800000u & (u32)~t86) == 0) {
m71 = v92;  // warm 1
goto tail13;  // warm 1
}
{
f32 v94 = self->mUnk78;
f32 t87 = v94 - m30;
u32 t88 = __builtin_bit_cast(u32, t87);
if ((u32)(0x7F800000u & (u32)~t88) == 0) {
m71 = t87;  // warm 1
goto tail13;  // warm 1
}
f32 t89 = __builtin_elementwise_fma(t85, t85, 0.0f);
f32 v95 = At<f32>(G_71013BE960, 0);
f32 t90 = __builtin_elementwise_fma(t87, t87, t89);
if (!(t90 >= v95)) {
m71 = t90;  // warm 1
goto tail13;  // warm 1
}
v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t92 = __builtin_bit_cast(f64, (u64)t88);
v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
v4f t94 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t91), 1));
v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t96 = vcombine_f32(vget_low_f32(vaddq_f32(t95, t93)), vdup_n_f32(0));
v4f t97 = vcombine_f32(vpadd_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
v4f t98 = vcombine_f32(vrsqrte_f32(vget_low_f32(t97)), vdup_n_f32(0));
v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t102)), vdup_n_f32(0));
v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
v4f t105 = vmulxq_laneq_f32(t94, t104, 0);
v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t104)), vdup_n_f32(0));
f32 t107 = vgetq_lane_f32(t105, 2);
At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 0);
At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 1);
m75 = t106;
m76 = t104;
m80 = t107;
goto tail15;
}
tail13:;
{
At<u64>(frame, 0x20) = 0x0;
At<u64>(frame, 0x28) = 0x0;
m75 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m76 = vsetq_lane_f32(m71, vdupq_n_f32(0), 0);
m80 = 0.0f;
}
tail15:;
u64 v96 = At<u64>((void*)v90, 0x0);
u64 v97 = At<u64>((void*)v96, 0x38);
At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m75), 0);
At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m75), 1);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v97)(v90, JUNK_X(1), vgetq_lane_f32(m75, 0), vgetq_lane_f32(m76, 0), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v98 = self->mUnk48;
f32 v99 = At<f32>(frame, 0x6C);
u64 v100 = At<u64>((void*)v98, 0x0);
u64 v101 = At<u64>((void*)v100, 0x20);
f32 r12 = ((f32 (*)(u64, f32))v101)(v98, v99);
u64 v102 = At<u64>(frame, 0x10);
u64 v103 = At<u64>(frame, 0x18);
f32 t108 = __builtin_bit_cast(f32, (u32)v102) - r12;
u64 v104 = At<u64>(frame, 0x20);
u64 v105 = At<u64>(frame, 0x28);
f32 t109 = t108 * __builtin_bit_cast(f32, (u32)v104);
f32 t110 = m80 * t108;
f32 t111 = m30 + t110;
At<f32>(frame, 0xD4) = m29;
At<f32>(frame, 0xD8) = t111;
f32 t112 = m28 + t109;
At<f32>(frame, 0xD0) = t112;
}
u64 v106 = self->mUnk50;
u64 m94;
f32 m93;
if (v106 == 0) {
f32 v107 = At<f32>(frame, 0xD4);
m94 = v106;
m93 = v107;
} else {
u64 v108 = self->mUnk10;
f32 v109 = self->mUnk68;
f32 v110 = At<f32>((void*)v108, 0xE8);
u64 v111 = At<u64>((void*)v106, 0x0);
u64 v112 = At<u64>((void*)v111, 0x38);
f32 t113 = m29 - v110;
f32 t114 = t113 - v109;
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v112)(v106, JUNK_X(1), t114, v109, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v113 = self->mUnk50;
f32 v114 = At<f32>(frame, 0x6C);
u64 v115 = At<u64>((void*)v113, 0x0);
u64 v116 = At<u64>((void*)v115, 0x20);
((void (*)(u64, f32))v116)(v113, v114);
u64 v117 = self->mUnk50;
f32 v118 = self->mUnk68;
u64 v119 = At<u64>((void*)v117, 0x0);
u64 v120 = At<u64>((void*)v119, 0x50);
f32 r15 = ((f32 (*)(u64))v120)(v117);
u64 xj15_0 = JUNK_X(0);
u64 v121 = self->mUnk10;
f32 t115 = v118 + r15;
f32 v122 = At<f32>((void*)v121, 0xE8);
f32 t116 = t115 + v122;
At<f32>(frame, 0xD4) = t116;
m94 = xj15_0;
m93 = t116;
}
f32 v123 = At<f32>(frame, 0xD0);
f32 v124 = At<f32>(frame, 0xD8);
At<f32>(frame, 0x20) = v123;
f32 v125 = At<f32>(a3, 0x78);
f32 v126 = At<f32>(a3, 0x7C);
f32 t117 = v125 * 0.5f;
f32 r16 = Fn_tanf(m94, JUNK_X(1), t117);
u64 xj16_0 = JUNK_X(0);
u64 v127 = At<u64>(a1, 0x6F0298);
f32 t118 = v126 * r16;
u64 v128 = At<u64>((void*)v127, 0x10);
f32 v129 = At<f32>((void*)v128, 0x98);
f32 t119 = t118 * v129;
f32 t120 = t119 * t119;
f32 t121 = __builtin_elementwise_fma(t118, t118, t120);
f32 t122 = __builtin_elementwise_fma(v126, v126, t121);
f32 m95;
if (!(t122 > 0.0f)) {
m95 = 0.0f;  // warm 1
} else {
v4f t123 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v130 = At<f64>(G_71013BF2E0, 0);
v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0), t123, 0);
v4f t125 = vcombine_f32(vget_low_f32(vmaxq_f32(t124, vreinterpretq_f32_f64(vsetq_lane_f64(v130, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t126 = vcombine_f32(vrsqrte_f32(vget_low_f32(t125)), vdup_n_f32(0));
v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
v4f t128 = vcombine_f32(vrsqrts_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t128)), vdup_n_f32(0));
v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t129)), vdup_n_f32(0));
v4f t131 = vcombine_f32(vrsqrts_f32(vget_low_f32(t125), vget_low_f32(t130)), vdup_n_f32(0));
v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t131)), vdup_n_f32(0));
f32 t133 = t122 * vgetq_lane_f32(t132, 0);
m95 = t133;
}
f32 v131 = At<f32>(G_71013BECC4, 0);
At<u32>(frame, 0xF0) = 0x0;
At<u8>(frame, 0xF4) = 0x0;
At<u32>(frame, 0xF8) = 0x0;
At<void*>(frame, 0x130) = (frame + 0xFC);
At<void*>(frame, 0xA58) = (frame + 0x144);
f32 t134 = v131 - m95;
At<u32>(frame, 0x138) = 0x0;
At<u32>(frame, 0xA60) = 0x0;
At<void*>(frame, 0xCC0) = (frame + 0xA6C);
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0x128) = 0x0;
At<u8>(frame, 0x13C) = 0x0;
At<u32>(frame, 0x140) = 0x0;
f32 t135 = (t134 >= 0.0f) ? v131 : m95;
f32 v132 = At<f32>(frame, 0xD0);
At<u64>(frame, 0xA48) = 0x0;
At<u64>(frame, 0xA50) = 0x0;
At<u8>(frame, 0xA64) = 0x0;
f32 t136 = v132 - m28;
At<u32>(frame, 0xA68) = 0x0;
At<u64>(frame, 0xCB0) = 0x0;
At<u64>(frame, 0xCB8) = 0x0;
u32 t137 = __builtin_bit_cast(u32, t136);
At<u32>(frame, 0xCC8) = 0xFFFFFFFF;
f32 m117;
f32 m123;
f32 m116;
f32 m122;
f32 m121;
u64 m118;
u64 m124;
if ((u32)(0x7F800000u & (u32)~t137) == 0) {
goto tail16;  // warm 1
}
{
f32 v133 = At<f32>(frame, 0xD4);
f32 t138 = v133 - m29;
u32 t139 = __builtin_bit_cast(u32, t138);
if ((u32)(0x7F800000u & (u32)~t139) == 0) {
goto tail16;  // warm 1
}
f32 v134 = At<f32>(frame, 0xD8);
f32 t140 = v134 - m30;
u32 t141 = __builtin_bit_cast(u32, t140);
if ((u32)(0x7F800000u & (u32)~t141) == 0) {
goto tail16;  // warm 1
}
f32 t142 = t138 * t138;
f32 t143 = __builtin_elementwise_fma(t136, t136, t142);
f32 v135 = At<f32>(G_71013BE960, 0);
f32 t144 = __builtin_elementwise_fma(t140, t140, t143);
if (!(t144 >= v135)) {
goto tail16;  // warm 1
}
v4f t145 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t138, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 1);
u64 v136 = At<u64>(a1, 0x6F02B8);
v4f t146 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t140, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));
v4f t148 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t146), 0), vreinterpretq_u64_f32(t145), 1));
v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
v4f t150 = vcombine_f32(vget_low_f32(vaddq_f32(t149, t147)), vdup_n_f32(0));
v4f t151 = vcombine_f32(vpadd_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
v4f t152 = vcombine_f32(vrsqrte_f32(vget_low_f32(t151)), vdup_n_f32(0));
v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t152), vget_low_f32(t152)), vdup_n_f32(0));
v4f t154 = vcombine_f32(vrsqrts_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));
v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t152), vget_low_f32(t154)), vdup_n_f32(0));
v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
v4f t157 = vcombine_f32(vrsqrts_f32(vget_low_f32(t151), vget_low_f32(t156)), vdup_n_f32(0));
v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t157)), vdup_n_f32(0));
v4f t159 = vmulxq_laneq_f32(t148, t158, 0);
v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t158)), vdup_n_f32(0));
f32 t161 = vgetq_lane_f32(t159, 2);
At<f32>(frame, 0xEC) = vgetq_lane_f32(t160, 0);
At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t159), 0);
At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t159), 1);
v4f m102;
u64 m104;
if (v136 == 0) {
Fn_710017316C(a1);  // warm 1
u64 v137 = At<u64>(frame, 0x10);  // warm 1
u64 v138 = At<u64>(frame, 0x18);  // warm 1
u64 v139 = At<u64>(a1, 0x6F02B8);  // warm 1
m102 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v137), vcreate_u64(v138)));  // warm 1
m104 = v139;  // warm 1
} else {
m102 = t159;
m104 = v136;
}
At<f64>(frame, 0xE0) = vgetq_lane_f64(vreinterpretq_f64_f32(m102), 0);
u32 v140 = At<u32>(G_71013CB294, 0);
At<f32>(frame, 0xE8) = t161;
At<u64>(frame, 0xCE0) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0xCF4) = 0xFFFFFFFFFFFFFFFF;
At<u32>(frame, 0xCE8) = v140;
At<u32>(frame, 0xCEC) = v140;
At<u32>(frame, 0xCF0) = v140;
At<void*>(frame, 0xCD8) = G_710179FBD0;
At<void*>(frame, 0xCD0) = G_710179FB90;
At<f32>(frame, 0xCFC) = m28;
At<f32>(frame, 0xD00) = m29;
At<f32>(frame, 0xD04) = m30;
At<f32>(frame, 0xD08) = t135;
At<u32>(frame, 0xD0C) = 0x0;
At<u8>(frame, 0xD10) = 0x0;
At<void*>(frame, 0x0) = (frame + 0xF0);
u64 r18 = Fn_7100091E70(m104, (frame + 0xCD8), G_71013C0168, (u8*)self + 0x18, (frame + 0xCD0), 0xFFFFFFFF, (frame + 0xE0), (frame + 0xEC), (u64)At<void*>(frame, 0x0));
f32 m107;
f32 m106;
if ((u32)r18 != 0) {
f32 v141 = At<f32>(frame, 0xEC);  // warm 1
u64 v142 = At<u64>(frame, 0x10);  // warm 1
u64 v143 = At<u64>(frame, 0x18);  // warm 1
f32 v144 = At<f32>(G_71013BE640, 0);  // warm 1
f32 t162 = v141 + v144;  // warm 1
f32 t163 = (t162 >= 0.0f) ? t162 : 0.0f;  // warm 1
f32 t164 = t163 * __builtin_bit_cast(f32, (u32)v142);  // warm 1
f32 t165 = t163 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v142), vcreate_u64(v143))), 1);  // warm 1
f32 t166 = t161 * t163;  // warm 1
f32 t167 = m28 + t164;  // warm 1
f32 t168 = m29 + t165;  // warm 1
f32 t169 = m30 + t166;  // warm 1
At<f32>(frame, 0x20) = t167;  // warm 1
m107 = t168;  // warm 1
m106 = t169;  // warm 1
} else {
m107 = m93;
m106 = v124;
}
u64 v145 = At<u64>(frame, 0xCB8);
if (!(v145 != 0)) {
m117 = m107;
m116 = m106;
m118 = r18;
goto tail17;
}
f32 v146 = At<f32>(frame, 0x3C);
u64 v147 = At<u64>(G_710182C348, 0x10);
u64 v148 = At<u64>(G_710182C348, 0);
u64 t170 = (u64)(v145 - v148);
u64 t171 = (u64)(t170 >> 17);
u64 t172 = (u64)(t171 & 0x7FFFFFFFFFF8ull);
u64 t173 = (u64)((u8*)v147) + t172;
u64 v149 = At<u64>((void*)t173, 0x0);
u64 v150 = At<u64>(G_710182C368, 0);
u64 t174 = (u64)((v149 == 0x0ull) ? v150 : v149);
u64 m108;
if (t174 == 0) {
m108 = t174;
} else {
u64 v151 = At<u64>((void*)t174, 0x0);
u64 v152 = At<u64>((void*)v151, 0x30);
u64 r19 = ((u64 (*)(u64, u64, f32, f32, f32))v152)(t174, v145, JUNK_S(0), JUNK_S(1), JUNK_S(2));
m108 = r19;
}
m123 = m107;
m122 = m106;
m121 = v146;
m124 = m108;
goto tail19;
}
tail16:;
{
m117 = m93;
m116 = v124;
m118 = xj16_0;
goto tail17;
}
tail17:;
{
f32 v153 = At<f32>(frame, 0x3C);
m123 = m117;
m122 = m116;
m121 = v153;
m124 = m118;
goto tail19;
}
tail19:;
f32 v154 = At<f32>(frame, 0x20);
u64 v155 = At<u64>(frame, 0xA50);
u64 m129;
if (v155 != 0) {
u64 v156 = At<u64>(G_710182C348, 0x10);  // warm 1
u64 v157 = At<u64>(G_710182C348, 0);  // warm 1
u64 t175 = (u64)(v155 - v157);  // warm 1
u64 t176 = (u64)(t175 >> 17);  // warm 1
u64 t177 = (u64)(t176 & 0x7FFFFFFFFFF8ull);  // warm 1
u64 t178 = (u64)((u8*)v156) + t177;  // warm 1
u64 v158 = At<u64>((void*)t178, 0x0);  // warm 1
u64 v159 = At<u64>(G_710182C368, 0);  // warm 1
u64 t179 = (u64)((v158 == 0x0ull) ? v159 : v158);  // warm 1
u64 m127;  // warm 1
if (t179 == 0) {  // warm 1
m127 = t179;  // warm 1
} else {
u64 v160 = At<u64>((void*)t179, 0x0);  // warm 1
u64 v161 = At<u64>((void*)v160, 0x30);  // warm 1
u64 r20 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v161)(t179, v155, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));  // warm 1
m127 = r20;  // warm 1
}
m129 = m127;  // warm 1
} else {
m129 = m124;
}
u64 v162 = At<u64>(frame, 0x128);
u64 m133;
u64 m134;
if (v162 != 0) {
u64 v163 = At<u64>(G_710182C348, 0x10);  // warm 1
u64 v164 = At<u64>(G_710182C348, 0);  // warm 1
u64 t180 = (u64)(v162 - v164);  // warm 1
u64 t181 = (u64)(t180 >> 17);  // warm 1
u64 t182 = (u64)(t181 & 0x7FFFFFFFFFF8ull);  // warm 1
u64 t183 = (u64)((u8*)v163) + t182;  // warm 1
u64 v165 = At<u64>((void*)t183, 0x0);  // warm 1
u64 v166 = At<u64>(G_710182C368, 0);  // warm 1
u64 t184 = (u64)((v165 == 0x0ull) ? v166 : v165);  // warm 1
u64 m131;  // warm 1
u64 m132;  // warm 1
if (t184 == 0) {  // warm 1
m131 = t184;  // warm 1
m132 = v162;  // warm 1
} else {
u64 v167 = At<u64>((void*)t184, 0x0);  // warm 1
u64 v168 = At<u64>((void*)v167, 0x30);  // warm 1
Pair2 p21 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v168)(t184, v162, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));  // warm 1
u64 r21 = p21.x;  // warm 1
u64 y21 = p21.y;  // warm 1
m131 = r21;  // warm 1
m132 = y21;  // warm 1
}
m133 = m131;  // warm 1
m134 = m132;  // warm 1
} else {
m133 = m129;
m134 = v162;
}
u64 v169 = At<u64>(frame, 0x70);
u64 v170 = At<u64>(frame, 0x78);
At<f32>(frame, 0xD0) = v154;
At<f32>(frame, 0xD4) = m123;
At<f32>(frame, 0xD8) = m122;
u32 t185 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v169));
u32 t186 = (u32)(t185 & 0x7F800000u);
v4f m149;
f32 m151;
f32 m150;
if (t186 == 0x7F800000u) {
m149 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m151 = 0.0f;
m150 = 0.0f;
} else {
u64 v171 = At<u64>(frame, 0x80);
u64 v172 = At<u64>(frame, 0x88);
u32 t187 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v171));
v4f m143;
f32 m145;
f32 m144;
if ((u32)(0x7F800000u & (u32)~t187) == 0) {
m143 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m145 = 0.0f;
m144 = 0.0f;
} else {
u32 t188 = __builtin_bit_cast(u32, v7);
v4f m139;
f32 m141;
f32 m140;
if ((u32)(0x7F800000u & (u32)~t188) == 0) {
m139 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m141 = 0.0f;
m140 = 0.0f;
} else {
u64 v173 = At<u64>(frame, 0x80);
u64 v174 = At<u64>(frame, 0x88);
f32 t189 = __builtin_bit_cast(f32, (u32)v173) * __builtin_bit_cast(f32, (u32)v173);
f32 t190 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v169), __builtin_bit_cast(f32, (u32)v169), t189);
f32 v175 = At<f32>(G_71013BE960, 0);
f32 t191 = __builtin_elementwise_fma(v7, v7, t190);
v4f m135;
f32 m137;
f32 m136;
if (!(t191 >= v175)) {
m135 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m137 = 0.0f;
m136 = 0.0f;
} else {
u64 v176 = At<u64>(frame, 0x50);
u64 v177 = At<u64>(frame, 0x58);
f64 t192 = __builtin_bit_cast(f64, (u64)t188);
v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v176), vcreate_u64(v177)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v176), vcreate_u64(v177))))), vdup_n_f32(0));
v4f t194 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t192, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v176), vcreate_u64(v177)))), 1));
v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t192, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t192, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t196 = vcombine_f32(vget_low_f32(vaddq_f32(t195, t193)), vdup_n_f32(0));
v4f t197 = vcombine_f32(vpadd_f32(vget_low_f32(t196), vget_low_f32(t196)), vdup_n_f32(0));
v4f t198 = vcombine_f32(vrsqrte_f32(vget_low_f32(t197)), vdup_n_f32(0));
v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t198)), vdup_n_f32(0));
v4f t200 = vcombine_f32(vrsqrts_f32(vget_low_f32(t197), vget_low_f32(t199)), vdup_n_f32(0));
v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t200)), vdup_n_f32(0));
v4f t202 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t201)), vdup_n_f32(0));
v4f t203 = vcombine_f32(vrsqrts_f32(vget_low_f32(t197), vget_low_f32(t202)), vdup_n_f32(0));
v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t203)), vdup_n_f32(0));
v4f t205 = vmulxq_laneq_f32(t194, t204, 0);
f32 t206 = vgetq_lane_f32(t205, 2);
f32 t207 = vgetq_lane_f32(t205, 1);
m135 = t205;
m137 = t207;
m136 = t206;
}
m139 = m135;
m141 = m137;
m140 = m136;
}
m143 = m139;
m145 = m141;
m144 = m140;
}
m149 = m143;
m151 = m145;
m150 = m144;
}
f32 t208 = __builtin_elementwise_fma(vgetq_lane_f32(m149, 0), 0.0f, m151);
f32 t209 = __builtin_elementwise_fma(m150, 0.0f, t208);
f32 t210 = __builtin_fabsf(t209);
f32 t211 = t210 + -1.0f;
f32 t212 = __builtin_fabsf(t211);
f32 m170;
if (t212 < m121) {
m170 = 0.0f;
} else {
u32 t213 = __builtin_bit_cast(u32, vgetq_lane_f32(m149, 0));
f32 m168;
v4f m167;
f32 m166;
if ((u32)(0x7F800000u & (u32)~t213) == 0) {
m168 = 0.0f;
m167 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m166 = 0.0f;
} else {
u32 t214 = __builtin_bit_cast(u32, m150);
f32 m163;
v4f m162;
f32 m161;
if ((u32)(0x7F800000u & (u32)~t214) == 0) {
m163 = 0.0f;
m162 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m161 = 0.0f;
} else {
f32 t215 = __builtin_elementwise_fma(vgetq_lane_f32(m149, 0), vgetq_lane_f32(m149, 0), 0.0f);
f32 t216 = __builtin_elementwise_fma(m150, m150, t215);
f32 v178 = At<f32>(G_71013BE960, 0);
f32 m158;
v4f m157;
f32 m156;
if (!(t216 >= v178)) {
m158 = 0.0f;
m157 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m156 = 0.0f;
} else {
v4f t217 = vsetq_lane_f32(vgetq_lane_f32(m149, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t218 = __builtin_bit_cast(f64, (u64)t214);
v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t217), vget_low_f32(t217)), vdup_n_f32(0));
v4f t220 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t218, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t217), 1));
v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t218, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t218, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t222 = vcombine_f32(vget_low_f32(vaddq_f32(t221, t219)), vdup_n_f32(0));
v4f t223 = vcombine_f32(vpadd_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));
v4f t224 = vcombine_f32(vrsqrte_f32(vget_low_f32(t223)), vdup_n_f32(0));
v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t224), vget_low_f32(t224)), vdup_n_f32(0));
v4f t226 = vcombine_f32(vrsqrts_f32(vget_low_f32(t223), vget_low_f32(t225)), vdup_n_f32(0));
v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(t224), vget_low_f32(t226)), vdup_n_f32(0));
v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
v4f t229 = vcombine_f32(vrsqrts_f32(vget_low_f32(t223), vget_low_f32(t228)), vdup_n_f32(0));
v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t229)), vdup_n_f32(0));
v4f t231 = vmulxq_laneq_f32(t220, t230, 0);
f32 t232 = vgetq_lane_f32(t231, 2);
f32 t233 = 0.0f * vgetq_lane_f32(t231, 1);
m158 = t232;
m157 = t231;
m156 = t233;
}
m163 = m158;
m162 = m157;
m161 = m156;
}
m168 = m163;
m167 = m162;
m166 = m161;
}
f32 t234 = m168 * 0.0f;
f32 t235 = __builtin_elementwise_fma(vgetq_lane_f32(m167, 0), 0.0f, m166);
f32 t236 = vgetq_lane_f32(m167, 0) - t234;
f32 t237 = m168 + t235;
f32 t238 = -1.0f - t237;
f32 t239 = (t238 >= 0.0f) ? -1.0f : t237;
f32 t240 = t239 + -1.0f;
f32 t241 = (t240 >= 0.0f) ? 1.0f : t239;
f32 r22 = Fn_acosf(m133, m134, t241);
f32 t242 = -(r22);
f32 t243 = (t236 < 0.0f) ? t242 : r22;
f32 v179 = At<f32>(G_71013BEB2C, 0);
f32 t244 = v179 - t243;
f32 v180 = At<f32>(G_71013BE478, 0);
f32 t245 = (t244 >= 0.0f) ? v179 : t243;
f32 t246 = t245 + v179;
f32 v181 = At<f32>(G_71013BED30, 0);
f32 t247 = (t246 >= 0.0f) ? v181 : t245;
f32 v182 = At<f32>(G_71013BEE04, 0);
f32 t248 = t247 * v182;
f32 t249 = __builtin_bit_cast(f32, (u32)(t248 != t248 ? 0 : t248 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t248 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t248));
f32 t250 = (f32)__builtin_bit_cast(s32, t249);
f32 t251 = __builtin_elementwise_fma(-(t250), v180, t247);
f32 t252 = t251 + v180;
f32 t253 = (t251 < 0.0f) ? t252 : t251;
m170 = t253;
}
f32 v183 = At<f32>(frame, 0x38);
f32 v184 = At<f32>(frame, 0x40);
u32 m177;
if (!(v183 <= v184)) {
m177 = 0x0;
} else {
At<f32>(frame, 0xCD0) = m170;
m177 = 0x1;
}
At<u8>(frame, 0xCD4) = (u8)m177;
new ((frame + 0xCD8)) Result(Fn_Init9DBBA4(self, (frame + 0x94), (frame + 0xD0), (frame + 0xCD0)));
u32 v185 = (u32)At<u8>(frame, 0xCE4);
v4f m319;
f32 m316;
if (v185 == 0) {
u64 v186 = At<u64>(frame, 0x50);
u64 v187 = At<u64>(frame, 0x58);
m319 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187)));
m316 = v7;
} else {
f64 v188 = At<f64>(frame, 0xCD8);
At<u64>(frame, 0x40) = __builtin_bit_cast(u64, v188);
At<u64>(frame, 0x48) = 0x0;
f32 m183;
if (t186 == 0x7F800000u) {
m183 = 0.0f;
} else {
u64 v189 = At<u64>(frame, 0x80);
u64 v190 = At<u64>(frame, 0x88);
u32 t254 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v189));
f32 m181;
if ((u32)(0x7F800000u & (u32)~t254) == 0) {
m181 = 0.0f;
} else {
u32 t255 = __builtin_bit_cast(u32, v7);
f32 m180;
if ((u32)(0x7F800000u & (u32)~t255) == 0) {
m180 = 0.0f;
} else {
u64 v191 = At<u64>(frame, 0x70);
u64 v192 = At<u64>(frame, 0x78);
u64 v193 = At<u64>(frame, 0x80);
u64 v194 = At<u64>(frame, 0x88);
f32 t256 = __builtin_bit_cast(f32, (u32)v193) * __builtin_bit_cast(f32, (u32)v193);
f32 t257 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v191), __builtin_bit_cast(f32, (u32)v191), t256);
f32 v195 = At<f32>(G_71013BE960, 0);
f32 t258 = __builtin_elementwise_fma(v7, v7, t257);
f32 m178;
if (!(t258 >= v195)) {
m178 = 0.0f;
} else {
u64 v196 = At<u64>(frame, 0x50);
u64 v197 = At<u64>(frame, 0x58);
f64 t259 = __builtin_bit_cast(f64, (u64)t255);
v4f t260 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v196), vcreate_u64(v197)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v196), vcreate_u64(v197))))), vdup_n_f32(0));
v4f t261 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t259, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v196), vcreate_u64(v197)))), 1));
v4f t262 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t259, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t259, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t263 = vcombine_f32(vget_low_f32(vaddq_f32(t262, t260)), vdup_n_f32(0));
v4f t264 = vcombine_f32(vpadd_f32(vget_low_f32(t263), vget_low_f32(t263)), vdup_n_f32(0));
v4f t265 = vcombine_f32(vrsqrte_f32(vget_low_f32(t264)), vdup_n_f32(0));
v4f t266 = vcombine_f32(vmul_f32(vget_low_f32(t265), vget_low_f32(t265)), vdup_n_f32(0));
v4f t267 = vcombine_f32(vrsqrts_f32(vget_low_f32(t264), vget_low_f32(t266)), vdup_n_f32(0));
v4f t268 = vcombine_f32(vmul_f32(vget_low_f32(t265), vget_low_f32(t267)), vdup_n_f32(0));
v4f t269 = vcombine_f32(vmul_f32(vget_low_f32(t268), vget_low_f32(t268)), vdup_n_f32(0));
v4f t270 = vcombine_f32(vrsqrts_f32(vget_low_f32(t264), vget_low_f32(t269)), vdup_n_f32(0));
v4f t271 = vcombine_f32(vmul_f32(vget_low_f32(t268), vget_low_f32(t270)), vdup_n_f32(0));
v4f t272 = vmulxq_laneq_f32(t261, t271, 0);
f32 t273 = vgetq_lane_f32(t272, 1);
m178 = t273;
}
m180 = m178;
}
m181 = m180;
}
m183 = m181;
}
f32 t274 = -(m183);
f32 t275 = m183 + -1.0f;
f32 v198 = At<f32>(frame, 0xCE0);
f32 t276 = (t275 >= 0.0f) ? -1.0f : t274;
f32 t277 = t276 + -1.0f;
f32 t278 = (t277 >= 0.0f) ? 1.0f : t276;
f32 r24 = Fn_asinf(t278);
u64 v199 = At<u64>(frame, 0x40);
u64 v200 = At<u64>(frame, 0x48);
f32 v201 = At<f32>(G_71013BE8F4, 0);
f32 t279 = v201 - r24;
f32 v202 = At<f32>(G_71013BE9B0, 0);
u32 t280 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v199));
u32 t281 = (u32)(t280 & 0x7F800000u);
f32 t282 = (t279 >= 0.0f) ? v201 : r24;
f32 t283 = t282 + v201;
f32 t284 = (t283 >= 0.0f) ? v202 : t282;
f32 m203;
if (t281 == 0x7F800000u) {
m203 = 0.0f;
} else {
f32 t285 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200))), 1);
u32 t286 = __builtin_bit_cast(u32, t285);
f32 m197;
if ((u32)(0x7F800000u & (u32)~t286) == 0) {
m197 = 0.0f;
} else {
u32 t287 = __builtin_bit_cast(u32, v198);
f32 m192;
if ((u32)(0x7F800000u & (u32)~t287) == 0) {
m192 = 0.0f;
} else {
f32 t288 = t285 * t285;
f32 t289 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v199), __builtin_bit_cast(f32, (u32)v199), t288);
f32 v203 = At<f32>(G_71013BE960, 0);
f32 t290 = __builtin_elementwise_fma(v198, v198, t289);
f32 m187;
if (!(t290 >= v203)) {
m187 = 0.0f;
} else {
f64 t291 = __builtin_bit_cast(f64, (u64)t287);
v4f t292 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200))))), vdup_n_f32(0));
v4f t293 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t291, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200)))), 1));
v4f t294 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t291, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t291, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t295 = vcombine_f32(vget_low_f32(vaddq_f32(t294, t292)), vdup_n_f32(0));
v4f t296 = vcombine_f32(vpadd_f32(vget_low_f32(t295), vget_low_f32(t295)), vdup_n_f32(0));
v4f t297 = vcombine_f32(vrsqrte_f32(vget_low_f32(t296)), vdup_n_f32(0));
v4f t298 = vcombine_f32(vmul_f32(vget_low_f32(t297), vget_low_f32(t297)), vdup_n_f32(0));
v4f t299 = vcombine_f32(vrsqrts_f32(vget_low_f32(t296), vget_low_f32(t298)), vdup_n_f32(0));
v4f t300 = vcombine_f32(vmul_f32(vget_low_f32(t297), vget_low_f32(t299)), vdup_n_f32(0));
v4f t301 = vcombine_f32(vmul_f32(vget_low_f32(t300), vget_low_f32(t300)), vdup_n_f32(0));
v4f t302 = vcombine_f32(vrsqrts_f32(vget_low_f32(t296), vget_low_f32(t301)), vdup_n_f32(0));
v4f t303 = vcombine_f32(vmul_f32(vget_low_f32(t300), vget_low_f32(t302)), vdup_n_f32(0));
v4f t304 = vmulxq_laneq_f32(t293, t303, 0);
f32 t305 = vgetq_lane_f32(t304, 1);
m187 = t305;
}
m192 = m187;
}
m197 = m192;
}
m203 = m197;
}
f32 t306 = m203 + -1.0f;
f32 t307 = -(m203);
f32 t308 = (t306 >= 0.0f) ? -1.0f : t307;
f32 t309 = t308 + -1.0f;
f32 t310 = (t309 >= 0.0f) ? 1.0f : t308;
f32 r25 = Fn_asinf(t310);
u64 v204 = self->mUnk58;
u64 m213;
f32 m212;
if (v204 == 0) {
m213 = v204;
m212 = t284;
} else {
f32 t311 = v201 - r25;
u64 v205 = At<u64>((void*)v204, 0x0);
u64 v206 = At<u64>((void*)v205, 0x38);
f32 t312 = (t311 >= 0.0f) ? v201 : r25;
f32 t313 = t312 + v201;
f32 t314 = (t313 >= 0.0f) ? v202 : t312;
f32 v207 = At<f32>(G_71013BE4D4, 0);
f32 t315 = t284 * v207;
f32 t316 = t314 * v207;
f32 t317 = t315 - t316;
((void (*)(u64, f32, f32))v206)(v204, t317, t315);
u64 v208 = self->mUnk58;
f32 v209 = At<f32>(frame, 0x6C);
u64 v210 = At<u64>((void*)v208, 0x0);
u64 v211 = At<u64>((void*)v210, 0x20);
f32 r27 = ((f32 (*)(u64, f32))v211)(v208, v209);
u64 xj27_0 = JUNK_X(0);
f32 v212 = At<f32>(G_71013BEF24, 0);
f32 t318 = r27 * v212;
f32 t319 = t314 + t318;
m213 = xj27_0;
m212 = t319;
}
f32 v213 = At<f32>(frame, 0x3C);
v4f m229;
f32 m230;
f32 m231;
if (t186 == 0x7F800000u) {
m229 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m230 = 0.0f;
m231 = 0.0f;
} else {
u64 v214 = At<u64>(frame, 0x80);
u64 v215 = At<u64>(frame, 0x88);
u32 t320 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v214));
v4f m223;
f32 m224;
f32 m225;
if ((u32)(0x7F800000u & (u32)~t320) == 0) {
m223 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m224 = 0.0f;
m225 = 0.0f;
} else {
u32 t321 = __builtin_bit_cast(u32, v7);
v4f m219;
f32 m220;
f32 m221;
if ((u32)(0x7F800000u & (u32)~t321) == 0) {
m219 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m220 = 0.0f;
m221 = 0.0f;
} else {
u64 v216 = At<u64>(frame, 0x70);
u64 v217 = At<u64>(frame, 0x78);
u64 v218 = At<u64>(frame, 0x80);
u64 v219 = At<u64>(frame, 0x88);
f32 t322 = __builtin_bit_cast(f32, (u32)v218) * __builtin_bit_cast(f32, (u32)v218);
f32 t323 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v216), __builtin_bit_cast(f32, (u32)v216), t322);
f32 v220 = At<f32>(G_71013BE960, 0);
f32 t324 = __builtin_elementwise_fma(v7, v7, t323);
v4f m215;
f32 m216;
f32 m217;
if (!(t324 >= v220)) {
m215 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m216 = 0.0f;
m217 = 0.0f;
} else {
u64 v221 = At<u64>(frame, 0x50);
u64 v222 = At<u64>(frame, 0x58);
f64 t325 = __builtin_bit_cast(f64, (u64)t321);
v4f t326 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v221), vcreate_u64(v222)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v221), vcreate_u64(v222))))), vdup_n_f32(0));
v4f t327 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t325, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v221), vcreate_u64(v222)))), 1));
v4f t328 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t325, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t325, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t329 = vcombine_f32(vget_low_f32(vaddq_f32(t328, t326)), vdup_n_f32(0));
v4f t330 = vcombine_f32(vpadd_f32(vget_low_f32(t329), vget_low_f32(t329)), vdup_n_f32(0));
v4f t331 = vcombine_f32(vrsqrte_f32(vget_low_f32(t330)), vdup_n_f32(0));
v4f t332 = vcombine_f32(vmul_f32(vget_low_f32(t331), vget_low_f32(t331)), vdup_n_f32(0));
v4f t333 = vcombine_f32(vrsqrts_f32(vget_low_f32(t330), vget_low_f32(t332)), vdup_n_f32(0));
v4f t334 = vcombine_f32(vmul_f32(vget_low_f32(t331), vget_low_f32(t333)), vdup_n_f32(0));
v4f t335 = vcombine_f32(vmul_f32(vget_low_f32(t334), vget_low_f32(t334)), vdup_n_f32(0));
v4f t336 = vcombine_f32(vrsqrts_f32(vget_low_f32(t330), vget_low_f32(t335)), vdup_n_f32(0));
v4f t337 = vcombine_f32(vmul_f32(vget_low_f32(t334), vget_low_f32(t336)), vdup_n_f32(0));
v4f t338 = vmulxq_laneq_f32(t327, t337, 0);
f32 t339 = vgetq_lane_f32(t338, 2);
f32 t340 = vgetq_lane_f32(t338, 1);
m215 = t338;
m216 = t340;
m217 = t339;
}
m219 = m215;
m220 = m216;
m221 = m217;
}
m223 = m219;
m224 = m220;
m225 = m221;
}
m229 = m223;
m230 = m224;
m231 = m225;
}
f32 t341 = __builtin_elementwise_fma(vgetq_lane_f32(m229, 0), 0.0f, m230);
f32 t342 = __builtin_elementwise_fma(m231, 0.0f, t341);
f32 t343 = __builtin_fabsf(t342);
f32 t344 = t343 + -1.0f;
f32 t345 = __builtin_fabsf(t344);
u64 m255;
f32 m252;
if (t345 < v213) {
m255 = m213;
m252 = 0.0f;
} else {
u32 t346 = __builtin_bit_cast(u32, vgetq_lane_f32(m229, 0));
v4f m247;
f32 m246;
f32 m248;
if ((u32)(0x7F800000u & (u32)~t346) == 0) {
m247 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m246 = 0.0f;
m248 = 0.0f;
} else {
u32 t347 = __builtin_bit_cast(u32, m231);
v4f m242;
f32 m241;
f32 m243;
if ((u32)(0x7F800000u & (u32)~t347) == 0) {
m242 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m241 = 0.0f;
m243 = 0.0f;
} else {
f32 t348 = __builtin_elementwise_fma(vgetq_lane_f32(m229, 0), vgetq_lane_f32(m229, 0), 0.0f);
f32 t349 = __builtin_elementwise_fma(m231, m231, t348);
f32 v223 = At<f32>(G_71013BE960, 0);
v4f m237;
f32 m236;
f32 m238;
if (!(t349 >= v223)) {
m237 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m236 = 0.0f;
m238 = 0.0f;
} else {
v4f t350 = vsetq_lane_f32(vgetq_lane_f32(m229, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t351 = __builtin_bit_cast(f64, (u64)t347);
v4f t352 = vcombine_f32(vmul_f32(vget_low_f32(t350), vget_low_f32(t350)), vdup_n_f32(0));
v4f t353 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t351, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t350), 1));
v4f t354 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t351, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t351, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t355 = vcombine_f32(vget_low_f32(vaddq_f32(t354, t352)), vdup_n_f32(0));
v4f t356 = vcombine_f32(vpadd_f32(vget_low_f32(t355), vget_low_f32(t355)), vdup_n_f32(0));
v4f t357 = vcombine_f32(vrsqrte_f32(vget_low_f32(t356)), vdup_n_f32(0));
v4f t358 = vcombine_f32(vmul_f32(vget_low_f32(t357), vget_low_f32(t357)), vdup_n_f32(0));
v4f t359 = vcombine_f32(vrsqrts_f32(vget_low_f32(t356), vget_low_f32(t358)), vdup_n_f32(0));
v4f t360 = vcombine_f32(vmul_f32(vget_low_f32(t357), vget_low_f32(t359)), vdup_n_f32(0));
v4f t361 = vcombine_f32(vmul_f32(vget_low_f32(t360), vget_low_f32(t360)), vdup_n_f32(0));
v4f t362 = vcombine_f32(vrsqrts_f32(vget_low_f32(t356), vget_low_f32(t361)), vdup_n_f32(0));
v4f t363 = vcombine_f32(vmul_f32(vget_low_f32(t360), vget_low_f32(t362)), vdup_n_f32(0));
v4f t364 = vmulxq_laneq_f32(t353, t363, 0);
f32 t365 = vgetq_lane_f32(t364, 2);
f32 t366 = 0.0f * vgetq_lane_f32(t364, 1);
m237 = t364;
m236 = t366;
m238 = t365;
}
m242 = m237;
m241 = m236;
m243 = m238;
}
m247 = m242;
m246 = m241;
m248 = m243;
}
f32 t367 = __builtin_elementwise_fma(vgetq_lane_f32(m247, 0), 0.0f, m246);
f32 t368 = m248 * 0.0f;
f32 t369 = vgetq_lane_f32(m247, 0) - t368;
f32 t370 = m248 + t367;
f32 t371 = -1.0f - t370;
f32 t372 = (t371 >= 0.0f) ? -1.0f : t370;
f32 t373 = t372 + -1.0f;
f32 t374 = (t373 >= 0.0f) ? 1.0f : t372;
f32 r28 = Fn_acosf(m213, 0x0, t374);
u64 xj28_0 = JUNK_X(0);
f32 t375 = -(r28);
f32 t376 = (t369 < 0.0f) ? t375 : r28;
f32 v224 = At<f32>(G_71013BEB2C, 0);
f32 t377 = v224 - t376;
f32 v225 = At<f32>(G_71013BE478, 0);
f32 t378 = (t377 >= 0.0f) ? v224 : t376;
f32 t379 = t378 + v224;
f32 v226 = At<f32>(G_71013BED30, 0);
f32 t380 = (t379 >= 0.0f) ? v226 : t378;
f32 v227 = At<f32>(G_71013BEE04, 0);
f32 t381 = t380 * v227;
f32 t382 = __builtin_bit_cast(f32, (u32)(t381 != t381 ? 0 : t381 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t381 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t381));
f32 t383 = (f32)__builtin_bit_cast(s32, t382);
f32 t384 = __builtin_elementwise_fma(-(t383), v225, t380);
f32 t385 = t384 + v225;
f32 t386 = (t384 < 0.0f) ? t385 : t384;
m255 = xj28_0;
m252 = t386;
}
u64 v228 = At<u64>(frame, 0x40);
u64 v229 = At<u64>(frame, 0x48);
v4f m272;
f32 m273;
f32 m274;
if (t281 == 0x7F800000u) {
m272 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m273 = 0.0f;
m274 = 0.0f;
} else {
f32 t387 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v228), vcreate_u64(v229))), 1);
u32 t388 = __builtin_bit_cast(u32, t387);
v4f m266;
f32 m267;
f32 m268;
if ((u32)(0x7F800000u & (u32)~t388) == 0) {
m266 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m267 = 0.0f;
m268 = 0.0f;
} else {
u32 t389 = __builtin_bit_cast(u32, v198);
v4f m262;
f32 m263;
f32 m264;
if ((u32)(0x7F800000u & (u32)~t389) == 0) {
m262 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m263 = 0.0f;
m264 = 0.0f;
} else {
f32 t390 = t387 * t387;
f32 t391 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v228), __builtin_bit_cast(f32, (u32)v228), t390);
f32 v230 = At<f32>(G_71013BE960, 0);
f32 t392 = __builtin_elementwise_fma(v198, v198, t391);
v4f m258;
f32 m259;
f32 m260;
if (!(t392 >= v230)) {
m258 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m259 = 0.0f;
m260 = 0.0f;
} else {
f64 t393 = __builtin_bit_cast(f64, (u64)t389);
v4f t394 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v228), vcreate_u64(v229)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v228), vcreate_u64(v229))))), vdup_n_f32(0));
v4f t395 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t393, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v228), vcreate_u64(v229)))), 1));
v4f t396 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t393, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t393, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t397 = vcombine_f32(vget_low_f32(vaddq_f32(t396, t394)), vdup_n_f32(0));
v4f t398 = vcombine_f32(vpadd_f32(vget_low_f32(t397), vget_low_f32(t397)), vdup_n_f32(0));
v4f t399 = vcombine_f32(vrsqrte_f32(vget_low_f32(t398)), vdup_n_f32(0));
v4f t400 = vcombine_f32(vmul_f32(vget_low_f32(t399), vget_low_f32(t399)), vdup_n_f32(0));
v4f t401 = vcombine_f32(vrsqrts_f32(vget_low_f32(t398), vget_low_f32(t400)), vdup_n_f32(0));
v4f t402 = vcombine_f32(vmul_f32(vget_low_f32(t399), vget_low_f32(t401)), vdup_n_f32(0));
v4f t403 = vcombine_f32(vmul_f32(vget_low_f32(t402), vget_low_f32(t402)), vdup_n_f32(0));
v4f t404 = vcombine_f32(vrsqrts_f32(vget_low_f32(t398), vget_low_f32(t403)), vdup_n_f32(0));
v4f t405 = vcombine_f32(vmul_f32(vget_low_f32(t402), vget_low_f32(t404)), vdup_n_f32(0));
v4f t406 = vmulxq_laneq_f32(t395, t405, 0);
f32 t407 = vgetq_lane_f32(t406, 2);
f32 t408 = vgetq_lane_f32(t406, 1);
m258 = t406;
m259 = t408;
m260 = t407;
}
m262 = m258;
m263 = m259;
m264 = m260;
}
m266 = m262;
m267 = m263;
m268 = m264;
}
m272 = m266;
m273 = m267;
m274 = m268;
}
f32 t409 = __builtin_elementwise_fma(vgetq_lane_f32(m272, 0), 0.0f, m273);
f32 t410 = __builtin_elementwise_fma(m274, 0.0f, t409);
f32 t411 = __builtin_fabsf(t410);
f32 t412 = t411 + -1.0f;
f32 t413 = __builtin_fabsf(t412);
f32 m296;
if (t413 < v213) {
m296 = 0.0f;
} else {
u32 t414 = __builtin_bit_cast(u32, vgetq_lane_f32(m272, 0));
v4f m290;
f32 m289;
f32 m291;
if ((u32)(0x7F800000u & (u32)~t414) == 0) {
m290 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m289 = 0.0f;
m291 = 0.0f;
} else {
u32 t415 = __builtin_bit_cast(u32, m274);
v4f m285;
f32 m284;
f32 m286;
if ((u32)(0x7F800000u & (u32)~t415) == 0) {
m285 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m284 = 0.0f;
m286 = 0.0f;
} else {
f32 t416 = __builtin_elementwise_fma(vgetq_lane_f32(m272, 0), vgetq_lane_f32(m272, 0), 0.0f);
f32 t417 = __builtin_elementwise_fma(m274, m274, t416);
f32 v231 = At<f32>(G_71013BE960, 0);
v4f m280;
f32 m279;
f32 m281;
if (!(t417 >= v231)) {
m280 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m279 = 0.0f;
m281 = 0.0f;
} else {
v4f t418 = vsetq_lane_f32(vgetq_lane_f32(m272, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t419 = __builtin_bit_cast(f64, (u64)t415);
v4f t420 = vcombine_f32(vmul_f32(vget_low_f32(t418), vget_low_f32(t418)), vdup_n_f32(0));
v4f t421 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t419, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t418), 1));
v4f t422 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t419, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t419, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t423 = vcombine_f32(vget_low_f32(vaddq_f32(t422, t420)), vdup_n_f32(0));
v4f t424 = vcombine_f32(vpadd_f32(vget_low_f32(t423), vget_low_f32(t423)), vdup_n_f32(0));
v4f t425 = vcombine_f32(vrsqrte_f32(vget_low_f32(t424)), vdup_n_f32(0));
v4f t426 = vcombine_f32(vmul_f32(vget_low_f32(t425), vget_low_f32(t425)), vdup_n_f32(0));
v4f t427 = vcombine_f32(vrsqrts_f32(vget_low_f32(t424), vget_low_f32(t426)), vdup_n_f32(0));
v4f t428 = vcombine_f32(vmul_f32(vget_low_f32(t425), vget_low_f32(t427)), vdup_n_f32(0));
v4f t429 = vcombine_f32(vmul_f32(vget_low_f32(t428), vget_low_f32(t428)), vdup_n_f32(0));
v4f t430 = vcombine_f32(vrsqrts_f32(vget_low_f32(t424), vget_low_f32(t429)), vdup_n_f32(0));
v4f t431 = vcombine_f32(vmul_f32(vget_low_f32(t428), vget_low_f32(t430)), vdup_n_f32(0));
v4f t432 = vmulxq_laneq_f32(t421, t431, 0);
f32 t433 = vgetq_lane_f32(t432, 2);
f32 t434 = 0.0f * vgetq_lane_f32(t432, 1);
m280 = t432;
m279 = t434;
m281 = t433;
}
m285 = m280;
m284 = m279;
m286 = m281;
}
m290 = m285;
m289 = m284;
m291 = m286;
}
f32 t435 = __builtin_elementwise_fma(vgetq_lane_f32(m290, 0), 0.0f, m289);
f32 t436 = m291 * 0.0f;
f32 t437 = vgetq_lane_f32(m290, 0) - t436;
f32 t438 = m291 + t435;
f32 t439 = -1.0f - t438;
f32 t440 = (t439 >= 0.0f) ? -1.0f : t438;
f32 t441 = t440 + -1.0f;
f32 t442 = (t441 >= 0.0f) ? 1.0f : t440;
f32 r29 = Fn_acosf(m255, 0x0, t442);
f32 t443 = -(r29);
f32 t444 = (t437 < 0.0f) ? t443 : r29;
f32 v232 = At<f32>(G_71013BEB2C, 0);
f32 t445 = v232 - t444;
f32 v233 = At<f32>(G_71013BE478, 0);
f32 t446 = (t445 >= 0.0f) ? v232 : t444;
f32 t447 = t446 + v232;
f32 v234 = At<f32>(G_71013BED30, 0);
f32 t448 = (t447 >= 0.0f) ? v234 : t446;
f32 v235 = At<f32>(G_71013BEE04, 0);
f32 t449 = t448 * v235;
f32 t450 = __builtin_bit_cast(f32, (u32)(t449 != t449 ? 0 : t449 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t449 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t449));
f32 t451 = (f32)__builtin_bit_cast(s32, t450);
f32 t452 = __builtin_elementwise_fma(-(t451), v233, t448);
f32 t453 = t452 + v233;
f32 t454 = (t452 < 0.0f) ? t453 : t452;
m296 = t454;
}
f32 t455 = __builtin_fabsf(m252 - m296);
f32 v236 = At<f32>(G_71013BED30, 0);
f32 t456 = (m252 < m296) ? -1.0f : 1.0f;
f32 m302;
f32 m303;
f32 m304;
if (t455 > v236) {
f32 t457 = -(t456);  // warm 1
f32 v237 = At<f32>(G_71013BE478, 0);  // warm 1
f32 t458 = v237 - t455;  // warm 1
m302 = t457;  // warm 1
m303 = t458;  // warm 1
m304 = v237;  // warm 1
} else {
m302 = t456;
m303 = t455;
m304 = v236;
}
u64 v238 = self->mUnk60;
f32 m308;
if (v238 == 0) {
m308 = m252;
} else {
f32 t459 = m302 * m303;
f32 v239 = At<f32>(G_71013BE4D4, 0);
f32 t460 = t459 * v239;
u64 v240 = At<u64>((void*)v238, 0x0);
u64 v241 = At<u64>((void*)v240, 0x38);
((void (*)(u64, f32, f32, f32, f32))v241)(v238, t460, v239, m304, JUNK_S(3));
u64 v242 = self->mUnk60;
f32 v243 = At<f32>(frame, 0x6C);
u64 v244 = At<u64>((void*)v242, 0x0);
u64 v245 = At<u64>((void*)v244, 0x20);
f32 r31 = ((f32 (*)(u64, f32))v245)(v242, v243);
f32 v246 = At<f32>(G_71013BEF24, 0);
f32 v247 = At<f32>(G_71013BE478, 0);
f32 t461 = r31 * v246;
f32 v248 = At<f32>(G_71013BEE04, 0);
f32 t462 = m296 + t461;
f32 t463 = t462 * v248;
f32 t464 = __builtin_bit_cast(f32, (u32)(t463 != t463 ? 0 : t463 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t463 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t463));
f32 t465 = (f32)__builtin_bit_cast(s32, t464);
f32 t466 = __builtin_elementwise_fma(-(t465), v247, t462);
f32 t467 = t466 + v247;
f32 t468 = (t466 < 0.0f) ? t467 : t466;
m308 = t468;
}
At<f32>(frame, 0xE0) = m212;
At<f32>(frame, 0xE4) = m308;
At<u32>(frame, 0xE8) = 0x0;
new ((frame + 0xF0)) Result(Fn_71001F3570((frame + 0xE0), (frame + 0xD0)));
f64 v249 = At<f64>(frame, 0xF8);
f32 v250 = At<f32>(frame, 0x118);
f32 v251 = At<f32>(frame, 0x108);
v4f t469 = vsetq_lane_f32(v251, vreinterpretq_f32_f64(vsetq_lane_f64(v249, vdupq_n_f64(0), 0)), 1);
m319 = t469;
m316 = v250;
}
m336 = m319;
m332 = m316;
goto tail20;
}
tail0:;
{
u64 v252 = At<u64>(frame, 0x50);
u64 v253 = At<u64>(frame, 0x58);
m336 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v252), vcreate_u64(v253)));
m332 = v7;
}
tail20:;
f32 t470 = vgetq_lane_f32(m336, 1);
f32 t471 = -0.0f * vgetq_lane_f32(m336, 1);
f32 t472 = m332 + t471;
u32 t473 = __builtin_bit_cast(u32, t472);
f32 m351;
f32 m352;
v4f m353;
if ((u32)(0x7F800000u & (u32)~t473) == 0) {
m351 = 0.0f;
m352 = 0.0f;
m353 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t474 = m332 * -0.0f;
f32 t475 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(m336, 0), t474);
u32 t476 = __builtin_bit_cast(u32, t475);
f32 m346;
f32 m347;
v4f m348;
if ((u32)(0x7F800000u & (u32)~t476) == 0) {
m346 = 0.0f;
m347 = 0.0f;
m348 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t477 = -(vgetq_lane_f32(m336, 0));
f32 t478 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(m336, 1), t477);
u32 t479 = __builtin_bit_cast(u32, t478);
f32 m342;
f32 m343;
v4f m344;
if ((u32)(0x7F800000u & (u32)~t479) == 0) {
m342 = 0.0f;
m343 = 0.0f;
m344 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t480 = t475 * t475;
f32 t481 = __builtin_elementwise_fma(t472, t472, t480);
f32 v254 = At<f32>(G_71013BE960, 0);
f32 t482 = __builtin_elementwise_fma(t478, t478, t481);
f32 m338;
f32 m339;
v4f m340;
if (!(t482 >= v254)) {
m338 = 0.0f;
m339 = 0.0f;
m340 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t483 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t475, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t472, vdupq_n_f32(0), 0), 1);
f64 t484 = __builtin_bit_cast(f64, (u64)t479);
v4f t485 = vcombine_f32(vmul_f32(vget_low_f32(t483), vget_low_f32(t483)), vdup_n_f32(0));
v4f t486 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t484, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t483), 1));
v4f t487 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t484, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t484, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t488 = vcombine_f32(vget_low_f32(vaddq_f32(t487, t485)), vdup_n_f32(0));
v4f t489 = vcombine_f32(vpadd_f32(vget_low_f32(t488), vget_low_f32(t488)), vdup_n_f32(0));
v4f t490 = vcombine_f32(vrsqrte_f32(vget_low_f32(t489)), vdup_n_f32(0));
v4f t491 = vcombine_f32(vmul_f32(vget_low_f32(t490), vget_low_f32(t490)), vdup_n_f32(0));
v4f t492 = vcombine_f32(vrsqrts_f32(vget_low_f32(t489), vget_low_f32(t491)), vdup_n_f32(0));
v4f t493 = vcombine_f32(vmul_f32(vget_low_f32(t490), vget_low_f32(t492)), vdup_n_f32(0));
v4f t494 = vcombine_f32(vmul_f32(vget_low_f32(t493), vget_low_f32(t493)), vdup_n_f32(0));
v4f t495 = vcombine_f32(vrsqrts_f32(vget_low_f32(t489), vget_low_f32(t494)), vdup_n_f32(0));
v4f t496 = vcombine_f32(vmul_f32(vget_low_f32(t493), vget_low_f32(t495)), vdup_n_f32(0));
v4f t497 = vmulxq_laneq_f32(t486, t496, 0);
f32 t498 = vgetq_lane_f32(t497, 2);
f32 t499 = vgetq_lane_f32(t497, 1);
m338 = t499;
m339 = t498;
m340 = t497;
}
m342 = m338;
m343 = m339;
m344 = m340;
}
m346 = m342;
m347 = m343;
m348 = m344;
}
m351 = m346;
m352 = m347;
m353 = m348;
}
f32 t500 = -(m351 * m332);
f32 t501 = __builtin_elementwise_fma(t470, m352, t500);
u32 t502 = __builtin_bit_cast(u32, t501);
v4f m367;
f32 m364;
f32 m366;
if ((u32)(0x7F800000u & (u32)~t502) == 0) {
goto tail21;  // warm 1
}
{
f32 t503 = -(m352 * vgetq_lane_f32(m336, 0));
f32 t504 = __builtin_elementwise_fma(m332, vgetq_lane_f32(m353, 0), t503);
u32 t505 = __builtin_bit_cast(u32, t504);
if ((u32)(0x7F800000u & (u32)~t505) == 0) {
goto tail21;  // warm 1
}
f32 t506 = -(vgetq_lane_f32(m353, 0) * t470);
f32 t507 = __builtin_elementwise_fma(vgetq_lane_f32(m336, 0), m351, t506);
u32 t508 = __builtin_bit_cast(u32, t507);
if ((u32)(0x7F800000u & (u32)~t508) == 0) {
goto tail21;  // warm 1
}
f32 t509 = t504 * t504;
f32 t510 = __builtin_elementwise_fma(t501, t501, t509);
f32 v255 = At<f32>(G_71013BE960, 0);
f32 t511 = __builtin_elementwise_fma(t507, t507, t510);
v4f m360;
f32 m357;
f32 m359;
if (!(t511 >= v255)) {
m360 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m357 = 0.0f;
m359 = 0.0f;
} else {
v4f t512 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t504, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t501, vdupq_n_f32(0), 0), 1);
f64 t513 = __builtin_bit_cast(f64, (u64)t508);
v4f t514 = vcombine_f32(vmul_f32(vget_low_f32(t512), vget_low_f32(t512)), vdup_n_f32(0));
v4f t515 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t513, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t512), 1));
v4f t516 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t513, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t513, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t517 = vcombine_f32(vget_low_f32(vaddq_f32(t516, t514)), vdup_n_f32(0));
v4f t518 = vcombine_f32(vpadd_f32(vget_low_f32(t517), vget_low_f32(t517)), vdup_n_f32(0));
v4f t519 = vcombine_f32(vrsqrte_f32(vget_low_f32(t518)), vdup_n_f32(0));
v4f t520 = vcombine_f32(vmul_f32(vget_low_f32(t519), vget_low_f32(t519)), vdup_n_f32(0));
v4f t521 = vcombine_f32(vrsqrts_f32(vget_low_f32(t518), vget_low_f32(t520)), vdup_n_f32(0));
v4f t522 = vcombine_f32(vmul_f32(vget_low_f32(t519), vget_low_f32(t521)), vdup_n_f32(0));
v4f t523 = vcombine_f32(vmul_f32(vget_low_f32(t522), vget_low_f32(t522)), vdup_n_f32(0));
v4f t524 = vcombine_f32(vrsqrts_f32(vget_low_f32(t518), vget_low_f32(t523)), vdup_n_f32(0));
v4f t525 = vcombine_f32(vmul_f32(vget_low_f32(t522), vget_low_f32(t524)), vdup_n_f32(0));
v4f t526 = vmulxq_laneq_f32(t515, t525, 0);
f32 t527 = vgetq_lane_f32(t526, 2);
f32 t528 = vgetq_lane_f32(t526, 1);
m360 = t526;
m357 = t528;
m359 = t527;
}
m367 = m360;
m364 = m357;
m366 = m359;
goto tail23;
}
tail21:;
{
m367 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m364 = 0.0f;
m366 = 0.0f;
}
tail23:;
At<f32>(a3, 0x48) = vgetq_lane_f32(m353, 0);
f32 v256 = At<f32>(frame, 0xD0);
f32 v257 = At<f32>(frame, 0xD4);
At<f32>(a3, 0x4C) = vgetq_lane_f32(m367, 0);
f32 v258 = At<f32>(frame, 0xD8);
At<f32>(a3, 0x50) = vgetq_lane_f32(m336, 0);
At<f32>(a3, 0x58) = m351;
At<f32>(a3, 0x5C) = m364;
At<f32>(a3, 0x60) = t470;
At<f32>(a3, 0x68) = m352;
At<f32>(a3, 0x6C) = m366;
At<f32>(a3, 0x70) = m332;
At<f32>(a3, 0x64) = v257;
At<f32>(a3, 0x54) = v256;
At<f32>(a3, 0x74) = v258;
return {t470, m364, m351, m352};
}
