// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: gen_ctor SET=JZE GEN_CTOR_EXCLANY=1 GEN_CTOR_SPINLOCK=1 GEN_CTOR_DUP=8 (one call result typed by hand as
// three floats). MP4_EQUIV_NOFRAME=1 equiv --no-step-in (big budget) EQUAL, 92 % / 93 % covered: the stubs (vtable
// calls to generated addresses) are taken to leave the frame buffers they get alone, so the runs are not stale.
// The break [+0x34] = 1 comes out DIFFERENT (strong) that way; --mutate 12: 6 different, 4 inconclusive, 2 equal.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
f32 f0, f1;
};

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
extern u8 G_71013BE240[] __asm__("g_71013BE240");
extern u8 G_71013BE2D0[] __asm__("g_71013BE2D0");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF350[] __asm__("g_71013BF350") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C") __attribute__((aligned(4)));
extern u8 G_71013CE820[] __asm__("g_71013CE820");
extern u8 G_71018269D0[] __asm__("g_71018269D0") __attribute__((aligned(8)));
extern u8 G_7101852190[] __asm__("g_7101852190");
extern u8 G_71018745F0[] __asm__("g_71018745F0") __attribute__((aligned(8)));
extern u8 G_71018745F8[] __asm__("g_71018745F8");
extern u64 G_7101874608 __asm__("g_7101874608");
f32 Fn_71000C8270(u64, void*, u64, void*) __asm__("Fn_71000C8270");
u64 Fn_71000C87CC() __asm__("Fn_71000C87CC");
Result Fn_71000C89FC(void*) __asm__("Fn_71000C89FC");
void Fn_71000C8ADC(void*, u64) __asm__("Fn_71000C8ADC");
void Fn_71000C8C94(void*, f32) __asm__("Fn_71000C8C94");
u64 Fn_71000C8D00(void*, u64, u64) __asm__("Fn_71000C8D00");
void Fn_71000CA5B0(u64, u64) __asm__("Fn_71000CA5B0");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_710069F8F8(u64, void*) __asm__("Fn_710069F8F8");
void Fn_7100ACC09C(void*, u64) __asm__("Fn_7100ACC09C");
Result Fn_DecomposeTransform(void*) __asm__("_Z18DecomposeTransformPK8Matrix34");
u64 Fn_GetC8BCC(void*, u64) __asm__("_Z8GetC8BCCP8ObjC8BCCjffff");
u64 Fn_Init2D06B4(void*, u64, void*, u64) __asm__("_Z10Init2D06B4P9Obj2D06B4Phmmmmmm");
Result Fn_Mtx34Mul5712F8(void*, u64) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Result Fn_QuatPosToMatrix285734(u64, u64) __asm__("_Z21QuatPosToMatrix285734PKfS0_");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
Floats4f Fn_ReserveKeyedOwnedPtrs(void*, u64) __asm__("_Z21ReserveKeyedOwnedPtrsP12PolicyVectorI13KeyedOwnedPtr21TaggedUncheckedPolicyEm");
void Fn_ReservePodElems0CA358(void*, void*) __asm__("_Z21ReservePodElems0CA358P12PodElemArrayILm2EEm");
Result Fn_RotationPart4AE308(u64) __asm__("_Z18RotationPart4AE308RK8Matrix34");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct ObjC6CD0 {
u64 mUnk00;  // 0x00
u8 mPad8[0x10];
u64 mUnk18;  // 0x18
u8 mPad20[0x4];
u32 mUnk24;  // 0x24
u8 mPad28[0x4];
u32 mUnk2C;  // 0x2C
u8 mPad30[0x8];
u64 mUnk38;  // 0x38
u8 mPad40[0x8];
u64 mUnk48;  // 0x48
u8 mPad50[0x18];
u32 mUnk68;  // 0x68
u32 mUnk6C;  // 0x6C
u8 mPad70[0x20];
u64 mUnk90;  // 0x90
u64 mUnk98;  // 0x98
u64 mUnkA0;  // 0xA0
u32 mUnkA8;  // 0xA8
u8 mUnkAC;  // 0xAC
u8 mPadAD[0x3];
f32 mUnkB0;  // 0xB0
u8 mPadB4[0x8];
u8 mUnkBC;  // 0xBC
u8 mPadBD[0xB];
u8 mUnkC8;  // 0xC8
u8 mPadC9[0x1];
u16 mUnkCA;  // 0xCA
u8 mPadCC[0xC];
u32 mUnkD8;  // 0xD8
u8 mPadDC[0x34];
u64 mUnk110;  // 0x110
u64 mUnk118;  // 0x118
u8 mPad120[0x59];
u8 mUnk179;  // 0x179
u8 mPad17A[0x26];
u64 mUnk1A0;  // 0x1A0
u64 mUnk1A8;  // 0x1A8
u32 mUnk1B0;  // 0x1B0
u8 mPad1B4[0x4];
u16 mUnk1B8;  // 0x1B8
u8 mPad1BA[0x6];
u32 mUnk1C0;  // 0x1C0
u32 mUnk1C4;  // 0x1C4
u64 mUnk1C8;  // 0x1C8
u64 mUnk1D0;  // 0x1D0
u8 mPad1D8[0x10];
u64 mUnk1E8;  // 0x1E8
u64 mUnk1F0;  // 0x1F0
u8 mPad1F8[0x8];
u32 mUnk200;  // 0x200
u32 mUnk204;  // 0x204
u64 mUnk208;  // 0x208
u8 mPad210[0x18];
f32 mUnk228;  // 0x228
u8 mPad22C[0xC];
u64 mUnk238;  // 0x238
u8 mPad240[0x4];
u32 mUnk244;  // 0x244
u8 mPad248[0x20];
u64 mUnk268;  // 0x268
};

u64 Fn_71000C6CD0(ObjC6CD0* self, u8* a1, u32 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000C6CD0");

// 0x71000C6CD0
u64 Fn_71000C6CD0(ObjC6CD0* self, u8* a1, u32 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
// frame: entry sp - 0x2C0
alignas(16) u8 frame[0x218];
u32 v0 = (u32)(s16)self->mUnk1B8;
u32 v1 = self->mUnk1B0;
u32 t0 = (u32)(v0 - v1);
u32 t1 = (u32)(((s32)t0 < (s32)(u32)a2) ? t0 : (u32)a2);
u64 v2 = self->mUnk1A0;
u32 v3 = (u32)At<u8>((void*)v2, 0x2E6);
u32 t2 = (u32)(v3 & 0x20u);
u32 m12;
f32 m7;
u64 m10;
if (((s32)t0 < (s32)(u32)a2) ? t2 != 0x0u : 0) {
u32 t3 = (u32)((u32)a2 - t1);
At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, f0);
At<u64>(frame, 0x98) = 0x0;
u64 m4;
if ((s32)t3 >= (s32)v1) {
u64 v4 = self->mUnk00;
u64 v5 = At<u64>((void*)v4, 0x140);
u64 r0 = ((u64 (*)(void*, u64, f32, f32))v5)(self, 0x0, f0, f0);
m4 = r0;
} else {
u64 r1 = Fn_GetC8BCC(self, (u64)t3);
m4 = r1;
}
u32 v6 = (u32)(s16)self->mUnk1B8;
u64 v7 = At<u64>(frame, 0x90);
u64 v8 = At<u64>(frame, 0x98);
u32 t4 = (u32)(((s32)(u32)a2 < (s32)v6) ? (u32)a2 : v6);
m12 = t4;
m7 = __builtin_bit_cast(f32, (u32)v7);
m10 = m4;
} else {
m12 = t1;
m7 = f0;
m10 = (u64)(u64)self;
}
u64 m401;
if (m12 == 0) {
m401 = m10;
} else {
u64 v9 = self->mUnk1A0;
u32 v10 = At<u32>((void*)v9, 0xCC);
u64 m14;
if (((v10 >> 30) & 1) != 0) {
u64 v11 = self->mUnk38;
u64 t5 = (u64)((u64)v10 & 0x7FFull);
u64 t6 = (u64)(v11 + (t5 << 2));
m14 = t6;
} else {
m14 = (u64)(u64)G_71013BFA7C;
}
u64 v12 = At<u64>((void*)v9, 0x2D0);
f32 m17;
f32 m18;
f32 m22;
f32 m19;
if (v12 != 0) {
At<u32>(frame, 0x158) = 0x0;
u32 v13 = self->mUnk2C;
u64 v14 = At<u64>((void*)v12, 0x0);
u64 v15 = At<u64>((void*)v14, 0x28);
At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, m7);
At<u64>(frame, 0x98) = 0x0;
((void (*)(u64, void*, u64, void*, f32, f32))v15)(v12, a1, (u64)v13, (frame + 0x158), JUNK_S(0), m7);
f32 v16 = At<f32>(frame, 0x158);
f32 v17 = At<f32>((void*)m14, 0x0);
f32 v18 = At<f32>((void*)m14, 0x4);
f32 t7 = v16 * v17;
f32 v19 = At<f32>((void*)m14, 0x8);
f32 t8 = v16 * v18;
f32 t9 = v16 * v19;
u64 v20 = At<u64>(frame, 0x90);
u64 v21 = At<u64>(frame, 0x98);
m17 = __builtin_bit_cast(f32, (u32)v20);
m18 = t8;
m22 = t7;
m19 = t9;
} else {
m17 = m7;
m18 = 0.0f;
m22 = 0.0f;
m19 = 0.0f;
}
u32 v22 = (u32)At<u8>(a3, 0x30);
f32 m25;
if (v22 != 0) {
At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, m17);
At<u64>(frame, 0x98) = 0x0;
new ((frame + 0xA0)) Result(Fn_DecomposeTransform(a3));
u64 v23 = At<u64>(frame, 0x90);
u64 v24 = At<u64>(frame, 0x98);
m25 = __builtin_bit_cast(f32, (u32)v23);
} else {
u64 v25 = self->mUnk18;
u64 v26 = self->mUnk38;
u32 v27 = At<u32>((void*)v25, 0xB8);
u32 v28 = At<u32>((void*)v25, 0xBC);
u64 t10 = (u64)((u64)v28 & 0x7FFull);
u64 t11 = (u64)((u64)v27 & 0x7FFull);
u64 t12 = (u64)&((f32*)(v26))[t10];
u64 t13 = (u64)(v26 + (t11 << 2));
u64 v29 = At<u64>((void*)t12, 0x0);
u64 v30 = At<u64>((void*)t12, 0x8);
At<u64>(frame, 0xA0) = v29;
At<u64>(frame, 0xA8) = v30;
u64 v31 = At<u64>(G_71013CB16C, 0);
At<u64>(frame, 0xB0) = v31;
u32 v32 = At<u32>(G_71013CB16C, 0x8);
At<u32>(frame, 0xB8) = v32;
u32 v33 = At<u32>((void*)t13, 0x8);
u64 v34 = At<u64>((void*)t13, 0x0);
At<u64>(frame, 0xBC) = v34;
At<u32>(frame, 0xC4) = v33;
m25 = m17;
}
u64 v35 = self->mUnk1A0;
v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
u32 v36 = (u32)At<u8>((void*)v35, 0x2E6);
At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0);
At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 1);
f32 m44;
v4f m55;
f32 m45;
f32 m56;
f32 m47;
f32 m58;
f32 m46;
f32 m57;
f32 m48;
f32 m59;
v4f m41;
f32 m42;
if (((v36 >> 5) & 1) != 0) {
if (!(((v36 >> 3) & 1) == 0)) {
u64 v37 = At<u64>(frame, 0x60);
u64 v38 = At<u64>(frame, 0x68);
u32 v39 = At<u32>((void*)m14, 0x0);
v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m25, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 0);
v4f t16 = vcombine_f32(vrecpe_f32(vget_low_f32(t15)), vdup_n_f32(0));
v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t16), vget_low_f32(t15)), vdup_n_f32(0));
v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t17)), vdup_n_f32(0));
v4f t19 = vcombine_f32(vrecps_f32(vget_low_f32(t18), vget_low_f32(t15)), vdup_n_f32(0));
v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t19)), vdup_n_f32(0));
v4f m32;
f32 m31;
f32 m33;
if ((u32)(0x7F800000u & (u32)~v39) == 0) {
goto tail1;
}
{
u32 v40 = At<u32>((void*)m14, 0x4);
if ((u32)(0x7F800000u & (u32)~v40) == 0) {
goto tail1;
}
u32 v41 = At<u32>((void*)m14, 0x8);
if ((u32)(0x7F800000u & (u32)~v41) == 0) {
goto tail1;
}
f32 t21 = __builtin_bit_cast(f32, v39);
f32 t22 = __builtin_bit_cast(f32, v40);
f32 t23 = t22 * t22;
f32 t24 = __builtin_bit_cast(f32, v41);
f32 t25 = __builtin_elementwise_fma(t21, t21, t23);
f32 v42 = At<f32>(G_71013BE960, 0);
f32 t26 = __builtin_elementwise_fma(t24, t24, t25);
v4f m27;
f32 m26;
f32 m28;
if (!(t26 >= v42)) {
m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m26 = 0.0f;
m28 = 0.0f;
} else {
f64 v43 = At<f64>((void*)m14, 0x0);
v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t28 = __builtin_bit_cast(f64, (u64)v41);
v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0))), 1));
v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t27)), vdup_n_f32(0));
v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
v4f t33 = vcombine_f32(vrsqrte_f32(vget_low_f32(t32)), vdup_n_f32(0));
v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t37)), vdup_n_f32(0));
v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
v4f t40 = vmulxq_laneq_f32(t29, t39, 0);
f32 t41 = vgetq_lane_f32(t40, 2);
f32 t42 = vgetq_lane_f32(t40, 1);
m27 = t40;
m26 = t42;
m28 = t41;
}
m32 = m27;
m31 = m26;
m33 = m28;
goto tail3;
}
tail1:;
{
m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m31 = 0.0f;
m33 = 0.0f;
}
tail3:;
f32 v44 = At<f32>((void*)m14, 0x0);
f32 t43 = vgetq_lane_f32(t20, 0) * vgetq_lane_f32(m32, 0);
f32 t44 = vgetq_lane_f32(t20, 0) * m31;
f32 v45 = At<f32>(frame, 0xBC);
f32 v46 = At<f32>(frame, 0xC0);
f32 t45 = vgetq_lane_f32(t20, 0) * m33;
f32 v47 = At<f32>(frame, 0xC4);
f32 t46 = v45 - v44;
At<f32>(frame, 0xBC) = t46;
f32 v48 = At<f32>((void*)m14, 0x4);
f32 t47 = v46 - v48;
At<f32>(frame, 0xC0) = t47;
f32 v49 = At<f32>((void*)m14, 0x8);
f32 t48 = v47 - v49;
f32 v50 = self->mUnk228;
f32 t49 = vgetq_lane_f32(t20, 0) - v50;
f32 t50 = vgetq_lane_f32(m32, 0) * t49;
f32 t51 = m31 * t49;
f32 t52 = m33 * t49;
f32 t53 = t46 + t50;
f32 t54 = t47 + t51;
f32 t55 = t48 + t52;
At<f32>(frame, 0xBC) = t53;
At<f32>(frame, 0xC0) = t54;
m44 = t55;
m45 = t54;
m47 = t44;
m46 = t43;
m48 = t45;
goto tail0;
}
m41 = t14;
m42 = m25;
} else {
v4f m36;
v4f m38;
f32 m37;
f32 m39;
if ((s32)(u32)a2 < (s32)0x2u) {
m36 = t14;
m37 = m25;
goto tail4;
}
{
if (!(((v36 >> 3) & 1) != 0)) {
m36 = t14;
m37 = m25;
goto tail4;
}
f32 v51 = At<f32>((void*)m14, 0x0);
f32 v52 = At<f32>((void*)m14, 0x4);
f32 t56 = v51 * v51;
f32 t57 = __builtin_elementwise_fma(v52, v52, t56);
f32 v53 = At<f32>((void*)m14, 0x8);
f32 t58 = __builtin_elementwise_fma(v53, v53, t57);
if (!(t58 > 0.0f)) {
m36 = vsetq_lane_f32(v51, vdupq_n_f32(0), 0);
m37 = v52;
goto tail4;
}
u64 v54 = At<u64>(frame, 0x60);
u64 v55 = At<u64>(frame, 0x68);
f64 v56 = At<f64>(G_71013BF2E0, 0);
v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0);
v4f t60 = vcombine_f32(vget_low_f32(vmaxq_f32(t59, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
f32 t68 = t58 * vgetq_lane_f32(t67, 0);
if (!(!(t68 > 1.1920928955078125e-07f))) {
f32 t69 = (f32)(s32)(u32)a2;
u32 t70 = (u32)((u32)a2 - 0x1u);
u64 v57 = At<u64>(frame, 0x60);
u64 v58 = At<u64>(frame, 0x68);
v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 0);
v4f t72 = vcombine_f32(vrecpe_f32(vget_low_f32(t71)), vdup_n_f32(0));
v4f t73 = vcombine_f32(vrecps_f32(vget_low_f32(t72), vget_low_f32(t71)), vdup_n_f32(0));
v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t73)), vdup_n_f32(0));
f32 t75 = (f32)(s32)t70;
v4f t76 = vcombine_f32(vrecps_f32(vget_low_f32(t74), vget_low_f32(t71)), vdup_n_f32(0));
v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
f32 t78 = v51 * vgetq_lane_f32(t77, 0);
f32 t79 = v52 * vgetq_lane_f32(t77, 0);
f32 t80 = v53 * vgetq_lane_f32(t77, 0);
f32 v59 = At<f32>(frame, 0xBC);
f32 v60 = At<f32>(frame, 0xC0);
f32 t81 = t78 * t75;
f32 t82 = t80 * t75;
f32 t83 = v59 - t81;
f32 t84 = t79 * t75;
f32 t85 = v60 - t84;
At<f32>(frame, 0xBC) = t83;
At<f32>(frame, 0xC0) = t85;
f32 v61 = At<f32>(frame, 0xC4);
f32 t86 = v61 - t82;
m44 = t86;
m45 = t85;
m47 = t79;
m46 = t78;
m48 = t80;
goto tail0;
}
m38 = vsetq_lane_f32(v51, vdupq_n_f32(0), 0);
m39 = v52;
goto tail6;
}
tail4:;
{
m38 = m36;
m39 = m37;
}
tail6:;
m41 = m38;
m42 = m39;
}
m55 = m41;
m56 = m42;
m58 = 0.0f;
m57 = 0.0f;
m59 = 0.0f;
goto tail7;
tail0:;
{
At<f32>(frame, 0xC4) = m44;
m55 = vsetq_lane_f32(m44, vdupq_n_f32(0), 0);
m56 = m45;
m58 = m47;
m57 = m46;
m59 = m48;
}
tail7:;
u64 v62 = At<u64>((void*)v35, 0x0);
u64 v63 = At<u64>((void*)v62, 0x50);
u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v63)(v35, vgetq_lane_f32(m55, 0), m56, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v64 = self->mUnk1A0;
At<u32>(frame, 0x7C) = (u32)r4;
u64 m75;
void* m73;
u64 m74;
if ((u32)r4 == 0x3u) {
u32 v65 = At<u32>((void*)v64, 0x170);
u64 m72;
void* m70;
u64 m71;
if (((v65 >> 30) & 1) != 0) {
u64 v66 = self->mUnk38;
u64 t87 = (u64)((u64)v65 & 0x7FFull);
u64 t88 = (u64)(v66 + (t87 << 2));
f32 v67 = At<f32>((void*)t88, 0x0);
f32 v68 = At<f32>((void*)t88, 0x4);
At<f32>(frame, 0x8) = v67;
At<f32>(frame, 0xC) = v68;
f32 v69 = At<f32>((void*)t88, 0x8);
At<f32>(frame, 0x4) = v69;
m72 = v64;
m70 = a1;
m71 = (u64)(u64)a3;
} else {
u64 v70 = At<u64>(a1, 0x20);
u64 m65;
u64 m64;
if (v70 == 0) {
goto tail8;
}
{
u64 v71 = At<u64>((void*)v70, 0x20);
if (v71 == 0) {
goto tail8;
}
u64 v72 = At<u64>((void*)v71, 0x58);
if (v72 == 0) {
goto tail8;
}
u64 v73 = At<u64>((void*)v71, 0x0);
u64 r5 = ((u64 (*)(u64))v72)(v73);
u64 v74 = self->mUnk1A0;
u64 t89 = (u64)(s32)(u32)r5;
m65 = t89;
m64 = v74;
goto tail10;
}
tail8:;
{
m65 = 0x1;
m64 = v64;
}
tail10:;
u64 t90 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m65 * (u64)(s64)(s32)0x48u);
u32 v75 = (u32)At<u8>((void*)m64, 0x381);
void* m67;
if (v75 != 0) {
goto tail11;
}
{
u32 v76 = At<u32>((void*)m64, 0x370);
if (!(((v76 >> 30) & 1) == 0)) {
goto tail11;
}
u64 v77 = self->mUnk18;
u64 v78 = self->mUnk38;
u32 v79 = At<u32>((void*)v77, 0xB0);
u64 t91 = (u64)((u64)v79 & 0x7FFull);
u64 t92 = (u64)(v78 + (t91 << 2));
f32 v80 = At<f32>((void*)t92, 0x0);
f32 v81 = At<f32>((void*)t92, 0x4);
f32 t93 = v80 + v81;
f32 v82 = At<f32>((void*)t92, 0x8);
f64 v83 = At<f64>(G_71013BF350, 0);
f32 t94 = t93 + v82;
f64 t95 = (f64)t94;
f64 t96 = t95 + -3.0;
f64 t97 = t95 * v83;
f64 t98 = __builtin_fabs(t96);
f32 t99 = (f32)t97;
f32 t100 = (t98 < 4.76837158203125e-07) ? 1.0f : t99;
new ((frame + 0x158)) Result(Fn_RotationPart4AE308(t90));
u64 r7 = Fn_71000C87CC();
new ((frame + 0x128)) Result(Fn_Mtx34Mul5712F8((frame + 0x158), r7));
u64 v84 = self->mUnk18;
u64 v85 = self->mUnk38;
u32 v86 = At<u32>((void*)v84, 0xAC);
u64 t101 = (u64)((u64)v86 & 0x7FFull);
u64 t102 = (u64)(v85 + (t101 << 2));
f32 v87 = At<f32>((void*)t102, 0x0);
f32 v88 = At<f32>((void*)t102, 0x4);
f32 t103 = -(v88);
f32 v89 = At<f32>((void*)t102, 0x8);
f32 v90 = At<f32>((void*)t102, 0xC);
f32 t104 = -(v89);
At<f32>(frame, 0xC8) = v87;
At<f32>(frame, 0xCC) = t103;
f32 t105 = -(v90);
At<f32>(frame, 0xD0) = t104;
At<f32>(frame, 0xD4) = t105;
new ((frame + 0xF8)) Result(Fn_QuatToMatrix((frame + 0xC8)));
new ((frame + 0x158)) Result(Fn_Mtx34Mul5712F8((frame + 0xF8), (u64)(u64)(frame + 0x128)));
Fn_memcpy((frame + 0x128), (frame + 0x158), 0x30);
Fn_71000C8C94((frame + 0x128), t100);
u64 v91 = self->mUnk18;
u64 v92 = self->mUnk38;
u32 v93 = At<u32>((void*)v91, 0xA8);
u32 v94 = At<u32>((void*)v91, 0xAC);
u64 t106 = (u64)((u64)v94 & 0x7FFull);
u64 t107 = (u64)((u64)v93 & 0x7FFull);
u64 t108 = (u64)(v92 + (t106 << 2));
u64 t109 = (u64)(v92 + (t107 << 2));
new ((frame + 0xF8)) Result(Fn_QuatPosToMatrix285734(t108, t109));
new ((frame + 0x158)) Result(Fn_Mtx34Mul5712F8((frame + 0xF8), (u64)(u64)(frame + 0x128)));
Fn_memcpy((frame + 0x128), (frame + 0x158), 0x30);
Fn_71000C8ADC((frame + 0x158), t90);
new ((frame + 0xC8)) Result(Fn_71000C89FC(self));
m67 = (frame + 0xC8);
goto tail12;
}
tail11:;
{
new ((frame + 0x128)) Result(Fn_71000C89FC(self));
Fn_71000C8ADC((frame + 0x158), t90);
m67 = (frame + 0x128);
}
tail12:;
new ((frame + 0xF8)) Result(Fn_Mtx34Mul5712F8((frame + 0x158), (u64)(u64)m67));
f32 v95 = At<f32>(frame, 0x118);
f32 v96 = At<f32>(frame, 0x11C);
At<f32>(frame, 0x8) = v95;
At<f32>(frame, 0xC) = v96;
f32 v97 = At<f32>(frame, 0x120);
u64 v98 = self->mUnk1A0;
At<f32>(frame, 0x4) = v97;
m72 = v98;
m70 = a1;
m71 = t90;
}
m75 = m72;
m73 = m70;
m74 = m71;
} else {
m75 = v64;
m73 = a1;
m74 = (u64)(u64)a3;
}
u64 v99 = At<u64>((void*)m75, 0x228);
u64 v100 = At<u64>((void*)m75, 0x4E8);
u32 m78;
u32 m76;
u32 m77;
if (v100 != 0) {
u32 v101 = At<u32>((void*)v100, 0x0);
u32 v102 = At<u32>((void*)v100, 0x50);
u32 t110 = (u32)((v101 != 0x0u) ? 1 : 0);
u32 v103 = (u32)At<u8>((void*)v100, 0x90);
u32 t111 = (u32)((v102 != 0x0u) ? 1 : 0);
u32 t112 = (u32)((v103 != 0x0u) ? 1 : 0);
m78 = t112;
m76 = t111;
m77 = t110;
} else {
m78 = 0x0;
m76 = 0x0;
m77 = 0x0;
}
At<u32>(frame, 0x38) = m78;
At<u32>(frame, 0x3C) = m76;
u32 t113 = (u32)(m76 | m78);
u32 t114 = (u32)((v99 == 0x0ull) ? m77 : 0x0u + 1);
At<u64>(frame, 0x40) = v99;
u32 t115 = (u32)(t114 | t113);
At<u32>(frame, 0x4C) = m77;
At<u32>(frame, 0x78) = t115;
u32 m95;
if (t115 == 0x1u) {
u64 v104 = self->mUnk18;
u64 v105 = self->mUnk38;
u32 v106 = At<u32>((void*)v104, 0xB0);
u64 t116 = (u64)((u64)v106 & 0x7FFull);
u64 t117 = (u64)(v105 + (t116 << 2));
At<u64>(frame, 0x20) = t117;
u32 v107 = At<u32>((void*)v104, 0xA8);
u32 v108 = At<u32>((void*)v104, 0xAC);
u64 t118 = (u64)((u64)v108 & 0x7FFull);
u64 t119 = (u64)((u64)v107 & 0x7FFull);
u64 t120 = (u64)(v105 + (t118 << 2));
u64 t121 = (u64)(v105 + (t119 << 2));
f32 v109 = At<f32>((void*)t120, 0x0);
At<u64>(frame, 0x10) = t120;
At<u64>(frame, 0x18) = t121;
u32 m91;
if (!(v109 == 1.0f)) {
goto tail13;
}
{
f32 v110 = At<f32>((void*)t120, 0x4);
if (!(v110 == 0.0f)) {
goto tail13;
}
f32 v111 = At<f32>((void*)t120, 0x8);
u64 v112 = At<u64>(frame, 0x20);
if (!(v111 == 0.0f)) {
goto tail13;
}
f32 v113 = At<f32>((void*)t120, 0xC);
if (!(v113 == 0.0f)) {
goto tail13;
}
f32 v114 = At<f32>((void*)v112, 0x0);
if (!(v114 == 1.0f)) {
goto tail13;
}
f32 v115 = At<f32>((void*)v112, 0x4);
if (!(v115 == 1.0f)) {
goto tail15;
}
{
u64 v116 = At<u64>(frame, 0x20);
f32 v117 = At<f32>((void*)v116, 0x8);
if (!(v117 == 1.0f)) {
goto tail15;
}
u64 v118 = At<u64>(frame, 0x18);
f32 v119 = At<f32>((void*)v118, 0x0);
if (!(v119 == 0.0f)) {
goto tail15;
}
u64 v120 = At<u64>(frame, 0x18);
f32 v121 = At<f32>((void*)v120, 0x4);
if (!(v121 == 0.0f)) {
goto tail15;
}
u64 v122 = At<u64>(frame, 0x18);
f32 v123 = At<f32>((void*)v122, 0x8);
u32 t122 = (u32)((v123 == 0.0f) ? 1 : 0);
At<u32>(frame, 0x48) = t122;
goto tail16;
}
tail15:;
{
At<u32>(frame, 0x48) = 0x0;
}
tail16:;
u32 v124 = At<u32>(frame, 0x4C);
m91 = v124;
goto tail17;
}
tail13:;
{
At<u32>(frame, 0x48) = 0x0;
m91 = m77;
}
tail17:;
m95 = m91;
} else {
At<u32>(frame, 0x48) = 0x0;
m95 = m77;
}
if (m95 != 0) {
u32 v125 = At<u32>((void*)v100, 0x0);
u32 v126 = self->mUnk68;
u32 v127 = self->mUnk6C;
u32 t123 = (u32)(v126 + v125 * m12);
if (!((s32)t123 <= (s32)v127)) {
u32 t124 = (u32)((s32)v126 >> 2);
u32 t125 = (u32)(((s32)t124 > (s32)0x4u) ? t124 : 0x4u);
u32 t126 = (u32)(t125 + v127);
Fn_7100ACC09C((u8*)self + 0x60, (u64)t126);
}
}
u64 v128 = At<u64>((void*)m73, 0x20);
if (v128 == 0) {
goto tail18;
}
{
u64 v129 = At<u64>((void*)v128, 0x20);
if (v129 == 0) {
goto tail18;
}
u64 v130 = At<u64>((void*)v129, 0x60);
At<u64>(frame, 0x30) = v130;
goto tail19;
}
tail18:;
{
At<u64>(frame, 0x30) = 0x0;
}
tail19:;
u32 v131 = self->mUnk1B0;
u32 t127 = (u32)(v131 + m12);
u32 t128 = (u32)(0x1Fu + v131 * 0x48u);
u32 t129 = (u32)(t128 & 0xFFFFFFE0u);
u32 t130 = (u32)(~t129);
u32 t131 = (u32)(t130 + t127 * 0x48u);
u64 v132 = self->mUnk1A8;
u32 t132 = (u32)(t131 & 0xFFFFFFE0u);
u32 t133 = (u32)(t132 + 0x20u);
u64 t134 = (u64)(v132 + (u64)(s32)t129);
u64 t135 = (u64)(s32)t133;
u64 r22 = Fn_memset(t134, 0x0, t135);
u64 m382;
if ((s32)m12 < (s32)0x1u) {
m382 = r22;
} else {
At<void*>(frame, 0x28) = (frame + 0xBC);
At<u32>(frame, 0x5C) = m12;
u64 m371;
u64 l0 = 0x48;
u64 l1 = m74;
u64 l2 = 0x0;
for (;;) {
u32 v133 = self->mUnk1B0;
At<u32>(frame, 0x8C) = (u32)l2;
u64 t136 = (u64)(s32)v133;
At<u64>(frame, 0x90) = (u64)v133;
u32 t137 = (u32)(v133 + 0x1u);
self->mUnk1B0 = t137;
u64 v134 = self->mUnk1A0;
u32 v135 = (u32)At<u8>((void*)v134, 0x3EC);
if (((v135 >> 4) & 1) != 0) {
u64 v136 = self->mUnk1F0;
u64 t138 = (u64)(v136 + (t136 << 4));
u64 v137 = At<u64>(frame, 0xA0);
u64 v138 = At<u64>(frame, 0xA8);
At<u64>((void*)t138, 0x0) = v137;
At<u64>((void*)t138, 0x8) = v138;
}
u64 v139 = self->mUnk1A8;
u32 v140 = self->mUnk2C;
u64 t139 = (u64)(v139 + (u64)(s64)(s32)(u32)t136 * (u64)(s64)(s32)(u32)l0);
At<u32>((void*)t139, 0x0) = v140;
At<u32>((void*)t139, 0x34) = 0x0;
At<u32>((void*)t139, 0x4) = 0x0;
At<u64>((void*)t139, 0x2C) = 0x0;
At<void*>(frame, 0x50) = (u8*)t139 + 0x34;
At<u64>((void*)t139, 0x38) = 0x3F8000003F800000;
At<u64>((void*)t139, 0x40) = 0x3F8000003F800000;
u64 v141 = self->mUnk1A0;
At<void*>(frame, 0x80) = (u8*)t139 + 0x38;
u64 v142 = At<u64>((void*)v141, 0x310);
u64 v143 = At<u64>((void*)v142, 0x0);
u64 v144 = At<u64>((void*)v143, 0x20);
((void (*)(u64, void*, u64, void*))v144)(v142, m73, 0x0, (u8*)t139 + 0x4);
u32 v145 = At<u32>((void*)t139, 0x4);
u64 v146 = At<u64>((void*)m73, 0x8);
f32 t140 = (f32)(s32)v145;
u64 v147 = At<u64>((void*)v146, 0x18);
f32 v148 = At<f32>((void*)m73, 0x58);
u32 v149 = At<u32>((void*)v147, 0x8);
At<u64>((void*)m73, 0x40) = t139;
At<u32>((void*)m73, 0x7C) = 0x0;
At<u32>((void*)m73, 0x80) = v145;
At<f32>((void*)m73, 0x84) = t140;
f32 m102;
v4f m104;
if (v145 == 0x1000000u) {
At<u32>((void*)m73, 0x8C) = 0x0;
m102 = 0.0f;
m104 = vsetq_lane_f32(t140, vdupq_n_f32(0), 0);
} else {
f32 m101;
if (v145 == 0) {
m101 = 1.0f;
} else {
m101 = t140;
}
u64 v150 = At<u64>(frame, 0x60);
u64 v151 = At<u64>(frame, 0x68);
f32 t141 = v148 + 0.0f;
v4f t142 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m101, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151))), 0);
f32 t143 = (v149 == 0x1u) ? 0.0f : t141;
v4f t144 = vcombine_f32(vrecpe_f32(vget_low_f32(t142)), vdup_n_f32(0));
v4f t145 = vcombine_f32(vrecps_f32(vget_low_f32(t144), vget_low_f32(t142)), vdup_n_f32(0));
v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t145)), vdup_n_f32(0));
v4f t147 = vcombine_f32(vrecps_f32(vget_low_f32(t146), vget_low_f32(t142)), vdup_n_f32(0));
v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t147)), vdup_n_f32(0));
f32 t149 = t143 * vgetq_lane_f32(t148, 0);
f32 t150 = 0.0f - t149;
f32 t151 = (t150 >= 0.0f) ? 0.0f : t149;
f32 t152 = t151 + -1.0f;
f32 t153 = (t152 >= 0.0f) ? 1.0f : t151;
At<f32>((void*)m73, 0x8C) = t153;
f32 t154 = t153 * 100.0f;
m102 = t154;
m104 = t147;
}
f32 t155 = __builtin_bit_cast(f32, (u32)(m102 != m102 ? 0 : m102 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m102 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m102));
u32 t156 = (u32)(m102 != m102 ? 0 : m102 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m102 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m102);
f32 t157 = (f32)__builtin_bit_cast(s32, t155);
At<u32>((void*)m73, 0x88) = t156;
f32 t158 = m102 - t157;
At<f32>((void*)m73, 0x90) = t158;
u32 v152 = self->mUnk2C;
u32 v153 = At<u32>((void*)t139, 0x4);
u32 t159 = (u32)(v153 + v152);
At<u32>((void*)t139, 0x4) = t159;
u32 v154 = (u32)At<u8>(self, 0xCD);
if (!(((v154 >> 2) & 1) == 0)) {
u64 v155 = self->mUnk1A0;
u64 v156 = At<u64>(frame, 0x90);
u64 v157 = At<u64>((void*)v155, 0x18);
u32 v158 = At<u32>((void*)v157, 0x2C);
u32 t160 = (u32)(v158 * (u32)v156);
u64 v159 = self->mUnk1D0;
u64 t161 = (u64)(v159 + ((u64)(s32)t160 << 2));
At<u64>((void*)m73, 0x28) = t161;
u64 v160 = self->mUnk1A0;
u32 v161 = At<u32>((void*)v160, 0x4D8);
if (((v161 >> 30) & 1) != 0) {
u64 t162 = (u64)(((u64)v161 >> 26) & 0x7);
u32 t163 = (u32)(v161 & 0x7FFu);
u64 t164 = (u64)((u64)(u64)m73 + (t162 << 3));
u64 v162 = At<u64>((void*)t164, 0x18);
u64 t165 = (u64)((u8*)v162) + ((u64)(u32)t163 << 2);
At<u32>((void*)t165, 0x0) = 0x0;
}
u32 v163 = (u32)(s16)At<u16>((void*)v157, 0x28);
if (!((s32)v163 < (s32)0x1u)) {
f32 l3 = t158;
f32 l4 = t157;
v4f l5 = m104;
u64 l6 = 0x0;
u64 l7 = 0x0;
for (;;) {
u64 v164 = At<u64>((void*)v157, 0x18);
u64 t166 = (u64)(v164 + l6);
u64 v165 = At<u64>((void*)t166, 0x0);
u64 v166 = At<u64>((void*)v165, 0x10);
Floats3f r24 = ((Floats3f (*)(u64, void*, u32, u64, f32, f32, f32, f32))v166)(t166, m73, 0x0, t161, l3, l4, vgetq_lane_f32(l5, 0), JUNK_S(3));
u64 v167 = (u64)(s16)At<u16>((void*)v157, 0x28);
if ((s64)(u64)((u64)l7 + 0x1) < (s64)v167) {
f32 nl3 = r24.f0;
f32 nl4 = r24.f1;
v4f nl5 = vsetq_lane_f32(r24.f2, vdupq_n_f32(0), 0);
u64 nl6 = (u64)((u64)l6 + 0x18);
u64 nl7 = (u64)((u64)l7 + 0x1);
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
}
u64 v168 = self->mUnk1A0;
u64 v169 = At<u64>((void*)v168, 0x2C8);
f32 m154;
f32 m155;
if (v169 == 0) {
u64 v170 = At<u64>(frame, 0x28);
u64 t167 = (u64)(v139 + (u64)(s64)(s32)(u32)t136 * (u64)(s64)(s32)0x48u);
u64 v171 = At<u64>((void*)v170, 0x0);
u32 v172 = At<u32>((void*)v170, 0x8);
At<u32>((void*)t167, 0x10) = v172;
At<u64>((void*)t167, 0x8) = v171;
u64 v173 = self->mUnk1A0;
u64 v174 = (u64)(s8)At<u8>((void*)v173, 0x6A);
f32 m133;
f32 m134;
if (v174 <= 0x3ull) {
u64 t168 = (u64)(G_71013BE240) + (v174 << 2);
f32 v175 = At<f32>((void*)t168, 0x0);
u64 t169 = (u64)(G_71013BE2D0) + (v174 << 2);
f32 v176 = At<f32>((void*)t169, 0x0);
m133 = v175;
m134 = v176;
} else {
m133 = 0.25f;
m134 = 0.0f;
}
u64 t170 = (u64)(v139 + (u64)(s64)(s32)(u32)t136 * (u64)(s64)(s32)0x48u);
At<u32>((void*)t170, 0x20) = 0x0;
At<f32>((void*)t170, 0x24) = m133;
At<f32>((void*)t170, 0x28) = m134;
u64 v177 = self->mUnk1A0;
u32 v178 = (u32)At<u8>((void*)v177, 0x2E6);
f32 m136;
f32 m137;
if (((v178 >> 2) & 1) == 0) {
m136 = m133;
m137 = m134;
} else {
f32 v179 = At<f32>(frame, 0xB0);
f32 v180 = At<f32>(frame, 0xB4);
f32 v181 = At<f32>(frame, 0xB8);
f32 t171 = v180 * m133;
f32 t172 = v179 * 0.0f;
f32 v182 = At<f32>(frame, 0xA8);
f32 v183 = At<f32>(frame, 0xAC);
f32 t173 = v181 * m134;
f32 v184 = At<f32>(frame, 0xA0);
f32 v185 = At<f32>(frame, 0xA4);
f32 t174 = t171 * v182;
f32 t175 = t173 * v182;
f32 t176 = __builtin_elementwise_fma(v184, t172, t175);
f32 t177 = __builtin_elementwise_fma(v185, t172, t174);
f32 t178 = t172 * v183;
f32 t179 = __builtin_elementwise_fma(v184, t171, t178);
f32 t180 = __builtin_elementwise_fma(-(t171), v183, t176);
f32 t181 = t171 * v185;
f32 t182 = __builtin_elementwise_fma(v184, t173, t181);
f32 t183 = __builtin_elementwise_fma(v183, t173, t177);
f32 t184 = __builtin_elementwise_fma(-(t173), v185, t179);
f32 t185 = __builtin_elementwise_fma(-(t172), v182, t182);
f32 t186 = v185 * t183;
f32 t187 = __builtin_elementwise_fma(t180, v184, t186);
f32 t188 = v182 * t183;
f32 t189 = __builtin_elementwise_fma(t184, v184, t188);
f32 t190 = v183 * t183;
f32 t191 = __builtin_elementwise_fma(t185, v184, t190);
f32 t192 = __builtin_elementwise_fma(-(t184), v183, t187);
f32 t193 = __builtin_elementwise_fma(-(t185), v185, t189);
f32 t194 = __builtin_elementwise_fma(-(t180), v182, t191);
f32 t195 = __builtin_elementwise_fma(v182, t185, t192);
f32 t196 = __builtin_elementwise_fma(v183, t180, t193);
f32 t197 = __builtin_elementwise_fma(v185, t184, t194);
At<f32>((void*)t170, 0x20) = t195;
At<f32>((void*)t170, 0x24) = t196;
At<f32>((void*)t170, 0x28) = t197;
m136 = t185;
m137 = t184;
}
m154 = m136;
m155 = m137;
} else {
u64 v186 = At<u64>((void*)v169, 0x0);
u64 t198 = (u64)(v139 + (u64)(s64)(s32)(u32)t136 * (u64)(s64)(s32)0x48u);
u32 v187 = self->mUnk2C;
u64 t199 = (u64)(t198 + 0x20ull);
u64 v188 = At<u64>((void*)v186, 0x60);
u64 t200 = (u64)(t198 + 0x8ull);
((void (*)(u64, void*, u64, u64, u64, f32, f32, f32, f32))v188)(v169, m73, (u64)v187, t200, t199, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
f32 v189 = At<f32>(frame, 0xB0);
f32 v190 = At<f32>(frame, 0xB4);
f32 v191 = At<f32>((void*)t198, 0x8);
f32 v192 = At<f32>((void*)t198, 0xC);
f32 t201 = v190 * v192;
f32 v193 = At<f32>(frame, 0xB8);
f32 v194 = At<f32>(frame, 0xBC);
f32 t202 = v189 * v191;
f32 v195 = At<f32>((void*)t198, 0x10);
f32 v196 = At<f32>(frame, 0xA0);
f32 v197 = At<f32>(frame, 0xA4);
f32 t203 = t201 * v197;
f32 t204 = v193 * v195;
f32 t205 = __builtin_elementwise_fma(v196, t204, t203);
f32 v198 = At<f32>(frame, 0xA8);
f32 v199 = At<f32>(frame, 0xAC);
f32 t206 = t201 * v198;
f32 t207 = __builtin_elementwise_fma(v197, t202, t206);
f32 t208 = t204 * v198;
f32 t209 = __builtin_elementwise_fma(v196, t202, t208);
f32 t210 = t202 * v199;
f32 t211 = __builtin_elementwise_fma(v196, t201, t210);
f32 t212 = __builtin_elementwise_fma(-(t204), v197, t211);
f32 t213 = __builtin_elementwise_fma(v199, t204, t207);
f32 t214 = __builtin_elementwise_fma(-(t201), v199, t209);
f32 t215 = __builtin_elementwise_fma(-(t202), v198, t205);
f32 t216 = v197 * t213;
f32 t217 = __builtin_elementwise_fma(t214, v196, t216);
f32 t218 = v198 * t213;
f32 t219 = __builtin_elementwise_fma(t212, v196, t218);
f32 t220 = v199 * t213;
f32 t221 = __builtin_elementwise_fma(-(t212), v199, t217);
f32 t222 = __builtin_elementwise_fma(-(t215), v197, t219);
f32 t223 = __builtin_elementwise_fma(v198, t215, t221);
f32 t224 = __builtin_elementwise_fma(t215, v196, t220);
f32 t225 = __builtin_elementwise_fma(v199, t214, t222);
f32 t226 = __builtin_elementwise_fma(-(t214), v198, t224);
f32 t227 = __builtin_elementwise_fma(v197, t212, t226);
f32 t228 = v194 + t223;
f32 v200 = At<f32>(frame, 0xC0);
f32 v201 = At<f32>(frame, 0xC4);
f32 t229 = v200 + t225;
f32 t230 = v201 + t227;
At<f32>((void*)t198, 0x8) = t228;
At<f32>((void*)t198, 0xC) = t229;
At<f32>((void*)t198, 0x10) = t230;
u64 v202 = self->mUnk1A0;
u32 v203 = (u32)At<u8>((void*)v202, 0x2E6);
f32 m140;
f32 m141;
if (((v203 >> 2) & 1) == 0) {
m140 = t230;
m141 = t228;
} else {
f32 v204 = At<f32>(frame, 0xB0);
f32 v205 = At<f32>(frame, 0xB4);
u64 t231 = (u64)(v139 + (u64)(s64)(s32)(u32)t136 * (u64)(s64)(s32)0x48u);
f32 v206 = At<f32>((void*)t199, 0x0);
f32 v207 = At<f32>((void*)t199, 0x4);
f32 t232 = v205 * v207;
f32 v208 = At<f32>(frame, 0xB8);
f32 v209 = At<f32>((void*)t199, 0x8);
f32 t233 = v204 * v206;
f32 v210 = At<f32>(frame, 0xA8);
f32 v211 = At<f32>(frame, 0xAC);
f32 t234 = v208 * v209;
f32 v212 = At<f32>(frame, 0xA0);
f32 v213 = At<f32>(frame, 0xA4);
f32 t235 = t232 * v210;
f32 t236 = t232 * v213;
f32 t237 = __builtin_elementwise_fma(v213, t233, t235);
f32 t238 = t234 * v210;
f32 t239 = __builtin_elementwise_fma(v212, t233, t238);
f32 t240 = t233 * v211;
f32 t241 = __builtin_elementwise_fma(v212, t232, t240);
f32 t242 = __builtin_elementwise_fma(v212, t234, t236);
f32 t243 = __builtin_elementwise_fma(-(t232), v211, t239);
f32 t244 = __builtin_elementwise_fma(v211, t234, t237);
f32 t245 = __builtin_elementwise_fma(-(t234), v213, t241);
f32 t246 = __builtin_elementwise_fma(-(t233), v210, t242);
f32 t247 = v213 * t244;
f32 t248 = __builtin_elementwise_fma(t243, v212, t247);
f32 t249 = v210 * t244;
f32 t250 = __builtin_elementwise_fma(t245, v212, t249);
f32 t251 = v211 * t244;
f32 t252 = __builtin_elementwise_fma(t246, v212, t251);
f32 t253 = __builtin_elementwise_fma(-(t245), v211, t248);
f32 t254 = __builtin_elementwise_fma(-(t246), v213, t250);
f32 t255 = __builtin_elementwise_fma(-(t243), v210, t252);
f32 t256 = __builtin_elementwise_fma(v210, t246, t253);
f32 t257 = __builtin_elementwise_fma(v211, t243, t254);
f32 t258 = __builtin_elementwise_fma(v213, t245, t255);
At<f32>((void*)t199, 0x0) = t256;
At<f32>((void*)t231, 0x24) = t257;
At<f32>((void*)t231, 0x28) = t258;
m140 = t246;
m141 = t257;
}
m154 = m140;
m155 = m141;
}
u64 t259 = (u64)(v139 + (u64)(s64)(s32)(u32)t136 * (u64)(s64)(s32)0x48u);
u64 v214 = At<u64>((void*)t259, 0x8);
u32 v215 = At<u32>((void*)t259, 0x10);
At<u64>((void*)t259, 0x14) = v214;
u32 v216 = At<u32>(frame, 0x7C);
At<u32>((void*)t259, 0x1C) = v215;
if (v216 == 0x3u) {
u32 v217 = self->mUnk1B0;
f32 m170;
f32 m171;
u32 m175;
if ((s32)v217 < (s32)0x2u) {
m170 = m154;
m171 = m155;
m175 = 0xFFFFFFFF;
} else {
f32 v218 = At<f32>((void*)t259, 0x8);
u64 t260 = (u64)(v139 + (u64)(s64)(s32)(u32)t136 * (u64)(s64)(s32)0x48u);
f32 v219 = At<f32>(frame, 0x8);
f32 v220 = At<f32>(frame, 0xC);
f32 v221 = At<f32>(frame, 0x4);
u32 t261 = (u32)(v217 - 0x1u);
f32 v222 = At<f32>((void*)t260, 0xC);
f32 v223 = At<f32>((void*)t260, 0x10);
u64 v224 = self->mUnk1A8;
f32 t262 = v220 * v222;
f32 t263 = __builtin_elementwise_fma(v219, v218, t262);
f32 t264 = __builtin_elementwise_fma(v221, v223, t263);
u32 m168;
f32 l8 = 3.4028234663852886e+38f;
u64 l9 = 0xFFFFFFFF;
u64 l10 = 0x0;
u64 l11 = (u64)((u64)v224 + 0x10);
for (;;) {
f32 v225 = At<f32>((void*)l11, -0x8);
f32 v226 = At<f32>((void*)l11, -0x4);
f32 t265 = v220 * v226;
f32 v227 = At<f32>((void*)l11, 0x0);
f32 t266 = __builtin_elementwise_fma(v219, v225, t265);
f32 t267 = __builtin_elementwise_fma(v221, v227, t266);
u32 t268 = (u32)((t267 > t264) ? 1 : 0);
u32 t269 = (u32)((t267 < l8) ? 1 : 0);
f32 t270 = ((u32)(t268 & t269) != 0) ? t267 : l8;
u32 t271 = (u32)(((u32)(t268 & t269) != 0) ? (u32)l10 : (u32)l9);
u32 t272 = (u32)((u32)l10 + 0x1u);
if (t261 != t272) {
f32 nl8 = t270;
u64 nl9 = (u64)t271;
u64 nl10 = (u64)t272;
u64 nl11 = (u64)((u64)l11 + 0x48);
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
continue;
} else {
m168 = t271;
break;
}
}
m170 = v220;
m171 = t264;
m175 = m168;
}
u64 v228 = (u64)(s32)self->mUnk1C0;
u32 v229 = self->mUnk1C4;
if (v229 < (u32)(u64)((u64)v228 + 0x1)) {
Fn_ReservePodElems0CA358((u8*)self + 0x1C0, (u8*)v228 + 0x1);
}
u64 v230 = self->mUnk1C8;
self->mUnk1C0 = (u32)(u64)((u64)v228 + 0x1);
u32 m186;
u64 m196;
u32 m197;
if ((u32)(m175 + 0x1u) == 0) {
m186 = 0x0;
goto tail20;
}
{
if (!((s32)(u32)v228 < (s32)0x1u)) {
u64 t273 = (u64)(v228 & 0xFFFFFFFFull);
u32 m185;
u64 l12 = 0x0;
for (;;) {
u64 t274 = (u64)((u8*)v230) + (l12 << 1);
u32 v231 = (u32)(s16)At<u16>((void*)t274, 0x0);
if (m175 == v231) {
u32 t275 = (u32)((u32)l12 + 0x1u);
m185 = t275;
break;
} else {
if ((u32)t273 != (u32)(u64)((u64)l12 + 0x1)) {
l12 = (u64)((u64)l12 + 0x1);
continue;
} else {
m185 = 0xFFFFFFFF;
break;
}
}
}
m186 = m185;
goto tail20;
}
m196 = v230;
m197 = 0xFFFFFFFF;
goto tail21;
}
tail20:;
{
u32 t276 = (u32)((u32)v228 - 0x1u);
u64 m194;
if ((s32)(u32)v228 < (s32)0x1u) {
m194 = v230;
} else {
u64 m191;
if ((s32)(u32)v228 <= (s32)m186) {
m191 = v230;
} else {
u64 t277 = (u64)(v230 + ((u64)(u32)t276 << 1));
u64 t278 = (u64)(t277 + 0x2ull);
u64 l13 = t278;
u64 l14 = v228;
u64 l15 = t278;
for (;;) {
u32 v232 = (u32)At<u16>((void*)l15, -0x2);
u32 t279 = (u32)((u32)l14 - 0x1u);
At<u16>((void*)l13, 0x0) = (u16)v232;
if ((s32)t279 > (s32)m186) {
u64 nl13 = (u64)((u64)l15 - 0x2);
u64 nl14 = (u64)t279;
u64 nl15 = (u64)((u64)l15 - 0x2);
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
break;
}
}
u64 v233 = self->mUnk1C8;
m191 = v233;
}
m194 = m191;
}
m196 = m194;
m197 = m186;
}
tail21:;
u64 v234 = At<u64>(frame, 0x90);
u64 t280 = (u64)((u8*)m196) + ((u64)(s32)m197 << 1);
At<u16>((void*)t280, 0x0) = (u16)(u32)v234;
}
u64 t281 = (u64)(v139 + (u64)(s64)(s32)(u32)t136 * (u64)(s64)(s32)0x48u);
f32 v235 = At<f32>((void*)t281, 0x20);
f32 v236 = At<f32>((void*)t281, 0x24);
f32 t282 = m18 + v236;
f32 t283 = m22 + v235;
f32 v237 = At<f32>((void*)t281, 0x28);
At<f32>((void*)t281, 0x20) = t283;
At<f32>((void*)t281, 0x24) = t282;
f32 t284 = m19 + v237;
At<f32>((void*)t281, 0x28) = t284;
u64 v238 = self->mUnk1A0;
u32 v239 = (u32)At<u8>((void*)v238, 0x381);
f32 m224;
f32 m225;
f32 m226;
u64 m230;
if (v239 == 0x1u) {
u32 v240 = At<u32>((void*)v238, 0x370);
u64 t285 = (u64)(((u64)v240 >> 26) & 0x7);
u64 t286 = (u64)((u64)(u64)m73 + (t285 << 3));
u64 v241 = At<u64>((void*)t286, 0x18);
f32 m217;
f32 m218;
f32 m219;
if (v241 == 0) {
m217 = t283;
m218 = t284;
m219 = t282;
} else {
u32 t287 = __builtin_bit_cast(u32, t283);
f32 m211;
f32 m212;
f32 m213;
if ((u32)(0x7F800000u & (u32)~t287) == 0) {
goto tail22;
}
{
u32 t288 = __builtin_bit_cast(u32, t282);
u32 t289 = (u32)(t288 & 0x7F800000u);
u32 t290 = __builtin_bit_cast(u32, t284);
u32 t291 = (u32)(t290 & 0x7F800000u);
if ((t289 != 0x7F800000u) ? t291 == 0x7F800000u : 1) {
goto tail22;
}
f32 t292 = t282 * t282;
f32 t293 = __builtin_elementwise_fma(t283, t283, t292);
f32 t294 = __builtin_elementwise_fma(t284, t284, t293);
f32 v242 = At<f32>(G_71013BE960, 0);
if (!(t294 >= v242)) {
goto tail22;
}
Floats3f r27 = Fn_Normalized((u8*)t281 + 0x20);
m211 = r27.f0;
m212 = r27.f1;
m213 = r27.f2;
goto tail24;
}
tail22:;
{
u64 v243 = self->mUnk18;
u64 v244 = self->mUnk38;
u32 v245 = At<u32>((void*)v243, 0xBC);
u64 t295 = (u64)((u64)v245 & 0x7FFull);
u64 t296 = (u64)(v244 + (t295 << 2));
f32 v246 = At<f32>((void*)t296, 0x8);
f32 v247 = At<f32>((void*)t296, 0xC);
f32 t297 = v246 + v246;
f32 v248 = At<f32>((void*)t296, 0x0);
f32 v249 = At<f32>((void*)t296, 0x4);
f32 t298 = v249 + v249;
f32 t299 = v248 * t298;
f32 t300 = v249 * t298;
f32 t301 = t298 * v247;
f32 t302 = v248 * t297;
f32 t303 = v246 * t297;
f32 t304 = t297 * v247;
f32 t305 = t301 + t302;
f32 t306 = t304 - t299;
f32 t307 = 1.0f - t300;
f32 t308 = t307 - t303;
m211 = t305;
m212 = t306;
m213 = t308;
}
tail24:;
u64 t309 = (u64)((u64)v240 & 0x7FFull);
u64 t310 = (u64)(v241 + (t309 << 2));
At<f32>((void*)t310, 0x0) = m211;
At<f32>((void*)t310, 0x4) = m212;
At<f32>((void*)t310, 0x8) = m213;
m217 = m211;
m218 = m212;
m219 = m213;
}
m224 = m217;
m225 = m218;
m226 = m219;
m230 = (u64)v240;
} else {
m224 = t283;
m225 = t284;
m226 = t282;
m230 = t136;
}
u64 v250 = self->mUnk1E8;
if (!(v250 == 0)) {
u64 v251 = At<u64>((void*)v250, 0x0);
u64 v252 = At<u64>(frame, 0x80);
u64 v253 = At<u64>((void*)v251, 0x48);
((void (*)(u64, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v253)(v250, m73, 0x0, v252, m224, m225, m226, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
u64 v254 = self->mUnk1A0;
u64 v255 = At<u64>((void*)v254, 0x328);
u64 m245;
if (v255 == 0) {
m245 = v254;
} else {
u64 v256 = At<u64>((void*)v255, 0x0);
u64 v257 = At<u64>((void*)v256, 0x28);
((void (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v257)(v255, m73, 0x0, (u8*)t139 + 0x2C, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v258 = self->mUnk1A0;
m245 = v258;
}
u64 v259 = At<u64>((void*)m245, 0x338);
u64 t311 = (u64)(t139 + 0x30ull);
if (v259 == 0) {
f32 v260 = At<f32>((void*)t139, 0x2C);
At<f32>((void*)t311, 0x0) = v260;
} else {
u64 v261 = At<u64>((void*)v259, 0x0);
u64 v262 = At<u64>((void*)v261, 0x28);
((void (*)(u64, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v262)(v259, m73, 0x0, t311, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
u64 v263 = self->mUnk1A0;
u64 v264 = At<u64>((void*)v263, 0x330);
u64 m258;
u64 m256;
if (v264 != 0) {
u64 v265 = At<u64>((void*)v264, 0x0);
u64 v266 = At<u64>(frame, 0x50);
u64 v267 = At<u64>((void*)v265, 0x28);
u64 r31 = ((u64 (*)(u64, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v267)(v264, m73, 0x0, v266, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v268 = self->mUnk1A0;
m258 = v268;
m256 = r31;
} else {
m258 = v263;
m256 = v264;
}
u32 v269 = self->mUnk244;
u32 t312 = (u32)(v269 + 0x1u);
self->mUnk244 = t312;
u32 v270 = (u32)At<u8>((void*)m258, 0x480);
u64 m277;
u64 m364;
u64 m362;
if (!(((v270 >> 1) & 1) != 0)) {
m277 = m256;
goto tail25;
}
{
u64 v271 = At<u64>((void*)m258, 0x308);
u64 v272 = self->mUnk238;
u64 v273 = At<u64>((void*)v271, 0x0);
u64 m260;
u64 m259;
u64 l16 = m256;
u64 l17 = v273;
for (;;) {
u64 v274 = At<u64>((void*)l17, 0x8);
u64 r32 = ((u64 (*)(void*, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v274)(m73, l17, v272, t139, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (r32 != 0) {
u64 nl16 = r32;
u64 nl17 = r32;
l16 = nl16;
l17 = nl17;
continue;
} else {
m260 = r32;
m259 = r32;
break;
}
}
u32 v275 = (u32)At<u8>((void*)v272, 0x70);
u64 m268;
u64 m275;
if (v275 == 0) {
m277 = m259;
goto tail25;
} else {
u64 v276 = At<u64>(frame, 0x30);
if (v276 != 0) {
u64 v277 = At<u64>(frame, 0x30);
Fn_71000CA5B0(v277, m260);
Fn_710069F8F8(v277, (u8*)t259 + 0x8);
}
u64 v278 = At<u64>(frame, 0x90);
u64 r35 = Fn_71000C8D00(self, t139, v278);
m268 = r35;
goto tail26;
}
tail26:;
{
m275 = m268;
}
m364 = m230;
m362 = m275;
goto tail28;
}
tail25:;
{
u32 v279 = At<u32>(frame, 0x78);
u64 m358;
u64 m356;
if (v279 != 0) {
u64 v280 = At<u64>(frame, 0x20);
u64 v281 = At<u64>(frame, 0x10);
u32 v282 = At<u32>(frame, 0x48);
if (v282 != 0) {
u64 v283 = At<u64>((void*)t259, 0x8);
u32 v284 = At<u32>((void*)t259, 0x10);
At<u32>(frame, 0x130) = v284;
At<u64>(frame, 0x128) = v283;
} else {
f32 v285 = At<f32>((void*)v280, 0x0);
f32 v286 = At<f32>((void*)v280, 0x4);
f32 v287 = At<f32>((void*)v280, 0x8);
f32 v288 = At<f32>((void*)t259, 0x8);
f32 v289 = At<f32>((void*)t259, 0xC);
f32 t313 = v286 * v289;
f32 v290 = At<f32>((void*)t259, 0x10);
f32 v291 = At<f32>((void*)v281, 0x8);
f32 v292 = At<f32>((void*)v281, 0xC);
f32 t314 = v285 * v288;
f32 v293 = At<f32>((void*)v281, 0x0);
f32 v294 = At<f32>((void*)v281, 0x4);
f32 t315 = v287 * v290;
f32 t316 = t313 * v291;
f32 t317 = t313 * v294;
u64 v295 = At<u64>(frame, 0x18);
f32 t318 = __builtin_elementwise_fma(v294, t314, t316);
f32 t319 = t315 * v291;
f32 t320 = __builtin_elementwise_fma(v293, t314, t319);
f32 t321 = t314 * v292;
f32 t322 = __builtin_elementwise_fma(v293, t313, t321);
f32 t323 = __builtin_elementwise_fma(v293, t315, t317);
f32 t324 = __builtin_elementwise_fma(-(t313), v292, t320);
f32 t325 = __builtin_elementwise_fma(v292, t315, t318);
f32 t326 = __builtin_elementwise_fma(-(t315), v294, t322);
f32 t327 = __builtin_elementwise_fma(-(t314), v291, t323);
f32 t328 = v294 * t325;
f32 t329 = __builtin_elementwise_fma(t324, v293, t328);
f32 t330 = v291 * t325;
f32 t331 = __builtin_elementwise_fma(t326, v293, t330);
f32 t332 = v292 * t325;
f32 t333 = __builtin_elementwise_fma(t327, v293, t332);
f32 t334 = __builtin_elementwise_fma(-(t326), v292, t329);
f32 t335 = __builtin_elementwise_fma(-(t327), v294, t331);
f32 t336 = __builtin_elementwise_fma(-(t324), v291, t333);
f32 t337 = __builtin_elementwise_fma(v291, t327, t334);
f32 t338 = __builtin_elementwise_fma(v292, t324, t335);
f32 v296 = At<f32>((void*)v295, 0x0);
f32 v297 = At<f32>((void*)v295, 0x4);
f32 t339 = __builtin_elementwise_fma(v294, t326, t336);
f32 v298 = At<f32>((void*)v295, 0x8);
f32 t340 = v296 + t337;
f32 t341 = v297 + t338;
At<f32>(frame, 0x128) = t340;
f32 t342 = v298 + t339;
At<f32>(frame, 0x12C) = t341;
At<f32>(frame, 0x130) = t342;
}
u64 v299 = At<u64>(frame, 0x40);
u32 v300 = At<u32>(frame, 0x4C);
u32 v301 = At<u32>(frame, 0x38);
u32 v302 = At<u32>(frame, 0x3C);
u64 m316;
if (v299 != 0) {
u32 v303 = self->mUnk204;
u32 v304 = self->mUnk200;
u64 m313;
if (v303 == v304) {
m313 = m277;
} else {
At<u32>(frame, 0x15C) = 0x63;
u64 v305 = At<u64>(G_71018745F0, 0);
u64 v306 = At<u64>(G_71018745F8, 0);
u32 v307 = (u32)self->mUnk179;
At<u16>(frame, 0x210) = 0xFFFF;
u32 v308 = (u32)At<u16>(self, 0xCC);
u32 t343 = (u32)(0xEu | (v307 << 6));
At<u64>(frame, 0x160) = v305;
At<u64>(frame, 0x168) = v306;
u64 v309 = At<u64>(G_71018745F0, 0x10);
u64 v310 = G_7101874608;
u32 t344 = (u32)(t343 & 0xFEu);
At<u8>(frame, 0x1B4) = 0x0;
At<u8>(frame, 0x1E8) = 0x0;
At<u64>(frame, 0x1D0) = 0x0;
At<u64>(frame, 0x1D8) = 0x0;
At<u64>(frame, 0x170) = v309;
At<u64>(frame, 0x178) = v310;
u64 v311 = At<u64>(G_71013CE820, 0);
u64 v312 = At<u64>(G_71013CE820, 0x8);
At<u64>(frame, 0x1B8) = 0x0;
At<u64>(frame, 0x1C0) = 0x0;
At<u32>(frame, 0x1C8) = 0x0;
At<u64>(frame, 0x204) = 0x0;
At<u64>(frame, 0x1FC) = 0x0;
At<u64>(frame, 0x188) = v311;
At<u64>(frame, 0x190) = v312;
u64 v313 = self->mUnk1A0;
u64 v314 = At<u64>(G_71018269D0, 0);
u64 v315 = At<u64>((void*)v313, 0x228);
At<u64>(frame, 0x1F0) = v314;
At<u16>(frame, 0x1F8) = 0xFF;
At<u32>(frame, 0x20C) = 0xFFFFFFFF;
u32 t345 = (u32)((v308 >> 3) & 0x1);
u32 t346 = (u32)(t345 | t344);
u32 v316 = At<u32>(frame, 0x130);
At<u16>(frame, 0x158) = (u16)t346;
At<u32>(frame, 0x184) = v316;
u64 v317 = At<u64>(frame, 0x128);
At<u64>(frame, 0x17C) = v317;
u64 v318 = self->mUnk90;
u64 v319 = self->mUnk98;
At<u64>(frame, 0x198) = v318;
At<u64>(frame, 0x1A0) = v319;
if (!((u64)(u64)((frame + 0x1A8)) == (u64)((u64)self + 0xA0))) {
u32 v320 = (u32)self->mUnkAC;
u32 m282;
if (v320 != 0) {
u64 v321 = self->mUnkA0;
At<u64>(frame, 0x1A8) = v321;
u32 v322 = self->mUnkA8;
At<u32>(frame, 0x1B0) = v322;
m282 = 0x1;
} else {
m282 = 0x0;
}
At<u8>(frame, 0x1B4) = (u8)m282;
}
f32 v323 = self->mUnkB0;
At<f32>(frame, 0x1B8) = v323;
u64 v324 = self->mUnk48;
u32 m289;
u64 m288;
u32 m291;
u32 m290;
if (v324 == 0) {
u32 t347 = (u32)(v308 >> 3);
m289 = t346;
m288 = v313;
m291 = v304;
m290 = t347;
} else {
At<u64>(frame, 0x1D8) = v324;
__atomic_add_fetch((u32*)((u8*)v324 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
u32 v325 = (u32)At<u16>(self, 0xCC);
u32 t352 = (u32)(v325 >> 3);
u32 v326 = (u32)At<u16>(frame, 0x158);
u64 v327 = self->mUnk1A0;
u32 v328 = self->mUnk200;
m289 = v326;
m288 = v327;
m291 = v328;
m290 = t352;
}
u64 v329 = self->mUnk110;
u64 v330 = self->mUnk118;
At<void*>(frame, 0x1D0) = self;
u32 v331 = (u32)self->mUnkC8;
u32 t353 = (u32)(m289 & 0xFFFFFFFBu);
At<u64>(frame, 0x1C4) = v330;
u32 v332 = (u32)self->mUnkBC;
u32 v333 = At<u32>((void*)m288, 0x6C);
u32 t354 = (u32)(v331 & 0x3u);
u32 t355 = (u32)(((u32)(v333 & 0x100u) != 0) ? v332 : ~0x0u);
At<u8>(frame, 0x1F9) = (u8)t354;
u32 v334 = self->mUnk24;
At<u8>(frame, 0x1F8) = (u8)t355;
u64 v335 = At<u64>((void*)v315, 0x0);
u32 t356 = (u32)(v334 ^ 0x811C9DC5u);
u32 v336 = self->mUnk2C;
u32 t357 = (u32)(t356 * 0x1000193u);
u32 v337 = At<u32>((void*)v335, 0xC);
u32 t358 = (u32)(v337 ^ t357);
u64 v338 = At<u64>(self, 0xE4);
u32 t359 = (u32)(t358 * 0x1000193u);
u32 t360 = (u32)(t359 ^ v336);
u64 v339 = At<u64>(self, 0xDC);
u32 t361 = (u32)(t360 * 0x1000193u);
u32 t362 = (u32)(t361 ^ m291);
At<u64>(frame, 0x1FC) = v339;
At<u64>(frame, 0x204) = v338;
u32 v340 = self->mUnkD8;
u32 v341 = (u32)self->mUnkCA;
u32 t363 = (u32)(m290 & 0x4u);
u32 t364 = (u32)(t362 * 0x1000193u);
u32 t365 = (u32)(t363 | t353);
At<u32>(frame, 0x15C) = t364;
u32 t366 = (u32)(t365 | 0x10u);
At<u16>(frame, 0x210) = (u16)v341;
At<u32>(frame, 0x20C) = v340;
At<u16>(frame, 0x158) = (u16)t366;
u64 r36 = Fn_Init2D06B4((u8*)v329 + 0x28, v315, (frame + 0x158), JUNK_X(3));
u64 v342 = self->mUnk00;
u64 v343 = At<u64>((void*)v342, 0xF8);
((void (*)(void*))v343)(self);
u64 v344 = At<u64>((void*)r36, 0x0);
u64 v345 = At<u64>((void*)v344, 0xF0);
Floats4f r38 = ((Floats4f (*)(u64))v345)(r36);
u32 v346 = self->mUnk200;
u32 v347 = self->mUnk204;
u32 m298;
f32 m292;
f32 m293;
f32 m294;
f32 m295;
if ((s32)v346 >= (s32)v347) {
u32 t367 = (u32)(v347 << 1);
u32 t368 = (u32)((v347 == 0x0u) ? 0x4u : t367);
u64 t369 = (u64)(s32)t368;
Floats4f r39 = Fn_ReserveKeyedOwnedPtrs((u8*)self + 0x200, t369);
u32 v348 = self->mUnk200;
m298 = v348;
m292 = r39.f0;
m293 = r39.f1;
m294 = r39.f2;
m295 = r39.f3;
} else {
m298 = v346;
m292 = r38.f0;
m293 = r38.f1;
m294 = r38.f2;
m295 = r38.f3;
}
u64 v349 = self->mUnk208;
u32 t370 = (u32)(m298 + 0x1u);
self->mUnk200 = t370;
u64 t371 = (u64)(v349 + ((u64)(s32)m298 << 4));
u64 v350 = At<u64>(frame, 0x90);
At<u64>((void*)t371, 0x8) = r36;
At<u32>((void*)t371, 0x0) = (u32)v350;
u64 v351 = At<u64>(frame, 0x1D8);
u64 m311;
if (v351 == 0) {
m311 = v351;
} else {
u32 m300;
u32 t373 = __atomic_sub_fetch((u32*)((u8*)v351 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
m300 = t373;
u64 m305;
if ((s32)m300 > (s32)0x0u) {
m305 = v351;
} else {
u64 r40 = Fn_71000FBF14(v351);
m305 = r40;
}
m311 = m305;
}
m313 = m311;
}
m316 = m313;
} else {
m316 = m277;
}
u64 m330;
u64 m332;
if (v300 != 0) {
u64 v352 = self->mUnk1A0;
u64 v353 = At<u64>((void*)v352, 0x4E8);
u64 v354 = (u64)(s32)At<u32>((void*)v353, 0x0);
u64 m326;
u64 m328;
if ((u32)v354 == 0) {
m326 = m316;
m328 = m230;
} else {
u64 v355 = At<u64>((void*)v353, 0x8);
u64 t376 = (u64)(v354 << 3);
u64 m323;
u64 l18 = m316;
u64 l19 = v355;
u64 l20 = t376;
for (;;) {
u64 v356 = self->mUnk1A0;
u64 v357 = At<u64>((void*)l19, 0x0);
u64 v358 = At<u64>((void*)v356, 0x4E8);
u64 v359 = self->mUnk00;
u64 v360 = At<u64>((void*)v359, 0x188);
u64 r41 = ((u64 (*)(void*, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v360)(self, v357, (u8*)v358 + 0x30, m73, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v361 = At<u64>((void*)r41, 0x0);
u64 v362 = At<u64>((void*)v361, 0x100);
((void (*)(u64, void*))v362)(r41, (frame + 0x128));
u64 xj42_0 = JUNK_X(0);
u64 t377 = (u64)(l20 - 0x8ull);
if (l20 != 0x8ull) {
u64 nl18 = xj42_0;
u64 nl19 = (u64)((u64)l19 + 0x8);
u64 nl20 = t377;
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
} else {
m323 = xj42_0;
break;
}
}
m326 = m323;
m328 = (u64)((u64)l19 + 0x8);
}
m330 = m326;
m332 = m328;
} else {
m330 = m316;
m332 = m230;
}
u64 m349;
if (v302 == 0) {
m349 = m330;
} else {
f32 v363 = At<f32>(frame, 0x128);
At<u64>(frame, 0x158) = 0x3F800000;
At<u32>(frame, 0x180) = 0x3F800000;
u64 v364 = self->mUnk1A0;
At<u64>(frame, 0x168) = 0x3F80000000000000;
f32 v365 = At<f32>(frame, 0x12C);
f32 v366 = At<f32>(frame, 0x130);
At<u32>(frame, 0x160) = 0x0;
At<u32>(frame, 0x170) = 0x0;
u64 v367 = At<u64>((void*)v364, 0x4E8);
At<f32>(frame, 0x164) = v363;
u64 v368 = (u64)(s32)At<u32>((void*)v367, 0x50);
At<f32>(frame, 0x174) = v365;
At<u64>(frame, 0x178) = 0x0;
At<f32>(frame, 0x184) = v366;
u64 m344;
if ((u32)v368 == 0) {
m344 = m330;
} else {
u64 v369 = At<u64>((void*)v367, 0x58);
u64 t378 = (u64)(v368 << 4);
u64 m338;
f32 l21 = v363;
u64 l22 = m330;
u64 l23 = t378;
u64 l24 = v369;
for (;;) {
u32 v370 = self->mUnkD8;
f32 r43 = Fn_71000C8270(l24, (u8*)self + 0xDC, (u64)v370, (frame + 0x158));
u64 xj43_0 = JUNK_X(0);
u64 t379 = (u64)(l23 - 0x10ull);
if (l23 != 0x10ull) {
f32 nl21 = r43;
u64 nl22 = xj43_0;
u64 nl23 = t379;
u64 nl24 = (u64)((u64)l24 + 0x10);
l21 = nl21;
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
} else {
m338 = xj43_0;
break;
}
}
m344 = m338;
}
m349 = m344;
}
if (v301 != 0) {
u64 v371 = self->mUnk268;
u64 v372 = (u64)(s32)At<u32>((void*)v371, 0x0);
if (!((s32)(u32)v372 > (s32)0xFFu)) {
u64 v373 = At<u64>((void*)v371, 0x8);
u64 t380 = (u64)(v373 + (u64)(s64)(s32)(u32)v372 * (u64)(s64)(s32)0xCu);
u64 v374 = At<u64>(frame, 0x128);
u32 v375 = At<u32>(frame, 0x130);
At<u32>((void*)t380, 0x8) = v375;
At<u64>((void*)t380, 0x0) = v374;
u64 v376 = self->mUnk268;
u32 v377 = At<u32>((void*)v376, 0x0);
u32 t381 = (u32)(v377 + 0x1u);
At<u32>((void*)v376, 0x0) = t381;
}
}
m358 = m332;
m356 = m349;
} else {
m358 = m230;
m356 = m277;
}
m364 = m358;
m362 = m356;
}
tail28:;
f32 v378 = At<f32>(frame, 0xBC);
f32 v379 = At<f32>(frame, 0xC0);
f32 t382 = m58 + v379;
f32 v380 = At<f32>(frame, 0xC4);
u32 v381 = At<u32>(frame, 0x8C);
u32 v382 = At<u32>(frame, 0x5C);
u32 t383 = (u32)(v381 + 0x1u);
f32 t384 = m57 + v378;
f32 t385 = m59 + v380;
At<f32>(frame, 0xBC) = t384;
At<f32>(frame, 0xC0) = t382;
At<f32>(frame, 0xC4) = t385;
if (t383 != v382) {
u64 nl0 = 0x48;
u64 nl1 = m364;
u64 nl2 = (u64)t383;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
m371 = m362;
break;
}
}
m382 = m371;
}
u64 v383 = self->mUnk1A0;
u32 v384 = (u32)At<u8>((void*)v383, 0x2E6);
if ((u32)(0x28u & (u32)~v384) == 0) {
f32 v385 = At<f32>(frame, 0xBC);
f32 v386 = At<f32>(frame, 0xC0);
f32 t386 = v386 - m58;
f32 v387 = At<f32>(frame, 0xC4);
u64 v388 = self->mUnk18;
u32 v389 = At<u32>((void*)v388, 0xB8);
u64 v390 = self->mUnk38;
f32 t387 = v385 - m57;
f32 t388 = v387 - m59;
u64 t389 = (u64)((u64)v389 & 0x7FFull);
u64 t390 = (u64)(v390 + (t389 << 2));
At<f32>(frame, 0xBC) = t387;
At<f32>(frame, 0xC0) = t386;
At<f32>(frame, 0xC4) = t388;
f32 v391 = At<f32>((void*)t390, 0x0);
f32 v392 = At<f32>((void*)t390, 0x4);
f32 t391 = v392 - t386;
f32 t392 = v391 - t387;
f32 v393 = At<f32>((void*)t390, 0x8);
f32 t393 = v393 - t388;
f32 t394 = t392 * t392;
f32 t395 = __builtin_elementwise_fma(t391, t391, t394);
f32 t396 = __builtin_elementwise_fma(t393, t393, t395);
f32 m388;
if (!(t396 > 0.0f)) {
m388 = 0.0f;
} else {
u64 v394 = At<u64>(frame, 0x60);
u64 v395 = At<u64>(frame, 0x68);
f64 v396 = At<f64>(G_71013BF2E0, 0);
v4f t397 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t396, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v394), vcreate_u64(v395))), 0);
v4f t398 = vcombine_f32(vget_low_f32(vmaxq_f32(t397, vreinterpretq_f32_f64(vsetq_lane_f64(v396, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t399 = vcombine_f32(vrsqrte_f32(vget_low_f32(t398)), vdup_n_f32(0));
v4f t400 = vcombine_f32(vmul_f32(vget_low_f32(t399), vget_low_f32(t399)), vdup_n_f32(0));
v4f t401 = vcombine_f32(vrsqrts_f32(vget_low_f32(t398), vget_low_f32(t400)), vdup_n_f32(0));
v4f t402 = vcombine_f32(vmul_f32(vget_low_f32(t399), vget_low_f32(t401)), vdup_n_f32(0));
v4f t403 = vcombine_f32(vmul_f32(vget_low_f32(t402), vget_low_f32(t402)), vdup_n_f32(0));
v4f t404 = vcombine_f32(vrsqrts_f32(vget_low_f32(t398), vget_low_f32(t403)), vdup_n_f32(0));
v4f t405 = vcombine_f32(vmul_f32(vget_low_f32(t402), vget_low_f32(t404)), vdup_n_f32(0));
f32 t406 = t396 * vgetq_lane_f32(t405, 0);
m388 = t406;
}
self->mUnk228 = m388;
}
m401 = m382;
}
return m401;
}
