// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
f32 f0, f1, f2;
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
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D1C28[] __asm__("g_71013D1C28") __attribute__((aligned(8)));
void Fn_7100092874(u64, void*, u64) __asm__("Fn_7100092874");
void Fn_710041AF54(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_710041AF54");
Floats3f Fn_710041B0F0(void*, f32) __asm__("Fn_710041B0F0");
u32 Fn_710041B100(void*, u64, f32, f32, f32) __asm__("Fn_710041B100");
u32 Fn_710041C540(void*, u64) __asm__("Fn_710041C540");
Floats3f Fn_710041CC70(void*, void*, void*, f32, f32, f32) __asm__("Fn_710041CC70");
Floats4f Fn_710041D10C(void*, void*, f32, f32, f32, f32) __asm__("Fn_710041D10C");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats4f Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Holder56B2AC_SetRes(u64, void*) __asm__("_ZN12Holder56B2AC6SetResERK10TSharedPtrI9Res56B2ACE");
Result Fn_Init41B304(void*, void*, void*, f32) __asm__("_Z10Init41B304P9Obj41B304PhS1_f");
void Fn_Init41C570(void*, void*, void*, u64) __asm__("_Z10Init41C570P9Obj41C570PhS1_m");
Floats4f Fn_Init6000F0(void*, void*, void*) __asm__("_Z10Init6000F0P9Obj6000F0PhS1_");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
u64 Fn_ResolveParamObject062890(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
Floats4f Fn_RotateTowardLimited(void*, void*, void*) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
u64 Fn_SetRecordLocalPos(u64, void*, void*) __asm__("_Z17SetRecordLocalPosP10EntityBaseP11EntityWorldPK7RecPos3");
u64 Fn_Vec3Track3C5E8C_Point(void*, u64) __asm__("_ZNK15Vec3Track3C5E8C5PointEj");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj419BB0 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
f32 mUnk18;  // 0x18
u8 mPad1C[0x24];
u64 mUnk40;  // 0x40
u8 mPad48[0x60];
u32 mUnkA8;  // 0xA8
u8 mPadAC[0x14];
u64 mUnkC0;  // 0xC0
u8 mPadC8[0x80];
f32 mUnk148;  // 0x148
f32 mUnk14C;  // 0x14C
f32 mUnk150;  // 0x150
f32 mUnk154;  // 0x154
u32 mUnk158;  // 0x158
u8 mPad15C[0x14];
u8 mUnk170;  // 0x170
u8 mUnk171;  // 0x171
u8 mUnk172;  // 0x172
u8 mUnk173;  // 0x173
};

void Init419BB0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj419BB0* self, u8* a1, u8* a2);

// 0x7100419BB0
void Init419BB0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj419BB0* self, u8* a1, u8* a2) {
alignas(16) u8 loc0[0x38];
alignas(8) u8 loc38[0x30];
alignas(8) u8 loc68[0xC8];
u64 v0 = self->mUnk08;
u32 v1 = (u32)At<u8>((void*)v0, 0x1C0);
f32 m29;
f32 m30;
f32 m31;
f32 m32;
f32 m33;
f32 m34;
f32 m35;
if (v1 != 0) {
Floats4f r0 = Fn_Init6000F0(self, a1, a2);
u32 v2 = At<u32>(self, 0x1C);
f32 m22;
f32 m23;
f32 m24;
if ((u32)(v2 + 0x1u) == 0) {
m22 = r0.f1;
m23 = r0.f2;
m24 = r0.f3;
} else {
u64 v3 = self->mUnk40;
f32 m15;
f32 m16;
f32 m17;
if (v3 == 0) {
m15 = r0.f1;
m16 = r0.f2;
m17 = r0.f3;
} else {
At<u8>(loc68, 0x60) = 0x0;
At<u64>(loc68, 0x68) = 0x0;
Floats4f r1 = Fn_710041D10C((u8*)self + 0x38, (loc68 + 0x60), r0.f0, r0.f1, r0.f2, r0.f3);
u32 v4 = (u32)At<u8>(loc68, 0x60);
f32 m8;
f32 m9;
f32 m10;
if (v4 == 0) {
m8 = r1.f1;
m9 = r1.f2;
m10 = r1.f3;
} else {
u64 v5 = At<u64>(loc68, 0x68);
f32 m1;
f32 m2;
f32 m3;
if (v5 == 0) {
m1 = r1.f1;
m2 = r1.f2;
m3 = r1.f3;
} else {
u64 v6 = At<u64>((void*)v5, 0x0);
u64 v7 = At<u64>((void*)v6, 0x8);
Floats4f r2 = ((Floats4f (*)(u64))v7)(v5);
m1 = r2.f1;
m2 = r2.f2;
m3 = r2.f3;
}
m8 = m1;
m9 = m2;
m10 = m3;
}
m15 = m8;
m16 = m9;
m17 = m10;
}
m22 = m15;
m23 = m16;
m24 = m17;
}
m29 = m22;
m30 = m23;
m31 = m24;
m32 = JUNK_S(4);
m33 = JUNK_S(5);
m34 = JUNK_S(6);
m35 = JUNK_S(7);
} else {
m29 = f1;
m30 = f2;
m31 = f3;
m32 = f4;
m33 = f5;
m34 = f6;
m35 = f7;
}
u64 v8 = self->mUnk40;
if (v8 != 0) {
u64 v9 = At<u64>((void*)v8, 0x0);
u64 v10 = At<u64>((void*)v9, 0x30);
((void (*)(u64, void*, void*, f32))v10)(v8, a1, a2, f0);
} else {
f32 v11 = self->mUnk18;
u64 v12 = self->mUnk08;
f32 t0 = v11 + f0;
self->mUnk18 = t0;
u32 v13 = (u32)At<u8>((void*)v12, 0x1D6);
if (v13 != 0) {
u32 v14 = At<u32>(self, 0x1C);
u64 r4 = Fn_ResolveParamObject062890((u64)v14, a2, t0, m29, m30, m31, m32, m33, m34, m35);
if (!(r4 == 0)) {
u64 v15 = At<u64>(a1, 0x0);
u64 v16 = At<u64>((void*)v15, 0x70);
u64 r5 = ((u64 (*)(void*))v16)(a1);
u64 v17 = At<u64>(a2, 0x6F02B8);
if (!(v17 == 0)) {
u32 v18 = At<u32>((void*)r5, 0x140);
if (!((u32)(v18 + 0x1u) == 0)) {
u64 t1 = (u64)((u64)v18 & 0x7FFull);
u64 t2 = (u64)(v17 + (t1 << 3));
u64 v19 = At<u64>((void*)t2, 0x10);
if (!(v19 == 0)) {
u32 v20 = At<u32>((void*)v19, 0x0);
if (!(v20 != v18)) {
u64 v21 = self->mUnk08;
f32 v22 = self->mUnk18;
u64 v23 = At<u64>((void*)r4, 0x38);
f32 v24 = At<f32>((void*)v21, 0x1AC);
f32 v25 = At<f32>((void*)v21, 0x1B0);
f32 t3 = __builtin_elementwise_fma(-(v22), v24, v25);
f32 v26 = At<f32>((void*)v21, 0x1B4);
f32 v27 = At<f32>((void*)v21, 0x1B8);
f32 v28 = At<f32>((void*)v23, 0x8);
f32 v29 = At<f32>((void*)v23, 0x18);
f32 v30 = At<f32>((void*)v23, 0x28);
f32 v31 = At<f32>((void*)v21, 0x1A8);
f32 t4 = (t3 >= 0.0f) ? t3 : 0.0f;
f32 v32 = At<f32>(G_71013BE478, 0);
f32 t5 = v26 * v32;
f32 v33 = At<f32>((void*)v21, 0x1BC);
f32 t6 = __builtin_elementwise_fma(v22, v33, v27);
f32 m45;
if (!(v27 > 0.0f)) {
f32 t7 = (t6 >= 0.0f) ? 0.0f : t6;
m45 = t7;
} else {
f32 t8 = (t6 >= 0.0f) ? t6 : 0.0f;
m45 = t8;
}
f32 t9 = v28 * v31;
f32 t10 = v22 * t5;
f32 t11 = v29 * v31;
f32 t12 = v30 * v31;
f32 v34 = At<f32>(G_71013BED30, 0);
f32 v35 = At<f32>((void*)v23, 0x3C);
f32 v36 = At<f32>((void*)v23, 0x40);
f32 v37 = At<f32>((void*)v23, 0x44);
u32 v38 = (u32)self->mUnk170;
f32 t13 = __builtin_fabsf(t10);
f32 m46;
if (t13 <= v34) {
m46 = t10;
} else {
f32 v39 = At<f32>(G_71013BEE04, 0);
f32 v40 = At<f32>(G_71013BEC34, 0);
f32 v41 = At<f32>(G_71013BEB2C, 0);
f32 t14 = t10 * v39;
f32 t15 = __builtin_bit_cast(f32, (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14));
f32 t16 = (f32)__builtin_bit_cast(s32, t15);
f32 t17 = __builtin_elementwise_fma(t16, v40, t10);
f32 t18 = t17 + v41;
f32 t19 = v41 - t17;
f32 t20 = t17 + v32;
f32 t21 = t17 + v40;
f32 t22 = (t19 >= 0.0f) ? t20 : t17;
f32 t23 = (t18 >= 0.0f) ? t21 : t22;
m46 = t23;
}
f32 t24 = v35 + t9;
f32 t25 = m46 * m46;
f32 t26 = v36 + t11;
f32 v42 = At<f32>(G_71013BE5A4, 0);
f32 t27 = v37 + t12;
f32 v43 = At<f32>(G_71013BE69C, 0);
f32 t28 = t25 * t25;
f32 t29 = __builtin_elementwise_fma(t25, v42, 1.0f);
f32 t30 = __builtin_elementwise_fma(t28, v43, t29);
f32 t31 = t25 * t28;
f32 v44 = At<f32>(G_71013BE6E4, 0);
f32 t32 = __builtin_elementwise_fma(t31, v44, t30);
f32 t33 = t25 * t31;
f32 v45 = At<f32>(G_71013BEF78, 0);
f32 t34 = __builtin_elementwise_fma(t33, v45, t32);
f32 t35 = __builtin_elementwise_fma(-(t33), v45, -(t32));
f32 t36 = (v38 == 0x0u) ? t35 : t34;
f32 t37 = t4 * t36;
f32 m52;
f32 m55;
if (t13 <= v34) {
m52 = t10;
m55 = t36;
} else {
f32 v46 = At<f32>(G_71013BEE04, 0);
f32 v47 = At<f32>(G_71013BEC34, 0);
f32 t38 = t10 * v46;
f32 t39 = __builtin_bit_cast(f32, (u32)(t38 != t38 ? 0 : t38 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t38 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t38));
f32 t40 = (f32)__builtin_bit_cast(s32, t39);
f32 t41 = __builtin_elementwise_fma(t40, v47, t10);
f32 t42 = t41 + v47;
f32 v48 = At<f32>(G_71013BEB2C, 0);
f32 t43 = t41 + v32;
f32 t44 = t41 + v48;
f32 t45 = v48 - t41;
f32 t46 = (t45 >= 0.0f) ? t43 : t41;
f32 t47 = (t44 >= 0.0f) ? t42 : t46;
m52 = t47;
m55 = t44;
}
f32 t48 = m52 * m52;
f32 v49 = At<f32>(G_71013BEC3C, 0);
f32 v50 = At<f32>(G_71013BEF7C, 0);
f32 t49 = m52 * v49;
f32 t50 = m52 * t48;
f32 t51 = __builtin_elementwise_fma(t50, v50, t49);
f32 t52 = t48 * t50;
f32 v51 = At<f32>(G_71013BE8FC, 0);
f32 t53 = __builtin_elementwise_fma(t52, v51, t51);
f32 t54 = t48 * t52;
f32 v52 = At<f32>(G_71013BE9B4, 0);
u64 v53 = At<u64>(a1, 0x0);
u64 v54 = At<u64>((void*)v53, 0x70);
f32 t55 = __builtin_elementwise_fma(t54, v52, t53);
f32 t56 = t4 * t55;
u64 r6 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v54)(a1, t55, v52, t53, v51, m55, t32, v45, t34);
f32 t57 = t24 + t37;
f32 t58 = t26 + m45;
At<f32>(loc68, 0x60) = t57;
At<f32>(loc68, 0x64) = t58;
f32 t59 = t27 + t56;
At<f32>(loc68, 0x68) = t59;
u64 r7 = Fn_SetRecordLocalPos(r6, a2, (loc68 + 0x60));
u64 m61;
if (t4 <= 1.1920928955078125e-07f) {
u64 r8 = Fn_Holder56B2AC_SetRes(v19, (u8*)self + 0x160);
m61 = r8;
} else {
m61 = r7;
}
f64 v55 = At<f64>((void*)v19, 0x28);
f64 v56 = At<f64>((void*)v19, 0x30);
u64 v57 = At<u64>(a1, 0x20);
f64 v58 = At<f64>((void*)v19, 0x120);
f64 v59 = At<f64>((void*)v19, 0x128);
f64 t60 = v56 - v59;
f64 v60 = At<f64>((void*)v19, 0x130);
f32 v61 = At<f32>((void*)v19, 0x48);
f32 v62 = At<f32>((void*)v19, 0x4C);
f32 t61 = v62 + v62;
f64 t62 = v55 - v58;
f64 v63 = At<f64>((void*)v19, 0x38);
f32 t63 = v61 + v61;
f32 t64 = v62 * t61;
u64 v64 = At<u64>((void*)v57, 0x38);
f32 t65 = (f32)t60;
f64 t66 = v63 - v60;
f32 t67 = t63 * v62;
f32 v65 = At<f32>((void*)v19, 0x40);
f32 v66 = At<f32>((void*)v19, 0x44);
f32 t68 = (f32)t62;
f32 t69 = v66 + v66;
f32 t70 = v65 * t63;
f32 t71 = (f32)t66;
f32 t72 = v66 * t69;
f32 t73 = t69 * v61;
f32 t74 = v61 * t63;
f32 t75 = v65 * t69;
f32 t76 = v65 * t61;
f32 t77 = t69 * v62;
f32 t78 = 1.0f - t74;
f32 t79 = 1.0f - t72;
f32 t80 = t73 - t76;
f32 t81 = t77 + t70;
f32 t82 = t73 + t76;
f32 t83 = t77 - t70;
f32 t84 = t75 + t67;
f32 t85 = t78 - t64;
f32 t86 = t79 - t64;
f32 t87 = t67 - t75;
f32 v67 = At<f32>((void*)v64, 0x0);
f32 t88 = t79 - t74;
f32 t89 = __builtin_fabsf(t85 - v67);
if (!(t89 < 1.1920928955078125e-07f)) {
goto tail0;
}
{
f32 v68 = At<f32>((void*)v64, 0x4);
f32 t90 = __builtin_fabsf(t80 - v68);
if (!(t90 < 1.1920928955078125e-07f)) {
goto tail0;
}
f32 v69 = At<f32>((void*)v64, 0x8);
f32 t91 = __builtin_fabsf(t81 - v69);
if (!(t91 < 1.1920928955078125e-07f)) {
goto tail0;
}
f32 v70 = At<f32>((void*)v64, 0xC);
f32 t92 = __builtin_fabsf(t68 - v70);
if (!(t92 < 1.1920928955078125e-07f)) {
goto tail0;
}
f32 v71 = At<f32>((void*)v64, 0x10);
f32 t93 = __builtin_fabsf(t82 - v71);
if (!(t93 < 1.1920928955078125e-07f)) {
goto tail0;
}
f32 v72 = At<f32>((void*)v64, 0x14);
f32 t94 = __builtin_fabsf(t86 - v72);
if (!(t94 < 1.1920928955078125e-07f)) {
goto tail0;
}
f32 v73 = At<f32>((void*)v64, 0x18);
f32 t95 = __builtin_fabsf(t87 - v73);
if (!(t95 < 1.1920928955078125e-07f)) {
goto tail0;
}
f32 v74 = At<f32>((void*)v64, 0x1C);
f32 t96 = __builtin_fabsf(t65 - v74);
if (!(t96 < 1.1920928955078125e-07f)) {
goto tail0;
}
f32 v75 = At<f32>((void*)v64, 0x20);
f32 t97 = __builtin_fabsf(t83 - v75);
if (!(t97 < 1.1920928955078125e-07f)) {
goto tail0;
}
f32 v76 = At<f32>((void*)v64, 0x24);
f32 t98 = __builtin_fabsf(t84 - v76);
if (!(t98 < 1.1920928955078125e-07f)) {
goto tail0;
}
f32 v77 = At<f32>((void*)v64, 0x28);
f32 t99 = __builtin_fabsf(t88 - v77);
if (!(t99 < 1.1920928955078125e-07f)) {
goto tail0;
}
f32 v78 = At<f32>((void*)v64, 0x2C);
f32 t100 = __builtin_fabsf(t71 - v78);
if (!(t100 < 1.1920928955078125e-07f)) {
goto tail0;
}
goto tail11;
}
tail0:;
{
At<f32>((void*)v64, 0x0) = t85;
At<f32>((void*)v64, 0x4) = t80;
At<f32>((void*)v64, 0x8) = t81;
At<f32>((void*)v64, 0xC) = t68;
At<f32>((void*)v64, 0x10) = t82;
At<f32>((void*)v64, 0x14) = t86;
At<f32>((void*)v64, 0x18) = t87;
At<f32>((void*)v64, 0x1C) = t65;
At<f32>((void*)v64, 0x20) = t83;
At<f32>((void*)v64, 0x24) = t84;
At<f32>((void*)v64, 0x28) = t88;
At<f32>((void*)v64, 0x2C) = t71;
u64 v79 = At<u64>((void*)v57, 0x38);
At<f32>((void*)v79, 0x3C) = t68;
At<f32>((void*)v79, 0x40) = t65;
At<f32>((void*)v79, 0x44) = t71;
u64 v80 = At<u64>((void*)v57, 0x178);
if (!(v80 == 0)) {
f32 l0 = t68;
f32 l1 = t71;
f32 l2 = t82;
f32 l3 = t83;
f32 l4 = t88;
f32 l5 = t85;
u64 l6 = m61;
u64 l7 = v80;
for (;;) {
u64 v81 = At<u64>((void*)l7, 0x18);
u64 v82 = At<u64>((void*)l7, 0x20);
u64 v83 = At<u64>((void*)l7, 0x28);
u64 t101 = (u64)(v81 + (u64)((s64)v83 >> 1));
u64 m64;
if ((((u32)v83 >> 0) & 1) == 0) {
m64 = v82;
} else {
u64 v84 = At<u64>((void*)t101, 0x0);
u64 t102 = (u64)((u8*)v84) + v82;
u64 v85 = At<u64>((void*)t102, 0x0);
m64 = v85;
}
u64 v86 = At<u64>((void*)l7, 0x10);
Floats4f r9 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m64)(t101, v57, l0, JUNK_S(1), l1, l2, l3, JUNK_S(5), l4, l5);
u64 xj9_0 = JUNK_X(0);
if (v86 == 0) {
break;
} else {
f32 nl0 = r9.f0;
f32 nl1 = r9.f2;
f32 nl2 = r9.f3;
u64 nl6 = xj9_0;
u64 nl7 = v86;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l6 = nl6;
l7 = nl7;
continue;
}
}
}
}
tail11:;
}
}
}
}
}
} else {
u32 v87 = At<u32>((void*)v0, 0x174);
if (v87 == 0x5u) {
u32 v88 = (u32)At<u8>((void*)v0, 0x1C5);
if (!(v88 != 0)) {
goto tail12;
}
{
u32 v89 = At<u32>(self, 0x1C);
if ((u32)(v89 + 0x1u) != 0) {
goto tail12;
}
goto tail13;
}
tail12:;
{
u64 v90 = At<u64>(a2, 0x6F0268);
u64 v91 = At<u64>((void*)v90, 0x20);
u32 m354;
u32 m355;
if (v91 == 0) {
goto tail14;
}
{
u64 v92 = At<u64>((void*)v91, 0xF0);
u64 v93 = (u64)(s32)At<u32>((void*)v91, 0xE8);
u64 m269;
u64 m276;
if ((u32)v93 == 0) {
m269 = v92;
goto tail15;
}
{
u64 t103 = (u64)(v93 << 2);
u64 l8 = v92;
u64 l9 = t103;
for (;;) {
u32 v94 = At<u32>((void*)l8, 0x0);
if (v94 == 0x23766EB1u) {
m269 = l8;
goto tail15;
} else {
u64 t104 = (u64)(l9 - 0x4ull);
if (l9 != 0x4ull) {
u64 nl8 = (u64)((u64)l8 + 0x4);
u64 nl9 = t104;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
m276 = (u64)(u64)G_71013CE3C0;
goto tail16;
}
tail15:;
{
u64 t105 = (u64)&((f32*)(v92))[v93];
u64 m272;
if (m269 == t105) {
m272 = (u64)(u64)G_71013CE3C0;
} else {
u64 v95 = At<u64>((void*)v91, 0xB0);
u64 t106 = (u64)(m269 - v92);
u64 t107 = (u64)(v95 + t106);
m272 = t107;
}
m276 = m272;
}
tail16:;
u32 v96 = At<u32>((void*)m276, 0x0);
u32 m304;
u32 m305;
if ((u32)(v96 + 0x1u) == 0) {
goto tail17;
}
{
u64 t108 = (u64)((u64)v96 & 0x1FFFFull);
u64 t109 = (u64)((u64)(u64)a2 + (t108 << 4));
u64 t110 = (u64)((u8*)t109) + 0x570160ull;
u64 v97 = At<u64>((void*)t110, 0x0);
if (v97 == 0) {
goto tail14;
}
u32 v98 = At<u32>((void*)v97, 0x18);
if (v98 != v96) {
goto tail14;
}
u32 v99 = (u32)At<u8>((void*)v97, 0x1C);
u32 t111 = (u32)(v99 & 0x6u);
if (t111 != 0x2u) {
goto tail14;
}
u64 v100 = At<u64>((void*)v97, 0x0);
u64 v101 = At<u64>((void*)v100, 0x10);
u32 r10 = ((u32 (*)(u64, f32))v101)(v97, t0);
if (r10 != 0x23766EB1u) {
goto tail14;
}
u64 v102 = At<u64>((void*)v97, 0x0);
u64 v103 = At<u64>((void*)v102, 0x10);
u32 r11 = ((u32 (*)(u64))v103)(v97);
if (r11 != 0x23766EB1u) {
goto tail14;
}
u32 v104 = At<u32>((void*)v97, 0x3E8);
u32 v105 = At<u32>((void*)v97, 0x3EC);
m304 = v104;
m305 = v105;
goto tail19;
}
tail17:;
{
m304 = v96;
m305 = v96;
}
tail19:;
m354 = m304;
m355 = m305;
goto tail20;
}
tail14:;
{
m354 = 0xFFFFFFFF;
m355 = 0xFFFFFFFF;
}
tail20:;
u32 v106 = (u32)At<u8>((void*)v0, 0x1C5);
if (!(v106 != 0)) {
goto tail21;
}
{
if ((u32)(m354 + 0x1u) != 0) {
goto tail21;
} else {
goto tail22;
}
tail22:;
{
At<u32>(self, 0x1C) = m354;
At<u32>(self, 0x20) = m355;
}
goto tail24;
}
tail21:;
{
u32 v107 = (u32)At<u8>((void*)v0, 0x1C3);
if (!(v107 != 0)) {
if ((u32)(m354 + 0x1u) != 0) {
At<u32>(self, 0x1C) = m354;
At<u32>(self, 0x20) = m355;
}
}
}
tail24:;
}
tail13:;
}
u64 v108 = At<u64>(a1, 0x0);
u64 v109 = At<u64>((void*)v108, 0x70);
u64 r12 = ((u64 (*)(void*, f32))v109)(a1, JUNK_S(0));
u64 v110 = At<u64>(a2, 0x6F02B8);
if (!(v110 == 0)) {
u32 v111 = At<u32>((void*)r12, 0x140);
if (!((u32)(v111 + 0x1u) == 0)) {
u64 t112 = (u64)((u64)v111 & 0x7FFull);
u64 t113 = (u64)&((u64*)(v110))[t112];
u64 v112 = At<u64>((void*)t113, 0x10);
if (!(v112 == 0)) {
u32 v113 = At<u32>((void*)v112, 0x0);
if (!(v113 != v111)) {
f32 v114 = At<f32>((void*)v112, 0x48);
f32 v115 = At<f32>((void*)v112, 0x4C);
f32 v116 = At<f32>((void*)v112, 0x40);
f32 v117 = At<f32>((void*)v112, 0x44);
f32 t114 = v117 + v117;
f32 t115 = v114 + v114;
f32 t116 = v116 * t114;
f32 t117 = v117 * t114;
f32 t118 = t114 * v115;
f32 t119 = v116 * t115;
f32 t120 = v114 * t115;
f32 t121 = t115 * v115;
f32 t122 = t118 + t119;
f32 t123 = 1.0f - t117;
f32 t124 = t121 - t116;
f32 t125 = t123 - t120;
f32 v118 = self->mUnk18;
At<f32>(loc68, 0xBC) = t122;
At<f32>(loc68, 0xC0) = t124;
At<f32>(loc68, 0xC4) = t125;
Floats4f r13 = Fn_EvaluateCurveRaw((u8*)v0 + 0x68, 0x0, v118);
u32 v119 = (u32)(s8)At<u8>((void*)v0, 0x92);
f32 m425;
f32 m426;
f32 m427;
f32 m428;
f32 m429;
if (v119 == 0x1u) {
f32 v120 = At<f32>((void*)v0, 0x88);
f32 v121 = At<f32>((void*)v0, 0x8C);
f32 t126 = v120 - r13.f0;
f32 t127 = (t126 >= 0.0f) ? v120 : r13.f0;
f32 t128 = t127 - v121;
f32 t129 = (t128 >= 0.0f) ? v121 : t127;
m425 = t127;
m426 = v121;
m427 = t128;
m428 = r13.f3;
m429 = t129;
} else {
f32 m419;
f32 m420;
f32 m421;
f32 m422;
f32 m423;
if (v119 == 0x2u) {
f32 v122 = At<f32>((void*)v0, 0x88);
f32 v123 = At<f32>((void*)v0, 0x8C);
f32 t130 = v123 - v122;
f32 m414;
f32 m415;
f32 m416;
f32 m417;
if (!(t130 > 0.0f)) {
m414 = v122;
m415 = v123;
m416 = r13.f3;
m417 = v122;
} else {
f32 t131 = v123 + 1.1920928955078125e-07f;
f32 m410;
f32 m411;
f32 m412;
if (r13.f0 > t131) {
f32 t132 = r13.f0 - v123;
f32 t133 = t132 / t130;
u32 t134 = (u32)(t133 != t133 ? 0 : t133 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t133 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t133);
u32 t135 = (u32)(t134 + 0x1u);
f32 t136 = (f32)(s32)t135;
f32 t137 = __builtin_elementwise_fma(-(t130), t136, r13.f0);
m410 = t136;
m411 = v123;
m412 = t137;
} else {
f32 t138 = v122 + -1.1920928955078125e-07f;
f32 m407;
f32 m408;
if (!(r13.f0 < t138)) {
m407 = v122;
m408 = r13.f0;
} else {
f32 t139 = r13.f0 - v122;
f32 t140 = t139 / t130;
u32 t141 = (u32)(t140 != t140 ? 0 : t140 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t140 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t140);
u32 t142 = (u32)(((s32)(t141 - 0x0u) < 0) ? -t141 : t141);
u32 t143 = (u32)(t142 + 0x1u);
f32 t144 = (f32)(s32)t143;
f32 t145 = __builtin_elementwise_fma(t130, t144, r13.f0);
m407 = t144;
m408 = t145;
}
m410 = m407;
m411 = t138;
m412 = m408;
}
m414 = m410;
m415 = m411;
m416 = t131;
m417 = m412;
}
m419 = t130;
m420 = m414;
m421 = m415;
m422 = m416;
m423 = m417;
} else {
m419 = r13.f0;
m420 = r13.f1;
m421 = r13.f2;
m422 = r13.f3;
m423 = r13.f0;
}
m425 = m419;
m426 = m420;
m427 = m421;
m428 = m422;
m429 = m423;
}
u32 v124 = At<u32>(self, 0x1C);
u64 r14 = Fn_ResolveParamObject062890((u64)v124, a2, m425, m426, m427, m428, 0.0f, 0.0f, 0.0f, 0.0f);
f32 m752;
if (r14 == 0) {
m752 = m429;
goto tail25;
}
{
new ((loc68 + 0xAC)) Result(Fn_Init41B304(self, a2, a1, f0));
u32 v125 = (u32)At<u8>(loc68, 0xB8);
if (v125 == 0) {
m752 = m429;
goto tail25;
}
u64 v126 = self->mUnk08;
u32 v127 = (u32)At<u8>((void*)v126, 0x1C1);
if (!(v127 == 0)) {
u32 v128 = (u32)At<u8>((void*)v126, 0x1C2);
if (v128 != 0) {
f64 v129 = At<f64>((void*)v112, 0x28);
f64 v130 = At<f64>((void*)v112, 0x30);
f64 v131 = At<f64>((void*)v112, 0x120);
f64 v132 = At<f64>((void*)v112, 0x128);
f64 t146 = v130 - v132;
f64 v133 = At<f64>((void*)v112, 0x130);
f64 t147 = v129 - v131;
f64 v134 = At<f64>((void*)v112, 0x38);
f32 t148 = (f32)t146;
f64 t149 = v134 - v133;
f32 t150 = (f32)t147;
f32 v135 = At<f32>(loc68, 0xAC);
f32 v136 = At<f32>(loc68, 0xB0);
f32 t151 = v136 - t148;
f32 t152 = v135 - t150;
f32 t153 = (f32)t149;
f32 v137 = At<f32>(loc68, 0xB4);
f32 t154 = v137 - t153;
f32 t155 = t152 * t152;
f32 t156 = __builtin_elementwise_fma(t151, t151, t155);
f32 t157 = __builtin_elementwise_fma(t154, t154, t156);
f32 m431;
if (!(t157 > 0.0f)) {
m431 = 0.0f;
} else {
v4f t158 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v138 = At<f64>(G_71013BF2E0, 0);
v4f t159 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t157, vdupq_n_f32(0), 0), 0), t158, 0);
v4f t160 = vcombine_f32(vget_low_f32(vmaxq_f32(t159, vreinterpretq_f32_f64(vsetq_lane_f64(v138, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t161 = vcombine_f32(vrsqrte_f32(vget_low_f32(t160)), vdup_n_f32(0));
v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
v4f t163 = vcombine_f32(vrsqrts_f32(vget_low_f32(t160), vget_low_f32(t162)), vdup_n_f32(0));
v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
v4f t166 = vcombine_f32(vrsqrts_f32(vget_low_f32(t160), vget_low_f32(t165)), vdup_n_f32(0));
v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t166)), vdup_n_f32(0));
f32 t168 = t157 * vgetq_lane_f32(t167, 0);
m431 = t168;
}
f32 r16 = ((f32 (*)(void*, u64, f32))Fn_EvaluateCurveRaw)((u8*)v126 + 0x38, 0x0, m431);
u32 v139 = (u32)(s8)At<u8>((void*)v126, 0x62);
f32 m454;
if (v139 == 0x1u) {
f32 v140 = At<f32>((void*)v126, 0x58);
f32 v141 = At<f32>((void*)v126, 0x5C);
f32 t169 = v140 - r16;
f32 t170 = (t169 >= 0.0f) ? v140 : r16;
f32 t171 = t170 - v141;
f32 t172 = (t171 >= 0.0f) ? v141 : t170;
m454 = t172;
} else {
f32 m448;
if (v139 == 0x2u) {
f32 v142 = At<f32>((void*)v126, 0x58);
f32 v143 = At<f32>((void*)v126, 0x5C);
f32 t173 = v143 - v142;
f32 m443;
if (!(t173 > 0.0f)) {
m443 = v142;
} else {
f32 t174 = v143 + 1.1920928955078125e-07f;
f32 m439;
if (r16 > t174) {
f32 t175 = r16 - v143;
f32 t176 = t175 / t173;
u32 t177 = (u32)(t176 != t176 ? 0 : t176 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t176 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t176);
u32 t178 = (u32)(t177 + 0x1u);
f32 t179 = (f32)(s32)t178;
f32 t180 = __builtin_elementwise_fma(-(t173), t179, r16);
m439 = t180;
} else {
f32 t181 = v142 + -1.1920928955078125e-07f;
f32 m436;
if (!(r16 < t181)) {
m436 = r16;
} else {
f32 t182 = r16 - v142;
f32 t183 = t182 / t173;
u32 t184 = (u32)(t183 != t183 ? 0 : t183 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t183 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t183);
u32 t185 = (u32)(((s32)(t184 - 0x0u) < 0) ? -t184 : t184);
u32 t186 = (u32)(t185 + 0x1u);
f32 t187 = (f32)(s32)t186;
f32 t188 = __builtin_elementwise_fma(t173, t187, r16);
m436 = t188;
}
m439 = m436;
}
m443 = m439;
}
m448 = m443;
} else {
m448 = r16;
}
m454 = m448;
}
self->mUnk154 = m454;
}
}
f64 v144 = At<f64>((void*)v112, 0x28);
f64 v145 = At<f64>((void*)v112, 0x30);
u32 v146 = At<u32>((void*)v0, 0xA8);
f64 v147 = At<f64>((void*)v112, 0x120);
f64 v148 = At<f64>((void*)v112, 0x128);
f64 t189 = v145 - v148;
f64 v149 = At<f64>((void*)v112, 0x130);
f64 t190 = v144 - v147;
f64 v150 = At<f64>((void*)v112, 0x38);
f64 t191 = v150 - v149;
f32 t192 = (f32)t190;
f32 v151 = At<f32>(loc68, 0xAC);
f32 v152 = At<f32>(loc68, 0xB0);
f32 t193 = v151 - t192;
f32 t194 = (f32)t189;
f32 t195 = (f32)t191;
f32 t196 = v152 - t194;
f32 v153 = At<f32>(loc68, 0xB4);
f32 t197 = v153 - t195;
v4f m500;
v4f m501;
v4f m499;
f32 m502;
if (v146 != 0) {
f32 t198 = t193 * t193;
f32 t199 = __builtin_elementwise_fma(t196, t196, t198);
At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t197);
At<u64>(loc0, 0x18) = 0x0;
At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, t193);
At<u64>(loc0, 0x28) = 0x0;
f32 t200 = __builtin_elementwise_fma(t197, t197, t199);
At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t196);
At<u64>(loc0, 0x8) = 0x0;
f32 m474;
if (!(t200 > 0.0f)) {
m474 = 0.0f;
} else {
v4f t201 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v154 = At<f64>(G_71013BF2E0, 0);
v4f t202 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t200, vdupq_n_f32(0), 0), 0), t201, 0);
v4f t203 = vcombine_f32(vget_low_f32(vmaxq_f32(t202, vreinterpretq_f32_f64(vsetq_lane_f64(v154, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t204 = vcombine_f32(vrsqrte_f32(vget_low_f32(t203)), vdup_n_f32(0));
v4f t205 = vcombine_f32(vmul_f32(vget_low_f32(t204), vget_low_f32(t204)), vdup_n_f32(0));
v4f t206 = vcombine_f32(vrsqrts_f32(vget_low_f32(t203), vget_low_f32(t205)), vdup_n_f32(0));
v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t204), vget_low_f32(t206)), vdup_n_f32(0));
v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t207), vget_low_f32(t207)), vdup_n_f32(0));
v4f t209 = vcombine_f32(vrsqrts_f32(vget_low_f32(t203), vget_low_f32(t208)), vdup_n_f32(0));
v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t207), vget_low_f32(t209)), vdup_n_f32(0));
f32 t211 = t200 * vgetq_lane_f32(t210, 0);
m474 = t211;
}
f32 r17 = ((f32 (*)(void*, u64, f32))Fn_EvaluateCurveRaw)((u8*)v0 + 0x98, 0x0, m474);
u32 v155 = (u32)(s8)At<u8>((void*)v0, 0xC2);
f32 m482;
f32 m488;
v4f m493;
v4f m494;
v4f m492;
if (v155 == 0x1u) {
f32 v156 = At<f32>((void*)v0, 0xB8);
f32 v157 = At<f32>((void*)v0, 0xBC);
f32 t212 = v156 - r17;
f32 t213 = (t212 >= 0.0f) ? v156 : r17;
f32 t214 = t213 - v157;
f32 t215 = (t214 >= 0.0f) ? v157 : t213;
m482 = t215;
goto tail27;
}
{
if (!(v155 == 0x2u)) {
m482 = r17;
goto tail27;
}
f32 v158 = At<f32>((void*)v0, 0xB8);
f32 v159 = At<f32>((void*)v0, 0xBC);
f32 t216 = v159 - v158;
if (!(t216 > 0.0f)) {
m482 = v158;
goto tail27;
}
f32 t217 = v159 + 1.1920928955078125e-07f;
if (r17 > t217) {
f32 t218 = r17 - v159;
f32 t219 = t218 / t216;
u32 t220 = (u32)(t219 != t219 ? 0 : t219 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t219 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t219);
u32 t221 = (u32)(t220 + 0x1u);
f32 t222 = (f32)(s32)t221;
f32 t223 = __builtin_elementwise_fma(-(t216), t222, r17);
m482 = t223;
goto tail27;
}
u64 v160 = At<u64>(loc0, 0x0);
u64 v161 = At<u64>(loc0, 0x8);
f32 t224 = v158 + -1.1920928955078125e-07f;
u64 v162 = At<u64>(loc0, 0x10);
u64 v163 = At<u64>(loc0, 0x18);
u64 v164 = At<u64>(loc0, 0x20);
u64 v165 = At<u64>(loc0, 0x28);
f32 m479;
if (!(r17 < t224)) {
m479 = r17;
} else {
f32 t225 = r17 - v158;
f32 t226 = t225 / t216;
u32 t227 = (u32)(t226 != t226 ? 0 : t226 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t226 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t226);
u32 t228 = (u32)(((s32)(t227 - 0x0u) < 0) ? -t227 : t227);
u32 t229 = (u32)(t228 + 0x1u);
f32 t230 = (f32)(s32)t229;
f32 t231 = __builtin_elementwise_fma(t216, t230, r17);
m479 = t231;
}
m488 = m479;
m493 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v164), vcreate_u64(v165)));
m494 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v160), vcreate_u64(v161)));
m492 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v162), vcreate_u64(v163)));
goto tail29;
}
tail27:;
{
u64 v166 = At<u64>(loc0, 0x10);
u64 v167 = At<u64>(loc0, 0x18);
u64 v168 = At<u64>(loc0, 0x20);
u64 v169 = At<u64>(loc0, 0x28);
u64 v170 = At<u64>(loc0, 0x0);
u64 v171 = At<u64>(loc0, 0x8);
m488 = m482;
m493 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v168), vcreate_u64(v169)));
m494 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v170), vcreate_u64(v171)));
m492 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v166), vcreate_u64(v167)));
}
tail29:;
f32 t232 = m429 * m488;
m500 = m493;
m501 = m494;
m499 = m492;
m502 = t232;
} else {
m500 = vsetq_lane_f32(t193, vdupq_n_f32(0), 0);
m501 = vsetq_lane_f32(t196, vdupq_n_f32(0), 0);
m499 = vsetq_lane_f32(t197, vdupq_n_f32(0), 0);
m502 = m429;
}
f32 m517;
if (!(f0 > 0.0f)) {
m517 = m502;
} else {
u32 v172 = (u32)At<u8>((void*)v0, 0x1D1);
f32 m512;
if (v172 == 0) {
m512 = m502;
} else {
f32 t233 = vgetq_lane_f32(m500, 0) * vgetq_lane_f32(m500, 0);
f32 t234 = __builtin_elementwise_fma(vgetq_lane_f32(m501, 0), vgetq_lane_f32(m501, 0), t233);
f32 t235 = __builtin_elementwise_fma(vgetq_lane_f32(m499, 0), vgetq_lane_f32(m499, 0), t234);
f32 m505;
if (!(t235 > 0.0f)) {
m505 = 0.0f;
} else {
v4f t236 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v173 = At<f64>(G_71013BF2E0, 0);
v4f t237 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t235, vdupq_n_f32(0), 0), 0), t236, 0);
v4f t238 = vcombine_f32(vget_low_f32(vmaxq_f32(t237, vreinterpretq_f32_f64(vsetq_lane_f64(v173, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t239 = vcombine_f32(vrsqrte_f32(vget_low_f32(t238)), vdup_n_f32(0));
v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t239)), vdup_n_f32(0));
v4f t241 = vcombine_f32(vrsqrts_f32(vget_low_f32(t238), vget_low_f32(t240)), vdup_n_f32(0));
v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t241)), vdup_n_f32(0));
v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t242)), vdup_n_f32(0));
v4f t244 = vcombine_f32(vrsqrts_f32(vget_low_f32(t238), vget_low_f32(t243)), vdup_n_f32(0));
v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t244)), vdup_n_f32(0));
f32 t246 = t235 * vgetq_lane_f32(t245, 0);
m505 = t246;
}
f32 t247 = m505 / f0;
f32 t248 = t247 - m502;
f32 t249 = (t248 >= 0.0f) ? m502 : t247;
m512 = t249;
}
m517 = m512;
}
u32 v174 = (u32)At<u8>((void*)v0, 0x1CB);
v4f m541;
v4f m542;
v4f m543;
f32 m539;
if (v174 != 0) {
u32 v175 = (u32)self->mUnk171;
v4f m532;
v4f m533;
v4f m534;
f32 m530;
if (v175 != 0) {
m532 = m499;
m533 = m500;
m534 = m501;
m530 = JUNK_S(2);
} else {
f32 t250 = __builtin_fabsf(m517);
f32 v176 = At<f32>(G_71013BEEAC, 0);
v4f m523;
v4f m524;
v4f m525;
f32 m521;
if (t250 < v176) {
m523 = m499;
m524 = m500;
m525 = m501;
m521 = JUNK_S(2);
} else {
f32 v177 = At<f32>(loc68, 0xAC);
f32 v178 = At<f32>(loc68, 0xB0);
f32 v179 = At<f32>(loc68, 0xB4);
At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m499), 0);
At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m499), 1);
At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m500), 0);
At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m500), 1);
At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m501), 0);
At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m501), 1);
Floats3f r18 = Fn_710041CC70(self, a2, a1, v177, v178, v179);
u64 v180 = At<u64>(loc0, 0x0);
u64 v181 = At<u64>(loc0, 0x8);
u64 v182 = At<u64>(loc0, 0x10);
u64 v183 = At<u64>(loc0, 0x18);
u64 v184 = At<u64>(loc0, 0x20);
u64 v185 = At<u64>(loc0, 0x28);
m523 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v182), vcreate_u64(v183)));
m524 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v184), vcreate_u64(v185)));
m525 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v180), vcreate_u64(v181)));
m521 = r18.f2;
}
m532 = m523;
m533 = m524;
m534 = m525;
m530 = m521;
}
m541 = m532;
m542 = m533;
m543 = m534;
m539 = m530;
} else {
m541 = m499;
m542 = m500;
m543 = m501;
m539 = JUNK_S(2);
}
u64 v186 = self->mUnk08;
u32 v187 = (u32)At<u8>((void*)v186, 0x1CB);
if (!(v187 != 0)) {
goto tail30;
}
{
u32 v188 = self->mUnkA8;
if (v188 == 0) {
goto tail30;
}
f32 v189 = self->mUnk14C;
f32 v190 = At<f32>((void*)v186, 0x18C);
if (!(v189 < v190)) {
goto tail30;
}
f32 v191 = At<f32>((void*)v0, 0x18C);
if (!(v189 < v191)) {
u64 v192 = At<u64>(a1, 0x0);
u64 v193 = At<u64>((void*)v192, 0x140);
((void (*)(void*, u64, f32, f32, f32, f32, f32, f32, f32))v193)(a1, 0x1, v189, v191, JUNK_S(2), JUNK_S(3), vgetq_lane_f32(m541, 0), vgetq_lane_f32(m542, 0), vgetq_lane_f32(m543, 0));
f32 v194 = self->mUnk148;
f32 t251 = __builtin_elementwise_fma(f0, m517, v194);
self->mUnk148 = t251;
Floats3f r20 = Fn_710041B0F0((u8*)self + 0x68, t251);
u64 v195 = At<u64>(a1, 0x0);
At<f32>(loc68, 0x60) = r20.f0;
At<f32>(loc68, 0x64) = r20.f1;
At<f32>(loc68, 0x68) = r20.f2;
u64 v196 = At<u64>((void*)v195, 0x70);
u64 r21 = ((u64 (*)(void*))v196)(a1);
Fn_SetRecordLocalPos(r21, a2, (loc68 + 0x60));
} else {
u32 v197 = (u32)At<u8>((void*)v186, 0x1CF);
if (v197 == 0) {
u32 v198 = self->mUnk158;
u64 r23 = Fn_Vec3Track3C5E8C_Point((u8*)self + 0x68, (u64)v198);
f32 v199 = self->mUnk148;
f32 v200 = At<f32>((void*)r23, 0x0);
f32 v201 = At<f32>((void*)r23, 0x4);
f32 v202 = At<f32>((void*)r23, 0x8);
Floats3f r24 = Fn_710041B0F0((u8*)self + 0x68, v199);
f32 t252 = v200 - r24.f0;
f32 t253 = v201 - r24.f1;
f32 t254 = v202 - r24.f2;
f32 t255 = t253 * t253;
f32 t256 = __builtin_elementwise_fma(t252, t252, t255);
f32 v203 = At<f32>((void*)v0, 0x190);
f32 t257 = __builtin_elementwise_fma(t254, t254, t256);
f32 t258 = v203 * v203;
if (!(!(t257 < t258))) {
u32 v204 = (u32)self->mUnk172;
f32 m553;
if (v204 == 0) {
f32 v205 = self->mUnk14C;
f32 t259 = v205 + f0;
self->mUnk14C = t259;
v4f t260 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t261 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t258, vdupq_n_f32(0), 0), 0), t260, 0);
v4f t262 = vcombine_f32(vrecpe_f32(vget_low_f32(t261)), vdup_n_f32(0));
f32 t263 = __builtin_elementwise_fma(-t257, vgetq_lane_f32(t262, 0), 1.0f);
f32 v206 = At<f32>(G_71013BEC88, 0);
f32 v207 = self->mUnk148;
f32 t264 = v206 - m517;
f32 t265 = __builtin_elementwise_fma(t264, t263, m517);
f32 t266 = __builtin_elementwise_fma(f0, t265, v207);
self->mUnk148 = t266;
Floats3f r25 = Fn_710041B0F0((u8*)self + 0x68, t266);
f32 v208 = At<f32>(loc68, 0xAC);
f32 v209 = At<f32>(loc68, 0xB0);
f32 v210 = At<f32>(loc68, 0xB4);
f32 t267 = v209 - r25.f1;
f32 t268 = v208 - r25.f0;
At<f32>(loc68, 0x60) = t268;
At<f32>(loc68, 0x64) = t267;
f32 t269 = v210 - r25.f2;
At<f32>(loc68, 0x68) = t269;
Floats3f r26 = Fn_Normalized((loc68 + 0x60));
u64 v211 = At<u64>(a1, 0x20);
At<f32>(loc68, 0xA8) = r26.f2;
At<f32>(loc68, 0xA0) = r26.f0;
At<f32>(loc68, 0xA4) = r26.f1;
u64 v212 = At<u64>((void*)v211, 0x38);
f32 v213 = At<f32>((void*)v212, 0x8);
f32 v214 = At<f32>((void*)v212, 0x18);
f32 v215 = At<f32>((void*)v212, 0x28);
At<f32>(loc68, 0x60) = v213;
At<f32>(loc68, 0x64) = v214;
f32 v216 = At<f32>((void*)v0, 0x194);
f32 v217 = At<f32>(G_71013BEF24, 0);
At<f32>(loc68, 0x68) = v215;
f32 t270 = v216 * f0;
f32 t271 = t270 * v217;
At<f32>(loc68, 0x30) = t271;
Floats4f r27 = Fn_RotateTowardLimited((loc68 + 0x60), (loc68 + 0xA0), (loc68 + 0x30));
At<f32>(loc68, 0x90) = r27.f0;
At<f32>(loc68, 0x94) = r27.f1;
At<f32>(loc68, 0x98) = r27.f2;
At<f32>(loc68, 0x9C) = r27.f3;
new ((loc68 + 0x0)) Result(Fn_QuatToMatrix((loc68 + 0x90)));
u64 v218 = At<u64>((void*)v212, 0x0);
f32 v219 = At<f32>((void*)v212, 0x8);
At<u32>(loc38, 0xC) = 0x0;
At<u32>(loc38, 0x1C) = 0x0;
f32 v220 = At<f32>((void*)v212, 0x18);
At<u32>(loc38, 0x2C) = 0x0;
At<u64>(loc38, 0x0) = v218;
u64 v221 = At<u64>((void*)v212, 0x10);
f32 v222 = At<f32>((void*)v212, 0x28);
At<f32>(loc38, 0x8) = v219;
At<f32>(loc38, 0x18) = v220;
At<f32>(loc38, 0x28) = v222;
At<u64>(loc38, 0x10) = v221;
u64 v223 = At<u64>((void*)v212, 0x20);
At<u64>(loc38, 0x20) = v223;
new ((loc68 + 0x30)) Result(Fn_Mtx34Mul5712F8((loc68 + 0x0), (loc38 + 0x0)));
Fn_memcpy((loc68 + 0x60), (loc68 + 0x30), 0x2C);
At<f32>(loc68, 0x6C) = r25.f0;
At<f32>(loc68, 0x7C) = r25.f1;
At<f32>(loc68, 0x8C) = r25.f2;
Fn_7100092874(v112, (loc68 + 0x60), 0x0);
m553 = JUNK_S(4);
} else {
u64 v224 = self->mUnk08;
f32 v225 = At<f32>((void*)v224, 0x18C);
self->mUnk14C = v225;
m553 = t255;
}
u64 v226 = At<u64>(a1, 0x0);
u64 v227 = At<u64>((void*)v226, 0x140);
((void (*)(void*, u64, f32, f32, f32, f32, f32))v227)(a1, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m553);
f32 v228 = self->mUnk14C;
f32 v229 = At<f32>((void*)v0, 0x18C);
if (v228 >= v229) {
goto tail32;
}
{
f32 t272 = __builtin_fabsf(v229 - v228);
f32 v230 = At<f32>(G_71013BEEAC, 0);
if (!(!(t272 < v230))) {
goto tail32;
}
goto tail33;
}
tail32:;
{
u32 v231 = self->mUnk158;
u32 r33 = Fn_710041C540((u8*)self + 0x68, (u64)v231);
u64 v232 = self->mUnkC0;
u64 t273 = (u64)((u8*)v232) + ((u64)(u32)r33 << 2);
f32 v233 = At<f32>((void*)t273, 0x0);
self->mUnk148 = v233;
}
tail33:;
}
} else {
f32 m580;
u32 m589;
if (v189 > 0.0f) {
m580 = v189;
m589 = 0x1;
} else {
u32 v234 = self->mUnk158;
u64 r34 = Fn_Vec3Track3C5E8C_Point((u8*)self + 0x68, (u64)v234);
f32 v235 = self->mUnk148;
f32 v236 = At<f32>((void*)r34, 0x0);
f32 v237 = At<f32>((void*)r34, 0x4);
f32 v238 = At<f32>((void*)r34, 0x8);
Floats3f r35 = Fn_710041B0F0((u8*)self + 0x68, v235);
f32 t274 = v236 - r35.f0;
f32 t275 = v237 - r35.f1;
f32 t276 = v238 - r35.f2;
f32 t277 = t275 * t275;
f32 t278 = __builtin_elementwise_fma(t274, t274, t277);
f32 v239 = At<f32>((void*)v0, 0x190);
f32 t279 = __builtin_elementwise_fma(t276, t276, t278);
f32 t280 = v239 * v239;
f32 v240 = self->mUnk14C;
u32 t281 = (u32)((t279 < t280) ? 1 : 0);
m580 = v240;
m589 = t281;
}
f32 t282 = __builtin_fabsf(m580);
f32 v241 = At<f32>(G_71013BEEAC, 0);
f32 m592;
if (!(t282 < v241)) {
m592 = t282;
} else {
f32 v242 = self->mUnk150;
f32 t283 = v242 + f0;
u64 v243 = self->mUnk08;
self->mUnk150 = t283;
f32 r36 = Fn_EvaluateCurveAt((u8*)v243 + 0x128, 0x0, t283);
u32 v244 = self->mUnk158;
u32 r37 = Fn_710041C540((u8*)self + 0x68, (u64)v244);
u64 v245 = self->mUnkC0;
u64 t284 = (u64)((u8*)v245) + ((u64)(u32)r37 << 2);
f32 v246 = At<f32>((void*)t284, 0x0);
f32 t285 = r36 * v246;
self->mUnk148 = t285;
m592 = t285;
}
if (m589 != 0) {
f32 v247 = self->mUnk148;
Floats3f r38 = Fn_710041B0F0((u8*)self + 0x68, v247);
f32 v248 = At<f32>(loc68, 0xAC);
f32 v249 = At<f32>(loc68, 0xB0);
f32 v250 = At<f32>(loc68, 0xB4);
f32 t286 = v249 - r38.f1;
f32 t287 = v248 - r38.f0;
At<f32>(loc68, 0x60) = t287;
At<f32>(loc68, 0x64) = t286;
f32 t288 = v250 - r38.f2;
At<f32>(loc68, 0x68) = t288;
Floats3f r39 = Fn_Normalized((loc68 + 0x60));
u64 v251 = At<u64>(a1, 0x20);
At<f32>(loc68, 0xA8) = r39.f2;
At<f32>(loc68, 0xA0) = r39.f0;
At<f32>(loc68, 0xA4) = r39.f1;
u64 v252 = At<u64>((void*)v251, 0x38);
f32 v253 = At<f32>((void*)v252, 0x8);
f32 v254 = At<f32>((void*)v252, 0x18);
f32 v255 = At<f32>((void*)v252, 0x28);
At<f32>(loc68, 0x60) = v253;
At<f32>(loc68, 0x64) = v254;
f32 v256 = At<f32>((void*)v0, 0x194);
f32 v257 = At<f32>(G_71013BEF24, 0);
At<f32>(loc68, 0x68) = v255;
f32 t289 = v256 * f0;
f32 t290 = t289 * v257;
At<f32>(loc68, 0x30) = t290;
Floats4f r40 = Fn_RotateTowardLimited((loc68 + 0x60), (loc68 + 0xA0), (loc68 + 0x30));
At<f32>(loc68, 0x90) = r40.f0;
At<f32>(loc68, 0x94) = r40.f1;
At<f32>(loc68, 0x98) = r40.f2;
At<f32>(loc68, 0x9C) = r40.f3;
new ((loc68 + 0x0)) Result(Fn_QuatToMatrix((loc68 + 0x90)));
u64 v258 = At<u64>((void*)v252, 0x0);
f32 v259 = At<f32>((void*)v252, 0x8);
At<u32>(loc38, 0xC) = 0x0;
At<u32>(loc38, 0x1C) = 0x0;
f32 v260 = At<f32>((void*)v252, 0x18);
At<u32>(loc38, 0x2C) = 0x0;
At<u64>(loc38, 0x0) = v258;
u64 v261 = At<u64>((void*)v252, 0x10);
f32 v262 = At<f32>((void*)v252, 0x28);
At<f32>(loc38, 0x8) = v259;
At<f32>(loc38, 0x18) = v260;
At<f32>(loc38, 0x28) = v262;
At<u64>(loc38, 0x10) = v261;
u64 v263 = At<u64>((void*)v252, 0x20);
At<u64>(loc38, 0x20) = v263;
new ((loc68 + 0x30)) Result(Fn_Mtx34Mul5712F8((loc68 + 0x0), (loc38 + 0x0)));
Fn_memcpy((loc68 + 0x60), (loc68 + 0x30), 0x2C);
At<f32>(loc68, 0x6C) = r38.f0;
At<f32>(loc68, 0x7C) = r38.f1;
At<f32>(loc68, 0x8C) = r38.f2;
Fn_7100092874(v112, (loc68 + 0x60), 0x0);
u64 v264 = At<u64>(a1, 0x0);
u64 v265 = At<u64>((void*)v264, 0x140);
((void (*)(void*, u64))v265)(a1, 0x0);
u64 v266 = self->mUnk08;
u32 v267 = At<u32>((void*)v266, 0x138);
f32 m600;
if (v267 == 0) {
m600 = 0.0f;
} else {
u32 t291 = (u32)(v267 - 0x1u);
u64 v268 = At<u64>((void*)v266, 0x140);
u64 t292 = (u64)((u64)(s64)(s32)t291 * (u64)(s64)(s32)0x1Cu);
u64 t293 = (u64)((u8*)v268) + t292;
f32 v269 = At<f32>((void*)t293, 0x0);
m600 = v269;
}
f32 v270 = self->mUnk150;
if (v270 >= m600) {
goto tail34;
}
{
f32 t294 = __builtin_fabsf(m600 - v270);
if (!(!(t294 < v241))) {
goto tail34;
}
goto tail35;
}
tail34:;
{
u32 v271 = self->mUnk158;
u32 r46 = Fn_710041C540((u8*)self + 0x68, (u64)v271);
u64 v272 = self->mUnkC0;
u64 t295 = (u64)((u8*)v272) + ((u64)(u32)r46 << 2);
f32 v273 = At<f32>((void*)t295, 0x0);
u32 v274 = (u32)self->mUnk172;
self->mUnk148 = v273;
f32 m605;
if (v274 != 0) {
u64 v275 = self->mUnk08;
f32 v276 = At<f32>((void*)v275, 0x18C);
m605 = v276;
} else {
f32 v277 = self->mUnk14C;
f32 t296 = v277 + f0;
m605 = t296;
}
self->mUnk14C = m605;
}
tail35:;
} else {
u64 v278 = At<u64>(a1, 0x0);
u64 v279 = At<u64>((void*)v278, 0x140);
((void (*)(void*, u64, f32, f32, f32, f32, f32, f32, f32))v279)(a1, 0x1, m592, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
f32 v280 = self->mUnk148;
Floats3f r48 = Fn_710041B0F0((u8*)self + 0x68, v280);
u64 v281 = At<u64>(a1, 0x0);
At<f32>(loc68, 0x60) = r48.f0;
At<f32>(loc68, 0x64) = r48.f1;
At<f32>(loc68, 0x68) = r48.f2;
u64 v282 = At<u64>((void*)v281, 0x70);
u64 r49 = ((u64 (*)(void*))v282)(a1);
Fn_SetRecordLocalPos(r49, a2, (loc68 + 0x60));
}
}
u64 v283 = self->mUnk08;
f32 v284 = self->mUnk14C;
f32 v285 = At<f32>((void*)v283, 0x18C);
if (v284 >= v285) {
goto tail36;
}
{
f32 t297 = __builtin_fabsf(v285 - v284);
f32 v286 = At<f32>(G_71013BEEAC, 0);
if (!(!(t297 < v286))) {
goto tail36;
}
goto tail37;
}
tail36:;
{
u32 v287 = At<u32>(G_71013D1C28, 0);
Fn_CEntityComponent_SendState(a1, (u64)v287, a2);
}
tail37:;
}
goto tail38;
}
tail30:;
{
u32 v288 = (u32)At<u8>((void*)v0, 0x1C6);
if (!(v288 == 0)) {
f32 v289 = self->mUnk18;
f32 v290 = At<f32>((void*)v0, 0x17C);
if (!(!(v289 >= v290))) {
f32 t298 = t124 * vgetq_lane_f32(m543, 0);
f32 t299 = __builtin_elementwise_fma(t122, vgetq_lane_f32(m542, 0), t298);
f32 t300 = __builtin_elementwise_fma(t125, vgetq_lane_f32(m541, 0), t299);
if (!(!(t300 < 0.0f))) {
self->mUnk173 = 0x1;
}
}
}
u32 t301 = __builtin_bit_cast(u32, vgetq_lane_f32(m542, 0));
if ((u32)(0x7F800000u & (u32)~t301) == 0) {
m752 = m517;
goto tail25;
}
u32 t302 = __builtin_bit_cast(u32, vgetq_lane_f32(m543, 0));
if ((u32)(0x7F800000u & (u32)~t302) == 0) {
m752 = m517;
goto tail25;
}
u32 t303 = __builtin_bit_cast(u32, vgetq_lane_f32(m541, 0));
if ((u32)(0x7F800000u & (u32)~t303) == 0) {
m752 = m517;
goto tail25;
}
f32 t304 = vgetq_lane_f32(m543, 0) * vgetq_lane_f32(m543, 0);
f32 t305 = __builtin_elementwise_fma(vgetq_lane_f32(m542, 0), vgetq_lane_f32(m542, 0), t304);
f32 v291 = At<f32>(G_71013BE960, 0);
u32 v292 = (u32)self->mUnk173;
f32 t306 = __builtin_elementwise_fma(vgetq_lane_f32(m541, 0), vgetq_lane_f32(m541, 0), t305);
if ((t306 >= v291) ? v292 != 0x0u : 1) {
m752 = m517;
goto tail25;
}
u32 v293 = (u32)At<u8>((void*)v0, 0x1C8);
v4f m688;
v4f m687;
v4f m686;
f32 m707;
f32 m708;
f32 m713;
if (v293 != 0) {
m688 = m543;
m687 = m542;
m686 = m541;
goto tail41;
} else {
At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m541), 0);
At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m541), 1);
At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m542), 0);
At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m542), 1);
At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m543), 0);
At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m543), 1);
u32 r52 = Fn_710041B100(a2, r14, v291, t305, m539);
u64 v294 = At<u64>(loc0, 0x0);
u64 v295 = At<u64>(loc0, 0x8);
u64 v296 = At<u64>(loc0, 0x10);
u64 v297 = At<u64>(loc0, 0x18);
u64 v298 = At<u64>(loc0, 0x20);
u64 v299 = At<u64>(loc0, 0x28);
if (((r52 >> 0) & 1) != 0) {
At<u64>(self, 0x1C) = 0xFFFFFFFFFFFFFFFF;
m752 = m517;
goto tail25;
} else {
m688 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v294), vcreate_u64(v295)));
m687 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v298), vcreate_u64(v299)));
m686 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v296), vcreate_u64(v297)));
goto tail41;
}
}
tail41:;
{
v4f t307 = vsetq_lane_f32(vgetq_lane_f32(m688, 0), m687, 1);
u32 v300 = (u32)At<u8>((void*)v0, 0x1D3);
f32 m693;
f32 m694;
f32 m699;
if (!(v300 != 0)) {
goto tail43;
}
{
f32 v301 = At<f32>((void*)v0, 0x19C);
f32 t308 = v301 * v301;
if (!(t306 <= t308)) {
goto tail43;
}
At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m686), 0);
At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m686), 1);
At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t307), 0);
At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t307), 1);
Fn_Init41C570(a1, a2, (loc68 + 0xAC), 0x1);
u64 v302 = At<u64>(loc0, 0x10);
u64 v303 = At<u64>(loc0, 0x18);
u64 v304 = At<u64>(loc0, 0x20);
u64 v305 = At<u64>(loc0, 0x28);
v4f t309 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v302), vcreate_u64(v303))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t310 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v304), vcreate_u64(v305)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v304), vcreate_u64(v305))))), vdup_n_f32(0));
v4f t311 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t309), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v304), vcreate_u64(v305)))), 1));
v4f t312 = vcombine_f32(vmul_f32(vget_low_f32(t309), vget_low_f32(t309)), vdup_n_f32(0));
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
f32 t323 = m517 * vgetq_lane_f32(t322, 0);
f32 t324 = m517 * vgetq_lane_f32(t322, 1);
f32 t325 = m517 * vgetq_lane_f32(t322, 2);
m693 = t323;
m694 = t324;
m699 = t325;
goto tail44;
}
tail43:;
{
v4f t326 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t307)), vdup_n_f32(0));
v4f t327 = vsetq_lane_f32(vgetq_lane_f32(m686, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t328 = vcombine_f32(vmul_f32(vget_low_f32(t327), vget_low_f32(t327)), vdup_n_f32(0));
v4f t329 = vcombine_f32(vget_low_f32(vaddq_f32(t328, t326)), vdup_n_f32(0));
v4f t330 = vcombine_f32(vpadd_f32(vget_low_f32(t329), vget_low_f32(t329)), vdup_n_f32(0));
v4f t331 = vcombine_f32(vrsqrte_f32(vget_low_f32(t330)), vdup_n_f32(0));
v4f t332 = vcombine_f32(vmul_f32(vget_low_f32(t331), vget_low_f32(t331)), vdup_n_f32(0));
v4f t333 = vcombine_f32(vrsqrts_f32(vget_low_f32(t330), vget_low_f32(t332)), vdup_n_f32(0));
v4f t334 = vcombine_f32(vmul_f32(vget_low_f32(t331), vget_low_f32(t333)), vdup_n_f32(0));
v4f t335 = vcombine_f32(vmul_f32(vget_low_f32(t334), vget_low_f32(t334)), vdup_n_f32(0));
v4f t336 = vcombine_f32(vrsqrts_f32(vget_low_f32(t330), vget_low_f32(t335)), vdup_n_f32(0));
v4f t337 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t327), 0), vreinterpretq_u64_f32(t307), 1));
f32 v306 = self->mUnk154;
f32 t338 = v306 * f0;
v4f t339 = vcombine_f32(vmul_f32(vget_low_f32(t334), vget_low_f32(t336)), vdup_n_f32(0));
v4f t340 = vmulxq_laneq_f32(t337, t339, 0);
At<f32>(loc68, 0x38) = vgetq_lane_f32(t340, 2);
At<f64>(loc68, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t340), 0);
f32 v307 = At<f32>(G_71013BEF24, 0);
f32 t341 = t338 * v307;
At<f32>(loc68, 0x0) = t341;
Floats4f r54 = Fn_RotateTowardLimited((loc68 + 0xBC), (loc68 + 0x30), (loc68 + 0x0));
u64 v308 = At<u64>(a1, 0x0);
At<f32>(loc68, 0x60) = r54.f0;
At<f32>(loc68, 0x64) = r54.f1;
At<f32>(loc68, 0x68) = r54.f2;
At<f32>(loc68, 0x6C) = r54.f3;
u64 v309 = At<u64>((void*)v308, 0x70);
Floats4f r55 = ((Floats4f (*)(void*))v309)(a1);
u64 xj55_0 = JUNK_X(0);
Fn_710041AF54(xj55_0, a2, (loc68 + 0x60), r55.f0, r55.f1, r55.f2, r55.f3);
f32 v310 = At<f32>(loc68, 0xBC);
f32 v311 = At<f32>(loc68, 0xC0);
f32 v312 = At<f32>(loc68, 0xC4);
f32 v313 = At<f32>(loc68, 0x68);
f32 v314 = At<f32>(loc68, 0x6C);
f32 t342 = v311 * v313;
f32 v315 = At<f32>(loc68, 0x60);
f32 v316 = At<f32>(loc68, 0x64);
f32 t343 = __builtin_elementwise_fma(v316, v310, t342);
f32 t344 = v312 * v313;
f32 t345 = __builtin_elementwise_fma(v315, v310, t344);
f32 t346 = v310 * v314;
f32 t347 = __builtin_elementwise_fma(v315, v311, t346);
f32 t348 = v311 * v316;
f32 t349 = __builtin_elementwise_fma(v315, v312, t348);
f32 t350 = __builtin_elementwise_fma(v314, v312, t343);
f32 t351 = __builtin_elementwise_fma(-(v311), v314, t345);
f32 t352 = __builtin_elementwise_fma(-(v312), v316, t347);
f32 t353 = __builtin_elementwise_fma(-(v310), v313, t349);
f32 t354 = v316 * t350;
f32 t355 = __builtin_elementwise_fma(t351, v315, t354);
f32 t356 = v313 * t350;
f32 t357 = __builtin_elementwise_fma(t352, v315, t356);
f32 t358 = v314 * t350;
f32 t359 = __builtin_elementwise_fma(t353, v315, t358);
f32 t360 = __builtin_elementwise_fma(-(t352), v314, t355);
f32 t361 = __builtin_elementwise_fma(-(t353), v316, t357);
f32 t362 = __builtin_elementwise_fma(-(t351), v313, t359);
f32 t363 = __builtin_elementwise_fma(v313, t353, t360);
f32 t364 = __builtin_elementwise_fma(v314, t351, t361);
f32 t365 = __builtin_elementwise_fma(v316, t352, t362);
f32 t366 = m517 * t363;
f32 t367 = m517 * t364;
f32 t368 = m517 * t365;
m693 = t366;
m694 = t367;
m699 = t368;
}
tail44:;
m707 = m693;
m708 = m694;
m713 = m699;
}
f32 v317 = At<f32>((void*)v112, 0x84);
f32 t369 = __builtin_fabsf(v317 - m707);
if (!(t369 < 1.1920928955078125e-07f)) {
goto tail45;
}
{
f32 v318 = At<f32>((void*)v112, 0x88);
f32 t370 = __builtin_fabsf(v318 - m708);
if (!(t370 < 1.1920928955078125e-07f)) {
goto tail45;
}
f32 v319 = At<f32>((void*)v112, 0x8C);
f32 t371 = __builtin_fabsf(v319 - m713);
if (!(t371 < 1.1920928955078125e-07f)) {
goto tail45;
}
goto tail47;
}
tail45:;
{
u64 v320 = At<u64>((void*)v112, 0x18);
At<f32>((void*)v112, 0x84) = m707;
At<f32>((void*)v112, 0x88) = m708;
u64 t372 = (u64)(v320 | 0x40ull);
At<f32>((void*)v112, 0x8C) = m713;
At<u64>((void*)v112, 0x18) = t372;
}
tail47:;
}
tail38:;
goto tail48;
}
tail25:;
{
f32 t373 = t122 * m752;
f32 t374 = t124 * m752;
f32 t375 = t125 * m752;
f32 v321 = At<f32>((void*)v112, 0x84);
f32 t376 = __builtin_fabsf(v321 - t373);
if (!(t376 < 1.1920928955078125e-07f)) {
goto tail49;
}
{
f32 v322 = At<f32>((void*)v112, 0x88);
f32 t377 = __builtin_fabsf(v322 - t374);
if (!(t377 < 1.1920928955078125e-07f)) {
goto tail49;
}
f32 v323 = At<f32>((void*)v112, 0x8C);
f32 t378 = __builtin_fabsf(v323 - t375);
if (!(t378 < 1.1920928955078125e-07f)) {
goto tail49;
}
goto tail51;
}
tail49:;
{
u64 v324 = At<u64>((void*)v112, 0x18);
At<f32>((void*)v112, 0x84) = t373;
At<f32>((void*)v112, 0x88) = t374;
u64 t379 = (u64)(v324 | 0x40ull);
At<f32>((void*)v112, 0x8C) = t375;
At<u64>((void*)v112, 0x18) = t379;
}
tail51:;
}
tail48:;
}
}
}
}
}
}
}
