// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/CtorF90900.py REAL-EQUAL at 99 % / 91 % (original / compiled), all 22
// executed (of 24) mutants caught.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x7100019A44=4:4,0x71001D85AC=3:0,0x71002BD630=2:0,0x71006DDD1C=3:1,0x710077B374=2:0,0x7100888FF0=4:2,0x71008D1C90=2:0,0x7100AFB46C=4:4
//   tools/equiv.py 0x7100F90900 --real --no-step-in
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE250[] __asm__("g_71013BE250") __attribute__((aligned(8)));
extern u8 G_71013BE258[] __asm__("g_71013BE258");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100019A44(void*, void*, u64, void*) __asm__("Fn_7100019A44");
u64 Fn_71001D85AC(void*, u64, u64) __asm__("Fn_71001D85AC");
Floats3f Fn_71002BD630(void*, u64) __asm__("Fn_71002BD630");
u64 Fn_71006DDD1C(void*, void*, u64, f32) __asm__("Fn_71006DDD1C");
Result Fn_710077B374(void*, void*) __asm__("Fn_710077B374");
Result Fn_7100888FF0(u64, void*, void*, u64, f32, f32) __asm__("Fn_7100888FF0");
u32 Fn_71008D1C90(void*, u64) __asm__("Fn_71008D1C90");
u64 Fn_7100AFB46C(u64, void*, u64, u64) __asm__("Fn_7100AFB46C");
Floats3f Fn_FramePoint2C14F0_WorldPoint(u64) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
u32 Fn_GetBD5F10(void*, void*) __asm__("_Z9GetBD5F10P9ObjBD5F10Ph");
u32 Fn_Init888D8C(void*, void*, u64, f32, f32) __asm__("_Z10Init888D8CP9Obj888D8Cmjff");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(void*) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f64 Fn_sinf(f32) __asm__("sinf");

struct ObjF90900 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x88];
u32 mUnkC0;  // 0xC0
u8 mPadC4[0x8];
u32 mUnkCC;  // 0xCC
u32 mUnkD0;  // 0xD0
u32 mUnkD4;  // 0xD4
u8 mPadD8[0x418];
u32 mUnk4F0;  // 0x4F0
u32 mUnk4F4;  // 0x4F4
f32 mUnk4F8;  // 0x4F8
f32 mUnk4FC;  // 0x4FC
u8 mUnk500;  // 0x500
u8 mPad501[0x12];
u8 mUnk513;  // 0x513
};

void Fn_7100F90900(ObjF90900* self, u8* a1) __asm__("Fn_7100F90900");

// 0x7100F90900
void Fn_7100F90900(ObjF90900* self, u8* a1) {
// frame: entry sp - 0x210
alignas(16) u8 loc0[0xB4];
alignas(4) u8 locB4[0xB4];
u32 v0 = self->mUnkCC;
self->mUnk513 = 0x0;
if (!((u32)(v0 + 0x1u) == 0)) {
u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
u64 t1 = (u64)(t0 << 4);
u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
u64 v1 = At<u64>((void*)t2, 0x0);
if (!(v1 == 0)) {
u32 v2 = At<u32>((void*)v1, 0x18);
if (!(v2 != v0)) {
u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
u32 t3 = (u32)(v3 & 0x6u);
if (!(t3 != 0x2u)) {
u64 v4 = At<u64>((void*)v1, 0x0);
u64 v5 = At<u64>((void*)v4, 0x10);
u32 r0 = ((u32 (*)(u64))v5)(v1);
if (!(r0 != 0x228A335Du)) {
u64 v6 = self->mUnk30;
f32 v7 = At<f32>((void*)v1, 0x444);
f32 v8 = At<f32>((void*)v6, 0x58);
if (!(v7 > v8)) {
u64 v9 = self->mUnk20;
u64 v10 = At<u64>(a1, 0x6F0260);
u64 v11 = At<u64>((void*)v9, 0x90);
u32 v12 = At<u32>((void*)v11, 0xC);
u64 v13 = At<u64>((void*)v10, 0x30);
u64 v14 = At<u64>((void*)v10, 0x38);
u64 m595;
u64 l0 = v13;
for (;;) {
if (l0 == v14) {
u64 v15 = At<u64>((void*)v10, 0x570);
u64 v16 = At<u64>((void*)v10, 0x568);
u64 m397;
u64 l1 = v16;
for (;;) {
if (l1 == v15) {
u64 v17 = At<u64>((void*)v10, 0xAA8);
u64 v18 = At<u64>((void*)v10, 0xAA0);
u64 m199;
u64 l2 = v18;
for (;;) {
if (l2 == v17) {
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m199 = (u64)(u64)G_7101825338;
break;
} else {
u64 v19 = At<u64>((void*)l2, 0x10);
u32 v20 = At<u32>((void*)v19, 0xC);
if (v20 == v12) {
u64 v21 = At<u64>((void*)l2, 0x18);
__atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v22 = self->mUnkD4;
u64 m17;
if ((u32)(v22 + 0x1u) == 0) {
goto tail0;
}
{
u64 t12 = (u64)((u64)v22 & 0x1FFFFull);
u64 t13 = (u64)(t12 << 4);
u64 t14 = (u64)((u8*)a1 + 0x570160) + t13;
u64 v23 = At<u64>((void*)t14, 0x0);
if (v23 == 0) {
goto tail0;
}
u32 v24 = At<u32>((void*)v23, 0x18);
if (v24 != v22) {
goto tail0;
}
u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
u32 t15 = (u32)(v25 & 0x6u);
if (t15 != 0x2u) {
goto tail0;
}
u64 v26 = At<u64>((void*)v23, 0x0);
u64 v27 = At<u64>((void*)v26, 0x10);
u32 r1 = ((u32 (*)(u64, f32, f32))v27)(v23, v7, v8);
if (r1 != 0x986AD9EAu) {
goto tail0;
}
m17 = v23;
goto tail2;
}
tail0:;
{
m17 = 0x0;
}
tail2:;
u32 v28 = self->mUnkD0;
if ((u32)(v28 + 0x1u) == 0) {
m199 = v21;
break;
} else {
u64 t16 = (u64)((u64)v28 & 0x1FFFFull);
u64 t17 = (u64)(t16 << 4);
u64 t18 = (u64)((u8*)a1 + 0x570160) + t17;
u64 v29 = At<u64>((void*)t18, 0x0);
if (v29 == 0) {
m199 = v21;
break;
} else {
u32 v30 = At<u32>((void*)v29, 0x18);
if (v30 != v28) {
m199 = v21;
break;
} else {
u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
u32 t19 = (u32)(v31 & 0x6u);
if (t19 != 0x2u) {
m199 = v21;
break;
} else {
u64 v32 = At<u64>((void*)v29, 0x0);
u64 v33 = At<u64>((void*)v32, 0x10);
u32 r2 = ((u32 (*)(u64, f32, f32))v33)(v29, JUNK_S(0), JUNK_S(1));
if (m17 == 0) {
m199 = v21;
break;
} else {
if (r2 != 0xD0368513u) {
m199 = v21;
break;
} else {
At<void*>(loc0, 0x98) = (u8*)a1 + 0x6F0178;
At<u64>(loc0, 0xA0) = v29;
u32 v34 = At<u32>((void*)v1, 0x39C);
u32 r3 = Fn_71008D1C90((u8*)v1 + 0x170, v29);
if ((s32)r3 < (s32)0x2u) {
m199 = v21;
break;
} else {
u64 v35 = self->mUnk20;
At<u32>(loc0, 0x8C) = v34;
u64 v36 = At<u64>((void*)v35, 0x38);
f32 v37 = At<f32>((void*)v36, 0x3C);
f32 v38 = At<f32>((void*)v36, 0x40);
f32 v39 = At<f32>((void*)v36, 0x44);
f32 m19;
f32 m20;
f32 m21;
u64 m27;
u64 m23;
if (v34 == 0) {
u64 v40 = At<u64>(loc0, 0xA0);
Floats3f r4 = Fn_71002BD630((u8*)v1 + 0x170, v40);
u64 xj4_0 = JUNK_X(0);
m19 = r4.f0;
m20 = r4.f1;
m21 = r4.f2;
m27 = v21;
m23 = xj4_0;
goto tail3;
} else {
u64 v41 = At<u64>(loc0, 0xA0);
At<u64>(loc0, 0x90) = v21;
u64 v42 = At<u64>((void*)v41, 0xA8);
u64 v43 = At<u64>((void*)v42, 0x8);
Floats3f r5 = Fn_FramePoint2C14F0_WorldPoint((u64)((u64)v43 + 0x18));
Floats3f r6 = Fn_FramePoint2C14F0_WorldPoint((u64)((u64)v43 + 0x40));
f32 t20 = r5.f0 - r6.f0;
f32 t21 = r5.f1 - r6.f1;
u64 v44 = self->mUnk30;
f32 t22 = r5.f2 - r6.f2;
f32 v45 = At<f32>((void*)v44, 0x5C);
f32 t23 = t21 * t21;
f32 t24 = __builtin_elementwise_fma(t20, t20, t23);
f32 t25 = __builtin_elementwise_fma(t22, t22, t24);
f32 t26 = v45 * v45;
f32 t27 = __builtin_fabsf(t25);
if (r3 > 0x2u) {
goto tail4;
} else {
if (!(t27 < t26)) {
goto tail4;
} else {
goto tail5;
}
tail5:;
{
u64 v46 = At<u64>(loc0, 0x90);
m199 = v46;
break;
}
}
tail4:;
{
u64 t28 = (u64)((t27 < t26) ? 0x50ull : 0x28ull);
u64 t29 = (u64)((u64)((u64)v43 + 0x18) + t28);
Floats3f r7 = Fn_FramePoint2C14F0_WorldPoint(t29);
u64 xj7_0 = JUNK_X(0);
u64 v47 = At<u64>(loc0, 0x90);
m19 = r7.f0;
m20 = r7.f1;
m21 = r7.f2;
m27 = v47;
m23 = xj7_0;
goto tail3;
}
}
tail3:;
{
f32 t30 = v37 - m19;
f32 t31 = v38 - m20;
u64 v48 = self->mUnk30;
f32 t32 = v39 - m21;
f32 t33 = m20 - v38;
f32 t34 = m21 - v39;
f32 v49 = At<f32>((void*)v48, 0x5C);
f32 t35 = t31 * t31;
f32 t36 = __builtin_elementwise_fma(t30, t30, t35);
u32 t37 = __builtin_bit_cast(u32, t34);
f32 t38 = __builtin_elementwise_fma(t32, t32, t36);
f32 t39 = v49 * v49;
f32 t40 = __builtin_fabsf(t38);
f32 t41 = m19 - v37;
u32 t42 = __builtin_bit_cast(u32, t41);
u32 t43 = (u32)(0x7F800000u & ~ t42);
u32 t44 = __builtin_bit_cast(u32, t33);
u32 t45 = (u32)(0x7F800000u & ~ t44);
u32 t46 = (u32)(0x7F800000u & ~ t37);
if ((((!(t40 < t39)) ? t43 != 0x0u : 0) ? t45 != 0x0u : 0) ? t46 == 0x0u : 1) {
m199 = m27;
break;
} else {
f32 t47 = t33 * t33;
f32 t48 = __builtin_elementwise_fma(t41, t41, t47);
f32 v50 = At<f32>(G_71013BE960, 0);
f32 t49 = __builtin_elementwise_fma(t34, t34, t48);
if (!(t49 >= v50)) {
m199 = m27;
break;
} else {
u32 v51 = At<u32>(loc0, 0x8C);
At<u64>(loc0, 0x90) = m27;
At<u64>(loc0, 0x70) = (u64)__builtin_bit_cast(u32, t41);
At<u64>(loc0, 0x78) = 0x0;
u64 m49;
if (v51 == 0) {
u64 v52 = At<u64>(loc0, 0xA0);
u64 v53 = At<u64>((void*)v52, 0xA8);
u32 v54 = At<u32>((void*)v53, 0x18);
if ((s32)v54 < (s32)0x1u) {
m49 = v48;
goto tail9;
} else {
u64 m36;
f32 l3 = t49;
u64 l4 = m23;
u64 l5 = 0x0;
u64 l6 = (u64)((u64)v53 + 0x60);
for (;;) {
Floats3f r8 = Fn_LocalPoint2BAD3C_WorldPoint((u8*)l6 - 0x40);
u64 xj8_0 = JUNK_X(0);
f32 t50 = r8.f0 - v37;
f32 t51 = r8.f1 - v38;
u64 v55 = self->mUnk30;
f32 t52 = r8.f2 - v39;
f32 v56 = At<f32>((void*)v55, 0x60);
f32 t53 = t51 * t51;
f32 t54 = __builtin_elementwise_fma(t50, t50, t53);
f32 t55 = __builtin_elementwise_fma(t52, t52, t54);
f32 t56 = v56 * v56;
f32 t57 = __builtin_fabsf(t55);
if (!(t57 < t56)) {
m49 = v55;
goto tail9;
} else {
u32 v57 = At<u32>((void*)l6, 0x0);
if (v57 > 0x5u) {
goto tail11;
} else {
u32 t58 = (u32)(0x1u << (v57 & 31));
if ((u32)(t58 & 0x3Au) != 0) {
u64 v58 = At<u64>(loc0, 0x90);
m36 = v58;
break;
} else {
goto tail11;
}
}
tail11:;
{
u64 v59 = (u64)(s32)At<u32>((void*)v53, 0x18);
if ((s64)(u64)((u64)l5 + 0x1) < (s64)v59) {
f32 nl3 = t57;
u64 nl4 = xj8_0;
u64 nl5 = (u64)((u64)l5 + 0x1);
u64 nl6 = (u64)((u64)l6 + 0x58);
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
continue;
} else {
m49 = v55;
goto tail9;
}
}
}
}
m199 = m36;
break;
}
} else {
m49 = v48;
goto tail9;
}
tail9:;
{
u64 v60 = At<u64>(loc0, 0x70);
u64 v61 = At<u64>(loc0, 0x78);
At<f32>(loc0, 0x2C) = v50;
f32 t59 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v60), __builtin_bit_cast(f32, (u32)v60), 0.0f);
f32 t60 = __builtin_elementwise_fma(t34, t34, t59);
v4f m52;
f32 m51;
f32 m56;
if (!(t60 >= v50)) {
m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m51 = 0.0f;
m56 = 0.0f;
} else {
v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t62 = __builtin_bit_cast(f64, (u64)t37);
v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t61)), vdup_n_f32(0));
v4f t64 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t61), 1));
v4f t65 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t66 = vcombine_f32(vget_low_f32(vaddq_f32(t65, t63)), vdup_n_f32(0));
v4f t67 = vcombine_f32(vpadd_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
v4f t68 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t67)), vdup_n_f32(0));
v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t68)), vdup_n_f32(0));
v4f t70 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t67, t69)), vdup_n_f32(0));
v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t70)), vdup_n_f32(0));
v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t71, t71)), vdup_n_f32(0));
v4f t73 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t67, t72)), vdup_n_f32(0));
v4f t74 = vcombine_f32(vget_low_f32(vmulq_f32(t71, t73)), vdup_n_f32(0));
v4f t75 = vmulxq_laneq_f32(t64, t74, 0);
f32 t76 = vgetq_lane_f32(t75, 2);
f32 t77 = vgetq_lane_f32(t75, 1);
m52 = t75;
m51 = t76;
m56 = t77;
}
u64 v62 = self->mUnk20;
v4f t78 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
u64 v63 = At<u64>(loc0, 0x90);
u64 v64 = At<u64>((void*)v62, 0x38);
f32 v65 = At<f32>((void*)v64, 0x8);
f32 v66 = At<f32>((void*)v64, 0x28);
f32 t79 = v65 * v65;
f32 t80 = __builtin_elementwise_fma(v66, v66, t79);
f32 m60;
if (!(t80 > 0.0f)) {
m60 = 0.0f;
} else {
f64 v67 = At<f64>(G_71013BF2E0, 0);
v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), t78, 0);
v4f t82 = vcombine_f32(vget_low_f32(vmaxq_f32(t81, vreinterpretq_f32_f64(vsetq_lane_f64(v67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t83 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t82)), vdup_n_f32(0));
v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t83)), vdup_n_f32(0));
v4f t85 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t82, t84)), vdup_n_f32(0));
v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t85)), vdup_n_f32(0));
v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t86)), vdup_n_f32(0));
v4f t88 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t82, t87)), vdup_n_f32(0));
v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t88)), vdup_n_f32(0));
f32 t90 = t80 * vgetq_lane_f32(t89, 0);
m60 = t90;
}
f32 v68 = At<f32>((void*)v64, 0x18);
At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, v68);
At<u64>(loc0, 0x38) = 0x0;
At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t78), 0);
At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t78), 1);
f32 t91 = vgetq_lane_f32(m52, 0) * vgetq_lane_f32(m52, 0);
f32 t92 = __builtin_elementwise_fma(m51, m51, t91);
u64 m90;
f32 m81;
f32 m87;
f32 m86;
v4f m83;
if (!(t92 > 0.0f)) {
m90 = m49;
m81 = 0.0f;
m87 = v65;
m86 = v66;
m83 = m52;
} else {
u64 m80;
f32 m71;
f32 m77;
f32 m76;
v4f m73;
if (!(m60 > 1.1920928955078125e-07f)) {
m80 = m49;
m71 = 0.0f;
m77 = v65;
m76 = v66;
m73 = m52;
} else {
f64 v69 = At<f64>(G_71013BF2E0, 0);
v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), t78, 0);
v4f t94 = vcombine_f32(vget_low_f32(vmaxq_f32(t93, vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t95 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t94)), vdup_n_f32(0));
v4f t96 = vcombine_f32(vget_low_f32(vmulq_f32(t95, t95)), vdup_n_f32(0));
v4f t97 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t94, t96)), vdup_n_f32(0));
v4f t98 = vcombine_f32(vget_low_f32(vmulq_f32(t95, t97)), vdup_n_f32(0));
v4f t99 = vcombine_f32(vget_low_f32(vmulq_f32(t98, t98)), vdup_n_f32(0));
v4f t100 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t94, t99)), vdup_n_f32(0));
v4f t101 = vcombine_f32(vget_low_f32(vmulq_f32(t98, t100)), vdup_n_f32(0));
f32 t102 = t92 * vgetq_lane_f32(t101, 0);
u64 m70;
f32 m61;
f32 m67;
f32 m66;
v4f m63;
if (!(t102 > 1.1920928955078125e-07f)) {
m70 = m49;
m61 = 0.0f;
m67 = v65;
m66 = v66;
m63 = m52;
} else {
f32 t103 = m51 * v66;
f32 t104 = __builtin_elementwise_fma(v65, vgetq_lane_f32(m52, 0), t103);
f32 t105 = m60 * t102;
f32 t106 = t104 / t105;
f32 t107 = -1.0f - t106;
At<u64>(loc0, 0x50) = (u64)__builtin_bit_cast(u32, v65);
At<u64>(loc0, 0x58) = 0x0;
At<u64>(loc0, 0x60) = (u64)__builtin_bit_cast(u32, v66);
At<u64>(loc0, 0x68) = 0x0;
At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m52), 0);
At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m52), 1);
f32 t108 = (t107 >= 0.0f) ? -1.0f : t106;
f32 t109 = t108 + -1.0f;
f32 t110 = (t109 >= 0.0f) ? 1.0f : t108;
f32 r9 = Fn_acosf(t110);
u64 v70 = At<u64>(loc0, 0x50);
u64 v71 = At<u64>(loc0, 0x58);
u64 v72 = At<u64>(loc0, 0x60);
u64 v73 = At<u64>(loc0, 0x68);
u64 v74 = At<u64>(loc0, 0x10);
u64 v75 = At<u64>(loc0, 0x18);
u64 v76 = self->mUnk30;
m70 = v76;
m61 = r9;
m67 = __builtin_bit_cast(f32, (u32)v70);
m66 = __builtin_bit_cast(f32, (u32)v72);
m63 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75)));
}
m80 = m70;
m71 = m61;
m77 = m67;
m76 = m66;
m73 = m63;
}
m90 = m80;
m81 = m71;
m87 = m77;
m86 = m76;
m83 = m73;
}
f32 v77 = At<f32>((void*)m90, 0x44);
f32 v78 = At<f32>(G_71013BE4D4, 0);
f32 t111 = m81 * v78;
if (!(t111 < v77)) {
f32 v79 = At<f32>((void*)v64, 0x0);
f32 v80 = At<f32>((void*)v64, 0x10);
f32 v81 = At<f32>((void*)v64, 0x20);
At<u64>(loc0, 0x50) = (u64)__builtin_bit_cast(u32, m87);
At<u64>(loc0, 0x58) = 0x0;
At<u64>(loc0, 0x60) = (u64)__builtin_bit_cast(u32, m86);
At<u64>(loc0, 0x68) = 0x0;
u32 v82 = At<u32>(loc0, 0x8C);
f32 t112 = m56 * v80;
f32 t113 = __builtin_elementwise_fma(v79, vgetq_lane_f32(m83, 0), t112);
f32 t114 = __builtin_elementwise_fma(v81, m51, t113);
u32 t115 = (u32)((t114 < 0.0f) ? 1 : 0);
u32 m97;
f32 m93;
f32 m91;
f32 m94;
if (v82 == 0) {
f32 v83 = At<f32>((void*)m90, 0x50);
u32 r10 = Fn_Init888D8C(self, a1, (u64)t115, m81, v83);
if (r10 == 0x2u) {
m199 = v63;
break;
} else {
f32 v84 = At<f32>(G_71013BE478, 0);
f32 t116 = v84 - m81;
f32 t117 = (r10 == t115) ? m81 : t116;
f32 t118 = t117 * v78;
m97 = r10;
m93 = t118;
m91 = t116;
m94 = t117;
goto tail14;
}
} else {
m97 = t115;
m93 = t111;
m91 = m81;
m94 = m81;
goto tail14;
}
tail14:;
{
self->mUnk4F8 = m93;
u32 t119 = (u32)((m97 != 0x0u) ? 0x1u + 1 : 0x1u);
self->mUnk4F0 = t119;
u32 v85 = self->mUnkC0;
u64 t120 = (u64)((u64)v85 & 0x1FFFFull);
u64 t121 = (u64)(t120 << 4);
u64 t122 = (u64)((u8*)a1 + 0x570160) + t121;
u64 v86 = At<u64>((void*)t122, 0x0);
u64 v87 = At<u64>((void*)v86, 0x0);
u64 v88 = At<u64>((void*)v87, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v88)(v86, m91, JUNK_S(1), JUNK_S(2), JUNK_S(3), m93, JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v89 = At<u64>((void*)v86, 0x2E8);
u64 v90 = At<u64>((void*)v89, 0x0);
At<u64>(locB4, 0x6C) = 0x73E60A23FFE6A739;
u32 v91 = (u32)At<u8>((void*)v90, 0x56D);
if (!(v91 != 0)) {
u64 v92 = (u64)(s32)At<u32>((void*)v1, 0x398);
u64 t123 = (u64)((locB4 + 0x6C)) + (v92 << 2);
u32 v93 = At<u32>((void*)t123, 0x0);
u64 v94 = At<u64>((void*)v90, 0x18);
u64 r12 = Fn_71001D85AC((u8*)v94 + 0x18, (u64)v93, 0x1);
if (!(r12 == 0)) {
Fn_7100019A44((u8*)v90 + 0x4D0, a1, v90, (u8*)r12 + 0x50);
}
}
u32 r14 = Fn_GetBD5F10((u8*)m17 + 0x280, a1);
self->mUnk4F4 = r14;
new ((locB4 + 0x28)) Result(Fn_710077B374(self, a1));
u64 v95 = (u64)(s32)At<u32>(locB4, 0x28);
At<u32>(locB4, 0x6C) = 0x2F582746;
At<u32>(locB4, 0x70) = (u32)v95;
if (!((u32)v95 == 0)) {
u64 l7 = (u64)(u64)(locB4 + 0x2C);
u64 l8 = v95;
u64 l9 = (u64)(u64)(locB4 + 0x74);
for (;;) {
u32 v96 = At<u32>((void*)l7, 0x0);
u32 v97 = At<u32>((void*)l7, 0x4);
u64 t124 = (u64)(l8 - 0x1ull);
At<u32>((void*)l9, 0x0) = v96;
At<u32>((void*)l9, 0x4) = v97;
if (l8 != 0x1ull) {
u64 nl7 = (u64)((u64)l7 + 0x8);
u64 nl8 = t124;
u64 nl9 = (u64)((u64)l9 + 0x8);
l7 = nl7;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
u32 v98 = self->mUnkC0;
u64 t125 = (u64)((u64)v98 & 0x1FFFFull);
u64 t126 = (u64)(t125 << 4);
u64 t127 = (u64)((u8*)a1 + 0x570160) + t126;
u64 v99 = At<u64>((void*)t127, 0x0);
u64 v100 = At<u64>((void*)v99, 0x0);
u64 v101 = At<u64>((void*)v100, 0x10);
((void (*)(u64))v101)(v99);
u64 v102 = At<u64>((void*)v99, 0x2E8);
u64 v103 = At<u64>(loc0, 0xA0);
u64 v104 = At<u64>((void*)v102, 0x0);
u64 v105 = At<u64>((void*)v104, 0x8);
u32 v106 = (u32)At<u16>((void*)v105, 0x14);
u64 t128 = (u64)(v105 + (u64)v106);
u64 v107 = At<u64>((void*)t128, 0x60);
u64 m118;
if (v107 == 0) {
goto tail16;
}
{
u64 v108 = At<u64>((void*)v107, 0x8);
u64 v109 = (u64)(s32)At<u32>((void*)v107, 0x0);
u64 t129 = (u64)(v108 + (v109 << 6));
u32 v110 = At<u32>(locB4, 0x6C);
u64 m114;
if ((s32)(u32)v109 < (s32)0x1u) {
m114 = v108;
} else {
u64 t130 = (u64)(v109 & 0x3FFFFFFFFFFFFFFull);
u64 m108;
u64 l10 = v108;
u64 l11 = t130;
for (;;) {
u64 t131 = (u64)(l11 >> 1);
u64 t132 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
u64 t133 = (u64)(l11 + t132);
u64 t134 = (u64)(l10 + (t131 << 6));
u32 v111 = At<u32>((void*)t134, 0x0);
u64 t135 = (u64)(((s32)v111 < (s32)v110) ? t133 : t131);
u64 t136 = (u64)(((s32)v111 < (s32)v110) ? (u64)((u64)t134 + 0x40) : l10);
if ((s64)t135 > (s64)0x0ull) {
u64 nl10 = t136;
u64 nl11 = t135;
l10 = nl10;
l11 = nl11;
continue;
} else {
m108 = t136;
break;
}
}
m114 = m108;
}
if (m114 == t129) {
goto tail16;
}
u32 v112 = At<u32>((void*)m114, 0x0);
if (!((s32)v110 >= (s32)v112)) {
goto tail16;
}
u64 r17 = Fn_7100AFB46C(m114, (locB4 + 0x70), v19, 0xFFFFFFFF);
m118 = r17;
goto tail17;
}
tail16:;
{
m118 = 0xFFFFFFFF00000000;
}
tail17:;
u64 t137 = (u64)(m118 >> 32);
if ((u32)((u32)t137 + 0x1u) == 0) {
m199 = v63;
break;
} else {
f32 t138 = __builtin_bit_cast(f32, (u32)m118);
if (!(t138 >= 84.0f)) {
m199 = v63;
break;
} else {
if (((m118 >> 63) & 1) != 0) {
m199 = v63;
break;
} else {
u64 v113 = At<u64>((void*)v105, 0x8);
u32 v114 = (u32)At<u16>((void*)v113, 0x3C);
if ((s32)v114 <= (s32)(u32)t137) {
m199 = v63;
break;
} else {
u64 v115 = At<u64>((void*)v113, 0x48);
u64 t139 = (u64)((u8*)v115) + (t137 << 3);
u64 v116 = At<u64>((void*)t139, 0x0);
if (v116 == 0) {
m199 = v63;
break;
} else {
u64 v117 = At<u64>((void*)v116, 0x0);
u64 v118 = At<u64>((void*)v117, 0x78);
u32 r18 = ((u32 (*)(u64, void*, u64, u64, f32, f32))v118)(v116, (locB4 + 0xC), v105, 0x0, t138, 84.0f);
if ((u32)(r18 & 0x5u) == 0) {
m199 = v63;
break;
} else {
f32 v119 = At<f32>((void*)v64, 0x0);
f32 v120 = At<f32>((void*)v64, 0x10);
f32 t140 = t33 * v120;
u64 v121 = At<u64>(loc0, 0x70);
u64 v122 = At<u64>(loc0, 0x78);
f32 v123 = At<f32>((void*)v64, 0x20);
f32 t141 = __builtin_elementwise_fma(v119, __builtin_bit_cast(f32, (u32)v121), t140);
f32 t142 = -(m94);
f32 t143 = __builtin_elementwise_fma(v123, t34, t141);
f32 t144 = (t143 < 0.0f) ? t142 : m94;
u64 r19 = Fn_71006DDD1C((u8*)self + 0x4B8, a1, (u64)(u32)t137, t144);
f32 t145 = __builtin_bit_cast(f32, (u32)r19);
u64 v124 = At<u64>((void*)v103, 0xA8);
f32 t146 = ((u64)(r19 & 0xFF00000000ull) == 0) ? 1.0f : t145;
f32 v125 = At<f32>(locB4, 0x1C);
f32 v126 = At<f32>(locB4, 0x20);
f32 t147 = v126 * t146;
f32 t148 = v125 * t146;
f32 v127 = At<f32>(locB4, 0x24);
f32 t149 = t146 * v127;
f32 t150 = t147 * t147;
f32 t151 = __builtin_elementwise_fma(t148, t148, t150);
f32 t152 = __builtin_elementwise_fma(t149, t149, t151);
f32 v128 = At<f32>((void*)v124, 0xB8C);
u64 v129 = self->mUnk30;
f32 v130 = At<f32>((void*)v129, 0x4C);
f32 t153 = v128 * v130;
f32 t154 = t153 * t153;
if (t152 > t154) {
m199 = v63;
break;
} else {
At<u64>(loc0, 0x70) = (u64)__builtin_bit_cast(u32, t152);
At<u64>(loc0, 0x78) = 0x0;
At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t149);
At<u64>(loc0, 0x18) = 0x0;
f64 r20 = Fn_sinf(t144);
At<f64>(loc0, 0x0) = r20;
f32 r21 = Fn_cosf(t144);
u64 v131 = At<u64>(loc0, 0x98);
u64 v132 = At<u64>(loc0, 0x10);
u64 v133 = At<u64>(loc0, 0x18);
u64 v134 = At<u64>(loc0, 0x70);
u64 v135 = At<u64>(loc0, 0x78);
u64 v136 = self->mUnk30;
u64 v137 = At<u64>((void*)v131, 0x0);
u64 v138 = (u64)(s32)At<u32>((void*)v137, 0x60);
if ((u32)v138 == 0) {
goto tail18;
} else {
u64 v139 = At<u64>(loc0, 0x0);
u64 v140 = At<u64>(loc0, 0x8);
v4f t155 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r21, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t156 = -(__builtin_bit_cast(f32, (u32)v139));
v4f t157 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t158 = vzip1q_f32(t155, t157);
v4f t159 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r21, vdupq_n_f32(0), 0), 0), t157, 2);
v4f t160 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))), 0), t155, 2);
v4f t161 = vzip2q_f32(t160, t159);
u64 v141 = At<u64>(G_71013BE250, 0);
u64 v142 = At<u64>(G_71013BE258, 0);
f32 v143 = At<f32>(G_71013BEF24, 0);
v4f t162 = vzip1q_f32(t158, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
u64 v144 = At<u64>((void*)v137, 0x68);
u64 t163 = (u64)(v144 + (v138 << 4));
u64 t164 = (u64)(v138 << 4);
v4f t165 = vzip2q_f32(t158, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))));
u64 v145 = At<u64>(loc0, 0x50);
u64 v146 = At<u64>(loc0, 0x58);
v4f t166 = vmulq_laneq_f32(t162, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), 0);
u64 v147 = At<u64>(loc0, 0x30);
u64 v148 = At<u64>(loc0, 0x38);
v4f t167 = vfmaq_laneq_f32(t166, t165, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), 0);
u64 v149 = At<u64>(loc0, 0x60);
u64 v150 = At<u64>(loc0, 0x68);
v4f t168 = vzip1q_f32(t161, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 v151 = At<f32>((void*)v136, 0x54);
v4f t169 = vfmaq_laneq_f32(t167, t168, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150))), 0);
f32 t170 = v151 * v143;
v4f t171 = vaddq_f32(t169, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 t172 = vgetq_lane_f32(t171, 2);
f32 t173 = vgetq_lane_f32(t171, 1);
u64 l12 = v144;
u64 l13 = t164;
for (;;) {
u64 v152 = At<u64>((void*)l12, 0x0);
if (v152 == 0) {
goto tail19;
} else {
u64 v153 = At<u64>((void*)v152, 0x10);
if (v153 != 0) {
f32 t174 = __builtin_fabsf(t170);
f32 v154 = At<f32>(G_71013BEE04, 0);
u64 v155 = self->mUnk20;
f32 v156 = At<f32>(G_71013BEC34, 0);
f32 t175 = t170 * v154;
f32 v157 = At<f32>(G_71013BE478, 0);
f32 v158 = At<f32>(G_71013BEB2C, 0);
u32 v159 = At<u32>((void*)v155, 0x18);
f32 t176 = __builtin_bit_cast(f32, (u32)(t175 != t175 ? 0 : t175 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t175 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t175));
f32 t177 = (f32)__builtin_bit_cast(s32, t176);
f32 t178 = __builtin_elementwise_fma(t177, v156, t170);
f32 t179 = t178 + v158;
f32 t180 = v158 - t178;
f32 t181 = t178 + v157;
f32 t182 = t178 + v156;
f32 t183 = (t180 >= 0.0f) ? t181 : t178;
f32 t184 = (t179 >= 0.0f) ? t182 : t183;
f32 t185 = t173 * t173;
f32 t186 = __builtin_elementwise_fma(vgetq_lane_f32(t171, 0), vgetq_lane_f32(t171, 0), t185);
f32 t187 = __builtin_elementwise_fma(t172, t172, t186);
f32 v160 = At<f32>(G_71013BED30, 0);
f32 t188 = (!(t174 <= v160)) ? t184 : t170;
f32 v161 = At<f32>(G_71013BE5A4, 0);
f32 v162 = At<f32>(G_71013BE69C, 0);
f32 t189 = t188 * t188;
f32 t190 = t189 * t189;
f32 t191 = __builtin_elementwise_fma(t189, v161, 1.0f);
f32 t192 = __builtin_elementwise_fma(t190, v162, t191);
f32 t193 = t189 * t190;
f32 v163 = At<f32>(G_71013BE6E4, 0);
f32 t194 = __builtin_elementwise_fma(t193, v163, t192);
f32 t195 = t189 * t193;
f32 v164 = At<f32>(G_71013BEF78, 0);
f32 t196 = __builtin_elementwise_fma(t195, v164, t194);
f32 t197 = t196 * t196;
f32 t198 = -(t196 * t196);
f32 t199 = (t196 >= 0.0f) ? t197 : t198;
f32 t200 = t187 * t199;
u64 l14 = l12;
u64 l15 = (u64)((u64)v152 + 0x10);
u64 l16 = v153;
for (;;) {
u64 t201 = (u64)((l16 != 0x0ull) ? (u64)((u64)l16 + 0x40) : l15);
u64 v165 = At<u64>((void*)t201, 0x0);
u32 m127;
u64 m124;
u64 m125;
u64 m126;
if (v165 == 0) {
u32 m123;
u64 m120;
u64 m121;
u64 m122;
u64 l17 = l14;
for (;;) {
if ((u64)((u64)l17 + 0x10) == t163) {
m123 = 0x1;
m120 = t163;
m121 = l15;
m122 = 0x0;
break;
} else {
u64 v166 = At<u64>((void*)l17, 0x10);
if (v166 == 0) {
l17 = (u64)((u64)l17 + 0x10);
continue;
} else {
u64 v167 = At<u64>((void*)v166, 0x10);
if (v167 == 0) {
l17 = (u64)((u64)l17 + 0x10);
continue;
} else {
m123 = 0x0;
m120 = (u64)((u64)l17 + 0x10);
m121 = (u64)((u64)v166 + 0x10);
m122 = v167;
break;
}
}
}
}
m127 = m123;
m124 = m120;
m125 = m121;
m126 = m122;
} else {
m127 = 0x0;
m124 = l14;
m125 = l15;
m126 = v165;
}
u64 v168 = At<u64>((void*)l16, 0x20);
u32 v169 = At<u32>((void*)v168, 0x18);
if (v169 == v159) {
goto tail20;
} else {
u64 v170 = At<u64>((void*)v168, 0x38);
f32 v171 = At<f32>((void*)v170, 0x3C);
f32 v172 = At<f32>((void*)v170, 0x40);
f32 t202 = v172 - v38;
f32 v173 = At<f32>((void*)v170, 0x44);
f32 t203 = v171 - v37;
f32 t204 = v173 - v39;
f32 t205 = t202 * t202;
f32 m130;
if (t170 > v160) {
f32 t206 = __builtin_elementwise_fma(t203, t203, t205);
f32 t207 = __builtin_elementwise_fma(t204, t204, t206);
m130 = t207;
goto tail21;
} else {
f32 t208 = t173 * t202;
f32 t209 = __builtin_elementwise_fma(vgetq_lane_f32(t171, 0), t203, t208);
f32 t210 = __builtin_elementwise_fma(t203, t203, t205);
f32 t211 = __builtin_elementwise_fma(t172, t204, t209);
f32 t212 = __builtin_elementwise_fma(t204, t204, t210);
f32 t213 = t211 * t211;
f32 t214 = -(t211 * t211);
f32 t215 = t212 * t200;
f32 t216 = (t211 >= 0.0f) ? t213 : t214;
if (!(t216 > t215)) {
goto tail20;
} else {
m130 = t212;
goto tail21;
}
}
tail21:;
{
if (m130 < __builtin_bit_cast(f32, (u32)v134)) {
break;
} else {
goto tail20;
}
}
}
tail20:;
{
if (m127 == 0) {
u64 nl14 = m124;
u64 nl15 = m125;
u64 nl16 = m126;
l14 = nl14;
l15 = nl15;
l16 = nl16;
continue;
} else {
goto tail18;
}
}
}
break;
} else {
goto tail19;
}
}
tail19:;
{
u64 t217 = (u64)(l13 - 0x10ull);
if (l13 != 0x10ull) {
u64 nl12 = (u64)((u64)l12 + 0x10);
u64 nl13 = t217;
l12 = nl12;
l13 = nl13;
continue;
} else {
goto tail18;
}
}
}
m199 = v63;
break;
}
tail18:;
{
u32 v174 = (u32)At<u8>((void*)v136, 0x67);
u64 m180;
v4f m179;
v4f m178;
if (v174 == 0) {
m180 = v136;
m179 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133)));
m178 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135)));
goto tail26;
} else {
u64 v175 = At<u64>((void*)v64, 0x0);
u64 v176 = At<u64>((void*)v64, 0x8);
u64 v177 = At<u64>((void*)v64, 0x10);
u64 v178 = At<u64>((void*)v64, 0x18);
f32 t218 = __builtin_bit_cast(f32, (u32)v132) * 0.0f;
u64 v179 = At<u64>((void*)v64, 0x20);
u64 v180 = At<u64>((void*)v64, 0x28);
v4f t219 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t220 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t221 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))));
v4f t222 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))));
v4f t223 = vzip1q_f32(t221, t219);
v4f t224 = vzip2q_f32(t221, t219);
v4f t225 = vzip1q_f32(t222, t220);
v4f t226 = vzip2q_f32(t222, t220);
v4f t227 = vmulq_laneq_f32(t223, vsetq_lane_f32(t218, vdupq_n_f32(0), 0), 0);
v4f t228 = vfmaq_laneq_f32(t227, t224, vsetq_lane_f32(t218, vdupq_n_f32(0), 0), 0);
v4f t229 = vfmaq_laneq_f32(t228, t225, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), 0);
v4f t230 = vaddq_f32(t226, t229);
f32 t231 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))), 3);
f32 t232 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 3);
f32 t233 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))), 3);
f32 t234 = vgetq_lane_f32(t230, 0) - t231;
f32 t235 = vgetq_lane_f32(t230, 1);
f32 t236 = t235 - t232;
f32 t237 = vgetq_lane_f32(t230, 2);
f32 t238 = t237 - t233;
f32 t239 = t234 * t234;
f32 t240 = __builtin_elementwise_fma(t236, t236, t239);
f32 t241 = __builtin_elementwise_fma(t238, t238, t240);
if (!(t241 > 0.0f)) {
m180 = v136;
m179 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133)));
m178 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135)));
goto tail26;
} else {
u32 v181 = At<u32>(loc0, 0x8C);
if (v181 != 0) {
m180 = v136;
m179 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133)));
m178 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135)));
goto tail26;
} else {
u64 v182 = At<u64>(loc0, 0x40);
u64 v183 = At<u64>(loc0, 0x48);
f64 v184 = At<f64>(G_71013BF2E0, 0);
v4f t242 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t241, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v182), vcreate_u64(v183))), 0);
v4f t243 = vcombine_f32(vget_low_f32(vmaxq_f32(t242, vreinterpretq_f32_f64(vsetq_lane_f64(v184, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t244 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t243)), vdup_n_f32(0));
v4f t245 = vcombine_f32(vget_low_f32(vmulq_f32(t244, t244)), vdup_n_f32(0));
v4f t246 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t243, t245)), vdup_n_f32(0));
v4f t247 = vcombine_f32(vget_low_f32(vmulq_f32(t244, t246)), vdup_n_f32(0));
v4f t248 = vcombine_f32(vget_low_f32(vmulq_f32(t247, t247)), vdup_n_f32(0));
v4f t249 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t243, t248)), vdup_n_f32(0));
v4f t250 = vcombine_f32(vget_low_f32(vmulq_f32(t247, t249)), vdup_n_f32(0));
f32 t251 = t241 * vgetq_lane_f32(t250, 0);
if (!(t251 > 0.0f)) {
m180 = v136;
m179 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133)));
m178 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135)));
goto tail26;
} else {
f32 t252 = 1.0f / t251;
f32 t253 = t234 * t252;
u32 t254 = __builtin_bit_cast(u32, t253);
v4f m173;
f32 m172;
f32 m170;
if ((u32)(0x7F800000u & (u32)~t254) == 0) {
goto tail30;
}
{
f32 t255 = t236 * t252;
u32 t256 = __builtin_bit_cast(u32, t255);
if ((u32)(0x7F800000u & (u32)~t256) == 0) {
goto tail30;
}
f32 t257 = t238 * t252;
u32 t258 = __builtin_bit_cast(u32, t257);
if ((u32)(0x7F800000u & (u32)~t258) == 0) {
goto tail30;
}
f32 t259 = t255 * t255;
f32 t260 = __builtin_elementwise_fma(t253, t253, t259);
f32 v185 = At<f32>(loc0, 0x2C);
f32 t261 = __builtin_elementwise_fma(t257, t257, t260);
v4f m163;
f32 m162;
f32 m161;
if (!(t261 >= v185)) {
m163 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m162 = 0.0f;
m161 = 0.0f;
} else {
v4f t262 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t255, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t253, vdupq_n_f32(0), 0), 1);
f64 t263 = __builtin_bit_cast(f64, (u64)t258);
v4f t264 = vcombine_f32(vget_low_f32(vmulq_f32(t262, t262)), vdup_n_f32(0));
v4f t265 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t263, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t262), 1));
v4f t266 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t263, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t263, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t267 = vcombine_f32(vget_low_f32(vaddq_f32(t266, t264)), vdup_n_f32(0));
v4f t268 = vcombine_f32(vpadd_f32(vget_low_f32(t267), vget_low_f32(t267)), vdup_n_f32(0));
v4f t269 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t268)), vdup_n_f32(0));
v4f t270 = vcombine_f32(vget_low_f32(vmulq_f32(t269, t269)), vdup_n_f32(0));
v4f t271 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t268, t270)), vdup_n_f32(0));
v4f t272 = vcombine_f32(vget_low_f32(vmulq_f32(t269, t271)), vdup_n_f32(0));
v4f t273 = vcombine_f32(vget_low_f32(vmulq_f32(t272, t272)), vdup_n_f32(0));
v4f t274 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t268, t273)), vdup_n_f32(0));
v4f t275 = vcombine_f32(vget_low_f32(vmulq_f32(t272, t274)), vdup_n_f32(0));
v4f t276 = vmulxq_laneq_f32(t265, t275, 0);
f32 t277 = vgetq_lane_f32(t276, 2);
f32 t278 = vgetq_lane_f32(t276, 1);
m163 = t276;
m162 = t278;
m161 = t277;
}
m173 = m163;
m172 = m162;
m170 = m161;
goto tail32;
}
tail30:;
{
m173 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m172 = 0.0f;
m170 = 0.0f;
}
tail32:;
u64 v186 = At<u64>((void*)v103, 0xA8);
At<f32>(loc0, 0xA8) = t231;
At<f32>(loc0, 0xAC) = t232;
At<f32>(locB4, 0x0) = vgetq_lane_f32(m173, 0);
At<f32>(locB4, 0x4) = m172;
At<f32>(locB4, 0x8) = m170;
At<f32>(loc0, 0xB0) = t233;
new ((locB4 + 0x28)) Result(Fn_7100888FF0(v186, (loc0 + 0xA8), (locB4 + 0x0), 0x1, t251, t251));
u64 v187 = At<u64>(loc0, 0x70);
u64 v188 = At<u64>(loc0, 0x78);
u64 v189 = At<u64>(loc0, 0x10);
u64 v190 = At<u64>(loc0, 0x18);
u32 v191 = (u32)At<u8>(locB4, 0x44);
if (v191 == 0) {
m199 = v63;
break;
} else {
u32 v192 = (u32)At<u8>(locB4, 0x40);
if (v192 != 0) {
m199 = v63;
break;
} else {
u64 v193 = self->mUnk30;
m180 = v193;
m179 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v189), vcreate_u64(v190)));
m178 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v187), vcreate_u64(v188)));
goto tail26;
}
}
}
}
}
}
tail26:;
{
u32 v194 = (u32)At<u8>((void*)m180, 0x68);
if (v194 == 0) {
goto tail34;
} else {
f32 v195 = At<f32>((void*)v64, 0x0);
f32 v196 = At<f32>((void*)v64, 0x4);
f32 t279 = t147 * v196;
f32 t280 = __builtin_elementwise_fma(v195, t148, t279);
f32 v197 = At<f32>((void*)v64, 0x8);
f32 t281 = __builtin_elementwise_fma(v197, vgetq_lane_f32(m179, 0), t280);
u32 t282 = __builtin_bit_cast(u32, t281);
v4f m192;
f32 m189;
f32 m191;
if ((u32)(0x7F800000u & (u32)~t282) == 0) {
goto tail35;
}
{
f32 v198 = At<f32>((void*)v64, 0x10);
f32 v199 = At<f32>((void*)v64, 0x14);
f32 t283 = t147 * v199;
f32 v200 = At<f32>((void*)v64, 0x18);
f32 t284 = __builtin_elementwise_fma(v198, t148, t283);
f32 t285 = __builtin_elementwise_fma(v200, vgetq_lane_f32(m179, 0), t284);
u32 t286 = __builtin_bit_cast(u32, t285);
if ((u32)(0x7F800000u & (u32)~t286) == 0) {
goto tail35;
}
f32 v201 = At<f32>((void*)v64, 0x20);
f32 v202 = At<f32>((void*)v64, 0x24);
f32 t287 = t147 * v202;
f32 v203 = At<f32>((void*)v64, 0x28);
f32 t288 = __builtin_elementwise_fma(v201, t148, t287);
f32 t289 = __builtin_elementwise_fma(v203, vgetq_lane_f32(m179, 0), t288);
u32 t290 = __builtin_bit_cast(u32, t289);
if ((u32)(0x7F800000u & (u32)~t290) == 0) {
goto tail35;
}
f32 t291 = t285 * t285;
f32 t292 = __builtin_elementwise_fma(t281, t281, t291);
f32 v204 = At<f32>(loc0, 0x2C);
f32 t293 = __builtin_elementwise_fma(t289, t289, t292);
v4f m185;
f32 m181;
f32 m184;
if (!(t293 >= v204)) {
m185 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m181 = 0.0f;
m184 = 0.0f;
} else {
v4f t294 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t285, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t281, vdupq_n_f32(0), 0), 1);
f64 t295 = __builtin_bit_cast(f64, (u64)t290);
v4f t296 = vcombine_f32(vget_low_f32(vmulq_f32(t294, t294)), vdup_n_f32(0));
v4f t297 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t295, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t294), 1));
v4f t298 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t295, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t295, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t299 = vcombine_f32(vget_low_f32(vaddq_f32(t298, t296)), vdup_n_f32(0));
v4f t300 = vcombine_f32(vpadd_f32(vget_low_f32(t299), vget_low_f32(t299)), vdup_n_f32(0));
v4f t301 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t300)), vdup_n_f32(0));
v4f t302 = vcombine_f32(vget_low_f32(vmulq_f32(t301, t301)), vdup_n_f32(0));
v4f t303 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t300, t302)), vdup_n_f32(0));
v4f t304 = vcombine_f32(vget_low_f32(vmulq_f32(t301, t303)), vdup_n_f32(0));
v4f t305 = vcombine_f32(vget_low_f32(vmulq_f32(t304, t304)), vdup_n_f32(0));
v4f t306 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t300, t305)), vdup_n_f32(0));
v4f t307 = vcombine_f32(vget_low_f32(vmulq_f32(t304, t306)), vdup_n_f32(0));
v4f t308 = vmulxq_laneq_f32(t297, t307, 0);
f32 t309 = vgetq_lane_f32(t308, 2);
f32 t310 = vgetq_lane_f32(t308, 1);
m185 = t308;
m181 = t310;
m184 = t309;
}
m192 = m185;
m189 = m181;
m191 = m184;
goto tail37;
}
tail35:;
{
m192 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m189 = 0.0f;
m191 = 0.0f;
}
tail37:;
At<f32>(locB4, 0x0) = vgetq_lane_f32(m192, 0);
At<f32>(locB4, 0x4) = m189;
u64 v205 = At<u64>(loc0, 0x40);
u64 v206 = At<u64>(loc0, 0x48);
At<f32>(locB4, 0x8) = m191;
v4f t311 = vsetq_lane_f32(vgetq_lane_f32(m178, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v205), vcreate_u64(v206))), 0);
v4f t312 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t311)), vdup_n_f32(0));
v4f t313 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t311, vdupq_n_f32(0)))), vdup_n_f32(0));
v4f t314 = vcombine_f32(vget_low_f32(vmulq_f32(t312, t312)), vdup_n_f32(0));
v4f t315 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t311, t314)), vdup_n_f32(0));
v4f t316 = vcombine_f32(vget_low_f32(vmulq_f32(t312, t315)), vdup_n_f32(0));
f32 v207 = At<f32>(G_71013BEEAC, 0);
v4f t317 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t316), vreinterpretq_u32_f32(t313)))), vdup_n_f32(0));
f32 t318 = vgetq_lane_f32(m178, 0) * vgetq_lane_f32(t317, 0);
f32 t319 = __builtin_fabsf(t318);
if (t319 < v207) {
goto tail34;
} else {
f32 v208 = At<f32>((void*)v64, 0xC);
f32 v209 = At<f32>((void*)v64, 0x1C);
u64 v210 = At<u64>((void*)v103, 0xA8);
At<f32>(loc0, 0xA8) = v208;
At<f32>(loc0, 0xAC) = v209;
f32 v211 = At<f32>((void*)v64, 0x2C);
At<f32>(loc0, 0xB0) = v211;
new ((locB4 + 0x28)) Result(Fn_7100888FF0(v210, (loc0 + 0xA8), (locB4 + 0x0), 0x1, t318, t318));
u32 v212 = At<u32>(loc0, 0x8C);
if (v212 != 0) {
goto tail34;
} else {
u32 v213 = (u32)At<u8>(locB4, 0x44);
if (v213 == 0) {
m199 = v63;
break;
} else {
u32 v214 = (u32)At<u8>(locB4, 0x40);
if (v214 != 0) {
m199 = v63;
break;
} else {
goto tail34;
}
}
}
}
}
tail34:;
{
self->mUnk4FC = t146;
self->mUnk500 = 0x1;
self->mUnk513 = 0x1;
m199 = v63;
break;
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
} else {
m199 = v63;
break;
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
}
} else {
u64 v215 = At<u64>((void*)l2, 0x8);
l2 = v215;
continue;
}
}
}
m397 = m199;
break;
} else {
u64 v216 = At<u64>((void*)l1, 0x10);
u32 v217 = At<u32>((void*)v216, 0xC);
if (v217 == v12) {
u64 v218 = At<u64>((void*)l1, 0x18);
__atomic_add_fetch((u32*)((u8*)v218 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v219 = self->mUnkD4;
u64 m215;
if ((u32)(v219 + 0x1u) == 0) {
goto tail41;
}
{
u64 t324 = (u64)((u64)v219 & 0x1FFFFull);
u64 t325 = (u64)(t324 << 4);
u64 t326 = (u64)((u8*)a1 + 0x570160) + t325;
u64 v220 = At<u64>((void*)t326, 0x0);
if (v220 == 0) {
goto tail41;
}
u32 v221 = At<u32>((void*)v220, 0x18);
if (v221 != v219) {
goto tail41;
}
u32 v222 = (u32)At<u8>((void*)v220, 0x1C);
u32 t327 = (u32)(v222 & 0x6u);
if (t327 != 0x2u) {
goto tail41;
}
u64 v223 = At<u64>((void*)v220, 0x0);
u64 v224 = At<u64>((void*)v223, 0x10);
u32 r24 = ((u32 (*)(u64, f32, f32))v224)(v220, v7, v8);
if (r24 != 0x986AD9EAu) {
goto tail41;
}
m215 = v220;
goto tail43;
}
tail41:;
{
m215 = 0x0;
}
tail43:;
u32 v225 = self->mUnkD0;
if ((u32)(v225 + 0x1u) == 0) {
m397 = v218;
break;
} else {
u64 t328 = (u64)((u64)v225 & 0x1FFFFull);
u64 t329 = (u64)(t328 << 4);
u64 t330 = (u64)((u8*)a1 + 0x570160) + t329;
u64 v226 = At<u64>((void*)t330, 0x0);
if (v226 == 0) {
m397 = v218;
break;
} else {
u32 v227 = At<u32>((void*)v226, 0x18);
if (v227 != v225) {
m397 = v218;
break;
} else {
u32 v228 = (u32)At<u8>((void*)v226, 0x1C);
u32 t331 = (u32)(v228 & 0x6u);
if (t331 != 0x2u) {
m397 = v218;
break;
} else {
u64 v229 = At<u64>((void*)v226, 0x0);
u64 v230 = At<u64>((void*)v229, 0x10);
u32 r25 = ((u32 (*)(u64, f32, f32))v230)(v226, JUNK_S(0), JUNK_S(1));
if (m215 == 0) {
m397 = v218;
break;
} else {
if (r25 != 0xD0368513u) {
m397 = v218;
break;
} else {
At<void*>(loc0, 0x98) = (u8*)a1 + 0x6F0178;
At<u64>(loc0, 0xA0) = v226;
u32 v231 = At<u32>((void*)v1, 0x39C);
u32 r26 = Fn_71008D1C90((u8*)v1 + 0x170, v226);
if ((s32)r26 < (s32)0x2u) {
m397 = v218;
break;
} else {
u64 v232 = self->mUnk20;
At<u32>(loc0, 0x8C) = v231;
u64 v233 = At<u64>((void*)v232, 0x38);
f32 v234 = At<f32>((void*)v233, 0x3C);
f32 v235 = At<f32>((void*)v233, 0x40);
f32 v236 = At<f32>((void*)v233, 0x44);
f32 m217;
f32 m218;
f32 m219;
u64 m225;
u64 m221;
if (v231 == 0) {
u64 v237 = At<u64>(loc0, 0xA0);
Floats3f r27 = Fn_71002BD630((u8*)v1 + 0x170, v237);
u64 xj27_0 = JUNK_X(0);
m217 = r27.f0;
m218 = r27.f1;
m219 = r27.f2;
m225 = v218;
m221 = xj27_0;
goto tail44;
} else {
u64 v238 = At<u64>(loc0, 0xA0);
At<u64>(loc0, 0x90) = v218;
u64 v239 = At<u64>((void*)v238, 0xA8);
u64 v240 = At<u64>((void*)v239, 0x8);
Floats3f r28 = Fn_FramePoint2C14F0_WorldPoint((u64)((u64)v240 + 0x18));
Floats3f r29 = Fn_FramePoint2C14F0_WorldPoint((u64)((u64)v240 + 0x40));
f32 t332 = r28.f0 - r29.f0;
f32 t333 = r28.f1 - r29.f1;
u64 v241 = self->mUnk30;
f32 t334 = r28.f2 - r29.f2;
f32 v242 = At<f32>((void*)v241, 0x5C);
f32 t335 = t333 * t333;
f32 t336 = __builtin_elementwise_fma(t332, t332, t335);
f32 t337 = __builtin_elementwise_fma(t334, t334, t336);
f32 t338 = v242 * v242;
f32 t339 = __builtin_fabsf(t337);
if (r26 > 0x2u) {
goto tail45;
} else {
if (!(t339 < t338)) {
goto tail45;
} else {
goto tail46;
}
tail46:;
{
u64 v243 = At<u64>(loc0, 0x90);
m397 = v243;
break;
}
}
tail45:;
{
u64 t340 = (u64)((t339 < t338) ? 0x50ull : 0x28ull);
u64 t341 = (u64)((u64)((u64)v240 + 0x18) + t340);
Floats3f r30 = Fn_FramePoint2C14F0_WorldPoint(t341);
u64 xj30_0 = JUNK_X(0);
u64 v244 = At<u64>(loc0, 0x90);
m217 = r30.f0;
m218 = r30.f1;
m219 = r30.f2;
m225 = v244;
m221 = xj30_0;
goto tail44;
}
}
tail44:;
{
f32 t342 = v234 - m217;
f32 t343 = v235 - m218;
u64 v245 = self->mUnk30;
f32 t344 = v236 - m219;
f32 t345 = m218 - v235;
f32 t346 = m219 - v236;
f32 v246 = At<f32>((void*)v245, 0x5C);
f32 t347 = t343 * t343;
f32 t348 = __builtin_elementwise_fma(t342, t342, t347);
u32 t349 = __builtin_bit_cast(u32, t346);
f32 t350 = __builtin_elementwise_fma(t344, t344, t348);
f32 t351 = v246 * v246;
f32 t352 = __builtin_fabsf(t350);
f32 t353 = m217 - v234;
u32 t354 = __builtin_bit_cast(u32, t353);
u32 t355 = (u32)(0x7F800000u & ~ t354);
u32 t356 = __builtin_bit_cast(u32, t345);
u32 t357 = (u32)(0x7F800000u & ~ t356);
u32 t358 = (u32)(0x7F800000u & ~ t349);
if ((((!(t352 < t351)) ? t355 != 0x0u : 0) ? t357 != 0x0u : 0) ? t358 == 0x0u : 1) {
m397 = m225;
break;
} else {
f32 t359 = t345 * t345;
f32 t360 = __builtin_elementwise_fma(t353, t353, t359);
f32 v247 = At<f32>(G_71013BE960, 0);
f32 t361 = __builtin_elementwise_fma(t346, t346, t360);
if (!(t361 >= v247)) {
m397 = m225;
break;
} else {
u32 v248 = At<u32>(loc0, 0x8C);
At<u64>(loc0, 0x90) = m225;
At<u64>(loc0, 0x70) = (u64)__builtin_bit_cast(u32, t353);
At<u64>(loc0, 0x78) = 0x0;
u64 m247;
if (v248 == 0) {
u64 v249 = At<u64>(loc0, 0xA0);
u64 v250 = At<u64>((void*)v249, 0xA8);
u32 v251 = At<u32>((void*)v250, 0x18);
if ((s32)v251 < (s32)0x1u) {
m247 = v245;
goto tail50;
} else {
u64 m234;
f32 l18 = t361;
u64 l19 = m221;
u64 l20 = 0x0;
u64 l21 = (u64)((u64)v250 + 0x60);
for (;;) {
Floats3f r31 = Fn_LocalPoint2BAD3C_WorldPoint((u8*)l21 - 0x40);
u64 xj31_0 = JUNK_X(0);
f32 t362 = r31.f0 - v234;
f32 t363 = r31.f1 - v235;
u64 v252 = self->mUnk30;
f32 t364 = r31.f2 - v236;
f32 v253 = At<f32>((void*)v252, 0x60);
f32 t365 = t363 * t363;
f32 t366 = __builtin_elementwise_fma(t362, t362, t365);
f32 t367 = __builtin_elementwise_fma(t364, t364, t366);
f32 t368 = v253 * v253;
f32 t369 = __builtin_fabsf(t367);
if (!(t369 < t368)) {
m247 = v252;
goto tail50;
} else {
u32 v254 = At<u32>((void*)l21, 0x0);
if (v254 > 0x5u) {
goto tail52;
} else {
u32 t370 = (u32)(0x1u << (v254 & 31));
if ((u32)(t370 & 0x3Au) != 0) {
u64 v255 = At<u64>(loc0, 0x90);
m234 = v255;
break;
} else {
goto tail52;
}
}
tail52:;
{
u64 v256 = (u64)(s32)At<u32>((void*)v250, 0x18);
if ((s64)(u64)((u64)l20 + 0x1) < (s64)v256) {
f32 nl18 = t369;
u64 nl19 = xj31_0;
u64 nl20 = (u64)((u64)l20 + 0x1);
u64 nl21 = (u64)((u64)l21 + 0x58);
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
continue;
} else {
m247 = v252;
goto tail50;
}
}
}
}
m397 = m234;
break;
}
} else {
m247 = v245;
goto tail50;
}
tail50:;
{
u64 v257 = At<u64>(loc0, 0x70);
u64 v258 = At<u64>(loc0, 0x78);
At<f32>(loc0, 0x2C) = v247;
f32 t371 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v257), __builtin_bit_cast(f32, (u32)v257), 0.0f);
f32 t372 = __builtin_elementwise_fma(t346, t346, t371);
v4f m250;
f32 m249;
f32 m254;
if (!(t372 >= v247)) {
m250 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m249 = 0.0f;
m254 = 0.0f;
} else {
v4f t373 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v257), vcreate_u64(v258))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t374 = __builtin_bit_cast(f64, (u64)t349);
v4f t375 = vcombine_f32(vget_low_f32(vmulq_f32(t373, t373)), vdup_n_f32(0));
v4f t376 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t374, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t373), 1));
v4f t377 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t374, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t374, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t378 = vcombine_f32(vget_low_f32(vaddq_f32(t377, t375)), vdup_n_f32(0));
v4f t379 = vcombine_f32(vpadd_f32(vget_low_f32(t378), vget_low_f32(t378)), vdup_n_f32(0));
v4f t380 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t379)), vdup_n_f32(0));
v4f t381 = vcombine_f32(vget_low_f32(vmulq_f32(t380, t380)), vdup_n_f32(0));
v4f t382 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t379, t381)), vdup_n_f32(0));
v4f t383 = vcombine_f32(vget_low_f32(vmulq_f32(t380, t382)), vdup_n_f32(0));
v4f t384 = vcombine_f32(vget_low_f32(vmulq_f32(t383, t383)), vdup_n_f32(0));
v4f t385 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t379, t384)), vdup_n_f32(0));
v4f t386 = vcombine_f32(vget_low_f32(vmulq_f32(t383, t385)), vdup_n_f32(0));
v4f t387 = vmulxq_laneq_f32(t376, t386, 0);
f32 t388 = vgetq_lane_f32(t387, 2);
f32 t389 = vgetq_lane_f32(t387, 1);
m250 = t387;
m249 = t388;
m254 = t389;
}
u64 v259 = self->mUnk20;
v4f t390 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
u64 v260 = At<u64>(loc0, 0x90);
u64 v261 = At<u64>((void*)v259, 0x38);
f32 v262 = At<f32>((void*)v261, 0x8);
f32 v263 = At<f32>((void*)v261, 0x28);
f32 t391 = v262 * v262;
f32 t392 = __builtin_elementwise_fma(v263, v263, t391);
f32 m258;
if (!(t392 > 0.0f)) {
m258 = 0.0f;
} else {
f64 v264 = At<f64>(G_71013BF2E0, 0);
v4f t393 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t392, vdupq_n_f32(0), 0), 0), t390, 0);
v4f t394 = vcombine_f32(vget_low_f32(vmaxq_f32(t393, vreinterpretq_f32_f64(vsetq_lane_f64(v264, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t395 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t394)), vdup_n_f32(0));
v4f t396 = vcombine_f32(vget_low_f32(vmulq_f32(t395, t395)), vdup_n_f32(0));
v4f t397 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t394, t396)), vdup_n_f32(0));
v4f t398 = vcombine_f32(vget_low_f32(vmulq_f32(t395, t397)), vdup_n_f32(0));
v4f t399 = vcombine_f32(vget_low_f32(vmulq_f32(t398, t398)), vdup_n_f32(0));
v4f t400 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t394, t399)), vdup_n_f32(0));
v4f t401 = vcombine_f32(vget_low_f32(vmulq_f32(t398, t400)), vdup_n_f32(0));
f32 t402 = t392 * vgetq_lane_f32(t401, 0);
m258 = t402;
}
f32 v265 = At<f32>((void*)v261, 0x18);
At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, v265);
At<u64>(loc0, 0x38) = 0x0;
At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t390), 0);
At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t390), 1);
f32 t403 = vgetq_lane_f32(m250, 0) * vgetq_lane_f32(m250, 0);
f32 t404 = __builtin_elementwise_fma(m249, m249, t403);
u64 m288;
f32 m279;
f32 m285;
f32 m284;
v4f m281;
if (!(t404 > 0.0f)) {
m288 = m247;
m279 = 0.0f;
m285 = v262;
m284 = v263;
m281 = m250;
} else {
u64 m278;
f32 m269;
f32 m275;
f32 m274;
v4f m271;
if (!(m258 > 1.1920928955078125e-07f)) {
m278 = m247;
m269 = 0.0f;
m275 = v262;
m274 = v263;
m271 = m250;
} else {
f64 v266 = At<f64>(G_71013BF2E0, 0);
v4f t405 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t404, vdupq_n_f32(0), 0), 0), t390, 0);
v4f t406 = vcombine_f32(vget_low_f32(vmaxq_f32(t405, vreinterpretq_f32_f64(vsetq_lane_f64(v266, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t407 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t406)), vdup_n_f32(0));
v4f t408 = vcombine_f32(vget_low_f32(vmulq_f32(t407, t407)), vdup_n_f32(0));
v4f t409 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t406, t408)), vdup_n_f32(0));
v4f t410 = vcombine_f32(vget_low_f32(vmulq_f32(t407, t409)), vdup_n_f32(0));
v4f t411 = vcombine_f32(vget_low_f32(vmulq_f32(t410, t410)), vdup_n_f32(0));
v4f t412 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t406, t411)), vdup_n_f32(0));
v4f t413 = vcombine_f32(vget_low_f32(vmulq_f32(t410, t412)), vdup_n_f32(0));
f32 t414 = t404 * vgetq_lane_f32(t413, 0);
u64 m268;
f32 m259;
f32 m265;
f32 m264;
v4f m261;
if (!(t414 > 1.1920928955078125e-07f)) {
m268 = m247;
m259 = 0.0f;
m265 = v262;
m264 = v263;
m261 = m250;
} else {
f32 t415 = m249 * v263;
f32 t416 = __builtin_elementwise_fma(v262, vgetq_lane_f32(m250, 0), t415);
f32 t417 = m258 * t414;
f32 t418 = t416 / t417;
f32 t419 = -1.0f - t418;
At<u64>(loc0, 0x50) = (u64)__builtin_bit_cast(u32, v262);
At<u64>(loc0, 0x58) = 0x0;
At<u64>(loc0, 0x60) = (u64)__builtin_bit_cast(u32, v263);
At<u64>(loc0, 0x68) = 0x0;
At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m250), 0);
At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m250), 1);
f32 t420 = (t419 >= 0.0f) ? -1.0f : t418;
f32 t421 = t420 + -1.0f;
f32 t422 = (t421 >= 0.0f) ? 1.0f : t420;
f32 r32 = Fn_acosf(t422);
u64 v267 = At<u64>(loc0, 0x50);
u64 v268 = At<u64>(loc0, 0x58);
u64 v269 = At<u64>(loc0, 0x60);
u64 v270 = At<u64>(loc0, 0x68);
u64 v271 = At<u64>(loc0, 0x10);
u64 v272 = At<u64>(loc0, 0x18);
u64 v273 = self->mUnk30;
m268 = v273;
m259 = r32;
m265 = __builtin_bit_cast(f32, (u32)v267);
m264 = __builtin_bit_cast(f32, (u32)v269);
m261 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v271), vcreate_u64(v272)));
}
m278 = m268;
m269 = m259;
m275 = m265;
m274 = m264;
m271 = m261;
}
m288 = m278;
m279 = m269;
m285 = m275;
m284 = m274;
m281 = m271;
}
f32 v274 = At<f32>((void*)m288, 0x44);
f32 v275 = At<f32>(G_71013BE4D4, 0);
f32 t423 = m279 * v275;
if (!(t423 < v274)) {
f32 v276 = At<f32>((void*)v261, 0x0);
f32 v277 = At<f32>((void*)v261, 0x10);
f32 v278 = At<f32>((void*)v261, 0x20);
At<u64>(loc0, 0x50) = (u64)__builtin_bit_cast(u32, m285);
At<u64>(loc0, 0x58) = 0x0;
At<u64>(loc0, 0x60) = (u64)__builtin_bit_cast(u32, m284);
At<u64>(loc0, 0x68) = 0x0;
u32 v279 = At<u32>(loc0, 0x8C);
f32 t424 = m254 * v277;
f32 t425 = __builtin_elementwise_fma(v276, vgetq_lane_f32(m281, 0), t424);
f32 t426 = __builtin_elementwise_fma(v278, m249, t425);
u32 t427 = (u32)((t426 < 0.0f) ? 1 : 0);
u32 m295;
f32 m291;
f32 m289;
f32 m292;
if (v279 == 0) {
f32 v280 = At<f32>((void*)m288, 0x50);
u32 r33 = Fn_Init888D8C(self, a1, (u64)t427, m279, v280);
if (r33 == 0x2u) {
m397 = v260;
break;
} else {
f32 v281 = At<f32>(G_71013BE478, 0);
f32 t428 = v281 - m279;
f32 t429 = (r33 == t427) ? m279 : t428;
f32 t430 = t429 * v275;
m295 = r33;
m291 = t430;
m289 = t428;
m292 = t429;
goto tail55;
}
} else {
m295 = t427;
m291 = t423;
m289 = m279;
m292 = m279;
goto tail55;
}
tail55:;
{
self->mUnk4F8 = m291;
u32 t431 = (u32)((m295 != 0x0u) ? 0x1u + 1 : 0x1u);
self->mUnk4F0 = t431;
u32 v282 = self->mUnkC0;
u64 t432 = (u64)((u64)v282 & 0x1FFFFull);
u64 t433 = (u64)(t432 << 4);
u64 t434 = (u64)((u8*)a1 + 0x570160) + t433;
u64 v283 = At<u64>((void*)t434, 0x0);
u64 v284 = At<u64>((void*)v283, 0x0);
u64 v285 = At<u64>((void*)v284, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v285)(v283, m289, JUNK_S(1), JUNK_S(2), JUNK_S(3), m291, JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v286 = At<u64>((void*)v283, 0x2E8);
u64 v287 = At<u64>((void*)v286, 0x0);
At<u64>(locB4, 0x6C) = 0x73E60A23FFE6A739;
u32 v288 = (u32)At<u8>((void*)v287, 0x56D);
if (!(v288 != 0)) {
u64 v289 = (u64)(s32)At<u32>((void*)v1, 0x398);
u64 t435 = (u64)((locB4 + 0x6C)) + (v289 << 2);
u32 v290 = At<u32>((void*)t435, 0x0);
u64 v291 = At<u64>((void*)v287, 0x18);
u64 r35 = Fn_71001D85AC((u8*)v291 + 0x18, (u64)v290, 0x1);
if (!(r35 == 0)) {
Fn_7100019A44((u8*)v287 + 0x4D0, a1, v287, (u8*)r35 + 0x50);
}
}
u32 r37 = Fn_GetBD5F10((u8*)m215 + 0x280, a1);
self->mUnk4F4 = r37;
new ((locB4 + 0x28)) Result(Fn_710077B374(self, a1));
u64 v292 = (u64)(s32)At<u32>(locB4, 0x28);
At<u32>(locB4, 0x6C) = 0x2F582746;
At<u32>(locB4, 0x70) = (u32)v292;
if (!((u32)v292 == 0)) {
u64 l22 = (u64)(u64)(locB4 + 0x2C);
u64 l23 = v292;
u64 l24 = (u64)(u64)(locB4 + 0x74);
for (;;) {
u32 v293 = At<u32>((void*)l22, 0x0);
u32 v294 = At<u32>((void*)l22, 0x4);
u64 t436 = (u64)(l23 - 0x1ull);
At<u32>((void*)l24, 0x0) = v293;
At<u32>((void*)l24, 0x4) = v294;
if (l23 != 0x1ull) {
u64 nl22 = (u64)((u64)l22 + 0x8);
u64 nl23 = t436;
u64 nl24 = (u64)((u64)l24 + 0x8);
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
} else {
break;
}
}
}
u32 v295 = self->mUnkC0;
u64 t437 = (u64)((u64)v295 & 0x1FFFFull);
u64 t438 = (u64)(t437 << 4);
u64 t439 = (u64)((u8*)a1 + 0x570160) + t438;
u64 v296 = At<u64>((void*)t439, 0x0);
u64 v297 = At<u64>((void*)v296, 0x0);
u64 v298 = At<u64>((void*)v297, 0x10);
((void (*)(u64))v298)(v296);
u64 v299 = At<u64>((void*)v296, 0x2E8);
u64 v300 = At<u64>(loc0, 0xA0);
u64 v301 = At<u64>((void*)v299, 0x0);
u64 v302 = At<u64>((void*)v301, 0x8);
u32 v303 = (u32)At<u16>((void*)v302, 0x14);
u64 t440 = (u64)(v302 + (u64)v303);
u64 v304 = At<u64>((void*)t440, 0x60);
u64 m316;
if (v304 == 0) {
goto tail57;
}
{
u64 v305 = At<u64>((void*)v304, 0x8);
u64 v306 = (u64)(s32)At<u32>((void*)v304, 0x0);
u64 t441 = (u64)(v305 + (v306 << 6));
u32 v307 = At<u32>(locB4, 0x6C);
u64 m312;
if ((s32)(u32)v306 < (s32)0x1u) {
m312 = v305;
} else {
u64 t442 = (u64)(v306 & 0x3FFFFFFFFFFFFFFull);
u64 m306;
u64 l25 = v305;
u64 l26 = t442;
for (;;) {
u64 t443 = (u64)(l26 >> 1);
u64 t444 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l26 >> 1));
u64 t445 = (u64)(l26 + t444);
u64 t446 = (u64)(l25 + (t443 << 6));
u32 v308 = At<u32>((void*)t446, 0x0);
u64 t447 = (u64)(((s32)v308 < (s32)v307) ? t445 : t443);
u64 t448 = (u64)(((s32)v308 < (s32)v307) ? (u64)((u64)t446 + 0x40) : l25);
if ((s64)t447 > (s64)0x0ull) {
u64 nl25 = t448;
u64 nl26 = t447;
l25 = nl25;
l26 = nl26;
continue;
} else {
m306 = t448;
break;
}
}
m312 = m306;
}
if (m312 == t441) {
goto tail57;
}
u32 v309 = At<u32>((void*)m312, 0x0);
if (!((s32)v307 >= (s32)v309)) {
goto tail57;
}
u64 r40 = Fn_7100AFB46C(m312, (locB4 + 0x70), v216, 0xFFFFFFFF);
m316 = r40;
goto tail58;
}
tail57:;
{
m316 = 0xFFFFFFFF00000000;
}
tail58:;
u64 t449 = (u64)(m316 >> 32);
if ((u32)((u32)t449 + 0x1u) == 0) {
m397 = v260;
break;
} else {
f32 t450 = __builtin_bit_cast(f32, (u32)m316);
if (!(t450 >= 84.0f)) {
m397 = v260;
break;
} else {
if (((m316 >> 63) & 1) != 0) {
m397 = v260;
break;
} else {
u64 v310 = At<u64>((void*)v302, 0x8);
u32 v311 = (u32)At<u16>((void*)v310, 0x3C);
if ((s32)v311 <= (s32)(u32)t449) {
m397 = v260;
break;
} else {
u64 v312 = At<u64>((void*)v310, 0x48);
u64 t451 = (u64)((u8*)v312) + (t449 << 3);
u64 v313 = At<u64>((void*)t451, 0x0);
if (v313 == 0) {
m397 = v260;
break;
} else {
u64 v314 = At<u64>((void*)v313, 0x0);
u64 v315 = At<u64>((void*)v314, 0x78);
u32 r41 = ((u32 (*)(u64, void*, u64, u64, f32, f32))v315)(v313, (locB4 + 0xC), v302, 0x0, t450, 84.0f);
if ((u32)(r41 & 0x5u) == 0) {
m397 = v260;
break;
} else {
f32 v316 = At<f32>((void*)v261, 0x0);
f32 v317 = At<f32>((void*)v261, 0x10);
f32 t452 = t345 * v317;
u64 v318 = At<u64>(loc0, 0x70);
u64 v319 = At<u64>(loc0, 0x78);
f32 v320 = At<f32>((void*)v261, 0x20);
f32 t453 = __builtin_elementwise_fma(v316, __builtin_bit_cast(f32, (u32)v318), t452);
f32 t454 = -(m292);
f32 t455 = __builtin_elementwise_fma(v320, t346, t453);
f32 t456 = (t455 < 0.0f) ? t454 : m292;
u64 r42 = Fn_71006DDD1C((u8*)self + 0x4B8, a1, (u64)(u32)t449, t456);
f32 t457 = __builtin_bit_cast(f32, (u32)r42);
u64 v321 = At<u64>((void*)v300, 0xA8);
f32 t458 = ((u64)(r42 & 0xFF00000000ull) == 0) ? 1.0f : t457;
f32 v322 = At<f32>(locB4, 0x1C);
f32 v323 = At<f32>(locB4, 0x20);
f32 t459 = v323 * t458;
f32 t460 = v322 * t458;
f32 v324 = At<f32>(locB4, 0x24);
f32 t461 = t458 * v324;
f32 t462 = t459 * t459;
f32 t463 = __builtin_elementwise_fma(t460, t460, t462);
f32 t464 = __builtin_elementwise_fma(t461, t461, t463);
f32 v325 = At<f32>((void*)v321, 0xB8C);
u64 v326 = self->mUnk30;
f32 v327 = At<f32>((void*)v326, 0x4C);
f32 t465 = v325 * v327;
f32 t466 = t465 * t465;
if (t464 > t466) {
m397 = v260;
break;
} else {
At<u64>(loc0, 0x70) = (u64)__builtin_bit_cast(u32, t464);
At<u64>(loc0, 0x78) = 0x0;
At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t461);
At<u64>(loc0, 0x18) = 0x0;
f64 r43 = Fn_sinf(t456);
At<f64>(loc0, 0x0) = r43;
f32 r44 = Fn_cosf(t456);
u64 v328 = At<u64>(loc0, 0x98);
u64 v329 = At<u64>(loc0, 0x10);
u64 v330 = At<u64>(loc0, 0x18);
u64 v331 = At<u64>(loc0, 0x70);
u64 v332 = At<u64>(loc0, 0x78);
u64 v333 = self->mUnk30;
u64 v334 = At<u64>((void*)v328, 0x0);
u64 v335 = (u64)(s32)At<u32>((void*)v334, 0x60);
if ((u32)v335 == 0) {
goto tail59;
} else {
u64 v336 = At<u64>(loc0, 0x0);
u64 v337 = At<u64>(loc0, 0x8);
v4f t467 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r44, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t468 = -(__builtin_bit_cast(f32, (u32)v336));
v4f t469 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t468, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t470 = vzip1q_f32(t467, t469);
v4f t471 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r44, vdupq_n_f32(0), 0), 0), t469, 2);
v4f t472 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v336), vcreate_u64(v337))), 0), t467, 2);
v4f t473 = vzip2q_f32(t472, t471);
u64 v338 = At<u64>(G_71013BE250, 0);
u64 v339 = At<u64>(G_71013BE258, 0);
f32 v340 = At<f32>(G_71013BEF24, 0);
v4f t474 = vzip1q_f32(t470, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
u64 v341 = At<u64>((void*)v334, 0x68);
u64 t475 = (u64)(v341 + (v335 << 4));
u64 t476 = (u64)(v335 << 4);
v4f t477 = vzip2q_f32(t470, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v338), vcreate_u64(v339))));
u64 v342 = At<u64>(loc0, 0x50);
u64 v343 = At<u64>(loc0, 0x58);
v4f t478 = vmulq_laneq_f32(t474, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v342), vcreate_u64(v343))), 0);
u64 v344 = At<u64>(loc0, 0x30);
u64 v345 = At<u64>(loc0, 0x38);
v4f t479 = vfmaq_laneq_f32(t478, t477, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v344), vcreate_u64(v345))), 0);
u64 v346 = At<u64>(loc0, 0x60);
u64 v347 = At<u64>(loc0, 0x68);
v4f t480 = vzip1q_f32(t473, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 v348 = At<f32>((void*)v333, 0x54);
v4f t481 = vfmaq_laneq_f32(t479, t480, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v346), vcreate_u64(v347))), 0);
f32 t482 = v348 * v340;
v4f t483 = vaddq_f32(t481, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 t484 = vgetq_lane_f32(t483, 2);
f32 t485 = vgetq_lane_f32(t483, 1);
u64 l27 = v341;
u64 l28 = t476;
for (;;) {
u64 v349 = At<u64>((void*)l27, 0x0);
if (v349 == 0) {
goto tail60;
} else {
u64 v350 = At<u64>((void*)v349, 0x10);
if (v350 != 0) {
f32 t486 = __builtin_fabsf(t482);
f32 v351 = At<f32>(G_71013BEE04, 0);
u64 v352 = self->mUnk20;
f32 v353 = At<f32>(G_71013BEC34, 0);
f32 t487 = t482 * v351;
f32 v354 = At<f32>(G_71013BE478, 0);
f32 v355 = At<f32>(G_71013BEB2C, 0);
u32 v356 = At<u32>((void*)v352, 0x18);
f32 t488 = __builtin_bit_cast(f32, (u32)(t487 != t487 ? 0 : t487 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t487 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t487));
f32 t489 = (f32)__builtin_bit_cast(s32, t488);
f32 t490 = __builtin_elementwise_fma(t489, v353, t482);
f32 t491 = t490 + v355;
f32 t492 = v355 - t490;
f32 t493 = t490 + v354;
f32 t494 = t490 + v353;
f32 t495 = (t492 >= 0.0f) ? t493 : t490;
f32 t496 = (t491 >= 0.0f) ? t494 : t495;
f32 t497 = t485 * t485;
f32 t498 = __builtin_elementwise_fma(vgetq_lane_f32(t483, 0), vgetq_lane_f32(t483, 0), t497);
f32 t499 = __builtin_elementwise_fma(t484, t484, t498);
f32 v357 = At<f32>(G_71013BED30, 0);
f32 t500 = (!(t486 <= v357)) ? t496 : t482;
f32 v358 = At<f32>(G_71013BE5A4, 0);
f32 v359 = At<f32>(G_71013BE69C, 0);
f32 t501 = t500 * t500;
f32 t502 = t501 * t501;
f32 t503 = __builtin_elementwise_fma(t501, v358, 1.0f);
f32 t504 = __builtin_elementwise_fma(t502, v359, t503);
f32 t505 = t501 * t502;
f32 v360 = At<f32>(G_71013BE6E4, 0);
f32 t506 = __builtin_elementwise_fma(t505, v360, t504);
f32 t507 = t501 * t505;
f32 v361 = At<f32>(G_71013BEF78, 0);
f32 t508 = __builtin_elementwise_fma(t507, v361, t506);
f32 t509 = t508 * t508;
f32 t510 = -(t508 * t508);
f32 t511 = (t508 >= 0.0f) ? t509 : t510;
f32 t512 = t499 * t511;
u64 l29 = l27;
u64 l30 = (u64)((u64)v349 + 0x10);
u64 l31 = v350;
for (;;) {
u64 t513 = (u64)((l31 != 0x0ull) ? (u64)((u64)l31 + 0x40) : l30);
u64 v362 = At<u64>((void*)t513, 0x0);
u32 m325;
u64 m322;
u64 m323;
u64 m324;
if (v362 == 0) {
u32 m321;
u64 m318;
u64 m319;
u64 m320;
u64 l32 = l29;
for (;;) {
if ((u64)((u64)l32 + 0x10) == t475) {
m321 = 0x1;
m318 = t475;
m319 = l30;
m320 = 0x0;
break;
} else {
u64 v363 = At<u64>((void*)l32, 0x10);
if (v363 == 0) {
l32 = (u64)((u64)l32 + 0x10);
continue;
} else {
u64 v364 = At<u64>((void*)v363, 0x10);
if (v364 == 0) {
l32 = (u64)((u64)l32 + 0x10);
continue;
} else {
m321 = 0x0;
m318 = (u64)((u64)l32 + 0x10);
m319 = (u64)((u64)v363 + 0x10);
m320 = v364;
break;
}
}
}
}
m325 = m321;
m322 = m318;
m323 = m319;
m324 = m320;
} else {
m325 = 0x0;
m322 = l29;
m323 = l30;
m324 = v362;
}
u64 v365 = At<u64>((void*)l31, 0x20);
u32 v366 = At<u32>((void*)v365, 0x18);
if (v366 == v356) {
goto tail61;
} else {
u64 v367 = At<u64>((void*)v365, 0x38);
f32 v368 = At<f32>((void*)v367, 0x3C);
f32 v369 = At<f32>((void*)v367, 0x40);
f32 t514 = v369 - v235;
f32 v370 = At<f32>((void*)v367, 0x44);
f32 t515 = v368 - v234;
f32 t516 = v370 - v236;
f32 t517 = t514 * t514;
f32 m328;
if (t482 > v357) {
f32 t518 = __builtin_elementwise_fma(t515, t515, t517);
f32 t519 = __builtin_elementwise_fma(t516, t516, t518);
m328 = t519;
goto tail62;
} else {
f32 t520 = t485 * t514;
f32 t521 = __builtin_elementwise_fma(vgetq_lane_f32(t483, 0), t515, t520);
f32 t522 = __builtin_elementwise_fma(t515, t515, t517);
f32 t523 = __builtin_elementwise_fma(t484, t516, t521);
f32 t524 = __builtin_elementwise_fma(t516, t516, t522);
f32 t525 = t523 * t523;
f32 t526 = -(t523 * t523);
f32 t527 = t524 * t512;
f32 t528 = (t523 >= 0.0f) ? t525 : t526;
if (!(t528 > t527)) {
goto tail61;
} else {
m328 = t524;
goto tail62;
}
}
tail62:;
{
if (m328 < __builtin_bit_cast(f32, (u32)v331)) {
break;
} else {
goto tail61;
}
}
}
tail61:;
{
if (m325 == 0) {
u64 nl29 = m322;
u64 nl30 = m323;
u64 nl31 = m324;
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
} else {
goto tail59;
}
}
}
break;
} else {
goto tail60;
}
}
tail60:;
{
u64 t529 = (u64)(l28 - 0x10ull);
if (l28 != 0x10ull) {
u64 nl27 = (u64)((u64)l27 + 0x10);
u64 nl28 = t529;
l27 = nl27;
l28 = nl28;
continue;
} else {
goto tail59;
}
}
}
m397 = v260;
break;
}
tail59:;
{
u32 v371 = (u32)At<u8>((void*)v333, 0x67);
u64 m378;
v4f m377;
v4f m376;
if (v371 == 0) {
m378 = v333;
m377 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v329), vcreate_u64(v330)));
m376 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v331), vcreate_u64(v332)));
goto tail67;
} else {
u64 v372 = At<u64>((void*)v261, 0x0);
u64 v373 = At<u64>((void*)v261, 0x8);
u64 v374 = At<u64>((void*)v261, 0x10);
u64 v375 = At<u64>((void*)v261, 0x18);
f32 t530 = __builtin_bit_cast(f32, (u32)v329) * 0.0f;
u64 v376 = At<u64>((void*)v261, 0x20);
u64 v377 = At<u64>((void*)v261, 0x28);
v4f t531 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v374), vcreate_u64(v375))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t532 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v374), vcreate_u64(v375))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t533 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v372), vcreate_u64(v373))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v376), vcreate_u64(v377))));
v4f t534 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v372), vcreate_u64(v373))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v376), vcreate_u64(v377))));
v4f t535 = vzip1q_f32(t533, t531);
v4f t536 = vzip2q_f32(t533, t531);
v4f t537 = vzip1q_f32(t534, t532);
v4f t538 = vzip2q_f32(t534, t532);
v4f t539 = vmulq_laneq_f32(t535, vsetq_lane_f32(t530, vdupq_n_f32(0), 0), 0);
v4f t540 = vfmaq_laneq_f32(t539, t536, vsetq_lane_f32(t530, vdupq_n_f32(0), 0), 0);
v4f t541 = vfmaq_laneq_f32(t540, t537, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v329), vcreate_u64(v330))), 0);
v4f t542 = vaddq_f32(t538, t541);
f32 t543 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v372), vcreate_u64(v373))), 3);
f32 t544 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v374), vcreate_u64(v375))), 3);
f32 t545 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v376), vcreate_u64(v377))), 3);
f32 t546 = vgetq_lane_f32(t542, 0) - t543;
f32 t547 = vgetq_lane_f32(t542, 1);
f32 t548 = t547 - t544;
f32 t549 = vgetq_lane_f32(t542, 2);
f32 t550 = t549 - t545;
f32 t551 = t546 * t546;
f32 t552 = __builtin_elementwise_fma(t548, t548, t551);
f32 t553 = __builtin_elementwise_fma(t550, t550, t552);
if (!(t553 > 0.0f)) {
m378 = v333;
m377 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v329), vcreate_u64(v330)));
m376 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v331), vcreate_u64(v332)));
goto tail67;
} else {
u32 v378 = At<u32>(loc0, 0x8C);
if (v378 != 0) {
m378 = v333;
m377 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v329), vcreate_u64(v330)));
m376 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v331), vcreate_u64(v332)));
goto tail67;
} else {
u64 v379 = At<u64>(loc0, 0x40);
u64 v380 = At<u64>(loc0, 0x48);
f64 v381 = At<f64>(G_71013BF2E0, 0);
v4f t554 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t553, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v379), vcreate_u64(v380))), 0);
v4f t555 = vcombine_f32(vget_low_f32(vmaxq_f32(t554, vreinterpretq_f32_f64(vsetq_lane_f64(v381, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t556 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t555)), vdup_n_f32(0));
v4f t557 = vcombine_f32(vget_low_f32(vmulq_f32(t556, t556)), vdup_n_f32(0));
v4f t558 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t555, t557)), vdup_n_f32(0));
v4f t559 = vcombine_f32(vget_low_f32(vmulq_f32(t556, t558)), vdup_n_f32(0));
v4f t560 = vcombine_f32(vget_low_f32(vmulq_f32(t559, t559)), vdup_n_f32(0));
v4f t561 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t555, t560)), vdup_n_f32(0));
v4f t562 = vcombine_f32(vget_low_f32(vmulq_f32(t559, t561)), vdup_n_f32(0));
f32 t563 = t553 * vgetq_lane_f32(t562, 0);
if (!(t563 > 0.0f)) {
m378 = v333;
m377 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v329), vcreate_u64(v330)));
m376 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v331), vcreate_u64(v332)));
goto tail67;
} else {
f32 t564 = 1.0f / t563;
f32 t565 = t546 * t564;
u32 t566 = __builtin_bit_cast(u32, t565);
v4f m371;
f32 m370;
f32 m368;
if ((u32)(0x7F800000u & (u32)~t566) == 0) {
goto tail71;
}
{
f32 t567 = t548 * t564;
u32 t568 = __builtin_bit_cast(u32, t567);
if ((u32)(0x7F800000u & (u32)~t568) == 0) {
goto tail71;
}
f32 t569 = t550 * t564;
u32 t570 = __builtin_bit_cast(u32, t569);
if ((u32)(0x7F800000u & (u32)~t570) == 0) {
goto tail71;
}
f32 t571 = t567 * t567;
f32 t572 = __builtin_elementwise_fma(t565, t565, t571);
f32 v382 = At<f32>(loc0, 0x2C);
f32 t573 = __builtin_elementwise_fma(t569, t569, t572);
v4f m361;
f32 m360;
f32 m359;
if (!(t573 >= v382)) {
m361 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m360 = 0.0f;
m359 = 0.0f;
} else {
v4f t574 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t567, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t565, vdupq_n_f32(0), 0), 1);
f64 t575 = __builtin_bit_cast(f64, (u64)t570);
v4f t576 = vcombine_f32(vget_low_f32(vmulq_f32(t574, t574)), vdup_n_f32(0));
v4f t577 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t575, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t574), 1));
v4f t578 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t575, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t575, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t579 = vcombine_f32(vget_low_f32(vaddq_f32(t578, t576)), vdup_n_f32(0));
v4f t580 = vcombine_f32(vpadd_f32(vget_low_f32(t579), vget_low_f32(t579)), vdup_n_f32(0));
v4f t581 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t580)), vdup_n_f32(0));
v4f t582 = vcombine_f32(vget_low_f32(vmulq_f32(t581, t581)), vdup_n_f32(0));
v4f t583 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t580, t582)), vdup_n_f32(0));
v4f t584 = vcombine_f32(vget_low_f32(vmulq_f32(t581, t583)), vdup_n_f32(0));
v4f t585 = vcombine_f32(vget_low_f32(vmulq_f32(t584, t584)), vdup_n_f32(0));
v4f t586 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t580, t585)), vdup_n_f32(0));
v4f t587 = vcombine_f32(vget_low_f32(vmulq_f32(t584, t586)), vdup_n_f32(0));
v4f t588 = vmulxq_laneq_f32(t577, t587, 0);
f32 t589 = vgetq_lane_f32(t588, 2);
f32 t590 = vgetq_lane_f32(t588, 1);
m361 = t588;
m360 = t590;
m359 = t589;
}
m371 = m361;
m370 = m360;
m368 = m359;
goto tail73;
}
tail71:;
{
m371 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m370 = 0.0f;
m368 = 0.0f;
}
tail73:;
u64 v383 = At<u64>((void*)v300, 0xA8);
At<f32>(loc0, 0xA8) = t543;
At<f32>(loc0, 0xAC) = t544;
At<f32>(locB4, 0x0) = vgetq_lane_f32(m371, 0);
At<f32>(locB4, 0x4) = m370;
At<f32>(locB4, 0x8) = m368;
At<f32>(loc0, 0xB0) = t545;
new ((locB4 + 0x28)) Result(Fn_7100888FF0(v383, (loc0 + 0xA8), (locB4 + 0x0), 0x1, t563, t563));
u64 v384 = At<u64>(loc0, 0x70);
u64 v385 = At<u64>(loc0, 0x78);
u64 v386 = At<u64>(loc0, 0x10);
u64 v387 = At<u64>(loc0, 0x18);
u32 v388 = (u32)At<u8>(locB4, 0x44);
if (v388 == 0) {
m397 = v260;
break;
} else {
u32 v389 = (u32)At<u8>(locB4, 0x40);
if (v389 != 0) {
m397 = v260;
break;
} else {
u64 v390 = self->mUnk30;
m378 = v390;
m377 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v386), vcreate_u64(v387)));
m376 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v384), vcreate_u64(v385)));
goto tail67;
}
}
}
}
}
}
tail67:;
{
u32 v391 = (u32)At<u8>((void*)m378, 0x68);
if (v391 == 0) {
goto tail75;
} else {
f32 v392 = At<f32>((void*)v261, 0x0);
f32 v393 = At<f32>((void*)v261, 0x4);
f32 t591 = t459 * v393;
f32 t592 = __builtin_elementwise_fma(v392, t460, t591);
f32 v394 = At<f32>((void*)v261, 0x8);
f32 t593 = __builtin_elementwise_fma(v394, vgetq_lane_f32(m377, 0), t592);
u32 t594 = __builtin_bit_cast(u32, t593);
v4f m390;
f32 m387;
f32 m389;
if ((u32)(0x7F800000u & (u32)~t594) == 0) {
goto tail76;
}
{
f32 v395 = At<f32>((void*)v261, 0x10);
f32 v396 = At<f32>((void*)v261, 0x14);
f32 t595 = t459 * v396;
f32 v397 = At<f32>((void*)v261, 0x18);
f32 t596 = __builtin_elementwise_fma(v395, t460, t595);
f32 t597 = __builtin_elementwise_fma(v397, vgetq_lane_f32(m377, 0), t596);
u32 t598 = __builtin_bit_cast(u32, t597);
if ((u32)(0x7F800000u & (u32)~t598) == 0) {
goto tail76;
}
f32 v398 = At<f32>((void*)v261, 0x20);
f32 v399 = At<f32>((void*)v261, 0x24);
f32 t599 = t459 * v399;
f32 v400 = At<f32>((void*)v261, 0x28);
f32 t600 = __builtin_elementwise_fma(v398, t460, t599);
f32 t601 = __builtin_elementwise_fma(v400, vgetq_lane_f32(m377, 0), t600);
u32 t602 = __builtin_bit_cast(u32, t601);
if ((u32)(0x7F800000u & (u32)~t602) == 0) {
goto tail76;
}
f32 t603 = t597 * t597;
f32 t604 = __builtin_elementwise_fma(t593, t593, t603);
f32 v401 = At<f32>(loc0, 0x2C);
f32 t605 = __builtin_elementwise_fma(t601, t601, t604);
v4f m383;
f32 m379;
f32 m382;
if (!(t605 >= v401)) {
m383 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m379 = 0.0f;
m382 = 0.0f;
} else {
v4f t606 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t597, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t593, vdupq_n_f32(0), 0), 1);
f64 t607 = __builtin_bit_cast(f64, (u64)t602);
v4f t608 = vcombine_f32(vget_low_f32(vmulq_f32(t606, t606)), vdup_n_f32(0));
v4f t609 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t607, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t606), 1));
v4f t610 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t607, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t607, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t611 = vcombine_f32(vget_low_f32(vaddq_f32(t610, t608)), vdup_n_f32(0));
v4f t612 = vcombine_f32(vpadd_f32(vget_low_f32(t611), vget_low_f32(t611)), vdup_n_f32(0));
v4f t613 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t612)), vdup_n_f32(0));
v4f t614 = vcombine_f32(vget_low_f32(vmulq_f32(t613, t613)), vdup_n_f32(0));
v4f t615 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t612, t614)), vdup_n_f32(0));
v4f t616 = vcombine_f32(vget_low_f32(vmulq_f32(t613, t615)), vdup_n_f32(0));
v4f t617 = vcombine_f32(vget_low_f32(vmulq_f32(t616, t616)), vdup_n_f32(0));
v4f t618 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t612, t617)), vdup_n_f32(0));
v4f t619 = vcombine_f32(vget_low_f32(vmulq_f32(t616, t618)), vdup_n_f32(0));
v4f t620 = vmulxq_laneq_f32(t609, t619, 0);
f32 t621 = vgetq_lane_f32(t620, 2);
f32 t622 = vgetq_lane_f32(t620, 1);
m383 = t620;
m379 = t622;
m382 = t621;
}
m390 = m383;
m387 = m379;
m389 = m382;
goto tail78;
}
tail76:;
{
m390 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m387 = 0.0f;
m389 = 0.0f;
}
tail78:;
At<f32>(locB4, 0x0) = vgetq_lane_f32(m390, 0);
At<f32>(locB4, 0x4) = m387;
u64 v402 = At<u64>(loc0, 0x40);
u64 v403 = At<u64>(loc0, 0x48);
At<f32>(locB4, 0x8) = m389;
v4f t623 = vsetq_lane_f32(vgetq_lane_f32(m376, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v402), vcreate_u64(v403))), 0);
v4f t624 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t623)), vdup_n_f32(0));
v4f t625 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t623, vdupq_n_f32(0)))), vdup_n_f32(0));
v4f t626 = vcombine_f32(vget_low_f32(vmulq_f32(t624, t624)), vdup_n_f32(0));
v4f t627 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t623, t626)), vdup_n_f32(0));
v4f t628 = vcombine_f32(vget_low_f32(vmulq_f32(t624, t627)), vdup_n_f32(0));
f32 v404 = At<f32>(G_71013BEEAC, 0);
v4f t629 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t628), vreinterpretq_u32_f32(t625)))), vdup_n_f32(0));
f32 t630 = vgetq_lane_f32(m376, 0) * vgetq_lane_f32(t629, 0);
f32 t631 = __builtin_fabsf(t630);
if (t631 < v404) {
goto tail75;
} else {
f32 v405 = At<f32>((void*)v261, 0xC);
f32 v406 = At<f32>((void*)v261, 0x1C);
u64 v407 = At<u64>((void*)v300, 0xA8);
At<f32>(loc0, 0xA8) = v405;
At<f32>(loc0, 0xAC) = v406;
f32 v408 = At<f32>((void*)v261, 0x2C);
At<f32>(loc0, 0xB0) = v408;
new ((locB4 + 0x28)) Result(Fn_7100888FF0(v407, (loc0 + 0xA8), (locB4 + 0x0), 0x1, t630, t630));
u32 v409 = At<u32>(loc0, 0x8C);
if (v409 != 0) {
goto tail75;
} else {
u32 v410 = (u32)At<u8>(locB4, 0x44);
if (v410 == 0) {
m397 = v260;
break;
} else {
u32 v411 = (u32)At<u8>(locB4, 0x40);
if (v411 != 0) {
m397 = v260;
break;
} else {
goto tail75;
}
}
}
}
}
tail75:;
{
self->mUnk4FC = t458;
self->mUnk500 = 0x1;
self->mUnk513 = 0x1;
m397 = v260;
break;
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
} else {
m397 = v260;
break;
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
}
} else {
u64 v412 = At<u64>((void*)l1, 0x8);
l1 = v412;
continue;
}
}
}
m595 = m397;
break;
} else {
u64 v413 = At<u64>((void*)l0, 0x10);
u32 v414 = At<u32>((void*)v413, 0xC);
if (v414 == v12) {
u64 v415 = At<u64>((void*)l0, 0x18);
__atomic_add_fetch((u32*)((u8*)v415 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v416 = self->mUnkD4;
u64 m413;
if ((u32)(v416 + 0x1u) == 0) {
goto tail82;
}
{
u64 t636 = (u64)((u64)v416 & 0x1FFFFull);
u64 t637 = (u64)(t636 << 4);
u64 t638 = (u64)((u8*)a1 + 0x570160) + t637;
u64 v417 = At<u64>((void*)t638, 0x0);
if (v417 == 0) {
goto tail82;
}
u32 v418 = At<u32>((void*)v417, 0x18);
if (v418 != v416) {
goto tail82;
}
u32 v419 = (u32)At<u8>((void*)v417, 0x1C);
u32 t639 = (u32)(v419 & 0x6u);
if (t639 != 0x2u) {
goto tail82;
}
u64 v420 = At<u64>((void*)v417, 0x0);
u64 v421 = At<u64>((void*)v420, 0x10);
u32 r47 = ((u32 (*)(u64, f32, f32))v421)(v417, v7, v8);
if (r47 != 0x986AD9EAu) {
goto tail82;
}
m413 = v417;
goto tail84;
}
tail82:;
{
m413 = 0x0;
}
tail84:;
u32 v422 = self->mUnkD0;
if ((u32)(v422 + 0x1u) == 0) {
m595 = v415;
break;
} else {
u64 t640 = (u64)((u64)v422 & 0x1FFFFull);
u64 t641 = (u64)(t640 << 4);
u64 t642 = (u64)((u8*)a1 + 0x570160) + t641;
u64 v423 = At<u64>((void*)t642, 0x0);
if (v423 == 0) {
m595 = v415;
break;
} else {
u32 v424 = At<u32>((void*)v423, 0x18);
if (v424 != v422) {
m595 = v415;
break;
} else {
u32 v425 = (u32)At<u8>((void*)v423, 0x1C);
u32 t643 = (u32)(v425 & 0x6u);
if (t643 != 0x2u) {
m595 = v415;
break;
} else {
u64 v426 = At<u64>((void*)v423, 0x0);
u64 v427 = At<u64>((void*)v426, 0x10);
u32 r48 = ((u32 (*)(u64, f32, f32))v427)(v423, JUNK_S(0), JUNK_S(1));
if (m413 == 0) {
m595 = v415;
break;
} else {
if (r48 != 0xD0368513u) {
m595 = v415;
break;
} else {
At<void*>(loc0, 0x98) = (u8*)a1 + 0x6F0178;
At<u64>(loc0, 0xA0) = v423;
u32 v428 = At<u32>((void*)v1, 0x39C);
u32 r49 = Fn_71008D1C90((u8*)v1 + 0x170, v423);
if ((s32)r49 < (s32)0x2u) {
m595 = v415;
break;
} else {
u64 v429 = self->mUnk20;
At<u32>(loc0, 0x8C) = v428;
u64 v430 = At<u64>((void*)v429, 0x38);
f32 v431 = At<f32>((void*)v430, 0x3C);
f32 v432 = At<f32>((void*)v430, 0x40);
f32 v433 = At<f32>((void*)v430, 0x44);
f32 m415;
f32 m416;
f32 m417;
u64 m423;
u64 m419;
if (v428 == 0) {
u64 v434 = At<u64>(loc0, 0xA0);
Floats3f r50 = Fn_71002BD630((u8*)v1 + 0x170, v434);
u64 xj50_0 = JUNK_X(0);
m415 = r50.f0;
m416 = r50.f1;
m417 = r50.f2;
m423 = v415;
m419 = xj50_0;
goto tail85;
} else {
u64 v435 = At<u64>(loc0, 0xA0);
At<u64>(loc0, 0x90) = v415;
u64 v436 = At<u64>((void*)v435, 0xA8);
u64 v437 = At<u64>((void*)v436, 0x8);
Floats3f r51 = Fn_FramePoint2C14F0_WorldPoint((u64)((u64)v437 + 0x18));
Floats3f r52 = Fn_FramePoint2C14F0_WorldPoint((u64)((u64)v437 + 0x40));
f32 t644 = r51.f0 - r52.f0;
f32 t645 = r51.f1 - r52.f1;
u64 v438 = self->mUnk30;
f32 t646 = r51.f2 - r52.f2;
f32 v439 = At<f32>((void*)v438, 0x5C);
f32 t647 = t645 * t645;
f32 t648 = __builtin_elementwise_fma(t644, t644, t647);
f32 t649 = __builtin_elementwise_fma(t646, t646, t648);
f32 t650 = v439 * v439;
f32 t651 = __builtin_fabsf(t649);
if (r49 > 0x2u) {
goto tail86;
} else {
if (!(t651 < t650)) {
goto tail86;
} else {
goto tail87;
}
tail87:;
{
u64 v440 = At<u64>(loc0, 0x90);
m595 = v440;
break;
}
}
tail86:;
{
u64 t652 = (u64)((t651 < t650) ? 0x50ull : 0x28ull);
u64 t653 = (u64)((u64)((u64)v437 + 0x18) + t652);
Floats3f r53 = Fn_FramePoint2C14F0_WorldPoint(t653);
u64 xj53_0 = JUNK_X(0);
u64 v441 = At<u64>(loc0, 0x90);
m415 = r53.f0;
m416 = r53.f1;
m417 = r53.f2;
m423 = v441;
m419 = xj53_0;
goto tail85;
}
}
tail85:;
{
f32 t654 = v431 - m415;
f32 t655 = v432 - m416;
u64 v442 = self->mUnk30;
f32 t656 = v433 - m417;
f32 t657 = m416 - v432;
f32 t658 = m417 - v433;
f32 v443 = At<f32>((void*)v442, 0x5C);
f32 t659 = t655 * t655;
f32 t660 = __builtin_elementwise_fma(t654, t654, t659);
u32 t661 = __builtin_bit_cast(u32, t658);
f32 t662 = __builtin_elementwise_fma(t656, t656, t660);
f32 t663 = v443 * v443;
f32 t664 = __builtin_fabsf(t662);
f32 t665 = m415 - v431;
u32 t666 = __builtin_bit_cast(u32, t665);
u32 t667 = (u32)(0x7F800000u & ~ t666);
u32 t668 = __builtin_bit_cast(u32, t657);
u32 t669 = (u32)(0x7F800000u & ~ t668);
u32 t670 = (u32)(0x7F800000u & ~ t661);
if ((((!(t664 < t663)) ? t667 != 0x0u : 0) ? t669 != 0x0u : 0) ? t670 == 0x0u : 1) {
m595 = m423;
break;
} else {
f32 t671 = t657 * t657;
f32 t672 = __builtin_elementwise_fma(t665, t665, t671);
f32 v444 = At<f32>(G_71013BE960, 0);
f32 t673 = __builtin_elementwise_fma(t658, t658, t672);
if (!(t673 >= v444)) {
m595 = m423;
break;
} else {
u32 v445 = At<u32>(loc0, 0x8C);
At<u64>(loc0, 0x90) = m423;
At<u64>(loc0, 0x70) = (u64)__builtin_bit_cast(u32, t665);
At<u64>(loc0, 0x78) = 0x0;
u64 m445;
if (v445 == 0) {
u64 v446 = At<u64>(loc0, 0xA0);
u64 v447 = At<u64>((void*)v446, 0xA8);
u32 v448 = At<u32>((void*)v447, 0x18);
if ((s32)v448 < (s32)0x1u) {
m445 = v442;
goto tail91;
} else {
u64 m432;
f32 l33 = t673;
u64 l34 = m419;
u64 l35 = 0x0;
u64 l36 = (u64)((u64)v447 + 0x60);
for (;;) {
Floats3f r54 = Fn_LocalPoint2BAD3C_WorldPoint((u8*)l36 - 0x40);
u64 xj54_0 = JUNK_X(0);
f32 t674 = r54.f0 - v431;
f32 t675 = r54.f1 - v432;
u64 v449 = self->mUnk30;
f32 t676 = r54.f2 - v433;
f32 v450 = At<f32>((void*)v449, 0x60);
f32 t677 = t675 * t675;
f32 t678 = __builtin_elementwise_fma(t674, t674, t677);
f32 t679 = __builtin_elementwise_fma(t676, t676, t678);
f32 t680 = v450 * v450;
f32 t681 = __builtin_fabsf(t679);
if (!(t681 < t680)) {
m445 = v449;
goto tail91;
} else {
u32 v451 = At<u32>((void*)l36, 0x0);
if (v451 > 0x5u) {
goto tail93;
} else {
u32 t682 = (u32)(0x1u << (v451 & 31));
if ((u32)(t682 & 0x3Au) != 0) {
u64 v452 = At<u64>(loc0, 0x90);
m432 = v452;
break;
} else {
goto tail93;
}
}
tail93:;
{
u64 v453 = (u64)(s32)At<u32>((void*)v447, 0x18);
if ((s64)(u64)((u64)l35 + 0x1) < (s64)v453) {
f32 nl33 = t681;
u64 nl34 = xj54_0;
u64 nl35 = (u64)((u64)l35 + 0x1);
u64 nl36 = (u64)((u64)l36 + 0x58);
l33 = nl33;
l34 = nl34;
l35 = nl35;
l36 = nl36;
continue;
} else {
m445 = v449;
goto tail91;
}
}
}
}
m595 = m432;
break;
}
} else {
m445 = v442;
goto tail91;
}
tail91:;
{
u64 v454 = At<u64>(loc0, 0x70);
u64 v455 = At<u64>(loc0, 0x78);
At<f32>(loc0, 0x2C) = v444;
f32 t683 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v454), __builtin_bit_cast(f32, (u32)v454), 0.0f);
f32 t684 = __builtin_elementwise_fma(t658, t658, t683);
v4f m448;
f32 m447;
f32 m452;
if (!(t684 >= v444)) {
m448 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m447 = 0.0f;
m452 = 0.0f;
} else {
v4f t685 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v454), vcreate_u64(v455))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t686 = __builtin_bit_cast(f64, (u64)t661);
v4f t687 = vcombine_f32(vget_low_f32(vmulq_f32(t685, t685)), vdup_n_f32(0));
v4f t688 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t686, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t685), 1));
v4f t689 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t686, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t686, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t690 = vcombine_f32(vget_low_f32(vaddq_f32(t689, t687)), vdup_n_f32(0));
v4f t691 = vcombine_f32(vpadd_f32(vget_low_f32(t690), vget_low_f32(t690)), vdup_n_f32(0));
v4f t692 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t691)), vdup_n_f32(0));
v4f t693 = vcombine_f32(vget_low_f32(vmulq_f32(t692, t692)), vdup_n_f32(0));
v4f t694 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t691, t693)), vdup_n_f32(0));
v4f t695 = vcombine_f32(vget_low_f32(vmulq_f32(t692, t694)), vdup_n_f32(0));
v4f t696 = vcombine_f32(vget_low_f32(vmulq_f32(t695, t695)), vdup_n_f32(0));
v4f t697 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t691, t696)), vdup_n_f32(0));
v4f t698 = vcombine_f32(vget_low_f32(vmulq_f32(t695, t697)), vdup_n_f32(0));
v4f t699 = vmulxq_laneq_f32(t688, t698, 0);
f32 t700 = vgetq_lane_f32(t699, 2);
f32 t701 = vgetq_lane_f32(t699, 1);
m448 = t699;
m447 = t700;
m452 = t701;
}
u64 v456 = self->mUnk20;
v4f t702 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
u64 v457 = At<u64>(loc0, 0x90);
u64 v458 = At<u64>((void*)v456, 0x38);
f32 v459 = At<f32>((void*)v458, 0x8);
f32 v460 = At<f32>((void*)v458, 0x28);
f32 t703 = v459 * v459;
f32 t704 = __builtin_elementwise_fma(v460, v460, t703);
f32 m456;
if (!(t704 > 0.0f)) {
m456 = 0.0f;
} else {
f64 v461 = At<f64>(G_71013BF2E0, 0);
v4f t705 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t704, vdupq_n_f32(0), 0), 0), t702, 0);
v4f t706 = vcombine_f32(vget_low_f32(vmaxq_f32(t705, vreinterpretq_f32_f64(vsetq_lane_f64(v461, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t707 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t706)), vdup_n_f32(0));
v4f t708 = vcombine_f32(vget_low_f32(vmulq_f32(t707, t707)), vdup_n_f32(0));
v4f t709 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t706, t708)), vdup_n_f32(0));
v4f t710 = vcombine_f32(vget_low_f32(vmulq_f32(t707, t709)), vdup_n_f32(0));
v4f t711 = vcombine_f32(vget_low_f32(vmulq_f32(t710, t710)), vdup_n_f32(0));
v4f t712 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t706, t711)), vdup_n_f32(0));
v4f t713 = vcombine_f32(vget_low_f32(vmulq_f32(t710, t712)), vdup_n_f32(0));
f32 t714 = t704 * vgetq_lane_f32(t713, 0);
m456 = t714;
}
f32 v462 = At<f32>((void*)v458, 0x18);
At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, v462);
At<u64>(loc0, 0x38) = 0x0;
At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t702), 0);
At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t702), 1);
f32 t715 = vgetq_lane_f32(m448, 0) * vgetq_lane_f32(m448, 0);
f32 t716 = __builtin_elementwise_fma(m447, m447, t715);
u64 m486;
f32 m477;
f32 m483;
f32 m482;
v4f m479;
if (!(t716 > 0.0f)) {
m486 = m445;
m477 = 0.0f;
m483 = v459;
m482 = v460;
m479 = m448;
} else {
u64 m476;
f32 m467;
f32 m473;
f32 m472;
v4f m469;
if (!(m456 > 1.1920928955078125e-07f)) {
m476 = m445;
m467 = 0.0f;
m473 = v459;
m472 = v460;
m469 = m448;
} else {
f64 v463 = At<f64>(G_71013BF2E0, 0);
v4f t717 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t716, vdupq_n_f32(0), 0), 0), t702, 0);
v4f t718 = vcombine_f32(vget_low_f32(vmaxq_f32(t717, vreinterpretq_f32_f64(vsetq_lane_f64(v463, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t719 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t718)), vdup_n_f32(0));
v4f t720 = vcombine_f32(vget_low_f32(vmulq_f32(t719, t719)), vdup_n_f32(0));
v4f t721 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t718, t720)), vdup_n_f32(0));
v4f t722 = vcombine_f32(vget_low_f32(vmulq_f32(t719, t721)), vdup_n_f32(0));
v4f t723 = vcombine_f32(vget_low_f32(vmulq_f32(t722, t722)), vdup_n_f32(0));
v4f t724 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t718, t723)), vdup_n_f32(0));
v4f t725 = vcombine_f32(vget_low_f32(vmulq_f32(t722, t724)), vdup_n_f32(0));
f32 t726 = t716 * vgetq_lane_f32(t725, 0);
u64 m466;
f32 m457;
f32 m463;
f32 m462;
v4f m459;
if (!(t726 > 1.1920928955078125e-07f)) {
m466 = m445;
m457 = 0.0f;
m463 = v459;
m462 = v460;
m459 = m448;
} else {
f32 t727 = m447 * v460;
f32 t728 = __builtin_elementwise_fma(v459, vgetq_lane_f32(m448, 0), t727);
f32 t729 = m456 * t726;
f32 t730 = t728 / t729;
f32 t731 = -1.0f - t730;
At<u64>(loc0, 0x50) = (u64)__builtin_bit_cast(u32, v459);
At<u64>(loc0, 0x58) = 0x0;
At<u64>(loc0, 0x60) = (u64)__builtin_bit_cast(u32, v460);
At<u64>(loc0, 0x68) = 0x0;
At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m448), 0);
At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m448), 1);
f32 t732 = (t731 >= 0.0f) ? -1.0f : t730;
f32 t733 = t732 + -1.0f;
f32 t734 = (t733 >= 0.0f) ? 1.0f : t732;
f32 r55 = Fn_acosf(t734);
u64 v464 = At<u64>(loc0, 0x50);
u64 v465 = At<u64>(loc0, 0x58);
u64 v466 = At<u64>(loc0, 0x60);
u64 v467 = At<u64>(loc0, 0x68);
u64 v468 = At<u64>(loc0, 0x10);
u64 v469 = At<u64>(loc0, 0x18);
u64 v470 = self->mUnk30;
m466 = v470;
m457 = r55;
m463 = __builtin_bit_cast(f32, (u32)v464);
m462 = __builtin_bit_cast(f32, (u32)v466);
m459 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v468), vcreate_u64(v469)));
}
m476 = m466;
m467 = m457;
m473 = m463;
m472 = m462;
m469 = m459;
}
m486 = m476;
m477 = m467;
m483 = m473;
m482 = m472;
m479 = m469;
}
f32 v471 = At<f32>((void*)m486, 0x44);
f32 v472 = At<f32>(G_71013BE4D4, 0);
f32 t735 = m477 * v472;
if (!(t735 < v471)) {
f32 v473 = At<f32>((void*)v458, 0x0);
f32 v474 = At<f32>((void*)v458, 0x10);
f32 v475 = At<f32>((void*)v458, 0x20);
At<u64>(loc0, 0x50) = (u64)__builtin_bit_cast(u32, m483);
At<u64>(loc0, 0x58) = 0x0;
At<u64>(loc0, 0x60) = (u64)__builtin_bit_cast(u32, m482);
At<u64>(loc0, 0x68) = 0x0;
u32 v476 = At<u32>(loc0, 0x8C);
f32 t736 = m452 * v474;
f32 t737 = __builtin_elementwise_fma(v473, vgetq_lane_f32(m479, 0), t736);
f32 t738 = __builtin_elementwise_fma(v475, m447, t737);
u32 t739 = (u32)((t738 < 0.0f) ? 1 : 0);
u32 m493;
f32 m489;
f32 m487;
f32 m490;
if (v476 == 0) {
f32 v477 = At<f32>((void*)m486, 0x50);
u32 r56 = Fn_Init888D8C(self, a1, (u64)t739, m477, v477);
if (r56 == 0x2u) {
m595 = v457;
break;
} else {
f32 v478 = At<f32>(G_71013BE478, 0);
f32 t740 = v478 - m477;
f32 t741 = (r56 == t739) ? m477 : t740;
f32 t742 = t741 * v472;
m493 = r56;
m489 = t742;
m487 = t740;
m490 = t741;
goto tail96;
}
} else {
m493 = t739;
m489 = t735;
m487 = m477;
m490 = m477;
goto tail96;
}
tail96:;
{
self->mUnk4F8 = m489;
u32 t743 = (u32)((m493 != 0x0u) ? 0x1u + 1 : 0x1u);
self->mUnk4F0 = t743;
u32 v479 = self->mUnkC0;
u64 t744 = (u64)((u64)v479 & 0x1FFFFull);
u64 t745 = (u64)(t744 << 4);
u64 t746 = (u64)((u8*)a1 + 0x570160) + t745;
u64 v480 = At<u64>((void*)t746, 0x0);
u64 v481 = At<u64>((void*)v480, 0x0);
u64 v482 = At<u64>((void*)v481, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v482)(v480, m487, JUNK_S(1), JUNK_S(2), JUNK_S(3), m489, JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v483 = At<u64>((void*)v480, 0x2E8);
u64 v484 = At<u64>((void*)v483, 0x0);
At<u64>(locB4, 0x6C) = 0x73E60A23FFE6A739;
u32 v485 = (u32)At<u8>((void*)v484, 0x56D);
if (!(v485 != 0)) {
u64 v486 = (u64)(s32)At<u32>((void*)v1, 0x398);
u64 t747 = (u64)((locB4 + 0x6C)) + (v486 << 2);
u32 v487 = At<u32>((void*)t747, 0x0);
u64 v488 = At<u64>((void*)v484, 0x18);
u64 r58 = Fn_71001D85AC((u8*)v488 + 0x18, (u64)v487, 0x1);
if (!(r58 == 0)) {
Fn_7100019A44((u8*)v484 + 0x4D0, a1, v484, (u8*)r58 + 0x50);
}
}
u32 r60 = Fn_GetBD5F10((u8*)m413 + 0x280, a1);
self->mUnk4F4 = r60;
new ((locB4 + 0x28)) Result(Fn_710077B374(self, a1));
u64 v489 = (u64)(s32)At<u32>(locB4, 0x28);
At<u32>(locB4, 0x6C) = 0x2F582746;
At<u32>(locB4, 0x70) = (u32)v489;
if (!((u32)v489 == 0)) {
u64 l37 = (u64)(u64)(locB4 + 0x2C);
u64 l38 = v489;
u64 l39 = (u64)(u64)(locB4 + 0x74);
for (;;) {
u32 v490 = At<u32>((void*)l37, 0x0);
u32 v491 = At<u32>((void*)l37, 0x4);
u64 t748 = (u64)(l38 - 0x1ull);
At<u32>((void*)l39, 0x0) = v490;
At<u32>((void*)l39, 0x4) = v491;
if (l38 != 0x1ull) {
u64 nl37 = (u64)((u64)l37 + 0x8);
u64 nl38 = t748;
u64 nl39 = (u64)((u64)l39 + 0x8);
l37 = nl37;
l38 = nl38;
l39 = nl39;
continue;
} else {
break;
}
}
}
u32 v492 = self->mUnkC0;
u64 t749 = (u64)((u64)v492 & 0x1FFFFull);
u64 t750 = (u64)(t749 << 4);
u64 t751 = (u64)((u8*)a1 + 0x570160) + t750;
u64 v493 = At<u64>((void*)t751, 0x0);
u64 v494 = At<u64>((void*)v493, 0x0);
u64 v495 = At<u64>((void*)v494, 0x10);
((void (*)(u64))v495)(v493);
u64 v496 = At<u64>((void*)v493, 0x2E8);
u64 v497 = At<u64>(loc0, 0xA0);
u64 v498 = At<u64>((void*)v496, 0x0);
u64 v499 = At<u64>((void*)v498, 0x8);
u32 v500 = (u32)At<u16>((void*)v499, 0x14);
u64 t752 = (u64)(v499 + (u64)v500);
u64 v501 = At<u64>((void*)t752, 0x60);
u64 m514;
if (v501 == 0) {
goto tail98;
}
{
u64 v502 = At<u64>((void*)v501, 0x8);
u64 v503 = (u64)(s32)At<u32>((void*)v501, 0x0);
u64 t753 = (u64)(v502 + (v503 << 6));
u32 v504 = At<u32>(locB4, 0x6C);
u64 m510;
if ((s32)(u32)v503 < (s32)0x1u) {
m510 = v502;
} else {
u64 t754 = (u64)(v503 & 0x3FFFFFFFFFFFFFFull);
u64 m504;
u64 l40 = v502;
u64 l41 = t754;
for (;;) {
u64 t755 = (u64)(l41 >> 1);
u64 t756 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l41 >> 1));
u64 t757 = (u64)(l41 + t756);
u64 t758 = (u64)(l40 + (t755 << 6));
u32 v505 = At<u32>((void*)t758, 0x0);
u64 t759 = (u64)(((s32)v505 < (s32)v504) ? t757 : t755);
u64 t760 = (u64)(((s32)v505 < (s32)v504) ? (u64)((u64)t758 + 0x40) : l40);
if ((s64)t759 > (s64)0x0ull) {
u64 nl40 = t760;
u64 nl41 = t759;
l40 = nl40;
l41 = nl41;
continue;
} else {
m504 = t760;
break;
}
}
m510 = m504;
}
if (m510 == t753) {
goto tail98;
}
u32 v506 = At<u32>((void*)m510, 0x0);
if (!((s32)v504 >= (s32)v506)) {
goto tail98;
}
u64 r63 = Fn_7100AFB46C(m510, (locB4 + 0x70), v413, 0xFFFFFFFF);
m514 = r63;
goto tail99;
}
tail98:;
{
m514 = 0xFFFFFFFF00000000;
}
tail99:;
u64 t761 = (u64)(m514 >> 32);
if ((u32)((u32)t761 + 0x1u) == 0) {
m595 = v457;
break;
} else {
f32 t762 = __builtin_bit_cast(f32, (u32)m514);
if (!(t762 >= 84.0f)) {
m595 = v457;
break;
} else {
if (((m514 >> 63) & 1) != 0) {
m595 = v457;
break;
} else {
u64 v507 = At<u64>((void*)v499, 0x8);
u32 v508 = (u32)At<u16>((void*)v507, 0x3C);
if ((s32)v508 <= (s32)(u32)t761) {
m595 = v457;
break;
} else {
u64 v509 = At<u64>((void*)v507, 0x48);
u64 t763 = (u64)((u8*)v509) + (t761 << 3);
u64 v510 = At<u64>((void*)t763, 0x0);
if (v510 == 0) {
m595 = v457;
break;
} else {
u64 v511 = At<u64>((void*)v510, 0x0);
u64 v512 = At<u64>((void*)v511, 0x78);
u32 r64 = ((u32 (*)(u64, void*, u64, u64, f32, f32))v512)(v510, (locB4 + 0xC), v499, 0x0, t762, 84.0f);
if ((u32)(r64 & 0x5u) == 0) {
m595 = v457;
break;
} else {
f32 v513 = At<f32>((void*)v458, 0x0);
f32 v514 = At<f32>((void*)v458, 0x10);
f32 t764 = t657 * v514;
u64 v515 = At<u64>(loc0, 0x70);
u64 v516 = At<u64>(loc0, 0x78);
f32 v517 = At<f32>((void*)v458, 0x20);
f32 t765 = __builtin_elementwise_fma(v513, __builtin_bit_cast(f32, (u32)v515), t764);
f32 t766 = -(m490);
f32 t767 = __builtin_elementwise_fma(v517, t658, t765);
f32 t768 = (t767 < 0.0f) ? t766 : m490;
u64 r65 = Fn_71006DDD1C((u8*)self + 0x4B8, a1, (u64)(u32)t761, t768);
f32 t769 = __builtin_bit_cast(f32, (u32)r65);
u64 v518 = At<u64>((void*)v497, 0xA8);
f32 t770 = ((u64)(r65 & 0xFF00000000ull) == 0) ? 1.0f : t769;
f32 v519 = At<f32>(locB4, 0x1C);
f32 v520 = At<f32>(locB4, 0x20);
f32 t771 = v520 * t770;
f32 t772 = v519 * t770;
f32 v521 = At<f32>(locB4, 0x24);
f32 t773 = t770 * v521;
f32 t774 = t771 * t771;
f32 t775 = __builtin_elementwise_fma(t772, t772, t774);
f32 t776 = __builtin_elementwise_fma(t773, t773, t775);
f32 v522 = At<f32>((void*)v518, 0xB8C);
u64 v523 = self->mUnk30;
f32 v524 = At<f32>((void*)v523, 0x4C);
f32 t777 = v522 * v524;
f32 t778 = t777 * t777;
if (t776 > t778) {
m595 = v457;
break;
} else {
At<u64>(loc0, 0x70) = (u64)__builtin_bit_cast(u32, t776);
At<u64>(loc0, 0x78) = 0x0;
At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t773);
At<u64>(loc0, 0x18) = 0x0;
f64 r66 = Fn_sinf(t768);
At<f64>(loc0, 0x0) = r66;
f32 r67 = Fn_cosf(t768);
u64 v525 = At<u64>(loc0, 0x98);
u64 v526 = At<u64>(loc0, 0x10);
u64 v527 = At<u64>(loc0, 0x18);
u64 v528 = At<u64>(loc0, 0x70);
u64 v529 = At<u64>(loc0, 0x78);
u64 v530 = self->mUnk30;
u64 v531 = At<u64>((void*)v525, 0x0);
u64 v532 = (u64)(s32)At<u32>((void*)v531, 0x60);
if ((u32)v532 == 0) {
goto tail100;
} else {
u64 v533 = At<u64>(loc0, 0x0);
u64 v534 = At<u64>(loc0, 0x8);
v4f t779 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r67, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t780 = -(__builtin_bit_cast(f32, (u32)v533));
v4f t781 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t780, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t782 = vzip1q_f32(t779, t781);
v4f t783 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r67, vdupq_n_f32(0), 0), 0), t781, 2);
v4f t784 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v533), vcreate_u64(v534))), 0), t779, 2);
v4f t785 = vzip2q_f32(t784, t783);
u64 v535 = At<u64>(G_71013BE250, 0);
u64 v536 = At<u64>(G_71013BE258, 0);
f32 v537 = At<f32>(G_71013BEF24, 0);
v4f t786 = vzip1q_f32(t782, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
u64 v538 = At<u64>((void*)v531, 0x68);
u64 t787 = (u64)(v538 + (v532 << 4));
u64 t788 = (u64)(v532 << 4);
v4f t789 = vzip2q_f32(t782, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v535), vcreate_u64(v536))));
u64 v539 = At<u64>(loc0, 0x50);
u64 v540 = At<u64>(loc0, 0x58);
v4f t790 = vmulq_laneq_f32(t786, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v539), vcreate_u64(v540))), 0);
u64 v541 = At<u64>(loc0, 0x30);
u64 v542 = At<u64>(loc0, 0x38);
v4f t791 = vfmaq_laneq_f32(t790, t789, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v541), vcreate_u64(v542))), 0);
u64 v543 = At<u64>(loc0, 0x60);
u64 v544 = At<u64>(loc0, 0x68);
v4f t792 = vzip1q_f32(t785, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 v545 = At<f32>((void*)v530, 0x54);
v4f t793 = vfmaq_laneq_f32(t791, t792, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v543), vcreate_u64(v544))), 0);
f32 t794 = v545 * v537;
v4f t795 = vaddq_f32(t793, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 t796 = vgetq_lane_f32(t795, 2);
f32 t797 = vgetq_lane_f32(t795, 1);
u64 l42 = v538;
u64 l43 = t788;
for (;;) {
u64 v546 = At<u64>((void*)l42, 0x0);
if (v546 == 0) {
goto tail101;
} else {
u64 v547 = At<u64>((void*)v546, 0x10);
if (v547 != 0) {
f32 t798 = __builtin_fabsf(t794);
f32 v548 = At<f32>(G_71013BEE04, 0);
u64 v549 = self->mUnk20;
f32 v550 = At<f32>(G_71013BEC34, 0);
f32 t799 = t794 * v548;
f32 v551 = At<f32>(G_71013BE478, 0);
f32 v552 = At<f32>(G_71013BEB2C, 0);
u32 v553 = At<u32>((void*)v549, 0x18);
f32 t800 = __builtin_bit_cast(f32, (u32)(t799 != t799 ? 0 : t799 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t799 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t799));
f32 t801 = (f32)__builtin_bit_cast(s32, t800);
f32 t802 = __builtin_elementwise_fma(t801, v550, t794);
f32 t803 = t802 + v552;
f32 t804 = v552 - t802;
f32 t805 = t802 + v551;
f32 t806 = t802 + v550;
f32 t807 = (t804 >= 0.0f) ? t805 : t802;
f32 t808 = (t803 >= 0.0f) ? t806 : t807;
f32 t809 = t797 * t797;
f32 t810 = __builtin_elementwise_fma(vgetq_lane_f32(t795, 0), vgetq_lane_f32(t795, 0), t809);
f32 t811 = __builtin_elementwise_fma(t796, t796, t810);
f32 v554 = At<f32>(G_71013BED30, 0);
f32 t812 = (!(t798 <= v554)) ? t808 : t794;
f32 v555 = At<f32>(G_71013BE5A4, 0);
f32 v556 = At<f32>(G_71013BE69C, 0);
f32 t813 = t812 * t812;
f32 t814 = t813 * t813;
f32 t815 = __builtin_elementwise_fma(t813, v555, 1.0f);
f32 t816 = __builtin_elementwise_fma(t814, v556, t815);
f32 t817 = t813 * t814;
f32 v557 = At<f32>(G_71013BE6E4, 0);
f32 t818 = __builtin_elementwise_fma(t817, v557, t816);
f32 t819 = t813 * t817;
f32 v558 = At<f32>(G_71013BEF78, 0);
f32 t820 = __builtin_elementwise_fma(t819, v558, t818);
f32 t821 = t820 * t820;
f32 t822 = -(t820 * t820);
f32 t823 = (t820 >= 0.0f) ? t821 : t822;
f32 t824 = t811 * t823;
u64 l44 = l42;
u64 l45 = (u64)((u64)v546 + 0x10);
u64 l46 = v547;
for (;;) {
u64 t825 = (u64)((l46 != 0x0ull) ? (u64)((u64)l46 + 0x40) : l45);
u64 v559 = At<u64>((void*)t825, 0x0);
u32 m523;
u64 m520;
u64 m521;
u64 m522;
if (v559 == 0) {
u32 m519;
u64 m516;
u64 m517;
u64 m518;
u64 l47 = l44;
for (;;) {
if ((u64)((u64)l47 + 0x10) == t787) {
m519 = 0x1;
m516 = t787;
m517 = l45;
m518 = 0x0;
break;
} else {
u64 v560 = At<u64>((void*)l47, 0x10);
if (v560 == 0) {
l47 = (u64)((u64)l47 + 0x10);
continue;
} else {
u64 v561 = At<u64>((void*)v560, 0x10);
if (v561 == 0) {
l47 = (u64)((u64)l47 + 0x10);
continue;
} else {
m519 = 0x0;
m516 = (u64)((u64)l47 + 0x10);
m517 = (u64)((u64)v560 + 0x10);
m518 = v561;
break;
}
}
}
}
m523 = m519;
m520 = m516;
m521 = m517;
m522 = m518;
} else {
m523 = 0x0;
m520 = l44;
m521 = l45;
m522 = v559;
}
u64 v562 = At<u64>((void*)l46, 0x20);
u32 v563 = At<u32>((void*)v562, 0x18);
if (v563 == v553) {
goto tail102;
} else {
u64 v564 = At<u64>((void*)v562, 0x38);
f32 v565 = At<f32>((void*)v564, 0x3C);
f32 v566 = At<f32>((void*)v564, 0x40);
f32 t826 = v566 - v432;
f32 v567 = At<f32>((void*)v564, 0x44);
f32 t827 = v565 - v431;
f32 t828 = v567 - v433;
f32 t829 = t826 * t826;
f32 m526;
if (t794 > v554) {
f32 t830 = __builtin_elementwise_fma(t827, t827, t829);
f32 t831 = __builtin_elementwise_fma(t828, t828, t830);
m526 = t831;
goto tail103;
} else {
f32 t832 = t797 * t826;
f32 t833 = __builtin_elementwise_fma(vgetq_lane_f32(t795, 0), t827, t832);
f32 t834 = __builtin_elementwise_fma(t827, t827, t829);
f32 t835 = __builtin_elementwise_fma(t796, t828, t833);
f32 t836 = __builtin_elementwise_fma(t828, t828, t834);
f32 t837 = t835 * t835;
f32 t838 = -(t835 * t835);
f32 t839 = t836 * t824;
f32 t840 = (t835 >= 0.0f) ? t837 : t838;
if (!(t840 > t839)) {
goto tail102;
} else {
m526 = t836;
goto tail103;
}
}
tail103:;
{
if (m526 < __builtin_bit_cast(f32, (u32)v528)) {
break;
} else {
goto tail102;
}
}
}
tail102:;
{
if (m523 == 0) {
u64 nl44 = m520;
u64 nl45 = m521;
u64 nl46 = m522;
l44 = nl44;
l45 = nl45;
l46 = nl46;
continue;
} else {
goto tail100;
}
}
}
break;
} else {
goto tail101;
}
}
tail101:;
{
u64 t841 = (u64)(l43 - 0x10ull);
if (l43 != 0x10ull) {
u64 nl42 = (u64)((u64)l42 + 0x10);
u64 nl43 = t841;
l42 = nl42;
l43 = nl43;
continue;
} else {
goto tail100;
}
}
}
m595 = v457;
break;
}
tail100:;
{
u32 v568 = (u32)At<u8>((void*)v530, 0x67);
u64 m576;
v4f m575;
v4f m574;
if (v568 == 0) {
m576 = v530;
m575 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v526), vcreate_u64(v527)));
m574 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v528), vcreate_u64(v529)));
goto tail108;
} else {
u64 v569 = At<u64>((void*)v458, 0x0);
u64 v570 = At<u64>((void*)v458, 0x8);
u64 v571 = At<u64>((void*)v458, 0x10);
u64 v572 = At<u64>((void*)v458, 0x18);
f32 t842 = __builtin_bit_cast(f32, (u32)v526) * 0.0f;
u64 v573 = At<u64>((void*)v458, 0x20);
u64 v574 = At<u64>((void*)v458, 0x28);
v4f t843 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v571), vcreate_u64(v572))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t844 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v571), vcreate_u64(v572))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t845 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v569), vcreate_u64(v570))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v573), vcreate_u64(v574))));
v4f t846 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v569), vcreate_u64(v570))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v573), vcreate_u64(v574))));
v4f t847 = vzip1q_f32(t845, t843);
v4f t848 = vzip2q_f32(t845, t843);
v4f t849 = vzip1q_f32(t846, t844);
v4f t850 = vzip2q_f32(t846, t844);
v4f t851 = vmulq_laneq_f32(t847, vsetq_lane_f32(t842, vdupq_n_f32(0), 0), 0);
v4f t852 = vfmaq_laneq_f32(t851, t848, vsetq_lane_f32(t842, vdupq_n_f32(0), 0), 0);
v4f t853 = vfmaq_laneq_f32(t852, t849, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v526), vcreate_u64(v527))), 0);
v4f t854 = vaddq_f32(t850, t853);
f32 t855 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v569), vcreate_u64(v570))), 3);
f32 t856 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v571), vcreate_u64(v572))), 3);
f32 t857 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v573), vcreate_u64(v574))), 3);
f32 t858 = vgetq_lane_f32(t854, 0) - t855;
f32 t859 = vgetq_lane_f32(t854, 1);
f32 t860 = t859 - t856;
f32 t861 = vgetq_lane_f32(t854, 2);
f32 t862 = t861 - t857;
f32 t863 = t858 * t858;
f32 t864 = __builtin_elementwise_fma(t860, t860, t863);
f32 t865 = __builtin_elementwise_fma(t862, t862, t864);
if (!(t865 > 0.0f)) {
m576 = v530;
m575 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v526), vcreate_u64(v527)));
m574 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v528), vcreate_u64(v529)));
goto tail108;
} else {
u32 v575 = At<u32>(loc0, 0x8C);
if (v575 != 0) {
m576 = v530;
m575 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v526), vcreate_u64(v527)));
m574 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v528), vcreate_u64(v529)));
goto tail108;
} else {
u64 v576 = At<u64>(loc0, 0x40);
u64 v577 = At<u64>(loc0, 0x48);
f64 v578 = At<f64>(G_71013BF2E0, 0);
v4f t866 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t865, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v576), vcreate_u64(v577))), 0);
v4f t867 = vcombine_f32(vget_low_f32(vmaxq_f32(t866, vreinterpretq_f32_f64(vsetq_lane_f64(v578, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t868 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t867)), vdup_n_f32(0));
v4f t869 = vcombine_f32(vget_low_f32(vmulq_f32(t868, t868)), vdup_n_f32(0));
v4f t870 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t867, t869)), vdup_n_f32(0));
v4f t871 = vcombine_f32(vget_low_f32(vmulq_f32(t868, t870)), vdup_n_f32(0));
v4f t872 = vcombine_f32(vget_low_f32(vmulq_f32(t871, t871)), vdup_n_f32(0));
v4f t873 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t867, t872)), vdup_n_f32(0));
v4f t874 = vcombine_f32(vget_low_f32(vmulq_f32(t871, t873)), vdup_n_f32(0));
f32 t875 = t865 * vgetq_lane_f32(t874, 0);
if (!(t875 > 0.0f)) {
m576 = v530;
m575 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v526), vcreate_u64(v527)));
m574 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v528), vcreate_u64(v529)));
goto tail108;
} else {
f32 t876 = 1.0f / t875;
f32 t877 = t858 * t876;
u32 t878 = __builtin_bit_cast(u32, t877);
v4f m569;
f32 m568;
f32 m566;
if ((u32)(0x7F800000u & (u32)~t878) == 0) {
goto tail112;
}
{
f32 t879 = t860 * t876;
u32 t880 = __builtin_bit_cast(u32, t879);
if ((u32)(0x7F800000u & (u32)~t880) == 0) {
goto tail112;
}
f32 t881 = t862 * t876;
u32 t882 = __builtin_bit_cast(u32, t881);
if ((u32)(0x7F800000u & (u32)~t882) == 0) {
goto tail112;
}
f32 t883 = t879 * t879;
f32 t884 = __builtin_elementwise_fma(t877, t877, t883);
f32 v579 = At<f32>(loc0, 0x2C);
f32 t885 = __builtin_elementwise_fma(t881, t881, t884);
v4f m559;
f32 m558;
f32 m557;
if (!(t885 >= v579)) {
m559 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m558 = 0.0f;
m557 = 0.0f;
} else {
v4f t886 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t879, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t877, vdupq_n_f32(0), 0), 1);
f64 t887 = __builtin_bit_cast(f64, (u64)t882);
v4f t888 = vcombine_f32(vget_low_f32(vmulq_f32(t886, t886)), vdup_n_f32(0));
v4f t889 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t887, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t886), 1));
v4f t890 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t887, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t887, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t891 = vcombine_f32(vget_low_f32(vaddq_f32(t890, t888)), vdup_n_f32(0));
v4f t892 = vcombine_f32(vpadd_f32(vget_low_f32(t891), vget_low_f32(t891)), vdup_n_f32(0));
v4f t893 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t892)), vdup_n_f32(0));
v4f t894 = vcombine_f32(vget_low_f32(vmulq_f32(t893, t893)), vdup_n_f32(0));
v4f t895 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t892, t894)), vdup_n_f32(0));
v4f t896 = vcombine_f32(vget_low_f32(vmulq_f32(t893, t895)), vdup_n_f32(0));
v4f t897 = vcombine_f32(vget_low_f32(vmulq_f32(t896, t896)), vdup_n_f32(0));
v4f t898 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t892, t897)), vdup_n_f32(0));
v4f t899 = vcombine_f32(vget_low_f32(vmulq_f32(t896, t898)), vdup_n_f32(0));
v4f t900 = vmulxq_laneq_f32(t889, t899, 0);
f32 t901 = vgetq_lane_f32(t900, 2);
f32 t902 = vgetq_lane_f32(t900, 1);
m559 = t900;
m558 = t902;
m557 = t901;
}
m569 = m559;
m568 = m558;
m566 = m557;
goto tail114;
}
tail112:;
{
m569 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m568 = 0.0f;
m566 = 0.0f;
}
tail114:;
u64 v580 = At<u64>((void*)v497, 0xA8);
At<f32>(loc0, 0xA8) = t855;
At<f32>(loc0, 0xAC) = t856;
At<f32>(locB4, 0x0) = vgetq_lane_f32(m569, 0);
At<f32>(locB4, 0x4) = m568;
At<f32>(locB4, 0x8) = m566;
At<f32>(loc0, 0xB0) = t857;
new ((locB4 + 0x28)) Result(Fn_7100888FF0(v580, (loc0 + 0xA8), (locB4 + 0x0), 0x1, t875, t875));
u64 v581 = At<u64>(loc0, 0x70);
u64 v582 = At<u64>(loc0, 0x78);
u64 v583 = At<u64>(loc0, 0x10);
u64 v584 = At<u64>(loc0, 0x18);
u32 v585 = (u32)At<u8>(locB4, 0x44);
if (v585 == 0) {
m595 = v457;
break;
} else {
u32 v586 = (u32)At<u8>(locB4, 0x40);
if (v586 != 0) {
m595 = v457;
break;
} else {
u64 v587 = self->mUnk30;
m576 = v587;
m575 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v583), vcreate_u64(v584)));
m574 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v581), vcreate_u64(v582)));
goto tail108;
}
}
}
}
}
}
tail108:;
{
u32 v588 = (u32)At<u8>((void*)m576, 0x68);
if (v588 == 0) {
goto tail116;
} else {
f32 v589 = At<f32>((void*)v458, 0x0);
f32 v590 = At<f32>((void*)v458, 0x4);
f32 t903 = t771 * v590;
f32 t904 = __builtin_elementwise_fma(v589, t772, t903);
f32 v591 = At<f32>((void*)v458, 0x8);
f32 t905 = __builtin_elementwise_fma(v591, vgetq_lane_f32(m575, 0), t904);
u32 t906 = __builtin_bit_cast(u32, t905);
v4f m588;
f32 m585;
f32 m587;
if ((u32)(0x7F800000u & (u32)~t906) == 0) {
goto tail117;
}
{
f32 v592 = At<f32>((void*)v458, 0x10);
f32 v593 = At<f32>((void*)v458, 0x14);
f32 t907 = t771 * v593;
f32 v594 = At<f32>((void*)v458, 0x18);
f32 t908 = __builtin_elementwise_fma(v592, t772, t907);
f32 t909 = __builtin_elementwise_fma(v594, vgetq_lane_f32(m575, 0), t908);
u32 t910 = __builtin_bit_cast(u32, t909);
if ((u32)(0x7F800000u & (u32)~t910) == 0) {
goto tail117;
}
f32 v595 = At<f32>((void*)v458, 0x20);
f32 v596 = At<f32>((void*)v458, 0x24);
f32 t911 = t771 * v596;
f32 v597 = At<f32>((void*)v458, 0x28);
f32 t912 = __builtin_elementwise_fma(v595, t772, t911);
f32 t913 = __builtin_elementwise_fma(v597, vgetq_lane_f32(m575, 0), t912);
u32 t914 = __builtin_bit_cast(u32, t913);
if ((u32)(0x7F800000u & (u32)~t914) == 0) {
goto tail117;
}
f32 t915 = t909 * t909;
f32 t916 = __builtin_elementwise_fma(t905, t905, t915);
f32 v598 = At<f32>(loc0, 0x2C);
f32 t917 = __builtin_elementwise_fma(t913, t913, t916);
v4f m581;
f32 m577;
f32 m580;
if (!(t917 >= v598)) {
m581 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m577 = 0.0f;
m580 = 0.0f;
} else {
v4f t918 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t909, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t905, vdupq_n_f32(0), 0), 1);
f64 t919 = __builtin_bit_cast(f64, (u64)t914);
v4f t920 = vcombine_f32(vget_low_f32(vmulq_f32(t918, t918)), vdup_n_f32(0));
v4f t921 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t919, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t918), 1));
v4f t922 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t919, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t919, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t923 = vcombine_f32(vget_low_f32(vaddq_f32(t922, t920)), vdup_n_f32(0));
v4f t924 = vcombine_f32(vpadd_f32(vget_low_f32(t923), vget_low_f32(t923)), vdup_n_f32(0));
v4f t925 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t924)), vdup_n_f32(0));
v4f t926 = vcombine_f32(vget_low_f32(vmulq_f32(t925, t925)), vdup_n_f32(0));
v4f t927 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t924, t926)), vdup_n_f32(0));
v4f t928 = vcombine_f32(vget_low_f32(vmulq_f32(t925, t927)), vdup_n_f32(0));
v4f t929 = vcombine_f32(vget_low_f32(vmulq_f32(t928, t928)), vdup_n_f32(0));
v4f t930 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t924, t929)), vdup_n_f32(0));
v4f t931 = vcombine_f32(vget_low_f32(vmulq_f32(t928, t930)), vdup_n_f32(0));
v4f t932 = vmulxq_laneq_f32(t921, t931, 0);
f32 t933 = vgetq_lane_f32(t932, 2);
f32 t934 = vgetq_lane_f32(t932, 1);
m581 = t932;
m577 = t934;
m580 = t933;
}
m588 = m581;
m585 = m577;
m587 = m580;
goto tail119;
}
tail117:;
{
m588 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m585 = 0.0f;
m587 = 0.0f;
}
tail119:;
At<f32>(locB4, 0x0) = vgetq_lane_f32(m588, 0);
At<f32>(locB4, 0x4) = m585;
u64 v599 = At<u64>(loc0, 0x40);
u64 v600 = At<u64>(loc0, 0x48);
At<f32>(locB4, 0x8) = m587;
v4f t935 = vsetq_lane_f32(vgetq_lane_f32(m574, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v599), vcreate_u64(v600))), 0);
v4f t936 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t935)), vdup_n_f32(0));
v4f t937 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t935, vdupq_n_f32(0)))), vdup_n_f32(0));
v4f t938 = vcombine_f32(vget_low_f32(vmulq_f32(t936, t936)), vdup_n_f32(0));
v4f t939 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t935, t938)), vdup_n_f32(0));
v4f t940 = vcombine_f32(vget_low_f32(vmulq_f32(t936, t939)), vdup_n_f32(0));
f32 v601 = At<f32>(G_71013BEEAC, 0);
v4f t941 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t940), vreinterpretq_u32_f32(t937)))), vdup_n_f32(0));
f32 t942 = vgetq_lane_f32(m574, 0) * vgetq_lane_f32(t941, 0);
f32 t943 = __builtin_fabsf(t942);
if (t943 < v601) {
goto tail116;
} else {
f32 v602 = At<f32>((void*)v458, 0xC);
f32 v603 = At<f32>((void*)v458, 0x1C);
u64 v604 = At<u64>((void*)v497, 0xA8);
At<f32>(loc0, 0xA8) = v602;
At<f32>(loc0, 0xAC) = v603;
f32 v605 = At<f32>((void*)v458, 0x2C);
At<f32>(loc0, 0xB0) = v605;
new ((locB4 + 0x28)) Result(Fn_7100888FF0(v604, (loc0 + 0xA8), (locB4 + 0x0), 0x1, t942, t942));
u32 v606 = At<u32>(loc0, 0x8C);
if (v606 != 0) {
goto tail116;
} else {
u32 v607 = (u32)At<u8>(locB4, 0x44);
if (v607 == 0) {
m595 = v457;
break;
} else {
u32 v608 = (u32)At<u8>(locB4, 0x40);
if (v608 != 0) {
m595 = v457;
break;
} else {
goto tail116;
}
}
}
}
}
tail116:;
{
self->mUnk4FC = t770;
self->mUnk500 = 0x1;
self->mUnk513 = 0x1;
m595 = v457;
break;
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
} else {
m595 = v457;
break;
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
}
} else {
u64 v609 = At<u64>((void*)l0, 0x8);
l0 = v609;
continue;
}
}
}
u32 m597;
u32 t945 = __atomic_sub_fetch((u32*)((u8*)m595 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m597 = t945;
if ((s32)m597 <= (s32)0x0u) {
u64 v610 = At<u64>((void*)m595, 0x0);
u64 v611 = At<u64>((void*)v610, 0x8);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v611)(m595, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
}
}
}
}
}
}
}
