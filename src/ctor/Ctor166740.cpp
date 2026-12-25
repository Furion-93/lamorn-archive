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

struct Floats4f {
f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017863E0[] __asm__("g_71017863E0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101823268[] __asm__("g_7101823268") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182E4F0[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
void Fn_710016C4E0(void*, u64) __asm__("Fn_710016C4E0");
void Fn_710016C910(void*, u64) __asm__("Fn_710016C910");
Floats4f Fn_7100D8BF40(void*, f32, f32, f32, f32, f32) __asm__("Fn_7100D8BF40");
Floats4f Fn_GetSizeRecip5FD7E0(u64, f32, f32, f32, f32) __asm__("_Z18GetSizeRecip5FD7E0PK10Size5FD7E0");
u64 Fn_Init16797C(void*, void*, u64) __asm__("_Z10Init16797CP9Obj16797CPhS1_");
u64 Fn_ReserveHeapSharedUnchecked(void*, u64) __asm__("_Z26ReserveHeapSharedUncheckedP12PolicyVectorI10TSharedPtrIvE25HeapUncheckedInlinePolicyEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(u64, void*, u32) __asm__("memcpy");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj166740 {
u32 mUnk00;  // 0x00
u32 mUnk04;  // 0x04
u8 mPad8[0x4];
f32 mUnk0C;  // 0x0C
f32 mUnk10;  // 0x10
f32 mUnk14;  // 0x14
u64 mUnk18;  // 0x18
u8 mPad20[0x4];
f32 mUnk24;  // 0x24
u32 mUnk28;  // 0x28
u8 mPad2C[0x4];
u64 mUnk30;  // 0x30
u64 mUnk38;  // 0x38
u64 mUnk40;  // 0x40
u64 mUnk48;  // 0x48
u32 mUnk50;  // 0x50
u8 mPad54[0x4];
u64 mUnk58;  // 0x58
u32 mUnk60;  // 0x60
u8 mPad64[0x4];
u64 mUnk68;  // 0x68
u32 mUnk70;  // 0x70
u8 mPad74[0x4];
u64 mUnk78;  // 0x78
u64 mUnk80;  // 0x80
u64 mUnk88;  // 0x88
u64 mUnk90;  // 0x90
u64 mUnk98;  // 0x98
u32 mUnkA0;  // 0xA0
u8 mPadA4[0x4];
u64 mUnkA8;  // 0xA8
u32 mUnkB0;  // 0xB0
u8 mPadB4[0x4];
u64 mUnkB8;  // 0xB8
u64 mUnkC0;  // 0xC0
u64 mUnkC8;  // 0xC8
u64 mUnkD0;  // 0xD0
u64 mUnkD8;  // 0xD8
};

struct Ret166740 {
u8 mPad0[0x18];
};

Ret166740 Fn_7100166740(Obj166740* self, u8* a1, u64 a2) __asm__("Fn_7100166740");

// 0x7100166740
Ret166740 Fn_7100166740(Obj166740* self, u8* a1, u64 a2) {
alignas(16) u8 frame[0x30];
Ret166740 ret;
At<void*>(frame, 0x8) = &ret;
u32 v0 = self->mUnk50;
u32 m7;
u32 m8;
u32 m6;
if ((s32)v0 < (s32)0x1u) {
m7 = 0x0;
m8 = 0x0;
m6 = 0x0;
} else {
u64 v1 = self->mUnk58;
u32 m4;
u32 m5;
u32 m3;
u64 l0 = 0x0;
u64 l1 = 0x0;
u64 l2 = 0x0;
u64 l3 = 0x0;
for (;;) {
u64 t0 = (u64)((u8*)v1) + (l3 << 3);
u64 v2 = At<u64>((void*)t0, 0x0);
u32 t1 = (u32)(0x1u << ((u32)l3 & 31));
u32 t2 = (u32)((u32)l1 | t1);
u32 t3 = (u32)(t1 | (u32)l2);
u32 v3 = (u32)At<u16>((void*)v2, 0x30);
u32 t4 = (u32)(v3 << 28);
u32 t5 = (u32)(t1 & (u32)((s32)t4 >> 31));
u32 t6 = (u32)(((u32)(v3 & 0x1u) == 0) ? (u32)l2 : t3);
u32 t7 = (u32)(t5 | (u32)l0);
if ((u64)v0 != (u64)((u64)l3 + 0x1)) {
u64 nl0 = (u64)t7;
u64 nl1 = (u64)t2;
u64 nl2 = (u64)t6;
u64 nl3 = (u64)((u64)l3 + 0x1);
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
continue;
} else {
m4 = t2;
m5 = t6;
m3 = t7;
break;
}
}
m7 = m4;
m8 = m5;
m6 = m3;
}
u64 r0 = Fn__ZnwmPKcPv(0x2A0, G_71013B3A56, 0x0);
At<u32>((void*)r0, 0x8) = 0x1;
At<void*>((void*)r0, 0x0) = G_71017863E0;
Fn_memset((u8*)r0 + 0x10, 0x0, 0x290);
u64 v4 = (u64)Got_7101822E08;
At<u64>((void*)r0, 0x48) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r0, 0x50) = 0x0;
At<u64>((void*)r0, 0x58) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_memset((u8*)r0 + 0x60, 0x0, 0x181);
u64 r3 = Fn_memset((u8*)r0 + 0x1E4, 0x0, 0x54);
At<u64>((void*)r0, 0x238) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r0, 0x240) = 0x0;
At<u64>((void*)r0, 0x248) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r0, 0x280) = 0x0;
At<u64>((void*)r0, 0x278) = 0x0;
At<u64>((void*)r0, 0x270) = 0x0;
At<u64>((void*)r0, 0x268) = 0x0;
At<u64>((void*)r0, 0x260) = 0x0;
At<u64>((void*)r0, 0x258) = 0x0;
At<u64>((void*)r0, 0x250) = 0x0;
At<u64>((void*)r0, 0x288) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r0, 0x290) = 0x0;
At<u64>((void*)r0, 0x298) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
f32 v5 = self->mUnk0C;
f32 v6 = self->mUnk10;
v4f t32 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f32 t33 = (f32)__builtin_bit_cast(u32, v6);
f32 t34 = (f32)__builtin_bit_cast(u32, v5);
v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t32, 0);
v4f t36 = vcombine_f32(vrecpe_f32(vget_low_f32(t35)), vdup_n_f32(0));
v4f t37 = vcombine_f32(vrecps_f32(vget_low_f32(t36), vget_low_f32(t35)), vdup_n_f32(0));
v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t37)), vdup_n_f32(0));
v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), t32, 0);
v4f t40 = vcombine_f32(vrecps_f32(vget_low_f32(t38), vget_low_f32(t35)), vdup_n_f32(0));
v4f t41 = vcombine_f32(vrecpe_f32(vget_low_f32(t39)), vdup_n_f32(0));
v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
v4f t43 = vcombine_f32(vrecps_f32(vget_low_f32(t41), vget_low_f32(t39)), vdup_n_f32(0));
v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
v4f t45 = vcombine_f32(vrecps_f32(vget_low_f32(t44), vget_low_f32(t39)), vdup_n_f32(0));
v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t45)), vdup_n_f32(0));
v4f t47 = vcombine_f32(vzip1_f32(vget_low_f32(t42), vget_low_f32(t46)), vdup_n_f32(0));
At<f64>((void*)r0, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t47), 0);
u32 v7 = self->mUnk00;
u32 v8 = self->mUnk04;
f32 t48 = (f32)(u32)v7;
At<f32>((void*)r0, 0x18) = t48;
f32 t49 = (f32)(u32)v8;
u32 t50 = (u32)(v8 * v7);
At<f32>((void*)r0, 0x1C) = t49;
At<u32>((void*)r0, 0x30) = v7;
At<u32>((void*)r0, 0x34) = t50;
f32 v9 = self->mUnk14;
v4f t51 = vsetq_lane_f32(v9, t32, 0);
u64 v10 = At<u64>(frame, 0x8);
At<void*>((void*)v10, 0x0) = (u8*)r0 + 0x10;
At<u64>((void*)v10, 0x8) = r0;
u64 v11 = self->mUnk18;
v4f t52 = vcombine_f32(vrecpe_f32(vget_low_f32(t51)), vdup_n_f32(0));
v4f t53 = vcombine_f32(vrecps_f32(vget_low_f32(t52), vget_low_f32(t51)), vdup_n_f32(0));
v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t53)), vdup_n_f32(0));
v4f t55 = vcombine_f32(vrecps_f32(vget_low_f32(t54), vget_low_f32(t51)), vdup_n_f32(0));
v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t55)), vdup_n_f32(0));
f32 v12 = self->mUnk24;
At<u64>((void*)r0, 0x24) = v11;
At<u32>((void*)r0, 0x38) = m7;
At<u32>((void*)r0, 0x1E4) = m7;
At<u32>((void*)r0, 0x1E8) = m8;
At<u32>((void*)r0, 0x1EC) = m6;
At<f32>((void*)r0, 0x20) = vgetq_lane_f32(t56, 0);
At<f32>((void*)r0, 0x2C) = v12;
u32 v13 = self->mUnk28;
At<u32>((void*)r0, 0x3C) = v13;
u32 v14 = self->mUnk28;
u64 m44;
if (v14 != 0) {
m44 = r3;
} else {
u64 v15 = At<u64>((void*)r0, 0x40);
u64 v16 = self->mUnk30;
u64 m35;
if ((u8*)v15 == (u8*)v16) {
m35 = r3;
} else {
u64 v17 = At<u64>((void*)r0, 0x48);
u32 m22;
u32 t58 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m22 = t58;
u64 m27;
if ((s32)m22 <= (s32)0x0u) {
u64 v18 = At<u64>((void*)r0, 0x48);
u64 v19 = At<u64>((void*)v18, 0x0);
u64 v20 = At<u64>((void*)v19, 0x8);
u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v20)(v18, vgetq_lane_f32(t56, 0), v12, vgetq_lane_f32(t51, 0), vgetq_lane_f32(t45, 0), vgetq_lane_f32(t39, 0));
m27 = r4;
} else {
m27 = r3;
}
u64 v21 = self->mUnk30;
At<u64>((void*)r0, 0x40) = v21;
u64 v22 = self->mUnk38;
At<u64>((void*)r0, 0x48) = v22;
__atomic_add_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m35 = m27;
}
m44 = m35;
}
u32 v23 = self->mUnk50;
u64 m70;
void* m69;
u64 m66;
if (v23 == 0) {
m70 = 0x0;
m69 = a1;
m66 = m44;
} else {
u64 t65 = (u64)(s32)v23;
u64 t66 = (u64)(t65 + (t65 << 2));
u64 t67 = (u64)(t66 << 4);
u64 r5 = Fn__ZnamPKcPv(t67, G_71013B3A56, 0x0);
u64 v24 = (u64)(s32)self->mUnk50;
void* m65;
if ((u32)v24 == 0) {
m65 = a1;
} else {
u64 v25 = self->mUnk58;
u64 t68 = (u64)(v24 << 3);
u64 l4 = t68;
u64 l5 = 0x0;
for (;;) {
u64 v26 = At<u64>(a1, 0x0);
u64 v27 = At<u64>(a1, 0x8);
u64 v28 = At<u64>(a1, 0x10);
u64 v29 = At<u64>(a1, 0x18);
u64 t69 = (u64)(l5 & 0xFFFFFFFFull);
u64 t70 = (u64)(r5 + (u64)(u64)(u32)(u32)t69 * (u64)(u64)(u32)0x50u);
u64 t71 = (u64)(l4 - 0x8ull);
u64 v30 = At<u64>(a1, 0x20);
u64 v31 = At<u64>(a1, 0x28);
u64 t72 = (u64)((u8*)v25) + (l5 << 3);
u64 v32 = At<u64>((void*)t72, 0x0);
f64 v33 = At<f64>((void*)v32, 0x5C);
u32 v34 = At<u32>((void*)v32, 0x64);
v4f t73 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t74 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t75 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
v4f t76 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
v4f t77 = vzip1q_f32(t75, t73);
v4f t78 = vzip2q_f32(t75, t73);
v4f t79 = vzip1q_f32(t76, t74);
v4f t80 = vzip2q_f32(t76, t74);
v4f t81 = vmulq_laneq_f32(t77, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)), 0);
v4f t82 = vfmaq_laneq_f32(t81, t78, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)), 1);
f64 t83 = __builtin_bit_cast(f64, (u64)v34);
f32 v35 = At<f32>((void*)v32, 0x70);
u64 v36 = At<u64>((void*)v32, 0x4C);
v4f t84 = vfmaq_laneq_f32(t82, t79, vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0)), 0);
f32 v37 = At<f32>((void*)v32, 0x68);
f32 v38 = At<f32>((void*)v32, 0x6C);
f32 t85 = v38 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 1);
f32 t86 = v38 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 1);
f32 t87 = v38 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 1);
f32 t88 = __builtin_elementwise_fma(v37, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0), t85);
f32 t89 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 2);
f32 t90 = __builtin_elementwise_fma(v37, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0), t87);
f32 t91 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 2);
f32 t92 = __builtin_elementwise_fma(v37, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 0), t86);
f32 t93 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 2);
f32 v39 = At<f32>((void*)v32, 0x54);
f32 t94 = __builtin_elementwise_fma(-(t89), v35, -(t88));
f32 t95 = __builtin_elementwise_fma(-(t91), v35, -(t90));
f32 v40 = At<f32>((void*)v32, 0xAC);
f32 v41 = At<f32>((void*)v32, 0xB0);
At<u64>((void*)t70, 0x0) = v36;
f32 t96 = __builtin_elementwise_fma(-(t93), v35, -(t92));
u64 t97 = (u64)(t70 + 0x18ull);
At<f32>((void*)t70, 0x8) = v39;
At<f32>((void*)t70, 0xC) = v40;
v4f t98 = vaddq_f32(t80, t84);
f32 v42 = At<f32>((void*)v32, 0x9C);
At<f64>((void*)t70, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t98), 0);
At<f32>((void*)t97, 0x0) = vgetq_lane_f32(t98, 2);
At<f32>((void*)t70, 0x1C) = v42;
f32 v43 = At<f32>((void*)v32, 0xA0);
At<f32>((void*)t70, 0x20) = t94;
At<f32>((void*)t70, 0x24) = t96;
At<f32>((void*)t70, 0x28) = t95;
At<f32>((void*)t70, 0x2C) = v43;
u64 v44 = At<u64>((void*)v32, 0x94);
At<f32>((void*)t70, 0x38) = v41;
At<u32>((void*)t70, 0x3C) = 0x0;
At<u64>((void*)t70, 0x30) = v44;
u64 v45 = At<u64>((void*)v32, 0x84);
u64 v46 = At<u64>((void*)v32, 0x8C);
At<u64>((void*)t70, 0x40) = v45;
At<u64>((void*)t70, 0x48) = v46;
if (l4 != 0x8ull) {
u64 nl4 = t71;
u64 nl5 = (u64)((u64)l5 + 0x1);
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
m65 = a1;
}
m70 = r5;
m69 = m65;
m66 = r5;
}
u64 v47 = At<u64>((void*)r0, 0x1F8);
At<u32>((void*)r0, 0x1F0) = 0x0;
u64 m74;
u64 m73;
if (v47 != 0) {
u64 v48 = At<u64>(G_710182C348, 0x10);
u64 v49 = At<u64>(G_710182C348, 0);
u64 t99 = (u64)(v47 - v49);
u64 t100 = (u64)(t99 >> 17);
u64 t101 = (u64)(t100 & 0x7FFFFFFFFFF8ull);
u64 t102 = (u64)((u8*)v48) + t101;
u64 v50 = At<u64>((void*)t102, 0x0);
u64 v51 = At<u64>(G_710182C368, 0);
u64 t103 = (u64)((v50 == 0x0ull) ? v51 : v50);
u64 m72;
u64 m71;
if (t103 == 0) {
m72 = v47;
m71 = t103;
} else {
u64 v52 = At<u64>((void*)t103, 0x0);
u64 v53 = At<u64>((void*)v52, 0x30);
Pair2 p6 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v53)(t103, v47, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r6 = p6.x;
u64 y6 = p6.y;
m72 = y6;
m71 = r6;
}
m74 = m72;
m73 = m71;
} else {
m74 = v47;
m73 = m66;
}
At<u32>((void*)r0, 0x1F0) = v23;
At<u32>((void*)r0, 0x1F4) = v23;
At<u64>((void*)r0, 0x1F8) = m70;
u32 v54 = self->mUnk70;
u32 v55 = self->mUnkB0;
u32 t104 = (u32)(v54 | v55);
u32 t105 = (u32)((t104 != 0x0u) ? 1 : 0);
At<u8>((void*)r0, 0x1E0) = (u8)t105;
u32 v56 = self->mUnk70;
u32 v57 = self->mUnkB0;
u32 t106 = (u32)(v56 | v57);
u64 m357;
u64 m353;
if (t106 != 0) {
u32 v58 = self->mUnk28;
u64 m85;
if (v58 != 0) {
m85 = m73;
} else {
u64 v59 = At<u64>((void*)r0, 0x50);
u64 v60 = self->mUnk40;
u64 m81;
if ((u8*)v59 == (u8*)v60) {
m81 = m73;
} else {
u64 v61 = At<u64>((void*)r0, 0x58);
u32 m76;
u32 t108 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m76 = t108;
u64 m77;
if ((s32)m76 <= (s32)0x0u) {
u64 v62 = At<u64>((void*)r0, 0x58);
u64 v63 = At<u64>((void*)v62, 0x0);
u64 v64 = At<u64>((void*)v63, 0x8);
u64 r7 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v64)(v62, m74, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m77 = r7;
} else {
m77 = m73;
}
u64 v65 = self->mUnk40;
At<u64>((void*)r0, 0x50) = v65;
u64 v66 = self->mUnk48;
At<u64>((void*)r0, 0x58) = v66;
__atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m81 = m77;
}
m85 = m81;
}
u32 v67 = self->mUnk60;
u64 m107;
u64 m105;
if (v67 == 0) {
m107 = 0x0;
m105 = m85;
} else {
u64 t115 = (u64)(s32)v67;
u64 t116 = (u64)(t115 + (t115 << 2));
u64 t117 = (u64)(t116 << 4);
u64 r8 = Fn__ZnamPKcPv(t117, G_71013B3A56, 0x0);
u64 v68 = (u64)(s32)self->mUnk60;
if (!((u32)v68 == 0)) {
u64 v69 = self->mUnk68;
u64 t118 = (u64)(v68 << 3);
u64 l6 = t118;
u64 l7 = 0x0;
for (;;) {
u64 v70 = At<u64>((void*)m69, 0x0);
u64 v71 = At<u64>((void*)m69, 0x8);
u64 v72 = At<u64>((void*)m69, 0x10);
u64 v73 = At<u64>((void*)m69, 0x18);
u64 t119 = (u64)(l7 & 0xFFFFFFFFull);
u64 t120 = (u64)(r8 + (u64)(u64)(u32)(u32)t119 * (u64)(u64)(u32)0x50u);
u64 t121 = (u64)(l6 - 0x8ull);
u64 v74 = At<u64>((void*)m69, 0x20);
u64 v75 = At<u64>((void*)m69, 0x28);
u64 t122 = (u64)((u8*)v69) + (l7 << 3);
u64 v76 = At<u64>((void*)t122, 0x0);
f64 v77 = At<f64>((void*)v76, 0x5C);
u32 v78 = At<u32>((void*)v76, 0x64);
v4f t123 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t124 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t125 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))));
v4f t126 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))));
v4f t127 = vzip1q_f32(t125, t123);
v4f t128 = vzip2q_f32(t125, t123);
v4f t129 = vzip1q_f32(t126, t124);
v4f t130 = vzip2q_f32(t126, t124);
v4f t131 = vmulq_laneq_f32(t127, vreinterpretq_f32_f64(vsetq_lane_f64(v77, vdupq_n_f64(0), 0)), 0);
v4f t132 = vfmaq_laneq_f32(t131, t128, vreinterpretq_f32_f64(vsetq_lane_f64(v77, vdupq_n_f64(0), 0)), 1);
f64 t133 = __builtin_bit_cast(f64, (u64)v78);
f32 v79 = At<f32>((void*)v76, 0x70);
u64 v80 = At<u64>((void*)v76, 0x4C);
v4f t134 = vfmaq_laneq_f32(t132, t129, vreinterpretq_f32_f64(vsetq_lane_f64(t133, vdupq_n_f64(0), 0)), 0);
f32 v81 = At<f32>((void*)v76, 0x68);
f32 v82 = At<f32>((void*)v76, 0x6C);
f32 t135 = v82 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), 1);
f32 t136 = v82 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), 1);
f32 t137 = v82 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 1);
f32 t138 = __builtin_elementwise_fma(v81, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), 0), t135);
f32 t139 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), 2);
f32 t140 = __builtin_elementwise_fma(v81, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 0), t137);
f32 t141 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 2);
f32 t142 = __builtin_elementwise_fma(v81, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), 0), t136);
f32 t143 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), 2);
f32 v83 = At<f32>((void*)v76, 0x54);
f32 t144 = __builtin_elementwise_fma(-(t139), v79, -(t138));
f32 t145 = __builtin_elementwise_fma(-(t141), v79, -(t140));
f32 v84 = At<f32>((void*)v76, 0xAC);
f32 v85 = At<f32>((void*)v76, 0xB0);
At<u64>((void*)t120, 0x0) = v80;
f32 t146 = __builtin_elementwise_fma(-(t143), v79, -(t142));
u64 t147 = (u64)(t120 + 0x18ull);
At<f32>((void*)t120, 0x8) = v83;
At<f32>((void*)t120, 0xC) = v84;
v4f t148 = vaddq_f32(t130, t134);
f32 v86 = At<f32>((void*)v76, 0x9C);
At<f64>((void*)t120, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t148), 0);
At<f32>((void*)t147, 0x0) = vgetq_lane_f32(t148, 2);
At<f32>((void*)t120, 0x1C) = v86;
f32 v87 = At<f32>((void*)v76, 0xA0);
At<f32>((void*)t120, 0x20) = t144;
At<f32>((void*)t120, 0x24) = t146;
At<f32>((void*)t120, 0x28) = t145;
At<f32>((void*)t120, 0x2C) = v87;
u64 v88 = At<u64>((void*)v76, 0x94);
At<f32>((void*)t120, 0x38) = v85;
At<u32>((void*)t120, 0x3C) = 0x0;
At<u64>((void*)t120, 0x30) = v88;
u64 v89 = At<u64>((void*)v76, 0x84);
u64 v90 = At<u64>((void*)v76, 0x8C);
At<u64>((void*)t120, 0x40) = v89;
At<u64>((void*)t120, 0x48) = v90;
if (l6 != 0x8ull) {
u64 nl6 = t121;
u64 nl7 = (u64)((u64)l7 + 0x1);
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
m107 = r8;
m105 = r8;
}
u64 v91 = At<u64>((void*)r0, 0x208);
At<u32>((void*)r0, 0x200) = 0x0;
u64 m110;
if (v91 != 0) {
u64 v92 = At<u64>(G_710182C348, 0x10);
u64 v93 = At<u64>(G_710182C348, 0);
u64 t149 = (u64)(v91 - v93);
u64 t150 = (u64)(t149 >> 17);
u64 t151 = (u64)(t150 & 0x7FFFFFFFFFF8ull);
u64 t152 = (u64)((u8*)v92) + t151;
u64 v94 = At<u64>((void*)t152, 0x0);
u64 v95 = At<u64>(G_710182C368, 0);
u64 t153 = (u64)((v94 == 0x0ull) ? v95 : v94);
u64 m108;
if (t153 == 0) {
m108 = t153;
} else {
u64 v96 = At<u64>((void*)t153, 0x0);
u64 v97 = At<u64>((void*)v96, 0x30);
u64 r9 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v97)(t153, v91, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m108 = r9;
}
m110 = m108;
} else {
m110 = m105;
}
At<u32>((void*)r0, 0x200) = v67;
At<u32>((void*)r0, 0x204) = v67;
At<u64>((void*)r0, 0x208) = m107;
u32 v98 = self->mUnk70;
At<u64>(frame, 0x20) = 0x0;
At<u64>(frame, 0x28) = 0x0;
At<u64>(frame, 0x10) = 0x0;
At<u64>(frame, 0x18) = 0x0;
u64 m167;
u64 m164;
if (v98 == 0) {
m167 = (u64)((u64)r0 + 0x10);
m164 = m110;
} else {
u64 t154 = (u64)(s32)v98;
u64 t155 = (u64)(t154 << 7);
u64 t156 = (u64)(t155 - (t154 << 4));
u64 r10 = Fn__ZnamPKcPv(t156, G_71013B3A56, 0x0);
At<u32>(frame, 0x24) = v98;
u32 v99 = self->mUnk70;
At<u64>(frame, 0x28) = r10;
u64 m158;
u64 m155;
if (v99 == 0) {
m158 = (u64)((u64)r0 + 0x10);
m155 = r10;
} else {
u64 t157 = (u64)(s32)v99;
u64 t158 = (u64)(t157 << 4);
u64 r11 = Fn__ZnamPKcPv(t158, G_71013B3A56, 0x0);
u64 v100 = (u64)(s32)self->mUnk70;
At<u64>(frame, 0x18) = r11;
At<u32>(frame, 0x14) = v99;
u64 m148;
u64 m145;
if ((u32)v100 == 0) {
m148 = (u64)((u64)r0 + 0x10);
m145 = r11;
} else {
u64 v101 = self->mUnk78;
u64 t159 = (u64)(v101 + (v100 << 4));
u64 m136;
u64 l8 = v101;
for (;;) {
u64 v102 = At<u64>((void*)l8, 0x8);
u64 v103 = At<u64>((void*)v102, 0xD0);
u64 v104 = At<u64>((void*)v102, 0xE0);
u32 v105 = At<u32>((void*)v103, 0x68);
u32 v106 = At<u32>((void*)v104, 0x44);
u64 v107 = At<u64>(G_710182E4F0, 0);
u64 v108 = At<u64>(G_7101823268, 0);
u64 v109 = At<u64>((void*)v108, 0x0);
u64 r12 = ((u64 (*)(void*, u64, u64))v109)((u8*)v107 + 0x8, (u64)v105, (u64)v106);
u64 v110 = At<u64>((void*)v102, 0xD0);
Floats4f r13 = Fn_GetSizeRecip5FD7E0(v110, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u32 v111 = At<u32>(frame, 0x20);
u32 v112 = At<u32>(frame, 0x24);
u32 m118;
if ((s32)v111 >= (s32)v112) {
u32 t160 = (u32)(v112 << 1);
u32 t161 = (u32)((v112 == 0x0u) ? 0x4u : t160);
u64 t162 = (u64)(s32)t161;
Fn_710016C4E0((frame + 0x20), t162);
u32 v113 = At<u32>(frame, 0x20);
m118 = v113;
} else {
m118 = v111;
}
u32 t163 = (u32)(m118 + 0x1u);
At<u32>(frame, 0x20) = t163;
u64 v114 = At<u64>(frame, 0x28);
u64 t164 = (u64)(v114 + (u64)(s64)(s32)m118 * (u64)(s64)(s32)0x70u);
u64 t165 = (u64)(t164 + 0x20ull);
At<f32>((void*)t164, 0x10) = r13.f0;
At<u64>((void*)t164, 0x0) = r12;
At<u64>((void*)t164, 0x8) = 0x0;
At<f32>((void*)t164, 0x14) = r13.f1;
At<f32>((void*)t164, 0x18) = r13.f2;
At<f32>((void*)t164, 0x1C) = r13.f3;
u64 r15 = Fn_memcpy(t165, (u8*)v102 + 0x7C, 0x40);
u64 v115 = At<u64>((void*)v102, 0xBC);
u64 v116 = At<u64>((void*)v102, 0xC4);
At<u64>((void*)t164, 0x60) = v115;
At<u64>((void*)t164, 0x68) = v116;
u32 v117 = At<u32>(frame, 0x10);
u32 v118 = At<u32>(frame, 0x14);
u32 m125;
u64 m123;
if ((s32)v117 >= (s32)v118) {
u32 t166 = (u32)(v118 << 1);
u32 t167 = (u32)((v118 == 0x0u) ? 0x4u : t166);
u64 t168 = (u64)(s32)t167;
u64 r16 = Fn_ReserveHeapSharedUnchecked((frame + 0x10), t168);
u32 v119 = At<u32>(frame, 0x10);
m125 = v119;
m123 = r16;
} else {
m125 = v117;
m123 = r15;
}
u64 v120 = At<u64>(frame, 0x18);
u32 t169 = (u32)(m125 + 0x1u);
At<u32>(frame, 0x10) = t169;
u64 t170 = (u64)(v120 + ((u64)(s32)m125 << 4));
u64 v121 = At<u64>((void*)v102, 0xD0);
At<u64>((void*)t170, 0x0) = v121;
u64 v122 = At<u64>((void*)v102, 0xD8);
At<u64>((void*)t170, 0x8) = v122;
__atomic_add_fetch((u32*)((u8*)v122 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)((u64)l8 + 0x10) != (u8*)t159) {
l8 = (u64)((u64)l8 + 0x10);
continue;
} else {
m136 = m123;
break;
}
}
u64 v123 = At<u64>(frame, 0x8);
u64 v124 = At<u64>((void*)v123, 0x0);
m148 = v124;
m145 = m136;
}
m158 = m148;
m155 = m145;
}
m167 = m158;
m164 = m155;
}
u64 v125 = At<u64>((void*)m167, 0x208);
At<u32>((void*)m167, 0x200) = 0x0;
u64 m175;
if (v125 != 0) {
u64 v126 = At<u64>(G_710182C348, 0x10);
u64 v127 = At<u64>(G_710182C348, 0);
u64 t175 = (u64)(v125 - v127);
u64 t176 = (u64)(t175 >> 17);
u64 t177 = (u64)(t176 & 0x7FFFFFFFFFF8ull);
u64 t178 = (u64)((u8*)v126) + t177;
u64 v128 = At<u64>((void*)t178, 0x0);
u64 v129 = At<u64>(G_710182C368, 0);
u64 t179 = (u64)((v128 == 0x0ull) ? v129 : v128);
u64 m173;
if (t179 == 0) {
m173 = t179;
} else {
u64 v130 = At<u64>((void*)t179, 0x0);
u64 v131 = At<u64>((void*)v130, 0x30);
u64 r17 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v131)(t179, v125, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m173 = r17;
}
m175 = m173;
} else {
m175 = m164;
}
u32 v132 = At<u32>(frame, 0x20);
u32 v133 = At<u32>(frame, 0x24);
At<u32>((void*)m167, 0x200) = v132;
u64 v134 = At<u64>(frame, 0x28);
u64 v135 = At<u64>((void*)m167, 0x218);
u64 v136 = (u64)(s32)At<u32>((void*)m167, 0x210);
At<u32>((void*)m167, 0x204) = v133;
At<u64>((void*)m167, 0x208) = v134;
At<u64>(frame, 0x20) = 0x0;
At<u64>(frame, 0x28) = 0x0;
u64 m183;
u64 m184;
u64 m181;
if ((u32)v136 == 0) {
m183 = v135;
m184 = m167;
m181 = m175;
} else {
u64 t180 = (u64)(v135 + (v136 << 4));
u64 m180;
u64 l9 = m175;
u64 l10 = v135;
for (;;) {
u64 v137 = At<u64>((void*)l10, 0x8);
u32 m178;
u32 t182 = __atomic_sub_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m178 = t182;
u64 m179;
if ((s32)m178 <= (s32)0x0u) {
u64 v138 = At<u64>((void*)l10, 0x8);
u64 v139 = At<u64>((void*)v138, 0x0);
u64 v140 = At<u64>((void*)v139, 0x8);
u64 r18 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v140)(v138, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m179 = r18;
} else {
m179 = l9;
}
if ((u8*)((u64)l10 + 0x10) != (u8*)t180) {
u64 nl9 = m179;
u64 nl10 = (u64)((u64)l10 + 0x10);
l9 = nl9;
l10 = nl10;
continue;
} else {
m180 = m179;
break;
}
}
u64 v141 = At<u64>(frame, 0x8);
u64 v142 = At<u64>((void*)m167, 0x218);
u64 v143 = At<u64>((void*)v141, 0x0);
m183 = v142;
m184 = v143;
m181 = m180;
}
At<u32>((void*)m167, 0x210) = 0x0;
u64 m187;
if (m183 != 0) {
u64 v144 = At<u64>(G_710182C348, 0x10);
u64 v145 = At<u64>(G_710182C348, 0);
u64 t185 = (u64)(m183 - v145);
u64 t186 = (u64)(t185 >> 17);
u64 t187 = (u64)(t186 & 0x7FFFFFFFFFF8ull);
u64 t188 = (u64)((u8*)v144) + t187;
u64 v146 = At<u64>((void*)t188, 0x0);
u64 v147 = At<u64>(G_710182C368, 0);
u64 t189 = (u64)((v146 == 0x0ull) ? v147 : v146);
u64 m186;
if (t189 == 0) {
m186 = t189;
} else {
u64 v148 = At<u64>((void*)t189, 0x0);
u64 v149 = At<u64>((void*)v148, 0x30);
u64 r19 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v149)(t189, m183, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m186 = r19;
}
m187 = m186;
} else {
m187 = m181;
}
u32 v150 = At<u32>(frame, 0x10);
u32 v151 = At<u32>(frame, 0x14);
At<u32>((void*)m167, 0x210) = v150;
u64 v152 = At<u64>(frame, 0x18);
At<u32>((void*)m167, 0x214) = v151;
At<u64>((void*)m167, 0x218) = v152;
At<u64>(frame, 0x10) = 0x0;
At<u64>(frame, 0x18) = 0x0;
u64 v153 = At<u64>((void*)m184, 0x220);
u64 v154 = self->mUnk80;
u64 m193;
if ((u8*)v153 == (u8*)v154) {
m193 = m187;
} else {
u64 v155 = At<u64>((void*)m184, 0x228);
u32 m189;
u32 t191 = __atomic_sub_fetch((u32*)((u8*)v155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m189 = t191;
u64 m190;
if ((s32)m189 <= (s32)0x0u) {
u64 v156 = At<u64>((void*)m184, 0x228);
u64 v157 = At<u64>((void*)v156, 0x0);
u64 v158 = At<u64>((void*)v157, 0x8);
u64 r20 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v158)(v156, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m190 = r20;
} else {
m190 = m187;
}
u64 v159 = self->mUnk80;
At<u64>((void*)m184, 0x220) = v159;
u64 v160 = self->mUnk88;
At<u64>((void*)m184, 0x228) = v160;
__atomic_add_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m193 = m190;
}
u64 v161 = At<u64>((void*)m184, 0x230);
u64 v162 = self->mUnk90;
u64 m201;
if ((u8*)v161 == (u8*)v162) {
m201 = m193;
} else {
u64 v163 = At<u64>((void*)m184, 0x238);
u32 m197;
u32 t199 = __atomic_sub_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m197 = t199;
u64 m198;
if ((s32)m197 <= (s32)0x0u) {
u64 v164 = At<u64>((void*)m184, 0x238);
u64 v165 = At<u64>((void*)v164, 0x0);
u64 v166 = At<u64>((void*)v165, 0x8);
u64 r21 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v166)(v164, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m198 = r21;
} else {
m198 = m193;
}
u64 v167 = self->mUnk90;
At<u64>((void*)m184, 0x230) = v167;
u64 v168 = self->mUnk98;
At<u64>((void*)m184, 0x238) = v168;
__atomic_add_fetch((u32*)((u8*)v168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m201 = m198;
}
u64 v169 = At<u64>(frame, 0x18);
u64 v170 = (u64)(s32)At<u32>(frame, 0x10);
u64 m210;
u64 m208;
if ((u32)v170 == 0) {
m210 = v169;
m208 = m201;
} else {
u64 t206 = (u64)(v169 + (v170 << 4));
u64 m207;
u64 l11 = m201;
u64 l12 = v169;
for (;;) {
u64 v171 = At<u64>((void*)l12, 0x8);
u32 m205;
u32 t208 = __atomic_sub_fetch((u32*)((u8*)v171 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m205 = t208;
u64 m206;
if ((s32)m205 <= (s32)0x0u) {
u64 v172 = At<u64>((void*)l12, 0x8);
u64 v173 = At<u64>((void*)v172, 0x0);
u64 v174 = At<u64>((void*)v173, 0x8);
u64 r22 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v174)(v172, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m206 = r22;
} else {
m206 = l11;
}
if ((u8*)((u64)l12 + 0x10) != (u8*)t206) {
u64 nl11 = m206;
u64 nl12 = (u64)((u64)l12 + 0x10);
l11 = nl11;
l12 = nl12;
continue;
} else {
m207 = m206;
break;
}
}
u64 v175 = At<u64>(frame, 0x18);
m210 = v175;
m208 = m207;
}
u64 m212;
if (m210 != 0) {
u64 v176 = At<u64>(G_710182C348, 0x10);
u64 v177 = At<u64>(G_710182C348, 0);
u64 t211 = (u64)(m210 - v177);
u64 t212 = (u64)(t211 >> 17);
u64 t213 = (u64)(t212 & 0x7FFFFFFFFFF8ull);
u64 t214 = (u64)((u8*)v176) + t213;
u64 v178 = At<u64>((void*)t214, 0x0);
u64 v179 = At<u64>(G_710182C368, 0);
u64 t215 = (u64)((v178 == 0x0ull) ? v179 : v178);
u64 m211;
if (t215 == 0) {
m211 = t215;
} else {
u64 v180 = At<u64>((void*)t215, 0x0);
u64 v181 = At<u64>((void*)v180, 0x30);
u64 r23 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v181)(t215, m210, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m211 = r23;
}
m212 = m211;
} else {
m212 = m208;
}
u64 v182 = At<u64>(frame, 0x28);
u64 m215;
if (v182 != 0) {
u64 v183 = At<u64>(G_710182C348, 0x10);
u64 v184 = At<u64>(G_710182C348, 0);
u64 t216 = (u64)(v182 - v184);
u64 t217 = (u64)(t216 >> 17);
u64 t218 = (u64)(t217 & 0x7FFFFFFFFFF8ull);
u64 t219 = (u64)((u8*)v183) + t218;
u64 v185 = At<u64>((void*)t219, 0x0);
u64 v186 = At<u64>(G_710182C368, 0);
u64 t220 = (u64)((v185 == 0x0ull) ? v186 : v185);
u64 m213;
if (t220 == 0) {
m213 = t220;
} else {
u64 v187 = At<u64>((void*)t220, 0x0);
u64 v188 = At<u64>((void*)v187, 0x30);
u64 r24 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v188)(t220, v182, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m213 = r24;
}
m215 = m213;
} else {
m215 = m212;
}
u32 v189 = self->mUnkA0;
u64 m233;
u64 m230;
if (v189 == 0) {
m233 = 0x0;
m230 = m215;
} else {
u64 t221 = (u64)(s32)v189;
u64 t222 = (u64)(t221 + (t221 << 2));
u64 t223 = (u64)(t222 << 4);
u64 r25 = Fn__ZnamPKcPv(t223, G_71013B3A56, 0x0);
u64 v190 = (u64)(s32)self->mUnkA0;
u64 m224;
if ((u32)v190 == 0) {
m224 = r25;
} else {
u64 v191 = self->mUnkA8;
u64 t224 = (u64)(v190 << 3);
u64 m221;
u64 l13 = 0x0;
u64 l14 = t224;
for (;;) {
u64 t225 = (u64)((u8*)v191) + (l13 << 3);
u64 v192 = At<u64>((void*)t225, 0x0);
u64 t226 = (u64)(l13 & 0xFFFFFFFFull);
u64 t227 = (u64)(r25 + (u64)(u64)(u32)(u32)t226 * (u64)(u64)(u32)0x50u);
u64 r26 = Fn_Init16797C(m69, (u8*)v192 + 0x38, t227);
u64 t228 = (u64)(l14 - 0x8ull);
if (l14 != 0x8ull) {
u64 nl13 = (u64)((u64)l13 + 0x1);
u64 nl14 = t228;
l13 = nl13;
l14 = nl14;
continue;
} else {
m221 = r26;
break;
}
}
m224 = m221;
}
m233 = r25;
m230 = m224;
}
u64 v193 = At<u64>(frame, 0x8);
u64 v194 = At<u64>((void*)v193, 0x0);
u64 v195 = At<u64>((void*)v194, 0x248);
At<u32>((void*)v194, 0x240) = 0x0;
u64 m239;
if (v195 != 0) {
u64 v196 = At<u64>(G_710182C348, 0x10);
u64 v197 = At<u64>(G_710182C348, 0);
u64 t229 = (u64)(v195 - v197);
u64 t230 = (u64)(t229 >> 17);
u64 t231 = (u64)(t230 & 0x7FFFFFFFFFF8ull);
u64 t232 = (u64)((u8*)v196) + t231;
u64 v198 = At<u64>((void*)t232, 0x0);
u64 v199 = At<u64>(G_710182C368, 0);
u64 t233 = (u64)((v198 == 0x0ull) ? v199 : v198);
u64 m237;
if (t233 == 0) {
m237 = t233;
} else {
u64 v200 = At<u64>((void*)t233, 0x0);
u64 v201 = At<u64>((void*)v200, 0x30);
u64 r27 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v201)(t233, v195, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m237 = r27;
}
m239 = m237;
} else {
m239 = m230;
}
At<u32>((void*)v194, 0x240) = v189;
At<u32>((void*)v194, 0x244) = v189;
At<u64>((void*)v194, 0x248) = m233;
u32 v202 = self->mUnkB0;
At<u64>(frame, 0x20) = 0x0;
At<u64>(frame, 0x28) = 0x0;
At<u64>(frame, 0x10) = 0x0;
At<u64>(frame, 0x18) = 0x0;
u64 m304;
u64 m299;
if (v202 != 0) {
u64 t234 = (u64)(s32)v202;
u64 t235 = (u64)(t234 << 7);
u64 r28 = Fn__ZnamPKcPv(t235, G_71013B3A56, 0x0);
At<u32>(frame, 0x24) = v202;
u32 v203 = self->mUnkB0;
At<u64>(frame, 0x28) = r28;
u64 m294;
u64 m289;
if (v203 == 0) {
m294 = v194;
m289 = r28;
} else {
u64 t236 = (u64)(s32)v203;
u64 t237 = (u64)(t236 << 4);
u64 r29 = Fn__ZnamPKcPv(t237, G_71013B3A56, 0x0);
u64 v204 = (u64)(s32)self->mUnkB0;
At<u64>(frame, 0x18) = r29;
At<u32>(frame, 0x14) = v203;
u64 m283;
u64 m278;
if ((u32)v204 == 0) {
m283 = v194;
m278 = r29;
} else {
u64 v205 = self->mUnkB8;
u64 v206 = At<u64>(G_7101823268, 0);
u64 t238 = (u64)(v205 + (v204 << 4));
u64 m269;
u64 l15 = v205;
for (;;) {
u64 v207 = At<u64>((void*)l15, 0x8);
u64 v208 = At<u64>((void*)v207, 0xD0);
u64 v209 = At<u64>((void*)v207, 0xE0);
u32 v210 = At<u32>((void*)v208, 0x68);
u64 v211 = At<u64>(G_710182E4F0, 0);
u32 v212 = At<u32>((void*)v209, 0x44);
u64 v213 = At<u64>((void*)v206, 0x0);
u64 r30 = ((u64 (*)(void*, u64, u64))v213)((u8*)v211 + 0x8, (u64)v210, (u64)v212);
u64 v214 = At<u64>((void*)v207, 0xD0);
Floats4f r31 = Fn_GetSizeRecip5FD7E0(v214, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
Floats4f r32 = Fn_7100D8BF40((u8*)v207 + 0x58, r31.f0, r31.f1, r31.f2, r31.f3, JUNK_S(4));
u32 v215 = At<u32>(frame, 0x20);
u32 v216 = At<u32>(frame, 0x24);
u32 m247;
if ((s32)v215 >= (s32)v216) {
u32 t239 = (u32)(v216 << 1);
u32 t240 = (u32)((v216 == 0x0u) ? 0x4u : t239);
u64 t241 = (u64)(s32)t240;
Fn_710016C910((frame + 0x20), t241);
u32 v217 = At<u32>(frame, 0x20);
m247 = v217;
} else {
m247 = v215;
}
u32 t242 = (u32)(m247 + 0x1u);
u64 t243 = (u64)(s32)m247;
At<u32>(frame, 0x20) = t242;
u64 v218 = At<u64>(frame, 0x28);
u64 t244 = (u64)(v218 + (t243 << 7));
u64 t245 = (u64)(t244 + 0x20ull);
At<f32>((void*)t244, 0x10) = r31.f0;
At<u64>((void*)t244, 0x0) = r30;
At<u64>((void*)t244, 0x8) = 0x0;
At<f32>((void*)t244, 0x14) = r31.f1;
At<f32>((void*)t244, 0x18) = r31.f2;
At<f32>((void*)t244, 0x1C) = r31.f3;
u64 r34 = Fn_memcpy(t245, (u8*)v207 + 0x7C, 0x40);
u64 v219 = At<u64>((void*)v207, 0xBC);
u64 v220 = At<u64>((void*)v207, 0xC4);
At<f32>((void*)t244, 0x70) = r32.f0;
At<f32>((void*)t244, 0x74) = r32.f1;
At<f32>((void*)t244, 0x78) = r32.f2;
At<f32>((void*)t244, 0x7C) = r32.f3;
At<u64>((void*)t244, 0x60) = v219;
At<u64>((void*)t244, 0x68) = v220;
u32 v221 = At<u32>(frame, 0x10);
u32 v222 = At<u32>(frame, 0x14);
u32 m254;
u64 m252;
if ((s32)v221 >= (s32)v222) {
u32 t246 = (u32)(v222 << 1);
u32 t247 = (u32)((v222 == 0x0u) ? 0x4u : t246);
u64 t248 = (u64)(s32)t247;
u64 r35 = Fn_ReserveHeapSharedUnchecked((frame + 0x10), t248);
u32 v223 = At<u32>(frame, 0x10);
m254 = v223;
m252 = r35;
} else {
m254 = v221;
m252 = r34;
}
u64 v224 = At<u64>(frame, 0x18);
u32 t249 = (u32)(m254 + 0x1u);
At<u32>(frame, 0x10) = t249;
u64 t250 = (u64)(v224 + ((u64)(s32)m254 << 4));
u64 v225 = At<u64>((void*)v207, 0xD0);
At<u64>((void*)t250, 0x0) = v225;
u64 v226 = At<u64>((void*)v207, 0xD8);
At<u64>((void*)t250, 0x8) = v226;
__atomic_add_fetch((u32*)((u8*)v226 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)((u64)l15 + 0x10) != (u8*)t238) {
l15 = (u64)((u64)l15 + 0x10);
continue;
} else {
m269 = m252;
break;
}
}
u64 v227 = At<u64>(frame, 0x8);
u64 v228 = At<u64>((void*)v227, 0x0);
m283 = v228;
m278 = m269;
}
m294 = m283;
m289 = m278;
}
m304 = m294;
m299 = m289;
} else {
m304 = v194;
m299 = m239;
}
u64 v229 = At<u64>((void*)m304, 0x258);
At<u32>((void*)m304, 0x250) = 0x0;
u64 m311;
if (v229 != 0) {
u64 v230 = At<u64>(G_710182C348, 0x10);
u64 v231 = At<u64>(G_710182C348, 0);
u64 t255 = (u64)(v229 - v231);
u64 t256 = (u64)(t255 >> 17);
u64 t257 = (u64)(t256 & 0x7FFFFFFFFFF8ull);
u64 t258 = (u64)((u8*)v230) + t257;
u64 v232 = At<u64>((void*)t258, 0x0);
u64 v233 = At<u64>(G_710182C368, 0);
u64 t259 = (u64)((v232 == 0x0ull) ? v233 : v232);
u64 m309;
if (t259 == 0) {
m309 = t259;
} else {
u64 v234 = At<u64>((void*)t259, 0x0);
u64 v235 = At<u64>((void*)v234, 0x30);
u64 r36 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v235)(t259, v229, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m309 = r36;
}
m311 = m309;
} else {
m311 = m299;
}
u32 v236 = At<u32>(frame, 0x20);
u32 v237 = At<u32>(frame, 0x24);
At<u32>((void*)m304, 0x250) = v236;
u64 v238 = At<u64>(frame, 0x28);
u64 v239 = At<u64>((void*)m304, 0x268);
u64 v240 = (u64)(s32)At<u32>((void*)m304, 0x260);
At<u32>((void*)m304, 0x254) = v237;
At<u64>((void*)m304, 0x258) = v238;
At<u64>(frame, 0x20) = 0x0;
At<u64>(frame, 0x28) = 0x0;
u64 m319;
u64 m320;
u64 m317;
if ((u32)v240 == 0) {
m319 = v239;
m320 = m304;
m317 = m311;
} else {
u64 t260 = (u64)(v239 + (v240 << 4));
u64 m316;
u64 l16 = m311;
u64 l17 = v239;
for (;;) {
u64 v241 = At<u64>((void*)l17, 0x8);
u32 m314;
u32 t262 = __atomic_sub_fetch((u32*)((u8*)v241 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m314 = t262;
u64 m315;
if ((s32)m314 <= (s32)0x0u) {
u64 v242 = At<u64>((void*)l17, 0x8);
u64 v243 = At<u64>((void*)v242, 0x0);
u64 v244 = At<u64>((void*)v243, 0x8);
u64 r37 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v244)(v242, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m315 = r37;
} else {
m315 = l16;
}
if ((u8*)((u64)l17 + 0x10) != (u8*)t260) {
u64 nl16 = m315;
u64 nl17 = (u64)((u64)l17 + 0x10);
l16 = nl16;
l17 = nl17;
continue;
} else {
m316 = m315;
break;
}
}
u64 v245 = At<u64>(frame, 0x8);
u64 v246 = At<u64>((void*)m304, 0x268);
u64 v247 = At<u64>((void*)v245, 0x0);
m319 = v246;
m320 = v247;
m317 = m316;
}
At<u32>((void*)m304, 0x260) = 0x0;
u64 m323;
if (m319 != 0) {
u64 v248 = At<u64>(G_710182C348, 0x10);
u64 v249 = At<u64>(G_710182C348, 0);
u64 t265 = (u64)(m319 - v249);
u64 t266 = (u64)(t265 >> 17);
u64 t267 = (u64)(t266 & 0x7FFFFFFFFFF8ull);
u64 t268 = (u64)((u8*)v248) + t267;
u64 v250 = At<u64>((void*)t268, 0x0);
u64 v251 = At<u64>(G_710182C368, 0);
u64 t269 = (u64)((v250 == 0x0ull) ? v251 : v250);
u64 m322;
if (t269 == 0) {
m322 = t269;
} else {
u64 v252 = At<u64>((void*)t269, 0x0);
u64 v253 = At<u64>((void*)v252, 0x30);
u64 r38 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v253)(t269, m319, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m322 = r38;
}
m323 = m322;
} else {
m323 = m317;
}
u32 v254 = At<u32>(frame, 0x10);
u32 v255 = At<u32>(frame, 0x14);
At<u32>((void*)m304, 0x260) = v254;
u64 v256 = At<u64>(frame, 0x18);
At<u32>((void*)m304, 0x264) = v255;
At<u64>((void*)m304, 0x268) = v256;
At<u64>(frame, 0x10) = 0x0;
At<u64>(frame, 0x18) = 0x0;
u64 v257 = At<u64>((void*)m320, 0x270);
u64 v258 = self->mUnkC0;
u64 m329;
if ((u8*)v257 == (u8*)v258) {
m329 = m323;
} else {
u64 v259 = At<u64>((void*)m320, 0x278);
u32 m325;
u32 t271 = __atomic_sub_fetch((u32*)((u8*)v259 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m325 = t271;
u64 m326;
if ((s32)m325 <= (s32)0x0u) {
u64 v260 = At<u64>((void*)m320, 0x278);
u64 v261 = At<u64>((void*)v260, 0x0);
u64 v262 = At<u64>((void*)v261, 0x8);
u64 r39 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v262)(v260, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m326 = r39;
} else {
m326 = m323;
}
u64 v263 = self->mUnkC0;
At<u64>((void*)m320, 0x270) = v263;
u64 v264 = self->mUnkC8;
At<u64>((void*)m320, 0x278) = v264;
__atomic_add_fetch((u32*)((u8*)v264 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m329 = m326;
}
u64 v265 = At<u64>((void*)m320, 0x280);
u64 v266 = self->mUnkD0;
u64 m337;
if ((u8*)v265 == (u8*)v266) {
m337 = m329;
} else {
u64 v267 = At<u64>((void*)m320, 0x288);
u32 m333;
u32 t279 = __atomic_sub_fetch((u32*)((u8*)v267 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m333 = t279;
u64 m334;
if ((s32)m333 <= (s32)0x0u) {
u64 v268 = At<u64>((void*)m320, 0x288);
u64 v269 = At<u64>((void*)v268, 0x0);
u64 v270 = At<u64>((void*)v269, 0x8);
u64 r40 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v270)(v268, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m334 = r40;
} else {
m334 = m329;
}
u64 v271 = self->mUnkD0;
At<u64>((void*)m320, 0x280) = v271;
u64 v272 = self->mUnkD8;
At<u64>((void*)m320, 0x288) = v272;
__atomic_add_fetch((u32*)((u8*)v272 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m337 = m334;
}
u64 v273 = At<u64>(frame, 0x18);
u64 v274 = (u64)(s32)At<u32>(frame, 0x10);
u64 m346;
u64 m344;
if ((u32)v274 == 0) {
m346 = v273;
m344 = m337;
} else {
u64 t286 = (u64)(v273 + (v274 << 4));
u64 m343;
u64 l18 = m337;
u64 l19 = v273;
for (;;) {
u64 v275 = At<u64>((void*)l19, 0x8);
u32 m341;
u32 t288 = __atomic_sub_fetch((u32*)((u8*)v275 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m341 = t288;
u64 m342;
if ((s32)m341 <= (s32)0x0u) {
u64 v276 = At<u64>((void*)l19, 0x8);
u64 v277 = At<u64>((void*)v276, 0x0);
u64 v278 = At<u64>((void*)v277, 0x8);
u64 r41 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v278)(v276, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m342 = r41;
} else {
m342 = l18;
}
if ((u8*)((u64)l19 + 0x10) != (u8*)t286) {
u64 nl18 = m342;
u64 nl19 = (u64)((u64)l19 + 0x10);
l18 = nl18;
l19 = nl19;
continue;
} else {
m343 = m342;
break;
}
}
u64 v279 = At<u64>(frame, 0x18);
m346 = v279;
m344 = m343;
}
u64 m348;
if (m346 != 0) {
u64 v280 = At<u64>(G_710182C348, 0x10);
u64 v281 = At<u64>(G_710182C348, 0);
u64 t291 = (u64)(m346 - v281);
u64 t292 = (u64)(t291 >> 17);
u64 t293 = (u64)(t292 & 0x7FFFFFFFFFF8ull);
u64 t294 = (u64)((u8*)v280) + t293;
u64 v282 = At<u64>((void*)t294, 0x0);
u64 v283 = At<u64>(G_710182C368, 0);
u64 t295 = (u64)((v282 == 0x0ull) ? v283 : v282);
u64 m347;
if (t295 == 0) {
m347 = t295;
} else {
u64 v284 = At<u64>((void*)t295, 0x0);
u64 v285 = At<u64>((void*)v284, 0x30);
u64 r42 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v285)(t295, m346, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m347 = r42;
}
m348 = m347;
} else {
m348 = m344;
}
u64 v286 = At<u64>(frame, 0x28);
u64 m351;
if (v286 != 0) {
u64 v287 = At<u64>(G_710182C348, 0x10);
u64 v288 = At<u64>(G_710182C348, 0);
u64 t296 = (u64)(v286 - v288);
u64 t297 = (u64)(t296 >> 17);
u64 t298 = (u64)(t297 & 0x7FFFFFFFFFF8ull);
u64 t299 = (u64)((u8*)v287) + t298;
u64 v289 = At<u64>((void*)t299, 0x0);
u64 v290 = At<u64>(G_710182C368, 0);
u64 t300 = (u64)((v289 == 0x0ull) ? v290 : v289);
u64 m349;
if (t300 == 0) {
m349 = t300;
} else {
u64 v291 = At<u64>((void*)t300, 0x0);
u64 v292 = At<u64>((void*)v291, 0x30);
u64 r43 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v292)(t300, v286, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m349 = r43;
}
m351 = m349;
} else {
m351 = m348;
}
u64 v293 = At<u64>(frame, 0x8);
u64 v294 = At<u64>((void*)v293, 0x0);
m357 = v294;
m353 = m351;
} else {
m357 = (u64)((u64)r0 + 0x10);
m353 = m73;
}
u64 m422;
u64 l20 = m353;
u64 l21 = 0x0;
for (;;) {
u32 t301 = (u32)(0x1u << ((u32)l21 & 31));
u32 m419;
u32 m420;
u32 m421;
u64 m418;
if ((u32)(t301 & (u32)a2) != 0) {
u64 v295 = (u64)(s32)self->mUnk50;
u32 m413;
u32 m414;
u32 m415;
u64 m412;
if ((u32)v295 == 0) {
u32 v296 = self->mUnk70;
u32 v297 = self->mUnkB0;
u32 t302 = (u32)(v296 | v297);
u32 m382;
u32 m383;
u64 m381;
if (t302 == 0) {
m382 = 0x0;
m383 = 0x0;
m381 = l20;
} else {
u64 v298 = (u64)(s32)self->mUnkA0;
u32 m369;
if ((u32)v298 == 0) {
m369 = 0x0;
} else {
u64 v299 = self->mUnkA8;
u64 t303 = (u64)(v298 << 3);
u32 m366;
u64 l22 = l20;
u64 l23 = 0x0;
u64 l24 = 0x0;
u64 l25 = t303;
for (;;) {
u64 t304 = (u64)((u8*)v299) + (l24 << 3);
u64 v300 = At<u64>((void*)t304, 0x0);
u32 t305 = (u32)(0x1u << ((u32)l24 & 31));
u32 v301 = At<u32>((void*)v300, 0x34);
u32 t306 = (u32)(((u32)(v301 & t301) == 0) ? 0x0u : t305);
u64 t307 = (u64)(l25 - 0x8ull);
u32 t308 = (u32)(t306 | (u32)l23);
if (l25 != 0x8ull) {
u64 nl22 = (u64)t306;
u64 nl23 = (u64)t308;
u64 nl24 = (u64)((u64)l24 + 0x1);
u64 nl25 = t307;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
continue;
} else {
m366 = t308;
break;
}
}
m369 = m366;
}
u64 v302 = (u64)(s32)self->mUnk60;
u32 m378;
u64 m377;
if ((u32)v302 == 0) {
m378 = 0x0;
m377 = v302;
} else {
u64 v303 = self->mUnk68;
u64 t309 = (u64)(v302 << 3);
u32 m375;
u64 m373;
u64 l26 = t309;
u64 l27 = 0x0;
u64 l28 = 0x0;
for (;;) {
u64 t310 = (u64)((u8*)v303) + (l28 << 3);
u64 v304 = At<u64>((void*)t310, 0x0);
u32 t311 = (u32)(0x1u << ((u32)l28 & 31));
u32 v305 = At<u32>((void*)v304, 0x34);
u32 t312 = (u32)(((u32)(v305 & t301) == 0) ? 0x0u : t311);
u64 t313 = (u64)(l26 - 0x8ull);
u32 t314 = (u32)(t312 | (u32)l27);
if (l26 != 0x8ull) {
u64 nl26 = t313;
u64 nl27 = (u64)t314;
u64 nl28 = (u64)((u64)l28 + 0x1);
l26 = nl26;
l27 = nl27;
l28 = nl28;
continue;
} else {
m375 = t314;
m373 = t313;
break;
}
}
m378 = m375;
m377 = m373;
}
m382 = m369;
m383 = m378;
m381 = m377;
}
m413 = 0x0;
m414 = m382;
m415 = m383;
m412 = m381;
} else {
u64 v306 = self->mUnk58;
u64 t315 = (u64)(v295 << 3);
u32 m386;
u32 m387;
u64 l29 = l20;
u64 l30 = 0x0;
u64 l31 = 0x0;
u64 l32 = t315;
for (;;) {
u64 t316 = (u64)((u8*)v306) + (l31 << 3);
u64 v307 = At<u64>((void*)t316, 0x0);
u32 t317 = (u32)(0x1u << ((u32)l31 & 31));
u32 v308 = At<u32>((void*)v307, 0x34);
u32 t318 = (u32)(((u32)(v308 & t301) == 0) ? 0x0u : t317);
u64 t319 = (u64)(l32 - 0x8ull);
u32 t320 = (u32)(t318 | (u32)l30);
if (l32 != 0x8ull) {
u64 nl29 = (u64)t317;
u64 nl30 = (u64)t320;
u64 nl31 = (u64)((u64)l31 + 0x1);
u64 nl32 = t319;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
} else {
m386 = t317;
m387 = t320;
break;
}
}
u32 v309 = self->mUnk70;
u32 v310 = self->mUnkB0;
u32 t321 = (u32)(v309 | v310);
u32 m408;
u32 m409;
u64 m407;
if (t321 == 0) {
m408 = t321;
m409 = 0x0;
m407 = (u64)m386;
} else {
u64 v311 = (u64)(s32)self->mUnkA0;
u32 m395;
if ((u32)v311 == 0) {
m395 = 0x0;
} else {
u64 v312 = self->mUnkA8;
u64 t322 = (u64)(v311 << 3);
u32 m392;
u64 l33 = (u64)m386;
u64 l34 = 0x0;
u64 l35 = 0x0;
u64 l36 = t322;
for (;;) {
u64 t323 = (u64)((u8*)v312) + (l35 << 3);
u64 v313 = At<u64>((void*)t323, 0x0);
u32 t324 = (u32)(0x1u << ((u32)l35 & 31));
u32 v314 = At<u32>((void*)v313, 0x34);
u32 t325 = (u32)(((u32)(v314 & t301) == 0) ? 0x0u : t324);
u64 t326 = (u64)(l36 - 0x8ull);
u32 t327 = (u32)(t325 | (u32)l34);
if (l36 != 0x8ull) {
u64 nl33 = (u64)t325;
u64 nl34 = (u64)t327;
u64 nl35 = (u64)((u64)l35 + 0x1);
u64 nl36 = t326;
l33 = nl33;
l34 = nl34;
l35 = nl35;
l36 = nl36;
continue;
} else {
m392 = t327;
break;
}
}
m395 = m392;
}
u64 v315 = (u64)(s32)self->mUnk60;
u32 m404;
u64 m403;
if ((u32)v315 == 0) {
m404 = 0x0;
m403 = v315;
} else {
u64 v316 = self->mUnk68;
u64 t328 = (u64)(v315 << 3);
u32 m401;
u64 m399;
u64 l37 = t328;
u64 l38 = 0x0;
u64 l39 = 0x0;
for (;;) {
u64 t329 = (u64)((u8*)v316) + (l39 << 3);
u64 v317 = At<u64>((void*)t329, 0x0);
u32 t330 = (u32)(0x1u << ((u32)l39 & 31));
u32 v318 = At<u32>((void*)v317, 0x34);
u32 t331 = (u32)(((u32)(v318 & t301) == 0) ? 0x0u : t330);
u64 t332 = (u64)(l37 - 0x8ull);
u32 t333 = (u32)(t331 | (u32)l38);
if (l37 != 0x8ull) {
u64 nl37 = t332;
u64 nl38 = (u64)t333;
u64 nl39 = (u64)((u64)l39 + 0x1);
l37 = nl37;
l38 = nl38;
l39 = nl39;
continue;
} else {
m401 = t333;
m399 = t332;
break;
}
}
m404 = m401;
m403 = m399;
}
m408 = m395;
m409 = m404;
m407 = m403;
}
m413 = m387;
m414 = m408;
m415 = m409;
m412 = m407;
}
m419 = m413;
m420 = m414;
m421 = m415;
m418 = m412;
} else {
m419 = 0x0;
m420 = 0x0;
m421 = 0x0;
m418 = l20;
}
u64 t334 = (u64)((u8*)m357 + 0x50) + (l21 << 2);
At<u32>((void*)t334, 0x0) = m419;
u64 t335 = (u64)((u8*)m357 + 0xD0) + (l21 << 2);
At<u32>((void*)t335, 0x0) = m420;
u64 t336 = (u64)((u8*)m357 + 0x150) + (l21 << 2);
At<u32>((void*)t336, 0x0) = m421;
if ((u64)((u64)l21 + 0x1) != 0x20ull) {
u64 nl20 = m418;
u64 nl21 = (u64)((u64)l21 + 0x1);
l20 = nl20;
l21 = nl21;
continue;
} else {
m422 = m418;
break;
}
}
return ret;
}
