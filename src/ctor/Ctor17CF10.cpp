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

extern u8 G_71013A2978[] __asm__("g_71013A2978");  // "NParticleSceneNode::SSortedParticleListItem"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE6FC[] __asm__("g_71013BE6FC") __attribute__((aligned(4)));
extern u8 G_71013BE970[] __asm__("g_71013BE970") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF350[] __asm__("g_71013BF350") __attribute__((aligned(8)));
extern u8 G_71013C2DD8[] __asm__("g_71013C2DD8") __attribute__((aligned(8)));
extern u8 G_71013CEBD4[] __asm__("g_71013CEBD4");
extern u8 G_71013CEC14[] __asm__("g_71013CEC14");
extern u8 G_7101785250[] __asm__("g_7101785250");
extern u8 G_7101823880[] __asm__("g_7101823880") __attribute__((aligned(8)));
extern u8 G_71018238A8[] __asm__("g_71018238A8") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182E4F0[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
u64 Fn_710010F870(u64, u64, u64) __asm__("Fn_710010F870");
Floats4f Fn_7100128E9C(void*, u64) __asm__("Fn_7100128E9C");
Floats4f Fn_7100129190(u64, u64, u64) __asm__("Fn_7100129190");
Floats4f Fn_710015A99C(void*, u32, u32, u64) __asm__("Fn_710015A99C");
void Fn_710017EE10(u64, u64, void*, u64) __asm__("Fn_710017EE10");
void Fn_710017FF40(u64, u64, void*, u64) __asm__("Fn_710017FF40");
void Fn_710099CBF0(u64, void*, u64, u64) __asm__("Fn_710099CBF0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
void Fn_SortWeightedKeys(u64, u64, void*, u64) __asm__("_Z16SortWeightedKeysP11WeightedKeyS0_RK18WeightedKeyGreater");

struct Obj17CF10 {
u8 mPad0[0x38];
u64 mUnk38;  // 0x38
u64 mUnk40;  // 0x40
u8 mPad48[0x40];
u32 mUnk88;  // 0x88
};

u64 Fn_710017CF10(Obj17CF10* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710017CF10");

// 0x710017CF10
u64 Fn_710017CF10(Obj17CF10* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 frame[0x220];
u64 v0 = self->mUnk40;
At<u64>(frame, 0xB8) = a1;
u64 v1 = At<u64>((void*)v0, 0x18);
u64 m1118;
if (v1 == 0) {
m1118 = (u64)(u64)self;
} else {
u64 v2 = self->mUnk38;
At<void*>(frame, 0xB0) = self;
u64 v3 = At<u64>((void*)v0, 0x40);
At<u64>(frame, 0xC0) = v3;
u64 v4 = At<u64>((void*)v2, 0xF0);
u32 v5 = self->mUnk88;
u64 v6 = (u64)(s32)At<u32>((void*)v1, 0x0);
u32 v7 = (u32)At<u8>((void*)v4, 0x0);
At<u32>(frame, 0x9C) = v7;
u64 v8 = At<u64>((void*)v4, 0x18);
At<u64>(frame, 0xA0) = v8;
At<u64>(frame, 0xA8) = v1;
u64 m94;
u64 m95;
u64 m98;
if ((u32)(v5 + 0x1u) == 0) {
At<u32>(frame, 0x100) = 0x0;
At<u8>(frame, 0x104) = 0x0;
At<u32>(frame, 0x108) = 0x0;
At<void*>(frame, 0x200) = (frame + 0x10C);
At<u64>(frame, 0x1F0) = 0x0;
At<u64>(frame, 0x1F8) = 0x0;
Floats4f r0 = Fn_7100128E9C((frame + 0x100), 0x0);
u64 v9 = self->mUnk38;
At<u64>(frame, 0x208) = 0x0;
u64 v10 = At<u64>((void*)v9, 0xF0);
u64 v11 = At<u64>((void*)v10, 0x18);
u32 v12 = At<u32>((void*)v11, 0x0);
u32 v13 = At<u32>((void*)v11, 0x4);
u32 t0 = (u32)(v12 + v13);
u32 t1 = (u32)(t0 + 0x5u);
Floats4f r1 = Fn_7100128E9C((frame + 0x100), (u64)t1);
Floats4f r2 = Fn_710015A99C((frame + 0x100), 0x0, 0x0, 0x25);
u32 v14 = At<u32>((void*)v11, 0x0);
f32 m10;
f32 m11;
f32 m12;
f32 m13;
if (v14 == 0) {
m10 = r2.f0;
m11 = r2.f1;
m12 = r2.f2;
m13 = r2.f3;
} else {
f32 m1;
f32 m2;
f32 m3;
f32 m4;
u64 l0 = 0x9;
for (;;) {
u32 m0;
if ((u32)l0 > 0xFu) {
m0 = 0xFFFFFFFF;
} else {
u64 t2 = (u64)(G_71013CEBD4) + ((u64)(s32)(u32)l0 << 2);
u32 v15 = At<u32>((void*)t2, 0x0);
m0 = v15;
}
Floats4f r3 = Fn_710015A99C((frame + 0x100), 0x0, (u64)m0, 0x28);
u32 v16 = At<u32>((void*)v11, 0x0);
u32 t3 = (u32)((u32)l0 - 0x8u);
u32 t4 = (u32)((u32)l0 + 0x1u);
if (t3 < v16) {
l0 = (u64)t4;
continue;
} else {
m1 = r3.f0;
m2 = r3.f1;
m3 = r3.f2;
m4 = r3.f3;
break;
}
}
m10 = m1;
m11 = m2;
m12 = m3;
m13 = m4;
}
Floats4f r4 = Fn_710015A99C((frame + 0x100), 0x0, 0xE, 0x28);
Floats4f r5 = Fn_710015A99C((frame + 0x100), 0x0, 0x14, 0x28);
Floats4f r6 = Fn_710015A99C((frame + 0x100), 0x0, 0xF, 0x22);
Floats4f r7 = Fn_710015A99C((frame + 0x100), 0x0, 0x15, 0x14);
u32 v17 = At<u32>((void*)v11, 0x4);
f32 m32;
f32 m33;
f32 m34;
f32 m35;
if (v17 == 0) {
m32 = r7.f0;
m33 = r7.f1;
m34 = r7.f2;
m35 = r7.f3;
} else {
f32 m23;
f32 m24;
f32 m25;
f32 m26;
u64 l1 = 0xC;
for (;;) {
u32 m22;
if ((u32)l1 > 0xFu) {
m22 = 0xFFFFFFFF;
} else {
u64 t5 = (u64)(G_71013CEC14) + ((u64)(s32)(u32)l1 << 2);
u32 v18 = At<u32>((void*)t5, 0x0);
m22 = v18;
}
Floats4f r8 = Fn_710015A99C((frame + 0x100), 0x0, (u64)m22, 0x28);
u32 v19 = At<u32>((void*)v11, 0x4);
u32 t6 = (u32)((u32)l1 - 0xBu);
u32 t7 = (u32)((u32)l1 + 0x1u);
if (t6 < v19) {
l1 = (u64)t7;
continue;
} else {
m23 = r8.f0;
m24 = r8.f1;
m25 = r8.f2;
m26 = r8.f3;
break;
}
}
m32 = m23;
m33 = m24;
m34 = m25;
m35 = m26;
}
u64 v20 = At<u64>(frame, 0xB0);
u64 v21 = At<u64>(frame, 0x200);
u64 v22 = At<u64>((void*)v20, 0x40);
u32 v23 = (u32)(s16)At<u16>((void*)v22, 0xE8);
u64 v24 = (u64)(s32)At<u32>(frame, 0x100);
u64 m44;
if ((u32)v24 == 0) {
m44 = v21;
} else {
u64 t8 = (u64)(v24 << 5);
u64 t9 = (u64)(t8 - (v24 << 2));
u64 l2 = (u64)((u64)v21 + 0x18);
u64 l3 = t9;
for (;;) {
At<u8>((void*)l2, -0x4) = 0x1;
u64 t10 = (u64)(l3 - 0x1Cull);
At<u32>((void*)l2, 0x0) = 0x1;
if (l3 != 0x1Cull) {
u64 nl2 = (u64)((u64)l2 + 0x1C);
u64 nl3 = t10;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
u64 v25 = At<u64>(frame, 0x200);
m44 = v25;
}
u64 v26 = At<u64>(G_71018238A8, 0);
u64 t11 = (u64)(m44 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x1Cu);
Floats4f r9 = Fn_7100129190(m44, t11, v26);
u64 v27 = (u64)(s32)At<u32>(frame, 0x100);
if (!((u32)v27 == 0)) {
u64 v28 = At<u64>(frame, 0x200);
u64 t12 = (u64)(v28 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x1Cu);
u64 l4 = v28;
for (;;) {
u32 v29 = At<u32>((void*)l4, 0x0);
u64 t13 = (u64)((frame + 0x208)) + ((u64)v29 << 2);
u32 v30 = At<u32>((void*)t13, 0x0);
At<u32>((void*)l4, 0x8) = v30;
if ((u8*)((u64)l4 + 0x1C) != (u8*)t12) {
l4 = (u64)((u64)l4 + 0x1C);
continue;
} else {
break;
}
}
}
u32 v31 = At<u32>(frame, 0x208);
u32 t14 = (u32)(v31 * v23);
u64 v32 = At<u64>(frame, 0xB0);
At<u32>((void*)v32, 0x80) = v31;
At<u32>((void*)v32, 0x84) = t14;
u64 v33 = At<u64>(G_710182E4F0, 0);
u64 m57;
u64 m61;
if (v33 == 0) {
m57 = 0xFFFFFFFF;
m61 = v27;
} else {
u64 v34 = At<u64>(frame, 0x200);
u64 v35 = At<u64>((void*)v33, 0x3010);
u64 r10 = Fn_710010F870(v35, v34, v27);
m57 = r10;
m61 = JUNK_X(2);
}
u64 v36 = At<u64>(frame, 0xB0);
At<u32>((void*)v36, 0x88) = (u32)m57;
u64 v37 = At<u64>(frame, 0x1F8);
u64 m81;
u64 m80;
u64 m83;
if (v37 != 0) {
u64 v38 = At<u64>(G_710182C348, 0x10);
u64 v39 = At<u64>(G_710182C348, 0);
u64 t15 = (u64)(v37 - v39);
u64 t16 = (u64)(t15 >> 17);
u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
u64 t18 = (u64)((u8*)v38) + t17;
u64 v40 = At<u64>((void*)t18, 0x0);
u64 v41 = At<u64>(G_710182C368, 0);
u64 t19 = (u64)((v40 == 0x0ull) ? v41 : v40);
u64 m70;
u64 m69;
u64 m72;
if (t19 == 0) {
m70 = v36;
m69 = v37;
m72 = m61;
} else {
u64 v42 = At<u64>((void*)t19, 0x0);
u64 v43 = At<u64>((void*)v42, 0x30);
Pair2 p11 = ((Pair2 (*)(u64, u64, u64))v43)(t19, v37, m61);
u64 r11 = p11.x;
u64 y11 = p11.y;
u64 v44 = At<u64>(frame, 0xB0);
m70 = v44;
m69 = y11;
m72 = JUNK_X(2);
}
m81 = m70;
m80 = m69;
m83 = m72;
} else {
m81 = v36;
m80 = v37;
m83 = m61;
}
u64 v45 = At<u64>((void*)m81, 0x38);
m94 = v45;
m95 = m80;
m98 = m83;
} else {
m94 = v2;
m95 = a1;
m98 = a2;
}
u64 v46 = At<u64>((void*)m94, 0x0);
u64 t20 = (u64)(v6 & 0xFFFFFFFFull);
u64 v47 = At<u64>((void*)v46, 0x50);
u64 r12 = ((u64 (*)(u64, u64, u64))v47)(m94, m95, m98);
At<u64>(frame, 0x50) = v6;
u64 m136;
u32 m120;
u32 m128;
u32 m137;
u64 m121;
u64 m129;
u64 m138;
if (!(((u32)r12 != 0x0u) ? (u32)r12 != 0x3u : 0)) {
m120 = 0x0;
m121 = 0x0;
goto tail0;
}
{
u32 m112;
if ((u32)r12 == 0x1u) {
u32 v48 = (u32)At<u16>((void*)v4, 0x0);
u32 t21 = (u32)(((u32)(v48 & 0x4u) == 0) ? 1 : 0);
m112 = t21;
} else {
m112 = 0x0;
}
u64 v49 = At<u64>(frame, 0xB0);
if ((s32)(u32)v6 > (s32)0x80u) {
u64 t22 = (u64)(t20 + (t20 << 1));
u64 t23 = (u64)(t22 << 2);
u64 r13 = Fn_AllocTagged(t23, 0x0, 0x1, 0x8, G_71013B3A56, G_71013A2978);
if (r13 == 0) {
m120 = m112;
m121 = r13;
goto tail0;
}
At<u64>(frame, 0xC8) = r13;
m128 = m112;
m129 = r13;
goto tail1;
}
u64 t24 = (u64)((u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0xCu);
u64 t25 = (u64)(t24 + 0xFull);
u64 t26 = (u64)(t25 & 0xFFFFFFFFFFFFFFF0ull);
u8* vla0 = (u8*)__builtin_alloca(t26);
At<void*>(frame, 0xC8) = vla0;
m136 = v49;
m137 = m112;
m138 = 0x0;
goto tail2;
}
tail0:;
{
At<u64>(frame, 0xC8) = 0x0;
m128 = m120;
m129 = m121;
goto tail1;
}
tail1:;
{
u64 v50 = At<u64>(frame, 0xB0);
m136 = v50;
m137 = m128;
m138 = m129;
goto tail2;
}
tail2:;
u64 v51 = At<u64>(frame, 0xB8);
u32 v52 = (u32)At<u16>((void*)v4, 0x0);
u64 v53 = At<u64>((void*)m136, 0x40);
u64 v54 = At<u64>((void*)v51, 0x0);
u64 v55 = (u64)(s8)At<u8>((void*)v54, 0xC);
u64 t27 = (u64)(v54 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x2CCu);
u64 t28 = (u64)(t27 + 0x23Cull);
u64 m267;
v4f m230;
v4f m231;
v4f m242;
v4f m253;
v4f m256;
v4f m257;
v4f m258;
v4f m259;
f32 m237;
f32 m260;
f32 m232;
f32 m233;
if (((v52 >> 0) & 1) != 0) {
u64 t29 = (u64)(v54 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x2CCu);
f32 v56 = At<f32>((void*)v53, 0x78);
f32 v57 = At<f32>((void*)v53, 0x7C);
f32 v58 = At<f32>((void*)v53, 0x70);
f32 v59 = At<f32>((void*)v53, 0x74);
f32 v60 = At<f32>((void*)t29, 0x248);
f32 v61 = At<f32>((void*)t29, 0x258);
f32 t30 = v60 - v59;
f32 v62 = At<f32>((void*)t29, 0x268);
f32 v63 = At<f32>((void*)v53, 0x60);
f32 v64 = At<f32>((void*)v53, 0x64);
f32 t31 = v61 - v56;
f32 v65 = At<f32>((void*)v53, 0x58);
f32 v66 = At<f32>((void*)v53, 0x5C);
f32 t32 = v62 - v57;
f32 t33 = v66 + v66;
f32 t34 = v63 + v63;
f32 t35 = v64 + v64;
f32 v67 = At<f32>((void*)v53, 0x80);
f32 v68 = At<f32>((void*)v53, 0x84);
f32 t36 = v66 * t33;
f32 t37 = v63 * t34;
f32 t38 = t31 * v63;
f32 t39 = __builtin_elementwise_fma(v66, t30, t38);
f32 t40 = -(v63 * t32);
f32 t41 = __builtin_elementwise_fma(v65, t30, t40);
f32 t42 = -(v64 * t30);
f32 t43 = __builtin_elementwise_fma(v65, t31, t42);
f32 t44 = -(v66 * t31);
f32 t45 = __builtin_elementwise_fma(v65, t32, t44);
f32 t46 = __builtin_elementwise_fma(t31, v64, t41);
f32 t47 = __builtin_elementwise_fma(v64, t32, t39);
f32 t48 = __builtin_elementwise_fma(t32, v66, t43);
f32 t49 = __builtin_elementwise_fma(t30, v63, t45);
f32 t50 = v65 * t34;
f32 t51 = t34 * v64;
f32 t52 = v66 * t47;
f32 t53 = __builtin_elementwise_fma(t46, v65, t52);
f32 t54 = v63 * t47;
f32 t55 = __builtin_elementwise_fma(t48, v65, t54);
f32 t56 = v64 * t47;
f32 t57 = __builtin_elementwise_fma(t49, v65, t56);
f32 t58 = __builtin_elementwise_fma(t48, v64, t53);
f32 t59 = __builtin_elementwise_fma(t49, v66, t55);
f32 t60 = __builtin_elementwise_fma(t46, v63, t57);
f32 t61 = __builtin_elementwise_fma(-(v63), t49, t58);
f32 t62 = v65 * t33;
f32 t63 = v65 * t35;
f32 t64 = t33 * v63;
f32 t65 = __builtin_elementwise_fma(-(v64), t46, t59);
f32 t66 = t33 * v64;
f32 t67 = v64 * t35;
f32 t68 = __builtin_elementwise_fma(-(v66), t48, t60);
f32 t69 = 1.0f - t37;
f32 v69 = At<f32>((void*)v53, 0x68);
f32 v70 = At<f32>((void*)v53, 0x6C);
f32 t70 = t64 - t63;
f32 t71 = t64 + t63;
f32 t72 = t69 - t67;
f32 v71 = At<f32>((void*)v53, 0x88);
f32 t73 = v67 * t61;
f32 t74 = t66 + t50;
f32 t75 = t66 - t50;
f32 t76 = v70 * t70;
f32 t77 = v71 * t68;
At<f32>(frame, 0x20) = t73;
f32 t78 = v68 * t65;
f32 t79 = v69 * t71;
f32 t80 = 1.0f - t36;
f32 t81 = v69 * t72;
f32 t82 = t74 * v58;
f32 t83 = t51 - t62;
At<f32>(frame, 0x18) = t77;
f32 t84 = t80 - t67;
f32 t85 = t80 - t37;
v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 1);
f32 t87 = t83 * v58;
At<f32>(frame, 0x1C) = t78;
f32 t88 = v70 * t84;
f32 t89 = t85 * v58;
v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), t86, 2);
f32 t91 = v69 * t75;
v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 1);
f32 t93 = t62 + t51;
f32 t94 = t93 * v70;
v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v59, vdupq_n_f32(0), 0), 0), t90, 3);
v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), t92, 2);
v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 1);
v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v56, vdupq_n_f32(0), 0), 0), t96, 3);
v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), t97, 2);
At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t98), 0);
At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t98), 1);
At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t95), 0);
At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t95), 1);
v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v57, vdupq_n_f32(0), 0), 0), t99, 3);
At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t100), 0);
At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t100), 1);
v4f m141;
v4f m142;
v4f m147;
f32 m152;
f32 m153;
f32 m154;
v4f m155;
v4f m156;
if (m137 != 0) {
u64 t101 = (u64)(v54 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x2CCu);
f32 v72 = At<f32>((void*)t28, 0x0);
u64 t102 = (u64)(t29 + 0x258ull);
f32 v73 = At<f32>((void*)t101, 0x24C);
f32 v74 = At<f32>((void*)t101, 0x250);
f32 v75 = At<f32>((void*)t101, 0x254);
f32 v76 = At<f32>((void*)t101, 0x25C);
f32 t103 = -(v74 * v76);
f32 v77 = At<f32>((void*)t101, 0x260);
f32 v78 = At<f32>((void*)t101, 0x264);
f32 t104 = -(v75 * v77);
f32 t105 = __builtin_elementwise_fma(v74, v78, t104);
f32 t106 = -(v73 * v78);
f32 t107 = __builtin_elementwise_fma(v75, v76, t106);
f32 v79 = At<f32>((void*)t101, 0x240);
f32 t108 = __builtin_elementwise_fma(v73, v77, t103);
f32 v80 = At<f32>((void*)t101, 0x244);
f32 t109 = -(v80 * v76);
u64 t110 = (u64)(t29 + 0x248ull);
u64 t111 = (u64)(t29 + 0x268ull);
f32 t112 = v79 * t107;
f32 t113 = __builtin_elementwise_fma(v72, t105, t112);
f32 t114 = __builtin_elementwise_fma(v80, t108, t113);
f32 t115 = 1.0f / t114;
f32 t116 = -(v79 * v78);
f32 t117 = __builtin_elementwise_fma(v80, v77, t116);
f32 t118 = __builtin_elementwise_fma(v72, v78, t109);
f32 t119 = -(v72 * v77);
f32 t120 = __builtin_elementwise_fma(v79, v76, t119);
f32 t121 = -(v80 * v74);
f32 t122 = __builtin_elementwise_fma(v79, v75, t121);
f32 t123 = -(v72 * v75);
f32 t124 = __builtin_elementwise_fma(v80, v73, t123);
f32 t125 = -(v79 * v73);
f32 t126 = __builtin_elementwise_fma(v72, v74, t125);
f32 v81 = At<f32>((void*)t110, 0x0);
f32 v82 = At<f32>((void*)t102, 0x0);
f32 v83 = At<f32>((void*)t111, 0x0);
f32 t127 = t105 * t115;
f32 t128 = t117 * t115;
f32 t129 = t107 * t115;
f32 t130 = t118 * t115;
f32 t131 = t108 * t115;
f32 t132 = t120 * t115;
f32 t133 = t122 * t115;
f32 t134 = t124 * t115;
f32 t135 = t126 * t115;
f32 t136 = -(v82 * t128);
f32 t137 = __builtin_elementwise_fma(-(t127), v81, t136);
f32 t138 = -(v82 * t130);
f32 t139 = __builtin_elementwise_fma(-(t129), v81, t138);
f32 t140 = -(v82 * t132);
f32 t141 = __builtin_elementwise_fma(-(t131), v81, t140);
f32 t142 = __builtin_elementwise_fma(-(t133), v83, t137);
f32 t143 = __builtin_elementwise_fma(-(t134), v83, t139);
f32 t144 = __builtin_elementwise_fma(-(t135), v83, t141);
v4f t145 = vmulq_laneq_f32(t95, vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0);
v4f t146 = vfmaq_laneq_f32(t145, t98, vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 0);
v4f t147 = vmulq_laneq_f32(t95, vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0);
v4f t148 = vfmaq_laneq_f32(t147, t98, vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0);
v4f t149 = vmulq_laneq_f32(t95, vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 0);
v4f t150 = vfmaq_laneq_f32(t149, t98, vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0);
v4f t151 = vfmaq_laneq_f32(t146, t100, vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 0);
v4f t152 = vfmaq_laneq_f32(t148, t100, vsetq_lane_f32(t134, vdupq_n_f32(0), 0), 0);
v4f t153 = vfmaq_laneq_f32(t150, t100, vsetq_lane_f32(t135, vdupq_n_f32(0), 0), 0);
v4f t154 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t142, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t155 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t143, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t156 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t157 = vaddq_f32(t154, t151);
v4f t158 = vaddq_f32(t155, t152);
v4f t159 = vaddq_f32(t156, t153);
At<u64>(frame, 0x100) = vgetq_lane_u64(vreinterpretq_u64_f32(t157), 0);
At<u64>(frame, 0x108) = vgetq_lane_u64(vreinterpretq_u64_f32(t157), 1);
At<u64>(frame, 0x110) = vgetq_lane_u64(vreinterpretq_u64_f32(t158), 0);
At<u64>(frame, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t158), 1);
At<u64>(frame, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t159), 0);
At<u64>(frame, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t159), 1);
m141 = t159;
m142 = t157;
m147 = t158;
m152 = t132;
m153 = t133;
m154 = t130;
m155 = t151;
m156 = t152;
} else {
m141 = vsetq_lane_f32(t77, vdupq_n_f32(0), 0);
m142 = vsetq_lane_f32(v57, vdupq_n_f32(0), 0);
m147 = vsetq_lane_f32(t89, vdupq_n_f32(0), 0);
m152 = t94;
m153 = v71;
m154 = t75;
m155 = vsetq_lane_f32(t51, vdupq_n_f32(0), 0);
m156 = vsetq_lane_f32(v56, vdupq_n_f32(0), 0);
}
m267 = m136;
m230 = m141;
m231 = m142;
m242 = m147;
m253 = vsetq_lane_f32(m152, vdupq_n_f32(0), 0);
m256 = vsetq_lane_f32(m153, vdupq_n_f32(0), 0);
m257 = vsetq_lane_f32(m154, vdupq_n_f32(0), 0);
m258 = m155;
m259 = m156;
m237 = 0.0f;
m260 = 0.0f;
m232 = 0.0f;
m233 = 0.0f;
} else {
f32 v84 = At<f32>((void*)v53, 0x68);
f32 v85 = At<f32>((void*)v53, 0x6C);
u64 t160 = (u64)(v54 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x2CCu);
f32 v86 = At<f32>((void*)v53, 0x9C);
f32 v87 = At<f32>((void*)v53, 0xA0);
f32 v88 = At<f32>((void*)t28, 0x0);
u64 v89 = At<u64>(G_71013C2DD8, 0);
u64 v90 = At<u64>(G_71013C2DD8, 0x8);
u64 v91 = At<u64>(G_71013C2DD8, 0x10);
u64 v92 = At<u64>(G_71013C2DD8, 0x18);
f32 t161 = v85 * v87;
f32 v93 = At<f32>((void*)t160, 0x240);
f32 t162 = v84 * v86;
f32 v94 = At<f32>((void*)t160, 0x24C);
v4f t163 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), vsetq_lane_f32(v88, vdupq_n_f32(0), 0), 0);
f32 v95 = At<f32>((void*)t160, 0x250);
v4f t164 = vfmaq_laneq_f32(t163, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), vsetq_lane_f32(v93, vdupq_n_f32(0), 0), 0);
u64 v96 = At<u64>(G_71013C2DD8, 0x20);
u64 v97 = At<u64>(G_71013C2DD8, 0x28);
v4f t165 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), vsetq_lane_f32(v94, vdupq_n_f32(0), 0), 0);
v4f t166 = vfmaq_laneq_f32(t165, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), vsetq_lane_f32(v95, vdupq_n_f32(0), 0), 0);
f32 v98 = At<f32>((void*)t160, 0x25C);
v4f t167 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), vsetq_lane_f32(v98, vdupq_n_f32(0), 0), 0);
f32 v99 = At<f32>((void*)t160, 0x260);
v4f t168 = vfmaq_laneq_f32(t167, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), vsetq_lane_f32(v99, vdupq_n_f32(0), 0), 0);
f32 v100 = At<f32>((void*)t160, 0x254);
v4f t169 = vfmaq_laneq_f32(t166, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), vsetq_lane_f32(v100, vdupq_n_f32(0), 0), 0);
f32 v101 = At<f32>((void*)v53, 0x60);
f32 v102 = At<f32>((void*)v53, 0x64);
f32 v103 = At<f32>((void*)v53, 0x70);
f32 v104 = At<f32>((void*)v53, 0xA4);
f32 t170 = v101 * -2.0f;
f32 t171 = -(v101 * t170);
f32 v105 = At<f32>((void*)v53, 0x58);
f32 v106 = At<f32>((void*)v53, 0x5C);
f32 t172 = v106 * -2.0f;
f32 t173 = v102 * -2.0f;
f32 t174 = v106 * t172;
f32 t175 = -(v101 * t172);
f32 t176 = t174 + 1.0f;
f32 t177 = v103 * v104;
f32 v107 = At<f32>((void*)t160, 0x244);
f32 t178 = t162 + t161;
f32 v108 = At<f32>((void*)t160, 0x264);
v4f t179 = vfmaq_laneq_f32(t164, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), vsetq_lane_f32(v107, vdupq_n_f32(0), 0), 0);
v4f t180 = vfmaq_laneq_f32(t168, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), vsetq_lane_f32(v108, vdupq_n_f32(0), 0), 0);
f32 t181 = v105 * t172;
f32 t182 = v105 * t170;
f32 t183 = v105 * t173;
f32 t184 = -(v102 * t172);
f32 t185 = -(v102 * t173);
f32 t186 = -(v102 * t170);
f32 t187 = 1.0f - t171;
f32 t188 = t175 - t183;
f32 t189 = t175 + t183;
f32 t190 = t184 + t182;
f32 t191 = t184 - t182;
f64 v109 = At<f64>(G_71013BF350, 0);
v4f t192 = vaddq_f32(t179, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 t193 = t178 + t177;
v4f t194 = vaddq_f32(t169, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 t195 = t187 - t185;
f32 t196 = t176 - t185;
v4f t197 = vaddq_f32(t180, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f64 t198 = (f64)t193;
v4f t199 = vmulq_laneq_f32(t192, vsetq_lane_f32(t189, vdupq_n_f32(0), 0), 0);
v4f t200 = vfmaq_laneq_f32(t199, t194, vsetq_lane_f32(t196, vdupq_n_f32(0), 0), 0);
v4f t201 = vmulq_laneq_f32(t192, vsetq_lane_f32(t195, vdupq_n_f32(0), 0), 0);
v4f t202 = vfmaq_laneq_f32(t201, t194, vsetq_lane_f32(t188, vdupq_n_f32(0), 0), 0);
f32 t203 = t186 - t181;
f64 t204 = t198 + -3.0;
f64 t205 = t198 * v109;
v4f t206 = vfmaq_laneq_f32(t202, t197, vsetq_lane_f32(t190, vdupq_n_f32(0), 0), 0);
v4f t207 = vfmaq_laneq_f32(t200, t197, vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 0);
f64 t208 = __builtin_fabs(t204);
f32 t209 = (f32)t205;
f32 t210 = t181 + t186;
v4f t211 = vaddq_f32(t206, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 t212 = (t208 < 4.76837158203125e-07) ? 1.0f : t209;
v4f t213 = vmulq_laneq_f32(t192, vsetq_lane_f32(t191, vdupq_n_f32(0), 0), 0);
f32 t214 = t176 - t171;
v4f t215 = vaddq_f32(t207, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t216 = vfmaq_laneq_f32(t213, t194, vsetq_lane_f32(t210, vdupq_n_f32(0), 0), 0);
f32 t217 = __builtin_fabsf(t162 - t161);
v4f t218 = vfmaq_laneq_f32(t216, t197, vsetq_lane_f32(t214, vdupq_n_f32(0), 0), 0);
f32 v110 = At<f32>(G_71013BEEAC, 0);
v4f t219 = vaddq_f32(t218, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 m188;
v4f m179;
v4f m178;
v4f m180;
f32 m166;
f32 m167;
f32 m186;
f32 m183;
f32 m185;
f32 m170;
f32 m181;
f32 m162;
f32 m161;
f32 m184;
f32 m187;
f32 m165;
u64 m190;
f32 m163;
f32 m164;
if (!(t217 < v110)) {
goto tail3;
}
{
f32 t220 = __builtin_fabsf(t162 - t177);
if (!(t220 < v110)) {
goto tail3;
}
f32 t221 = vgetq_lane_f32(t215, 1);
f32 t222 = -(vgetq_lane_f32(t215, 0));
f32 t223 = vgetq_lane_f32(t215, 2);
f32 t224 = t222 * vgetq_lane_f32(t219, 2);
f32 t225 = vgetq_lane_f32(t219, 2);
f32 t226 = __builtin_elementwise_fma(vgetq_lane_f32(t219, 0), vgetq_lane_f32(t215, 2), t224);
f32 t227 = vgetq_lane_f32(t219, 1);
f32 t228 = -(t221);
f32 t229 = -(t223);
f32 t230 = vgetq_lane_f32(t211, 1);
f32 t231 = vgetq_lane_f32(t211, 2);
f32 t232 = t228 * vgetq_lane_f32(t219, 0);
f32 t233 = t229 * vgetq_lane_f32(t219, 1);
f32 t234 = __builtin_elementwise_fma(t225, vgetq_lane_f32(t215, 1), t233);
f32 t235 = t226 * vgetq_lane_f32(t211, 1);
f32 t236 = __builtin_elementwise_fma(t227, vgetq_lane_f32(t215, 0), t232);
f32 t237 = __builtin_elementwise_fma(t234, vgetq_lane_f32(t211, 0), t235);
f32 t238 = __builtin_elementwise_fma(t236, vgetq_lane_f32(t211, 2), t237);
f32 t239 = 1.0f / t238;
f32 t240 = t234 * t239;
f32 t241 = -(t230);
f32 t242 = t226 * t239;
f32 t243 = t236 * t239;
f32 t244 = t241 * vgetq_lane_f32(t219, 2);
f32 t245 = __builtin_elementwise_fma(t227, vgetq_lane_f32(t211, 2), t244);
f32 t246 = t241 * vgetq_lane_f32(t215, 0);
At<f32>(frame, 0x3C) = t243;
f32 t247 = __builtin_elementwise_fma(t221, vgetq_lane_f32(t211, 0), t246);
f32 t248 = t245 * t239;
f32 t249 = -(t231);
f32 t250 = t249 * vgetq_lane_f32(t219, 0);
f32 t251 = t249 * vgetq_lane_f32(t215, 1);
f32 t252 = __builtin_elementwise_fma(t223, vgetq_lane_f32(t211, 1), t251);
f32 t253 = t247 * t239;
f32 t254 = vgetq_lane_f32(t215, 3);
f32 t255 = __builtin_elementwise_fma(t225, vgetq_lane_f32(t211, 0), t250);
At<f32>(frame, 0x30) = t253;
f32 t256 = t252 * t239;
f32 t257 = t255 * t239;
f32 t258 = -(vgetq_lane_f32(t211, 0));
At<f32>(frame, 0x48) = t242;
At<f32>(frame, 0x4C) = t256;
f32 t259 = t258 * vgetq_lane_f32(t215, 2);
f32 t260 = __builtin_elementwise_fma(vgetq_lane_f32(t215, 0), vgetq_lane_f32(t211, 2), t259);
f32 t261 = t258 * vgetq_lane_f32(t219, 1);
f32 t262 = __builtin_elementwise_fma(vgetq_lane_f32(t219, 0), vgetq_lane_f32(t211, 1), t261);
f32 t263 = -(t254 * t257);
f32 t264 = __builtin_elementwise_fma(-t242, vgetq_lane_f32(t211, 3), t263);
f32 t265 = t260 * t239;
f32 t266 = t262 * t239;
f32 t267 = -(t254 * t248);
f32 t268 = __builtin_elementwise_fma(-t240, vgetq_lane_f32(t211, 3), t267);
f32 t269 = -(t254 * t266);
At<f32>(frame, 0x40) = t265;
At<f32>(frame, 0x44) = t257;
f32 t270 = __builtin_elementwise_fma(-t265, vgetq_lane_f32(t219, 3), t264);
f32 t271 = __builtin_elementwise_fma(-t256, vgetq_lane_f32(t219, 3), t268);
f32 t272 = __builtin_elementwise_fma(-t243, vgetq_lane_f32(t211, 3), t269);
f32 t273 = __builtin_elementwise_fma(-t253, vgetq_lane_f32(t219, 3), t272);
At<f32>(frame, 0x34) = t271;
At<f32>(frame, 0x38) = t266;
m188 = t212;
m179 = t211;
m178 = t215;
m180 = t219;
m166 = t230;
m167 = t221;
m186 = t227;
m183 = t231;
m185 = t223;
m170 = v106;
m181 = v101;
m162 = v102;
m161 = v105;
m184 = t225;
m187 = t240;
m165 = t248;
m190 = m136;
m163 = t270;
m164 = t273;
goto tail4;
}
tail3:;
{
At<f32>(frame, 0xD0) = t162;
At<u64>(frame, 0xD4) = 0x0;
At<u64>(frame, 0xDC) = 0x0;
At<f32>(frame, 0xE4) = t161;
At<f32>(frame, 0xF8) = t177;
At<u32>(frame, 0xFC) = 0x0;
At<u64>(frame, 0xE8) = 0x0;
At<u64>(frame, 0xF0) = 0x0;
At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t219), 0);
At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t219), 1);
At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t212);
At<u64>(frame, 0x28) = 0x0;
At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t211), 0);
At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t211), 1);
At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t215), 0);
At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t215), 1);
new ((frame + 0x100)) Result(Fn_InvertMatrix34((frame + 0xD0)));
u64 v111 = At<u64>(frame, 0x100);
u64 v112 = At<u64>(frame, 0x108);
u64 v113 = At<u64>(frame, 0x110);
u64 v114 = At<u64>(frame, 0x118);
u64 v115 = At<u64>(frame, 0x20);
u64 v116 = At<u64>(frame, 0x28);
u64 v117 = At<u64>(frame, 0x120);
u64 v118 = At<u64>(frame, 0x128);
v4f t274 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 0);
v4f t275 = vfmaq_f32(t274, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))));
v4f t276 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
u64 v119 = At<u64>(frame, 0x80);
u64 v120 = At<u64>(frame, 0x88);
u64 v121 = At<u64>(frame, 0xB0);
v4f t277 = vfmaq_f32(t275, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))));
u64 v122 = At<u64>(frame, 0x60);
u64 v123 = At<u64>(frame, 0x68);
u64 v124 = At<u64>(frame, 0x70);
u64 v125 = At<u64>(frame, 0x78);
v4f t278 = vfmaq_f32(t276, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))));
v4f t279 = vfmaq_laneq_f32(t276, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 0);
v4f t280 = vfmaq_laneq_f32(t278, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 0);
v4f t281 = vfmaq_f32(t279, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))));
v4f t282 = vaddq_f32(t277, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t283 = vdupq_laneq_f32(t282, 3);
v4f t284 = vaddq_f32(t280, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t285 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), t282, 0);
v4f t286 = vfmaq_laneq_f32(t285, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v119), vcreate_u64(v120))), t282, 1);
v4f t287 = vaddq_f32(t281, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t288 = vfmaq_laneq_f32(t286, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), t282, 2);
v4f t289 = vsetq_lane_f32(vgetq_lane_f32(t283, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t290 = vdupq_laneq_f32(t287, 3);
v4f t291 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), t287, 0);
v4f t292 = vfmaq_laneq_f32(t291, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v119), vcreate_u64(v120))), t287, 1);
v4f t293 = vfmaq_laneq_f32(t292, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), t287, 2);
v4f t294 = vdupq_laneq_f32(t284, 3);
v4f t295 = vaddq_f32(t289, t288);
v4f t296 = vsetq_lane_f32(vgetq_lane_f32(t290, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t297 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), t284, 0);
v4f t298 = vfmaq_laneq_f32(t297, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v119), vcreate_u64(v120))), t284, 1);
v4f t299 = vfmaq_laneq_f32(t298, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), t284, 2);
v4f t300 = vaddq_f32(t296, t293);
v4f t301 = vsetq_lane_f32(vgetq_lane_f32(t294, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
f32 t302 = vgetq_lane_f32(t295, 2);
f32 t303 = -(vgetq_lane_f32(t300, 0));
f32 t304 = vgetq_lane_f32(t300, 2);
f32 t305 = -(t302);
v4f t306 = vaddq_f32(t301, t299);
f32 t307 = -(t304);
f32 t308 = vgetq_lane_f32(t300, 1);
f32 t309 = t307 * vgetq_lane_f32(t306, 1);
f32 t310 = vgetq_lane_f32(t306, 2);
f32 t311 = t303 * vgetq_lane_f32(t306, 2);
f32 t312 = vgetq_lane_f32(t306, 1);
f32 t313 = __builtin_elementwise_fma(vgetq_lane_f32(t306, 0), vgetq_lane_f32(t300, 2), t311);
f32 t314 = vgetq_lane_f32(t295, 1);
f32 t315 = -(t308);
f32 t316 = -(t314);
f32 t317 = t315 * vgetq_lane_f32(t306, 0);
f32 t318 = __builtin_elementwise_fma(t310, vgetq_lane_f32(t300, 1), t309);
f32 t319 = t313 * vgetq_lane_f32(t295, 1);
f32 t320 = __builtin_elementwise_fma(t312, vgetq_lane_f32(t300, 0), t317);
f32 t321 = __builtin_elementwise_fma(t318, vgetq_lane_f32(t295, 0), t319);
f32 t322 = __builtin_elementwise_fma(t320, vgetq_lane_f32(t295, 2), t321);
f32 t323 = 1.0f / t322;
f32 t324 = t318 * t323;
f32 t325 = t316 * vgetq_lane_f32(t306, 2);
f32 t326 = __builtin_elementwise_fma(t312, vgetq_lane_f32(t295, 2), t325);
f32 t327 = t305 * vgetq_lane_f32(t300, 1);
f32 t328 = t305 * vgetq_lane_f32(t306, 0);
f32 t329 = t316 * vgetq_lane_f32(t300, 0);
f32 t330 = __builtin_elementwise_fma(t304, vgetq_lane_f32(t295, 1), t327);
f32 t331 = __builtin_elementwise_fma(t310, vgetq_lane_f32(t295, 0), t328);
f32 t332 = __builtin_elementwise_fma(t308, vgetq_lane_f32(t295, 0), t329);
f32 t333 = t326 * t323;
f32 t334 = t330 * t323;
f32 t335 = t313 * t323;
f32 t336 = t320 * t323;
f32 t337 = t331 * t323;
f32 t338 = -(vgetq_lane_f32(t295, 0));
f32 t339 = t332 * t323;
At<f32>(frame, 0x48) = t335;
At<f32>(frame, 0x4C) = t334;
At<f32>(frame, 0x3C) = t336;
f32 t340 = t338 * vgetq_lane_f32(t300, 2);
f32 t341 = __builtin_elementwise_fma(vgetq_lane_f32(t300, 0), vgetq_lane_f32(t295, 2), t340);
f32 t342 = vgetq_lane_f32(t300, 3);
f32 t343 = t338 * vgetq_lane_f32(t306, 1);
f32 t344 = __builtin_elementwise_fma(vgetq_lane_f32(t306, 0), vgetq_lane_f32(t295, 1), t343);
At<f32>(frame, 0x30) = t339;
f32 t345 = -(t342 * t333);
f32 t346 = -(t342 * t337);
f32 t347 = t344 * t323;
f32 t348 = t341 * t323;
f32 t349 = __builtin_elementwise_fma(-t324, vgetq_lane_f32(t295, 3), t345);
f32 t350 = __builtin_elementwise_fma(-t335, vgetq_lane_f32(t295, 3), t346);
f32 t351 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v119), vcreate_u64(v120))), 1);
f32 t352 = -(t342 * t347);
At<f32>(frame, 0x40) = t348;
At<f32>(frame, 0x44) = t337;
f32 t353 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), 1);
f32 t354 = __builtin_elementwise_fma(-t334, vgetq_lane_f32(t306, 3), t349);
f32 t355 = __builtin_elementwise_fma(-t348, vgetq_lane_f32(t306, 3), t350);
f32 t356 = __builtin_elementwise_fma(-t336, vgetq_lane_f32(t295, 3), t352);
f32 t357 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v119), vcreate_u64(v120))), 2);
f32 t358 = __builtin_elementwise_fma(-t339, vgetq_lane_f32(t306, 3), t356);
f32 t359 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 1);
At<f32>(frame, 0x34) = t354;
At<f32>(frame, 0x38) = t347;
f32 t360 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), 2);
f32 t361 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 2);
f32 v126 = At<f32>((void*)v53, 0x58);
f32 v127 = At<f32>((void*)v53, 0x5C);
f32 v128 = At<f32>((void*)v53, 0x60);
f32 v129 = At<f32>((void*)v53, 0x64);
m188 = __builtin_bit_cast(f32, (u32)v115);
m179 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125)));
m178 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v119), vcreate_u64(v120)));
m180 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123)));
m166 = t353;
m167 = t351;
m186 = t359;
m183 = t360;
m185 = t357;
m170 = v127;
m181 = v128;
m162 = v129;
m161 = v126;
m184 = t361;
m187 = t324;
m165 = t333;
m190 = v121;
m163 = t355;
m164 = t358;
}
tail4:;
f32 t362 = m188 * vgetq_lane_f32(m179, 0);
f32 t363 = m188 * vgetq_lane_f32(m178, 0);
f32 t364 = m188 * vgetq_lane_f32(m180, 0);
f32 t365 = m188 * m166;
f32 t366 = m188 * m167;
f32 t367 = m188 * m186;
f32 t368 = m188 * m183;
f32 t369 = m188 * m185;
v4f t370 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t362, vdupq_n_f32(0), 0), 0), m179, 0);
f32 t371 = m170 + m170;
v4f t372 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t363, vdupq_n_f32(0), 0), 0), m178, 0);
f32 t373 = m170 * t371;
v4f t374 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t364, vdupq_n_f32(0), 0), 0), m180, 0);
f32 t375 = 1.0f - t373;
v4f t376 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t365, vdupq_n_f32(0), 0), 0), t370, 1);
f32 t377 = m181 + m181;
v4f t378 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t366, vdupq_n_f32(0), 0), 0), t372, 1);
f32 t379 = m162 + m162;
v4f t380 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t367, vdupq_n_f32(0), 0), 0), t374, 1);
f32 t381 = m161 * t371;
f32 t382 = m181 * t377;
f32 t383 = m161 * t377;
f32 t384 = m161 * t379;
f32 t385 = t371 * m181;
f32 t386 = t371 * m162;
f32 t387 = t377 * m162;
f32 t388 = m162 * t379;
v4f t389 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t368, vdupq_n_f32(0), 0), 0), t376, 2);
f32 t390 = m188 * m184;
v4f t391 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t369, vdupq_n_f32(0), 0), 0), t378, 2);
f32 t392 = 1.0f - t382;
f32 t393 = t385 - t384;
f32 t394 = t385 + t384;
f32 t395 = t375 - t388;
f32 t396 = t381 + t387;
f32 t397 = t387 - t381;
f32 t398 = t375 - t382;
f32 t399 = t386 - t383;
f32 t400 = t392 - t388;
v4f t401 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t390, vdupq_n_f32(0), 0), 0), t380, 2);
f32 t402 = t386 + t383;
f32 v130 = At<f32>((void*)v53, 0x74);
f32 v131 = At<f32>((void*)v53, 0x78);
v4f t403 = vmulq_laneq_f32(t389, vsetq_lane_f32(t394, vdupq_n_f32(0), 0), 0);
v4f t404 = vfmaq_laneq_f32(t403, t391, vsetq_lane_f32(t395, vdupq_n_f32(0), 0), 0);
v4f t405 = vmulq_laneq_f32(t389, vsetq_lane_f32(t400, vdupq_n_f32(0), 0), 0);
v4f t406 = vfmaq_laneq_f32(t405, t391, vsetq_lane_f32(t393, vdupq_n_f32(0), 0), 0);
v4f t407 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v130, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t408 = vfmaq_laneq_f32(t404, t401, vsetq_lane_f32(t397, vdupq_n_f32(0), 0), 0);
v4f t409 = vfmaq_laneq_f32(t406, t401, vsetq_lane_f32(t402, vdupq_n_f32(0), 0), 0);
v4f t410 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v131, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t411 = vaddq_f32(t407, t409);
v4f t412 = vaddq_f32(t410, t408);
f32 v132 = At<f32>((void*)v53, 0x7C);
v4f t413 = vsetq_lane_f32(v132, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t412), 0);
At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t412), 1);
At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t411), 0);
At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t411), 1);
v4f t414 = vmulq_laneq_f32(t389, vsetq_lane_f32(t399, vdupq_n_f32(0), 0), 0);
v4f t415 = vfmaq_laneq_f32(t414, t391, vsetq_lane_f32(t396, vdupq_n_f32(0), 0), 0);
v4f t416 = vfmaq_laneq_f32(t415, t401, vsetq_lane_f32(t398, vdupq_n_f32(0), 0), 0);
v4f t417 = vaddq_f32(t413, t416);
At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t417), 0);
At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t417), 1);
v4f m193;
f32 m194;
v4f m203;
v4f m214;
v4f m217;
v4f m218;
f32 m219;
v4f m220;
f32 m198;
f32 m221;
if (m137 != 0) {
u64 t418 = (u64)(t160 + 0x24Cull);
u64 t419 = (u64)(t160 + 0x250ull);
u64 t420 = (u64)(t160 + 0x254ull);
u64 t421 = (u64)(t160 + 0x25Cull);
f32 v133 = At<f32>((void*)t418, 0x0);
u64 t422 = (u64)(t160 + 0x260ull);
u64 t423 = (u64)(t160 + 0x264ull);
f32 v134 = At<f32>((void*)t419, 0x0);
f32 v135 = At<f32>((void*)t420, 0x0);
f32 v136 = At<f32>((void*)t421, 0x0);
f32 v137 = At<f32>((void*)t422, 0x0);
u64 t424 = (u64)(t160 + 0x240ull);
u64 t425 = (u64)(t160 + 0x244ull);
f32 v138 = At<f32>((void*)t423, 0x0);
f32 t426 = -(v135 * v137);
f32 t427 = __builtin_elementwise_fma(v134, v138, t426);
f32 t428 = -(v133 * v138);
f32 t429 = __builtin_elementwise_fma(v135, v136, t428);
f32 v139 = At<f32>((void*)v53, 0x5C);
f32 v140 = At<f32>((void*)v53, 0x60);
At<f32>(frame, 0x1C) = v134;
At<f32>(frame, 0x20) = v133;
f32 v141 = At<f32>((void*)t28, 0x0);
f32 v142 = At<f32>((void*)t424, 0x0);
f32 t430 = -(v134 * v136);
f32 t431 = __builtin_elementwise_fma(v133, v137, t430);
f32 t432 = v140 + v140;
f32 t433 = v139 + v139;
f32 v143 = At<f32>((void*)v53, 0x64);
f32 v144 = At<f32>((void*)v53, 0x68);
f32 v145 = At<f32>((void*)t425, 0x0);
f32 t434 = v143 + v143;
f32 t435 = v140 * t432;
f32 t436 = v139 * t433;
f32 t437 = t433 * v140;
f32 t438 = m161 * t433;
f32 t439 = t433 * v143;
u64 t440 = (u64)(v54 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x2CCu);
f32 t441 = 1.0f - t435;
f32 t442 = v142 * t429;
f32 t443 = __builtin_elementwise_fma(v141, t427, t442);
f32 t444 = 1.0f - t436;
At<f32>(frame, 0x18) = t431;
f32 t445 = m161 * t434;
f32 t446 = v143 * t434;
f32 t447 = m161 * t432;
f32 t448 = t432 * v143;
f32 t449 = __builtin_elementwise_fma(v145, t431, t443);
f32 t450 = t437 - t445;
f32 t451 = t441 - t446;
f32 t452 = t437 + t445;
f32 t453 = t444 - t446;
f32 t454 = t439 - t447;
f32 t455 = t438 + t448;
f32 t456 = t439 + t447;
f32 t457 = t448 - t438;
f32 t458 = t444 - t435;
f32 t459 = v144 * t451;
f32 t460 = v144 * t452;
f32 t461 = v144 * t454;
f32 t462 = 1.0f / t449;
f32 v146 = At<f32>((void*)v53, 0x6C);
f32 v147 = At<f32>((void*)v53, 0x70);
f32 t463 = t456 * v147;
f32 t464 = v146 * t450;
f32 t465 = v146 * t453;
f32 t466 = t455 * v146;
v4f t467 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t464, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t459, vdupq_n_f32(0), 0), 1);
v4f t468 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t465, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t460, vdupq_n_f32(0), 0), 1);
f32 t469 = -(v142 * v138);
v4f t470 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t466, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t461, vdupq_n_f32(0), 0), 1);
f32 t471 = __builtin_elementwise_fma(v145, v137, t469);
f32 v148 = At<f32>(frame, 0x1C);
f32 v149 = At<f32>(frame, 0x20);
f32 t472 = -(v145 * v136);
f32 t473 = __builtin_elementwise_fma(v141, v138, t472);
f32 t474 = -(v141 * v137);
f32 t475 = t457 * v147;
f32 t476 = __builtin_elementwise_fma(v142, v136, t474);
f32 t477 = -(v145 * v148);
f32 t478 = __builtin_elementwise_fma(v142, v135, t477);
f32 t479 = -(v141 * v135);
f32 t480 = __builtin_elementwise_fma(v145, v149, t479);
f32 t481 = -(v142 * v149);
f32 t482 = __builtin_elementwise_fma(v141, v148, t481);
f32 v150 = At<f32>((void*)t440, 0x268);
f32 t483 = t429 * t462;
v4f t484 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t463, vdupq_n_f32(0), 0), 0), t467, 2);
f32 t485 = t458 * v147;
v4f t486 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t475, vdupq_n_f32(0), 0), 0), t468, 2);
f32 v151 = At<f32>((void*)t440, 0x248);
f32 v152 = At<f32>((void*)t440, 0x258);
f32 v153 = At<f32>(frame, 0x18);
f32 t487 = t473 * t462;
f32 t488 = t476 * t462;
f32 t489 = v153 * t462;
v4f t490 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t485, vdupq_n_f32(0), 0), 0), t470, 2);
f32 t491 = t427 * t462;
f32 t492 = t471 * t462;
f32 t493 = t478 * t462;
f32 t494 = -(v152 * t488);
v4f t495 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v130, vdupq_n_f32(0), 0), 0), t484, 3);
f32 t496 = t480 * t462;
v4f t497 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v131, vdupq_n_f32(0), 0), 0), t486, 3);
f32 t498 = t482 * t462;
f32 t499 = -(v152 * t487);
f32 t500 = __builtin_elementwise_fma(-(t483), v151, t499);
f32 t501 = -(v152 * t492);
f32 t502 = __builtin_elementwise_fma(-(t491), v151, t501);
f32 t503 = __builtin_elementwise_fma(-(t489), v151, t494);
f32 v154 = At<f32>((void*)v53, 0x7C);
v4f t504 = vsetq_lane_f32(v154, t490, 3);
f32 t505 = __builtin_elementwise_fma(-(t496), v150, t500);
f32 t506 = __builtin_elementwise_fma(-(t493), v150, t502);
f32 t507 = __builtin_elementwise_fma(-(t498), v150, t503);
v4f t508 = vmulq_laneq_f32(t495, vsetq_lane_f32(t491, vdupq_n_f32(0), 0), 0);
v4f t509 = vfmaq_laneq_f32(t508, t497, vsetq_lane_f32(t492, vdupq_n_f32(0), 0), 0);
v4f t510 = vmulq_laneq_f32(t495, vsetq_lane_f32(t483, vdupq_n_f32(0), 0), 0);
v4f t511 = vfmaq_laneq_f32(t510, t497, vsetq_lane_f32(t487, vdupq_n_f32(0), 0), 0);
v4f t512 = vmulq_laneq_f32(t495, vsetq_lane_f32(t489, vdupq_n_f32(0), 0), 0);
v4f t513 = vfmaq_laneq_f32(t512, t497, vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0);
v4f t514 = vfmaq_laneq_f32(t509, t504, vsetq_lane_f32(t493, vdupq_n_f32(0), 0), 0);
v4f t515 = vfmaq_laneq_f32(t511, t504, vsetq_lane_f32(t496, vdupq_n_f32(0), 0), 0);
v4f t516 = vfmaq_laneq_f32(t513, t504, vsetq_lane_f32(t498, vdupq_n_f32(0), 0), 0);
v4f t517 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t505, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t518 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t506, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t519 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t507, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t520 = vaddq_f32(t518, t514);
v4f t521 = vaddq_f32(t517, t515);
At<u64>(frame, 0x100) = vgetq_lane_u64(vreinterpretq_u64_f32(t520), 0);
At<u64>(frame, 0x108) = vgetq_lane_u64(vreinterpretq_u64_f32(t520), 1);
At<u64>(frame, 0x110) = vgetq_lane_u64(vreinterpretq_u64_f32(t521), 0);
At<u64>(frame, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t521), 1);
v4f t522 = vaddq_f32(t519, t516);
At<u64>(frame, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t522), 0);
At<u64>(frame, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t522), 1);
m193 = t522;
m194 = t498;
m203 = t521;
m214 = vsetq_lane_f32(t506, vdupq_n_f32(0), 0);
m217 = vsetq_lane_f32(t507, vdupq_n_f32(0), 0);
m218 = vsetq_lane_f32(t505, vdupq_n_f32(0), 0);
m219 = t488;
m220 = t518;
m198 = m165;
m221 = m187;
} else {
m193 = vsetq_lane_f32(m161, vdupq_n_f32(0), 0);
m194 = v131;
m203 = vsetq_lane_f32(v130, vdupq_n_f32(0), 0);
m214 = t417;
m217 = t413;
m218 = t411;
m219 = t399;
m220 = vsetq_lane_f32(t397, vdupq_n_f32(0), 0);
m198 = m165;
m221 = m187;
}
m267 = m190;
m230 = m193;
m231 = vsetq_lane_f32(m194, vdupq_n_f32(0), 0);
m242 = m203;
m253 = m214;
m256 = m217;
m257 = m218;
m258 = vsetq_lane_f32(m219, vdupq_n_f32(0), 0);
m259 = m220;
m237 = m198;
m260 = m221;
m232 = m163;
m233 = m164;
}
u64 v155 = At<u64>(frame, 0xB8);
u64 v156 = At<u64>((void*)m267, 0x38);
u64 v157 = At<u64>((void*)v155, 0x0);
u64 v158 = At<u64>((void*)v156, 0x0);
u64 v159 = At<u64>((void*)v158, 0x50);
u64 r15 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v159)(v156, vgetq_lane_f32(m230, 0), vgetq_lane_f32(m231, 0), vgetq_lane_f32(m242, 0), vgetq_lane_f32(m253, 0), vgetq_lane_f32(m256, 0), vgetq_lane_f32(m257, 0), vgetq_lane_f32(m258, 0), vgetq_lane_f32(m259, 0));
u64 v160 = At<u64>(G_7101823880, 0);
u64 v161 = At<u64>(frame, 0xC8);
At<u64>(frame, 0x58) = m138;
At<u32>(frame, 0x98) = v52;
u64 m913;
u64 m922;
u64 m891;
u64 m957;
u64 m988;
u64 m1022;
u64 m901;
u64 m931;
u64 m967;
u64 m996;
u64 m1032;
f32 m889;
f32 m955;
f32 m1020;
f32 m883;
f32 m948;
f32 m1013;
u64 m938;
u64 m976;
u64 m1003;
u64 m1041;
u64 m902;
u64 m968;
u64 m1033;
u64 m912;
u64 m940;
u64 m978;
u64 m1005;
u64 m1043;
f32 m886;
f32 m919;
f32 m951;
f32 m985;
f32 m1016;
f32 m887;
f32 m920;
f32 m952;
f32 m986;
f32 m1017;
f32 m888;
f32 m953;
f32 m1018;
f32 m921;
f32 m954;
f32 m987;
f32 m1019;
if (v161 != 0) {
u64 v162 = At<u64>(frame, 0xA8);
void* m273;
if (m137 != 0) {
m273 = (frame + 0x120);
} else {
u64 v163 = At<u64>(frame, 0xB0);
u64 v164 = At<u64>((void*)v163, 0x40);
m273 = (u8*)v164 + 0xB4;
}
u32 v165 = At<u32>((void*)v162, 0x0);
u64 t523 = (u64)(s32)v165;
f32 m283;
f32 m284;
f32 m285;
if ((s32)v165 < (s32)0x1u) {
m283 = JUNK_S(4);
m284 = JUNK_S(5);
m285 = JUNK_S(7);
} else {
f32 v166 = At<f32>((void*)m273, 0x0);
f32 v167 = At<f32>((void*)m273, 0x4);
f32 v168 = At<f32>((void*)m273, 0x8);
u64 v169 = At<u64>((void*)v162, 0x8);
f32 m275;
f32 m276;
f32 m277;
u64 l5 = (u64)((u64)v161 + 0x8);
u64 l6 = 0x0;
u64 l7 = (u64)((u64)v169 + 0x10);
for (;;) {
f32 v170 = At<f32>((void*)l7, -0x8);
f32 v171 = At<f32>((void*)l7, -0x4);
f32 t524 = v167 * v171;
f32 v172 = At<f32>((void*)l7, 0x0);
At<u32>((void*)l5, 0x0) = (u32)l6;
f32 t525 = __builtin_elementwise_fma(v166, v170, t524);
f32 t526 = __builtin_elementwise_fma(v168, v172, t525);
At<f32>((void*)l5, -0x8) = t526;
u32 v173 = At<u32>((void*)l7, -0x10);
At<u32>((void*)l5, -0x4) = v173;
if ((u64)v165 != (u64)((u64)l6 + 0x1)) {
u64 nl5 = (u64)((u64)l5 + 0xC);
u64 nl6 = (u64)((u64)l6 + 0x1);
u64 nl7 = (u64)((u64)l7 + 0x48);
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
m275 = v171;
m276 = v172;
m277 = t524;
break;
}
}
m283 = m275;
m284 = m276;
m285 = m277;
}
u64 m329;
f32 m322;
f32 m323;
f32 m324;
if ((u32)r15 != 0x1u) {
u64 m315;
f32 m308;
f32 m309;
f32 m310;
if ((u32)r15 != 0x2u) {
u64 m301;
f32 m294;
f32 m295;
f32 m296;
if ((u32)r15 != 0x4u) {
m301 = (u64)(u32)r15;
m294 = m283;
m295 = m284;
m296 = m285;
} else {
u64 v174 = At<u64>(frame, 0xC8);
u64 t527 = (u64)(v174 + (u64)(s64)(s32)(u32)t523 * (u64)(s64)(s32)0xCu);
Fn_710017FF40(v174, t527, (frame + 0xD0), (u64)(u32)r15);
m301 = JUNK_X(3);
m294 = JUNK_S(4);
m295 = JUNK_S(5);
m296 = JUNK_S(7);
}
m315 = m301;
m308 = m294;
m309 = m295;
m310 = m296;
} else {
u64 t528 = (u64)(v161 + (u64)(s64)(s32)(u32)t523 * (u64)(s64)(s32)0xCu);
Fn_SortWeightedKeys(v161, t528, (frame + 0xD0), (u64)(u32)r15);
m315 = JUNK_X(3);
m308 = JUNK_S(4);
m309 = JUNK_S(5);
m310 = JUNK_S(7);
}
m329 = m315;
m322 = m308;
m323 = m309;
m324 = m310;
} else {
u64 t529 = (u64)(v161 + (u64)(s64)(s32)(u32)t523 * (u64)(s64)(s32)0xCu);
Fn_710017EE10(v161, t529, (frame + 0xD0), (u64)(u32)r15);
m329 = JUNK_X(3);
m322 = JUNK_S(4);
m323 = JUNK_S(5);
m324 = JUNK_S(7);
}
u64 v175 = At<u64>(frame, 0xA8);
u64 v176 = At<u64>(frame, 0xB0);
u32 v177 = At<u32>((void*)v176, 0x80);
u32 t530 = (u32)(v177 * (u32)t523);
u32 t531 = (u32)(t530 - (0x200u << 12));
u32 t532 = (u32)(t531 - 0x1u);
u64 m612;
u64 m620;
u64 m625;
f32 m609;
f32 m610;
f32 m611;
if (!((u32)(t532 + (0x200u << 12)) < t532)) {
goto tail9;
} else {
u32 v178 = At<u32>((void*)v160, 0x0);
if (v178 == 0) {
goto tail9;
} else {
u64 l8 = 0x0;
for (;;) {
cont5:;
u64 t533 = (u64)(v160 + l8 * 0x68ull);
u64 t534 = (u64)(t533 + 0x18ull);
for (;;) {
u32 t535 = __atomic_load_n((u32*)((u8*)t534), __ATOMIC_ACQUIRE);
if (t535 != 0) {
if ((u64)((u64)l8 + 0x1) != (u64)v178) {
l8 = (u64)((u64)l8 + 0x1);
goto cont5;
} else {
goto tail9;
}
} else {
u32 t536 = t535;
u32 t537 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t534), &t536, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t537 != 0) {
continue;
} else {
u64 t538 = (u64)(v160 + l8 * 0x68ull);
u32 v179 = At<u32>((void*)t538, 0x4C);
u32 t539 = (u32)(v179 + 0x7u);
u32 t540 = (u32)(v179 & 0xFFE00000u);
u32 t541 = (u32)(v179 | 0x1FFFF8u);
u32 t542 = (u32)(t539 & 0xFFFFFFF8u);
u32 t543 = (u32)(t540 + (0x200u << 12));
u32 t544 = (u32)(t541 + 0x8u);
u32 t545 = (u32)(t542 + t530);
u32 t546 = (u32)(t544 & 0xFFE00000u);
u32 t547 = (u32)(t546 + t530);
u32 t548 = (u32)((t545 <= t543) ? t542 : t546);
u64 t549 = (u64)(v160 + l8 * 0x68ull);
u32 t550 = (u32)((t545 <= t543) ? t545 : t547);
u32 v180 = At<u32>((void*)t549, 0x48);
u32 t551 = (u32)(v180 + (0x200u << 12));
if (t550 <= t551) {
u64 t552 = (u64)(l8 & 0xFFFFFFFFull);
u64 t553 = (u64)(v160 + (u64)(u64)(u32)(u32)t552 * (u64)(u64)(u32)0x68u);
u32 t554 = (u32)(t548 + t530);
u64 v181 = At<u64>((void*)t553, 0x8);
u64 m339;
u64 m347;
u64 m343;
u64 m344;
u64 m348;
f32 m336;
f32 m337;
f32 m338;
if (v181 == 0) {
Fn_710099CBF0(v157, (u8*)t553 + 0x8, 0x200000, m329);
u64 v182 = At<u64>(frame, 0xA8);
u64 v183 = At<u64>(frame, 0xB0);
m339 = v183;
m347 = v182;
m343 = 0x0;
m344 = 0x0;
m348 = JUNK_X(3);
m336 = JUNK_S(4);
m337 = JUNK_S(5);
m338 = JUNK_S(7);
} else {
m339 = v176;
m347 = v175;
m343 = (u64)t551;
m344 = (u64)t542;
m348 = m329;
m336 = m322;
m337 = m323;
m338 = m324;
}
u32 t555 = (u32)(t548 & 0x1FFFF8u);
u64 t556 = (u64)(v160 + (u64)(u64)(u32)(u32)t552 * (u64)(u64)(u32)0x68u);
u32 t557 = (u32)((u32)l8 & 0x7FFu);
u64 v184 = At<u64>((void*)t556, 0x30);
At<u32>((void*)t556, 0x4C) = t554;
u64 t558 = (u64)(t556 + 0x18ull);
u32 t559 = (__atomic_store_n((u32*)((u8*)t558), 0x0, __ATOMIC_RELEASE), 0u);
At<u32>((void*)m339, 0x90) = t557;
At<u32>((void*)m339, 0x94) = t555;
u64 t560 = (u64)(v184 + (u64)t555);
At<u64>((void*)m339, 0x98) = (u64)t530;
At<u64>((void*)m339, 0xA0) = t560;
if (v184 == 0) {
m612 = m339;
m620 = m347;
m625 = m348;
m609 = m336;
m610 = m337;
m611 = m338;
goto tail10;
} else {
u64 v185 = At<u64>(frame, 0xA0);
u64 v186 = At<u64>(frame, 0xC8);
if ((s32)v165 <= (s32)0x0u) {
u64 v187 = At<u64>(frame, 0x58);
m922 = m339;
m931 = m347;
m938 = v187;
m940 = m348;
m919 = m336;
m920 = m337;
m921 = m338;
goto tail6;
} else {
u64 t561 = (u64)(t523 & 0xFFFFFFFFull);
u64 v188 = At<u64>((void*)m347, 0x8);
At<u64>(frame, 0x50) = t561;
f32 v189 = At<f32>(G_71013BEF24, 0);
f32 v190 = At<f32>(G_71013BE970, 0);
f32 v191 = At<f32>(G_71013BE6FC, 0);
At<f32>(frame, 0x10) = m237;
At<f32>(frame, 0x14) = m260;
At<f32>(frame, 0xC) = v189;
u64 m576;
u64 m588;
u64 m586;
f32 m574;
f32 m570;
u64 m587;
f32 m573;
f32 l9 = v189;
f32 l10 = m237;
f32 l11 = m260;
u64 l12 = m339;
u64 l13 = v186;
u64 l14 = m343;
u64 l15 = m344;
u64 l16 = v185;
u64 l17 = m347;
u64 l18 = 0x0;
u64 l19 = 0x0;
u64 l20 = t560;
for (;;) {
u64 t562 = (u64)(l13 + l19 * 0xCull);
u64 v192 = (u64)(s32)At<u32>((void*)t562, 0x8);
u64 t563 = (u64)(v188 + (u64)(s64)(s32)(u32)v192 * (u64)(s64)(s32)0x48u);
f32 v193 = At<f32>((void*)t563, 0x44);
f32 m543;
f32 m545;
f32 m549;
u64 m551;
u64 m552;
u64 m555;
u64 m556;
u64 m560;
u64 m561;
u64 m563;
u64 m566;
u64 m562;
f32 m548;
if (!(v193 > 0.0f)) {
u64 v194 = At<u64>(frame, 0xC8);
m543 = v193;
m545 = l10;
m549 = l11;
m551 = l12;
m552 = v194;
m555 = l14;
m556 = l15;
m560 = l16;
m561 = l17;
m563 = l18;
m566 = l20;
m562 = JUNK_X(2);
m548 = JUNK_S(4);
} else {
u64 v195 = At<u64>(frame, 0xB8);
u32 v196 = At<u32>((void*)l17, 0x28);
u32 t564 = (u32)(v196 - 0x1u);
f32 v197 = At<f32>((void*)v195, 0x20);
u64 v198 = At<u64>((void*)l17, 0x20);
f32 v199 = At<f32>(frame, 0xC);
u64 v200 = At<u64>((void*)l12, 0x38);
u32 t565 = (u32)(((s32)t564 < (s32)(u32)v192) ? t564 : (u32)v192);
u64 t566 = (u64)((u8*)v198) + ((u64)(s32)t565 << 2);
f32 v201 = At<f32>((void*)t566, 0x0);
u64 t567 = (u64)(v188 + (u64)(s64)(s32)(u32)v192 * (u64)(s64)(s32)0x48u);
u32 v202 = At<u32>(frame, 0x9C);
f32 v203 = At<f32>((void*)t567, 0x34);
f32 t568 = v203 * v199;
f32 t569 = ((u32)(0x1u & (v202 >> 1)) == 0) ? 0.0f : t568;
f64 v204 = At<f64>((void*)t567, 0x8);
At<f64>((void*)l20, 0x0) = v204;
f32 v205 = At<f32>((void*)t567, 0x10);
At<f32>((void*)l20, 0x8) = v205;
u32 v206 = At<u32>((void*)l16, 0x0);
u64 m364;
u64 m361;
u64 m360;
u64 m363;
if (v206 == 0) {
m364 = (u64)((u64)l20 + 0xC);
m361 = l16;
m360 = l15;
m363 = (u64)v206;
} else {
u64 v207 = At<u64>(frame, 0xC0);
u32 t570 = (u32)(v206 * (u32)v192);
u64 v208 = (u64)(s32)At<u32>((void*)l16, 0x8);
u64 v209 = At<u64>((void*)v207, 0x0);
u64 t571 = (u64)(v209 + (u64)(s64)(s32)t570 * (u64)(s64)(s32)0x18u);
u64 t572 = (u64)(G_7101785250) + (v208 << 3);
u64 v210 = At<u64>((void*)t572, 0x0);
((void (*)(u64, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v210)(t571, (u8*)l20 + 0xC, (u64)v206, JUNK_X(3), v205, v199, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v211 = At<u64>(frame, 0xA0);
u32 v212 = At<u32>((void*)v211, 0x0);
u64 t573 = (u64)((u64)((u64)l20 + 0xC) + ((u64)v212 << 4));
m364 = t573;
m361 = v211;
m360 = 0x0;
m363 = JUNK_X(2);
}
u64 t574 = (u64)(v188 + (u64)(s64)(s32)(u32)v192 * (u64)(s64)(s32)0x48u);
f32 t575 = v197 * v201;
u64 v213 = At<u64>(frame, 0xA8);
f32 v214 = At<f32>((void*)t574, 0x2C);
At<f32>((void*)m364, 0x0) = v214;
f32 v215 = At<f32>((void*)t574, 0x30);
At<u32>((void*)m364, 0xC) = 0x3F800000;
At<f32>((void*)m364, 0x4) = v215;
At<f32>((void*)m364, 0x8) = t575;
u32 v216 = At<u32>((void*)v213, 0x18);
u64 v217 = At<u64>((void*)v213, 0x10);
u32 t576 = (u32)(v216 - 0x1u);
u32 t577 = (u32)(((s32)t576 < (s32)(u32)v192) ? t576 : (u32)v192);
u64 t578 = (u64)(v217 + (u64)(s64)(s32)t577 * (u64)(s64)(s32)0xCu);
u64 t579 = (u64)(t574 + 0x20ull);
f32 v218 = At<f32>((void*)t578, 0x0);
f32 v219 = At<f32>((void*)t578, 0x4);
f32 v220 = At<f32>((void*)t578, 0x8);
u32 v221 = At<u32>((void*)v200, 0x370);
At<f32>(frame, 0xD0) = v218;
At<f32>(frame, 0xD4) = v219;
u64 t580 = (u64)(((u32)(v221 & 0x40000000u) == 0) ? t579 : (u64)(u64)((frame + 0xD0)));
f64 v222 = At<f64>((void*)t580, 0x0);
At<f64>((void*)m364, 0x10) = v222;
f32 v223 = At<f32>((void*)t574, 0x28);
f32 t581 = ((u32)(v221 & 0x40000000u) == 0) ? v223 : v220;
At<f32>((void*)m364, 0x18) = t581;
At<f32>((void*)m364, 0x1C) = t569;
f32 v224 = At<f32>((void*)t574, 0x38);
f32 v225 = At<f32>((void*)t574, 0x3C);
f32 t582 = 0.0f - v224;
f32 t583 = (t582 >= 0.0f) ? 0.0f : v224;
f32 t584 = t583 + v190;
f32 t585 = (t584 >= 0.0f) ? v191 : t583;
f32 t586 = 0.0f - v225;
f32 t587 = (t586 >= 0.0f) ? 0.0f : v225;
f32 t588 = t587 + v190;
f32 t589 = (t588 >= 0.0f) ? v191 : t587;
f32 v226 = At<f32>((void*)t574, 0x40);
u32 t590 = __builtin_bit_cast(u32, t585);
f32 t591 = 0.0f - v226;
u32 t592 = (u32)((t590 >> 23) & 0xFF);
f32 t593 = (t591 >= 0.0f) ? 0.0f : v226;
f32 t594 = t593 + v190;
f32 t595 = (t594 >= 0.0f) ? v191 : t593;
f32 v227 = At<f32>((void*)t563, 0x44);
f32 t596 = 0.0f - v227;
f32 t597 = (t596 >= 0.0f) ? 0.0f : v227;
f32 t598 = t597 + v190;
f32 t599 = (t598 >= 0.0f) ? v191 : t597;
u64 m375;
u64 m372;
f32 m370;
f32 m371;
u64 m373;
if (t592 == 0xFFu) {
f32 v228 = At<f32>(frame, 0x10);
f32 v229 = At<f32>(frame, 0x14);
u64 v230 = At<u64>(frame, 0xB0);
u64 v231 = At<u64>(frame, 0xC8);
m375 = 0x7C00;
m372 = v230;
m370 = v228;
m371 = v229;
m373 = v231;
} else {
f32 v232 = At<f32>(frame, 0x10);
f32 v233 = At<f32>(frame, 0x14);
u64 v234 = At<u64>(frame, 0xB0);
u64 v235 = At<u64>(frame, 0xC8);
u64 m368;
if (t592 < 0x71u) {
m368 = 0x0;
} else {
u32 t600 = (u32)(t590 >> 23);
u32 t601 = (u32)(t590 >> 16);
u32 t602 = (u32)(t601 & 0x8000u);
u32 t603 = (u32)(t600 << 10);
u32 t604 = (u32)((t602 & ~(u32)0x3FF) | ((t590 >> 13) & 0x3FF));
u32 t605 = (u32)(t603 + (0x4u << 12));
u32 t606 = (u32)(t605 & 0x7C00u);
u32 t607 = (u32)(t604 | t606);
m368 = (u64)t607;
}
m375 = m368;
m372 = v234;
m370 = v232;
m371 = v233;
m373 = v235;
}
u32 t608 = __builtin_bit_cast(u32, t589);
u32 t609 = (u32)((t608 >> 23) & 0xFF);
u64 m382;
if (t609 == 0xFFu) {
m382 = 0x7C000000;
} else {
u64 m379;
if (t609 < 0x71u) {
m379 = 0x0;
} else {
u32 t610 = (u32)(t608 >> 23);
u32 t611 = (u32)(t608 >> 16);
u32 t612 = (u32)(t611 & 0x8000u);
u32 t613 = (u32)(t610 << 10);
u32 t614 = (u32)((t612 & ~(u32)0x3FF) | ((t608 >> 13) & 0x3FF));
u32 t615 = (u32)(t613 + (0x4u << 12));
u32 t616 = (u32)(t615 & 0x7C00u);
u32 t617 = (u32)(t616 | t614);
u32 t618 = (u32)(t617 << 16);
m379 = (u64)t618;
}
m382 = m379;
}
u32 t619 = __builtin_bit_cast(u32, t595);
u32 t620 = (u32)((t619 >> 23) & 0xFF);
u64 m386;
if (t620 == 0xFFu) {
m386 = 0x7C0000000000;
} else {
u64 m383;
if (t620 < 0x71u) {
m383 = 0x0;
} else {
u32 t621 = (u32)(t619 >> 23);
u32 t622 = (u32)(t619 >> 16);
u32 t623 = (u32)(t622 & 0x8000u);
u32 t624 = (u32)(t621 << 10);
u32 t625 = (u32)((t623 & ~(u32)0x3FF) | ((t619 >> 13) & 0x3FF));
u32 t626 = (u32)(t624 + (0x4u << 12));
u32 t627 = (u32)(t626 & 0x7C00u);
u32 t628 = (u32)(t625 | t627);
u64 t629 = (u64)((u64)t628 << 32);
m383 = t629;
}
m386 = m383;
}
u32 t630 = __builtin_bit_cast(u32, t599);
u32 t631 = (u32)((t630 >> 23) & 0xFF);
u64 m392;
u32 m393;
u64 m394;
if (t631 == 0xFFu) {
m392 = 0x7C00000000000000;
m393 = t631;
m394 = m360;
} else {
u64 m389;
u32 m390;
u64 m391;
if (t631 < 0x71u) {
m389 = 0x0;
m390 = t631;
m391 = m360;
} else {
u32 t632 = (u32)(t630 >> 23);
u32 t633 = (u32)(t630 >> 16);
u32 t634 = (u32)(t633 & 0x8000u);
u32 t635 = (u32)(t632 << 10);
u32 t636 = (u32)((t634 & ~(u32)0x3FF) | ((t630 >> 13) & 0x3FF));
u32 t637 = (u32)(t635 + (0x4u << 12));
u32 t638 = (u32)(t637 & 0x7C00u);
u32 t639 = (u32)(t636 | t638);
u64 t640 = (u64)((u64)t639 << 48);
m389 = t640;
m390 = t638;
m391 = (u64)t636;
}
m392 = m389;
m393 = m390;
m394 = m391;
}
u64 t641 = (u64)(m382 | m375);
u64 t642 = (u64)(m386 | m392);
u64 t643 = (u64)(t641 | t642);
At<u64>((void*)m364, 0x20) = t643;
u64 v236 = At<u64>((void*)m372, 0x40);
u64 v237 = At<u64>((void*)v236, 0x48);
u32 v238 = At<u32>((void*)v236, 0x50);
u32 t644 = (u32)(v238 - 0x1u);
u32 t645 = (u32)(((s32)t644 < (s32)(u32)v192) ? t644 : (u32)v192);
u64 t646 = (u64)(v237 + (u64)(s64)(s32)t645 * (u64)(s64)(s32)0xCu);
u32 v239 = At<u32>((void*)t646, 0x0);
u32 v240 = At<u32>((void*)t646, 0x4);
u32 t647 = (u32)((v239 >> 23) & 0xFF);
u32 m400;
if (t647 == 0xFFu) {
m400 = 0x7C00;
} else {
u32 m397;
if (t647 < 0x71u) {
m397 = 0x0;
} else {
u32 t648 = (u32)(v239 >> 23);
u32 t649 = (u32)(v239 >> 16);
u32 t650 = (u32)(t649 & 0x8000u);
u32 t651 = (u32)(t648 << 10);
u32 t652 = (u32)((t650 & ~(u32)0x3FF) | ((v239 >> 13) & 0x3FF));
u32 t653 = (u32)(t651 + (0x4u << 12));
u32 t654 = (u32)(t653 & 0x7C00u);
u32 t655 = (u32)(t652 | t654);
m397 = t655;
}
m400 = m397;
}
At<u16>((void*)m364, 0x28) = (u16)m400;
u32 t656 = (u32)((v240 >> 23) & 0xFF);
u32 m404;
if (t656 == 0xFFu) {
m404 = 0x7C00;
} else {
u32 m402;
if (t656 < 0x71u) {
m402 = 0x0;
} else {
u32 t657 = (u32)(v240 >> 23);
u32 t658 = (u32)(v240 >> 16);
u32 t659 = (u32)(t658 & 0x8000u);
u32 t660 = (u32)(t657 << 10);
u32 t661 = (u32)((t659 & ~(u32)0x3FF) | ((v240 >> 13) & 0x3FF));
u32 t662 = (u32)(t660 + (0x4u << 12));
u32 t663 = (u32)(t662 & 0x7C00u);
u32 t664 = (u32)(t661 | t663);
m402 = t664;
}
m404 = m402;
}
At<u16>((void*)m364, 0x2A) = (u16)m404;
u32 v241 = At<u32>((void*)m361, 0x4);
f32 m527;
f32 m528;
f32 m529;
u64 m530;
u64 m531;
u64 m534;
u64 m535;
u64 m539;
u64 m540;
u64 m541;
if (v241 == 0) {
m527 = t599;
m528 = m370;
m529 = m371;
m530 = m372;
m531 = m373;
m534 = (u64)m393;
m535 = m394;
m539 = m361;
m540 = v213;
m541 = (u64)((u64)m364 + 0x2C);
} else {
u64 v242 = At<u64>(frame, 0xC0);
u32 t665 = (u32)(v241 << 4);
u32 t666 = (u32)(t665 * (u32)v192);
u64 v243 = At<u64>((void*)v242, 0x10);
u64 t667 = (u64)(v243 + (u64)t666);
u64 m466;
u64 m480;
u64 m463;
u64 m477;
u64 m464;
u64 m478;
u64 m501;
u64 m498;
u64 m499;
u32 m500;
f32 m458;
f32 m472;
f32 m493;
f32 m513;
f32 m459;
f32 m473;
f32 m494;
f32 m514;
f32 m460;
f32 m474;
f32 m495;
f32 m515;
u64 m461;
u64 m475;
u64 m496;
u64 m516;
u64 m462;
u64 m476;
u64 m497;
u64 m517;
u64 m465;
u64 m479;
u64 m520;
u64 m521;
u64 m470;
u64 m484;
u64 m505;
u64 m525;
u64 m471;
u64 m485;
u64 m506;
u64 m526;
if (t665 >= 0x61u) {
u64 t668 = (u64)(t667 - (u64)((u64)m364 + 0x2C));
u64 m415;
u64 m413;
u64 m414;
u64 m438;
u64 m451;
u64 m436;
u64 m449;
u64 m437;
u64 m450;
f32 m444;
f32 m445;
f32 m446;
u64 m447;
u64 m448;
u64 m456;
u64 m457;
if (t667 >= (u64)((u64)m364 + 0x2C)) {
if (t668 >= 0x61ull) {
goto tail15;
} else {
m480 = (u64)t665;
m477 = t667;
m478 = (u64)((u64)m364 + 0x2C);
m472 = t599;
m473 = m370;
m474 = m371;
m475 = m372;
m476 = m373;
m479 = (u64)m393;
m484 = m361;
m485 = v213;
goto tail13;
}
} else {
goto tail15;
}
tail15:;
{
u64 t669 = (u64)((u64)((u64)m364 + 0x2C) & 0x7ull);
u64 m409;
u64 m407;
u64 m408;
if ((u64)((u64)((u64)m364 + 0x2C) & 0x7ull) != 0) {
u64 t670 = (u64)(0xBull - t669);
u64 t671 = (u64)(t670 >> 2);
u64 l21 = t671;
u64 l22 = t667;
u64 l23 = (u64)((u64)m364 + 0x2C);
for (;;) {
u32 v244 = At<u32>((void*)l22, 0x0);
u64 t672 = (u64)(l21 - 0x1ull);
At<u32>((void*)l23, 0x0) = v244;
if (l21 != 0x1ull) {
u64 nl21 = t672;
u64 nl22 = (u64)((u64)l22 + 0x4);
u64 nl23 = (u64)((u64)l23 + 0x4);
l21 = nl21;
l22 = nl22;
l23 = nl23;
continue;
} else {
break;
}
}
u64 t673 = (u64)(0x8ull - t669);
u64 t674 = (u64)((u64)((u64)m364 + 0x2C) + t673);
u64 t675 = (u64)(t667 + t673);
u64 t676 = (u64)((u64)t665 - t673);
m409 = t676;
m407 = t675;
m408 = t674;
} else {
m409 = (u64)t665;
m407 = t667;
m408 = (u64)((u64)m364 + 0x2C);
}
m415 = m409;
m413 = m407;
m414 = m408;
goto tail16;
}
tail16:;
{
u32 t677 = (u32)((u32)m415 & 0xFFFFFFE0u);
if ((u64)(m413 & 0x3ull) != 0) {
u64 m422;
u64 m423;
if (t677 == 0) {
m422 = m413;
m423 = m414;
} else {
u64 l24 = 0x0;
for (;;) {
u64 t678 = (u64)(m413 + l24);
u64 t679 = (u64)(m414 + l24);
u32 v245 = At<u32>((void*)t678, 0x0);
At<u32>((void*)t679, 0x0) = v245;
u32 v246 = At<u32>((void*)t678, 0x4);
At<u32>((void*)t679, 0x4) = v246;
u32 v247 = At<u32>((void*)t678, 0x8);
At<u32>((void*)t679, 0x8) = v247;
u32 v248 = At<u32>((void*)t678, 0xC);
At<u32>((void*)t679, 0xC) = v248;
u32 v249 = At<u32>((void*)t678, 0x10);
At<u32>((void*)t679, 0x10) = v249;
u32 v250 = At<u32>((void*)t678, 0x14);
At<u32>((void*)t679, 0x14) = v250;
u32 v251 = At<u32>((void*)t678, 0x18);
At<u32>((void*)t679, 0x18) = v251;
u32 v252 = At<u32>((void*)t678, 0x1C);
At<u32>((void*)t679, 0x1C) = v252;
if ((u32)(u64)((u64)l24 + 0x20) < t677) {
l24 = (u64)((u64)l24 + 0x20);
continue;
} else {
break;
}
}
u64 t680 = (u64)(m413 + (u64)((u64)l24 + 0x20));
u64 t681 = (u64)(m414 + (u64)((u64)l24 + 0x20));
m422 = t680;
m423 = t681;
}
m438 = m415;
m436 = m422;
m437 = m423;
goto tail17;
}
u64 m431;
u64 m432;
if (t677 == 0) {
m431 = m413;
m432 = m414;
} else {
f32 l25 = t599;
u64 l26 = 0x0;
for (;;) {
u64 t682 = (u64)(m413 + l26);
u64 t683 = (u64)(m414 + l26);
f64 v253 = At<f64>((void*)t682, 0x0);
At<f64>((void*)t683, 0x0) = v253;
f64 v254 = At<f64>((void*)t682, 0x8);
At<f64>((void*)t683, 0x8) = v254;
f64 v255 = At<f64>((void*)t682, 0x10);
At<f64>((void*)t683, 0x10) = v255;
f64 v256 = At<f64>((void*)t682, 0x18);
At<f64>((void*)t683, 0x18) = v256;
if ((u32)(u64)((u64)l26 + 0x20) < t677) {
f32 nl25 = (f32)v256;
u64 nl26 = (u64)((u64)l26 + 0x20);
l25 = nl25;
l26 = nl26;
continue;
} else {
break;
}
}
u64 t684 = (u64)(m413 + (u64)((u64)l26 + 0x20));
u64 t685 = (u64)(m414 + (u64)((u64)l26 + 0x20));
m431 = t684;
m432 = t685;
}
m451 = m415;
m449 = m431;
m450 = m432;
m444 = JUNK_S(0);
m445 = m370;
m446 = m371;
m447 = m372;
m448 = m373;
m456 = m361;
m457 = v213;
goto tail18;
}
tail17:;
{
f32 v257 = At<f32>(frame, 0x10);
f32 v258 = At<f32>(frame, 0x14);
u64 v259 = At<u64>(frame, 0xA0);
u64 v260 = At<u64>(frame, 0xA8);
u64 v261 = At<u64>(frame, 0xB0);
u64 v262 = At<u64>(frame, 0xC8);
m451 = m438;
m449 = m436;
m450 = m437;
m444 = t599;
m445 = v257;
m446 = v258;
m447 = v261;
m448 = v262;
m456 = v259;
m457 = v260;
goto tail18;
}
tail18:;
{
u64 t686 = (u64)(m451 & 0xFFFFFFFF0000001Full);
m466 = t686;
m463 = m449;
m464 = m450;
m458 = m444;
m459 = m445;
m460 = m446;
m461 = m447;
m462 = m448;
m465 = m451;
m470 = m456;
m471 = m457;
goto tail12;
}
} else {
m466 = (u64)t665;
m463 = t667;
m464 = (u64)((u64)m364 + 0x2C);
m458 = t599;
m459 = m370;
m460 = m371;
m461 = m372;
m462 = m373;
m465 = (u64)m393;
m470 = m361;
m471 = v213;
goto tail12;
}
tail12:;
{
if (!(m466 == 0)) {
m480 = m466;
m477 = m463;
m478 = m464;
m472 = m458;
m473 = m459;
m474 = m460;
m475 = m461;
m476 = m462;
m479 = m465;
m484 = m470;
m485 = m471;
goto tail13;
}
m513 = m458;
m514 = m459;
m515 = m460;
m516 = m461;
m517 = m462;
m520 = m465;
m521 = m466;
m525 = m470;
m526 = m471;
goto tail21;
}
tail13:;
{
if (!((u32)m480 == 0)) {
u32 t687 = (u32)((u32)m480 & 0x7u);
u64 m488;
u64 m489;
u32 m490;
if ((u32)((u32)m480 & 0x7u) == 0) {
m488 = m477;
m489 = m478;
m490 = (u32)m480;
} else {
u32 t688 = (u32)((u32)m480 - t687);
u64 l27 = m477;
u64 l28 = m478;
u64 l29 = (u64)t687;
for (;;) {
u32 v263 = (u32)At<u8>((void*)l27, 0x0);
u32 t689 = (u32)((u32)l29 - 0x1u);
At<u8>((void*)l28, 0x0) = (u8)v263;
if ((u32)l29 != 0x1u) {
u64 nl27 = (u64)((u64)l27 + 0x1);
u64 nl28 = (u64)((u64)l28 + 0x1);
u64 nl29 = (u64)t689;
l27 = nl27;
l28 = nl28;
l29 = nl29;
continue;
} else {
break;
}
}
m488 = (u64)((u64)l27 + 0x1);
m489 = (u64)((u64)l28 + 0x1);
m490 = t688;
}
m501 = m480;
m498 = m488;
m499 = m489;
m500 = m490;
m493 = m472;
m494 = m473;
m495 = m474;
m496 = m475;
m497 = m476;
m505 = m484;
m506 = m485;
goto tail14;
}
m513 = m472;
m514 = m473;
m515 = m474;
m516 = m475;
m517 = m476;
m520 = m479;
m521 = m480;
m525 = m484;
m526 = m485;
goto tail21;
}
tail14:;
{
u32 m511;
u64 m512;
if ((u32)m501 < 0x8u) {
m511 = m500;
m512 = m501;
} else {
u32 m507;
u32 m508;
u64 l30 = m498;
u64 l31 = m499;
u64 l32 = (u64)m500;
for (;;) {
u32 v264 = (u32)At<u8>((void*)l30, 0x0);
u32 t690 = (u32)((u32)l32 - 0x8u);
At<u8>((void*)l31, 0x0) = (u8)v264;
u32 v265 = (u32)At<u8>((void*)l30, 0x1);
At<u8>((void*)l31, 0x1) = (u8)v265;
u32 v266 = (u32)At<u8>((void*)l30, 0x2);
At<u8>((void*)l31, 0x2) = (u8)v266;
u32 v267 = (u32)At<u8>((void*)l30, 0x3);
At<u8>((void*)l31, 0x3) = (u8)v267;
u32 v268 = (u32)At<u8>((void*)l30, 0x4);
At<u8>((void*)l31, 0x4) = (u8)v268;
u32 v269 = (u32)At<u8>((void*)l30, 0x5);
At<u8>((void*)l31, 0x5) = (u8)v269;
u32 v270 = (u32)At<u8>((void*)l30, 0x6);
At<u8>((void*)l31, 0x6) = (u8)v270;
u32 v271 = (u32)At<u8>((void*)l30, 0x7);
At<u8>((void*)l31, 0x7) = (u8)v271;
if ((u32)l32 != 0x8u) {
u64 nl30 = (u64)((u64)l30 + 0x8);
u64 nl31 = (u64)((u64)l31 + 0x8);
u64 nl32 = (u64)t690;
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
} else {
m507 = t690;
m508 = v271;
break;
}
}
m511 = m507;
m512 = (u64)m508;
}
m513 = m493;
m514 = m494;
m515 = m495;
m516 = m496;
m517 = m497;
m520 = (u64)m511;
m521 = m512;
m525 = m505;
m526 = m506;
goto tail21;
}
tail21:;
u64 t691 = (u64)((u64)((u64)m364 + 0x2C) + (u64)t665);
m527 = m513;
m528 = m514;
m529 = m515;
m530 = m516;
m531 = m517;
m534 = m520;
m535 = m521;
m539 = m525;
m540 = m526;
m541 = t691;
}
u32 t692 = (u32)((u32)l18 + 0x1u);
m543 = m527;
m545 = m528;
m549 = m529;
m551 = m530;
m552 = m531;
m555 = m534;
m556 = m535;
m560 = m539;
m561 = m540;
m563 = (u64)t692;
m566 = m541;
m562 = m363;
m548 = t598;
}
u64 v272 = At<u64>(frame, 0x50);
if ((u8*)((u64)l19 + 0x1) != (u8*)v272) {
f32 nl9 = m543;
f32 nl10 = m545;
f32 nl11 = m549;
u64 nl12 = m551;
u64 nl13 = m552;
u64 nl14 = m555;
u64 nl15 = m556;
u64 nl16 = m560;
u64 nl17 = m561;
u64 nl18 = m563;
u64 nl19 = (u64)((u64)l19 + 0x1);
u64 nl20 = m566;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
} else {
m576 = m551;
m588 = m563;
m586 = m561;
m574 = m549;
m570 = m545;
m587 = m562;
m573 = m548;
break;
}
}
u64 v273 = At<u64>((void*)m576, 0xA0);
At<u32>((void*)m576, 0xFC) = (u32)m588;
m913 = v273;
m891 = m576;
m901 = m586;
m889 = m574;
m883 = m570;
m902 = m587;
m912 = JUNK_X(3);
m886 = m573;
m887 = JUNK_S(5);
m888 = JUNK_S(6);
goto tail5;
}
}
} else {
u32 t693 = (u32)((t530 < 0x401u) ? 1 : 0);
u32 t694 = (u32)(t693 << 1);
u32 t695 = (__atomic_store_n((u32*)((u8*)t534), t694, __ATOMIC_RELEASE), 0u);
if ((u64)((u64)l8 + 0x1) != (u64)v178) {
l8 = (u64)((u64)l8 + 0x1);
goto cont5;
} else {
goto tail9;
}
}
}
}
}
}
}
}
tail9:;
{
At<u64>((void*)v176, 0x94) = 0x0;
At<u64>((void*)v176, 0x9C) = 0x0;
At<u32>((void*)v176, 0x90) = 0xFFFFFFFF;
At<u32>((void*)v176, 0xA4) = 0x0;
m612 = v176;
m620 = v175;
m625 = m329;
m609 = m322;
m610 = m323;
m611 = m324;
goto tail10;
}
tail10:;
{
u64 v274 = At<u64>(frame, 0x58);
m988 = m612;
m996 = m620;
m1003 = v274;
m1005 = m625;
m985 = m609;
m986 = m610;
m987 = m611;
goto tail8;
}
} else {
u32 v275 = At<u32>((void*)m267, 0x80);
u32 t696 = (u32)(v275 * (u32)t20);
u64 v276 = At<u64>(frame, 0xA8);
u32 t697 = (u32)(t696 - (0x200u << 12));
u32 t698 = (u32)(t697 - 0x1u);
if (!((u32)(t698 + (0x200u << 12)) < t698)) {
goto tail23;
} else {
u32 v277 = At<u32>((void*)v160, 0x0);
if (v277 == 0) {
goto tail23;
} else {
u64 l33 = 0x0;
for (;;) {
cont13:;
u64 t699 = (u64)(v160 + l33 * 0x68ull);
u64 t700 = (u64)(t699 + 0x18ull);
for (;;) {
u32 t701 = __atomic_load_n((u32*)((u8*)t700), __ATOMIC_ACQUIRE);
if (t701 != 0) {
if ((u64)((u64)l33 + 0x1) != (u64)v277) {
l33 = (u64)((u64)l33 + 0x1);
goto cont13;
} else {
goto tail23;
}
} else {
u32 t702 = t701;
u32 t703 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t700), &t702, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t703 != 0) {
continue;
} else {
u64 t704 = (u64)(v160 + l33 * 0x68ull);
u32 v278 = At<u32>((void*)t704, 0x4C);
u32 t705 = (u32)(v278 + 0x7u);
u32 t706 = (u32)(v278 & 0xFFE00000u);
u32 t707 = (u32)(v278 | 0x1FFFF8u);
u32 t708 = (u32)(t705 & 0xFFFFFFF8u);
u32 t709 = (u32)(t706 + (0x200u << 12));
u32 t710 = (u32)(t707 + 0x8u);
u32 t711 = (u32)(t708 + t696);
u32 t712 = (u32)(t710 & 0xFFE00000u);
u32 t713 = (u32)(t712 + t696);
u32 t714 = (u32)((t711 <= t709) ? t708 : t712);
u64 t715 = (u64)(v160 + l33 * 0x68ull);
u32 t716 = (u32)((t711 <= t709) ? t711 : t713);
u32 v279 = At<u32>((void*)t715, 0x48);
u32 t717 = (u32)(v279 + (0x200u << 12));
if (t716 <= t717) {
u64 t718 = (u64)(l33 & 0xFFFFFFFFull);
u64 t719 = (u64)(v160 + (u64)(u64)(u32)(u32)t718 * (u64)(u64)(u32)0x68u);
u32 t720 = (u32)(t714 + t696);
u64 v280 = At<u64>((void*)t719, 0x8);
u64 m632;
u64 m640;
u64 m636;
u64 m637;
if (v280 == 0) {
Fn_710099CBF0(v157, (u8*)t719 + 0x8, 0x200000, (u64)(u32)r15);
u64 v281 = At<u64>(frame, 0xA8);
u64 v282 = At<u64>(frame, 0xB0);
m632 = v282;
m640 = v281;
m636 = 0x0;
m637 = 0x0;
} else {
m632 = m267;
m640 = v276;
m636 = (u64)t717;
m637 = (u64)t708;
}
u32 t721 = (u32)(t714 & 0x1FFFF8u);
u64 t722 = (u64)(v160 + (u64)(u64)(u32)(u32)t718 * (u64)(u64)(u32)0x68u);
u32 t723 = (u32)((u32)l33 & 0x7FFu);
u64 v283 = At<u64>((void*)t722, 0x30);
At<u32>((void*)t722, 0x4C) = t720;
u64 t724 = (u64)(t722 + 0x18ull);
u32 t725 = (__atomic_store_n((u32*)((u8*)t724), 0x0, __ATOMIC_RELEASE), 0u);
At<u32>((void*)m632, 0x90) = t723;
At<u32>((void*)m632, 0x94) = t721;
u64 t726 = (u64)(v283 + (u64)t721);
At<u64>((void*)m632, 0x98) = (u64)t696;
At<u64>((void*)m632, 0xA0) = t726;
if (v283 == 0) {
m988 = m632;
m996 = m640;
m1003 = m138;
m1005 = (u64)(u32)r15;
m985 = JUNK_S(4);
m986 = JUNK_S(5);
m987 = JUNK_S(7);
goto tail8;
} else {
u64 v284 = At<u64>(frame, 0xA0);
if ((s32)(u32)t20 <= (s32)0x0u) {
m922 = m632;
m931 = m640;
m938 = m138;
m940 = (u64)(u32)r15;
m919 = JUNK_S(4);
m920 = JUNK_S(5);
m921 = JUNK_S(7);
goto tail6;
} else {
u64 v285 = At<u64>(frame, 0x50);
u64 v286 = At<u64>((void*)m640, 0x8);
u64 t727 = (u64)(v285 & 0xFFFFFFFFull);
At<u64>(frame, 0xC8) = t727;
u64 v287 = At<u64>((void*)m632, 0x40);
At<u64>(frame, 0x50) = v287;
u64 m848;
u64 m863;
u64 m858;
u64 m859;
u64 m866;
f32 m844;
f32 m845;
f32 m846;
u64 l34 = m632;
u64 l35 = v284;
u64 l36 = m636;
u64 l37 = m637;
u64 l38 = m640;
u64 l39 = 0x0;
u64 l40 = t718;
u64 l41 = 0x0;
u64 l42 = (u64)(u32)r15;
u64 l43 = t726;
for (;;) {
u32 m644;
if ((u32)l42 == 0x3u) {
u64 v288 = At<u64>(frame, 0x50);  // cold
u64 v289 = At<u64>((void*)v288, 0x10);  // cold
u64 t728 = (u64)((u8*)v289) + (l41 << 1);  // cold
u32 v290 = (u32)(s16)At<u16>((void*)t728, 0x0);  // cold
m644 = v290;  // cold
} else {
m644 = (u32)l41;
}
u64 t729 = (u64)(v286 + (u64)(s64)(s32)m644 * (u64)(s64)(s32)0x48u);
f32 v291 = At<f32>((void*)t729, 0x44);
u64 m818;
u64 m819;
u64 m822;
u64 m823;
u64 m828;
u64 m833;
u64 m834;
u64 m835;
u64 m836;
u64 m829;
f32 m814;
f32 m815;
f32 m816;
if (!(v291 > 0.0f)) {
m818 = l34;
m819 = l35;
m822 = l36;
m823 = l37;
m828 = l38;
m833 = l39;
m834 = l40;
m835 = l42;
m836 = l43;
m829 = JUNK_X(2);
m814 = JUNK_S(4);
m815 = JUNK_S(5);
m816 = JUNK_S(6);
} else {
u64 t730 = (u64)(s32)m644;
u64 v292 = At<u64>(frame, 0xB8);
u32 v293 = At<u32>((void*)l38, 0x28);
u64 v294 = At<u64>((void*)l34, 0x38);
u32 t731 = (u32)(v293 - 0x1u);
f32 v295 = At<f32>((void*)v292, 0x20);
u64 v296 = At<u64>((void*)l38, 0x20);
u32 t732 = (u32)(((s32)t731 < (s32)(u32)t730) ? t731 : (u32)t730);
u64 t733 = (u64)((u8*)v296) + ((u64)(s32)t732 << 2);
f32 v297 = At<f32>((void*)t733, 0x0);
u64 t734 = (u64)(v286 + (u64)(s64)(s32)(u32)t730 * (u64)(s64)(s32)0x48u);
u32 v298 = At<u32>(frame, 0x9C);
f32 v299 = At<f32>((void*)t734, 0x34);
f32 t735 = v299 * 0.01745329238474369f;
f32 t736 = ((u32)(0x1u & (v298 >> 1)) == 0) ? 0.0f : t735;
f64 v300 = At<f64>((void*)t734, 0x8);
At<f64>((void*)l43, 0x0) = v300;
f32 v301 = At<f32>((void*)t734, 0x10);
At<f32>((void*)l43, 0x8) = v301;
u32 v302 = At<u32>((void*)l35, 0x0);
u64 m657;
u64 m650;
u64 m654;
u64 m656;
if (v302 == 0) {
m657 = (u64)((u64)l43 + 0xC);
m650 = l35;
m654 = l37;
m656 = (u64)v302;
} else {
u64 v303 = At<u64>(frame, 0xC0);
u32 t737 = (u32)(v302 * (u32)t730);
u64 v304 = (u64)(s32)At<u32>((void*)l35, 0x8);
u64 v305 = At<u64>((void*)v303, 0x0);
u64 t738 = (u64)(v305 + (u64)(s64)(s32)t737 * (u64)(s64)(s32)0x18u);
u64 t739 = (u64)(G_7101785250) + (v304 << 3);
u64 v306 = At<u64>((void*)t739, 0x0);
((void (*)(u64, void*, u64, u64, f32, f32))v306)(t738, (u8*)l43 + 0xC, (u64)v302, l42, v301, 0.01745329238474369f);
u64 v307 = At<u64>(frame, 0xA0);
u32 v308 = At<u32>((void*)v307, 0x0);
u64 t740 = (u64)((u64)((u64)l43 + 0xC) + ((u64)v308 << 4));
m657 = t740;
m650 = v307;
m654 = 0x0;
m656 = JUNK_X(2);
}
u64 t741 = (u64)(v286 + (u64)(s64)(s32)(u32)t730 * (u64)(s64)(s32)0x48u);
f32 t742 = v295 * v297;
u64 v309 = At<u64>(frame, 0xA8);
f32 v310 = At<f32>((void*)t741, 0x2C);
At<f32>((void*)m657, 0x0) = v310;
f32 v311 = At<f32>((void*)t741, 0x30);
At<u32>((void*)m657, 0xC) = 0x3F800000;
At<f32>((void*)m657, 0x4) = v311;
At<f32>((void*)m657, 0x8) = t742;
u32 v312 = At<u32>((void*)v309, 0x18);
u64 v313 = At<u64>((void*)v309, 0x10);
u32 t743 = (u32)(v312 - 0x1u);
u32 t744 = (u32)(((s32)t743 < (s32)(u32)t730) ? t743 : (u32)t730);
u64 t745 = (u64)(v313 + (u64)(s64)(s32)t744 * (u64)(s64)(s32)0xCu);
f32 v314 = At<f32>((void*)t745, 0x0);
f32 v315 = At<f32>((void*)t745, 0x4);
f32 v316 = At<f32>((void*)t745, 0x8);
u32 v317 = At<u32>((void*)v294, 0x370);
At<f32>(frame, 0xD0) = v314;
At<f32>(frame, 0xD4) = v315;
u64 m661;
if (((v317 >> 30) & 1) != 0) {
m661 = (u64)(u64)(frame + 0xD0);  // cold
} else {
u64 t746 = (u64)(t741 + 0x20ull);
m661 = t746;
}
f64 v318 = At<f64>((void*)m661, 0x0);
u64 t747 = (u64)(v286 + (u64)(s64)(s32)(u32)t730 * (u64)(s64)(s32)0x48u);
u64 v319 = At<u64>(frame, 0xB0);
At<f64>((void*)m657, 0x10) = v318;
f32 v320 = At<f32>((void*)t747, 0x28);
f32 t748 = ((u32)(v317 & 0x40000000u) == 0) ? v320 : v316;
At<f32>((void*)m657, 0x18) = t748;
At<f32>((void*)m657, 0x1C) = t736;
f32 v321 = At<f32>((void*)t747, 0x38);
f32 v322 = At<f32>((void*)t747, 0x3C);
f32 t749 = 0.0f - v321;
f32 t750 = (t749 >= 0.0f) ? 0.0f : v321;
f32 t751 = t750 + -65504.0f;
f32 t752 = (t751 >= 0.0f) ? 65504.0f : t750;
f32 t753 = 0.0f - v322;
f32 t754 = (t753 >= 0.0f) ? 0.0f : v322;
f32 t755 = t754 + -65504.0f;
f32 t756 = (t755 >= 0.0f) ? 65504.0f : t754;
f32 v323 = At<f32>((void*)t747, 0x40);
u32 t757 = __builtin_bit_cast(u32, t752);
f32 t758 = 0.0f - v323;
u32 t759 = (u32)((t757 >> 23) & 0xFF);
f32 t760 = (t758 >= 0.0f) ? 0.0f : v323;
f32 t761 = t760 + -65504.0f;
f32 t762 = (t761 >= 0.0f) ? 65504.0f : t760;
f32 v324 = At<f32>((void*)t729, 0x44);
f32 t763 = 0.0f - v324;
f32 t764 = (t763 >= 0.0f) ? 0.0f : v324;
f32 t765 = t764 + -65504.0f;
f32 t766 = (t765 >= 0.0f) ? 65504.0f : t764;
u64 m666;
if (t759 == 0xFFu) {
m666 = 0x7C00;  // cold
} else {
u64 m663;
if (t759 < 0x71u) {
m663 = 0x0;
} else {
u32 t767 = (u32)(t757 >> 23);
u32 t768 = (u32)(t757 >> 16);
u32 t769 = (u32)(t768 & 0x8000u);
u32 t770 = (u32)(t767 << 10);
u32 t771 = (u32)((t769 & ~(u32)0x3FF) | ((t757 >> 13) & 0x3FF));
u32 t772 = (u32)(t770 + (0x4u << 12));
u32 t773 = (u32)(t772 & 0x7C00u);
u32 t774 = (u32)(t771 | t773);
m663 = (u64)t774;
}
m666 = m663;
}
u32 t775 = __builtin_bit_cast(u32, t756);
u32 t776 = (u32)((t775 >> 23) & 0xFF);
u64 m673;
if (t776 == 0xFFu) {
m673 = 0x7C000000;  // cold
} else {
u64 m670;
if (t776 < 0x71u) {
m670 = 0x0;
} else {
u32 t777 = (u32)(t775 >> 23);
u32 t778 = (u32)(t775 >> 16);
u32 t779 = (u32)(t778 & 0x8000u);
u32 t780 = (u32)(t777 << 10);
u32 t781 = (u32)((t779 & ~(u32)0x3FF) | ((t775 >> 13) & 0x3FF));
u32 t782 = (u32)(t780 + (0x4u << 12));
u32 t783 = (u32)(t782 & 0x7C00u);
u32 t784 = (u32)(t783 | t781);
u32 t785 = (u32)(t784 << 16);
m670 = (u64)t785;
}
m673 = m670;
}
u32 t786 = __builtin_bit_cast(u32, t762);
u32 t787 = (u32)((t786 >> 23) & 0xFF);
u64 m677;
if (t787 == 0xFFu) {
m677 = 0x7C0000000000;  // cold
} else {
u64 m674;
if (t787 < 0x71u) {
m674 = 0x0;
} else {
u32 t788 = (u32)(t786 >> 23);
u32 t789 = (u32)(t786 >> 16);
u32 t790 = (u32)(t789 & 0x8000u);
u32 t791 = (u32)(t788 << 10);
u32 t792 = (u32)((t790 & ~(u32)0x3FF) | ((t786 >> 13) & 0x3FF));
u32 t793 = (u32)(t791 + (0x4u << 12));
u32 t794 = (u32)(t793 & 0x7C00u);
u32 t795 = (u32)(t792 | t794);
u64 t796 = (u64)((u64)t795 << 32);
m674 = t796;
}
m677 = m674;
}
u32 t797 = __builtin_bit_cast(u32, t766);
u32 t798 = (u32)((t797 >> 23) & 0xFF);
u64 m683;
u32 m684;
u64 m685;
if (t798 == 0xFFu) {
m683 = 0x7C00000000000000;  // cold
m684 = t798;  // cold
m685 = m654;  // cold
} else {
u64 m680;
u32 m681;
u64 m682;
if (t798 < 0x71u) {
m680 = 0x0;
m681 = t798;
m682 = m654;
} else {
u32 t799 = (u32)(t797 >> 23);
u32 t800 = (u32)(t797 >> 16);
u32 t801 = (u32)(t800 & 0x8000u);
u32 t802 = (u32)(t799 << 10);
u32 t803 = (u32)((t801 & ~(u32)0x3FF) | ((t797 >> 13) & 0x3FF));
u32 t804 = (u32)(t802 + (0x4u << 12));
u32 t805 = (u32)(t804 & 0x7C00u);
u32 t806 = (u32)(t803 | t805);
u64 t807 = (u64)((u64)t806 << 48);
m680 = t807;
m681 = t805;
m682 = (u64)t803;
}
m683 = m680;
m684 = m681;
m685 = m682;
}
u64 t808 = (u64)(m673 | m666);
u64 t809 = (u64)(m677 | m683);
u64 t810 = (u64)(t808 | t809);
At<u64>((void*)m657, 0x20) = t810;
u64 v325 = At<u64>((void*)v319, 0x40);
u64 v326 = At<u64>((void*)v325, 0x48);
u32 v327 = At<u32>((void*)v325, 0x50);
u32 t811 = (u32)(v327 - 0x1u);
u32 t812 = (u32)(((s32)t811 < (s32)(u32)t730) ? t811 : (u32)t730);
u64 t813 = (u64)(v326 + (u64)(s64)(s32)t812 * (u64)(s64)(s32)0xCu);
u32 v328 = At<u32>((void*)t813, 0x0);
u32 v329 = At<u32>((void*)t813, 0x4);
u32 t814 = (u32)((v328 >> 23) & 0xFF);
u32 m691;
if (t814 == 0xFFu) {
m691 = 0x7C00;  // cold
} else {
u32 m688;
if (t814 < 0x71u) {
m688 = 0x0;
} else {
u32 t815 = (u32)(v328 >> 23);
u32 t816 = (u32)(v328 >> 16);
u32 t817 = (u32)(t816 & 0x8000u);
u32 t818 = (u32)(t815 << 10);
u32 t819 = (u32)((t817 & ~(u32)0x3FF) | ((v328 >> 13) & 0x3FF));
u32 t820 = (u32)(t818 + (0x4u << 12));
u32 t821 = (u32)(t820 & 0x7C00u);
u32 t822 = (u32)(t819 | t821);
m688 = t822;
}
m691 = m688;
}
At<u16>((void*)m657, 0x28) = (u16)m691;
u32 t823 = (u32)((v329 >> 23) & 0xFF);
u32 m695;
if (t823 == 0xFFu) {
m695 = 0x7C00;  // cold
} else {
u32 m693;
if (t823 < 0x71u) {
m693 = 0x0;
} else {
u32 t824 = (u32)(v329 >> 23);
u32 t825 = (u32)(v329 >> 16);
u32 t826 = (u32)(t825 & 0x8000u);
u32 t827 = (u32)(t824 << 10);
u32 t828 = (u32)((t826 & ~(u32)0x3FF) | ((v329 >> 13) & 0x3FF));
u32 t829 = (u32)(t827 + (0x4u << 12));
u32 t830 = (u32)(t829 & 0x7C00u);
u32 t831 = (u32)(t828 | t830);
m693 = t831;
}
m695 = m693;
}
At<u16>((void*)m657, 0x2A) = (u16)m695;
u32 v330 = At<u32>((void*)m650, 0x4);
u64 m800;
u64 m801;
u64 m806;
if (v330 == 0) {
m800 = (u64)m684;
m801 = m685;
m806 = (u64)((u64)m657 + 0x2C);
} else {
u64 v331 = At<u64>(frame, 0xC0);
u32 t832 = (u32)(v330 << 4);
u32 t833 = (u32)(t832 * (u32)t730);
u64 v332 = At<u64>((void*)v331, 0x10);
u64 t834 = (u64)(v332 + (u64)t833);
u64 m751;
u64 m760;
u64 m748;
u64 m757;
u64 m749;
u64 m758;
u64 m778;
u64 m779;
u32 m780;
u64 m750;
u64 m759;
u64 m791;
u64 m792;
if (t832 >= 0x61u) {
u64 t835 = (u64)(t834 - (u64)((u64)m657 + 0x2C));
u64 m706;
u64 m704;
u64 m705;
u32 m733;
u64 m730;
u64 m731;
u64 m732;
u64 m741;
u64 m739;
u64 m740;
if (t834 < (u64)((u64)m657 + 0x2C)) {
goto tail28;
} else {
if (t835 < 0x61ull) {
m760 = (u64)t832;  // cold
m757 = t834;  // cold
m758 = (u64)((u64)m657 + 0x2C);  // cold
m759 = (u64)m684;  // cold
goto tail26;  // cold
} else {
goto tail28;
}
}
tail28:;
{
u64 t836 = (u64)((u64)((u64)m657 + 0x2C) & 0x7ull);
u64 m700;
u64 m698;
u64 m699;
if ((u64)((u64)((u64)m657 + 0x2C) & 0x7ull) != 0) {
u64 t837 = (u64)(0xBull - t836);  // cold
u64 t838 = (u64)(t837 >> 2);  // cold
u64 l44 = t838;  // cold
u64 l45 = t834;  // cold
u64 l46 = (u64)((u64)m657 + 0x2C);  // cold
for (;;) {  // cold
u32 v333 = At<u32>((void*)l45, 0x0);  // cold
u64 t839 = (u64)(l44 - 0x1ull);  // cold
At<u32>((void*)l46, 0x0) = v333;  // cold
if (l44 != 0x1ull) {  // cold
u64 nl44 = t839;  // cold
u64 nl45 = (u64)((u64)l45 + 0x4);  // cold
u64 nl46 = (u64)((u64)l46 + 0x4);  // cold
l44 = nl44;  // cold
l45 = nl45;  // cold
l46 = nl46;  // cold
continue;
} else {
break;
}
}
u64 t840 = (u64)(0x8ull - t836);  // cold
u64 t841 = (u64)((u64)((u64)m657 + 0x2C) + t840);  // cold
u64 t842 = (u64)(t834 + t840);  // cold
u64 t843 = (u64)((u64)t832 - t840);  // cold
m700 = t843;  // cold
m698 = t842;  // cold
m699 = t841;  // cold
} else {
m700 = (u64)t832;
m698 = t834;
m699 = (u64)((u64)m657 + 0x2C);
}
m706 = m700;
m704 = m698;
m705 = m699;
goto tail29;
}
tail29:;
{
u32 t844 = (u32)((u32)m706 & 0xFFFFFFE0u);
u64 m724;
u64 m725;
if ((u64)(m704 & 0x3ull) != 0) {
u64 m713;  // cold
u64 m714;  // cold
if (t844 == 0) {  // cold
m713 = m704;  // cold
m714 = m705;  // cold
} else {
u64 l47 = 0x0;  // cold
for (;;) {  // cold
u64 t845 = (u64)(m704 + l47);  // cold
u64 t846 = (u64)(m705 + l47);  // cold
u32 v334 = At<u32>((void*)t845, 0x0);  // cold
At<u32>((void*)t846, 0x0) = v334;  // cold
u32 v335 = At<u32>((void*)t845, 0x4);  // cold
At<u32>((void*)t846, 0x4) = v335;  // cold
u32 v336 = At<u32>((void*)t845, 0x8);  // cold
At<u32>((void*)t846, 0x8) = v336;  // cold
u32 v337 = At<u32>((void*)t845, 0xC);  // cold
At<u32>((void*)t846, 0xC) = v337;  // cold
u32 v338 = At<u32>((void*)t845, 0x10);  // cold
At<u32>((void*)t846, 0x10) = v338;  // cold
u32 v339 = At<u32>((void*)t845, 0x14);  // cold
At<u32>((void*)t846, 0x14) = v339;  // cold
u32 v340 = At<u32>((void*)t845, 0x18);  // cold
At<u32>((void*)t846, 0x18) = v340;  // cold
u32 v341 = At<u32>((void*)t845, 0x1C);  // cold
At<u32>((void*)t846, 0x1C) = v341;  // cold
if ((u32)(u64)((u64)l47 + 0x20) < t844) {  // cold
l47 = (u64)((u64)l47 + 0x20);  // cold
continue;
} else {
break;
}
}
u64 t847 = (u64)(m704 + (u64)((u64)l47 + 0x20));  // cold
u64 t848 = (u64)(m705 + (u64)((u64)l47 + 0x20));  // cold
m713 = t847;  // cold
m714 = t848;  // cold
}
m724 = m713;  // cold
m725 = m714;  // cold
} else {
if (!(t844 == 0)) {
u32 t849 = (u32)(t844 - 0x1u);
u32 t850 = (u32)(t849 >> 5);
u32 t851 = (u32)(t850 + 0x1u);
u64 m721;
u64 m722;
if (t849 == 0x1Fu) {
m721 = m704;
m722 = m705;
} else {
u32 t852 = (u32)(t851 & 0xFFFFFFEu);
f32 l48 = t766;
u64 l49 = m704;
u64 l50 = m705;
u64 l51 = (u64)t852;
for (;;) {
f64 v342 = At<f64>((void*)l49, 0x0);
u32 t853 = (u32)((u32)l51 - 0x2u);
At<f64>((void*)l50, 0x0) = v342;
f64 v343 = At<f64>((void*)l49, 0x8);
At<f64>((void*)l50, 0x8) = v343;
f64 v344 = At<f64>((void*)l49, 0x10);
At<f64>((void*)l50, 0x10) = v344;
f64 v345 = At<f64>((void*)l49, 0x18);
At<f64>((void*)l50, 0x18) = v345;
f64 v346 = At<f64>((void*)l49, 0x20);
At<f64>((void*)l50, 0x20) = v346;
f64 v347 = At<f64>((void*)l49, 0x28);
At<f64>((void*)l50, 0x28) = v347;
f64 v348 = At<f64>((void*)l49, 0x30);
At<f64>((void*)l50, 0x30) = v348;
f64 v349 = At<f64>((void*)l49, 0x38);
At<f64>((void*)l50, 0x38) = v349;
if ((u32)l51 != 0x2u) {
f32 nl48 = (f32)v349;
u64 nl49 = (u64)((u64)l49 + 0x40);
u64 nl50 = (u64)((u64)l50 + 0x40);
u64 nl51 = (u64)t853;
l48 = nl48;
l49 = nl49;
l50 = nl50;
l51 = nl51;
continue;
} else {
break;
}
}
m721 = (u64)((u64)l49 + 0x40);
m722 = (u64)((u64)l50 + 0x40);
}
m733 = t851;
m730 = m721;
m731 = m722;
m732 = m706;
goto tail30;
}
m724 = m704;
m725 = m705;
}
m741 = m706;
m739 = m724;
m740 = m725;
goto tail31;
}
tail30:;
{
u64 m737;
u64 m738;
if (((m733 >> 0) & 1) == 0) {
m737 = m730;
m738 = m731;
} else {
f64 v350 = At<f64>((void*)m730, 0x0);
At<f64>((void*)m731, 0x0) = v350;
f64 v351 = At<f64>((void*)m730, 0x8);
At<f64>((void*)m731, 0x8) = v351;
f64 v352 = At<f64>((void*)m730, 0x10);
At<f64>((void*)m731, 0x10) = v352;
f64 v353 = At<f64>((void*)m730, 0x18);
At<f64>((void*)m731, 0x18) = v353;
m737 = (u64)((u64)m730 + 0x20);
m738 = (u64)((u64)m731 + 0x20);
}
m741 = m732;
m739 = m737;
m740 = m738;
goto tail31;
}
tail31:;
{
u64 t854 = (u64)(m741 & 0xFFFFFFFF0000001Full);
m751 = t854;
m748 = m739;
m749 = m740;
m750 = m741;
goto tail25;
}
} else {
m751 = (u64)t832;
m748 = t834;
m749 = (u64)((u64)m657 + 0x2C);
m750 = (u64)m684;
goto tail25;
}
tail25:;
{
if (!(m751 == 0)) {
m760 = m751;
m757 = m748;
m758 = m749;
m759 = m750;
goto tail26;
}
m791 = m750;
m792 = m751;
goto tail34;
}
tail26:;
{
u64 m774;
if ((u32)m760 == 0) {
m774 = m759;
} else {
u32 t855 = (u32)((u32)m760 & 0x7u);
u32 m769;
if ((u32)((u32)m760 & 0x7u) == 0) {
if ((u32)m760 >= 0x8u) {
m778 = m757;
m779 = m758;
m780 = (u32)m760;
goto tail27;
}
m769 = (u32)m760;
} else {
u32 t856 = (u32)((u32)m760 - t855);
u64 l52 = m757;
u64 l53 = m758;
u64 l54 = (u64)t855;
for (;;) {
u32 v354 = (u32)At<u8>((void*)l52, 0x0);
u32 t857 = (u32)((u32)l54 - 0x1u);
At<u8>((void*)l53, 0x0) = (u8)v354;
if ((u32)l54 != 0x1u) {
u64 nl52 = (u64)((u64)l52 + 0x1);
u64 nl53 = (u64)((u64)l53 + 0x1);
u64 nl54 = (u64)t857;
l52 = nl52;
l53 = nl53;
l54 = nl54;
continue;
} else {
break;
}
}
if (!((u32)m760 < 0x8u)) {
m778 = (u64)((u64)l52 + 0x1);
m779 = (u64)((u64)l53 + 0x1);
m780 = t856;
goto tail27;
}
m769 = t856;
}
m774 = (u64)m769;
}
m791 = m774;
m792 = m760;
goto tail34;
}
tail27:;
{
u32 m786;
u32 m787;
u64 l55 = m778;
u64 l56 = m779;
u64 l57 = (u64)m780;
for (;;) {
u32 v355 = (u32)At<u8>((void*)l55, 0x0);
u32 t858 = (u32)((u32)l57 - 0x8u);
At<u8>((void*)l56, 0x0) = (u8)v355;
u32 v356 = (u32)At<u8>((void*)l55, 0x1);
At<u8>((void*)l56, 0x1) = (u8)v356;
u32 v357 = (u32)At<u8>((void*)l55, 0x2);
At<u8>((void*)l56, 0x2) = (u8)v357;
u32 v358 = (u32)At<u8>((void*)l55, 0x3);
At<u8>((void*)l56, 0x3) = (u8)v358;
u32 v359 = (u32)At<u8>((void*)l55, 0x4);
At<u8>((void*)l56, 0x4) = (u8)v359;
u32 v360 = (u32)At<u8>((void*)l55, 0x5);
At<u8>((void*)l56, 0x5) = (u8)v360;
u32 v361 = (u32)At<u8>((void*)l55, 0x6);
At<u8>((void*)l56, 0x6) = (u8)v361;
u32 v362 = (u32)At<u8>((void*)l55, 0x7);
At<u8>((void*)l56, 0x7) = (u8)v362;
if ((u32)l57 != 0x8u) {
u64 nl55 = (u64)((u64)l55 + 0x8);
u64 nl56 = (u64)((u64)l56 + 0x8);
u64 nl57 = (u64)t858;
l55 = nl55;
l56 = nl56;
l57 = nl57;
continue;
} else {
m786 = t858;
m787 = v362;
break;
}
}
m791 = (u64)m786;
m792 = (u64)m787;
goto tail34;
}
tail34:;
u64 t859 = (u64)((u64)((u64)m657 + 0x2C) + (u64)t832);
m800 = m791;
m801 = m792;
m806 = t859;
}
u32 t860 = (u32)((u32)l39 + 0x1u);
m818 = v319;
m819 = m650;
m822 = m800;
m823 = m801;
m828 = v309;
m833 = (u64)t860;
m834 = t730;
m835 = (u64)(u32)l42;
m836 = m806;
m829 = m656;
m814 = 65504.0f;
m815 = t752;
m816 = t763;
}
u64 v363 = At<u64>(frame, 0xC8);
if ((u8*)((u64)l41 + 0x1) == (u8*)v363) {
m848 = m818;
m863 = m833;
m858 = m828;
m859 = m829;
m866 = m835;
m844 = m814;
m845 = m815;
m846 = m816;
break;
} else {
u64 nl34 = m818;
u64 nl35 = m819;
u64 nl36 = m822;
u64 nl37 = m823;
u64 nl38 = m828;
u64 nl39 = m833;
u64 nl40 = m834;
u64 nl41 = (u64)((u64)l41 + 0x1);
u64 nl42 = m835;
u64 nl43 = m836;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
l38 = nl38;
l39 = nl39;
l40 = nl40;
l41 = nl41;
l42 = nl42;
l43 = nl43;
continue;
}
}
u64 v364 = At<u64>((void*)m848, 0xA0);
At<u32>((void*)m848, 0xFC) = (u32)m863;
m913 = v364;
m891 = m848;
m901 = m858;
m889 = m260;
m883 = m237;
m902 = m859;
m912 = m866;
m886 = m844;
m887 = m845;
m888 = m846;
goto tail5;
}
}
} else {
u32 t861 = (u32)((t696 < 0x401u) ? 1 : 0);
u32 t862 = (u32)(t861 << 1);
u32 t863 = (__atomic_store_n((u32*)((u8*)t700), t862, __ATOMIC_RELEASE), 0u);
if ((u64)((u64)l33 + 0x1) != (u64)v277) {
l33 = (u64)((u64)l33 + 0x1);
goto cont13;
} else {
goto tail23;
}
}
}
}
}
}
}
}
tail23:;
{
At<u64>((void*)m267, 0x94) = 0x0;
At<u64>((void*)m267, 0x9C) = 0x0;
At<u32>((void*)m267, 0x90) = 0xFFFFFFFF;
At<u32>((void*)m267, 0xA4) = 0x0;
m988 = m267;
m996 = v276;
m1003 = m138;
m1005 = (u64)(u32)r15;
m985 = JUNK_S(4);
m986 = JUNK_S(5);
m987 = JUNK_S(7);
goto tail8;
}
}
tail5:;
{
u64 v365 = At<u64>(frame, 0x58);
if (!(m913 == 0)) {
m957 = m891;
m967 = m901;
m955 = m889;
m948 = m883;
m976 = v365;
m968 = m902;
m978 = m912;
m951 = m886;
m952 = m887;
m953 = m888;
m954 = JUNK_S(7);
goto tail7;
}
m1022 = m891;
m1032 = m901;
m1020 = m889;
m1013 = m883;
m1041 = v365;
m1033 = m902;
m1043 = m912;
m1016 = m886;
m1017 = m887;
m1018 = m888;
m1019 = JUNK_S(7);
goto tail37;
}
tail6:;
{
At<u32>((void*)m922, 0xFC) = 0x0;
m957 = m922;
m967 = m931;
m955 = m260;
m948 = m237;
m976 = m938;
m968 = JUNK_X(2);
m978 = m940;
m951 = m919;
m952 = m920;
m953 = JUNK_S(6);
m954 = m921;
goto tail7;
}
tail7:;
{
At<u64>((void*)m957, 0xA0) = 0x0;
m1022 = m957;
m1032 = m967;
m1020 = m955;
m1013 = m948;
m1041 = m976;
m1033 = m968;
m1043 = m978;
m1016 = m951;
m1017 = m952;
m1018 = m953;
m1019 = m954;
goto tail37;
}
tail8:;
{
At<u32>((void*)m988, 0xFC) = 0x0;
m1022 = m988;
m1032 = m996;
m1020 = m260;
m1013 = m237;
m1041 = m1003;
m1033 = JUNK_X(2);
m1043 = m1005;
m1016 = m985;
m1017 = m986;
m1018 = JUNK_S(6);
m1019 = m987;
goto tail37;
}
tail37:;
u64 v366 = At<u64>(frame, 0x80);
u64 v367 = At<u64>(frame, 0x88);
At<u64>((void*)m1022, 0x48) = v366;
At<u64>((void*)m1022, 0x50) = v367;
u64 v368 = At<u64>(frame, 0x70);
u64 v369 = At<u64>(frame, 0x78);
u32 v370 = At<u32>(frame, 0x98);
At<u64>((void*)m1022, 0x58) = v368;
At<u64>((void*)m1022, 0x60) = v369;
u64 v371 = At<u64>(frame, 0x60);
u64 v372 = At<u64>(frame, 0x68);
At<u64>((void*)m1022, 0x68) = v371;
At<u64>((void*)m1022, 0x70) = v372;
f32 m1051;
if (((v370 >> 0) & 1) != 0) {
u64 v373 = At<u64>((void*)m1022, 0x138);  // cold
f32 m1046;  // cold
if (v373 == 0) {  // cold
m1046 = __builtin_bit_cast(f32, (u32)v371);  // cold
} else {
f32 v374 = At<f32>(frame, 0x20);  // cold
f32 v375 = At<f32>(frame, 0x1C);  // cold
f32 v376 = At<f32>((void*)m1032, 0x30);  // cold
At<f32>((void*)v373, 0x0) = v374;  // cold
At<f32>((void*)v373, 0x4) = v375;  // cold
f32 v377 = At<f32>(frame, 0x18);  // cold
At<f32>((void*)v373, 0x8) = v377;  // cold
At<f32>((void*)v373, 0xC) = v376;  // cold
m1046 = v376;  // cold
}
m1051 = m1046;  // cold
} else {
u64 v378 = At<u64>((void*)m1022, 0x130);
f32 m1049;
if (v378 == 0) {
m1049 = __builtin_bit_cast(f32, (u32)v371);
} else {
f32 v379 = At<f32>(frame, 0x4C);
At<f32>((void*)v378, 0x0) = m1020;
At<f32>((void*)v378, 0x4) = m1013;
At<f32>((void*)v378, 0x1C) = m232;
At<f32>((void*)v378, 0x2C) = m233;
At<f32>((void*)v378, 0x8) = v379;
f32 v380 = At<f32>(frame, 0x34);
At<f32>((void*)v378, 0xC) = v380;
f32 v381 = At<f32>(frame, 0x48);
At<u64>((void*)v378, 0x30) = 0x0;
At<u64>((void*)v378, 0x38) = 0x3F80000000000000;
At<f32>((void*)v378, 0x10) = v381;
f32 v382 = At<f32>(frame, 0x44);
At<f32>((void*)v378, 0x14) = v382;
f32 v383 = At<f32>(frame, 0x40);
At<f32>((void*)v378, 0x18) = v383;
f32 v384 = At<f32>(frame, 0x3C);
At<f32>((void*)v378, 0x20) = v384;
f32 v385 = At<f32>(frame, 0x38);
At<f32>((void*)v378, 0x24) = v385;
f32 v386 = At<f32>(frame, 0x30);
At<f32>((void*)v378, 0x28) = v386;
m1049 = v386;
}
m1051 = m1049;
}
u64 m1087;
if (m1041 != 0) {
u64 v387 = At<u64>(G_710182C348, 0x10);  // cold
u64 v388 = At<u64>(G_710182C348, 0);  // cold
u64 t864 = (u64)(m1041 - v388);  // cold
u64 t865 = (u64)(t864 >> 17);  // cold
u64 t866 = (u64)(t865 & 0x7FFFFFFFFFF8ull);  // cold
u64 t867 = (u64)((u8*)v387) + t866;  // cold
u64 v389 = At<u64>((void*)t867, 0x0);  // cold
u64 v390 = At<u64>(G_710182C368, 0);  // cold
u64 t868 = (u64)((v389 == 0x0ull) ? v390 : v389);  // cold
u64 m1064;  // cold
if (t868 == 0) {  // cold
m1064 = t868;  // cold
} else {
u64 v391 = At<u64>((void*)t868, 0x0);  // cold
u64 v392 = At<u64>((void*)v391, 0x30);  // cold
u64 r23 = ((u64 (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v392)(t868, m1041, m1033, m1043, m1051, JUNK_S(1), JUNK_S(2), JUNK_S(3), m1016, m1017, m1018, m1019);  // cold
m1064 = r23;  // cold
}
m1087 = m1064;  // cold
} else {
m1087 = m1022;
}
m1118 = m1087;
}
return m1118;
}
