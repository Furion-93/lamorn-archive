// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor16EEF4.py REAL-EQUAL at 86 % / 76 % (original / compiled), 17 of 19
// executed mutants caught. The other two: the upper half of a register pair saved over a call, whose lanes are never
// used, and the sorted insert of a contact found by the direction to its nearest point, which in all states is nearer
// than the ones before it (its other way stays uncovered). gen_ctor had lost the step of the loop pointer x20 (st1
// {v0.s}[0], [x20], x23): the weights of all contacts but the first were wrong.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x71001707E8=2:0,0x7100170AA0=4:5,0x7100170DD0=6:0,0x71001723D0=2:0,0x710017316C=1:0,0x71001E1E60=5:0,0x710058C690=4:0,0x7100171A20=4:0,0x7100171B40=4:0,0x71008C50B4=2:0
//   tools/equiv.py 0x710016EEF4 --real --no-step-in --max-insns 200000 --max-calls 800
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE530[] __asm__("g_71013BE530") __attribute__((aligned(8)));
extern u8 G_71013BE564[] __asm__("g_71013BE564") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE790[] __asm__("g_71013BE790") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_71001707E8(void*, u64) __asm__("Fn_71001707E8");
void Fn_7100170DD0(void*, void*, void*, void*, void*, void*) __asm__("Fn_7100170DD0");
void Fn_71001723D0(void*, void*) __asm__("Fn_71001723D0");
void Fn_710017316C(u64) __asm__("Fn_710017316C");
Floats4f Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
Floats4f Fn_710058C690(u64, void*, u64, void*) __asm__("Fn_710058C690");
u64 Fn_Get171A20(void*, u64, u64, u64) __asm__("_Z9Get171A20P9Obj171A20PhS1_S1_");
Floats3f Fn_Init171B40(u64, void*, void*, void*) __asm__("_Z10Init171B40P9Obj171B40PhS1_S1_");
Floats3f Fn_ProjectOnPlane(void*, void*) __asm__("_Z14ProjectOnPlanePK6Plane4PK9PlaneVec3");
u64 Fn_fn_7100170AA0(void*, void*, void*, void*) __asm__("fn_7100170AA0");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
f32 Fn_powf(u64, u64, f32, f32) __asm__("powf");

struct Obj16EEF4 {
u8 mPad0[0x154];
f32 mUnk154;  // 0x154
};

struct Ret16EEF4 {
u8 mPad0[0x10];
u8 mUnk10;  // 0x10
u8 mPad11[0x7];
};

Ret16EEF4 Fn_710016EEF4(Obj16EEF4* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, f64 f0) __asm__("Fn_710016EEF4");

// 0x710016EEF4
Ret16EEF4 Fn_710016EEF4(Obj16EEF4* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, f64 f0) {
// frame: entry sp - 0x17D0
alignas(16) u8 frame[0x1728];
Ret16EEF4 ret;
ret.mUnk10 = 0x0;
u64 v0 = At<u64>(a2, 0x0);
At<f64>(frame, 0x30) = f0;
At<u64>(frame, 0xD0) = a1;
u64 v1 = At<u64>((void*)v0, 0x80);
Pair2 p0 = ((Pair2 (*)(void*))v1)(a2);
u64 r0 = p0.x;
u64 y0 = p0.y;
u64 m596;
if (r0 == 0) {
m596 = r0;
} else {
u32 v2 = (u32)At<u8>(a5, 0xC);
void* m4;
if (v2 != 0) {
f32 v3 = At<f32>(a5, 0x0);  // cold
f32 v4 = At<f32>(a5, 0x4);  // cold
f32 v5 = At<f32>(a5, 0x8);  // cold
f32 v6 = At<f32>(a3, 0x0);  // cold
f32 v7 = At<f32>(a3, 0x4);  // cold
f32 t0 = v4 - v7;  // cold
f32 v8 = At<f32>(a3, 0x8);  // cold
f32 v9 = self->mUnk154;  // cold
f32 t1 = v3 - v6;  // cold
f32 t2 = v5 - v8;  // cold
f32 t3 = t0 * v9;  // cold
f32 t4 = t1 * v9;  // cold
f32 t5 = t2 * v9;  // cold
f32 t6 = v7 + t3;  // cold
f32 t7 = v6 + t4;  // cold
At<f32>(frame, 0x1718) = t7;  // cold
At<f32>(frame, 0x171C) = t6;  // cold
f32 t8 = v8 + t5;  // cold
At<f32>(frame, 0x1720) = t8;  // cold
m4 = self;  // cold
} else {
u64 v10 = At<u64>(a3, 0x0);
At<u64>(frame, 0x1718) = v10;
u32 v11 = At<u32>(a3, 0x8);
At<u32>(frame, 0x1720) = v11;
m4 = self;
}
u32 v12 = At<u32>(G_71013CB294, 0);
u64 v13 = At<u64>(G_71013BFA88, 0);
u32 v14 = At<u32>(G_71013BFA88, 0x8);
At<u32>((void*)m4, 0x60) = v12;
At<u32>((void*)m4, 0x64) = v12;
At<u32>((void*)m4, 0x68) = v12;
At<u64>((void*)m4, 0x100) = v13;
At<u32>((void*)m4, 0x108) = v14;
At<u64>((void*)m4, 0x6C) = 0x0;
At<u32>((void*)m4, 0x140) = 0xFFFFFFFF;
u32 v15 = At<u32>((void*)m4, 0x148);
u32 t9 = (u32)(v15 - 0x1u);
v4f m467;
f32 m468;
u32 m471;
u64 m469;
u64 m470;
u64 m588;
if ((s32)v15 >= (s32)0x1u) {
At<u32>((void*)m4, 0x148) = t9;  // cold
f32 v16 = At<f32>(frame, 0x171C);  // cold
f64 v17 = At<f64>((void*)r0, 0x30);  // cold
f64 v18 = At<f64>((void*)r0, 0x128);  // cold
f64 t10 = v17 - v18;  // cold
f32 t11 = (f32)t10;  // cold
f32 t12 = v16 - t11;  // cold
f32 v19 = At<f32>(G_71013BE530, 0);  // cold
f64 v20 = At<f64>(G_71013BF300, 0);  // cold
f32 t13 = t12 + v19;  // cold
At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t13);  // cold
At<u64>(frame, 0x38) = 0x0;  // cold
m467 = vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0));  // cold
m468 = 0.0f;  // cold
m471 = 0xFFFFFFFF;  // cold
m469 = r0;  // cold
m470 = y0;  // cold
goto tail0;  // cold
}
{
v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
u64 v21 = At<u64>(frame, 0x30);
u64 v22 = At<u64>(frame, 0x38);
u64 v23 = At<u64>(G_71013C2E70, 0);
u64 v24 = At<u64>(G_71013C2E70, 0x8);
u64 v25 = At<u64>(G_71013C2E70, 0x10);
At<void*>(frame, 0x28) = &ret;
At<u64>(frame, 0x1710) = v25;
u32 v26 = (u32)At<u8>((void*)m4, 0x17A);
At<u64>(frame, 0x1700) = v23;
At<u64>(frame, 0x1708) = v24;
v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0), t14, 0);
v4f m9;
v4f m8;
v4f m15;
v4f m14;
v4f m12;
v4f m13;
if (v26 == 0) {
f32 v27 = At<f32>(frame, 0x1718);  // cold
f32 v28 = At<f32>(frame, 0x171C);  // cold
f32 v29 = At<f32>(frame, 0x1720);  // cold
u64 v30 = At<u64>(frame, 0x30);  // cold
u64 v31 = At<u64>(frame, 0x38);  // cold
f32 t16 = v27 - __builtin_bit_cast(f32, (u32)v30);  // cold
f32 t17 = v28 - __builtin_bit_cast(f32, (u32)v30);  // cold
f32 t18 = v29 - __builtin_bit_cast(f32, (u32)v30);  // cold
f32 t19 = v27 + __builtin_bit_cast(f32, (u32)v30);  // cold
f32 t20 = v28 + __builtin_bit_cast(f32, (u32)v30);  // cold
f32 t21 = v29 + __builtin_bit_cast(f32, (u32)v30);  // cold
At<f32>(frame, 0x1700) = t16;  // cold
At<f32>(frame, 0x1704) = t17;  // cold
At<f32>(frame, 0x1708) = t18;  // cold
At<f32>(frame, 0x170C) = t19;  // cold
At<f32>(frame, 0x1710) = t20;  // cold
m9 = vsetq_lane_f32(t21, vdupq_n_f32(0), 0);  // cold
m8 = vsetq_lane_f32(t20, vdupq_n_f32(0), 0);  // cold
m15 = vsetq_lane_f32(t19, vdupq_n_f32(0), 0);  // cold
m14 = vsetq_lane_f32(t18, vdupq_n_f32(0), 0);  // cold
m12 = vsetq_lane_f32(t17, vdupq_n_f32(0), 0);  // cold
m13 = vsetq_lane_f32(t16, vdupq_n_f32(0), 0);  // cold
} else {
f32 v32 = At<f32>((void*)r0, 0x48);
f32 v33 = At<f32>((void*)r0, 0x4C);
f32 t22 = v33 + v33;
f32 v34 = At<f32>((void*)r0, 0x40);
f32 v35 = At<f32>((void*)r0, 0x44);
f32 v36 = At<f32>((void*)m4, 0x10C);
f32 v37 = At<f32>((void*)m4, 0x110);
f32 t23 = v35 + v35;
f32 v38 = At<f32>((void*)m4, 0x114);
f32 t24 = v32 + v32;
f32 t25 = v36 * 0.5f;
f32 t26 = -(v36 * 0.5f);
f32 t27 = v34 * t23;
f32 t28 = v35 * t23;
f32 t29 = t23 * v32;
f32 t30 = t23 * v33;
f32 t31 = v34 * t24;
f32 t32 = v34 * t22;
f32 t33 = v32 * t24;
f32 t34 = t24 * v33;
f32 t35 = v33 * t22;
f32 t36 = v37 * 0.5f;
f32 t37 = -(v37 * 0.5f);
f32 t38 = 1.0f - t28;
v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 1);
f32 t40 = v38 * 0.5f;
f32 t41 = -(v38 * 0.5f);
v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 1);
v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), t14, 0);
v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t14, 0);
f32 t45 = t29 - t32;
f32 t46 = t29 + t32;
f32 t47 = t30 + t31;
f32 t48 = t30 - t31;
v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t43), 0), vreinterpretq_u64_f32(t42), 1));
f32 t50 = t34 - t27;
f32 t51 = t27 + t34;
f32 t52 = 1.0f - t33;
v4f t53 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0), vreinterpretq_u64_f32(t39), 1));
f32 t54 = t52 - t35;
f32 t55 = t38 - t35;
f32 t56 = t38 - t33;
At<f32>((void*)m4, 0x94) = t48;
At<f32>((void*)m4, 0x98) = t51;
f32 v39 = At<f32>(frame, 0x1718);
f32 v40 = At<f32>(frame, 0x171C);
At<f32>((void*)m4, 0x8C) = t50;
At<f32>((void*)m4, 0x90) = v40;
At<f32>((void*)m4, 0x7C) = t47;
At<f32>((void*)m4, 0x80) = v39;
f32 v41 = At<f32>(frame, 0x1720);
At<f32>((void*)m4, 0x74) = t54;
At<f32>((void*)m4, 0x78) = t45;
At<f32>((void*)m4, 0x84) = t46;
At<f32>((void*)m4, 0x88) = t55;
u64 v42 = At<u64>((void*)m4, 0x74);
u64 v43 = At<u64>((void*)m4, 0x7C);
u64 v44 = At<u64>((void*)m4, 0x84);
u64 v45 = At<u64>((void*)m4, 0x8C);
At<f32>((void*)m4, 0x9C) = t56;
At<f32>((void*)m4, 0xA0) = v41;
v4f t57 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), t49);
v4f t58 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), t53);
u64 v46 = At<u64>((void*)m4, 0x94);
u64 v47 = At<u64>((void*)m4, 0x9C);
v4f t59 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), t49);
v4f t60 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), t53);
v4f t61 = vmulq_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))));
v4f t62 = vmulq_f32(t53, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))));
v4f t63 = vminq_f32(t57, t58);
v4f t64 = vminq_f32(t59, t60);
v4f t65 = vextq_f32(t64, t64, 2);
v4f t66 = vmaxq_f32(t57, t58);
v4f t67 = vmaxq_f32(t59, t60);
v4f t68 = vextq_f32(t66, t66, 2);
v4f t69 = vminq_f32(t61, t62);
v4f t70 = vextq_f32(t67, t67, 2);
v4f t71 = vmaxq_f32(t61, t62);
v4f t72 = vextq_f32(t63, t63, 2);
v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t72, t63)), vdup_n_f32(0));
v4f t74 = vcombine_f32(vget_low_f32(vaddq_f32(t65, t64)), vdup_n_f32(0));
v4f t75 = vcombine_f32(vget_low_f32(vaddq_f32(t68, t66)), vdup_n_f32(0));
v4f t76 = vcombine_f32(vget_low_f32(vaddq_f32(t70, t67)), vdup_n_f32(0));
v4f t77 = vextq_f32(t71, t71, 2);
v4f t78 = vextq_f32(t69, t69, 2);
v4f t79 = vcombine_f32(vget_low_f32(vaddq_f32(t77, t71)), vdup_n_f32(0));
v4f t80 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
v4f t81 = vcombine_f32(vpadd_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t78, t69)), vdup_n_f32(0));
v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
v4f t84 = vcombine_f32(vpadd_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
v4f t85 = vcombine_f32(vpadd_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
v4f t86 = vcombine_f32(vzip1_f32(vget_low_f32(t80), vget_low_f32(t81)), vdup_n_f32(0));
v4f t87 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
At<f64>(frame, 0x1700) = vgetq_lane_f64(vreinterpretq_f64_f32(t86), 0);
v4f t88 = vcombine_f32(vzip1_f32(vget_low_f32(t83), vget_low_f32(t84)), vdup_n_f32(0));
At<f32>(frame, 0x1708) = vgetq_lane_f32(t87, 0);
At<f64>(frame, 0x170C) = vgetq_lane_f64(vreinterpretq_f64_f32(t88), 0);
m9 = t85;
m8 = t84;
m15 = t83;
m14 = t87;
m12 = t81;
m13 = t80;
}
u64 v48 = At<u64>(frame, 0xD0);
At<f32>(frame, 0x1714) = vgetq_lane_f32(m9, 0);
At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0);
At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 1);
u64 v49 = At<u64>((void*)v48, 0x6F02B8);
v4f m21;
v4f m18;
v4f m23;
v4f m19;
v4f m25;
v4f m26;
v4f m24;
u64 m27;
if (v49 == 0) {
u64 v50 = At<u64>(frame, 0xD0);  // cold
At<u64>(frame, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(t15), 0);  // cold
At<u64>(frame, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(t15), 1);  // cold
At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(m9), 0);  // cold
At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(m9), 1);  // cold
At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m8), 0);  // cold
At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m8), 1);  // cold
At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 0);  // cold
At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 1);  // cold
At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 0);  // cold
At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 1);  // cold
At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(m12), 0);  // cold
At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(m12), 1);  // cold
At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(m13), 0);  // cold
At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(m13), 1);  // cold
Fn_710017316C(v50);  // cold
u64 v51 = At<u64>(frame, 0x50);  // cold
u64 v52 = At<u64>(frame, 0x58);  // cold
u64 v53 = At<u64>(frame, 0x60);  // cold
u64 v54 = At<u64>(frame, 0x68);  // cold
u64 v55 = At<u64>(frame, 0xC0);  // cold
u64 v56 = At<u64>(frame, 0xC8);  // cold
u64 v57 = At<u64>((void*)v48, 0x6F02B8);  // cold
u64 v58 = At<u64>(frame, 0x70);  // cold
u64 v59 = At<u64>(frame, 0x78);  // cold
u64 v60 = At<u64>(frame, 0x80);  // cold
u64 v61 = At<u64>(frame, 0x88);  // cold
u64 v62 = At<u64>(frame, 0x90);  // cold
u64 v63 = At<u64>(frame, 0x98);  // cold
u64 v64 = At<u64>(frame, 0xA0);  // cold
u64 v65 = At<u64>(frame, 0xA8);  // cold
m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56)));  // cold
m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54)));  // cold
m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63)));  // cold
m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52)));  // cold
m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61)));  // cold
m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59)));  // cold
m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65)));  // cold
m27 = v57;  // cold
} else {
m21 = t15;
m18 = m8;
m23 = m12;
m19 = m9;
m25 = m14;
m26 = m15;
m24 = m13;
m27 = v49;
}
v4f t89 = vcombine_f32(vrecpe_f32(vget_low_f32(m21)), vdup_n_f32(0));
f32 t90 = vgetq_lane_f32(m18, 0) - vgetq_lane_f32(m23, 0);
f32 t91 = vgetq_lane_f32(m19, 0) - vgetq_lane_f32(m25, 0);
f32 v66 = At<f32>(G_71013BE790, 0);
f32 t92 = vgetq_lane_f32(m18, 0) + vgetq_lane_f32(m23, 0);
At<u32>(frame, 0x14E4) = 0x0;
u64 v67 = At<u64>((void*)m4, 0x40);
f32 t93 = t92 * 0.5f;
At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t89), 0);
At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t89), 1);
f32 t94 = vgetq_lane_f32(m26, 0) - vgetq_lane_f32(m24, 0);
f32 t95 = t90 * v66;
f32 t96 = t91 * v66;
f32 t97 = t94 * v66;
f32 t98 = vgetq_lane_f32(m26, 0) + vgetq_lane_f32(m24, 0);
f32 t99 = vgetq_lane_f32(m19, 0) + vgetq_lane_f32(m25, 0);
f32 t100 = t95 * 0.5f;
f32 t101 = t96 * 0.5f;
f32 t102 = t97 * 0.5f;
f32 t103 = t98 * 0.5f;
f32 t104 = t99 * 0.5f;
f32 t105 = t93 - t100;
f32 t106 = t93 + t100;
f32 t107 = t103 - t102;
f32 t108 = t104 - t101;
f32 t109 = t103 + t102;
f32 t110 = t104 + t101;
At<f32>(frame, 0x16E8) = t107;
At<f32>(frame, 0x16EC) = t105;
At<f32>(frame, 0x16F0) = t108;
At<f32>(frame, 0x16F4) = t109;
At<f32>(frame, 0x16F8) = t106;
At<f32>(frame, 0x16FC) = t110;
u32 v68 = At<u32>((void*)r0, 0x0);
f32 m29;
f32 m30;
f32 m31;
f32 m32;
if (v67 == 0) {
Floats4f r2 = Fn_710058C690(m27, (frame + 0x16E8), (u64)v68, (frame + 0x14E4));  // cold
m29 = r2.f0;  // cold
m30 = r2.f1;  // cold
m31 = r2.f2;  // cold
m32 = r2.f3;  // cold
} else {
At<u32>(frame, 0x1CC) = v68;
Floats4f r3 = Fn_71001E1E60((u8*)m27 + 0x1E190, (frame + 0x16E8), (frame + 0x1CC), v67, (frame + 0x14E4));
m29 = r3.f0;
m30 = r3.f1;
m31 = r3.f2;
m32 = r3.f3;
}
u32 v69 = At<u32>(a2, 0x18);
At<u32>(frame, 0xDD0) = v69;
u64 v70 = (u64)(s32)At<u32>(frame, 0x14E4);
At<u32>(frame, 0xDD4) = (u32)v70;
f32 m35;
f32 m36;
f32 m37;
f32 m38;
if ((u32)v70 == 0) {
m35 = m29;
m36 = m30;
m37 = m31;
m38 = m32;
} else {
u64 t111 = (u64)(v70 << 2);
Floats4f r4 = Fn_memcpy((u64)(u64)(frame + 0xDD8), (u64)(u64)(frame + 0x14E8), t111);
m35 = r4.f0;
m36 = r4.f1;
m37 = r4.f2;
m38 = r4.f3;
}
u64 v71 = At<u64>(frame, 0x1700);
u64 v72 = At<u64>(frame, 0x1708);
At<void*>(frame, 0x20) = (u8*)m4 + 0x60;
At<u64>(frame, 0xFD8) = v71;
At<u64>(frame, 0xFE0) = v72;
u64 v73 = At<u64>(frame, 0x1710);
u64 v74 = At<u64>(frame, 0x1718);
At<u64>(frame, 0xFE8) = v73;
u32 v75 = At<u32>(frame, 0x1720);
At<u64>(frame, 0xFF0) = v74;
At<u32>(frame, 0xFF8) = v75;
u64 v76 = At<u64>((void*)m4, 0x50);
u64 v77 = At<u64>((void*)m4, 0x58);
At<u64>(frame, 0x1000) = v76;
At<u64>(frame, 0x1008) = v77;
At<void*>(frame, 0x0) = a5;
At<void*>(frame, 0x8) = (u8*)m4 + 0x100;
__atomic_add_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v78 = At<u64>(frame, 0xD0);
At<u8>(frame, 0x1010) = 0xFF;
At<void*>(frame, 0x1018) = (frame + 0xDD8);
u32 v79 = At<u32>(G_71013CB294, 0);
At<u64>(frame, 0x1024) = v13;
At<u32>(frame, 0x1020) = 0x0;
At<u32>(frame, 0x102C) = v14;
At<u32>(frame, 0x1030) = 0x0;
At<u64>(frame, 0x1040) = 0x0;
At<u8>(frame, 0x1088) = 0x0;
At<u32>(frame, 0x1034) = v79;
At<u32>(frame, 0x1038) = v79;
At<u32>(frame, 0x103C) = v79;
At<u64>(frame, 0x1048) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0x10C0) = 0xFFFFFFFFFFFFFFFF;
At<u8>(frame, 0x10BC) = 0x0;
At<u32>(frame, 0x10C8) = 0x0;
At<u64>(frame, 0x14D8) = 0x0;
At<u64>(frame, 0x14D0) = 0x0;
At<void*>(frame, 0xC0) = (frame + 0x1D0);
At<u32>(frame, 0x1CC) = 0x0;
u64 r5 = Fn_71001707E8((frame + 0xDD0), v78);
u64 m290;
if ((((u32)r5 >> 0) & 1) == 0) {
m290 = r5;
} else {
u64 v80 = At<u64>(frame, 0x30);
u64 v81 = At<u64>(frame, 0x38);
f32 t116 = __builtin_bit_cast(f32, (u32)v80) * __builtin_bit_cast(f32, (u32)v80);
At<void*>(frame, 0x48) = (frame + 0x160);
At<void*>(frame, 0x50) = (frame + 0x154);
At<void*>(frame, 0x60) = (frame + 0x1E8);
At<void*>(frame, 0x40) = (frame + 0xF8);
At<f32>(frame, 0x80) = t116;
f64 v82 = At<f64>(G_71013BF2E0, 0);
At<f64>(frame, 0x90) = v82;
f32 v83 = At<f32>(G_71013BEF18, 0);
At<f32>(frame, 0xA0) = v83;
f32 v84 = At<f32>(G_71013BEE0C, 0);
At<f32>(frame, 0x70) = v84;
u64 m284;
f32 l0 = v84;
f32 l1 = 0.5f;
u64 l2 = 0x7F800000;
u64 l3 = (u64)(u64)(frame + 0x1CC);
for (;;) {
u32 v85 = (u32)At<u8>((void*)l3, 0xEBC);
At<u8>(frame, 0x1C8) = (u8)v85;
f32 m279;
u64 m280;
u64 m281;
if (v85 == 0) {
m279 = l1;
m280 = l2;
m281 = l3;
} else {
Fn_memcpy((u64)(u64)(frame + 0x190), (u64)(u64)(frame + 0x1050), 0x38);
u32 v86 = (u32)At<u8>((void*)m4, 0x17A);
void* m47;
void* m48;
void* m49;
void* m50;
if (v86 == 0) {
m47 = (frame + 0x1700);
m48 = (frame + 0x190);
m49 = (frame + 0x19C);
m50 = (frame + 0x1A8);
} else {
f32 v87 = At<f32>((void*)m4, 0x10C);
f32 v88 = At<f32>(frame, 0x1A0);
f32 v89 = At<f32>((void*)m4, 0x84);
f32 v90 = At<f32>((void*)m4, 0x88);
f32 t117 = v87 * l1;
f32 v91 = At<f32>((void*)m4, 0x8C);
f32 v92 = At<f32>((void*)m4, 0x90);
f32 v93 = At<f32>(frame, 0x190);
f32 v94 = At<f32>(frame, 0x194);
f32 t118 = v88 - v92;
f32 v95 = At<f32>(frame, 0x1AC);
f32 v96 = At<f32>((void*)m4, 0x7C);
f32 v97 = At<f32>((void*)m4, 0x80);
f32 v98 = At<f32>(frame, 0x19C);
f32 v99 = At<f32>((void*)m4, 0x74);
f32 v100 = At<f32>((void*)m4, 0x78);
f32 t119 = v93 - v97;
f32 t120 = v94 - v92;
f32 t121 = v95 - v92;
f32 t122 = v98 - v97;
f32 t123 = v89 * t118;
f32 t124 = v90 * t118;
f32 t125 = v91 * t118;
f32 v101 = At<f32>(frame, 0x1A8);
f32 v102 = At<f32>(frame, 0x1A4);
f32 t126 = t120 * v89;
f32 t127 = __builtin_elementwise_fma(v99, t119, t126);
f32 t128 = t120 * v90;
f32 t129 = __builtin_elementwise_fma(v100, t119, t128);
f32 t130 = t120 * v91;
f32 t131 = __builtin_elementwise_fma(v96, t119, t130);
f32 t132 = v89 * t121;
f32 t133 = v90 * t121;
f32 t134 = v91 * t121;
f32 v103 = At<f32>(frame, 0x198);
f32 v104 = At<f32>((void*)m4, 0x9C);
f32 v105 = At<f32>((void*)m4, 0xA0);
f32 t135 = __builtin_elementwise_fma(v99, t122, t123);
f32 t136 = __builtin_elementwise_fma(v100, t122, t124);
f32 t137 = __builtin_elementwise_fma(v96, t122, t125);
f32 t138 = v102 - v105;
f32 t139 = v101 - v97;
f32 t140 = v103 - v105;
f32 t141 = __builtin_elementwise_fma(v104, t138, t137);
f32 t142 = __builtin_elementwise_fma(v99, t139, t132);
f32 t143 = __builtin_elementwise_fma(v100, t139, t133);
f32 t144 = __builtin_elementwise_fma(v96, t139, t134);
f32 v106 = At<f32>((void*)m4, 0x94);
f32 v107 = At<f32>((void*)m4, 0x98);
f32 v108 = At<f32>((void*)m4, 0x110);
f32 t145 = __builtin_elementwise_fma(v104, t140, t131);
f32 t146 = __builtin_elementwise_fma(v107, t138, t136);
f32 t147 = __builtin_elementwise_fma(v107, t140, t129);
f32 t148 = __builtin_elementwise_fma(v106, t138, t135);
f32 v109 = At<f32>(frame, 0x1B0);
f32 t149 = v108 * l1;
f32 t150 = __builtin_elementwise_fma(v106, t140, t127);
f32 v110 = At<f32>((void*)m4, 0x114);
f32 t151 = v105 + t141;
f32 t152 = v105 + t145;
f32 t153 = v109 - v105;
f32 t154 = v110 * l1;
At<f32>(frame, 0x178) = t151;
At<f32>(frame, 0x150) = t152;
f32 t155 = __builtin_elementwise_fma(v106, t153, t142);
f32 t156 = v97 - t117;
f32 t157 = __builtin_elementwise_fma(v107, t153, t143);
f32 t158 = v92 - t149;
f32 t159 = v92 + t149;
f32 t160 = __builtin_elementwise_fma(v104, t153, t144);
f32 t161 = v97 + t117;
At<f32>(frame, 0xE8) = t156;
At<f32>(frame, 0xEC) = t158;
f32 t162 = v105 - t154;
f32 t163 = v105 + t154;
At<f32>(frame, 0xF8) = t159;
At<f32>(frame, 0xFC) = t163;
f32 t164 = v97 + t150;
f32 t165 = v92 + t147;
At<f32>(frame, 0xF0) = t162;
At<f32>(frame, 0xF4) = t161;
At<f32>(frame, 0x148) = t164;
f32 t166 = v97 + t148;
f32 t167 = v97 + t155;
At<f32>(frame, 0x14C) = t165;
f32 t168 = v92 + t146;
f32 t169 = v92 + t157;
At<f32>(frame, 0x184) = t167;
f32 t170 = v105 + t160;
At<f32>(frame, 0x170) = t166;
At<f32>(frame, 0x174) = t168;
At<f32>(frame, 0x188) = t169;
At<f32>(frame, 0x18C) = t170;
m47 = (frame + 0xE8);
m48 = (frame + 0x148);
m49 = (frame + 0x170);
m50 = (frame + 0x184);
}
u64 r7 = Fn_fn_7100170AA0(m47, m48, m49, m50);
f32 m273;
u64 m276;
u64 m277;
if ((((u32)r7 >> 0) & 1) != 0) {
u64 v111 = At<u64>(frame, 0x1024);
u64 v112 = At<u64>(frame, 0x102C);
f32 v113 = At<f32>(a4, 0x8);
At<u64>(frame, 0x170) = v111;
At<u64>(frame, 0x178) = v112;
f32 v114 = At<f32>(frame, 0x170);
f32 v115 = At<f32>(frame, 0x174);
f32 v116 = At<f32>(a4, 0x0);
f32 v117 = At<f32>(a4, 0x4);
f32 t171 = v115 * v117;
f32 t172 = __builtin_elementwise_fma(v114, v116, t171);
f32 v118 = At<f32>(frame, 0x178);
f32 v119 = At<f32>(frame, 0x17C);
f32 t173 = __builtin_elementwise_fma(v118, v113, t172);
u64 m271;
if (!(t173 >= v119)) {
m271 = l2;
} else {
f32 v120 = At<f32>(frame, 0x1020);
f32 v121 = At<f32>(frame, 0x80);
u64 m262;
if (!(v120 < v121)) {
m262 = l2;
} else {
f32 m51;
if (!(v120 > 0.0f)) {
m51 = 0.0f;
} else {
u64 v122 = At<u64>(frame, 0xB0);
u64 v123 = At<u64>(frame, 0xB8);
f64 v124 = At<f64>(frame, 0x90);
v4f t174 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v120, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 0);
v4f t175 = vcombine_f32(vget_low_f32(vmaxq_f32(t174, vreinterpretq_f32_f64(vsetq_lane_f64(v124, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t176 = vcombine_f32(vrsqrte_f32(vget_low_f32(t175)), vdup_n_f32(0));
v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t176)), vdup_n_f32(0));
v4f t178 = vcombine_f32(vrsqrts_f32(vget_low_f32(t175), vget_low_f32(t177)), vdup_n_f32(0));
v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t178)), vdup_n_f32(0));
v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
v4f t181 = vcombine_f32(vrsqrts_f32(vget_low_f32(t175), vget_low_f32(t180)), vdup_n_f32(0));
v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t181)), vdup_n_f32(0));
f32 t183 = v120 * vgetq_lane_f32(t182, 0);
m51 = t183;
}
f32 v125 = At<f32>(frame, 0x1718);
f32 v126 = At<f32>(frame, 0x171C);
f32 t184 = v115 * v126;
f32 t185 = __builtin_elementwise_fma(v114, v125, t184);
f32 v127 = At<f32>(frame, 0x1720);
f32 t186 = __builtin_elementwise_fma(v118, v127, t185);
f32 v128 = At<f32>(frame, 0xA0);
f32 t187 = t186 - v119;
f32 t188 = __builtin_fabsf(t187 - m51);
u64 m253;
if (t188 < v128) {
goto tail1;
}
{
u32 v129 = At<u32>((void*)m4, 0x134);
if (!(v129 != 0x1u)) {
goto tail1;
}
m253 = l2;
goto tail2;
}
tail1:;
{
f32 v130 = At<f32>(frame, 0xA0);
f32 m58;
f32 m62;
f32 m59;
f32 m63;
f32 m57;
if (t188 < v130) {
Floats3f r8 = Fn_ProjectOnPlane((frame + 0x170), (frame + 0x1718));  // cold
f32 v131 = At<f32>(frame, 0x1718);  // cold
f32 v132 = At<f32>(frame, 0x171C);  // cold
m58 = v131;  // cold
m62 = r8.f0;  // cold
m59 = v132;  // cold
m63 = r8.f1;  // cold
m57 = r8.f2;  // cold
} else {
At<u32>(frame, 0xE8) = 0x0;
At<u32>(frame, 0x148) = 0x0;
Fn_7100170DD0((frame + 0x1718), (frame + 0x190), (frame + 0x19C), (frame + 0x1A8), (frame + 0xE8), (frame + 0x148));
f32 v133 = At<f32>(frame, 0x190);
f32 v134 = At<f32>(frame, 0x19C);
f32 t189 = v134 - v133;
f32 v135 = At<f32>(frame, 0x198);
f32 v136 = At<f32>(frame, 0x1A4);
f32 v137 = At<f32>(frame, 0x194);
f32 v138 = At<f32>(frame, 0x1A0);
f32 t190 = v136 - v135;
f32 t191 = v138 - v137;
f32 v139 = At<f32>(frame, 0x148);
f32 t192 = t189 * v139;
f32 v140 = At<f32>(frame, 0x1A8);
f32 v141 = At<f32>(frame, 0x1AC);
f32 v142 = At<f32>(frame, 0x1B0);
f32 t193 = t190 * v139;
f32 t194 = v140 - v133;
f32 t195 = v141 - v137;
f32 t196 = v142 - v135;
f32 t197 = t191 * v139;
f32 t198 = v133 + t192;
f32 t199 = v135 + t193;
f32 v143 = At<f32>(frame, 0xE8);
f32 t200 = v137 + t197;
f32 t201 = t194 * v143;
f32 t202 = t195 * v143;
f32 t203 = t196 * v143;
f32 t204 = t198 + t201;
f32 t205 = t200 + t202;
f32 t206 = t199 + t203;
m58 = v125;
m62 = t204;
m59 = v126;
m63 = t205;
m57 = t206;
}
f32 t207 = __builtin_fabsf(m58 - m62);
f32 v144 = At<f32>(frame, 0x70);
f32 m127;
u64 m242;
if (!(t207 < v144)) {
f32 v168 = At<f32>(frame, 0x1720);
m127 = v168;
goto tail3;
}
{
f32 t208 = __builtin_fabsf(m59 - m63);
f32 v145 = At<f32>(frame, 0x1720);
if (!(t208 < v144)) {
m127 = v145;
goto tail3;
}
f32 t209 = __builtin_fabsf(v145 - m57);
u32 m66;
if (!(t209 < v144)) {
m127 = v145;
goto tail3;
} else {
u32 v146 = At<u32>(frame, 0x1CC);
m66 = v146;
goto tail5;
}
tail5:;
{
u64 v147 = At<u64>(frame, 0x190);
u64 v148 = At<u64>(frame, 0x50);
At<u64>(frame, 0x148) = v147;
u32 v149 = At<u32>(frame, 0x198);
At<u32>(frame, 0x150) = v149;
u64 v150 = At<u64>(frame, 0x19C);
At<u64>((void*)v148, 0x0) = v150;
u32 v151 = At<u32>(frame, 0x1A4);
At<u32>((void*)v148, 0x8) = v151;
u64 v152 = At<u64>(frame, 0x1A8);
u64 v153 = At<u64>(frame, 0x40);
u64 v154 = At<u64>(frame, 0x48);
At<u64>((void*)v154, 0x0) = v152;
u32 v155 = At<u32>(frame, 0x1B0);
At<u32>((void*)v154, 0x8) = v155;
u64 v156 = At<u64>(frame, 0x1034);
u64 v157 = At<u64>(frame, 0x103C);
At<u64>(frame, 0x128) = v156;
At<u64>(frame, 0x130) = v157;
u32 v158 = At<u32>(frame, 0x1044);
At<u32>(frame, 0x138) = v158;
Fn_memcpy(v153, (u64)(u64)(frame + 0x148), 0x24);
u64 v159 = At<u64>(frame, 0x170);
u64 v160 = At<u64>(frame, 0x178);
At<f32>(frame, 0x11C) = m62;
At<f32>(frame, 0x120) = m63;
At<f32>(frame, 0x124) = m57;
At<f32>(frame, 0x13C) = m51;
At<f32>(frame, 0x140) = t187;
At<u64>(frame, 0xE8) = v159;
At<u64>(frame, 0xF0) = v160;
At<u32>(frame, 0x144) = 0x3F800000;
if ((s32)m66 > (s32)0x1Fu) {
u64 v161 = At<u64>(frame, 0xC0);  // cold
u32 t210 = (u32)(m66 - 0x1u);  // cold
u64 t211 = (u64)(v161 + (u64)(u64)(u32)t210 * (u64)(u64)(u32)0x60u);  // cold
f32 v162 = At<f32>((void*)t211, 0x54);  // cold
if (!(!(m51 < v162))) {  // cold
At<u32>(frame, 0x1CC) = t210;  // cold
Fn_71001723D0((frame + 0x1CC), (frame + 0xE8));  // cold
}
} else {
u64 v163 = At<u64>(frame, 0xC0);
u64 m80;
if ((s32)m66 < (s32)0x1u) {
m80 = v163;
goto tail7;
}
{
u64 v164 = At<u64>(frame, 0xC0);
u64 t212 = (u64)(s32)m66;
u64 t213 = (u64)&((u16*)(t212))[t212];
u64 t214 = (u64)(t213 << 5);
u64 t215 = (u64)(((unsigned __int128)(u64)t214 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
u64 t216 = (u64)(t215 >> 6);
u64 m76;
u64 l4 = v164;
u64 l5 = t216;
u64 l6 = 0xAAAAAAAAAAAAAAAB;
for (;;) {
u64 t217 = (u64)(l5 >> 1);
u64 t218 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
u64 t219 = (u64)(l5 + t218);
u64 t220 = (u64)(l4 + t217 * 0x60ull);
f32 v165 = At<f32>((void*)t220, 0x54);
u64 t221 = (u64)(t220 + 0x60ull);
u64 t222 = (u64)((v165 < m51) ? t219 : t217);
u64 t223 = (u64)((v165 < m51) ? t221 : l4);
if ((s64)t222 > (s64)0x0ull) {
u64 nl4 = t223;
u64 nl5 = t222;
u64 nl6 = t217;
l4 = nl4;
l5 = nl5;
l6 = nl6;
continue;
} else {
m76 = t223;
break;
}
}
if (!(v164 > m76)) {
m80 = m76;
goto tail7;
}
goto tail8;
}
tail7:;
{
u64 v166 = At<u64>(frame, 0xC0);
u64 t224 = (u64)(v166 + (u64)(s64)(s32)m66 * (u64)(s64)(s32)0x60u);
if (!(t224 < m80)) {
if (!((u8*)t224 == (u8*)m80)) {
u64 l7 = t224;
for (;;) {
Fn_memcpy(l7, (u64)((u64)l7 - 0x60), 0x60);
if ((u64)((u64)l7 - 0x60) != m80) {
l7 = (u64)((u64)l7 - 0x60);
continue;
} else {
break;
}
}
}
Fn_memcpy(m80, (u64)(u64)(frame + 0xE8), 0x60);
u32 v167 = At<u32>(frame, 0x1CC);
u32 t225 = (u32)(v167 + 0x1u);
At<u32>(frame, 0x1CC) = t225;
}
}
tail8:;
}
}
m242 = 0x7F800000;
goto tail9;
}
tail3:;
{
f32 t226 = m62 - m58;
f32 t227 = m63 - m59;
u32 t228 = __builtin_bit_cast(u32, t226);
f32 t229 = m57 - m127;
v4f m141;
f32 m142;
f32 m140;
if ((u32)((u32)l2 & (u32)~t228) == 0) {
m141 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m142 = 0.0f;
m140 = 0.0f;
} else {
u32 t230 = __builtin_bit_cast(u32, t227);
v4f m137;
f32 m138;
f32 m136;
if ((u32)((u32)l2 & (u32)~t230) == 0) {
m137 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m138 = 0.0f;
m136 = 0.0f;
} else {
u32 t231 = __builtin_bit_cast(u32, t229);
u32 t232 = (u32)(t231 & 0x7F800000u);
v4f m133;
f32 m134;
f32 m132;
if (t232 == (u32)l2) {
m133 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m134 = 0.0f;
m132 = 0.0f;
} else {
f32 t233 = t227 * t227;
f32 t234 = __builtin_elementwise_fma(t226, t226, t233);
f32 v169 = At<f32>(G_71013BE960, 0);
f32 t235 = __builtin_elementwise_fma(t229, t229, t234);
v4f m130;
f32 m131;
f32 m129;
if (!(t235 >= v169)) {
m130 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m131 = 0.0f;
m129 = 0.0f;
} else {
f64 t236 = __builtin_bit_cast(f64, (u64)t231);
v4f t237 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t227, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t226, vdupq_n_f32(0), 0), 1);
v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
v4f t239 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t236, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t237), 1));
v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t236, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t236, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t241 = vcombine_f32(vget_low_f32(vaddq_f32(t240, t238)), vdup_n_f32(0));
v4f t242 = vcombine_f32(vpadd_f32(vget_low_f32(t241), vget_low_f32(t241)), vdup_n_f32(0));
v4f t243 = vcombine_f32(vrsqrte_f32(vget_low_f32(t242)), vdup_n_f32(0));
v4f t244 = vcombine_f32(vmul_f32(vget_low_f32(t243), vget_low_f32(t243)), vdup_n_f32(0));
v4f t245 = vcombine_f32(vrsqrts_f32(vget_low_f32(t242), vget_low_f32(t244)), vdup_n_f32(0));
v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t243), vget_low_f32(t245)), vdup_n_f32(0));
v4f t247 = vcombine_f32(vmul_f32(vget_low_f32(t246), vget_low_f32(t246)), vdup_n_f32(0));
v4f t248 = vcombine_f32(vrsqrts_f32(vget_low_f32(t242), vget_low_f32(t247)), vdup_n_f32(0));
v4f t249 = vcombine_f32(vmul_f32(vget_low_f32(t246), vget_low_f32(t248)), vdup_n_f32(0));
v4f t250 = vmulxq_laneq_f32(t239, t249, 0);
f32 t251 = vgetq_lane_f32(t250, 2);
f32 t252 = vgetq_lane_f32(t250, 1);
m130 = t250;
m131 = t251;
m129 = t252;
}
m133 = m130;
m134 = m131;
m132 = m129;
}
m137 = m133;
m138 = m134;
m136 = m132;
}
m141 = m137;
m142 = m138;
m140 = m136;
}
f32 t253 = t226 * t226;
f32 t254 = __builtin_elementwise_fma(t227, t227, t253);
f32 t255 = __builtin_elementwise_fma(t229, t229, t254);
f32 m144;
if (!(t255 > 0.0f)) {
m144 = 0.0f;
} else {
u64 v170 = At<u64>(frame, 0xB0);
u64 v171 = At<u64>(frame, 0xB8);
f64 v172 = At<f64>(frame, 0x90);
v4f t256 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t255, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v170), vcreate_u64(v171))), 0);
v4f t257 = vcombine_f32(vget_low_f32(vmaxq_f32(t256, vreinterpretq_f32_f64(vsetq_lane_f64(v172, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t258 = vcombine_f32(vrsqrte_f32(vget_low_f32(t257)), vdup_n_f32(0));
v4f t259 = vcombine_f32(vmul_f32(vget_low_f32(t258), vget_low_f32(t258)), vdup_n_f32(0));
v4f t260 = vcombine_f32(vrsqrts_f32(vget_low_f32(t257), vget_low_f32(t259)), vdup_n_f32(0));
v4f t261 = vcombine_f32(vmul_f32(vget_low_f32(t258), vget_low_f32(t260)), vdup_n_f32(0));
v4f t262 = vcombine_f32(vmul_f32(vget_low_f32(t261), vget_low_f32(t261)), vdup_n_f32(0));
v4f t263 = vcombine_f32(vrsqrts_f32(vget_low_f32(t257), vget_low_f32(t262)), vdup_n_f32(0));
v4f t264 = vcombine_f32(vmul_f32(vget_low_f32(t261), vget_low_f32(t263)), vdup_n_f32(0));
f32 t265 = t255 * vgetq_lane_f32(t264, 0);
m144 = t265;
}
u32 v173 = At<u32>(frame, 0x1CC);
u64 m234;
if (v173 == 0) {
goto tail10;
}
{
u64 t266 = (u64)(s32)v173;
u64 v174 = At<u64>(frame, 0x60);
u64 t267 = (u64)(t266 + (t266 << 1));
u64 t268 = (u64)(t267 << 5);
u64 l8 = t268;
u64 l9 = v174;
for (;;) {
f32 v175 = At<f32>((void*)l9, -0x8);
f32 v176 = At<f32>((void*)l9, -0x4);
f32 v177 = At<f32>((void*)l9, 0x0);
f32 v178 = At<f32>((void*)l9, 0x4);
f32 t269 = v178 - v175;
f32 v179 = At<f32>((void*)l9, 0x8);
f32 v180 = At<f32>((void*)l9, 0xC);
f32 v181 = At<f32>((void*)l9, 0x18);
f32 t270 = v181 - v177;
f32 t271 = v180 - v177;
f32 t272 = v179 - v176;
f32 v182 = At<f32>((void*)l9, 0x10);
f32 v183 = At<f32>((void*)l9, 0x14);
f32 t273 = -(t270 * vgetq_lane_f32(m141, 0));
f32 t274 = v183 - v176;
f32 t275 = v182 - v175;
f32 t276 = -(t274 * m142);
f32 t277 = __builtin_elementwise_fma(m140, t270, t276);
f32 t278 = __builtin_elementwise_fma(m142, t275, t273);
f32 t279 = -(t275 * m140);
f32 t280 = __builtin_elementwise_fma(vgetq_lane_f32(m141, 0), t274, t279);
f32 t281 = t272 * t278;
f32 t282 = __builtin_elementwise_fma(t269, t277, t281);
f32 t283 = __builtin_elementwise_fma(t271, t280, t282);
if ((t283 > -1.1920928955078125e-06f) ? t283 < 1.1920928955078125e-06f : 0) {
goto tail11;
} else {
f32 t284 = m58 - v175;
f32 t285 = m59 - v176;
f32 t286 = m127 - v177;
f32 t287 = 1.0f / t283;
f32 t288 = t285 * t278;
f32 t289 = __builtin_elementwise_fma(t284, t277, t288);
f32 t290 = __builtin_elementwise_fma(t286, t280, t289);
f32 t291 = t290 * t287;
if ((!(t291 < 0.0f)) ? t291 > 1.0f : 1) {
goto tail11;
} else {
f32 t292 = -(t272 * t286);
f32 t293 = __builtin_elementwise_fma(t285, t271, t292);
f32 t294 = -(t271 * t284);
f32 t295 = __builtin_elementwise_fma(t286, t269, t294);
f32 t296 = -(t269 * t285);
f32 t297 = __builtin_elementwise_fma(t284, t272, t296);
f32 t298 = m140 * t295;
f32 t299 = __builtin_elementwise_fma(t293, vgetq_lane_f32(m141, 0), t298);
f32 t300 = __builtin_elementwise_fma(t297, m142, t299);
f32 t301 = t300 * t287;
f32 t302 = t291 + t301;
if ((!(t301 < 0.0f)) ? !(t302 > 1.0f) : 0) {
f32 t303 = t274 * t295;
f32 t304 = __builtin_elementwise_fma(t293, t275, t303);
f32 t305 = __builtin_elementwise_fma(t297, t270, t304);
f32 t306 = t305 * t287;
if ((!(t306 < 0.0f)) ? !(t306 > m144) : 0) {
break;
} else {
goto tail11;
}
} else {
goto tail11;
}
}
}
tail11:;
{
u64 t307 = (u64)(l8 - 0x60ull);
if (l8 != 0x60ull) {
u64 nl8 = t307;
u64 nl9 = (u64)((u64)l9 + 0x60);
l8 = nl8;
l9 = nl9;
continue;
} else {
goto tail10;
}
}
}
m234 = l2;
goto tail15;
}
tail10:;
{
u64 v184 = At<u64>(frame, 0x190);
u64 v185 = At<u64>(frame, 0x50);
At<u64>(frame, 0x148) = v184;
u32 v186 = At<u32>(frame, 0x198);
At<u32>(frame, 0x150) = v186;
u64 v187 = At<u64>(frame, 0x19C);
At<u64>((void*)v185, 0x0) = v187;
u32 v188 = At<u32>(frame, 0x1A4);
At<u32>((void*)v185, 0x8) = v188;
u64 v189 = At<u64>(frame, 0x1A8);
u64 v190 = At<u64>(frame, 0x40);
u64 v191 = At<u64>(frame, 0x48);
At<u64>((void*)v191, 0x0) = v189;
u32 v192 = At<u32>(frame, 0x1B0);
At<u32>((void*)v191, 0x8) = v192;
u64 v193 = At<u64>(frame, 0x1034);
u64 v194 = At<u64>(frame, 0x103C);
At<u64>(frame, 0x128) = v193;
At<u64>(frame, 0x130) = v194;
u32 v195 = At<u32>(frame, 0x1044);
At<u32>(frame, 0x138) = v195;
Fn_memcpy(v190, (u64)(u64)(frame + 0x148), 0x24);
u64 v196 = At<u64>(frame, 0x170);
u64 v197 = At<u64>(frame, 0x178);
At<f32>(frame, 0x11C) = m62;
At<f32>(frame, 0x120) = m63;
At<f32>(frame, 0x124) = m57;
At<f32>(frame, 0x13C) = m51;
At<f32>(frame, 0x140) = t187;
At<u64>(frame, 0xE8) = v196;
At<u64>(frame, 0xF0) = v197;
At<u32>(frame, 0x144) = 0x3F800000;
if ((s32)v173 > (s32)0x1Fu) {
u64 v198 = At<u64>(frame, 0xC0);  // cold
u32 t308 = (u32)(v173 - 0x1u);  // cold
u64 t309 = (u64)(v198 + (u64)(u64)(u32)t308 * (u64)(u64)(u32)0x60u);  // cold
f32 v199 = At<f32>((void*)t309, 0x54);  // cold
if (!(!(m51 < v199))) {  // cold
At<u32>(frame, 0x1CC) = t308;  // cold
Fn_71001723D0((frame + 0x1CC), (frame + 0xE8));  // cold
}
} else {
u64 v200 = At<u64>(frame, 0xC0);
u64 m188;
if ((s32)v173 < (s32)0x1u) {
m188 = v200;
goto tail16;
}
{
u64 v201 = At<u64>(frame, 0xC0);
u64 t310 = (u64)(s32)v173;
u64 t311 = (u64)(t310 + (t310 << 1));
u64 t312 = (u64)(t311 << 5);
u64 t313 = (u64)(((unsigned __int128)(u64)t312 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
u64 t314 = (u64)(t313 >> 6);
u64 m184;
u64 l10 = v201;
u64 l11 = t314;
u64 l12 = 0xAAAAAAAAAAAAAAAB;
for (;;) {
u64 t315 = (u64)(l11 >> 1);
u64 t316 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
u64 t317 = (u64)(l11 + t316);
u64 t318 = (u64)(l10 + t315 * 0x60ull);
f32 v202 = At<f32>((void*)t318, 0x54);
u64 t319 = (u64)(t318 + 0x60ull);
u64 t320 = (u64)((v202 < m51) ? t317 : t315);
u64 t321 = (u64)((v202 < m51) ? t319 : l10);
if ((s64)t320 > (s64)0x0ull) {
u64 nl10 = t321;
u64 nl11 = t320;
u64 nl12 = t315;
l10 = nl10;
l11 = nl11;
l12 = nl12;
continue;
} else {
m184 = t321;
break;
}
}
if (!(v201 > m184)) {
m188 = m184;
goto tail16;
}
goto tail17;
}
tail16:;
{
u64 v203 = At<u64>(frame, 0xC0);
u64 t322 = (u64)(v203 + (u64)(s64)(s32)v173 * (u64)(s64)(s32)0x60u);
if (!(t322 < m188)) {
if (!((u8*)t322 == (u8*)m188)) {
u64 l13 = t322;
for (;;) {
Fn_memcpy(l13, (u64)((u64)l13 - 0x60), 0x60);
if ((u64)((u64)l13 - 0x60) != m188) {
l13 = (u64)((u64)l13 - 0x60);
continue;
} else {
break;
}
}
}
Fn_memcpy(m188, (u64)(u64)(frame + 0xE8), 0x60);
u32 v204 = At<u32>(frame, 0x1CC);
u32 t323 = (u32)(v204 + 0x1u);
At<u32>(frame, 0x1CC) = t323;
}
}
tail17:;
}
m234 = 0x7F800000;
}
tail15:;
m242 = m234;
}
tail9:;
m253 = m242;
}
tail2:;
m262 = m253;
}
m271 = m262;
}
m273 = 0.5f;
m276 = m271;
m277 = (u64)(u64)(frame + 0x1CC);
} else {
m273 = l1;
m276 = l2;
m277 = l3;
}
m279 = m273;
m280 = m276;
m281 = m277;
}
u64 v205 = At<u64>(frame, 0xD0);
u64 r18 = Fn_71001707E8((frame + 0xDD0), v205);
if ((((u32)r18 >> 0) & 1) != 0) {
f32 nl1 = m279;
u64 nl2 = m280;
u64 nl3 = m281;
l1 = nl1;
l2 = nl2;
l3 = nl3;
continue;
} else {
m284 = r18;
break;
}
}
m290 = m284;
}
u32 v206 = At<u32>(frame, 0x1CC);
u64 m356;
u64 m353;
u64 m354;
if ((s32)v206 < (s32)0x2u) {
u64 v207 = At<u64>(frame, 0xC0);
m356 = (u64)v206;
m353 = m290;
m354 = v207;
} else {
u64 v208 = At<u64>(frame, 0xC0);
u64 t324 = (u64)((u64)v206 + ((u64)v206 << 1));
f32 v209 = At<f32>(frame, 0x1718);
f32 v210 = At<f32>(frame, 0x171C);
f32 v211 = At<f32>(frame, 0x1720);
u64 t325 = (u64)(v208 + (t324 << 5));
u64 t326 = (u64)(t324 << 5);
u64 t327 = (u64)(t326 - 0x60ull);
At<void*>(frame, 0xD0) = (frame + 0x1D0);
f32 v212 = At<f32>(G_71013BEEAC, 0);
f32 v213 = At<f32>(G_71013BEE0C, 0);
f64 v214 = At<f64>(G_71013BF2E0, 0);
f32 v215 = At<f32>(G_71013BE960, 0);
u64 m349;
u64 m346;
u64 m347;
u64 l14 = m290;
u64 l15 = v208;
u64 l16 = (u64)(u64)(frame + 0x1CC);
u64 l17 = (u64)v206;
u64 l18 = t327;
u64 l19 = t325;
for (;;) {
u64 m343;
u64 m345;
u64 m342;
u64 m344;
if (l15 == (u64)((u64)l19 - 0x60)) {
m343 = l15;
m345 = l17;
m342 = l14;
m344 = l16;
} else {
f32 v216 = At<f32>((void*)l19, -0x6C);
u64 m337;
u64 m339;
u64 m336;
u64 m338;
u64 l20 = l14;
u64 l21 = l15;
u64 l22 = 0x0;
for (;;) {
u64 t328 = (u64)(l16 + l22);
f32 v217 = At<f32>((void*)t328, 0x58);
f32 t329 = __builtin_fabsf(v216 - v217);
u64 m334;
u64 m335;
if (t329 < v212) {
m334 = l20;
m335 = l21;
goto tail18;
} else {
f32 v218 = At<f32>((void*)l19, -0x8C);
f32 t330 = __builtin_fabsf(v209 - v218);
if (!(t330 < v213)) {
goto tail19;
} else {
f32 v219 = At<f32>((void*)l19, -0x88);
f32 t331 = __builtin_fabsf(v210 - v219);
if (!(t331 < v213)) {
goto tail19;
} else {
f32 v220 = At<f32>((void*)l19, -0x84);
f32 t332 = __builtin_fabsf(v211 - v220);
if (t332 < v213) {
m334 = l20;
m335 = l21;
goto tail18;
} else {
goto tail19;
}
}
}
tail19:;
{
u64 v221 = At<u64>(frame, 0x1718);
At<u64>(frame, 0xE8) = v221;
u32 v222 = At<u32>(frame, 0x1720);
f32 v223 = At<f32>(frame, 0xE8);
f32 v224 = At<f32>(frame, 0xEC);
At<u32>(frame, 0xF0) = v222;
u32 v225 = At<u32>((void*)l19, -0x84);
At<u32>(frame, 0xFC) = v225;
u64 v226 = At<u64>((void*)l19, -0x8C);
At<u64>(frame, 0xF4) = v226;
f32 v227 = At<f32>(frame, 0xF0);
f32 v228 = At<f32>(frame, 0xF4);
f32 t333 = v228 - v223;
f32 v229 = At<f32>(frame, 0xF8);
f32 v230 = At<f32>(frame, 0xFC);
u32 t334 = __builtin_bit_cast(u32, t333);
f32 t335 = v229 - v224;
f32 t336 = v230 - v227;
At<f32>(frame, 0x100) = t333;
At<f32>(frame, 0x104) = t335;
At<f32>(frame, 0x108) = t336;
f32 m307;
v4f m309;
f32 m308;
f32 m310;
if ((u32)(0x7F800000u & (u32)~t334) == 0) {
goto tail23;  // cold
}
{
u32 t337 = __builtin_bit_cast(u32, t335);
if ((u32)(0x7F800000u & (u32)~t337) == 0) {
goto tail23;  // cold
}
u32 t338 = __builtin_bit_cast(u32, t336);
u32 t339 = (u32)(t338 & 0x7F800000u);
if (t339 == 0x7F800000u) {
goto tail23;  // cold
}
f32 t340 = t335 * t335;
f32 t341 = __builtin_elementwise_fma(t333, t333, t340);
f32 t342 = __builtin_elementwise_fma(t336, t336, t341);
f32 m301;
v4f m303;
f32 m302;
f32 m304;
if (!(t342 >= v215)) {
m301 = t335;
m303 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m302 = 0.0f;
m304 = 0.0f;
} else {
f64 v231 = At<f64>(frame, 0x100);
v4f t343 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v231, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v231, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t344 = __builtin_bit_cast(f64, (u64)t338);
f32 t345 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v231, vdupq_n_f64(0), 0)), 1);
v4f t346 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t344, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v231, vdupq_n_f64(0), 0))), 1));
v4f t347 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t344, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t344, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t348 = vcombine_f32(vget_low_f32(vaddq_f32(t347, t343)), vdup_n_f32(0));
v4f t349 = vcombine_f32(vpadd_f32(vget_low_f32(t348), vget_low_f32(t348)), vdup_n_f32(0));
v4f t350 = vcombine_f32(vrsqrte_f32(vget_low_f32(t349)), vdup_n_f32(0));
v4f t351 = vcombine_f32(vmul_f32(vget_low_f32(t350), vget_low_f32(t350)), vdup_n_f32(0));
v4f t352 = vcombine_f32(vrsqrts_f32(vget_low_f32(t349), vget_low_f32(t351)), vdup_n_f32(0));
v4f t353 = vcombine_f32(vmul_f32(vget_low_f32(t350), vget_low_f32(t352)), vdup_n_f32(0));
v4f t354 = vcombine_f32(vmul_f32(vget_low_f32(t353), vget_low_f32(t353)), vdup_n_f32(0));
v4f t355 = vcombine_f32(vrsqrts_f32(vget_low_f32(t349), vget_low_f32(t354)), vdup_n_f32(0));
v4f t356 = vcombine_f32(vmul_f32(vget_low_f32(t353), vget_low_f32(t355)), vdup_n_f32(0));
v4f t357 = vmulxq_laneq_f32(t346, t356, 0);
f32 t358 = vgetq_lane_f32(t357, 2);
f32 t359 = vgetq_lane_f32(t357, 1);
m301 = t345;
m303 = t357;
m302 = t359;
m304 = t358;
}
m307 = m301;
m309 = m303;
m308 = m302;
m310 = m304;
goto tail25;
}
tail23:;
{
m307 = t335;
m309 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m308 = 0.0f;
m310 = 0.0f;
}
tail25:;
f32 t360 = t333 * t333;
f32 t361 = __builtin_elementwise_fma(m307, m307, t360);
At<f32>(frame, 0x10C) = vgetq_lane_f32(m309, 0);
At<f32>(frame, 0x110) = m308;
f32 t362 = __builtin_elementwise_fma(t336, t336, t361);
At<f32>(frame, 0x114) = m310;
f32 m313;
if (!(t362 > 0.0f)) {
m313 = 0.0f;
} else {
u64 v232 = At<u64>(frame, 0xB0);
u64 v233 = At<u64>(frame, 0xB8);
v4f t363 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t362, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v232), vcreate_u64(v233))), 0);
v4f t364 = vcombine_f32(vget_low_f32(vmaxq_f32(t363, vreinterpretq_f32_f64(vsetq_lane_f64(v214, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t365 = vcombine_f32(vrsqrte_f32(vget_low_f32(t364)), vdup_n_f32(0));
v4f t366 = vcombine_f32(vmul_f32(vget_low_f32(t365), vget_low_f32(t365)), vdup_n_f32(0));
v4f t367 = vcombine_f32(vrsqrts_f32(vget_low_f32(t364), vget_low_f32(t366)), vdup_n_f32(0));
v4f t368 = vcombine_f32(vmul_f32(vget_low_f32(t365), vget_low_f32(t367)), vdup_n_f32(0));
v4f t369 = vcombine_f32(vmul_f32(vget_low_f32(t368), vget_low_f32(t368)), vdup_n_f32(0));
v4f t370 = vcombine_f32(vrsqrts_f32(vget_low_f32(t364), vget_low_f32(t369)), vdup_n_f32(0));
v4f t371 = vcombine_f32(vmul_f32(vget_low_f32(t368), vget_low_f32(t370)), vdup_n_f32(0));
f32 t372 = t362 * vgetq_lane_f32(t371, 0);
m313 = t372;
}
u64 t373 = (u64)(t328 + 0x14ull);
u64 t374 = (u64)(t328 + 0x20ull);
At<f32>(frame, 0x118) = m313;
u64 t375 = (u64)(t328 + 0x2Cull);
u64 r19 = Fn_Get171A20((frame + 0xE8), t373, t374, t375);
u64 v234 = At<u64>(frame, 0xC0);
if ((u32)r19 == 0x2u) {
u64 t376 = (u64)((u64)((u64)l19 - 0x60) - v234);
u64 t377 = (u64)(((__int128)(s64)t376 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
u64 t378 = (u64)((s64)t377 >> 4);
u64 t379 = (u64)(t378 + (t377 >> 63));
u64 t380 = (u64)(v234 + (u64)(s64)(s32)(u32)l17 * (u64)(s64)(s32)0x60u);
u64 m330;
u64 m327;
u64 m325;
if ((u8*)t380 == (u8*)l19) {
m330 = t379;
m327 = v234;
m325 = r19;
} else {
u64 v235 = At<u64>(frame, 0xD0);
u64 t381 = (u64)(v235 + t379 * 0x60ull);
u64 m322;
u64 m320;
u64 l23 = 0x0;
u64 l24 = t379;
for (;;) {
u64 t382 = (u64)(l19 + l23);
u64 t383 = (u64)(t381 + l23);
u64 r20 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t383, t382, 0x60);
u64 v236 = At<u64>(frame, 0xC0);
u64 v237 = (u64)(s32)At<u32>(frame, 0x1CC);
u64 t384 = (u64)(l19 + (u64)((u64)l23 + 0x60));
u64 t385 = (u64)(v236 + (u64)(s64)(s32)(u32)v237 * (u64)(s64)(s32)0x60u);
if ((u8*)t384 != (u8*)t385) {
u64 nl23 = (u64)((u64)l23 + 0x60);
u64 nl24 = (u64)((u64)l24 + 0x1);
l23 = nl23;
l24 = nl24;
continue;
} else {
m322 = v236;
m320 = r20;
break;
}
}
m330 = (u64)((u64)l24 + 0x1);
m327 = m322;
m325 = m320;
}
At<u32>(frame, 0x1CC) = (u32)m330;
m337 = m327;
m339 = (u64)(u32)m330;
m336 = m325;
m338 = (u64)(u64)(frame + 0x1CC);
break;
} else {
m334 = r19;
m335 = v234;
goto tail18;
}
}
}
tail18:;
{
if (l18 != (u64)((u64)l22 + 0x60)) {
u64 nl20 = m334;
u64 nl21 = m335;
u64 nl22 = (u64)((u64)l22 + 0x60);
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
m337 = m335;
m339 = l17;
m336 = m334;
m338 = l16;
break;
}
}
}
m343 = m337;
m345 = m339;
m342 = m336;
m344 = m338;
}
if ((u64)((u64)l19 - 0x60) == m343) {
m349 = m345;
m346 = m342;
m347 = m343;
break;
} else {
if ((s32)(u32)m345 > (s32)0x1u) {
u64 nl14 = m342;
u64 nl15 = m343;
u64 nl16 = m344;
u64 nl17 = m345;
u64 nl18 = (u64)((u64)l18 - 0x60);
u64 nl19 = (u64)((u64)l19 - 0x60);
l14 = nl14;
l15 = nl15;
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
continue;
} else {
m349 = m345;
m346 = m342;
m347 = m343;
break;
}
}
}
m356 = m349;
m353 = m346;
m354 = m347;
}
u32 v238 = (u32)At<u8>((void*)m4, 0x17C);
u64 m375;
u64 m379;
f32 m372;
v4f m415;
f32 m416;
u64 m374;
u64 m418;
u32 m421;
u32 m420;
if (v238 == 0) {
u64 v239 = At<u64>(frame, 0x20);  // cold
m375 = m354;  // cold
m379 = v239;  // cold
m372 = 1.0f;  // cold
m374 = m353;  // cold
goto tail27;  // cold
}
{
u64 v240 = At<u64>(frame, 0x0);
u64 v241 = At<u64>(frame, 0x20);
u32 v242 = (u32)At<u8>((void*)v240, 0xC);
if (v242 == 0) {
m375 = m354;
m379 = v241;
m372 = 1.0f;
m374 = m353;
goto tail27;
}
if ((u32)m356 == 0) {
goto tail29;  // cold
} else {
f32 v243 = At<f32>((void*)v240, 0x8);
u64 t386 = (u64)(s32)(u32)m356;
f32 v244 = At<f32>((void*)v240, 0x0);
f32 v245 = At<f32>((void*)v240, 0x4);
u64 t387 = (u64)(t386 + (t386 << 1));
u64 t388 = (u64)(t387 << 5);
f32 v246 = At<f32>(G_71013BEF18, 0);
f32 m364;
u64 m368;
f32 l25 = 3.4028234663852886e+38f;
u64 l26 = m353;
u64 l27 = t388;
u8* contact = frame + 0x22C;
for (;;) {
Floats3f r21 = Fn_Init171B40(v240, contact - 0x4C, contact - 0x40, contact - 0x34);
u64 xj21_0 = JUNK_X(0);
f32 t389 = r21.f0 - v244;
f32 t390 = r21.f1 - v245;
f32 t391 = r21.f2 - v243;
f32 t392 = t390 * t390;
f32 t393 = __builtin_elementwise_fma(t389, t389, t392);
f32 t394 = __builtin_elementwise_fma(t391, t391, t393);
f32 t395 = v246 - t394;
f32 t396 = (t395 >= 0.0f) ? v246 : t394;
f32 t397 = l25 - t396;
u64 v247 = At<u64>(frame, 0xB0);
u64 v248 = At<u64>(frame, 0xB8);
f32 t398 = (t397 >= 0.0f) ? t396 : l25;
u64 t399 = (u64)(l27 - 0x60ull);
v4f t400 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t396, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v247), vcreate_u64(v248))), 0);
v4f t401 = vcombine_f32(vrecpe_f32(vget_low_f32(t400)), vdup_n_f32(0));
At<f32>(contact, 0) = vgetq_lane_f32(t401, 0);
contact += 0x60;
if (l27 != 0x60ull) {
f32 nl25 = t398;
u64 nl26 = xj21_0;
u64 nl27 = t399;
l25 = nl25;
l26 = nl26;
l27 = nl27;
continue;
} else {
m364 = t398;
m368 = xj21_0;
break;
}
}
u64 v249 = At<u64>(frame, 0xC0);
m375 = v249;
m379 = v241;
m372 = m364;
m374 = m368;
goto tail27;
}
tail29:;
{
}
m415 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m416 = 0.0f;
m418 = m353;
m421 = 0x1;
m420 = 0xFFFFFFFF;
goto tail31;
}
tail27:;
{
v4f m407;
f32 m408;
u64 m409;
u32 m412;
u32 m411;
if ((u32)m356 == 0) {
m407 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
m408 = 0.0f;  // cold
m409 = m374;  // cold
m412 = 0x1;  // cold
m411 = 0xFFFFFFFF;  // cold
} else {
u64 v250 = At<u64>((void*)m375, 0x0);
At<u64>((void*)m4, 0xBC) = v250;
u32 v251 = At<u32>((void*)m375, 0x8);
u64 v252 = At<u64>(frame, 0x210);
At<u32>((void*)m4, 0xC4) = v251;
u64 v253 = At<u64>(frame, 0x218);
f32 v254 = At<f32>(frame, 0x228);
At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, v254);
At<u64>(frame, 0x38) = 0x0;
At<u64>((void*)m379, 0x0) = v252;
At<u64>((void*)m379, 0x8) = v253;
u32 v255 = At<u32>(frame, 0x220);
u32 v256 = At<u32>(frame, 0x20C);
At<u32>((void*)m379, 0x10) = v255;
u64 v257 = At<u64>(frame, 0x204);
At<u32>((void*)m4, 0xF8) = v256;
At<u64>((void*)m4, 0xF0) = v257;
u32 v258 = (u32)At<u8>((void*)m4, 0xFC);
if (!(v258 != 0)) {
At<u8>((void*)m4, 0xFC) = 0x1;
}
u32 v259 = (u32)At<u8>((void*)m4, 0xEC);
u64 r22 = ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)((u64)m4 + 0xC8), (u64)(u64)(frame + 0x1E0), 0x24);
if (!(v259 != 0)) {
At<u8>((void*)m4, 0xEC) = 0x1;
}
f32 v260 = At<f32>(frame, 0x1700);
f32 v261 = At<f32>(frame, 0x1704);
f32 v262 = At<f32>(frame, 0x1708);
f32 v263 = At<f32>(frame, 0x170C);
u64 t403 = (u64)((u64)(s64)(s32)(u32)m356 * (u64)(s64)(s32)0x60u);
u64 v264 = At<u64>(frame, 0xB0);
u64 v265 = At<u64>(frame, 0xB8);
f32 v266 = At<f32>((void*)m4, 0x10C);
f32 v267 = At<f32>((void*)m4, 0x114);
f32 t404 = v263 - v260;
f32 v268 = At<f32>((void*)m4, 0xC4);
f32 t405 = v266 * v267;
f32 v269 = At<f32>(frame, 0x1710);
f32 v270 = At<f32>(frame, 0x1714);
f32 t406 = v269 - v261;
f32 t407 = v270 - v262;
f32 v271 = At<f32>((void*)m4, 0x14C);
f32 v272 = At<f32>((void*)m4, 0xBC);
f32 v273 = At<f32>((void*)m4, 0xC0);
f32 v274 = At<f32>((void*)m4, 0x150);
u64 v275 = At<u64>(frame, 0x10);
u64 v276 = At<u64>(frame, 0x18);
f32 t408 = t406 * t406;
f32 t409 = __builtin_elementwise_fma(t404, t404, t408);
u32 v277 = At<u32>(frame, 0x1048);
u32 v278 = (u32)At<u8>((void*)m4, 0x17E);
u32 v279 = (u32)At<u8>((void*)m4, 0x17A);
u32 v280 = (u32)At<u8>((void*)m4, 0x17F);
u64 v281 = At<u64>(frame, 0x8);
f32 t410 = __builtin_elementwise_fma(t407, t407, t409);
f32 t411 = t410 * 0.25f;
v4f t412 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t411, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v264), vcreate_u64(v265))), 0);
v4f m399;
f32 m400;
v4f l28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
f32 l29 = 0.0f;
u64 l30 = t403;
u64 l31 = (u64)(u64)(frame + 0x1FC);
for (;;) {
v4f m394;
f32 m395;
if (v278 == 0) {
goto tail32;
}
{
f32 v282 = At<f32>((void*)l31, -0x2C);
f32 v283 = At<f32>((void*)l31, -0x28);
f32 t413 = v273 * v283;
f32 v284 = At<f32>((void*)l31, -0x24);
f32 t414 = __builtin_elementwise_fma(v272, v282, t413);
f32 t415 = __builtin_elementwise_fma(v268, v284, t414);
if (!(t415 < v271)) {
goto tail32;
}
m394 = l28;
m395 = l29;
goto tail33;
}
tail32:;
{
f32 v285 = At<f32>((void*)l31, -0x1C);
f32 v286 = At<f32>((void*)l31, -0x18);
f32 v287 = At<f32>((void*)l31, -0x4);
f32 v288 = At<f32>((void*)l31, -0x14);
f32 v289 = At<f32>((void*)l31, -0x10);
f32 t416 = v289 - v285;
f32 v290 = At<f32>((void*)l31, -0xC);
f32 v291 = At<f32>((void*)l31, -0x8);
f32 t417 = v289 - v287;
f32 v292 = At<f32>((void*)l31, 0x0);
f32 v293 = At<f32>((void*)l31, 0x4);
f32 t418 = v290 - v286;
f32 t419 = v291 - v288;
f32 t420 = v291 - v293;
f32 t421 = v290 - v292;
f32 t422 = -(t417 * t418);
f32 t423 = -(t421 * t419);
f32 t424 = __builtin_elementwise_fma(t418, t420, t423);
f32 t425 = -(t420 * t416);
f32 t426 = __builtin_elementwise_fma(t419, t417, t425);
f32 t427 = __builtin_elementwise_fma(t416, t421, t422);
f32 t428 = t424 * t424;
f32 t429 = __builtin_elementwise_fma(t426, t426, t428);
f32 t430 = __builtin_elementwise_fma(t427, t427, t429);
f32 m381;
if (!(t430 > 0.0f)) {
m381 = 0.0f;  // cold
} else {
f64 v294 = At<f64>(G_71013BF2E0, 0);
v4f t431 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t430, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v264), vcreate_u64(v265))), 0);
v4f t432 = vcombine_f32(vget_low_f32(vmaxq_f32(t431, vreinterpretq_f32_f64(vsetq_lane_f64(v294, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t433 = vcombine_f32(vrsqrte_f32(vget_low_f32(t432)), vdup_n_f32(0));
v4f t434 = vcombine_f32(vmul_f32(vget_low_f32(t433), vget_low_f32(t433)), vdup_n_f32(0));
v4f t435 = vcombine_f32(vrsqrts_f32(vget_low_f32(t432), vget_low_f32(t434)), vdup_n_f32(0));
v4f t436 = vcombine_f32(vmul_f32(vget_low_f32(t433), vget_low_f32(t435)), vdup_n_f32(0));
v4f t437 = vcombine_f32(vmul_f32(vget_low_f32(t436), vget_low_f32(t436)), vdup_n_f32(0));
v4f t438 = vcombine_f32(vrsqrts_f32(vget_low_f32(t432), vget_low_f32(t437)), vdup_n_f32(0));
v4f t439 = vcombine_f32(vmul_f32(vget_low_f32(t436), vget_low_f32(t438)), vdup_n_f32(0));
f32 t440 = t430 * vgetq_lane_f32(t439, 0);
m381 = t440;
}
f32 m388;
if (v279 == 0) {
f32 m385;
if (!(t411 > 0.0f)) {
m385 = 0.0f;  // cold
} else {
f64 v295 = At<f64>(G_71013BF2E0, 0);
v4f t441 = vcombine_f32(vget_low_f32(vmaxq_f32(t412, vreinterpretq_f32_f64(vsetq_lane_f64(v295, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t442 = vcombine_f32(vrsqrte_f32(vget_low_f32(t441)), vdup_n_f32(0));
v4f t443 = vcombine_f32(vmul_f32(vget_low_f32(t442), vget_low_f32(t442)), vdup_n_f32(0));
v4f t444 = vcombine_f32(vrsqrts_f32(vget_low_f32(t441), vget_low_f32(t443)), vdup_n_f32(0));
v4f t445 = vcombine_f32(vmul_f32(vget_low_f32(t442), vget_low_f32(t444)), vdup_n_f32(0));
v4f t446 = vcombine_f32(vmul_f32(vget_low_f32(t445), vget_low_f32(t445)), vdup_n_f32(0));
v4f t447 = vcombine_f32(vrsqrts_f32(vget_low_f32(t441), vget_low_f32(t446)), vdup_n_f32(0));
v4f t448 = vcombine_f32(vmul_f32(vget_low_f32(t445), vget_low_f32(t447)), vdup_n_f32(0));
f32 t449 = t411 * vgetq_lane_f32(t448, 0);
m385 = t449;
}
f32 t450 = m385 + m385;
f32 t451 = t450 * t450;
m388 = t451;
} else {
m388 = t405;
}
f32 t452 = m381 * 0.5f;
f32 t453 = m388 * 0.5f;
f32 v296 = At<f32>((void*)l31, 0x28);
f32 v297 = At<f32>((void*)l31, -0x24);
f32 t454 = t453 - t452;
f32 v298 = At<f32>((void*)l31, 0x30);
f32 t455 = (t454 >= 0.0f) ? t452 : t453;
f32 t456 = __builtin_elementwise_fma(-(v296), __builtin_bit_cast(f32, (u32)v275), 1.0f);
f32 t457 = m372 * v298;
f32 t458 = v274 - t455;
f32 t459 = t457 * t456;
f32 v299 = At<f32>((void*)l31, -0x2C);
f32 v300 = At<f32>((void*)l31, -0x28);
f32 t460 = ((!(t458 >= 0.0f)) ? v280 == 0x0u : 1) ? t455 : v274;
f32 t461 = t459 * t460;
f32 t462 = vgetq_lane_f32(l28, 1);
f32 t463 = v299 * t461;
f32 t464 = v300 * t461;
f32 t465 = v297 * t461;
f32 t466 = vgetq_lane_f32(l28, 0) + t463;
f32 t467 = t462 + t464;
f32 t468 = l29 + t465;
f32 v301 = At<f32>((void*)m4, 0x104);
v4f t469 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t467, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t466, vdupq_n_f32(0), 0), 1);
if (!(!(v300 < v301))) {
u64 v302 = At<u64>((void*)l31, -0x2C);
u32 v303 = At<u32>((void*)l31, -0x24);
At<u64>((void*)v281, 0x0) = v302;
At<u32>((void*)v281, 0x8) = v303;
}
m394 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(t469), 0), vdupq_n_f64(0), 0));
m395 = t468;
}
tail33:;
u64 t470 = (u64)(l30 - 0x60ull);
if (l30 != 0x60ull) {
v4f nl28 = m394;
f32 nl29 = m395;
u64 nl30 = t470;
u64 nl31 = (u64)((u64)l31 + 0x60);
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
} else {
m399 = m394;
m400 = m395;
break;
}
}
f32 t471 = 0.0f * vgetq_lane_f32(m399, 0);
f32 t472 = __builtin_fabsf(t471 - vgetq_lane_f32(m399, 0));
f32 v304 = At<f32>(G_71013BEE0C, 0);
if (!(t472 < v304)) {
goto tail34;
}
{
v4f t473 = vcombine_f32(vget_low_f32(vsubq_f32(m399, m399)), vdup_n_f32(0));
f32 t474 = vgetq_lane_f32(t473, 1);
f32 t475 = __builtin_fabsf(t474);
if (!(t475 < v304)) {
goto tail34;
}
f32 t476 = m400 * 0.0f;
f32 t477 = __builtin_fabsf(t476 - m400);
if (!(t477 < v304)) {
goto tail34;
}
u32 v305 = At<u32>((void*)m4, 0x144);
At<u32>((void*)m4, 0x148) = v305;
goto tail35;
}
tail34:;
{
}
tail35:;
m407 = m399;
m408 = m400;
m409 = r22;
m412 = 0x0;
m411 = v277;
}
m415 = m407;
m416 = m408;
m418 = m409;
m421 = m412;
m420 = m411;
}
tail31:;
u64 v306 = At<u64>(frame, 0x14D8);
u64 v307 = (u64)(s32)At<u32>(frame, 0x14D0);
u64 m449;
f32 m447;
v4f m446;
u64 m448;
if ((u32)v307 != 0) {
u64 t478 = (u64)(v307 + (v307 << 3));  // cold
u64 t479 = (u64)(t478 << 3);  // cold
f32 m442;  // cold
v4f m441;  // cold
u64 m443;  // cold
v4f l32 = m415;  // cold
f32 l33 = m416;  // cold
u64 l34 = m418;  // cold
u64 l35 = (u64)((u64)v306 + 0x40);  // cold
u64 l36 = t479;  // cold
for (;;) {  // cold
u64 v308 = At<u64>((void*)l35, 0x0);  // cold
f32 m430;  // cold
v4f m429;  // cold
u64 m431;  // cold
if (v308 != 0) {  // cold
u64 v309 = At<u64>(G_710182C348, 0);  // cold
u64 t480 = (u64)(v308 - v309);  // cold
u64 v310 = At<u64>(G_710182C348, 0x10);  // cold
u64 t481 = (u64)(t480 >> 17);  // cold
u64 t482 = (u64)(t481 & 0x7FFFFFFFFFF8ull);  // cold
u64 t483 = (u64)((u8*)v310) + t482;  // cold
u64 v311 = At<u64>((void*)t483, 0x0);  // cold
u64 v312 = At<u64>(G_710182C348, 0x20);  // cold
u64 t484 = (u64)((v311 == 0x0ull) ? v312 : v311);  // cold
f32 m426;  // cold
v4f m425;  // cold
u64 m427;  // cold
if (t484 == 0) {  // cold
m426 = l33;  // cold
m425 = l32;  // cold
m427 = t484;  // cold
} else {
u64 v313 = At<u64>((void*)t484, 0x0);  // cold
u64 v314 = At<u64>((void*)v313, 0x30);  // cold
At<u64>(frame, 0xC0) = (u64)__builtin_bit_cast(u32, l33);  // cold
At<u64>(frame, 0xC8) = 0x0;  // cold
At<u64>(frame, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(l32), 0);  // cold
At<u64>(frame, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(l32), 1);  // cold
u64 r23 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v314)(t484, v308, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
u64 v315 = At<u64>(frame, 0xC0);  // cold
u64 v316 = At<u64>(frame, 0xC8);  // cold
u64 v317 = At<u64>(frame, 0xD0);  // cold
u64 v318 = At<u64>(frame, 0xD8);  // cold
m426 = __builtin_bit_cast(f32, (u32)v315);  // cold
m425 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v317), vcreate_u64(v318)));  // cold
m427 = r23;  // cold
}
m430 = m426;  // cold
m429 = m425;  // cold
m431 = m427;  // cold
} else {
m430 = l33;  // cold
m429 = l32;  // cold
m431 = l34;  // cold
}
u64 v319 = At<u64>((void*)l35, -0x10);  // cold
v4f m437;  // cold
f32 m438;  // cold
u64 m439;  // cold
if (v319 != 0) {  // cold
u64 v320 = At<u64>(G_710182C348, 0);  // cold
u64 t485 = (u64)(v319 - v320);  // cold
u64 v321 = At<u64>(G_710182C348, 0x10);  // cold
u64 t486 = (u64)(t485 >> 17);  // cold
u64 t487 = (u64)(t486 & 0x7FFFFFFFFFF8ull);  // cold
u64 t488 = (u64)((u8*)v321) + t487;  // cold
u64 v322 = At<u64>((void*)t488, 0x0);  // cold
u64 v323 = At<u64>(G_710182C348, 0x20);  // cold
u64 t489 = (u64)((v322 == 0x0ull) ? v323 : v322);  // cold
v4f m433;  // cold
f32 m434;  // cold
u64 m435;  // cold
if (t489 == 0) {  // cold
m433 = m429;  // cold
m434 = m430;  // cold
m435 = t489;  // cold
} else {
u64 v324 = At<u64>((void*)t489, 0x0);  // cold
u64 v325 = At<u64>((void*)v324, 0x30);  // cold
At<u64>(frame, 0xC0) = (u64)__builtin_bit_cast(u32, m430);  // cold
At<u64>(frame, 0xC8) = 0x0;  // cold
At<u64>(frame, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(m429), 0);  // cold
At<u64>(frame, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(m429), 1);  // cold
u64 r24 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v325)(t489, v319, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
u64 v326 = At<u64>(frame, 0xC0);  // cold
u64 v327 = At<u64>(frame, 0xC8);  // cold
u64 v328 = At<u64>(frame, 0xD0);  // cold
u64 v329 = At<u64>(frame, 0xD8);  // cold
m433 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v328), vcreate_u64(v329)));  // cold
m434 = __builtin_bit_cast(f32, (u32)v326);  // cold
m435 = r24;  // cold
}
m437 = m433;  // cold
m438 = m434;  // cold
m439 = m435;  // cold
} else {
m437 = m429;  // cold
m438 = m430;  // cold
m439 = m431;  // cold
}
u64 t490 = (u64)(l36 - 0x48ull);  // cold
if (l36 == 0x48ull) {  // cold
m442 = m438;  // cold
m441 = m437;  // cold
m443 = m439;  // cold
break;
} else {
v4f nl32 = m437;  // cold
f32 nl33 = m438;  // cold
u64 nl34 = m439;  // cold
u64 nl35 = (u64)((u64)l35 + 0x48);  // cold
u64 nl36 = t490;  // cold
l32 = nl32;  // cold
l33 = nl33;  // cold
l34 = nl34;  // cold
l35 = nl35;  // cold
l36 = nl36;  // cold
continue;
}
}
u64 v330 = At<u64>(frame, 0x14D8);  // cold
m449 = v330;  // cold
m447 = m442;  // cold
m446 = m441;  // cold
m448 = m443;  // cold
} else {
m449 = v306;
m447 = m416;
m446 = m415;
m448 = m418;
}
f32 m458;
v4f m457;
u64 m460;
u64 m459;
if (m449 != 0) {
u64 v331 = At<u64>(G_710182C348, 0x10);  // cold
u64 v332 = At<u64>(G_710182C348, 0);  // cold
u64 t491 = (u64)(m449 - v332);  // cold
u64 t492 = (u64)(t491 >> 17);  // cold
u64 t493 = (u64)(t492 & 0x7FFFFFFFFFF8ull);  // cold
u64 t494 = (u64)((u8*)v331) + t493;  // cold
u64 v333 = At<u64>((void*)t494, 0x0);  // cold
u64 v334 = At<u64>(G_710182C348, 0x20);  // cold
u64 t495 = (u64)((v333 == 0x0ull) ? v334 : v333);  // cold
f32 m454;  // cold
v4f m453;  // cold
u64 m456;  // cold
u64 m455;  // cold
if (t495 == 0) {  // cold
m454 = m447;  // cold
m453 = m446;  // cold
m456 = m449;  // cold
m455 = t495;  // cold
} else {
u64 v335 = At<u64>((void*)t495, 0x0);  // cold
u64 v336 = At<u64>((void*)v335, 0x30);  // cold
At<u64>(frame, 0xC0) = (u64)__builtin_bit_cast(u32, m447);  // cold
At<u64>(frame, 0xC8) = 0x0;  // cold
At<u64>(frame, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(m446), 0);  // cold
At<u64>(frame, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(m446), 1);  // cold
Pair2 p25 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v336)(t495, m449, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
u64 r25 = p25.x;  // cold
u64 y25 = p25.y;  // cold
u64 v337 = At<u64>(frame, 0xC0);  // cold
u64 v338 = At<u64>(frame, 0xC8);  // cold
u64 v339 = At<u64>(frame, 0xD0);  // cold
u64 v340 = At<u64>(frame, 0xD8);  // cold
m454 = __builtin_bit_cast(f32, (u32)v337);  // cold
m453 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v339), vcreate_u64(v340)));  // cold
m456 = y25;  // cold
m455 = r25;  // cold
}
m458 = m454;  // cold
m457 = m453;  // cold
m460 = m456;  // cold
m459 = m455;  // cold
} else {
m458 = m447;
m457 = m446;
m460 = m449;
m459 = m448;
}
u64 v341 = At<u64>(frame, 0x1008);
u32 m462;
u32 t497 = __atomic_sub_fetch((u32*)((u8*)v341 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m462 = t497;
v4f m463;
f32 m464;
u64 m465;
u64 m466;
if ((s32)m462 <= (s32)0x0u) {
u64 v342 = At<u64>(frame, 0x1008);  // cold
u64 v343 = At<u64>((void*)v342, 0x0);  // cold
u64 v344 = At<u64>((void*)v343, 0x8);  // cold
At<u64>(frame, 0xC0) = (u64)__builtin_bit_cast(u32, m458);  // cold
At<u64>(frame, 0xC8) = 0x0;  // cold
At<u64>(frame, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(m457), 0);  // cold
At<u64>(frame, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(m457), 1);  // cold
Pair2 p26 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v344)(v342, m460, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
u64 r26 = p26.x;  // cold
u64 y26 = p26.y;  // cold
u64 v345 = At<u64>(frame, 0xC0);  // cold
u64 v346 = At<u64>(frame, 0xC8);  // cold
u64 v347 = At<u64>(frame, 0xD0);  // cold
u64 v348 = At<u64>(frame, 0xD8);  // cold
m463 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v347), vcreate_u64(v348)));  // cold
m464 = __builtin_bit_cast(f32, (u32)v345);  // cold
m465 = r26;  // cold
m466 = y26;  // cold
} else {
m463 = m457;
m464 = m458;
m465 = m459;
m466 = m460;
}
if (!(((m421 >> 0) & 1) != 0)) {
m467 = m463;
m468 = m464;
m471 = m420;
m469 = m465;
m470 = m466;
goto tail0;
}
m588 = m465;
goto tail36;
}
tail0:;
{
u32 t500 = __builtin_bit_cast(u32, vgetq_lane_f32(m467, 0));
u64 m584;
if ((u32)(0x7F800000u & (u32)~t500) == 0) {
m584 = m469;
} else {
f32 t501 = vgetq_lane_f32(m467, 1);
u32 t502 = __builtin_bit_cast(u32, t501);
u64 m580;
if ((u32)(0x7F800000u & (u32)~t502) == 0) {
m580 = m469;
} else {
u32 t503 = __builtin_bit_cast(u32, m468);
u64 m575;
if ((u32)(0x7F800000u & (u32)~t503) == 0) {
m575 = m469;
} else {
f32 t504 = t501 * t501;
f32 t505 = __builtin_elementwise_fma(vgetq_lane_f32(m467, 0), vgetq_lane_f32(m467, 0), t504);
f32 v349 = At<f32>(G_71013BE960, 0);
f32 t506 = __builtin_elementwise_fma(m468, m468, t505);
u64 m570;
if (!(t506 >= v349)) {
m570 = m469;
} else {
u64 v350 = At<u64>(frame, 0x30);
u64 v351 = At<u64>(frame, 0x38);
v4f t507 = vcombine_f32(vmul_f32(vget_low_f32(m467), vget_low_f32(m467)), vdup_n_f32(0));
v4f t508 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m468, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t509 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t508), 0), vreinterpretq_u64_f32(m467), 1));
v4f t510 = vcombine_f32(vmul_f32(vget_low_f32(t508), vget_low_f32(t508)), vdup_n_f32(0));
v4f t511 = vcombine_f32(vget_low_f32(vaddq_f32(t510, t507)), vdup_n_f32(0));
v4f t512 = vcombine_f32(vpadd_f32(vget_low_f32(t511), vget_low_f32(t511)), vdup_n_f32(0));
v4f t513 = vcombine_f32(vrsqrte_f32(vget_low_f32(t512)), vdup_n_f32(0));
v4f t514 = vcombine_f32(vmul_f32(vget_low_f32(t513), vget_low_f32(t513)), vdup_n_f32(0));
v4f t515 = vcombine_f32(vrsqrts_f32(vget_low_f32(t512), vget_low_f32(t514)), vdup_n_f32(0));
v4f t516 = vcombine_f32(vmul_f32(vget_low_f32(t513), vget_low_f32(t515)), vdup_n_f32(0));
v4f t517 = vcombine_f32(vmul_f32(vget_low_f32(t516), vget_low_f32(t516)), vdup_n_f32(0));
v4f t518 = vcombine_f32(vrsqrts_f32(vget_low_f32(t512), vget_low_f32(t517)), vdup_n_f32(0));
v4f t519 = vcombine_f32(vmul_f32(vget_low_f32(t516), vget_low_f32(t518)), vdup_n_f32(0));
f32 v352 = At<f32>(frame, 0x1718);
f32 v353 = At<f32>(frame, 0x171C);
v4f t520 = vmulxq_laneq_f32(t509, t519, 0);
f32 t521 = __builtin_bit_cast(f32, (u32)v350) * vgetq_lane_f32(t520, 0);
At<f32>(&ret, 0x8) = vgetq_lane_f32(t520, 2);
u32 v354 = (u32)ret.mUnk10;
At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t520), 0);
f32 t522 = v352 - t521;
f32 t523 = __builtin_bit_cast(f32, (u32)v350) * vgetq_lane_f32(t520, 1);
f32 t524 = __builtin_bit_cast(f32, (u32)v350) * vgetq_lane_f32(t520, 2);
f32 t525 = v353 - t523;
f32 v355 = At<f32>(frame, 0x1720);
f32 t526 = v355 - t524;
f32 t527 = t525 * vgetq_lane_f32(t520, 1);
f32 t528 = __builtin_elementwise_fma(t522, vgetq_lane_f32(t520, 0), t527);
f32 t529 = __builtin_elementwise_fma(t526, vgetq_lane_f32(t520, 2), t528);
At<f32>(&ret, 0xC) = t529;
if (v354 == 0) {
ret.mUnk10 = 0x1;  // cold
}
u32 v356 = (u32)At<u8>((void*)m4, 0x17D);
At<u32>((void*)m4, 0x140) = m471;
u64 m565;
if (v356 == 0) {
m565 = m469;
} else {
u32 v357 = (u32)At<u8>((void*)m4, 0x38);
u64 m556;
if (v357 == 0) {
if (!((u64)((u64)m4 + 0x28) == (u64)(u64)(&ret))) {  // cold
u64 v358 = At<u64>(&ret, 0x0);  // cold
u64 v359 = At<u64>(&ret, 0x8);  // cold
At<u64>((void*)m4, 0x28) = v358;  // cold
At<u64>((void*)m4, 0x30) = v359;  // cold
At<u8>((void*)m4, 0x38) = 0x1;  // cold
}
goto tail37;  // cold
}
{
f32 v360 = At<f32>((void*)m4, 0x158);
f32 v361 = At<f32>((void*)m4, 0x28);
f32 t530 = 1.0f - v360;
f32 t531 = vgetq_lane_f32(t520, 0) * v360;
f32 t532 = vgetq_lane_f32(t520, 2);
f32 t533 = vgetq_lane_f32(t520, 1);
f32 t534 = __builtin_elementwise_fma(v361, t530, t531);
u32 t535 = __builtin_bit_cast(u32, t534);
f32 m493;
v4f m494;
f32 m492;
if ((u32)(0x7F800000u & (u32)~t535) == 0) {
goto tail38;  // cold
}
{
f32 v362 = At<f32>((void*)m4, 0x2C);
f32 t536 = t533 * v360;
f32 t537 = __builtin_elementwise_fma(v362, t530, t536);
u32 t538 = __builtin_bit_cast(u32, t537);
if ((u32)(0x7F800000u & (u32)~t538) == 0) {
goto tail38;  // cold
}
f32 v363 = At<f32>((void*)m4, 0x30);
f32 t539 = t532 * v360;
f32 t540 = __builtin_elementwise_fma(v363, t530, t539);
u32 t541 = __builtin_bit_cast(u32, t540);
if ((u32)(0x7F800000u & (u32)~t541) == 0) {
goto tail38;  // cold
}
f32 t542 = t537 * t537;
f32 t543 = __builtin_elementwise_fma(t534, t534, t542);
f32 t544 = __builtin_elementwise_fma(t540, t540, t543);
f32 m481;
v4f m482;
f32 m480;
if (!(t544 >= v349)) {
m481 = 0.0f;
m482 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m480 = 0.0f;
} else {
v4f t545 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t537, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t534, vdupq_n_f32(0), 0), 1);
f64 t546 = __builtin_bit_cast(f64, (u64)t541);
v4f t547 = vcombine_f32(vmul_f32(vget_low_f32(t545), vget_low_f32(t545)), vdup_n_f32(0));
v4f t548 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t546, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t545), 1));
v4f t549 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t546, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t546, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t550 = vcombine_f32(vget_low_f32(vaddq_f32(t549, t547)), vdup_n_f32(0));
v4f t551 = vcombine_f32(vpadd_f32(vget_low_f32(t550), vget_low_f32(t550)), vdup_n_f32(0));
v4f t552 = vcombine_f32(vrsqrte_f32(vget_low_f32(t551)), vdup_n_f32(0));
v4f t553 = vcombine_f32(vmul_f32(vget_low_f32(t552), vget_low_f32(t552)), vdup_n_f32(0));
v4f t554 = vcombine_f32(vrsqrts_f32(vget_low_f32(t551), vget_low_f32(t553)), vdup_n_f32(0));
v4f t555 = vcombine_f32(vmul_f32(vget_low_f32(t552), vget_low_f32(t554)), vdup_n_f32(0));
v4f t556 = vcombine_f32(vmul_f32(vget_low_f32(t555), vget_low_f32(t555)), vdup_n_f32(0));
v4f t557 = vcombine_f32(vrsqrts_f32(vget_low_f32(t551), vget_low_f32(t556)), vdup_n_f32(0));
v4f t558 = vcombine_f32(vmul_f32(vget_low_f32(t555), vget_low_f32(t557)), vdup_n_f32(0));
v4f t559 = vmulxq_laneq_f32(t548, t558, 0);
f32 t560 = vgetq_lane_f32(t559, 2);
f32 t561 = vgetq_lane_f32(t559, 1);
m481 = t561;
m482 = t559;
m480 = t560;
}
m493 = m481;
m494 = m482;
m492 = m480;
goto tail40;
}
tail38:;
{
m493 = 0.0f;
m494 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m492 = 0.0f;
}
tail40:;
u32 v364 = (u32)At<u8>((void*)m4, 0x180);
At<u8>((void*)m4, 0x181) = 0x0;
u64 m540;
if (v364 != 0) {
f32 v365 = At<f32>((void*)m4, 0x15C);  // cold
f32 v366 = At<f32>(G_71013BED30, 0);  // cold
if (v365 > v366) {  // cold
goto tail41;  // cold
} else {
f32 t562 = t533 * m493;  // cold
f32 t563 = __builtin_elementwise_fma(vgetq_lane_f32(t520, 0), vgetq_lane_f32(m494, 0), t562);  // cold
f32 t564 = __builtin_fabsf(v365);  // cold
f32 t565 = __builtin_elementwise_fma(t532, m492, t563);  // cold
f32 m502;  // cold
if (t564 <= v366) {  // cold
m502 = v365;  // cold
} else {
f32 v367 = At<f32>(G_71013BEE04, 0);  // cold
f32 v368 = At<f32>(G_71013BEC34, 0);  // cold
f32 t566 = v365 * v367;  // cold
f32 t567 = __builtin_bit_cast(f32, (u32)(t566 != t566 ? 0 : t566 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t566 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t566));  // cold
f32 t568 = (f32)__builtin_bit_cast(s32, t567);  // cold
f32 t569 = __builtin_elementwise_fma(t568, v368, v365);  // cold
f32 t570 = t569 + v368;  // cold
f32 v369 = At<f32>(G_71013BE478, 0);  // cold
f32 v370 = At<f32>(G_71013BEB2C, 0);  // cold
f32 t571 = t569 + v369;  // cold
f32 t572 = t569 + v370;  // cold
f32 t573 = v370 - t569;  // cold
f32 t574 = (t573 >= 0.0f) ? t571 : t569;  // cold
f32 t575 = (t572 >= 0.0f) ? t570 : t574;  // cold
m502 = t575;  // cold
}
f32 t576 = m502 * m502;  // cold
f32 t577 = t533 * t533;  // cold
f32 v371 = At<f32>(G_71013BE5A4, 0);  // cold
f32 t578 = __builtin_elementwise_fma(vgetq_lane_f32(t520, 0), vgetq_lane_f32(t520, 0), t577);  // cold
f32 v372 = At<f32>(G_71013BE69C, 0);  // cold
f32 t579 = __builtin_elementwise_fma(t532, t532, t578);  // cold
f32 t580 = m493 * m493;  // cold
f32 t581 = __builtin_elementwise_fma(vgetq_lane_f32(m494, 0), vgetq_lane_f32(m494, 0), t580);  // cold
f32 t582 = t576 * t576;  // cold
f32 t583 = __builtin_elementwise_fma(t576, v371, 1.0f);  // cold
f32 t584 = __builtin_elementwise_fma(m492, m492, t581);  // cold
f32 t585 = __builtin_elementwise_fma(t582, v372, t583);  // cold
f32 t586 = t576 * t582;  // cold
f32 v373 = At<f32>(G_71013BE6E4, 0);  // cold
f32 t587 = __builtin_elementwise_fma(t586, v373, t585);  // cold
f32 t588 = t576 * t586;  // cold
f32 v374 = At<f32>(G_71013BEF78, 0);  // cold
f32 t589 = -(t565 * t565);  // cold
f32 t590 = __builtin_elementwise_fma(t588, v374, t587);  // cold
f32 t591 = t565 * t565;  // cold
f32 t592 = (t565 >= 0.0f) ? t591 : t589;  // cold
f32 t593 = t590 * t590;  // cold
f32 t594 = -(t590 * t590);  // cold
f32 t595 = (t590 >= 0.0f) ? t593 : t594;  // cold
f32 t596 = t579 * t595;  // cold
f32 t597 = t584 * t596;  // cold
u32 t598 = (u32)((!(t592 > t597)) ? 1 : 0);  // cold
At<u8>((void*)m4, 0x181) = (u8)t598;  // cold
if (t592 > t597) {  // cold
goto tail41;  // cold
} else {
if (!((u64)((u64)m4 + 0x28) == (u64)(u64)(&ret))) {  // cold
u64 v375 = At<u64>(&ret, 0x8);  // cold
u64 v376 = At<u64>(&ret, 0x0);  // cold
At<u64>((void*)m4, 0x28) = v376;  // cold
At<u64>((void*)m4, 0x30) = v375;  // cold
}
goto tail37;  // cold
}
}
} else {
goto tail41;
}
tail41:;
{
u32 v377 = At<u32>(G_7101826D70, 0);
At<u64>(frame, 0xD0) = (u64)__builtin_bit_cast(u32, m493);
At<u64>(frame, 0xD8) = 0x0;
At<u64>(frame, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(m494), 0);
At<u64>(frame, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(m494), 1);
f32 t599 = (v377 == 0x0u) ? 2.0f : 1.0f;
f32 v378 = At<f32>(G_71013BE564, 0);
f32 r27 = Fn_powf(m469, m470, v378, t599);
u64 xj27_0 = JUNK_X(0);
f32 t600 = 1.0f - r27;
f32 v379 = At<f32>((void*)m4, 0xB8);
u64 v380 = At<u64>(frame, 0xC0);
u64 v381 = At<u64>(frame, 0xC8);
f32 t601 = 1.0f - t600;
f32 t602 = t522 * t600;
f32 t603 = t525 * t600;
f32 t604 = t526 * t600;
f32 v382 = At<f32>((void*)m4, 0xB0);
f32 v383 = At<f32>((void*)m4, 0xB4);
u32 t605 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v380));
f32 t606 = __builtin_elementwise_fma(v382, t601, t602);
f32 t607 = __builtin_elementwise_fma(v383, t601, t603);
f32 t608 = __builtin_elementwise_fma(v379, t601, t604);
At<f32>((void*)m4, 0xB0) = t606;
At<f32>((void*)m4, 0xB4) = t607;
At<f32>((void*)m4, 0xB8) = t608;
f32 m524;
f32 m525;
f32 m526;
if ((u32)(0x7F800000u & (u32)~t605) == 0) {
goto tail44;  // cold
}
{
u64 v384 = At<u64>(frame, 0xD0);
u64 v385 = At<u64>(frame, 0xD8);
u32 t609 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v384));
if ((u32)(0x7F800000u & (u32)~t609) == 0) {
goto tail44;  // cold
}
u32 t610 = __builtin_bit_cast(u32, m492);
f32 m517;
f32 m518;
f32 m519;
if ((u32)(0x7F800000u & (u32)~t610) == 0) {
m517 = 0.0f;
m518 = 0.0f;
m519 = 0.0f;
} else {
f64 t611 = __builtin_bit_cast(f64, (u64)t610);
f32 t612 = __builtin_bit_cast(f32, (u32)v384) * __builtin_bit_cast(f32, (u32)v384);
f32 t613 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v380), __builtin_bit_cast(f32, (u32)v380), t612);
v4f t614 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v384), vcreate_u64(v385))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v380), vcreate_u64(v381))), 1);
f32 t615 = __builtin_elementwise_fma(m492, m492, t613);
v4f t616 = vcombine_f32(vmul_f32(vget_low_f32(t614), vget_low_f32(t614)), vdup_n_f32(0));
v4f t617 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t611, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t614), 1));
v4f t618 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t611, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t611, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t619 = vcombine_f32(vget_low_f32(vaddq_f32(t618, t616)), vdup_n_f32(0));
v4f t620 = vcombine_f32(vpadd_f32(vget_low_f32(t619), vget_low_f32(t619)), vdup_n_f32(0));
v4f t621 = vcombine_f32(vrsqrte_f32(vget_low_f32(t620)), vdup_n_f32(0));
v4f t622 = vcombine_f32(vmul_f32(vget_low_f32(t621), vget_low_f32(t621)), vdup_n_f32(0));
v4f t623 = vcombine_f32(vrsqrts_f32(vget_low_f32(t620), vget_low_f32(t622)), vdup_n_f32(0));
v4f t624 = vcombine_f32(vmul_f32(vget_low_f32(t621), vget_low_f32(t623)), vdup_n_f32(0));
v4f t625 = vcombine_f32(vmul_f32(vget_low_f32(t624), vget_low_f32(t624)), vdup_n_f32(0));
v4f t626 = vcombine_f32(vrsqrts_f32(vget_low_f32(t620), vget_low_f32(t625)), vdup_n_f32(0));
v4f t627 = vcombine_f32(vmul_f32(vget_low_f32(t624), vget_low_f32(t626)), vdup_n_f32(0));
v4f t628 = vmulxq_laneq_f32(t617, t627, 0);
f32 t629 = vgetq_lane_f32(t628, 2);
f32 t630 = (!(t615 >= v349)) ? 0.0f : vgetq_lane_f32(t628, 0);
f32 t631 = vgetq_lane_f32(t628, 1);
f32 t632 = (!(t615 >= v349)) ? 0.0f : t631;
f32 t633 = (!(t615 >= v349)) ? 0.0f : t629;
m517 = t632;
m518 = t630;
m519 = t633;
}
m524 = m517;
m525 = m518;
m526 = m519;
goto tail45;
}
tail44:;
{
m524 = 0.0f;
m525 = 0.0f;
m526 = 0.0f;
}
tail45:;
f32 t634 = t607 * m524;
f32 t635 = __builtin_elementwise_fma(t606, m525, t634);
At<f32>((void*)m4, 0x28) = m525;
At<f32>((void*)m4, 0x2C) = m524;
f32 t636 = __builtin_elementwise_fma(t608, m526, t635);
At<f32>((void*)m4, 0x30) = m526;
At<f32>((void*)m4, 0x34) = t636;
m540 = xj27_0;
}
m556 = m540;
goto tail46;
}
tail37:;
{
At<f32>((void*)m4, 0xB0) = t522;
At<f32>((void*)m4, 0xB4) = t525;
At<f32>((void*)m4, 0xB8) = t526;
m556 = m469;
}
tail46:;
m565 = m556;
}
m570 = m565;
}
m575 = m570;
}
m580 = m575;
}
m584 = m580;
}
m588 = m584;
}
tail36:;
m596 = m588;
}
return ret;
}
